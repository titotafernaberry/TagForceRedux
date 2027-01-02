#pragma once
#include <stddef.h>
#include <stdint.h>
#include <string>

struct SwapCtx;

namespace side_quests {
enum class Id : uint32_t { Syrus, Jaden, Bastion, Alexis, Crowler, Count };
enum class Stage : uint32_t { Available, Active, Ready, Completed };
constexpr size_t kCount = static_cast<size_t>(Id::Count);
struct Text {
    const char16_t *pt, *en;
    const char16_t *get() const;
};
struct Mission {
    uint16_t giver;
    uint8_t portrait, target;
    Text title, offer, objective, reward;
};
const Mission &definition(Id id);
Id forCharacter(int32_t character);
Stage stage(Id id);
bool canOffer(Id id, uint32_t day);
bool hasInteraction(int32_t character, uint32_t day);
bool accept(Id id, uint32_t day);
void defer(Id id, uint32_t day);
bool deliver(int32_t character);
bool findBox();
void recordWin(SwapCtx &x, uint16_t opponent);
void recordExam(uint32_t correct, size_t exam);
bool claim(SwapCtx &x, Id id, std::u16string &message);
std::u16string progress(Id id);
std::u16string mailBody(Id id);
uint32_t acceptedDay(Id id);
bool mailRead(Id id);
void readMail(Id id);

// Mission state and native rewards are committed at the same normal save.
void beginCampaign(bool newGame);
void loadSnapshot(const void *data, size_t size);
bool stageSnapshot(const void *data, size_t size);
void commitSnapshot();
}
