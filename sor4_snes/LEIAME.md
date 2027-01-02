# Streets of Rage 4 para SNES (demake da campanha completa)

| Arquivo | O que é |
|---|---|
| `sor4_snes.sfc` | o jogo: ExHiROM FastROM de 8 MB, sem chip especial |
| `sor4_snes.msu` e `sor4_snes-1.pcm` | vídeo e som da abertura (pacote MSU-1, 43 MB) |

Os três arquivos ficam na mesma pasta e com o mesmo nome-base. Sem o `.msu`, ou num aparelho sem MSU-1, o jogo passa do logotipo SEGA e do texto de crédito direto para o título.

É um demake: o SoR4 é um jogo de PC em C#/MonoGame e não pode ser recompilado para um 65816 de 3,58 MHz. A lógica foi reescrita em C e assembly, e os dados (poses, caixas de golpe, danos, tempos, cenários, ondas, música) vêm dos arquivos do jogo em `../sor4/extraido/`.

## O que tem

- Abertura: logotipo SEGA do `sor3_snes`, texto "2027 - PORT BY FABIO AD", vídeo de abertura do SoR4 (51 s, 256x160, 30 quadros por segundo, som de CD) e tela-título. START pula.
- As 12 fases, em 39 cenas, com as ondas, arenas e reforços do original.
- Axel, Blaze, Cherry, Floyd e Adam, com combos, golpes carregados, blitz, especiais, golpe estrela, agarrões e armas.
- 76 inimigos e chefes de 25 famílias de desenho, até Mr. Y e Ms. Y.
- Objetos que quebram, comida, dinheiro, estrela, cano, faca e granada.
- Título com três níveis, seleção de personagem, pausa, CONTINUE, sound test com 50 músicas e final com as oito ilustrações dos créditos.
- Escolha de fase (STAGE 1 a 12), escondida: no título, cima, cima, baixo, baixo, esquerda, direita, esquerda, direita, B, A. Vale até desligar o console.
- Demonstração: depois de 20 segundos parado no título, a CPU joga por 20 segundos, cada vez com outro personagem e outra fase, e o jogo volta à tela SEGA. Qualquer botão volta ao título.
- Um ou dois jogadores ao mesmo tempo, escolhidos no título (1 PLAYER, 2 PLAYERS).

## Dois jogadores

- Cada um escolhe o seu lutador com o próprio controle. Os dois podem escolher o mesmo: o segundo usa a roupa alternativa do SoR4.
- Cada um tem sua vida, vidas, estrelas, pontos e contagem de golpes: o primeiro à esquerda do painel, o segundo à direita. O nome e a vida do inimigo ficam na quarta linha.
- Os golpes de um não acertam o outro.
- A câmera acompanha os dois e para quando um deles chega à borda da tela.
- Quem perde todas as vidas espera fora e volta no começo da fase seguinte. O CONTINUE só aparece quando os dois caem.
- Os dois controles pausam, e qualquer um aceita o CONTINUE. No título, quem escolhe é o primeiro.
- No máximo três inimigos ao mesmo tempo; com dois Floyd, que ocupam mais memória de vídeo, no máximo dois. Os demais da onda esperam a vez.
- Cada personagem usa duas das quatro vozes, mais o grito de derrota, para caber na memória do chip de som.

## Controles

| Botão | Ação |
|---|---|
| Y | ataque; segurar e soltar = golpe carregado; frente, frente + Y = blitz |
| B | pulo (Y no ar = voadora) |
| A | especial; com direção = especial ofensivo; no ar = especial aéreo |
| X | pegar ou arremessar arma (Y também pega) |
| L ou Y+B | golpe para trás |
| R | golpe estrela (gasta uma estrela) |
| encostar no inimigo | agarra; Y bate, direção contrária + Y arremessa, B passa para as costas; segurar a direção contrária solta. A Cherry monta nos ombros: Y bate (o sexto golpe arremessa) e B pula |
| START | pausa; START + SELECT na pausa volta ao título |

O especial gasta vida, mas a parte verde da barra volta se você acertar golpes antes de apanhar, como no original.

## Compilar

    make          # gera sor4_snes.sfc com a PVSnesLib de ../lib
    make dados    # refaz gráficos, sons, cenas e músicas a partir de ../sor4/extraido
    make abertura # refaz o logotipo e o pacote MSU-1 a partir de ../sor3_snes e ../../sor4_op

