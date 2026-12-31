# Streets of Rage 1 no SNES (recompilação do código do Mega Drive)

`sor1.sfc` é o jogo inteiro recompilado para o SNES: 2 MB, HiROM + FastROM, sem chip
especial. O código do 68000 da ROM original foi traduzido bloco a bloco para o 65816 e
montado com as ferramentas da pasta `lib` (devkitsnes / PVSnesLib / SNESMOD).

As músicas são as do último sound test (`soundtest/musicas/*.it`, versão fiel ao original).
Abertura, GAME OVER, pontuação, fim de fase e final bom tocam uma vez só, como no jogo original:
`ferramentas/semlaco.py` tira o laço dessas cinco na hora de montar (os arquivos do sound test não mudam).

## Controles

| SNES | Função |
|---|---|
| Direcional | andar |
| Y | ataque |
| B | pulo |
| A ou X | especial (carro de polícia) |
| START | começar / pausar |

Dois jogadores: controles 1 e 2.

## Como compilar

Na pasta `sor1_snes`, com a pasta `lib` ao lado:

    make            # monta sor1.sfc a partir de gerado/ e src/
    make gera ROM=/caminho/sor1.bin RD=ferramentas/rd.json   # refaz gerado/ da ROM original

`make gera` usa a ROM original do Mega Drive, que não está nesta pasta, e as músicas de
`../soundtest/musicas/`.

## Como funciona

1. `ferramentas/m68k.py` e `analise.py` leem a ROM, seguem o código (inclusive as tabelas de
   salto) e descobrem, para cada bloco, que registradores e flags ainda vão ser usados.
2. `ferramentas/gera.py` e `emite.py` escrevem o 65816 equivalente em `gerado/codigo.asm`.
   A RAM do 68000 fica no banco `$7F`, na mesma ordem de bytes do original.
3. `ferramentas/hle.py` lista as rotinas trocadas por versões à mão: as que falam com o
   hardware (VDP, Z80, descompressores) e as mais pesadas (`ferramentas/rapido.py`).
4. `src/vdp.asm` recebe os comandos do VDP e os converte; `src/quadro.asm` monta o quadro
   e envia para a PPU no vblank; `src/som.asm` liga os pedidos de som ao SNESMOD.
5. `src/quente.asm` tem as rotinas mais usadas do jogo (laço dos objetos, colisão com o cenário,
   animação, ordenação) reescritas à mão; a lista `TROCA` em `gera.py` diz que blocos elas substituem.
6. PAUSE, TIME OVER, GAME OVER, ROUND e PRESS START BUTTON são sprites. Uma marca no bit 14 da
   posição Y diz ao port para prendê-los ao centro da tela em vez de seguir o recorte de 256 pontos.
7. A linha "PORT © 2027 FABIO AD" da tela título não existe no original. `ferramentas/titulo.py` tem o
   desenho dela e as alturas dos outros textos. Ela fica no fundo 3 do SNES, porque ali os sprites já estão
   no limite; a linha MUSIC também passa para lá quando termina de deslizar.
8. `ferramentas/dados.py` prepara as tabelas de conversão e os gráficos já descompactados.

| Bancos | Conteúdo |
|---|---|
| 0-3 | inicialização, biblioteca, efeitos de som residentes |
| 4 | tabelas e rotinas de apoio |
| 5-7 | código traduzido |
| 8-11 | músicas |
| 12-15 | demais efeitos de som |
| 16-23 | dados da ROM original |
| 24-27 | gráficos Nemesis descompactados |
| 28-31 | tabela de saltos |

## Limites

- **Velocidade.** O original roda a 30 passos por segundo. Em cenas cheias, o port fica em média
  entre 99% e 100% disso com um jogador (94% na fase 3, a praia) e, com dois, entre 88% e 100%
  (78% na fase 3). Quando atrasa, ele continua calculando todos os passos do jogo, mas deixa de
  desenhar até um a cada dois; se nem assim alcança, aparece como câmera lenta.
  `FOLGA` e `PULA1` em `src/defs.inc` regulam isso.
- **Tela.** O Mega Drive usa 320 pontos de largura e o SNES, 256. O jogo mostra os 256 do
  meio. O painel foi reorganizado para caber; o ranking e os créditos ficam cortados nas bordas.
  Na conversa com o Mr. X, com dois jogadores, a escolha do 2P aparece embaixo da do 1P
  (no original, à direita).
- **Abertura.** Os perfis usam um mapa de 128 colunas, o dobro do que o SNES tem; o port guarda o
  mapa em três páginas e escolhe a certa para cada faixa da tela (`repete_128`, `rolagem_128`).
  O título usa blocos de sprite regrupados (`src/titulo.inc`) para caber nos 128 do SNES.
  No total ela leva cerca de 90 s, contra 89 s no original.
- **Sprites.** O SNES desenha no máximo 32 sprites (272 pontos) por linha. Com muita gente na
  mesma altura, partes podem piscar ou sumir.
- **Som.** Há cerca de 1 segundo parado na troca de música, enquanto os dados vão para a
  memória de som. Alguns efeitos longos foram encurtados para caber.
- **Créditos.** Rolam a cerca de 2/3 da velocidade original.
- **Testes.** Tudo foi testado em emulador (snes9x), comparando com o original no
  Genesis Plus GX. Não foi testado em console. Se o jogo cair em um trecho de código não
  traduzido, ele para e grava o endereço em `ERRO`/`ERROA`/`ERROB` na RAM (ver `sor1.sym`).

## Uso

Trabalho de estudo. Código, gráficos, músicas e amostras pertencem aos donos originais
(Sega, Yuzo Koshiro e outros). Não redistribua a ROM.
