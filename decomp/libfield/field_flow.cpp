/* libfield: the flow of the map: a state machine (`UpdateFlow`) that follows what the player does: walking, talking to the character they stand next to,
 * the card shop sign, the place menu... Each step starts a screen or waits for one to finish, and a finished screen leaves its answer in `flow.answer`
 * before step 0x17 hands it to the story. */
#include "../common/swap.h"
#include "../common/ehsys.h"
#include "../common/academy_rank.h"
#include "../common/duelists.h"
#include "../libstory/story_functions.h"
#include "../common/campaign_stats.h"
#include "../boot/window.h"
#include "field_data.h"
#include "field_engine.h"
#include "field_functions.h"
#include "ra_door.h"
#include "ra_interiors.h"
#include "../../runtime/mods/hooks.h"
#include <algorithm>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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
};
constexpr uint32_t kSystemSpriteTexts = 5;                            /* the system sprite archive that holds the field's texts */
constexpr uint32_t kTextAskTalk = 0x66, kTextAskTalkMore = 0x65;
constexpr int32_t kNoCharacter = -1;
constexpr uint32_t kRankingPageSize = 8;
constexpr uint32_t kRankingTextBufferSize = 0xC0;
constexpr uint32_t kRankingTextBufferCount = kRankingPageSize * 3 + 2;
constexpr uint32_t kRankingCursorBuffer = kRankingPageSize * 3;
constexpr uint32_t kRankingFooterBuffer = kRankingCursorBuffer + 1;
uint32_t gPromotionQuestion = 0;
uint32_t gRestQuestion = 0;
constexpr uint32_t kTownMenuStatePointer = 0x09996FB8;

