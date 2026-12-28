#pragma once

#include "field_data.h"

struct SwapCtx;

namespace field {

enum class RaDoorStyle { Wood, Entrance, Window, DoubleYellow };

struct RaDoorVertex {
    float u, v;
    uint32_t colour;
    Vec3 point;
};
static_assert(sizeof(RaDoorVertex) == 24);

struct RaDoorLeaf {
    Vec3 hinge;
    float width, height;
    bool normalX;
    int8_t outward, side;
    RaDoorStyle style;
};

inline constexpr uint32_t kRaDoorLeafVertices = 32 * 6;
inline constexpr float kRaHallDoorWidth = 1.22f, kRaHallDoorHeight = 1.584f;

void emitRaDoorLeaf(RaDoorVertex *&out, const RaDoorLeaf &leaf, float angle);

// World coordinates on the landing between the corner and the window.
constexpr float kRaDoorCenterX = 5.27f;
constexpr float kRaDoorLandingZ = 7.24f;
constexpr uint32_t kRaDoorInward = 5, kRaDoorOutward = 1;

void resetRaDoor();
bool nearRaDoor(const Vec3 &position);
void checkRaDoorApproach(const Vec3 &position, const Vec3 &movement);
bool takeRaDoorApproach();
void startRaDoorEntry();
bool raDoorEntryActive(SwapCtx &x);
bool advanceRaDoorEntry(SwapCtx &x, uint32_t player);
void showRaDoorExit();
void playRaDoorSound(SwapCtx &x, bool opening);
void updateRaExteriorDoor(SwapCtx &x, const Vec3 &position);
uint32_t drawRaDoor(SwapCtx &x, uint32_t list);

} // namespace field
