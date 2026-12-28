# TagForceRedux — estado do projeto em 24/12/2026

O checkout em uso fica em `C:\Users\jitap\TagForceRedux`. A base do jogo é a edição europeia `ULES-00600`. Este arquivo reúne a situação atual. As anotações anteriores em `CONTEXTO/` registram investigações e versões intermediárias, sobretudo do PDA.

## Versão pronta para testar

- Abra [`TagForceRecomp.exe`](../TagForceRecomp.exe) na raiz do checkout. A compilação atual tem **39.973.089 bytes** e SHA-256 `49F6A31A875DBB947098A9CEDF7581C8561311286087BF46D726D9A347926A63`.
- O pacote [`mods/PortugueseBrazil`](../mods/PortugueseBrazil/mod.txt) adiciona **Português (Brasil)** ao menu **Idioma**. **Inglês** está disponível na mesma lista. A troca recarrega os recursos no jogo. Aceite o salvamento quando o jogo pedir para manter o idioma ao reabrir.
- Os testes usaram um save separado em `gen/ra_wardrobe_teste/ms0`. O save do jogador fica em `ms0/` na raiz. Há cópias históricas em `gen/local-backups/`.

## Entregas implementadas

| Área | Estado atual | Arquivos principais |
| --- | --- | --- |
| **PDA e Ranking da Ilha** | A entrada do ranking usa o fluxo do PDA. A lista tem rolagem, seleção, retratos, posição, dormitório e pontos. A linha do jogador usa o nome do save, um identificador próprio e a marca **Você**. Os pontos dos alunos evoluem pelo calendário da campanha, com pontuação inicial e ritmo por faixa. A promoção para o Ra ainda usa o saldo mínimo de pontos. | [Fluxo do PDA](../decomp/libfield/field_flow.cpp), [retratos](../decomp/libfield/ranking_portraits.cpp) |
| **Histórico de duelos no campo** | O HUD usa os ícones e os valores de vitórias, derrotas e empates do Status do PDA. | [HUD do campo](../decomp/libfield/hud_draw.cpp) |
| **Protagonistas e criação de personagem** | A seleção de sexo mostra os protagonistas. A edição do nome feminino foi integrada à tela nativa. O retrato recebeu ajuste de transparência. Os sprites femininos de campo usam o cabelo preto aprovado, com os ajustes em contornos e braços. | [Tela de nome](../decomp/libtitle/name_box.cpp), [arte do seletor](../assets/ui/), [carregador de sprites](../runtime/hle/hle_io.cpp) |
| **Escolha do deck inicial** | Em Novo Jogo, entre a seleção do protagonista e o nome, o jogador escolhe **Guerreiros**, **Marés** ou **Muralha**. O seletor usa o fundo, os botões e o destaque animado do menu principal. Um painel de ajuda mostra a estratégia do deck selecionado. Cada deck tem 40 cartas, 20 monstros e uma base de magias e armadilhas em comum. A inicialização nativa equipa o deck e adiciona as cópias à coleção. Os três decks foram conferidos ao criar e reabrir o save. A tela revisada foi testada em português e inglês com saves separados. | [Listas e seletor](../decomp/libtitle/starter_decks.cpp), [captura da seleção](../gen/starter_decks_test/deck_ui_pt/ctl/deck_inicial.png) |
| **Cartas escondidas pela ilha** | Cinco pontos fixos em mapas originais da campanha, com carta visível no chão, coleta pelo botão de interação, mensagem nativa e uma cópia adicionada à coleção. Flags nativas 24 a 28 do save registram coletas individuais; as cartas continuam com os nomes do banco original. Teste no Ra: Skelengel, contador de 0 para 1, marcador removido e nova interação sem duplicação. Reabertura de um save de teste preparado com os bytes registrados pela coleta confirmou a leitura da flag e quantidade. A gravação por uma ação normal de autosave e a coleta nos demais mapas ainda precisam de teste em campanha. | [Implementação](../decomp/libfield/hidden_cards.cpp), [captura](../gen/starter_decks_test/cartas_ilha/ctl/mensagem_completa.png) |
| **Transições de Novo Jogo** | O seletor de personagem usa dois retratos lado a lado, botões e molduras nativos, com destaque amarelo na escolha. O retrato feminino é produzido a partir da mesma arte da tela de nome. O fluxo aguarda o fade antes de mudar de página, permite voltar do deck à escolha de personagem e da escolha de personagem ao título. A escolha do protagonista é gravada ao confirmar o deck. A nova tela foi testada nas duas seleções, nos retornos, na confirmação do deck Marés, no nome e na chegada ao menu principal. | [Fluxo](../decomp/libtitle/character_creation.cpp), [texturas do seletor](../assets/title/character_selector.ehp), [captura](../gen/starter_decks_test/retratos_lado_a_lado/ctl/duelista_f.png) |
| **Tutorial do editor de baralhos** | Corrigido o carregamento simultâneo de `libdeck` e `libdeck_tutorial`. O tutorial agora tem uma variante em `0x09CCBC00`, após a área do editor. O inicializador confere todas as variantes previstas na tabela do tradutor. O teste reproduziu a sessão de travamento a partir de uma cópia do save, aceitou o tutorial e avançou por várias páginas. | [Tabela de módulos](../tools/translator/modules.tsv), [validação do código gerado](../runtime/core/prepare.cpp), [tutorial em execução](../gen/starter_decks_test/tutorial_deck_replay/ctl/tutorial_aberto.png) |
| **Fundo dos seletores de Novo Jogo** | As duas camadas nativas do fundo azul são carregadas explicitamente no início da criação de personagem. Antes, a abertura direta com um save existente podia deixar os slots 5 e 6 vazios. Verificado com uma cópia do save existente e com uma primeira execução sem save, incluindo cancelar e reabrir o seletor. | [Carregamento](../decomp/libtitle/character_creation.cpp), [personagem](../gen/starter_decks_test/fundo_save_existente/ctl/personagem.png), [deck](../gen/starter_decks_test/fundo_save_existente/ctl/baralho.png) |
| **Pontuação e primeira promoção** | O saldo de classificação é separado dos DP. Uma vitória de campanha vale 10 contra Slifer ou rival sem classificação, 15 contra Ra e 20 contra Obelisco. Empate vale 3. A derrota desconta pontos conforme o dormitório atual e o rival. O limite para o Ra é **300 pontos**. O jogador pode aceitar agora ou adiar e retomar a oferta pelo PDA. | [Pontuação e save](../decomp/common/academy_rank.cpp), [registro do resultado](../decomp/libduel_mgr/result_flow.cpp) |
| **Interiores do Ra Amarelo** | O exterior conecta à sala de convivência, ao corredor dos quartos, ao refeitório e ao quarto do jogador. As portas de passagem abrem por aproximação e fecham ao se afastar, com os sons das portas de dobradiça dos quartos do Slifer. A entrada tem a mesma folha de dois painéis na fachada e na sala. Entre a sala e o corredor, a porta tem vidro e a dobradiça fica do mesmo lado nos dois mapas. Os cenários têm texturas e escala ajustadas. A câmera acompanha o jogador. Craig e Rune ficam na sala, Enzo e Vyga no corredor, Pipin e Marcel no refeitório. | [Interiores e habitantes](../decomp/libfield/ra_interiors.cpp), [portas e sons](../decomp/libfield/ra_door.cpp), [câmera](../decomp/libfield/camera.cpp), [dados dos cenários](../assets/field/) |
| **Tour do Bastion e uniforme amarelo** | Depois de aceitar a promoção, Bastion acompanha o jogador pelo exterior, sala, corredor, refeitório e quarto. Seu retrato animado vem dos diálogos originais e aparece centralizado. O ator volta à rotina normal ao fim da visita. O jogador chega ao quarto de vermelho e recebe a instrução para usar o guarda-roupa. A primeira interação salva a troca e recarrega o quarto de amarelo. Até então, a porta e a saída pelo mapa ficam bloqueadas. | [Tour e troca](../decomp/libfield/field_flow.cpp), [posição dos atores](../decomp/libfield/ra_interiors.cpp), [persistência](../decomp/common/academy_rank.cpp) |
| **Reações dos NPCs à campanha** | Escolher **Conversar** ainda executa o roteiro original. Depois da fala, Bastion comenta a adaptação ao Ra quando a troca de uniforme está concluída, com o retrato nativo centralizado. Rune comenta o top 10 depois da sua apresentação, usando a posição calculada pelo Ranking. O painel inferior de informações fica oculto durante a reação. No teste isolado em PT-BR, as duas falas foram exibidas e fechadas, com retorno ao mapa, e Rune não repetiu a fala em uma nova conversa no mesmo dia. | [Fluxo](../decomp/libfield/field_flow.cpp), [Bastion](../gen/starter_decks_test/reacoes_final/ctl/bastion_reacao_centralizada.png), [Rune](../gen/starter_decks_test/reacoes_final/ctl/rune_reacao_ranking.png) |
| **Cartas de presente dos parceiros com afinidade** | Jaden, Syrus, Chumley, Alexis, Chazz, Bastion e Zane entregam uma carta do próprio baralho na primeira conversa após uma vitória da campanha contra eles registrada nesta versão. Cada carta pode ser recebida uma vez por save. O retrato nativo aparece centralizado. As flags 10 a 16 registram vitórias e 17 a 23 registram entregas. O teste no jogo confirmou o presente de Bastion, a conversa sem entrega repetida e a persistência após salvar pelo mapa e reabrir a campanha. A lógica das sete recompensas foi verificada separadamente. | [Recompensas](../decomp/common/partner_gifts.cpp), [captura](../gen/starter_decks_test/presentes_afinidade/ctl/bastion_entrega_hydrogeddon.png) |
| **Guarda-roupa** | A partir da troca de uniforme, o móvel abre a visualização de itens. A imagem depende do protagonista e mostra o uniforme do Slifer, caixas de baralhos, uma carta lacrada e uma réplica do Enigma do Milênio. A versão masculina inclui o boné vermelho. | [Arte feminina](../assets/field/ra_wardrobe_female.png), [arte masculina](../assets/field/ra_wardrobe_male.png) |
| **Promoção para o Obelisco Azul** | Depois de concluir o tour do Ra e vestir o uniforme amarelo, o jogador pode receber o convite com **1.000 pontos acumulados** e **4 de 5 acertos** ou mais na melhor prova escrita. O convite aguarda a liberação do mapa pela campanha, inclusive durante a prova prática. O PDA mostra o progresso e permite retomar o convite adiado. Ao aceitar, a personagem chega de uniforme azul à porta do dormitório feminino e encontra Alexis. O personagem chega à porta do masculino e encontra Vellian Crowler. | [Critérios e save](../decomp/common/academy_rank.cpp), [registro das provas](../decomp/libstory/flow.cpp), [chegada](../decomp/libfield/entry.cpp), [diálogos](../decomp/libfield/field_flow.cpp) |

