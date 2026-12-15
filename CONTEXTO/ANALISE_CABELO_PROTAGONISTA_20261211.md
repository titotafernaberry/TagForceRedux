# Cabelo da protagonista feminina — análise em 11/12/2026

Pedido atual: analisar as folhas antes da edição. Alterar futuramente apenas o cabelo da Alexis controlável para se aproximar da referência `C:/Users/jitap/Downloads/Guerreira Anime de Cabelos Negros.png`. Nenhuma arte instalada foi alterada nesta análise.

## Arquivos efetivamente selecionados pelo código

- `jogo/PSP_GAME/USRDIR/field/sdchr/sd_fem_sla.gim`
- `jogo/PSP_GAME/USRDIR/field/sdchr/sd_fem_ver.gim`
- Cópias equivalentes em `gen/pkg/TagForceRecomp/jogo/PSP_GAME/USRDIR/field/sdchr/`.

`decomp/libfield/loader.cpp` e `runtime/hle/hle_io.cpp` redirecionam os nomes `sd_play_*`/`sd_boy_*` para `sd_fem_*` quando a protagonista feminina está selecionada. `sd_asuka_*` permanece reservado à Alexis NPC. Os arquivos `sd_player_female_*` também existem, mas não são os alvos desses redirecionamentos atuais.

As cópias da raiz e do pacote têm hashes iguais. Também coincidem com `gen/alexis_sprites/variants/reference_character/reference_*.gim`.

| Folha | SHA-256 |
|---|---|
| sla | 08758050df57a9b54ca2fac8ab0f312e8e61968eb049c84e41ebd47879610a5c |
| ver | bdb3d62f9ca572ee77f8ab96505f8d05a8f612b029816fc3982671cdb841f9ac |

## Formato e aparência conferidos

- Cada GIM tem 132304 bytes; atlas de 512 × 256, índices de 8 bits, paleta RGBA de 256 entradas.
- Pixels lineares a partir de `0x80`; paleta em `0x200D0`. Não aplicar desswizzle a estas folhas.
- Cada folha usa 22 índices. Índice 0 = `(0,255,0,0)`: o verde é transparente, não deve virar fundo opaco.
- 28 quadros por folha, visualmente distribuídos em linhas de 10, 10 e 8. Há quatro grupos de sete poses; `ver` apresenta vistas frontais, laterais e traseiras, e `sla` apresenta vistas diagonais. A associação exata das poses a estados do motor não foi rastreada nesta análise.
- Total de 56 quadros. Preservar ordem, dimensões, posição dos pés e alinhamento da cabeça em cada pose.
- Aparência instalada: cabelo loiro longo da Alexis, roupa vermelha com detalhes brancos. As versões antigas `poseedit`, `exact_recolor`, `concept_draft` etc. não são a base instalada atual.
- Decodificações diretas para inspeção: `gen/alexis_sprites/analysis_hair/active_sla.png` e `active_ver.png`.

## Adaptação pretendida

A referência tem cabelo preto/grafite curto, franja irregular, pontas laterais, mechas próximas ao rosto e uma mecha levantada no topo. Adaptar esses elementos à escala pixel art do jogo com poucos tons de sombra e luz.

Uma troca de paleta isolada deixaria o corte comprido da Alexis. Será necessário editar o contorno, encurtar a parte traseira e preservar consistência entre as oito orientações e suas poses de movimento. A remoção do cabelo longo revela áreas antes cobertas: reconstruir somente os pixels necessários de nuca/ombros/roupa, seguindo o desenho existente.

As cores principais do cabelo atual são `(128,120,73)`, `(184,160,96)`, `(232,200,120)` e `(240,216,128)`. Tons escuros de contorno também aparecem em outras partes da personagem: não recolorir todos os pixels escuros globalmente. Usar máscaras localizadas por pose e preservar rosto, olhos, roupa, mãos, pernas e botas.

## Cuidados para a edição posterior

O script existente `gen/alexis_sprites/variants/reference_character/build_reference_variant.ps1` regenera a roupa a partir das folhas originais e reinstala os arquivos. Executá-lo depois da edição do cabelo substituiria a nova arte pela versão loira. Além disso, seu `WriteGim` ignora pixels transparentes na imagem de entrada, preservando os índices antigos: precisa ser adaptado para realmente apagar os pixels do cabelo longo quando o corte for encurtado.

Preparar a edição em cópias de trabalho e usar os GIMs atuais como base. Conferir pixels fora da região da cabeça, transparência, alinhamento e coerência das animações antes de instalar somente `sd_fem_*` nas duas instalações. A troca destes recursos soltos não exige recompilar o executável; o jogo precisa ser reiniciado para carregá-los.

Validação realizada nesta etapa: inspeção visual das duas folhas decodificadas, leitura do carregador e comparação de bytes/hashes. Não houve alteração de cabelo, instalação de recursos ou teste dentro do jogo.
