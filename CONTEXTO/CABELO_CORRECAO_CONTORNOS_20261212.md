# Protagonista: correção localizada de resíduos do cabelo

Estado ativo em 12/12/2026: recursos de `gen/alexis_sprites/variants/short_black_hair/cleaned/` instalados em `jogo/PSP_GAME/USRDIR/field/sdchr/` e no caminho equivalente de `gen/pkg/TagForceRecomp/`. Somente `sd_fem_sla.gim` e `sd_fem_ver.gim` foram instalados; NPCs e executável não foram alterados.

O usuário confirmou a maior parte das poses funcionando após a correção de registro, mas mostrou artefatos em frente, perfil e costas. A inspeção encontrou contorno oliva herdado do cabelo original e um prolongamento importado que descia até o braço no perfil direito. O importador agora aplica uma máscara localizada desse prolongamento nas sete poses correspondentes e limpa/recolore resíduos do contorno antigo. Mantém os deslocamentos nativos e a reconstrução de roupa/nuca. A tentativa de limpeza genérica apagava regiões antes cobertas pelo cabelo longo; foi descartada antes de instalar.

Código: `gen/alexis_sprites/variants/short_black_hair/register_hair.ps1`. Validador e relatório: `validate_cleanup.py` e `cleaned/validation.json` na mesma pasta. 56 quadros, zero alterações de pixels originais protegidos, zero diferenças entre modelos de cabelo registrados; somente a direção do perfil direito teve a silhueta encurtada. Demais sete direções mantêm o cabelo anterior. Inspeção das folhas e comparação antes/depois concluídas; movimento dentro do jogo não foi testado nesta sessão. Ainda pode haver detalhes de reconstrução do corpo a refinar, especialmente nas costas; não afirmar validação completa em execução.

Backup imediatamente anterior: `gen/alexis_sprites/backups/hair_cleanup_20261212/` com manifesto e script de restauração. Os backups loiro e anterior ao registro continuam disponíveis. Não executar o antigo gerador de roupa nem instalar as versões anteriores por engano.

Para testar: reiniciar `gen/pkg/TagForceRecomp/TagForceRecomp_RANKING_PDA_STABLE_NO_TROPHY_HOOK.exe`. A troca dos GIMs soltos não requer compilação.
