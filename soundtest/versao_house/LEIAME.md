# Streets of Rage 1 – House Mix Sound Test (SNES)

ROM: `sor_house_soundtest.sfc` (LoROM, 1 MB, sem SRAM).

As 17 faixas do sound test de Streets of Rage 1, rearranjadas como piano house
italiano do fim dos anos 80 (o gênero do Black Box). Só o estilo é referência:
nenhuma melodia, letra ou gravação da banda foi usada.

## Controles

| Botão | Ação |
|---|---|
| START / A | sai da abertura; toca a faixa do cursor |
| Cima / Baixo | move o cursor |
| B | para |
| L / R | faixa anterior / próxima |
| SELECT | REPETE (laço sem fim) ou SEQUEN. (passa à próxima depois de um laço) |

## De onde vem cada coisa

| Parte | Origem |
|---|---|
| Melodia, contracanto, linha de baixo e harmonia | notas extraídas das músicas de Streets of Rage 1 (`dados/sor1_notas.pkl`) |
| Timbres e bateria | amostras BRR de `music/Takahashi Meijin no Daibouken-jima` (`amostras/`) |
| Batidas (palma, pratos, shaker, conga) | grades das músicas da mesma ROM, com bumbo 4x4 por cima |
| Riff de piano, forma (intro, groove, break) | escritos para este projeto (`ferramentas/compoe.py`) |
| Gráficos | `sor1/extraido` (título, cidade, fonte, personagens) |
| Driver de som, bibliotecas e ferramentas | PVSnesLib + SNESMOD, da pasta `lib` |

Canais: 1 bumbo, 2 palma/caixa/conga, 3 pratos, 4 baixo, 5 acorde de piano,
6 notas do piano, 7 melodia, 8 contracanto ou cordas. São os oito medidores da tela.

## Refazer

    make          # compila a ROM
    make dados    # refaz músicas, gráficos e tabelas (precisa de python3 com numpy e Pillow)

- `ferramentas/takahashi.py`: extrai as amostras da ROM do Takahashi
- `ferramentas/compoe.py`: arranjos; andamento, timbre, groove e riff de cada faixa ficam na tabela `MUS`
- `ferramentas/itmod.py`: grava os módulos Impulse Tracker (`musicas/*.it`, abrem no OpenMPT/Schism)
- `ferramentas/graficos.py`: converte os gráficos para o SNES
- `ferramentas/visual.py`: tabela que sincroniza medidores, dança e luzes com a música
- `src/main.c`: o programa

## Direitos

Músicas, gráficos e amostras pertencem aos seus donos (Sega, Hudson e o compositor
Yuzo Koshiro). O material é para estudo; não redistribua a ROM.
