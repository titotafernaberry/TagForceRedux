# Estado técnico: Ranking da Ilha no PDA

## Rollback para a navegação anterior — 10/12/2026

- Por solicitação do usuário, removi o desenho manual azul, os estados próprios de rolagem e o modo `kNoInput` introduzidos nas revisões visuais recentes.
- Restaurado `openRankingWindow` com `WindowBlock`, `LayoutWindow`, `DrawWindow` e `UpdateWindow`, que era a versão em que a lista havia sido confirmada navegável.
- O callback de texto das células continua vinculado ao fluxo de ranking e o retorno por Circle mantém a detecção direta no passo `kStepRanking`.
- Build separada: `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PREVIOUS_SCROLL.exe`, 38.436.783 bytes, SHA-256 `E829C6365B610F57392E5FD23E5CCA7A0F9024BBF64E62988D73595B6EC87CAA`.
- Visual não é o alvo desta build: ela restaura o comportamento de navegação conhecido antes das alterações visuais.

## Correção direta de rolagem e visual sem retratos — 10/12/2026

- A última execução do layout anterior confirmou Circle, mas não registrou nenhuma linha `RANKING MOVE`; o estado visual exibido ainda não era o layout solicitado.
- O ranking agora usa estado próprio `gRankingFirst`, `gRankingSelection` e `gRankingCursor`; `kStepRanking` interpreta `↑/↓` diretamente e não chama `UpdateWindow` para mover células.
- O bloco nativo ainda é criado para acompanhar o passo, mas o desenho do ranking não chama `DrawWindow` nem usa moldura/tema genérico dele.
- O painel foi alinhado para x=44, largura=376: fundo branco/prata, faixa superior azul, oito linhas com borda azul clara e item selecionado amarelo/dourado, sem retratos.
- A seta inferior piscante permanece no rodapé.
- Build separada: `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PDA_SCROLL_VISUAL.exe`, 38.453.833 bytes, SHA-256 `0801CFE28EE5A25F2D53A31994D9BB9569EA59FE9345F6FD94538807740BA7B7`.
- Esta build ainda não foi executada; rolagem e correspondência visual continuam não validadas.

## Revisão visual e rolagem direta — 10/12/2026

- O usuário confirmou que Circle voltou a funcionar, mas confirmou que a rolagem de todos os duelistas não funcionava e que o visual ainda não correspondia à referência.
- A janela foi estreitada para `270 x 248` no lado esquerdo da tela, sem retratos.
- O painel usa fundo branco/prata, faixa superior azul claro, oito linhas claras, borda azul nas linhas e destaque azul escuro com borda amarelo/dourada no item selecionado.
- A navegação foi desconectada da entrada interna do `WindowBlock`: `↑/↓` agora altera diretamente `firstCell` e `selection`, limitando o índice entre o primeiro e o último duelista.
- A janela mantém `kNoInput` no bloco para que `UpdateWindow` não mova a seleção duas vezes. Circle continua sendo detectado pelo fluxo `kStepRanking`.
- Build separada: `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PDA_FINAL_LAYOUT.exe`, 38.456.933 bytes, SHA-256 `7AA284396D4900675160A105341ECDAD476E4AD7E5A435917E08FB9640259385`.
- Esta revisão ainda não foi executada pelo usuário; rolagem, visual e animações continuam pendentes de validação.

## Correção do retorno por Circle — 10/12/2026

- O trace da build visual confirmou que `kStepRanking` abriu, mas não registrou `RANKING CLOSE`; a janela ficava presa ao pressionar Circle.
- Causa implementada: a saída dependia exclusivamente de `UpdateWindow` devolver `-2`, mas essa rotina não chegou a completar o cancelamento na execução observada.
- A etapa `kStepRanking` agora detecta diretamente o mask de cancelamento em `pressed` ou `repeating`, registra o evento Circle, libera a janela e reabre o PDA pelo passo nativo `kStepMenu`.
- Build separada: `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PDA_CIRCLE_FIX.exe`, 38.460.005 bytes, SHA-256 `B0B976D6FF052759F42D999EE4B831FB51A1A051CBABDE49655FFC0DADA5A064`.
- Esta correção ainda não foi executada pelo usuário; não declarar Circle resolvido sem novo trace contendo `RANKING CLOSE requested by Circle`.

## Atualização — layout visual azul do ranking — 10/12/2026

- A versão anterior continuou com visual genérico apesar da mudança de `frameKind`; o usuário informou que não melhorou.
- Substituí o desenho do ranking por uma apresentação própria em azul claro/ciano: painel, título "Ranking da Ilha", oito linhas, bordas, cursor de seleção pulsante e seta inferior piscante.
- O `WindowBlock` continua sendo usado para `LayoutWindow`/`UpdateWindow` e para rolagem/cancelamento pelo Circle; o desenho nativo de moldura não é chamado para o ranking.
- Nesta revisão não há retratos individuais dos personagens; os espaços de avatar mostram placeholders azuis. O padrão completo da imagem de referência ainda depende de mapear os atlases/retratos reais.
- Build separada concluída: `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PDA_VISUAL.exe`, 38.457.873 bytes, SHA-256 `6628899D6558B2DC1DA9155F73A3BC5C8CA324B51DAA59979E6A9102532473E1`.
- A aparência desta build não foi validada em runtime nesta sessão. Não declarar como concluída sem capturar e comparar com o PDA real.

