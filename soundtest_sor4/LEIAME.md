# Streets of Rage 4 – Sound Test (SNES)

ROM: `sor4_soundtest.sfc` (LoROM, 2 MB, sem SRAM). Prévias em `previas/*.mp3` e `previas/telas.png`.

As 48 músicas de Streets of Rage 4 como no jogo, sem remix: andamento, bateria, baixo, melodia, acordes e ordem das partes
do original, tocados com amostras de Turtles in Time e Takahashi Meijin no Daibouken-jima (pasta `../music`).
O remix dançante que esta versão substituiu está no histórico do git (`41da133d`).

## Controles

| Botão | Ação |
|---|---|
| START / A | sai da abertura; toca a faixa do cursor |
| Cima / Baixo | move o cursor (a lista rola) |
| Esquerda / Direita | pula uma página da lista |
| B | para |
| L / R | faixa anterior / próxima |
| SELECT | REPETE (laço sem fim) ou SEQUEN. (passa à próxima depois de um laço) |

Medidores: BB bumbo, CX caixa, tom e percussão, PR pratos, BX baixo, ME melodia, A1 A2 A3 acordes.

## Como as músicas foram feitas

Os `.mid` da trilha são transcrição automática das gravações e têm notas erradas ou faltando. Deles vêm só o andamento e os compassos; o resto foi
tirado de novo das gravações, separadas em bateria, baixo, voz e demais instrumentos:

- **Notas**: as probabilidades do basic-pitch (o programa que gerou os `.mid`), com a média dos compassos que se repetem. O erro de uma vez se perde e a nota de verdade fica.
- **Bateria**: cada batida é achada na gravação pelo desenho do som (bumbo, caixa, chimbal fechado, prato, tom e mais um livre), com o suingue quando a música tem.
- **Volumes**: a força de cada nota e o equilíbrio entre as partes são medidos na gravação.
- **Timbres**: para cada parte, a amostra de `../music` com os harmônicos mais parecidos. Não são os instrumentos do jogo.

O SNES tem 8 canais: 3 de bateria, 1 de baixo, 1 de melodia e 3 de acordes. Quando o original tem mais vozes juntas, saem as mais fracas.
Em THE COMMISSIONE saíram também os 16% mais fracos dos acordes, para caber na memória de som.
As músicas vão até o fim; as que terminam sumindo repetem do trecho equivalente, e as que têm final próprio voltam ao começo.

## Faixas

| Nº | Faixa | BPM | Compassos | Volta ao compasso |
|---|---|---|---|---|
| 1 | MAIN THEME | 92 | 110 | 35 |
| 2 | CHAR. SELECT | 126 | 109 | 21 |
| 3 | THEY'RE BACK | 125 | 86 | 47 |
| 4 | THE STREETS | 105 | 57 | 9 |
| 5 | CHILL OR DON'T | 148 | 91 | 1 |
| 6 | OVERFLOW | 120 | 96 | 1 |
| 7 | CALL THE COPS | 106 | 69 | 1 |
| 8 | FUNKY HQ | 140 | 93 | 1 |
| 9 | THE COMMISSIONE | 117 | 143 | 1 |
| 10 | THE STORM BOAT | 146 | 125 | 1 |
| 11 | NORA | 119 | 149 | 53 |
| 12 | GHOST FAIR | 125 | 128 | 1 |
| 13 | ESTEL ROUND 1 | 140 | 57 | 1 |
| 14 | UNDERGROUNDS | 110 | 81 | 1 |
| 15 | ON FIRE | 130 | 94 | 1 |
| 16 | BARBON | 104 | 53 | 1 |
| 17 | CHOW TIME | 144 | 81 | 1 |
| 18 | DO JOE | 117 | 92 | 1 |
| 19 | SHIVA | 138 | 51 | 12 |
| 20 | APHEX TRAIN | 170 | 108 | 1 |
| 21 | ESTEL ROUND 2 | 140 | 156 | 53 |
| 22 | AN EXHIBITION | 123 | 76 | 1 |
| 23 | DOUBLE DIVAS | 90 | 50 | 1 |
| 24 | RISING UP | 130 | 174 | 1 |
| 25 | MAXIMUM | 124 | 96 | 1 |
| 26 | 25 YEARS AGO | 130 | 70 | 15 |
| 27 | DJ K-WASHI | 124 | 84 | 1 |
| 28 | A-KI-RA | 120 | 85 | 45 |
| 29 | LIFT THE GROUND | 142 | 135 | 1 |
| 30 | MRS. Y | 147 | 114 | 1 |
| 31 | TI'UN FOU | 170 | 226 | 1 |
| 32 | MR. Y | 138 | 103 | 51 |
| 33 | NEXT OF KIN | 142 | 117 | 1 |
| 34 | STAFF ROLL | 93 | 24 | 13 |
| 35 | IT'S EXTRA | 171 | 91 | 1 |
| 36 | CORRUPT. DREAMS | 97 | 51 | 28 |
| 37 | AERIAL JUSTICE | 135 | 128 | 13 |
| 38 | A.I. SUPPLY | 150 | 140 | 77 |
| 39 | SPOTLIGHT SUMM. | 100 | 99 | 53 |
| 40 | PRIMAL PUMMEL | 150 | 136 | 73 |
| 41 | SULFUR EMPIRE | 99 | 92 | 13 |
| 42 | ZERO PRESSURE | 99 | 66 | 19 |
| 43 | WINGS OF FURY | 135 | 132 | 1 |
| 44 | STAINLESS KILL | 150 | 151 | 9 |
| 45 | BLOOD FOR GLORY | 100 | 97 | 49 |
| 46 | RITUAL OF BATT. | 150 | 120 | 65 |
| 47 | HELL ON EARTH | 101 | 86 | 47 |
| 48 | ENCORE | 105 | 47 | 24 |

