# Streets of Rage 1 – Sound Test (SNES)

ROM: `sor_soundtest.sfc` (LoROM, 1 MB, sem SRAM). Prévias em `previas/*.mp3`.

As 17 faixas do sound test de Streets of Rage 1, transcritas nota a nota para o SNES e
tocadas com as amostras de Takahashi Meijin no Daibouken-jima. Nada foi rearranjado:
andamento, forma, laço, bateria, baixo e vozes são os do cartucho de Mega Drive.
O remix piano house anterior está guardado em `versao_house/`.

## Controles

| Botão | Ação |
|---|---|
| START / A | sai da abertura; toca a faixa do cursor |
| Cima / Baixo | move o cursor |
| B | para |
| L / R | faixa anterior / próxima |
| SELECT | REPETE (laço sem fim) ou SEQUEN. (passa à próxima depois de um laço) |

## Como a transcrição foi feita

- **Tempo**: 1 tique do SNESMOD = 1 quadro do Mega Drive (16,625 ms contra 16,69 ms), então suingue
  e tercinas caem no lugar certo. A música fica 0,4% mais rápida.
- **Notas**: ataque, duração, altura quadro a quadro e volume vêm do driver original
  (`dados/sor1_quadros.pkl`). Deslizes, vibratos e notas ligadas viram efeitos do módulo.
- **Volume e envoltória**: medidos no original, com cada canal isolado no emulador (`dados/medidas.pkl`).
- **Timbre**: para cada instrumento FM/PSG/DAC foi escolhida a amostra de espectro mais parecido.
- **Canais**: o Mega Drive usa até 9 vozes e o SNES tem 8. As notas são distribuídas por prioridade;
  no pior caso perde-se 1,3% da energia (quase sempre ecos em PSG e chimbal).
- TITLE, GAME OVER, NAME ENTRY, ROUND CLEAR e GOOD ENDING não têm laço no original:
  aqui recomeçam depois de uma pausa.

## Medidores

BT bateria, BX baixo, HH pratos, PC percussão, PN piano, MT metal, OR órgão, SQ onda quadrada,
GT guitarra, CD cordas. O rótulo mostra o instrumento que mais toca em cada canal da faixa.

## Refazer

    make          # compila a ROM
    make dados    # refaz músicas, gráficos e tabelas (python3 com numpy, scipy e Pillow)

- `ferramentas/fiel.py`: transcrição; `timbre`, `TROCA` e `PERC` definem os instrumentos
- `ferramentas/extrai_notas.py`: gerou `sor1_quadros.pkl` (depende de scripts da extração que não estão aqui)
- `ferramentas/takahashi.py`: extrai as amostras da ROM do Takahashi
- `ferramentas/itmod.py`: grava os módulos Impulse Tracker (`musicas/*.it`)
- `ferramentas/graficos.py`: converte os gráficos para o SNES
- `ferramentas/visual.py`: tabela que sincroniza medidores, dança e luzes com a música
- `src/main.c`: o programa. Driver de som e bibliotecas: PVSnesLib + SNESMOD, da pasta `lib`

## Direitos

Músicas, gráficos e amostras pertencem aos seus donos (Sega, Hudson e o compositor
Yuzo Koshiro). O material é para estudo; não redistribua a ROM.
