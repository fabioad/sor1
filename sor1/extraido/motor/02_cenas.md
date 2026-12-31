# Interpretador de cenas (introdução, título e staff)

Rotina `0xB6DE`, chamada uma vez por quadro. Tabela apontada por `$FC24`, entradas de 8 bytes:

| Deslocamento | Tamanho | Conteúdo |
|---|---|---|
| +0 | word | faixa de memória onde procurar um objeto livre (`0x12B0A`) |
| +2 | word | ID do objeto a criar |
| +4 | word | espera, em quadros, antes de ler a próxima entrada |
| +6 | word | parâmetro, copiado para `$66` do objeto (quase sempre a duração) |

```
se $FB06 != 0: retorna              ; ainda esperando
passo = $FA30; $FA30 += 1
se $FA30 > $FA31: $FF00 = $FA33     ; acabou a tabela, troca de tela
senao: cria o objeto, $FB06 = espera, objeto.$66 = parametro
```

O interpretador não desenha nada: cada efeito (rolagem, fade, texto, retrato) é um objeto com código próprio, e a tabela só diz quando ele nasce. As tabelas decodificadas estão em `telas/02_intro/script/cenas.*` e `telas/10_staff/script/cenas.*`.
