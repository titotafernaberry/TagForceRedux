#pragma once
#include <stdint.h>

// Game thread: set an ambient intensity and the native sound-effects volume.
void weather_audio_set(uint32_t rain, uint32_t volume, bool indoors);
void weather_audio_thunder();
void weather_audio_stop();

// Audio device thread: the output is normalized mono ambience, independent of
// the game's music timeline, mixed with the normal final output gain.
void weather_audio_begin(uint32_t sampleRate);
float weather_audio_sample();
