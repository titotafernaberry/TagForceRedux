#pragma once
#include <stdint.h>

struct SwapCtx;

namespace field {
uint32_t drawHiddenCards(SwapCtx &x, uint32_t list);
// Returns an allocated native message on interaction, or zero.
uint32_t tryCollectHiddenCard(SwapCtx &x, uint32_t playerAddress);
}
