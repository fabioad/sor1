# Interpretador das cenas

Cada fase é dividida em cenas. A dupla `$FC42` (fase × 2) e `$FC44` (cena × 2) indexa todas as tabelas, sempre da mesma forma: dois níveis de words **autorrelativas** (a word guarda a distância dela mesma até o destino).

```
p = tabela + fase*2 ;  p += word(p) ;  p += cena*2 ;  p += word(p)
```

| Tabela | O que dá | Entrada final |
|---|---|---|
| 1EF49C | script da cena | palavras de comando (abaixo) |
| 3178 | rolagem do segundo plano | rotina |
| 98DC | montagem e entrada da cena | rotina |
| 81B2 | fim da cena | rotina |
| 983C | paleta do cenário | cores |
| 94B2 | tiles do cenário (VRAM 0000) | long, 0 = mantém |
| 95E0 | tiles extras (VRAM 2300) | long, 0 = mantém |
| 970E | blocos de 256x256 (RAM FF0000) | long, 0 = mantém |
| 9384 | redesenhar, planos, largura e prioridade | 4 bytes |
| 3DE4 / 3DF6 | mapa do cenário / do segundo plano | bytes, cada um é um bloco |
| 3996 | limites da câmera | 4 words |

O segundo nível de 94B2, 95E0 e 970E guarda longs em vez de words. `0x910C` faz a carga, nesta ordem: tiles, extras, blocos, mapas, paleta, montagem.

## Comandos do script (`0xDE6A`)

O script roda uma vez, quando `$FC44` muda.

| Word | Parâmetros | Efeito |
|---|---|---|
| 0 | | fim |
| 1 | | limpa objetos e efeitos (`0x10A4E`) |
| 2 | long origem, long comando VDP | descomprime tiles e manda para a VRAM (`0xF6D0`) |
| 3 | long | carrega paleta (`0x1808`: deslocamento, quantidade - 1, cores) |
| 4 | 3 longs | ponteiros das listas: inimigos A, inimigos B e objetos |

O comando 4 só aparece na primeira cena da fase. As listas são contínuas: cada registro traz a cena a que pertence.

## Quando a cena acaba

No fim de `0xDE6A`, em todo quadro: nenhum inimigo vivo, nenhum registro desta cena sobrando nas listas A e B e a câmera no limite (`0x3996`). Aí liga `$FC4A`. A fase 7, cena 8 (elevador), testa a rolagem vertical do fundo.

## Câmera (`0x385C`)

`$FC22` guarda o X **negativo**. A câmera só anda para a direita, um ponto por quadro, quando todos os jogadores vivos passam do meio da tela (128), até o limite da cena. Se a quarta word do limite for 1, a câmera também desce a partir da coluna indicada.

## Exemplos

- `fases/faseN/script/cenas.txt`: todos os scripts comentados.
- `python3 ../ferramentas/ler_rom.py ROM.md cena 1 0`

## Compressão (`0x30C0`)

Um bloco começa com o tamanho em 2 bytes, menos significativo primeiro. Depois dele, um byte zero encerra; outro valor indica mais um bloco.

| Primeiro byte | Efeito |
|---|---|
| `000nnnnn` | copia n bytes da ROM |
| `001nnnnn m` | copia `n*256+m` bytes da ROM |
| `0100nnnn v` | repete v n+4 vezes |
| `0101nnnn m v` | repete v `n*256+m+4` vezes |
| `1nnddddd e` | copia n+4 bytes já escritos, distância `d*256+e` |
| `011nnnnn` | só depois de uma cópia: continua por mais n bytes |

É da família LZ, com repetição de bytes; não é Nemesis nem Kosinski. A implementação em Python tem 20 linhas (`../ferramentas/ler_rom.py`, função `descomprime`).
