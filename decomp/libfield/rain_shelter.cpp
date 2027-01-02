#include "rain_shelter.h"
#include "field_data.h"
#include "field_functions.h"
#include "weather.h"
#include "../common/academy_rank.h"
#include <algorithm>
#include <array>
#include <cstdlib>
#include <iterator>
#include <utility>
#include <vector>

namespace field {
namespace {

struct Cell { int32_t x, z; };
constexpr size_t kShelterCapacity = 6;
struct Shelter {
    int32_t outside, inside;
    Cell entrance;
    int32_t facingEntrance;
    std::array<Cell, kShelterCapacity> seats;
};

constexpr Shelter kShelters[] = {
    {academy_rank::kRaExteriorMap, academy_rank::kRaLoungeMap, {10, 14}, 5,
     {{{7, 8}, {13, 5}, {14, 10}, {7, 3}, {9, 5}, {12, 11}}}},
    {12, 21, {12, 6}, 3,
     {{{15, 4}, {8, 3}, {5, 3}, {13, 3}, {11, 4}, {4, 2}}}},
    {1, 2, {1, 31}, 3,
     {{{5, 2}, {7, 5}, {19, 3}, {24, 5}, {13, 10}, {28, 7}}}},
};

struct Visitor { int32_t id, kind; };
struct Visits {
    std::array<Visitor, kShelterCapacity> roster{};
    size_t count = 0;
};

std::array<Visits, std::size(kShelters)> visits;
constexpr uint16_t kUnreachable = UINT16_MAX;
using Distances = std::vector<uint16_t>;
struct Neighbour { int32_t dx, dz, direction; };
constexpr Neighbour kNeighbours[] = {{1, 0, 7}, {0, 1, 1}, {-1, 0, 3}, {0, -1, 5}};
constexpr int kDetourDepth = 5;

struct WalkerRoute {
    int32_t character = -1;
    int retryAfter = 0;
    int atEntrance = 0;
    bool routed = false;
    bool away = false;
    Distances homeRoute;
    std::array<const Neighbour *, kDetourDepth> detour;
    size_t detourCount = 0;
};

struct ShelterState {
    const Shelter *shelter = nullptr;
    uint32_t layout = 0;
    int width = 0, height = 0;
    bool downpour = false;
    std::vector<uint8_t> walkable;
    Distances toEntrance;
    std::array<WalkerRoute, kWalkerCount> walkers{};
} rain;

const Shelter *findShelter(int map, bool exterior) {
    for (const Shelter &shelter : kShelters)
        if ((exterior ? shelter.outside : shelter.inside) == map) return &shelter;
    return nullptr;
}

Visits &visitsFor(const Shelter &shelter) { return visits[&shelter - kShelters]; }

const Visitor *findVisitor(const Visits &list, int32_t character) {
    const auto end = list.roster.begin() + list.count;
    const auto found = std::find_if(list.roster.begin(), end, [character](const Visitor &visitor) {
        return visitor.id == character;
    });
    return found == end ? nullptr : &*found;
}

bool raining(SwapCtx &x) {
    if (!academy_rank::campaign_active() || fieldArguments(x).flag != 0) return false;
    const Weather weather = fieldWeather(x);
    return weather == Weather::Rain || weather == Weather::Storm;
}

int indexOf(int x, int z) {
    return x >= 0 && x < rain.width && z >= 0 && z < rain.height ? z * rain.width + x : -1;
}

bool traversable(int index) { return index >= 0 && rain.walkable[index] != 0; }

// Seed with the entrance or the cells in a walker's normal roam radius.
Distances measureRoutes(std::vector<int> queue) {
    Distances distances(rain.walkable.size(), kUnreachable);
    for (int i : queue) distances[i] = 0;
    for (size_t head = 0; head < queue.size(); ++head) {
        const int i = queue[head];
        for (const Neighbour &n : kNeighbours) {
            const int next = indexOf(i % rain.width + n.dx, i / rain.width + n.dz);
            if (!traversable(next) || distances[next] != kUnreachable) continue;
            distances[next] = distances[i] + 1;
            queue.push_back(next);
        }
    }
    return distances;
}

void buildEntranceRoute(SwapCtx &x, const MapScene &scene) {
    const MapLayout &layout = x.at<MapLayout>(scene.layout);
    const size_t cells = (size_t)layout.width * layout.height;
    if (cells == 0 || cells > 16384 || cells > layout.cellCount) return;
    rain.width = layout.width;
    rain.height = layout.height;
    const auto *grid = view<uint8_t>(x, scene.layout + layout.walkabilityOffset);
    rain.walkable.assign(grid, grid + cells);
    for (int i = 0; i < scene.cellCount; ++i) {
        const auto *marker = view<int16_t>(x, scene.cells + (uint32_t)i * 4);
        const int index = indexOf(marker[0], marker[1]);
        if (index >= 0) rain.walkable[index] = 0;
    }
    if (scene.mapId == 12) {
        // The native bedroom doors reserve these cells even when their grid is walkable.
        for (int column : {13, 15})
            for (int row : {12, 16, 20, 24})
                if (const int i = indexOf(column, row); i >= 0) rain.walkable[i] = 0;
    }
    const Cell &door = rain.shelter->entrance;
    const int entrance = indexOf(door.x, door.z);
    if (traversable(entrance)) rain.toEntrance = measureRoutes({entrance});
}

Distances routeHome(const Walker &walker) {
    std::vector<int> zone;
    for (int z = std::max(0, walker.homeZ - walker.radius); z <= std::min(rain.height - 1, walker.homeZ + walker.radius); ++z)
        for (int x = std::max(0, walker.homeX - walker.radius); x <= std::min(rain.width - 1, walker.homeX + walker.radius); ++x)
            if (const int i = indexOf(x, z); traversable(i)) zone.push_back(i);
    return measureRoutes(std::move(zone));
}

void leaveOutside(SwapCtx &x, Walker &walker, WalkerRoute &route) {
    constexpr uint32_t kCellWalker = 3;
    if (x.callLocal(fn::CellUse, walker.cellX, walker.cellZ) == kCellWalker)
        x.callLocal(fn::MarkCell, walker.cellX, walker.cellZ, 0);
    route.away = true;
}

bool freeStep(SwapCtx &x, int column, int row) {
    return traversable(indexOf(column, row)) && x.callLocal(fn::CellIsFree, column, row) != 0 &&
           x.callLocal(fn::CellIsWalkable, column, row, 0) != 0;
}

RainStep startStep(Walker &walker, const Neighbour &step) {
    walker.targetX = walker.cellX + step.dx;
    walker.targetZ = walker.cellZ + step.dz;
    walker.object.direction = step.direction;
    return RainStep::Walk;
}

void findDetour(SwapCtx &x, const Walker &walker, const Distances &distance, WalkerRoute &route) {
    // A nearby player or walker can cut off the shortest path. Look around
    // them locally and keep the turns until we are closer to the destination.
    struct Node { int dx, dz, depth; size_t parent; const Neighbour *step; };
    constexpr int span = 2 * kDetourDepth + 1;
    constexpr size_t capacity = 1 + 2 * kDetourDepth * (kDetourDepth + 1);
    std::array<Node, capacity> queue{};
    std::array<bool, span * span> seen{};
    seen[kDetourDepth * span + kDetourDepth] = true;
    size_t size = 1;
    const uint16_t startingDistance = distance[indexOf(walker.cellX, walker.cellZ)];
    for (size_t head = 0; head < size; ++head) {
        const Node &node = queue[head];
        if (node.depth == kDetourDepth) continue;
        for (const Neighbour &step : kNeighbours) {
            const int dx = node.dx + step.dx, dz = node.dz + step.dz;
            const int local = (dz + kDetourDepth) * span + dx + kDetourDepth;
            if (seen[local]) continue;
            seen[local] = true;
            const int column = walker.cellX + dx, row = walker.cellZ + dz;
            if (!freeStep(x, column, row)) continue;
            if (distance[indexOf(column, row)] < startingDistance) {
                route.detour[route.detourCount++] = &step;
                for (size_t i = head; i != 0; i = queue[i].parent)
                    route.detour[route.detourCount++] = queue[i].step;
                return;
            }
            queue[size++] = {dx, dz, node.depth + 1, head, &step};
        }
    }
}
}

void resetRainShelters() { rain = {}; }

void resetRainShelterVisits() {
    visits = {};
    resetRainShelters();
}

void updateRainShelters(SwapCtx &x) {
    const MapScene &scene = mapScene(x);
    const Shelter *shelter = findShelter(scene.mapId, true);
    if (rain.shelter != shelter || rain.layout != scene.layout) {
        resetRainShelters();
        rain.shelter = shelter;
        rain.layout = scene.layout;
    }
    if (!fieldFlags(x).drawing || fieldFlags(x).worldMapPending || !scene.layout) return;
    const bool visitors = std::any_of(visits.begin(), visits.end(), [](const Visits &list) { return list.count != 0; });
    if (!shelter && !visitors) return;
    // Clock and forecast are shared between the separate outdoor and indoor scenes.
    const bool downpour = raining(x);
    if (!downpour && visitors) visits = {};
    if (downpour != rain.downpour) {
        for (WalkerRoute &route : rain.walkers) {
            route.retryAfter = 0;
            route.atEntrance = 0;
            route.homeRoute.clear();
            route.detourCount = 0;
        }
        rain.downpour = downpour;
    }
    if (downpour && shelter && rain.walkable.empty() &&
        (shelter->inside != academy_rank::kRaLoungeMap || academy_rank::ra_map_available(shelter->inside)))
        buildEntranceRoute(x, scene);
}

bool rainWalkerAway(int slot, const Walker &walker) {
    const WalkerRoute &route = rain.walkers[slot];
    return route.away && route.character == walker.object.id;
}

RainStep chooseRainStep(SwapCtx &x, int slot, Walker &walker) {
    if (rain.toEntrance.empty() || walker.pathCount != 0 || walker.object.kind == 0x3a || walker.paused != 0)
        return RainStep::Native;
    WalkerRoute &route = rain.walkers[slot];
    if (route.character != walker.object.id) {
        route = {};
        route.character = walker.object.id;
    }
    const int origin = indexOf(walker.cellX, walker.cellZ);
    if (origin < 0) return RainStep::Native;
    const Distances *distance;
    if (rain.downpour) {
        if (route.away) return RainStep::Wait;
        Visits &list = visitsFor(*rain.shelter);
        if (findVisitor(list, walker.object.id)) {
            leaveOutside(x, walker, route);
            return RainStep::Wait;
        }
        if (list.count >= list.roster.size() || rain.toEntrance[origin] == kUnreachable) return RainStep::Native;
        route.routed = true;
        distance = &rain.toEntrance;
        if ((*distance)[origin] == 0) {
            walker.object.direction = rain.shelter->facingEntrance;
            if (++route.atEntrance >= 14) {
                list.roster[list.count++] = {walker.object.id, walker.object.kind};
                leaveOutside(x, walker, route);
            }
            return RainStep::Wait;
        }
    } else {
        if (route.away) {
            if (x.callLocal(fn::CellIsFree, walker.cellX, walker.cellZ) == 0) return RainStep::Wait;
            route.away = false;
        }
        if (!route.routed) return RainStep::Native;
        if (route.homeRoute.empty()) route.homeRoute = routeHome(walker);
        distance = &route.homeRoute;
        if ((*distance)[origin] == 0 || (*distance)[origin] == kUnreachable) {
            route = {};
            return RainStep::Native;
        }
    }

    if (route.retryAfter > 0) {
        --route.retryAfter;
        return RainStep::Wait;
    }
    if (route.detourCount != 0) {
        const Neighbour &step = *route.detour[--route.detourCount];
        if (freeStep(x, walker.cellX + step.dx, walker.cellZ + step.dz)) return startStep(walker, step);
        route.detourCount = 0;
    }
    for (const Neighbour &n : kNeighbours) {
        const int column = walker.cellX + n.dx, row = walker.cellZ + n.dz;
        const int next = indexOf(column, row);
        if (next >= 0 && (*distance)[next] < (*distance)[origin] && freeStep(x, column, row))
            return startStep(walker, n);
    }
    findDetour(x, walker, *distance, route);
    if (route.detourCount != 0) return startStep(walker, *route.detour[--route.detourCount]);
    route.retryAfter = 20;
    return RainStep::Wait;
}

bool rainUsesRaDoor(SwapCtx &x) {
    if (!rain.downpour || rain.toEntrance.empty() || rain.shelter->outside != academy_rank::kRaExteriorMap)
        return false;
    for (int i = 0; i < kWalkerCount; ++i) {
        const WalkerRoute &route = rain.walkers[i];
        const Walker &walker = walkers(x)[i];
        if (!route.routed || route.away || walker.object.present == 0 || walker.object.id != route.character)
            continue;
        const int cell = indexOf(walker.cellX, walker.cellZ);
        if (cell >= 0 && rain.toEntrance[cell] <= 1) return true;
    }
    return false;
}

bool hasRainVisitors(SwapCtx &x, int map) {
    const Shelter *shelter = findShelter(map, false);
    return shelter && visitsFor(*shelter).count != 0 && raining(x);
}

void appendRainVisitors(SwapCtx &x, int map, WalkerLoadRecord *records, uint32_t &count) {
    if (!hasRainVisitors(x, map)) return;
    const Shelter &shelter = *findShelter(map, false);
    const Visits &list = visitsFor(shelter);
    size_t seat = 0;
    for (size_t i = 0; i < list.count && count < kWalkerCount; ++i) {
        const Visitor &visitor = list.roster[i];
        if (std::any_of(records, records + count, [&](const WalkerLoadRecord &record) {
            return record.character == (uint32_t)visitor.id;
        })) continue;
        while (seat < shelter.seats.size()) {
            const Cell &cell = shelter.seats[seat++];
            if (std::any_of(records, records + count, [&](const WalkerLoadRecord &record) {
                return record.cellX == (uint32_t)cell.x && record.cellZ == (uint32_t)cell.z;
            }) || x.callLocal(fn::CellIsWalkable, cell.x, cell.z, 0) == 0 ||
                x.callLocal(fn::CellIsReserved, cell.x, cell.z) != 0) continue;
            WalkerLoadRecord &record = records[count++];
            record = {};
            record.character = visitor.id;
            record.kind = visitor.kind;
            record.homeX = record.cellX = cell.x;
            record.homeZ = record.cellZ = cell.z;
            record.visible = 1;
            record.direction = 1;
            break;
        }
    }
}

const char16_t *rainShelterDialogue(SwapCtx &x, int32_t character, bool portuguese) {
    const int map = mapScene(x).mapId;
    if (!hasRainVisitors(x, map)) return nullptr;
    const Visits &list = visitsFor(*findShelter(map, false));
    const Visitor *visitor = findVisitor(list, character);
    if (!visitor) return nullptr;
    constexpr const char16_t *lines[][2] = {
        {u"Ainda bem que entrei a tempo.\nCome\u00e7ou a chover do nada.", u"Good thing I got inside in time.\nThe rain came out of nowhere."},
        {u"Vou ficar aqui at\u00e9 a chuva passar.\nN\u00e3o quero molhar meu baralho.", u"I'll wait here until the rain stops.\nI don't want my deck to get wet."},
        {u"D\u00e1 pra ouvir a chuva batendo\nno telhado daqui.", u"You can hear the rain hitting\nthe roof from here."},
    };
    return lines[(visitor - list.roster.data()) % std::size(lines)][portuguese ? 0 : 1];
}
}
