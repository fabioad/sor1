# Interpretador de som

A ROM traz a assinatura em `0x40010`: **MUSIC DRIVER mucom-MD Ver 0.85, Programmed by T.Maruyama (M.N.M Software)**. É da família do MUCOM88, dos computadores PC-88.

| Parte | Onde roda | Função |
|---|---|---|
| `disasm/asm/35_driver_de_som.asm` | 68000 | lê as sequências e programa o YM2612 e o SN76489 |
| `disasm/asm/36_driver_z80.asm` | Z80 | toca as amostras no DAC |

O jogo só usa quatro entradas: `0x4000C` inicia, `0x40008` pede um som (`d0` = ID), e `0x40000` (música) e `0x40004` (efeitos) rodam uma vez por VBlank. Um passo do driver é um quadro de vídeo. Em console PAL o VBlank chama as duas uma vez a mais a cada 5 quadros, para manter o andamento.

## IDs

| ID | O que é |
|---|---|
| 0 / 1 / 2 | silêncio / encerra aos poucos / retoma |
| 1xx | música |
| 2xx | voz: amostra xx, tocada pelo Z80 |
| 4xx | efeito em um canal FM |
| 7xx | efeito no canal de ruído do PSG |

O byte baixo é o índice na tabela `0x429CE` (longs relativos à própria tabela); vozes usam a tabela das amostras.

## Cabeçalho (words com o byte baixo primeiro)

```
h+5   word  instrumentos, relativo a h+5
h+9   byte  prioridade
h+10  11 pares (inicio, volta), relativos a h+9:
      FM1 FM2 FM3 PSG1 PSG2 PSG3 - FM4 FM5 - DAC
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
| F8 | 1 | esquerda e direita (FM); frequência do ruído (PSG) |
| FA | 2 | escreve num registrador (FM); envelope manual, 6 bytes (PSG) |
| FB | 1 | soma ao volume |
| FC | 3 | LFO do YM2612 |
| FD | 0 | liga com a próxima nota |
| FE | 2 | sai da repetição na última volta |
| FF | variável | extras; FF F3 a F5 controlam a reverberação |

A contagem da repetição é gravada na RAM do canal. Compare com a tabela do primeiro jogo: os comandos são os mesmos.

## Instrumento FM (25 bytes)

DT/MUL, TL, KS/AR, AM/DR, SR e SL/RR para os quatro operadores, na ordem 1, 3, 2, 4, e o último byte com realimentação e algoritmo. É a ordem dos registradores 30h a 80h e B0h do chip.

## Amostras

O Z80 recebe o pedido em `1FFF`: 81h a 84h são as baterias (guardadas na RAM dele) e 8Ah + n a voz `200+n`, lida da ROM em bancos de 32 KB a partir de 0x60000.

O formato é DPCM de 4 bits. Os 16 primeiros bytes são a tabela de passos da amostra; cada meio byte soma um passo ao valor anterior. O passo 0 é um contador: o meio byte 0 repete o último passo aquele tanto de vezes, o que comprime trechos retos. O último byte da entrada é o atraso entre amostras: `taxa = 3579545 / (216 + 13 * atraso)`.

As batidas 200 a 204 são **a mesma gravação** com cinco atrasos: golpe fraco sai rápido e agudo, golpe forte lento e grave.

## Exemplos

- `sfx/INDICE.txt`: cada som, quem pede e em que golpe aparece.
- `sfx/dados/sfx_438.txt`: um efeito curto, comentado.
- `musicas/dados/`: as músicas, canal por canal.
