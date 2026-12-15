# Prompt para Codex — concluir o visual nativo do Ranking da Ilha

Continue a tarefa existente no projeto aberto. Não recomece a investigação do zero e não trate documentação antiga como verdade sem conferir o código atual.

Atualização mais recente: o usuário informou que `frameKind=2` não resolveu o visual. Foi criada `TagForceRecomp_RANKING_PDA_VISUAL.exe` com painel azul/ciano próprio, oito linhas, cursor pulsante e seta piscante, mas ainda sem retratos individuais. Essa build não foi validada em runtime.

## Leia primeiro

1. `CONTEXTO/LEIA_PRIMEIRO.md`
2. `CONTEXTO/ESTADO_TECNICO.md`
3. `docs/pda-ranking-investigation/README.md`
4. `docs/pda-ranking-investigation/FLUXO_MENU_NATIVO.md`
5. `docs/pda-ranking-investigation/EVIDENCIAS_E_PENDENCIAS.md`

Depois examine os arquivos atuais relevantes antes de editar, em especial `decomp/libfield/field_flow.cpp`, `decomp/libfield/world_map.cpp`, `decomp/libfield/world_map_draw.cpp`, `decomp/boot/window.h`, `decomp/boot/window_layout.cpp`, `decomp/boot/window_content.cpp` e o código gerado de `gen/libfield.c`.

## Objetivo que continua pendente

Substituir a própria linha nativa **End Game** do PDA por **Ranking da Ilha**, mantendo posição, ícone, cursor e transições nativas. Selecionar essa linha deve abrir a lista de ranking e Circle deve retornar ao PDA. Nunca mostrar a confirmação de encerramento nem encerrar o jogo por essa seleção. Deck Menu, Status, Email, Schedule e Options não podem abrir nem desenhar o ranking.

O funcionamento básico da lista já foi observado: o usuário consegue navegar para cima/baixo por todas as opções e a revisão anterior registrou abertura e retorno por Circle. O problema atual é visual: a tela parece uma janela genérica sobre o cenário e não usa o visual azul/ciano do PDA.

## Fatos e tentativas já feitas

- `decomp/libfield/field_flow.cpp` intercepta a confirmação antes de `TownMenuChoice`, condicionada ao fluxo ativo, cursor 3 e texto ID 55. Não remova nem amplie essa condição sem evidência de runtime.
- A confirmação original nasce antes do callback `0x091E57EC`, no ramo traduzido próximo de `0x091E0090`; por isso o hook tardio no callback foi removido.
- O ranking atual usa um `WindowBlock` separado com `LayoutWindow`, `UpdateWindow` e `DrawWindow`; ele é desenhado como janela sobre o cenário. O callback customizado só fornece os textos das células.
- A build `TagForceRecomp_RANKING_NATIVE_WINDOW.exe`, `BUILD_ID=20261210-124139-788-p8560`, confirmou abertura animada e navegação. A captura mostra a paleta bege/dourada e o usuário confirma que a lista percorre todas as opções.
- A tentativa seguinte alterou `style.frameKind` de 0 para 2. A build foi `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PDA_PALETTE.exe`, SHA-256 `34BB162CBA021BC42A83615431071FAC579D18B2FD121071EB87E2DF10CB772A`. O usuário informou que **não melhorou nada**. Não repita ajustes cegos de `frameKind`, `titleVariant` ou constantes de cor.
- A informação mais recente não veio acompanhada de novo BUILD_ID/log ou captura. Trate o feedback visual do usuário como fato, mas confira o executável exato antes de atribuir diferenças de runtime.
- Existe uma captura de referência do PDA original, com cabeçalho azul escuro e linhas azul/ciano, em `C:\Users\Davi Tito\AppData\Roaming\Code\User\workspaceStorage\vscode-chat-images\image-1796915622128.png`. A captura da janela genérica do ranking está no anexo da sessão mais recente. Use-as para comparar aparência; os anexos são somente leitura.

## Investigação necessária — não adivinhe o tema

Descubra como o PDA realmente desenha o painel, as linhas, ícones, seleção e transições. Siga `DrawTownMenu` (endereço indicado no código como `0x091E01D0`), o renderer de linha em torno de `0x091E0604`, os callbacks de texto/ícone e as folhas de sprites/recursos realmente usados. Confirme se a estrutura `WindowBlock` atual é ou não o renderer usado pela tela do PDA.

Escreva a pergunta técnica antes de cada busca/leitura. Separe evidência de código, hipótese e comportamento que exige runtime. Não confunda uma janela genérica nativa do engine com a interface nativa do PDA. Não faça mais uma tentativa de paleta apenas porque outro `frameKind` parece promissor.

## Correção esperada

Faça uma única correção coerente que reutilize o renderer/arte/estilo nativo comprovado do PDA para a página de ranking, preservando a rolagem da lista e as animações. Preserve o fluxo já funcional da linha End Game e não afete as demais opções. Não desenhe uma linha falsa por cima da original e não adicione overlays ou navegação paralela ao menu principal.

Se o renderer nativo comprovado não puder representar a lista longa sem comprometer a navegação, explique o limite com evidência e implemente a solução de menor escopo que reutilize a arte e a apresentação visual nativas, mantendo o controle da lista restrito à etapa do ranking.

## Regras anti-loop e validação

- Trabalhe por fases; ao fim de cada fase, registre em até 10 linhas: **FATOS**, **HIPÓTESES**, **PRÓXIMA AÇÃO**.
- Máximo de 3 tentativas por fase. Não repita comando, build ou edição que falhou sem mudar a causa; comandos sempre com timeout.
- Não acione launcher, reinstalação ou prompts interativos. No Windows, execute diretamente o binário; use PowerShell para o comando de execução, não Git Bash.
- Preserve alterações existentes fora do escopo. Não reverta o fluxo de ranking funcional sem provar por que está incorreto.
- Compile com o build existente (`sh tools/build.sh`, em MSYS2 UCRT64) e registre caminho, tamanho e SHA-256 do executável gerado.
- Se puder executar o jogo, valide visualmente a comparação com a referência, rolagem completa, retorno por Circle e que cada uma das outras cinco opções não ativa o ranking. Leia o trace do mesmo executável.
- Se não puder executar o jogo, entregue o executável e um comando PowerShell direto para o usuário, indique o caminho do `town-rank-trace.log` e marque a validação visual/runtime como **NÃO VALIDADA**. Não declare sucesso só porque compilou.

## Relatório final

Liste arquivos alterados, causa visual comprovada, renderer/recursos reutilizados, comportamento preservado, compilação e hash, evidências de runtime e pendências. Seja explícito sobre o que foi observado pelo usuário versus o que foi validado por você.
