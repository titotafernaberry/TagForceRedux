#include "partner_gifts.h"
#include "duelists.h"
#include "ehsys.h"

namespace partner_gifts {
namespace {
using namespace duelist;

// These are the seven partners with affinity hearts. Each card appears in one
// of the duelist's campaign decks. Portraits are native field bustup indices.
constexpr Gift kGifts[] = {
    {kJaden,   6313, 1}, // Elemental Hero Sparkman
    {kSyrus,   6386, 2}, // Steamroid
    {kChumley, 5661, 3}, // Des Koala
    {kAlexis,  6664, 4}, // Cyber Tutu
    {kChazz,   5811, 5}, // Ojama Yellow
    {kBastion, 6479, 7}, // Hydrogeddon
    {kZane,    6390, 8}, // Cyber Dragon
};
static_assert(sizeof kGifts / sizeof kGifts[0] == kMainDuelists);

// Native save header flags: base game 0-8, partner wins 10-16, gifts
// claimed 17-23, hidden cards 24-28. Keep the index fixed across releases.
constexpr uint32_t kFirstWinFlag = 10, kClaimedFlag = 17;
constexpr uint32_t kRequiredAffinity = 2000; // Two native affinity hearts.
static_assert(kFirstWinFlag + kMainDuelists <= kClaimedFlag && kClaimedFlag + kMainDuelists <= 24);

const Gift *giftFor(int32_t character) {
    for (const Gift &gift : kGifts)
        if (gift.character == character) return &gift;
    return nullptr;
}

uint32_t flagFor(const Gift &gift, uint32_t firstFlag) {
    return firstFlag + gift.character - kFirstCharacterId;
}
} // namespace

void recordWin(SwapCtx &x, uint16_t character) {
    const Gift *gift = giftFor(character);
    if (gift == nullptr) return;
    const uint32_t flag = flagFor(*gift, kFirstWinFlag);
    if (!ehsys::SaveFlag(x, flag)) x.callNid(ehsys::nid::SetSaveFlag, flag);
}

const Gift *pendingGift(SwapCtx &x, int32_t character) {
    const Gift *gift = giftFor(character);
    if (gift == nullptr || !ehsys::SaveFlag(x, flagFor(*gift, kFirstWinFlag)) ||
        ehsys::SaveFlag(x, flagFor(*gift, kClaimedFlag)) ||
        x.callNid(ehsys::nid::RelationshipPoints, gift->character) < kRequiredAffinity) return nullptr;
    return gift;
}

bool claimGift(SwapCtx &x, const Gift &gift) {
    if (pendingGift(x, gift.character) != &gift || !ehsys::TryAddOwnedCardCopy(x, gift.card)) return false;
    x.callNid(ehsys::nid::SetSaveFlag, flagFor(gift, kClaimedFlag));
    return true;
}
} // namespace partner_gifts
