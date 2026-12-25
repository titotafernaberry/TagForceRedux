#pragma once

#include <stdint.h>

struct SwapCtx;

namespace field {

unsigned loadRankingPortraits(SwapCtx &x);
void freeRankingPortraits(SwapCtx &x);
uint32_t rankingPortrait(uint16_t character, bool femalePlayer);

} // namespace field
