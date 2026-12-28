#include "internal.h"
#include "../common/campaign_stats.h"
#include "../../runtime/core/util.h"
#include "../../runtime/mods/mods.h"
#include <array>
#include <cstdio>

namespace {
enum class Page { Title, Character, Deck, Name };
Page page = Page::Title, destination = Page::Title;
bool fadingOut = false, fadingIn = false;
bool female = false, femaleNamePortrait = false;
std::array<uint32_t, 2> characterTextures{};
uint32_t portraitPanel = 0;
uint32_t characterArchive = 0;
constexpr uint32_t kFadeFrames = 7;

void leaveFor(SwapCtx &x, Page next) {
    destination = next;
    fadingOut = true;
    if (page == Page::Character) text_input_set_choice_mode(false);
    fadeToBlack(x, 1, kFadeFrames);
}

CreationAction stepCharacterChoice(SwapCtx &x) {
    const uint32_t pressed = x.at<ehsys::PadState>(ehsys::GetInput(x)).pressed;
    const int key = text_input_take_choice_key();
    if (key == 3 || (pressed & (x.callNid(nid::GetButtonMask, 1) & 0xFFFF)) != 0) {
        ehsys::PlaySound(x, 25108);
        return CreationAction::Back;
    }
    const bool previous = female;
    if (key == -1 || (pressed & 0x80) != 0) female = false;
    else if (key == 1 || (pressed & 0x20) != 0) female = true;
    if (female != previous) ehsys::PlaySound(x, 25106);

    if (key != 2 && (pressed & (x.callNid(nid::GetButtonMask, 0) & 0xFFFF)) == 0)
        return CreationAction::Waiting;
    ehsys::PlaySound(x, 25107);
    return CreationAction::Confirm;
}

uint32_t drawCharacterChoice(SwapCtx &x, uint32_t list) {
    constexpr uint32_t white = 0xFFFFFFFFu;
    constexpr int cardX[] = {78, 254}, cardY = 57, cardWidth = 148, cardHeight = 145;
    constexpr int buttonY = 211;
    list = x.callLocal(fn::SlotDraw, list, 6);
    list = x.callLocal(fn::SlotDraw, list, 5);
    {
        GuestStack args(x, 16);
        x.at<uint32_t>(args.addr()) = 0;
        list = x.callLocal(fn::DrawFrame, list, white, 58, 14, 364, 24, 84, 10);
        for (int index = 0; index < 2; ++index)
            list = x.callLocal(fn::DrawFrame, list, white, cardX[index], cardY, cardWidth, cardHeight, 0, 0);
    }

    for (int index = 0; index < 2; ++index) {
        const int left = cardX[index], innerX = left + 4, innerY = cardY + 4;
        // The blue gradient is the original Free Duel portrait panel.
        if (portraitPanel) {
            list = x.callLocal(fn::SetupDrawState, list, 0);
            list = ehsys::BindTexture(x, list, portraitPanel);
            list = ehsys::SetTextureFilter(x, list, 1, 1);
            list = ehsys::SetSpriteSize(x, list, 60, 60, cardWidth - 8, cardHeight - 8);
            list = ehsys::DrawSprite(x, list, innerX, innerY, 0, 76, 4, 0, 0);
        }
        if (characterTextures[index]) {
            list = x.callLocal(fn::SetupDrawState, list, 0);
            list = ehsys::BindTexture(x, list, characterTextures[index]);
            list = ehsys::SetTextureFilter(x, list, 1, 1);
            list = ehsys::SetSpriteSize(x, list, 256, 256, 136, 136);
            list = ehsys::DrawSprite(x, list, left + 6, cardY + 5, 0, 0, 0, 0, 0);
        }
    }
    // The yellow native cursor frames the selected portrait only.
    list = x.callLocal(fn::DrawFramedBox, list, white, cardX[female], cardY, cardWidth, cardHeight);

    GuestStack rows(x, 128);
    const uint32_t address = rows.addr();
    MenuList &button = menu(x, address);
    button = {};
    initList(x, address);
    button.state = kListIdle;
    button.itemCount = 1;
    button.y = buttonY;
    button.width = cardWidth;
    button.rowHeight = 24;
    for (int index = 0; index < 2; ++index) {
        button.x = cardX[index];
        button.selected = index == female ? 0 : 0xFF;
        button.blink = (uint8_t)(state(x).frame % 60);
        list = x.callLocal(fn::DrawList, list, address);
    }
    const bool portuguese = ehsys::GetLanguage(x) == 1 && mods_portuguese_active();
    ehsys::SetFontSize(x, 17, 17);
    ehsys::SetTextColor(x, 0xFF76F2FFu);
    ehsys::SetUiFlag4(x, true);
    list = drawAscii(x, list, 58, 17, 364, portuguese ? "ESCOLHA SEU DUELISTA" : "CHOOSE YOUR DUELIST", true);
    ehsys::SetFontSize(x, 15, 15);
    ehsys::SetTextColor(x, female ? white : 0xFF000000u);
    list = drawAscii(x, list, cardX[0], buttonY + 4, cardWidth, portuguese ? "Masculino" : "Male", true);
    ehsys::SetTextColor(x, female ? 0xFF000000u : white);
    return drawAscii(x, list, cardX[1], buttonY + 4, cardWidth, portuguese ? "Feminino" : "Female", true);
}
void loadCharacterSelector(SwapCtx &x) {
    // A returning player can enter New Game directly from the title screen.
    // Load the menu backdrop from the current language archive before fading in.
    x.callLocal(fn::SlotLoad, 5, 2, 0, 480);
    x.callLocal(fn::SlotLoad, 6, 2, 0, 480);

    GuestStack name(x, 32);
    constexpr char panelName[] = "d_menu01.gim";
    memcpy(x.mem(name.addr()), panelName, sizeof(panelName));
    portraitPanel = ehsys::FindTexture(x, currentArchive(x), name.addr(), 0);

    const auto path = exe_dir() + L"assets\\title\\character_selector.ehp";
    FILE *file = _wfopen(path.c_str(), L"rb");
    if (!file) {
        std::fprintf(stderr, "[character-selector] missing character_selector.ehp\n");
        return;
    }
    std::fseek(file, 0, SEEK_END);
    const long size = std::ftell(file);
    std::rewind(file);
    const uint32_t heap = state(x).heap;
    const uint32_t archive = size > 0 ? ehsys::Alloc(x, heap, (uint32_t)size) : 0;
    const bool read = archive != 0 && std::fread(x.mem(archive), 1, (size_t)size, file) == (size_t)size;
    std::fclose(file);
    if (!read) {
        if (archive) ehsys::Free(x, heap, archive);
        std::fprintf(stderr, "[character-selector] could not read character_selector.ehp\n");
        return;
    }
    ehsys::RegisterArchive(x, 0, archive);
    characterArchive = archive;

    char filename[] = "tf_portrait_m.gim";
    for (int character = 0; character < 2; ++character) {
        filename[12] = character ? 'f' : 'm';
        memcpy(x.mem(name.addr()), filename, sizeof(filename));
        characterTextures[character] = ehsys::FindTexture(x, archive, name.addr(), 0);
    }
}

void releaseCharacterSelector(SwapCtx &x) {
    if (characterArchive != 0) ehsys::Free(x, state(x).heap, characterArchive);
    characterArchive = 0;
    characterTextures = {};
    portraitPanel = 0;
}
}  // namespace