## Atualização — paleta da janela — 10/12/2026

- O trace do usuário confirma a execução de `TagForceRecomp_RANKING_NATIVE_WINDOW.exe`, `BUILD_ID=20261210-124139-788-p8560`, com `RANKING WINDOW OPEN` e `openAnimation=2`/`closeAnimation=2`. A captura mostra a lista rolando até `013 Titan`; o usuário confirma que consegue percorrer todas as opções.
- A mesma captura mostra moldura e linhas bege/douradas, diferentes da paleta azul/ciano do PDA nativo. A causa no código era `style.frameKind = 0` em `openRankingWindow`; a janela nativa do mapa usa `frameKind = 2`.
- A alteração de `frameKind` para 2 compilou, mas o usuário informou que não melhorou a aparência. Portanto, `frameKind=2` não é uma solução visual; não repetir ajustes cegos de `frameKind`/cores.
- Build testada pelo usuário: `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PDA_PALETTE.exe`, 38.434.651 bytes, SHA-256 `34BB162CBA021BC42A83615431071FAC579D18B2FD121071EB87E2DF10CB772A`. A mensagem não veio acompanhada de novo BUILD_ID/log ou captura, então não há confirmação independente de qual processo foi aberto; considerar a avaliação visual do usuário como fato, mas identificar o executável exato em eventual próxima validação.
- A causa visual ainda está aberta. O ranking usa uma janela `WindowBlock` separada sobre o cenário; não foi provado que essa janela reutilize a arte, o layout ou o renderer azul/ciano do PDA. Próximo trabalho: rastrear a renderização real de `DrawTownMenu`/linhas nativas e reutilizar os recursos apropriados, sem novas tentativas de tintas genéricas.

## Atualização — janela nativa e animações — 10/12/2026, 12:30

- O trace enviado pelo usuário da build `TagForceRecomp_RANKING_EARLY_INTERCEPT.exe`, `BUILD_ID=20261210-122136-505-p12464`, confirma `RANKING WINDOW OPEN`, `RANKING DRAW` e fechamento/retorno por Circle.
- Substituí o quadro e navegação customizados por `WindowBlock` do engine: `LayoutWindow`/`DrawWindow`, `UpdateWindow`, 121 células com oito visíveis, rolagem e cursor nativos, `openAnimation=2` e `closeAnimation=2`. O callback customizado só fornece o texto das linhas enquanto `kStepRanking` está ativo.
- A build dessa integração foi concluída em `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_NATIVE_WINDOW.exe`, 38.434.651 bytes, SHA-256 `E63F206BF363E9EBB010A7CEAF3AE12280E88A93A47E6433ED443F8B46B12130`.
- A nova build ainda não foi executada. Não declarar animações/visual/rolagem validados até obter o trace dessa versão. Os demais critérios de runtime continuam dependendo de confirmar que as outras opções não abrem Ranking.

## Atualização — interceptação antes da confirmação nativa — 10/12/2026

- O usuário executou a build `TagForceRecomp_RANKING_CALLBACK.exe`, `BUILD_ID=20261210-121124-836-p10560`; log confirma `TownMenuText` e `TownMenuEndGameAction` instalados (`result=OK`).
- No trace, a seleção confirmada registra cursor 3/ID 55 e `TownMenuChoice result=0`, mas não há `native End Game callback redirected`; a captura mostra o diálogo original.
- Código gerado: ramo `0x091E0090` abre diálogo ID 25108 antes do ramo `0x091E010C`, que chama `0x091E57EC`. Portanto, redirecionar só o callback era tarde demais e não impedia a confirmação.
- Corrigi `decomp/libfield/field_flow.cpp` para interceptar antes de `TownMenuChoice`, restrito a confirmação + cursor 3 + ID 55. Removi o hook tardio e seu registro no canário. A linha e navegação continuam nativas; só a ação de confirmação é desviada para abrir o ranking.
- A revisão foi compilada para `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_EARLY_INTERCEPT.exe`, 38.441.567 bytes, SHA-256 `B4D9BDE65DDA5D4FE9283A712932CAD2B5CA5C9EFDC3DC9D2E723851281123E1`. Essa nova revisão ainda não foi executada; não declarar aceitos os critérios de runtime até confirmar abertura, retorno por Circle e ausência de disparo nas demais opções.
- O renderer/painel da lista continua próprio; a mudança preserva a linha nativa, não transforma o conteúdo do ranking em renderer nativo.

## Resultado do trace WindowBlock corrigido — 08/12/2026, 23:59

