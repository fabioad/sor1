# Animação e montagem dos sprites

## Mapping

```
mapping:        word[n]  deslocamento de cada animacao (o campo $08 do objeto aponta para uma destas words)
animacao:       byte n de quadros, byte codigo de duracao, word[n quadros]
word do quadro: bits 0-14 = deslocamento, bit 15 = quadro espelhado
quadro:         byte sprites-1, byte caixa de ataque, byte caixa de corpo, 2 bytes
                [so jogadores e ID 07: 2 bytes com os indices de DMA]
sprite (5 B):   byte Y, byte tamanho (formato do VDP), word tile/paleta/espelho, byte X
```

O quadro fica em `animacao + 2 + ((word - 2) & 0x7FFF)`. No quadro espelhado o jogo inverte o bit de espelho e recalcula X pela largura (`0xB04A`).

## Relógio da animação

`0x39E8` desconta `$0D` a cada quadro; ao zerar, avança `$0A`, volta ao primeiro quadro no fim, marca `$51 = 1` e lê a nova duração em `0x3A30` (uma lista por código de duração). `$51` é o sinal que as máquinas de estados usam para saber que o quadro mudou.

Rotinas: `0xB196` define a animação e avança o estado; `0xB19A` só define; `0xB1D6` a `0xB1EE` são atalhos para as animações 0, 2, 4... 12.

## Montagem

`0xAF46` corta o que está fora da tela, soma o tile base e escreve na lista `$DA00`, enviada ao VDP no VBlank. O máximo é 80 sprites (`$FA03` conta os que restam).

## Arte dos jogadores

Os tiles dos jogadores não cabem na VRAM. A cada quadro o jogo copia por DMA só os do quadro atual (`0x1A0B4`), usando os dois índices do cabeçalho nas tabelas `0x1A160` e `0x1A53E`.

## Colisão

Caixas em `0x1A68E` (5 bytes: X inicial, largura, faixa de profundidade, Z inicial, altura) e faixas de profundidade em `0x1AB8E`. `0xAB24` compara as três dimensões: X, profundidade e altura.
