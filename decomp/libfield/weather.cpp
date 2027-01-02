#include "weather.h"
#include "lume.h"
#include "../common/lume_events.h"
#include "field_data.h"
#include "field_engine.h"
#include "field_functions.h"
#include "../common/academy_rank.h"
#include "../common/ehsys.h"
#include "../../runtime/audio/weather_audio.h"
#include <algorithm>
#include <array>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace field {
namespace {
namespace gu = ehsys;
constexpr int kMonthDays[] = {31,30,31,31,30,31,30,31};
constexpr uint32_t mix(uint32_t n) {
    n ^= n >> 16; n *= 0x7feb352du; n ^= n >> 15; n *= 0x846ca68bu;
    return n ^ (n >> 16);
}
int dayOfYear(int month, int day) {
    if (month < 5 || month > 12 || day < 1 || day > kMonthDays[month-5]) return 0;
    for (int m = 5; m < month; ++m) day += kMonthDays[m-5];
    return day;
}
struct Atmosphere { float red,green,blue,tint,fog,rain,storm; };
constexpr Atmosphere kAtmospheres[] = {
    {1,1,1,0,0,0,0},                   // clear
    {.94f,.96f,.98f,.42f,0,0,0},       // overcast
    {.82f,.88f,.95f,.47f,0,.68f,0},    // rain
    {.92f,.96f,.98f,.26f,.85f,0,0},    // fog
    {.72f,.80f,.90f,.56f,0,1,1},       // storm
};
struct Splash { Vec3 location{}; uint32_t time = 0; };
struct WeatherState {
    Atmosphere current = kAtmospheres[0];
    Weather target = Weather::Clear;
    bool initialized = false, outdoors = false;
    int map = -1;
    uint32_t tick = 0, nextFlash = 0, thunderAt = 0;
    float flash = 0;
    uint32_t volume = 15;
    std::array<Splash,8> splashes{};
} state;
const char *weatherName(Weather weather) {
    constexpr const char *names[] = {"clear","cloudy","rain","fog","storm"};
    return names[static_cast<unsigned>(weather)];
}
Weather overrideWeather(Weather weather) {
    // Test override; the ordinary game has a calendar-driven forecast.
    static const char *value = getenv("TF_WEATHER");
    if (value) for (unsigned i = 0; i < std::size(kAtmospheres); ++i)
        if (!strcmp(value, weatherName(static_cast<Weather>(i)))) return static_cast<Weather>(i);
    return weather;
}
bool validAddress(uint32_t a) { return a >= 0x08000000u && a <= 0x09fffffcu; }
bool readWeatherDate(SwapCtx &x, int &month, int &day, int &hour) {
    const auto &args = fieldArguments(x);
    if (!validAddress(args.month) || !validAddress(args.day) || !validAddress(args.hour)) return false;
    month = x.at<int32_t>(args.month); day = x.at<int32_t>(args.day); hour = x.at<int32_t>(args.hour);
    return dayOfYear(month,day) != 0 && hour >= 0 && hour <= 23;
}
float approach(float current, float target) {
    constexpr float speed = .035f;
    const float delta = target - current;
    return std::abs(delta) < .003f ? target : current + delta * speed;
}
void blend(Atmosphere &a, const Atmosphere &b) {
    a.red = approach(a.red,b.red); a.green = approach(a.green,b.green); a.blue = approach(a.blue,b.blue);
    a.tint = approach(a.tint,b.tint); a.fog = approach(a.fog,b.fog); a.rain = approach(a.rain,b.rain); a.storm = approach(a.storm,b.storm);
}
uint32_t colour(int red, int green, int blue, float alpha) {
    return (uint32_t)std::clamp((int)(alpha * 255.0f),0,255) << 24 |
        (uint32_t)blue << 16 | (uint32_t)green << 8 | (uint32_t)red;
}
struct ScreenVertex { uint32_t colour; int16_t x,y,z,pad; };
static_assert(sizeof(ScreenVertex) == 12);
struct ScreenMesh {
    std::array<ScreenVertex,1024> vertices{};
    size_t count = 0;
    ScreenVertex vertex(int x, int y, uint32_t c) { return {c,(int16_t)x,(int16_t)y,0,0}; }
    void triangle(ScreenVertex a, ScreenVertex b, ScreenVertex c) {
        vertices[count++] = a; vertices[count++] = b; vertices[count++] = c;
    }
    void quad(ScreenVertex a, ScreenVertex b, ScreenVertex c, ScreenVertex d) {
        triangle(a,b,c); triangle(a,c,d);
    }
    void rect(int x0,int y0,int x1,int y1,uint32_t c) { quad(vertex(x0,y0,c),vertex(x1,y0,c),vertex(x1,y1,c),vertex(x0,y1,c)); }
};
void drawFogMesh(ScreenMesh &mesh) {
    // A small interpolated alpha grid, drifting with the native field clock.
    constexpr int cols = 6, rows = 4;
    std::array<ScreenVertex,(cols+1)*(rows+1)> grid;
    for (int y=0; y<=rows; ++y) for (int x=0; x<=cols; ++x) {
        const int sx = x * 480 / cols, sy = y * 272 / rows;
        const float dx = (sx - 240) / 240.0f, dy = (sy - 136) / 136.0f;
        const float wave = .5f + .5f * std::sin(x * .70f + y * 2.10f + state.tick * .013f);
        const float alpha = state.current.fog * (.12f + .30f * (dx*dx + dy*dy)*.5f + .33f * wave);
        grid[y*(cols+1)+x] = mesh.vertex(sx,sy,colour(198,211,218,alpha));
    }
    for (int y=0; y<rows; ++y) for (int x=0; x<cols; ++x) {
        const int i = y*(cols+1)+x;
        mesh.quad(grid[i],grid[i+1],grid[i+cols+2],grid[i+cols+1]);
    }
}
void drawRainMesh(ScreenMesh &mesh) {
    const int count = (int)(state.current.rain * 128.0f);
    const uint32_t tick = state.tick % 1000000u;
    for (int i=0; i<count; ++i) {
        const uint32_t seed = mix((uint32_t)i + 8429u);
        const int speed = 5 + (int)(seed % 6u), length = 10 + (int)((seed >> 8) % 10u);
        const int drift = 2 + (int)((seed >> 20) & 1u);
        const int x = (int)(((seed >> 12) + 520u + tick * (520u - drift)) % 520u) - 20;
        const int y = (int)((seed + tick * speed) % 304u) - 16;
        const int slant = 2 + (length * drift / speed);
        const float alpha = state.current.rain * (.37f + ((seed >> 28) & 7u) * .044f);
        const uint32_t bright = colour(181,208,225,alpha), faint = colour(181,208,225,alpha*.30f);
        const int width = 1 + ((seed >> 5) & 1u);
        mesh.quad(mesh.vertex(x,y,faint),mesh.vertex(x+1,y,faint),
                  mesh.vertex(x-slant+width,y+length,bright),mesh.vertex(x-slant,y+length,bright));
    }
}
void updateSplashes(SwapCtx &x) {
    constexpr uint32_t lifetime = 13;
    if (state.current.rain < .15f || state.tick % 3 != 0) return;
    const uint32_t player = playerObject(x);
    if (!player) return;
    const Vec3 &p = x.at<SceneObject>(player).position;
    const uint32_t seed = mix(state.tick + 917u);
    const int col = (int)(p.x * 2.0f) + (int)(seed % 19u) - 9;
    const int row = (int)(p.z * 2.0f) + (int)((seed >> 8) % 19u) - 9;
    const bool underSliferOverhang = state.map == 12 && col == 14 &&
                                     ((row >= 3 && row <= 8) || (row >= 11 && row <= 26));
    if (col < 0 || row < 0 || underSliferOverhang ||
        x.callLocal(fn::CellIsWalkable,col,row,0) == 0) return;
    Splash &drop = state.splashes[(state.tick / 3) % state.splashes.size()];
    GuestStack scratch(x,32);
    x.callLocal(fn::CellToWorld,scratch.addr(),col,row);
    drop.location = x.at<Vec3>(scratch.addr());
    drop.time = state.tick + lifetime;
}
}

