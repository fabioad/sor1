# Interpretador das ondas de inimigos

`0xDF6E` lê uma lista de registros de 24 bytes. O jogo mantém **duas listas ao mesmo tempo**: A (`$FCD2`), quase toda ligada à posição do jogador, e B (`$FCD6`), quase toda ligada ao tempo. As duas são lidas a cada quadro por `0xDE6A`.

| Byte | Campo |
|---|---|
| 0 | tipo do inimigo (`FF` = fim da lista) |
| 1 | cena × 2 |
| 2 | bits 4-7 dificuldade mínima; bit 3 usa a vaga de chefe `$F100`; bits 0-2 condição |
| 3 | bits 0-3 nível de IA; bits 4-5 linha de paleta |
| 4 | avisos do objeto (`$1E`); bit 7 = arte por DMA, também usa a vaga `$F100` |
| 5 | comportamento de entrada e tática inicial (`$CE`) |
| 6-7 | parâmetro da condição |
| 8-9, A-B | X e Y |
| C | energia: 4 bits barras extras, 4 bits resto (1/12 de barra) |
| D, E, F | caixa do corpo: meia largura, altura, profundidade |
| 10-11 | pontos |
| 12-15 | ponteiro do nome (8 letras), mostrado na barra |
| 16-17 | tile base e paleta |

## Condições

| Valor | O registro é usado quando |
|---|---|
| 0 | a cena começa (X é posição no mapa) |
| 1 | algum jogador passa do X do parâmetro |
| 2, parâmetro < 7 | há no máximo N inimigos vivos |
| 2, parâmetro maior | há no máximo N inimigos (byte baixo) **ou** o tempo já desceu até o valor do byte alto (BCD) |
| 3 | espera: 2 × parâmetro quadros |

A lista é lida em ordem: um registro cuja condição ainda não vale segura todos os seguintes. Registros acima da dificuldade são pulados; com dois jogadores a exigência cai um nível. Depois de cada inimigo criado há uma pausa de 50 quadros para os próximos (condições 1 a 3).

## O que a dificuldade muda

- **Quantidade:** pela dificuldade mínima de cada registro.
- **Energia:** ×1/2, ×3/4, ×1, ×1,25, ×1,5 e ×2, de VERY EASY a MANIA (`0xE0B6`).
- **Nível da IA (`$DF`):** nível do registro + dificuldade (MANIA soma 20) + 2 se forem dois jogadores (`0xE11A`).

## Vagas

São seis objetos de inimigo a partir de `$F100`. `0xE410` procura vaga de trás para a frente: com um jogador começa na quinta (no máximo 5 inimigos); com dois, na sexta. Se não houver vaga, o registro espera.

As listas completas estão em `ia/ondas/faseN.txt` e em `fases/faseN/script/inimigos.txt`; a pasta `posicoes/` de cada fase mostra tudo sobre o mapa.
