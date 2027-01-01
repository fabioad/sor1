# Streets of Rage 2 – Sound Test (SNES)

ROM: `sor2_soundtest.sfc` (LoROM, 1 MB, sem SRAM). Prévias em `previas/*.mp3` e `previas/telas.png`.

As 26 músicas de Streets of Rage 2, transcritas nota a nota para o SNES e tocadas com as amostras
de Takahashi Meijin no Daibouken-jima. Andamento, forma, laço, bateria, baixo e vozes são os do
cartucho de Mega Drive; só o bumbo e o baixo receberam um pouco mais de volume.

## Controles

| Botão | Ação |
|---|---|
| START / A | sai da abertura; toca a faixa do cursor |
| Cima / Baixo | move o cursor (a lista rola) |
| B | para |
| L / R | faixa anterior / próxima |
| SELECT | REPETE (laço sem fim) ou SEQUEN. (passa à próxima depois de um laço) |

## Faixas

A ordem é a do jogo. Entre parênteses, o número da música na ROM original.

1 OPENING (0A), 2 SELECT (18), 3 ROUND 1 (00), 4 ROUND 1 BAR (03), 5 ROUND 2 (07), 6 SUB BOSS 2 (17),
7 ROUND 3 (0F), 8 ROUND 3 SHIP (14), 9 SUB BOSS 3 (16), 10 ROUND 4 (11), 11 ROUND 4 B (08), 12 ROUND 5 (06),
13 ROUND 6 (0D), 14 ROUND 6 B (05), 15 ROUND 7 (1A), 16 ROUND 7 B (15), 17 BOSS (12), 18 BOSS B (02),
19 SHIVA (0E), 20 MR. X (13), 21 STAGE CLEAR (0B), 22 CREDITS (1B), 23 GAME OVER (19), 24 UNUSED 1 (01),
25 UNUSED 2 (09), 26 BAR SLOW (04).

## Como a transcrição foi feita

- **Tempo**: 1 tique do SNESMOD = 1 quadro do Mega Drive (16,625 ms contra 16,69 ms). A música fica
  cerca de 0,4% mais rápida.
- **Notas**: ataque, duração, altura quadro a quadro e volume vêm do driver original
  (`dados/sor2_quadros.pkl`). Deslizes, vibratos e notas ligadas viram efeitos do módulo.
- **Volume e envoltória**: medidos no original, com cada canal isolado no emulador (`dados/medidas.pkl`).
- **Timbre**: para cada um dos 73 instrumentos FM foi escolhida, entre as amostras pequenas, uma de espectro
  parecido (`ferramentas/timbres.py`). Cordas e solos longos do Takahashi ficaram de fora: não cabem na
  memória de som ou atacam devagar demais.
- **Amostras derivadas**: "quinta" de guitarra (a amostra somada a ela mesma, transposta), bumbo+caixa
  (o jogo tem os dois num som só) e um trecho do prato para o chimbal aberto.
- **Canais**: o Mega Drive usa até 9 vozes e o SNES tem 8. As notas são distribuídas por prioridade.
  Perde-se em geral de 0 a 3% da energia; o pior caso é ROUND 1 BAR, com 4,9%.
- STAGE CLEAR e GAME OVER não têm laço no original: aqui recomeçam depois de uma pausa.

## Medidores

BT bateria, BX baixo, HH pratos, PC percussão, PN piano, MT metal, OR órgão, SQ onda quadrada,
GT guitarra, FL flauta. O rótulo mostra o instrumento que mais toca em cada canal da faixa.

## Refazer

    make          # compila a ROM
    make dados    # refaz músicas, gráficos e tabelas (python3 com numpy, scipy e Pillow)

`make dados` lê os gráficos de `../sor2/extraido/`.

- `ferramentas/extrai_quadros.py`: lê o driver original num emulador e grava `sor2_quadros.pkl`
- `ferramentas/timbres.py`: instrumento do Mega Drive -> amostra do Takahashi
- `ferramentas/fiel.py`: transcrição (`GAN` ajusta bumbo e baixo; `PERC` define a bateria)
- `ferramentas/takahashi.py`: extrai as amostras da ROM do Takahashi
- `ferramentas/itmod.py`: grava os módulos Impulse Tracker (`musicas/*.it`)
- `ferramentas/graficos.py`: converte os gráficos para o SNES
- `ferramentas/visual.py`: tabela que sincroniza medidores, dança e luzes com a música
- `src/main.c`: o programa. Driver de som e bibliotecas: PVSnesLib + SNESMOD, da pasta `lib`.
  Se o número de bancos em `soundbank.asm` mudar, ajuste a lista de `SOUNDBANK__n`.

## Conferência

Testada no snes9x, não em console real: as 26 faixas foram gravadas inteiras e comparadas com o original.

## Direitos

Músicas, gráficos e amostras pertencem aos seus donos (Sega, Hudson e os compositores
Yuzo Koshiro e Motohiro Kawashima). O material é para estudo; não redistribua a ROM.
