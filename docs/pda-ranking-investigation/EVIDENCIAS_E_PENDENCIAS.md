# Implementação atual, evidências e pendências

## O que o código contém

Em `decomp/libfield/field_flow.cpp` há uma tentativa de substituir a entrada End Game sem recriar o menu inteiro:

1. `swap_TownMenuText` intercepta o endereço nomeado `TownMenuText` e, para o ID 51 e estados específicos, retorna o texto `Ranking da Ilha`.
2. `swap_TownMenuEndGameAction` intercepta o endereço nomeado `TownMenuEndGameAction` e, quando a extensão está ativa no passo de espera do menu, muda o estado para `kStepRanking` em vez de chamar o callback original.
3. O fluxo normal continua chamando `TownMenuChoice`, que deve cuidar do cursor e da confirmação nativos.
4. O ranking é desenhado por `drawIslandRanking` enquanto `kStepRanking` está ativo.

O código também mantém o menu antigo em certas partes do fluxo e tem uma página de ranking desenhada separadamente. Isso é uma implementação presente no fonte, mas ainda não foi provado que os ganchos estão no caminho executado pelo menu do binário testado.

## Evidência visual mais recente

A captura enviada pelo usuário mostra:

- a linha nativa ainda com ícone de energia e texto End Game;
- a descrição nativa “End the game.”;
- ao confirmar, a caixa de confirmação original de encerramento do jogo.

Conclusão suportada: **naquela execução, a substituição não produziu o resultado visível esperado e a rotina original de encerramento continuou ativa.**

Conclusões que essa imagem não permite tirar:

- qual arquivo `.exe` foi aberto;
- se ele corresponde ao último build;
- se o módulo `libfield` e os ganchos foram carregados;
- se os ganchos foram instalados nos endereços previstos;
- se o desenho pediu o texto 51 através do endereço interceptado;
- se a ação da linha chamou `0x091E57EC` ou outra rota de callback;
- se o estado era `kStepMenuWait` quando o callback executou.

## Instrumentação que já existe no projeto

`runtime/core/host.cpp` implementa `TF_HOOK_TRACE`. Ao iniciar o processo com uma lista de endereços hexadecimais separada por vírgulas, `hooks_dev_init` registra mensagens `[hook] observando ...`; a função de trace escreve `[hook] quadro ...` cada vez que um dos endereços observados é alcançado.

O trace disponível registra endereço, quadro, argumentos `r4` a `r7`, `ra` e `sp`. Ele **não** registra o valor de retorno nem prova sozinho qual texto foi desenhado. O código de trace é evidência de instrumentação existente; não foi fornecido nesta conversa um arquivo de log gerado por uma execução do usuário.

### Ajuste de despacho e build de 08/12/2026

Foi corrigido `runtime/core/host.cpp::psp_call` para consultar a cadeia de hooks antes de resolver stubs de importação. Isso é necessário porque `TownMenuText` aponta para um stub importado; sem esse despacho, o gancho registrado para esse endereço não alcançava `swap_TownMenuText`. O fallback de `hook_call_original` reentra no dispatcher com a cadeia daquele endereço ignorada, permitindo que a resolução original do import prossiga uma vez.

Foi habilitado `TF_TOWN_MENU_TRACE` em `decomp/libfield/field_flow.cpp`. Com a variável presente, o código registra a tentativa de interceptar o texto 51 e a decisão do callback End Game. `TF_HOOK_TRACE` pode ser usado junto para registrar chamadas nos endereços PSP `0x091EF168` e `0x091E57EC` e imprimir que esses endereços foram adicionados à instrumentação.

O build de 08/12/2026 terminou com `built: gen/pkg/TagForceRecomp/TagForceRecomp.exe`. As cópias da raiz, de `gen/pkg/TagForceRecomp` e de `TagForceRecomp` têm 38.112.327 bytes e o mesmo SHA-256 `9935C6B36E463F6C2223899DD9E23357D717B6F04F3B587063BDE66F4076FA85`.

**Isso confirma a compilação e a sincronização dos três executáveis, não confirma a substituição dentro do jogo.** Ainda falta um log da execução instrumentada. Para gerar esse log no MINGW64 a partir da raiz do projeto:

```sh
export TF_TOWN_MENU_TRACE=1
export TF_HOOK_TRACE=091ef168,091e57ec
./TagForceRecomp.exe 2> town-rank-trace.log
```

No jogo, abra o PDA, selecione a linha End Game e confirme. Se aparecer a confirmação original de encerramento, escolha No/Cancelar; depois feche o jogo para o shell concluir e gravar o log. O arquivo deve conter pelo menos as linhas `[hook] observando ...`; chamadas efetivas geram `[hook] quadro ...`, `[decomp] first call of libfield.TownMenuText`/`TownMenuEndGameAction` e, se os ganchos de extensão executarem, linhas `[town-rank] ...`. O conteúdo real desse arquivo é o próximo dado necessário para localizar o ponto restante sem presumir que os hooks foram executados.

## O que falta para concluir a causa

É necessário obter uma execução instrumentada do mesmo executável que reproduz o problema e guardar:

1. Caminho completo do executável aberto e confirmação do módulo carregado.
2. Log de inicialização contendo os endereços marcados como `observando`.
3. Linhas de trace ao abrir o PDA, mover o cursor até a entrada e confirmar.
4. Identificação do caminho de callback alcançado quando a linha End Game é confirmada.
5. Hash ou, no mínimo, data/tamanho dos executáveis da raiz e de `gen/pkg/TagForceRecomp`, para vincular o log ao binário testado.

Até esses dados existirem, as explicações abaixo são possibilidades, não causas confirmadas:

- o usuário abriu uma cópia antiga ou diferente do executável recém-compilado;
- o plugin/gancho do módulo não foi carregado;
- o endereço registrado não intercepta a chamada real (em especial o endereço de importação de texto `0x091EF168`);
- a condição de estado no gancho não foi satisfeita;
- o item visual usa outro ID de texto, callback ou caminho durante aquela tela.

## Critério para considerar a correção demonstrada

Uma execução verificável deve mostrar, no mesmo binário:

- a entrada ocupa a linha nativa de End Game e usa o texto Ranking;
- ícone, seleção, navegação e transições continuam sendo os do PDA;
- confirmar Ranking abre o ranking;
- voltar retorna ao menu com o cursor correto;
- a confirmação de encerramento não aparece e o jogo não fecha;
- trace confirma a instalação e a chamada dos ganchos relevantes.

## Limite da validação

O código foi alterado e compilado nesta etapa. O jogo não foi executado interativamente aqui; portanto, ainda não há evidência de que o texto de ranking apareceu ou que confirmar a linha abriu a página de ranking.
