# Streets of Rage 2 no SNES (recompilação do código do Mega Drive)

`sor2.sfc` é o jogo inteiro recompilado para o SNES: 4 MB, cartucho com chip SA-1.
O código do 68000 da ROM original (7.095 blocos) foi traduzido automaticamente para o 65816.
Não é emulação nem um jogo refeito: a lógica, a IA, as fases e os gráficos são os do original.

## Controles

| SNES | Função |
|---|---|
| Direcional | andar |
| Y | golpe |
| B | pulo |
| A ou X | especial |
| START | começar / pausar |

Dois jogadores: controles 1 e 2.

## O que veio da pasta `lib`

- `wla-65816` e `wlalink` (devkitsnes): montagem da ROM.
- `smconv` e `snesbrr`: conversão das músicas e dos efeitos.
- SNESMOD (PVSnesLib): tocador de som, adaptado em `src/snesmod.asm` e `src/sm_spc.asm`.

O tradutor (`ferramentas/`) e a camada de vídeo (`src/`) foram escritos para este projeto. As funções em C da
PVSnesLib não servem para isto: o programa já existe em código de máquina do 68000.

## Músicas

As 26 do sound test do SoR2, mais 105 efeitos e vozes, com os timbres do próprio jogo (`musica/`):

- Instrumentos FM: gravados de um YM2612 emulado com os parâmetros do cartucho (`ym.py`); bumbo e caixa vêm do canal de bateria original.
  `amostrador.py` escolhe, para cada um, a amostra que mais se aproxima do original dentro da memória de som.
- O Mega Drive toca até 9 canais e o SNES tem 8 vozes, duas emprestadas aos efeitos. Notas do mesmo timbre que tocam juntas viram uma
  voz só, com uma amostra que já traz o acorde. Perde-se menos de 2% da música (0% a 0,6% na maioria).
- As músicas ocupam uns 850 KB, repartidos pelos vãos do cartucho (`ferramentas/musicas.py`).
- `src/snesmod.asm` tem uma correção: o SNESMOD original carrega amostras erradas quando há mais de 256 no cartucho.

Para refazer (os canais isolados saem de `extrai_quadros.py`, 1,8 GB):

    python3 musica/musica.py -m CANAIS; python3 musica/pesos.py CANAIS; python3 musica/musica.py -a CANAIS   # medidas e amostras (cerca de 1h30)
    python3 musica/musica.py                  # grava musica/it/*.it
    make som && python3 musica/orcamento.py obj/smconv.txt   # se o orçamento mudar, repita os dois últimos passos

STAGE CLEAR e GAME OVER tocam uma vez, como no original.

## Como compilar

Na pasta `sor2_snes`, com `../lib`, `../sor2/game` e `../soundtest_sor2` no lugar:

    ./monta.sh      # monta sor2.sfc a partir de gerado/ e src/
    make gera       # refaz gerado/ a partir da ROM original e das músicas; depois rode ./monta.sh

## O que foi testado (em emulador)

- 63 cenas das 8 fases, 60 s cada, com os 4 personagens e 1 ou 2 jogadores: nenhuma trava.
- As 8 fases por alguns minutos cada com entradas aleatórias; a última até derrotar o Mr. X e chegar aos créditos.
- Telas comparadas lado a lado com o original: abertura, título, menu, opções, seleção, fases, pausa,
  TIME OVER, GAME OVER, CONTINUE, ranking, STAGE CLEAR, duelo e final.
- Dano dos golpes comparado com o original: agarrão, joelhadas e combo dos 4 personagens (`_testes/agarrao.py`) e golpes dos inimigos
  nas 63 cenas (`_testes/danos.py`).
- Música das 8 fases comparada com o áudio do original: todas certas. `_testes/juiz.py` mede a diferença de cada música, faixa a faixa.
- snes9x em tudo; bsnes em partida, título, menu, seleção e fase 1.

Os testes estão em `_testes/` (usam caminhos deste computador).

## Diferenças para o original

- A tela de título traz a linha "© 2027 PORT BY FABIO AD" (o texto está em `ferramentas/remendos.py`; para mudar, `make gera && ./monta.sh`).
- A tela do SNES tem 256 pontos de largura, contra 320 do Mega Drive: aparecem 32 pontos a menos de cada lado.
  A câmera acompanha o jogador, e o painel e algumas telas foram reorganizados para caber.
- Velocidade: em média 93% com 1 jogador e 85% com 2; há quedas maiores em cenas cheias.
- O jogo para por cerca de 1 s ao trocar de música (envio das amostras ao chip de som).
- O volume geral é um pouco menor, os agudos mais altos são mais fracos e alguns efeitos têm o final cortado.
- "PRESS2UP START" fica sem um dos espaços, por falta de largura.
- Não foi testado em console real. Precisa de cartucho com SA-1, 4 MB de ROM e 256 KB de RAM.

Uso acadêmico. Jogo, gráficos e músicas pertencem à SEGA; não distribua a ROM.
