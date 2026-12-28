#include "internal.h"
#include "../boot/boot.h"
#include "../../runtime/mods/hooks.h"
#include "../../runtime/mods/mods.h"
#include <array>
#include <cstdio>
#include <string_view>

namespace {
struct CardCopies { uint16_t id; uint8_t count; };
constexpr size_t kMainDeckSize = 40;

// Every starter has 20 monsters and shares the same core of spells and traps.
constexpr CardCopies kSupport[] = {
    {4909, 1}, {5905, 1}, {5432, 1}, {5505, 1}, {4835, 1},  // MST, Smashing Ground, Book of Moon, Enemy Controller, Fissure
    {5799, 2}, {4988, 2}, {4886, 2},                       // Sakuretsu Armor, Dust Tornado, Waboku
};

constexpr CardCopies kWarriors[] = {
    {5318, 2}, {5017, 2}, {5719, 1}, {5323, 1}, {5145, 2}, {5488, 2}, {5932, 1},
    {5245, 2}, {5059, 2}, {6111, 2}, {5426, 1}, {5316, 1}, {6103, 1},
    {5328, 1}, {5330, 2}, {5110, 2}, {4905, 2}, {4836, 2},
};
constexpr CardCopies kTides[] = {
    {4926, 3}, {5759, 3}, {5874, 2}, {5803, 2}, {5927, 2}, {5521, 2},
    {4608, 2}, {5066, 1}, {6114, 1}, {4530, 2},
    {5387, 2}, {5908, 2}, {6137, 1}, {5162, 1}, {5111, 1}, {5914, 2},
};
constexpr CardCopies kRampart[] = {
    {5831, 2}, {5254, 1}, {4915, 3}, {5961, 2}, {6254, 2}, {5422, 1},
    {6330, 2}, {4754, 2}, {6610, 2}, {6324, 1}, {6321, 1}, {6331, 1},
    {4811, 2}, {4905, 1}, {5983, 1}, {5737, 2}, {5914, 2}, {4992, 1},
};

template<size_t N> constexpr auto buildDeck(const CardCopies (&theme)[N]) {
    std::array<uint16_t, kMainDeckSize> cards{};
    size_t next = 0;
    for (const auto &card : theme)
        for (uint8_t copy = 0; copy < card.count; ++copy) cards[next++] = card.id;
    for (const auto &card : kSupport)
        for (uint8_t copy = 0; copy < card.count; ++copy) cards[next++] = card.id;
    return cards;
}

struct DeckText {
    const char16_t *name, *firstLine, *secondLine;
};
struct StarterDeck {
    std::array<uint16_t, kMainDeckSize> cards;
    DeckText portuguese, english;
};
constexpr StarterDeck kStarters[] = {
    {buildDeck(kWarriors),
     {u"Guerreiros", u"Invoque guerreiros cedo e pressione o rival.", u"Reforce seus ataques com magias de equipamento."},
     {u"Warriors", u"Summon Warriors early and pressure your rival.", u"Back up your attacks with Equip Spells."}},
    {buildDeck(kTides),
     {u"Mar\u00e9s", u"Oceano Lend\u00e1rio fortalece monstros de \u00c1GUA.", u"Devolva rivais \u00e0 m\u00e3o e recupere seus monstros."},
     {u"Tides", u"A Legendary Ocean boosts WATER monsters.", u"Return threats to the hand and recover yours."}},
    {buildDeck(kRampart),
     {u"Muralha", u"Segure os ataques com monstros de Rocha.", u"Vire o duelo com efeitos e contra-ataques."},
     {u"Rampart", u"Hold back attacks with Rock monsters.", u"Turn the duel around with counterattacks."}},
};
static_assert(kStarters[0].cards.back() && kStarters[1].cards.back() && kStarters[2].cards.back());
constexpr int kStarterCount = (int)std::size(kStarters);

bool titlePortuguese = false;
int selection = 0;

// This pointer is valid only during the synchronous initialization of a new save.
const StarterDeck *initializingDeck = nullptr;
bool installedDeck = false;

struct NativeRecipe {
    uint32_t mainCount, sideCount, extraCount;
    uint16_t main[80], side[15], extra[31];
};
static_assert(sizeof(NativeRecipe) == 0x108);

constexpr uint32_t kReadRecipe = 0x0884A694;
constexpr uint32_t kInitialRecipeReturn = 0x0883D4AC;
constexpr uint32_t kSetPlayerDeckName = 0x57A463CE;  // Copies a 32-code-unit name into the active deck.

void swap_ReadStarterRecipe(SwapCtx &x) {
    if (initializingDeck == nullptr || x.arg(0) != 0 || x.c->r[31] != kInitialRecipeReturn) {
        hook_call_original(x.c, x.addr(boot::off(kReadRecipe)));
        return;
    }
    auto &recipe = x.at<NativeRecipe>(x.arg(1));
    recipe = {};
    recipe.mainCount = (uint32_t)initializingDeck->cards.size();
    std::copy(initializingDeck->cards.begin(), initializingDeck->cards.end(), recipe.main);
    installedDeck = true;
    x.ret(1);
}
SwapReg reg_ReadStarterRecipe({"BOOT.ReadStarterRecipe", "BOOT", boot::off(kReadRecipe), swap_ReadStarterRecipe});

const DeckText &deckText(int index) {
    const StarterDeck &deck = kStarters[index];
    return titlePortuguese ? deck.portuguese : deck.english;
}

uint32_t drawText(SwapCtx &x, uint32_t list, uint32_t buffer, int left, int top, int width, bool centered,
                  std::u16string_view text, uint32_t size, uint32_t color) {
    auto *out = (char16_t *)x.mem(buffer);
    std::copy(text.begin(), text.end(), out);
    out[text.size()] = 0;
    ehsys::SetFontSize(x, size, size);
    ehsys::SetTextColor(x, color);
    ehsys::SetUiFlag4(x, true);
    return x.callLocal(fn::DrawCentredText, list, left, top, width, buffer, centered ? 3 : 2);
}
}

