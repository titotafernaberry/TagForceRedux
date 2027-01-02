#pragma once
#include <stdint.h>

struct SwapCtx;

namespace affinity {

struct Text {
    const char16_t *pt = nullptr;
    const char16_t *en = nullptr;
    const char16_t *get() const;
};

struct Page { Text text; bool narration = false; };

enum class DuelOffer { None, FirstChoice, SecondChoice, AfterChoice };

struct Encounter {
    uint16_t character;
    uint8_t portrait, map, firstHour, lastHour;
    Text subject, invitation;
    Page opening[5];
    Text choices[2];
    Page replies[2][3];
    DuelOffer offer;
    Text win, loss, draw;
    bool competitive = false;
};

constexpr uint16_t kRequiredAffinity = 3000;
const Encounter *forCharacter(uint32_t character);
const Encounter *rivalForCharacter(uint32_t character);
bool eligible(SwapCtx &x, const Encounter &encounter);
void resetMail();
void requestDuel(const Encounter &encounter);
const Encounter *takeDuelRequest();
void handleDuelReturn();
bool recordDuelResult(uint16_t opponent, int outcome);
bool isFriendlyDuel();
bool isRivalDuel();
bool returningFromDuel();
const Encounter *takeDuelEpilogue(int32_t map, int &outcome);
void clearDuel();

} // namespace affinity
