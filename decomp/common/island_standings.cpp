#include "island_standings.h"
#include "duelists.h"
#include <algorithm>

namespace academy_rank {
namespace {
/* Island standings, ordered by expected duel strength. The first five follow the requested order. */
struct RankedDuelist { uint16_t character; const char *name; };
constexpr RankedDuelist kIslandRanking[] = {
    {duelist::kZane, "Zane Truesdale"},
    {duelist::kJaden, "Jaden Yuki"},
    {duelist::kAlexis, "Alexis Rhodes"},
    {duelist::kBastion, "Bastion Misawa"},
    {duelist::kChazz, "Chazz Princeton"},
    {duelist::kAtticus, "Atticus Rhodes"},
    {duelist::kNightshroud, "Nightshroud"},
    {duelist::kKagemaru, "Kagemaru"},
    {duelist::kAmnael, "Amnael"},
    {duelist::kCamula, "Camula"},
    {duelist::kTania, "Tania"},
    {duelist::kZaloog, "Don Zaloog"},
    {duelist::kTitan, "Titan"},
    {duelist::kAbidos, "Abidos the Third"},
    {duelist::kParadoxDox, "Paradox Brothers - Dox"},
    {duelist::kParadoxPara, "Paradox Brothers - Para"},
    {duelist::kDamon, "Damon"},
    {duelist::kCrowler, "Vellian Crowler"},
    {duelist::kSheppard, "Chancellor Sheppard"},
    {duelist::kSlade, "Slade Princeton"},
    {duelist::kJagger, "Jagger Princeton"},
    {duelist::kBanner, "Lyman Banner"},
    {duelist::kSyrus, "Syrus Truesdale"},
    {duelist::kJinzo, "Jinzo"},
    {duelist::kDarkMagicianGirl, "Dark Magician Girl"},
    {duelist::kTheGambler, "The Gambler"},
    {duelist::kWheeler, "Wheeler"},
    {duelist::kBlair, "Blair"},
    {duelist::kRei, "Rei"},
    {duelist::kJasmine, "Jasmine"},
    {duelist::kMindy, "Mindy"},
    {duelist::kMimicry, "Mimicry"},
    {duelist::kWade, "Wade"},
    {duelist::kGeorg, "Georg"},
    {duelist::kHose, "Hose"},
    {duelist::kDean, "Dean"},
    {duelist::kLioside, "Lioside"},
    {duelist::kGillian, "Gillian"},
    {duelist::kKENYoU, "KENYoU"},
    {duelist::kMoses, "Moses"},
    {duelist::kTerence, "Terence"},
    {duelist::kIvan, "Ivan"},
    {duelist::kGiry, "Giry"},
    {duelist::kMichael, "Michael"},
    {duelist::kTaku, "Taku"},
    {duelist::kBawnji, "Bawnji"},
    {duelist::kWalter, "Walter"},
    {duelist::kHayden, "Hayden"},
    {duelist::kZanny, "Zanny"},
    {duelist::kNathan, "Nathan"},
    {duelist::kAlvaro, "Alvaro"},
    {duelist::kRio, "Rio"},
    {duelist::kTryston, "Tryston"},
    {duelist::kLoggy, "Loggy"},
    {duelist::kKura, "Kura"},
    {duelist::kAite, "Aite"},
    {duelist::kSigthor, "Sigthor"},
    {duelist::kJoshua, "Joshua"},
    {duelist::kHiro, "Hiro"},
    {duelist::kLaurence, "Laurence"},
    {duelist::kKhadim, "Khadim"},
    {duelist::kShannon, "Shannon"},
    {duelist::kYan, "Yan"},
    {duelist::kFaty, "Faty"},
    {duelist::kCraig, "Craig"},
    {duelist::kPipin, "Pipin"},
    {duelist::kDeron, "Deron"},
    {duelist::kEnzo, "Enzo"},
    {duelist::kSwin, "Swin"},
    {duelist::kDeloge, "Deloge"},
    {duelist::kVyga, "Vyga"},
    {duelist::kColin, "Colin"},
    {duelist::kRune, "Rune"},
    {duelist::kMarcel, "Marcel"},
    {duelist::kRay, "Ray"},
    {duelist::kBivin, "Bivin"},
    {duelist::kPablo, "Pablo"},
    {duelist::kMathew, "Mathew"},
    {duelist::kCorey, "Corey"},
    {duelist::kSimon, "Simon"},
    {duelist::kNova, "Nova"},
    {duelist::kRock, "Rock"},
    {duelist::kDante, "Dante"},
    {duelist::kTruly, "Truly"},
    {duelist::kBrown, "Brown"},
    {duelist::kSeydina, "Seydina"},
    {duelist::kWoody, "Woody"},
    {duelist::kHide, "Hide"},
    {duelist::kJaime, "Jaime"},
    {duelist::kSyun, "Syun"},
    {duelist::kAnca, "Anca"},
    {duelist::kRie, "Rie"},
    {duelist::kMaki, "Maki"},
    {duelist::kCelia, "Celia"},
    {duelist::kDisa, "Disa"},
    {duelist::kMasha, "Masha"},
    {duelist::kJewels, "Jewels"},
    {duelist::kAndrea, "Andrea"},
    {duelist::kLily, "Lily"},
    {duelist::kYumi, "Yumi"},
    {duelist::kInoso, "Inoso"},
    {duelist::kUmiuma, "Emperor.Umiuma"},
    {duelist::kMokuma, "Mokuma"},
    {duelist::kSanzyudai, "Sanzyudai Yuki"},
    {duelist::kSenjome, "Senjome"},
    {duelist::kSironos, "Sironos"},
    {duelist::kChumley, "Chumley Huffington"},
    {duelist::kKumazo, "Kumazo Huffington"},
    {duelist::kSadie, "Sadie"},
    {duelist::kDorothy, "Dorothy"},
    {duelist::kJabro, "Jabro"},
    {duelist::kGerard, "Gerard"},
    {duelist::kFontaine, "Fonda Fontaine"},
    {duelist::kYasmin, "Yasmin"},
    {duelist::kBelowski, "Belowski"},
    {duelist::kDoctor, "Doctor"},
    {duelist::kSartyr, "Sartyr"},
    {duelist::kGravekeepers, "Gravekeeper's Chief"},
    {duelist::kPharaoh, "Pharaoh"},
    {duelist::kChairman, "Chairman"},
    {duelist::kResearcher1, "Researcher (4 registros)"},
};
constexpr uint32_t kIslandRankingCount = sizeof(kIslandRanking) / sizeof(kIslandRanking[0]);
constexpr uint32_t kFeaturedDuelists = 7;
}

std::vector<IslandStanding> island_standings(SwapCtx &x, uint32_t day) {
    struct Profile { uint32_t bottom, top, daily; };
    constexpr Profile profiles[] = {
        {4, 54, 1}, {85, 125, 2}, {170, 225, 3}, {58, 80, 1}, {270, 350, 4},
    };
    constexpr unsigned featured = 4;
    Dormitory dorms[kIslandRankingCount];
    unsigned counts[5]{};
    unsigned indices[5]{};
    const auto tierOf = [&](uint32_t i) { return i < kFeaturedDuelists ? featured : (unsigned)dorms[i]; };
    const uint32_t days = day > 0 && day <= 245 ? day - 1 : 0;
    std::vector<IslandStanding> standings(kIslandRankingCount);
    for (uint32_t i = 0; i < kIslandRankingCount; ++i) {
        dorms[i] = duelist_dormitory(x, kIslandRanking[i].character);
        ++counts[tierOf(i)];
    }
    for (uint32_t i = 0; i < kIslandRankingCount; ++i) {
        const unsigned tier = tierOf(i);
        const Profile &profile = profiles[tier];
        const uint32_t index = indices[tier]++;
        const uint32_t initial = profile.top - (profile.top - profile.bottom) * index / std::max(1u, counts[tier] - 1);
        const RankedDuelist &duelist = kIslandRanking[i];
        standings[i] = {duelist.character, duelist.name, initial + days * profile.daily, dorms[i]};
    }
    if (!campaign_active()) return standings;
    const Dormitory playerDorm = resides_at_obelisk() ? Dormitory::Obelisk
                              : resides_at_ra() ? Dormitory::Ra : Dormitory::Slifer;
    standings.push_back({kRankingPlayer, nullptr, points(), playerDorm});
    std::stable_sort(standings.begin(), standings.end(),
                     [](const IslandStanding &a, const IslandStanding &b) { return a.points > b.points; });
    return standings;
}
}
