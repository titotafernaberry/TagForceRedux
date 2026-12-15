# Registro de investigação: Ranking no PDA

Esta pasta registra o que foi descoberto sobre substituir a entrada nativa **End Game** do PDA por **Ranking da Ilha**. O objetivo é preservar o menu original: arte, ícone, cursor, navegação, transições e confirmação.

## Estado atual

**A substituição nativa ainda não está comprovada como funcionando.** A implementação presente no código tenta trocar o texto e desviar a ação, mas a captura mais recente do usuário ainda mostra o texto, o ícone e a confirmação originais de End Game. Essa captura comprova que o executável testado não apresentou o resultado desejado; não identifica sozinha a causa.

Não há nesta pasta um log de execução que demonstre quais ganchos foram instalados ou chamados. Por isso, causas como executável desatualizado, gancho não instalado, condição de estado não satisfeita ou interceptação do endereço errado continuam sendo hipóteses.

## Documentos

- [Fluxo do menu nativo](FLUXO_MENU_NATIVO.md): criação, desenho, texto, seleção e ação, com endereços e arquivos envolvidos.
- [Implementação atual, evidências e pendências](EVIDENCIAS_E_PENDENCIAS.md): o que o código tenta fazer, o que a captura demonstra e quais evidências faltam.

## Limite deste registro

Este é um registro técnico do recurso de ranking no PDA. Ele não declara que o recurso está corrigido nem que os endereços foram confirmados contra o executável que o usuário abriu. A confirmação final depende de rastreamento de execução do binário exato usado no teste.
