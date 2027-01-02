#include "ra_door.h"

#include "../common/ehsys.h"
#include "../common/swap.h"
#include "field_engine.h"
#include "field_functions.h"
#include "rain_shelter.h"
#include "../common/academy_rank.h"
#include <algorithm>
#include <cmath>

namespace field {
namespace {
namespace gu = ehsys;

constexpr float kWallZ = 6.75f;
constexpr float kWidthScale = 1.40f;
constexpr float kHeightScale = 1.12f;
constexpr float kFloorY = 1.016f;
constexpr float kHeight = 1.11f;
constexpr float kWidth = .55f;
constexpr float kHingeX = kRaDoorCenterX + kWidth * kWidthScale * .5f;
constexpr int kSwingFrames = 16;
// Start the native transition while the angled sprite still clears the facade.
constexpr float kEntryThresholdZ = kWallZ + .23f;
constexpr uint32_t kLighting = 10;

int entryFrame = 0;
int proximityFrame = 0;
bool nearby = false;
bool walkRequested = false;

// Each rectangle is expressed in the door's local (width, height, depth) axes.
struct Rectangle {
    float left, bottom, right, top, depth;
    uint32_t color;
};

constexpr Rectangle kFrame[] = {
    {-.065f, -.015f, .615f, 1.173f, .030f, 0xff2a4057},
    {-.047f, .000f, .597f, 1.155f, .035f, 0xff607e9b},
    {-.014f, .007f, .564f, 1.120f, .040f, 0xff182021},
    {-.055f, -.009f, .604f, .035f, .042f, 0xff43556b},
};
void emitFrameRectangle(RaDoorVertex *&vertices, const Rectangle &r) {
    const auto vertex = [&](float lateral, float height) {
        return RaDoorVertex{0, 0, r.color, {kHingeX - lateral * kWidthScale,
                                           kFloorY + height * kHeightScale, kWallZ + r.depth}};
    };
    const auto a = vertex(r.left, r.bottom), b = vertex(r.right, r.bottom);
    const auto c = vertex(r.right, r.top), d = vertex(r.left, r.top);
    *vertices++ = a;
    *vertices++ = b;
    *vertices++ = c;
    *vertices++ = a;
    *vertices++ = c;
    *vertices++ = d;
}

constexpr uint32_t colour(uint8_t r, uint8_t g, uint8_t b) {
    return 0xff000000u | (uint32_t)b << 16 | (uint32_t)g << 8 | r;
}


} // namespace

void emitRaDoorLeaf(RaDoorVertex *&out, const RaDoorLeaf &leaf, float angle) {
    const float sine = std::sin(angle), cosine = std::cos(angle);
    const bool yellow = leaf.style == RaDoorStyle::DoubleYellow;
    const bool glazed = yellow || leaf.style == RaDoorStyle::Window;
    const float width = leaf.width, height = leaf.height;
    const uint32_t edge = yellow ? colour(112, 79, 29) : colour(76, 45, 28);
    const uint32_t main = yellow ? colour(219, 160, 53) : colour(146, 95, 60);
    const uint32_t bevel = yellow ? colour(245, 188, 79) : colour(188, 134, 86);
    const uint32_t inset = yellow ? colour(204, 143, 52) : colour(125, 77, 48);
    const auto vertex = [&](float across, float y, float depth, uint32_t tint) {
        const float normal = leaf.outward * (depth * cosine - across * sine);
        const float tangent = leaf.side * (across * cosine + depth * sine);
        return RaDoorVertex{across / .56f, y / 1.48f, tint,
                            {leaf.hinge.x + (leaf.normalX ? normal : tangent), leaf.hinge.y + y,
                             leaf.hinge.z + (leaf.normalX ? tangent : normal)}};
    };
    const auto quad = [&](const RaDoorVertex &a, const RaDoorVertex &b, const RaDoorVertex &c, const RaDoorVertex &d) {
        *out++ = a; *out++ = b; *out++ = c;
        *out++ = a; *out++ = c; *out++ = d;
    };
    const auto rectangle = [&](float left, float bottom, float right, float top, float depth, uint32_t tint) {
        quad(vertex(left, bottom, depth, tint), vertex(right, bottom, depth, tint),
             vertex(right, top, depth, tint), vertex(left, top, depth, tint));
    };
    constexpr float thickness = .031f;
    const float bottom = .021f * height;
    for (float l : {0.0f, width}) {
        quad(vertex(l, bottom, -thickness, edge), vertex(l, bottom, thickness, edge),
             vertex(l, height, thickness, edge), vertex(l, height, -thickness, edge));
    }
    quad(vertex(0, height, -thickness, bevel), vertex(width, height, -thickness, bevel),
         vertex(width, height, thickness, bevel), vertex(0, height, thickness, bevel));

    for (float face : {-1.0f, 1.0f}) {
        rectangle(0, bottom, width, height, face * thickness, main);
        const float border = std::min(.096f, width * .17f);
        const auto panel = [&](float low, float high) {
            rectangle(border, low * height, width - border, high * height, face * .036f, bevel);
            rectangle(border + .022f, (low + .018f) * height, width - border - .022f,
                      (high - .017f) * height, face * .042f, inset);
        };
        if (leaf.style == RaDoorStyle::Entrance) {
            panel(.10f, .41f);
            panel(.57f, .92f);
        } else panel(.15f, .90f);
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


void resetRaDoor() {
    entryFrame = proximityFrame = 0;
    nearby = false;
    walkRequested = false;
}

bool nearRaDoor(const Vec3 &position) {
    return position.z >= 6.94f && position.z <= 7.60f && position.y >= .80f &&
           std::abs(position.x - kRaDoorCenterX) <= .42f;
}

void checkRaDoorApproach(const Vec3 &position, const Vec3 &movement) {
    walkRequested = nearRaDoor(position) && position.z <= 7.36f &&
                    std::abs(position.x - kRaDoorCenterX) <= .29f &&
                    movement.z < -.006f && std::abs(movement.x) <= -.65f * movement.z;
}

bool takeRaDoorApproach() {
    const bool requested = walkRequested;
    walkRequested = false;
    return requested;
}

void startRaDoorEntry() {
    entryFrame = 1;
}

bool raDoorEntryActive(SwapCtx &x) {
    return entryFrame > 0 && mapScene(x).mapId == academy_rank::kRaExteriorMap;
}

bool advanceRaDoorEntry(SwapCtx &x, uint32_t address) {
    if (address == 0) return true;
    SceneObject &player = *view<SceneObject>(x, address);
    if (entryFrame == 1) {
        player.velocity = {};
        player.mode = 0;
        player.direction = kRaDoorInward;
        x.callLocal(fn::AnimateObject, address);
    }
    ++entryFrame;
    proximityFrame = std::min(proximityFrame + 1, kSwingFrames);
    const bool opening = proximityFrame < kSwingFrames;

    // Center on the frame as the leaf swings, then walk straight through the opening.
    const float nextX = player.position.x + std::clamp(kRaDoorCenterX - player.position.x, -.045f, .045f);
    const float nextZ = opening ? player.position.z : std::max(kEntryThresholdZ, player.position.z - .045f);
    x.callLocal(fn::MarkPlayerCells, 0);
    player.velocity = {nextX - player.position.x, 0.0f, nextZ - player.position.z};
    player.position.x = nextX;
    player.position.z = nextZ;
    player.direction = opening && player.velocity.x != 0.0f
        ? (player.velocity.x < 0.0f ? 3 : 7)
        : kRaDoorInward;
    player.mode = 1;
    x.callLocal(fn::MarkPlayerCells, 1);
    x.callLocal(fn::AnimateObject, address);
    return !opening && nextZ == kEntryThresholdZ;
}

void showRaDoorExit() {
    nearby = true;
    proximityFrame = kSwingFrames;
}

void playRaDoorSound(SwapCtx &x, bool opening) {
    // The Slifer bedroom doors (door_b) use the hinged-door pair at 0x091CA140.
    constexpr uint32_t kOpenSound = 25179, kCloseSound = 25180;
    x.callLocal(fn::PlaySoundWhenReady, opening ? kOpenSound : kCloseSound, 0);
}

void updateRaExteriorDoor(SwapCtx &x, const Vec3 &position) {
    const float reach = nearby ? 1.41f : 1.12f;
    const float dx = position.x - kRaDoorCenterX, dz = position.z - kWallZ;
    const bool near = (position.y >= .80f && dz >= .10f && dx * dx + dz * dz <= reach * reach) ||
                      rainUsesRaDoor(x);
    if (near != nearby) playRaDoorSound(x, near);
    nearby = near;
    proximityFrame = nearby ? std::min(kSwingFrames, proximityFrame + 1) : std::max(0, proximityFrame - 1);
}

uint32_t drawRaDoor(SwapCtx &x, uint32_t list) {
    constexpr uint32_t capacity = 6 * (sizeof kFrame / sizeof *kFrame) + kRaDoorLeafVertices;
    GuestStack cursor(x, 16);
    uint32_t &current = *view<uint32_t>(x, cursor.addr());
    current = list;
    const uint32_t vertices = gu::ReserveListData(x, cursor.addr(), capacity * sizeof(RaDoorVertex));
    if (vertices == 0) return current;

    auto *const start = view<RaDoorVertex>(x, vertices);
    auto *out = start;
    const float open = proximityFrame / (float)kSwingFrames;
    const float angle = -2.20f * open * open * (3.0f - 2.0f * open);
    for (const Rectangle &rectangle : kFrame) emitFrameRectangle(out, rectangle);
    emitRaDoorLeaf(out, {{kHingeX, kFloorY, kWallZ + .054f}, kWidth * kWidthScale, kHeight * kHeightScale,
                        false, 1, -1, RaDoorStyle::Entrance}, angle);

    list = current;
    // The terrain leaves its compressed model's matrix in the GE.
    // Upload the field camera and identity world matrix for these world coordinates.
    for (uint32_t mode = 0; mode < 3; ++mode) {
        x.callNid(engine::nid::MatrixMode, mode);
        list = x.callNid(engine::nid::UploadMatrix, list);
    }
    list = gu::DisableState(x, list, gu::kTexture2D);
    list = gu::DisableState(x, list, gu::kCullFace);
    list = gu::DisableState(x, list, gu::kStencilTest);
    list = gu::DisableState(x, list, kLighting);
    list = gu::DepthMask(x, list, 0);
    list = gu::SetColor(x, list, 0xffffffff);
    list = gu::DrawArray(x, list, 3, 0x19f, (uint32_t)(out - start), 0, vertices);
    list = gu::DepthMask(x, list, 1);
    list = gu::EnableState(x, list, kLighting);
    list = gu::EnableState(x, list, gu::kCullFace);
    return gu::EnableState(x, list, gu::kStencilTest);
}

} // namespace field
