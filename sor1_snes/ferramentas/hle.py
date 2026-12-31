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
 # rotinas quentes (src/rapido.asm)
 0x0af46: dict(nome='rt_sprite', usa=Al(0) | Ah(0), mod=(1, 2), tipo={1: 'O', 2: 'R'}, orig=1),
 0x1919e: dict(nome='rt_linhas3', usa=Al(1) | Ah(1), mod=(2, 3), tipo={2: 'R', 3: 'R'}),
 0x191f0: dict(nome='rt_linhas4', usa=0, mod=(2, 3), tipo={2: 'R', 3: 'R'}),
 0x0c6b2: dict(nome='rt_dissolve', usa=Al(0) | Ah(0), mod=(1, 2), tipo={1: 'R', 2: 'R'}),
 0x08064: dict(nome='rt_mapa_cru', usa=Al(1) | Ah(1), mod=(1, 2, 3), tipo={1: 'O', 2: ('H', 0xc00004), 3: ('H', 0xc00000)}),
}
for _a, _n in ((0x103d0, 32), (0x103f0, 16), (0x103fe, 9), (0x10400, 8), (0x10406, 5), (0x10408, 4), (0x1040a, 3)):
    HLE[_a] = dict(nome='rt_enche%d' % _n, usa=Al(1) | Ah(1) | Dl(1), mod=(1,), tipo={1: 'R'})
for _a, _n in ((0x10496, 32), (0x104b2, 18), (0x104b6, 16), (0x104c6, 8)):
    HLE[_a] = dict(nome='rt_vd%d' % _n, usa=Al(1) | Ah(1), mod=(1,), tipo={})
HLE[0x19800] = dict(nome='rt_rolo', usa=Al(3) | Al(4), mod=(3, 4), tipo={3: 'R', 4: 'R'})