Weather weatherForDate(int month, int day, int hour) {
    const int d = dayOfYear(month,day);
    if (d == 0 || hour < 0 || hour > 23) return Weather::Clear;
    if (d == 1) return Weather::Clear;
    const uint32_t roll = mix((uint32_t)d + 573u) % 100u;
    const uint32_t change = mix((uint32_t)d + 7731u) % 100u;
    const uint32_t wet = month >= 6 && month <= 8 ? 42u : 32u;
    if (hour < 9 && roll >= wet && change < 24u) return Weather::Fog;
    if (roll < 7u) return hour >= 10 && hour < 18 ? Weather::Storm : Weather::Rain;
    if (roll < wet) return hour >= 17 && change < 48u ? Weather::Cloudy : Weather::Rain;
    if (roll < wet + 27u) return hour >= 12 && hour < 18 && change < 35u ? Weather::Rain : Weather::Cloudy;
    return hour >= 15 && change < 19u ? Weather::Cloudy : Weather::Clear;
}

Weather fieldWeather(SwapCtx &x) {
    int month, day, hour;
    if (!readWeatherDate(x, month, day, hour)) return Weather::Clear;
    return overrideWeather(weatherForDate(month, day, hour));
}

bool outdoorWeatherMap(int map) {
    // Native map-name and resource tables: main gate, red/blue/yellow dorm
    // exteriors, harbor, cliff, abandoned dorm, forest, volcano and beach.
    switch (map) {
    case 1: case 12: case 22: case 23: case 24: case 25: case 26:
    case 27: case 29: case 30: case 31: case 37: return true;
    default: return false;
    }
}
void resetWeather() { state = {}; weather_audio_stop(); }

