"""Rotinas do jogo trocadas por versoes proprias do SNES (ver src/). usa/define: registradores; mod: An alterados."""
from analise import *
HLE = {
 0x00200: dict(nome='rt_reset', usa=0),
 0x72914: dict(nome='rt_som', usa=0),
 0x10502: dict(nome='rt_espera1', usa=0),
 0x10514: dict(nome='rt_espera2', usa=0),
 0x1061c: dict(nome='rt_z80', usa=0),
 0x0810c: dict(nome='rt_controles', usa=0),
 0x08192: dict(nome='rt_nemesis_vram', usa=Al(0) | Ah(0)),
 0x081a4: dict(nome='rt_nemesis_ram', usa=Al(0) | Ah(0) | Al(4)),
 0x085a2: dict(nome='rt_kosinski', usa=Al(0) | Ah(0) | Al(1), mod=(0, 1), tipo={0: 'O', 1: 'R'}),
 0x084ba: dict(nome='rt_plc_prepara', usa=0),
 0x08510: dict(nome='rt_plc_vblank', usa=0),
}
