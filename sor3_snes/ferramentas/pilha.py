"""procura rotinas que tiram da pilha mais do que puseram (o retorno do 65816 tem 3 bytes, nao 4). uso: pilha.py rom"""
import sys
from traduz import *; from hle import HLE
rom = bytes(__import__('remendos').aplica(open(sys.argv[1], 'rb').read())); p = prepara(sys.argv[1], HLE)
W = lambda a: int.from_bytes(rom[a:a+2], 'big'); IN = {}
for b, L in p.B.items():
    for n, i in enumerate(L): IN[i.a] = (L[n+1].a if n+1 < len(L) else None)
POP = []
def ef(a):
    """variacao da pilha em bytes (positivo = empilha)"""
    o = W(a); n = lambda m: bin(m).count('1')
    if o & 0xffb8 == 0x48a0 and o & 7 == 7: return n(W(a+2))*(4 if o & 64 else 2)
    if o & 0xffb8 == 0x4c98 and o & 7 == 7: return -n(W(a+2))*(4 if o & 64 else 2)
    if o & 0xc1c0 == 0x0100 and o >> 12 in (1, 2, 3) and (o >> 9 & 7) == 7: return 4 if o >> 12 == 2 else 2
    if o >> 12 in (1, 2, 3) and o & 0x3f == 0x1f: return -(4 if o >> 12 == 2 else 2)
    if o & 0xfff8 == 0x4850 or o in (0x4878, 0x4879, 0x487a, 0x487b): return 4
    if o & 0xf1ff == 0x504f or o & 0xf1ff == 0x508f: return -((o >> 9 & 7) or 8)
    if o & 0xf1ff == 0x514f or o & 0xf1ff == 0x518f: return (o >> 9 & 7) or 8
    return 0
ruins = {}
import collections
S = getattr(p, 'suc', None)
def alvo(a):
    o = W(a); s = lambda v, k: (v ^ 1 << k-1)-(1 << k-1)
    if o >> 12 == 6: return a+2+(s(o & 255, 8) if o & 255 else s(W(a+2), 16))
    if o & 0xf0f8 == 0x50c8: return a+2+s(W(a+2), 16)
    if o in (0x4ef9, 0x4eb9): return int.from_bytes(rom[a+2:a+6], 'big')
    if o in (0x4efa, 0x4eba): return a+2+s(W(a+2), 16)
    if o in (0x4ef8, 0x4eb8): return W(a+2)
TAM = {}
for b, L in p.B.items():
    for i in L: TAM[i.a] = i
ord_ = sorted(TAM); prox = {a: b for a, b in zip(ord_, ord_[1:])}
ent = {alvo(a) for a in TAM if W(a) >> 8 == 0x61 or W(a) in (0x4eb9, 0x4eba, 0x4eb8)}
for P in getattr(p, 'P', {}).values(): ent |= set(P)
import tabelas
for a, P in tabelas.tabelas(rom)[0].items(): ent |= set(P)
for e in sorted(x for x in ent if x in TAM):
    V = {}; F = [(e, 0)]
    while F:
        a, d = F.pop()
        if a in V or a not in TAM: continue
        V[a] = d; o = W(a); x = ef(a)
        if x < 0 and d+x < 0: ruins.setdefault(a, (x, d, e))
        d += x
        if d < 0: continue
        if o in (0x4e75, 0x4e73, 0x4e77): continue
        t = alvo(a)
        if o >> 8 == 0x61 or o in (0x4eb9, 0x4eba, 0x4eb8): t = None
        if t is not None: F.append((t, d))
        if o >> 8 == 0x60 or o & 0xffc0 == 0x4ec0: continue
        if a in prox: F.append((prox[a], d))
for a, v in sorted(ruins.items()): print('%05x op %04x tira %d com %d na pilha (entrada %05x)' % (a, W(a), -v[0], v[1], v[2]))
