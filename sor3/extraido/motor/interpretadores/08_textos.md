# Interpretador dos diálogos e textos

`0x33F2A` é uma máquina de estados em `$FF886C` (de 4 em 4). Abre a janela, desenha o retrato, escreve letra por letra, espera o botão e passa à próxima fala. As cenas do jogo, os chefes e as histórias usam a mesma rotina.

| Tabela | O que dá |
|---|---|
| 24AB66 | long por fala: endereço do texto |
| 23E976 | 16 bytes por retrato: paleta, tiles e dois remendos (boca e olhos) |
| 24AFB2 | fonte: cada letra tem largura própria |

As três são achadas por deslocamentos guardados em `0x245C82`, para que o bloco inteiro de história pudesse ser movido na ROM.

## Texto

Um byte por letra, com numeração própria (0 espaço, 1-10 algarismos, 0B-24 maiúsculas, 25-3E minúsculas; pontuação de 40h em diante).

| Byte | Efeito |
|---|---|
| 80 | nova linha |
| 81 | fim da fala |
| 82 | centraliza a linha |

O texto não é desenhado com blocos prontos: `0x34A26` compõe a frase na RAM ponto a ponto (rotinas de `0x24B6B2`, uma por deslocamento de pixel) e manda os tiles prontos por DMA. É por isso que as letras podem ter larguras diferentes.

A fala muda com botão; nas histórias também muda sozinha depois de 240 quadros, e START pula tudo.

Todas as falas estão em `../dados/falas.txt` e os retratos em `../dados/retratos/`. O texto em inglês é da tradução Twilight Translations; a ROM original é a japonesa.

## Textos simples

Menus, opções e ranking usam mapas de tiles com a fonte 8x8 (`0x2212`, mapa por número) ou a tabela de nomes `0x420C` (8 words por nome).
