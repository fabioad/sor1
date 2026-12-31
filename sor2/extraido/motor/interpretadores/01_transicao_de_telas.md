# Interpretador das telas (transições)

O programa principal cabe em 11 instruções (`0x46A`, em `../../disasm/asm/01_laco_principal_e_vblank.asm`):

1. lê `$FC00` (modo pedido); se for diferente de `FFFF`, copia para `$FC02` (modo atual) e volta `$FC00` a `FFFF`;
2. usa `$FC02 & 7C` como índice na tabela de ponteiros longos `0x118C`;
3. chama a rotina e repete.

Trocar de tela é só escrever um número em `$FC00`. A primeira linha de cada modo é `bset #7, $FC02`: se o bit estava apagado, a tela ainda não foi montada e a rotina de montagem roda; se já estava ligado, roda o laço da tela. O VBlank (`0x49A`) usa o mesmo índice numa segunda tabela, `0x11B8`, para o trabalho que só pode ser feito com o vídeo parado.

```mermaid
stateDiagram-v2
    SEGA --> Abertura: 460 quadros
    Abertura --> Titulo: fim ou START
    Titulo --> Demonstracao: 632 quadros
    Demonstracao --> Ranking: fim da gravacao
    Demonstracao --> Titulo: START
    Ranking --> SEGA: 632 quadros ou START
    Titulo --> Menu: START
    Menu --> Opcoes
    Opcoes --> Menu
    Menu --> Selecao: 1P, 2P ou DUEL
    Selecao --> Menu: B
    Selecao --> Jogo
    Selecao --> Duelo
    Duelo --> Selecao
    Jogo --> Jogo: proxima cena ou fase
    Jogo --> Ranking: GAME OVER
    Jogo --> Final: fim da fase 8
    Final --> Ranking
```

| Modo | Tela | Rotina | Pasta em `telas/` |
|---|---|---|---|
| 00 | SEGA e trava regional | 574C | 01_sega |
| 04 | título | 5A42 | 03_titulo |
| 08 | demonstração | 5DB4 | 04_demonstracao |
| 0C | menu | 670A | 06_menu |
| 10 | opções | F830 | 08_opcoes |
| 14 | jogo | 762C | 09, 10 e 11 |
| 18 | seleção | 69BE | 07_selecao |
| 1C | final e créditos | 21FD4 | 13_final_e_creditos |
| 20 | duelo | 1010E | 12_duelo |
| 24 | abertura | 22F34 | 02_abertura |
| 28 | ranking | 6264 | 05_ranking |

O roteiro de cada tela (entrada, saída, duração, textos, sons) está em `telas/<tela>/script/script.txt`.

## Dentro do modo 14: cenas e fases

O jogo não troca de modo entre cenas. Quando `$FC4A` liga, `0x81DA`:

1. chama a rotina de fim de cena (tabela de dois níveis `0x81B2`: fase → cena); quase sempre é só um fade ou nada;
2. zera o tempo para 99 e soma 2 em `$FC44` (cena);
3. compara com a quantidade de cenas da fase (`0x81C6`); se acabou, zera a cena e soma 2 em `$FC42` (fase);
4. se `$FC42` chegou a 10 (oito fases), vai para o modo 1C; senão salta para `0x910C`, que monta a cena nova.

PAUSE, TIME OVER, CONTINUE, a digitação das iniciais e GAME OVER também ficam dentro do modo 14 (`telas/11_continuar_e_game_over`).

## Espera e fades

- `0x1A18` espera `d1`+1 quadros e, antes de cada espera, desenha todos os objetos (ver `05_animacao_e_sprites.md`).
- `0x1824` apaga e `0x1884` acende a paleta em 8 passos. `0x18D0` faz a conta: subtrai o passo de cada componente (azul, verde, vermelho) e para em zero.
- No jogo os fades são `0x8812` e `0x88C4`.
- `$FC4B` diferente de zero pede ao VBlank que mande a paleta (`$EC00`) para a CRAM por DMA (`0x191C`).

## Textos

`0x1AF2`: um long com o comando do VDP (posição na tela) e as letras em ASCII até o zero. Cada letra vira o bloco `$FC12` + código. Por isso dá para achar os textos do jogo procurando ASCII na ROM. A abertura usa um interpretador próprio, `0x23934`, com estados para abrir linha, escrever, esperar, subir e apagar.
