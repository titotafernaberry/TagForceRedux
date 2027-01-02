/* Lume uses the native hand-response record and pays its discard before the chain resolves. */
#include "duel_data.h"
#include "../boot/boot.h"
#include "../common/ehsys.h"
#include "../common/academy_rank.h"
#include "../common/lume_events.h"
#include "../libduel_mgr/duel_records.h"
#include "../../runtime/mods/hooks.h"
#include <cstdio>
#include <cstdlib>

namespace {
using namespace duel_eng;

constexpr uint16_t kLume = 6958, kHeraldOfPurpleLight = 6692;
constexpr uint32_t kCandidate = offsetOf(0x09ED49E0);
constexpr uint32_t kFindHandSlot = offsetOf(0x09F4A888);
constexpr uint32_t kChainBase = 0x09F784E0, kChainCount = 0x09F78660;
constexpr unsigned kChainCapacity = 16, kChainStride = 24;
constexpr uint32_t kCost = offsetOf(0x09ECEB98);
constexpr uint32_t kNegate = offsetOf(0x09EE55C8);
constexpr uint32_t kChainResponseKind = offsetOf(0x09F46F14);
constexpr uint32_t kWouldDestroyMonster = offsetOf(0x09EDB408);
constexpr uint32_t kFindEffectRecord = offsetOf(0x09EB4574);
constexpr uint32_t kTargetReference = offsetOf(0x09F0E8AC);
constexpr uint32_t kDiscardResponder = offsetOf(0x09EC7ED4);
constexpr uint32_t kUpdateNegatedCard = offsetOf(0x09F2FF90);

struct ChainLink {
    uint16_t card;
    uint8_t source, kind;
    uint16_t targetAndFlags;
    uint8_t targetCount;
    uint8_t reserved;
    unsigned player() const { return source & 1u; }
    unsigned zone() const { return (source >> 1) & 31u; }
    unsigned instance() const { return (targetAndFlags >> 6) & 0x1ffu; }
};
static_assert(sizeof(ChainLink) == 8);

bool credible(uint32_t address) { return address >= 0x08000000 && address <= 0x09fffff8; }

void lumeRecord(SwapCtx &x) {
    const uint32_t address = x.arg(0);
    constexpr uint32_t record = 0x09F73F74;
    if (credible(address) && x.at<ChainLink>(address).card == kLume &&
        ((x.at<ChainLink>(address).kind >> 4) & 3u) == 2 &&
        x.at<uint32_t>(record) == kHeraldOfPurpleLight) {
        if (std::getenv("TF_LUME_TRACE")) std::fprintf(stderr,"[lume] native record, zone=%u\n",x.at<ChainLink>(address).zone());
        x.ret(record);
        return;
    }
    hook_call_original(x.c,x.addr(kFindEffectRecord));
}
SwapReg regRecord({"libduel_eng.LumeRecord","libduel_eng",kFindEffectRecord,lumeRecord});

bool hasMonster(SwapCtx &x, unsigned player, uint32_t required, uint32_t excluded) {
    for (int slot=0; slot<kMonsterZoneEnd; ++slot) {
        const auto &monster = fieldCardSlot(x,player,slot);
        if ((monster.cardIdAndFlags & 0x1fffu) && (monster.stateFlags & required)==required &&
            !(monster.stateFlags & excluded)) return true;
    }
    return false;
}

bool wouldDestroyProtectedMonster(SwapCtx &x, uint32_t address, const ChainLink &trap, unsigned player) {
    bool includesMonster = false, includesProtectedMonster = false;
    for (unsigned i=0; i<trap.targetCount; ++i) {
        const uint32_t target = x.callLocal(kTargetReference,address,i);
        const unsigned zone = (target >> 8) & 0xffu;
        if (zone >= kMonsterZoneEnd) continue;
        includesMonster = true;
        if ((target & 0xffu) == player) includesProtectedMonster = true;
    }
    // These native mass effects use field state, even when their link has no stored targets.
    constexpr uint32_t faceUp = 0x80, defense = 0x08;
    switch (trap.card) {
    case 6282: // Assault on GHQ
    case 6358: // Minefield Eruption
    case 6621: // Generation Shift
        return false;
    case 4823: // Tragedy
        return hasMonster(x,player,faceUp|defense,0);
    case 5442: // Needle Ceiling
        return hasMonster(x,player,faceUp,0);
    case 5114: // Torrential Tribute
    case 5615: // Huge Revolution
    case 6285: // Elemental Burst
    case 6824: // Volcanic Eruption
        return hasMonster(x,player,0,0);
    default:
        if (includesMonster) return includesProtectedMonster;
        const uint32_t record = x.callLocal(kFindEffectRecord,address);
        const uint32_t filter = record ? x.at<uint32_t>(record+8) : 0;
        if (!filter) return hasMonster(x,player,0,0);
        for (int slot=0; slot<kMonsterZoneEnd; ++slot)
            if (x.callAddr(filter,address,player,slot)) return true;
        return false;
    }
}

// The final activation check can pass the next, still empty chain slot.
// Resolve that specific slot to the most recent active chain link.
uint32_t previousChainLink(SwapCtx &x, uint32_t address) {
    if (!credible(address)) return 0;
    if (x.at<ChainLink>(address).card) return address;
    const unsigned count = x.at<uint32_t>(kChainCount);
    if (!count || count >= kChainCapacity || address != kChainBase + count*kChainStride)
        return 0;
    return address-kChainStride;
}

void offerLume(SwapCtx &x) {
    const uint32_t response = x.arg(0);
    if (!credible(response) || x.at<ChainLink>(response).card != kLume) {
        hook_call_original(x.c,x.addr(kCandidate));
        return;
    }
    const ChainLink &lume = x.at<ChainLink>(response);
    const uint32_t previous = previousChainLink(x,x.arg(1));
    if (std::getenv("TF_LUME_TRACE")) {
        std::fprintf(stderr,"[lume] candidate: card=%u zone=%u kind=%u previous=%08x\n",
                     lume.card,lume.zone(),lume.kind,previous);
    }
    // The engine temporarily changes the source zone while validating payment.
    // The instance must still be present in its owner's hand.
    if (!previous || (lume.zone() != 11 &&
        (int32_t)x.callLocal(kFindHandSlot,lume.player(),lume.instance()) < 0)) {
        x.ret(0);
        return;
    }
    const ChainLink &trap = x.at<ChainLink>(previous);
    if (trap.player() == lume.player() || x.callNid(ehsys::nid::CardAttribute,trap.card) != 9 ||
        x.callNid(ehsys::nid::CardIcon,trap.card) == 1 ||
        !x.callLocal(kWouldDestroyMonster,response,previous)) {
        x.ret(0);
        return;
    }
    x.ret(wouldDestroyProtectedMonster(x,previous,trap,lume.player()) ? 1 : 0);
}
SwapReg regOffer({"libduel_eng.OfferLume","libduel_eng",kCandidate,offerLume});

void payLume(SwapCtx &x) {
    if (!credible(x.arg(0)) || x.at<ChainLink>(x.arg(0)).card != kLume)
        hook_call_original(x.c,x.addr(kCost));
    else x.ret(x.callLocal(kDiscardResponder,x.arg(0)));
}
SwapReg regPay({"libduel_eng.PayLume","libduel_eng",kCost,payLume});

bool qualifiesForProtectionScene(SwapCtx &x, const ChainLink &lume, uint32_t target,
                                 const ChainLink &trap) {
    using namespace lume_events;
    if (lume.player() != 0 || trap.player() == 0 || (trap.targetAndFlags & 4u) != 0 ||
        !academy_rank::campaign_active() || pending(Scene::Protection) || seen(Scene::Protection))
        return false;
    const auto &mode = x.at<duel_mgr::SettingsBlock>(ehsys::GetSettingsBlock(x));
    const auto &played = x.at<duel_mgr::StartRequest>(ehsys::GetStartRequest(x));
    return played.kind != 8 && mode.networkMode == 0 && mode.duelKind != duel_mgr::kDuelKindRestoresSetup &&
           ehsys::SaveFlag(x, kUnlockFlag) && x.callNid(ehsys::nid::CardAttribute, trap.card) == 9 &&
           wouldDestroyProtectedMonster(x, target, trap, lume.player());
}

void resolveLume(SwapCtx &x) {
    if (!credible(x.arg(0)) || x.at<ChainLink>(x.arg(0)).card != kLume) {
        hook_call_original(x.c,x.addr(kNegate));
        return;
    }
    const uint32_t target = x.arg(1);
    if (credible(target)) {
        if (std::getenv("TF_LUME_TRACE")) std::fprintf(stderr,"[lume] resolving at %08x\n",target);
        auto &trap = x.at<ChainLink>(target);
        const bool protectedMonster = qualifiesForProtectionScene(x, x.at<ChainLink>(x.arg(0)), target, trap);
        // The same flag the engine sets when an active effect negates a chain link.
        trap.targetAndFlags |= 4u;
        x.callLocal(kUpdateNegatedCard,trap.player(),trap.zone(),trap.instance());
        if (protectedMonster) {
            lume_events::queue(lume_events::Scene::Protection);
            if (std::getenv("TF_LUME_TRACE")) std::fprintf(stderr, "[lume] protection scene queued\n");
        }
    }
    x.ret(0);
}
SwapReg regResolve({"libduel_eng.ResolveLume","libduel_eng",kNegate,resolveLume});

// BOOT's native quick-effect classification and spell-speed list are both keyed by card ID.
constexpr uint32_t kHandQuickEffect = boot::off(0x0884E3FC);
constexpr uint32_t kSpellSpeed = boot::off(0x0884DE5C);

void lumeQuickEffect(SwapCtx &x) {
    if (x.arg(0) == kLume) x.ret(1);
    else hook_call_original(x.c,x.addr(kHandQuickEffect));
}
SwapReg regQuick({"BOOT.LumeHandQuickEffect","BOOT",kHandQuickEffect,lumeQuickEffect});

void lumeSpellSpeed(SwapCtx &x) {
    if (x.arg(0) == kLume) x.ret(2);
    else hook_call_original(x.c,x.addr(kSpellSpeed));
}
SwapReg regSpeed({"BOOT.LumeSpellSpeed","BOOT",kSpellSpeed,lumeSpellSpeed});

void lumeResponseKind(SwapCtx &x) {
    if (x.arg(0) == kLume) x.c->r[4] = kHeraldOfPurpleLight;
    hook_call_original(x.c,x.addr(kChainResponseKind));
}
SwapReg regKind({"libduel_eng.LumeResponseKind","libduel_eng",kChainResponseKind,lumeResponseKind});

} // namespace
