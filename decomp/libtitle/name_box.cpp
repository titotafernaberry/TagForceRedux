/* libtitle swaps: The name box (not in the original game): the player types the name on the PC keyboard, inside the game. */
#include "internal.h"
#include "../common/campaign_stats.h"
#include "../../runtime/core/util.h"
#include "../../runtime/gpu/imgio.h"
#include "../../runtime/ui/modbox.h"
#include <vector>

extern uint64_t display_frames(void);

/* ---- the name box (not in the original game) ----
 * The PSP typed the player's name on its own keyboard; the PC types it on the keyboard, inside the game: while the name stage (screen 8, arg0 2)
 * runs, the main menu's background, the name plate (with the letters typed so far and a blinking caret) and the message bar are drawn, and the
 * message bar says what to do. The keys come from runtime/ui/text_input.cpp. Without these swaps the runtime opens a small window instead. */
struct NameBox {
    uint32_t message = 0;   /* guest buffer of the message bar's text; 0 = the bar is not set up */
    bool genderChoosing = false;
    bool genderChoiceDone = false;
};
static NameBox nameBox;
constexpr uint32_t kNameMessageBytes = 256;
static std::vector<uint32_t> genderScreens[2];
static int genderScreenWidths[2], genderScreenHeights[2];
static bool genderScreenLoaded[2];
constexpr int kGenderSelectMale = 0, kGenderSelectFemale = 1;
constexpr int kGenderOverlayId = 0x54464753;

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
        writeUtf16(x, nameBox.message, description, kNameMessageBytes / 2);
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
    if (!nameBox.genderChoosing) {
        nameBox.genderChoosing = true;
        text_input_set_choice_mode(true);
        return false;  /* the screen overlay replaces the menu; do not reuse the menu confirm */
    }

    const uint32_t pressed = x.at<ehsys::PadState>(x.callNidKeepRegs(nid::GetInput)).pressed;
    const int keyboard = text_input_take_choice_key();
    constexpr uint32_t kButtonLeft = 0x80, kButtonRight = 0x20;
    if (keyboard == -1 || (pressed & kButtonLeft) != 0) campaign_stats::set_female_protagonist(false);
    else if (keyboard == 1 || (pressed & kButtonRight) != 0) campaign_stats::set_female_protagonist(true);

    const bool confirmed = keyboard == 2 || (pressed & (x.callNid(nid::GetButtonMask, 0) & 0xFFFF)) != 0;
    if (!confirmed) return false;

    text_input_set_choice_mode(false);
    x.callLocal(fn::ResetMainMenuWindow);
    nameBox.genderChoosing = false;
    nameBox.genderChoiceDone = true;
    return true;
}

bool nameGenderChoiceActive() { return nameBox.genderChoosing; }

bool useFemaleNamePortrait() {
    return nameBox.genderChoiceDone && campaign_stats::female_protagonist();
}

void requestGenderChoice() {
    if (!nameBox.genderChoosing) nameBox.genderChoiceDone = false;
}

void updateGenderChoiceOverlay() {
    if (nameBox.genderChoosing) drawGenderScreen(campaign_stats::female_protagonist());
    else hideGenderScreen();
}

void closeNameBox(SwapCtx &x) {
    if (nameBox.message == 0) return;
    x.callLocal(fn::ResetMainMenuWindow);
    ehsys::Free(x, state(x).heap, nameBox.message);
    nameBox.message = 0;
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
    if (s.arg0 == 2) {
        // Keep the scene visible while the keyboard opens or returns to the prompt.
        list = drawMainMenuBackground(x, list);
        list = x.callLocal(fn::SlotDraw, list, 13);
        list = x.callLocal(fn::DrawMenuArrow, list);
        std::wstring typed, description;
        bool caretLit;
        int maxLength;
        if (nameBox.message && text_input_live(&typed, &caretLit, &description, &maxLength)) {
            GuestStack frame(x, 128);
            writeUtf16(x, frame.addr(), nameWithCaret(typed, caretLit, maxLength), 32);
            list = drawNamePlate(x, list, frame.addr());
            list = x.callLocal(fn::CentreAndRun, list, kWindowA, 0);
            if (x.at<Window>(kWindowA).state > 2) {
                constexpr char16_t controls[] = u"Enter confirma    Esc cancela";
                const uint32_t label = frame.addr() + 64;
                memcpy(x.mem(label), controls, sizeof(controls));
                ehsys::SetFontSize(x, 12, 12);
                ehsys::SetTextColor(x, 0xFF000000u);
                list = x.callLocal(fn::DrawCentredText, list, 48, 249, 384, label, 0);
            }
        }
        x.ret(list);
        return;
    }
    if (s.arg0 == 1) {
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

