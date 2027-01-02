#include "ranking_portraits.h"

#include "../common/duelists.h"
#include "../common/swap.h"
#include "../../runtime/hle/hle.h"
#include "field_functions.h"
#include <array>
#include <stdio.h>
#include <string.h>

namespace field {
namespace {

using namespace duelist;

struct PortraitSource {
    uint16_t character;
    const char *cutin;
    unsigned member;
};

// Cut-in portrait numbers identify costumes and variants, not campaign characters.
constexpr PortraitSource kSources[] = {
    {0, "player01", 1},
    {kJaden, "jyudai01", 2},
    {kSyrus, "shou01", 3},
    {kChumley, "hayato01", 4},
    {kAlexis, "aska01", 5},
    {kChazz, "thunder01", 7},
    {kBastion, "misawa01", 8},
    {kZane, "ryo01", 9},
    {kCrowler, "kuronosu01", 10},
    {kBanner, "daitokuji01", 11},
    {kAtticus, "fubuki01", 12},
    {kCamula, "kamula01", 14},
    {kTania, "tania01", 15},
    {kZaloog, "zaloog01_a", 16},
    {kAbidos, "abdos01", 18},
    {kTitan, "titan01", 19},
    {kAmnael, "amunael01", 21},
    {kKagemaru, "kagemaru02_a", 22},
    {kDamon, "taizan01", 25},
    {kBelowski, "mokeo01", 26},
    {kJasmine, "junko01", 27},
    {kMindy, "momoe01", 28},
    {kBlair, "rei01", 30},
    {kParadoxPara, "meikyu_m01", 32},
    {kParadoxDox, "meikyu_k01", 33},
    {kDarkMagicianGirl, "bmgirl01", 34},
    {kJinzo, "psychoshocker01", 35},
    {kDorothy, "tome01", 38},
    {kFontaine, "ayukawa01", 44},
    {kNightshroud, "fubuki_drk01", 48},
};

constexpr size_t kPortraitSize = 0x14D0;
using Picture = std::array<uint8_t, kPortraitSize>;
constexpr unsigned kPortraitCount = sizeof kSources / sizeof kSources[0];
static_assert(kPortraitSize % 16 == 0, "GU texture alignment");

struct CachedPortrait {
    Picture image{};
    bool attempted = false;
    bool available = false;
    bool uploaded = false;
};

std::array<CachedPortrait, kPortraitCount> portraits{};
uint32_t portraitStorage = 0;

uint32_t word(const uint8_t *data) {
    uint32_t value;
    memcpy(&value, data, sizeof value);
    return value;
}

bool readPortrait(const PortraitSource &source, Picture &picture) {
    char path[96], name[24];
    snprintf(path, sizeof path, "PSP_GAME/USRDIR/duel/cutin_%s.ehp", source.cutin);
    snprintf(name, sizeof name, "mini_bu_%03u.gim", source.member);
    uint32_t lba, bytes;
    bool directory;
    if (iso_find(path, &lba, &bytes, &directory) != 0 || directory || bytes < 24) return false;

    // The first member's offset bounds the table of names, so other members
    // can stay on disk.
    uint8_t header[24];
    if (iso_read(lba, 0, header, sizeof header) != sizeof header || memcmp(header, "EHP\x03", 4) != 0) return false;
    const uint32_t count = word(header + 12);
    const uint32_t namesEnd = word(header + 20);
    std::array<uint8_t, 4096> metadata;
    if (namesEnd < sizeof header || namesEnd > bytes || namesEnd > metadata.size() ||
        count == 0 || count > (namesEnd - 16) / 8) return false;
    if (iso_read(lba, 0, metadata.data(), namesEnd) != (int)namesEnd) return false;

    const size_t nameBytes = strlen(name) + 1;
    for (uint32_t i = 0; i < count; ++i) {
        const uint8_t *entry = metadata.data() + 16 + i * 8;
        const uint32_t nameAt = word(entry);
        if (nameAt > namesEnd || namesEnd - nameAt < nameBytes + sizeof(uint32_t) ||
            memcmp(metadata.data() + nameAt, name, nameBytes) != 0) continue;
        const uint32_t dataAt = word(entry + 4);
        const uint32_t size = word(metadata.data() + nameAt + nameBytes);
        if (dataAt < namesEnd || dataAt > bytes || size > bytes - dataAt || size != picture.size()) return false;
        return iso_read(lba, dataAt, picture.data(), size) == (int)size &&
               memcmp(picture.data(), "MIG.00.1PSP", 11) == 0;
    }
    return false;
}

} // namespace

bool allocateRankingPortraits(SwapCtx &x) {
    if (portraitStorage == 0)
        portraitStorage = x.callLocal(fn::HeapAlloc, kPortraitCount * kPortraitSize);
    return portraitStorage != 0;
}

void freeRankingPortraits(SwapCtx &x) {
    if (portraitStorage != 0) x.callLocal(fn::HeapFree, portraitStorage);
    forgetRankingPortraitStorage();
}

void forgetRankingPortraitStorage() {
    portraitStorage = 0;
    for (CachedPortrait &portrait : portraits) portrait.uploaded = false;
}

uint32_t rankingPortrait(SwapCtx &x, uint16_t character, bool femalePlayer) {
    if (portraitStorage == 0 || character > kLastCharacterId) return 0;
    if (character == 0 && femalePlayer) character = kAlexis;
    for (unsigned i = 0; i < kPortraitCount; ++i) {
        if (kSources[i].character != character) continue;
        CachedPortrait &portrait = portraits[i];
        if (!portrait.attempted) {
            portrait.available = readPortrait(kSources[i], portrait.image);
            portrait.attempted = true;
        }
        if (!portrait.available) return 0;
        const uint32_t address = portraitStorage + i * kPortraitSize;
        if (!portrait.uploaded) {
            memcpy(x.mem(address), portrait.image.data(), kPortraitSize);
            portrait.uploaded = true;
        }
        return address;
    }
    return 0;
}

} // namespace field
