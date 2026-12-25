# TagForceRedux — estado do projeto em 24/12/2026

O checkout em uso fica em `C:\Users\jitap\TagForceRedux`. A base do jogo é a edição europeia `ULES-00600`. Este arquivo reúne a situação atual. As anotações anteriores em `CONTEXTO/` registram investigações e versões intermediárias, sobretudo do PDA.

## Versão pronta para testar

- Abra [`TagForceRecomp.exe`](../TagForceRecomp.exe) na raiz do checkout. A compilação atual tem **39.161.902 bytes** e SHA-256 `0AEF74141D5B74EE6AA133EAC0516AAA2562F292FCB5BCEF5643FA8A319D4146`.
- O pacote [`mods/PortugueseBrazil`](../mods/PortugueseBrazil/mod.txt) adiciona **Português (Brasil)** ao menu **Idioma**. **Inglês** está disponível na mesma lista. A troca recarrega os recursos no jogo. Aceite o salvamento quando o jogo pedir para manter o idioma ao reabrir.
- Os testes usaram um save separado em `gen/ra_wardrobe_teste/ms0`. O save do jogador fica em `ms0/` na raiz. Há cópias históricas em `gen/local-backups/`.

## Entregas implementadas

| Área | Estado atual | Arquivos principais |
| --- | --- | --- |
| **PDA e Ranking da Ilha** | A entrada do ranking usa o fluxo do PDA. A lista tem rolagem, seleção, retratos, posição, dormitório e pontos. A linha do jogador usa o nome do save, um identificador próprio e a marca **Você**. Os pontos dos alunos evoluem pelo calendário da campanha, com pontuação inicial e ritmo por faixa. A promoção para o Ra ainda usa o saldo mínimo de pontos. | [Fluxo do PDA](../decomp/libfield/field_flow.cpp), [retratos](../decomp/libfield/ranking_portraits.cpp) |
| **Histórico de duelos no campo** | O HUD usa os ícones e os valores de vitórias, derrotas e empates do Status do PDA. | [HUD do campo](../decomp/libfield/hud_draw.cpp) |
| **Protagonistas e criação de personagem** | A seleção de sexo mostra os protagonistas. A edição do nome feminino foi integrada à tela nativa. O retrato recebeu ajuste de transparência. Os sprites femininos de campo usam o cabelo preto aprovado, com os ajustes em contornos e braços. | [Tela de nome](../decomp/libtitle/name_box.cpp), [arte do seletor](../assets/ui/), [carregador de sprites](../runtime/hle/hle_io.cpp) |
| **Pontuação e primeira promoção** | O saldo de classificação é separado dos DP. Uma vitória de campanha vale 10 contra Slifer ou rival sem classificação, 15 contra Ra e 20 contra Obelisco. Empate vale 3 e derrota vale 0. O limite de produção para o Ra é **100 pontos**. O jogador pode aceitar agora ou adiar e retomar a oferta pelo PDA. | [Pontuação e save](../decomp/common/academy_rank.cpp), [registro do resultado](../decomp/libduel_mgr/result_flow.cpp) |
| **Interiores do Ra Amarelo** | O exterior conecta à sala de convivência, ao corredor dos quartos, ao refeitório e ao quarto do jogador. As portas de passagem reagem à aproximação, com transição ao cruzar. Os cenários têm texturas e escala ajustadas. A câmera acompanha o jogador. Craig e Rune ficam na sala, Enzo e Vyga no corredor, Pipin e Marcel no refeitório. | [Interiores e habitantes](../decomp/libfield/ra_interiors.cpp), [câmera](../decomp/libfield/camera.cpp), [dados dos cenários](../assets/field/) |
| **Tour do Bastion e uniforme amarelo** | Depois de aceitar a promoção, Bastion acompanha o jogador pelo exterior, sala, corredor, refeitório e quarto. Seu retrato animado vem dos diálogos originais e aparece centralizado. O ator volta à rotina normal ao fim da visita. O jogador chega ao quarto de vermelho e recebe a instrução para usar o guarda-roupa. A primeira interação salva a troca e recarrega o quarto de amarelo. Até então, a porta e a saída pelo mapa ficam bloqueadas. | [Tour e troca](../decomp/libfield/field_flow.cpp), [posição dos atores](../decomp/libfield/ra_interiors.cpp), [persistência](../decomp/common/academy_rank.cpp) |
| **Guarda-roupa** | A partir da troca de uniforme, o móvel abre a visualização de itens. A imagem depende do protagonista e mostra o uniforme do Slifer, caixas de baralhos, uma carta lacrada e uma réplica do Enigma do Milênio. A versão masculina inclui o boné vermelho. | [Arte feminina](../assets/field/ra_wardrobe_female.png), [arte masculina](../assets/field/ra_wardrobe_male.png) |
| **Promoção para o Obelisco Azul** | Depois de concluir o tour do Ra e vestir o uniforme amarelo, o jogador pode receber o convite com **300 pontos acumulados** e **4 de 5 acertos** ou mais na melhor prova escrita. O convite aguarda a liberação do mapa pela campanha, inclusive durante a prova prática. O PDA mostra o progresso e permite retomar o convite adiado. Ao aceitar, a personagem chega de uniforme azul à porta do dormitório feminino e encontra Alexis. O personagem chega à porta do masculino e encontra Vellian Crowler. | [Critérios e save](../decomp/common/academy_rank.cpp), [registro das provas](../decomp/libstory/flow.cpp), [chegada](../decomp/libfield/entry.cpp), [diálogos](../decomp/libfield/field_flow.cpp) |

