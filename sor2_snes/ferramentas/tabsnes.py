"""tabelas fixas do lado do SNES -> gerado/tabelas.asm. uso: tabsnes.py pasta_gerado"""
import sys
o = open(sys.argv[1]+'/tabelas.asm', 'w')
def w(nome, v, k='w'):
    o.write(nome+':\n')
    for i in range(0, len(v), 16): o.write(f'.d{k} '+','.join('$%X' % (x & (255 if k == 'b' else 65535)) for x in v[i:i+16])+'\n')
# pontos -> planos: byte na posicao k da linha
for nome, p in (('CV01', (0, 1)), ('CV23', (2, 3))):
    v = []
    for k in range(4):
        for b in range(256):
            r = 0
            for q, n in enumerate((b >> 4, b & 15)):
                bit = 7-(2*k+q)
                for j, pl in enumerate(p): r |= (n >> pl & 1) << bit+8*j
            v.append(r)
    w(nome, v)
# cor do MD 0000BBB0GGG0RRR0 -> 0BBBBBGGGGGRRRRR
C = [0, 4, 8, 13, 18, 22, 27, 31]
w('CORT', [C[i >> 0 & 7] | C[i >> 4 & 7] << 5 | C[i >> 8 & 7] << 10 for i in range(0x800)])
# PCCVH (5 bits) -> mapa do SNES (V H P CCC) e OBJ (V H PP CCC)
w('ATRB', [(i & 2) << 14 | (i & 1) << 14 | (i >> 4) << 13 | (i >> 2 & 3) << 10 for i in range(32)])
w('ATRO', [((i & 2) << 14 | (i & 1) << 14 | (3 if i & 16 else 2) << 12 | (i >> 2 & 3) << 9) for i in range(32)])
w('NOMT', [(b >> 3)*32+(b & 7)*2 for b in range(128)])
bln = []; blo = []
for f in range(4):
    for s in range(16):
        W, H = (s >> 2)+1, (s & 3)+1; L = []
        for c in range(0, W, 2):
            for r in range(0, H, 2):
                c2, r2 = c+1 < W, r+1 < H
                x = (W-c-2)*8 if f & 1 else c*8; y = (H-r-2)*8 if f & 2 else r*8
                L += [x, y, c*H+r, (H-1) << 11 | c2 << 13 | r2 << 14]
        if f == 0: bln.append(len(L)//4)
        blo += L+[0]*(16-len(L))
w('BLN', bln, 'b'); w('BLO', blo)
# painel: 40 colunas -> 32. bits: 1 linha de inimigo (3, 4); 2 e 4 sem jogador 1 e 2; 8 e 16 esse lado nao mostra PRESS nUP START
def lado(ini, ausente, texto, inimigo):
    if ausente: return [ini+c for c in range(2, 16)] if texto else [ini+c for c in range(2, 17) if c != 7]
    return [ini+c for c in range(17) if c not in ((2, 11, 13) if inimigo else (2, 8, 15))]
wc = []
for v in range(32): wc += lado(1, v & 2, v & 8, v & 1)+[18, 19, 20, 21]+lado(22, v & 4, v & 16, v & 1)
assert len(wc) == 1024
w('WCOL', wc, 'b')
# trechos da ROM ja em planos (arte.py)
import arte, remendos
T = arte.trechos(remendos.aplica(open(sys.argv[2], 'rb').read()))[1]; J = []
for a, b in T:
    if J and a-J[-1][1] < 0x10000: J[-1][1] = b
    else: J.append([a, b])
w('TROM', [x for a, b in J for x in (a, (a >> 16)+0xE0, b, (b >> 16)+0xE0)]+[0xffff]*4)
# corte 320 -> 256 por modo (/4): 0xFFFF = segue os jogadores
w('OXM', [32, 33, 0xffff, 32, 32, 0xffff, 32, 32, 0xffff, 32, 32, 32, 32, 32, 32, 32])
# telas com colunas remapeadas: RMOD modo -> inicio em RLIN; RLIN linha -> inicio em RCOL (0 = normal); RCOL 32 colunas do MD
f = lambda *t: [c*2 for a, b in t for c in range(a, b+1)]
nomes = f((2, 11), (14, 25), (29, 38)); rank = f((3, 16), (18, 27), (30, 37)); assert len(nomes) == len(rank) == 32
ca = f((4, 21), (24, 37)); cb = f((3, 10), (12, 21), (24, 31), (33, 38)); assert len(ca) == len(cb) == 32
w('RCOL', [0]+nomes+rank+ca+cb)
w('RLIN', [0]*32+[2 if r in (15, 16) else 0 for r in range(32)]+[66 if r > 3 else 0 for r in range(32)]+[{19: 130, 21: 194}.get(r, 0) for r in range(32)])
w('RMOD', [{6: 64, 10: 128, 7: 192}.get(m, 0) for m in range(16)])