- O anexo confirma execução da build corrigida `TagForceRecomp_UI_WINDOW_SCAN.exe`, `BUILD_ID=20261208-235930-563-p11092`. O trace de Status ID 52 completou de `frame=2548` a `2850`; a correção da amostragem funcionou.
- Todas as amostras `[ui-window]` apontam para `block=09993390`: `state=0`, `cells=5`, `selection=3`, `cell=091d2c08`, sem callbacks de conteúdo/cursor. Isso corresponde ao bloco da lista de menu que `swap_DrawMenuLists` desenha em `decomp/libfield/field_flow.cpp` com `DrawWindow(..., 0x09993390)`, não prova a janela/conteúdo da tela Status.
- A função gerada `libfield_f_091d2c08` recebe o índice da célula e lê os dados da linha do menu; isso confirma que `cell=091d2c08` é o callback de desenho da lista PDA.
- Nenhum outro WindowBlock foi registrado durante a janela de cinco segundos. `PanelDrawWindow` também não foi observado; a tela Status continua sem renderer identificado.
- O limite de testes de diagnóstico foi atingido; não solicitar outra rodada exploratória. Prosseguir somente com análise estática e relatar a limitação caso o código gerado não permita provar o caminho de Status.

## Análise estática após a pergunta sobre novos testes — 08/12/2026, 23:56

- O log mais recente já associa Status ao ID 52 e conclui a janela de censo; a ausência de `[ui-window]` veio do erro de amostragem, corrigido na build local.
- `decomp/libfield/field_flow.cpp::swap_DrawFlow` chama `DrawPanel` e `DrawMenuLists` a cada fluxo; `decomp/libfield/scenes.cpp::swap_DrawPanel` só chama `PanelDrawWindow` quando o estado do painel é 2. No teste de Status, os traces registraram estado 0, então esse caminho de painel não foi observado.
- `BOOT.DrawWindowContent` é um renderer genérico de `WindowBlock`; conforme o bloco, usa `contentCallback` ou callbacks de células. O chamador registrado `0x0883c1a0` é o retorno do despacho dinâmico em `BOOT_f_0883c144`, não identifica qual tela pediu o desenho.
- A busca nos módulos decompilados encontrou criação explícita de `WindowBlock` no popup do mapa e no Ranking, mas não uma estrutura/callback de Status. O caminho de Status permanece no código gerado e é despachado por callback dinâmico.
- Conclusão: a leitura estática dos fontes disponíveis não consegue identificar o `WindowBlock` de Status. A única medição que falta é a captura dos argumentos/callbacks em runtime; a revisão corrigida do trace está pronta, mas não foi executada.

## Resultado e correção do trace WindowBlock — 08/12/2026, 23:50

- O anexo confirma a execução do `TagForceRecomp_UI_WINDOW_SCAN.exe` anterior (`BUILD_ID=20261208-235026-803-p14460`). O rótulo foi **Status**, ID 52; o censo terminou após 302 frames com 116 funções.
- O log não tem linhas `[ui-window]`. Causa encontrada no código: amostrar com `frame % 60 == 0` falha quando a contagem começa ímpar e avança de dois em dois (scan começou no frame 3563). Essa ausência não significa que `DrawWindowContent` deixou de ser chamado.
- Corrigi a amostragem para detectar mudança do bucket `frame / 60` e recompilei o mesmo executável diagnóstico. Novo SHA-256: `9DA0D5752FACB20371E3368D14057CE1CD57C562FEED89C1DE8EDB0CE41ED872` (38.441.567 bytes). Build concluída; jogo não executado com essa revisão.
- Próximo passo: repetir uma vez com o executável atualizado, confirmar Status e mantê-lo visível por cinco segundos; o `town-rank-trace.log` deve conter `[ui-window]` dentro do intervalo `[ui-scan]`.

## Trace do WindowBlock durante Status — 08/12/2026, 23:49

- O log anterior provou que ID 52 é `Status`, mas só listou nomes agregados. `firstRa=0883c1a0` não é um chamador semântico: em `gen/BOOT.c`, `BOOT_f_0883c144` chama um callback dinâmico via `psp_call`, retornando nesse endereço.
- O BOOT renderer `DrawWindowContent` desenha um `WindowBlock` genérico. O bloco contém callbacks de conteúdo/célula/cursor; registrar esses endereços, estado e contagem de células enquanto a janela Status está ativa pode revelar qual conteúdo é específico dela.
- Nova instrumentação `[ui-window]` em `decomp/boot/window_content.cpp`: durante o censo ativo, amostra `WindowBlock` e callbacks a cada 60 frames. Não altera o desenho. Build concluída; aviso não fatal de `NOMINMAX` redefinido.
- Executável separado: `gen/pkg/TagForceRecomp/TagForceRecomp_UI_WINDOW_SCAN.exe`, 38.441.470 bytes, SHA-256 `625C3FE78E050DFFB5BA4B20654B5D95373C3F17405ABEF0EE743566B2981F77`. Não foi iniciado; executáveis canônicos permanecem intocados.
- Próximo teste: iniciar esse arquivo com `TF_TOWN_MENU_TRACE=1`, confirmar **Status**, mantê-lo visível por cinco segundos, voltar com Circle e enviar `town-rank-trace.log`. Comparar `[ui-window]` com a janela de Status; não substituir ainda o renderer manual do Ranking.

