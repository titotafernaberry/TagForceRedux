#include "academy_rank.h"
#include "../libfield/rain_shelter.h"
#include "campaign_stats.h"
#include "affinity_encounters.h"
#include "side_quests.h"
#include "duelists.h"
#include "island_standings.h"
#include "ehsys.h"
#include <algorithm>
#include <windows.h>
#include <filesystem>
#include <limits>
#include <stdio.h>
#include <string>
#include <string.h>
#include <vector>

namespace academy_rank {
namespace {

constexpr char kMagic[8] = "TFRANK1";
constexpr wchar_t kFile[] = L"ms0/TagForceRecomp/ULES006000001_RANK.BIN";
constexpr uint32_t kWinPoints[] = {10, 15, 20, 10};
constexpr uint32_t kDrawPoints = 3;
// Both axes use Slifer, Ra, Obelisk. Rows are the player's current dormitory.
constexpr uint32_t kLossPoints[3][3] = {
    {10,  6,  3},
    {15, 10,  6},
    {22, 15, 10},
};
constexpr uint32_t kRivalCooldownDays = 3;
struct RivalState {
    uint32_t rankDay, rankPoints, aboveMask, topTenRecognized;
    RivalRecord entries[duelist::kMainDuelists];
};
struct RankFile {
    char magic[8];
    uint32_t points;
    uint32_t atRa;
    uint32_t introductionSeen;
    uint32_t insideRaRoom; // Keep the bedroom flag readable by older builds.
    uint32_t raInteriorMap;
    uint32_t insideRaLounge; // Older builds resume a lounge visit at the attached hall.
    RaTourStop tourStop;  // Older saves have no pending tour.
    uint32_t raUniformPending; // Existing Ra residents have already received their uniform.
    uint32_t writtenExam; // Correct answers plus one. Zero means no recorded attempt.
    uint32_t atObelisk;
    uint32_t obeliskOfferSeen;
    uint32_t obeliskWelcomePending;
    uint32_t examScores[kWrittenExamCount]; // Same encoding as writtenExam, indexed by the lesson schedule.
    uint32_t affinityInvites;    // One bit per main duelist, set when the invitation is read.
    uint32_t affinityCompleted;  // One bit per main duelist, set after the last dialogue.
    RivalState rivals;
    uint32_t bestIslandPosition; // Zero until the current campaign's standings have been evaluated.
};
static_assert(offsetof(RankFile, tourStop) == 32 && offsetof(RankFile, raUniformPending) == 36 &&
              offsetof(RankFile, writtenExam) == 40 && offsetof(RankFile, examScores) == 56 &&
              offsetof(RankFile, affinityInvites) == 68 && offsetof(RankFile, rivals) == 76 &&
              sizeof(RivalRecord) == 40 && offsetof(RankFile, bestIslandPosition) == 372 &&
              sizeof(RankFile) == 376);
constexpr uint32_t kAllAffinityBits = (1u << duelist::kMainDuelists) - 1;
enum class Transfer { Idle, Requested, Arriving };

RankFile rank{};
bool active = false;
Transfer transfer = Transfer::Idle;
Promotion transferTarget = Promotion::None;
RaDestination destination = RaDestination::Exterior;
struct RaArchive {
    int32_t map;
    const char *stem;
    std::vector<uint8_t> data;
};
RaArchive roomArchives[] = {
    {kRaRoomMap, "ra_room", {}},
    {kRaHallMap, "ra_bedroom_hall", {}},
    {kRaDiningMap, "ra_dining", {}},
    {kRaLoungeMap, "ra_lounge", {}},
};
int32_t lastRoomLocation = -1;

void read_room_archive(const char *path, std::vector<uint8_t> &roomArchive) {
    roomArchive.clear();
    FILE *file = fopen(path, "rb");
    if (!file) return;
    uint32_t header[4]{};
    if (fread(header, sizeof header, 1, file) == 1 && header[0] == 0x03504845 &&
        header[1] >= sizeof header && header[1] <= 512 * 1024 && header[3] >= 4 && header[3] <= 32) {
        roomArchive.resize(header[1]);
        rewind(file);
        if (fread(roomArchive.data(), roomArchive.size(), 1, file) != 1 ||
            fgetc(file) != EOF) roomArchive.clear();
    }
    fclose(file);
}

void load_room_archive(RaArchive &archive) {
    const std::string base = std::string("assets/field/") + archive.stem;
    read_room_archive((base + "_textured.ehp").c_str(), archive.data);
    if (archive.data.empty()) read_room_archive((base + ".ehp").c_str(), archive.data);
}

bool validRivals(const RivalState &rivals) {
    if (rivals.rankDay > 245 || (rivals.aboveMask & ~kAllAffinityBits) != 0 ||
        rivals.topTenRecognized > 1) return false;
    return std::all_of(std::begin(rivals.entries), std::end(rivals.entries), [](const RivalRecord &rival) {
        return rival.streak >= -2 && rival.streak <= 2 && rival.reason <= RivalReason::TopTen &&
               rival.issueDay <= 245 && rival.nextChallengeDay <= 245 + kRivalCooldownDays &&
               rival.offeredDay <= 245 && rival.read <= 1 && rival.pending <= 1 &&
               (!rival.pending || (rival.issueDay != 0 && rival.reason != RivalReason::None));
    });
}

bool canChallenge(const RivalRecord &rival, uint32_t day) {
    return day != 0 && !rival.pending && day >= rival.nextChallengeDay;
}

void issueChallenge(RivalRecord &rival, RivalReason reason, uint32_t day) {
    rival.reason = reason;
    rival.issueDay = day;
    rival.offeredDay = 0;
    rival.read = 0;
    rival.pending = 1;
    rival.streak = 0;
}

void issueStreakChallenge(RivalRecord &rival, uint32_t day) {
    if (!canChallenge(rival, day)) return;
    if (rival.streak >= 2) issueChallenge(rival, RivalReason::Revenge, day);
    else if (rival.streak <= -2) issueChallenge(rival, RivalReason::Rematch, day);
}

bool save(const RankFile &update) {
    static constexpr wchar_t temp[] = L"ms0/TagForceRecomp/ULES006000001_RANK.BIN.tmp";
    std::error_code ec;
    std::filesystem::create_directories(std::filesystem::path(kFile).parent_path(), ec);
    FILE *file = ec ? nullptr : _wfopen(temp, L"wb");
    if (file) {
        bool ok = fwrite(&update, sizeof update, 1, file) == 1;
        ok = fclose(file) == 0 && ok;
        if (ok && MoveFileExW(temp, kFile, MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH)) return true;
        DeleteFileW(temp);
    }
    fprintf(stderr, "[academy] could not write the campaign rank\n");
    return false;
}

} // namespace

void begin_campaign(bool new_game) {
    field::resetRainShelterVisits();
    side_quests::beginCampaign(new_game);
    rank = {};
    memcpy(rank.magic, kMagic, sizeof kMagic);
    if (new_game) {
        save(rank);
    } else if (FILE *file = _wfopen(kFile, L"rb")) {
        RankFile previous{};
        const size_t bytes = fread(&previous, 1, sizeof previous, file);
        const bool valid = (bytes == offsetof(RankFile, insideRaRoom) ||
                            bytes == offsetof(RankFile, raInteriorMap) ||
                            bytes == offsetof(RankFile, insideRaLounge) ||
                            bytes == offsetof(RankFile, tourStop) ||
                            bytes == offsetof(RankFile, raUniformPending) ||
                            bytes == offsetof(RankFile, writtenExam) ||
                            bytes == offsetof(RankFile, examScores) ||
                            bytes == offsetof(RankFile, affinityInvites) || bytes == offsetof(RankFile, rivals) ||
                            bytes == offsetof(RankFile, bestIslandPosition) || bytes == sizeof previous) &&
                           (previous.affinityInvites & ~kAllAffinityBits) == 0 &&
                           (previous.affinityCompleted & ~previous.affinityInvites) == 0 &&
                           previous.tourStop <= RaTourStop::UniformReminder &&
                           (previous.tourStop != RaTourStop::UniformReminder || previous.raUniformPending != 0) &&
                           previous.raUniformPending <= 1 &&
                           (previous.raUniformPending == 0 || previous.atRa == 1) &&
                           (previous.raInteriorMap == 0 || (previous.raInteriorMap >= kRaRoomMap &&
                            previous.raInteriorMap <= kRaDiningMap)) &&
                           previous.insideRaLounge <= 1 &&
                           (previous.insideRaLounge == 0 || previous.raInteriorMap == kRaHallMap) &&
                           previous.insideRaRoom <= 1 &&
                           previous.writtenExam <= kExamQuestions + 1 &&
                           std::all_of(previous.examScores, previous.examScores + kWrittenExamCount,
                                       [&](uint32_t score) { return score <= previous.writtenExam; }) &&
                           previous.atObelisk <= 1 && previous.obeliskOfferSeen <= 1 &&
                           previous.obeliskWelcomePending <= previous.atObelisk &&
                           (previous.atObelisk == 0 || (previous.atRa == 1 &&
                            previous.raUniformPending == 0 && previous.tourStop == RaTourStop::None)) &&
                           memcmp(previous.magic, kMagic, sizeof kMagic) == 0 &&
                           previous.atRa <= 1 && previous.introductionSeen <= 1;
        fclose(file);
        if (valid) {
            if (bytes == offsetof(RankFile, raInteriorMap) && previous.insideRaRoom != 0)
                previous.raInteriorMap = kRaRoomMap;
            if (!validRivals(previous.rivals)) previous.rivals = {};
            if (previous.bestIslandPosition > duelist::kLastCharacterId) previous.bestIslandPosition = 0;
            rank = previous;
        }
    }
    active = true;
    transfer = Transfer::Idle;
    transferTarget = Promotion::None;
    destination = RaDestination::Exterior;
    lastRoomLocation = -1;
    if (rank.atRa != 0)
        for (auto &archive : roomArchives) load_room_archive(archive);
}

void return_to_title() {
    affinity::clearDuel();
    active = false;
    transfer = Transfer::Idle;
    transferTarget = Promotion::None;
    destination = RaDestination::Exterior;
    for (auto &archive : roomArchives) archive.data.clear();
}
bool campaign_active() { return active; }

static uint32_t affinityBit(uint32_t character) {
    const uint32_t index = character - duelist::kFirstCharacterId;
    return index < duelist::kMainDuelists ? 1u << index : 0;
}

bool affinity_invite_read(uint32_t character) { return (rank.affinityInvites & affinityBit(character)) != 0; }
bool affinity_encounter_done(uint32_t character) { return (rank.affinityCompleted & affinityBit(character)) != 0; }

void read_affinity_invite(uint32_t character) {
    const uint32_t bit = affinityBit(character);
    if (!active || bit == 0 || (rank.affinityInvites & bit) != 0) return;
    RankFile update = rank;
    update.affinityInvites |= bit;
    if (save(update)) rank = update;
}

void finish_affinity_encounter(uint32_t character) {
    const uint32_t bit = affinityBit(character);
    if (!active || bit == 0 || (rank.affinityCompleted & bit) != 0 || (rank.affinityInvites & bit) == 0) return;
    RankFile update = rank;
    update.affinityCompleted |= bit;
    if (save(update)) rank = update;
}
RivalRecord rival_record(uint32_t character) {
    const uint32_t index = character - duelist::kFirstCharacterId;
    return index < duelist::kMainDuelists ? rank.rivals.entries[index] : RivalRecord{};
}

void read_rival_invite(uint32_t character) {
    const uint32_t index = character - duelist::kFirstCharacterId;
    if (!active || index >= duelist::kMainDuelists || !rank.rivals.entries[index].pending ||
        rank.rivals.entries[index].read) return;
    RankFile update = rank;
    update.rivals.entries[index].read = 1;
    if (save(update)) rank = update;
}

void mark_rival_offered(uint32_t character, uint32_t day) {
    const uint32_t index = character - duelist::kFirstCharacterId;
    if (!active || index >= duelist::kMainDuelists || !rank.rivals.entries[index].pending ||
        rank.rivals.entries[index].offeredDay == day || day == 0 || day > 245) return;
    RankFile update = rank;
    update.rivals.entries[index].offeredDay = day;
    if (save(update)) rank = update;
}

void refresh_rivalries(SwapCtx &x, uint32_t day) {
    if (!active || day == 0 || day > 245) return;
    const bool unchanged = rank.rivals.rankDay == day && rank.rivals.rankPoints == rank.points;
    if (unchanged && rank.bestIslandPosition != 0) return;
    RankFile update = rank;
    RivalState &rivals = update.rivals;
    const auto standings = island_standings(x, day);
    uint32_t position = 0, aboveMask = 0;
    for (uint32_t i = 0; i < standings.size(); ++i) {
        const uint32_t character = standings[i].character;
        if (character == kRankingPlayer) position = i + 1;
        else if (position != 0) aboveMask |= affinityBit(character);
    }
    if (position != 0 && (update.bestIslandPosition == 0 || position < update.bestIslandPosition))
        update.bestIslandPosition = position;
    // An older save may already have refreshed rivals for this day and score.
    if (unchanged) {
        if (update.bestIslandPosition != 0 && save(update)) rank = update;
        return;
    }
    const uint32_t overtaken = rivals.rankDay != 0 ? aboveMask & ~rivals.aboveMask : 0;
    for (uint32_t i = 0; i < duelist::kMainDuelists; ++i) {
        auto &rival = rivals.entries[i];
        if ((overtaken & (1u << i)) && canChallenge(rival, day))
            issueChallenge(rival, RivalReason::Overtaken, day);
        issueStreakChallenge(rival, day);
    }
    if (!rivals.topTenRecognized && position != 0 && position <= 10) {
        for (uint32_t character : {duelist::kZane, duelist::kAlexis, duelist::kBastion, duelist::kChazz}) {
            auto &rival = rivals.entries[character - duelist::kFirstCharacterId];
            if (!canChallenge(rival, day)) continue;
            issueChallenge(rival, RivalReason::TopTen, day);
            rivals.topTenRecognized = 1;
            break;
        }
    }
    rivals.rankDay = day;
    rivals.rankPoints = rank.points;
    rivals.aboveMask = aboveMask;
    if (save(update)) rank = update;
}

uint32_t points() { return rank.points; }
bool earned_ra_badge() { return active && rank.atRa != 0 && rank.raUniformPending == 0; }
bool earned_island_top_ten() {
    return active && (rank.rivals.topTenRecognized != 0 ||
                      (rank.bestIslandPosition != 0 && rank.bestIslandPosition <= 10));
}
bool resides_at_ra() { return rank.atRa != 0 && !resides_at_obelisk(); }
bool resides_at_obelisk() { return rank.atObelisk != 0; }
Promotion available_promotion() {
    if (!active || transfer != Transfer::Idle || resides_at_obelisk()) return Promotion::None;
    if (rank.atRa == 0) return rank.points >= kRaThreshold ? Promotion::Ra : Promotion::None;
    if (rank.points >= kObeliskThreshold && rank.writtenExam > kObeliskMinCorrect &&
        !ra_uniform_pending() && rank.tourStop == RaTourStop::None) return Promotion::Obelisk;
    return Promotion::None;
}
bool introduction_due() {
    switch (available_promotion()) {
    case Promotion::Ra: return rank.introductionSeen == 0;
    case Promotion::Obelisk: return rank.obeliskOfferSeen == 0;
    default: return false;
    }
}

int best_written_exam() { return (int)rank.writtenExam - 1; }
int written_exam_score(size_t exam) {
    return exam < kWrittenExamCount ? (int)rank.examScores[exam] - 1 : -1;
}

void record_written_exam(uint32_t correct, size_t exam) {
    if (!active || correct > kExamQuestions || exam > kWrittenExamCount) return;
    const uint32_t score = correct + 1;
    RankFile update = rank;
    if (exam < kWrittenExamCount) update.examScores[exam] = std::max(update.examScores[exam], score);
    update.writtenExam = std::max(update.writtenExam, score);
    if (update.writtenExam == rank.writtenExam &&
        (exam == kWrittenExamCount || update.examScores[exam] == rank.examScores[exam])) return;
    if (!save(update)) return;
    rank = update;
    fprintf(stderr, "[academy] written exam: %u/%u\n", correct, kExamQuestions);
}

Dormitory duelist_dormitory(SwapCtx &x, uint16_t character) {
    using namespace duelist;
    if (character >= kFirstSingleDeckCharacter && character <= kLastCharacterId) {
        GuestStack result(x, 16);
        x.at<uint32_t>(result.addr()) = 0;
        x.callNid(ehsys::nid::CharacterCategory, character, result.addr());
        switch (x.at<uint32_t>(result.addr())) {
        case 1: return Dormitory::Slifer;
        case 2: return Dormitory::Ra;
        case 3: return Dormitory::Obelisk;
        default: return Dormitory::Unassigned;
        }
    }

    // Featured students are in the separate character-list table.
    switch (character) {
    case kJaden: case kSyrus: case kChumley: case kChazz: case kBlair:
        return Dormitory::Slifer;
    case kBastion:
        return Dormitory::Ra;
    case kAlexis: case kZane: case kAtticus: case kDamon: case kJasmine: case kMindy:
        return Dormitory::Obelisk;
    default:
        return Dormitory::Unassigned;
    }
}

static Dormitory opponent_loss_tier(uint16_t character, Dormitory dormitory) {
    using namespace duelist;
    if (character >= kFirstCharacterId && character < kFirstCharacterId + kMainDuelists)
        return Dormitory::Obelisk;
    return dormitory == Dormitory::Unassigned ? Dormitory::Ra : dormitory;
}

void record_duel(SwapCtx &x, int outcome, uint16_t first_opponent, uint16_t second_opponent, bool rivalryChallenge) {
    if (!active || outcome < 1 || outcome > 3) return;
    RankFile update = rank;
    const Dormitory player = resides_at_obelisk() ? Dormitory::Obelisk
                           : resides_at_ra() ? Dormitory::Ra : Dormitory::Slifer;
    const Dormitory first = duelist_dormitory(x, first_opponent);
    const Dormitory second = second_opponent ? duelist_dormitory(x, second_opponent) : Dormitory::Unassigned;
    int delta = 0;
    if (outcome == 2) {
        auto opponent = opponent_loss_tier(first_opponent, first);
        if (second_opponent) opponent = std::max(opponent, opponent_loss_tier(second_opponent, second));
        const uint32_t penalty = std::min(update.points, kLossPoints[(unsigned)player][(unsigned)opponent]);
        update.points -= penalty;
        delta = -(int)penalty;
    } else {
        const uint32_t reward = outcome == 3 ? kDrawPoints
                              : std::max(kWinPoints[(unsigned)first], kWinPoints[(unsigned)second]);
        if (update.points > std::numeric_limits<uint32_t>::max() - reward) return;
        update.points += reward;
        delta = (int)reward;
    }
    const uint32_t rivalIndex = first_opponent - duelist::kFirstCharacterId;
    const bool recordsRival = second_opponent == 0 && rivalIndex < duelist::kMainDuelists;
    if (recordsRival) {
        RivalRecord &rival = update.rivals.entries[rivalIndex];
        uint32_t &total = outcome == 1 ? rival.wins : outcome == 2 ? rival.losses : rival.draws;
        if (total != UINT32_MAX) ++total;
        if (rivalryChallenge) {
            rival.pending = 0;
            rival.streak = 0;
            rival.nextChallengeDay = update.rivals.rankDay + kRivalCooldownDays;
        } else {
            rival.streak = outcome == 1 ? std::min(2, std::max(0, rival.streak) + 1)
                         : outcome == 2 ? std::max(-2, std::min(0, rival.streak) - 1) : 0;
            issueStreakChallenge(rival, update.rivals.rankDay);
        }
    }
    if ((delta != 0 || recordsRival) && !save(update)) return;
    rank = update;
    fprintf(stderr, "[academy] duel outcome=%d player_dorm=%u opponents=%u,%u delta=%+d points=%u\n",
            outcome, (unsigned)player, (unsigned)first_opponent, (unsigned)second_opponent, delta, rank.points);
}

void mark_introduction_seen() {
    RankFile update = rank;
    switch (available_promotion()) {
    case Promotion::Ra: update.introductionSeen = 1; break;
    case Promotion::Obelisk: update.obeliskOfferSeen = 1; break;
    default: return;
    }
    if (save(update)) rank = update;
    fprintf(stderr, "[academy] promotion offer shown, points=%u\n", rank.points);
}

bool request_transfer() {
    const auto target = available_promotion();
    if (target == Promotion::None || !uniform_available(target)) return false;
    transferTarget = target;
    transfer = Transfer::Requested;
    fprintf(stderr, "[academy] transfer requested, destination=%u\n", (unsigned)target);
    return true;
}
bool transfer_requested() { return transfer == Transfer::Requested; }
Promotion transfer_promotion() { return transferTarget; }
uint32_t obelisk_map_choice(bool female) { return female ? 0x18 : 0x17; }
uint32_t obelisk_story_place(bool female) { return female ? 18 : 17; }
int32_t obelisk_exterior_map(bool female) { return female ? 24 : 23; }
uint32_t transfer_map_choice() {
    return transferTarget == Promotion::Obelisk ? obelisk_map_choice(campaign_stats::female_protagonist()) : kRaMapChoice;
}
uint32_t transfer_story_place() {
    return transferTarget == Promotion::Obelisk ? obelisk_story_place(campaign_stats::female_protagonist()) : kRaStoryPlace;
}
void start_arrival() {
    if (transfer_requested()) {
        transfer = Transfer::Arriving;
        fprintf(stderr, "[academy] native travel selected place=%u\n", transfer_story_place());
    }
}
bool awaiting_arrival() { return transfer == Transfer::Arriving; }
bool ra_uniform_pending() { return active && resides_at_ra() && rank.raUniformPending != 0; }
bool use_ra_uniform() { return active && resides_at_ra() && !ra_uniform_pending(); }
bool use_obelisk_uniform() {
    return active && (resides_at_obelisk() || (awaiting_arrival() && transferTarget == Promotion::Obelisk));
}

bool equip_ra_uniform() {
    if (!ra_uniform_pending() || ra_tour_stop() != RaTourStop::None || !uniform_available(Promotion::Ra)) return false;
    RankFile update = rank;
    update.raUniformPending = 0;
    update.insideRaRoom = 1;
    update.raInteriorMap = kRaRoomMap;
    update.insideRaLounge = 0;
    if (!save(update)) return false;
    rank = update;
    fprintf(stderr, "[academy] Ra uniform equipped in the bedroom\n");
    return true;
}

void finish_arrival(bool at_destination) {
    if (at_destination && awaiting_arrival()) {
        RankFile update = rank;
        if (transferTarget == Promotion::Obelisk) {
            update.atObelisk = 1;
            update.obeliskWelcomePending = 1;
            update.insideRaRoom = update.raInteriorMap = update.insideRaLounge = 0;
        } else {
            update.atRa = 1;
            update.tourStop = RaTourStop::Welcome;
            update.raUniformPending = 1;
        }
        if (save(update)) {
            rank = update;
            if (resides_at_ra())
                for (auto &archive : roomArchives) load_room_archive(archive);
            fprintf(stderr, "[academy] arrived at place=%u; promotion saved\n", transfer_story_place());
        }
    } else {
        fprintf(stderr, "[academy] transfer did not enter the destination; offer remains available\n");
    }
    transfer = Transfer::Idle;
    transferTarget = Promotion::None;
}

bool obelisk_welcome_pending() { return active && resides_at_obelisk() && rank.obeliskWelcomePending != 0; }
void finish_obelisk_welcome() {
    if (!obelisk_welcome_pending()) return;
    RankFile update = rank;
    update.obeliskWelcomePending = 0;
    if (save(update)) rank = update;
}

const uint8_t *ra_map_archive(int32_t map, size_t &bytes) {
    bytes = 0;
    if (!active || rank.atRa == 0) return nullptr;
    for (const auto &archive : roomArchives) {
        if (archive.map == map && !archive.data.empty()) {
            bytes = archive.data.size();
            return archive.data.data();
        }
    }
    return nullptr;
}

bool ra_map_available(int32_t map) {
    size_t bytes = 0;
    return ra_map_archive(map, bytes) != nullptr;
}

bool ra_room_available() { return ra_map_available(kRaRoomMap); }

RaDestination ra_destination() { return destination; }
void set_ra_destination(RaDestination target) { destination = target; }

RaTourStop ra_tour_stop() { return resides_at_ra() ? rank.tourStop : RaTourStop::None; }

void advance_ra_tour() {
    const RaTourStop stop = ra_tour_stop();
    if (stop == RaTourStop::None) return;
    if (stop == RaTourStop::UniformReminder || (stop == RaTourStop::Room && !ra_uniform_pending()))
        rank.tourStop = RaTourStop::None;
    else
        rank.tourStop = static_cast<RaTourStop>(static_cast<uint32_t>(stop) + 1);
    save(rank);
}

RaDestination resume_ra_destination() {
    const RaTourStop tour = ra_tour_stop();
    if (tour != RaTourStop::None) {
        const RaDestination target = ra_tour_destination(tour);
        return ra_map_available(ra_destination_map(target)) ? target : RaDestination::Exterior;
    }
    if (ra_uniform_pending() && ra_room_available()) return RaDestination::Room;
    if (rank.insideRaLounge != 0 && ra_map_available(kRaLoungeMap)) return RaDestination::LoungeFromOutside;
    if (!ra_map_available(rank.raInteriorMap)) return RaDestination::Exterior;
    switch (rank.raInteriorMap) {
    case kRaRoomMap: return RaDestination::Room;
    case kRaHallMap: return RaDestination::HallEntry;
    case kRaDiningMap: return RaDestination::Dining;
    default: return RaDestination::Exterior;
    }
}

void remember_ra_map(int32_t map) {
    if (!resides_at_ra() || !ra_room_available()) return;
    const int32_t location = is_ra_interior_map(map) ? map : 0;
    if (lastRoomLocation == location) return;
    lastRoomLocation = location;
    const bool lounge = location == kRaLoungeMap;
    const uint32_t baseMap = lounge ? kRaHallMap : (uint32_t)location;
    if (rank.raInteriorMap == baseMap && rank.insideRaLounge == lounge) return;
    RankFile update = rank;
    update.raInteriorMap = baseMap;
    update.insideRaLounge = lounge;
    update.insideRaRoom = location == kRaRoomMap ? 1 : 0;
    if (save(update)) {
        rank = update;
        fprintf(stderr, "[ra-room] saved location map=%d\n", location);
    }
}

} // namespace academy_rank