O arquivo `ms0/TagForceRecomp/ULES006000001_RANK.BIN` guarda os pontos, a melhor nota, o dormitório e as etapas de cada promoção. O formato `TFRANK1` aceita tamanhos anteriores. A integração consulta o resultado nativo da prova mais recente ao carregar saves antigos e usa o maior resultado registrado nas provas seguintes.

### Pontos descontados por derrota

| Dormitório do jogador | Rival Slifer | Rival Ra ou sem classificação | Rival Obelisco ou protagonista |
| --- | ---: | ---: | ---: |
| Slifer Vermelho | 10 | 6 | 3 |
| Ra Amarelo | 15 | 10 | 6 |
| Obelisco Azul | 22 | 15 | 10 |

O saldo para em zero. Em duelos de dupla vale o rival mais forte para o desconto. Uma derrota pode suspender um convite pendente se o saldo cair abaixo do limite. Promoções concluídas e pontos já registrados nos saves são preservados. Com vitórias contra o próprio dormitório e saldo inicial zero, são 30 vitórias para chegar ao Ra e mais 47 para atingir os pontos do Obelisco, sem contar empates ou derrotas.

Em um duelo de campanha contra Faty, uma derrota simulada com o jogador no Ra descontou 10 pontos e gravou a mudança de 999 para 989 no save de teste. As nove combinações de dormitório, o saldo mínimo e os critérios de promoção foram conferidos em um teste de código. O PDA mostrou `999/1000 pts` com o espaço reservado ao dormitório. [Ranking no jogo](../gen/obelisk_test/rank_balance_pda/ctl/limite_novo.png)

