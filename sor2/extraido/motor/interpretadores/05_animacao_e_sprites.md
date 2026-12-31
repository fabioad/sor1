# Interpretador da animação e desenho

## Formato

```
0x20EAC + tipo*2:  long -> conjunto do tipo
conjunto:          word[] autorrelativas, uma por animacao (numero par, $0E sem o bit 0)
animacao:          word quantidade de quadros
quadro:            word duracao, long mapa   [+ 6 bytes: registradores 95, 96 e 97 do VDP]
mapa:              word pecas-1, 4 bytes (registradores 93 e 94: tamanho do DMA)
peca (6 bytes):    X espelhado, X, Y, tamanho no formato do VDP, word tile/paleta
```

Os 6 bytes extras só existem nos tipos com arte por DMA (jogadores e chefes grandes, bit 7 de `$1E`). Os tiles deles não cabem na VRAM e são copiados quadro a quadro: P1 para 7000h, P2 para 7A00h e a vaga `$F100` para AA00h. O endereço de origem já vem na ROM pronto para o VDP.

## Relógio (`0x20DF4`)

A cada quadro de vídeo: se a animação pedida (`$0E`) é diferente da atual (`$10`), começa a nova; senão desconta `$16`; ao zerar, passa ao próximo quadro; depois do último, recomeça. O bit 1 de `$1E` congela a animação e `$FC3F` (pausa) congela todas.

`$18` conta os quadros que faltam, de trás para a frente. Por isso as rotinas de golpe comparam `$18` com um número pequeno para saber se a animação está no fim, e a tabela de golpes `0x4940` está em ordem inversa.

## Desenho do quadro (`0x20BDC`, chamado por `0x1A18`)

1. painel: três objetos fixos em `$FA00`;
2. faíscas de impacto dos golpes que acertaram (`0x21E98`);
3. avança todas as animações; a arma na mão é presa à posição do dono (`0x1101A`);
4. ordena jogadores, inimigos e objetos por profundidade `$24` (`0x21F6A`);
5. monta os sprites, do mais próximo para o mais distante (`0x20D0E`); o VDP mostra na frente quem vem antes na lista;
6. sombras (`0x21DD8`), só de quem está no ar; a ordem alterna a cada quadro para que, se faltarem sprites, falte um de cada vez.

`0x20D0E` soma X e Y do objeto e da câmera, corta o que está fora da tela, usa a coordenada espelhada e o bit de espelho se for o caso e escreve em `$EC80`. São no máximo 80 sprites (`$FC14`). O VBlank envia a tabela por DMA.

## Ver na prática

- `personagens/*/animacoes` e `inimigos/*/animacoes`: GIFs e `animacoes.txt` com endereço e duração.
- `python3 ferramentas/ler_rom.py ROM.md anim 02 3A`
