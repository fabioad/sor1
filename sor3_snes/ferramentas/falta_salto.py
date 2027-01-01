"""saltos indiretos por tabela: destinos que a tabela tem e a traducao nao conhece. uso: falta_salto.py rom"""
import sys
from traduz import *; from hle import HLE
import tabelas
rom = open(sys.argv[1], 'rb').read(); p = prepara(sys.argv[1], HLE); P, cod = tabelas.tabelas(rom)
W = lambda a: int.from_bytes(rom[a:a+2], 'big'); L = lambda a: int.from_bytes(rom[a:a+4], 'big'); s8 = lambda x: (x ^ 128)-128
S = {i.a for b in p.B.values() for i in b}; ini = set(p.B)
T = []
for a in sorted(S):
    o = W(a)
    if o & 0xf1ff == 0x207b and not W(a+2) & 0x100: k = (o >> 9) & 7; T.append((a, a+2+s8(W(a+2) & 255), 4, k))       # movea.l d8(pc,dn),ak
    elif o & 0xf1ff == 0x303b and not W(a+2) & 0x100: T.append((a, a+2+s8(W(a+2) & 255), 2, None))                     # move.w d8(pc,dn),dk
    elif o in (0x4ebb, 0x4efb): T.append((a, a+2+s8(W(a+2) & 255), 0, None))
n = 0
for a, t, tam, k in T:
    j = None; q = a
    for _ in range(8):                                  # salto logo depois
        q += 2
        if W(q) in (0x4e90+(k or 0), 0x4ed0+(k or 0)) and k is not None or tam == 2 and W(q) in (0x4ebb, 0x4efb): j = q; break
    if tam and j is None: continue
    if tam == 2: t2 = j+2+s8(W(j+2) & 255)
    e = []; x = t; lim = 1 << 30
    while x < lim and len(e) < 200:
        if tam == 4: d = L(x)
        elif tam == 2: d = t2+((W(x) ^ 0x8000)-0x8000)
        else:
            if W(x) == 0x6000: d = x+2+((W(x+2) ^ 0x8000)-0x8000)
            else: break
        if d == 0 and tam == 4: x += 4; continue
        if d & 1 or not 0x200 <= d < 0x300000 or tam == 2 and not abs(d-a) < 0x8000:
            if x < t+12 and not e: x += 2 if x < a+8 else tam; continue        # a tabela comeca no meio do proprio salto
            break
        if d > x: lim = min(lim, d)
        e.append(d); x += tam or 4
    f = [d for d in e if d not in ini]
    if f: n += 1; print('%05x salto %05x tabela %05x (%d) conhece %d falta:' % (a, j or a, t, len(e), len(P.get(j or a, ()))), ' '.join('%x' % d for d in sorted(set(f))[:14]))
print(len(T), 'tabelas,', n, 'com falta')
