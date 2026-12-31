# Interpretador de som

A assinatura está em `0x1A8010`: **Ancient Music Driver -MD- 68000 Program Version 1.00, 1993-1994 Ancient corp., Programmed By Hideki Koyama**. O driver é outro, mas a linguagem das sequências é quase a mesma do SOR1 e do SOR2.

| Parte | Onde roda | Função |
|---|---|---|
| `07_som.asm` | 68000 | lê as sequências e programa o YM2612 e o SN76489 |
| `disasm/asm/52_driver_z80.asm` | Z80 | toca as amostras no DAC e repassa ao YM2612 os registros que o 68000 preparou |

Entradas: `0x1A8008` inicia, `0x1A8004` pede um som, `0x1A8000` roda uma vez por VBlank. O jogo quase sempre pede pela fila `$F790` (`0x4184`), que entrega **um pedido por quadro** (`0x41C8`).

## O pedido (`d0`)

| Bits | Uso |
|---|---|
| 0-11 | ID |
| 16-23 | prioridade: um efeito só entra se ela for igual ou maior que a do que está tocando |
| 24-31 | ajuste de volume (3xx e 4xx) |

| ID | O que é |
|---|---|
| 0 / 1 / 2 | para / encerra aos poucos / retoma |
| 3 / 4 / 5 / 6 | abaixa / volta ao volume / não repete / devolve os canais ativos |
| 1xx | música |
| 2xx | voz: amostra xx, tocada pelo Z80 |
| 3xx | efeito no canal FM3 |
| 4xx | efeito no PSG 3 e no ruído |

Exemplo: `$10600346` é o efeito 346 (corpo caindo), prioridade 60h, ajuste 10h.

A tabela `0x1AA6E4` (longs relativos a ela mesma) serve para 1xx, 3xx e 4xx.

## Cabeçalhos (words com o byte baixo primeiro)

```
musica    h+2  word  instrumentos, relativo a h
          h+4  11 pares (inicio, volta), relativos a h:
               FM1 FM2 FM3 PSG1 PSG2 PSG3 - FM4 FM5 - DAC
efeito 3xx  h    word  instrumentos, relativo a h;   h+2 sequencia
efeito 4xx  h    sequencia
```

## Sequência

| Byte | Efeito |
|---|---|
| 00 | fim; volta ao ponto de laço, se houver |
| 01-7F, nota | duração em quadros e nota (4 bits oitava, 4 bits nota) |
| 80-EF | pausa de `n - 80h` quadros |

| Comando | Parâmetros | Efeito |
|---|---|---|
| F0 | 1 | instrumento (FM), envelope (PSG) ou amostra (DAC) |
| F1 | 1 | volume |
| F2 | 3 | desafinação |
| F3 | 1 | solta a nota N quadros antes |
| F4 | variável | vibrato |
| F5 / F6 | 2 / 4 | começo e fim de repetição |
| F7 | 4 | canal 3 com afinação por operador (FM); modo do ruído, 1 byte (PSG) |
| F8 | 1 ou 2 | panorama (FM); valores 4 ou mais giram ou sorteiam o lado e levam mais 1 byte. Frequência do ruído (PSG) |
| FA | 2 | escreve num registrador (FM); envelope manual, 6 bytes (PSG) |
| FB | 1 | soma ao volume |
| FC | 3 | LFO do YM2612 |
| FD | 0 | liga com a próxima nota |
| FE | 2 | sai da repetição na última volta |
| FF | variável | extras: reverberação |

O panorama automático é a novidade: ele ajuda no som "embaralhado" das músicas deste jogo.

## Instrumento FM (25 bytes)

DT/MUL, TL, KS/AR, AM/DR, SR e SL/RR para os quatro operadores, na ordem 1, 3, 2, 4, e o último byte com realimentação e algoritmo.

## Amostras

Seis bancos de 32 KB a partir de `0x1D0000`; no começo de cada um, 16 entradas de 4 bytes (endereço na janela `8000h` e tamanho). O ID 2xy é o banco x, entrada y.

O formato é DPCM de 4 bits com **tabela fixa**, guardada no programa do Z80: `0 +1 +2 +6 +12 +24 +48 +96 −96 −48 −24 −12 −6 −2 −1` para os valores 1 a 15. O valor 0 repete o último passo três vezes.

O Z80 usa corrotinas: `0x54B` executa um passo da amostra e volta, e é chamado também no meio da cópia de registros ao YM2612. Assim a voz não engasga quando a música muda muitos registros. A taxa resulta desse laço; medi cerca de 10,6 kHz.

## Exemplos

- `sfx/INDICE.txt`: cada som e quem pede.
- `sfx/dados/sfx_346.txt`: um efeito curto, comentado.
- `musicas/dados/`: as músicas, canal por canal.
- `python3 ler_rom.py ROM.bin amostra 240 saida.wav`
