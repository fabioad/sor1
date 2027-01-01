"""Le os .mid de Streets of Rage 4 e devolve a musica em compassos limpos.
Os .mid sao transcricao automatica das gravacoes: aqui se acha o compasso, tiram-se as notas que nao se repetem e deduzem-se tom e acordes."""
import struct,collections
import numpy as np
def le(f):
    b=open(f,"rb").read();div=struct.unpack(">H",b[12:14])[0];p=14;T={};bpm=120
    while p<len(b):
        n=struct.unpack(">I",b[p+4:p+8])[0];q=p+8;e=q+n;p=e;t=0;st=0;nome="";ab={};N=[]
        while q<e:
            d=0
            while 1:
                v=b[q];q+=1;d=d<<7|v&127
                if v<128:break
            t+=d
            if b[q]&128:st=b[q];q+=1
            if st==0xFF:
                k=b[q];q+=1;l=0
                while 1:
                    v=b[q];q+=1;l=l<<7|v&127
                    if v<128:break
                if k==3:nome=b[q:q+l].decode("latin1")
                if k==0x51:bpm=6e7/int.from_bytes(b[q:q+3],"big")
                q+=l
            elif st&0xF0 in(0x80,0x90):
                a,v=b[q],b[q+1];q+=2
                if st&0xF0==0x90 and v:ab[a]=(t,v)
                elif a in ab:s,w=ab.pop(a);N.append((s/div*4,max(.25,(t-s)/div*4),a,w))
            elif st&0xF0 in(0xC0,0xD0):q+=1
            else:q+=2
        if N:T[nome.lower()]=sorted(N)
    g=lambda *ps:sorted(x for k,v in T.items() if any(p in k for p in ps) for x in v)
    return bpm,dict(bat=g("bateria"),bx=g("baixo"),mel=g("melodia","voz"),har=g("harmonia"))
def compassos(T):
    """tempo (em semicolcheias) do inicio de cada compasso. A grade pode escorregar ou pular: programacao dinamica sobre o deslocamento"""
    fim=max(x[0] for v in T.values() for x in v);nb=int(fim/16)+1;D=np.arange(0,16,.125);S=np.zeros((nb,len(D)))
    def soma(L,peso):
        for t,d,a,v in L:
            w=peso(a)
            if w is None:continue
            x=(t-D);r=np.round(x);f=np.cos(2*np.pi*(x-r));m=np.array([w.get(int(z)%16,0) for z in r]);b=np.clip(np.floor((x+.5)/16),0,nb-1).astype(int);S[b,np.arange(len(D))]+=.35*f+np.maximum(f,0)*m
    soma(T["bat"],lambda a:{36:{0:1,8:.5},38:{4:1,12:1}}.get(a,{}));soma(T["bx"],lambda a:{0:.8,8:.3})
    dist=np.abs(D[:,None]-D[None]);dist=np.minimum(dist,16-dist);P=np.where(dist==0,0,np.where(dist<=.26,1.5,np.where(dist<=1,7,14)))
    V=S[0].copy();B=[]
    for b in range(1,nb):q=V[:,None]-P;k=q.argmax(0);B.append(k);V=q.max(0)+S[b]
    k=int(V.argmax());R=[k]
    for z in reversed(B):k=int(z[k]);R.append(k)
    o=D[np.array(R[::-1])];I=[]
    for b in range(nb):I.append(16*b+o[b])
    for b in range(1,nb):                                            # deslocamento que da a volta: mesmo lugar, outro numero
        while I[b]-I[b-1]<8:I[b]+=16
        while I[b]-I[b-1]>=24:I[b]-=16
    return np.array(I)
def grade(L,I,nb):
    G=[dict() for _ in range(nb)]
    for t,d,a,v in L:
        b=int(np.searchsorted(I,t+.5,side="right"))-1
        if b<0:continue
        l=int(round(t-I[b]))
        if l>=16:b+=1;l=0
        if b>=nb:continue
        z=G[b].get((l,a))
        if z is None or v>z[1]:G[b][l,a]=(max(1,d),v)
    return G
