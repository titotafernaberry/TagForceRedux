#include "ra_interiors.h"

#include "../common/duelists.h"
#include "../common/ehsys.h"
#include "../common/swap.h"
#include "field_data.h"
#include "field_engine.h"
#include "field_functions.h"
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

// Records accepted by the original field handler 8. The handler owns the
// asynchronous sprite requests and copies the position before returning.
struct WalkerLoadRecord {
    uint32_t character, kind, flags;
    uint32_t homeX, homeZ, cellX, cellZ;
    uint32_t visible, fixedSpot, radius, direction;
    uint32_t interactionNames[2], shadowType, path, pathCount;
};
static_assert(sizeof(WalkerLoadRecord) == 0x40);

struct WalkerLoadArgs {
    uint32_t records, count;
    int32_t companionId;
    uint32_t companionFlags;
};
static_assert(sizeof(WalkerLoadArgs) == 0x10);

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
float doorHeightScale = 1.0f;
RaDestination requested = RaDestination::Exterior;

struct DoorVertex {
    float u, v;
    uint32_t colour;
    Vec3 point;
};
static_assert(sizeof(DoorVertex) == 24);

constexpr uint32_t colour(uint8_t r, uint8_t g, uint8_t b) {
    return 0xff000000u | (uint32_t)b << 16 | (uint32_t)g << 8 | r;
}

void emitDoorLeaf(DoorVertex *&out, const RaPortal &portal, float hinge, int side, float width, float fraction) {
    const float angle = 1.68f * fraction * fraction * (3.0f - 2.0f * fraction);
    const float sine = std::sin(angle), cosine = std::cos(angle);
    const bool yellow = portal.style == RaDoorStyle::DoubleYellow;
    const bool glazed = portal.style != RaDoorStyle::Wood;
    const float height = portal.height * doorHeightScale;
    const uint32_t edge = yellow ? colour(112, 79, 29) : colour(76, 45, 28);
    const uint32_t main = yellow ? colour(219, 160, 53) : colour(146, 95, 60);
    const uint32_t bevel = yellow ? colour(245, 188, 79) : colour(188, 134, 86);
    const uint32_t inset = yellow ? colour(204, 143, 52) : colour(125, 77, 48);
    const auto vertex = [&](float across, float y, float depth, uint32_t tint) {
        const float normal = portal.plane + portal.outward * (depth * cosine - across * sine);
        const float tangent = hinge + side * (across * cosine + depth * sine);
        return DoorVertex{across / .56f, y / 1.48f, tint,
                          portal.normalX ? Vec3{normal, y, tangent} : Vec3{tangent, y, normal}};
    };
    const auto quad = [&](const DoorVertex &a, const DoorVertex &b, const DoorVertex &c, const DoorVertex &d) {
        *out++ = a; *out++ = b; *out++ = c;
        *out++ = a; *out++ = c; *out++ = d;
    };
    const auto rectangle = [&](float left, float bottom, float right, float top, float depth, uint32_t tint) {
        quad(vertex(left, bottom, depth, tint), vertex(right, bottom, depth, tint),
             vertex(right, top, depth, tint), vertex(left, top, depth, tint));
    };
    constexpr float thickness = .031f;
    const float bottom = .031f * doorHeightScale;
    for (float l : {0.0f, width}) {
        quad(vertex(l, bottom, -thickness, edge), vertex(l, bottom, thickness, edge),
             vertex(l, height, thickness, edge), vertex(l, height, -thickness, edge));
    }
    quad(vertex(0, height, -thickness, bevel), vertex(width, height, -thickness, bevel),
         vertex(width, height, thickness, bevel), vertex(0, height, thickness, bevel));

    for (float face : {-1.0f, 1.0f}) {
        rectangle(0, bottom, width, height, face * thickness, main);
        const float border = std::min(.096f, width * .17f);
        rectangle(border, .15f * height, width - border, .90f * height, face * .036f, bevel);
        rectangle(border + .022f, .168f * height, width - border - .022f, .883f * height, face * .042f, inset);
        if (glazed) {
            const float light = yellow ? .66f : .55f;
            rectangle(border, light * height, width - border, .87f * height, face * .047f, edge);
            rectangle(border + .021f, (light + .025f) * height, width - border - .021f, .85f * height,
                      face * .051f, colour(104, 151, 171));
            rectangle(border + .026f, .811f * height, width - border - .026f, .83f * height,
                      face * .053f, colour(160, 193, 200));
            if (!yellow) {
                rectangle(width * .48f, light * height, width * .52f, .87f * height, face * .055f, edge);
                rectangle(border, .701f * height, width - border, .725f * height, face * .055f, edge);
            }
        }
        const float handle = width - .115f;
        rectangle(handle - .032f, .47f * height, handle + .030f, .59f * height, face * .050f, edge);
        rectangle(handle - .017f, .49f * height, handle + .021f, .568f * height, face * .065f,
                  yellow ? colour(185, 194, 192) : colour(213, 160, 73));
    }
}