/* Island standings, ordered by expected duel strength. The first five follow the requested order. */
struct RankedDuelist { uint16_t character; const char *name; };
constexpr RankedDuelist kIslandRanking[] = {
    {duelist::kZane, "Zane Truesdale"},
    {duelist::kJaden, "Jaden Yuki"},
    {duelist::kAlexis, "Alexis Rhodes"},
    {duelist::kBastion, "Bastion Misawa"},
    {duelist::kChazz, "Chazz Princeton"},
    {duelist::kAtticus, "Atticus Rhodes"},
    {duelist::kNightshroud, "Nightshroud"},
    {duelist::kKagemaru, "Kagemaru"},
    {duelist::kAmnael, "Amnael"},
    {duelist::kCamula, "Camula"},
    {duelist::kTania, "Tania"},
    {duelist::kZaloog, "Don Zaloog"},
    {duelist::kTitan, "Titan"},
    {duelist::kAbidos, "Abidos the Third"},
    {duelist::kParadoxDox, "Paradox Brothers - Dox"},
    {duelist::kParadoxPara, "Paradox Brothers - Para"},
    {duelist::kDamon, "Damon"},
    {duelist::kCrowler, "Vellian Crowler"},
    {duelist::kSheppard, "Chancellor Sheppard"},
    {duelist::kSlade, "Slade Princeton"},
    {duelist::kJagger, "Jagger Princeton"},
    {duelist::kBanner, "Lyman Banner"},
    {duelist::kSyrus, "Syrus Truesdale"},
    {duelist::kJinzo, "Jinzo"},
    {duelist::kDarkMagicianGirl, "Dark Magician Girl"},
    {duelist::kTheGambler, "The Gambler"},
    {duelist::kWheeler, "Wheeler"},
    {duelist::kBlair, "Blair"},
    {duelist::kRei, "Rei"},
    {duelist::kJasmine, "Jasmine"},
    {duelist::kMindy, "Mindy"},
    {duelist::kMimicry, "Mimicry"},
    {duelist::kWade, "Wade"},
    {duelist::kGeorg, "Georg"},
    {duelist::kHose, "Hose"},
    {duelist::kDean, "Dean"},
    {duelist::kLioside, "Lioside"},
    {duelist::kGillian, "Gillian"},
    {duelist::kKENYoU, "KENYoU"},
    {duelist::kMoses, "Moses"},
    {duelist::kTerence, "Terence"},
    {duelist::kIvan, "Ivan"},
    {duelist::kGiry, "Giry"},
    {duelist::kMichael, "Michael"},
    {duelist::kTaku, "Taku"},
    {duelist::kBawnji, "Bawnji"},
    {duelist::kWalter, "Walter"},
    {duelist::kHayden, "Hayden"},
    {duelist::kZanny, "Zanny"},
    {duelist::kNathan, "Nathan"},
    {duelist::kAlvaro, "Alvaro"},
    {duelist::kRio, "Rio"},
    {duelist::kTryston, "Tryston"},
    {duelist::kLoggy, "Loggy"},
    {duelist::kKura, "Kura"},
    {duelist::kAite, "Aite"},
    {duelist::kSigthor, "Sigthor"},
    {duelist::kJoshua, "Joshua"},
    {duelist::kHiro, "Hiro"},
    {duelist::kLaurence, "Laurence"},
    {duelist::kKhadim, "Khadim"},
    {duelist::kShannon, "Shannon"},
    {duelist::kYan, "Yan"},
    {duelist::kFaty, "Faty"},
    {duelist::kCraig, "Craig"},
    {duelist::kPipin, "Pipin"},
    {duelist::kDeron, "Deron"},
    {duelist::kEnzo, "Enzo"},
    {duelist::kSwin, "Swin"},
    {duelist::kDeloge, "Deloge"},
    {duelist::kVyga, "Vyga"},
    {duelist::kColin, "Colin"},
    {duelist::kRune, "Rune"},
    {duelist::kMarcel, "Marcel"},
    {duelist::kRay, "Ray"},
    {duelist::kBivin, "Bivin"},
    {duelist::kPablo, "Pablo"},
    {duelist::kMathew, "Mathew"},
    {duelist::kCorey, "Corey"},
    {duelist::kSimon, "Simon"},
    {duelist::kNova, "Nova"},
    {duelist::kRock, "Rock"},
    {duelist::kDante, "Dante"},
    {duelist::kTruly, "Truly"},
    {duelist::kBrown, "Brown"},
    {duelist::kSeydina, "Seydina"},
    {duelist::kWoody, "Woody"},
    {duelist::kHide, "Hide"},
    {duelist::kJaime, "Jaime"},
    {duelist::kSyun, "Syun"},
    {duelist::kAnca, "Anca"},
    {duelist::kRie, "Rie"},
    {duelist::kMaki, "Maki"},
    {duelist::kCelia, "Celia"},
    {duelist::kDisa, "Disa"},
    {duelist::kMasha, "Masha"},
    {duelist::kJewels, "Jewels"},
    {duelist::kAndrea, "Andrea"},
    {duelist::kLily, "Lily"},
    {duelist::kYumi, "Yumi"},
    {duelist::kInoso, "Inoso"},
    {duelist::kUmiuma, "Emperor.Umiuma"},
    {duelist::kMokuma, "Mokuma"},
    {duelist::kSanzyudai, "Sanzyudai Yuki"},
    {duelist::kSenjome, "Senjome"},
    {duelist::kSironos, "Sironos"},
    {duelist::kChumley, "Chumley Huffington"},
    {duelist::kKumazo, "Kumazo Huffington"},
    {duelist::kSadie, "Sadie"},
    {duelist::kDorothy, "Dorothy"},
    {duelist::kJabro, "Jabro"},
    {duelist::kGerard, "Gerard"},
    {duelist::kFontaine, "Fonda Fontaine"},
    {duelist::kYasmin, "Yasmin"},
    {duelist::kBelowski, "Belowski"},
    {duelist::kDoctor, "Doctor"},
    {duelist::kSartyr, "Sartyr"},
    {duelist::kGravekeepers, "Gravekeeper's Chief"},
    {duelist::kPharaoh, "Pharaoh"},
    {duelist::kChairman, "Chairman"},
    {duelist::kResearcher1, "Researcher (4 registros)"},
};
constexpr uint32_t kIslandRankingCount = sizeof(kIslandRanking) / sizeof(kIslandRanking[0]);
constexpr uint16_t kRankingPlayer = 0;
constexpr uint32_t kFeaturedDuelists = 7;
struct IslandStanding {
    uint16_t character;
    const char *name;
    uint32_t points;
    academy_rank::Dormitory dorm;
};
IslandStanding gIslandStandings[kIslandRankingCount + 1];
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
uint32_t gRankingReturnFrames = 0;

