# Interpretador das telas (transições)

O programa principal é um laço de cinco instruções em `0x3DA` (`01_transicao_de_telas.asm`):

```
0x3DA  d0 = word($FB00)            ; modo
       a0 = long(0x400 + d0*2)     ; tabela de 38 rotinas
       jsr (a0)
       jsr 0x2202                  ; espera o VBlank
       bra 0x3DA
```

Trocar de tela é só escrever um número par em `$FB00`. Cada tela usa dois modos seguidos: o **N monta** (tiles, mapas, paletas, variáveis) e soma 2 em `$FB00`; o **N+2 anda** um quadro por chamada. É uma diferença em relação ao SOR2, que usava um bit de "já montado".

```mermaid
stateDiagram-v2
    SEGA --> Historia: 11 e 8
    Historia --> Abertura
    Abertura --> Titulo
    Titulo --> Carta: ninguem aperta START
    Carta --> Demonstracao
    Demonstracao --> Perfis
    Perfis --> Ranking
    Ranking --> SEGA
    Titulo --> Menu: START
    Menu --> Opcoes
    Opcoes --> Menu
    Menu --> Selecao
    Selecao --> Terminal: partida normal
    Selecao --> Battle: BATTLE
    Terminal --> Round
    Round --> Cena
    Cena --> ProximaCena: saida da cena
    ProximaCena --> Cena: mesma fase
    ProximaCena --> Bonus: ultima cena
    Bonus --> Historia
    Historia --> ProximaCena: conta a fase
    ProximaCena --> Round: fase nova
    Cena --> Ranking: GAME OVER
    Battle --> Resultado
```

| Modos | Tela | Rotinas | Pasta em `telas/` |
|---|---|---|---|
| 00, 02 | SEGA | 31F8, 3180 | 01_sega |
| 04, 06 | abertura | 13536, 13592 | 03_abertura |
| 08, 0A | título | 13536, 13C32 | 04_titulo |
| 0C, 0E | jogo: monta a cena, joga | 3346, 34D2 | `fases/` |
| 10, 12 | seleção de cena (escondida) | 44FD0, 4546E | 19_selecao_de_cena |
| 14, 16 | seleção de personagem | 48030, 484F8 | 11_* |
| 18, 1A | menu | 14AC4, 14BEE | 09_menu |
| 1C, 1E | opções | 760, 914 | 10_opcoes |
| 20, 22 | escolhe a próxima cena | 3810 | (sem imagem) |
| 24, 26 | histórias e finais | 456BA, 4597C | 02 e 15_historias |
| 28, 2A | ROUND N | 5580, 5558 | 13_inicio_de_round |
| 2C, 2E | bônus | 5CAC, 5E96 | 14_bonus_de_fim_de_fase |
| 30, 32 | battle | 3F2C, 4086 | 17_battle |
| 34, 36 | ranking | 180C, 1B8E | 08_ranking |
| 38 | terminal | 4A340 | 12_terminal |
| 3A | carta | 4A570 | 05_carta_e_recortes |
| 3C, 3E | epílogos | 4A754, 4A912 | 20 e 21 |
| 40, 42 | resultado do battle | 7A0A, 7CE2 | 18 |
| 44, 46 | perfis | 4AE3C, 4AFC0 | 07_perfis |
| 48, 4A | demonstração | 4B324, 4B514 | 06_demonstracao |

O roteiro de cada tela (entrada, saída, duração medida, tiles, sons) está em `telas/<tela>/script/script.txt`.

## Próxima cena (`0x3810`)

1. `0x384E` guarda a última cena de cada fase: 1, 1, 1, 1, 6, 6, 3, 2 (contando de zero).
2. Ainda não era a última: soma 1 em `$FB02` e volta ao modo 0C.
3. Era a última: vai para o bônus (2C) e escolhe a história em `$FF88EC` pela tabela `0x383E`; liga o bit 7 de `$FB09`.
4. Na volta, com esse bit ligado, soma 1 em `$FB04` (fase) e vai para ROUND N (28).
5. Se a fase nova é a 7 (valor 6) e `$FF88F1` vale 0 (o general não foi salvo), **pula** direto para a 8. `0x35430` liga essa variável quando o general é salvo e `0x354D6` a zera quando não é. É aqui que o jogo se divide.

## Fases com caminhos

- **Fase 5** (`0x3906`): `$FB08` escolhe uma de cinco listas de cenas: `0 4 3 6 7` (caminhos 0 e 1), `0 1 2 3 6 7` (2), `0 2 3 6 7` (3) e `0 5 3 6 7` (4). O programa procura a cena atual na lista e pega a seguinte.
- **Fase 6** (`0x3924`): `$FF88E3` é o número da porta; a tabela diz a cena (portas 1 a 8: cenas 1, 5, 6, 2, 5, 4, 6, 3). Ao sair da sala volta para a cena 0. Com o valor 9 vai para a cena 7.

## Saídas dentro da cena (`0x392E`)

A tabela `0x3976` (fase → cena) aponta uma rotina para cada cena que tem porta, elevador ou escolha. Ela roda a cada quadro enquanto houver jogador vivo e confere posição e botão, por exemplo (`0x39E2`): jogador a menos de 16 pontos do X da porta, Y < 168 e direcional para cima.

Quem decide o caminho: `0x3BF2` grava em `$FB08` a porta escolhida na fase 5, e `0x3A64` grava em `$FF88E3` a porta da fase 6 (os dois trechos estão em `01_transicao_de_telas.asm`).
