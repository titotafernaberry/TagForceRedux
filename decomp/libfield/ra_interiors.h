#pragma once
#include "../common/academy_rank.h"
#include "ra_door.h"

struct SwapCtx;

namespace field {

struct RaPortal {
    int32_t map, firstX, lastX, firstZ, lastZ, markerX, markerZ;
    academy_rank::RaDestination destination;
    bool normalX;
    int8_t outward;
    float plane, centre, width, height;
    RaDoorStyle style;
    bool swingsTowardDestination;  // Keep each door's swing consistent across its two maps.
    int8_t hingeSide = 0;           // If set, use the same hinge from either side of the door.

    bool contains(int32_t x, int32_t z) const {
        return x >= firstX && x <= lastX && z >= firstZ && z <= lastZ;
    }

    float approach(const Vec3 &position) const;
    float lateral(const Vec3 &position) const;
};

inline constexpr RaPortal kRaPortals[] = {
    {academy_rank::kRaLoungeMap, 9, 9, 12, 12, 9, 12, academy_rank::RaDestination::Door,
     false, 1, 6.39f, 5.00f, .98f, 1.76f, RaDoorStyle::Entrance, false},
    {academy_rank::kRaLoungeMap, 8, 9, 1, 1, 8, 1, academy_rank::RaDestination::HallEntry,
     false, -1, .30f, 4.26f, kRaHallDoorWidth, kRaHallDoorHeight / .80f, RaDoorStyle::Window, true, 1},
    {academy_rank::kRaHallMap, 3, 4, 26, 26, 4, 26, academy_rank::RaDestination::LoungeFromHall,
     false, 1, 13.39f, 2.00f, kRaHallDoorWidth, kRaHallDoorHeight / .76f, RaDoorStyle::Window, false, 1},
    {academy_rank::kRaHallMap, 1, 1, 19, 21, 1, 20, academy_rank::RaDestination::Room,
     true, -1, .31f, 10.25f, .92f, 2.03f, RaDoorStyle::Wood, true},
    {academy_rank::kRaHallMap, 3, 4, 1, 1, 4, 1, academy_rank::RaDestination::Dining,
     false, -1, .27f, 2.00f, 1.38f, 1.98f, RaDoorStyle::DoubleYellow, true},
    {academy_rank::kRaRoomMap, academy_rank::kRaRoomExitX, academy_rank::kRaRoomExitX,
     academy_rank::kRaRoomExitFirstZ, academy_rank::kRaRoomExitFirstZ + 1,
     academy_rank::kRaRoomExitX, academy_rank::kRaRoomExitFirstZ + 1, academy_rank::RaDestination::HallBedroom,
     true, 1, 8.40f, 3.00f, 1.08f, 1.33f, RaDoorStyle::Wood, false},
    {academy_rank::kRaDiningMap, 9, 10, 14, 14, 9, 14, academy_rank::RaDestination::HallDining,
     false, 1, 7.40f, 5.00f, 1.18f, 1.28f, RaDoorStyle::DoubleYellow, false},
};

inline academy_rank::RaDestination raPortalDestination(const RaPortal &portal) {
    using namespace academy_rank;
    if (ra_map_available(ra_destination_map(portal.destination))) return portal.destination;
    if (portal.destination == RaDestination::Door || portal.destination == RaDestination::LoungeFromHall ||
        portal.map == kRaRoomMap) return RaDestination::Door;
    return RaDestination::Exterior;
}

struct RaSpawn {
    int32_t cellX, cellZ;
    uint32_t direction;
};

inline RaSpawn raInteriorSpawn(academy_rank::RaDestination destination) {
    using namespace academy_rank;
    switch (destination) {
    case RaDestination::RoomWardrobe: return {9, 6, 7};
    case RaDestination::RoomBed: return {kRaBedX, kRaBedZ, 7};
    case RaDestination::HallEntry:   return {4, 24, 5};
    case RaDestination::HallBedroom: return {2, 20, 7};
    case RaDestination::HallDining:  return {4, 2, 1};
    case RaDestination::Dining:      return {9, 13, 5};
    case RaDestination::LoungeFromOutside: return {9, 9, 5};
    case RaDestination::LoungeFromHall:    return {8, 2, 1};
    default:                         return {kRaRoomEntranceX, kRaRoomEntranceZ, 3};
    }
}

void loadRaInteriorDoors(SwapCtx &x, int32_t map, uint32_t archive);
void resetRaInteriorDoors();
void loadRaResidents(SwapCtx &x, int32_t map, uint32_t startHandler);
void positionPromotionGuide(SwapCtx &x, const Vec3 &playerPosition, uint32_t character, uint32_t sprite);
bool raTourGuideReady(SwapCtx &x);
void restoreRaTourGuide(SwapCtx &x);

uint32_t raWardrobeTexture(bool female);
bool nearRaWardrobe(const Vec3 &position);
uint32_t raAchievementTexture();
bool nearRaAchievementShelf(const Vec3 &position);
uint32_t drawRaAchievementShelf(SwapCtx &x, uint32_t list);
bool raInteriorDoorsActive(int32_t map);
void showRaInteriorArrival(int32_t map, const Vec3 &position);
void updateRaInteriorDoors(SwapCtx &x, int32_t map, const Vec3 &position);
void checkRaInteriorDoorApproach(int32_t map, const Vec3 &position, const Vec3 &movement);
academy_rank::RaDestination takeRaInteriorDoorApproach(int32_t map);
uint32_t drawRaInteriorDoors(SwapCtx &x, uint32_t list, int32_t map);

} // namespace field