/* the answers the story gets (flow.answer) */
enum Answer : int32_t { kAnswerTalk = 1, kAnswerMenuA = 2, kAnswerMenuB = 3, kAnswerMenuC = 4, kAnswerMessageA = 5, kAnswerMenu8 = 8, kAnswerMenu9 = 9, kAnswerList = 0x14 };

bool isMessageAnswer(int32_t answer) { return answer == 5 || answer == 4 || answer == 3 || answer == 2; }

uint32_t townMenuCursorIndex(SwapCtx &x) {
    const uint32_t menu = *view<uint32_t>(x, guest(x, kTownMenuStatePointer));
    return menu != 0 ? (uint32_t)*view<uint16_t>(x, menu) : 0xFFFFFFFFu;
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
    struct Profile { uint32_t bottom, top, daily; };
    constexpr Profile profiles[] = {
        {4, 54, 1}, {85, 125, 2}, {170, 225, 3}, {58, 80, 1}, {270, 350, 4},
    };
    constexpr unsigned featured = 4;
    Dormitory dorms[kIslandRankingCount];
    unsigned counts[5]{};
    unsigned indices[5]{};
    const auto tierOf = [&](uint32_t i) { return i < kFeaturedDuelists ? featured : (unsigned)dorms[i]; };
    const bool campaign = campaign_active();
    uint32_t days = 0;
    SwapCtx storyContext{};
    if (campaign && swap_module_ctx("libstory", x.c, storyContext)) {
        const uint32_t day = storyContext.callLocal(story::fn::CurrentDayOfYear);
        if (day > 0 && day <= 245) days = day - 1;
    }
    for (uint32_t i = 0; i < kIslandRankingCount; ++i) {
        dorms[i] = duelist_dormitory(x, kIslandRanking[i].character);
        ++counts[tierOf(i)];
    }
    for (uint32_t i = 0; i < kIslandRankingCount; ++i) {
        const unsigned tier = tierOf(i);
        const Profile &profile = profiles[tier];
        const uint32_t index = indices[tier]++;
        const uint32_t initial = profile.top - (profile.top - profile.bottom) * index / std::max(1u, counts[tier] - 1);
        const RankedDuelist &duelist = kIslandRanking[i];
        gIslandStandings[i] = {duelist.character, duelist.name, initial + days * profile.daily, dorms[i]};
    }
    gRankingRowCount = kIslandRankingCount;
    gRankingPlayerPosition = 0;
    if (!campaign) return;

    const Dormitory playerDorm = resides_at_ra() ? Dormitory::Ra : Dormitory::Slifer;
    gIslandStandings[gRankingRowCount++] = {kRankingPlayer, nullptr, points(), playerDorm};
    std::stable_sort(gIslandStandings, gIslandStandings + gRankingRowCount,
                     [](const IslandStanding &a, const IslandStanding &b) { return a.points > b.points; });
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
    constexpr char16_t marker[] = u" (Voc\u00ea)";
    constexpr char16_t fallback[] = u"Voc\u00ea";
    if (length == 0) memcpy(gRankingPlayerName, fallback, sizeof fallback);
    else memcpy(gRankingPlayerName + length, marker, sizeof marker);
    town_rank_trace("[town-rank] standings day=%u player=%u/%u points=%u",
                    days + 1, gRankingPlayerPosition, gRankingRowCount, points());
}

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
    putAscii((uint16_t *)x.mem(gRankingMenuLabel), "Ranking da Ilha", 32);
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
    gRankingReturnFrames = 0;
    town_rank_trace("[town-rank] RANKING WINDOW OPEN native openAnimation=%u closeAnimation=%u",
                    style.openAnimation, style.closeAnimation);
    return true;
}

