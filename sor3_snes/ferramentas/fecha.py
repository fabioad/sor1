"""junta a ROM original (com remendos), poe cabecalho, vetores e soma. fecha.py montada.sfc original.md saida.sfc"""
import sys, struct, re, os
import remendos, musicas
d = bytearray(open(sys.argv[1], 'rb').read().ljust(8 << 20, b'\0')); GE = os.path.join(os.path.dirname(sys.argv[1]), '../gerado/')
r = remendos.aplica(open(sys.argv[2], 'rb').read()); d[4 << 20:7 << 20] = r
if os.path.exists(GE+'rom_planar.bin'): d[4 << 20:7 << 20] = open(GE+'rom_planar.bin', 'rb').read()
def poe(f, b):
    assert not any(d[f:f+len(b)]), hex(f); d[f:f+len(b)] = b
poe(0x10000, open(GE+'salto_lo.bin', 'rb').read()); poe(0x60000, open(GE+'salto_bk.bin', 'rb').read()); poe(0xb0000, open(GE+'nemesis.bin', 'rb').read())
if os.path.exists(GE+'musicas.bnk'):
    poe(0x200000, open(GE+'efeitos.bin', 'rb').read()); poe(0x318000, open(GE+'residentes.bin', 'rb').read())
    musicas.poe(d, open(GE+'musicas.bnk', 'rb').read())
for a, b, k in remendos.COPIAS: poe((4 << 20)+(k << 16)+(a & 65535), r[a:b])
S = {}; BK = {}
for l in open(sys.argv[1].replace('.sfc', '.sym'), errors='ignore'):
    m = re.match(r'([0-9a-f]{2}):([0-9a-f]{4}) (\w+)', l)
    if m: S.setdefault(m[3], int(m[2], 16)); BK.setdefault(m[3], int(m[1], 16))
from hle import HLE                     # saltos indiretos para as rotinas escritas a mao
for a, q in HLE.items():
    if a < 0x50000: e = S[q['nome']]-1; d[0x10000+a:0x10002+a] = struct.pack('<H', e); d[0x60000+a] = BK[q['nome']]
assert not any(d[0x7fc0:0x8000]), 'cabecalho ocupado'
d[0x7FC0:0x7FE0] = b'SOR3 PORT ESTUDO     '+bytes([0x23, 0x35, 0x0D, 0x08, 1, 0, 0, 0, 0, 0, 0])
for a in range(0x7FE0, 0x8000, 2): struct.pack_into('<H', d, a, 0x8000+S['vazio'])
struct.pack_into('<H', d, 0x7FEA, 0x8000+S['nmi_porta']); struct.pack_into('<H', d, 0x7FFC, 0x8000+S['reset'])
d[0x7FDC:0x7FE0] = b'\xff\xff\0\0'; c = sum(d) & 0xffff; struct.pack_into('<HH', d, 0x7FDC, c ^ 0xffff, c)
open(sys.argv[3], 'wb').write(d)
