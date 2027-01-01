"""cada cena de cada fase, com personagens e numero de jogadores alternados: travas e velocidade. uso: cenas.py saida.png segundos"""
import sys, random, numpy as np, joga
from fases import *
from multiprocessing import Pool
NC=[7,7,9,12,6,6,10,6]; q='snes'; T=joga.SN
def erro(e): st=e.state(); k=st.find(b'FIL:')+11+0x3000; return st[k+0x110:k+0x116].hex()
def um(a):
    f,c,per,dois,seg=a; e=joga.cria(q); L=[]
    for p in ['-700','S','-150','S','-150']+(['D','-10'] if dois else [])+['S','-260']+['L']*2+['R','-8']*per+(['-1'] if 1 else []): joga.passo(e,q,p,L)
    if dois:
        for _ in range((per+2)%4): e.pad[1]=1<<T['R']; e.run(5); e.pad[1]=0; e.run(8)
    for i in range(1500):
        poe(e,q,0xfd0e,f); e.pad[0]=(1<<T['S']) if i%30<4 else 0; e.pad[1]=(1<<T['S']) if dois and i%30<4 else 0; e.run(1)
        if joga.w(e,q,0xfc02)==0x8014: break
    e.pad[0]=e.pad[1]=0; e.run(120)
    if c: poe(e,q,0xfc44,2*c-2); poe(e,q,0xfc4a,0xff,1)
    e.run(400); rnd=random.Random(f*100+c); V=[]; ant=joga.w(e,q,0xfc2a); I=[np.asarray(e.img()).copy()]; ini=joga.w(e,q,0xfc44)//2
    for i in range(seg*60):
        if i%12==0:
            for j in range(1+dois):
                d=rnd.choice(['R','R','R','L','U','D','L','']); b=rnd.choice(['B','B','B','','C','A','']) if i%24 else ''
                e.pad[j]=sum(1<<T[x] for x in d+b)
        if i%10==0:
            for o in (0xef00,0xf000)[:1+dois]: poe(e,q,o+0x80,0x68); poe(e,q,o+0x82,3)
            poe(e,q,0xfc3c,0x9900)
        e.run(1)
        if i%120==119: n=joga.w(e,q,0xfc2a); V.append((n-ant)&0xffff); ant=n
        if i%(seg*30)==seg*30-1: I.append(np.asarray(e.img()).copy())
    return a,V,erro(e),(ini,joga.w(e,q,0xfc42)//2,joga.w(e,q,0xfc44)//2,'%x'%joga.w(e,q,0xfc02),joga.w(e,q,0xef0c),joga.w(e,q,0xf00c)),I
if __name__=='__main__':
    X=[(f,c,(f+c)%4,(f+c//2)%2,int(sys.argv[2])) for f in range(8) for c in range(NC[f])]
    with Pool(11) as p: S=p.map(um,X,1)
    M=Image.new('RGB',(256*9,224*((len(S)+2)//3)))
    for j,(a,V,er,m,I) in enumerate(S):
        z=[v for v in V if v] or [0]; print(a[:4],'ERRO '+er if er[:4]!='0000' else 'ok','med %d p10 %d min %d parado %d/%d'%(np.median(z),np.percentile(z,10),min(z),len(V)-len(z),len(V)),m)
        for i,x in enumerate(I[:3]): M.paste(Image.fromarray(x),((j%3*3+i)*256,j//3*224))
    M.save(sys.argv[1])
