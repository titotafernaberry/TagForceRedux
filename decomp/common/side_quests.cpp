#include "side_quests.h"
#include "academy_rank.h"
#include "duelists.h"
#include "ehsys.h"
#include "lume_events.h"
#include "../../runtime/mods/mods.h"
#include <algorithm>
#include <array>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <io.h>
#include <windows.h>

namespace side_quests {
namespace {
using namespace duelist;
constexpr Mission kMissions[] = {
    {kSyrus, 2, 1, {u"Baralho perdido", u"Lost deck box"},
     {u"Perdi minha caixa de baralho na praia. Deve estar perto do caminho. Pode me ajudar a encontrá-la?", u"I lost my deck box at the beach. It should be near the path. Could you help me find it?"},
     {u"Procure a caixa na praia e devolva-a ao Syrus.", u"Find the box at the beach and return it to Syrus."}, {u"200 DP", u"200 DP"}},
    {kJaden, 1, 3, {u"Treinamento de campo", u"Field training"},
     {u"Que tal treinar um pouco? Vença três duelistas diferentes em duelos individuais e depois me conte como foi!", u"How about some practice? Beat three different duelists in single duels, then tell me how it went!"},
     {u"Vença três duelistas diferentes em duelos individuais da campanha.", u"Win single campaign duels against three different duelists."}, {u"Uma carta: Elemental Hero Burstinatrix", u"One card: Elemental Hero Burstinatrix"}},
    {kBastion, 7, 2, {u"Teste de estratégia", u"Strategy test"},
     {u"Gostaria de avaliar sua estratégia. Vença dois alunos diferentes do Ra Amarelo em duelos individuais.", u"I'd like to evaluate your strategy. Beat two different Ra Yellow students in single duels."},
     {u"Vença dois duelistas diferentes do Ra Amarelo em duelos individuais.", u"Win against two different Ra Yellow duelists in single duels."}, {u"400 DP", u"400 DP"}},
    {kAlexis, 4, 1, {u"Uma entrega especial", u"A special delivery"},
     {u"Tenho um envelope para a Jasmine. Pode entregá-lo a ela? Depois, volte para me avisar.", u"I have an envelope for Jasmine. Could you give it to her? Let me know when you're done."},
     {u"Converse com Jasmine para entregar o envelope. Depois volte à Alexis.", u"Talk to Jasmine to deliver the envelope, then return to Alexis."}, {u"500 pontos de afinidade com Alexis", u"500 affinity points with Alexis"}},
    {kCrowler, 9, 4, {u"Aluno exemplar", u"Model student"},
     {u"Quero ver dedicação aos estudos! Acerte pelo menos quatro questões em uma das próximas provas escritas.", u"I want to see dedication to your studies! Answer at least four questions correctly on an upcoming written exam."},
     {u"Acerte 4 de 5 questões em uma prova escrita após aceitar a missão.", u"Get at least 4 out of 5 on a written exam after accepting."}, {u"500 DP", u"500 DP"}},
};
static_assert(std::size(kMissions) == kCount);
constexpr uint32_t kAddDp = 0x53CF9AFD; // BOOT 0883d938: add to native DP.
constexpr uint32_t kAddAffinity = 0xEF118849; // BOOT 0883fe2c: add signed affinity, clamped at 8000.
constexpr uint32_t kReadDp = 0x02D2A1D5;
constexpr uint16_t kBurstinatrix = 6311;
constexpr uint32_t kLastExamDay = 67; // July 6, with May 1 as day 1.
constexpr wchar_t kFile[] = L"ms0/TagForceRecomp/ULES006000001_QUESTS.BIN";
constexpr char kMagic[8] = "TFQST01";
struct Record {
    Stage stage;
    uint32_t progress, day, deferred, read;
    uint32_t opponents[(kLastCharacterId + 32) / 32];
};
using Records = std::array<Record, kCount>;
struct Snapshot { uint64_t fingerprint; Records records; };
struct SaveFile { char magic[8]; Snapshot previous, next; };
// Optional trailer. Older builds read the same mission records at the start of the file.
struct LumeSnapshots { lume_events::Progress previous, next; };
Records records{};
Snapshot committed{}, staged{};
LumeSnapshots lumeSnapshots{};

Record &entry(Id id) { return records[static_cast<size_t>(id)]; }
bool valid(Id id) { return static_cast<size_t>(id) < kCount; }
std::u16string number(uint32_t n) {
    const std::string digits = std::to_string(n);
    return {digits.begin(), digits.end()};
}
uint64_t fingerprint(const void *data, size_t size) {
    uint64_t hash = 14695981039346656037ull;
    const auto *bytes = static_cast<const uint8_t *>(data);
    for (size_t i = 0; i < size; ++i) hash = (hash ^ bytes[i]) * 1099511628211ull;
    return hash ? hash : 1;
}
bool validRecords(const Records &values) {
    for (size_t i = 0; i < kCount; ++i) {
        const auto &r = values[i];
        if (r.stage > Stage::Completed || r.progress > kMissions[i].target || r.read > 1 ||
            r.day > 245 || r.deferred > 245 || (r.stage != Stage::Available && r.day == 0) ||
            (r.stage >= Stage::Ready && r.progress != kMissions[i].target)) return false;
    }
    return true;
}
void advance(Id id, uint32_t progress) {
    auto &r = entry(id);
    if (r.stage != Stage::Active || progress <= r.progress) return;
    r.progress = std::min<uint32_t>(progress, definition(id).target);
    r.read = 0;
    if (r.progress == definition(id).target) r.stage = Stage::Ready;
}
void winAgainst(Id id, uint16_t opponent) {
    auto &r = entry(id);
    if (r.stage != Stage::Active) return;
    uint32_t &bits = r.opponents[opponent / 32];
    const uint32_t bit = 1u << (opponent % 32);
    if (bits & bit) return;
    bits |= bit;
    advance(id, r.progress + 1);
}
}

const char16_t *Text::get() const { return mods_portuguese_active() ? pt : en; }
const Mission &definition(Id id) { return kMissions[static_cast<size_t>(id)]; }
Id forCharacter(int32_t character) {
    for (size_t i = 0; i < kCount; ++i)
        if (kMissions[i].giver == character) return static_cast<Id>(i);
    return Id::Count;
}
Stage stage(Id id) { return valid(id) ? entry(id).stage : Stage::Completed; }
bool canOffer(Id id, uint32_t day) {
    return valid(id) && day != 0 && day <= 245 && stage(id) == Stage::Available &&
        entry(id).deferred != day && (id != Id::Crowler || day <= kLastExamDay);
}
bool hasInteraction(int32_t character, uint32_t day) {
    const Id id = forCharacter(character);
    return (character == kJasmine && stage(Id::Alexis) == Stage::Active) || canOffer(id, day) ||
        stage(id) == Stage::Active || stage(id) == Stage::Ready;
}
bool accept(Id id, uint32_t day) {
    if (!canOffer(id, day)) return false;
    entry(id) = {};
    entry(id).day = day;
    entry(id).stage = Stage::Active;
    fprintf(stderr, "[quests] accepted %u day=%u\n", (unsigned)id, day);
    return true;
}
void defer(Id id, uint32_t day) { if (canOffer(id, day)) entry(id).deferred = day; }
bool deliver(int32_t character) {
    if (character != kJasmine || stage(Id::Alexis) != Stage::Active) return false;
    advance(Id::Alexis, 1);
    return true;
}
bool findBox() {
    if (stage(Id::Syrus) != Stage::Active) return false;
    advance(Id::Syrus, 1);
    return true;
}
void recordWin(SwapCtx &x, uint16_t opponent) {
    if (opponent < kFirstCharacterId || opponent > kLastCharacterId) return;
    winAgainst(Id::Jaden, opponent);
    if (stage(Id::Bastion) == Stage::Active && academy_rank::duelist_dormitory(x, opponent) == academy_rank::Dormitory::Ra)
        winAgainst(Id::Bastion, opponent);
}
void recordExam(uint32_t correct, size_t exam) {
    if (exam < academy_rank::kWrittenExamCount && correct <= academy_rank::kExamQuestions)
        advance(Id::Crowler, correct);
}
bool claim(SwapCtx &x, Id id, std::u16string &message) {
    if (stage(id) != Stage::Ready) return false;
    const bool pt = mods_portuguese_active();
    message = pt ? u"Missão concluída! Recompensa: " : u"Mission complete! Reward: ";
    if (id == Id::Jaden) {
        if (!ehsys::TryAddOwnedCardCopy(x, kBurstinatrix)) return false;
        const uint32_t name = ehsys::CardName(x, kBurstinatrix);
        message += name ? reinterpret_cast<const char16_t *>(x.mem(name)) : definition(id).reward.get();
    } else if (id == Id::Alexis) {
        const uint32_t before = x.callNid(ehsys::nid::RelationshipPoints, kAlexis);
        x.callNid(kAddAffinity, kAlexis, 500);
        message += number(x.callNid(ehsys::nid::RelationshipPoints, kAlexis) - before);
        message += pt ? u" pontos de afinidade." : u" affinity points.";
    } else {
        const uint32_t before = x.callNid(kReadDp, 0);
        x.callNid(kAddDp, id == Id::Syrus ? 200 : id == Id::Bastion ? 400 : 500);
        message += number(x.callNid(kReadDp, 0) - before);
        message += u" DP.";
    }
    entry(id).stage = Stage::Completed;
    entry(id).read = 0;
    fprintf(stderr, "[quests] completed %u\n", (unsigned)id);
    return true;
}
std::u16string progress(Id id) {
    const bool pt = mods_portuguese_active();
    switch (stage(id)) {
    case Stage::Available: return pt ? u"Disponível" : u"Available";
    case Stage::Ready: return pt ? u"Objetivo cumprido. Volte para receber a recompensa." : u"Objective met. Return to claim the reward.";
    case Stage::Completed: return pt ? u"Concluída. Recompensa recebida." : u"Complete. Reward claimed.";
    default:
        return (pt ? u"Progresso: " : u"Progress: ") + number(entry(id).progress) + u"/" + number(definition(id).target);
    }
}
std::u16string mailBody(Id id) {
    std::u16string body = definition(id).objective.get();
    body += u"\n" + progress(id);
    body += mods_portuguese_active() ? u"\nRecompensa: " : u"\nReward: ";
    body += definition(id).reward.get();
    return body;
}
uint32_t acceptedDay(Id id) { return valid(id) ? entry(id).day : 0; }
bool mailRead(Id id) { return valid(id) && entry(id).read != 0; }
void readMail(Id id) { if (valid(id)) entry(id).read = 1; }

void beginCampaign(bool newGame) {
    if (newGame) {
        records = {};
        lume_events::restore({});
    }
    fprintf(stderr, "[quests] campaign new=%u\n", (unsigned)newGame);
}
void loadSnapshot(const void *data, size_t size) {
    const uint64_t hash = fingerprint(data, size);
    records = {};
    committed = {hash, {}};
    lumeSnapshots = {};
    lume_events::restore({});
    SaveFile file{};
    FILE *input = _wfopen(kFile, L"rb");
    if (!input) return;
    const bool ok = fread(&file, sizeof file, 1, input) == 1;
    LumeSnapshots savedLume{};
    if (ok && fread(&savedLume, sizeof savedLume, 1, input) != 1) savedLume = {};
    fclose(input);
    if (!ok || memcmp(file.magic, kMagic, sizeof kMagic)) {
        fprintf(stderr, "[quests] invalid mission snapshot\n");
        return;
    }
    for (const Snapshot *snapshot : {&file.next, &file.previous}) {
        if (snapshot->fingerprint == hash && validRecords(snapshot->records)) {
            committed = *snapshot;
            records = committed.records;
            lume_events::restore(snapshot == &file.next ? savedLume.next : savedLume.previous);
            lumeSnapshots.previous = lume_events::progress();
            fprintf(stderr, "[quests] restored mission snapshot (%zu native bytes)\n", size);
            return;
        }
    }
    fprintf(stderr, "[quests] no snapshot matches the loaded save (%zu native bytes)\n", size);
}
bool stageSnapshot(const void *data, size_t size) {
    staged = {fingerprint(data, size), records};
    lumeSnapshots.next = lume_events::progress();
    SaveFile file{};
    memcpy(file.magic, kMagic, sizeof kMagic);
    file.previous = committed;
    file.next = staged;
    std::error_code error;
    std::filesystem::create_directories(std::filesystem::path(kFile).parent_path(), error);
    if (error) return false;
    const std::wstring temporary = std::wstring(kFile) + L".tmp";
    FILE *output = _wfopen(temporary.c_str(), L"wb");
    if (!output) return false;
    bool ok = fwrite(&file, sizeof file, 1, output) == 1;
    ok = fwrite(&lumeSnapshots, sizeof lumeSnapshots, 1, output) == 1 && ok;
    ok = fflush(output) == 0 && _commit(_fileno(output)) == 0 && ok;
    ok = fclose(output) == 0 && ok;
    if (ok && MoveFileExW(temporary.c_str(), kFile, MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH)) return true;
    DeleteFileW(temporary.c_str());
    return false;
}
void commitSnapshot() {
    committed = staged;
    lumeSnapshots.previous = lumeSnapshots.next;
}
}
