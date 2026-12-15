/* libtitle swaps: The name box (not in the original game): the player types the name on the PC keyboard, inside the game. */
#include "internal.h"
#include "../common/campaign_stats.h"
#include "../../runtime/core/util.h"
#include "../../runtime/gpu/imgio.h"
#include "../../runtime/ui/modbox.h"
#include <algorithm>
#include <map>
#include <vector>

extern uint64_t display_frames(void);

/* ---- the name box (not in the original game) ----
 * The PSP typed the player's name on its own keyboard; the PC types it on the keyboard, inside the game: while the name stage (screen 8, arg0 2)
 * runs, the main menu's background, the name plate (with the letters typed so far and a blinking caret) and the message bar are drawn, and the
 * message bar says what to do. The keys come from runtime/ui/text_input.cpp. Without these swaps the runtime opens a small window instead. */
struct NameBox {
    uint32_t message = 0;   /* guest buffer of the message bar's text; 0 = the bar is not set up */
    bool genderChoiceStarted = false;
    bool genderChoosing = false;
    bool genderChoiceDone = false;
    bool femaleNameSceneActive = false;
    bool femalePromptPending = false;
    bool cancelReturnPending = false;
    bool nameEditActive = false;
    bool namePanelActivated = false;
    int portraitIdleFrames = 0;
    bool screenFadeActive = false;
    bool screenFadeIn = true;
    uint64_t screenFadeStartFrame = 0;
    uint32_t screenFadeFrames = 0;
    uint32_t screenFadeColour = 0xFF000000u;
    int screenFadeRestAlpha = 0;
};
static NameBox nameBox;
constexpr uint32_t kNameMessageBytes = 256;
static std::vector<uint32_t> femaleNamePanel;
static int femaleNamePanelWidth, femaleNamePanelHeight;
static bool femaleNamePanelLoaded;
static std::vector<uint32_t> femalePromptPanel;
static int femalePromptPanelWidth, femalePromptPanelHeight;
static bool femalePromptPanelLoaded;
static std::vector<uint32_t> femaleNamePanelWithDialogHole;
static std::vector<uint32_t> femalePromptPanelWithDialogHole;
static std::vector<uint32_t> genderScreens[2];
static int genderScreenWidths[2], genderScreenHeights[2];
static bool genderScreenLoaded[2];
constexpr int kGenderSelectMale = 0, kGenderSelectFemale = 1;
constexpr int kGenderOverlayId = 0x54464753;
constexpr int kFemaleNameOverlayId = 0x54464E4D;
constexpr int kFemaleFadeOverlayId = kFemaleNameOverlayId + 1;
static std::map<uint32_t, uint32_t> fadeColourPixels;

static const uint32_t *fadeColourPixel(uint32_t argb) {
    /* The modbox renderer retains this pointer in asynchronous scene snapshots. */
    const uint32_t rgba = (argb & 0xFF000000u) | ((argb & 0x000000FFu) << 16) |
                          (argb & 0x0000FF00u) | ((argb & 0x00FF0000u) >> 16);
    return &fadeColourPixels.emplace(argb, rgba).first->second;
}

static void makeDialogHole(const std::vector<uint32_t> &source, std::vector<uint32_t> &target, int width, int height) {
    if (source.empty() || width <= 0 || height <= 0) return;
    target = source;
    /* The visible confirmation frame is narrower than its logical window.
       Leave a small margin around the rendered frame, not around the full
       360x104 layout box, so the old scene cannot show at the sides/bottom. */
    const int left = std::max(0, (84 * width) / 480);
    const int right = std::min(width, (396 * width + 479) / 480);
    const int top = std::max(0, ((90 - 32) * height) / 190);
    const int bottom = std::min(height, ((185 - 32) * height + 189) / 190);
    for (int y = top; y < bottom; ++y) {
        uint32_t *row = target.data() + (size_t)y * width;
        for (int x = left; x < right; ++x) row[x] &= 0x00FFFFFFu;
    }
}

static int femaleFadeOverlayAlpha() {
    if (!nameBox.screenFadeActive) return nameBox.screenFadeRestAlpha;
    const uint64_t now = display_frames();
    const uint64_t elapsed = now >= nameBox.screenFadeStartFrame ? now - nameBox.screenFadeStartFrame : 0;
    const uint32_t duration = std::max(1u, nameBox.screenFadeFrames);
    const int progress = (int)std::min<uint64_t>(255, elapsed * 255 / duration);
    /* Keep the female art fully opaque and fade a screen-color layer above it.
       Fading the art's alpha exposed the original male portrait underneath. */
    const int alpha = nameBox.screenFadeIn ? 255 - progress : progress;
    if (elapsed >= duration) {
        nameBox.screenFadeRestAlpha = nameBox.screenFadeIn ? 0 : 255;
        nameBox.screenFadeActive = false;
        return nameBox.screenFadeRestAlpha;
    }
    return alpha;
}