## Resultado do trace com rótulo nativo — 08/12/2026, 23:42

- O anexo confirma a execução de `TagForceRecomp_UI_LABEL_SCAN.exe`, `BUILD_ID=20261208-234241-409-p15000`.
- A instrumentação identificou a linha **Status**: ID 52, cursor 3, UTF-16 `0053,0074,0061,0074,0075,0073`. A confirmação foi registrada em `frame=3016`, `result=0`, `step=12`; o censo terminou normalmente em `frame=3318`, `functions=116`, `reason=window-ended`.
- Durante esse intervalo aparecem `BOOT.DrawWindowContent`, `BOOT.DrawWindows`, `libfield.DrawMenuLists`, `DrawPanel`, `UpdatePanel`, `DrawGlyph` e fluxos de campo, com `firstRa=0883c1a0`. São candidatos genéricos; o trace não mostra `PanelDrawWindow`, `PanelUpdateWindow` ou `DrawListPanel`, nem chama explicitamente a tela de Status.
- Resultado: ID e rótulo agora estão correlacionados, e a janela de cinco segundos foi registrada. O trace sozinho não prova qual função renderizou conteúdo exclusivo de Status nem confirma visualmente o que apareceu na tela. Não alterar ainda o renderer manual do Ranking.
- Próximo passo: localizar o caminho de desenho dos wrappers agregados (`BOOT.DrawWindowContent`/`DrawWindows`, `libfield.DrawMenuLists`/`DrawPanel`) e distinguir chamadas específicas de Status de atividade geral do campo antes de reutilizar qualquer renderer.

## Trace adicional do rótulo nativo — 08/12/2026, 23:41

- Como o log anterior não identificava qual ID correspondia a Status e o usuário não conseguiu mapear os IDs, `decomp/libfield/field_flow.cpp` agora registra, somente com `TF_TOWN_MENU_TRACE`, até 16 unidades UTF-16 do texto retornado para a linha selecionada. Isso correlaciona `id` e rótulo sem depender da memória do roteiro; não muda o comportamento do menu.
- Build incremental concluído com sucesso para um executável separado: `gen/pkg/TagForceRecomp/TagForceRecomp_UI_LABEL_SCAN.exe`, 38.439.868 bytes, SHA-256 `6DCF3136258CC3D1B65E383C37F66D2E555FF3FDF782D5ED7EB07514CD53073F`.
- O jogo não foi executado com essa nova build. Não substituir os executáveis canônicos.
- Próximo teste: iniciar o executável separado com `TF_TOWN_MENU_TRACE=1`, confirmar Status, manter a tela visível por pelo menos cinco segundos, voltar com Circle e enviar `town-rank-trace.log`. Procurar `[town-rank] selected row label ... utf16=` para mapear o ID, e `[ui-scan] END` para conferir o intervalo.

## Resultado do trace do censo UI — 08/12/2026, 23:34

- O anexo do usuário confirma a execução do binário de diagnóstico: `BUILD_ID=20261208-233444-063-p3696`, EXE `...\gen\pkg\TagForceRecomp\TagForceRecomp_UI_SCAN.exe` e log no mesmo diretório.
- O PDA abriu. Há confirmações em cursor 3 para IDs 52, 50, 52 e 53, com retorno 0 e `step=12`; o anexo não associa esses IDs aos rótulos visíveis.
- Foram gravados quatro censos: IDs 52 (121 funções; terminou por nova confirmação), 50 (115), 52 (116) e 53 (125; completou `window-ended`). O trace prova que o censo funciona, mas os intervalos incluem atividade comum do campo e não isolam inequivocamente a tela Status.
- As listas repetem `BOOT.DrawWindowContent/DrawWindows` e `libfield.DrawMenuLists`, `DrawPanel`, `UpdatePanel`, `DrawFlow` e `UpdateFlow`, quase sempre com `firstRa=0883c1a0`; `PanelDrawWindow`, `PanelUpdateWindow` e `DrawListPanel` não aparecem. Não concluir que esses wrappers são o renderer específico de Status.
- A linha ID 55 abriu o Ranking duas vezes, desenhou e fechou com Circle; o fluxo voltou ao passo 12. Durante o Ranking, o trace de painel continuou em `state=0` (`flowStep=24`).
- Próximo passo: correlacionar um dos IDs 50/52/53 com o rótulo Status antes de usar esses censos como prova. O renderer nativo de Status ainda não foi identificado e não houve mudança visual.

