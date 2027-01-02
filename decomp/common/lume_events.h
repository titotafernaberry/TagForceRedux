#pragma once

#include <stdint.h>

namespace lume_events {

constexpr uint32_t kUnlockFlag = 29;
enum class Scene : uint32_t { Breakfast, Storm, Protection };

struct Progress {
    uint32_t pending = 0;
    uint32_t seen = 0;
};

bool pending(Scene scene);
bool seen(Scene scene);
void queue(Scene scene);
void finish(Scene scene);
Progress progress();
void restore(Progress saved);

} // namespace lume_events
