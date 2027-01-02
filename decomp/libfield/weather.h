#pragma once
#include <stdint.h>

struct SwapCtx;

namespace field {
enum class Weather : uint8_t { Clear, Cloudy, Rain, Fog, Storm };
Weather weatherForDate(int month, int day, int hour);
Weather fieldWeather(SwapCtx &x);
bool outdoorWeatherMap(int map);
void resetWeather();
void updateWeather(SwapCtx &x);
void weatherLight(uint32_t &red, uint32_t &green, uint32_t &blue);
void drawWeather(SwapCtx &x);
uint32_t drawRainSplashes(SwapCtx &x, uint32_t list);
}