### Correção do ranking em 26/12

O registro da sessão com fechamento do jogo mostrava `libfield` descarregado ao entrar no duelo e carregado novamente ao retornar ao campo. Os endereços dos textos e da janela do ranking continuavam em variáveis do executável após a destruição da memória do módulo. O descarregamento agora descarta os endereços e o próximo PDA aloca seus recursos na memória atual. A faixa de informações do NPC também se recolhe enquanto o ranking está aberto.

Em uma cópia do save, a versão final abriu o ranking antes do duelo, registrou uma vitória simulada contra Faty, atualizou o saldo de 25 para 40 e abriu o ranking novamente após o carregamento do campo. A rolagem, a saída e o rodapé com `40/1000 pts` foram conferidos. [Print após a vitória](../gen/ptbr/rank_crash_final/ctl/ranking_apos_duelo.png)

### Repouso no Ra e transições do PDA

A confirmação do repouso seleciona um destino temporário no quarto, na célula de interação da cama (4, 6). O carregador posiciona o jogador nessa célula quando inicia o próximo dia. A chegada pelo corredor continua usando a célula (15, 6). O teste no jogo avançou de 2 para 3 de maio e conferiu as coordenadas (2,25; 3,25) junto à cama. [Print após dormir](../gen/obelisk_test/pda_room_fixed/ctl/dia_seguinte.png)

