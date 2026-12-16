#pragma once
#include <stdint.h>

namespace academy_rank {

constexpr uint32_t kRaThreshold = 100;
constexpr uint32_t kRaMapChoice = 0x16;  // Ra Yellow in the island map, before story's place conversion.
constexpr uint32_t kRaStoryPlace = 16;

void begin_campaign(bool new_game);
void return_to_title();
void record_duel(int outcome);
bool campaign_active();
uint32_t points();
bool resides_at_ra();
bool promotion_available();
bool introduction_due();
void mark_introduction_seen();

bool ra_uniform_available();  // Resolved by the same loose-file layer as the protagonist's original sprites.
void request_transfer();
bool transfer_requested();
void start_arrival();
bool awaiting_arrival();
bool use_ra_uniform();
void finish_arrival(bool at_ra);

} // namespace academy_rank
