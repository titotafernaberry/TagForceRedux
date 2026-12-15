# Fluxo do menu nativo do PDA

## Rollback da tela manual — 10/12/2026

- Removido o desenho manual, os estados próprios de cursor e a entrada desativada do ranking.
- Restaurados `LayoutWindow`, `DrawWindow` e `UpdateWindow` com o `WindowBlock` nativo.
- Circle continua detectado diretamente no passo `kStepRanking`.
- Build: `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PREVIOUS_SCROLL.exe`, SHA-256 `E829C6365B610F57392E5FD23E5CCA7A0F9024BBF64E62988D73595B6EC87CAA`.

## Rolar sem o estado interno do WindowBlock — 10/12/2026

- A revisão anterior recebeu Circle, mas não produziu eventos `RANKING MOVE`; o `UpdateWindow` não estava movendo a página suficiente para esta apresentação.
- `kStepRanking` agora lê diretamente D-pad repetido e atualiza `gRankingFirst`, `gRankingSelection` e `gRankingCursor`.
- `drawRankingPanel` não chama `DrawWindow` nem desenha retratos: usa o painel azul/prata solicitado, oito linhas e seleção dourada.
- Build: `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PDA_SCROLL_VISUAL.exe`, SHA-256 `0801CFE28EE5A25F2D53A31994D9BB9569EA59FE9345F6FD94538807740BA7B7`.
- Pendente de runtime: eventos `RANKING MOVE UP/DOWN`, aparência azul/cinza/dourada e retorno por Circle.

## Layout final sem retratos — 10/12/2026

- O ranking usa painel estreito de `270 x 248`, fundo branco/prata, faixa azul, oito linhas sem retratos e seleção azul escura com borda dourada.
- `↑/↓` alteram diretamente `WindowBlock.firstCell` e `WindowBlock.selection`; `kNoInput` impede dupla navegação interna.
- Circle continua usando o caminho direto de fechamento já corrigido no passo `kStepRanking`.
- Build: `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PDA_FINAL_LAYOUT.exe`, SHA-256 `7AA284396D4900675160A105341ECDAD476E4AD7E5A435917E08FB9640259385`.
- A aparência e a rolagem desta build ainda não foram validadas em runtime.

## Correção do fechamento por Circle — 10/12/2026

- A execução da build visual entrou em `kStepRanking`, mas não registrou fechamento por Circle.
- Foi adicionada detecção direta do mask de cancelamento em `pressed`/`repeating`, seguida de `freeRankingWindow` e transição para `kStepMenu`.
- Build: `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PDA_CIRCLE_FIX.exe`, SHA-256 `B0B976D6FF052759F42D999EE4B831FB51A1A051CBABDE49655FFC0DADA5A064`.
- Pendente: novo runtime confirmando o evento `RANKING CLOSE requested by Circle` e o retorno ao PDA.

## Atualização visual azul — 10/12/2026

- O desenho anterior usava uma moldura genérica e não seguia o padrão azul/ciano solicitado.
- `drawRankingPanel` agora desenha diretamente o painel do ranking em azul claro, com título, oito linhas, borda dupla, cursor amarelo pulsante e seta inferior piscante.
- `WindowBlock`/`UpdateWindow` continuam controlando rolagem e fechamento por Circle.
- Retratos individuais ainda não foram incorporados nesta revisão; os slots mostram placeholders. Build: `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PDA_VISUAL.exe`, SHA-256 `6628899D6558B2DC1DA9155F73A3BC5C8CA324B51DAA59979E6A9102532473E1`.
- Visual não validado em runtime.

## Atualização visual — 10/12/2026

- O usuário executou `TagForceRecomp_RANKING_NATIVE_WINDOW.exe`, `BUILD_ID=20261210-124139-788-p8560`. O trace registra `RANKING WINDOW OPEN` com animações 2, e a captura mostra navegação pela lista até `013 Titan`.
- A lista funcionou, mas apareceu com visual bege/dourado genérico, diferente do PDA azul/ciano. A revisão que trocou `frameKind` de 0 para 2 foi compilada e o usuário informou que não melhorou; essa tentativa está encerrada.
- A build foi `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PDA_PALETTE.exe`, 38.434.651 bytes, SHA-256 `34BB162CBA021BC42A83615431071FAC579D18B2FD121071EB87E2DF10CB772A`. A mensagem do usuário não trouxe novo BUILD_ID/log.
- A hipótese de raiz agora é que o `WindowBlock` separado não usa a arte/renderização do PDA. Ainda é necessário provar como `DrawTownMenu` e o callback nativo das linhas desenham moldura, linhas, ícones e seleção, e então reaproveitar o caminho correto.

