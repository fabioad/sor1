# Descompressores

| Formato | Rotina | Ideia |
|---|---|---|
| Nemesis | 2424 (VRAM), 2436 (RAM) | códigos de tamanho variável; cada um vale "cor X repetida N vezes" |
| Nemesis em pedaços | 2748 põe na fila, 279E avança | o mesmo, poucos blocos por quadro, sem parar o jogo |
| Enigma | 2564 | mapas: sequências iguais, crescentes ou decrescentes |
| Kosinski | 2830 | copia trechos que já saíram (LZ77). Está na ROM, mas nenhuma instrução a chama |

**Nemesis**: a primeira word é a quantidade de tiles; o bit 15 diz que cada linha é gravada como diferença (XOR) da anterior. Depois vem a tabela de códigos, até `FF`, e os bits. O código `111111` avisa que a próxima cor vem sem compressão.

**Enigma**: 6 bytes de cabeçalho (bits por tile, bits de paleta e espelho presentes, tile inicial, tile comum) e os comandos.

As três rotinas estão em Python em `../ferramentas/ler_rom.py`, curtas o bastante para ler em aula.