void freeRankingWindow(SwapCtx &x) {
    if (gRankingWindowAddress == 0) return;
    x.callNid(gu::nid::ClearWindow, gRankingWindowAddress);
    x.callLocal(fn::HeapFree, gRankingWindowAddress);
    gRankingWindowAddress = 0;
}

uint32_t rankingTextBuffer(uint32_t index) {
    return gRankingTextBuffers + index * kRankingTextBufferSize;
}

void setRankingText(SwapCtx &x, uint32_t index, const char *text) {
    uint16_t *wide = (uint16_t *)x.mem(rankingTextBuffer(index));
    memset(wide, 0, kRankingTextBufferSize);
    putAscii(wide, text, kRankingTextBufferSize / sizeof(uint16_t));
}

void refreshRankingPage(SwapCtx &x, uint32_t first) {
    if (gRankTextFirst == first) return;
    gRankTextFirst = first;
    for (uint32_t row = 0; row < kRankingPageSize; ++row) {
        const uint32_t index = first + row;
        const uint32_t slot = row * 3;
        char number[8] = "", pointsText[16] = "";
        const char *name = "";
        if (index < gRankingRowCount) {
            const IslandStanding &standing = gIslandStandings[index];
            snprintf(number, sizeof(number), "%03u", index + 1);
            snprintf(pointsText, sizeof(pointsText), "%u", standing.points);
            name = standing.name;
        }
        setRankingText(x, slot, number);
        setRankingText(x, slot + 2, pointsText);
        if (name) setRankingText(x, slot + 1, name);
        else memcpy(x.mem(rankingTextBuffer(slot + 1)), gRankingPlayerName, sizeof gRankingPlayerName);
    }
    setRankingText(x, kRankingCursorBuffer, ">");
    char progress[80] = "";
    if (academy_rank::campaign_active()) {
        if (academy_rank::promotion_available() && campaign_stats::female_protagonist())
            snprintf(progress, sizeof(progress), "Ra Amarelo: confirme para mudar");
        else if (academy_rank::resides_at_ra())
            snprintf(progress, sizeof(progress), "Ra Amarelo | %u pts | #%03u", academy_rank::points(), gRankingPlayerPosition);
        else
            snprintf(progress, sizeof(progress), "Slifer | %u/%u pts | #%03u", academy_rank::points(),
                     academy_rank::kRaThreshold, gRankingPlayerPosition);
    }
    setRankingText(x, kRankingFooterBuffer, progress);
}

uint32_t rankingNativeColour(uint32_t argb) {
    return (argb & 0xFF00FF00u) | ((argb & 0x00FF0000u) >> 16) | ((argb & 0x000000FFu) << 16);
}

uint32_t fadeUiColour(uint32_t colour, uint32_t opacity);

void drawRankingText(SwapCtx &x, uint32_t &list, int32_t px, int32_t py, int32_t width,
                     uint32_t colour, uint32_t text, uint32_t fontSize) {
    const uint32_t oldUiFlag4 = gu::GetUiFlag4(x);
    const uint32_t oldWideScreenFlag = gu::GetWideScreenFlag(x);
    gu::BeginText(x, list);
    gu::SetFontSize(x, fontSize, fontSize);
    gu::SetUiFlag4(x, true);
    gu::SetWideScreenFlag(x, 0);
    gu::SetTextColor(x, rankingNativeColour(colour));
    gu::DrawText(x, px << 6, py << 6, width << 6, text);
    list = gu::EndText(x);
    gu::SetUiFlag4(x, oldUiFlag4 != 0);
    gu::SetWideScreenFlag(x, oldWideScreenFlag);
}