static void drawFemaleNamePanel(bool namePlateVisible, bool dialogVisible) {
    std::vector<uint32_t> &pixels = namePlateVisible ? femaleNamePanel : femalePromptPanel;
    int &width = namePlateVisible ? femaleNamePanelWidth : femalePromptPanelWidth;
    int &height = namePlateVisible ? femaleNamePanelHeight : femalePromptPanelHeight;
    bool &loaded = namePlateVisible ? femaleNamePanelLoaded : femalePromptPanelLoaded;
    std::vector<uint32_t> &cutout = namePlateVisible ? femaleNamePanelWithDialogHole : femalePromptPanelWithDialogHole;
    if (!loaded) {
        loaded = true;
        const wchar_t *file = namePlateVisible ? L"female_name_panel.png" : L"female_name_panel_prompt.png";
        const std::string path = to_utf8(exe_dir() + L"assets\\ui\\" + file);
        if (!img_load(path.c_str(), &width, &height, pixels)) {
            fprintf(stderr, "[avatar] nao foi possivel carregar %s\n", path.c_str());
            return;
        }
        fprintf(stderr, "[avatar] tela de nome feminina carregada (%dx%d)\n", width, height);
        makeDialogHole(pixels, cutout, width, height);
    }
    if (!pixels.empty()) {
        modbox_sprite(display_frames(), kFemaleNameOverlayId,
                      dialogVisible && !cutout.empty() ? cutout.data() : pixels.data(), width, height,
                      0, 32, 480, 190, 255);
        const int fadeAlpha = femaleFadeOverlayAlpha();
        if (fadeAlpha > 0)
            modbox_sprite(display_frames(), kFemaleFadeOverlayId, fadeColourPixel(nameBox.screenFadeColour),
                          1, 1, 0, 0, 480, 272, fadeAlpha);
        else
            modbox_sprite_clear(kFemaleFadeOverlayId);
    }
}

static void hideFemaleNamePanel() {
    modbox_sprite_clear(kFemaleNameOverlayId);
    modbox_sprite_clear(kFemaleFadeOverlayId);
    nameBox.screenFadeActive = false;
    nameBox.screenFadeRestAlpha = 0;
}

static void drawGenderScreen(bool female) {
    const int index = female ? kGenderSelectFemale : kGenderSelectMale;
    if (!genderScreenLoaded[index]) {
        static const wchar_t *files[2] = {L"gender_select_male.png", L"gender_select_female.png"};
        genderScreenLoaded[index] = true;
        const std::string path = to_utf8(exe_dir() + L"assets\\ui\\" + files[index]);
        if (!img_load(path.c_str(), &genderScreenWidths[index], &genderScreenHeights[index], genderScreens[index])) {
            fprintf(stderr, "[avatar] nao foi possivel carregar %s\n", path.c_str());
            genderScreenLoaded[index] = false;
            return;
        }
    }
    modbox_sprite(display_frames(), kGenderOverlayId, genderScreens[index].data(),
                  genderScreenWidths[index], genderScreenHeights[index], 0, 0, 480, 272, 255);
}

static void hideGenderScreen() { modbox_sprite_clear(kGenderOverlayId); }

static void writeUtf16(SwapCtx &x, uint32_t guest, const std::wstring &text, uint32_t capacityChars) {
    uint16_t *chars = (uint16_t *)x.mem(guest);
    uint32_t n = 0;
    for (; n < text.size() && n + 1 < capacityChars; n++) chars[n] = (uint16_t)text[n];
    chars[n] = 0;
}

