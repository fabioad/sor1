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
    """registros de quadro com arte propria: duracao, quadro (longa), 2 bytes, 95xx 96xx 97xx (origem/2). tamanho como em 0x2CB4"""
    Q = {}; fim = len(r)
    for a in range(0x10000, 0x140000, 2):
        if r[a] != 0x95 or r[a+2] != 0x96 or r[a+4] != 0x97: continue
        s = (r[a+5] << 16 | r[a+3] << 8 | r[a+1])*2; f = L(r, a-6) & 0xfffffffe
        if not 0x50000 <= s < fim: continue
        if a < 0x10b00: z = min(r[a-1]*2, 0x114b00-s)     # armas na mao (tabela 0x10A82); o DMA passa do fim da arte
        elif 0x50000 <= f < fim: z = (r[0x2d0c+(r[f+7] & 15)]+r[f+9])*32
        else: print('sem quadro', hex(a)); continue
        Q[s] = max(Q.get(s, 0), z)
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
    for l in open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'anima.txt')):
        if l[0] == '#': continue
        a, b = (int(x, 16) for x in l.split())
        if any(a < y and x < b for x, y in T): print('ja coberto', hex(a)); continue
        T.append([a, b])
    return Q, sorted(T)
if __name__ == '__main__':
    r = bytearray(remendos.aplica(open(sys.argv[1], 'rb').read())); Q, T = trechos(r)
    print(len(Q), 'quadros', len(T), 'trechos', sum(b-a for a, b in T), 'bytes'); print([(hex(a), hex(b)) for a, b in T][:40])
    g = 0 and [T[i+1][0]-T[i][1] for i in range(len(T)-1)]; 
    for a, b in T: r[a:b] = planar(r[a:b])
    open(sys.argv[2]+'/rom_planar.bin', 'wb').write(r)
