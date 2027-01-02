"""Bateria de uma gravacao: separa bumbo, caixa, pratos e percussao (NMFD: cada som e' um molde espectro x tempo que se repete) e compara os moldes com as amostras da ROM."""
import numpy as np
SR,HOP,NM,TT=32000,320,48,24
_F=None
def banco():
    global _F
    if _F is None:
        f=np.fft.rfftfreq(1024,1/SR);m=lambda x:2595*np.log10(1+x/700);p=np.interp(np.linspace(m(30),m(15000),NM+2),m(np.linspace(0,16000,9000)),np.linspace(0,16000,9000));_F=np.zeros((NM,len(f)))
        for k in range(NM):
            a,b,c=p[k],max(p[k+1],p[k]+32),max(p[k+2],p[k]+64);_F[k]=np.maximum(0,np.minimum((f-a)/(b-a),(c-f)/(c-b)));_F[k]/=max(_F[k].sum(),1e-9)
    return _F
def mel(x):
    n=1+len(x)//HOP;x=np.pad(x,(256,1024));j=np.hanning(1024);R=np.zeros((NM,n),np.float32);B=banco()
    for a in range(0,n,4000):
        i=np.arange(a,min(n,a+4000));R[:,i]=B@np.abs(np.fft.rfft(x[i[:,None]*HOP+np.arange(1024)[None]]*j,axis=1)).T
    return R
FC=np.array([700*(10**((2595*np.log10(1+30/700)+(k+1)*(2595*np.log10(1+15000/700)-2595*np.log10(1+30/700))/(NM+1))/2595)-1) for k in range(NM)])
NOMES=("bumbo","caixa","fechado","aberto","tom","livre")
def inicio(V):
    "moldes de partida: um desenho tipico por som"
    t=np.arange(TT);W=np.zeros((NM,6,TT));b=lambda a,c,s=.35:np.exp(-.5*(np.maximum(0,np.maximum(np.log(a/FC),np.log(FC/c)))/s)**2)
    for k,(a,c,q) in enumerate(((35,110,5),(180,6000,4),(7000,14000,1.6),(5000,14000,9),(110,400,4),(400,3000,3))):W[:,k]=b(a,c)[:,None]*np.exp(-t/q)[None]
    return W+1e-3
def desl(H,t):return np.pad(H,((0,0),(t,0)))[:,:H.shape[1]] if t else H
def desl_(R,t):return np.pad(R,((0,0),(0,t)))[:,t:] if t else R
def nmfd(V,it=45):
    W=inicio(V);W*=V.mean()/W.mean();rng=np.random.default_rng(1);E=np.maximum(0,np.diff(V,axis=1,prepend=V[:,:1]));H=np.stack([np.maximum(1e-3,(W[:,k,0]@E)) for k in range(6)]);H/=H.mean(1,keepdims=True);um=np.ones_like(V)
    mod=lambda:sum(W[:,:,t]@desl(H,t) for t in range(TT))+1e-7
    for n in range(it):
        R=V/mod();num=sum(W[:,:,t].T@desl_(R,t) for t in range(TT));den=sum(W[:,:,t].T@desl_(um,t) for t in range(TT))+1e-7+.02*V.mean();H*=num/den
        if n>=3:
            R=V/mod();hs=H.sum(1)+1e-7
            for t in range(TT):W[:,:,t]*=(R@desl(H,t).T)/hs[None]
            s=W.sum((0,2));W/=s[None,:,None];H*=s[:,None]
    return W,H,float(np.abs(V-mod()).sum()/V.sum())
def analisa(x):
    "x a 32 kHz. Devolve moldes e ativacoes em que 1 = a forca tipica da batida"
    V=mel(x);V/=V.max()/50;return V,*nmfd(V.astype(np.float64))
