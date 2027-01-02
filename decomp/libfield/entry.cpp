/* libfield: the module's entry points. The story starts the field (`Start`), then every frame runs `FrameUpdate` and `FrameDraw`, and drives the field
 * through numbered handlers: `Invoke` starts one with an argument block, `HandlerDone` asks whether it has finished. */
#include "../common/swap.h"
#include "../common/ehsys.h"
#include "../common/academy_rank.h"
#include "../common/campaign_stats.h"
#include "field_data.h"
#include "field_engine.h"
#include "field_functions.h"
#include "ra_door.h"
#include "ra_interiors.h"
#include "rain_shelter.h"
#include "weather.h"
#include "lume.h"
#include "../../runtime/mods/hooks.h"
#include <string.h>

#define MODULE "libfield"

namespace {
using namespace field;
namespace gu = ehsys;

constexpr int32_t kLoadMapHandler = 3, kLoadWalkersHandler = 8, kSpawnPlayerHandler = 10;
constexpr uint32_t kMapResourceIndex = offsetOf(0x091CF52C);

bool spawnAtObeliskDoor(SwapCtx &x, uint32_t start) {
    using namespace academy_rank;
    if (!obelisk_welcome_pending() &&
        !(awaiting_arrival() && transfer_promotion() == Promotion::Obelisk)) return false;
    const bool female = campaign_stats::female_protagonist();
    if (mapScene(x).mapId != obelisk_exterior_map(female)) return false;

    // The front landing of the girls' dorm and the lawn outside the boys' front door.
    const int cellX = female ? 26 : 17;
    const int cellZ = female ? 41 : 30;
    if (x.callLocal(fn::CellIsWalkable, cellX, cellZ, 0) == 0) return false;

    GuestStack spawn(x, 16);
    auto *args = view<uint32_t>(x, spawn.addr());
    const float coordinates[] = {0.25f + 0.5f * cellX, 0.25f + 0.5f * cellZ};
    memcpy(args, coordinates, sizeof coordinates);
    args[2] = 5;
    x.callAddr(start, spawn.addr());
    return true;
}

void swap_MapResourceIndex(SwapCtx &x) {
    if (academy_rank::is_ra_interior_map(x.arg(0))) x.ret(academy_rank::kRaRoomResource);
    else hook_call_original(x.c, x.addr(kMapResourceIndex));
}
SwapReg reg_MapResourceIndex({"libfield.MapResourceIndex", MODULE, kMapResourceIndex, swap_MapResourceIndex});

constexpr uint32_t kMapTitleText = offsetOf(0x091CF640);
void swap_MapTitleText(SwapCtx &x) {
    if (academy_rank::is_ra_interior_map(x.arg(0))) x.c->r[4] = academy_rank::kRaExteriorMap;
    hook_call_original(x.c, x.addr(kMapTitleText));
}
SwapReg reg_MapTitleText({"libfield.MapTitleText", MODULE, kMapTitleText, swap_MapTitleText});

constexpr int32_t kStageWithShortDpBar = 2;                 /* from the progress stage 2 on the DP bar is 16 px shorter */
constexpr uint32_t kDpBarX = 500, kDpBarWidth = 0x16C, kDpBarLength = 0x39, kDpBarShortLength = 0x29;
constexpr uint32_t kDialogX = 0x27, kDialogWidth = 400, kDialogLines = 14;
constexpr uint32_t kFadeList = 6, kMessageList = 4, kHudList = 3;
constexpr uint32_t kFadeColours = 0x091F9F1C;               /* the colours the story can fade to, by number */

/* ---- libfield_E92DC2F2 (the story's call that starts the field) ---- */
void swap_Start(SwapCtx &x) {
    memset(&fieldFlags(x), 0, sizeof(FieldFlags));
    uint32_t list = gu::BeginList(x, 0, 0);
    list = x.callNid(engine::nid::ClearScreenList, list);
    gu::EndList(x, list);
    x.callNid(engine::nid::SetAllocator, guest(x, 0x091CC4F0), guest(x, 0x091CC500));   /* the engine allocates through the field's heap */
    for (int32_t i = 0; i < kHandlerCount; i++) handlers(x)[i].active = 0;
    x.callLocal(fn::ResetFieldState);
    x.callLocal(fn::StartLoader);
    x.callNid(engine::nid::SetEngineHeap, x.callLocal(fn::HeapHandle));
    x.callLocal(fn::ResetAll);
    uint32_t barEnd = kDpBarLength, barStart = kDpBarLength;
    const int32_t stage = (int32_t)x.callLocal(fn::ProgressStage);
    if (stage == 3 || stage == kStageWithShortDpBar) { barEnd = kDpBarShortLength; barStart = kDpBarShortLength; }
    x.callLocal(fn::InitDp, kDpBarX, barStart, kDpBarWidth, barEnd);
    x.callLocal(fn::InitMessage, x.callLocal(fn::HeapHandle), kDialogX, kDialogWidth, kDialogLines, 1, 3);
}
SwapReg reg_Start({"libfield.Start", MODULE, offsetOf(0x091D01B4), swap_Start});

/* ---- FUN_091d0b64: clears every part of the field ---- */
void swap_ResetAll(SwapCtx &x) {
    resetWeather();
    resetLume();
    x.callLocal(fn::ResetCameraShake);
    x.callLocal(fn::ResetEffects);
    x.callLocal(fn::ResetWorldMap);
    x.callLocal(fn::ResetMapScene);
    x.callLocal(fn::ResetBeacons);
    x.callLocal(fn::ResetShadowOffset);
    x.callLocal(fn::ResetWalkers);
    x.callLocal(fn::ResetScreens);
    x.callLocal(fn::ResetIndicators);
    x.callLocal(fn::ResetDialog);
    x.callLocal(fn::ResetBanner);
    x.callLocal(fn::ResetScreenFade);
}
SwapReg reg_ResetAll({"libfield.ResetAll", MODULE, offsetOf(0x091D0B64), swap_ResetAll});

/* ---- campo_atualizar_quadro: one frame of the field ---- */
void swap_FrameUpdate(SwapCtx &x) {
    if (fieldFlags(x).started == 0) { resetWeather(); return; }
    x.callLocal(fn::UpdateDp);
    x.callLocal(fn::PumpLoader);
    x.callLocal(fn::UpdateMessage);
    x.callLocal(fn::UpdateShake);
    x.callLocal(fn::UpdateWorldMap);
    x.callLocal(fn::UpdateMapScene);
    if (fieldFlags(x).mapOnly == 0) x.callLocal(fn::PlayAmbient);
    x.callLocal(fn::UpdateBeacons);
    x.callLocal(fn::UpdateWalkers);
    x.callLocal(fn::UpdateFlow);
    x.callLocal(fn::UpdateIndicators);
    x.callLocal(fn::UpdateDialog);
    x.callLocal(fn::UpdateBanner);
    x.callLocal(fn::UpdateScreenFade);
    x.callLocal(fn::CheckHandlersDone);
    updateWeather(x);
    updateLume(x);
    fieldState(x).frame++;
}
SwapReg reg_FrameUpdate({"libfield.FrameUpdate", MODULE, offsetOf(0x091D0304), swap_FrameUpdate});

/* ---- libfield_74B014A2: draws the field: a pending fade first, then everything in its order of layers ---- */
void swap_FrameDraw(SwapCtx &x) {
    FieldFlags &flags = fieldFlags(x);
    if (flags.started == 0) return;
    if (flags.fadePending != 0) {
        GuestStack cursor(x, 16);
        uint32_t &list = *(uint32_t *)x.mem(cursor.addr());
        list = gu::BeginList(x, kFadeList, 0);
        list = gu::DisableState(x, list, gu::kDepthTest);
        if (gu::DrawFade(x, cursor.addr()) != 0) {
            if (flags.fadeKind == 0) flags.drawing = 0;
            flags.fadePending = 0;
        }
        gu::EndList(x, list);
    }
    if (flags.drawing == 0) return;
    {
        GuestStack cursor(x, 16);
        *(uint32_t *)x.mem(cursor.addr()) = gu::BeginList(x, kMessageList, 0);
        x.callLocal(fn::DrawMessage, cursor.addr());
        gu::EndList(x, *(uint32_t *)x.mem(cursor.addr()));
    }
    x.callLocal(fn::DrawShakeScene);
    x.callLocal(fn::DrawWorldMap);
    x.callLocal(fn::DrawMapScene);
    x.callLocal(fn::DrawBeacons);
    gu::EndList(x, x.callLocal(fn::DrawDp, gu::BeginList(x, kHudList, 0)));
    x.callLocal(fn::DrawFlow);
    x.callLocal(fn::DrawScreenFade);
    x.callLocal(fn::DrawIndicators);
    x.callLocal(fn::DrawWalkers);
    x.callLocal(fn::DrawEffects);
    drawWeather(x);
    x.callLocal(fn::DrawDialog);
    x.callLocal(fn::DrawBanner);
}
SwapReg reg_FrameDraw({"libfield.FrameDraw", MODULE, offsetOf(0x091D03CC), swap_FrameDraw});

/* ---- libfield_86220A06(handler, argument): starts a handler; when it is still active, only once it has finished. 1 when started ---- */
void swap_Invoke(SwapCtx &x) {
    const int32_t handler = (int32_t)x.arg(0);
    const uint32_t argument = x.arg(1);
    fieldFlags(x).started = 1;
    HandlerEntry &entry = handlers(x)[handler];
    if (entry.active != 0 && x.callLocal(fn::HandlerDone, (uint32_t)handler, 0) == 0) { x.ret(0); return; }
    using namespace academy_rank;
    const bool insideRa = is_ra_interior_map(mapScene(x).mapId);
    if (insideRa && handler == kLoadWalkersHandler) {
        x.ret(1);
        return;
    }
    if (handler == kLoadMapHandler) {
        resetRaDoor();
        resetRaInteriorDoors();
    }
    const auto target = ra_destination();
    const int32_t targetMap = ra_destination_map(target);
    const uint32_t start = entry.start;
    if (handler == kLoadMapHandler && *view<uint32_t>(x, argument) == kRaExteriorMap &&
        ra_map_available(targetMap)) {
        GuestStack room(x, 16);
        auto *args = view<uint32_t>(x, room.addr());
        args[0] = targetMap;
        args[1] = args[2] = 0;
        x.callAddr(start, room.addr());
    } else if (handler == kLoadWalkersHandler && hasRainVisitors(x, mapScene(x).mapId)) {
        const WalkerLoadArgs native = x.at<WalkerLoadArgs>(argument);
        if (native.count >= kWalkerCount || (native.count != 0 && native.records == 0)) {
            x.callAddr(start, argument);
        } else {
            GuestStack block(x, sizeof(WalkerLoadArgs) + kWalkerCount * sizeof(WalkerLoadRecord));
            auto &args = x.at<WalkerLoadArgs>(block.addr());
            args = native;
            args.records = block.addr() + sizeof(WalkerLoadArgs);
            auto *records = view<WalkerLoadRecord>(x, args.records);
            if (native.count != 0)
                memcpy(records, x.mem(native.records), native.count * sizeof(WalkerLoadRecord));
            appendRainVisitors(x, mapScene(x).mapId, records, args.count);
            x.callAddr(start, block.addr());
        }
    } else if (handler == kSpawnPlayerHandler &&
               (insideRa || (mapScene(x).mapId == kRaExteriorMap && target == RaDestination::Door))) {
        GuestStack spawn(x, 16);
        auto *args = view<uint32_t>(x, spawn.addr());
        const RaSpawn interior = target == RaDestination::Room &&
            (ra_tour_stop() == RaTourStop::Room || ra_uniform_pending())
            ? RaSpawn{9, 6, 3}
            : raInteriorSpawn(target);
        const float xz[] = {insideRa ? 0.25f + 0.5f * interior.cellX : kRaDoorCenterX,
                            insideRa ? 0.25f + 0.5f * interior.cellZ : kRaDoorLandingZ};
        memcpy(args, xz, sizeof xz);
        args[2] = insideRa ? interior.direction : kRaDoorOutward;
        if (insideRa) loadRaResidents(x, mapScene(x).mapId, handlers(x)[kLoadWalkersHandler].start);
        x.callAddr(start, spawn.addr());
        if (insideRa) showRaInteriorArrival(mapScene(x).mapId, {xz[0], 0.0f, xz[1]});
        if (target == RaDestination::RoomWardrobe || target == RaDestination::RoomBed)
            set_ra_destination(RaDestination::Room);
        if (!insideRa) {
            set_ra_destination(RaDestination::Exterior);
            showRaDoorExit();
        }
    } else if (handler != kSpawnPlayerHandler || !spawnAtObeliskDoor(x, start)) {
        x.callAddr(start, argument);
    }
    handlers(x)[handler].active = 1;
    x.ret(1);
}
SwapReg reg_Invoke({"libfield.Invoke", MODULE, offsetOf(0x091D0608), swap_Invoke});

/* ---- libfield_79E5F8B7(handler, result): asks the handler whether it is done; when it is, it is no longer active ---- */
void swap_HandlerDone(SwapCtx &x) {
    const int32_t handler = (int32_t)x.arg(0);
    if (handler == kLoadWalkersHandler && academy_rank::is_ra_interior_map(mapScene(x).mapId)) {
        x.ret(1);
        return;
    }
    const uint32_t result = x.arg(1);
    if (handler == kSpawnPlayerHandler && academy_rank::is_ra_interior_map(mapScene(x).mapId) &&
        x.callAddr(handlers(x)[kLoadWalkersHandler].isDone, 0) == 0) {
        x.ret(0);
        return;
    }
    const uint32_t done = x.callAddr(handlers(x)[handler].isDone, result);
    if (done != 0) handlers(x)[handler].active = 0;
    x.ret(done != 0 ? 1 : 0);
}
SwapReg reg_HandlerDone({"libfield.HandlerDone", MODULE, offsetOf(0x091D0688), swap_HandlerDone});

/* ---- FUN_091d0d00: clears the "pending" flags of what has finished ---- */
void swap_CheckHandlersDone(SwapCtx &x) {
    FieldFlags &flags = fieldFlags(x);
    if (x.callLocal(fn::BannerDone) != 0) flags.bannerPending = 0;
    if (x.callLocal(fn::WorldMapDone) != 0) flags.worldMapPending = 0;
    if (x.callLocal(fn::DpDone) != 0) flags.dpPending = 0;
}
SwapReg reg_CheckHandlersDone({"libfield.CheckHandlersDone", MODULE, offsetOf(0x091D0D00), swap_CheckHandlersDone});

/* ---- the handlers the story invokes by number (those the field runs on the map) ---- */
/* FUN_091d0734(arguments): opens the place menu */
void swap_HandlerWorldMap(SwapCtx &x) {
    fieldFlags(x).worldMapPending = 1;
    x.callLocal(fn::StartWorldMap, x.arg(0));
    fieldFlags(x).mapOnly = 1;
}
SwapReg reg_HandlerWorldMap({"libfield.HandlerWorldMap", MODULE, offsetOf(0x091D0734), swap_HandlerWorldMap});

/* FUN_091d0778(arguments): {title shown, place number}: shows the clock, the calendar and (on the full map) the town menu */
void swap_HandlerMapHud(SwapCtx &x) {
    int32_t *arguments = view<int32_t>(x, x.arg(0));
    if (arguments[1] > 11) arguments[1] = 1;
    fieldFlags(x).bannerPending = 1;
    if (arguments[0] != 0) x.callLocal(fn::StartBanner, (uint32_t)arguments[1]);
    x.callLocal(fn::StartHud, fieldFlags(x).mapOnly == 1 ? 1 : 0);
    x.callLocal(fn::StartDpAnimation);
    fieldState(x).flag0C = 1;
    fieldState(x).flag10 = 1;
    if (fieldFlags(x).mapOnly == 0) x.callLocal(fn::StartTownMenu);
}
SwapReg reg_HandlerMapHud({"libfield.HandlerMapHud", MODULE, offsetOf(0x091D0778), swap_HandlerMapHud});

/* FUN_091d0934(arguments): {fade out (0) or in (1), frames, colour number}: starts a fade of the screen */
void swap_HandlerFade(SwapCtx &x) {
    FieldFlags &flags = fieldFlags(x);
    const uint32_t *arguments = view<uint32_t>(x, x.arg(0));
    flags.fadePending = 1;
    const uint32_t colour = datum<uint32_t>(x, kFadeColours + arguments[2] * 4);
    const uint32_t frames = *(const uint16_t *)&arguments[1];
    if (arguments[0] == 0) gu::FadeTo(x, 1, colour, frames);
    else gu::FadeFrom(x, 1, colour, frames);
    flags.fadeKind = (int32_t)arguments[0];
    if (flags.fadeKind != 0) flags.drawing = 1;
}
SwapReg reg_HandlerFade({"libfield.HandlerFade", MODULE, offsetOf(0x091D0934), swap_HandlerFade});

}  // namespace