/* Draw rank, name and points into the native PDA screen. */
void drawRankingRows(SwapCtx &x) {
    if (gRankingWindowAddress == 0 || gRankingTextBuffers == 0) return;
    const boot::WindowBlock &window = x.at<boot::WindowBlock>(gRankingWindowAddress);
    GuestStack cursor(x, 16);
    uint32_t &list = *view<uint32_t>(x, cursor.addr());
    list = gu::BeginList(x, 3, 0);
    const uint32_t fade = gRankingReturnFrames == 0 ? 255 : (gRankingReturnFrames * 255) / 5;
    const int32_t slide = gRankingReturnFrames == 0 ? 0 : (int32_t)(5 - gRankingReturnFrames) * 5;
    drawRankingText(x, list, 40 - slide, 4, 310, fadeUiColour(0xFFF4FBFFu, fade), gRankingMenuLabel, 16);
    refreshRankingPage(x, window.firstCell);
    for (uint32_t row = 0; row < kRankingPageSize; ++row) {
        const uint32_t rank = (uint32_t)window.firstCell + row;
        if (rank >= gRankingRowCount) break;
        using academy_rank::Dormitory;
        const IslandStanding &standing = gIslandStandings[rank];
        constexpr uint32_t dormColours[] = {0xFF812D25u, 0xFF684703u, 0xFF163E85u, 0xFF0B3550u};
        const uint32_t colour = fadeUiColour(dormColours[(unsigned)standing.dorm], fade);
        const uint32_t numberColour = fadeUiColour(0xFF0B3550u, fade);
        const int32_t rowY = 38 + (int32_t)row * 24;
        const bool selected = row == (window.selection & 0x1Fu);
        /* Thin separators and a selection outline stay on the PDA's native
           striped body and need no extra texture or temporary window state. */
        list = gu::DisableState(x, list, gu::kTexture2D);
        list = gu::DisableState(x, list, gu::kDepthTest);
        const uint32_t lineColour = fadeUiColour(selected ? 0xD8FFE05Au : 0x70407888u, fade);
        list = gu::SetColor(x, list, lineColour);
        list = gu::SetSpriteSize(x, list, 1, 1, selected ? 212 : 208, 1);
        if (selected) {
            list = gu::DrawSprite(x, list, 44 - slide, rowY, 0, 0, 0, 0, 0);
            list = gu::DrawSprite(x, list, 44 - slide, rowY + 21, 0, 0, 0, 0, 0);
            list = gu::SetSpriteSize(x, list, 1, 1, 1, 22);
            list = gu::DrawSprite(x, list, 44 - slide, rowY, 0, 0, 0, 0, 0);
            list = gu::DrawSprite(x, list, 255 - slide, rowY, 0, 0, 0, 0, 0);
        } else {
            list = gu::DrawSprite(x, list, 48 - slide, rowY + 21, 0, 0, 0, 0, 0);
        }
        list = gu::EnableState(x, list, gu::kDepthTest);
        list = gu::EnableState(x, list, gu::kTexture2D);
        const uint32_t y = (uint32_t)(rowY + 4);
        const uint32_t textIndex = row * 3;
        drawRankingText(x, list, 61 - slide, (int32_t)y, 32, numberColour,
                        rankingTextBuffer(textIndex), 12);
        drawRankingText(x, list, 94 - slide, (int32_t)y, 133, colour,
                        rankingTextBuffer(textIndex + 1), 11);
        drawRankingText(x, list, 228 - slide, (int32_t)y, 35, numberColour,
                        rankingTextBuffer(textIndex + 2), 11);
        if (selected)
            drawRankingText(x, list, 49 - slide, (int32_t)y, 12, numberColour,
                            rankingTextBuffer(kRankingCursorBuffer), 12);
    }
    if (academy_rank::campaign_active())
        drawRankingText(x, list, 47 - slide, 229, 209, fadeUiColour(0xFF0B3550u, fade),
                        rankingTextBuffer(kRankingFooterBuffer), 11);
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
    const char *replacementText = "Ranking da Ilha";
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
    state.answer = 21;
    state.travelDestination = academy_rank::kRaMapChoice;
    state.step = kStepAnswer;
}