/* One frame of the name stage while the player types: set the message bar up the first time, then let the bar run its opening animation. */
void stepNameBox(SwapCtx &x, const std::wstring &description) {
    State &s = state(x);
    if (nameBox.message == 0) {
        nameBox.message = ehsys::Alloc(x, s.heap, kNameMessageBytes);
        if (nameBox.message == 0) return;
        fadeToBlack(x, 0, 16);   /* the menu faded out when the name was asked for: fade the picture back in (the PSP keyboard covered it) */
        x.callLocal(fn::ResetMainMenuWindow);
        writeUtf16(x, nameBox.message, description + L"  (Enter: OK, Esc: cancelar)", kNameMessageBytes / 2);
        x.at<Window>(kWindowA).text = nameBox.message;
    }
    Window &bar = x.at<Window>(kWindowA);
    if (bar.state <= 2) { x.callNid(nid::UpdateWindow, kWindowA); return; }   /* still opening */
    /* Open: the bar is no longer updated (the pad's buttons would close it); the pad's confirm and cancel buttons end the box instead. */
    const uint32_t pressed = x.at<ehsys::PadState>(x.callNidKeepRegs(nid::GetInput)).pressed;
    if (pressed & (x.callNid(nid::GetButtonMask, 0) & 0xFFFF)) text_input_finish(true);
    else if (pressed & (x.callNid(nid::GetButtonMask, 1) & 0xFFFF)) text_input_finish(false);
}

bool stepGenderChoice(SwapCtx &x) {
    if (nameBox.genderChoiceDone) return true;
    if (!nameBox.genderChoiceStarted) {
        nameBox.genderChoiceStarted = true;
        nameBox.genderChoosing = true;
        text_input_set_choice_mode(true);
        return false;  /* the screen overlay replaces the menu; do not reuse the menu confirm */
    }

    const uint32_t pressed = x.at<ehsys::PadState>(x.callNidKeepRegs(nid::GetInput)).pressed;
    const int keyboard = text_input_take_choice_key();
    constexpr uint32_t kButtonLeft = 0x80, kButtonRight = 0x20;
    if (keyboard < 0 || (pressed & kButtonLeft) != 0) campaign_stats::set_female_protagonist(false);
    else if (keyboard > 0 || (pressed & kButtonRight) != 0) campaign_stats::set_female_protagonist(true);

    const bool confirmed = keyboard == 2 || (pressed & (x.callNid(nid::GetButtonMask, 0) & 0xFFFF)) != 0;
    if (!confirmed) return false;

    text_input_set_choice_mode(false);
    x.callLocal(fn::ResetMainMenuWindow);
    nameBox.genderChoiceStarted = false;
    nameBox.genderChoosing = false;
    nameBox.genderChoiceDone = true;
    nameBox.femaleNameSceneActive = campaign_stats::female_protagonist();
    nameBox.femalePromptPending = campaign_stats::female_protagonist();
    nameBox.cancelReturnPending = false;
    nameBox.nameEditActive = false;
    nameBox.namePanelActivated = false;
    nameBox.portraitIdleFrames = 0;
    nameBox.screenFadeActive = false;
    nameBox.screenFadeRestAlpha = 0;
    return true;
}

bool nameGenderChoiceActive() { return nameBox.genderChoosing; }
bool femaleNameSceneActive() { return nameBox.femaleNameSceneActive; }

/* The menu's arg1 is an animation/dialog state, not a reliable flag for whether
   the player's name scene is on screen. Keep the female scene as the owner of
   screen 8 across both the prompt (arg0=1) and editor (arg0=2), including the
   intermediate arg1 values used while windows and transitions animate. */
bool femaleNameSceneOwnsMenu(const State &s) {
    if (!nameBox.femaleNameSceneActive || !campaign_stats::female_protagonist() ||
        s.publishedScreen != kScreenMainMenu || (s.arg0 != 1 && s.arg0 != 2)) return false;
    if (s.arg0 == 1) return nameBox.femalePromptPending || nameBox.nameEditActive || nameBox.genderChoiceDone;
    /* arg0 can become 2 one tick before MainMenuNameStep starts the keyboard. */
    return nameBox.femalePromptPending || nameBox.nameEditActive || nameBox.genderChoiceDone;
}

void updateNameSceneLifecycle(const State &s) {
    if (!nameBox.femaleNameSceneActive) return;
    const bool menuFlowFinished = s.publishedScreen == kScreenMainMenu && s.arg0 == 3;
    /* Keep the selected scene through name entry and the save confirmation.
       Retire it only after the main-menu flow has actually finished. */
    const bool flowLeftNameMenu = s.publishedScreen != kScreenMainMenu &&
                                  !nameBox.genderChoosing && !nameBox.genderChoiceDone;
    if (!menuFlowFinished && !flowLeftNameMenu) return;

    nameBox.femaleNameSceneActive = false;
    nameBox.femalePromptPending = false;
    nameBox.cancelReturnPending = false;
    nameBox.nameEditActive = false;
    nameBox.namePanelActivated = false;
    nameBox.genderChoiceDone = false;
    hideFemaleNamePanel();
    hideGenderScreen();
}

