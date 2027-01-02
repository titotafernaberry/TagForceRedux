#include "weather_audio.h"
#include <atomic>
#include <algorithm>

namespace {
std::atomic<uint32_t> settings{0}, thunder{0};
uint32_t lastThunder = 0, randomState = 0xC19DA56Bu;
float rainGain = 0, rainTarget = 0, ramp = 0, fast = 0, slow = 0;
float rumble = 0, thunderGain = 0, thunderDecay = 0, filter = 0.18f;
float noise() {
    randomState ^= randomState << 13;
    randomState ^= randomState >> 17;
    randomState ^= randomState << 5;
    return (float)(randomState & 0xffffu) * (2.0f / 65535.0f) - 1.0f;
}
}

void weather_audio_set(uint32_t rain, uint32_t volume, bool indoors) {
    settings.store(std::min(rain,100u) | (std::min(volume,15u) << 8) | (indoors ? 0x1000u : 0u), std::memory_order_relaxed);
}
void weather_audio_thunder() { thunder.fetch_add(1, std::memory_order_relaxed); }
void weather_audio_stop() { settings.store(0,std::memory_order_relaxed); }

void weather_audio_begin(uint32_t sampleRate) {
    const uint32_t value = settings.load(std::memory_order_relaxed);
    const float volume = (float)((value >> 8) & 15u) / 15.0f;
    const bool indoors = (value & 0x1000u) != 0;
    rainTarget = (float)(value & 255u) * .0010f * volume * (indoors ? .32f : 1.0f);
    ramp = 1.0f / (std::max(1u,sampleRate) * .22f);
    filter = (indoors ? .035f : .23f) * (44100.0f / std::max(1u,sampleRate));
    thunderDecay = 1.0f - 1.0f / (std::max(1u,sampleRate) * .85f);
    const uint32_t event = thunder.load(std::memory_order_relaxed);
    if (event != lastThunder) {
        lastThunder = event;
        if (rainTarget > 0) thunderGain = .65f * volume * (indoors ? .38f : 1.0f);
    }
    if (volume == 0 || (value & 255u) == 0) thunderGain *= .80f;
}

float weather_audio_sample() {
    if (rainGain < .00002f && rainTarget == 0 && thunderGain < .00002f) return 0;
    rainGain += (rainTarget - rainGain) * ramp;
    const float white = noise();
    fast += filter * (white - fast);
    slow += .008f * (white - slow);
    rumble += .012f * (white - rumble);
    thunderGain *= thunderDecay;
    // A softly filtered noise bed and a separate decaying low rumble.
    return rainGain * (fast - slow + .16f * white) + thunderGain * rumble;
}
