# Interpretador das ondas de inimigos

`0x49656` prepara a cena e `0x498FC` roda a cada quadro.

```
0x22A800 + fase*2 : word relativa -> lista de longs, um por cena -> cabecalho
cabecalho:  long ondas | long inimigos iniciais | long fila de objetos | long objetos
            word (sem uso no leitor)
            (long tiles, long comando VDP) ...  FFFF
            long paleta  ou  FFFF
ondas:      long, long, ... FFFF         (uma lista por parada da camera)
onda:       word quantidade, itens
```

A cena 0 da fase 6 é a exceção: tem quatro cabeçalhos seguidos, um por área, lidos por `0x4A06C`.

## Item: 26 bytes

| Byte | Campo |
|---|---|
| 0-1, 2-3 | X e Y |
| 4 | avisos do objeto |
| 5 | tipo ÷ 2 |
| 6 | nome mostrado na barra (tabela `0x420C`) |
| 7 | dificuldade mínima: 1 EASY, 2 NORMAL, 3 HARD, 4 VERY HARD |
| 8 | bit 0: só com dois jogadores |
| 9 | bits 0-3: nível da IA |
| 10 | bit 0: virado para a esquerda |
| 11 | estado inicial (a "IA" das listas) |
| 12-13 | espera em quadros antes de entrar |
| 14-17 | deslocamento inicial em X e Y |
| 18 | barras de vida extras |
| 19 | energia (52 = uma barra) |
| 20-21 | pontos |
| 22-23 | tile base e paleta |
| 24 | sinais: bit 0 X conta a partir da câmera; bit 1 entra logo; bit 2 espera restarem N inimigos; bit 7 vaga de chefe |
| 25 | N do sinal 2 |

## Como o item é lido (`0x499C6`)

1. desconta a espera;
2. se é "só com dois jogadores" e há um só vivo, pula o item;
3. se a dificuldade mínima é maior que `$FB14` ÷ 2, pula o item;
4. testa o sinal: posição (a câmera chegou perto do X), quantidade de inimigos vivos ou nada;
5. procura vaga entre os seis inimigos (`$E100`) e copia os campos.

A lista é lida em ordem: um item que espera segura todos os seguintes.

## Comandos no lugar de um item

| Word | Parâmetros | Efeito |
|---|---|---|
| FFFB | word | chama uma das 10 rotinas de `0x49CBE` (condições especiais: gás, porta, elevador) |
| FFFC | long | carrega paleta quando não resta inimigo |
| FFFD | 3 words | quando restam N inimigos, troca os tiles (`0x49BE8`) |
| FFFE | | fim da onda: sem inimigos vivos, libera a câmera |

O FFFD explica como cabem tantos inimigos diferentes: a arte do próximo grupo é trocada no meio da cena, quando o grupo anterior já saiu.

## O que a dificuldade muda

- **Quantidade**: pela dificuldade mínima.
- **Energia** (`0x49DDE`): 4 pontos a menos em EASY, 4 a mais em HARD, 8 a mais em VERY HARD; nunca abaixo de 4. O Break muda só 1 por degrau.
- **Nível da IA** (`$DF`): nível do item −1, 0, +1 ou +2.
- Com dois jogadores a energia **não** muda: o código conta os jogadores (`0x49DF0`) e zera o resultado logo depois (`0x49DFA`).

As listas completas estão em `ia/ondas/faseN.txt` e em `fases/faseN/script/inimigos.txt`; `fases/faseN/posicoes/` mostra tudo sobre o mapa. No terminal: `python3 ler_rom.py ROM.bin inimigos 1 0`.
