# Streets of Rage 2 (Mega Drive): material extraído da ROM

ROM: `Streets of Rage 2 (USA).md`
SHA-1: `8b656eec9692d88bbbb84787142aa732b44ce0be`

> **Para a aula:** esta ROM é de **Mega Drive** (68000 a 7,67 MHz, Z80, VDP, YM2612 e SN76489). O **System 16** é uma placa de arcade da Sega, não um processador. Ela também usa o 68000 e um Z80 para o som, mas tem outro vídeo, outro mapa de memória e outro chip de som (YM2151). O que está aqui sobre o 68000 (assembly, tabelas de salto, máquinas de estados) serve para as duas; o que trata de VRAM, DMA, sprites e som vale só para o Mega Drive.

## Onde está cada coisa

| Diretório | Conteúdo |
|---|---|
| `telas/` | uma pasta por tela: `tiles`, `mapas`, `paletas`, `quadros`, `animacoes`, `script`, `codigo`, `tela.gif` |
| `fases/` | 8 fases e as arenas do duelo: tiles, mapas, paletas, foto de cada cena, scripts e posições |
| `personagens/` | Max, Axel, Blaze e Skate: quadros, GIFs, tiles e `script/` (animações e parâmetros); `codigo/` tem estados, comandos e golpes |
| `inimigos/` | 21 inimigos e chefes: quadros, GIFs, tiles e paletas |
| `objetos/` | armas, itens, cenário e HUD; comece por `INDICE.txt` |
| `ia/inimigos/` | máquina de estados de cada inimigo: `estados.txt`, `.json` e `.asm` |
| `ia/ondas/` | posição, ordem e condição dos inimigos em cada fase |
| `ia/parametros.txt` | vida, pontos e tabelas da IA por nível |
| `sfx/` | 55 efeitos e 53 vozes; comece por `INDICE.txt` |
| `musicas/` | 26 músicas em OGG e MIDI, sequências e timbres |
| `motor/interpretadores/` | explicação (`.md`) e código (`.asm`) de cada interpretador; ver `INDICE.txt` |
| `motor/dados/` | caixas de golpe de todos os personagens e inimigos |
| `motor/ferramentas/` | `ler_rom.py`: lê os formatos direto da ROM |
| `disasm/` | código por módulo: `asm/` (68000 e Z80), `c/` (Ghidra), `simbolos.txt` |

## Os interpretadores

| Assunto | Explicação | Scripts |
|---|---|---|
| transição de telas | `motor/interpretadores/01_transicao_de_telas.md` | `telas/*/script/script.txt` |
| cenas e troca de fase | `02_cenas.md` | `fases/*/script/cenas.txt` |
| posição dos inimigos | `03_ondas_de_inimigos.md` | `ia/ondas/`, `fases/*/posicoes/` |
| objetos e máquinas de estados | `04_objetos_e_estados.md` | `personagens/codigo/estados.txt` |
| animação e desenho | `05_animacao_e_sprites.md` | `personagens/*/script/animacoes.txt`, `*/animacoes/animacoes.txt` |
| IA da CPU | `06_ia_da_cpu.md` | `ia/inimigos/*/estados.txt` |
| som | `07_som.md` | `sfx/dados/`, `musicas/dados/` |

## Telas

| Pasta | Tela |
|---|---|
| 01_sega | logotipo e trava regional |
| 02_abertura | história |
| 03_titulo, 04_demonstracao, 05_ranking | ciclo de atração |
| 06_menu, 07_selecao, 08_opcoes | menus |
| 09_inicio_de_fase, 10_fim_de_fase | painel, letreiros e bônus |
| 11_continuar_e_game_over | pausa, TIME OVER, continue, iniciais, GAME OVER |
| 12_duelo | modo DUEL |
| 13_final_e_creditos | final; a pasta `_hardest` traz a dica mostrada só nessa dificuldade |
| 14_versao_japonesa | Bare Knuckle II: telas que estão na ROM americana, mas ela nunca mostra |

## Roteiro sugerido de leitura

1. `motor/interpretadores/01`: o laço principal inteiro tem 11 instruções.
2. `motor/interpretadores/04`: o interpretador de objetos.
3. `ia/inimigos/08_galsia/estados.txt` com o `estados.asm`: a IA mais simples.
4. `motor/interpretadores/03` com `fases/fase1/posicoes/`.
5. `motor/interpretadores/07` com `sfx/dados/sfx_438.txt`.

Para os alunos experimentarem, sem instalar nada além do Python 3:

```
python3 motor/ferramentas/ler_rom.py ROM.md inimigos 1
python3 motor/ferramentas/ler_rom.py ROM.md golpe 02 3A
```

## Curiosidades úteis em aula

- **Dificuldades escondidas:** segurar A e B no controle 2 ao entrar em OPTIONS libera VERY EASY, MANIA e a escolha da fase (`0xFC58`).
- **Mesmo personagem para os dois:** no título, jogador 1 segura direita + B, jogador 2 segura esquerda + A + C, e aperta-se START (`0x5AC2`).
- **Um som, cinco golpes:** as batidas 200 a 204 são a mesma gravação em velocidades diferentes.
- **Parada no impacto:** ao acertar, os dois lutadores congelam de 4 a 8 quadros (`0x5088`).
- **Dificuldade sem código novo:** só muda a linha da tabela de parâmetros da IA.
- **Estrelas da seleção são enfeite:** a força real está na tabela `0x4940`.

## Como os arquivos foram obtidos

- **Tiles, mapas, sprites, scripts, sequências de som e amostras:** decodificados direto dos bytes da ROM.
- **Fotos e GIFs das telas, WAV de `sfx/wav` e OGG:** gravados no emulador Genesis Plus GX. Para fotografar todas as cenas, a energia, o tempo e o fim de cena foram forçados na memória.
- **Versão japonesa:** gravada com uma cópia da ROM com a trava regional desligada.
- **MIDI:** simulação do driver de som, um tique por quadro de vídeo.
- **C:** Ghidra 12.1.3, 1016 rotinas. O REA não foi usado.

## Limites

- Os nomes de rotinas, estados, sons e músicas foram dados nesta análise; a ROM não traz os originais. A função de cada som foi deduzida de quem o pede.
- Em `ia/`, "quadros vistos" vem de um jogador automático. Estados sem essa linha foram descritos só pela leitura do código.
- O C é apoio à leitura e não compila; a referência é o `.asm`.
- Os timbres dos MIDIs são aproximações. O som FM original está em `musicas/instrumentos` e nos OGG.
- Não achei uso para os efeitos 442, 443, 453, 454 e 455, as vozes 209, 20E e 222 e as músicas 101, 104 e 109.
- O jogo pertence à Sega. O material serve para estudo; cuidado ao redistribuir as imagens, as músicas e o código.