void updateWeather(SwapCtx &x) {
    if (!academy_rank::campaign_active() || !fieldFlags(x).drawing || fieldFlags(x).worldMapPending ||
        mapScene(x).terrain == 0 || mapScene(x).layout == 0) {
        state.outdoors = false;
        weather_audio_stop();
        return;
    }
    int month,day,hour;
    if (!readWeatherDate(x,month,day,hour)) { state.outdoors = false; weather_audio_stop(); return; }
    const Weather target = overrideWeather(weatherForDate(month,day,hour));
    const int map = mapScene(x).mapId;
    if (state.map != map) {
        state.map = map;
        state.splashes = {};
        state.flash = 0;
    }
    state.outdoors = outdoorWeatherMap(map);
    ++state.tick;
    const Atmosphere &wanted = kAtmospheres[static_cast<unsigned>(target)];
    if (!state.initialized) { state.current = wanted; state.initialized = true; }
    else blend(state.current,wanted);
    if (state.outdoors && target == Weather::Storm && state.current.storm > .5f &&
        lumeAccompanying() && flow(x).active != 0 && fieldState(x).mapIdle != 0 &&
        fieldFlags(x).fadePending == 0 && mapScene(x).transitioning == 0)
        lume_events::queue(lume_events::Scene::Storm);
    const bool changed = state.target != target || state.tick == 1;
    if (changed) {
        fprintf(stderr,"[weather] %02d/%02d %02d:00 %s\n",day,month,hour,weatherName(target));
        state.target = target;
        state.nextFlash = state.tick + 180 + mix((uint32_t)(day + month*31)) % 360u;
        state.thunderAt = 0;
    }
    if (state.current.storm > .65f && state.tick >= state.nextFlash) {
        state.flash = .28f;
        state.thunderAt = state.tick + 15;
        state.nextFlash = state.tick + 520 + mix(state.tick) % 460u;
        fprintf(stderr,"[weather] lightning\n");
    } else state.flash *= .77f;
    if (state.thunderAt == state.tick && state.current.storm > .5f) weather_audio_thunder();
    if (state.current.rain > .005f) {
        if (changed || state.tick % 15 == 0) state.volume = std::min(x.callNid(gu::nid::GetVolume,1),15u);
        weather_audio_set((uint32_t)(state.current.rain*100.0f),state.volume,!state.outdoors);
        if (state.outdoors) updateSplashes(x);
    } else weather_audio_stop();
}

void weatherLight(uint32_t &red,uint32_t &green,uint32_t &blue) {
    if (!state.outdoors || !state.initialized) return;
    if (state.current.red == 1.0f && state.current.green == 1.0f && state.current.blue == 1.0f) return;
    red = (uint32_t)((red & 255u) * state.current.red);
    green = (uint32_t)((green & 255u) * state.current.green);
    blue = (uint32_t)((blue & 255u) * state.current.blue);
}

