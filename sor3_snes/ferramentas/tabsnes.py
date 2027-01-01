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
w('ATR8', [(0 if j % 4 else (lambda i: (i & 2) << 14 | (i & 1) << 14 | (i >> 4) << 13 | (i >> 2 & 3) << 10)(j//4)) for j in range(128)])      # pelo byte alto & $F8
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
# painel (linhas 0-4): coluna do MD para cada coluna do SNES
import painel
w('WCOL', painel.colunas(), 'b')
# trechos da ROM ja em planos (arte.py)
import arte, remendos
T = arte.trechos(remendos.aplica(open(sys.argv[2], 'rb').read()))[1]; J = []
for a, b in T:
    if J and a-J[-1][1] < 0x40: J[-1][1] = b
    else: J.append([a, b])
w('TROM', [x for a, b in J for x in (a, (a >> 16)+0xC0, b, (b >> 16)+0xC0)]+[0xffff]*4)
# por banco: primeiro trecho que termina nele ou depois
w('TROI', [next((8*i for i, (a, b) in enumerate(J) if b > k << 16), 8*len(J)) for k in range(64)])
# por modo ($FB00): corte 320 -> 256 (0xFFFF = segue os jogadores, 0xFFFE = fica) e se ha painel
ox = [32]*64; hm = [0]*64
for m in (0x0e, 0x32, 0x4a): ox[m//2] = 0xffff
for m in (0x20, 0x22, 0x2c, 0x2e): ox[m//2] = 0xfffe
for m in (0x0c, 0x0e, 0x20, 0x22, 0x2c, 0x2e, 0x32, 0x4a): hm[m//2] = 1
for m in (0x34, 0x36, 0x3a, 0x3c, 0x3e): ox[m//2] = 24                   # cartas: o texto comeca na coluna 3
w('OXM', ox); w('HMOD', hm)