def batidas(x,ini,q,nb,grupos):
    """x: parte da bateria a 32 kHz; ini: inicio de cada compasso (s); q: semicolcheia (s). Devolve ([semicolcheia, som, forca 0-1]), moldes {som: (48x24, fracao)}, desvio por semicolcheia, grupos"""
    V=mel(x);esc=V.max()/50;W,H,e=nmfd((V/esc).astype(np.float64));T=H.shape[1];qf=q*SR/HOP
    from scipy.signal import find_peaks
    # ---- so vale ataque: pico em que a energia da faixa do som sobe (cauda de bumbo longo nao conta)
    for k in range(6):
        w=W[:,k,:3].sum(1);E=np.r_[np.zeros(6),(w/w.sum())@(V/esc),np.zeros(6)];pk=find_peaks(np.r_[0,H[k],0],distance=4)[0]-1;h=np.zeros(T)
        for p in pk:
            if E[p+6:p+11].max()>1.3*E[p+1:p+6].min()+.02*w.mean():h[p]=H[k,max(0,p-1):p+2].sum()
        H[k]=h
    # ---- fase e suingue: onde caem de fato os ataques dentro de cada semicolcheia
    pf=ini*SR/HOP;P=[]
    for k in(0,1,2,3):
        h=H[k];lim=.3*np.percentile(h[find_peaks(h,distance=4)[0]],95);pk=find_peaks(h,height=lim,distance=4)[0]
        for p in pk:
            b=int(np.searchsorted(pf,p+.5*qf,side="right"))-1
            if b<0:continue
            z=(p-pf[b])/qf;
            if z<16.5:P.append((z,h[p]/lim))
    z=np.array([p[0] for p in P]);w=np.array([min(p[1],3) for p in P]);ang=lambda m:0 if not m.any() else float(np.angle((w[m]*np.exp(2j*np.pi*z[m]/2)).sum()))
    # fase geral pelas semicolcheias pares (periodo de 2), depois o atraso das impares
    f0=float(np.median((z+.5)%1-.5));r=(z-f0);par=np.abs((r+1)%2-1)<.3;f0+=float(np.median(((r+1)%2-1)[par])) if par.sum()>10 else 0;r=z-f0
    im=np.abs((r)%2-1.17)<.36;dv=float(np.median((r[im]%2)-1)) if im.sum()>max(20,.08*len(z)) else 0.
    dv=dv if abs(dv)>.1 else 0.
    G=np.zeros((nb,16,6));atr=np.array([f0+(dv if l%2 else 0) for l in range(16)])
    for b in range(nb):
        for l in range(16):
            c=pf[b]+(l+atr[l])*qf;a=int(round(c-.38*qf));d=int(round(c+.38*qf))+1
            if c>0 and a<T:G[b,l]=H[:,max(0,a):d].max(1) if d>0 else 0
    typ=np.array([np.percentile(H[k][H[k]>0],92) if (H[k]>0).any() else 1 for k in range(6)])+1e-9;G/=typ
    F=np.minimum(G,1.3);F=np.where(F>.15,F,0)[:,:,:4];g=grupos(F.astype(np.float32),.16);M=G.copy()
    for c in set(g):
        k=np.where(g==c)[0]
        if c and len(k)>1:M[k]=np.median(G[k],0) if len(k)>2 else G[k].mean(0)
    # virada de uma vez so: fica a batida que passou muito do que o grupo toca
    en=typ*np.array([W[:,k].max(1).sum() for k in range(6)]);B=[]
    for b in range(nb):
        for l in range(16):
            m=np.where((G[b,l]>.75)&(M[b,l]<.3),G[b,l]*.9,M[b,l]);ev=[]
            bu,cx=m[0]>.34,m[1]>.36
            if bu:ev.append((0,m[0]))
            if cx:ev.append((1,m[1]))
            ch=max(m[2],m[3]*.9)
            if ch>.27 and (not cx or m[2]>.5):ev.append((3 if m[3]>.45 and m[3]>m[2]*1.1 else 2,ch))
            if not bu and not cx:
                t=max((4,5),key=lambda k:m[k]*en[k])
                if m[t]>.4 and m[t]*en[t]>.16*max(en[0],en[1]):ev.append((t,m[t]))
            B+=[[b*16+l,k,round(float(min(1.25,v)),2)] for k,v in ev]
    mo={};oc={}
    for s,k,v in B:oc.setdefault(s,{})[k]=v
    for k in range(6):
        C=[(len(oc[s]),-v,s) for s,j,v in B if j==k]
        if not C:continue
        C.sort();C=[c for c in C if c[0]==C[0][0] or c[0]<=1][:60];R=[]
        for _,v,s in C:
            p=int(round(pf[s//16]+(s%16+atr[s%16])*qf));h=H[min(k,5)][max(0,p-3):p+4]
            if len(h)==0:continue
            p=max(0,p-3)+int(h.argmax())
            if p+TT<=T:R.append(V[:,p:p+TT]/max(.3,-v))
        if R:mo[NOMES[k]]=np.median(R,0)
    return B,mo,dict(fase=round(f0,3),impar=round(dv,3),erro=round(e,2)),g