## Atualização prioritária — censo agregado de chamadas UI (09/12/2026)

- Implementado um método diferente do trace anterior: após confirmar uma opção nativa do PDA que não seja ID 55, começa uma janela de 300 frames e agrega chamadas a funções recompiladas que passam por `swap_hook`, por nome e endereço do primeiro caller. Ao fim, grava `[ui-scan] BEGIN/END/FUNC` em `town-rank-trace.log`.
- `decomp/libfield/field_flow.cpp` inicia o censo antes de `TownMenuChoice`; a confirmação ID 55 continua excluída e seu comportamento não foi alterado.
- A janela termina em aproximadamente cinco segundos de jogo. Cada nova confirmação não-ID55 encerra o censo anterior e inicia outro. Este censo cobre as funções registradas em `swap_hook`, não todas as chamadas do executável; ausência de uma função específica não prova que ela não foi chamada.
- Build incremental concluído com sucesso por `tools/build.sh`; compilou `decomp/decomp.cpp` e `decomp/libfield/field_flow.cpp`. Aviso não fatal: `NOMINMAX` redefinido em `decomp/decomp.cpp`.
- Executável de diagnóstico separado: `gen/pkg/TagForceRecomp/TagForceRecomp_UI_SCAN.exe`, 38.437.820 bytes, SHA-256 `5AE9B22CEED8B791AAC2CBA57E138EFD69978CDA2A72484D2EEE460030963FA9`. Não substitui os executáveis canônicos. O jogo não foi iniciado nesta etapa.
- Próximo passo: usuário deve iniciar esse executável diretamente, confirmar somente Status, mantê-lo visível por pelo menos cinco segundos, voltar com Circle e enviar `town-rank-trace.log` ao lado do executável. Verificar os marcadores `[ui-scan]` antes de tirar conclusões sobre o renderer.

## Atualização prioritária — trace 23:21, 08/12/2026 (horário local)

Esta atualização substitui as conclusões e o plano das seções seguintes.

- O anexo mais recente traz `BUILD_ID=20261208-232102-525-p10676` e `EXE=C:\Users\Davi Tito\Downloads\tagforcerecomp-preview-0.6.0\TagForceRecomp.exe`. O canário identifica o exe da raiz.
- O log agora contém `[hook]`, portanto o encaminhamento feito em `runtime/core/host.cpp` resolveu a ausência de `status-hook-trace.log`. Os únicos endereços observados foram `0x091E4F30` e `0x091E59B4`, com callers internos `0x091E0068` e `0x091E0078`; são chamadas dentro de `TownMenuChoice`, não o callback/renderizador de Status.
- Ranking abriu e desenhou duas vezes, e Circle completou o fechamento em ambas (eventos nas linhas 190–196 e 579–585 do anexo).
- O usuário confirmou que a tela Status apareceu nessa execução. Mesmo assim, o trace não registra `libfield` panel state 2, `PanelUpdateWindow`/`PanelDrawWindow`, nem amostras de `libtitle.DrawPanel`/`DrawListPanel`; esses candidatos não foram observados durante o teste de Status.
- Há confirmações em cursor 3 com IDs 52 e 50 e retorno 0, mantendo `flowStep=12`; o log não associa essas confirmações ao rótulo Status. Não decidir o renderer nem alterar o desenho com essa correlação incompleta.
- O `status-hook-trace.log` vazio não é mais necessário: os registros `[hook]` agora estão no `town-rank-trace.log`. A build canônica atual foi compilada e copiada para raiz/pacote, hash `C659491F80F8EF5BAEC6B4AD46A5CEDFBF2E977F52E4123BA29A2AC947631EFB`; o teste de runtime confirma que o exe da raiz foi iniciado.
- Fase 3 (trace de runtime) encerra sem identificar o renderer de Status: foram feitas três execuções de diagnóstico e o limite anti-loop foi atingido. Não repetir o mesmo roteiro. A correção visual fica bloqueada até surgir uma forma diferente de correlacionar a entrada Status com o callback e as funções de desenho realmente chamadas.

## Atualização prioritária — sessão 23:16, 08/12/2026 (horário local)

Esta atualização substitui o plano e o hash da build anteriores nesta página.

