#pragma once
#include "../common/academy_rank.h"

namespace field {

struct RaPortal {
    int32_t map, firstX, lastX, firstZ, lastZ, markerX, markerZ;
    academy_rank::RaDestination destination;

    bool contains(int32_t x, int32_t z) const {
        return x >= firstX && x <= lastX && z >= firstZ && z <= lastZ;
    }
};

inline constexpr RaPortal kRaPortals[] = {
    {academy_rank::kRaLoungeMap, 9, 9, 12, 12, 9, 12, academy_rank::RaDestination::Door},
    {academy_rank::kRaLoungeMap, 8, 9, 1, 1, 8, 1, academy_rank::RaDestination::HallEntry},
    {academy_rank::kRaHallMap, 3, 4, 26, 26, 4, 26, academy_rank::RaDestination::LoungeFromHall},
    {academy_rank::kRaHallMap, 1, 1, 19, 21, 1, 20, academy_rank::RaDestination::Room},
    {academy_rank::kRaHallMap, 3, 4, 1, 1, 4, 1, academy_rank::RaDestination::Dining},
    {academy_rank::kRaRoomMap, academy_rank::kRaRoomExitX, academy_rank::kRaRoomExitX,
     academy_rank::kRaRoomExitFirstZ, academy_rank::kRaRoomExitFirstZ + 1,
     academy_rank::kRaRoomExitX, academy_rank::kRaRoomExitFirstZ + 1, academy_rank::RaDestination::HallBedroom},
    {academy_rank::kRaDiningMap, 9, 10, 14, 14, 9, 14, academy_rank::RaDestination::HallDining},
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
    case RaDestination::HallEntry:   return {4, 24, 5};
    case RaDestination::HallBedroom: return {2, 20, 7};
    case RaDestination::HallDining:  return {4, 2, 1};
    case RaDestination::Dining:      return {9, 13, 5};
    case RaDestination::LoungeFromOutside: return {9, 9, 5};
    case RaDestination::LoungeFromHall:    return {8, 2, 1};
    default:                         return {kRaRoomEntranceX, kRaRoomEntranceZ, 3};
    }
}

} // namespace field