O arquivo `ms0/TagForceRecomp/ULES006000001_RANK.BIN` guarda os pontos, a melhor nota, o dormitório e as etapas de cada promoção. O formato `TFRANK1` aceita tamanhos anteriores. A integração consulta o resultado nativo da prova mais recente ao carregar saves antigos e usa o maior resultado registrado nas provas seguintes.

O rodapé do Ranking exibe a posição, o dormitório e o progresso em pontos. No **Status** do PDA, pressione **R** para abrir o **Histórico acadêmico**. A tela usa a moldura, os painéis e a faixa de seleção nativos. Mostra as provas escritas de 17 de maio, 6 de junho e 6 de julho, com a melhor nota em destaque. As provas futuras aparecem como **Pendente** e as datas passadas sem resultado aparecem como **Sem registro**.

O save agora registra a nota em cada uma das três datas. As versões anteriores guardavam somente a melhor nota, que continua no resumo e conta para a promoção. As linhas individuais passam a receber resultados conforme as provas forem feitas nesta versão. Em um save de teste, a primeira prova registrou **4/5** na data correta. Também foram verificados o atalho no Status, a seleção das linhas e o retorno pelo botão de cancelar. [Print em jogo](../gen/obelisk_test/historico_prova/ctl/historico_academico_17_maio.png)

O visual do histórico usa o calendário da Agenda para as provas pendentes, uma folha marcada para as concluídas e o troféu do Status para a melhor nota. O painel preenche um segmento dourado por acerto. A seleção, o retorno e as notas foram conferidos em cópias de save com **4/5** e sem prova realizada. [Visual atualizado em jogo](../gen/obelisk_test/historico_prova/ctl/historico_estilizado.png)

As duas chegadas, os uniformes e as recepções foram verificados no jogo com cópias de save preparadas com 300 pontos e 4 acertos. Ao reabrir o save feminino, o jogo manteve o uniforme azul e selecionou o dormitório feminino. Outra cópia com 300 pontos e sem prova registrada permaneceu no Ra. Nessa cópia, a prova escrita de 17 de maio foi realizada e o jogo registrou 4/5 acertos. O PDA exibiu a nota durante a etapa prática com o mapa bloqueado. Depois de reabrir a cópia em exploração livre, o convite foi exibido, adiado e aceito pelo PDA. A personagem chegou de azul à porta e foi recebida por Alexis. O percurso contínuo até o fim do duelo prático fica para validação.

