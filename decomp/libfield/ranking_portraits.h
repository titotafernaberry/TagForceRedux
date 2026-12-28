#pragma once

#include <stdint.h>

struct SwapCtx;

namespace field {

unsigned loadRankingPortraits(SwapCtx &x);
void freeRankingPortraits(SwapCtx &x);
void forgetRankingPortraitStorage();
uint32_t rankingPortrait(uint16_t character, bool femalePlayer);

// The native field heap is destroyed when its module unloads.
void forgetRankingUiResources();

} // namespace field
