import sys; sys.path.insert(0,'_testes')
import joga, random
from fases import *
from multiprocessing import Pool
def um(a):
    q,c=a; e=entra(q,7); e.run(120); T=joga.SN if q=='snes' else joga.MD; w=lambda x:joga.w(e,q,x); rnd=random.Random(5)
    if c: poe(e,q,0xfc44,2*c-2); poe(e,q,0xfc4a,0xff,1)
    R=[]; ant=None
    for i in range(60*100):
        if i>400:
            if i%12==0: e.pad[0]=sum(1<<T[x] for x in rnd.choice(['R','R','R','L','U','D',''])+rnd.choice(['B','B','','C','A','']))
            if i%10==0: poe(e,q,0xef80,0x68); poe(e,q,0xef82,3); poe(e,q,0xfc3c,0x9900)
        e.run(1); x=(w(0xfc42),w(0xfc44))
        if x!=ant: R.append((i,'%x/%x'%x)); ant=x
    return a,R
if __name__=='__main__':
    with Pool(11) as p:
        for r in p.map(um,[(q,c) for c in (0,1,2,3,4,5) for q in ('snes','md')],1): print(r)
