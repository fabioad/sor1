"""junta a ROM original (com remendos), poe cabecalho, vetores e soma. fecha.py montada.sfc original.md saida.sfc"""
import sys, struct, re, os
import remendos, musicas
d = bytearray(open(sys.argv[1], 'rb').read().ljust(4 << 20, b'\0')); r = remendos.aplica(open(sys.argv[2], 'rb').read())
d[2 << 20:4 << 20] = r.ljust(2 << 20, b'\0')
conv = os.path.join(os.path.dirname(sys.argv[1]), '../gerado/rom_planar.bin')
if os.path.exists(conv): d[2 << 20:4 << 20] = open(conv, 'rb').read()
musicas.poe(d, open(os.path.join(os.path.dirname(sys.argv[1]), '../gerado/musicas.bnk'), 'rb').read())
S = {}
for l in open(sys.argv[1].replace('.sfc', '.sym'), errors='ignore'):
    m = re.match(r'([0-9a-f]{2}):([0-9a-f]{4}) (\w+)', l)
    if m: S[m[3]] = int(m[2], 16)
assert not any(d[0x7fc0:0x8000]), 'cabecalho ocupado'
d[0x7FC0:0x7FE0] = b'SOR2 PORT ESTUDO     '+bytes([0x23, 0x35, 0x0C, 0x08, 1, 0, 0, 0, 0, 0, 0])
for a in range(0x7FE0, 0x8000, 2): struct.pack_into('<H', d, a, 0x8000+S['vazio'])
struct.pack_into('<H', d, 0x7FEA, 0x8000+S['nmi_porta']); struct.pack_into('<H', d, 0x7FFC, 0x8000+S['reset'])
d[0x7FDC:0x7FE0] = b'\xff\xff\0\0'; c = sum(d) & 0xffff; struct.pack_into('<HH', d, 0x7FDC, c ^ 0xffff, c)
open(sys.argv[3], 'wb').write(d)
