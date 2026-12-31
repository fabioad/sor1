# Interpretador da IA

A IA de cada inimigo é uma máquina de estados (`04_objetos_e_estados.md`) com um sorteio de táticas dentro do estado 00.

## 1. Parâmetros por nível

No estado 09 (ENTRADA) o inimigo copia 32 bytes de uma tabela própria para `$E0`-`$FF`. A linha é o nível `$DF`, que sai do registro da fase, da dificuldade e do número de jogadores. Subir a dificuldade não muda o código: muda a linha da tabela.

| Campo | Uso |
|---|---|
| E0-E4 | chance (%) de cada uma das táticas 0 a 4 |
| E6, E7 | tática 0 (parado): duração e sorteio |
| E8-EB | tática 1 (sem rumo): duração, sorteio, velocidade, sorteio |
| EC-EE | tática 2 (aproxima): duração, velocidade, sorteio |
| EF-F3 | tática 3 (mantém distância): distância, sorteio, duração, sorteio, velocidade |
| F4-F7 | tática 4 (circunda): duração, sorteio, velocidade, sorteio |
| F8-FB | tática 5 (foge): duração, sorteio, velocidade, sorteio |

"Sorteio" soma um valor entre menos e mais o número (`0xF686`). As velocidades estão em 1/16 de ponto por quadro.

O uso de `$E5` e de `$FC` em diante muda de um inimigo para outro; veja o `estados.asm` de cada um.

## 2. Sorteio (`0xF0E0`)

```
r = aleatorio(100)
r -= E0; se negativo: tatica 0 (parado)
r -= E1; se negativo: tatica 1 (anda sem rumo)
r -= E2; se negativo: tatica 2 (aproxima)
r -= E3; se negativo: tatica 3 (mantem distancia)
r -= E4; se negativo: tatica 4 (circunda)
senao: devolve carry ligado e o proprio inimigo decide (em geral, aproxima e ataca)
```

Há ainda a 5 (foge) e a 6 (aproximação curta), chamadas direto pelas rotinas. A tática fica em `$CE` e o tempo em `$D0`; quando acaba, sorteia de novo.

## 3. Alvo (`0xF234`)

Compara a distância |dx| + |dy| dos dois jogadores e guarda o mais próximo em `$D8`. A escolha vale por 30 quadros (`$DC`), para o inimigo não ficar mudando de ideia.

## 4. Do estado 00 para o golpe

Perto e alinhado, cada inimigo escolhe um estado de ataque. Os comuns usam `0xF03A`: fica na animação até o fim, aplica o dano nos quadros que têm caixa e volta ao estado 00. Levar golpe, ser agarrado, arremessado e morrer são estados comuns a quase todos (`ia/comum.asm`).

## Onde estudar

1. `ia/inimigos/08_galsia/estados.txt` e `estados.asm`: a IA mais simples.
2. `ia/inimigos/12_signal`: acrescenta agarrão e deslizada.
3. `ia/inimigos/32_chefe_shiva`: chefe, com reação aos golpes do jogador.
4. `ia/parametros.txt`: tabelas de cada nível.
5. `fases/fase1/script/inimigos.txt`: a coluna `pressa` é o nível somado.

Em `estados.txt`, "quadros vistos" e "vai para" foram medidos no emulador com um jogador automático; "codigo" vem da leitura das rotinas.