bool traceDoors() {
    static const bool enabled = std::getenv("TF_RA_DOOR_TRACE") != nullptr;
    return enabled;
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

void loadRaResidents(SwapCtx &x, int32_t map, uint32_t startHandler) {
    if (map == kRaRoomMap || walkers(x)[0].object.present != 0) return;

    GuestStack block(x, sizeof(WalkerLoadArgs) + sizeof(kRaResidents) / sizeof(RaResident) * sizeof(WalkerLoadRecord));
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

void updateRaInteriorDoors(int32_t map, const Vec3 &position) {
    if (!raInteriorDoorsActive(map)) return;
    const bool locked = map == kRaRoomMap && ra_uniform_pending();
    for (size_t i = 0; i < kPortalCount; ++i) {
        DoorState &door = doors[i];
        if (!door.available) continue;
        const RaPortal &portal = kRaPortals[i];
        const float normal = portal.approach(position), lateral = portal.lateral(position);
        const float radius = door.opening ? kCloseDistance : kOpenDistance;
        const bool near = !locked && normal >= -.24f && normal * normal + lateral * lateral <= radius * radius;
        if (near != door.opening && traceDoors())
            std::fprintf(stderr, "[ra-door] map=%d portal=%zu %s\n", map, i, near ? "opening" : "closing");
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
    constexpr uint32_t kVerticesPerLeaf = 32 * 6;
    uint32_t leaves = 0;
    for (size_t i = 0; i < kPortalCount; ++i)
        if (kRaPortals[i].map == map) leaves += kRaPortals[i].style == RaDoorStyle::DoubleYellow ? 2 : 1;
    if (leaves == 0) return list;

    GuestStack cursor(x, 16);
    uint32_t &current = *view<uint32_t>(x, cursor.addr());
    current = list;
    const uint32_t vertices = gu::ReserveListData(x, cursor.addr(), leaves * kVerticesPerLeaf * sizeof(DoorVertex));
    if (vertices == 0) return current;
    auto *const start = view<DoorVertex>(x, vertices);
    auto *out = start;

    for (size_t i = 0; i < kPortalCount; ++i) {
        const RaPortal &portal = kRaPortals[i];
        if (portal.map != map) continue;
        const float open = doors[i].frame / (float)kDoorFrames;
        const float left = portal.centre - portal.width * .5f;
        if (portal.style == RaDoorStyle::DoubleYellow) {
            const float half = portal.width * .5f - .009f;
            emitDoorLeaf(out, portal, left, 1, half, open);
            emitDoorLeaf(out, portal, portal.centre + portal.width * .5f, -1, half, open);
        } else {
            const int side = portal.outward > 0 ? -1 : 1;
            emitDoorLeaf(out, portal, side == 1 ? left : left + portal.width, side, portal.width, open);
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

} // namespace field
