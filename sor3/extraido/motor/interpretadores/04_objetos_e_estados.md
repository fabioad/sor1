# Interpretador de objetos

| Grupo | Endereço | Quantidade × tamanho | Laço | Rotina de cada tipo |
|---|---|---|---|---|
| jogadores | DF00, E000 | 2 × 100h | 8B08 | 8BF6 + tipo: words relativas |
| inimigos | E100 | 6 × 100h | 22DF0 | 22E92 + tipo × 2 (longs) |
| armas, itens, cenário | E700 | 6 × 80h | 11818 | a mesma tabela 22E92 |
| efeitos e letras | EB00, EB80 | variável | cada tela | a mesma tabela ou nenhuma |

O mecanismo é o mesmo em todos:

```
tipo   = word($0C)             -> rotina do tipo
rotina do tipo:  estado = word($00) & FFFE;  0 = vaga livre
                 a1 = long(tabela + (estado-2)*2);  jmp (a1)
```

O estado vale 2 × (posição na tabela) + 2. Mudar de estado é escrever outro número em `$00`. Nos jogadores a tabela tem words autorrelativas e os sete personagens têm os mesmos 50 estados: quase todos apontam para a mesma rotina e só mudam os golpes próprios.

Tipos: 00 Ash, 02 Shiva, 04 Dr. Zan, 06 Axel, 08 Blaze, 0A Sammy (Skate), 0C Victy (Roo); 0E a 4C inimigos; 4E a 64 itens e armas; 68 em diante cenário.

Um detalhe útil: Ash e Shiva aparecem duas vezes, como jogador (00, 02) e como chefe (3E, 42), com código diferente e a mesma arte.

## Campos principais

| Campo | Uso |
|---|---|
| 00 | estado |
| 02, 06 | X e Y na tela |
| 0A | tile base, paleta e prioridade |
| 0C | tipo |
| 0E, 10 | animação pedida (bit 0 = espelhado) e em uso |
| 12, 16, 18, 1A | ponteiro da animação, tempo do quadro, quadros que faltam, leitura |
| 1E | avisos: bit 0 último quadro da animação, 1 congela, 4 visível, 7 arte por DMA |
| 20-2F | caixas de ataque e de corpo, já em coordenadas de tela |
| 32, 33, 34 | caixa do corpo, caixa de ataque, golpe (bits 0-5 dano, bit 7 derruba) |
| 3C | altura (negativa = no ar) |
| 40, 44 | X e profundidade no mapa |
| 48, 4C | velocidade em X e na altura (16.16) |
| 50, 54 | deslocamento a somar neste quadro |
| 6C | energia |
| 80 | pontos |
| 8A | vidas (jogador) ou barras extras |
| CE, D0-D8, DF, E0-FF | IA (ver `06_ia_da_cpu.md`) |

A lista completa está no fim de `disasm/simbolos.txt`.

## Golpes (`0x24FE0` a `0x262DC`)

1. `0x24FE0` monta as caixas: o número da caixa de ataque vem do quadro da animação e o da caixa do corpo vem do mapa de sprites. As tabelas são `0x4B8A8` (ataque) e `0x4B644` (corpo), com 8 bytes por caixa: quatro para a direita, quatro para o espelhado.
2. `0x250C0` testa jogadores contra inimigos, `0x25320` inimigos contra jogadores e `0x25FFA` objetos.
3. Caixas encostadas e profundidade próxima: tira o dano (bits 0-5 de `$34`) e muda o estado do alvo para atingido ou derrubado (bit 7).
4. `0x261DC` escolhe o som pelo dano: 218 (1-2), 226 (3-4), 221 (5-6), 232 (7 ou mais).

As caixas de todos os tipos estão em `../dados/caixas_de_colisao.txt`.
