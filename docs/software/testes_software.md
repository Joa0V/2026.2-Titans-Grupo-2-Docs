## Validação do módulo de diagnóstico local — F04

**Data:** 03/12/2026

### Objetivo

Validar o módulo de logs e a organização modular do código em ambiente nativo, independentemente do hardware.

### Resultados

| Teste | Resultado |
|---|---|
| Compilação modular | Aprovado |
| Código de saída do programa | Aprovado |
| Mensagens INFO | Aprovado |
| Mensagens OK | Aprovado |
| Mensagens WARN | Aprovado |
| Mensagens ERROR | Aprovado |

### Evidências

- Compilação concluída em 7,01 segundos.
- Cinco testes automatizados executados com sucesso.
- Separação entre declaração e implementação do módulo Logger.
- Verificação das saídas padrão e de erro.

### Limitações

Os testes foram realizados exclusivamente no ambiente nativo do computador. Não representam validação do hardware ou do sistema embarcado.

**Issue relacionada:** #23 — F04.


## Verificação inicial da ESP32 — F02

**Data:** 03/12/2026

### Equipamento identificado

- Placa: ESP32-WROVER-DEV.
- Sensor reportado: OV2640.
- Interface USB-Serial: CH340.
- Porta serial utilizada: COM3.

### Resultados

| Verificação | Resultado |
| --- | --- |
| Reconhecimento USB | Aprovado |
| Reconhecimento pelo PlatformIO | Aprovado |
| Comunicação serial | Aprovado |
| Inicialização do microcontrolador | Aprovado |
| Execução do firmware preexistente | Confirmada |
| Funcionamento efetivo da câmera | Não avaliado |
| Execução do firmware desenvolvido pelo grupo | Não avaliada |

### Observações

A placa foi recebida com um firmware de bancada
preexistente, cuja origem não foi confirmada.

Nenhuma alteração foi realizada na memória flash.

Os resultados correspondem exclusivamente às
verificações iniciais da placa isolada.

Issue relacionada: #9 — F02.