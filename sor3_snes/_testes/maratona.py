"""joga cada cena com comandos aleatorios e acusa erro ou parada. uso: maratona.py quadros semente [f,c ...]"""
import sys,os,random; A=sys.argv; NQ_=int(A[1]); S_=int(A[2]); CE=[tuple(map(int,x.split(','))) for x in A[3:]]; sys.argv=['x','0','0']
import c3; from c3 import *
PER=(6,8,10,4,12,2,0) if not os.environ.get('PER') else tuple(map(int,os.environ['PER'].split(',')))   # Axel, Blaze, Sammy, Zan e secretos
NC=(3,3,3,3,8,8,5,4)
def um(a):
    f,c,s,NQ_=a; e,t=inicia('snes'); P1,P2=PER[(s+f*3+c)%len(PER)],PER[(s*3+f+c*5+1)%len(PER)]; e.poe(0xff18,P1); e.poe(0xff1a,P2 if s%2 else 0xffff); [e.poe(0xf61c,3),e.poe(0xe000,2)] if s%2 else 0; vai(e,f,c); R=random.Random(s*1000+f*9+c); u=None; p=0; cam=set(); dois=s%2; vivo=0
    for k in range(NQ_):
        if k%10==0:
            for j in range(1+dois): e.pad[j]=(1<<t['R'] if R.random()<.6 else 1<<t['L'] if R.random()<.4 else 0)|(1<<t[R.choice('UD')] if R.random()<.3 else 0)|(1<<t[R.choice('BBBCA')] if R.random()<.7 and k%20==0 else 0)
        if k%400==0:
            for q in (0xdf00,0xe000): 
                pass
        e.run(1); n=e.w68(0xf608); m=e.w68(0xfb00); p=0 if n!=u else p+1; u=n
        i=e.iram(); vivo+=2<=e.w68(0xe000)<0x5a
        if i[0x110]: return a,'ERRO',k,e.info()
        if p>400: return a,'PARADO',k,e.info()
        cam.add((m,e.w68(0xfb04),e.w68(0xfb02)))
    return a,'ok',vivo,sorted(cam)
if __name__=='__main__':
    L=[(f,c,S_,NQ_) for f,c in (CE or [(f,c) for f in range(8) for c in range(NC[f])])]
    with Pool(10) as p:
        for r in p.imap_unordered(um,L,1): print('>',*r,flush=True)