void beginStarterDeckChoice(SwapCtx &x) {
    titlePortuguese = ehsys::GetLanguage(x) == 1 && mods_portuguese_active();
    selection = 0;
}

CreationAction stepStarterDeckChoice(SwapCtx &x) {
    const uint32_t pressed = x.at<ehsys::PadState>(ehsys::GetInput(x)).pressed;
    if (pressed & (x.callNid(nid::GetButtonMask, 1) & 0xFFFF)) {
        ehsys::PlaySound(x, 25108);
        return CreationAction::Back;
    }
    constexpr uint32_t kUpOrLeft = 0x90, kDownOrRight = 0x60;
    if ((pressed & kUpOrLeft) != 0 || (pressed & kDownOrRight) != 0) {
        selection = (selection + ((pressed & kUpOrLeft) != 0 ? kStarterCount - 1 : 1)) % kStarterCount;
        ehsys::PlaySound(x, 25106);
    }
    if ((pressed & ((x.callNid(nid::GetButtonMask, 0) & 0xFFFF) | 0x08)) == 0)
        return CreationAction::Waiting;
    ehsys::PlaySound(x, 25107);
    return CreationAction::Confirm;
}

void initializeStarterDeckSave(SwapCtx &x) {
    initializingDeck = &kStarters[selection];
    installedDeck = false;
    x.callNid(nid::InitializeSave);
    initializingDeck = nullptr;
    if (!installedDeck) {
        std::fprintf(stderr, "[starter-deck] native initialization did not request the starter recipe\n");
        return;
    }

    const std::u16string_view name = deckText(selection).name;
    GuestStack buffer(x, 64);
    auto *destination = (char16_t *)x.mem(buffer.addr());
    std::fill_n(destination, 32, 0);
    std::copy(name.begin(), name.end(), destination);
    x.callNid(kSetPlayerDeckName, buffer.addr());
    std::fprintf(stderr, "[starter-deck] choice=%d cards=%zu\n", selection, kStarters[selection].cards.size());
}

uint32_t drawStarterDeckChoice(SwapCtx &x, uint32_t list) {
    constexpr uint32_t kWhite = 0xFFFFFFFFu, kInk = 0xFF23394Du, kHeading = 0xFF76F2FFu;
    constexpr int kPanelX = 58, kPanelY = 170, kPanelWidth = 364;
    // The title menu has already loaded these two background layers.
    list = x.callLocal(fn::SlotDraw, list, 6);
    list = x.callLocal(fn::SlotDraw, list, 5);
    {
        GuestStack args(x, 16);
        x.at<uint32_t>(args.addr()) = 0;  // Standard frame corners.
        list = x.callLocal(fn::DrawFrame, list, kWhite, 58, 14, 364, 24, 84, 10);
        list = x.callLocal(fn::DrawFrame, list, kWhite, kPanelX, kPanelY, kPanelWidth, 67, 0, 3);
    }

    // Keep the starter list independent from the live main-menu list.
    GuestStack rows(x, 128);
    const uint32_t rowsAddress = rows.addr();
    MenuList &items = menu(x, rowsAddress);
    items = {};
    initList(x, rowsAddress);
    items.state = kListIdle;
    items.itemCount = kStarterCount;
    items.x = 124;
    items.y = 58;
    items.width = 232;
    items.rowHeight = 32;
    items.selected = (uint8_t)selection;
    items.blink = (uint8_t)(state(x).frame % 60);
    list = x.callLocal(fn::DrawList, list, rowsAddress);

    constexpr uint32_t kTextBytes = 128;
    GuestStack scratch(x, (6 + kStarterCount) * kTextBytes);
    uint32_t buffer = scratch.addr();
    const auto line = [&](int px, int py, int width, const char16_t *value, uint32_t size, uint32_t color, bool centered = false) {
        list = drawText(x, list, buffer, px, py, width, centered, value, size, color);
        buffer += kTextBytes;
    };
    line(58, 17, 364, titlePortuguese ? u"DECK INICIAL" : u"STARTER DECK", 17, kHeading, true);
    for (int i = 0; i < kStarterCount; ++i) {
        line(items.x, items.y + i * items.rowHeight + 4, items.width, deckText(i).name, 15,
             itemColor(x, rowsAddress, i), true);
    }
    const auto &strategy = deckText(selection);
    line(kPanelX + 12, kPanelY + 7, 220, titlePortuguese ? u"Estrat\u00e9gia" : u"Strategy", 15, kInk);
    line(kPanelX + kPanelWidth - 92, kPanelY + 8, 80, titlePortuguese ? u"40 cartas" : u"40 cards", 12, kInk, true);
    line(kPanelX + 12, kPanelY + 29, kPanelWidth - 24, strategy.firstLine, 12, kInk);
    line(kPanelX + 12, kPanelY + 46, kPanelWidth - 24, strategy.secondLine, 12, kInk);
    line(24, 247, 432, titlePortuguese ? u"Direcional para escolher     Confirmar / Voltar"
                                       : u"D-pad to select     Confirm / Back", 12, kWhite, true);
    return list;
}
