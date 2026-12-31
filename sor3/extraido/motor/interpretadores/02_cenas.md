# Interpretador das cenas

`$FB04` é a fase (0 a 7) e `$FB02` a cena. O modo 0C (`0x3346`) monta a cena, nesta ordem:

1. zera a RAM dos objetos (`$E100` em diante) e copia as opções (dificuldade em `$FB14`);
2. `0x327CE` descomprime o que é comum a todas as fases e salta para a montagem da fase;
3. `0x3482` liga a música da cena;
4. põe os jogadores no lugar e carrega painel e barras;
5. `0x22D54` → `0x49656` lê o cabeçalho das ondas (ver `03_ondas_de_inimigos.md`);
6. soma 2 no modo e acende a tela (`$FF886A`).

## Cada fase tem código próprio

No SOR2 a cena era quase toda tabela. No SOR3 cada fase tem uma rotina de montagem e outra de laço, e dentro delas um salto por cena:

| Fase | Monta | Anda | Cenas |
|---|---|---|---|
| 1 | 35BD8 | 361B6 | 3 |
| 2 | 36E48 | 3756A | 3 |
| 3 | 385F2 | 38CC8 | 3 |
| 4 | 39E0E | 3A35A | 3 |
| 5 | 3B8C0 | 3C2AA | 8 |
| 6 | 3D11E | 3DD8A | 8 |
| 7 | 40298 | 40B34 | 5 |
| 8 | 42E44 | 43908 | 3 |

A montagem usa sempre as mesmas peças:

| Rotina | Lista lida | Efeito |
|---|---|---|
| 320F8 | `long origem, word destino…` | descomprime tiles Nemesis para a VRAM |
| 32112 | `long origem, word base, long RAM…` | descomprime mapas Enigma para a RAM |
| 32128 | mapa na RAM, posição, largura, altura | desenha pedaços do mapa nos planos |
| 21CA | `word quantidade, word posição, cores` | paleta em `$FA00` |

As listas de cada cena, com endereços, estão em `fases/faseN/script/montagem_das_cenas.txt`.

## Rolagem e câmera (`0x32D58`)

- `$F710` e `$F718` são X e Y da câmera. Ela segue o jogador da frente, mas para em pontos marcados.
- `0x330EA` tem a lista de paradas de cada cena (`01C0, 02C0, 06C0, FFFF`…). A câmera fica presa na parada até a onda terminar (`$F60D`); aí `$F572` soma 1 e libera a próxima.
- Planos animados (água, trem, elevador) são tratados no laço da fase, com escrita na tabela de rolagem linha a linha.

## Música

`0x34A4` dá o começo da lista de cada fase e `0x34AC` o ID de cada cena; `FF` mantém a música que estava tocando. Chefes trocam a música por `$F674` (byte alto = ID, byte baixo = quadros de silêncio antes).

## Compressão

| Formato | Uso | Rotina |
|---|---|---|
| Nemesis | tiles | 2424 (VRAM), 2436 (RAM), 2748 + 279E (em pedaços, um por quadro) |
| Enigma | mapas | 2564 |
| Kosinski | está na ROM, mas não achei quem o chame | 2830 |

São os formatos padrão da Sega, os mesmos do Sonic. O SOR2 usava um LZ próprio. As três estão em Python em `../ferramentas/ler_rom.py`.