- O log enviado pelo usuário tem `BUILD_ID=20261208-231514-583-p3068` e confirma `EXE=C:\Users\Davi Tito\Downloads\tagforcerecomp-preview-0.6.0\TagForceRecomp.exe`: o canário e o caminho de execução funcionaram.
- O mesmo log confirma `PDA OPEN`, a substituição do ID 55 por `Ranking da Ilha`, `RANKING WINDOW OPEN`, `RANKING DRAW` e fechamento completo por Circle. A seleção do ranking está demonstrada nessa execução.
- No trace recebido, o painel de `libfield` permanece `state=0`; não há amostras `[native-ui] libtitle` nem trace bruto `[hook]`. Como não há registro inequívoco de entrada/confirmacão da tela Status, isso ainda não identifica o renderer dela.
- O arquivo `status-hook-trace.log` vazio é compatível com os hooks indo apenas para `stderr` do executável GUI. Em `runtime/core/host.cpp`, `TF_HOOK_TRACE` agora também encaminha as chamadas a `town-rank-trace.log`; chamadas a `PanelUpdateWindow` e `PanelDrawWindow` são amostradas 1 em 30 para limitar o volume.
- Essa alteração compilou com sucesso. Os quatro executáveis canônicos (raiz e pacote, normal e `_bg`) foram atualizados para SHA-256 `C659491F80F8EF5BAEC6B4AD46A5CEDFBF2E977F52E4123BA29A2AC947631EFB` (38.344.700 bytes). A nova instrumentação de hook ainda não foi executada pelo usuário.
- Próximo passo: no MSYS2, executar a build atual com `TF_TOWN_MENU_TRACE=1` e a lista `TF_HOOK_TRACE` já fornecida; agora basta enviar o `town-rank-trace.log` atualizado, que deverá conter também linhas `[hook]`. A renderização do ranking não deve ser alterada até identificar Status nesse trace.

## Atualização prioritária — 09/12/2026

Esta seção substitui os hashes e o plano de trace registrados abaixo. O jogo não foi executado nesta etapa.

- A alteração de código é somente instrumentação em `decomp/libfield/scenes.cpp`: mudanças de estado do painel agora registram `state`, `flowStep`, `done` e `caller` (`ra`). Não altera desenho, navegação ou despacho.
- `decomp/decomp.cpp` já fornece o canário quando `TF_TOWN_MENU_TRACE` está definido: grava `BUILD_ID`, caminho absoluto do executável e caminho absoluto do log; faz flush imediato e reporta falha ao abrir no `stderr`. O hook `libfield.TownMenuText` também aparece como OK/falha.
- `decomp/libtitle/panels.cpp` já registra amostras de `libtitle.DrawPanel` e `libtitle.DrawListPanel` a cada 30 chamadas com `TF_TOWN_MENU_TRACE`; esses candidatos ainda não foram associados em runtime à tela Status.
- A compilação incremental terminou com sucesso. Os quatro executáveis canônicos abaixo foram atualizados para a mesma build instrumentada, SHA-256 `AD802E32D3CF6CDB01AEFDAD2890457986120494587E7D404ABAA537FC73978E` (38.344.066 bytes):
  - `TagForceRecomp.exe`
  - `TagForceRecomp_bg.exe`
  - `gen/pkg/TagForceRecomp/TagForceRecomp.exe`
  - `gen/pkg/TagForceRecomp/TagForceRecomp_bg.exe`
- A validação feita foi compilação, existência e hash dos quatro artefatos. Não é validação visual nem prova de que o jogo foi executado; o renderer do ranking continua manual.

### Próximo passo — trace curto de Status

Abra diretamente o executável da raiz, sem launcher/reinstalação, nesta sessão do PowerShell:

```powershell
Set-Location 'C:\Users\Davi Tito\Downloads\tagforcerecomp-preview-0.6.0'
$env:TF_TOWN_MENU_TRACE='1'
$env:TF_HOOK_TRACE='091e4f30,091e59b4,091e5b70,091e639c,091e57ec,091e51e0,091e9368,091e76f4,091e7acc'
& '.\TagForceRecomp.exe'
```

No jogo, abra o PDA, selecione **Status**, aguarde a tela aparecer, volte, selecione **Ranking da Ilha**, volte com Circle e feche normalmente. `town-rank-trace.log`, ao lado do executável efetivamente aberto, contém BUILD_ID/EXE e os registros `[town-rank]`/`[native-ui]`; as linhas `[hook]` são enviadas a `stderr`/log da sessão. Envie esses logs. O trace dos callbacks e de `PanelUpdateWindow`/`PanelDrawWindow` é necessário antes de substituir o renderer manual.

### Resultado do primeiro log enviado — 08/12/2026, 23:08

- O anexo `Pasted text #1` é um log geral de sessão, iniciado em `sessao_20261208_230832`. Ele confirma que o jogo iniciou e registrou `libfield.TownMenuText` em `0x091ef168` como OK.
- Esse log não contém `BUILD_ID`/`EXE`, linhas `[hook]`, `[native-ui]`, abertura do PDA ou chamadas `TownMenuChoice`. A linha `HOOK ... result=OK` é emitida mesmo sem o trace detalhado e, sozinha, não prova que as variáveis de trace chegaram ao processo.
- `status-hook-trace.log` não foi encontrado na raiz. O `town-rank-trace.log` da raiz permanece com 280 bytes e horário 19:11:53; o do pacote permanece com 16.834 bytes e horário 18:51:24. Ambos são anteriores à sessão 23:08.
- Conclusão: o log enviado não permite identificar o renderer de Status. As variáveis podem não ter sido herdadas pelo processo ou o log pode ser de outra execução; é necessário confirmar os valores no mesmo PowerShell imediatamente antes de iniciar o executável e capturar stdout/stderr juntos.

