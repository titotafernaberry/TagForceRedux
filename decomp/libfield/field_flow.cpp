/* libfield: the flow of the map: a state machine (`UpdateFlow`) that follows what the player does: walking, talking to the character they stand next to,
 * the card shop sign, the place menu... Each step starts a screen or waits for one to finish, and a finished screen leaves its answer in `flow.answer`
 * before step 0x17 hands it to the story. */
#include "../common/swap.h"
#include "../common/ehsys.h"
#include "../common/academy_rank.h"
#include "../common/island_standings.h"
#include "../common/partner_gifts.h"
#include "../common/affinity_encounters.h"
#include "../common/side_quests.h"
#include "../common/lume_events.h"
#include "../common/duelists.h"
#include "../libstory/story_functions.h"
#include "../common/campaign_stats.h"
#include "../boot/window.h"
#include "field_data.h"
#include "field_engine.h"
#include "field_functions.h"
#include "ra_door.h"
#include "ra_interiors.h"
#include "ranking_portraits.h"
#include "hidden_cards.h"
#include "lume.h"
#include "weather.h"
#include "rain_shelter.h"
#include "../../runtime/mods/hooks.h"
#include "../../runtime/mods/mods.h"
#include <algorithm>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <string>
#include <string_view>

const char *town_rank_build_id(void);
void town_rank_trace(const char *format, ...);
void town_rank_begin_ui_scan(uint32_t cursor, uint32_t textId);

#define MODULE "libfield"

