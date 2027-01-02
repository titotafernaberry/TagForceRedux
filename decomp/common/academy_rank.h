#pragma once
#include <stddef.h>
#include <stdint.h>

struct SwapCtx;

namespace academy_rank {

constexpr uint32_t kRaThreshold = 300;
constexpr uint32_t kObeliskThreshold = 1000, kObeliskMinCorrect = 4, kExamQuestions = 5;
struct ExamDate { int32_t month, day; };
constexpr ExamDate kWrittenExamDates[] = {{5, 17}, {6, 6}, {7, 6}};
constexpr size_t kWrittenExamCount = sizeof kWrittenExamDates / sizeof kWrittenExamDates[0];
constexpr uint32_t kRaMapChoice = 0x16;  // Ra Yellow in the island map, before story's place conversion.
constexpr uint32_t kRaStoryPlace = 16;

void begin_campaign(bool new_game);
void return_to_title();
enum class Dormitory : uint8_t { Slifer, Ra, Obelisk, Unassigned };
enum class Promotion : uint8_t { None, Ra, Obelisk };
Dormitory duelist_dormitory(SwapCtx &x, uint16_t character);
void record_duel(SwapCtx &x, int outcome, uint16_t first_opponent, uint16_t second_opponent = 0,
                 bool rivalryChallenge = false);

enum class RivalReason : uint32_t { None, Revenge, Rematch, Overtaken, TopTen };
struct RivalRecord {
    uint32_t wins, losses, draws;
    int32_t streak; // Consecutive results against this rival since the last invitation.
    RivalReason reason;
    uint32_t issueDay, nextChallengeDay, offeredDay;
    uint32_t read, pending;
};
RivalRecord rival_record(uint32_t character);
void refresh_rivalries(SwapCtx &x, uint32_t day);
void read_rival_invite(uint32_t character);
void mark_rival_offered(uint32_t character, uint32_t day);
void record_written_exam(uint32_t correct, size_t exam = kWrittenExamCount);
int written_exam_score(size_t exam);
int best_written_exam();
bool campaign_active();
uint32_t points();
bool earned_ra_badge();
bool earned_island_top_ten();
bool affinity_invite_read(uint32_t character);
bool affinity_encounter_done(uint32_t character);
void read_affinity_invite(uint32_t character);
void finish_affinity_encounter(uint32_t character);
bool resides_at_ra();
bool resides_at_obelisk();
Promotion available_promotion();
bool introduction_due();
void mark_introduction_seen();

// Assets use the same loose-file layer as the protagonist's original sprites.
bool uniform_available(Promotion promotion);
const char *player_sprite(const char *original, bool female);
bool request_transfer();
bool transfer_requested();
Promotion transfer_promotion();
uint32_t transfer_map_choice();
uint32_t transfer_story_place();
uint32_t obelisk_map_choice(bool female);
uint32_t obelisk_story_place(bool female);
int32_t obelisk_exterior_map(bool female);
void start_arrival();
bool awaiting_arrival();
bool use_ra_uniform();
bool use_obelisk_uniform();
bool ra_uniform_pending();
bool equip_ra_uniform();
void finish_arrival(bool at_destination);
bool obelisk_welcome_pending();
void finish_obelisk_welcome();

constexpr int32_t kRaExteriorMap = 22, kRaRoomMap = 33;
constexpr int32_t kRaHallMap = 34, kRaDiningMap = 35;
constexpr int32_t kRaLoungeMap = 40; // First ID past the game's map resource table.
constexpr uint32_t kRaRoomResource = 13;
constexpr bool is_ra_interior_map(int32_t map) {
    return (map >= kRaRoomMap && map <= kRaDiningMap) || map == kRaLoungeMap;
}
constexpr int32_t kRaRoomEntranceX = 15, kRaRoomEntranceZ = 6;
constexpr int32_t kRaRoomExitX = 16, kRaRoomExitFirstZ = 5;
constexpr int32_t kRaBedX = 4, kRaBedZ = 6;
constexpr int32_t kRaBedFirstZ = 5, kRaBedLastZ = 8;
enum class RaDestination {
    Exterior, Room, Door, HallEntry, HallBedroom, HallDining, Dining, LoungeFromOutside, LoungeFromHall,
    RoomWardrobe, RoomBed,
};

constexpr int32_t ra_destination_map(RaDestination destination) {
    switch (destination) {
    case RaDestination::Room:
    case RaDestination::RoomWardrobe:
    case RaDestination::RoomBed: return kRaRoomMap;
    case RaDestination::HallEntry:
    case RaDestination::HallBedroom:
    case RaDestination::HallDining: return kRaHallMap;
    case RaDestination::Dining: return kRaDiningMap;
    case RaDestination::LoungeFromOutside:
    case RaDestination::LoungeFromHall: return kRaLoungeMap;
    default: return kRaExteriorMap;
    }
}

enum class RaTourStop : uint32_t { None, Welcome, Lounge, Hall, Dining, Room, UniformReminder };

RaTourStop ra_tour_stop();
void advance_ra_tour();
constexpr RaDestination ra_tour_destination(RaTourStop stop) {
    switch (stop) {
    case RaTourStop::Lounge: return RaDestination::LoungeFromOutside;
    case RaTourStop::Hall: return RaDestination::HallEntry;
    case RaTourStop::Dining: return RaDestination::Dining;
    case RaTourStop::Room:
    case RaTourStop::UniformReminder: return RaDestination::Room;
    default: return RaDestination::Exterior;
    }
}

bool ra_room_available();
bool ra_map_available(int32_t map);
const uint8_t *ra_map_archive(int32_t map, size_t &bytes);
RaDestination ra_destination();
void set_ra_destination(RaDestination destination);
RaDestination resume_ra_destination();
void remember_ra_map(int32_t map);

} // namespace academy_rank
