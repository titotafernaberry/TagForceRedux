#include "ra_door.h"

#include "../common/ehsys.h"
#include "../common/swap.h"
#include "field_data.h"
#include "field_engine.h"
#include "field_functions.h"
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

struct Vertex {
    uint32_t color;
    Vec3 point;
};
static_assert(sizeof(Vertex) == 16);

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
constexpr Rectangle kLeaf[] = {
    {0.0f, .025f, kWidth, kHeight, .054f, 0xff315781},
    {.019f, .047f, .530f, 1.084f, .057f, 0xff527faf},
    {.064f, .611f, .486f, 1.020f, .061f, 0xff305477},
    {.081f, .629f, .471f, 1.002f, .063f, 0xff4875a3},
    {.064f, .103f, .486f, .449f, .061f, 0xff305477},
    {.081f, .121f, .471f, .431f, .063f, 0xff4875a3},
    {.207f, .871f, .344f, .953f, .067f, 0xff76b8db},
    {.434f, .482f, .492f, .551f, .067f, 0xff52717e},
    {.443f, .508f, .506f, .533f, .078f, 0xff9cdbed},
};

void emitRectangle(Vertex *&vertices, const Rectangle &r, float sine, float cosine) {
    auto vertex = [&](float lateral, float height) {
        const float width = lateral * kWidthScale;
        const float depth = r.depth - .054f;
        return Vertex{r.color, {
            kHingeX - width * cosine + depth * sine,
            kFloorY + height * kHeightScale,
            kWallZ + .054f + depth * cosine + width * sine,
        }};
    };
    const Vertex a = vertex(r.left, r.bottom), b = vertex(r.right, r.bottom);
    const Vertex c = vertex(r.right, r.top), d = vertex(r.left, r.top);
    *vertices++ = a;
    *vertices++ = b;
    *vertices++ = c;
    *vertices++ = a;
    *vertices++ = c;
    *vertices++ = d;
}

} // namespace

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

void updateRaExteriorDoor(const Vec3 &position) {
    const float reach = nearby ? 1.41f : 1.12f;
    const float dx = position.x - kRaDoorCenterX, dz = position.z - kWallZ;
    nearby = position.y >= .80f && dz >= .10f && dx * dx + dz * dz <= reach * reach;
    proximityFrame = nearby ? std::min(kSwingFrames, proximityFrame + 1) : std::max(0, proximityFrame - 1);
}

uint32_t drawRaDoor(SwapCtx &x, uint32_t list) {
    constexpr uint32_t count = 6 * (sizeof kFrame / sizeof *kFrame + sizeof kLeaf / sizeof *kLeaf);
    GuestStack cursor(x, 16);
    uint32_t &current = *view<uint32_t>(x, cursor.addr());
    current = list;
    const uint32_t vertices = gu::ReserveListData(x, cursor.addr(), count * sizeof(Vertex));
    if (vertices == 0) return current;

    auto *out = view<Vertex>(x, vertices);
    const float open = proximityFrame / (float)kSwingFrames;
    const float angle = 2.20f * open * open * (3.0f - 2.0f * open);
    const float sine = std::sin(angle), cosine = std::cos(angle);
    for (const Rectangle &rectangle : kFrame) emitRectangle(out, rectangle, 0, 1);
    for (const Rectangle &rectangle : kLeaf) emitRectangle(out, rectangle, sine, cosine);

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
    list = gu::DrawArray(x, list, 3, 0x19c, count, 0, vertices);
    list = gu::DepthMask(x, list, 1);
    list = gu::EnableState(x, list, kLighting);
    list = gu::EnableState(x, list, gu::kCullFace);
    return gu::EnableState(x, list, gu::kStencilTest);
}

} // namespace field