## Refazer

    make          # compila a ROM
    make dados    # refaz amostras, músicas, tabelas e gráficos (python3 com numpy, scipy e Pillow)

`make dados` usa `../music`, `../sor4/extraido`, `../sor4_snes/ferramentas` e a fonte de `../soundtest_sor2`.

- `ferramentas/turtles.py`, `ferramentas/takahashi.py`: extraem as amostras das ROMs
- `ferramentas/transcreve.py`, `ferramentas/bateria.py`: transcrevem as gravações para `dados/transcricao/`. Não rodam no `make dados`: precisam das partes
  separadas das 48 gravações e das probabilidades do basic-pitch, que não estão no repositório
- `ferramentas/midi.py`: lê os `.mid` e acha os compassos
- `ferramentas/timbres.py`: mede as amostras e escolhe a mais parecida com cada parte
- `ferramentas/fiel.py`: monta as músicas (`python3 ferramentas/fiel.py 7` refaz só a faixa 7). `ferramentas/faixas.py` tem os nomes
- `ferramentas/visual.py`: tabela que sincroniza medidores, dança e luzes com a música
- `ferramentas/graficos.py`: abertura, palco do show (fase 10-3) e dançarinos
- `src/main.c`: o programa. Driver de som e bibliotecas: PVSnesLib + SNESMOD, da pasta `../lib`

## Conferência

Medida no emulador snes9x, não em console real. As 48 faixas foram gravadas inteiras e comparadas com a gravação original,
tempo a tempo (1 = igual; entre parênteses, o valor com tempos sorteados da mesma faixa):

- notas da música toda: 0,91 (0,65); melodia e acordes: 0,75 (0,25); baixo: 0,81 (0,29);
- ataques da bateria (graves, médios e agudos): 0,74, 0,69 e 0,70;
- sem saturação; tom da música certo em todas. Volume médio entre -14 e -25 dB, com ZERO PRESSURE em -31.

As menos parecidas: IT'S EXTRA (melodia e acordes 0,22 e baixo sem semelhança), APHEX TRAIN (baixo 0,44 e bateria 0,44),
STAINLESS KILL (melodia e acordes 0,50) e ZERO PRESSURE (0,53). O volume entre as faixas não foi igualado.

O "stop" do SNESMOD às vezes deixava uma nota presa; `cala()`, em `src/main.c`, zera o volume antes de parar (64 paradas seguidas sem falha).

## Direitos

Músicas, gráficos e amostras pertencem aos seus donos (Sega, Dotemu, Konami, Hudson e os compositores).
O material é para estudo; não redistribua a ROM.
