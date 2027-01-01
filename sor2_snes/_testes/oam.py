import sys; sys.path.insert(0,'_testes')
import joga, numpy as np
from PIL import Image
e=joga.cria('snes')
while joga.w(e,'snes',0xfc02)!=0x8024: e.run(1)
e.run(1330+20*25)
Image.fromarray(np.asarray(e.img())).crop((60,40,256,140)).resize((1176,600),0).save('/tmp/opencode/p2/x.png')
b=e.m(0x20000+0x7a00,0x220); L=np.zeros(256,int); N=np.zeros(256,int); O=[]
for i in range(128):
    x,y,t,a=b[i*4:i*4+4]; h=b[0x200+i//4]>>(i%4*2)&3; x-=256*(h&1); s=16 if h&2 else 8
    if y>=0xe0: continue
    O.append((i,x,y,s))
    if x<=-s: continue
    sl=sum(1 for k in range(0,s,8) if -8<x+k<256)
    L[y:y+s]+=sl; N[y:y+s]+=1
print('@',len(O),'pior pedacos',L.max(),[ (k,int(L[k]),int(N[k])) for k in range(60,120,4)])
print('@',[o for o in O if o[2]<=90<o[2]+o[3]])
v=e.m(0,0x10000); w=lambda a:v[a]<<8|v[a+1]; i=0; B=[]
for _ in range(80):
    a=0xd400+i*8; y=(w(a)&1023)-129; sz=v[a+2]; W=(sz>>2&3)+1;H=(sz&3)+1; t=w(a+4); x=(w(a+6)&511)-160; hf=t>>11&1; ln=v[a+3]&127
    f=lambda cx,cy: cx<W and cy<H and any(v[k] for k in range(((t&0x7ff)+(W-1-cx if hf else cx)*H+cy)*32,((t&0x7ff)+(W-1-cx if hf else cx)*H+cy)*32+32))
    # como em BLO: blocos a partir da origem do sprite (espelha com a virada)
    for bx in range(0,W,2):
        for by in range(0,H,2):
            X=x+(W*8-16-bx*8 if hf else bx*8); Y=y+by*8; c=lambda d:(W-1-(bx+1-d) if hf else bx+d)
            cols=[(W*8-16-bx*8)//8+d if hf else bx+d for d in (0,1)]
            m=sum(((1<<(2*d+r)) if 0<=cols[d] and f(cols[d],by+r) else 0) for d in (0,1) for r in (0,1))
            if m and -15<=X<256: B.append((X,Y,m))
    i=ln
    if not i: break
print('@ blocos',len(B)); 
def custo(sp):
    L=np.zeros(260,int);n=0
    for X,Y,m in B:
        s=sp(X,Y,m)
        P=[(X,Y,16)] if not s else [(X+8*d,Y+8*r,8) for d in(0,1) for r in (0,1) if m>>(2*d+r)&1]
        for a,b_,z in P:
            if a<=-z or a>=256: continue
            n+=1; L[b_:b_+z]+=sum(-8<a+k<256 for k in range(0,z,8))
    return n,[(k,int(L[k])) for k in range(63,112,8)]
um=lambda m:m&(m-1)==0
linha=lambda m:m in(5,10); col=lambda m:m in (3,12)
print('@ nada',custo(lambda X,Y,m:um(m)))
print('@ linhas',custo(lambda X,Y,m:um(m) or linha(m) and 55<=Y<96))
print('@ linhas 63',custo(lambda X,Y,m:um(m) or linha(m) and 60<=Y<68))
print('@ linhas 63-71',custo(lambda X,Y,m:um(m) or linha(m) and 60<=Y<76))
print('@ linhas+col79',custo(lambda X,Y,m:um(m) or linha(m) and 60<=Y<76 or col(m) and 76<=Y<84))
print('@',[b for b in B if (linha(b[2]) or col(b[2])) and 50<b[1]<100])
print('@ mao',[o for o in O if o[2]>=119 and o[1]>190]); print('@ mod',[b for b in B if b[1]>=119 and b[0]>190], 'ult',O[-6:])
vr=v; o2=e.m(0x20000+0x7a00,0x220)
i=0; P=[]
for _ in range(80):
    a=0xd400+i*8; y=(w(a)&1023)-129; sz=v[a+2]; W=(sz>>2&3)+1;H=(sz&3)+1; t=w(a+4); x=(w(a+6)&511)-160; hf=t>>11&1; ln=v[a+3]&127
    for cx in range(W):
        for cy in range(H):
            tt=(t&0x7ff)+(W-1-cx if hf else cx)*H+cy; b=v[tt*32:tt*32+32]
            n=sum(1 for k in range(64) if any(b[(k//8)*2+p]>>(7-k%8)&1 for p in (0,1,16,17)))
            P.append((x+cx*8,y+cy*8,n,i,cx,cy))
    i=ln
    if not i: break
D={}
for X,Y,m in B: D[X,Y,m]=sum(p[2] for p in P if X<=p[0]<X+16 and Y<=p[1]<Y+16)
print('@ poucos',sorted((n,k) for k,n in D.items())[:22])
