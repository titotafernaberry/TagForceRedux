#pragma once
#include <stdint.h>

struct SwapCtx;

namespace partner_gifts {
struct Gift {
    uint16_t character;
    uint16_t card;
    uint8_t portrait;
};

// Called only for opponents on the losing side of a campaign victory.
void recordWin(SwapCtx &x, uint16_t character);
const Gift *pendingGift(SwapCtx &x, int32_t character);
bool claimGift(SwapCtx &x, const Gift &gift);
} // namespace partner_gifts