namespace {
using namespace field;
namespace gu = ehsys;

enum FlowStep : int32_t {
    kStepStart = 0, kStepWalking = 1, kStepAskTalk = 2, kStepAskTalkWait = 3, kStepWait4 = 4, kStepTalk = 5, kStepTalkWait = 6, kStepShop = 7, kStepShopWait = 8,
    kStepMessage = 9, kStepMessageWait = 10, kStepMenu = 11, kStepMenuWait = 12, kStepCallA = 13, kStepCallAWait = 14, kStepCallB = 15, kStepCallBWait = 16,
    kStepPanel = 17, kStepPanelWait = 18, kStepList = 19, kStepListWait = 20, kStepRequestA = 21, kStepRequestB = 22, kStepAnswer = 23,
    kStepRanking = 24, kStepPromotionAsk = 25, kStepPromotionReply = 26, kStepRestReply = 27, kStepRaDoor = 28,
    kStepRaWardrobe = 29, kStepFieldDialogue = 30, kStepFieldDialogueClosing = 31, kStepRaTourGuideLoading = 32,
    kStepFieldDialoguePortraitLoading = 33, kStepHiddenCardMessage = 34, kStepHiddenCardClosing = 35,
    kStepAffinityAsk = 36, kStepAffinityActorLoading = 37, kStepRaAchievements = 38,
};
constexpr uint32_t kSystemSpriteTexts = 5;                            /* the system sprite archive that holds the field's texts */
constexpr uint32_t kTextAskTalk = 0x66, kTextAskTalkMore = 0x65;
constexpr int32_t kNoCharacter = -1;
constexpr uint32_t kRankingPageSize = 8;
constexpr uint32_t kRankingTextBufferSize = 0xC0;
constexpr uint32_t kRankingRowBuffers = 4;
constexpr uint32_t kRankingHeaderBuffer = kRankingPageSize * kRankingRowBuffers;
constexpr uint32_t kRankingFooterBuffer = kRankingHeaderBuffer + 1;
constexpr uint32_t kRankingTextBufferCount = kRankingFooterBuffer + 3;
uint32_t gPromotionQuestion = 0;
uint32_t gRestQuestion = 0;
uint32_t gFieldDialogueText = 0;
uint32_t gHiddenCardText = 0;
uint32_t gFieldDialogueSpeaker = 0;
int32_t gFieldDialoguePreviousSpeaker = -1;
uint32_t gFieldDialoguePreviousFade = 0;
constexpr int32_t kRaTourPortraitSlot = 0;
// The original dialogue loader resolves this kind to field/bustup/bu_mis.ehp.gz.
uint32_t gPromotionGuideBustup = 7;
enum class DialoguePurpose {
    RaTour, ObeliskWelcome, Reaction, Affinity, MissionOffer, LumeDiscovery, LumeConversation
};
DialoguePurpose gFieldDialoguePurpose = DialoguePurpose::RaTour;
int32_t gFieldDialoguePortraitSlot = -1;
size_t gLumePage = 0;
lume_events::Scene gLumeConversation = lume_events::Scene::Breakfast;

enum class AffinityPhase { Invite, Opening, Choice, Reply, Offer, Closing };
struct AffinityFlow {
    const affinity::Encounter *encounter = nullptr;
    AffinityPhase phase = AffinityPhase::Invite;
    uint32_t choiceWindow = 0;
    uint32_t choiceLabels[2]{};
    uint8_t page = 0, reply = 0;
    int outcome = -1;
};
AffinityFlow gAffinity;
side_quests::Id gMissionOffer = side_quests::Id::Count;
uint32_t gMissionOfferDay = 0;
uint32_t gAffinityOffered = 0;
int32_t gAffinityMap = -1;
uint32_t gAffinityDay = 0;

struct PendingReaction {
    int32_t character = kNoCharacter;
    int32_t map = -1;
};
PendingReaction gPendingReaction;
uint32_t gBastionReactionDay = 0, gRuneReactionDay = 0;
constexpr uint32_t kLoadBustupHandler = 14;
constexpr uint32_t kSpriteUseScreenOffset = 0x10000;
constexpr float kCenteredPortraitOffsetX = -2.0f; // Screen-space anchor near x=240, regardless of the native slot.
constexpr uint32_t kTownMenuStatePointer = 0x09996FB8;
constexpr uint32_t kPdaStatusScreen = 4, kPdaHistoryButton = 0x200;
constexpr uint16_t kPdaTopScreen = 3, kPdaReturnScreen = 2;
constexpr uint32_t kPdaSelectedRow = 10, kPdaTransitionFlags = 176, kPdaTransitionFrame = 177;
constexpr uint8_t kPdaStatusRow = 1, kPdaTransitionLength = 12;
bool gAcademicHistoryOpen = false;
size_t gAcademicSelection = 0;

using academy_rank::IslandStanding;
std::vector<IslandStanding> gIslandStandings;
uint32_t gRankingRowCount = 0;
uint32_t gRankingPlayerPosition = 0;
uint32_t gRankTextFirst = UINT32_MAX;
uint16_t gRankingPlayerName[24]{};
uint32_t gRankingCursor = 0;
uint32_t gRankingMenuLabel = 0;
uint32_t gRankingTextBuffers = 0;
uint32_t gRankingWindowAddress = 0;
uint32_t gRankingBlankText = 0;
uint32_t gSelectedTownMenuTextId = 0;
bool gRankingOpening = false;
uint32_t gRankingWarmRow = 0;

/* the answers the story gets (flow.answer) */
enum Answer : int32_t { kAnswerTalk = 1, kAnswerConversation = 2, kAnswerMenuB = 3, kAnswerMenuC = 4, kAnswerMessageA = 5, kAnswerMenu8 = 8, kAnswerMenu9 = 9, kAnswerList = 0x14 };
constexpr int32_t kAnswerWalkExit = 0, kAnswerMapExit = 1, kAnswerRest = 11, kAnswerTravel = 21;

bool isMessageAnswer(int32_t answer) { return answer == 5 || answer == 4 || answer == 3 || answer == 2; }

uint32_t townMenuCursorIndex(SwapCtx &x) {
    const uint32_t menu = *view<uint32_t>(x, guest(x, kTownMenuStatePointer));
    return menu != 0 ? (uint32_t)*view<uint16_t>(x, menu) : 0xFFFFFFFFu;
}

bool isAcademicStatus(SwapCtx &x) {
    const FieldFlow &state = flow(x);
    return state.active != 0 && state.step == kStepMenuWait &&
        academy_rank::campaign_active() && townMenuCursorIndex(x) == kPdaStatusScreen;
}

bool updateAcademicStatus(SwapCtx &x, uint32_t pressed, uint32_t repeating) {
    if (!isAcademicStatus(x)) {
        gAcademicHistoryOpen = false;
        return false;
    }
    if (!gAcademicHistoryOpen) {
        if ((pressed & kPdaHistoryButton) == 0) return false;
        gAcademicHistoryOpen = true;
        gAcademicSelection = 0;
        gu::PlaySound(x, 25107);
        return true;
    }
    const uint32_t cancel = x.callNid(gu::nid::GetButtonMask, 1) & 0xFFFFu;
    if ((pressed & (cancel | kPdaHistoryButton)) != 0) {
        gAcademicHistoryOpen = false;
        gu::PlaySound(x, 25108);
    } else if (((pressed | repeating) & 0x10u) != 0 && gAcademicSelection > 0) {
        --gAcademicSelection;
        gu::PlaySound(x, 25106);
    } else if (((pressed | repeating) & 0x40u) != 0 && gAcademicSelection + 1 < academy_rank::kWrittenExamCount) {
        ++gAcademicSelection;
        gu::PlaySound(x, 25106);
    }
    return true;
}

void putAscii(uint16_t *out, const char *text, size_t capacity) {
    size_t i = 0;
    for (; text[i] != '\0' && i + 1 < capacity; ++i) out[i] = (uint8_t)text[i];
    out[i] = 0;
}

void traceTownMenuLabel(SwapCtx &x, uint32_t cursor, uint32_t textId, uint32_t address) {
    char units[128];
    size_t used = 0;
    if (address != 0) {
        const uint16_t *text = (const uint16_t *)x.mem(address);
        for (size_t i = 0; i < 16 && text[i] != 0 && used < sizeof(units); ++i) {
            const int written = snprintf(units + used, sizeof(units) - used, "%s%04x",
                                         i == 0 ? "" : ",", (unsigned)text[i]);
            if (written < 0 || (size_t)written >= sizeof(units) - used) break;
            used += (size_t)written;
        }
    }
    if (used == 0) snprintf(units, sizeof(units), "%s", address == 0 ? "<null>" : "<empty>");
    town_rank_trace("[town-rank] selected row label cursor=%u id=%u ptr=%08x utf16=%s",
                    cursor, textId, address, units);
}

void buildIslandStandings(SwapCtx &x) {
    using namespace academy_rank;
    const bool campaign = campaign_active();
    uint32_t day = 0;
    SwapCtx storyContext{};
    if (campaign && swap_module_ctx("libstory", x.c, storyContext))
        day = storyContext.callLocal(story::fn::CurrentDayOfYear);
    gIslandStandings = island_standings(x, day);
    gRankingRowCount = (uint32_t)gIslandStandings.size();
    gRankingPlayerPosition = 0;
    if (!campaign) return;
    for (uint32_t i = 0; i < gRankingRowCount; ++i) {
        if (gIslandStandings[i].character != kRankingPlayer) continue;
        gRankingPlayerPosition = i + 1;
        break;
    }

    const uint32_t address = x.callNid(gu::nid::GetPlayerName);
    const uint16_t *name = address != 0 ? view<uint16_t>(x, address) : nullptr;
    size_t length = 0;
    while (name && length < 12 && name[length] != 0) {
        gRankingPlayerName[length] = name[length];
        ++length;
    }
    const bool portuguese = mods_portuguese_active();
    const std::u16string_view label = length == 0
        ? (portuguese ? u"Voc\u00ea" : u"You")
        : (portuguese ? u" (Voc\u00ea)" : u" (You)");
    memcpy(gRankingPlayerName + length, label.data(), label.size() * sizeof(char16_t));
    gRankingPlayerName[length + label.size()] = 0;
    town_rank_trace("[town-rank] standings day=%u player=%u/%u points=%u",
                    day, gRankingPlayerPosition, gRankingRowCount, points());
}

const char *rankingTitle() { return mods_portuguese_active() ? "Ranking da Ilha" : "Island Ranking"; }

bool openRankingWindow(SwapCtx &x) {
    const uint32_t address = x.callLocal(fn::HeapAlloc, (uint32_t)sizeof(boot::WindowBlock));
    if (address == 0) {
        town_rank_trace("[town-rank] ERROR could not allocate ranking window");
        return false;
    }
    if (gRankingMenuLabel == 0) gRankingMenuLabel = x.callLocal(fn::HeapAlloc, 0x40);
    if (gRankingMenuLabel == 0) {
        x.callLocal(fn::HeapFree, address);
        town_rank_trace("[town-rank] ERROR could not allocate ranking title");
        return false;
    }
    if (gRankingBlankText == 0) gRankingBlankText = x.callLocal(fn::HeapAlloc, 0x40);
    if (gRankingBlankText == 0) {
        x.callLocal(fn::HeapFree, address);
        town_rank_trace("[town-rank] ERROR could not allocate blank PDA label");
        return false;
    }
    if (gRankingTextBuffers == 0) {
        gRankingTextBuffers = x.callLocal(fn::HeapAlloc, kRankingTextBufferSize * kRankingTextBufferCount);
        if (gRankingTextBuffers == 0) {
            x.callLocal(fn::HeapFree, address);
            town_rank_trace("[town-rank] ERROR could not allocate ranking text buffers");
            return false;
        }
    }
    putAscii((uint16_t *)x.mem(gRankingMenuLabel), rankingTitle(), 32);
    putAscii((uint16_t *)x.mem(gRankingBlankText), "", 32);
    memset(x.mem(address), 0, sizeof(boot::WindowBlock));
    boot::WindowBlock &panel = x.at<boot::WindowBlock>(address);
    panel.heap = x.callLocal(fn::HeapHandle);
    boot::WindowStyle &style = panel.style;
    style.visible = 1;
    style.frameKind = 2;
    style.titleVariant = 2;
    style.x = 16;
    style.y = 8;
    style.width = 270;
    style.height = 256;
    style.colour = 0xFFFFFFFFu;
    style.titleStrip = 1;
    style.hasTitleText = 1;
    style.title = gRankingMenuLabel;
    style.titleFontSize = 15;
    style.titleColour = 0xFFE8F5F6u;
    style.uiFlag4 = 1;
    style.textLeft = 8;
    style.textRight = 8;
    style.textTop = 28; /* leave room for the custom PDA-style title bar */
    style.textBottom = 4;
    style.openAnimation = 2;
    style.closeAnimation = 2;
    style.scaleX = 1.0f;
    style.scaleY = 1.0f;
    panel.flags = boot::kNoInput | boot::kCursorByCallback | boot::kNoConfirm | boot::kNoWrap;
    /* This block now supplies input and paging state only. The PDA draws the page. */
    panel.layoutFlags = 0x10;
    buildIslandStandings(x);
    gRankTextFirst = UINT32_MAX;
    panel.cellCount = (uint16_t)gRankingRowCount;
    panel.visibleCells = (uint8_t)kRankingPageSize;
    panel.cellMask = 0xFFFFFFFFu;
    panel.cellStrideX = 220;
    panel.cellStrideY = 24;
    panel.cellWidth = 238;
    panel.cellHeight = 22;
    panel.arrowDistance = 4;
    panel.cellCallback = guest(x, 0x091DBBB8u);
    x.callNid(gu::nid::LayoutWindow, address);
    gRankingWindowAddress = address;
    gRankingCursor = 0;
    gRankingWarmRow = 0;
    const bool portraits = allocateRankingPortraits(x);
    town_rank_trace("[town-rank] RANKING WINDOW OPEN native openAnimation=%u closeAnimation=%u portraitStorage=%u",
                    style.openAnimation, style.closeAnimation, (unsigned)portraits);
    return true;
}

void freeRankingWindow(SwapCtx &x) {
    if (gRankingWindowAddress == 0) return;
    freeRankingPortraits(x);
    x.callNid(gu::nid::ClearWindow, gRankingWindowAddress);
    x.callLocal(fn::HeapFree, gRankingWindowAddress);
    gRankingWindowAddress = 0;
}

void advanceRankingOpening(SwapCtx &x, FieldFlow &state) {
    const uint32_t menu = datum<uint32_t>(x, kTownMenuStatePointer);
    if (menu == 0 || x.at<uint16_t>(menu) != kPdaTopScreen ||
        (x.at<uint8_t>(menu + kPdaTransitionFlags) & 1) == 0) {
        gRankingOpening = false;
        freeRankingWindow(x);
        return;
    }
    if (x.at<uint8_t>(menu + kPdaTransitionFrame) < kPdaTransitionLength) {
        // Prepare one visible portrait per native transition update. The
        // remaining pages acquire their portraits as they come into view.
        if (gRankingWarmRow < std::min(kRankingPageSize, gRankingRowCount)) {
            const IslandStanding &standing = gIslandStandings[gRankingWarmRow++];
            rankingPortrait(x, standing.character, campaign_stats::female_protagonist());
        }
        x.callLocal(fn::TownMenuChoice);
        return;
    }

    // Let the native transition complete into its Status shell. Retain the
    // selected Ranking row for the native animation back to the main menu.
    uint8_t &selection = x.at<uint8_t>(menu + kPdaSelectedRow);
    const uint8_t previousSelection = selection;
    selection = (selection & 0xF0u) | kPdaStatusRow;
    x.callLocal(fn::TownMenuChoice);
    selection = previousSelection;
    gRankingOpening = false;
    if (x.at<uint16_t>(menu) == kPdaStatusScreen) {
        state.townMenuOpen = 1;
        state.step = kStepRanking;
        town_rank_trace("[town-rank] native ranking entrance completed");
    } else {
        freeRankingWindow(x);
    }
}

uint32_t rankingTextBuffer(uint32_t index) {
    return gRankingTextBuffers + index * kRankingTextBufferSize;
}

void setRankingText(SwapCtx &x, uint32_t index, const char *text) {
    uint16_t *wide = (uint16_t *)x.mem(rankingTextBuffer(index));
    memset(wide, 0, kRankingTextBufferSize);
    putAscii(wide, text, kRankingTextBufferSize / sizeof(uint16_t));
}

constexpr int32_t kRankingLeft = 40, kRankingWidth = 218;
constexpr int32_t kRankingTop = 25, kRankingStride = 24, kRankingRowHeight = 22;
constexpr int32_t kPortraitColumnWidth = 29, kPortraitDisplaySize = 18;
constexpr int32_t kRankNameX = 99, kRankNameWidth = 89, kRankBadgeX = 190;
constexpr int32_t kRankBadgeWidth = 38, kRankPointsRight = 252;
constexpr int32_t kRankingFooterY = 236, kFooterBadgeX = 103, kFooterBadgeWidth = 86;
constexpr int32_t kRankPointsWidth = kRankPointsRight - (kRankBadgeX + kRankBadgeWidth + 2);
constexpr int32_t kFooterPointsWidth = kRankPointsRight - (kFooterBadgeX + kFooterBadgeWidth + 2);
constexpr uint8_t kRankPointsFont = 11, kFooterPointsFont = 10;
constexpr uint32_t kFooterBadgeFont = 9;
constexpr uint32_t kNativePdaAtlas = 0x09993618;

struct DormBadge {
    const char *portugueseLabel;
    const char *englishLabel;
    uint32_t border;
    uint32_t fill;
    uint32_t text;
};
constexpr DormBadge kDormBadges[] = {
    {"Slifer", "Slifer", 0xFF81251Fu, 0xFFC42F28u, 0xFFFFFFFFu},
    {"Ra", "Ra", 0xFF705307u, 0xFFB58A13u, 0xFF191304u},
    {"Obelisco", "Obelisk", 0xFF123A78u, 0xFF2262B6u, 0xFFFFFFFFu},
    {"-", "-", 0xFF47687Au, 0xFFA6C3CEu, 0xFF0B3550u},
};

struct RankingRowLayout {
    uint32_t portrait;
    int32_t pointsX;
    int32_t badgeTextX;
    uint8_t nameSize;
    uint8_t pointsSize;
};
RankingRowLayout gRankingRows[kRankingPageSize]{};
int32_t gRankingFooterPointsX = 0;
int32_t gRankingFooterBadgeX = 0;
uint8_t gRankingFooterPointsSize = kFooterPointsFont;

int32_t measureRankingText(SwapCtx &x, uint32_t buffer, uint32_t size) {
    gu::SetFontSize(x, size, size);
    return (gu::TextWidth(x, buffer) + 63) / 64;
}

int32_t alignRankingPoints(SwapCtx &x, uint32_t buffer, int32_t width, uint8_t &size) {
    int32_t textWidth = measureRankingText(x, buffer, size);
    while (textWidth > width && size > 1) {
        --size;
        textWidth = measureRankingText(x, buffer, size);
    }
    return kRankPointsRight - textWidth;
}

uint8_t fitRankingName(SwapCtx &x, uint32_t buffer, int32_t width) {
    for (uint8_t size : {11, 10, 9}) {
        if (measureRankingText(x, buffer, size) <= width) return size;
    }
    auto *text = view<uint16_t>(x, buffer);
    size_t length = 0;
    while (text[length] != 0) ++length;
    while (length > 1) {
        text[--length] = 0;
        text[length - 1] = 0x2026;
        if (measureRankingText(x, buffer, 9) <= width) break;
    }
    return 9;
}

academy_rank::Promotion promotionAvailableToTravel(SwapCtx &x) {
    using namespace academy_rank;
    const auto promotion = available_promotion();
    if (promotion != Promotion::Obelisk) return promotion;

    // Scripted scenes such as the practical exam pin the story to one place.
    SwapCtx campaign{};
    if (!swap_module_ctx("libstory", x.c, campaign) || campaign.callLocal(story::fn::FieldStateMode) != 0)
        return Promotion::None;
    return promotion;
}

void refreshRankingPage(SwapCtx &x, uint32_t first) {
    if (gRankTextFirst == first) return;
    gRankTextFirst = first;
    const bool female = campaign_stats::female_protagonist();
    const bool portuguese = mods_portuguese_active();
    const uint32_t visible = std::min(kRankingPageSize, gRankingRowCount - std::min(first, gRankingRowCount));
    for (uint32_t row = 0; row < visible; ++row) {
        const uint32_t index = first + row;
        const uint32_t slot = row * kRankingRowBuffers;
        const IslandStanding &standing = gIslandStandings[index];
        const DormBadge &dorm = kDormBadges[(unsigned)standing.dorm];

        char number[8], points[16];
        snprintf(number, sizeof number, "%03u", index + 1);
        snprintf(points, sizeof points, "%u", standing.points);
        setRankingText(x, slot, number);
        setRankingText(x, slot + 2, portuguese ? dorm.portugueseLabel : dorm.englishLabel);
        setRankingText(x, slot + 3, points);
        if (standing.name) setRankingText(x, slot + 1, standing.name);
        else memcpy(x.mem(rankingTextBuffer(slot + 1)), gRankingPlayerName, sizeof gRankingPlayerName);

        RankingRowLayout &layout = gRankingRows[row];
        layout.portrait = rankingPortrait(x, standing.character, female);
        layout.nameSize = fitRankingName(x, rankingTextBuffer(slot + 1), kRankNameWidth);
        layout.badgeTextX = kRankBadgeX + (kRankBadgeWidth - measureRankingText(x, rankingTextBuffer(slot + 2), 8)) / 2;
        layout.pointsSize = kRankPointsFont;
        layout.pointsX = alignRankingPoints(x, rankingTextBuffer(slot + 3), kRankPointsWidth, layout.pointsSize);
    }
    setRankingText(x, kRankingHeaderBuffer, "PTS");
    if (!academy_rank::campaign_active()) return;

    char position[24], progress[32];
    const std::u16string_view player = portuguese ? u"Voc\u00ea" : u"You";
    uint16_t *footer = view<uint16_t>(x, rankingTextBuffer(kRankingFooterBuffer));
    memcpy(footer, player.data(), player.size() * sizeof(char16_t));
    snprintf(position, sizeof position, " #%03u", gRankingPlayerPosition);
    putAscii(footer + player.size(), position, 20);
    const bool ra = academy_rank::resides_at_ra(), obelisk = academy_rank::resides_at_obelisk();
    const char *dormName = portuguese
        ? (obelisk ? "Obelisco Azul" : ra ? "Ra Amarelo" : "Slifer Vermelho")
        : (obelisk ? "Obelisk Blue" : ra ? "Ra Yellow" : "Slifer Red");
    setRankingText(x, kRankingFooterBuffer + 1, dormName);

    const auto promotion = promotionAvailableToTravel(x);
    if (promotion != academy_rank::Promotion::None) {
        const bool toRa = promotion == academy_rank::Promotion::Ra;
        const char *offer = portuguese ? (toRa ? "Mudar p/ Ra" : "Mudar p/ Azul") : (toRa ? "Move to Ra" : "Move to Blue");
        snprintf(progress, sizeof progress, "%s", offer);
    } else if (obelisk)
        snprintf(progress, sizeof progress, "%u pts", academy_rank::points());
    else
        snprintf(progress, sizeof progress, "%u/%u pts", academy_rank::points(),
                 ra ? academy_rank::kObeliskThreshold : academy_rank::kRaThreshold);
    setRankingText(x, kRankingFooterBuffer + 2, progress);
    gRankingFooterBadgeX = kFooterBadgeX + (kFooterBadgeWidth -
        measureRankingText(x, rankingTextBuffer(kRankingFooterBuffer + 1), kFooterBadgeFont)) / 2;
    gRankingFooterPointsSize = kFooterPointsFont;
    gRankingFooterPointsX = alignRankingPoints(x, rankingTextBuffer(kRankingFooterBuffer + 2),
                                             kFooterPointsWidth, gRankingFooterPointsSize);
}

uint32_t rankingNativeColour(uint32_t argb) {
    return (argb & 0xFF00FF00u) | ((argb & 0x00FF0000u) >> 16) | ((argb & 0x000000FFu) << 16);
}

uint32_t fadeUiColour(uint32_t colour, uint32_t opacity);

void drawRankingText(SwapCtx &x, int32_t px, int32_t py, int32_t width, uint32_t colour,
                     uint32_t fade, uint32_t text, uint32_t fontSize) {
    gu::SetFontSize(x, fontSize, fontSize);
    gu::SetTextColor(x, rankingNativeColour(fadeUiColour(colour, fade)));
    gu::DrawText(x, px * 64, py * 64, width * 64, text);
}

void rankingSprite(SwapCtx &x, uint32_t &list, int32_t px, int32_t py, int32_t width, int32_t height,
                   int32_t u, int32_t v, int32_t sourceWidth, int32_t sourceHeight) {
    list = gu::SetSpriteSize(x, list, sourceWidth, sourceHeight, width, height);
    list = gu::DrawSprite(x, list, px, py, 0, u, v, 0, 0);
}

void drawPdaCell(SwapCtx &x, uint32_t &list, int32_t px, int32_t py, int32_t width,
                 int32_t u, int32_t sourceWidth, int32_t height = kRankingRowHeight) {
    constexpr int32_t edge = 4, atlasY = 16, sourceHeight = 29;
    rankingSprite(x, list, px, py, edge, height, u, atlasY, edge, sourceHeight);
    rankingSprite(x, list, px + edge, py, width - 2 * edge, height,
                  u + edge, atlasY, sourceWidth - 2 * edge, sourceHeight);
    rankingSprite(x, list, px + width - edge, py, edge, height,
                  u + sourceWidth - edge, atlasY, edge, sourceHeight);
}

void drawPdaSelection(SwapCtx &x, uint32_t &list, int32_t px, int32_t py,
                      int32_t width = kRankingWidth, int32_t height = kRankingRowHeight) {
    // The selection frame in pda_pack01.gim, sliced around its transparent centre.
    constexpr int32_t srcX[] = {199, 203, 210}, srcY[] = {16, 20, 27};
    constexpr int32_t srcSize[] = {4, 7, 4};
    const int32_t dstX[] = {0, 4, width - 4}, dstY[] = {0, 4, height - 4};
    const int32_t dstW[] = {4, width - 8, 4}, dstH[] = {4, height - 8, 4};
    for (int32_t y = 0; y < 3; ++y) {
        for (int32_t col = 0; col < 3; ++col) {
            if (y == 1 && col == 1) continue;
            rankingSprite(x, list, px + dstX[col], py + dstY[y], dstW[col], dstH[y],
                          srcX[col], srcY[y], srcSize[col], srcSize[y]);
        }
    }
}

void writePdaText(SwapCtx &x, uint32_t address, std::u16string_view text) {
    auto *buffer = view<char16_t>(x, address);
    memcpy(buffer, text.data(), text.size() * sizeof(char16_t));
    buffer[text.size()] = 0;
}

void drawAcademicText(SwapCtx &x, uint32_t buffer, int32_t left, int32_t y, int32_t width,
                      std::u16string_view text, uint32_t size, uint32_t colour, bool alignRight = false) {
    writePdaText(x, buffer, text);
    if (alignRight) left += width - measureRankingText(x, buffer, size);
    drawRankingText(x, left, y, width, colour, 255, buffer, size);
}

constexpr int32_t kStatusPanelWidth = 215;
constexpr uint32_t kStatusInk = 0xFF0B2743u;

void rankingRect(SwapCtx &x, uint32_t &list, int32_t px, int32_t py, int32_t width, int32_t height) {
    rankingSprite(x, list, px, py, width, height, 0, 0, 1, 1);
}

void fillPdaPixels(SwapCtx &x, uint32_t &list, uint32_t colour, int32_t px, int32_t py, int32_t width, int32_t height) {
    list = gu::SetColor(x, list, rankingNativeColour(colour));
    rankingRect(x, list, px, py, width, height);
}

void drawExamCheck(SwapCtx &x, uint32_t &list, int32_t px, int32_t py, uint32_t colour) {
    list = gu::SetColor(x, list, rankingNativeColour(colour));
    rankingRect(x, list, px, py + 2, 2, 2);
    rankingRect(x, list, px + 2, py + 3, 2, 2);
    rankingRect(x, list, px + 3, py + 2, 2, 2);
    rankingRect(x, list, px + 4, py + 1, 2, 2);
    rankingRect(x, list, px + 5, py, 2, 2);
}

void drawExamSheet(SwapCtx &x, uint32_t &list, int32_t px, int32_t py, bool heading) {
    fillPdaPixels(x, list, 0xFF12304Au, px, py, 16, 20);
    fillPdaPixels(x, list, 0xFFD3E4EBu, px + 1, py + 1, 14, 18);
    fillPdaPixels(x, list, 0xFFFFFBEEu, px + 2, py + 2, 12, 16);
    fillPdaPixels(x, list, 0xFF91A8B9u, px + 11, py + 1, 4, 4);
    list = gu::SetColor(x, list, rankingNativeColour(0xFF657B87u));
    for (int32_t line = 5; line <= 14; line += 3) rankingRect(x, list, px + 3, py + line, 7, 1);
    if (heading) {
        drawExamCheck(x, list, px + 8, py + 5, 0xFFD23742u);
        drawExamCheck(x, list, px + 8, py + 11, 0xFFD23742u);
    } else {
        drawExamCheck(x, list, px + 8, py + 12, 0xFF258A48u);
    }
}

void drawExamScoreMeter(SwapCtx &x, uint32_t &list, int32_t px, int32_t py, int best) {
    constexpr int32_t width = 13, stride = 15;
    for (int32_t i = 0; i < (int32_t)academy_rank::kExamQuestions; ++i) {
        const int32_t left = px + i * stride;
        const bool filled = i < best;
        fillPdaPixels(x, list, 0xFF294C65u, left, py, width, width);
        fillPdaPixels(x, list, filled ? 0xFFB17A12u : 0xFF638BA5u, left + 1, py + 1, width - 2, width - 2);
        fillPdaPixels(x, list, filled ? 0xFFFFCD36u : 0xFF9DBBD0u, left + 2, py + 2, width - 4, width - 5);
        fillPdaPixels(x, list, filled ? 0xFFFFED91u : 0xFFC2D9E7u, left + 2, py + 2, width - 4, 2);
    }
}

void drawPdaButtonBadge(SwapCtx &x, uint32_t &list, int32_t px, int32_t py) {
    fillPdaPixels(x, list, 0xFF536F83u, px + 3, py, 10, 16);
    rankingRect(x, list, px, py + 3, 16, 10);
    fillPdaPixels(x, list, 0xFF152C41u, px + 3, py + 1, 10, 14);
    rankingRect(x, list, px + 1, py + 3, 14, 10);
}

uint32_t drawAcademicHistory(SwapCtx &x, uint32_t list, int32_t x0, int32_t y0, uint32_t atlas, bool portuguese) {
    using namespace academy_rank;
    constexpr int32_t categoryY = 24, firstRowY = 64, stride = 34, rowHeight = 28;
    constexpr int32_t summaryY = 179, summaryHeight = 40, returnY = 230;
    constexpr int32_t iconWellWidth = 34, labelInset = 42, rightInset = 10;
    constexpr int32_t textWidth = kStatusPanelWidth - labelInset - rightInset;
    constexpr std::u16string_view datesBr[kWrittenExamCount] = {u"17 de maio", u"6 de junho", u"6 de julho"};
    constexpr std::u16string_view datesEn[kWrittenExamCount] = {u"17 May", u"6 June", u"6 July"};
    const FieldArguments &calendar = fieldArguments(x);
    const int32_t month = calendar.month ? *view<int32_t>(x, calendar.month) : 0;
    const int32_t day = calendar.day ? *view<int32_t>(x, calendar.day) : 0;
    const uint32_t cancel = x.callNid(gu::nid::GetButtonMask, 1) & 0xFFFFu;
    const int best = best_written_exam();
    int scores[kWrittenExamCount]{};
    list = gu::BindTexture(x, list, atlas);
    list = gu::SetColor(x, list, 0xFFFFFFFFu);
    drawPdaCell(x, list, x0, y0 + categoryY, iconWellWidth, 71, 34, rowHeight);
    drawPdaCell(x, list, x0 + iconWellWidth, y0 + categoryY, kStatusPanelWidth - iconWellWidth, 106, 27, rowHeight);
    for (size_t i = 0; i < kWrittenExamCount; ++i) {
        const int32_t rowY = y0 + firstRowY + (int32_t)i * stride;
        const bool selected = i == gAcademicSelection;
        scores[i] = written_exam_score(i);
        drawPdaCell(x, list, x0, rowY, kStatusPanelWidth, selected ? 170 : 106, 27, rowHeight);
        if (selected) drawPdaSelection(x, list, x0, rowY, kStatusPanelWidth, rowHeight);
        // The Agenda icon uses the first calendar frame in pda_pack01.gim.
        if (scores[i] < 0) rankingSprite(x, list, x0 + 9, rowY + 4, 19, 20, 370, 24, 20, 23);
    }
    drawPdaCell(x, list, x0, y0 + summaryY, iconWellWidth, 170, 27, summaryHeight);
    drawPdaCell(x, list, x0 + iconWellWidth, y0 + summaryY, kStatusPanelWidth - iconWellWidth, 106, 27, summaryHeight);
    // Use the same trophy tile as the native win counter in Status.
    rankingSprite(x, list, x0 + 6, y0 + summaryY + 9, 22, 22, 172, 68, 14, 13);
    drawPdaCell(x, list, x0, y0 + returnY, kStatusPanelWidth, 106, 27);

    list = gu::DisableState(x, list, gu::kTexture2D);
    drawExamSheet(x, list, x0 + 9, y0 + categoryY + 4, true);
    for (size_t i = 0; i < kWrittenExamCount; ++i) {
        if (scores[i] >= 0) drawExamSheet(x, list, x0 + 9, y0 + firstRowY + (int32_t)i * stride + 4, false);
    }
    drawExamScoreMeter(x, list, x0 + labelInset, y0 + summaryY + 22, best);
    fillPdaPixels(x, list, 0xFF729DB6u, x0 + 160, y0 + summaryY + 7, 1, summaryHeight - 14);
    drawPdaButtonBadge(x, list, x0 + 10, y0 + returnY + 3);
    list = gu::SetColor(x, list, 0xFFFFFFFFu);
    list = gu::EnableState(x, list, gu::kTexture2D);

    GuestStack text(x, 96);
    const uint32_t buffer = text.addr();
    const int32_t labelX = x0 + labelInset;
    gu::BeginText(x, list);
    drawAcademicText(x, buffer, labelX, y0 + categoryY + 5, textWidth,
                     portuguese ? u"Provas escritas" : u"Written exams", 13, kStatusInk);
    for (size_t i = 0; i < kWrittenExamCount; ++i) {
        const int32_t textY = y0 + firstRowY + (int32_t)i * stride + 5;
        const uint32_t colour = i == gAcademicSelection ? 0xFFF4FBFFu : kStatusInk;
        const int score = scores[i];
        const ExamDate date = kWrittenExamDates[i];
        const bool past = month > date.month || (month == date.month && day > date.day);
        const char16_t grade[] = {(char16_t)(u'0' + score), u'/', u'0' + kExamQuestions, 0};
        const std::u16string_view missing = past ? (portuguese ? u"Sem registro" : u"No record")
                                                 : (portuguese ? u"Pendente" : u"Pending");
        drawAcademicText(x, buffer, labelX, textY, textWidth, portuguese ? datesBr[i] : datesEn[i], 13, colour);
        drawAcademicText(x, buffer, labelX, textY, textWidth,
                         score >= 0 ? std::u16string_view(grade) : missing, 12, colour, true);
    }
    const char16_t bestGrade[] = {(char16_t)(u'0' + best), u'/', u'0' + kExamQuestions, 0};
    drawAcademicText(x, buffer, labelX, y0 + summaryY + 4, textWidth,
                     portuguese ? u"Melhor nota" : u"Best score", 13, kStatusInk);
    drawAcademicText(x, buffer, x0 + 165, y0 + summaryY + 10, kStatusPanelWidth - 165 - rightInset,
                     best >= 0 ? bestGrade : u"\u2014", 15, kStatusInk, true);
    const bool circleBack = (cancel & 0x2000u) != 0;
    drawAcademicText(x, buffer, x0 + 13, y0 + returnY + 4, 13,
                     circleBack ? u"\u25CB" : u"\u00D7", 10, 0xFFF4FBFFu);
    drawAcademicText(x, buffer, x0 + 33, y0 + returnY + 4, textWidth,
                     portuguese ? u"Voltar ao Status" : u"Back to Status", 11, kStatusInk);
    return gu::EndText(x);
}

// DrawTownMenu already supplies the frame, background and title strip.
constexpr uint32_t kNativePdaStatusContent = offsetOf(0x091E0E40);
constexpr uint32_t kNativePdaTitle = offsetOf(0x091E091C);

void swap_PdaStatusContent(SwapCtx &x) {
    if (flow(x).active != 0 && flow(x).step == kStepRanking) {
        // The PDA renders its own frame and title strip. The ranking content
        // is rendered in the field's ranking pass after the native shell.
        x.ret(x.arg(0));
        return;
    }
    const uint32_t atlas = datum<uint32_t>(x, kNativePdaAtlas);
    if (!isAcademicStatus(x) || atlas == 0) {
        hook_call_original(x.c, x.addr(kNativePdaStatusContent));
        return;
    }
    const int32_t left = (int32_t)x.arg(1) + 3, top = (int32_t)x.arg(2);
    const bool portuguese = mods_portuguese_active();
    if (gAcademicHistoryOpen) {
        x.ret(drawAcademicHistory(x, x.arg(0), left, top, atlas, portuguese));
        return;
    }

    hook_call_original(x.c, x.addr(kNativePdaStatusContent));
    uint32_t list = x.c->r[2];
    list = gu::BindTexture(x, list, atlas);
    list = gu::SetColor(x, list, 0xFFFFFFFFu);
    drawPdaCell(x, list, left, top + 232, kStatusPanelWidth, 106, 27);
    GuestStack hint(x, 96);
    gu::BeginText(x, list);
    drawAcademicText(x, hint.addr(), left + 10, top + 236, kStatusPanelWidth - 20,
                     portuguese ? u"R   Hist\u00f3rico acad\u00eamico" : u"R   Academic history", 11, kStatusInk);
    x.ret(gu::EndText(x));
}
SwapReg reg_PdaStatusContent({"libfield.PdaStatusContent", MODULE, kNativePdaStatusContent, swap_PdaStatusContent});

void swap_PdaTitle(SwapCtx &x) {
    if (gAcademicHistoryOpen && isAcademicStatus(x)) {
        GuestStack title(x, 64);
        writePdaText(x, title.addr(), mods_portuguese_active() ? u"Hist\u00f3rico acad\u00eamico" : u"Academic history");
        x.c->r[7] = title.addr();
        hook_call_original(x.c, x.addr(kNativePdaTitle));
        return;
    }
    hook_call_original(x.c, x.addr(kNativePdaTitle));
}
SwapReg reg_PdaTitle({"libfield.PdaTitle", MODULE, kNativePdaTitle, swap_PdaTitle});

void drawRankingBadge(SwapCtx &x, uint32_t &list, int32_t px, int32_t py, int32_t width,
                      const DormBadge &badge, uint32_t opacity) {
    list = gu::SetColor(x, list, rankingNativeColour(fadeUiColour(badge.border, opacity)));
    rankingRect(x, list, px, py + 1, width, 11);
    list = gu::SetColor(x, list, rankingNativeColour(fadeUiColour(badge.fill, opacity)));
    rankingRect(x, list, px + 1, py + 2, width - 2, 9);
}

void drawRankingSilhouette(SwapCtx &x, uint32_t &list, int32_t px, int32_t py) {
    rankingRect(x, list, px + 6, py + 2, 6, 1);
    rankingRect(x, list, px + 5, py + 3, 8, 7);
    rankingRect(x, list, px + 7, py + 10, 4, 2);
    rankingRect(x, list, px + 4, py + 12, 10, 2);
    rankingRect(x, list, px + 2, py + 14, 14, 3);
}

void drawRankingIndicator(SwapCtx &x, uint32_t &list, int32_t centre, int32_t y, bool down) {
    for (int32_t line = 0; line < 5; ++line) {
        const int32_t half = down ? 5 - line : line + 1;
        rankingRect(x, list, centre - half, y + line, 2 * half, 1);
    }
}

/* The PDA's shell still comes from DrawTownMenu. Only its page content is drawn here. */
void drawRankingRows(SwapCtx &x) {
    if (gRankingWindowAddress == 0 || gRankingTextBuffers == 0) return;
    const boot::WindowBlock &window = x.at<boot::WindowBlock>(gRankingWindowAddress);
    const uint32_t first = std::min<uint32_t>(window.firstCell, gRankingRowCount);
    const uint32_t visible = std::min(kRankingPageSize, gRankingRowCount - first);
    const uint32_t selected = window.selection & 0x1Fu;
    const bool campaign = academy_rank::campaign_active();
    constexpr uint32_t fade = 255;
    constexpr int32_t left = kRankingLeft;
    const uint32_t atlas = datum<uint32_t>(x, kNativePdaAtlas);

    const uint32_t oldUiFlag4 = gu::GetUiFlag4(x);
    const uint32_t oldWideScreenFlag = gu::GetWideScreenFlag(x);
    gu::SetUiFlag4(x, true);
    gu::SetWideScreenFlag(x, 0);
    refreshRankingPage(x, first);

    uint32_t list = gu::BeginList(x, 3, 0);
    list = gu::DisableState(x, list, gu::kDepthTest);
    list = gu::SetBlend(x, list, 0, 2, 3, 0, 0);
    list = gu::EnableState(x, list, gu::kBlend);
    list = gu::EnableState(x, list, gu::kTexture2D);
    list = gu::SetTextureFunction(x, list, 0, 1);
    list = gu::SetTextureFilter(x, list, 0, 0);
    list = gu::SetColor(x, list, fadeUiColour(0xFFFFFFFFu, fade));

    if (atlas != 0) {
        list = gu::BindTexture(x, list, atlas);
        for (uint32_t row = 0; row < visible; ++row) {
            const int32_t y = kRankingTop + (int32_t)row * kRankingStride;
            const bool highlight = row == selected;
            drawPdaCell(x, list, left, y, kPortraitColumnWidth, highlight ? 136 : 71, 34);
            drawPdaCell(x, list, left + kPortraitColumnWidth, y, kRankingWidth - kPortraitColumnWidth,
                             highlight ? 170 : 106, 27);
            if (highlight) drawPdaSelection(x, list, left, y);
        }
        if (campaign) drawPdaCell(x, list, left, kRankingFooterY, kRankingWidth, 106, 27);
    }

    constexpr int32_t portraitInset = 5;
    for (uint32_t row = 0; row < visible; ++row) {
        const uint32_t portrait = gRankingRows[row].portrait;
        if (portrait == 0) continue;
        list = gu::BindTexture(x, list, portrait);
        // The original uses the top-left 40x40 part of its 64x64 GIM.
        rankingSprite(x, list, left + portraitInset, kRankingTop + 2 + (int32_t)row * kRankingStride,
                      kPortraitDisplaySize, kPortraitDisplaySize, 0, 0, 40, 40);
    }

    list = gu::DisableState(x, list, gu::kTexture2D);
    for (uint32_t row = 0; row < visible; ++row) {
        const int32_t y = kRankingTop + (int32_t)row * kRankingStride;
        if (gRankingRows[row].portrait == 0) {
            list = gu::SetColor(x, list, rankingNativeColour(fadeUiColour(0xFF07354Eu, fade)));
            drawRankingSilhouette(x, list, left + portraitInset, y + 2);
        }
        const IslandStanding &standing = gIslandStandings[first + row];
        drawRankingBadge(x, list, kRankBadgeX, y + 4, kRankBadgeWidth, kDormBadges[(unsigned)standing.dorm], fade);
    }
    if (campaign) {
        const unsigned dorm = academy_rank::resides_at_obelisk() ? 2 : academy_rank::resides_at_ra() ? 1 : 0;
        drawRankingBadge(x, list, kFooterBadgeX, kRankingFooterY + 4, kFooterBadgeWidth, kDormBadges[dorm], fade);
    }
    list = gu::SetColor(x, list, rankingNativeColour(fadeUiColour(0xFF0B3550u, fade)));
    if (window.firstCell > 0) drawRankingIndicator(x, list, left + 8, 224, false);
    if (first + visible < gRankingRowCount) drawRankingIndicator(x, list, left + kRankingWidth / 2, 224, true);
    list = gu::EnableState(x, list, gu::kTexture2D);
    list = gu::EnableState(x, list, gu::kDepthTest);

    gu::BeginText(x, list);
    drawRankingText(x, 40, 4, 180, 0xFFF4FBFFu, fade, gRankingMenuLabel, 16);
    drawRankingText(x, 232, 6, 25, 0xFFF4FBFFu, fade, rankingTextBuffer(kRankingHeaderBuffer), 11);
    for (uint32_t row = 0; row < visible; ++row) {
        const uint32_t slot = row * kRankingRowBuffers;
        const int32_t y = kRankingTop + (int32_t)row * kRankingStride;
        const RankingRowLayout &layout = gRankingRows[row];
        const uint32_t colour = row == selected ? 0xFFF4FBFFu : 0xFF0B2743u;
        const IslandStanding &standing = gIslandStandings[first + row];
        drawRankingText(x, 76, y + 4, 22, colour, fade, rankingTextBuffer(slot), 11);
        drawRankingText(x, kRankNameX, y + 4, kRankNameWidth, colour, fade, rankingTextBuffer(slot + 1), layout.nameSize);
        drawRankingText(x, layout.badgeTextX, y + 6, kRankBadgeWidth,
                        kDormBadges[(unsigned)standing.dorm].text, fade, rankingTextBuffer(slot + 2), 8);
        drawRankingText(x, layout.pointsX, y + 4 + (kRankPointsFont - layout.pointsSize) / 2,
                        kRankPointsWidth, colour, fade, rankingTextBuffer(slot + 3), layout.pointsSize);
    }
    if (campaign) {
        const uint32_t footerText = kRankingFooterBuffer;
        const unsigned dorm = academy_rank::resides_at_obelisk() ? 2 : academy_rank::resides_at_ra() ? 1 : 0;
        drawRankingText(x, 47, kRankingFooterY + 5, 55, 0xFF0B2743u, fade, rankingTextBuffer(footerText), 10);
        drawRankingText(x, gRankingFooterBadgeX, kRankingFooterY + 6, kFooterBadgeWidth,
                        kDormBadges[dorm].text, fade, rankingTextBuffer(footerText + 1), kFooterBadgeFont);
        drawRankingText(x, gRankingFooterPointsX,
                        kRankingFooterY + 5 + (kFooterPointsFont - gRankingFooterPointsSize) / 2,
                        kFooterPointsWidth, 0xFF0B2743u, fade, rankingTextBuffer(footerText + 2), gRankingFooterPointsSize);
    }
    list = gu::EndText(x);
    gu::SetUiFlag4(x, oldUiFlag4 != 0);
    gu::SetWideScreenFlag(x, oldWideScreenFlag);
    gu::EndList(x, list);
}

uint32_t fadeUiColour(uint32_t colour, uint32_t opacity) {
    const uint32_t alpha = ((colour >> 24) * opacity) / 255;
    return (colour & 0x00FFFFFFu) | (alpha << 24);
}

uint32_t systemText(SwapCtx &x, uint32_t number) { return x.callNid(ehsys::nid::GetText, x.callLocal(fn::SystemSprite, kSystemSpriteTexts), number); }

/* End Game uses text ID 55. The native list requests it for both the
   unselected row and the currently selected row. */
void swap_TownMenuText(SwapCtx &x) {
    FieldFlow &state = flow(x);
    const uint32_t archive = x.arg(0);
    const uint32_t textId = x.arg(1);
    const uint32_t caller = x.c->r[31];
    if (state.active != 0 && state.step == kStepRanking && gRankingBlankText != 0) {
        x.ret(gRankingBlankText);
        return;
    }
    static const bool trace = getenv("TF_TOWN_MENU_TRACE") != nullptr;
    static uint32_t tracedSelectedCursor = 0xFFFFFFFFu;
    static uint32_t tracedSelectedTextId = 0xFFFFFFFFu;
    bool traceSelectedLabel = false;
    uint32_t selectedCursor = 0xFFFFFFFFu;
    if (caller == 0x091E0CDCu && state.active != 0 && state.step == kStepMenuWait) {
        const uint32_t cursor = townMenuCursorIndex(x);
        selectedCursor = cursor;
        gSelectedTownMenuTextId = textId;
        if (trace && (cursor != tracedSelectedCursor || textId != tracedSelectedTextId)) {
            town_rank_trace("[town-rank] selected row text cursor=%u id=%u caller=%08x",
                            cursor, textId, caller);
            traceSelectedLabel = true;
            tracedSelectedCursor = cursor;
            tracedSelectedTextId = textId;
        }
    }
    const bool nativeEndGameLabel = textId == 55 &&
        (caller == 0x091E0D40u || caller == 0x091E0CDCu);
    const bool replace = state.active != 0 &&
        state.step == kStepMenuWait && nativeEndGameLabel;
    static unsigned textTraceCount;
    const bool log = trace && state.active != 0 && state.step == kStepMenuWait && textTraceCount++ < 64;
    if (!replace) {
        /* TownMenuText is an import stub. Re-enter the import dispatcher with
           this hook chain skipped instead of calling GetText by NID (which
           would route back into this same hook). */
        const bool called = hook_call_original(x.c, x.addr(fn::TownMenuText));
        if (called && traceSelectedLabel) traceTownMenuLabel(x, selectedCursor, textId, x.c->r[2]);
        if (log) town_rank_trace("[town-rank] native text id=%u caller=%08x original active=%d step=%d archive=%08x result=%08x dispatched=%d",
                                 textId, caller, state.active, state.step, archive, x.c->r[2], called ? 1 : 0);
        if (!called) x.ret(0);
        return;
    }

    uint32_t &replacement = gRankingMenuLabel;
    const char *replacementText = rankingTitle();
    if (replacement == 0) replacement = x.callLocal(fn::HeapAlloc, 0x40);
    if (replacement != 0) {
        putAscii((uint16_t *)x.mem(replacement), replacementText, 32);
        x.ret(replacement);
        if (log) town_rank_trace("[town-rank] native text id=%u caller=%08x replaced active=%d step=%d archive=%08x result=%08x text=\"%s\"",
                                 textId, caller, state.active, state.step, archive, replacement, replacementText);
    } else {
        const bool called = hook_call_original(x.c, x.addr(fn::TownMenuText));
        if (log) town_rank_trace("[town-rank] native text id=%u caller=%08x allocation-failed original result=%08x dispatched=%d",
                                 textId, caller, x.c->r[2], called ? 1 : 0);
        if (!called) x.ret(0);
    }
}
SwapReg reg_TownMenuText({"libfield.TownMenuText", MODULE, fn::TownMenuText, swap_TownMenuText});

/* ---- FUN_091d173c(arguments): the story hands the field its arguments (the clock's numbers, the callbacks); the field asks for the system sprites ---- */
void swap_AcceptArguments(SwapCtx &x) {
    flow(x).argumentsPending = 1;
    memcpy(x.mem(guest(x, kFieldArguments)), x.mem(x.arg(0)), sizeof(FieldArguments));
    memcpy(x.mem(guest(x, 0x09996FA8)), x.mem(x.arg(0) + 0x30), 0x10);
    x.callLocal(fn::RequestResource, 0, guest(x, 0x091D211C), 0);
}
SwapReg reg_AcceptArguments({"libfield.AcceptArguments", MODULE, offsetOf(0x091D173C), swap_AcceptArguments});

/* ---- FUN_091d211c(archive): the system sprites are loaded: gives the DP counter and the message box theirs and opens the town menu on the full map ---- */
void swap_OnSystemSprites(SwapCtx &x) {
    FieldFlow &state = flow(x);
    state.systemArchive = x.arg(0);
    if (state.systemArchive == 0) return;
    const uint32_t messageSprite = x.callLocal(fn::SystemSprite, 0);
    const uint32_t dpSprite = x.callLocal(fn::SystemSprite, 2);
    x.callLocal(fn::SetDpTexture, dpSprite);
    x.callLocal(fn::SetMessageSprite, messageSprite);
    x.callLocal(fn::PreparePanel);
    const bool town = state.arguments.flag == 1;
    gSelectedTownMenuTextId = 0;
    if (town) {
        x.callLocal(fn::OpenTownMenu, x.callLocal(fn::HeapHandle), *view<uint32_t>(x, state.systemArchive), 1);
        town_rank_trace("[town-rank] PDA OPEN source=system-sprites cursor=%u step=%d", townMenuCursorIndex(x), state.step);
    }
    state.townMenuOpen = town ? 1 : 0;
    state.argumentsPending = 0;
}
SwapReg reg_OnSystemSprites({"libfield.OnSystemSprites", MODULE, offsetOf(0x091D211C), swap_OnSystemSprites});

void travelWithinRa(FieldFlow &state, academy_rank::RaDestination destination) {
    academy_rank::set_ra_destination(destination);
    state.answer = kAnswerTravel;
    state.travelDestination = academy_rank::kRaMapChoice;
    state.step = kStepAnswer;
}

bool prepareFieldDialogue(SwapCtx &x, std::u16string_view line, std::u16string_view speaker) {
    const uint32_t textBytes = (uint32_t)((line.size() + 1) * sizeof(char16_t));
    const uint32_t speakerBytes = (uint32_t)((speaker.size() + 1) * sizeof(char16_t));
    gFieldDialogueText = x.callLocal(fn::HeapAlloc, textBytes + speakerBytes);
    if (gFieldDialogueText == 0) return false;
    gFieldDialogueSpeaker = gFieldDialogueText + textBytes;
    memcpy(x.mem(gFieldDialogueText), line.data(), textBytes - sizeof(char16_t));
    memcpy(x.mem(gFieldDialogueSpeaker), speaker.data(), speakerBytes - sizeof(char16_t));
    x.at<char16_t>(gFieldDialogueText + textBytes - sizeof(char16_t)) = 0;
    x.at<char16_t>(gFieldDialogueSpeaker + speakerBytes - sizeof(char16_t)) = 0;
    return true;
}

void openFieldDialogue(SwapCtx &x, FieldFlow &state) {
    x.callLocal(fn::SetMessageMode, 1);
    x.callLocal(fn::StartMessage, gFieldDialogueText, gFieldDialogueSpeaker);
    state.step = kStepFieldDialogue;
}

enum class LumeSpeaker { Player, Lume, System };
enum class LumeCue { None, Reveal, Reward };

struct LumePage {
    LumeSpeaker speaker;
    const char16_t *portuguese;
    const char16_t *english;
    LumeCue cue = LumeCue::None;
};

constexpr LumePage kLumeDiscoveryPages[] = {
    {LumeSpeaker::Player, u"Ué? Tem uma carta aqui.\nSerá que caiu do meu baralho?",
                          u"Huh? There's a card here.\nDid it fall out of my deck?"},
    {LumeSpeaker::Player, u"\"Lume, o Dragão de Giz\"...\nNunca vi essa carta.",
                          u"\"Lume, the Chalk Dragon\"...\nI've never seen this card before."},
    {LumeSpeaker::Lume, u"Com licença! Dá pra abaixar a carta?\nVocê tá tapando a minha visão.",
                        u"Excuse me! Could you lower the card?\nI can't see a thing.", LumeCue::Reveal},
    {LumeSpeaker::Player, u"...Você acabou de sair daqui?",
                          u"...Did you just come out of this card?"},
    {LumeSpeaker::Lume, u"Saí. E você consegue me ouvir mesmo?",
                        u"I did. Wait, you can actually hear me?"},
    {LumeSpeaker::Player, u"Consigo. Ou eu já dormi\ne tô sonhando.",
                          u"I can. Unless I fell asleep\nand I'm dreaming."},
    {LumeSpeaker::Lume, u"Se estiver sonhando, já vou avisando\nque eu não sei como te acordar.",
                        u"If you're dreaming, I should warn you:\nI don't know how to wake you up."},
    {LumeSpeaker::Player, u"Então é você mesmo.\nComo foi parar no meu quarto?",
                          u"So it really is you.\nHow did you get into my room?"},
    {LumeSpeaker::Lume, u"Não lembro. Só sei que, quando abri os\nolhos, tava olhando pra parte de baixo\nda sua cama.",
                        u"I don't remember. When I opened my eyes,\nI was staring at the underside\nof your bed."},
    {LumeSpeaker::Lume, u"Fechei de novo. A vista era péssima.",
                        u"I closed them again. The view was awful."},
    {LumeSpeaker::Player, u"Bom, agora você tá livre.\nTem algum lugar pra ir?",
                          u"Well, you're free now.\nDo you have somewhere to go?"},
    {LumeSpeaker::Lume, u"Posso ficar por aqui? Quero ver um\nduelo de perto. Faz tempo que ninguém\nleva a minha carta pra um.",
                        u"Can I stick around? I want to see\na duel up close. It's been a while\nsince anyone took my card to one."},
    {LumeSpeaker::Player, u"Pode. Amanhã você vem comigo.",
                          u"Sure. Come with me tomorrow."},
    {LumeSpeaker::Lume, u"Fechado. E se alguém armar uma\narmadilha pra destruir seus monstros,\nposso dar uma mão. Quer dizer... uma asa.",
                        u"Deal. And if someone sets a Trap to\ndestroy your monsters, I can lend\na hand. Or a wing, I guess."},
    {LumeSpeaker::System, u"Você recebeu Lume, o Dragão de Giz.",
                          u"You received Lume, the Chalk Dragon.", LumeCue::Reward},
    {LumeSpeaker::Player, u"Certo, parceiro. Agora eu preciso dormir.",
                          u"All right, partner. Now I need to sleep."},
    {LumeSpeaker::Lume, u"Tá bom. Mas amanhã você me mostra\nonde toma café, né? Eu senti cheiro\nde pão no corredor e nem consegui espiar.",
                        u"Okay. But show me where you eat\nbreakfast tomorrow? I smelled bread\nin the hall and never got a peek."},
    {LumeSpeaker::Player, u"Você come pão?",
                          u"You eat bread?"},
    {LumeSpeaker::Lume, u"Não sei. Amanhã a gente descobre.",
                        u"I don't know. We'll find out tomorrow."},
};

constexpr LumePage kLumeConversations[][3] = {
    { // Breakfast
        {LumeSpeaker::Lume, u"É esse o pão? Chega ele um pouquinho\nmais perto.",
                            u"Is that the bread? Bring it a little\ncloser."},
        {LumeSpeaker::Player, u"E aí? Conseguiu morder?",
                              u"Well? Did you get a bite?"},
        {LumeSpeaker::Lume, u"Atravessei a fatia inteira. Mas, enquanto\ntava lá dentro, o cheiro ficou melhor.\nConta?",
                            u"I went right through the slice. But it\nsmelled better while I was inside.\nDoes that count?"},
    },
    { // Storm
        {LumeSpeaker::Lume, u"Eu não tenho medo de trovão.",
                            u"I'm not scared of thunder."},
        {LumeSpeaker::Player, u"Então por que você se escondeu\natrás da minha cabeça?",
                              u"Then why did you hide behind my head?"},
        {LumeSpeaker::Lume, u"Porque não adiantava me esconder\natrás da minha.",
                            u"Because hiding behind my own head\nwouldn't have helped."},
    },
    { // Protection
        {LumeSpeaker::Lume, u"Viu a cara do outro duelista\nquando a armadilha falhou?",
                            u"Did you see the other duelist's face\nwhen the Trap failed?"},
        {LumeSpeaker::Player, u"Vi. Eu já tava fazendo as contas\npra jogar sem aquele monstro.",
                              u"I did. I was already working out\nhow to play without that monster."},
        {LumeSpeaker::Lume, u"Da próxima vez, faz as contas comigo.",
                            u"Next time, count me in."},
    },
};

bool showLumePage(SwapCtx &x, FieldFlow &state, const LumePage &page) {
    const bool pt = mods_portuguese_active();
    std::u16string_view speaker = u"Lume";
    if (page.speaker == LumeSpeaker::Player) {
        const uint32_t address = x.callNid(gu::nid::GetPlayerName);
        const auto *name = address ? view<char16_t>(x, address) : u"";
        size_t length = 0;
        while (length < 12 && name[length] != 0) ++length;
        speaker = std::u16string_view(name, length);
    } else if (page.speaker == LumeSpeaker::System) {
        speaker = pt ? u"Sistema" : u"System";
    }
    if (!prepareFieldDialogue(x, pt ? page.portuguese : page.english, speaker)) return false;

    if (page.cue == LumeCue::Reveal) revealLume(x);
    if (page.cue == LumeCue::Reward) unlockLume(x);
    openFieldDialogue(x, state);
    return true;
}

void startLumeDiscovery(SwapCtx &x, FieldFlow &state) {
    constexpr uint32_t kDiscoveryDay = 4;  // May 4, after three days on the island.
    SwapCtx storyContext{};
    if (!academy_rank::campaign_active() || !swap_module_ctx("libstory", x.c, storyContext) ||
        storyContext.callLocal(story::fn::CurrentDayOfYear) < kDiscoveryDay || !prepareLumeDiscovery(x))
        return;

    gLumePage = 0;
    if (showLumePage(x, state, kLumeDiscoveryPages[0]))
        gFieldDialoguePurpose = DialoguePurpose::LumeDiscovery;
}

bool lumeConversationReady(SwapCtx &x, const FieldFlow &state, uint32_t player) {
    const auto &flags = fieldFlags(x);
    return player != 0 && lumeAccompanying() && state.playerArrivedPending == 0 &&
           state.argumentsPending == 0 && state.dialogPending == 0 && !flags.mapOnly &&
           flags.drawing != 0 && flags.fadePending == 0 && flags.worldMapPending == 0 &&
           !mapScene(x).transitioning;
}

bool canTalkAtRaCounter(SwapCtx &x, uint32_t player) {
    if (mapScene(x).mapId != academy_rank::kRaDiningMap || lume_events::seen(lume_events::Scene::Breakfast))
        return false;
    // Walkable service aisle immediately in front of the Ra counter.
    const auto &position = x.at<SceneObject>(player).position;
    return position.x >= .75f && position.x < 8.0f && position.z >= 2.5f && position.z < 3.0f;
}

bool startLumeConversation(SwapCtx &x, FieldFlow &state, uint32_t player) {
    using namespace lume_events;
    if (!lumeConversationReady(x, state, player)) return false;

    Scene scene = Scene::Breakfast;
    if (pending(Scene::Protection)) {
        scene = Scene::Protection;
    } else if (pending(Scene::Storm) && !outdoorWeatherMap(mapScene(x).mapId)) {
        scene = Scene::Storm;
    } else if (!canTalkAtRaCounter(x, player) ||
               !(view<uint32_t>(x, gu::GetInput(x))[1] & gu::GetButtonMask(x, 0) & 0xffffu)) {
        return false;
    }

    SwapCtx story{};
    if (x.callLocal(fn::MessageVisible) != 0 || !swap_module_ctx("libstory", x.c, story) ||
        story.callLocal(story::fn::FieldStateMode) != 0) return false;

    if (!showLumePage(x, state, kLumeConversations[static_cast<size_t>(scene)][0])) return false;
    gLumePage = 0;
    gLumeConversation = scene;
    gFieldDialoguePurpose = DialoguePurpose::LumeConversation;
    return true;
}

void showRaUniformReminder(SwapCtx &x, FieldFlow &state) {
    gFieldDialoguePurpose = DialoguePurpose::RaTour;
    const char16_t *text = mods_portuguese_active()
        ? u"Interaja com o guarda-roupa para vestir\no uniforme do Ra Amarelo."
        : u"Interact with the wardrobe to put on\nyour Ra Yellow uniform.";
    const size_t bytes = (std::char_traits<char16_t>::length(text) + 1) * sizeof(char16_t);
    gFieldDialogueText = x.callLocal(fn::HeapAlloc, bytes);
    if (gFieldDialogueText == 0) {
        state.step = kStepFieldDialogueClosing;
        return;
    }
    memcpy(x.mem(gFieldDialogueText), text, bytes);
    openFieldDialogue(x, state);
}

bool startPromotionWelcome(SwapCtx &x, FieldFlow &state, uint32_t playerAddress) {
    using namespace academy_rank;
    const RaTourStop stop = ra_tour_stop();
    const bool obelisk = obelisk_welcome_pending();
    if ((!obelisk && stop == RaTourStop::None) || playerAddress == 0 || state.playerArrivedPending != 0 ||
        state.argumentsPending != 0 || state.dialogPending != 0 ||
        fieldFlags(x).drawing == 0 || fieldFlags(x).fadePending != 0) return false;
    const int32_t map = mapScene(x).mapId;
    const bool female = campaign_stats::female_protagonist();
    if (obelisk ? map != obelisk_exterior_map(female) : (map != kRaExteriorMap && !is_ra_interior_map(map)))
        return false;
    remember_ra_map(map);
    gFieldDialoguePurpose = obelisk ? DialoguePurpose::ObeliskWelcome : DialoguePurpose::RaTour;
    if (stop == RaTourStop::UniformReminder) {
        if (map != kRaRoomMap) return false;
        showRaUniformReminder(x, state);
        return true;
    }

    const char16_t *speaker = obelisk ? (female ? u"Alexis Rhodes" : u"Vellian Crowler") : u"Bastion Misawa";
    constexpr affinity::Text lines[] = {
        {u"Parab\u00e9ns pela promo\u00e7\u00e3o! Este \u00e9 o Ra Amarelo.\nSou Bastion Misawa. Venha conhecer o dormit\u00f3rio.",
         u"Congratulations! Welcome to Ra Yellow.\nI am Bastion Misawa. Let me show you around."},
        {u"Esta \u00e9 a sala de conviv\u00eancia. Aqui voc\u00ea pode\nconversar e trocar ideias sobre baralhos.",
         u"This is the common room. You can relax here\nand exchange ideas about decks."},
        {u"Os quartos dos alunos ficam neste corredor.\nA porta dupla no fim leva ao refeit\u00f3rio.",
         u"The students' rooms are along this hall.\nThe double doors lead to the cafeteria."},
        {u"Aqui \u00e9 o refeit\u00f3rio. A gente se re\u00fane para\ncomer e conversar entre as aulas.",
         u"This is the cafeteria. We meet here to eat\nand chat between classes."},
        {u"Este \u00e9 o seu quarto. Use a cama para descansar.\nBoas-vindas ao Ra Amarelo!",
         u"This is your room. Use the bed to rest.\nWelcome to Ra Yellow!"},
    };
    static_assert(sizeof lines / sizeof lines[0] == static_cast<unsigned>(RaTourStop::Room));
    constexpr affinity::Text girlsWelcome{
        u"Parabéns pela promoção! Sou Alexis Rhodes.\nEsta é a entrada do Obelisco Azul feminino.",
        u"Congratulations! I'm Alexis Rhodes.\nThis is the Obelisk Blue girls' dorm."};
    constexpr affinity::Text boysWelcome{
        u"Sou o professor Vellian Crowler.\nBem-vindo ao Obelisco Azul masculino!",
        u"I'm Professor Vellian Crowler.\nWelcome to the Obelisk Blue boys' dorm!"};
    const char16_t *line = obelisk
        ? (female ? girlsWelcome : boysWelcome).get()
        : lines[static_cast<unsigned>(stop) - 1].get();
    if (!prepareFieldDialogue(x, line, speaker)) {
        state.step = kStepFieldDialogueClosing;
        return true;
    }

    // Both tables use native asset indices. Alexis's bustup is index 4.
    const uint32_t guide = obelisk ? (female ? duelist::kAlexis : duelist::kCrowler) : duelist::kBastion;
    const uint32_t sprite = obelisk ? (female ? 5 : 10) : 8;
    gPromotionGuideBustup = obelisk ? (female ? 4 : 9) : 7;
    positionPromotionGuide(x, x.at<SceneObject>(playerAddress).position, guide, sprite);
    state.step = kStepRaTourGuideLoading;
    return true;
}

void loadFieldDialoguePortrait(SwapCtx &x, FieldFlow &state, int32_t slot, uint32_t bustup) {
    GuestStack portrait(x, 32);
    const uint32_t records = portrait.addr() + 2 * sizeof(uint32_t);
    const uint32_t args[] = {records, 1, bustup, (uint32_t)slot, 0};
    gFieldDialoguePortraitSlot = slot;
    memcpy(x.mem(portrait.addr()), args, sizeof args);
    gFieldDialoguePreviousSpeaker = fieldState(x).selected;
    gFieldDialoguePreviousFade = indicatorHeader(x).fadeEnabled;
    x.callAddr(handlers(x)[kLoadBustupHandler].start, portrait.addr());
    indicatorHeader(x).fadeEnabled = 1;
    state.step = kStepFieldDialoguePortraitLoading;
}

void advanceAffinityDialogue(SwapCtx &x, FieldFlow &state);
bool askAffinity(SwapCtx &x, FieldFlow &state, AffinityPhase phase, std::u16string_view first,
                 std::u16string_view second, std::u16string_view title);

void releaseFieldDialogueText(SwapCtx &x) {
    if (gFieldDialogueText != 0) x.callLocal(fn::HeapFree, gFieldDialogueText);
    gFieldDialogueText = gFieldDialogueSpeaker = 0;
}

void releaseFieldDialoguePortrait(SwapCtx &x) {
    if (gFieldDialoguePortraitSlot >= 0) {
        x.callLocal(fn::ClearIndicator, guest(x, kIndicatorObjects) + gFieldDialoguePortraitSlot * sizeof(Indicator));
        indicatorHeader(x).fadeInRequest[gFieldDialoguePortraitSlot] = 0;
        indicatorHeader(x).fadeEnabled = gFieldDialoguePreviousFade;
        fieldState(x).selected = gFieldDialoguePreviousSpeaker;
        gFieldDialoguePortraitSlot = -1;
    }
}

void finishFieldDialogue(SwapCtx &x, FieldFlow &state) {
    using namespace academy_rank;
    releaseFieldDialogueText(x);
    if (gFieldDialoguePurpose == DialoguePurpose::LumeDiscovery) {
        ++gLumePage;
        if (gLumePage < std::size(kLumeDiscoveryPages) &&
            showLumePage(x, state, kLumeDiscoveryPages[gLumePage])) return;
        finishLumeDiscovery();
        state.step = kStepAnswer;
        return;
    }
    if (gFieldDialoguePurpose == DialoguePurpose::LumeConversation) {
        const auto &pages = kLumeConversations[static_cast<size_t>(gLumeConversation)];
        ++gLumePage;
        if (gLumePage < std::size(pages)) {
            if (showLumePage(x, state, pages[gLumePage])) return;
        } else {
            lume_events::finish(gLumeConversation);
        }
        state.step = kStepStart;
        return;
    }
    if (gFieldDialoguePurpose == DialoguePurpose::Affinity) {
        advanceAffinityDialogue(x, state);
        return;
    }
    if (gFieldDialoguePurpose == DialoguePurpose::MissionOffer) {
        const bool pt = mods_portuguese_active();
        if (askAffinity(x, state, AffinityPhase::Invite, pt ? u"Aceitar missão" : u"Accept mission",
                        pt ? u"Agora não" : u"Not now", side_quests::definition(gMissionOffer).title.get())) return;
        gMissionOffer = side_quests::Id::Count;
        releaseFieldDialoguePortrait(x);
        state.step = kStepStart;
        return;
    }
    releaseFieldDialoguePortrait(x);

    if (gFieldDialoguePurpose == DialoguePurpose::Reaction) {
        state.step = kStepStart;
        return;
    }
    restoreRaTourGuide(x);
    if (gFieldDialoguePurpose == DialoguePurpose::ObeliskWelcome) {
        finish_obelisk_welcome();
        state.step = kStepStart;
        return;
    }
    advance_ra_tour();
    const RaDestination destination = ra_tour_destination(ra_tour_stop());
    const int32_t targetMap = ra_destination_map(destination);
    if (targetMap != mapScene(x).mapId && ra_map_available(targetMap))
        travelWithinRa(state, destination);
    else
        state.step = kStepStart;
}

void openCharacterDialogue(SwapCtx &x, FieldFlow &state, uint8_t bustup,
                           DialoguePurpose purpose = DialoguePurpose::Reaction) {
    gFieldDialoguePurpose = purpose;
    if (bustup != 0) {
        for (int32_t slot = 0; slot < kIndicatorCount; ++slot) {
            const Indicator &indicator = indicators(x)[slot];
            if (indicator.block != 0 || indicator.active != 0) continue;
            loadFieldDialoguePortrait(x, state, slot, bustup);
            return;
        }
    }
    openFieldDialogue(x, state);
}

void finishAffinityScene(SwapCtx &x, FieldFlow &state, bool completed) {
    if (completed && !gAffinity.encounter->competitive) academy_rank::finish_affinity_encounter(gAffinity.encounter->character);
    releaseFieldDialoguePortrait(x);
    restoreRaTourGuide(x);
    gAffinity = {};
    state.step = kStepStart;
}

bool showAffinityPage(SwapCtx &x, FieldFlow &state, const affinity::Page &page) {
    const auto *text = page.text.get();
    if (text == nullptr) return false;
    const uint32_t name = x.callNid(gu::nid::GetLanguageText, 0, gAffinity.encounter->character);
    const std::u16string_view speaker = page.narration || name == 0 ? u"" : view<char16_t>(x, name);
    if (!prepareFieldDialogue(x, text, speaker)) return false;
    if (gAffinity.page == 0 && (gAffinity.phase == AffinityPhase::Opening || gAffinity.outcome >= 0))
        openCharacterDialogue(x, state, gAffinity.encounter->portrait, DialoguePurpose::Affinity);
    else
        openFieldDialogue(x, state);
    return true;
}

// The field's original written-exam choices (0x091D8364 and 0x091D8628).
constexpr uint32_t kAffinityChoiceFont = 15;
constexpr uint32_t kAffinityChoiceTitleFont = 14;
constexpr int32_t kAffinityChoiceTextInset = 4;

bool askAffinity(SwapCtx &x, FieldFlow &state, AffinityPhase phase, std::u16string_view first,
                 std::u16string_view second, std::u16string_view title = {}) {
    const uint32_t textBytes = (uint32_t)((first.size() + second.size() + title.size() + 3) * sizeof(char16_t));
    const uint32_t address = x.callLocal(fn::HeapAlloc, sizeof(boot::WindowBlock) + textBytes);
    if (address == 0) return false;
    auto &window = x.at<boot::WindowBlock>(address);
    window = {};
    uint32_t text = address + sizeof(boot::WindowBlock);
    const auto appendText = [&](std::u16string_view value) {
        const uint32_t start = text;
        writePdaText(x, start, value);
        text += (uint32_t)((value.size() + 1) * sizeof(char16_t));
        return start;
    };
    gAffinity.choiceLabels[0] = appendText(first);
    gAffinity.choiceLabels[1] = appendText(second);

    window.heap = x.callLocal(fn::HeapHandle);
    window.style.visible = 1;
    window.style.frameKind = 0; // Opaque cream frame of the native question dialog.
    window.style.titleVariant = 2;
    window.style.fitToText = 1;
    window.style.y = 160; // Keep the choice panel below the portrait's face.
    window.style.colour = 0xFFFFFFFFu;
    window.style.textLeft = window.style.textRight = 1;
    window.style.textTop = window.style.textBottom = 1;
    window.style.openAnimation = 1;
    window.style.closeAnimation = 1;
    window.style.scaleX = window.style.scaleY = 1.0f;
    window.style.uiFlag4 = 1;
    window.style.fontSize = kAffinityChoiceFont;
    if (!title.empty()) {
        window.style.titleStrip = 1;
        window.style.hasTitleText = 1;
        window.style.title = appendText(title);
        window.style.titleColour = 0xFFFFFFFFu;
        window.style.titleFontSize = kAffinityChoiceTitleFont;
    }

    const uint32_t savedUi = gu::GetUiFlag4(x);
    const uint32_t savedWide = gu::GetWideScreenFlag(x);
    gu::SetUiFlag4(x, true);
    gu::SetWideScreenFlag(x, false);
    int32_t labelWidth = std::max(measureRankingText(x, gAffinity.choiceLabels[0], kAffinityChoiceFont),
                                  measureRankingText(x, gAffinity.choiceLabels[1], kAffinityChoiceFont));
    if (window.style.title != 0)
        labelWidth = std::max(labelWidth, measureRankingText(x, window.style.title, kAffinityChoiceTitleFont) + 12);
    gu::SetUiFlag4(x, savedUi);
    gu::SetWideScreenFlag(x, savedWide);

    window.flags = boot::kCursorByCallback | boot::kNoWrap;
    window.layoutFlags = 0x10; // Native vertical question list with orange selection.
    window.cellCount = 2;
    window.cellStrideX = std::clamp(labelWidth + 2 * kAffinityChoiceTextInset + 2, 100, 430);
    window.cellStrideY = 19;
    window.cellHeight = 17;
    window.cellCallback = guest(x, 0x091DBBB8); // The field's popup row renderer.
    gu::LayoutWindow(x, address);
    window.style.x = (480 - window.style.width) / 2;
    window.selection = phase == AffinityPhase::Choice ? 0 : 1;

    gAffinity.choiceWindow = address;
    gAffinity.phase = phase;
    state.step = kStepAffinityAsk;
    return true;
}

void stageAffinityActor(SwapCtx &x, FieldFlow &state, uint32_t playerAddress) {
    const auto &scene = *gAffinity.encounter;
    if (playerAddress != 0)
        positionPromotionGuide(x, x.at<SceneObject>(playerAddress).position, scene.character, scene.portrait + 1);
    gFieldDialoguePurpose = DialoguePurpose::Affinity;
    state.step = kStepAffinityActorLoading;
}

bool startAffinityEncounter(SwapCtx &x, FieldFlow &state, uint32_t playerAddress) {
    using namespace academy_rank;
    if (!campaign_active() || state.arguments.flag != 0 || ra_tour_stop() != RaTourStop::None ||
        playerAddress == 0 || state.playerArrivedPending != 0 || state.argumentsPending != 0 ||
        state.dialogPending != 0 || fieldFlags(x).drawing == 0 || fieldFlags(x).fadePending != 0 ||
        fieldFlags(x).worldMapPending != 0) return false;

    const int32_t map = mapScene(x).mapId;
    if (affinity::returningFromDuel() && x.callLocal(fn::MessageVisible) == 0) {
        if (const auto *scene = affinity::takeDuelEpilogue(map, gAffinity.outcome)) {
            gAffinity.encounter = scene;
            gAffinity.phase = AffinityPhase::Closing;
            stageAffinityActor(x, state, playerAddress);
            return true;
        }
        return false;
    }
    if (gAffinityMap != map) {
        gAffinityOffered = 0;
        gAffinityMap = map;
    }
    if (state.arguments.hour == 0) return false;
    const uint32_t hour = x.at<uint32_t>(state.arguments.hour);
    for (uint32_t i = 0; i < duelist::kMainDuelists; ++i) {
        const auto &scene = *affinity::forCharacter(duelist::kFirstCharacterId + i);
        if (scene.map != map || hour < scene.firstHour || hour >= scene.lastHour ||
            !affinity_invite_read(scene.character) || affinity_encounter_done(scene.character)) continue;
        if (x.callLocal(fn::MessageVisible) != 0) return false;
        SwapCtx storyContext{};
        if (!swap_module_ctx("libstory", x.c, storyContext) ||
            storyContext.callLocal(story::fn::FieldStateMode) != 0) return false;
        const uint32_t day = storyContext.callLocal(story::fn::CurrentDayOfYear);
        if (gAffinityMap != map || gAffinityDay != day) {
            gAffinityOffered = 0;
            gAffinityMap = map;
            gAffinityDay = day;
        }
        if ((gAffinityOffered & (1u << i)) != 0) continue;
        gAffinity.encounter = &scene;
        gAffinityOffered |= 1u << i;
        const uint32_t name = x.callNid(gu::nid::GetLanguageText, 0, scene.character);
        const bool pt = mods_portuguese_active();
        std::u16string accept = pt ? u"Encontrar " : u"Meet ";
        if (name != 0) accept += view<char16_t>(x, name);
        else accept = pt ? u"Ir ao encontro" : u"Start the meeting";
        if (askAffinity(x, state, AffinityPhase::Invite, accept, pt ? u"Deixar para depois" : u"Maybe later",
                        scene.subject.get())) return true;
        gAffinity = {};
        return false;
    }
    // Read rivalry invitations use the same map/portrait pipeline, with a
    // dialogue followed directly by the optional competitive duel.
    for (uint32_t i = 0; i < duelist::kMainDuelists; ++i) {
        const auto &scene = *affinity::rivalForCharacter(duelist::kFirstCharacterId + i);
        const auto rival = rival_record(scene.character);
        if (!rival.pending || !rival.read || scene.map != map ||
            hour < scene.firstHour || hour >= scene.lastHour) continue;
        if (x.callLocal(fn::MessageVisible) != 0) return false;
        SwapCtx storyContext{};
        if (!swap_module_ctx("libstory", x.c, storyContext) ||
            storyContext.callLocal(story::fn::FieldStateMode) != 0) return false;
        const uint32_t day = storyContext.callLocal(story::fn::CurrentDayOfYear);
        if (gAffinityDay != day) {
            gAffinityOffered = 0;
            gAffinityDay = day;
        }
        const uint32_t bit = 1u << (i + duelist::kMainDuelists);
        if (rival.offeredDay == day || (gAffinityOffered & bit) != 0) continue;
        gAffinityOffered |= bit;
        mark_rival_offered(scene.character, day);
        gAffinity.encounter = &scene;
        gAffinity.phase = AffinityPhase::Opening;
        stageAffinityActor(x, state, playerAddress);
        return true;
    }
    return false;
}

void advanceAffinityDialogue(SwapCtx &x, FieldFlow &state) {
    const auto &scene = *gAffinity.encounter;
    const bool pt = mods_portuguese_active();
    switch (gAffinity.phase) {
    case AffinityPhase::Opening:
        if (++gAffinity.page < std::size(scene.opening) && scene.opening[gAffinity.page].text.pt) {
            if (showAffinityPage(x, state, scene.opening[gAffinity.page])) return;
        } else {
            if (askAffinity(x, state, AffinityPhase::Choice, scene.choices[0].get(), scene.choices[1].get()))
                return;
        }
        break;
    case AffinityPhase::Reply:
        if (gAffinity.page < std::size(scene.replies[0]) && scene.replies[gAffinity.reply][gAffinity.page].text.pt) {
            if (showAffinityPage(x, state, scene.replies[gAffinity.reply][gAffinity.page++])) return;
            break;
        }
        if (scene.offer == affinity::DuelOffer::AfterChoice) {
            const bool zane = scene.character == duelist::kZane;
            const auto *pass = zane ? (pt ? u"Prefiro conversar" : u"I'd rather talk")
                                    : (pt ? u"Fica pra outra hora" : u"Another time");
            if (askAffinity(x, state, AffinityPhase::Offer, pt ? u"Vamos duelar" : u"Let's duel", pass,
                            pt ? u"Duelo amistoso" : u"Friendly duel")) return;
            break;
        }
        gAffinity.phase = AffinityPhase::Closing;
        if (scene.offer == affinity::DuelOffer::None && scene.win.pt) {
            if (showAffinityPage(x, state, {scene.win})) return;
            break;
        }
        finishAffinityScene(x, state, true);
        return;
    case AffinityPhase::Closing:
        finishAffinityScene(x, state, gAffinity.outcome != 4);
        return;
    default:
        break;
    }
    finishAffinityScene(x, state, false);
}

void beginAffinityDuel(SwapCtx &x, FieldFlow &state) {
    const auto &scene = *gAffinity.encounter;
    finishAffinityScene(x, state, false);
    affinity::requestDuel(scene);
    // Send a normal field exit to the story thread. It handles the duel launch.
    state.answer = -1;
    state.step = kStepAnswer;
}

void answerAffinity(SwapCtx &x, FieldFlow &state, uint32_t playerAddress) {
    const uint32_t window = gAffinity.choiceWindow;
    const int32_t reply = gu::UpdateWindow(x, window);
    if (reply == -1) return;
    gu::ClearWindow(x, window);
    x.callLocal(fn::HeapFree, window);
    gAffinity.choiceWindow = 0;
    if (gMissionOffer != side_quests::Id::Count) {
        const auto id = gMissionOffer;
        gMissionOffer = side_quests::Id::Count;
        gAffinity = {};
        if (reply == 0 && side_quests::accept(id, gMissionOfferDay)) {
            const bool pt = mods_portuguese_active();
            const uint32_t name = x.callNid(gu::nid::GetLanguageText, 0, side_quests::definition(id).giver);
            const std::u16string_view speaker = name ? view<char16_t>(x, name) : u"";
            if (prepareFieldDialogue(x, pt ? u"Missão aceita! Consulte o objetivo e o progresso nos e-mails do PDA."
                                           : u"Mission accepted! Check the objective and progress in your PDA mail.", speaker)) {
                gFieldDialoguePurpose = DialoguePurpose::Reaction;
                gu::PlaySound(x, 25107);
                openFieldDialogue(x, state);
                return;
            }
        } else {
            side_quests::defer(id, gMissionOfferDay);
        }
        releaseFieldDialoguePortrait(x);
        state.step = kStepStart;
        return;
    }
    if (reply != 0 && reply != 1) {
        finishAffinityScene(x, state, false);
        return;
    }
    const bool choseFirst = reply == 0;
    const auto &scene = *gAffinity.encounter;
    switch (gAffinity.phase) {
    case AffinityPhase::Invite:
        if (!choseFirst) break;
        gAffinity.phase = AffinityPhase::Opening;
        stageAffinityActor(x, state, playerAddress);
        return;
    case AffinityPhase::Choice:
        if ((choseFirst && scene.offer == affinity::DuelOffer::FirstChoice) ||
            (!choseFirst && scene.offer == affinity::DuelOffer::SecondChoice)) {
            beginAffinityDuel(x, state);
            return;
        }
        gAffinity.phase = AffinityPhase::Reply;
        gAffinity.reply = (uint8_t)reply;
        gAffinity.page = 0;
        advanceAffinityDialogue(x, state);
        return;
    case AffinityPhase::Offer:
        if (choseFirst) {
            beginAffinityDuel(x, state);
            return;
        }
        if (scene.character == duelist::kZane) {
            const affinity::Page replyPage = {{u"Ent\u00e3o vamos por partes. Se essa m\u00e3o fosse sua, qual carta voc\u00ea guardaria?",
                                               u"Then let's take it one step at a time. If this were your hand, which card would you keep?"}};
            gAffinity.phase = AffinityPhase::Closing;
            if (showAffinityPage(x, state, replyPage)) return;
            break;
        }
        finishAffinityScene(x, state, true);
        return;
    default:
        break;
    }
    finishAffinityScene(x, state, false);
}

void loadAffinityDialogue(SwapCtx &x, FieldFlow &state) {
    if (!raTourGuideReady(x)) return;
    const auto &scene = *gAffinity.encounter;
    if (gAffinity.phase == AffinityPhase::Opening) {
        if (showAffinityPage(x, state, scene.opening[0])) return;
    } else {
        const auto outcome = gAffinity.outcome;
        const affinity::Text ending = outcome == 1 ? scene.win : outcome == 2 ? scene.loss : outcome == 3 ? scene.draw :
            scene.competitive ? affinity::Text{u"Podemos retomar o desafio em outro dia.", u"We can resume the challenge another day."} :
            affinity::Text{u"Podemos retomar o encontro quando voc\u00ea quiser.", u"We can pick up the meeting whenever you're ready."};
        if (showAffinityPage(x, state, {ending})) return;
    }
    finishAffinityScene(x, state, false);
}

bool showPartnerGift(SwapCtx &x, FieldFlow &state, const partner_gifts::Gift &gift) {
    const uint32_t characterName = x.callNid(gu::nid::GetLanguageText, 0, gift.character);
    const uint32_t cardName = gu::CardName(x, gift.card);
    if (characterName == 0 || cardName == 0) return false;
    const bool portuguese = mods_portuguese_active();
    const bool collectionFull = gu::OwnedCardCopies(x, gift.card) >= gu::kMaxOwnedCardCopies;
    std::u16string line;
    if (collectionFull) {
        line = portuguese ? u"Sua cole\u00e7\u00e3o j\u00e1 tem 99 c\u00f3pias desta carta.\nVolte quando houver espa\u00e7o."
                          : u"You already own 99 copies of this card.\nCome back when you have room.";
    } else {
        line = portuguese ? u"Bom duelo! Quero te dar esta carta.\n" : u"Good duel! I want you to have this card.\n";
        line += view<char16_t>(x, cardName);
        line += portuguese ? u"\nAdicionada \u00e0 cole\u00e7\u00e3o." : u"\nAdded to your collection.";
    }
    if (!prepareFieldDialogue(x, line, view<char16_t>(x, characterName))) return false;
    if (!collectionFull) {
        if (!partner_gifts::claimGift(x, gift)) {
            x.callLocal(fn::HeapFree, gFieldDialogueText);
            gFieldDialogueText = gFieldDialogueSpeaker = 0;
            return false;
        }
        gu::PlaySound(x, 25107);
    }
    openCharacterDialogue(x, state, gift.portrait);
    return true;
}

bool showMissionInteraction(SwapCtx &x, FieldFlow &state, int32_t character, uint32_t day) {
    using namespace side_quests;
    if (!hasInteraction(character, day)) return false;
    const bool pt = mods_portuguese_active();
    const uint32_t name = x.callNid(gu::nid::GetLanguageText, 0, character);
    if (name == 0) return false;
    const std::u16string speaker = view<char16_t>(x, name);
    if (character == duelist::kJasmine) {
        if (!prepareFieldDialogue(x, pt ? u"Ah, o envelope da Alexis! Muito obrigada. Avise que já recebi."
                                       : u"Oh, Alexis's envelope! Thank you. Please let her know I got it.", speaker)) return false;
        deliver(character);
        openCharacterDialogue(x, state, 0);
        return true;
    }
    const Id id = forCharacter(character);
    const Mission &mission = definition(id);
    std::u16string line;
    DialoguePurpose purpose = DialoguePurpose::Reaction;
    if (canOffer(id, day)) {
        line = mission.offer.get();
        purpose = DialoguePurpose::MissionOffer;
    } else if (stage(id) == Stage::Ready) {
        if (!claim(x, id, line)) {
            line = pt ? u"Sua coleção está cheia. Volte quando tiver espaço para receber a carta."
                      : u"Your collection is full. Come back when there's room for the card.";
        } else {
            gu::PlaySound(x, 25107);
        }
    } else {
        line = mission.objective.get();
        line += u"\n" + progress(id);
    }
    if (!prepareFieldDialogue(x, line, speaker)) return false;
    if (purpose == DialoguePurpose::MissionOffer) {
        gMissionOffer = id;
        gMissionOfferDay = day;
    }
    openCharacterDialogue(x, state, mission.portrait, purpose);
    return true;
}

// The story runs the selected NPC script first, including introductions and events.
// Remember only confirmed Talk actions and discard them if free movement resumes elsewhere.
void queueCampaignReaction(SwapCtx &x, const FieldFlow &state) {
    using namespace academy_rank;
    const int32_t character = state.lastCharacter;
    if (!campaign_active() || state.arguments.flag != 0 || ra_tour_stop() != RaTourStop::None) return;
    const bool hasGift = partner_gifts::pendingGift(x, character) != nullptr;
    const bool hasReaction = character == duelist::kRune || (character == duelist::kBastion && use_ra_uniform());
    const bool hasRainDialogue = rainShelterDialogue(x, character, false) != nullptr;

    SwapCtx storyContext{};
    if (!swap_module_ctx("libstory", x.c, storyContext) ||
        storyContext.callLocal(story::fn::FieldStateMode) != 0) return;
    const bool hasMission = side_quests::hasInteraction(character, storyContext.callLocal(story::fn::CurrentDayOfYear));
    if (!hasGift && !hasReaction && !hasMission && !hasRainDialogue) return;
    if (character == duelist::kRune &&
        storyContext.callLocal(story::fn::ProgressBit, character - duelist::kFirstCharacterId) == 0) return;
    gPendingReaction = {character, mapScene(x).mapId};
}

bool showCampaignReaction(SwapCtx &x, FieldFlow &state, uint32_t playerAddress) {
    if (gPendingReaction.character == kNoCharacter) return false;
    if (!academy_rank::campaign_active() || mapScene(x).mapId != gPendingReaction.map || state.arguments.flag != 0) {
        gPendingReaction = {};
        return false;
    }
    if (playerAddress == 0 || state.playerArrivedPending != 0 || state.argumentsPending != 0 ||
        state.dialogPending != 0 || fieldFlags(x).drawing == 0 || fieldFlags(x).fadePending != 0 ||
        fieldFlags(x).worldMapPending != 0 || x.callLocal(fn::MessageVisible) != 0) return false;

    const int32_t character = gPendingReaction.character;
    gPendingReaction = {};
    if (state.character != character) return false;
    SwapCtx storyContext{};
    if (!swap_module_ctx("libstory", x.c, storyContext) ||
        storyContext.callLocal(story::fn::FieldStateMode) != 0) return false;
    if (const auto *gift = partner_gifts::pendingGift(x, character)) {
        if (showPartnerGift(x, state, *gift)) return true;
    }
    const uint32_t day = storyContext.callLocal(story::fn::CurrentDayOfYear);
    if (showMissionInteraction(x, state, character, day)) return true;
    const bool portuguese = mods_portuguese_active();
    if (const char16_t *line = rainShelterDialogue(x, character, portuguese)) {
        const uint32_t name = x.callNid(gu::nid::GetLanguageText, 0, character);
        if (name != 0 && prepareFieldDialogue(x, line, view<char16_t>(x, name))) {
            openCharacterDialogue(x, state, 0);
            return true;
        }
    }
    if (character != duelist::kBastion && character != duelist::kRune) return false;
    const bool bastion = character == duelist::kBastion;
    uint32_t &lastDay = bastion ? gBastionReactionDay : gRuneReactionDay;
    if (day == 0 || day == lastDay) return false;
    if (bastion) {
        if (!academy_rank::use_ra_uniform()) return false;
    } else {
        buildIslandStandings(x);
        if (gRankingPlayerPosition == 0 || gRankingPlayerPosition > 10) return false;
    }

    const char16_t *line = bastion
        ? (portuguese ? u"J\u00e1 se acostumou com o Ra?\nDepois quero ver como seu baralho evoluiu."
                      : u"Settling in at Ra Yellow?\nI'd like to see how your deck has come along.")
        : (portuguese ? u"Voc\u00ea j\u00e1 est\u00e1 entre os dez melhores!\nVou ter que caprichar no meu baralho."
                      : u"You're already in the top ten!\nI'd better work on my deck.");
    if (!prepareFieldDialogue(x, line, bastion ? u"Bastion Misawa" : u"Rune")) return false;
    lastDay = day;
    openCharacterDialogue(x, state, bastion ? 7 : 0);
    return true;
}

bool useRaRoomFixture(SwapCtx &x, FieldFlow &state, uint32_t playerAddress) {
    using namespace academy_rank;
    const bool walkedToDoor = takeRaDoorApproach();
    if (!ra_room_available() || playerAddress == 0 || state.playerArrivedPending != 0 ||
        state.argumentsPending != 0 || state.dialogPending != 0 ||
        fieldFlags(x).drawing == 0 || fieldFlags(x).fadePending != 0) return false;

    const int32_t map = mapScene(x).mapId;
    remember_ra_map(map);
    const bool changingUniform = map == kRaRoomMap && ra_uniform_pending();
    if (!is_ra_interior_map(map) && map != kRaExteriorMap) return false;
    const Vec3 &position = view<SceneObject>(x, playerAddress)->position;
    const int32_t cellX = truncate(position.x * 2.0f), cellZ = truncate(position.z * 2.0f);
    const bool entrance = map == kRaExteriorMap && nearRaDoor(position);
    RaDestination destination = takeRaInteriorDoorApproach(map);
    const bool animatedDoors = raInteriorDoorsActive(map);
    if (animatedDoors) {
        updateRaInteriorDoors(x, map, position);
    } else if (map == kRaExteriorMap) {
        updateRaExteriorDoor(x, position);
    } else {
        // Older terrain packs still use their fixed door meshes and passage markers.
        for (const auto &portal : kRaPortals) {
            if (portal.map == map && portal.contains(cellX, cellZ)) {
                destination = raPortalDestination(portal);
                break;
            }
        }
    }
    const bool exit = !changingUniform && destination != RaDestination::Exterior;
    const bool bed = !changingUniform && map == kRaRoomMap && cellX == kRaBedX &&
                     cellZ >= kRaBedFirstZ && cellZ <= kRaBedLastZ;
    const bool wardrobe = map == kRaRoomMap && nearRaWardrobe(position) &&
                          (changingUniform || raWardrobeTexture(campaign_stats::female_protagonist()) != 0);
    const bool achievements = map == kRaRoomMap && raAchievementTexture() != 0 &&
                              nearRaAchievementShelf(position);
    if (!entrance && !exit && !bed && !wardrobe && !achievements) return false;
    const uint32_t pressed = view<uint32_t>(x, gu::GetInput(x))[1];
    const uint32_t confirm = gu::GetButtonMask(x, 0) & 0xFFFF;
    if (!(entrance && walkedToDoor) && !(exit && animatedDoors) && (pressed & confirm) == 0) return false;

    if (entrance) {
        startRaDoorEntry();
        state.step = kStepRaDoor;
    } else if (exit) {
        travelWithinRa(state, destination);
    } else if (wardrobe) {
        if (!changingUniform) state.step = kStepRaWardrobe;
        else if (equip_ra_uniform()) travelWithinRa(state, RaDestination::RoomWardrobe);
    } else if (achievements) {
        state.step = kStepRaAchievements;
    } else {
        constexpr uint32_t capacity = 48;
        gRestQuestion = x.callLocal(fn::HeapAlloc, capacity * sizeof(uint16_t));
        if (gRestQuestion == 0) return false;
        putAscii(view<uint16_t>(x, gRestQuestion), "Descansar ate amanha?", capacity);
        x.callLocal(fn::OpenAsk, gRestQuestion, 3, 2);
        state.step = kStepRestReply;
    }
    return true;
}

/* ---- FUN_091d0e14: one frame of the flow ---- */
void swap_UpdateFlow(SwapCtx &x) {
    FieldFlow &state = flow(x);
    const int32_t previousStep = state.step;
    /* Keep the native PDA row override scoped to the active menu/ranking flow. */
    const uint32_t playerAddress = playerObject(x);
    state.character = (int32_t)x.callLocal(fn::WalkerAt, playerAddress);
    if (state.active == 0) {
        if (state.requestPending != 0) {
            if (state.step == kStepRequestB) {
                const int32_t picked = (int32_t)x.callLocal(fn::RequestResult);
                if (picked != -1) {
                    x.callAddr(state.arguments.callbacks[1], (uint32_t)picked, 1);
                    state.requestPending = 0;
                    state.lastTarget = picked;
                }
            } else if (state.step == kStepRequestA) {
                x.callLocal(fn::StartRequest, state.argB, state.argC);
                state.step = kStepRequestB;
            }
        }
    } else {
        switch (state.step) {
            case kStepStart:
                x.callLocal(fn::EnterFlow);
                x.callLocal(fn::FlowSetup);
                state.step = kStepWalking;
                break;
            case kStepWalking:
                if (academy_rank::awaiting_arrival() && state.playerArrivedPending == 0 &&
                    state.argumentsPending == 0 && fieldFlags(x).drawing != 0 && fieldFlags(x).fadePending == 0) {
                    SwapCtx story{};
                    if (swap_module_ctx("libstory", x.c, story)) {
                        constexpr uint32_t currentPlace = 0x08EFED70 - 0x08EFCA00;
                        const bool correctMap = academy_rank::transfer_promotion() != academy_rank::Promotion::Obelisk ||
                            mapScene(x).mapId == academy_rank::obelisk_exterior_map(campaign_stats::female_protagonist());
                        const bool arrived = correctMap &&
                            story.callLocal(currentPlace) == academy_rank::transfer_story_place();
                        academy_rank::finish_arrival(arrived);
                    }
                }
                if (academy_rank::introduction_due() && promotionAvailableToTravel(x) != academy_rank::Promotion::None
                    && state.playerArrivedPending == 0 && state.argumentsPending == 0 &&
                    state.dialogPending == 0 && fieldFlags(x).fadePending == 0 && fieldFlags(x).drawing != 0) {
                    state.step = kStepPromotionAsk;
                    break;
                }
                if (startPromotionWelcome(x, state, playerAddress)) break;
                if (showCampaignReaction(x, state, playerAddress)) break;
                if (startAffinityEncounter(x, state, playerAddress)) break;
                if (useRaRoomFixture(x, state, playerAddress)) break;
                if (startLumeConversation(x, state, playerAddress)) break;
                gHiddenCardText = tryCollectHiddenCard(x, playerAddress);
                if (gHiddenCardText != 0) {
                    x.callLocal(fn::SetMessageMode, 1);
                    x.callLocal(fn::StartMessage, gHiddenCardText, 0);
                    state.step = kStepHiddenCardMessage;
                } else {
                    x.callLocal(fn::WalkingStep, flowAddress(x, offsetof(FieldFlow, step)), flowAddress(x, offsetof(FieldFlow, answer)));
                }
                break;
            case kStepHiddenCardMessage:
                if (x.callLocal(fn::MessageDone) != 0) {
                    x.callLocal(fn::CloseMessage);
                    state.step = kStepHiddenCardClosing;
                }
                break;
            case kStepHiddenCardClosing:
                if (x.callLocal(fn::MessageVisible) == 0) {
                    x.callLocal(fn::HeapFree, gHiddenCardText);
                    gHiddenCardText = 0;
                    state.step = kStepStart;
                }
                break;
            case kStepRaTourGuideLoading:
                // Match the story's order: complete field actors before requesting the bustup.
                if (raTourGuideReady(x)) loadFieldDialoguePortrait(x, state, kRaTourPortraitSlot, gPromotionGuideBustup);
                break;
            case kStepAffinityAsk: answerAffinity(x, state, playerAddress); break;
            case kStepAffinityActorLoading: loadAffinityDialogue(x, state); break;
            case kStepFieldDialoguePortraitLoading:
                if (x.callAddr(handlers(x)[kLoadBustupHandler].isDone, 0) != 0) {
                    Indicator &portrait = indicators(x)[gFieldDialoguePortraitSlot];
                    portrait.spriteFlags |= kSpriteUseScreenOffset;
                    portrait.spriteFlags2 |= kSpriteUseScreenOffset;
                    portrait.spriteOffsetX = kCenteredPortraitOffsetX;
                    portrait.spriteOffsetX2 = kCenteredPortraitOffsetX;
                    fieldState(x).selected = gFieldDialoguePortraitSlot;
                    openFieldDialogue(x, state);
                }
                break;
            case kStepFieldDialogue:
                if (x.callLocal(fn::MessageDone) != 0) {
                    x.callLocal(fn::CloseMessage);
                    state.step = kStepFieldDialogueClosing;
                }
                break;
            case kStepFieldDialogueClosing:
                if (x.callLocal(fn::MessageVisible) == 0) finishFieldDialogue(x, state);
                break;
            case kStepPromotionAsk: {
                constexpr uint32_t capacity = 128;
                const auto promotion = promotionAvailableToTravel(x);
                if (promotion == academy_rank::Promotion::None) {
                    state.step = kStepWalking;
                    break;
                }
                if (!academy_rank::uniform_available(promotion)) {
                    academy_rank::mark_introduction_seen();
                    state.step = kStepWalking;
                    break;
                }
                gPromotionQuestion = x.callLocal(fn::HeapAlloc, capacity * sizeof(uint16_t));
                if (gPromotionQuestion == 0) {
                    academy_rank::mark_introduction_seen();
                    state.step = kStepWalking;
                    break;
                }
                constexpr affinity::Text blueQuestion{
                    u"Promo\u00e7\u00e3o para o Obelisco Azul!\nMudar agora? N\u00e3o: mais tarde.",
                    u"Promotion to Obelisk Blue!\nMove now? No: later."};
                constexpr affinity::Text raQuestion{
                    u"Promo\u00e7\u00e3o para o Ra Amarelo!\nMudar agora? N\u00e3o: mais tarde.",
                    u"Promotion to Ra Yellow!\nMove now? No: later."};
                const char16_t *question = (promotion == academy_rank::Promotion::Obelisk
                    ? blueQuestion : raQuestion).get();
                memcpy(x.mem(gPromotionQuestion), question, (std::char_traits<char16_t>::length(question) + 1) * sizeof(char16_t));
                x.callLocal(fn::OpenAsk, gPromotionQuestion, 3, 2);
                academy_rank::mark_introduction_seen();
                state.step = kStepPromotionReply;
                break;
            }
            case kStepPromotionReply: {
                const int32_t reply = (int32_t)x.callLocal(fn::AskReply);
                if (reply == -1) break;
                x.callLocal(fn::HeapFree, gPromotionQuestion);
                gPromotionQuestion = 0;
                if (reply == 2 && promotionAvailableToTravel(x) != academy_rank::Promotion::None &&
                    academy_rank::request_transfer()) {
                    state.answer = kAnswerTravel;
                    state.travelDestination = academy_rank::transfer_map_choice();
                    state.step = kStepAnswer;
                } else {
                    if (reply == 2) fprintf(stderr, "[academy] could not start the transfer; offer remains available\n");
                    state.step = kStepStart;
                }
                break;
            }
            case kStepRaDoor: {
                using namespace academy_rank;
                if (advanceRaDoorEntry(x, playerAddress)) {
                    auto destination = RaDestination::Room;
                    if (ra_map_available(kRaHallMap)) {
                        destination = ra_map_available(kRaLoungeMap) ? RaDestination::LoungeFromOutside
                                                                    : RaDestination::HallEntry;
                    }
                    travelWithinRa(state, destination);
                }
                break;
            }
            case kStepRaWardrobe:
            case kStepRaAchievements:
                if (mapScene(x).mapId != academy_rank::kRaRoomMap ||
                    (view<uint32_t>(x, gu::GetInput(x))[1] & gu::GetButtonMask(x, 1)) != 0) {
                    state.step = kStepStart;
                }
                break;
            case kStepRestReply: {
                const int32_t reply = (int32_t)x.callLocal(fn::AskReply);
                if (reply == -1) break;
                x.callLocal(fn::HeapFree, gRestQuestion);
                gRestQuestion = 0;
                if (reply == 2) {
                    academy_rank::set_ra_destination(academy_rank::RaDestination::RoomBed);
                    state.answer = kAnswerRest;
                    state.step = kStepAnswer;
                } else state.step = kStepStart;
                break;
            }
            case kStepAskTalk:
                x.callLocal(fn::OpenAsk, systemText(x, kTextAskTalk), 3, 2);
                state.step = kStepAskTalkWait;
                break;
            case kStepAskTalkWait: {
                const int32_t reply = (int32_t)x.callLocal(fn::AskReply);
                if (reply == 2) { state.step = kStepAnswer; state.answer = kAnswerTalk; }
                else if (reply == 3 || reply == -2) state.step = kStepStart;
                break;
            }
            case kStepWait4:
                if (x.callLocal(fn::PlayerWaitDone) != 0) state.step = kStepStart;
                break;
            case kStepTalk: {
                x.callLocal(fn::PrepareTalk);
                const int32_t picked = (int32_t)x.callLocal(fn::TalkTarget, (uint32_t)state.character);
                if (picked != 0 && picked != -1) x.callLocal(fn::SetTalkTarget, (uint32_t)picked);
                state.step = kStepTalkWait;
                break;
            }
            case kStepTalkWait:
                x.callLocal(fn::TalkStep, flowAddress(x, offsetof(FieldFlow, step)), flowAddress(x, offsetof(FieldFlow, answer)), flowAddress(x, offsetof(FieldFlow, argFC)));
                if (state.step == kStepStart) x.callLocal(fn::SetTalkTarget, 0xFFFFFFFFu);
                break;
            case kStepShop:
                x.callLocal(fn::OpenShop);
                state.step = kStepShopWait;
                break;
            case kStepShopWait: {
                const int32_t reply = (int32_t)x.callLocal(fn::ShopReply, flowAddress(x, offsetof(FieldFlow, argFC)));
                if (reply == 3) { state.step = kStepAnswer; state.answer = 4; }
                else if (reply == 2) { state.answer = 3; state.step = kStepAnswer; }
                else if (reply == 1) state.step = kStepStart;
                break;
            }
            case kStepMessage: {
                const uint32_t panel = x.callLocal(fn::MessagePanel);
                x.callLocal(fn::SetMessageMode, 1);
                *view<int16_t>(x, panel + 0x44) = 4;
                *view<int16_t>(x, panel + 0x48) = 2;
                if (state.answer == 5) x.callLocal(fn::StartMessage, systemText(x, 0xE), 0);
                else if (state.answer == 4) x.callLocal(fn::StartMessage, systemText(x, 0xD), 0);
                else if (state.answer == 3) x.callLocal(fn::StartMessage, systemText(x, 0xD), 0);
                else if (state.answer == 2) x.callLocal(fn::StartMessage, systemText(x, 0xC), 0);
                state.step = kStepMessageWait;
                break;
            }
            case kStepMessageWait:
                if (x.callLocal(fn::MessageDone) != 0) {
                    x.callLocal(fn::CloseMessage);
                    state.step = kStepStart;
                }
                break;
            case kStepMenu:
                gAcademicHistoryOpen = false;
                gSelectedTownMenuTextId = 0;
                x.callLocal(fn::OpenTownMenu, x.callLocal(fn::HeapHandle), *view<uint32_t>(x, state.systemArchive), 0);
                x.callLocal(fn::TownMenuReset);
                town_rank_trace("[town-rank] PDA OPEN source=flow step=%d cursor=%u", state.step, townMenuCursorIndex(x));
                state.step = kStepMenuWait;
                break;
            case kStepMenuWait: {
                state.townMenuOpen = 0;
                if (x.callLocal(fn::TownMenuReady) != 0) {
                    if (gRankingOpening) {
                        advanceRankingOpening(x, state);
                        break;
                    }
                    static const bool trace = getenv("TF_TOWN_MENU_TRACE") != nullptr;
                    static unsigned choiceTraceCount;
                    const uint32_t cursorBefore = townMenuCursorIndex(x);
                    const int32_t stepBefore = state.step;
                    const uint32_t pad = gu::GetInput(x);
                    const uint32_t pressed = view<uint32_t>(x, pad)[1];
                    if (updateAcademicStatus(x, pressed, view<uint32_t>(x, pad)[3])) break;
                    const uint32_t confirmMask = x.callNid(ehsys::nid::GetButtonMask, 0) & 0xFFFFu;
                    const bool confirmPressed = (pressed & confirmMask) != 0;
                    const uint32_t selectedTextId = gSelectedTownMenuTextId;
                    if (confirmPressed && state.active != 0 && cursorBefore == 3 && selectedTextId == 55) {
                        town_rank_trace("[town-rank] End Game confirm intercepted before TownMenuChoice cursor=%u textId=%u",
                                        cursorBefore, selectedTextId);
                        gSelectedTownMenuTextId = 0;
                        gRankingCursor = 0;
                        if (openRankingWindow(x)) {
                            gRankingOpening = true;
                            // Start the same top-row confirmation animation as Status.
                            x.callLocal(fn::TownMenuChoice);
                        }
                        break;
                    }
                    if (trace && confirmPressed && selectedTextId != 55) {
                        town_rank_begin_ui_scan(cursorBefore, selectedTextId);
                    }
                    const uint32_t choice = x.callLocal(fn::TownMenuChoice);
                    if (confirmPressed) gSelectedTownMenuTextId = 0;
                    if (trace && confirmPressed) {
                        town_rank_trace("[town-rank] native confirm cursor=%u textId=%u result=%d step=%d",
                                        cursorBefore, selectedTextId, (int32_t)choice, state.step);
                    }
                    if (trace && choiceTraceCount++ < 2048) {
                        town_rank_trace("[town-rank] TownMenuChoice cursor=%u result=%d step=%d->%d active=%d",
                                        cursorBefore, (int32_t)choice, stepBefore, state.step, state.active);
                    }
                    if (state.step == kStepRanking) break;
                    switch (choice) {
                        case 1: x.callLocal(fn::TownMenuClose); state.step = kStepStart; gSelectedTownMenuTextId = 0; break;
                        case 3: state.step = kStepAnswer; state.answer = kAnswerMenu8; state.townMenuOpen = 1; break;
                        case 4: state.step = kStepAnswer; state.answer = kAnswerMenu9; state.townMenuOpen = 1; break;
                        case 5: state.step = kStepAnswer; state.answer = kAnswerList; break;
                    }
                }
                break;
            }
            case kStepRanking: {
                /* Keep the native PDA renderer active. Its row-content pass
                   is suppressed separately while the ranking page is shown. */
                state.townMenuOpen = 1;
                if (gRankingWindowAddress == 0) {
                    town_rank_trace("[town-rank] ERROR ranking step has no window");
                    state.step = state.systemArchive != 0 ? kStepMenuWait : kStepStart;
                    break;
                }
                const uint32_t pad = gu::GetInput(x);
                const uint32_t pressed = view<uint32_t>(x, pad)[1];
                const uint32_t repeating = view<uint32_t>(x, pad)[3];
                const uint32_t cancelMask = x.callNid(ehsys::nid::GetButtonMask, 1) & 0xFFFFu;
                const uint32_t confirmMask = x.callNid(ehsys::nid::GetButtonMask, 0) & 0xFFFFu;
                if ((pressed & confirmMask) != 0 &&
                    promotionAvailableToTravel(x) != academy_rank::Promotion::None) {
                    freeRankingWindow(x);
                    x.callLocal(fn::TownMenuClose);
                    gSelectedTownMenuTextId = 0;
                    state.townMenuOpen = 0;
                    state.step = kStepPromotionAsk;
                    break;
                }
                if ((pressed & cancelMask) != 0) {
                    // Status' native cancel handler restores the top menu with
                    // its own animation, including the previous selected row.
                    x.callLocal(fn::TownMenuChoice);
                    if (townMenuCursorIndex(x) == kPdaReturnScreen) {
                        freeRankingWindow(x);
                        gSelectedTownMenuTextId = 0;
                        gRankingCursor = 0;
                        state.townMenuOpen = 0;
                        state.step = kStepMenuWait;
                        town_rank_trace("[town-rank] native ranking return started");
                    }
                    break;
                }
                boot::WindowBlock &window = x.at<boot::WindowBlock>(gRankingWindowAddress);
                const uint32_t directions = pressed | repeating;
                const uint32_t absolute = (uint32_t)window.firstCell + (window.selection & 0x1Fu);
                if ((directions & 0x10u) != 0 && absolute > 0) {
                    if ((window.selection & 0x1Fu) != 0) {
                        window.selection = (window.selection & 0xE0u) | ((window.selection - 1) & 0x1Fu);
                    } else {
                        --window.firstCell;
                    }
                } else if ((directions & 0x40u) != 0 && absolute + 1 < gRankingRowCount) {
                    if ((window.selection & 0x1Fu) + 1 < kRankingPageSize) {
                        window.selection = (window.selection & 0xE0u) | ((window.selection + 1) & 0x1Fu);
                    } else {
                        ++window.firstCell;
                    }
                }
                gRankingCursor = (uint32_t)window.firstCell + (window.selection & 0x1Fu);
                break;
            }
            case kStepCallA:
                x.callLocal(fn::PrepareCallA, state.callArgA);
                x.callAddr(state.arguments.callbacks[0], 0, state.callArgA, 1, state.callArgB, state.callArgC);
                state.step = kStepCallAWait;
                break;
            case kStepCallAWait:
                x.callLocal(fn::CallAStep, flowAddress(x, offsetof(FieldFlow, step)));
                break;
            case kStepCallB:
                x.callLocal(fn::PrepareCallB, state.callArgD, 1, 1);
                x.callAddr(state.arguments.callbacks[0], 1, state.callArgD, 1, state.callArgE, state.callArgF);
                state.step = kStepCallBWait;
                break;
            case kStepCallBWait:
                x.callLocal(fn::CallBStep, flowAddress(x, offsetof(FieldFlow, step)));
                break;
            case kStepPanel:
                x.callLocal(fn::OpenPanel);
                state.step = kStepPanelWait;
                break;
            case kStepPanelWait: {
                const int32_t reply = (int32_t)x.callLocal(fn::PanelReply);
                if (reply == 0) state.step = kStepStart;
                else if (reply != -1) {
                    state.step = kStepAnswer;
                    state.answer = reply == 3 ? 0xC : reply == 2 ? 0xB : reply == 1 ? 10 : state.answer;
                    x.callLocal(fn::PanelResult, flowAddress(x, offsetof(FieldFlow, pick1)), flowAddress(x, offsetof(FieldFlow, pick2)));
                }
                break;
            }
            case kStepList:
                x.callLocal(fn::OpenList);
                state.step = kStepListWait;
                break;
            case kStepListWait: {
                const int32_t reply = (int32_t)x.callLocal(fn::ListReply);
                if (reply == 0) state.step = kStepStart;
                else if (reply != -1) {
                    state.step = kStepAnswer;
                    state.answer = reply == 5 ? 0x13 : reply == 4 ? 0x12 : reply == 3 ? 0x11 : reply == 2 ? 0x10 : 0xF;
                }
                break;
            }
            case kStepAnswer:
                if (state.answer == kAnswerConversation) queueCampaignReaction(x, state);
                if (isMessageAnswer(state.answer)) {
                    x.callLocal(fn::EndTalk, (uint32_t)state.lastCharacter, playerAddress);
                    state.active = 0;
                } else {
                    state.active = 0;
                }
                break;
        }
        if (state.step == kStepAnswer && state.active == 1) {
            const bool leavingRoom = state.answer == kAnswerWalkExit || state.answer == kAnswerMapExit ||
                state.answer == kAnswerRest || state.answer == kAnswerTravel;
            if (leavingRoom && mapScene(x).mapId == academy_rank::kRaRoomMap && academy_rank::ra_uniform_pending()) {
                x.callLocal(fn::SetTalkTarget, 0xFFFFFFFFu);
                state.answer = -1;
                showRaUniformReminder(x, state);
            } else {
                state.lastCharacter = state.character;
                if (state.character == kNoCharacter && isMessageAnswer(state.answer)) state.step = kStepMessage;
                if (state.answer == kAnswerRest && (previousStep == kStepPanelWait || previousStep == kStepRestReply))
                    startLumeDiscovery(x, state);
            }
        }
    }
    x.callLocal(fn::UpdateFlowB);
    if (x.callLocal(fn::PlayerArrived) != 0) state.playerArrivedPending = 0;
    if (x.callLocal(fn::FollowerArrived) != 0) state.followerPending = 0;
}
SwapReg reg_UpdateFlow({"libfield.UpdateFlow", MODULE, offsetOf(0x091D0E14), swap_UpdateFlow});

/* ---- FUN_091d1e1c: the rest of the frame of the map: the player and the follower move, the character next to the player is shown in the HUD ---- */
constexpr int32_t kPlainCharacters[] = {0x97, 0x96, 0x95, 0x94, 0x93, 0x92, 0x91, 0x90, 0x8F, 0x27, 0x22, 0x1D, 0x17, 0x14};   /* characters that show no card numbers */
constexpr int32_t kScrollFast = 0xF, kScrollSlow = 7;
void swap_UpdateFlowB(SwapCtx &x) {
    FieldFlow &state = flow(x);
    if (state.step != kStepWalking) x.callLocal(fn::SetPlayerControl, 0);
    if (!raDoorEntryActive(x)) x.callLocal(fn::UpdatePlayer);
    x.callLocal(fn::UpdateFollower);
    const bool showingDialogue = state.step == kStepFieldDialogue || state.step == kStepFieldDialogueClosing ||
                                state.step == kStepFieldDialoguePortraitLoading;
    const bool noCharacter = state.active == 0 || state.character == kNoCharacter || state.step == kStepRanking ||
                             state.step == kStepAffinityAsk || state.step == kStepAffinityActorLoading ||
                             showingDialogue || x.callLocal(fn::CharacterShown) == 2 ||
                             state.step == kStepShopWait || state.step == kStepCallAWait || state.step == kStepCallBWait || state.step == kStepPanelWait;
    if (noCharacter) {
        x.callLocal(fn::HideHudPart);
    } else {
        GuestStack frame(x, 32);
        uint32_t *info = (uint32_t *)x.mem(frame.addr());   /* [0] category result, [1] info C, [2] info 8 */
        info[0] = 0; info[1] = 0; info[2] = 0;
        const uint32_t resultC = frame.addr() + 4, resultB = frame.addr() + 8, category = frame.addr();
        x.callLocal(fn::CharacterInfo, (uint32_t)state.character, resultB, resultC);
        const int32_t categoryReturn = (int32_t)x.callNid(ehsys::nid::CharacterCategory, (uint32_t)state.character, category);
        bool plain = false;
        for (int32_t id : kPlainCharacters) if (state.character == id) plain = true;
        if (plain || (categoryReturn > -1 && info[0] == 0)) {
            info[1] = 0;
            x.callLocal(fn::ShowCharacterInfo, info[2], 0, 0xFFFFFFFFu, 0xFFFFFFFFu, 0xFFFFFFFFu, 0xFFFFFFFFu);
        } else {
            const uint32_t statA = x.callNid(engine::nid::CharacterStat, 0, (uint32_t)state.character) & 0xFFFF;
            const uint32_t statB = x.callNid(engine::nid::CharacterStat, 1, (uint32_t)state.character) & 0xFFFF;
            const uint32_t statC = x.callNid(engine::nid::CharacterStat, 2, (uint32_t)state.character) & 0xFFFF;
            const uint32_t owned = x.callNid(ehsys::nid::CardState, (uint32_t)state.character);
            x.callLocal(fn::ShowCharacterInfo, info[2], info[1], statA, statB, statC, owned);
        }
    }
    if (state.panelPending != 0 && x.callLocal(fn::PanelOpen) == 0) state.panelPending = 0;
    if (state.listPending != 0 && x.callLocal(fn::ListOpen) != 0) state.listPending = 0;
    x.callLocal(fn::UpdateHud);
    x.callLocal(fn::UpdatePanel);
    if (x.callLocal(fn::DialogDone) != 0) state.dialogPending = 0;
    fieldState(x).mapIdle = state.step == kStepWalking ? 1 : 0;
    state.scrollSpeed = fieldState(x).flag14 == 0 ? kScrollFast : kScrollSlow;
}
SwapReg reg_UpdateFlowB({"libfield.UpdateFlowB", MODULE, offsetOf(0x091D1E1C), swap_UpdateFlowB});

/* ---- FUN_091d2680: draws the windows of the menu the flow is in ---- */
void swap_DrawMenuLists(SwapCtx &x) {
    GuestStack cursor(x, 16);
    uint32_t &list = *(uint32_t *)x.mem(cursor.addr());
    list = gu::BeginList(x, 3, 0);
    x.callNid(gu::nid::DrawWindow, cursor.addr(), guest(x, 0x09993390));
    const int32_t menu = datum<int32_t>(x, 0x0999338C);
    if (menu == 5) list = x.callLocal(fn::DrawAsk, list);
    else if (menu == 4 || menu == 3) x.callNid(gu::nid::DrawWindow, cursor.addr(), guest(x, 0x099934E0));
    else if (menu == 2) list = x.callLocal(fn::DrawShopStep, list);
    gu::EndList(x, list);
}
SwapReg reg_DrawMenuLists({"libfield.DrawMenuLists", MODULE, offsetOf(0x091D2680), swap_DrawMenuLists});

/* The original row helper draws the menu's icon and legacy content. The
   ranking screen draws only its native PDA cell frames in drawRankingRows. */
void swap_DrawTownMenuRowIcon(SwapCtx &x) {
    FieldFlow &state = flow(x);
    if (state.active != 0 && state.step == kStepRanking) {
        x.ret(x.arg(0));
        return;
    }
    if (!hook_call_original(x.c, x.addr(offsetOf(0x091E0B40)))) x.ret(x.arg(0));
}
SwapReg reg_DrawTownMenuRowIcon({"libfield.DrawTownMenuRowIcon", MODULE, offsetOf(0x091E0B40), swap_DrawTownMenuRowIcon});

/* ---- FUN_091d1544: draws what belongs to the step the flow is in ---- */
constexpr uint32_t kDimColour = 0x80000000, kDimMask = 0xFFFF;
void drawDimmer(SwapCtx &x, bool drawTownMenu = true, uint32_t opacity = 255) {
    uint32_t list = gu::BeginList(x, 3, 0);
    list = x.callLocal(fn::DrawFadeQuad, list, kDimMask, fadeUiColour(kDimColour, opacity));
    gu::EndList(x, list);
    if (drawTownMenu) x.callLocal(fn::DrawTownMenu);
}
void drawWardrobeText(SwapCtx &x, int32_t y, uint32_t size, const char16_t *label, size_t bytes) {
    GuestStack text(x, 128);
    memcpy(x.mem(text.addr()), label, bytes);
    gu::SetFontSize(x, size, size);
    const int32_t width = (gu::TextWidth(x, text.addr()) + 63) / 64;
    drawRankingText(x, (480 - width) / 2, y, width + 4, 0xFFFFE8B2u, 255, text.addr(), size);
}

void drawRaRoomPanel(SwapCtx &x, bool inspection, uint32_t texture, bool changingUniform,
                     std::u16string_view interaction = {}) {
    const bool pt = mods_portuguese_active();
    const char16_t *title = pt ? u"Guarda-roupa" : u"Wardrobe";
    const char16_t *back = pt ? u"Voltar" : u"Back";
    const char16_t *prompt = pt ? u"Abrir guarda-roupa" : u"Open wardrobe";
    const char16_t *changePrompt = pt ? u"Vestir uniforme do Ra" : u"Put on Ra uniform";
    if (inspection) drawDimmer(x, false);

    const uint32_t oldUiFlag4 = gu::GetUiFlag4(x);
    const uint32_t oldWideScreenFlag = gu::GetWideScreenFlag(x);
    gu::SetUiFlag4(x, true);
    gu::SetWideScreenFlag(x, 0);
    uint32_t list = gu::BeginList(x, 3, 0);
    list = gu::DisableState(x, list, gu::kDepthTest);
    list = gu::SetBlend(x, list, 0, 2, 3, 0, 0);
    list = gu::EnableState(x, list, gu::kBlend);
    list = gu::DisableState(x, list, gu::kTexture2D);

    const int32_t left = inspection ? 121 : 151;
    const int32_t top = inspection ? 10 : 234;
    const int32_t width = 480 - 2 * left, height = inspection ? 232 : 24;
    list = gu::SetColor(x, list, rankingNativeColour(0xFFAACDCFu));
    rankingRect(x, list, left, top, width, height);
    list = gu::SetColor(x, list, rankingNativeColour(0xFF253F52u));
    rankingRect(x, list, left + 1, top + 1, width - 2, height - 2);
    list = gu::SetColor(x, list, rankingNativeColour(0xFF101E30u));
    rankingRect(x, list, left + 3, top + 3, width - 6, height - 6);
    list = gu::SetColor(x, list, rankingNativeColour(0xFFD4AA59u));
    rankingRect(x, list, 218, top, 44, 2);
    if (inspection) rankingRect(x, list, left + 21, 218, width - 42, 1);

    list = gu::SetColor(x, list, 0xFFFFFFFFu);
    list = gu::EnableState(x, list, gu::kTexture2D);
    if (inspection) {
        list = gu::SetTextureFunction(x, list, 0, 1);
        list = gu::SetTextureFilter(x, list, 1, 1);
        list = gu::BindTexture(x, list, texture);
        rankingSprite(x, list, 149, 37, 182, 182, 0, 0, 256, 256);
    }
    list = gu::EnableState(x, list, gu::kDepthTest);
    gu::BeginText(x, list);
    if (inspection) {
        drawWardrobeText(x, 17, 16, title, (std::char_traits<char16_t>::length(title) + 1) * sizeof(char16_t));
        drawWardrobeText(x, 224, 10, back, (std::char_traits<char16_t>::length(back) + 1) * sizeof(char16_t));
    } else if (!interaction.empty()) {
        drawWardrobeText(x, 239, 12, interaction.data(), (interaction.size() + 1) * sizeof(char16_t));
    } else if (changingUniform) {
        drawWardrobeText(x, 239, 12, changePrompt, (std::char_traits<char16_t>::length(changePrompt) + 1) * sizeof(char16_t));
    } else {
        drawWardrobeText(x, 239, 12, prompt, (std::char_traits<char16_t>::length(prompt) + 1) * sizeof(char16_t));
    }
    list = gu::EndText(x);
    gu::SetUiFlag4(x, oldUiFlag4 != 0);
    gu::SetWideScreenFlag(x, oldWideScreenFlag);
    gu::EndList(x, list);
}

void drawRaAchievements(SwapCtx &x, uint32_t texture) {
    const bool pt = mods_portuguese_active();
    const bool unlocked[] = {academy_rank::earned_ra_badge(), academy_rank::earned_island_top_ten()};
    const char16_t *titles[] = {pt ? u"Distintivo do Ra" : u"Ra Yellow Badge", u"Top 10"};
    const char16_t *requirements[] = {
        pt ? u"Vista o uniforme amarelo." : u"Put on the Ra Yellow uniform.",
        pt ? u"Entre os dez primeiros da ilha." : u"Reach the island's top ten.",
    };
    constexpr int32_t left = 94, top = 38, width = 292, height = 194;
    constexpr int32_t rowHeight = 52, rowSpacing = 59;
    drawDimmer(x, false);

    const uint32_t oldUiFlag4 = gu::GetUiFlag4(x);
    const uint32_t oldWideScreenFlag = gu::GetWideScreenFlag(x);
    gu::SetUiFlag4(x, true);
    gu::SetWideScreenFlag(x, false);
    uint32_t list = gu::BeginList(x, 3, 0);
    list = gu::DisableState(x, list, gu::kDepthTest);
    list = gu::DisableState(x, list, gu::kTexture2D);
    list = gu::SetBlend(x, list, 0, 2, 3, 0, 0);
    list = gu::EnableState(x, list, gu::kBlend);
    const auto fill = [&](uint32_t colour, int32_t x0, int32_t y0, int32_t w, int32_t h) {
        list = gu::SetColor(x, list, rankingNativeColour(colour));
        rankingRect(x, list, x0, y0, w, h);
    };
    fill(0xFFAACDCFu, left, top, width, height);
    fill(0xFF253F52u, left + 1, top + 1, width - 2, height - 2);
    fill(0xFF101E30u, left + 3, top + 3, width - 6, height - 6);
    fill(0xFFD4AA59u, 218, top, 44, 2);
    fill(0xFF466276u, left + 14, 75, width - 28, 1);
    for (int32_t i = 0; i < 2; ++i) {
        const int32_t rowY = 83 + i * rowSpacing;
        fill(unlocked[i] ? 0xFF98804Fu : 0xFF405461u, left + 12, rowY, width - 24, rowHeight);
        fill(0xFF182E42u, left + 13, rowY + 1, width - 26, rowHeight - 2);
        fill(0xFF0E2132u, left + 17, rowY + 4, 45, 44);
        fill(unlocked[i] ? 0xFF394634u : 0xFF243749u, left + 193, rowY + 8, 78, 15);
    }

    list = gu::EnableState(x, list, gu::kTexture2D);
    list = gu::BindTexture(x, list, texture);
    list = gu::SetTextureFunction(x, list, 0, 1);
    list = gu::SetTextureFilter(x, list, 1, 1);
    for (int32_t i = 0; i < 2; ++i) {
        list = gu::SetColor(x, list, unlocked[i] ? 0xFFFFFFFFu : rankingNativeColour(0xFF657484u));
        rankingSprite(x, list, left + 19, 89 + i * rowSpacing, 40, 40, i * 64, 0, 64, 64);
    }
    list = gu::EnableState(x, list, gu::kDepthTest);
    gu::BeginText(x, list);
    GuestStack label(x, 128);
    const char16_t *title = pt ? u"Estante de conquistas" : u"Achievement Shelf";
    drawWardrobeText(x, 50, 17, title, (std::char_traits<char16_t>::length(title) + 1) * sizeof(char16_t));
    for (int32_t i = 0; i < 2; ++i) {
        const int32_t rowY = 83 + i * rowSpacing;
        drawAcademicText(x, label.addr(), left + 72, rowY + 10, 116, titles[i], 13, 0xFFFFE8B2u);
        drawAcademicText(x, label.addr(), left + 72, rowY + 29, 191, requirements[i], 11, 0xFFC9DFEAu);
        const char16_t *status = unlocked[i] ? (pt ? u"Conquistado" : u"Earned") : (pt ? u"Pendente" : u"Locked");
        drawAcademicText(x, label.addr(), left + 198, rowY + 10, 68, status, 10,
                         unlocked[i] ? 0xFFF6D488u : 0xFFC4D3DCu, true);
    }
    const char16_t *back = pt ? u"Voltar" : u"Back";
    drawWardrobeText(x, 208, 11, back, (std::char_traits<char16_t>::length(back) + 1) * sizeof(char16_t));
    list = gu::EndText(x);
    gu::SetUiFlag4(x, oldUiFlag4 != 0);
    gu::SetWideScreenFlag(x, oldWideScreenFlag);
    gu::EndList(x, list);
}

void swap_DrawFlow(SwapCtx &x) {
    static int32_t tracedStep = -1;
    FieldFlow &state = flow(x);
    x.callLocal(fn::DrawPlayer);
    x.callLocal(fn::DrawFollower);
    x.callLocal(fn::DrawHud);
    x.callLocal(fn::DrawPanel);
    x.callLocal(fn::DrawMenuLists);
    const int32_t step = state.step;
    if (step != tracedStep) {
        if (step == kStepRanking) town_rank_trace("[town-rank] RANKING DRAW cursor=%u", townMenuCursorIndex(x));
        tracedStep = step;
    }
    if (step == kStepListWait) {
        gu::EndList(x, x.callLocal(fn::DrawListStep, gu::BeginList(x, 3, 0)));
    } else if (step == kStepRequestB) {
        x.callLocal(fn::DrawRequest);
    } else {
        bool drawMenu = step == kStepPanelWait;
        if (!drawMenu) {
            if (step != kStepMenuWait) {
                if (step == kStepShopWait) gu::EndList(x, x.callLocal(fn::DrawShopStep, gu::BeginList(x, 3, 0)));
                else if (step == kStepAffinityAsk) {
                    // Use the question dialog's dimmer behind the portrait.
                    gu::EndList(x, x.callLocal(fn::DrawFadeQuad, gu::BeginList(x, 3, 0), 0, kDimColour));
                    // The native choice window is drawn above the portrait, on the message layer.
                    GuestStack cursor(x, 16);
                    x.at<uint32_t>(cursor.addr()) = gu::BeginList(x, 4, 0);
                    x.callNid(gu::nid::DrawWindow, cursor.addr(), gAffinity.choiceWindow);
                    gu::EndList(x, x.at<uint32_t>(cursor.addr()));
                } else if (step == kStepAskTalkWait || step == kStepPromotionReply || step == kStepRestReply) {
                    gu::EndList(x, x.callLocal(fn::DrawAsk, gu::BeginList(x, 3, 0)));
                }
                else if (step == kStepWalking && (*view<uint32_t>(x, gu::GetInput(x)) & 0x200) != 0) {
                    uint32_t list = gu::BeginList(x, 4, 0);
                    list = x.callLocal(fn::DrawScroll, list, (uint32_t)state.scrollSpeed);
                    gu::EndList(x, list);
                }
            } else if (state.townMenuOpen == 0) {
                drawDimmer(x);
            } else {
                drawMenu = true;
            }
        }
        if (drawMenu) gu::EndList(x, x.callLocal(fn::DrawPanelWindow, gu::BeginList(x, 3, 0)));
    }
    if (state.townMenuOpen != 0) drawDimmer(x);
    if (step == kStepRanking && state.active != 0) drawRankingRows(x);
    if (state.active != 0 && mapScene(x).mapId == academy_rank::kRaRoomMap) {
        const bool changingUniform = academy_rank::ra_uniform_pending();
        const uint32_t texture = raWardrobeTexture(campaign_stats::female_protagonist());
        const uint32_t achievements = raAchievementTexture();
        if (achievements != 0 && step == kStepRaAchievements) {
            drawRaAchievements(x, achievements);
        } else if (!changingUniform && texture != 0 && step == kStepRaWardrobe) {
            drawRaRoomPanel(x, true, texture, false);
        } else if (step == kStepWalking && state.dialogPending == 0 &&
                   state.playerArrivedPending == 0 && state.argumentsPending == 0 &&
                   fieldFlags(x).fadePending == 0 && fieldFlags(x).drawing != 0) {
            const uint32_t player = playerObject(x);
            if (player != 0) {
                const auto &position = view<SceneObject>(x, player)->position;
                if ((changingUniform || texture != 0) && nearRaWardrobe(position))
                    drawRaRoomPanel(x, false, texture, changingUniform);
                else if (achievements != 0 && nearRaAchievementShelf(position))
                    drawRaRoomPanel(x, false, 0, false, mods_portuguese_active() ? u"Ver conquistas" : u"Inspect shelf");
            }
        }
    } else if (state.active != 0 && step == kStepWalking && mapScene(x).mapId == academy_rank::kRaDiningMap) {
        const uint32_t player = playerObject(x);
        if (lumeConversationReady(x, state, player) && canTalkAtRaCounter(x, player))
            drawRaRoomPanel(x, false, 0, false, mods_portuguese_active() ? u"Conversar com Lume" : u"Talk to Lume");
    }
}
SwapReg reg_DrawFlow({"libfield.DrawFlow", MODULE, offsetOf(0x091D1544), swap_DrawFlow});

}  // namespace

