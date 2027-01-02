#pragma once
#include <stdint.h>

struct SwapCtx;

namespace field {
struct Walker;
struct WalkerLoadRecord;

enum class RainStep { Native, Wait, Walk };
void resetRainShelters();
void resetRainShelterVisits();
void updateRainShelters(SwapCtx &x);
RainStep chooseRainStep(SwapCtx &x, int slot, Walker &walker);
bool rainWalkerAway(int slot, const Walker &walker);
bool rainUsesRaDoor(SwapCtx &x);
bool hasRainVisitors(SwapCtx &x, int map);
void appendRainVisitors(SwapCtx &x, int map, WalkerLoadRecord *records, uint32_t &count);
const char16_t *rainShelterDialogue(SwapCtx &x, int32_t character, bool portuguese);
}