def vota(G,corte=.5,manter=.5):
    """agrupa compassos parecidos e deixa em cada um o que a maioria toca. Devolve (compassos, numero do grupo de cada um, confianca)"""
    gr=[];R=[None]*len(G);C=[0]*len(G);Q=[0]*len(G)
    for b,g in enumerate(G):
        k=set(g);m=None
        for h in gr:
            u=k|h["k"];s=len(k&h["k"])/len(u) if u else 1
            if s>corte*.72 and (m is None or s>m[0]):m=(s,h)
        if m:
            h=m[1];h["b"].append(b)
            for z in k:h["c"][z]+=1
            h["k"]={z for z,c in h["c"].items() if c>=len(h["b"])*manter}
        else:gr.append(dict(b=[b],k=k,c=collections.Counter(k)))
    for i,h in enumerate(gr):
        for b in h["b"]:
            R[b]={z:tuple(float(np.median([G[c][z][j] for c in h["b"] if z in G[c]])) for j in(0,1)) for z in h["k"]};C[b]=i;Q[b]=len(h["b"])
    return R,C,Q
TRI=[(r,m,[r,(r+(3 if m else 4))%12,(r+7)%12]) for m in(0,1) for r in range(12)]   # m=1: menor
def acordes(har,bx,mel):
    "um acorde maior ou menor por meio compasso (Viterbi). Devolve ([(raiz,menor)], classes de altura do tom)"
    nb=len(har);H=np.zeros((nb*2,12));B=np.zeros((nb*2,12))
    for A,X,w in((har,H,1),(mel,H,.5),(bx,B,1)):
        for b,g in enumerate(A):
            for (l,a),(d,v) in g.items():
                for h in range(2):
                    z=min(l+d,h*8+8)-max(l,h*8)
                    if z>0:X[b*2+h][a%12]+=w*min(z,5)*v/80
    gl=(H+B).sum(0)+1e-6;e=max((sum(gl[(t+x)%12] for x in(0,2,4,5,7,9,11)),t) for t in range(12))[1];esc={(e+x)%12 for x in(0,2,4,5,7,9,11)}
    E=np.zeros((nb*2,24))
    for h in range(nb*2):
        z=H[h]/(H[h].sum()+1e-9)+.03*gl/gl.sum();y=B[h]/(B[h].sum()+1e-9)
        for j,(r,m,pc) in enumerate(TRI):E[h][j]=sum(z[p] for p in pc)-.35*(z.sum()-sum(z[p] for p in pc))+.5*y[r]+.12*y[(r+7)%12]+.05*y[pc[1]]+(.12 if all(p in esc for p in pc) else -.2)
    V=E[0].copy();K=[]
    for h in range(1,nb*2):
        P=np.full((24,24),.25 if h%2 else .06);np.fill_diagonal(P,0);q=V[:,None]-P;K.append(q.argmax(0));V=q.max(0)+E[h]
    j=int(V.argmax());R=[j]
    for k in reversed(K):j=int(k[j]);R.append(j)
    livre=esc|{p for p in range(12) if gl[p]>.075*gl.sum()}
    return [TRI[j][:2] for j in R[::-1]],livre
def musica(f):
    bpm,T=le(f);I=compassos(T);nb=len(I)
    M=dict(bpm=bpm,ini=I,nb=nb);G={k:grade(T[k],I,nb) for k in T}
    M["bat"],_,_=vota(G["bat"],.5);M["bx"],M["gbx"],M["qbx"]=vota(G["bx"],.5);M["mel"],_,M["qmel"]=vota(G["mel"],.5,.45);M["har"],_,_=vota(G["har"],.4)
    M["ac"],M["tom"]=acordes(M["har"],[{**g} for g in M["bx"]],M["mel"]);M["bruto"]=G
    return M
