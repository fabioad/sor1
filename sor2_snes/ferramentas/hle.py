"""Rotinas do jogo trocadas por versoes proprias do SNES (ver src/). usa/define: registradores; mod: An alterados."""
from analise import *
HLE = {
 0x01a18: dict(nome='rt_espera', usa=Dw(1)),
 0x01a5e: dict(nome='rt_espera2', usa=Dw(1)),
 0x40000: dict(nome='rt_nada', usa=0),
 0x40004: dict(nome='rt_nada', usa=0),
 0x40008: dict(nome='rt_som_toca', usa=Dl(0) | Dl(1)),
 0x4000c: dict(nome='rt_nada', usa=0),
 0x019ae: dict(nome='rt_controles', usa=0),
 0x01998: dict(nome='rt_nada', usa=0),
 0x016f6: dict(nome='rt_enche_vram', usa=Dl(5) | Dw(7)),
}
