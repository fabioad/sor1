# Bare Knuckle III (Streets of Rage 3) no SNES (recompilação do código do Mega Drive)

`sor3.sfc` é o jogo inteiro recompilado para o SNES: 8 MB, cartucho com chip SA-1.
O código do 68000 da ROM original foi traduzido automaticamente para o 65816.
Não é emulação nem um jogo refeito: a lógica, a IA, as fases, os textos e os gráficos são os do original
(ROM japonesa com a tradução para o inglês da Twilight Translations).

A tela-título é a da versão americana, "Streets of Rage 3", e só ela: abertura, história, cores e dificuldade continuam as japonesas.
O logotipo foi estreitado de 279 para 240 pontos para caber na tela do SNES. Os dados estão em `ferramentas/titulo_usa.bin`
e entram por `ferramentas/titulo.py`.

Abaixo de "©1994 SEGA" há a linha "©2027 PORT BY FABIO AD" (o texto é `CREDITO`, em `ferramentas/titulo.py`;
para mudar, `sh gera_cod.sh` e `sh monta.sh`).

## Controles

| SNES | Mega Drive | Função |
|---|---|---|
| Direcional | Direcional | andar |
| Y | B | golpe |
| B | C | pulo |
| A | A | especial |
| X, L, R | X, Y, Z | botões extras do controle de 6 botões |
| Select | Mode | |
| START | START | começar / pausar |

Dois jogadores: controles 1 e 2.

## O que veio da pasta `lib`

- `wla-65816` e `wlalink` (devkitsnes): montagem da ROM.
- `smconv` e `snesbrr`: conversão das músicas e dos efeitos.
- SNESMOD (PVSnesLib): tocador de som, adaptado em `src/`.

O tradutor (`ferramentas/`) e a camada de vídeo (`src/`) vieram do port do SoR2 e foram adaptados. As funções em C da
PVSnesLib não servem para isto: o programa já existe em código de máquina do 68000.

## Músicas

São as 36 do jogo. Notas, volumes, andamento e deslizes são os que o driver do cartucho toca; o que mudou foi o som dos instrumentos e o eco dos solos agudos.

- **29 músicas com timbres novos**, feitos de amostras de *Takahashi Meijin no Daibouken-jima* e de *Turtles in Time*
  (`musica/timbres/`): baixos com sub-oitava e distorção, solos e cordas encorpados, pianos e metais no lugar do FM mais áspero,
  e bumbo e caixa montados em camadas, em três conjuntos. O brilho acompanha em parte o do FM original, para o efeito
  ácido (o filtro que abre e fecha) continuar.
- **Notas muito agudas amaciadas.** Solos que passam do dó 6 (e os bips de onda quadrada a partir do si bemol 5) tocam com a oitava
  de baixo na frente, filtro nos agudos, coro mais aberto e duas repetições em eco, que só entram em canal livre. Os ajustes são `AGUDO` e `FILTRO`
  em `musica/timbres.py`, e `BIPDE`, `bip()` e `ECO` em `musica/musica.py`.
- **7 faixas ficaram com o som FM**: as músicas 1C a 21 e 23 (ruídos e a cama da abertura).

`musica/timbres.py` escolhe e trata os timbres. As preferências estão em `GOSTO` e o tratamento em `TRATA`.
Para mudar: `python3 musica/timbres.py [ids]`, `python3 musica/musica.py [ids]`, `make som`, `sh monta.sh`.
Para voltar tudo ao som do Mega Drive: `TIMBRE=fm python3 musica/musica.py`, `make som`, `sh monta.sh`.

`_testes/juiz.py` compara volume e brilho de cada música com o original (`-n` corrige o brilho das que têm timbre novo).
Os 136 efeitos e vozes não mudaram (`_testes/efeitos.py`).

Para refazer as amostras FM é preciso gravar antes os canais isolados (`extrai_quadros.py`) e indicar a pasta em `CANAIS`.

## Como compilar

Na pasta `sor3_snes`, com `../lib` e `../sor3` no lugar:

    make gera       # refaz gerado/ a partir da ROM original, das músicas e dos efeitos (alguns minutos)
    sh monta.sh     # monta sor3.sfc a partir de gerado/ e src/

`sh gera_cod.sh` retraduz só o código do 68000.

## O que foi testado (em emulador)

