#include "academy_rank.h"
#include "duelists.h"
#include "ehsys.h"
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
struct RankFile {
    char magic[8];
    uint32_t points;
    uint32_t atRa;
    uint32_t introductionSeen;
    uint32_t insideRaRoom; // Keep the bedroom flag readable by older builds.
    uint32_t raInteriorMap;
    uint32_t insideRaLounge; // Older builds resume a lounge visit at the attached hall.
};
static_assert(sizeof(RankFile) == 32);
enum class Transfer { Idle, Requested, Arriving };

RankFile rank{};
bool active = false;
Transfer transfer = Transfer::Idle;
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
    rank = {};
    memcpy(rank.magic, kMagic, sizeof kMagic);
    if (new_game) {
        save(rank);
    } else if (FILE *file = _wfopen(kFile, L"rb")) {
        RankFile previous{};
        const size_t bytes = fread(&previous, 1, sizeof previous, file);
        const bool valid = (bytes == offsetof(RankFile, insideRaRoom) ||
                            bytes == offsetof(RankFile, raInteriorMap) ||
                            bytes == offsetof(RankFile, insideRaLounge) || bytes == sizeof previous) &&
                           (previous.raInteriorMap == 0 || (previous.raInteriorMap >= kRaRoomMap &&
                            previous.raInteriorMap <= kRaDiningMap)) &&
                           previous.insideRaLounge <= 1 &&
                           (previous.insideRaLounge == 0 || previous.raInteriorMap == kRaHallMap) &&
                           previous.insideRaRoom <= 1 &&
                           memcmp(previous.magic, kMagic, sizeof kMagic) == 0 &&
                           previous.atRa <= 1 && previous.introductionSeen <= 1;
        fclose(file);
        if (valid) {
            if (bytes == offsetof(RankFile, raInteriorMap) && previous.insideRaRoom != 0)
                previous.raInteriorMap = kRaRoomMap;
            rank = previous;
        }
    }
    active = true;
    transfer = Transfer::Idle;
    destination = RaDestination::Exterior;
    lastRoomLocation = -1;
    if (resides_at_ra())
        for (auto &archive : roomArchives) load_room_archive(archive);
}

void return_to_title() {
    active = false;
    transfer = Transfer::Idle;
    destination = RaDestination::Exterior;
    for (auto &archive : roomArchives) archive.data.clear();
}
bool campaign_active() { return active; }
uint32_t points() { return rank.points; }
bool resides_at_ra() { return rank.atRa != 0; }
bool promotion_available() {
    return active && !resides_at_ra() && rank.points >= kRaThreshold && transfer == Transfer::Idle;
}
bool introduction_due() { return promotion_available() && rank.introductionSeen == 0; }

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

void record_duel(int outcome, Dormitory opponent) {
    constexpr uint32_t winSlifer = 10, winRa = 15, winObelisk = 20, draw = 3;
    const uint32_t win = opponent == Dormitory::Obelisk ? winObelisk
                       : opponent == Dormitory::Ra ? winRa : winSlifer;
    const uint32_t reward = outcome == 1 ? win : outcome == 3 ? draw : 0;
    if (!active || reward == 0) return;
    RankFile update = rank;
    const uint32_t maximum = std::numeric_limits<uint32_t>::max();
    if (update.points > maximum - reward) return;
    update.points += reward;
    if (save(update)) {
        rank = update;
        fprintf(stderr, "[academy] duel outcome=%d dorm=%u award=%u points=%u\n",
                outcome, (unsigned)opponent, reward, rank.points);
    }
}

void mark_introduction_seen() {
    rank.introductionSeen = 1;
    save(rank);
    fprintf(stderr, "[academy] promotion offer shown, points=%u\n", rank.points);
}

void request_transfer() {
    if (promotion_available()) {
        transfer = Transfer::Requested;
        fprintf(stderr, "[academy] transfer requested\n");
    }
}
bool transfer_requested() { return transfer == Transfer::Requested; }
void start_arrival() {
    if (transfer_requested()) {
        transfer = Transfer::Arriving;
        fprintf(stderr, "[academy] native travel selected Ra Yellow\n");
    }
}
bool awaiting_arrival() { return transfer == Transfer::Arriving; }
bool use_ra_uniform() { return active && (awaiting_arrival() || resides_at_ra()); }

void finish_arrival(bool at_ra) {
    if (at_ra && awaiting_arrival()) {
        RankFile update = rank;
        update.atRa = 1;
        if (save(update)) {
            rank = update;
            for (auto &archive : roomArchives) load_room_archive(archive);
            fprintf(stderr, "[academy] arrived at Ra Yellow; promotion saved\n");
        }
    } else {
        fprintf(stderr, "[academy] transfer did not enter Ra Yellow; offer remains available\n");
    }
    transfer = Transfer::Idle;
}

const uint8_t *ra_map_archive(int32_t map, size_t &bytes) {
    bytes = 0;
    if (!active || !resides_at_ra()) return nullptr;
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

RaDestination resume_ra_destination() {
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
    if (!ra_room_available()) return;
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
