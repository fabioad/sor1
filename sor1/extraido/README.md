# Streets of Rage 1 (Mega Drive): material extraído da ROM

ROM: `Bare Knuckle - Ikari no Tekken ~ Streets of Rage (World) (Rev A).md`
SHA-1: `731cdf182fe647e4977477ba4dd2e2b46b9b878a`

> **Para a aula:** esta ROM é de **Mega Drive** (68000 a 7,67 MHz, Z80, VDP, YM2612 e SN76489). O **System 16** é uma placa de arcade da Sega, não um processador. Ela também usa o 68000 e um Z80 para o som, mas tem outro vídeo, outro mapa de memória e outro chip de som (YM2151). O que está aqui sobre o 68000 (assembly, tabelas de salto, máquinas de estados) serve para as duas; o que trata de VRAM, DMA, sprites e som vale só para o Mega Drive.

## Onde está cada coisa

| Diretório | Conteúdo |
|---|---|
| `telas/` | uma pasta por tela: `tiles`, `mapas`, `paletas`, `quadros`, `animacoes`, `script`, `codigo` |
| `fases/` | as 8 fases: tiles, planos montados, paletas, abertura e ondas |
| `personagens/` | Axel, Adam e Blaze: quadros, GIFs, `tiles/` (blocos de DMA) e `script/` (animações, velocidades e golpes); `codigo/` tem os estados e comandos |
| `inimigos/` | inimigos comuns e chefes: quadros, GIFs, tiles e paletas |
| `objetos/` | armas, itens, cenário e HUD |
| `ia/inimigos/` | máquina de estados de cada inimigo: `estados.txt`, `.json` e `.asm` |
| `ia/ondas/` | posição, ordem e dificuldade dos inimigos em cada fase |
| `ia/parametros.txt` | vida, dano e pontos |
| `sfx/` | 48 efeitos e 12 vozes; comece por `INDICE.txt` |
| `musicas/` | 16 músicas em MIDI e os instrumentos originais |
| `motor/` | explicação dos interpretadores, `interpretadores/` (código de cada um, separado), `dados/` (caixas de colisão), lista de objetos e leitores em Python |
| `disasm/` | código completo por módulo: `asm/` (68000 e Z80), `c/` (Ghidra), `simbolos.txt` |

## Telas

| Pasta | Tela | Script da transição |
|---|---|---|
| 01_sega | logotipo SEGA | `script.txt` |
| 02_intro | história, fichas e título | `cenas.txt`, textos em inglês |
| 03_ranking | tabela de pontos | `script.txt` |
| 04_menu | menu principal | `script.txt` |
| 05_selecao | escolha do personagem | `script.txt` |
| 06_round_start | abertura da fase e demonstração | `script.txt`, `demo_controles.txt` |
| 07_game_over | fim de jogo e continue | `script.txt` |
| 08_round_clear | bônus | `script.txt` |
| 09_final | final ruim | `script.txt`, `como_chegar_dialogo_mr_x.txt` |
| 10_staff | final bom e créditos | `cenas.txt` |
| 11_opcoes | opções e SOUND TEST | `script.txt`, `sound_test.txt` |
| 12_intro_japonesa | introdução em console japonês | `cenas.txt`, `historia_jp.txt` |
| 13_jogo | PAUSE e TIME OVER, desenhados durante a fase | as fases estão em `fases/` |

## Roteiro sugerido de leitura

1. `motor/01_fluxo_de_telas.md`: como o laço principal troca de tela.
2. `motor/04_objetos.md`: o interpretador de objetos.
3. `ia/inimigos/24_signal/estados.txt` junto com o `estados.asm`: uma IA pequena e completa.
4. `motor/03_ondas_de_inimigos.md` com `fases/fase1/script/posicoes_no_mapa.png`.
5. `motor/07_som.md` com um arquivo de `sfx/dados/`.

## Curiosidades úteis em aula

- **Código secreto:** com Direita + A + B + C apertados no controle 2 ao abrir OPTIONS aparecem a escolha de vidas e a de fase (`0x1164`).
- **Defeito da Sega:** na música da fase 6 falta um comando de início de repetição, e o driver altera a memória do canal vizinho (`motor/07_som.md`).
- **Finais:** aceitar o convite do Mr. X abre um alçapão de volta à fase 6; com dois jogadores e respostas diferentes, eles lutam entre si. O fluxo está em `telas/09_final/script`.

## Como os arquivos foram obtidos

- **Tiles, mapas, sprites, scripts e dados de som** foram decodificados direto dos bytes da ROM.
- **`quadros/` e `tela.gif` das telas, e os WAV de `sfx/wav`**, foram gravados no emulador Genesis Plus GX.
- **MIDI:** simulação do driver de som, um tique por quadro de vídeo, duas voltas do laço, com marcas `loopStart` e `loopEnd`.
- **C:** Ghidra. O REA não foi usado.

## Limites

- Os nomes de rotinas, estados e variáveis foram dados nesta análise; a ROM não traz os originais. As descrições da IA vêm da leitura do assembly e, para os estados que apareceram, da observação no emulador ("quadros vistos").
- Timbres e percussão dos MIDIs são aproximações General MIDI. O som FM original está descrito em `musicas/instrumentos`.
- 2195 das 2306 rotinas têm versão em C; nas que o Ghidra não conseguiu converter há um aviso "falhou" no lugar, e cerca de 90 das convertidas trazem trechos marcados `halt_baddata`. O C é apoio à leitura e não compila; a referência é o `.asm`.
- Arquivos terminados em `_cinza.png` mostram em tons de cinza tiles que a tela usa com a paleta ainda preta. `*_paleta_da_fase1.png` usa as cores da fase que vem em seguida.
- As telas SEGA, ranking, menu, opções e round clear não usam objetos animados; `animacoes/` explica o que se move em cada uma.
- Não achei chamada para a voz D1, que também não aparece no SOUND TEST.
- O jogo pertence à Sega. O material serve para estudo; cuidado ao redistribuir as imagens, músicas e o código.
