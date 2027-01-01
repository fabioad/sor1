"""cenas lado a lado (port em cima, original embaixo). uso: c3.py saida.png quadros [f c ...]"""
import sys; from p3 import *; import m3
from multiprocessing import Pool
NC=[3,3,3,3,8,8,5,4]
TS=dict(B=1,C=0,A=8,S=3,U=4,D=5,L=6,R=7)      # botoes do MD no SNES
def aperta(e,t,s,j=0,n=5):
    e.pad[j]=sum(1<<t[x] for x in s); e.run(n); e.pad[j]=0
def inicia(q,dois=0,pers=0):
    e=P() if q=='snes' else m3.M(); t=TS if q=='snes' else m3.M.T
    for k in range(4000):
        m=e.w68(0xfb00)
        if m==0x0e: break
        if m in(0x0a,0x26,0x06,0x04,0x24,0x02) or m>4:
            if k%16==0 and k>300: aperta(e,t,'S'); e.run(8); continue
        e.run(1)
    e.run(30); return e,t
def vai(e,f,c,n=1500):
    e.poe(0xfb04,f); e.poe(0xfb02,c); e.poe(0xfb00,0x28 if c==0 else 0xc)
    for k in range(n):
        e.run(1)
        if e.w68(0xfb00)==0xe and k>20: return True
def um(a):
    q,f,c,N=a; e,t=inicia(q); ok=vai(e,f,c); e.run(N); return a,ok,e.info(),np.asarray(e.img()).copy()
if __name__=='__main__':
    N=int(sys.argv[2]); X=sys.argv[3:]; L=[(int(a),int(b)) for a,b in zip(X[::2],X[1::2])] or [(f,c) for f in range(8) for c in range(NC[f])]
    with Pool(8) as p: S=p.map(um,[(q,f,c,N) for f,c in L for q in('snes','md')],1)
    I=[]
    for s in S: print(*s[:3]); im=Image.fromarray(s[3]); I.append(im if im.width<300 else im.crop((32,0,288,224)))
    n=6; r=(len(L)+n-1)//n; M=Image.new('RGB',(256*n,448*r))
    for k in range(len(L)):
        for j in(0,1): M.paste(I[2*k+j],(k%n*256,k//n*448+j*224))
    M.save(sys.argv[1])