void resetCharacterCreation() {
    page = Page::Title;
    fadingOut = fadingIn = femaleNamePortrait = false;
    characterArchive = 0;
    characterTextures = {};
    portraitPanel = 0;
    text_input_set_choice_mode(false);
}

bool useFemaleNamePortrait() { return femaleNamePortrait; }

void startCharacterCreation(SwapCtx &x) {
    female = campaign_stats::female_protagonist();
    femaleNamePortrait = false;
    // ListUpdate already returned the chosen row. Keep that row visible during the fade.
    MenuList &title = menu(x, kTitleList);
    title.state = kListIdle;
    title.chosen = 0;
    title.blink &= 0x3F;
    leaveFor(x, Page::Character);
}

bool stepCharacterCreation(SwapCtx &x) {
    if (page == Page::Title && !fadingOut && !fadingIn) return false;
    State &s = state(x);
    if (s.phase != 0) {
        if (page == Page::Character) text_input_take_choice_key();
        return true;
    }
    if (fadingOut) {
        fadingOut = false;
        if (page == Page::Title) loadCharacterSelector(x);
        page = destination;
        if (page == Page::Title || page == Page::Name) releaseCharacterSelector(x);
        if (page == Page::Name) {
            page = Page::Title;
            femaleNamePortrait = female;
            campaign_stats::set_female_protagonist(female);
            initializeStarterDeckSave(x);
            x.callLocal(fn::SwitchScreen, kScreenMainMenu, 0);
            return true;  // The name scene opens with its own fade.
        }
        if (page == Page::Character) text_input_set_choice_mode(true);
        if (page == Page::Deck) beginStarterDeckChoice(x);
        fadingIn = true;
        fadeToBlack(x, 0, kFadeFrames);
        return true;
    }
    if (fadingIn) {
        fadingIn = false;
        return true;
    }

    const bool characterPage = page == Page::Character;
    const CreationAction action = characterPage ? stepCharacterChoice(x) : stepStarterDeckChoice(x);
    if (action == CreationAction::Back) leaveFor(x, characterPage ? Page::Title : Page::Character);
    if (action == CreationAction::Confirm) {
        if (!characterPage && s.soundHandle) {
            x.callNid(nid::SetLayerFade, s.soundHandle, 1000);
            s.soundHandle = 0;
        }
        leaveFor(x, characterPage ? Page::Deck : Page::Name);
    }
    return true;
}

uint32_t drawCharacterCreation(SwapCtx &x, uint32_t list, bool &drawn) {
    drawn = page == Page::Character || page == Page::Deck;
    if (page == Page::Deck) return drawStarterDeckChoice(x, list);
    if (page != Page::Character) return list;

    return drawCharacterChoice(x, list);
}
