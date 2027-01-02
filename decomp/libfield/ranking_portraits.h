#pragma once

#include <stdint.h>

struct SwapCtx;

namespace field {

bool allocateRankingPortraits(SwapCtx &x);
void freeRankingPortraits(SwapCtx &x);
void forgetRankingPortraitStorage();
uint32_t rankingPortrait(SwapCtx &x, uint16_t character, bool femalePlayer);

// The native field heap is destroyed when its module unloads.
void forgetRankingUiResources();

} // namespace field
