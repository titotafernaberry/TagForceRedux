#include "lume.h"
#include "field_data.h"
#include "field_engine.h"
#include "field_functions.h"
#include "../common/academy_rank.h"
#include "../common/lume_events.h"
#include "../../runtime/core/util.h"
#include "../../runtime/mods/mods.h"
#include <cmath>
#include <cstdio>
#include <cstring>

namespace field {
namespace {
namespace gu = ehsys;

constexpr uint32_t kLumeCard = 6958;
constexpr uint32_t kDirectionVector = offsetOf(0x091C5C64);
constexpr uint32_t kLighting = 10;

enum class DiscoveryFlight { None, Reveal, Circle };

struct Lume {
    uint32_t texture = 0;
    bool textureAttempted = false;
    bool unlocked = false;
    bool visible = false;
    bool appearing = false;
    DiscoveryFlight flight = DiscoveryFlight::None;
    uint32_t flightStart = 0;
    int map = -1;
    Vec3 position{};
    Vec3 playerPosition{};
    Vec3 heading{};
};

Lume lume;

uint32_t loadTexture(SwapCtx &x) {
    const auto path = exe_dir() + L"assets\\field\\lume.ehp";
    FILE *file = _wfopen(path.c_str(), L"rb");
    if (!file) return 0;
    std::fseek(file, 0, SEEK_END);
    const long length = std::ftell(file);
    std::rewind(file);
    const uint32_t archive = length > 0 && length < 65536 ? x.callLocal(fn::HeapAlloc, (uint32_t)length) : 0;
    const bool read = archive != 0 && std::fread(x.mem(archive), 1, length, file) == (size_t)length;
    std::fclose(file);
    if (!read) {
        if (archive) x.callLocal(fn::HeapFree, archive);
        return 0;
    }
    gu::RegisterArchive(x, 0, archive);
    GuestStack name(x, 16);
    std::memcpy(x.mem(name.addr()), "lume.gim", sizeof "lume.gim");
    return gu::FindTexture(x, archive, name.addr(), 0);
}

void loadTextureOnce(SwapCtx &x) {
    if (lume.textureAttempted) return;
    lume.textureAttempted = true;
    lume.texture = loadTexture(x);
}

void heightAt(SwapCtx &x, uint32_t scratch, Vec3 &point) {
    x.at<Vec3>(scratch) = point;
    x.c->f[12].f = point.x;
    x.c->f[13].f = point.z;
    x.callLocal(fn::GroundHeight, scratch);
    point.y = x.at<Vec3>(scratch).y;
}

struct Vertex {
    float u, v;
    uint32_t color;
    Vec3 position;
};

void quad(Vertex *out, const Vec3 &centre, const Vec3 &h, const Vec3 &v, float left, float top,
          float right, float bottom) {
    const auto corner = [&](int x, int y, float u, float t) {
        return Vertex{u, t, 0xffffffffu, {centre.x+x*h.x+y*v.x, centre.y+x*h.y+y*v.y, centre.z+x*h.z+y*v.z}};
    };
    const Vertex a = corner(-1, 1, left, top), b = corner(1, 1, right, top);
    const Vertex c = corner(1, -1, right, bottom), d = corner(-1, -1, left, bottom);
    out[0]=a; out[1]=b; out[2]=c; out[3]=a; out[4]=c; out[5]=d;
}
} // namespace

void resetLume() { lume = {}; }

bool prepareLumeDiscovery(SwapCtx &x) {
    if (gu::SaveFlag(x, lume_events::kUnlockFlag)) return false;
    // The deck extension appends index 2480 to the base card database.
    const int cardPack = mods_find("ReduxLume");
    if (cardPack < 0 || !mods_enabled(cardPack) || x.callAddr(0x0884B43C, kLumeCard) != 2480)
        return false;
    loadTextureOnce(x);
    return lume.texture != 0;
}

void revealLume(SwapCtx &x) {
    lume.appearing = true;
    lume.flight = DiscoveryFlight::Reveal;
    lume.flightStart = fieldState(x).frame;
}

void unlockLume(SwapCtx &x) {
    x.callNid(gu::nid::SetSaveFlag, lume_events::kUnlockFlag);
    lume.unlocked = true;
    lume.appearing = false;
    lume.flight = DiscoveryFlight::Circle;
    lume.flightStart = fieldState(x).frame;
    gu::PlaySound(x, 25107);  // The field's card pickup sound.
}

void finishLumeDiscovery() {
    lume.appearing = false;
    lume.flight = DiscoveryFlight::None;
}

bool lumeAccompanying() { return lume.unlocked && lume.visible; }

void updateLume(SwapCtx &x) {
    const uint32_t player = playerObject(x);
    const int map = mapScene(x).mapId;
    const bool mapChanged = lume.map != map;
    const bool wasVisible = lume.visible;
    lume.visible = false;
    if (!player || !mapScene(x).layout || fieldFlags(x).mapOnly || !academy_rank::campaign_active()) return;
    const auto &source = x.at<SceneObject>(player);
    if (!source.present || !source.ready) return;
    if (mapChanged || (!lume.unlocked && fieldState(x).frame % 30 == 0)) {
        lume.unlocked = gu::SaveFlag(x, lume_events::kUnlockFlag);
        lume.map = map;
    }
    if (!lume.unlocked && !lume.appearing) return;
    loadTextureOnce(x);
    if (!lume.texture) return;

    GuestStack scratch(x, 16);
    x.callLocal(kDirectionVector, scratch.addr(), source.direction & 7u);
    const Vec3 heading = x.at<Vec3>(scratch.addr());
    Vec3 target{source.position.x-.55f*heading.x+.50f*heading.z,
                source.position.y,
                source.position.z-.55f*heading.z-.50f*heading.x};
    const int column = (int)(target.x * 2), row = (int)(target.z * 2);
    if (target.x < 0 || target.z < 0 || x.callLocal(fn::CellIsWalkable, column, row, 0) == 0) {
        target.x = source.position.x;
        target.z = source.position.z;
    }
    heightAt(x, scratch.addr(), target);
    const float dx=target.x-lume.position.x, dz=target.z-lume.position.z;
    if (mapChanged || !wasVisible || dx*dx + dz*dz > 5.0f) lume.position = target;
    else {
        lume.position.x += dx*.20f;
        lume.position.y += (target.y-lume.position.y)*.20f;
        lume.position.z += dz*.20f;
    }
    lume.playerPosition = source.position;
    lume.heading = heading;
    lume.visible = true;
}

unsigned drawLume(SwapCtx &x, unsigned list) {
    if (!lume.visible) return list;
    const uint32_t frame = fieldState(x).frame;
    const uint32_t flightFrames = frame - lume.flightStart;
    constexpr uint32_t kRevealFrames = 21, kCircleFrames = 25;
    const bool revealing = lume.flight == DiscoveryFlight::Reveal && flightFrames < kRevealFrames;
    GuestStack scratch(x, 16);
    x.at<uint32_t>(scratch.addr()) = list;
    constexpr unsigned kShadowSegments = 8, kShadowVertices = kShadowSegments*3;
    constexpr unsigned kGlowSegments = 8, kGlowVertices = kGlowSegments*3;
    const unsigned vertexCount = kShadowVertices + 6 + (revealing ? kGlowVertices : 0);
    const uint32_t address = gu::ReserveListData(x, scratch.addr(), vertexCount * sizeof(Vertex));
    list = x.at<uint32_t>(scratch.addr());
    if (!address) return list;
    auto *vertices = reinterpret_cast<Vertex *>(x.mem(address));
    const Vec3 position = lume.position;
    for (unsigned i=0; i<kShadowSegments; ++i) {
        const auto edge = [&](unsigned angle) {
            const float phase = angle * .7853981634f;
            return Vertex{0,0,0x45090b12u,{position.x+std::cos(phase)*.13f,position.y+.025f,
                                          position.z+std::sin(phase)*.086f}};
        };
        vertices[i*3]={0,0,0x45090b12u,{position.x,position.y+.025f,position.z}};
        vertices[i*3+1]=edge(i);
        vertices[i*3+2]=edge(i+1);
    }
    const Vec3 eye = datum<Vec3>(x, 0x091FA2A0);
    const float yawLength = std::hypot(eye.x, eye.z);
    const float eyeLength = std::hypot(yawLength, eye.y);
    const Vec3 right{eye.z/yawLength, 0.0f, -eye.x/yawLength};
    const Vec3 up{eye.y*right.z/eyeLength, yawLength/eyeLength, -eye.y*right.x/eyeLength};
    const float arrival = revealing ? (float)flightFrames / kRevealFrames : 1.0f;
    const float radius = .205f * (.66f + .34f*arrival);
    const Vec3 horizontal{radius*right.x, 0, radius*right.z};
    const Vec3 vertical{radius*up.x, radius*up.y, radius*up.z};
    const Vec3 player = lume.playerPosition;
    const float offset = (up.x*(position.x-player.x) + up.z*(position.z-player.z)) / up.y;
    Vec3 centre{position.x, player.y+.52f-offset+.022f*std::sin(frame*.27f)-.20f*(1.0f-arrival), position.z};
    if (lume.flight == DiscoveryFlight::Circle && flightFrames < kCircleFrames) {
        const float angle = flightFrames * (6.2831853f / kCircleFrames);
        const float across = .30f * std::sin(angle);
        const float rise = .13f * (1.0f - std::cos(angle));
        centre.x += across*right.x + rise*up.x;
        centre.y += rise*up.y;
        centre.z += across*right.z + rise*up.z;
    }
    const Vec3 heading = lume.heading;
    const float across = heading.x*right.x + heading.z*right.z;
    const float toward = (heading.x*eye.x + heading.z*eye.z) / yawLength;
    const int octant = (int)std::lround(std::atan2(across,toward) / .7853981634f) & 7;
    constexpr uint8_t textureColumn[] = {0,1,6,5,4,3,2,1};
    const float u = textureColumn[octant] * .125f;
    const float v = frame/5%2 ? .5f : 0.0f;
    const bool mirror = octant == 7;
    quad(vertices+kShadowVertices, centre, horizontal, vertical,
         u+(mirror ? .125f : 0), v, u+(mirror ? 0 : .125f), v+.5f);
    if (revealing) {
        auto *glow = vertices + kShadowVertices + 6;
        const float glowRadius = .22f + .24f*arrival;
        const uint32_t alpha = (uint32_t)(220.0f*(1.0f-arrival));
        const auto edge = [&](unsigned index) {
            const float angle = index * (6.2831853f / kGlowSegments);
            const float horizontal = glowRadius * std::cos(angle);
            const float vertical = glowRadius * std::sin(angle);
            return Vertex{0, 0, 0x00ffffffu,
                          {centre.x + horizontal*right.x + vertical*up.x, centre.y + vertical*up.y,
                           centre.z + horizontal*right.z + vertical*up.z}};
        };
        for (unsigned i = 0; i < kGlowSegments; ++i) {
            *glow++ = {0, 0, (alpha << 24) | 0x00ffffffu, centre};
            *glow++ = edge(i);
            *glow++ = edge(i+1);
        }
    }

    // Put the sprite and its shadow into the terrain list so geometry can occlude them.
    for (uint32_t mode=0; mode<3; ++mode) {
        x.callNid(engine::nid::MatrixMode, mode);
        list = x.callNid(engine::nid::UploadMatrix, list);
    }
    list = gu::DisableState(x,list,kLighting);
    list = gu::DisableState(x,list,gu::kStencilTest);
    list = gu::DisableState(x,list,gu::kCullFace);
    list = gu::DisableState(x,list,gu::kTexture2D);
    list = gu::SetBlend(x,list,0,2,3,0,0);
    list = gu::EnableState(x,list,gu::kBlend);
    list = gu::DepthMask(x,list,1);
    list = gu::DrawArray(x,list,3,0x19f,kShadowVertices,0,address);
    list = gu::DepthMask(x,list,0);
    if (revealing)
        list = gu::DrawArray(x, list, 3, 0x19f, kGlowVertices, 0, address+(kShadowVertices+6)*sizeof(Vertex));
    list = gu::EnableState(x,list,gu::kTexture2D);
    list = gu::BindTexture(x,list,lume.texture);
    list = gu::SetTextureFunction(x,list,0,1);
    list = gu::AlphaFunc(x,list,6,0,255);
    list = gu::EnableState(x,list,gu::kAlphaTest);
    list = gu::SetTextureFilter(x,list,0,0);
    list = gu::DrawArray(x,list,3,0x19f,6,0,address+kShadowVertices*sizeof(Vertex));
    list = gu::SetTextureFilter(x,list,1,1);
    list = gu::DisableState(x,list,gu::kAlphaTest);
    list = gu::DisableState(x,list,gu::kTexture2D);
    list = gu::DepthMask(x,list,1);
    list = gu::EnableState(x,list,kLighting);
    list = gu::EnableState(x,list,gu::kCullFace);
    return gu::EnableState(x,list,gu::kStencilTest);
}
} // namespace field
