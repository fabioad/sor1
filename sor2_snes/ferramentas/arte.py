"""arte por DMA (jogadores e chefes grandes): converte para planos no proprio lugar da ROM -> gerado/rom_planar.bin
e devolve os trechos para a tabela TROM. uso: arte.py rom gerado"""
import sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import remendos
W = lambda r, a: r[a] << 8 | r[a+1]
L = lambda r, a: W(r, a) << 16 | W(r, a+2)
def planar(b):
    o = bytearray(len(b))
    for t in range(0, len(b)-31, 32):
        for y in range(8):
            q = b[t+4*y:t+4*y+4]; p = [0]*4
            for x in range(8):
                c = q[x >> 1] >> (0 if x & 1 else 4) & 15
                for k in range(4): p[k] |= (c >> k & 1) << (7-x)
            o[t+2*y], o[t+2*y+1], o[t+16+2*y], o[t+17+2*y] = p
    return o
def quadros(r):
    Q = {}
    for t in range(0, 0x44, 2):
        c = L(r, 0x20EAC+2*t)
        if not 0x20000 < c < len(r): continue
        n = 0; lim = 0x10000
        while n < lim:
            v = W(r, c+n); a = c+n+(v-0x10000 if v & 0x8000 else v)
            if a > c: lim = min(lim, a-c)
            k = W(r, a); q = a+2
            if k > 200 or r[q+6] != 0x95: n += 2; continue
            for _ in range(k):
                if r[q+6] != 0x95 or r[q+8] != 0x96 or r[q+10] != 0x97: break
                m = L(r, q+2) & 0xffffff; s = (r[q+11] << 16 | r[q+9] << 8 | r[q+7])*2
                z = (r[m+3] | r[m+5] << 8)*2 if r[m+2] in (0x93, 0x94) else 0
                if r[m+2] == 0x94: z = (r[m+5] | r[m+3] << 8)*2
                if z: Q[s] = max(Q.get(s, 0), z)
                q += 12
            n += 2
    return Q
def trechos(r):
    Q = quadros(r); T = []
    for s in sorted(Q):
        f = s+Q[s]
        if T and s < T[-1][1]:
            if (s-T[-1][0]) % 32: print('desalinhado', hex(s), [hex(x) for x in T[-1]])
            T[-1][1] = max(T[-1][1], f)
        elif T and s == T[-1][1]: T[-1][1] = f
        else: T.append([s, f])
    return Q, T
if __name__ == '__main__':
    r = bytearray(remendos.aplica(open(sys.argv[1], 'rb').read())); Q, T = trechos(r)
    print(len(Q), 'quadros', len(T), 'trechos', sum(b-a for a, b in T), 'bytes'); print([(hex(a), hex(b)) for a, b in T][:40])
    g = [T[i+1][0]-T[i][1] for i in range(len(T)-1)]; print('vaos', sorted(g)[-12:])
    for a, b in T: r[a:b] = planar(r[a:b])
    open(sys.argv[2]+'/rom_planar.bin', 'wb').write(r.ljust(2 << 20, b'\0'))
