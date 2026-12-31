# Interpretador da IA

Cada inimigo é uma máquina de estados (`04_objetos_e_estados.md`) com um sorteio de táticas dentro do estado 02 (decide e anda). O esquema é o mesmo do SOR2.

## 1. Parâmetros por nível

Ao entrar, o inimigo copia 32 bytes de uma tabela própria para `$E0`-`$FF`. A linha é o nível `$DF`: nível do item na onda, mais ou menos a dificuldade, limitado ao tamanho da tabela.

| Campo | Uso |
|---|---|
| E0-E4 | chance (%) das táticas 0 a 4 |
| E6, E7 | tática 0 (parado): duração e sorteio |
| E8-EB | tática 1 (sem rumo): duração, sorteio, velocidade, sorteio |
| EC-EE | tática 2 (aproxima): duração, velocidade, sorteio |
| EF-F3 | tática 3 (mantém distância): distância, sorteio, duração, sorteio, velocidade |
| F4-F7 | tática 4 (circunda): duração, sorteio, velocidade, sorteio |
| F8-FB | tática 5 (foge): duração, sorteio, velocidade, sorteio |

"Sorteio" soma um valor entre menos e mais o número (`0x23CB8`). O uso de `$E5` e de `$FC` em diante muda de um inimigo para outro. Todas as tabelas estão em `ia/parametros.txt`.

## 2. Sorteio da tática (`0x23ADE`)

```
r = aleatorio(100)
r -= E0; se negativo: tatica 0 (0x23B28)
r -= E1; se negativo: tatica 1 (0x23B3E)
r -= E2; se negativo: tatica 2 (0x23B7A)
r -= E3; se negativo: tatica 3 (0x23B9C)
r -= E4; se negativo: tatica 4 (0x23BCE)
senao: carry ligado, o proprio inimigo decide
```

As táticas 5 (foge, `0x23C02`) e 6 (aproximação curta, `0x23C2C`) são chamadas direto. A tática fica em `$CE`, o tempo em `$D0`, a velocidade em `$D6`; quando o tempo acaba, sorteia de novo.

## 3. Alvo (`0x233D8`)

Guarda em `$D8` o jogador mais próximo, medindo |dx| + |dy|. A escolha vale até `$DC` acabar ou o jogador morrer. Existe uma variante (`0x234E2`) que só aceita jogador que pode ser atingido.

## 4. Do andar para o golpe

Perto e na mesma linha, cada inimigo escolhe um estado de ataque. Os estados de levar golpe, cair, ser agarrado, voar e morrer são comuns a quase todos (`0x24208`, `0x24264`, `0x24914`…) e estão em `ia/comum.asm`.

O que há de novo em relação ao SOR2: inimigos que pegam armas e comida do chão (Galsia e Donovan), que defendem, que agem em dupla e que correm.

## Onde estudar

1. `ia/inimigos/0E_galsia/estados.txt` com `estados.asm`.
2. `ia/inimigos/12_signal`: agarrão e deslizada.
3. `ia/inimigos/42_shiva`: chefe.
4. `fases/fase1/script/inimigos.txt`: a coluna `nivel` é o que entra na conta do `$DF`.

Em `estados.txt`, "quadros vistos" e "vai para" foram medidos no emulador com um jogador automático; "codigo" vem da leitura das rotinas.
