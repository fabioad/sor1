# Driver de som

São dois programas:

- **68000** (`0x72914`, uma vez por VBlank): lê as sequências e programa o YM2612 e o SN76489;
- **Z80** (Kosinski em `0x795A2`, código em `disasm/asm/33_som_driver_z80.asm`): só toca as amostras digitais no DAC.

## Pedido de som

`0x1069E` põe o ID de `d7` numa fila de 3 posições (`$F00A`) e ignora repetidos. O driver escolhe o de maior prioridade (`0x72824`).

| IDs | O que é | Tabela |
|---|---|---|
| 81 a 91 | músicas (8D e 8E apontam para os mesmos dados) | 7288C |
| A0 a CF | efeitos | 73B56 |
| D0 a DB | vozes, enviadas ao Z80 | amostras 86 a 91 |
| E0 | fade da música | |
| E1 | para tudo | |
| E2 | para os efeitos | |

## Canais

Cada canal ocupa 0x30 bytes em `$F040` (DAC, FM e PSG da música) e em `$F1F0` e `$F2B0` (efeitos). O efeito desliga o canal da música enquanto toca e depois devolve.

## Sequência

Byte 01 a 7F: duração em quadros, seguida do byte da nota (4 bits altos = oitava, 4 baixos = nota). 81 a EF: pausa de `n & 7F` quadros. 00: fim.

| Comando | Parâmetros | Efeito |
|---|---|---|
| F0 | 1 | troca de instrumento |
| F1 | 1 | volume |
| F2 | 3 | desafinação |
| F3 | 1 | corta a nota N quadros antes do fim |
| F4 | variável | vibrato |
| F5 / F6 | 2 / 4 | começo e fim de repetição |
| F7 | 4 (FM) ou 1 (PSG) | FM3 com afinação por operador; ruído no PSG |
| F8 | 1 | panorama |
| FA | 2 (FM) ou 1 (PSG) | escreve direto num registrador; envelope no PSG |
| FB | 1 | soma ao volume |
| FC | 3 | LFO |
| FD | 0 | liga com a próxima nota |
| FE | 2 | sai da repetição na última volta |
| FF | 2 | salta (laço da música) |

Um tique do driver é um quadro de vídeo (59,92 Hz). Por isso os MIDIs usam tempo fixo, não o compasso escrito pelo compositor.

## Amostras digitais

ADPCM de 4 bits: cada amostra começa com uma tabela de 16 deltas (copiada para `0x1E` da RAM do Z80) e cada meio byte soma um delta ao valor anterior. O índice de 5 bytes (endereço, tamanho, atraso) fica em `0x19B` do Z80 para as amostras 81 a 89 e em `0x78000` da ROM para as demais.

## Defeito encontrado na ROM

Na música 89 (fase 6), o canal PSG3 tem um fim de repetição (`F6`) sem o começo (`F5`) em `0x7E163`. O driver acaba descontando um byte que pertence ao canal vizinho.
