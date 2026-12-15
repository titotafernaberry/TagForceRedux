#include "campaign_stats.h"
#include "util.h"
#include <windows.h>
#include <stdio.h>
#include <string.h>
#include <stdint.h>
#include <filesystem>

namespace campaign_stats {
namespace {
struct FileData { char magic[8]; unsigned wins, losses; uint32_t female; };
struct LegacyFileData { char magic[8]; unsigned wins, losses; };
constexpr char kMagic[8] = {'T','F','S','T','A','T','2','\0'};
constexpr char kLegacyMagic[8] = {'T','F','S','T','A','T','1','\0'};
Counts g_counts{};
bool g_loaded = false;
bool g_storyActive = false;
bool g_femaleProtagonist = false;

std::wstring path() {
    /* Keep the sidecar outside PSP/SAVEDATA: the HLE deletes save folders with RemoveDirectory. */
    return exe_dir() + L"ms0\\TagForceRecomp\\ULES006000001_STATS.BIN";
}

void load() {
    if (g_loaded) return;
    g_loaded = true;
    FILE *f = _wfopen(path().c_str(), L"rb");
    if (!f) return;
    uint8_t bytes[sizeof(FileData)]{};
    const size_t length = fread(bytes, 1, sizeof(bytes), f);
    fclose(f);
    if (length >= sizeof(LegacyFileData)) {
        LegacyFileData legacy{};
        memcpy(&legacy, bytes, sizeof(legacy));
        if (memcmp(legacy.magic, kLegacyMagic, sizeof(kLegacyMagic)) == 0) g_counts = {legacy.wins, legacy.losses};
    }
    if (length == sizeof(FileData)) {
        FileData data{};
        memcpy(&data, bytes, sizeof(data));
        if (memcmp(data.magic, kMagic, sizeof(kMagic)) == 0) {
            g_counts = {data.wins, data.losses};
            g_femaleProtagonist = data.female != 0;
        }
    }
}

void save() {
    const std::wstring target = path(), temporary = target + L".tmp";
    std::error_code ec;
    std::filesystem::create_directories(std::filesystem::path(target).parent_path(), ec);
    if (ec) return;
    FILE *f = _wfopen(temporary.c_str(), L"wb");
    if (!f) return;
    FileData data{};
    memcpy(data.magic, kMagic, sizeof(kMagic));
    data.wins = g_counts.wins;
    data.losses = g_counts.losses;
    data.female = g_femaleProtagonist ? 1u : 0u;
    bool ok = fwrite(&data, 1, sizeof(data), f) == sizeof(data);
    ok = fflush(f) == 0 && ok;
    ok = fclose(f) == 0 && ok;
    if (!ok || !MoveFileExW(temporary.c_str(), target.c_str(), MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH))
        DeleteFileW(temporary.c_str());
}
}  // namespace

void begin_story(bool new_campaign) {
    load();
    if (new_campaign) { g_counts = {}; save(); }
    g_storyActive = true;
}

/* A duel may switch away from the Story scene before its result screen opens.
 * Keep the campaign scope alive until a new campaign replaces it. */
void end_story() {}
bool story_active() { return g_storyActive; }

void record_outcome(int outcome) {
    if (!g_storyActive || (outcome != 1 && outcome != 2)) return;
    load();
    if (outcome == 1) g_counts.wins++;
    else g_counts.losses++;
    save();
}

Counts get() { load(); return g_counts; }
bool female_protagonist() { load(); return g_femaleProtagonist; }
void set_female_protagonist(bool female) {
    load();
    if (g_femaleProtagonist == female) return;
    g_femaleProtagonist = female;
    save();
}

}  // namespace campaign_stats
