# Backlog

Atividades propostas para confirmação pelo Grupo 2. Os IDs são estáveis e independentes da numeração das issues. A issue [#1 — Fazer Diagrama de UML](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/1) já existe e será preservada.

| ID | Área | Prioridade | Prazo | Entrega | Dependências |
| --- | --- | --- | --- | --- | --- |
| G01 | GESTÃO | P0 | 03/12 | Confirmar responsáveis e disponibilidade | — |
| G02 | GESTÃO | P0 | 04/12 | Levantar inventário e pendências | G01 |
| D01 | DOCUMENTAÇÃO | P0 | 04/12 | Consolidar matriz de requisitos | G01 |
| M01 | ESTRUTURA | P0 | 06/12 | Documentar projeto mecânico e conformidade | G02, D01 |
| E01 | ELETRÔNICA | P0 | 06/12 | Documentar eletrônica e revisão supervisionada | G02, D01 |
| F01 | FIRMWARE | P0 | 05/12 | Organizar repositório e documentação do firmware | G01 |
| F02 | FIRMWARE | P0 | 07/12 | Registrar verificações de bancada do firmware | F01, E01 |
| S01 | SOFTWARE | P0 | 05/12 | Documentar arquitetura e decisões de software | G01, D01 |
| S02 | SOFTWARE | P1 | 07/12 | Preparar registros de interface e validação | S01 |
| I01 | INTEGRAÇÃO | P0 | 08/12 | Revisar prontidão e segurança da integração | M01, E01, F02, S01 |
| T01 | TESTES | P0 | 09/12 | Consolidar evidências de testes | I01 |
| D02 | DOCUMENTAÇÃO | P0 | 10/12 | Consolidar relatório final | D01; contribuições de todas as áreas |
| D03 | DOCUMENTAÇÃO | P0 | 11/12 | Entregar relatório e documentação | D02 |
| G03 | GESTÃO | P0 | 12/12 | Confirmar logística e liberação para apresentação | I01, T01 |

Consulte as [issues](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues) para checklists, critérios de conclusão e evidências após a publicação do backlog.

<!-- titans-complemento-v2:inicio -->
## Complemento — entregáveis e acompanhamento

As atividades anteriores permanecem válidas. As tarefas abaixo detalham entregáveis adicionais; os prazos são internos e dependem de confirmação pelo grupo. As atividades físicas e a liberação de operação cabem aos responsáveis técnicos da Titans. Os protótipos de software isolados não substituem a validação do produto final.

| ID | Etapa | Prazo | Entrega | Referência | Dependências |
| --- | --- | --- | --- | --- | --- | --- |
| G04 | execucao | 04/12 | Distribuir tarefas e publicar quadro de acompanhamento | [#3](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/3) | G01, G02 |
| M02 | execucao | 06/12 | Entregar arquivos de projeto mecânico para revisão | [#6](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/6) | M01, G02 |
| M03 | validacao | 07/12 | Acompanhar entrega mecânica supervisionada | [#6](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/6) | M02 |
| E02 | execucao | 06/12 | Consolidar inventário e arquivos eletrônicos | [#7](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/7) | E01, G02 |
| E03 | validacao | 07/12 | Acompanhar entrega eletrônica supervisionada | [#7](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/7) | E02 |
| F03 | execucao | 05/12 | Criar base versionada de firmware em ambiente isolado | [#8](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/8) | F01 |
| F04 | execucao | 06/12 | Implementar e registrar diagnóstico local isolado | [#9](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/9) | F03 |
| S03 | execucao | 06/12 | Implementar protótipo de interface offline | [#11](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/11) | S01 |
| S04 | execucao | 07/12 | Validar e publicar build da interface demonstrativa | [#11](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/11) | S03 |
| I02 | validacao | 08/12 | Realizar revisão de prontidão com responsáveis técnicos | [#12](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/12) | M03, E03, F02, S04 |
| T02 | validacao | 09/12 | Executar testes de software isolados e consolidar evidências | [#13](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/13) | I02, F04, S04 |
| D04 | entrega | 10/12 | Validar publicação MkDocs e pacote de entrega | [#14](https://github.com/Joa0V/2026.2-Titans-Grupo-2-Docs/issues/14) | T02, D02 |

As referências são vínculos de acompanhamento, não sub-issues nativas. Consulte as issues para critérios e evidências.

<!-- titans-complemento-v2:fim -->

<!-- titans-eap-revisao-v3:backlog -->
## Revisão da EAP original

A [EAP do grupo](eap.md), o [dicionário](dicionario-eap.md) e a [matriz de rastreabilidade](rastreabilidade.md) passam a ser a referência de escopo. Os prazos anteriores permanecem propostos. As issues #3, #4, #8, #17, #26 e #14 recebem complementos de acompanhamento. O quadro de cobertura não é um indicador de execução. As pendências técnicas permanecem visíveis, para parecer da comissão; não considerar protótipos isolados como produto final.
