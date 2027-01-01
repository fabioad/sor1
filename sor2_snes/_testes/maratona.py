"""joga cada fase sozinho, com vida cheia, e mede travas e velocidade. uso: maratona.py saida.png segundos [fases]"""
import sys, random, numpy as np, joga
from fases import *
from multiprocessing import Pool
SEG=int(sys.argv[2])
def um(a):
    q,f=a; T=joga.SN if q=='snes' else joga.MD
    e=entra(q,f); rnd=random.Random(f); V=[]; I=[]; cen=[]; ant=joga.w(e,q,0xfc2a); par=0; erro=0; piores=[]
    for i in range(SEG*60):
        if i%12==0:
            d=rnd.choice(['R','R','R','R','U','D','L','']); b=rnd.choice(['B','B','B','','C','A','']) if i%24 else ''
            e.pad[0]=sum(1<<T[c] for c in d+b)
        if i%10==0: poe(e,q,0xef80,0x68); poe(e,q,0xfc3c,0x9900); poe(e,q,0xef82,3)
        e.run(1)
        if i%120==119:
            n=joga.w(e,q,0xfc2a); V.append((n-ant)&0xffff); ant=n
            c=(joga.w(e,q,0xfc42)>>1,joga.w(e,q,0xfc44)>>1,'%x'%joga.w(e,q,0xfc02))
            if not cen or cen[-1]!=c: cen.append(c)
            if len(V)>2 and V[-1]<=min(V[2:]+[200]) and V[-1]>0: pior=np.asarray(e.img()).copy()
        if i%(SEG*60//8)==SEG*60//8-1: I.append(np.asarray(e.img()).copy())
    if q=='snes':
        st=e.state(); k=st.find(b'FIL:')+11+0x3000; erro=st[k+0x110:k+0x112].hex()
    return a,V,cen,erro,I
if __name__=='__main__':
    F=[int(x) for x in sys.argv[3]] if len(sys.argv)>3 else range(8)
    with Pool(11) as p: S=p.map(um,[(q,f) for f in F for q in (('snes','md') if len(sys.argv)>4 else ('snes',))],1)
    M=Image.new('RGB',(320*8,224*len(S)))
    for j,(a,V,cen,erro,I) in enumerate(S):
        z=[v for v in V if v]; print(a,'erro',erro,'passos/120: mediana %d, p10 %d, min %d, parado %d de %d'%(np.median(z),np.percentile(z,10),min(z),len(V)-len(z),len(V)),'fim',cen[-1],'cenas',len(cen),[c[:2] for c in cen])
        for i,x in enumerate(I): M.paste(Image.fromarray(x),(i*320,j*224))
    M.save(sys.argv[1])
