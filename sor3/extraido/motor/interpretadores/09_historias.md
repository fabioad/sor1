# Interpretador das histórias

Modos 24 (monta) e 26 (anda). `$FF88EC` escolhe a história; `0x24F13E` tem um ponteiro para cada uma.

Cada história é uma lista de registros de 18 bytes, terminada em `FFFFFFFF`:

| Campo | Uso |
|---|---|
| long | script: pares (retrato e janela, número da fala) até FFFF |
| long | lista de tiles |
| long | lista de mapas |
| long | paleta |
| word | tipo de cena, 0 a 14 |

O tipo escolhe duas rotinas: uma monta (salto em `0x45A54`) e outra anda (`0x4629A`). São os efeitos de cada quadro: tremor, chuva, explosão por paleta, helicóptero. `$FF884C` é o registro atual.

Quem decide a história:

- `0x383E`: a do fim de cada fase;
- SEGA pede a 11 e depois a 8;
- `0x456BA`: depois da fase 6, se o general não foi salvo (`$FF88F1`), a 5 vira 10. É aí que o jogo se divide nos finais.

Cada história está em `telas/15_historias/historia_NN`, com GIF, registros, falas e sons.
