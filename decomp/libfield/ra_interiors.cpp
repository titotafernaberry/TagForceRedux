#include "ra_interiors.h"

#include "../common/duelists.h"
#include "../common/ehsys.h"
#include "../common/swap.h"
#include "field_data.h"
#include "field_engine.h"
#include "field_functions.h"
#include "rain_shelter.h"
#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <cstdio>
#include <cstring>

namespace field {
namespace {
namespace gu = ehsys;
using namespace academy_rank;

constexpr int kDoorFrames = 14;
constexpr int kPassFrame = 10;
constexpr float kOpenDistance = 1.04f, kCloseDistance = 1.38f;
constexpr size_t kPortalCount = sizeof kRaPortals / sizeof kRaPortals[0];
constexpr uint32_t kLighting = 10;

struct RaResident {
    int32_t map;
    duelist::CharacterId character;
    uint32_t cellX, cellZ, direction;
};

// Standing residents leave the central aisles and all door thresholds open.
constexpr RaResident kRaResidents[] = {
    {kRaLoungeMap, duelist::kCraig, 7, 5, 7},
    {kRaLoungeMap, duelist::kRune, 12, 8, 3},
    {kRaHallMap, duelist::kEnzo, 6, 16, 3},
    {kRaHallMap, duelist::kVyga, 1, 11, 7},
    {kRaDiningMap, duelist::kPipin, 8, 7, 3},
    {kRaDiningMap, duelist::kMarcel, 12, 9, 1},
};

constexpr uint32_t kLoadWalkersHandler = 8;
constexpr uint32_t kWalkerCompanion = 0x0920B628;

struct RaTourGuide {
    uint32_t address;
    bool temporary;
    Vec3 previousPosition;
    int32_t previousMode, previousDirection, previousFrame;
    int32_t companionId, companionFlags;
};

RaTourGuide tourGuide{};

struct DoorState {
    int frame;
    bool opening;
    bool available;
};

DoorState doors[kPortalCount]{};
int32_t activeMap = -1;
uint32_t woodTexture = 0;
uint32_t wardrobeTextures[2]{};
uint32_t achievementTexture = 0;
float doorHeightScale = 1.0f;
RaDestination requested = RaDestination::Exterior;

bool traceDoors() {
    static const bool enabled = std::getenv("TF_RA_DOOR_TRACE") != nullptr;
    return enabled;
}

bool withinDoorReach(const RaPortal &portal, const Vec3 &position, float radius) {
    const float normal = portal.approach(position), lateral = portal.lateral(position);
    return normal >= -.24f && normal * normal + lateral * lateral <= radius * radius;
}
} // namespace

float RaPortal::approach(const Vec3 &position) const {
    return (plane - (normalX ? position.x : position.z)) * outward;
}

float RaPortal::lateral(const Vec3 &position) const {
    return (normalX ? position.z : position.x) - centre;
}

uint32_t raWardrobeTexture(bool female) {
    return wardrobeTextures[female ? 1 : 0];
}

bool nearRaWardrobe(const Vec3 &position) {
    return position.x >= 3.46f && position.x <= 5.04f &&
           position.z >= 4.04f && position.z <= 4.52f;
}

uint32_t raAchievementTexture() { return achievementTexture; }

bool nearRaAchievementShelf(const Vec3 &position) {
    // The walkable aisle in front of the wall shelf, to the right of the desk.
    return position.x >= 4.55f && position.x < 5.50f &&
           position.z >= 1.00f && position.z < 1.76f;
}

void loadRaResidents(SwapCtx &x, int32_t map, uint32_t startHandler) {
    if (map == kRaRoomMap || walkers(x)[0].object.present != 0) return;

    GuestStack block(x, sizeof(WalkerLoadArgs) + kWalkerCount * sizeof(WalkerLoadRecord));
    auto &args = x.at<WalkerLoadArgs>(block.addr());
    args = {block.addr() + uint32_t(sizeof(WalkerLoadArgs)), 0, -1, 1};
    auto *records = view<WalkerLoadRecord>(x, args.records);
    for (const RaResident &resident : kRaResidents) {
        if (resident.map != map ||
            x.callLocal(fn::CellIsWalkable, resident.cellX, resident.cellZ, 0) == 0) continue;
        const auto kind = (int32_t)x.callNid(gu::nid::CharacterCategory, resident.character, 0);
        if (kind <= 0) continue;

        WalkerLoadRecord &record = records[args.count++];
        record = {};
        record.character = resident.character;
        record.kind = (uint32_t)kind;
        record.homeX = record.cellX = resident.cellX;
        record.homeZ = record.cellZ = resident.cellZ;
        record.visible = 1;
        record.direction = resident.direction;
    }
    appendRainVisitors(x, map, records, args.count);
    if (args.count != 0) x.callAddr(startHandler, block.addr());
}

uint32_t guideOnMap(SwapCtx &x, int32_t character) {
    for (int32_t i = 0; i < kWalkerCount; ++i) {
        const SceneObject &object = walkers(x)[i].object;
        if (object.id == character && object.present != 0 && object.ready != 0)
            return guest(x, kWalkers) + i * sizeof(Walker);
    }
    for (int32_t i = 0; i < kSpotCount; ++i) {
        const SceneObject &object = spots(x)[i].object;
        if (object.id == character && object.present != 0 && object.ready != 0)
            return guest(x, kSpots) + i * sizeof(Spot);
    }
    return 0;
}

void positionPromotionGuide(SwapCtx &x, const Vec3 &playerPosition, uint32_t character, uint32_t sprite) {
    tourGuide = {};
    const int32_t playerX = truncate(playerPosition.x * 2.0f);
    const int32_t playerZ = truncate(playerPosition.z * 2.0f);
    const int32_t side = mapScene(x).mapId == kRaLoungeMap ? 1 : -1;
    const int32_t offsets[][2] = {{2, side}, {2, 0}, {2, -side}, {-2, 0}, {0, -2}, {0, 2}};
    for (const auto &offset : offsets) {
        const int32_t cellX = playerX + offset[0], cellZ = playerZ + offset[1];
        if (x.callLocal(fn::CellIsWalkable, cellX, cellZ, 0) == 0 ||
            x.callLocal(fn::CellIsFree, cellX, cellZ) == 0) continue;
        const int32_t direction = offset[0] > 0 ? 3 : offset[0] < 0 ? 7 : offset[1] > 0 ? 5 : 1;
        if (const uint32_t address = guideOnMap(x, (int32_t)character)) {
            SceneObject &object = x.at<SceneObject>(address);
            tourGuide = {address, false, object.position, object.mode, object.direction, object.frame, 0, 0};
            x.callLocal(fn::CellToWorld, address + offsetof(SceneObject, position), cellX, cellZ);
            object.mode = 0;
            object.direction = direction;
            return;
        }

        for (int32_t i = 0; i < kSpotCount; ++i) {
            const SceneObject &object = spots(x)[i].object;
            if (object.ready != 0 || object.control != 0) continue;
            GuestStack request(x, sizeof(WalkerLoadArgs) + sizeof(WalkerLoadRecord));
            const uint32_t records = request.addr() + sizeof(WalkerLoadArgs);
            const auto *companion = view<int32_t>(x, guest(x, kWalkerCompanion));
            tourGuide = {guest(x, kSpots) + uint32_t(i * sizeof(Spot)), true, {}, 0, 0, 0,
                         companion[0], companion[1]};
            // A supplemental load must not look for a story companion. The
            // empty bedroom's zeroed walker table has no companion record.
            x.at<WalkerLoadArgs>(request.addr()) = {records, 1, -1, 1};
            WalkerLoadRecord &record = x.at<WalkerLoadRecord>(records);
            record = {};
            record.character = character;
            record.kind = sprite;
            record.homeX = record.cellX = (uint32_t)cellX;
            record.homeZ = record.cellZ = (uint32_t)cellZ;
            record.visible = record.fixedSpot = 1;
            record.direction = (uint32_t)direction;
            x.callAddr(handlers(x)[kLoadWalkersHandler].start, request.addr());
            return;
        }
        return;
    }
}

bool raTourGuideReady(SwapCtx &x) {
    return !tourGuide.temporary || x.callAddr(handlers(x)[kLoadWalkersHandler].isDone, 0) != 0;
}

void restoreRaTourGuide(SwapCtx &x) {
    if (tourGuide.address == 0) return;
    if (tourGuide.temporary) {
        // The field loader owns the shared sprite until the next map unload.
        x.at<Spot>(tourGuide.address) = {};
        auto *companion = view<int32_t>(x, guest(x, kWalkerCompanion));
        companion[0] = tourGuide.companionId;
        companion[1] = tourGuide.companionFlags;
    } else {
        auto &object = x.at<SceneObject>(tourGuide.address);
        object.position = tourGuide.previousPosition;
        object.mode = tourGuide.previousMode;
        object.direction = tourGuide.previousDirection;
        object.frame = tourGuide.previousFrame;
        x.callLocal(fn::AnimateObject, tourGuide.address);
    }
    tourGuide = {};
}

void resetRaInteriorDoors() {
    for (DoorState &door : doors) door = {};
    activeMap = -1;
    woodTexture = 0;
    wardrobeTextures[0] = wardrobeTextures[1] = 0;
    achievementTexture = 0;
    doorHeightScale = 1.0f;
    requested = RaDestination::Exterior;
}

void loadRaInteriorDoors(SwapCtx &x, int32_t map, uint32_t archive) {
    resetRaInteriorDoors();
    GuestStack name(x, 32);
    if (map == kRaRoomMap) {
        constexpr const char *names[] = {"ra_wardrobe_male.gim", "ra_wardrobe_female.gim"};
        for (int i = 0; i < 2; ++i) {
            std::strcpy((char *)x.mem(name.addr()), names[i]);
            wardrobeTextures[i] = gu::FindTexture(x, archive, name.addr(), 0);
        }
        std::memcpy(x.mem(name.addr()), "ra_achievements.gim", sizeof "ra_achievements.gim");
        achievementTexture = gu::FindTexture(x, archive, name.addr(), 0);
    }
    std::memcpy(x.mem(name.addr()), "ra_doors.bin", sizeof "ra_doors.bin");
    const uint32_t size = name.addr() + 24;
    *view<uint32_t>(x, size) = 0;
    const uint32_t marker = gu::FindTexture(x, archive, name.addr(), size);
    if (marker == 0 || *view<uint32_t>(x, size) < 8 || std::memcmp(x.mem(marker), "RADO", 4) != 0) return;
    const uint16_t version = *view<uint16_t>(x, marker + 4);
    const uint16_t heightPercent = *view<uint16_t>(x, marker + 6);
    if (version == 2 && heightPercent >= 65 && heightPercent <= 100)
        doorHeightScale = heightPercent / 100.0f;
    std::memcpy(x.mem(name.addr()), "ra_timber.gim", sizeof "ra_timber.gim");
    woodTexture = gu::FindTexture(x, archive, name.addr(), 0);
    activeMap = map;
    for (size_t i = 0; i < kPortalCount; ++i)
        doors[i].available = kRaPortals[i].map == map && raPortalDestination(kRaPortals[i]) != RaDestination::Exterior;
}

bool raInteriorDoorsActive(int32_t map) { return map == activeMap; }

void showRaInteriorArrival(int32_t map, const Vec3 &position) {
    if (!raInteriorDoorsActive(map) || (map == kRaRoomMap && ra_uniform_pending())) return;
    // The player has already walked through this door in the adjoining map.
    for (size_t i = 0; i < kPortalCount; ++i) {
        if (doors[i].available && withinDoorReach(kRaPortals[i], position, kCloseDistance))
            doors[i] = {kDoorFrames, true, true};
    }
}

void updateRaInteriorDoors(SwapCtx &x, int32_t map, const Vec3 &position) {
    if (!raInteriorDoorsActive(map)) return;
    const bool locked = map == kRaRoomMap && ra_uniform_pending();
    for (size_t i = 0; i < kPortalCount; ++i) {
        DoorState &door = doors[i];
        if (!door.available) continue;
        const float radius = door.opening ? kCloseDistance : kOpenDistance;
        const bool near = !locked && withinDoorReach(kRaPortals[i], position, radius);
        if (near != door.opening) {
            playRaDoorSound(x, near);
            if (traceDoors())
                std::fprintf(stderr, "[ra-door] map=%d portal=%zu %s\n", map, i, near ? "opening" : "closing");
        }
        door.opening = near;
        door.frame = near ? std::min(kDoorFrames, door.frame + 1) : std::max(0, door.frame - 1);
    }
}

void checkRaInteriorDoorApproach(int32_t map, const Vec3 &position, const Vec3 &movement) {
    if (!raInteriorDoorsActive(map) || (map == kRaRoomMap && ra_uniform_pending())) return;
    for (size_t i = 0; i < kPortalCount; ++i) {
        if (!doors[i].available || doors[i].frame < kPassFrame) continue;
        const RaPortal &portal = kRaPortals[i];
        const float forward = (portal.normalX ? movement.x : movement.z) * portal.outward;
        const float sideways = std::abs(portal.normalX ? movement.z : movement.x);
        if (forward <= .006f || sideways > forward * 1.05f) continue;
        // The walkable cell stops the player's collision radius before the
        // painted wall. The cell is the threshold once the leaf has opened.
        if (!portal.contains(truncate(position.x * 2.0f), truncate(position.z * 2.0f)) ||
            std::abs(portal.lateral(position)) > portal.width * .5f - .10f) continue;
        requested = raPortalDestination(portal);
        if (traceDoors())
            std::fprintf(stderr, "[ra-door] map=%d portal=%zu crossing\n", map, i);
        return;
    }
}

RaDestination takeRaInteriorDoorApproach(int32_t map) {
    const RaDestination destination = raInteriorDoorsActive(map) ? requested : RaDestination::Exterior;
    requested = RaDestination::Exterior;
    return destination;
}

uint32_t drawRaInteriorDoors(SwapCtx &x, uint32_t list, int32_t map) {
    if (!raInteriorDoorsActive(map)) return list;
    uint32_t leaves = 0;
    for (size_t i = 0; i < kPortalCount; ++i)
        if (kRaPortals[i].map == map) leaves += kRaPortals[i].style == RaDoorStyle::DoubleYellow ? 2 : 1;
    if (leaves == 0) return list;

    GuestStack cursor(x, 16);
    uint32_t &current = *view<uint32_t>(x, cursor.addr());
    current = list;
    const uint32_t vertices = gu::ReserveListData(x, cursor.addr(), leaves * kRaDoorLeafVertices * sizeof(RaDoorVertex));
    if (vertices == 0) return current;
    auto *const start = view<RaDoorVertex>(x, vertices);
    auto *out = start;

    for (size_t i = 0; i < kPortalCount; ++i) {
        const RaPortal &portal = kRaPortals[i];
        if (portal.map != map) continue;
        const float open = doors[i].frame / (float)kDoorFrames;
        const float swing = portal.swingsTowardDestination ? -1.68f : 1.68f;
        const float angle = swing * open * open * (3.0f - 2.0f * open);
        const float half = portal.width * .5f;
        const auto drawLeaf = [&](int8_t side, float width) {
            const float hinge = portal.centre - side * half;
            const Vec3 position = portal.normalX ? Vec3{portal.plane, 0, hinge} : Vec3{hinge, 0, portal.plane};
            emitRaDoorLeaf(out, {position, width, portal.height * doorHeightScale,
                                portal.normalX, portal.outward, side, portal.style}, angle);
        };
        if (portal.style == RaDoorStyle::DoubleYellow) {
            drawLeaf(1, half - .009f);
            drawLeaf(-1, half - .009f);
        } else {
            const int8_t side = portal.hingeSide != 0 ? portal.hingeSide : -portal.outward;
            drawLeaf(side, portal.width);
        }
    }

    list = current;
    for (uint32_t mode = 0; mode < 3; ++mode) {
        x.callNid(engine::nid::MatrixMode, mode);
        list = x.callNid(engine::nid::UploadMatrix, list);
    }
    list = gu::DisableState(x, list, gu::kCullFace);
    list = gu::DisableState(x, list, gu::kStencilTest);
    list = gu::DisableState(x, list, kLighting);
    if (woodTexture != 0) {
        list = gu::EnableState(x, list, gu::kTexture2D);
        list = gu::BindTexture(x, list, woodTexture);
        list = gu::SetTextureFunction(x, list, 0, 1);
        list = gu::SetTextureWrap(x, list, 0, 0);
    } else list = gu::DisableState(x, list, gu::kTexture2D);
    list = gu::DepthMask(x, list, 0);
    list = gu::SetColor(x, list, 0xffffffff);
    list = gu::DrawArray(x, list, 3, 0x19f, (uint32_t)(out - start), 0, vertices);
    list = gu::DepthMask(x, list, 1);
    list = gu::DisableState(x, list, gu::kTexture2D);
    list = gu::EnableState(x, list, kLighting);
    list = gu::EnableState(x, list, gu::kCullFace);
    return gu::EnableState(x, list, gu::kStencilTest);
}

uint32_t drawRaAchievementShelf(SwapCtx &x, uint32_t list) {
    if (achievementTexture == 0) return list;
    const bool unlocked[] = {earned_ra_badge(), earned_island_top_ten()};
    const uint32_t count = static_cast<uint32_t>(unlocked[0]) + static_cast<uint32_t>(unlocked[1]);
    if (count == 0) return list;

    GuestStack cursor(x, 16);
    x.at<uint32_t>(cursor.addr()) = list;
    const uint32_t vertices = gu::ReserveListData(x, cursor.addr(), count * 6 * sizeof(RaDoorVertex));
    list = x.at<uint32_t>(cursor.addr());
    if (vertices == 0) return list;
    auto *out = view<RaDoorVertex>(x, vertices);
    for (unsigned tile = 0; tile < 2; ++tile) {
        if (!unlocked[tile]) continue;
        const float centre = tile == 0 ? 4.97f : 5.48f;
        const float u = tile * .5f;
        // Cards lean back towards the wall and rest on the textured ledge.
        const RaDoorVertex topLeft{u, 0, 0xffffffffu, {centre - .205f, 1.535f, .38f}};
        const RaDoorVertex topRight{u + .5f, 0, 0xffffffffu, {centre + .205f, 1.535f, .38f}};
        const RaDoorVertex bottomLeft{u, 1, 0xffffffffu, {centre - .205f, 1.052f, .56f}};
        const RaDoorVertex bottomRight{u + .5f, 1, 0xffffffffu, {centre + .205f, 1.052f, .56f}};
        for (const auto &vertex : {topLeft, topRight, bottomRight, topLeft, bottomRight, bottomLeft})
            *out++ = vertex;
    }

    for (uint32_t mode = 0; mode < 3; ++mode) {
        x.callNid(engine::nid::MatrixMode, mode);
        list = x.callNid(engine::nid::UploadMatrix, list);
    }
    list = gu::DisableState(x, list, gu::kCullFace);
    list = gu::DisableState(x, list, gu::kStencilTest);
    list = gu::DisableState(x, list, kLighting);
    list = gu::EnableState(x, list, gu::kTexture2D);
    list = gu::BindTexture(x, list, achievementTexture);
    list = gu::SetTextureFunction(x, list, 0, 1);
    list = gu::SetColor(x, list, 0xffffffffu);
    list = gu::SetBlend(x, list, 0, 2, 3, 0, 0);
    list = gu::EnableState(x, list, gu::kBlend);
    list = gu::DepthMask(x, list, 0);
    list = gu::DrawArray(x, list, 3, 0x19f, count * 6, 0, vertices);
    list = gu::DepthMask(x, list, 1);
    list = gu::DisableState(x, list, gu::kTexture2D);
    list = gu::EnableState(x, list, kLighting);
    list = gu::EnableState(x, list, gu::kCullFace);
    return gu::EnableState(x, list, gu::kStencilTest);
}

} // namespace field