## Localização PT-BR

A primeira versão cobre tabelas da campanha, menus e PDA, loja, tutoriais, ajuda e textos de duelo. Inclui títulos em textura, a tela de abertura, o calendário, o contador de turnos, nomes de fases e títulos de resultados. A maior parte dos textos veio de tradução automática local com Argos Translate (inglês para português), executada com CTranslate2 e SentencePiece. Os termos revisados manualmente têm prioridade sobre a memória automática.

| Arquivo | Função |
| --- | --- |
| [`tools/game/localize_ptbr.py`](../tools/game/localize_ptbr.py) | Extrai, traduz e reempacota as tabelas. Preserva variáveis, códigos de formatação e índices. Os roteiros usam posições em unidades UTF-16 e as tabelas comuns usam posições em bytes. |
| [`tools/game/localize_ptbr_graphics.py`](../tools/game/localize_ptbr_graphics.py) | Aplica os rótulos traduzidos nas regiões das texturas GIM usadas pelo jogo. |
| [`assets/localization/pt-BR.json`](../assets/localization/pt-BR.json) | Glossário e correções manuais por texto de origem. Use este arquivo para ajustes de redação e terminologia. |
| `gen/ptbr/source.json` e `gen/ptbr/memory.json` | Inventário de **19.568 unidades** extraídas e memória automática. Ficam na instalação local de desenvolvimento. |
| `gen/ptbr/pack/PortugueseBrazil/` e `mods/PortugueseBrazil/` | Pacote gerado e cópia instalada. A versão atual tem **129 arquivos EHP** e o manifesto `mod.txt`. |
| [`decomp/libtitle/language_screen.cpp`](../decomp/libtitle/language_screen.cpp) e [`runtime/mods/mods.cpp`](../runtime/mods/mods.cpp) | Mantêm Português (Brasil) como opção própria e aplicam o pacote conforme o idioma escolhido. A troca atualiza os tamanhos que o jogo mantém em memória e recarrega o menu e as tabelas do idioma. O pacote foi gerado a partir dos arquivos locais com os recursos personalizados do título. |

Os membros `CARD_*` dos bancos de cartas foram comparados byte a byte com os originais. `DLG_Indx_E.bin` e `DLG_Text_E.bin` são textos de interface do duelo que ficam no mesmo arquivo EHP. Esses membros foram traduzidos. Os nomes e descrições das cartas ficam para uma entrega posterior.

### Falha identificada e corrigida

A primeira aula fechava quando o pacote completo estava ativo. Com apenas a tabela traduzida do tutorial, a mesma aula abria. O problema estava nas referências internas das animações de duelo, como `all-ptrs.txt`, `alletc-ptrs.txt` e `_info-ptrs.txt`. Quando um texto mudava de tamanho, alguns recursos mudavam de posição no EHP e essas listas continuavam apontando para as posições antigas. O empacotador agora recalcula as posições nas listas de ponteiros. A primeira aula abriu com o pacote completo e avançou por várias falas.

### Validação registrada

- **Build:** compilação bem-sucedida e hash do executável da raiz conferido contra a build testada.
- **Arquivos:** verificação dos 129 EHP, de 392 tabelas de ponteiros internas e de **31.586 referências de texto alteradas** na verificação do pacote. A contagem inclui ocorrências repetidas em tabelas diferentes.
- **Jogo:** abertura e menu principal, carregamento da campanha em save separado, mapa e PDA, tela de compra de pacotes e primeira aula em duelo. A tela da loja foi aberta pelo controlador de teste com 0 DP. O teste verificou carregamento e exibição dos textos da loja.
- **Idiomas:** a troca pelo menu foi validada em inglês, francês, espanhol e português. O idioma foi conferido ao reabrir com os saves de teste em espanhol e em português. [Menu de idiomas](../gen/language_fix/final/ctl/idiomas.png)
- **Promoção:** as cinco paradas do tour foram testadas anteriormente. Também foram verificados o retorno ao quarto após reiniciar com a troca pendente, o bloqueio da porta e do mapa, a troca pelo guarda-roupa, a inspeção dos itens, a saída para o corredor e a compatibilidade com um save antigo do Ra.

