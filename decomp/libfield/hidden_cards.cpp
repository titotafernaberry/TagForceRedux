#include "hidden_cards.h"
#include "field_data.h"
#include "field_engine.h"
#include "field_functions.h"
#include "../common/academy_rank.h"
#include "../common/side_quests.h"
#include "../common/ehsys.h"
#include "../common/swap.h"
#include "../../runtime/mods/mods.h"
#include <cstring>
#include <string>

namespace field {
namespace {
namespace gu = ehsys;

struct HiddenCard {
    int32_t map, column, row;
    uint16_t card;
    uint8_t saveFlag;
    const char16_t *name;
};

// Flags 24-28 of the native save header are reserved for these pickups.
// The original game uses flags 0-8. Keep these identities stable across releases.
// Locations are on the original HMP walkability grids (one pickup per area).
constexpr HiddenCard kHiddenCards[] = {
    {12, 24, 34, 5330, 24, u"The Warrior Returning Alive"}, // bg_01_01
    {22, 19, 10, 4546, 25, u"Skelengel"},                 // bg_04_01
    {26, 11,  7, 4608, 26, u"Penguin Soldier"},           // bg_14_01
    {30, 34, 42, 4507, 27, u"Man-Eater Bug"},             // bg_19_01
    {31, 34, 35, 5387, 28, u"A Legendary Ocean"},         // bg_20_01
};
constexpr uint32_t kLighting = 10;

const HiddenCard *availableCard(SwapCtx &x) {
    if (!academy_rank::campaign_active() || mapScene(x).layout == 0) return nullptr;
    for (const HiddenCard &card : kHiddenCards) {
        if (card.map == mapScene(x).mapId && !gu::SaveFlag(x, card.saveFlag) &&
            x.callLocal(fn::CellIsWalkable, card.column, card.row, 0) != 0)
            return &card;
    }
    return nullptr;
}

bool availableBox(SwapCtx &x, int32_t &column, int32_t &row) {
    if (!academy_rank::campaign_active() || side_quests::stage(side_quests::Id::Syrus) != side_quests::Stage::Active ||
        mapScene(x).mapId != 31 || mapScene(x).layout == 0) return false;
    // The beach path, near (but separate from) the original hidden card cell.
    constexpr int32_t cells[][2] = {{32, 35}, {33, 35}, {34, 34}, {35, 35}};
    for (const auto &cell : cells) {
        if (x.callLocal(fn::CellIsWalkable, cell[0], cell[1], 0) == 0) continue;
        column = cell[0]; row = cell[1];
        return true;
    }
    return false;
}

struct CardVertex {
    float u, v;
    uint32_t colour;
    Vec3 point;
};
static_assert(sizeof(CardVertex) == 24);

// A small face-down card, tilted slightly upwards so it remains easy to spot.
void cardRectangle(CardVertex *&out, const Vec3 &p, float halfWidth, float halfLength,
                   float lift, uint32_t colour) {
    const auto vertex = [&](float x, float z) {
        return CardVertex{0, 0, colour, {p.x + x, p.y + lift + z * .2f, p.z + z}};
    };
    const CardVertex a = vertex(-halfWidth, -halfLength), b = vertex(halfWidth, -halfLength);
    const CardVertex c = vertex(halfWidth, halfLength), d = vertex(-halfWidth, halfLength);
    *out++ = a; *out++ = b; *out++ = c;
    *out++ = a; *out++ = c; *out++ = d;
}

void boxGeometry(CardVertex *&out, const Vec3 &p) {
    const auto quad = [&](Vec3 a, Vec3 b, Vec3 c, Vec3 d, uint32_t colour) {
        for (Vec3 v : {a,b,c,a,c,d}) *out++ = {0,0,colour,{p.x+v.x,p.y+v.y,p.z+v.z}};
    };
    constexpr float w=.15f, l=.20f, h=.135f, floor=.015f;
    quad({-w,h,-l},{w,h,-l},{w,h,l},{-w,h,l},0xff72b5c6);
    quad({-w,floor,l},{-w,h,l},{w,h,l},{w,floor,l},0xff345e78);
    quad({w,floor,-l},{w,h,-l},{w,h,l},{w,floor,l},0xff274a60);
    quad({-w,h+.002f,-.065f},{w,h+.002f,-.065f},{w,h+.002f,.065f},{-w,h+.002f,.065f},0xffd8c89d);
}

uint32_t drawPickup(SwapCtx &x, uint32_t list, int32_t column, int32_t row, bool box) {
    GuestStack scratch(x, 32);
    x.callLocal(fn::CellToWorld, scratch.addr(), column, row);
    const Vec3 centre = *view<Vec3>(x, scratch.addr());
    const uint32_t cursor = scratch.addr() + 16;
    *view<uint32_t>(x, cursor) = list;
    constexpr uint32_t vertexCount = 24;
    const uint32_t vertices = gu::ReserveListData(x, cursor, vertexCount * sizeof(CardVertex));
    list = *view<uint32_t>(x, cursor);
    if (!vertices) return list;
    CardVertex *out = view<CardVertex>(x, vertices);
    if (box) boxGeometry(out, centre);
    else {
        cardRectangle(out, centre, .145f, .195f, .065f, 0xff352019);
        cardRectangle(out, centre, .13f, .18f, .069f, 0xffc5e4f6);
        cardRectangle(out, centre, .108f, .158f, .073f, 0xff2766b5);
        cardRectangle(out, centre, .067f, .115f, .077f, 0xff143866);
    }

    // Use the same camera and native depth-tested render pass as the doors.
    for (uint32_t mode = 0; mode < 3; ++mode) {
        x.callNid(engine::nid::MatrixMode, mode);
        list = x.callNid(engine::nid::UploadMatrix, list);
    }
    list = gu::DisableState(x, list, gu::kTexture2D);
    list = gu::DisableState(x, list, gu::kCullFace);
    list = gu::DisableState(x, list, gu::kStencilTest);
    list = gu::DisableState(x, list, kLighting);
    list = gu::DepthMask(x, list, 0);
    list = gu::SetColor(x, list, 0xffffffff);
    list = gu::DrawArray(x, list, 3, 0x19f, vertexCount, 0, vertices);
    list = gu::DepthMask(x, list, 1);
    list = gu::EnableState(x, list, kLighting);
    list = gu::EnableState(x, list, gu::kCullFace);
    return gu::EnableState(x, list, gu::kStencilTest);
}
} // namespace

uint32_t drawHiddenCards(SwapCtx &x, uint32_t list) {
    if (const HiddenCard *card = availableCard(x)) list = drawPickup(x, list, card->column, card->row, false);
    int32_t column, row;
    if (availableBox(x, column, row)) list = drawPickup(x, list, column, row, true);
    return list;
}

uint32_t tryCollectHiddenCard(SwapCtx &x, uint32_t playerAddress) {
    const FieldFlow &state = flow(x);
    if (playerAddress == 0 || state.playerArrivedPending != 0 || state.argumentsPending != 0 ||
        state.dialogPending != 0 || state.townMenuOpen != 0 || fieldFlags(x).drawing == 0 ||
        fieldFlags(x).fadePending != 0 || mapScene(x).transitioning != 0) return 0;
    const uint32_t pressed = view<uint32_t>(x, gu::GetInput(x))[1];
    if ((pressed & (gu::GetButtonMask(x, 0) & 0xffffu)) == 0) return 0;
    const Vec3 position = view<SceneObject>(x, playerAddress)->position;
    const bool portuguese = mods_portuguese_active();
    const auto nearby = [&](int32_t column, int32_t row) {
        const float dx = position.x - (.25f + .5f * column), dz = position.z - (.25f + .5f * row);
        return dx * dx + dz * dz <= .55f * .55f;
    };
    int32_t column, row;
    if (availableBox(x, column, row) && nearby(column, row)) {
        const std::u16string message = portuguese ? u"Você encontrou a caixa de baralho de Syrus!\nVolte para entregá-la."
                                                  : u"You found Syrus's deck box!\nReturn it to him.";
        const uint32_t bytes = (uint32_t)((message.size()+1)*sizeof(char16_t));
        const uint32_t text = x.callLocal(fn::HeapAlloc, bytes);
        if (!text) return 0;
        if (!side_quests::findBox()) { x.callLocal(fn::HeapFree, text); return 0; }
        memcpy(x.mem(text), message.c_str(), bytes);
        gu::PlaySound(x, 25107);
        return text;
    }
    const HiddenCard *card = availableCard(x);
    if (!card || !nearby(card->column, card->row)) return 0;
    const bool collectionFull = gu::OwnedCardCopies(x, card->card) >= gu::kMaxOwnedCardCopies;
    std::u16string message;
    if (collectionFull) {
        message = portuguese ? u"Você já tem 99 cópias dessa carta." : u"You already have 99 copies of this card.";
    } else {
        message = portuguese ? u"Carta encontrada!\n" : u"You found a card!\n";
        message += card->name;
        message += portuguese ? u"\nAdicionada à coleção." : u"\nAdded to your collection.";
    }
    const uint32_t bytes = static_cast<uint32_t>((message.size() + 1) * sizeof(char16_t));
    const uint32_t text = x.callLocal(fn::HeapAlloc, bytes);
    if (!text) return 0;
    if (!collectionFull) {
        if (!gu::TryAddOwnedCardCopy(x, card->card)) {
            x.callLocal(fn::HeapFree, text);
            return 0;
        }
        x.callNid(gu::nid::SetSaveFlag, card->saveFlag);
        gu::PlaySound(x, 25107);
    }
    std::memcpy(x.mem(text), message.c_str(), bytes);
    return text;
}
} // namespace field