## Estado do código no teste da janela nativa — 10/12/2026, 12:30

`swap_UpdateFlow` mantém a navegação no menu nativo, mas intercepta a confirmação antes de `TownMenuChoice` quando o fluxo está ativo, o cursor é 3 e o último rótulo selecionado é ID 55. A confirmação nativa não pode ser interceptada no callback: o código gerado abre o diálogo ID 25108 no ramo `0x091E0090`, antes de chamar `0x091E57EC` no ramo `0x091E010C`. O trace do binário anterior confirmou cursor 3/ID 55 na confirmação e nenhum redirecionamento do callback; por isso o hook tardio foi removido.

O trace enviado pelo usuário para `TagForceRecomp_RANKING_EARLY_INTERCEPT.exe` (`BUILD_ID=20261210-122136-505-p12464`) confirma abertura do ranking e retorno por Circle. A confirmação é consumida antes de `TownMenuChoice`; o trace registra `RANKING WINDOW OPEN`, `RANKING DRAW`, `RANKING CLOSE requested input=Circle` e `RANKING CLOSE complete`.

O painel customizado foi substituído por `WindowBlock` do engine: `LayoutWindow` e `DrawWindow` para layout/desenho, `UpdateWindow` para input/rolagem/fechamento, animações `openAnimation=2`/`closeAnimation=2`, células nativas e setas de rolagem nativas. Só o texto de cada rival é fornecido por callback, usando o mesmo ponto de callback do popup do mapa, com uma condição para operar apenas em `kStepRanking`. O PDA continua com sua própria linha nativa; o ranking abre como uma janela/lista nativa separada, como um submenu.

Essa integração foi compilada para `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_NATIVE_WINDOW.exe` (38.434.651 bytes; SHA-256 `E63F206BF363E9EBB010A7CEAF3AE12280E88A93A47E6433ED443F8B46B12130`). Esta build específica ainda não foi executada; animação, rolagem nativa e apresentação visual ainda precisam de validação.

## Notas históricas — podem descrever código já substituído

Os registros abaixo foram mantidos como evidência histórica, não como descrição do estado atual.

Este documento separa o fluxo visível no código traduzido do que ainda depende de confirmação em execução.

## Endereços mapeados

Os endereços abaixo são definidos em `decomp/libfield/field_functions.h`:

| Nome no projeto | Endereço PSP | Papel indicado pelo código |
|---|---:|---|
| `OpenTownMenu` | `0x091DFC1C` | Abre/constrói o menu da cidade/PDA. |
| `TownMenuReset` | `0x091D346C` | Inicializa ou reinicia o estado do menu. |
| `TownMenuReady` | `0x091D3490` | Consulta se o menu está pronto para receber entrada. |
| `TownMenuChoice` | `0x091DFEE8` | Processa navegação/confirmação nativa e retorna a escolha. |
| `TownMenuClose` | `0x091D3448` | Fecha o menu. |
| `TownMenuText` | `0x091EF168` | Endereço usado pelo código para buscar texto do menu; no código gerado é um import de `libehsys`. |
| `TownMenuEndGameAction` | `0x091E57EC` | Callback que a implementação atual identifica como a ação nativa de tipo 8, End Game. |

Os nomes são aliases de offsets usados pelo projeto. A tabela, por si só, não prova que um gancho nesses endereços intercepta toda chamada feita pelo jogo.

## 1. Abertura e criação das entradas

`decomp/libfield/field_flow.cpp`, em `swap_OnSystemSprites`, chama `OpenTownMenu` quando o fluxo está na cidade. O mesmo arquivo chama `OpenTownMenu` novamente no passo `kStepMenu`, seguido de `TownMenuReset`, e depois aguarda em `kStepMenuWait`.

