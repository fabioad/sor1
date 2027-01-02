# Streets of Rage 4 para Mega Drive / Genesis (demake da campanha completa)

`sor4_md.bin` é o jogo: ROM de 8 MB com o mapeador do Super Street Fighter II, feita com a SGDK 2.11. É o port do `sor4_snes` para o Mega Drive, com a mesma lógica e os mesmos dados do SoR4, e música FM no estilo de Yuzo Koshiro.

## O que tem

- Abertura: SEGA, texto de crédito e 13 ilustrações ao som de MAIN THEME. START pula. Aqui não há vídeo: o do SNES depende do MSU-1.
- As 12 fases, em 39 cenas, em 320x224.
- Axel, Blaze, Cherry, Floyd e Adam, com os mesmos golpes, armas, agarrões e estrelas.
- Um ou dois jogadores ao mesmo tempo.
- Título com três níveis, pausa, CONTINUE, sound test com as 50 músicas e final com as oito ilustrações dos créditos.
- Escolha de fase, escondida: no título, cima, cima, baixo, baixo, esquerda, direita, esquerda, direita, B, A.
- Demonstração: depois de 20 segundos parado no título, a CPU joga por 20 segundos, cada vez com outro personagem.

## Controles

| 6 botões | 3 botões | Ação |
|---|---|---|
| B | B | ataque; segurar e soltar = golpe carregado; frente, frente + B = blitz |
| C | C | pulo (B no ar = voadora) |
| A | A | especial; com direção = ofensivo; no ar = aéreo |
| X | A+C | pegar ou arremessar arma |
| Y | B+C | golpe para trás |
| Z | A+B | golpe estrela |
| START | START | pausa; na pausa, A + START volta ao título |

No sound test: cima, baixo e A para a música; esquerda, direita e B para os efeitos; START troca a voz; C volta.

## Som

A música não é gravação: o console toca as notas em tempo real.

| Canal | Uso |
|---|---|
| FM1 | baixo |
| FM2 | melodia, com vibrato atrasado |
| FM3 a FM5 | acordes à esquerda, à direita e no centro, levemente desafinados entre si |
| PSG1 | eco atrasado da melodia |
| PSG2 e PSG3 | notas a mais dos acordes |
| ruído do PSG | pratos |
| FM6 (digital) | bateria, golpes e vozes, três sons ao mesmo tempo |

- Os timbres FM e o bumbo e a caixa digitais são os do Streets of Rage 2. Tons, palmas e conga também saem dos timbres de percussão dele. Cada música usa os que mais se parecem com a gravação do SoR4.
- As notas das 48 músicas vêm das transcrições de `../soundtest_sor4`. STAGE CLEAR e GAME OVER são as vinhetas originais do Koshiro no SoR2, nota por nota.
- O 68000 faz a sequência (`src/som.c`) e o Z80 mistura a parte digital a 13,3 kHz (`ferramentas/z80_md.py`).

## Compilar

    SGDK=/caminho/sem/espacos make         # gera sor4_md.bin
    make dados                             # antes, se mudar os dados

O `make` só precisa da SGDK 2.11 e de Python 3: os dados prontos estão em `dados/`. A ROM fica fora do git.

O `make dados` junta tudo de novo a partir de `../sor4_snes` (com os dados dele já gerados), `../soundtest_sor4`, `../soundtest_sor2`, `../sor2/extraido` e `../sor4/extraido`. Precisa de numpy, scipy, Pillow e gcc. Num clone novo, rode antes `ferramentas/cenas.py`, `ferramentas/lutadores.py` e `ferramentas/telas_md.py`, nessa ordem.

## Testes

    python3 ferramentas/robo.py [personagem 0-4] [cena, ex. 5_2] [imortal 0/1]

O robô joga a campanha no Genesis Plus GX e mostra os quadros perdidos por cena.

## Limites

- Ainda não foi testado num console de verdade. Precisa de um cartucho que aceite ROM de 8 MB com o mapeador SSF2.
- A dois jogadores, com a tela cheia, a velocidade cai em alguns momentos.
- No máximo três inimigos ao mesmo tempo com dois jogadores e quatro com um.
- Num console europeu (50 Hz) a música mantém o andamento, mas o jogo fica mais lento.

Trabalho acadêmico. Arte e música (c) Dotemu, Lizardcube, Guard Crush e SEGA.