## Atualização prioritária — 08/12/2026, 23:01

Esta atualização prevalece sobre os registros históricos abaixo, que descrevem tentativas anteriores.

### Estado mais recente

- A interceptação do ID de texto **55** identifica a linha End Game. O trace salvo em `gen/pkg/TagForceRecomp/town-rank-trace.log` (18:51:24) mostra cursor 3/ID 55, interceptação antes de `TownMenuChoice`, `RANKING WINDOW OPEN`, `RANKING DRAW` e fechamento por Circle. O usuário depois confirmou que título e nomes aparecem e que a navegação do Deck voltou a funcionar. Esse trace é antigo e não está vinculado por BUILD_ID ao executável atual.
- O pedido pendente é usar a apresentação/renderer nativo que o usuário associa à tela **Status**, não continuar redesenhando o painel manualmente.
- O código atual em `decomp/libfield/field_flow.cpp` substitui o texto 55 nos caminhos `0x091E0D40` e `0x091E0CDC`; registra o texto selecionado quando o caller é `0x091E0CDC`; antes de `TownMenuChoice`, intercepta confirmação quando o ID selecionado é 55 e abre `kStepRanking`.
- O conteúdo do ranking ainda é manual: `drawIslandRanking` compõe moldura, cabeçalho, linhas e rodapé com `drawUiRect`/`drawRankingText`. `drawRankingPanel` não chama `PanelDrawWindow` e ignora seu parâmetro `opacity`. A criação de `WindowBlock`/`LayoutWindow` não significa que o renderer nativo esteja desenhando o conteúdo.
- A transição de entrada é imediata. Circle inicia o deslocamento de saída de cinco frames; ao completar, libera a janela e retorna a `kStepMenuWait`.
- `decomp/libfield/scenes.cpp` despacha o painel genérico: estado global 2 chama `PanelUpdateWindow` (`0x091E76F4`) e `PanelDrawWindow` (`0x091E7ACC`); `PreparePanel` carrega textura/sprites. Ainda não há prova de que esse seja o renderer exato da tela Status do PDA, nem de que aceite o conteúdo arbitrário do ranking. `libtitle::DrawPanel` também é apenas outro candidato, não confirmado.
- O trace salvo foi gravado em 18:51:24. O log posterior de 22:53 só mostra o hook de `TownMenuText` instalado; não demonstra entrada na tela Status nem o renderer realmente chamado.
- Em 08/12/2026, os executáveis canônicos da raiz e de `gen/pkg/TagForceRecomp/` foram atualizados para a build indexada confirmada pelo usuário. SHA-256 comum: `D1CD0F65EEE63EC0ABFB8439F44D102965074FDD572DE2CB1984CDFF36DB4AC8`. Não há validação PDA dessa build.
- Os arquivos `docs/pda-ranking-investigation/README.md` e `EVIDENCIAS_E_PENDENCIAS.md` têm trechos antigos que dizem que End Game continua original. Devem ser reconciliados com o trace e com o relato posterior do usuário antes de serem usados como estado atual.

### Próxima ação técnica

Rastrear o callback e as chamadas de update/desenho ao abrir **Status** no jogo; comparar estado, argumentos, recursos e sequência com `PanelDrawWindow` e com o renderer utilizado pelo ranking. Só depois adaptar a tela de ranking. Preservar a interceptação atual de ID 55 e não chamar diretamente `PanelDrawWindow` ou `libtitle::DrawPanel` sem provar que são a rotina correta e que sua estrutura suporta a lista.

## Objetivo funcional

Trocar a entrada nativa **End Game** do menu principal do PDA pela entrada **Ranking da Ilha**. A seleção precisa usar a navegação e o despacho normais do PDA, abrir a lista de ranking, permitir voltar ao PDA e nunca executar o encerramento do jogo. A tela de ranking pode ser desenhada pelo projeto; a entrada e seu ciclo de vida devem pertencer ao fluxo nativo.

## Arquivos e símbolos a conferir

- `decomp/libfield/field_flow.cpp`
  - contém os hooks `swap_TownMenuText` e `swap_TownMenuEndGameAction` e o estado/passo customizado de ranking (`kStepRanking`).
  - contém a chamada ao fluxo de menu (`TownMenuReady`, `TownMenuChoice`) e o desenho da página de ranking.
  - o comportamento que precisa ser corrigido é a interceptação fora da entrada correta: registros anteriores relatam ranking aparecendo ao escolher opções distintas, além de End Game continuar mostrando sua confirmação original.
- `decomp/libfield/field_functions.h`
  - mapeia os endereços abaixo para nomes de funções do jogo.
- `gen/libfield.c`
  - código C gerado/decompilado que ajuda a conferir como as rotinas PSP acessam os dados e despacham as opções.
