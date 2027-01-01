"""mesma cena nas duas versoes, parado: par_cena.py saida.png fase,cena ..."""
import sys, joga, numpy as np
from fases import *
from multiprocessing import Pool
def um(a):
    q,f,c,n=a; e=entra(q,f); e.run(120)
    if c: poe(e,q,0xfc44,2*c-2); poe(e,q,0xfc4a,0xff,1)
    for _ in range(500):
        e.run(1)
        if joga.w(e,q,0xfc44)>=2*c: break
    I=[]
    for k in range(n):
        for i in range(260):
            if i%10==0: poe(e,q,0xef80,0x68); poe(e,q,0xfc3c,0x9900)
            e.pad[0]=(1<<7) if k and i%80<60 else 0; e.run(1)
        I.append(np.asarray(e.img()).copy())
    return a,(joga.w(e,q,0xfc42)//2,joga.w(e,q,0xfc44)//2),I
if __name__=='__main__':
    X=[(q,)+tuple(map(int,s.split(',')))+(4,) for s in sys.argv[2:] for q in ('snes','md')]
    with Pool(11) as p: S=p.map(um,X,1)
    M=Image.new('RGB',(320*8,224*((len(S)+1)//2)))
    for j,(a,m,I) in enumerate(S):
        print(a,m)
        for i,x in enumerate(I): M.paste(Image.fromarray(x),((j%2*4+i)*320,j//2*224))
    M.save(sys.argv[1])
