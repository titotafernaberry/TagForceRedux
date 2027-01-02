#include "lume_events.h"

namespace lume_events {
namespace {

Progress state;

constexpr uint32_t bit(Scene scene) { return 1u << static_cast<uint32_t>(scene); }
constexpr uint32_t kPendingScenes = bit(Scene::Storm) | bit(Scene::Protection);
constexpr uint32_t kAllScenes = bit(Scene::Breakfast) | kPendingScenes;

}

bool pending(Scene scene) { return (state.pending & bit(scene)) != 0; }
bool seen(Scene scene) { return (state.seen & bit(scene)) != 0; }

void queue(Scene scene) {
    if (!seen(scene)) state.pending |= bit(scene) & kPendingScenes;
}

void finish(Scene scene) {
    state.seen |= bit(scene);
    state.pending &= ~bit(scene);
}

Progress progress() { return state; }

void restore(Progress saved) {
    state.seen = saved.seen & kAllScenes;
    state.pending = saved.pending & kPendingScenes & ~state.seen;
}

} // namespace lume_events