void requestGenderChoice() {
    if (nameBox.genderChoosing) return;
    nameBox.genderChoiceStarted = false;
    nameBox.genderChoiceDone = false;
    nameBox.femaleNameSceneActive = false;
    nameBox.femalePromptPending = false;
    nameBox.cancelReturnPending = false;
    nameBox.nameEditActive = false;
    nameBox.namePanelActivated = false;
    nameBox.portraitIdleFrames = 0;
    nameBox.screenFadeActive = false;
    nameBox.screenFadeRestAlpha = 0;
}

void nameBoxBeginEdit() {
    nameBox.nameEditActive = campaign_stats::female_protagonist();
    nameBox.femalePromptPending = false;
    nameBox.cancelReturnPending = false;
    nameBox.namePanelActivated = nameBox.nameEditActive;
    nameBox.portraitIdleFrames = 0;
}

void nameBoxScreenFadeStart(uint32_t type, uint32_t colour, uint32_t frames) {
    if (type >= 6 || !nameBox.femaleNameSceneActive || !campaign_stats::female_protagonist()) return;
    nameBox.screenFadeIn = type == 0 || type == 2 || type == 4;
    nameBox.screenFadeColour = type < 2 ? 0xFF000000u : type < 4 ? 0xFFFFFFFFu : colour;
    nameBox.screenFadeStartFrame = display_frames();
    nameBox.screenFadeFrames = std::max(1u, frames & 0xFFFFu);
    nameBox.screenFadeActive = true;
}

void updateNameFlowOverlay(const State &s) {
    const bool female = campaign_stats::female_protagonist();
    /* Recover the return path from the text box result even if the game's
       screen switch skips closeNameBox on one of its cancel transitions. */
    if (nameBox.nameEditActive && !text_input_in_game()) {
        const int result = text_input_last_result();
        if (result == 3 && female) {
            nameBox.nameEditActive = false;
            nameBox.femalePromptPending = true;
            nameBox.cancelReturnPending = true;
            nameBox.namePanelActivated = false;
            nameBox.portraitIdleFrames = 0;
        } else if (result == 2) {
            nameBox.nameEditActive = false;
            /* The save confirmation follows name acceptance. Keep the female
               prompt behind it until the main-menu flow reaches arg0 == 3. */
            nameBox.femalePromptPending = female;
            nameBox.cancelReturnPending = false;
            nameBox.namePanelActivated = false;
        }
    }
    if (nameBox.genderChoosing) {
        hideFemaleNamePanel();
        drawGenderScreen(female);
        return;
    }
    hideGenderScreen();

    if (!nameBox.femaleNameSceneActive || !female) {
        hideFemaleNamePanel();
        return;
    }

    if (s.publishedScreen != kScreenMainMenu || (s.arg0 != 1 && s.arg0 != 2) ||
        !femaleNameSceneOwnsMenu(s)) {
        nameBox.namePanelActivated = false;
        nameBox.portraitIdleFrames = 0;
        hideFemaleNamePanel();
        return;
    }

    /* Keep the prompt/editor image present during every menu animation phase.
       Previously it was shown only at arg1==4, exposing the original male
       background whenever the dialog opened, closed, or advanced an action. */
    if (s.arg0 == 1 && nameBox.cancelReturnPending) {
        nameBox.cancelReturnPending = false;
        nameBox.femalePromptPending = true;
    }
    const bool editorScene = s.arg0 == 2 && !nameBox.cancelReturnPending;
    const bool dialogVisible = s.arg0 == 1 && (s.arg1 == 6 || s.arg1 == 7 || s.arg1 == 8);
    if (!editorScene) {
        nameBox.nameEditActive = false;
        nameBox.namePanelActivated = true;
        nameBox.portraitIdleFrames = 0;
        drawFemaleNamePanel(false, dialogVisible);
        return;
    }

    nameBox.femalePromptPending = false;
    nameBox.cancelReturnPending = false;
    nameBox.namePanelActivated = true;
    nameBox.portraitIdleFrames = 0;
    drawFemaleNamePanel(true, false);
}