- 37 cenas das 8 fases com comandos aleatórios, sem travar: uma rodada de 2,5 minutos por cena com 1 jogador e, na ROM final, uma de
  4 minutos com 2 jogadores. A versão anterior já tinha passado por 185 partidas.
- Os mapas de fundo conferidos casa por casa contra a memória de vídeo do original, em 35 cenas (`_testes/mapas.py`).
- Os desenhos (tiles) das 37 cenas comparados com os do original enquanto o jogador avança e os inimigos são apagados
  (`_testes/varre.py`; imagens com `_testes/corre.py`). Foi assim que apareceu o erro da fila de arte: arquivos com mais de 255 tiles
  carregados no meio da cena paravam no meio e estragavam inimigos, motos e cenário.
- As 29 músicas de timbre novo conferidas por medição: mesmas notas, mesma afinação e mesmo andamento de antes.
- Comparadas lado a lado com o original: abertura, título, menu, opções, seleção, terminal, cartas, fichas, placar, diálogos,
  as 14 histórias, os finais, os créditos, CONTINUE, GAME OVER e o modo BATTLE.
- Ninguém jogou do começo ao fim de uma vez: cada cena e cada final foi aberto separadamente.
- Mesen2 em 37 cenas com 1 jogador e em 12 com 2, e na seleção de personagens: velocidade e quadros "rasgados" (sprite com o
  desenho trocado antes da posição).
- snes9x em tudo; bsnes na abertura, título, menu, seleção, terminal e começo da fase 1.

Os testes estão em `_testes/` (usam emuladores instalados neste computador).

## Diferenças para o original

- A tela do SNES tem 256 pontos de largura, contra 320 do Mega Drive: aparecem 32 pontos a menos de cada lado. A câmera
  acompanha o jogador, e o painel, a seleção, os diálogos, as fichas e o placar foram reorganizados para caber.
- Com dois jogadores em lados opostos da tela, cada um pode ficar com meio corpo para fora.
- Na caixa de diálogo o retrato aparece só pela metade, para a frase caber inteira.
- Na carta da abertura, "has vanished" virou "vanished" para caber na linha.
- O SNES desenha até 128 objetos por tela e 32 por linha: em cenas muito cheias (o feixe de luz da demonstração, por exemplo) somem pedaços, inclusive letras do "PRESS START BUTTON" quando os lutadores estão na mesma altura.
- Velocidade do jogo: 99% do original em média. As quedas ficam em 3 cenas; a pior é a batalha final (89%), durante as falas.
- Telas por segundo, medidas no Mesen2 (que simula a disputa de memória do SA-1; o snes9x não simula e dá números maiores):
  58 a 60 na maioria das cenas. A danceteria da fase 2 fica entre 44 e 55 (36 a 46 com dois jogadores) e as cenas 1-2, 4-3, 5-7 e 7-2, entre 52 e 59.
  Quando a cena não cabe em 60, a imagem trava em 30 regulares, em vez de oscilar, e volta a 60 quando há folga: é o caso de 6-3,
  6-4, 6-5, 7-5 e, em parte, 8-4. A velocidade do jogo não muda com isso.
- O jogo para por cerca de 1 s ao trocar de música (envio das amostras ao chip de som).
- O volume geral é uns 2 a 3 dB menor, os agudos acima de 10 kHz são mais fracos e alguns efeitos longos têm o final cortado.
- O estágio da moto, que a Sega cortou mas deixou na ROM, trava ao ser forçado, igual ao original.
- A arte dos personagens fica na ROM já em planos do SNES (`arte.py`). O que a CPU lê direto (retratos do TOP 10 e do modo BATTLE,
  transformação do Yamato) usa uma cópia intacta noutro banco: `COPIAS` e `INTACTOS` em `ferramentas/remendos.py`.
- Diferença em relação ao cartucho: na fase 4, o golpe de energia do Yamato, atingido num momento raro, virava um "inimigo" com dados
  inválidos e podia congelar o jogo. No port, ele some.
- O resultado do modo BATTLE foi redesenhado para caber em 256 pontos: nomes, 1P/2P, falas e vitórias mais para dentro, VS e TOTAL
  entre os retratos (`ferramentas/batalha.py`).
- Não foi testado em console real. Precisa de cartucho com SA-1, 8 MB de ROM e 256 KB de RAM; antes de gravar,
  confira se o seu cartucho regravável aceita SA-1 com 8 MB.

Uso acadêmico. Jogo, gráficos e músicas pertencem à SEGA; não distribua a ROM.
