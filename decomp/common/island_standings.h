#pragma once
#include "academy_rank.h"
#include <vector>

namespace academy_rank {
constexpr uint16_t kRankingPlayer = 0;
struct IslandStanding {
    uint16_t character;
    const char *name;
    uint32_t points;
    Dormitory dorm;
};

// Shared by the PDA and rivalry evaluation so they always use the same ranking.
std::vector<IslandStanding> island_standings(SwapCtx &x, uint32_t day);
}