bool useRaRoomFixture(SwapCtx &x, FieldFlow &state, uint32_t playerAddress) {
    using namespace academy_rank;
    const bool walkedToDoor = takeRaDoorApproach();
    if (!ra_room_available() || playerAddress == 0 || state.playerArrivedPending != 0 ||
        state.argumentsPending != 0 || state.dialogPending != 0 ||
        fieldFlags(x).drawing == 0 || fieldFlags(x).fadePending != 0) return false;

    const int32_t map = mapScene(x).mapId;
    remember_ra_map(map);
    if (!is_ra_interior_map(map) && map != kRaExteriorMap) return false;
    const Vec3 &position = view<SceneObject>(x, playerAddress)->position;
    const int32_t cellX = truncate(position.x * 2.0f), cellZ = truncate(position.z * 2.0f);
    const bool entrance = map == kRaExteriorMap && nearRaDoor(position);
    RaDestination destination = RaDestination::Exterior;
    for (const auto &portal : kRaPortals) {
        if (portal.map == map && portal.contains(cellX, cellZ)) {
            destination = raPortalDestination(portal);
            break;
        }
    }
    const bool exit = destination != RaDestination::Exterior;
    const bool bed = map == kRaRoomMap && cellX == kRaBedX && cellZ >= kRaBedFirstZ && cellZ <= kRaBedLastZ;
    if (!entrance && !exit && !bed) return false;
    const uint32_t pressed = view<uint32_t>(x, gu::GetInput(x))[1];
    const uint32_t confirm = gu::GetButtonMask(x, 0) & 0xFFFF;
    if ((pressed & confirm) == 0 && !(entrance && walkedToDoor)) return false;

    if (entrance) {
        startRaDoorEntry();
        state.step = kStepRaDoor;
    } else if (exit) {
        travelWithinRa(state, destination);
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
                if (mapScene(x).mapId == academy_rank::kRaExteriorMap) updateRaDoorExit();
                if (academy_rank::awaiting_arrival() && state.playerArrivedPending == 0 &&
                    state.argumentsPending == 0 && fieldFlags(x).drawing != 0 && fieldFlags(x).fadePending == 0) {
                    SwapCtx story{};
                    if (swap_module_ctx("libstory", x.c, story)) {
                        constexpr uint32_t currentPlace = 0x08EFED70 - 0x08EFCA00;
                        academy_rank::finish_arrival(story.callLocal(currentPlace) == academy_rank::kRaStoryPlace);
                    }
                }
                if (academy_rank::introduction_due() && campaign_stats::female_protagonist()
                    && state.playerArrivedPending == 0 && state.argumentsPending == 0 &&
                    state.dialogPending == 0 && fieldFlags(x).fadePending == 0 && fieldFlags(x).drawing != 0) {
                    state.step = kStepPromotionAsk;
                    break;
                }
                if (!useRaRoomFixture(x, state, playerAddress))
                    x.callLocal(fn::WalkingStep, flowAddress(x, offsetof(FieldFlow, step)), flowAddress(x, offsetof(FieldFlow, answer)));
                break;
            case kStepPromotionAsk: {
                constexpr uint32_t capacity = 128;
                gPromotionQuestion = x.callLocal(fn::HeapAlloc, capacity * sizeof(uint16_t));
                if (gPromotionQuestion == 0) {
                    academy_rank::mark_introduction_seen();
                    state.step = kStepWalking;
                    break;
                }
                putAscii((uint16_t *)x.mem(gPromotionQuestion),
                         "Promovida ao Ra Amarelo! Mudar agora?\nSim: mudar. Nao: mais tarde.", capacity);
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
                if (reply == 2 && academy_rank::promotion_available() && academy_rank::ra_uniform_available()) {
                    academy_rank::request_transfer();
                    state.answer = 21; // Native travel to the map choice below.
                    state.travelDestination = academy_rank::kRaMapChoice;
                    state.step = kStepAnswer;
                } else {
                    if (reply == 2) fprintf(stderr, "[academy] yellow uniform unavailable; offer remains available\n");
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
            case kStepRestReply: {
                const int32_t reply = (int32_t)x.callLocal(fn::AskReply);
                if (reply == -1) break;
                x.callLocal(fn::HeapFree, gRestQuestion);
                gRestQuestion = 0;
                if (reply == 2) {
                    state.answer = 11; // Native overnight rest.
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
                gSelectedTownMenuTextId = 0;
                x.callLocal(fn::OpenTownMenu, x.callLocal(fn::HeapHandle), *view<uint32_t>(x, state.systemArchive), 0);
                x.callLocal(fn::TownMenuReset);
                town_rank_trace("[town-rank] PDA OPEN source=flow step=%d cursor=%u", state.step, townMenuCursorIndex(x));
                state.step = kStepMenuWait;
                break;
            case kStepMenuWait: {
                state.townMenuOpen = 0;
                if (x.callLocal(fn::TownMenuReady) != 0) {
                    static const bool trace = getenv("TF_TOWN_MENU_TRACE") != nullptr;
                    static unsigned choiceTraceCount;
                    const uint32_t cursorBefore = townMenuCursorIndex(x);
                    const int32_t stepBefore = state.step;
                    const uint32_t pad = gu::GetInput(x);
                    const uint32_t pressed = view<uint32_t>(x, pad)[1];
                    const uint32_t confirmMask = x.callNid(ehsys::nid::GetButtonMask, 0) & 0xFFFFu;
                    const bool confirmPressed = (pressed & confirmMask) != 0;
                    const uint32_t selectedTextId = gSelectedTownMenuTextId;
                    if (confirmPressed && state.active != 0 && cursorBefore == 3 && selectedTextId == 55) {
                        town_rank_trace("[town-rank] End Game confirm intercepted before TownMenuChoice cursor=%u textId=%u",
                                        cursorBefore, selectedTextId);
                        gSelectedTownMenuTextId = 0;
                        gRankingCursor = 0;
                        if (openRankingWindow(x)) state.step = kStepRanking;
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
                if (gRankingReturnFrames == 0 && (pressed & confirmMask) != 0 &&
                    academy_rank::promotion_available() && campaign_stats::female_protagonist()) {
                    freeRankingWindow(x);
                    x.callLocal(fn::TownMenuClose);
                    gSelectedTownMenuTextId = 0;
                    state.townMenuOpen = 0;
                    state.step = kStepPromotionAsk;
                    break;
                }
                if ((pressed & cancelMask) != 0 || (repeating & cancelMask) != 0) {
                    town_rank_trace("[town-rank] RANKING CLOSE requested by Circle pressed=%08x repeating=%08x mask=%08x",
                                    pressed, repeating, cancelMask);
                    /* Give the ranking rows the same short five-frame exit
                       beat before handing control back to the native PDA. */
                    if (gRankingReturnFrames == 0) gRankingReturnFrames = 5;
                    break;
                }
                if (gRankingReturnFrames != 0) {
                    --gRankingReturnFrames;
                    if (gRankingReturnFrames != 0) break;
                    freeRankingWindow(x);
                    gSelectedTownMenuTextId = 0;
                    gRankingCursor = 0;
                    state.townMenuOpen = 1;
                    state.step = kStepMenu;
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
                if (isMessageAnswer(state.answer)) {
                    x.callLocal(fn::EndTalk, (uint32_t)state.lastCharacter, playerAddress);
                    state.active = 0;
                } else {
                    state.active = 0;
                }
                break;
        }
        if (state.step == kStepAnswer && state.active == 1) {
            state.lastCharacter = state.character;
            if (state.character == kNoCharacter && isMessageAnswer(state.answer)) state.step = kStepMessage;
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
    const bool noCharacter = state.active == 0 || state.character == kNoCharacter || x.callLocal(fn::CharacterShown) == 2 ||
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
                else if (step == kStepAskTalkWait || step == kStepPromotionReply || step == kStepRestReply) gu::EndList(x, x.callLocal(fn::DrawAsk, gu::BeginList(x, 3, 0)));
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
}
SwapReg reg_DrawFlow({"libfield.DrawFlow", MODULE, offsetOf(0x091D1544), swap_DrawFlow});

}  // namespace

bool field_draw_ranking_row_if_active(SwapCtx &x, uint32_t &list, uint32_t row, int32_t px, int32_t py) {
    (void)x; (void)list; (void)row; (void)px; (void)py;
    return false;
}
