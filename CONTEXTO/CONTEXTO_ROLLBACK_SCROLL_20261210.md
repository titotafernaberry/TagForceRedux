# Contexto — rollback para a navegação anterior

Data: 10/12/2026.

## Pedido do usuário

Voltar temporariamente para a versão anterior em que a navegação dentro do ranking funcionava. A implementação visual, com painel azul manual e destaque dourado, não foi preservada nesta revisão.

## Estado restaurado

- Removido o desenho manual do painel de ranking.
- Removidas as alterações próprias de `gRankingFirst` e `gRankingSelection`.
- Removida a configuração `kNoInput` do `WindowBlock` do ranking.
- Restaurados `WindowBlock`, `LayoutWindow`, `DrawWindow` e `UpdateWindow`.
- Mantida a interceptação da seleção nativa End Game por cursor 3 + texto ID 55.
- Mantida a detecção direta de Circle no passo `kStepRanking`, com limpeza da janela e retorno ao menu nativo.

## Arquivo principal

`decomp/libfield/field_flow.cpp`

## Build de rollback

- Executável: `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PREVIOUS_SCROLL.exe`
- Caminho completo: `C:\Users\Davi Tito\Downloads\tagforcerecomp-preview-0.6.0\gen\pkg\TagForceRecomp\TagForceRecomp_RANKING_PREVIOUS_SCROLL.exe`
- Tamanho: 38.436.783 bytes
- SHA-256: `E829C6365B610F57392E5FD23E5CCA7A0F9024BBF64E62988D73595B6EC87CAA`

## Execução

```powershell
$env:TF_TOWN_MENU_TRACE='1'
& 'C:\Users\Davi Tito\Downloads\tagforcerecomp-preview-0.6.0\gen\pkg\TagForceRecomp\TagForceRecomp_RANKING_PREVIOUS_SCROLL.exe'
```

## Objetivo desta revisão

Priorizar novamente a navegação para cima e para baixo dentro da lista. O visual da tela não corresponde mais à referência azul/ciano com retratos e permanece pendente para uma fase posterior.

## Pendências

- Validar a rolagem nesta build.
- Validar que Circle retorna ao PDA nativo.
- Revisar novamente o visual sem usar apenas ajustes cegos de `frameKind` ou cores.
- Incorporar o layout da referência sem retratos como uma etapa separada.
- Incorporar retratos somente depois de localizar os atlas/callbacks adequados.
