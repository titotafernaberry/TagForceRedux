# Limpeza do projeto — 10/12/2026

## Motivo

Em 10/12/2026, o projeto passou a ocupar mais de 50 GB ao ser preparado para compactação e envio ao Drive.

## Medição inicial

- Tamanho total: **51,46 GB**.
- `gen/`: **38,98 GB**.
- `logs/`: **10,77 GB**.
- `gen/pkg/TagForceRecomp/`: **38,81 GB**.
- `gen/pkg/TagForceRecomp/logs/`: **37,64 GB**.

## Causa principal

O maior consumo veio de sessões de diagnóstico, principalmente arquivos `.log` gerados automaticamente a cada execução do jogo.

Os maiores logs encontrados foram:

| Arquivo removido | Tamanho |
|---|---:|
| `gen/pkg/TagForceRecomp/logs/sessao_20261208_154245.log` | 25,59 GB |
| `gen/pkg/TagForceRecomp/logs/sessao_20261208_185000.log` | 7,99 GB |
| `gen/pkg/TagForceRecomp/logs/sessao_20261208_184423.log` | 6,74 GB |
| `logs/sessao_20261208_231512.log` | 3,02 GB |
| `logs/sessao_20261208_184211.log` | 2,93 GB |
| `logs/sessao_20261208_115438.log` | 2,49 GB |
| `logs/sessao_20261208_190229.log` | 2,30 GB |

Além deles, foi removida a pasta `gen/pkg/TagForceRecomp/logs/sessao_20261210_121124_capturas`, com cerca de 71 MB.

Os executáveis e o jogo instalado não eram os principais responsáveis pelo tamanho.

## Cópias duplicadas detectadas

Existiam três cópias da instalação extraída do jogo:

- `jogo/`
- `TagForceRecomp/jogo/`
- `gen/pkg/TagForceRecomp/jogo/`

Cada cópia tinha 720 arquivos e 745 MB. As cópias em `TagForceRecomp/jogo/` e `gen/pkg/TagForceRecomp/jogo/` tinham o mesmo conjunto relativo de arquivos e os mesmos tamanhos.

Foi removida:

- `TagForceRecomp/jogo/`

Foram preservadas:

- `jogo/`: usada pelas cópias executadas a partir da raiz.
- `gen/pkg/TagForceRecomp/jogo/`: usada pelo executável dentro do pacote de desenvolvimento.

## Resultado

- Tamanho após a limpeza: **2,35 GB**.
- Espaço liberado: aproximadamente **49,11 GB**.
- `jogo/` preservada: 720 arquivos, 745 MB.
- `gen/pkg/TagForceRecomp/jogo/` preservada: 720 arquivos, 745 MB.
- `TagForceRecomp/jogo/` não existe mais.

## Por que os logs ficaram grandes

O sistema cria uma sessão de diagnóstico por execução. O diretório usado depende do executável iniciado:

- Executável da raiz: grava em `logs/`.
- Executável em `gen/pkg/TagForceRecomp/`: grava em `gen/pkg/TagForceRecomp/logs/`.

Os logs podem incluir stderr, trace de execução, monitoramento e dados de diagnóstico. Sessões antigas não são removidas automaticamente e podem acumular dezenas de gigabytes.

## Segurança da limpeza

Não foram removidos:

- Código-fonte.
- Executáveis principais.
- [CONTEXTO/](./)
- Saves em `ms0/`.
- Instaladores ou dados em `jogo/` e `gen/pkg/TagForceRecomp/jogo/`.

Esta limpeza removeu logs antigos de diagnóstico e uma cópia duplicada da instalação extraída. Antes de executar o jogo novamente, o diretório de logs continuará a receber novas sessões.
