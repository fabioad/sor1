# Fluxo das telas

O programa principal (`0x3A2`) repete sempre a mesma coisa: lê a palavra `$FF00` (modo), dobra o valor, usa como índice na tabela de ponteiros longos `0x3BA`, chama a rotina e espera o VBlank (`0x10502`).
O modo par múltiplo de 4 monta a tela; o modo seguinte (+2) é o laço dela. Para trocar de tela, qualquer rotina só precisa escrever outro valor em `$FF00`.

```mermaid
stateDiagram-v2
    SEGA --> Introducao
    Introducao --> Titulo: START antes do fim
    Introducao --> Demonstracao: fim da tabela de cenas
    Introducao --> Menu: START com o titulo pronto
    Titulo --> Menu: START
    Titulo --> Demonstracao: 300 quadros
    Demonstracao --> SEGA: fim da gravacao
    Menu --> Opcoes
    Opcoes --> Menu
    Menu --> Selecao: 1 ou 2 jogadores
    Selecao --> RoundStart
    RoundStart --> Jogo: 90 quadros
    Jogo --> RoundClear: fase concluida
    Jogo --> Ranking: derrota
    Jogo --> RoundStart: alcapao do Mr. X, volta a fase 6
    RoundClear --> RoundStart: proxima fase
    RoundClear --> FinalRuim: fase 8 com $DE10 = 1
    RoundClear --> FinalBom: fase 8
    FinalRuim --> SEGA
    FinalBom --> Ranking
    Ranking --> SEGA: 600 quadros ou START
```

| Modo | Tela | Montagem | Laço | Como a transição é programada |
|---|---|---|---|---|
| 00/02 | SEGA | 8EAC | 8F44 | contador do brilho |
| 04/06 | Introdução | 8FD0 | 904E | tabela de cenas `0x3F690` |
| 08/0A | Título | 90C8 | 9102 | 300 quadros em `$FA10` |
| 0C/0E | Ranking | 9128 | 9152 | temporizador `$FB06` |
| 10/12 | Menu e opções | 9170 | 919A | passos em `$FB0E`, tabela `0x10C4` |
| 14/16 | Jogo | 10840 | 1087A | `$FA71` (sair da fase) |
| 18/1A | Round clear | 91A0 | 91CE | passos em `$FB4C`, tabela `0x18350` |
| 1C/1E | Final ruim | 9250 | 9278 | passos em `$F910`, tabela `0x88A0` |
| 20/22 | Seleção | 927C | 92A8 | passos em `$F904`, tabela `0x171A` |
| 24/26 | Final bom e staff | 91D4 | 9214 | tabela de cenas `0x3F740` |
| 28/2A | Round start | 106EA | 1077C | `$FB58` = 90 quadros |

O script de cada tela está em `telas/<tela>/script`.

## Fades

`0x10576` leva a paleta atual (`$F400`) ao preto e `0x105CC` leva a paleta atual até a paleta alvo (`$F480`). As duas dão um passo por chamada, controlado por `$FB0C`, e devolvem o flag Z ligado quando terminam. É o teste desse flag que faz a máquina de passos avançar.