/* The name was confirmed or cancelled: give the main menu its own bar back and free the message. */
void closeNameBox(SwapCtx &x) {
    if (nameBox.message != 0) {
        x.callLocal(fn::ResetMainMenuWindow);
        ehsys::Free(x, state(x).heap, nameBox.message);
        nameBox.message = 0;
    }
    nameBox.genderChoiceStarted = false;
    nameBox.genderChoosing = false;
    /* Keep the selected avatar through the prompt and save-confirmation handoff. */
    const bool cancelled = text_input_last_result() == 3;
    nameBox.nameEditActive = false;
    nameBox.femalePromptPending = campaign_stats::female_protagonist();
    nameBox.cancelReturnPending = cancelled && nameBox.femalePromptPending;
    nameBox.namePanelActivated = nameBox.femalePromptPending;
    nameBox.portraitIdleFrames = 0;
    text_input_set_choice_mode(false);
    if (nameBox.femaleNameSceneActive && nameBox.femalePromptPending)
        drawFemaleNamePanel(false, false);
    else
        hideFemaleNamePanel();
}

/* The name plate's text: what is typed, plus the caret when it is lit and there is room for one. */
static std::wstring nameWithCaret(const std::wstring &typed, bool caretLit, int maxLength) {
    return caretLit && (maxLength <= 0 || (int)typed.size() < maxLength) ? typed + L"_" : typed;
}

/* The main menu's background: three image slots, back to front */
static uint32_t drawMainMenuBackground(SwapCtx &x, uint32_t list) {
    list = x.callLocal(fn::SlotDraw, list, 6);
    list = x.callLocal(fn::SlotDraw, list, 5);
    return x.callLocal(fn::SlotDraw, list, 16);
}

/* The name plate (FramePart 116 at (175, 197)) with a name centred in it, in black: `name` is a guest UTF-16 text, or 0 for the player's name */
static uint32_t drawNamePlate(SwapCtx &x, uint32_t list, uint32_t name) {
    constexpr uint32_t kNamePlatePart = 116;
    list = x.callLocal(fn::DrawSpritePlain, list, 1, kNamePlatePart, 175, 197);
    ehsys::SetFontSize(x, 15, 15);
    ehsys::SetTextColor(x, 0xFF000000u);
    ehsys::SetUiFlag4(x, true);
    if (name == 0) name = x.callNid(nid::GetPlayerName);
    return x.callLocal(fn::DrawCentredText, list, 194, 201, 108, name, 2);
}

/* FUN_08f0913c(list): draw the main menu (screen 8, arg0 1): the three background images, the player's name on the open menu, the cursor
 * arrow, and the window (centred for steps 4, 5, 9, 10; with the dialog look for 6, 7, 8). With the in-game name box open (arg0 2) it draws the
 * same background, the plate with the typed name and the message bar. Returns the new list. */
static void swap_DrawMainMenu(SwapCtx &x) {
    uint32_t list = x.arg(0);
    State &s = state(x);
    if (nameBox.genderChoosing) {
        x.ret(list);   /* RunScreen clears to black; keep the choice on its own screen. */
        return;
    }
    std::wstring typed, description; bool caretLit = false; int maxLength = 0;
    if (s.arg0 == 2 && nameBox.message != 0 && text_input_live(&typed, &caretLit, &description, &maxLength)) {
        /* SlotDraw also advances the menu's transition animations. Keep it
           running beneath the opaque female panel so the prompt/editor state
           can reach its input-ready phase. */
        list = drawMainMenuBackground(x, list);
        GuestStack frame(x, 64);
        writeUtf16(x, frame.addr(), nameWithCaret(typed, caretLit, maxLength), 32);
        list = drawNamePlate(x, list, frame.addr());
        list = x.callLocal(fn::CentreAndRun, list, kWindowA, 0);
        x.ret(list);
        return;
    }
    if (s.arg0 == 1) {
        /* These animated slots must keep updating even when the female scene
           covers their output; skipping them leaves arg1 stuck before input. */
        list = drawMainMenuBackground(x, list);
        if (s.arg1 == 4) list = drawNamePlate(x, list, 0);
        if (s.arg1 > 2) {
            list = x.callLocal(fn::SlotDraw, list, 13);
            list = x.callLocal(fn::DrawMenuArrow, list);
        }
        switch (s.arg1) {
        case 4: case 5: case 9: case 10: list = x.callLocal(fn::CentreAndRun, list, kWindowA, 0); break;
        case 6: case 7: case 8: list = x.callLocal(fn::CentreAndRun, list, kWindowA, 1); break;
        }
    }
    x.ret(list);
}
static SwapReg reg_DrawMainMenu({"libtitle.DrawMainMenu", MODULE, off(0x08f0913c), swap_DrawMainMenu});

