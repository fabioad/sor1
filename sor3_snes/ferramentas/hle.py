"""Rotinas do jogo trocadas por versoes proprias do SNES (ver src/). usa/define: registradores; mod: An alterados."""
from analise import *
HLE = {
 0x02202: dict(nome='rt_espera', usa=0),
 0x1a8000: dict(nome='rt_nada', usa=0),
 0x1a8004: dict(nome='rt_som_toca', usa=Dl(0)),
 0x1a8008: dict(nome='rt_nada', usa=0),
 0x01f84: dict(nome='rt_controles', usa=0),
 0x02424: dict(nome='rt_nemesis', usa=Al(0) | Ah(0)),
 0x02748: dict(nome='rt_fila_quadro', usa=0),
 0x02a6a: dict(nome='rt_monta_sprite', usa=Al(0) | Ah(0)),
 0x34b52: dict(nome='rt_dissolve', usa=Dl(6) | Al(1) | Al(2)),
 0x181f2: dict(nome='rt_giro0', usa=Dl(0)|Dl(2)|Dh(2)|Dl(3)|Dh(3)|Dl(7)|Al(0)|Ah(0)|Al(1)|Ah(1)|Al(2)|Ah(2)|Al(6)|Ah(6), mod=(1, 2, 3, 6)),
 0x1826e: dict(nome='rt_giro1', usa=Dl(0)|Dl(2)|Dh(2)|Dl(3)|Dh(3)|Dl(7)|Al(0)|Ah(0)|Al(1)|Ah(1)|Al(2)|Ah(2)|Al(6)|Ah(6), mod=(1, 2, 3, 6)),
 0x182ee: dict(nome='rt_giro2', usa=Dl(0)|Dl(2)|Dh(2)|Dl(3)|Dh(3)|Dl(7)|Al(0)|Ah(0)|Al(1)|Ah(1)|Al(2)|Ah(2)|Al(6)|Ah(6), mod=(1, 2, 3, 6)),
 0x1836e: dict(nome='rt_giro3', usa=Dl(0)|Dl(2)|Dh(2)|Dl(3)|Dh(3)|Dl(7)|Al(0)|Ah(0)|Al(1)|Ah(1)|Al(2)|Ah(2)|Al(6)|Ah(6), mod=(1, 2, 3, 6)),
 0x0279e: dict(nome='rt_fila_poe', usa=0),
}
