# Bare Knuckle III / Streets of Rage 3 (Mega Drive): material extraído da ROM

ROM: `Bare_Knuckle_III_J_TEng1.00_Twilight_Translations.bin` (versão japonesa com tradução de fãs para o inglês)
SHA-1: `d1dc85abe0889ff8e880edcaf908a6b195b75952`

> **Para a aula:** esta ROM é de **Mega Drive** (68000 a 7,67 MHz, Z80, VDP, YM2612 e SN76489). O **System 16** é uma placa de arcade da Sega, não um processador. Ela também usa o 68000 e um Z80 para o som, mas tem outro vídeo, outro mapa de memória e outro chip de som (YM2151). O que está aqui sobre o 68000 (assembly, tabelas de salto, máquinas de estados) serve para as duas; o que trata de VRAM, DMA, sprites e som vale só para o Mega Drive.

## Onde está cada coisa

| Diretório | Conteúdo |
|---|---|
| `telas/` | uma pasta por tela: `tiles`, `mapas`, `paletas`, `quadros`, `animacoes`, `script`, `codigo`, `tela.gif`; comece por `INDICE.txt` |
| `fases/` | 8 fases: tiles, mapas, paletas, foto de cada cena, scripts e posições |
| `personagens/` | Axel, Blaze, Sammy (Skate), Dr. Zan e os liberáveis Victy (Roo), Shiva e Ash: quadros, GIFs, tiles e `script/`; `codigo/` tem estados, comandos e golpes |
| `inimigos/` | 32 inimigos e chefes: quadros, GIFs, tiles e paletas |
| `objetos/` | armas, itens, cenário, veículos e letras; comece por `INDICE.txt` |
| `ia/inimigos/` | máquina de estados de cada inimigo: `estados.txt`, `.json` e `.asm` |
| `ia/ondas/` | posição, ordem e condição dos inimigos em cada fase |
| `ia/parametros.txt` | vida e tabelas da IA por nível |
| `sfx/` | 92 efeitos e 44 vozes; comece por `INDICE.txt` |
| `musicas/` | 36 músicas em OGG e MIDI, sequências e timbres |
| `motor/interpretadores/` | explicação (`.md`) e código (`.asm`) de cada interpretador |
| `motor/dados/` | falas, retratos e caixas de colisão |
| `motor/ferramentas/` | `ler_rom.py`: lê os formatos direto da ROM |
| `disasm/` | código por módulo: `asm/` (68000 e Z80), `c/` (Ghidra), `simbolos.txt` |

## Os interpretadores

| Assunto | Explicação em `motor/interpretadores/` | Scripts |
|---|---|---|
| transição de telas | `01_transicao_de_telas` | `telas/*/script/script.txt` |
| cenas e câmera | `02_cenas` | `fases/*/script/montagem_das_cenas.txt` |
| posição dos inimigos | `03_ondas_de_inimigos` | `ia/ondas/`, `fases/*/posicoes/` |
| objetos, estados e golpes | `04_objetos_e_estados` | `personagens/codigo/estados.txt` |
| animação e desenho | `05_animacao_e_sprites` | `personagens/*/script/animacoes.txt` |
| IA da CPU | `06_ia_da_cpu` | `ia/inimigos/*/estados.txt` |
| som | `07_som` | `sfx/dados/`, `musicas/dados/` |
| diálogos e histórias | `08_textos`, `09_historias` | `motor/dados/falas.txt`, `telas/15_historias/` |
| paletas, compressão, DMA | `11`, `12`, `13` | |

## O que mudou em relação ao Streets of Rage 2

| | SOR2 | SOR3 |
|---|---|---|
| Telas | um modo e um bit de "já montado" | modos aos pares: N monta, N+2 anda |
| Cenas | quase só tabelas | uma rotina de montagem e uma de laço por fase |
| Caminhos | linear | portas, atalhos e dois finais (`$FF88F1`) |
| Tiles | LZ próprio | Nemesis e Enigma, os da Sega |
| Caixa de golpe | tabela separada | dentro do quadro da animação |
| Inimigos na mesma cena | arte fixa | arte trocada no meio da cena (comando FFFD) |
| Textos | cada letra é um conjunto de tiles prontos | letras de largura variável, compostas na RAM |

## Roteiro sugerido de leitura

1. `motor/interpretadores/01`: o laço principal.
2. `motor/interpretadores/04`: o interpretador de objetos.
3. `ia/inimigos/0E_galsia/estados.txt` com o `estados.asm`.
4. `motor/interpretadores/03` com `fases/fase1/posicoes/`.
5. `motor/interpretadores/07` com `sfx/dados/sfx_346.txt`.

Para os alunos experimentarem, só com Python 3:

```
python3 motor/ferramentas/ler_rom.py ROM.bin inimigos 1 0
python3 motor/ferramentas/ler_rom.py ROM.bin golpes 06
python3 motor/ferramentas/ler_rom.py ROM.bin amostra 240 voz.wav
```

## Curiosidades úteis em aula

- **Escolher a fase:** no menu, com o cursor em OPTION, segurar cima + B no controle 1 e apertar START (`0x14C6A`).
- **Mesmo personagem para os dois:** no menu, segurar baixo + C no controle 2 enquanto o controle 1 aperta START (`0x14C94`).
- **Até 9 vidas:** na linha PLAYERS das opções, segurar cima + A + B + C no controle 2 e aumentar com o controle 1 (`0xB00`).
- **Tela de teste esquecida:** a seleção de cenas dos programadores está na ROM, mas nada a chama (`telas/19_selecao_de_cena`).
- **Código que se anula:** o jogo conta os jogadores para aumentar a vida dos inimigos e zera a conta logo depois (`0x49DFA`).
- **Assinatura:** o driver de som traz os créditos em texto em `0x1A8010`.

Os três primeiros foram achados no código e confirmados no emulador.

## Como os arquivos foram obtidos

- **Tiles, mapas, sprites, scripts, sequências de som e amostras:** decodificados direto dos bytes da ROM.
- **Fotos e GIFs das telas, WAV de `sfx/wav` e OGG:** gravados no emulador Genesis Plus GX. Para fotografar todas as cenas, a energia, o tempo e a cena foram forçados na memória.
- **MIDI:** simulação do driver de som, um tique por quadro de vídeo.
- **C:** Ghidra 12.1.3, 1547 rotinas. O REA não foi usado: não está instalado e o Ghidra bastou.

## Limites

- Os nomes de rotinas, estados, sons e músicas foram dados nesta análise; a ROM não traz os originais. A função de cada som foi deduzida de quem o pede.
- Em `ia/`, "quadros vistos" vem de um jogador automático. Estados sem essa linha foram descritos só pela leitura do código.
- O C é apoio à leitura e não compila; a referência é o `.asm`.
- Os timbres dos MIDIs são aproximações. O som FM original está em `musicas/instrumentos` e nos OGG.
- As músicas 10D, 10E, 112, 119, 11A, 11B, 11E e 122 foram cortadas em 5 minutos no OGG.
- Não achei uso para as músicas 100, 11B, 11C, 11E e 122; os sons sem uso encontrado estão marcados em `sfx/INDICE.txt`.
- Os textos em inglês são da tradução de fãs, não da Sega. A versão americana oficial também muda cores, dificuldade e história.
- O jogo pertence à Sega. O material serve para estudo; cuidado ao redistribuir as imagens, as músicas e o código.
