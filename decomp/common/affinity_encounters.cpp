#include "affinity_encounters.h"
#include "duelists.h"
#include "academy_rank.h"
#include "side_quests.h"
#include "ehsys.h"
#include "../libstory/story_data.h"
#include "../../runtime/mods/hooks.h"
#include "../../runtime/mods/mods.h"

#include <cstring>
#include <string_view>
#include <string>
#include "../libstory/story_functions.h"

namespace affinity {
namespace {

using namespace duelist;

// Field map IDs refer to the same areas reported in the native HUD.
constexpr Encounter kEncounters[] = {
    {kJaden, 1, 31, 15, 19,
     {u"A pior mão do mundo", u"The Worst Hand Ever"},
     {u"Passa na praia entre 15h e 19h? Tive uma ideia pra próxima vez que a gente comprar cinco cartas horríveis.",
      u"Meet me at the beach between 3 and 7 p.m.? I had an idea for the next time we draw five terrible cards."},
     {
         {{u"Jaden está sentado na areia com cinco cartas viradas para baixo. Você aponta para uma delas.",
           u"Jaden sits in the sand with five cards face down. You point to one of them."}, true},
         {{u"Essa aqui? Ótima escolha. Eu também não faço ideia do que fazer com ela.",
           u"This one? Great choice. I have no idea what to do with it either."}},
         {{u"Ele vira as outras quatro e rearruma as cartas.",
           u"He turns over the other four and rearranges them."}, true},
         {{u"Pera. Se eu guardar essa aqui por um turno, já dá pra tentar outra coisa. Quer ver se funciona de verdade?",
           u"Wait. If I hold this one for a turn, I can try something else. Want to see if it actually works?"}},
     },
     {{u"Bora duelar!", u"Let's duel"}, {u"Me mostra a jogada.", u"Show me the play first"}},
     {
         {},
         {
             {{u"Eu baixo essa, espero um turno e... Ih, pulei uma parte. Por qual você começaria?",
               u"I set this one, wait a turn, and... Whoops, I missed a step. Which card would you start with?"}},
             {{u"Você muda a ordem das duas primeiras cartas. Jaden repete a jogada com a sua sugestão.",
               u"You switch the first two cards. Jaden tries the play again with your suggestion."}, true},
             {{u"Pronto! Agora eu já sei o que tentar quando vier aquela mão horrível de novo.",
               u"There! Now I know what to try the next time I draw that awful hand."}},
         },
     },
     DuelOffer::FirstChoice,
     {u"Você esperou eu gastar minha melhor carta! Na próxima vou prestar atenção nessa cara de quem tá aprontando.",
      u"You waited until I'd used my best card! Next time I'll watch for that look on your face."},
     {u"Funcionou! Tá, eu comprei exatamente a carta de que precisava. Vou chamar isso de planejamento.",
      u"It worked! Okay, I drew exactly the card I needed. I'm calling that planning."},
     {u"Empate com uma mão dessas? Ainda quero tentar de novo.", u"A draw with a hand like that? I still want another try."}},

    {kSyrus, 2, 25, 12, 19,
     {u"Sua vez de decidir", u"Your Turn to Decide"},
     {u"Você pode passar no porto entre 12h e 19h? Queria te mostrar uma mão que anotei depois de um duelo.",
      u"Can you come to the harbor between noon and 7 p.m.? I wrote down a hand after a duel and wanted to show you."},
     {
         {{u"Syrus abre o caderno e mostra duas sequências. A segunda está escrita a lápis no canto da página.",
           u"Syrus opens his notebook and shows you two plays. The second is penciled in at the edge of the page."}, true},
         {{u"Eu vi essa jogada na hora. Aí comecei a imaginar tudo que podia dar errado e fiz a de sempre.",
           u"I saw that play at the time. Then I pictured everything going wrong and did what I always do."}},
         {{u"Passei a noite pensando se devia ter tentado.",
           u"I spent all night wondering if I should have tried."}},
     },
     {{u"Qual carta você jogaria primeiro?", u"Which card would you play first?"},
      {u"Vamos refazer o turno.", u"Let's go through the turn together"}},
     {
         {{{u"Começo por essa. Ah, se eu fizer nessa ordem, ainda posso guardar uma carta pra me proteger.",
            u"I'd start with this one. Oh, in that order, I can still hold a card back for protection."}}},
         {{{u"Assim eu consigo chegar até aqui. Posso decidir a última jogada?",
            u"That gets me this far. Can I decide the last play?"}},
          {{u"Syrus revisa a última carta e escolhe a própria jogada.",
            u"Syrus looks over the last card and picks his own play."}, true}},
     },
     DuelOffer::None,
     {u"Acho que eu precisava falar em voz alta. No próximo duelo em dupla, deixa o primeiro turno comigo?",
      u"I think I needed to say it out loud. Next time we tag duel, can I take the first turn?"}},

    {kChumley, 3, 21, 12, 16,
     {u"Um desenho para o quarto", u"A Drawing for the Room"},
     {u"Guardei um lugar pra você no refeitório do Slifer, entre 12h e 16h. Quero uma segunda opinião sobre um desenho.",
      u"I saved you a seat at the Slifer cafeteria, between noon and 4 p.m. I want a second opinion on a drawing."},
     {
         {{u"Chumley mostra um coala de uniforme. Dá pra ver este refeitório ao fundo, com um prato vazio no centro.",
           u"Chumley shows you a koala in uniform. This cafeteria is in the background, with an empty plate at the center."}, true},
         {{u"Tô desenhando lugares da ilha pra lembrar deles quando acabar o semestre. Comecei pelo refeitório.",
           u"I'm drawing places on the island to remember after the semester. I started with the cafeteria."}},
         {{u"Aqui eu já sei desenhar de olhos fechados.",
           u"I could draw this place with my eyes closed."}},
         {{u"Ele vira a página. A turma está ao redor da mesa, e uma cadeira ainda está vazia.",
           u"He turns the page. Everyone is around the table, and one chair is still empty."}, true},
     },
     {{u"Me desenha ali!", u"Draw me in that chair"}, {u"Guarda o lugar pra quem chegar.", u"Save the seat for whoever comes"}},
     {
         {{{u"Beleza. Vou te desenhar com a mão no prato, que é pra ninguém dizer que você ficou posando.",
            u"Sure. I'll draw you reaching for the food so nobody can say you were posing."}}},
         {{{u"Gostei. Foi assim que a gente começou a sentar junto mesmo.",
            u"I like that. That's how we all started sitting together in the first place."}}},
     },
     DuelOffer::None},

    {kAlexis, 4, 1, 12, 19,
     {u"A carta que ficou na mão", u"The Card You Held Back"},
     {u"Quero te perguntar sobre uma jogada do nosso último duelo. Pode me encontrar no pátio da Academia entre 12h e 19h?",
      u"I wanted to ask about a play from our last duel. Can you meet me in the Academy courtyard between noon and 7 p.m.?"},
     {
         {{u"Eu esperava um ataque. Quando você passou a vez, hesitei antes de baixar meu monstro.",
           u"I expected an attack. When you passed, I hesitated before summoning my monster."}},
         {{u"Você já tinha previsto isso?", u"Did you plan for that?"}},
     },
     {{u"Eu queria ver o que você faria.", u"I wanted you to act first"},
      {u"Eu ainda tava pensando.", u"I was still deciding"}},
     {
         {{{u"Então deu certo. Da próxima vez, vou ver o que você faz se eu também esperar.",
            u"Then it worked. Next time I want to see what you do if I wait too."}}},
         {{{u"Engraçado. Passei o turno inteiro tentando descobrir o que você tinha planejado.",
            u"Funny. I spent the whole turn trying to figure out what you had planned."}}},
     },
     DuelOffer::AfterChoice,
     {u"Dessa vez eu ataquei primeiro. Você já tinha uma resposta pronta.",
      u"I attacked first this time. You already had an answer ready."},
     {u"Quando você passou a vez, eu quase esperei de novo. Fiquei curiosa pra ver o que faria se eu atacasse.",
      u"When you passed, I almost waited again. I wanted to see what you'd do if I attacked."},
     {u"Por um momento achei que ninguém fosse atacar. Quero testar isso de novo.", u"For a moment I thought we'd both wait forever. I'd like to try that again."}},

    {kChazz, 5, 4, 14, 18,
     {u"O treino secreto do Chazz", u"Chazz's Secret Practice"},
     {u"Apareça na arena entre 14h e 18h. Venha sem plateia. Já tem gente demais me pedindo dicas.",
      u"Show up at the arena between 2 and 6 p.m. Come without an audience. Enough people ask me for tips already."},
     {
         {{u"Chazz junta as cartas às pressas. Um Ojama Yellow fica virado para cima na mesa.",
           u"Chazz quickly gathers his cards. One Ojama Yellow is left face up on the table."}, true},
         {{u"Você chegou cedo. Eu tava testando uma combinação. E guarda esse sorriso, porque quase deu certo.",
           u"You're early. I was testing a combo. And wipe that smile off your face. It almost worked."}},
     },
     {{u"Me mostra o combo.", u"Show me the combo"}, {u"Bora testar num duelo.", u"Let's test it in a duel"}},
     {
         {{{u"Chazz mostra como a jogada começa e aponta a carta que precisa comprar para completá-la.",
            u"Chazz shows you the opening and points out the card he needs to draw to finish the combo."}, true},
          {{u"Essa última parte eu ainda tô resolvendo. Se tiver uma ideia boa, fala baixo.",
            u"I'm still working on that last bit. If you've got a good idea, keep your voice down."}}},
         {},
     },
     DuelOffer::SecondChoice,
     {u"Você descobriu o que eu tava preparando no segundo turno, né? Amanhã eu trago outra versão.",
      u"You figured out what I was setting up on turn two, huh? Tomorrow I'll bring a different version."},
     {u"Agora você viu por que eu fiz questão de te chamar. Na próxima, quero ver como você vai escapar dessa.",
      u"Now you know why I wanted you here. Next time I want to see how you get out of that one."},
     {u"Empate. Guarda seu baralho que eu ainda quero testar outra versão com você.", u"A draw. Keep that deck handy. I've still got another version I want to test with you."}},

    {kBastion, 7, 26, 14, 19,
     {u"O quadrinho vazio", u"The Empty Column"},
     {u"Estou comparando dois baralhos. Pode me encontrar no Penhasco entre 14h e 19h? Gostaria de saber qual você levaria para um duelo.",
      u"I'm comparing two decks. Meet me at the cliff between 2 and 7 p.m.? I'd like to know which one you'd take into a duel."},
     {
         {{u"Bastion abre o caderno em duas listas. Uma tem uma boa saída. A outra tem mais respostas a longo prazo.",
           u"Bastion opens his notebook to two lists. One starts well. The other has more answers in a long duel."}, true},
         {{u"Depois de vinte mãos de teste, os dois tiveram resultados parecidos.",
           u"After twenty test hands, the results are similar."}},
         {{u"Qual você levaria para enfrentar alguém cujo baralho você nunca viu?",
           u"Which would you take against someone whose deck you've never seen?"}},
     },
     {{u"Eu iria com o que começa bem.", u"The one with a stronger start"},
      {u"Eu iria com o mais flexível.", u"The one that can change its plan"}},
     {
         {{{u"Entendo. Que mão inicial faria você preferir o outro?",
            u"I see. What opening hand would make you pick the other?"}},
          {{u"Você descreve uma mão rápida que esgotaria seus recursos cedo. Bastion anota sua resposta.",
            u"You describe a fast hand that would run out of steam. Bastion writes down your answer."}, true}},
         {{{u"E que mão faria você abrir mão dessa flexibilidade?",
            u"What hand would make you give up that flexibility?"}},
          {{u"Você descreve uma mão que já permitiria tomar a iniciativa. Bastion anota sua resposta.",
            u"You describe a hand that would let you take the lead. Bastion writes down your answer."}, true}},
     },
     DuelOffer::None,
     {u"Vou abrir uma coluna para o que descubro quando outra pessoa joga. Você me ajuda a preenchê-la da próxima vez?",
      u"I'll set aside a column for things I learn from others. Will you help me fill it in next time?"}},

    {kZane, 8, 4, 17, 21,
     {u"Uma jogada para guardar", u"A Play Worth Remembering"},
     {u"Passe na arena entre 17h e 21h, quando o treino terminar. Traga seu baralho.",
      u"Come to the arena between 5 and 9 p.m., after practice. Bring your deck."},
     {
         {{u"Zane espera a arena esvaziar antes de falar.",
           u"Zane waits until the arena is empty before he speaks."}, true},
         {{u"Pense na última vez em que mudou de ideia durante um turno. O que fez você mudar?",
           u"Think about the last time you changed your mind in the middle of a turn. What made you change?"}},
     },
     {{u"O rival revelou uma carta.", u"A card my opponent revealed"},
      {u"Eu ia ficar sem defesa.", u"My play left me open"}},
     {
         {{{u"Prestar atenção na carta revelada já muda o resto do turno. Certo.",
            u"Noticing the card they revealed can change the rest of the turn. Good."}}},
         {{{u"Você percebeu a abertura a tempo. Certo.",
            u"You spotted the opening in time. Good."}}},
     },
     DuelOffer::AfterChoice,
     {u"Você guardou a resposta para o turno seguinte. Eu esperava que fosse usá-la antes. Boa decisão.",
      u"You held your answer until the next turn. I expected you to use it earlier. Good decision."},
     {u"Qual turno você repetiria? Mostre a carta que jogaria diferente. Quero ver onde isso nos levaria.",
      u"Which turn would you replay? Show me the card you'd play differently. I want to see where that takes us."},
     {u"Um empate. Qual decisão do duelo vale a pena rever?", u"A draw. Which decision from that duel is worth revisiting?"}},
};

static_assert(sizeof kEncounters / sizeof kEncounters[0] == duelist::kMainDuelists);

constexpr Encounter rivalScene(uint32_t character, Text subject, Text invitation,
                               Text opening, Text win, Text loss, Text draw) {
    const Encounter &base = kEncounters[character - kFirstCharacterId];
    Encounter scene{};
    scene.character = character;
    scene.portrait = base.portrait;
    scene.map = base.map;
    scene.firstHour = base.firstHour;
    scene.lastHour = base.lastHour;
    scene.subject = subject;
    scene.invitation = invitation;
    scene.opening[0] = {opening};
    scene.choices[0] = {u"Aceitar o desafio", u"Accept the challenge"};
    scene.choices[1] = {u"Duelar outra hora", u"Duel another time"};
    scene.offer = DuelOffer::FirstChoice;
    scene.win = win;
    scene.loss = loss;
    scene.draw = draw;
    scene.competitive = true;
    return scene;
}

constexpr Encounter kRivals[] = {
    rivalScene(kJaden, {u"Vamos a mais um duelo!", u"One more duel!"},
        {u"Me encontra na praia entre 15h e 19h. Quero testar uma jogada nova!", u"Meet me at the beach from 3 to 7 p.m. I've got a new play to try!"},
        {u"Ei! Quanto mais a gente duela, mais eu quero jogar de novo. Bora ver quem leva essa?", u"Hey! Every time we duel, I want another round. Ready to see who wins this one?"},
        {u"Boa! Dessa vez você me pegou. Já tô pensando no que fazer na próxima!", u"Nice! You got me this time. I'm already thinking about the next one!"},
        {u"Que duelo! Continua treinando, quero outra partida dessas.", u"What a duel! Keep training, I want another match like that."},
        {u"Empate? Então ainda temos contas a acertar!", u"A draw? Then we've still got a score to settle!"}),
    rivalScene(kSyrus, {u"Quero tentar de novo", u"I want another try"},
        {u"Me espera no porto entre 12h e 19h? Treinei bastante e quero duelar.", u"Meet me at the harbor from noon to 7 p.m.? I've been practicing and want to duel."},
        {u"Tenho pensado nas nossas partidas. Quero descobrir até onde consigo ir sem depender de ninguém.", u"I've been thinking about our matches. I want to see how far I can get on my own."},
        {u"Ainda tenho muito para aprender. Mas consegui colocar meu plano em prática!", u"I still have a lot to learn. But I managed to put my plan into action!"},
        {u"Eu consegui! Acho que o treino está fazendo diferença.", u"I did it! I think all that practice is paying off."},
        {u"Foi por pouco! Na próxima quero decidir a partida.", u"That was close! Next time I want a decisive result."}),
    rivalScene(kChumley, {u"Um duelo e um lanche", u"A duel and a snack"},
        {u"Passa no refeitório do Slifer entre 12h e 16h. Espero você para um duelo.", u"Come to the Slifer cafeteria from noon to 4 p.m. I'll be waiting for a duel."},
        {u"Uma rivalidade pode ser divertida, né? Preparei meu baralho antes do almoço desta vez.", u"A rivalry can be fun, right? I actually got my deck ready before lunch this time."},
        {u"Essa doeu! Vou pensar em outra estratégia enquanto como.", u"That one hurt! I'll think of another strategy over a snack."},
        {u"Legal! Acho que meu deck ficou bem melhor. Vamos comemorar com um lanche?", u"Nice! I think my deck's getting better. How about a snack to celebrate?"},
        {u"Empatamos. Pelo menos o almoço está garantido!", u"We tied. At least lunch is guaranteed!"}),
    rivalScene(kAlexis, {u"Um desafio entre duelistas", u"A challenge between duelists"},
        {u"Pode me encontrar no pátio da Academia entre 12h e 19h? Quero uma nova partida.", u"Meet me in the Academy courtyard from noon to 7 p.m.? I'd like another match."},
        {u"Gostei de ver como você joga. Quero testar minhas decisões contra as suas mais uma vez.", u"I like watching how you play. I'd like to test my decisions against yours again."},
        {u"Você mereceu essa vitória. Vou rever minhas escolhas antes da próxima.", u"You earned that win. I'll review my decisions before the next one."},
        {u"Foi uma boa partida. Continue me desafiando, quero ver sua evolução.", u"That was a good match. Keep challenging me, I want to see your progress."},
        {u"Estamos bem equilibrados. Quero ver como isso evolui.", u"We're evenly matched. I'd like to see how that develops."}),
    rivalScene(kChazz, {u"O desafio do Chazz", u"Chazz's challenge"},
        {u"Apareça no Campo de Duelo entre 14h e 18h. Temos contas a acertar!", u"Show up at the Duel Field from 2 to 6 p.m. We've got a score to settle!"},
        {u"Que tal resolvermos essa rivalidade de uma vez? Quero ver se você consegue acompanhar o Chazz!", u"How about settling this rivalry? Let's see if you can keep up with the Chazz!"},
        {u"Não se acostume com isso! Na próxima vez, eu vou vencer.", u"Don't get used to it! Next time I'm winning."},
        {u"Viu só? Aprenda com o Chazz. Quero uma partida ainda melhor da próxima vez.", u"See? Learn from the Chazz. Give me an even better match next time."},
        {u"Empate não resolve nada. Ainda vamos acertar as contas.", u"A draw settles nothing. We've still got a score to settle."}),
    rivalScene(kBastion, {u"Um teste de estratégia", u"A strategy test"},
        {u"Me encontre no Penhasco entre 14h e 19h. Quero comparar nossas estratégias.", u"Meet me at the cliff from 2 to 7 p.m. I'd like to compare our strategies."},
        {u"Nossos duelos me deram dados interessantes. Preparei algumas respostas. Vamos ver se minha teoria funciona?", u"Our duels gave me some interesting data. I've prepared some answers. Shall we see if my theory holds?"},
        {u"Interessante. O resultado mostra que ainda preciso ajustar minha teoria.", u"Interesting. The result shows I still need to refine my theory."},
        {u"Os resultados foram bons. Gostaria de repetir o teste quando seu baralho evoluir.", u"The results were promising. I'd like to repeat the test when your deck evolves."},
        {u"Um empate também é um resultado. Vou anotar o que aprendemos.", u"A draw is a result, too. I'll note what we learned."}),
    rivalScene(kZane, {u"Um duelo de verdade", u"A serious duel"},
        {u"Venha ao Campo de Duelo entre 17h e 21h. Quero avaliar seu progresso.", u"Come to the Duel Field from 5 to 9 p.m. I want to assess your progress."},
        {u"Seu desempenho chamou minha atenção. Mostre o que aprendeu. Duele comigo.", u"Your performance caught my attention. Show me what you've learned. Duel me."},
        {u"Foi uma vitória justa. Continue buscando adversários que desafiem seus limites.", u"A fair victory. Keep seeking opponents who challenge your limits."},
        {u"Você ainda pode ir mais longe. Reflita sobre o duelo e volte quando estiver pronto.", u"You can still go further. Reflect on the duel and return when you're ready."},
        {u"Um empate. Ainda há decisões que podemos melhorar.", u"A draw. We both have decisions we can improve."}),
};
static_assert(std::size(kRivals) == kMainDuelists);

const Encounter *requested = nullptr;
const Encounter *dueling = nullptr;
int duelOutcome = -1;

constexpr uint16_t kInviteMailId = 960; // Original campaign mail IDs are below this range.
constexpr uint16_t kRivalMailId = kInviteMailId + kMainDuelists;
constexpr uint16_t kMissionMailId = kRivalMailId + kMainDuelists;
constexpr size_t kMailListLimit = 100;
constexpr size_t kTitleCapacity = 40;
constexpr size_t kBodyCapacity = 250;
struct MailEntry {
    uint16_t idAndFlags, senderAndMonth;
    uint8_t day, padding[3];
    uint32_t title;
};
struct MailLine { uint8_t position, type; uint16_t padding; uint32_t text; };
struct MailStorage {
    char16_t titles[2 * kMainDuelists + side_quests::kCount][kTitleCapacity];
    MailLine lines[2];
    char16_t body[kBodyCapacity];
};
static_assert(sizeof(MailEntry) == 12 && sizeof(MailLine) == 8);
uint32_t mailStorage = 0;

void copyText(char16_t *out, size_t capacity, std::u16string_view text) {
    const size_t count = text.size() < capacity ? text.size() : capacity - 1;
    std::memcpy(out, text.data(), count * sizeof(char16_t));
    out[count] = 0;
}

void swap_ListMail(SwapCtx &x) {
    const uint32_t countAddress = x.arg(0);
    if (!hook_call_original(x.c, x.addr(story::offsetOf(0x08F0BEB0)))) return;
    if (!academy_rank::campaign_active() || countAddress == 0) return;
    uint32_t &count = x.at<uint32_t>(countAddress);
    const uint32_t list = x.c->r[2];
    if (list == 0 || count >= kMailListLimit) return;

    const uint32_t dateAddress = story::datum<uint32_t>(x, story::kDatePointer);
    if (dateAddress == 0) return;
    const auto &date = x.at<story::Date>(dateAddress);
    const uint32_t today = x.callLocal(story::fn::CurrentDayOfYear);
    academy_rank::refresh_rivalries(x, today);
    const auto append = [&](uint16_t character, std::u16string_view subject, uint32_t index, uint16_t id, bool read,
                            uint32_t calendarMonth, uint32_t calendarDay) {
        if (count >= kMailListLimit) return false;
        if (mailStorage == 0) {
            mailStorage = ehsys::Alloc(x, story::datum<uint32_t>(x, story::kStoryHeaps), sizeof(MailStorage));
            if (mailStorage == 0) return false;
        }
        auto &storage = x.at<MailStorage>(mailStorage);
        copyText(storage.titles[index], kTitleCapacity, subject);
        const uint32_t title = mailStorage + index * sizeof(MailStorage::titles[0]);
        const uint16_t month = uint16_t((calendarMonth & 15) << 10);
        // The native list consumes the records in reverse order.
        x.at<MailEntry>(list + count * sizeof(MailEntry)) = {
            uint16_t(id + (read ? 0x800 : 0x400)), uint16_t(character | month),
            uint8_t(calendarDay), {}, title
        };
        ++count;
        return true;
    };
    for (const Encounter &encounter : kEncounters) {
        const bool read = academy_rank::affinity_invite_read(encounter.character);
        if (!read && !eligible(x, encounter)) continue;
        const uint32_t index = encounter.character - kFirstCharacterId;
        if (!append(encounter.character, encounter.subject.get(), index, kInviteMailId + index, read, date.calendarMonth, date.dayOfMonth)) break;
    }
    for (const Encounter &encounter : kRivals) {
        const auto rival = academy_rank::rival_record(encounter.character);
        if (rival.issueDay == 0) continue;
        const uint32_t index = encounter.character - kFirstCharacterId;
        uint32_t calendarDay = rival.issueDay, calendarMonth = 5;
        for (uint32_t days : {31u, 30u, 31u, 31u, 30u, 31u, 30u}) {
            if (calendarDay <= days) break;
            calendarDay -= days;
            ++calendarMonth;
        }
        if (!append(encounter.character, encounter.subject.get(), index + kMainDuelists, kRivalMailId + index,
                    rival.read != 0, calendarMonth, calendarDay)) break;
    }
    for (size_t i = 0; i < side_quests::kCount; ++i) {
        const auto id = static_cast<side_quests::Id>(i);
        uint32_t calendarDay = side_quests::acceptedDay(id), calendarMonth = 5;
        if (calendarDay == 0) continue;
        for (uint32_t days : {31u, 30u, 31u, 31u, 30u, 31u, 30u}) {
            if (calendarDay <= days) break;
            calendarDay -= days;
            ++calendarMonth;
        }
        const auto &mission = side_quests::definition(id);
        std::u16string subject = mods_portuguese_active() ? u"Missão: " : u"Mission: ";
        subject += mission.title.get();
        if (!append(mission.giver, subject, 2 * kMainDuelists + i, kMissionMailId + i,
                    side_quests::mailRead(id), calendarMonth, calendarDay)) break;
    }
    x.ret(list);
}
SwapReg reg_ListMail({"libstory.AffinityMailList", "libstory", story::offsetOf(0x08F0BEB0), swap_ListMail});

void swap_OpenMail(SwapCtx &x) {
    const uint32_t id = x.arg(0);
    if (id < kInviteMailId || id >= kMissionMailId + side_quests::kCount) {
        hook_call_original(x.c, x.addr(story::offsetOf(0x08F0C0DC)));
        return;
    }
    if (mailStorage == 0) { x.ret(story::guest(x, 0x091C1D6C)); return; }
    auto &storage = x.at<MailStorage>(mailStorage);
    const bool pt = mods_portuguese_active();
    if (id >= kMissionMailId) {
        const auto mission = static_cast<side_quests::Id>(id - kMissionMailId);
        copyText(storage.body, kBodyCapacity, side_quests::mailBody(mission));
        side_quests::readMail(mission);
    } else if (id >= kRivalMailId) {
        const Encounter &encounter = kRivals[id - kRivalMailId];
        const auto rival = academy_rank::rival_record(encounter.character);
        std::u16string body;
        if (rival.pending) {
            using academy_rank::RivalReason;
            switch (rival.reason) {
            case RivalReason::Revenge: body = pt ? u"Voc\u00ea venceu dois duelos seguidos contra mim. " : u"You won two duels in a row against me. "; break;
            case RivalReason::Rematch: body = pt ? u"Venci dois duelos seguidos contra voc\u00ea. " : u"I won two duels in a row against you. "; break;
            case RivalReason::Overtaken: body = pt ? u"Voc\u00ea me ultrapassou no ranking. " : u"You passed me in the ranking. "; break;
            case RivalReason::TopTen: body = pt ? u"Vi que voc\u00ea chegou ao Top 10. " : u"I saw you reached the top ten. "; break;
            default: break;
            }
            body += encounter.invitation.get();
        } else {
            body = pt ? u"Desafio conclu\u00eddo." : u"Challenge completed.";
        }
        const auto number = [&](uint32_t value) {
            const std::string digits = std::to_string(value);
            body.append(digits.begin(), digits.end());
        };
        body += pt ? u"\nSeu hist\u00f3rico: " : u"\nYour record: ";
        number(rival.wins);
        body += pt ? u" V / " : u" W / ";
        number(rival.losses);
        body += pt ? u" D / " : u" L / ";
        number(rival.draws);
        body += pt ? u" E" : u" T";
        copyText(storage.body, kBodyCapacity, body);
        academy_rank::read_rival_invite(encounter.character);
    } else {
        const Encounter &encounter = kEncounters[id - kInviteMailId];
        const bool done = academy_rank::affinity_encounter_done(encounter.character);
        copyText(storage.body, kBodyCapacity, done
            ? (pt ? u"Encontro conclu\u00eddo. Valeu pela conversa!" : u"Meeting complete. Thanks for coming!")
            : encounter.invitation.get());
        academy_rank::read_affinity_invite(encounter.character);
    }
    storage.lines[0] = {0, 1, 0, mailStorage + (uint32_t)offsetof(MailStorage, body)};
    storage.lines[1] = {};
    x.ret(mailStorage + offsetof(MailStorage, lines));
}
SwapReg reg_OpenMail({"libstory.AffinityMailOpen", "libstory", story::offsetOf(0x08F0C0DC), swap_OpenMail});

} // namespace

void resetMail() { mailStorage = 0; }

const char16_t *Text::get() const { return mods_portuguese_active() ? pt : en; }

const Encounter *forCharacter(uint32_t character) {
    if (character < kFirstCharacterId || character >= kFirstCharacterId + kMainDuelists) return nullptr;
    return &kEncounters[character - kFirstCharacterId];
}

const Encounter *rivalForCharacter(uint32_t character) {
    if (character < kFirstCharacterId || character >= kFirstCharacterId + kMainDuelists) return nullptr;
    return &kRivals[character - kFirstCharacterId];
}

bool eligible(SwapCtx &x, const Encounter &encounter) {
    return x.callNid(ehsys::nid::RelationshipPoints, encounter.character) >= kRequiredAffinity;
}

void requestDuel(const Encounter &encounter) { requested = &encounter; }

const Encounter *takeDuelRequest() {
    const Encounter *encounter = requested;
    if (encounter) {
        requested = nullptr;
        dueling = encounter;
        duelOutcome = -1;
    }
    return encounter;
}

void handleDuelReturn() {
    if (dueling && duelOutcome < 0) duelOutcome = 4;
}

bool recordDuelResult(uint16_t opponent, int outcome) {
    if (!dueling || dueling->character != opponent || duelOutcome >= 0) return false;
    duelOutcome = outcome >= 1 && outcome <= 3 ? outcome : 4;
    return duelOutcome != 4;
}

bool isFriendlyDuel() { return dueling && !dueling->competitive && duelOutcome < 0; }
bool isRivalDuel() { return dueling && dueling->competitive && duelOutcome < 0; }
bool returningFromDuel() { return dueling && duelOutcome >= 0; }

const Encounter *takeDuelEpilogue(int32_t map, int &outcome) {
    if (!returningFromDuel() || dueling->map != map) return nullptr;
    const Encounter *encounter = dueling;
    outcome = duelOutcome;
    clearDuel();
    return encounter;
}

void clearDuel() {
    requested = dueling = nullptr;
    duelOutcome = -1;
}

} // namespace affinity
