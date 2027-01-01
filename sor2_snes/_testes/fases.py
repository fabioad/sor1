"""entra direto em cada fase/cena nas duas versoes. uso: fases.py saida.png fase:cenas ... ; avanca as cenas com o aviso FC4A"""
import joga, sys, numpy as np, ctypes as C
from PIL import Image
from multiprocessing import Pool
def poe(e,q,a,v,n=2):
    if q=='snes':
        for k in range(n): C.memset(e.bw+0x10000+((a+k)&65535), v>>(8*(n-1-k))&255, 1)
    elif n==2: e.ww(a,v)
    else: e.wb(a,v)
def entra(q,fase,cena=0,vida=True):
    e=joga.cria(q); L=[]
    for p in ['-700','S','-150','S','-150']: joga.passo(e,q,p,L)
    for _ in range(60):
        m=joga.w(e,q,0xfc02)
        if m in(0x8018,0x8014): break
        joga.passo(e,q,'S',L); e.run(20)
    e.run(60); T=joga.SN if q=='snes' else joga.MD
    for i in range(900):
        poe(e,q,0xfd0e,fase); e.pad[0]=(1<<T['S']) if i%30<4 else 0; e.run(1)
        if joga.w(e,q,0xfc02)==0x8014: break
    e.pad[0]=0
    return e
def um(a):
    q,fase,cenas=a; e=entra(q,fase); R=[]
    try:
        for c in range(cenas):
            for i in range(300):
                e.pad[0]=(1<<7) if i%60<40 else 0
                poe(e,q,0xef80,0x68) if 0 else None
                e.run(1)
            R.append((np.asarray(e.img()).copy(),joga.w(e,q,0xfc42),joga.w(e,q,0xfc44),joga.w(e,q,0xfc02)))
            poe(e,q,0xfc4a,0xff,1)
            for _ in range(400):
                e.run(1)
                if joga.w(e,q,0xfc44)!=R[-1][2]: break
            e.run(60)
    except Exception as x: print(a,x)
    return a,R
if __name__=='__main__':
    T=[(q,int(s.split(':')[0]),int(s.split(':')[1])) for s in sys.argv[2:] for q in ('snes','md')]
    with Pool(8) as p: S=p.map(um,T,1)
    n=max(len(r) for a,r in S); M=Image.new('RGB',(320*n,224*len(S)))
    for j,(a,r) in enumerate(S):
        print(a,[('%x/%x/%x'%x[1:]) for x in r])
        for i,x in enumerate(r): M.paste(Image.fromarray(x[0]),(i*320,j*224))
    M.save(sys.argv[1])