O corpo traduzido de `OpenTownMenu` está em `gen/libfield.c`, função `libfield_f_091dfc1c`. Ele consulta dados globais próximos de `0x09990000` e percorre itens, chamando auxiliares nativos para preparar/renderizar as linhas. A função usa identificadores de texto e dados de entrada do menu. O código traduzido confirma que a construção é nativa; não foi identificada uma implementação C++ independente que recrie a lista original.

O corpo lê ponteiros em offsets globais `0x09990000 + 28584` e `0x09990000 + 28600` (respectivamente `0x09996FA8` e `0x09996FB8`). Esses valores aparecem no código gerado. A interpretação completa da estrutura e dos tipos de todas as linhas ainda não foi demonstrada por um log ou por uma descrição de símbolos mais rica.

## 2. Desenho das linhas e texto

O código gerado contém o desenho nativo do menu em `gen/libfield.c`, incluindo a rotina que começa em `0x091E01D0` e auxiliares de desenho de linha, como a rotina que começa em `0x091E0604`. A implementação de desenho consulta o texto pelo endereço `0x091EF168` e passa IDs de texto ao serviço de sistema.

No trecho gerado do desenho da linha, o ID `51` é solicitado pelo `psp_call(c, 0x091ef168)`. O mesmo trecho também usa IDs próximos, como `50`. A implementação C++ chama o ID 51 de texto de End Game; essa associação também corresponde ao texto “End the game.” visto na captura do menu original.

O endereço `0x091EF168` aparece na tabela de imports de `gen/libfield.c` ligado a `libehsys`, NID `0xe58c0fdc`. Portanto, ele é um ponto de importação/encaminhamento, não uma função C++ local cujo corpo esteja disponível em `decomp/libfield`.

## 3. Cursor, entrada e despacho da ação

Em `swap_UpdateFlow`, o passo `kStepMenuWait` chama `TownMenuReady` e depois `TownMenuChoice`. O comentário no código atribui a `TownMenuChoice` o cursor, o tempo de entrada, o som de confirmação e o despacho do callback do tipo 8. Assim, a intenção da implementação atual é deixar a navegação com o PDA original.

O código gerado implementa várias entradas de endereço como desvios para o corpo compartilhado `libfield_b_091dfee8`, que registra o ponto de entrada `0x091DFEE8` e contém lógica de atualização/seleção. O fluxo de callback tem mais de uma rota no corpo traduzido. O caminho exato que a linha End Game percorre no executável testado ainda precisa ser confirmado por trace; não basta inferi-lo do nome do callback ou do índice visual da linha.

## 4. Ação nativa de End Game

`field_functions.h` associa `TownMenuEndGameAction` a `0x091E57EC`. A implementação atual registra `swap_TownMenuEndGameAction` nesse endereço. Quando a extensão está ativa e o estado é `kStepMenuWait`, ela muda para `kStepRanking`, inicializa o cursor do ranking e retorna sem chamar o original. Fora dessa condição, chama o original por `hook_call_original`.

Esse é o comportamento pretendido pelo código-fonte. A captura mais recente, porém, mostra a confirmação nativa de encerramento — “End game and return to title screen?” — e o texto “End the game.”. Isso é evidência de que a ação original ocorreu na execução observada, mas não prova se o gancho deixou de ser instalado, não foi chamado, recebeu outro estado/endereço, ou se foi aberto outro executável.

## 5. Implementação C++ atual do recurso

Em `decomp/libfield/field_flow.cpp`:

- `swap_TownMenuText` tenta substituir o ID `51` por `Ranking da Ilha` enquanto o fluxo está em `kStepMenuWait` ou `kStepRanking`.
- `swap_TownMenuEndGameAction` tenta redirecionar a ação nativa para `kStepRanking`.
- `kStepRanking` mantém o menu da cidade ativo ao fundo e desenha uma página própria de ranking.
- A tela de ranking usa navegação manual por direcional e volta ao menu pelo botão Circle.
- A lista tem 121 registros, é paginada em grupos de oito e começa com Zane Truesdale, Jaden Yuki, Alexis Rhodes, Bastion Misawa e Chazz Princeton.

Essa tela própria é uma página desenhada pela extensão sobre a interface do PDA. Portanto, embora o plano seja reutilizar a linha e a navegação nativas, o conteúdo do ranking em si continua sendo desenhado pelo projeto.