- `runtime/core/host.cpp`
  - dispatcher de chamadas e infraestrutura `TF_HOOK_TRACE`; foi alterado anteriormente para permitir hooks sobre stubs de importação.
- `town-rank-trace.log`
  - arquivo presente na raiz, mas vazio na tentativa recente.

## Endereços anotados pela investigação existente

| Símbolo | Endereço PSP | Interpretação registrada |
|---|---:|---|
| `OpenTownMenu` | `0x091DFC1C` | Abre/constrói o menu da cidade/PDA. |
| `TownMenuReset` | `0x091D346C` | Reinicia estado do menu. |
| `TownMenuReady` | `0x091D3490` | Indica que o menu pode receber entrada. |
| `TownMenuChoice` | `0x091DFEE8` | Atualiza navegação/confirmação e retorna uma escolha. |
| `TownMenuClose` | `0x091D3448` | Fecha o menu. |
| `TownMenuText` | `0x091EF168` | Import usado para obter texto do menu; identificado como import de `libehsys`. |
| `TownMenuEndGameAction` | `0x091E57EC` | Callback associado pela implementação atual à ação End Game/tipo 8. |
| Rotina de desenho citada em `gen/libfield.c` | `0x091E01D0` | Desenho do menu nativo, conforme documentação de investigação. |
| Auxiliar de desenho citado em `gen/libfield.c` | `0x091E0604` | Desenho de linha/elementos, conforme documentação de investigação. |

ID de texto **51** é usado pela implementação atual como texto da descrição End Game ("End the game.") e tenta substituí-lo por "Ranking da Ilha". Ainda precisa ser demonstrado que esse ID é também o rótulo da linha e que o caminho de texto interceptado corresponde ao binário executado.

## Implementação que já existe, mas não está comprovada

Segundo os registros e o código-fonte atual descritos na documentação anterior:

1. `swap_TownMenuText` intercepta a busca do texto 51 sob condições de estado e tenta retornar "Ranking da Ilha".
2. `swap_TownMenuEndGameAction` tenta redirecionar a ação End Game para o passo `kStepRanking`.
3. `TownMenuChoice` deveria continuar controlando a entrada/cursor.
4. `kStepRanking` desenha uma página própria, com navegação manual e retorno por Circle.

O resultado observado não satisfaz o objetivo. A linha nativa ainda aparece como End Game e sua confirmação original foi exibida. Também houve execuções em que a página de ranking apareceu ao selecionar outra opção e não fechava. Isso aponta para uma associação incorreta entre estado, retorno de `TownMenuChoice`, tipo/callback, ou tempo de vida da página. A causa específica não está confirmada.

## Execução e logging: último teste relatado

- O usuário executou o comando recomendado; o launcher pediu reinstalação.
- Em seguida, abriu a versão já instalada do jogo, mas nenhum dado foi gravado no log.
- `town-rank-trace.log` continua com 0 bytes.
- Portanto, não há trace observável ligando o binário lançado aos hooks. A execução instalada não pode ser usada como prova de que o código-fonte atual foi carregado.

Uma documentação anterior menciona que o build de 08/12/2026 gerou executáveis com o mesmo hash e sugere `TF_TOWN_MENU_TRACE` e `TF_HOOK_TRACE`. Isso é um registro histórico; não prova que os binários abertos agora são esses arquivos, nem que o launcher usa a mesma cópia. A outra IA deve verificar o script/artefato atual e explicar ao usuário qual executável deve abrir sem exigir reinstalação especulativa.

## Evidência necessária para validar a próxima correção

Na mesma execução identificada pelo caminho do executável:

1. Registrar início do módulo e instalação dos hooks, incluindo endereços e resultado.
2. Registrar chamadas ao abrir o PDA, ao selecionar cada linha e ao confirmar End Game/Ranking; incluir estado/passo, índice da opção, valor retornado por `TownMenuChoice` e callback despachado.
3. Ao confirmar a entrada substituída, mostrar que o callback abre Ranking e que o callback original de encerramento não executa.
4. Demonstrar que selecionar Deck Menu, Status, Email, Schedule e Options não abre nem desenha Ranking.
5. Confirmar que Circle fecha Ranking e restaura o PDA nativo com a seleção/cursor coerentes.
6. Informar o caminho completo e hash do executável usado no teste. Compilar e conferir os artefatos que o fluxo de execução realmente consome.

## Restrições do trabalho

- Não voltar a adicionar uma opção desenhada por cima do menu nativo.
- Não trocar apenas o texto se o callback continuar associado a End Game.
- Não redirecionar globalmente o callback tipo 8 sem confirmar que ele pertence à linha selecionada; isso pode explicar a tela de ranking abrir a partir de outras opções.
- Não afirmar sucesso com base somente em compilação, cópia de arquivos ou igualdade de hashes.
- Se o ambiente da outra IA não puder executar o jogo nem obter logs do processo do usuário, identificar esse bloqueio precisamente e entregar a instrumentação mínima necessária, sem declarar a correção concluída.