`make dados` precisa de Python 3 com numpy, scipy e Pillow; `make abertura`, também de gcc e ffmpeg. As músicas vêm de `../soundtest_sor4`; a fonte e as amostras de instrumentos, de `../soundtest_sor2`.

Da pasta `lib` vêm o compilador 816-tcc, o WLA-DX, o smconv, a inicialização do console e o driver de som SNESMOD.

## Pastas

- `src/nucleo.asm`: animação, movimento, lista de sprites, fila de DMA e interrupção vertical.
- `src/luta.c`: estados dos personagens, golpes, agarrões, projéteis e inteligência dos inimigos.
- `src/jogo.c`: laço da partida, interpretador dos roteiros, passagem de cenas e painel.
- `src/cena.c`, `src/telas.c`, `src/som.c`: cenário e câmera, telas e final, som.
- `ferramentas/`: conversores de dados. `personagens.py` e `inimigos.py` fazem os lutadores; `dois.py`, as roupas alternativas e os retratos do modo de dois jogadores; `cenas.py`, os cenários; `roteiros.py`, as ondas (a 1-1 está em `fase.py`); `trilha.py`, as músicas; `liga.py` distribui tudo na ROM.
- `ferramentas/robo.py` joga a campanha sozinho, para testar (`python3 ferramentas/robo.py 0`, ou `robo.py 0 5_2` para começar na cena 5-2). `teste.py` roda a ROM sem janela.
- `abertura/`: programa da abertura (`main.asm`), `ferramentas/credito.py`, que desenha o texto de crédito, e `ferramentas/junta.py`, que monta a ROM final.
- `musicas/`: módulos IT.

## Música

As 48 faixas do `../soundtest_sor4` estão na ROM, com as mesmas notas e timbres, e aparecem no sound test do jogo na ordem do disco; "Stage clear" e "Game over", no fim da lista, são peças curtas escritas para este demake. No jogo cada faixa divide os 58 KB de memória do chip de som com 15 efeitos e vozes (16 com dois jogadores); quando não cabe inteira, o laço fecha antes, num ponto em que a música se repete.

A música de cada cena está em `POR_CENA`, em `ferramentas/roteiros.py`. Na fase 1: THEY'RE BACK na rua, THE STREETS no Koobo, CHILL OR DON'T no esgoto e OVERFLOW na Diva. As do disco da expansão (Mr. X Nightmare) e IT'S EXTRA só tocam no sound test.

## Mapa da ROM

O programa, o som e as tabelas pequenas são ligados como LoROM (bancos até 32). Desenhos, mapas e cenas são postos direto na ROM por `junta.py`, nos endereços que `liga.py` escolhe. Os mapas, roteiros e fundos das cenas e as telas cheias são comprimidos (`ferramentas/c/lz.c`) e abertos na RAM, no banco `$7F`, ao entrar na cena. O programa da abertura fica no banco `$83`. Sobram 22 KB.

O `.msu` começa com `SOR4MSU1` e o número de quadros; a partir do byte 1024, cada quadro ocupa 22016 bytes (mapa, desenhos e 8 paletas).

## Diferenças e limites

- Com um jogador, no máximo quatro inimigos na tela ao mesmo tempo; os demais da onda esperam a vez.
- Ficaram de fora: os vídeos entre as fases, os diálogos, as armadilhas do cenário (choque, bola de demolição e parecidas), os robôs da última luta e as fases secretas dos fliperamas.
- Variantes de um inimigo (Kevin, Ruby, Condor...) usam os desenhos da família com outra paleta, vida e velocidade. As 15 cores são escolhidas olhando todas as variantes juntas (`paleta_junta`, em `poses.py`).
- Cada personagem tem 15 cores. Brilhos e transparências viraram tinta opaca.
- Nos testes com robôs, perdem-se uns 2% dos quadros com um jogador e uns 5% com dois (até 12% nas cenas mais cheias).
- Linhas com muitos personagens juntos podem perder pedaços deles, pelo limite de sprites por linha do console. Com quatro ou mais lutadores na tela, as sombras piscam, metade em cada quadro, para aliviar esse limite.
- Trocar de música (na entrada de alguns chefes, por exemplo) segura o jogo por cerca de um segundo.
- Testado no Mesen e nos núcleos snes9x e bsnes, com e sem o pacote MSU-1. Não foi testado em console real.

Trabalho acadêmico. Streets of Rage 4: SEGA, Dotemu, Lizardcube e Guard Crush Games.