void field::forgetRankingUiResources() {
    // All of these addresses belonged to the unloaded field's heap.
    // The next PDA instance must allocate from its new heap.
    gRankingMenuLabel = 0;
    gRankingTextBuffers = 0;
    gRankingWindowAddress = 0;
    gRankingBlankText = 0;
    gRankingCursor = 0;
    gRankingOpening = false;
    gRankingWarmRow = 0;
    gRankingRowCount = 0;
    gRankingPlayerPosition = 0;
    gRankTextFirst = UINT32_MAX;
    gSelectedTownMenuTextId = 0;
    gAcademicHistoryOpen = false;
    gHiddenCardText = 0;
    gFieldDialogueText = gFieldDialogueSpeaker = 0;
    gFieldDialoguePortraitSlot = -1;
    gLumePage = 0;
    gPendingReaction = {};
    gBastionReactionDay = gRuneReactionDay = 0;
    gAffinity = {};
    gMissionOffer = side_quests::Id::Count;
    gMissionOfferDay = 0;
    gAffinityMap = -1;
    gAffinityDay = 0;
    gAffinityOffered = 0;
    forgetRankingPortraitStorage();
}

bool field_draw_affinity_choice_row(SwapCtx &x, uint32_t &list, uint32_t row, int32_t px, int32_t py) {
    if (gAffinity.choiceWindow == 0 || flow(x).step != kStepAffinityAsk || row >= 2) return false;

    const uint32_t savedUi = gu::GetUiFlag4(x);
    const uint32_t savedWide = gu::GetWideScreenFlag(x);
    gu::SetUiFlag4(x, true);
    gu::SetWideScreenFlag(x, false);
    gu::BeginText(x, list);
    const auto &window = x.at<boot::WindowBlock>(gAffinity.choiceWindow);
    const int32_t labelSpace = window.cellWidth - 2 * kAffinityChoiceTextInset;
    const uint32_t label = gAffinity.choiceLabels[row];
    const int32_t offset = std::max(0, (labelSpace - measureRankingText(x, label, kAffinityChoiceFont)) / 2);
    drawRankingText(x, px + kAffinityChoiceTextInset + offset, py + 1, labelSpace - offset, 0xFF000000u, 255,
                    label, kAffinityChoiceFont);
    list = gu::EndText(x);
    gu::SetUiFlag4(x, savedUi);
    gu::SetWideScreenFlag(x, savedWide);
    return true;
}

bool field_draw_ranking_row_if_active(SwapCtx &x, uint32_t &list, uint32_t row, int32_t px, int32_t py) {
    (void)x; (void)list; (void)row; (void)px; (void)py;
    return false;
}
