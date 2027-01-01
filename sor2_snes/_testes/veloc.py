"""passos do jogo por segundo nas duas versoes, na fase 1, andando e batendo"""
import joga, sys, random
from PIL import Image; import numpy as np
def entra(q):
    e=joga.cria(q); L=[]
    for p in ['-700','S','-150','S','-150','S','-150','S','-150','S','-150']:
        joga.passo(e,q,p,L)
    for _ in range(40):
        if joga.w(e,q,0xfc02)==0x8014: break
        joga.passo(e,q,'S',L); e.run(60)
    e.run(200); return e
def mede(e,q,n,pads):
    T=joga.SN if q=='snes' else joga.MD; t=0; a=joga.w(e,q,0xfc10)&255; r=[]; k=0
    for i in range(n):
        e.pad[0]=sum(1<<T[c] for c in pads[i//10%len(pads)]); e.run(1)
        b=joga.w(e,q,0xfc10)&255; k+=(b-a)&255; a=b
        if i%120==119: r.append(k); k=0
    return r
if __name__=='__main__':
    P=['R','R','R','B','R','B','','B','R','R','C','B','B','','B']
    for q in ('snes','md'):
        e=entra(q); r=mede(e,q,2400,P); print(q,'%x'%joga.w(e,q,0xfc02),r); Image.fromarray(np.asarray(e.img())).save(f'/tmp/opencode/p2/v_{q}.png')
