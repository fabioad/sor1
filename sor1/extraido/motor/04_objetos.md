# Interpretador de objetos

Tudo que se mexe é um objeto de 0x80 bytes: `$B800` e `$B880` são os jogadores e os demais vêm em seguida. `0xAD8E` percorre a lista a cada quadro:

1. lê o ID (byte 0); zero é posição livre;
2. busca a rotina em `0xB236 + 2 * ID` (IDs a partir de 90 somam 0x10000 ao endereço);
3. chama a rotina com `a0` = objeto;
4. põe o objeto na fila de desenho pela profundidade Y (`0xAE4C`, 31 faixas em `$E200`);
5. no fim, monta os sprites em ordem de profundidade.

Quase todas as rotinas começam por `0xB186`: o byte `$30` do objeto escolhe o estado numa tabela de words. É esse par (tabela + `$30`) que forma as máquinas de estados descritas em `ia/`.

| Campo | Uso |
|---|---|
| 00 | ID |
| 01 | marcas: bit 0 invisível, 1 posição fixa na tela, 2 não corta fora da tela, 4 prioridade na frente do cenário |
| 02, 03 | caixa de ataque e caixa de corpo do quadro atual |
| 04 | ponteiro do mapping |
| 08 | deslocamento da animação no mapping |
| 0A | quadro atual |
| 0C, 0D | código de duração e contador |
| 0E | tile base, paleta e prioridade |
| 10, 14, 18 | X, Y (profundidade) e Z (altura), 16.16 |
| 1C, 20, 24 | velocidades X, Y e Z, 16.16 |
| 30, 31 | estado e marcas do estado |
| 32 | vida |
| 34 | dano |
| 3E, 42 | objeto ligado e alvo |
| 40, 41 | comportamento e tempo de reação |
| 49 | cor |
| 4C | quem está agarrando |
| 50 | personagem (jogador) ou contador |
| 54, 55 | botões seguros e recém-apertados |
| 60, 62 | ponto de destino X e Y |
| 7C, 7D, 7E | contato: tipo, ordem e quem acertou |

A tela mostra `x = X - camera` e `y = Y/2 + Z + camera`, por isso a profundidade parece andar metade do que X anda.

A lista dos IDs está em `objetos.txt`.
