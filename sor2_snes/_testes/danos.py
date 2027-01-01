"""as 8 fases, todas as cenas, entradas iguais nas duas versoes: que dano cada golpe de inimigo e do jogador tira. uso: danos.py [rom.sfc]"""
import sys, collections, random, joga, par
from fases import poe
from multiprocessing import Pool
ROM = sys.argv[1] if len(sys.argv) > 1 else None
NC = [7, 7, 9, 12, 6, 6, 10, 6]
def um(a):
    q, f, c = a; e = par.P(ROM) if q == 'snes' and ROM else joga.cria(q); L = []; T = joga.SN if q == 'snes' else joga.MD
    w = lambda x: joga.w(e, q, x); J = 0xef00; rnd = random.Random(f*100+c); I = collections.Counter(); G = collections.Counter()
    for p in ['-700','S','-150','S','-150','S','-260','L','L']+['R','-8']*((f+c) % 4): joga.passo(e, q, p, L)
    for i in range(1500):
        poe(e, q, 0xfd0e, f); e.pad[0] = (1 << T['S']) if i % 30 < 4 else 0; e.run(1)
        if w(0xfc02) == 0x8014: break
    e.pad[0] = 0; e.run(120)
    if c: poe(e, q, 0xfc44, 2*c-2); poe(e, q, 0xfc4a, 0xff, 1)
    e.run(300); ant = w(J+0x80); ini = {}; t0 = w(J+0xc); q0 = 0; parado = 0
    for i in range(6000):
        if i % 12 == 0:
            d = rnd.choice(['R','R','L','U','D','','','']); b = rnd.choice(['B','B','','','C','A','']) if i % 24 else ''; e.pad[0] = sum(1 << T[x] for x in d+b)
        if i % 10 == 0: poe(e, q, J+0x80, 0x68); poe(e, q, J+0x82, 3); poe(e, q, 0xfc3c, 0x9900); ant = 0x68
        e.run(1); x = w(J+0x80); p = w(J+0x8c)
        if x != ant and (x < ant or x > 0x8000):
            I[('%02x' % w(p+0xc), '%02x' % (w(p+0xe) & 0xfe)) if 0xef00 <= p < 0xfc00 else ('--', '--'), ant-x & 0xffff] += 1
        ant = x
        for k in range(8):
            o = 0xf100+0x100*k; t = w(o+0xc); x = w(o+0x80); v = ini.get(k)
            if v and v[0] == t and t >= 8 and x < v[1] and v[1]-x < 0x100: G[t0, '%02x' % (w(J+0xe) & 0xfe), v[1]-x] += 1
            ini[k] = t, x
    return a, I, G, '%x' % w(0xfc02)
if __name__ == '__main__':
    X = [(q, f, c) for f in range(8) for c in range(NC[f]) for q in (('snes',) if ROM else ('md', 'snes'))]
    R = {'md': collections.defaultdict(collections.Counter), 'snes': collections.defaultdict(collections.Counter)}; S = {'md': collections.defaultdict(collections.Counter), 'snes': collections.defaultdict(collections.Counter)}; modo = collections.Counter()
    with Pool(10) as P:
        for a, I, G, m in P.imap_unordered(um, X):
            modo[a[0], m] += 1
            for (k, d), n in I.items(): R[a[0]][k][d] += n
            for (t, an, d), n in G.items(): S[a[0]][t, an][d] += n
    for nome, Q in (('INIMIGO -> JOGADOR', R), ('JOGADOR -> INIMIGO', S)):
        print('==', nome)
        for k in sorted(set(Q['md']) | set(Q['snes']), key=str):
            x, y = Q['md'][k], Q['snes'][k]; so = set(y)-set(x)
            print(k, 'md', dict(sorted(x.items())), 'snes', dict(sorted(y.items())), '<<< %s' % sorted(so) if so and x else '')
    print('modo final', dict(modo))
