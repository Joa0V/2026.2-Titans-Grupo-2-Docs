# Firmware — Balloone Grupo 2

## Objetivo

Este diretório contém a base versionada de desenvolvimento e diagnóstico isolado de software embarcado do Grupo 2, referente ao processo Trainee Titans 2026.2.

## Ambiente de desenvolvimento

| Ferramenta | Versão |
|---|---|
| PlatformIO Core | 6.2.0 |
| PlatformIO Native | 1.2.1 |
| GCC | 16.2.0 |
| G++ | 16.2.0 |
| Padrão C++ | C++17 |
| IDE | Visual Studio Code |
| Toolchain | MSYS2 UCRT64 |

## Organização

- `src/`: código-fonte.
- `include/`: arquivos de cabeçalho.
- `lib/`: bibliotecas internas.
- `test/`: testes de software.
- `platformio.ini`: configuração do ambiente.

## Compilação

Na pasta `firmware`, execute:

`pio run -e native`

Para executar o programa no Windows:

`.\.pio\build\native\program.exe`

## Evidências

Em 03/12/2026, a primeira compilação nativa foi concluída com sucesso em 6,06 segundos.

## Limitações

O ambiente atual é destinado exclusivamente à execução local e à validação isolada de software. A compilação não representa validação do microcontrolador, da eletrônica ou do sistema físico.

## Rastreabilidade

- Issue #8 — F01: Organização do firmware.
- Issue #22 — F03: Base versionada do firmware.
- Issue #23 — F04: Diagnóstico local isolado.