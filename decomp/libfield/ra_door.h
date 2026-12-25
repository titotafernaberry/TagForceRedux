#pragma once

#include <stdint.h>

struct SwapCtx;

namespace field {

struct Vec3;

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
void updateRaExteriorDoor(const Vec3 &position);
uint32_t drawRaDoor(SwapCtx &x, uint32_t list);

} // namespace field
