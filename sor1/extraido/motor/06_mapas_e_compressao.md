# Descompressores, mapas e arte

| Formato | Rotina | Uso |
|---|---|---|
| Nemesis | 8192 (VRAM), 81A4 (RAM) | tiles e dados de ondas; código de prefixo variável, 4 bits por pixel, XOR opcional entre linhas |
| Kosinski | 85A2 | mapas grandes, gravação da demonstração, driver do Z80; LZSS com janela de 8 KB |
| Enigma | 82D6 | nametables; compacta words de tile em sequência |

`ferramentas/descompressores.py` lê os três:

```
python3 descompressores.py ROM nem 6E822 saida.bin
```

## Fila de arte (PLC)

A tabela `0x8672` guarda listas de [ponteiro Nemesis, endereço na VRAM]. `0x8454` põe a lista na fila `$DCD0`, `0x84BA` prepara o próximo item e `0x8510` descomprime 5 tiles por VBlank. Assim os inimigos novos carregam com o jogo andando. `0x8642` faz o mesmo de uma vez, com a tela apagada.

## Mapas de tela fixa

Cabeçalho: long com o comando de escrita do VDP, word largura-1, word altura-1.

| Rotina | Corpo |
|---|---|
| 8064 | words prontas |
| 80AE | words somadas a uma word base |
| 80DC | bytes somados a uma word base (textos: o byte é o caractere) |
| 82D2 | Enigma |

As tabelas de IDs são `0xA612` (mapas crus), `0xA662` (arte: comando do VDP + ponteiro), `0xA85A` (Enigma) e `0xA8D6` (bytes). As rotinas recebem até quatro IDs empacotados em `d0`.

## Fases

`0x19848` carrega a fase pela tabela `0x5F5B8`: dois blocos de tiles em Kosinski, blocos 2x2 e 4x4 (Enigma e Kosinski), paleta e, para cada plano, o mapa, o tamanho, a posição inicial da câmera e o limite. `0x18AF8` move a câmera e desenha a coluna ou linha que entra na tela. Os limites de cada cena estão em `0x195D8`. Mapas montados e tiles de cada fase estão em `fases/`.
