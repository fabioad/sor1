# Interpretador da animação e desenho

## Formato

```
0x2D1C + tipo*2:   long -> conjunto do tipo
conjunto:          word[] autorrelativas, uma por animacao (numero par: $0E sem o bit 0)
animacao:          word quantidade de quadros
quadro (8 bytes):  word duracao, long mapa (bit 0 = desenhar espelhado), byte caixa de ataque, byte golpe
                   [+ 6 bytes: 95xx 96xx 97xx, origem do DMA]
mapa:              word pecas-1, byte caixa do corpo, 3 bytes (tamanho do DMA), pecas
peca (5 bytes):    Y, tamanho no formato do VDP, word tile/paleta, X
```

Comparado ao SOR2, a caixa de golpe saiu de uma tabela separada e entrou **no próprio quadro**, e a peça perdeu um byte (o X espelhado é calculado).

Os 6 bytes extras só existem nos tipos com arte por DMA (jogadores, chefes grandes): os tiles são copiados da ROM a cada troca de quadro. O endereço já vem pronto no formato dos registradores 95, 96 e 97 do VDP.

## Relógio (`0x2C16`)

A cada quadro de vídeo:

1. põe o objeto na lista de desenho (`$DE00`), se está visível;
2. se a animação pedida (`$0E`) é diferente da atual (`$10`), começa a nova;
3. senão desconta `$16`; ao zerar desconta `$18` e lê o próximo quadro, com a caixa e o golpe dele;
4. quando `$18` zera, recomeça a animação;
5. no último quadro de vídeo da animação liga o bit 0 de `$1E`. É esse aviso que as rotinas de golpe esperam para voltar ao estado livre.

## Desenho

1. `0x2F8C` ordena a lista por profundidade;
2. `0x2946` percorre a lista e `0x2A6A` monta os sprites: soma a posição, corta o que sai da tela, inverte o X quando espelhado;
3. o VBlank (`0x1BE0`) envia sprites, paleta (`$FA00`, quando `$F500` pede) e a fila de DMA (`0x324D8`).

## Ver na prática

- `personagens/*/animacoes`, `inimigos/*/animacoes`, `objetos/*/animacoes`: GIFs e `animacoes.txt` com endereço e duração de cada quadro.
- `personagens/*/script/animacoes.txt`: o script da animação junto com os estados que a usam.
- `python3 ler_rom.py ROM.bin anim 06 4C`