O ranking usa a confirmação de linha e a transição de retorno do menu nativo do PDA. A abertura avança pelo contador da lista inicial e utiliza a mesma página do Status como suporte visual; ao cancelar, a máquina de estados nativa anima o retorno e mantém selecionada a linha do ranking. Foram verificadas a transição de entrada, a rolagem, a transição de saída e o retorno ao mapa. [Ranking aberto](../gen/obelisk_test/pda_room_fixed/ctl/ranking_aberto.png) · [Menu restaurado](../gen/obelisk_test/pda_room_fixed/ctl/ranking_menu_restaurado.png)

O teste de regressão com uma vitória simulada no Ra repetiu a abertura e o fechamento do ranking antes e depois do duelo. O saldo mudou de 25 para 40 e a página continuou navegável após o recarregamento do campo. [Ranking após novo duelo](../gen/ptbr/rank_after_native_transition/ctl/ranking_apos_duelo.png)

O ícone do ranking usa o troféu do contador de vitórias. O carregador altera os três quadros de 30 × 24 pixels do ícone antigo em `pda_pack01.gim` antes de registrar o recurso. Cada quadro reutiliza os pixels do troféu com uma posição vertical ligeiramente diferente, animada pelo próprio PDA. A comparação da textura carregada verificou 1.270 pixels alterados, todos dentro desses três quadros. O ícone foi conferido em repouso, selecionado, durante a animação e após voltar do ranking. [Print do troféu](../gen/obelisk_test/pda_rank_trophy/ctl/trofeu_selecionado.png)

O rodapé do Ranking exibe a posição, o dormitório e o progresso em pontos. No **Status** do PDA, pressione **R** para abrir o **Histórico acadêmico**. A tela usa a moldura, os painéis e a faixa de seleção nativos. Mostra as provas escritas de 17 de maio, 6 de junho e 6 de julho, com a melhor nota em destaque. As provas futuras aparecem como **Pendente** e as datas passadas sem resultado aparecem como **Sem registro**.

O save agora registra a nota em cada uma das três datas. As versões anteriores guardavam somente a melhor nota, que continua no resumo e conta para a promoção. As linhas individuais passam a receber resultados conforme as provas forem feitas nesta versão. Em um save de teste, a primeira prova registrou **4/5** na data correta. Também foram verificados o atalho no Status, a seleção das linhas e o retorno pelo botão de cancelar. [Print em jogo](../gen/obelisk_test/historico_prova/ctl/historico_academico_17_maio.png)

