# Mapas e DMA

| Rotina | Efeito |
|---|---|
| 1EFA, 1F3A | escreve um retângulo do mapa direto na VRAM |
| 2212 | mapa por número (tabela de menus e telas) |
| 2284 | tiles por número |
| 3220E | prepara o endereço da VRAM no VDP |
| 3222A | mapa da RAM para a VRAM |
| 32476 | põe uma cópia na fila de DMA (`$FF88A0`, dados em `$FF8900`) |
| 324D8 | envia a fila durante o VBlank |

O VDP só aceita muitos dados durante o VBlank. Por isso o jogo **anota** o que quer copiar e a cópia acontece depois, na interrupção. Os tiles dos jogadores usam o mesmo princípio: a origem está no quadro da animação (ver `05_animacao_e_sprites.md`).
