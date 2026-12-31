# Interpretador das ondas de inimigos

Rotina `0x436`, uma vez por quadro. O estado fica em `$FB15` e indexa a tabela `0x44C`. Os dados da fase são comprimidos em Nemesis e vão para `$FF6800` (`0xE5C`). Durante o ataque especial (`$FA1A`) o interpretador para.

| Estado | Rotina | Função |
|---|---|---|
| 00 | 5F4 | começa uma cena nova |
| 02 | 6A6 | cria os inimigos posicionados quando a câmera chega neles |
| 04 | 784 | onda por tempo: espera N quadros e cria o próximo |
| 06 | 810 | reserva: cria mais um sempre que abre vaga |
| 08 | 936 | carrega a arte dos inimigos do próximo trecho |
| 0A | B76 | cria os inimigos do trecho |
| 0C | C28 | espera todos morrerem e libera a câmera |
| 0E | 59C | chefe |
| 10 | 748 | espera |
| 12 | D70 | caso especial de cena |
| 14 | 4CA | caso especial de cena |
| 16 | 464 | encontro com o Mr. X |

Cada registro traz tipo, posição X e profundidade Y, cor (`$49`), comportamento inicial (`$40`), tempo de reação (`$41`), dificuldade mínima e a marca "só com 2 jogadores". O registro é ignorado quando a dificuldade mínima é maior que `$FB5B`.

As listas completas, com posições, estão em `ia/ondas/faseN.txt` e em `fases/faseN/script` (`posicoes_no_mapa.png` mostra tudo sobre o mapa).