void drawWeather(SwapCtx &x) {
    if (!state.outdoors || !state.initialized || fieldFlags(x).worldMapPending ||
        (state.current.tint < .004f && state.current.fog < .004f && state.current.rain < .004f && state.flash < .004f)) return;
    ScreenMesh mesh;
    if (state.current.tint > .004f) {
        const float wet = std::min(1.0f,state.current.rain * 1.4f);
        const float fog = state.current.fog;
        const auto tone = [&](float cloudy, float rainy, float mist) {
            const float base = cloudy + (rainy - cloudy) * wet;
            return (int)(base + (mist - base) * fog);
        };
        mesh.rect(0,0,480,272,colour(tone(92,44,174),tone(100,58,185),tone(108,72,191),state.current.tint));
    }
    if (state.current.fog > .004f) drawFogMesh(mesh);
    if (state.current.rain > .004f) drawRainMesh(mesh);
    if (state.flash > .004f) mesh.rect(0,0,480,272,colour(220,235,255,state.flash));
    if (!mesh.count) return;
    // Layer 2 is after the 3D field/effects (layer 1), before the HUD (3)
    // and messages (4). All particles share one draw call at native coordinates.
    GuestStack scratch(x,16);
    uint32_t &cursor = x.at<uint32_t>(scratch.addr());
    cursor = gu::BeginList(x,2,0);
    const uint32_t vertices = gu::ReserveListData(x,scratch.addr(),(uint32_t)(mesh.count * sizeof(ScreenVertex)));
    uint32_t list = cursor;
    if (!vertices) { gu::EndList(x,list); return; }
    memcpy(x.mem(vertices),mesh.vertices.data(),mesh.count * sizeof(ScreenVertex));
    list = gu::DisableState(x,list,gu::kDepthTest);
    list = gu::DisableState(x,list,gu::kAlphaTest);
    list = gu::DisableState(x,list,gu::kStencilTest);
    list = gu::DisableState(x,list,gu::kCullFace);
    list = gu::DisableState(x,list,gu::kTexture2D);
    list = gu::DepthMask(x,list,0);
    list = gu::SetBlend(x,list,0,2,3,0,0);
    list = gu::EnableState(x,list,gu::kBlend);
    list = gu::SetColor(x,list,0xffffffff);
    list = x.callNid(engine::nid::SetShadeMode,list,1);
    // PSP framebuffer alpha is also its stencil. Blending the atmospheric
    // RGB must leave it intact for the native world/HUD mask operations.
    list = x.callNid(engine::nid::PixelMask,list,0xff000000u);
    list = gu::DrawArray(x,list,3,0x80011C,(uint32_t)mesh.count,0,vertices);
    list = x.callNid(engine::nid::PixelMask,list,0);
    list = gu::DepthMask(x,list,1);
    list = gu::EnableState(x,list,gu::kTexture2D);
    list = gu::EnableState(x,list,gu::kDepthTest);
    list = gu::EnableState(x,list,gu::kCullFace);
    list = gu::EnableState(x,list,gu::kAlphaTest);
    list = gu::EnableState(x,list,gu::kStencilTest);
    gu::EndList(x,list);
}

uint32_t drawRainSplashes(SwapCtx &x,uint32_t list) {
    if (!state.outdoors || state.current.rain < .15f) return list;
    struct Vertex { float u,v; uint32_t colour; Vec3 point; };
    std::array<Vertex,8*12> mesh{};
    size_t count = 0;
    for (const auto &drop : state.splashes) {
        if (drop.time <= state.tick) continue;
        const float remaining = (drop.time-state.tick)/13.0f;
        const float r = .055f + .18f*(1.0f-remaining);
        const uint32_t c = colour(181,212,228,state.current.rain*remaining*.85f);
        const auto vertex = [&](float dx,float dz){return Vertex{0,0,c,{drop.location.x+dx,drop.location.y+.025f,drop.location.z+dz}};};
        for (int side=0; side<4; ++side) {
            const float dx = side<2 ? (side==0 ? r : -r) : 0;
            const float dz = side>=2 ? (side==2 ? r : -r) : 0;
            mesh[count++] = vertex(dx,dz);
            mesh[count++] = vertex(dx*.55f - dz*.16f,dz*.55f + dx*.16f);
            mesh[count++] = vertex(dx*.55f + dz*.16f,dz*.55f - dx*.16f);
        }
    }
    if (!count) return list;
    GuestStack scratch(x,16); x.at<uint32_t>(scratch.addr()) = list;
    const uint32_t vertices = gu::ReserveListData(x,scratch.addr(),(uint32_t)(count*sizeof(Vertex)));
    list = x.at<uint32_t>(scratch.addr());
    if (!vertices) return list;
    memcpy(x.mem(vertices),mesh.data(),count*sizeof(Vertex));
    list = gu::DisableState(x,list,gu::kTexture2D);
    list = gu::DisableState(x,list,gu::kCullFace);
    list = gu::DisableState(x,list,gu::kStencilTest);
    list = gu::DisableState(x,list,10); // native lighting
    list = gu::DepthMask(x,list,0);
    list = gu::SetColor(x,list,0xffffffff);
    list = x.callNid(engine::nid::PixelMask,list,0xff000000u);
    list = gu::DrawArray(x,list,3,0x19f,(uint32_t)count,0,vertices);
    list = x.callNid(engine::nid::PixelMask,list,0);
    list = gu::DepthMask(x,list,1);
    list = gu::EnableState(x,list,10);
    list = gu::EnableState(x,list,gu::kCullFace);
    list = gu::EnableState(x,list,gu::kStencilTest);
    return gu::EnableState(x,list,gu::kTexture2D);
}
}
