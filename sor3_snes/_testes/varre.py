"""atravessa todas as cenas nos dois e compara os desenhos (VRAM). uso: varre.py rom quadros [f,c ...]"""
import sys; A=sys.argv; ROM=A[1]; NQ_=int(A[2]); CE=[tuple(map(int,x.split(','))) for x in A[3:]]; sys.argv=['x','x','x','0','0','200','1','1']
import corre; from corre import *; from multiprocessing import get_context
import os; sys.path.insert(0,os.path.join(os.path.dirname(os.path.abspath(__file__)),'../ferramentas')); os.makedirs('/dev/shm/f1',exist_ok=True); from arte import planar
import re; D={m[1]:int(m[2],16) for m in re.finditer(r'\.DEFINE (\w+)\s+\$([0-9A-F]+)',open(AQ+'/../src/defs.inc').read())}
HV=np.random.default_rng(1).integers(1,2**62,32,dtype='u8')
def um(a):
    q,f,c,VI=a; corre.R=q if q=='md' else ROM
    if q!='md': P.__init__.__defaults__=(ROM,)
    V=[]; X=set(); m=[]; I=[]
    try:
        for e,t,k in jogo(f,c,NQ_,VI):
            if e.w68(0xfb00)!=0xe: continue
            fc=(e.w68(0xfb04),e.w68(0xfb02)); X.add(fc)
            if k%25: continue
            if q=='md': st=e.state(); v=np.frombuffer(st[74789:74789+65536],'u1').reshape(-1,2)[:,::-1].tobytes()
            else: v=bytes(e.m(0,0x10000))
            T=np.frombuffer(v,'u1').reshape(-1,32)
            if q=='md': V.append((k,fc,T.copy()))
            else: V.append((k,fc,(T.astype('u8')*HV).sum(1)))
            if k%400==0: I.append(np.asarray(e.img())[:224].copy())
    except Exception as x: m=repr(x)
    if q=='md':
        # converte so os tiles distintos
        S={}; W=[]
        for k,fc,T in V:
            h=(T.astype('u8')*HV).sum(1); g=np.empty(2048,'u8')
            for j in range(2048):
                z=int(h[j])
                if z not in S: S[z]=int((np.frombuffer(bytes(planar(T[j].tobytes())),'u1').astype('u8')*HV).sum())
                g[j]=S[z]
            W.append((k,fc,g))
        V=W
    return a,sorted(X),e.w68(0xdf40),V,m,I
if __name__=='__main__':
    C_=CE or [(f,c) for f in range(8) for c in range(NC[f])]
    J=[(q,f,c,v) for f,c in C_ for q,v in (('md',200),('md',330),('sn',200))]
    with get_context('fork').Pool(11) as p: R=p.map(um,J,1)
    for i in range(0,len(R),3):
        M1,M2,S=R[i:i+3]; con={}
        for V in (M1[3],M2[3]):
            for k,fc,g in V:
                for j in range(2048): con.setdefault((fc,j),set()).add(int(g[j]))
        cnt={}; 
        for k,fc,g in S[3]:
            for j in range(0,1536+512):
                s=con.get((fc,j))
                if s is not None and int(g[j]) not in s and len(s)<12: cnt.setdefault((fc,j),[]).append(k)
        B=[]
        for (fc,j),ks in sorted(cnt.items()):
            if len(ks)<20 or 0xc000<=j*32: continue
            if B and B[-1][0]==fc and B[-1][2]>=j-2: B[-1][2]=j; B[-1][3]=max(B[-1][3],len(ks))
            else: B.append([fc,j,j,len(ks),ks[0]])
        print('>',S[0][1:3],'cenas md',M1[1],M2[1],'sn',S[1],'x',M1[2],M2[2],S[2],M1[4] or '',S[4] or '','RUINS',[(fc,hex(a*32),hex(b*32),n,k) for fc,a,b,n,k in B][:8],flush=True)
        n=len(S[5]); 
        if n:
            M=Image.new('RGB',(256*n,448))
            for j in range(n):
                M.paste(Image.fromarray(S[5][j]),(j*256,0))
                if j<len(M1[5]): x=Image.fromarray(M1[5][j]); M.paste(x if x.width==256 else x.crop((32,0,288,224)),(j*256,224))
            M.save('/dev/shm/f1/var_%d%d.png'%S[0][1:3])
