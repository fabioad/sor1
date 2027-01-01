"""arte Nemesis do cartucho -> planos, em janelas LoROM. uso: nemesis.py rom gerado
grava gerado/nemesis.bin (a partir do banco LoROM B0) e gerado/nemesis.asm (tabela NEMT)"""
import sys, os, json
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from arte import planar
AQUI = os.path.dirname(os.path.abspath(__file__)); B0 = 0x16          # banco LoROM de inicio (arquivo B0*0x8000)
def decod(rom, a):
    """descompactador Nemesis"""
    n = rom[a] << 8 | rom[a+1]; xor = n >> 15; n &= 0x7fff; p = a+2; T = {}; pal = 0
    b = rom[p]; p += 1
    while b != 0xff:
        if b & 0x80: pal = b & 15; b = rom[p]; p += 1; continue
        rep = (b >> 4 & 7)+1; ln = b & 15; c = rom[p]; p += 1; T[ln, c] = (rep, pal); b = rom[p]; p += 1
    bits = 0; nb = 0; o = []; tot = n*64
    def um():
        nonlocal bits, nb, p
        if not nb: bits = rom[p]; p += 1; nb = 8
        nb -= 1; return bits >> nb & 1
    while len(o) < tot:
        c = ln = 0
        while 1:
            c = c << 1 | um(); ln += 1
            if ln == 6 and c == 0x3f:
                r = 0
                for _ in range(3): r = r << 1 | um()
                v = 0
                for _ in range(4): v = v << 1 | um()
                o += [v]*(r+1); break
            if (ln, c) in T: r, v = T[ln, c]; o += [v]*r; break
            assert ln < 9, hex(a)
    o = o[:tot]; w = bytearray(o[i] << 4 | o[i+1] for i in range(0, tot, 2))
    if xor:
        for i in range(4, len(w)): w[i] ^= w[i-4]
    return bytes(w)
if __name__ == '__main__':
    rom = open(sys.argv[1], 'rb').read(); L = [int(x, 16) for x in json.load(open(AQUI+'/nemesis.json'))]; d = bytearray(); t = []
    for a in sorted(L):
        b = planar(decod(rom, a)); f = B0*0x8000+len(d); k = f >> 15; k += 0x40 if k >= 64 else 0
        t.append((a & 65535, a >> 16, len(b)//32, 0x8000 | f & 0x7fff, k)); d += b
    open(sys.argv[2]+'/nemesis.bin', 'wb').write(d)
    with open(sys.argv[2]+'/nemesis.asm', 'w') as g:
        open(sys.argv[2]+'/nemesis.inc', 'w').write('.DEFINE NEMN %d\n' % len(t)); g.write('NEMT:\n')
        for x in t: g.write('.dw '+','.join('$%X' % v for v in x)+'\n')
    print(len(t), 'arquivos', len(d), 'bytes, ate o banco', hex(B0+(len(d)+0x7fff >> 15)))
