# Paletas e fades

A paleta de trabalho fica em `$FA00` (64 cores) e há uma cópia em `$FA80`. `$F500` = 1 pede ao VBlank que a envie.

`$FF886A` guarda o passo do fade: de `FFC0` até 0 escurece, de 0 até 40h acende, sempre de 2 em 2. São 32 quadros.

| Rotina | Efeito |
|---|---|
| 32512 | acende e espera |
| 32526 | pede o fade do som (1), escurece, espera mais 10 quadros e para o som (0) |
| 325A6 / 325BA | o mesmo com velocidade em `d1` |
| 3263C / 32608 | copia a paleta e anda um passo por chamada, para o jogo continuar durante o fade |
| 32702 | clarão branco: guarda as cores e escreve 0EEE em tudo |

## O cálculo

`0x32658` lê cada cor da cópia, separa azul, verde e vermelho e multiplica cada um por `passo / 64`:

```
componente = componente * passo >> 6
```

Com o passo negativo (`FFC0`…`FFFE`) ele antes converte para 40h…2, e a mesma conta escurece.

`0x326BE` roda em seguida e devolve o valor cheio às cores marcadas em `$FF88CC` (64 bits, um por cor). Assim uma parte da tela pode ficar fora do fade. Quem não precisa disso zera a máscara antes.

`0x32772` faz a versão para o **branco**: `(cor * (64 - passo) + 14 * passo) >> 6`, usada nas explosões.

Exemplos quadro a quadro: `telas/*/tela.gif`.