O visual do histórico usa o calendário da Agenda para as provas pendentes, uma folha marcada para as concluídas e o troféu do Status para a melhor nota. O painel preenche um segmento dourado por acerto. A seleção, o retorno e as notas foram conferidos em cópias de save com **4/5** e sem prova realizada. [Visual atualizado em jogo](../gen/obelisk_test/historico_prova/ctl/historico_estilizado.png)

Antes do ajuste de pontos de 25/12, as duas chegadas, os uniformes e as recepções foram verificados no jogo com cópias de save preparadas com 300 pontos, o limite da época, e 4 acertos. Ao reabrir o save feminino, o jogo manteve o uniforme azul e selecionou o dormitório feminino. Outra cópia com 300 pontos e sem prova registrada permaneceu no Ra. Nessa cópia, a prova escrita de 17 de maio foi realizada e o jogo registrou 4/5 acertos. O PDA exibiu a nota durante a etapa prática com o mapa bloqueado. Depois de reabrir a cópia em exploração livre, o convite foi exibido, adiado e aceito pelo PDA. A personagem chegou de azul à porta e foi recebida por Alexis. O percurso contínuo até o fim do duelo prático fica para validação.

## Localização PT-BR

A primeira versão cobre tabelas da campanha, menus e PDA, loja, tutoriais, ajuda e textos de duelo. Inclui títulos em textura, a tela de abertura, o calendário, o contador de turnos, nomes de fases e títulos de resultados. A maior parte dos textos veio de tradução automática local com Argos Translate (inglês para português), executada com CTranslate2 e SentencePiece. Os termos revisados manualmente têm prioridade sobre a memória automática.

A revisão 0.2 de 26/12 corrigiu a tradução de frases interrompidas por quebras de linha, unificou o vocabulário dos dormitórios e duelos em PT-BR e ampliou o glossário revisado. O processamento de contexto gerou 3.433 traduções e reutilizou 37 unidades completas. A conferência comparou 39.095 referências de texto e identificou 13.818 alterações em relação ao pacote 0.1, com 602 chaves revisadas presentes nas tabelas. Foram verificados os 129 arquivos EHP, 392 tabelas de ponteiros e a preservação dos dez membros `CARD_*`. O pacote revisado foi carregado no teste de campanha, incluindo a conversa com Faty, o duelo, a tela de resultados e a abertura do PDA após a vitória. A revisão humana de todas as falas ainda é uma tarefa contínua.

| Arquivo | Função |
| --- | --- |
| [`tools/game/localize_ptbr.py`](../tools/game/localize_ptbr.py) | Extrai, traduz e reempacota as tabelas. Preserva variáveis, códigos de formatação e índices. Os roteiros usam posições em unidades UTF-16 e as tabelas comuns usam posições em bytes. |
| [`tools/game/localize_ptbr_graphics.py`](../tools/game/localize_ptbr_graphics.py) | Aplica os rótulos traduzidos nas regiões das texturas GIM usadas pelo jogo. |
| [`assets/localization/pt-BR.json`](../assets/localization/pt-BR.json) | Glossário e correções manuais por texto de origem. Use este arquivo para ajustes de redação e terminologia. |
| `gen/ptbr/source.json`, `gen/ptbr/memory.json` e `gen/ptbr/context_memory.json` | Inventário de **19.568 unidades**, memória automática de fragmentos e **3.470 unidades** de frases com contexto. Ficam na instalação local de desenvolvimento. |
| `gen/ptbr/revised_pack/PortugueseBrazil/` e `mods/PortugueseBrazil/` | Pacote 0.2 gerado e cópia instalada. A versão atual tem **129 arquivos EHP** e o manifesto `mod.txt`. A versão anterior está em `gen/ptbr/backup_20261226_revision/`. |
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

Para regenerar as traduções de frases divididas por quebras de linha, use `context` antes de `build`. A opção `--context-memory` permite selecionar outra memória contextual. O empacotador mantém as quebras, comandos e variáveis do texto de origem ao redistribuir palavras entre as linhas.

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
