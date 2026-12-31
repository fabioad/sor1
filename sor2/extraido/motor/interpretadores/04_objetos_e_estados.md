# Interpretador de objetos

Tudo que se mexe é um objeto na RAM. Há quatro grupos, cada um com seu laço:

| Grupo | Endereço | Quantidade × tamanho | Laço | Tabela de tipos |
|---|---|---|---|---|
| jogadores | EF00, F000 | 2 × 100h | B4CC | B4C4 → tabela de words por personagem |
| inimigos | F100 | 6 × 100h | DD9E | DDF0 + tipo × 2 (longs, a partir do tipo 08) |
| armas, itens e cenário | F700 | 6 × 80h | 10AF0 | 10ADA + tipo × 2 (longs, a partir do tipo 3C) |
| efeitos | FA60 | 13 × 20h | nenhum | não têm estados; quem os cria controla, e a animação anda sozinha |

O mecanismo é o mesmo nos três primeiros:

```
tipo   = word($0C)              -> tabela de estados
estado = word($00)              -> 0 = vaga livre; senao (n+1)*2
rotina = tabela_de_estados[n]
jsr (rotina) com a2 = objeto
```

Mudar de estado é escrever outro número em `$00`. O estado inicial costuma ser o 09 (ENTRADA) e o normal é o 00. As tabelas são longs para inimigos e objetos e words autorrelativas para os jogadores (Max 0xACC0, Axel 0xACFC, Blaze 0xAD38, Skate 0xAD74): os quatro têm os mesmos 30 estados e quase todos apontam para a mesma rotina. Só mudam os golpes próprios de cada um.

## Campos principais

| Campo | Uso |
|---|---|
| 00 | estado |
| 02, 06 | X e Y de desenho (32 bits) |
| 0A | tile base, paleta e prioridade |
| 0C | tipo |
| 0E, 10 | animação pedida (bit 0 = espelhado) e em uso |
| 12, 16, 18, 1A, 1C | ponteiro da animação, tempo do quadro, quadros que faltam, leitura e quadro atual |
| 1E | avisos: bit 0 quadro novo (só leitura), 2 acompanha a câmera, 3 qual plano, 4 visível, 5 pedir DMA da arte, 6 pedir DMA da paleta (jogador), 7 arte por DMA |
| 20, 24 | X e profundidade (32 bits: 16 de fração) |
| 28 | dano do golpe do quadro |
| 2A, 2E | velocidade em X e da altura |
| 32, 34 | bit 0 segura uma arma; objeto ligado |
| 49 | bit 7 pode ser atingido, 6 golpe que derruba, 2 acabou de ser atingido, 3 mostrar faísca |
| 50 | quadros de invencibilidade |
| 5E | altura (negativa = no ar) |
| 62, 64 | alcance e altura do golpe |
| 66, 68, 6A | caixa do corpo |
| 80, 82, 8E | energia, vidas ou barras extras, dano recebido |
| CE, D0-D6, D8, DC, DF, E0-FF | IA (ver `06_ia_da_cpu.md`) |

A lista completa está no fim de `disasm/simbolos.txt`.

## Golpes (`0x48E6` e `0x4FB2`)

A tabela `0x4940` é indexada por tipo, animação e quadro. Cada quadro tem 4 bytes: alcance ÷ 2, altura, dano (bit 7 = derruba) e som. Um golpe acerta quando:

1. o alvo está com o bit 7 de `$49` ligado e sem invencibilidade;
2. a diferença de profundidade é pequena (`0x53EA`);
3. o alcance encosta na caixa do corpo em X;
4. a altura do golpe cai dentro do corpo.

Ao acertar, soma de 4 a 8 quadros ao tempo da animação dos **dois** lutadores (`0x5088`). É essa parada curta que dá a sensação de peso. O som `42A` substitui o do golpe quando o alvo está defendendo (bit 0 de `$48`).

## Objetos da fase (`0xE21A`)

Registro de 18 bytes: tipo, cena × 2, avisos, caixa (3), animação, estado, altura, X, Y, tile, conteúdo e 1 byte sem uso. O objeto só é criado quando está perto da tela. O conteúdo é o índice, sem o bit 7, em `0x1F0CEE` (registros de 18 bytes com o item que sai ao quebrar).
