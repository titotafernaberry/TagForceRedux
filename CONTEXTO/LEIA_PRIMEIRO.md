# Contexto para continuar a alteração do menu do PDA

O estado mais recente está em [ESTADO_TECNICO.md](ESTADO_TECNICO.md), atualizado em 08/12/2026 às 23:01. O ponto pendente agora é investigar se a tela de ranking pode reutilizar o renderer nativo da tela Status. A substituição da linha End Game já abriu o ranking em um trace anterior; a apresentação do ranking ainda é desenhada manualmente.

O documento [PROMPT_PARA_OUTRA_IA.md](PROMPT_PARA_OUTRA_IA.md) contém instruções históricas e não deve ser tratado como descrição fiel do estado atual sem ler a atualização técnica primeiro.

## Situação observada anteriormente

- O objetivo é substituir a própria linha nativa End Game por Ranking da Ilha, mantendo o menu do jogo: posição, ícone, cursor, navegação e transições.
- O jogo ainda mostra End Game e sua confirmação de encerramento em algumas execuções. Em outras, a tela de ranking aparece ao selecionar uma opção diferente e fica sem um retorno funcional. Portanto, a implementação atual não está validada e há pelo menos um problema de despacho/estado.
- O usuário informa que o comando de diagnóstico abriu um aviso do launcher pedindo reinstalação. Ele executou a cópia já instalada; o log esperado não recebeu conteúdo.
- `town-rank-trace.log`, na raiz do projeto, está vazio (0 bytes). Isso não demonstra que o hook foi ou não chamado; só demonstra que essa tentativa não produziu o log esperado.
- A mensagem do launcher sugere que o comando e o jogo que o usuário executou não foram conectados corretamente, mas isso ainda não foi comprovado. Não afirmar que o executável correto foi aberto sem evidência.

## Leia nesta ordem

1. [PROMPT_PARA_OUTRA_IA.md](PROMPT_PARA_OUTRA_IA.md) — instrução completa para copiar e encaminhar.
2. [ESTADO_TECNICO.md](ESTADO_TECNICO.md) — fatos conhecidos, código envolvido, execução/log e o que continua sem comprovação.
3. Documentação existente em `../docs/pda-ranking-investigation/`:
   - `README.md`
   - `FLUXO_MENU_NATIVO.md`
   - `EVIDENCIAS_E_PENDENCIAS.md`

## Limite importante

Os endereços e nomes de funções registrados nos documentos vieram do código/configuração decompilados do projeto. Eles são pistas fortes para orientar a análise, mas não provam por si só qual caminho foi executado no jogo aberto pelo usuário. A captura e o log vazio também não provam a causa. A outra IA deve conferir o código atual e diferenciar claramente fatos, inferências e hipóteses.
