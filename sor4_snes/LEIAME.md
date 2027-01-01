# Streets of Rage 4 para SNES (demake da fase 1-1)

`sor4_snes.sfc`: LoROM FastROM de 4 MB, sem chip especial. Abre em qualquer emulador de SNES (testado nos núcleos snes9x e bsnes).

É um demake: o SoR4 é um jogo de PC em C#/MonoGame e não pode ser recompilado para um 65816 de 3,58 MHz. A lógica foi reescrita em C e assembly, e os dados (poses, caixas de golpe, danos, tempos, ondas, música) vêm dos arquivos do jogo em `../sor4/extraido/`.

## O que tem

- Axel, Blaze, Cherry, Floyd e Adam, com combos, golpes carregados, blitz, especiais, golpe estrela, agarrões e armas.
- A rua da fase 1-1 inteira, com 8 ondas: Galsia, B.T., Donovan, Y.Signal, G.Signal e o chefe Koobo.
- Objetos que quebram, comida, dinheiro, estrela, cano e faca.
- Título, três níveis, seleção de personagem, pausa, sound test com 12 músicas, vitória e fim de jogo.
- Um jogador.

## Controles

| Botão | Ação |
|---|---|
| Y | ataque; segurar e soltar = golpe carregado; frente, frente + Y = blitz |
| B | pulo (Y no ar = voadora) |
| A | especial; com direção = especial ofensivo; no ar = especial aéreo |
| X | pegar ou arremessar arma (Y também pega) |
| L ou Y+B | golpe para trás |
| R | golpe estrela (gasta uma estrela) |
| encostar no inimigo | agarra; Y bate, direção contrária + Y arremessa |
| START | pausa; START + SELECT na pausa volta ao título |

O especial gasta vida, mas a parte verde da barra volta se você acertar golpes antes de apanhar, como no original.

## Compilar

    make          # gera sor4_snes.sfc com a PVSnesLib de ../lib
    make dados    # refaz gráficos, sons e músicas a partir de ../sor4/extraido (uns 5 min)

`make dados` precisa de Python 3 com numpy, scipy e Pillow. A fonte e as amostras de instrumentos vêm de `../soundtest_sor2`.

Da pasta `lib` vêm o compilador 816-tcc, o WLA-DX, o smconv, a inicialização do console e o driver de som SNESMOD.

## Pastas

- `src/nucleo.asm`: animação, movimento, lista de sprites, fila de DMA e interrupção vertical.
- `src/luta.c`: estados dos personagens, golpes, agarrões e inteligência dos inimigos.
- `src/jogo.c`: laço da partida, roteiro das ondas e painel.
- `src/cena.c`, `src/telas.c`, `src/som.c`: cenário e câmera, telas, som.
- `ferramentas/`: conversores de dados. `teste.py` roda a ROM sem janela e `robo.py` joga a fase sozinho (`python3 ferramentas/robo.py 0`).
- `musicas/`: módulos IT gerados dos `.mid`.

## Música

Mesma técnica do sound test dos projetos anteriores: amostras do Takahashi Meijin, módulos IT gravados por `ferramentas/itmod.py` e SNESMOD. Os `.mid` são transcrição automática das gravações, porque o SoR4 não traz partitura. `musica.py` compara compassos parecidos e fica com as notas que se repetem. Melodia e harmonia são reconhecíveis, mas há notas diferentes do original. "Stage clear" e "game over" são peças curtas escritas para este demake.

## Limites

- No máximo quatro inimigos na tela (o original põe mais).
- Cada personagem tem 15 cores. Brilhos e transparências viraram tinta opaca.
- Com a tela cheia, alguns quadros se perdem (entre 1% e 2% numa partida completa).
- Linhas com muitos personagens juntos podem piscar, pelo limite de sprites por linha do console.
- Trocar de música carrega amostras e segura o jogo por um instante.
- Não foi testado em console real.

Trabalho acadêmico. Streets of Rage 4: SEGA, Dotemu, Lizardcube e Guard Crush Games.
