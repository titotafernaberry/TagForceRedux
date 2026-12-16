#include "academy_rank.h"
#include <windows.h>
#include <filesystem>
#include <limits>
#include <stdio.h>
#include <string.h>

namespace academy_rank {
namespace {

constexpr char kMagic[8] = "TFRANK1";
constexpr wchar_t kFile[] = L"ms0/TagForceRecomp/ULES006000001_RANK.BIN";
struct RankFile {
    char magic[8];
    uint32_t points;
    uint32_t atRa;
    uint32_t introductionSeen;
};
static_assert(sizeof(RankFile) == 20);
enum class Transfer { Idle, Requested, Arriving };

RankFile rank{};
bool active = false;
Transfer transfer = Transfer::Idle;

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
        const bool valid = fread(&previous, sizeof previous, 1, file) == 1 &&
                           memcmp(previous.magic, kMagic, sizeof kMagic) == 0 &&
                           previous.atRa <= 1 && previous.introductionSeen <= 1;
        fclose(file);
        if (valid) rank = previous;
    }
    active = true;
    transfer = Transfer::Idle;
}

void return_to_title() {
    active = false;
    transfer = Transfer::Idle;
}
bool campaign_active() { return active; }
uint32_t points() { return rank.points; }
bool resides_at_ra() { return rank.atRa != 0; }
bool promotion_available() {
    return active && !resides_at_ra() && rank.points >= kRaThreshold && transfer == Transfer::Idle;
}
bool introduction_due() { return promotion_available() && rank.introductionSeen == 0; }

void record_duel(int outcome) {
    constexpr uint32_t win = 10, draw = 3;
    const uint32_t reward = outcome == 1 ? win : outcome == 3 ? draw : 0;
    if (!active || reward == 0) return;
    RankFile update = rank;
    const uint32_t maximum = std::numeric_limits<uint32_t>::max();
    if (update.points > maximum - reward) return;
    update.points += reward;
    if (save(update)) {
        rank = update;
        fprintf(stderr, "[academy] duel outcome=%d award=%u points=%u\n", outcome, reward, rank.points);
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
            fprintf(stderr, "[academy] arrived at Ra Yellow; promotion saved\n");
        }
    } else {
        fprintf(stderr, "[academy] transfer did not enter Ra Yellow; offer remains available\n");
    }
    transfer = Transfer::Idle;
}

} // namespace academy_rank
