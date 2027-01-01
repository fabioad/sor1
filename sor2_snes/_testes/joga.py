"""joga por script nas duas versoes. uso: joga.py snes|md saida.png passos...
   passo: N (roda N quadros e fotografa)  -N (roda sem foto)  S,U,D,L,R,B,C,A (aperta 5 quadros)  +R/+0 (segura/solta)"""
import sys, par, md, numpy as np
from PIL import Image
BT = dict(S=3, U=4, D=5, L=6, R=7)
SN = dict(BT, B=1, C=0, A=8); MD = dict(BT, B=0, C=8, A=1)
def cria(q): return par.P() if q == 'snes' else md.novo()
def w(e, q, a): return e.w68(a) if q == 'snes' else e.rw(a)
def passo(e, q, p, L, seg=[0]):
    T = SN if q == 'snes' else MD
    if p[0] == '+': seg[0] = sum(1 << T[c] for c in p[1:] if c in T); e.pad[0] = seg[0]
    elif p.lstrip('-').isdigit():
        e.run(abs(int(p)))
        if p[0] != '-':
            L.append(Image.fromarray(np.asarray(e.img())))
            x = 'modo %04x cont %02x' % (w(e, q, 0xfc02), w(e, q, 0xfc10) & 255)
            if q == 'snes': x += ' nq %d erro %s' % (e.l.nq if 0 else 0, '')
            print(len(L), x)
    else: e.pad[0] = seg[0] | sum(1 << T[c] for c in p); e.run(5); e.pad[0] = seg[0]; e.run(5)
def prancha(L, arq, n=4):
    W = max(i.width for i in L); H = max(i.height for i in L); M = Image.new('RGB', (W*min(n, len(L)), H*((len(L)+n-1)//n)))
    for k, i in enumerate(L): M.paste(i, (k % n*W, k//n*H))
    M.save(arq)
if __name__ == '__main__':
    q = sys.argv[1]; e = cria(q); L = []
    for p in sys.argv[3:]: passo(e, q, p, L)
    prancha(L, sys.argv[2])