[Menu principal](../gen/ra_wardrobe_teste/ptbr-tests/shop-menu/menu.png) · [PDA](../gen/ra_wardrobe_teste/capturas/ptbr_pda.png) · [Tutorial](../gen/ra_wardrobe_teste/ptbr-tests/final-hud/aula.png) · [Aviso do uniforme](../gen/ra_wardrobe_teste/capturas/uniforme_ra_aviso.png) · [Uniforme amarelo](../gen/ra_wardrobe_teste/capturas/uniforme_ra_amarelo.png)

### Como atualizar o pacote

Na raiz do projeto, edite `assets/localization/pt-BR.json`. Para gerar uma nova cópia de teste com a memória já existente, execute no PowerShell:

```powershell
& .\gen\ptbr\env\Scripts\python.exe -B tools/game/localize_ptbr.py build --output gen/ptbr/pack/PortugueseBrazil
```

O comando `build` usa Pillow e a fonte Arial Black do Windows. O parâmetro `--font` aceita outro arquivo de fonte. Para regenerar a memória automática, o comando `model` extrai `gen/ptbr/model/en-pt.argosmodel`, já presente no checkout de desenvolvimento. Depois, `translate` usa CTranslate2 e SentencePiece e salva os resultados em `gen/ptbr/memory.json`.

Para alterações em C++, a compilação usada no terminal MSYS2 UCRT64 foi:

```bash
JOBS=6 OUT=gen/ptbr/TagForceRecomp.exe sh tools/build.sh
```

Os textos e as texturas do pacote podem ser atualizados separadamente do executável. Teste os novos arquivos em uma cópia isolada antes de substituir a instalação da raiz.

## O que falta concluir

1. **Revisar a tradução da campanha e dos demais modos.** Corrigir as falas automáticas que soam literais, revisar o português brasileiro e uniformizar o vocabulário de duelos. Conferir quebras de linha, largura das opções e termos de regras. Percorrer os capítulos, rotas de personagens, e-mails, aulas, tutoriais, duelos e resultados. Completar a revisão dos letreiros em inglês que fazem parte de texturas, como o rótulo `1 Pack` da loja. Validar uma compra com DP em um save de teste.
2. **Traduzir os nomes e descrições das cartas.** Criar um glossário de cartas e arquétipos e validar o texto de aproximadamente 2.479 cartas com ID válido. Conferir busca, ordenação, listas, descrições e o limite de memória do carregador antes de instalar o banco traduzido.
3. **Criar os interiores do Obelisco e o quarto do jogador.** A promoção atualmente termina no exterior do dormitório correspondente.
4. **Concluir a progressão entre dormitórios.** Definir em que posição do Ranking da Ilha cada promoção fica disponível e como a posição interage com o saldo de pontos e a nota. Validar uma campanha completa do Slifer ao Obelisco, com adiamento de convite, retomada pelo save e duelos contabilizados uma única vez.
5. **Retomar a investigação de engasgos quando houver um caso reproduzível.** A causa das engasgadas relatadas anteriormente ainda não foi confirmada. Registrar a área e a ação que provocam o problema e comparar os tempos de quadro em uma sessão equivalente com o mínimo de alterações possível.

As sugestões de quarto personalizável, troféus e lembranças que acompanham o jogador ficam para uma etapa futura. O guarda-roupa do Ra é a primeira interação implementada nessa ideia.
