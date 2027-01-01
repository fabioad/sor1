# Streets of Rage 4 – Sound Test (SNES)

ROM: `sor4_soundtest.sfc` (LoROM, 2 MB, sem SRAM). Prévias em `previas/*.mp3` e `previas/telas.png`.

As 48 músicas de Streets of Rage 4 em arranjo para dançar, feitas a partir dos `.mid` da trilha e tocadas
com amostras de Turtles in Time e Takahashi Meijin no Daibouken-jima (pasta `../music`).

## Controles

| Botão | Ação |
|---|---|
| START / A | sai da abertura; toca a faixa do cursor |
| Cima / Baixo | move o cursor (a lista rola) |
| Esquerda / Direita | pula uma página da lista |
| B | para |
| L / R | faixa anterior / próxima |
| SELECT | REPETE (laço sem fim) ou SEQUEN. (passa à próxima depois de um laço) |

Medidores: BB bumbo, CX caixa, palma e conga, PR pratos e tom, BX baixo, SO solo, AC acordes, CD cordas, AR arpejo.

## O que vem do .mid e o que é arranjo

Os `.mid` são transcrição automática das gravações: têm notas erradas ou faltando. Por isso o arranjo não os toca ao pé da letra.

- **Do .mid**: acordes, altura do baixo em cada tempo, melodia, batidas extras, andamento de partida e ordem das partes.
- **Do arranjo**: bumbo em todos os tempos, caixa com palma, pratos no contratempo, baixo pulsante, acordes cortados,
  cordas que respiram com o bumbo, arpejo e a forma (entrada, blocos de 8 compassos, pausa com subida, volta). O laço volta ao primeiro bloco cheio.
- **Andamento**: as lentas foram aceleradas; as rápidas ficaram perto do original.

As faixas têm de 48 a 56 compassos: são versões condensadas, não a música inteira.

## Faixas

| Nº | Faixa | BPM original → aqui | Estilo |
|---|---|---|---|
| 1 | MAIN THEME | 92 → 118 | gingado |
| 2 | CHAR. SELECT | 126 → 130 | house |
| 3 | THEY'RE BACK | 125 → 129 | house |
| 4 | THE STREETS | 105 → 122 | gingado |
| 5 | CHILL OR DON'T | 148 → 146 | techno |
| 6 | OVERFLOW | 120 → 124 | house |
| 7 | CALL THE COPS | 106 → 122 | gingado |
| 8 | FUNKY HQ | 140 → 140 | techno |
| 9 | THE COMMISSIONE | 117 → 122 | house |
| 10 | THE STORM BOAT | 146 → 146 | techno |
| 11 | NORA | 119 → 123 | house |
| 12 | GHOST FAIR | 125 → 129 | house |
| 13 | ESTEL ROUND 1 | 140 → 140 | techno |
| 14 | UNDERGROUNDS | 110 → 123 | gingado |
| 15 | ON FIRE | 130 → 134 | house |
| 16 | BARBON | 104 → 121 | gingado |
| 17 | CHOW TIME | 144 → 144 | techno |
| 18 | DO JOE | 117 → 122 | house |
| 19 | SHIVA | 138 → 138 | techno |
| 20 | APHEX TRAIN | 170 → 168 | drum'n'bass |
| 21 | ESTEL ROUND 2 | 140 → 140 | techno |
| 22 | AN EXHIBITION | 123 → 127 | house |
| 23 | DOUBLE DIVAS | 90 → 117 | gingado |
| 24 | RISING UP | 130 → 134 | house |
| 25 | MAXIMUM | 124 → 128 | house |
| 26 | 25 YEARS AGO | 130 → 134 | house |
| 27 | DJ K-WASHI | 124 → 128 | house |
| 28 | A-KI-RA | 120 → 124 | house |
| 29 | LIFT THE GROUND | 142 → 142 | techno |
| 30 | MRS. Y | 147 → 146 | techno |
| 31 | TI'UN FOU | 170 → 168 | drum'n'bass |
| 32 | MR. Y | 138 → 138 | techno |
| 33 | NEXT OF KIN | 142 → 142 | techno |
| 34 | STAFF ROLL | 93 → 118 | gingado |
| 35 | IT'S EXTRA | 171 → 168 | drum'n'bass |
| 36 | CORRUPT. DREAMS | 97 → 119 | gingado |
| 37 | AERIAL JUSTICE | 135 → 134 | house |
| 38 | A.I. SUPPLY | 150 → 146 | techno |
| 39 | SPOTLIGHT SUMM. | 100 → 120 | gingado |
| 40 | PRIMAL PUMMEL | 150 → 146 | techno |
| 41 | SULFUR EMPIRE | 99 → 120 | gingado |
| 42 | ZERO PRESSURE | 99 → 120 | gingado |
| 43 | WINGS OF FURY | 135 → 134 | house |
| 44 | STAINLESS KILL | 150 → 146 | techno |
| 45 | BLOOD FOR GLORY | 100 → 120 | gingado |
| 46 | RITUAL OF BATT. | 150 → 146 | techno |
| 47 | HELL ON EARTH | 101 → 121 | gingado |
| 48 | ENCORE | 105 → 122 | gingado |

## Refazer

    make          # compila a ROM
    make dados    # refaz amostras, músicas, tabelas e gráficos (python3 com numpy, scipy e Pillow)

`make dados` usa `../music`, `../sor4/extraido`, `../sor4_snes/ferramentas` e a fonte de `../soundtest_sor2`.

- `ferramentas/turtles.py`, `ferramentas/takahashi.py`: extraem as amostras das ROMs
- `ferramentas/midi.py`: lê os `.mid`, acha os compassos, limpa as notas e deduz tom e acordes
- `ferramentas/arranja.py`: o arranjo. `FX` escolhe estilo e timbres de cada faixa; `RIFF`, `LINHA` e `ARP` são os ritmos;
  `ENV` e `PERC`, os volumes. `python3 ferramentas/arranja.py 7` refaz só a faixa 7
- `ferramentas/visual.py`: tabela que sincroniza medidores, dança e luzes com a música
- `ferramentas/graficos.py`: abertura, palco do show (fase 10-3) e dançarinos
- `src/main.c`: o programa. Driver de som e bibliotecas: PVSnesLib + SNESMOD, da pasta `../lib`

## Conferência

Medida em emulador (snes9x; amostra de faixas também no bsnes), não em console real nem de ouvido:

- as 48 faixas foram gravadas inteiras até o laço: volume médio entre -16 e -18 dB, sem trechos mudos;
- harmonia comparada compasso a compasso com a gravação original: semelhança média 0,69, contra 0,46 com compassos sorteados
  da mesma faixa, todas no tom certo. As mais distantes são A.I. SUPPLY (0,43), CALL THE COPS (0,49), 25 YEARS AGO e ZERO PRESSURE (0,55);
- clareza do pulso: 0,81 em média, contra 0,58 nas gravações originais (maior em 46 das 48).

## Direitos

Músicas, gráficos e amostras pertencem aos seus donos (Sega, Dotemu, Konami, Hudson e os compositores).
O material é para estudo; não redistribua a ROM.
