"""agarra inimigos e bate (joelhadas, golpe final, combo, recebe golpes) nas duas versoes; lista o dano de cada golpe.
uso: agarrao.py [rom.sfc]   (I = inimigo bate no jogador, J = jogador bate; animacao:dano(x vezes))"""
import sys, collections, joga, par, random
from fases import poe
from multiprocessing import Pool
ROM = sys.argv[1] if len(sys.argv) > 1 else None
def entra(q, per):
    e = par.P(ROM) if q == 'snes' and ROM else joga.cria(q); L = []; T = joga.SN if q == 'snes' else joga.MD
    for p in ['-700','S','-150','S','-150','S','-260','L','L']+['R','-8']*per: joga.passo(e, q, p, L)
    for i in range(1500):
        poe(e, q, 0xfd0e, 0); e.pad[0] = (1 << T['S']) if i % 30 < 4 else 0; e.run(1)
        if joga.w(e, q, 0xfc02) == 0x8014: break
    e.pad[0] = 0; e.run(200); return e, T
def um(a):
    q, per, modo = a; e, T = entra(q, per); w = lambda x: joga.w(e, q, x); J = 0xef00; D = collections.Counter(); agar = collections.Counter(); R = random.Random(7)
    INI = [0xf100+0x100*k for k in range(6)]; ant = {}; antj = w(J+0x80); estj = 0; real = w(J+0xc)
    for i in range(5400):
        poe(e, q, 0xfc3c, 0x9900)
        vivos = [o for o in INI if w(o) and w(o+0xc) >= 8]
        if i % 10 == 0:
            poe(e, q, J+0x80, 0x68); antj = 0x68
            for o in vivos:
                if 0 < w(o+0x80) < 0x200: poe(e, q, o+0x80, 0x60); ant[o] = 0x60
        dir_ = {0: 'R', 1: 'L'}[w(J+0xe) & 1]
        if modo != 'apanha' and vivos and w(J) == 2 and w(vivos[0]) == 2 and i % (6 if modo != 'combo' else 40) == 0:      # encosta um inimigo livre no jogador
            o = vivos[0]; s = 1 if not w(J+0xe) & 1 else -1; poe(e, q, o+0x20, w(J+0x20)+s*(14 if modo != 'combo' else 40)); poe(e, q, o+0x24, w(J+0x24))
        seg = w(J) in (0x1a, 0x16); b = i % 12 < 4
        if modo == 'joelho': k = dir_+('B' if b and seg else '')
        elif modo == 'final': k = ('' if seg else dir_)+('B' if b and seg else '')
        elif modo == 'combo': k = 'B' if b else ''
        else: k = ''
        e.pad[0] = sum(1 << T[c] for c in k); st, an = w(J), w(J+0xe) & 0xfffe
        e.run(1)
        if st != 0x1a and w(J) == 0x1a: agar['agarrou'] += 1
        if st != 0x16 and w(J) == 0x16: agar['bateu %02x' % (w(J+0xe) & 0xfe)] += 1
        for o in INI:
            x = w(o+0x80); v = ant.get(o)
            if v is not None and x != v and x < v and v-x < 0x80: D['J %02x' % (w(J+0xe) & 0xfe), v-x] += 1
            ant[o] = x
        x = w(J+0x80)
        if x < antj or x > 0x8000: D['I %02x anim %02x' % (w(w(J+0x8c)+0xc) if w(J+0x8c) > 0xe000 else 0, w(w(J+0x8c)+0xe) & 0xfe if w(J+0x8c) > 0xe000 else 0), antj-x & 0xffff] += 1
        antj = x
    return a, real, D, agar
if __name__ == '__main__':
    X = [(q, p, m) for p in range(4) for m in ('joelho', 'final', 'combo', 'apanha') for q in ('md', 'snes')]
    with Pool(10) as P:
        for a, per, D, g in P.imap(um, X):
            print(a[0].ljust(4), 'tipo %02x' % per, a[2].ljust(7), dict(g), '|', ' '.join('%s:%d(x%d)' % (k[0], k[1], n) for k, n in sorted(D.items())), flush=True)
