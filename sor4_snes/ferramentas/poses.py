"""Desenha cada pose do SoR4 na escala do SNES, reduz para 15 cores e corta em celulas de 16x16."""
from comum import *
import math,sor4 as S4
SS=4                                   # desenha 4x maior e reduz pela media
def anims(n):
    an,tr,pal=S4.base(n);return {a.get("Name",""):a for a in an},tr,pal
def desenho(cs,tr,pal,ppu=PPU,fx=True,corpo=True,lim=.30):
    "RGBA float na escala final; devolve (imagem, x0, y0) com a origem do personagem em (0,0), y para baixo"
    so=[c for c in cs if c.get("spriteEffect","solid")=="solid"];ef=[c for c in cs if c.get("spriteEffect","solid")!="solid"] if fx else []
    if not corpo:so=[]
    b=S4.caixa(so+ef,tr,ppu*SS)
    if not b:return None
    x0,y0=math.floor(b[0]/SS)-1,math.floor(b[1]/SS)-1;x1,y1=math.ceil(b[2]/SS)+1,math.ceil(b[3]/SS)+1;cx=(x0*SS,y0*SS,x1*SS,y1*SS)
    def pinta(l):
        a=np.asarray(S4.quadro(l,cx,ppu*SS,tr,pal)).astype(np.float32)/255;al=a[...,3:];c=a[...,:3]**2.2*al;h,w=a.shape[:2]
        return np.concatenate([c,al],-1).reshape(h//SS,SS,w//SS,SS,4).mean((1,3))
    q=pinta(so) if so else np.zeros((y1-y0,x1-x0,4),np.float32)
    if ef:
        # brilho (soma de luz): no SNES vira tinta opaca onde a luz e' forte
        e=pinta(ef);f=e[...,:3]+0;L=f.max(-1);k=np.clip((L**(1/2.2)-lim)/.2,0,1)[...,None];cor=f/np.maximum(L,1e-4)[...,None]*np.clip(L[...,None]*1.6,0,1)
        q=np.concatenate([q[...,:3]*(1-k)+np.clip(cor+q[...,:3]*.25,0,1)*k,np.maximum(q[...,3:],k)],-1)
    al=q[...,3:];c=np.where(al>.01,q[...,:3]/np.maximum(al,.01),0)**(1/2.2)
    return np.concatenate([np.clip(c,0,1),al],-1),x0,y0
def realca(c,al,f=.32):
    "nitidez leve, sem misturar com o fundo transparente"
    p=np.pad(c*al[...,None],((1,1),(1,1),(0,0)));w=np.pad(al,1);S=sum(p[1+j:p.shape[0]-1+j,1+i:p.shape[1]-1+i] for j in(-1,0,1) for i in(-1,0,1));Wt=sum(w[1+j:w.shape[0]-1+j,1+i:w.shape[1]-1+i] for j in(-1,0,1) for i in(-1,0,1))
    m=S/np.maximum(Wt,1e-3)[...,None];return np.clip(c+f*(c-m),0,1)
def tom(c):
    L=lab(c*255);l=np.clip(L[...,:1],0,1);n=np.clip(1.03*l**.9,0,1);return np.concatenate([n,L[...,1:]*1.1],-1).astype(np.float32)
def prepara(d):
    c,x0,y0=d;al=c[...,3];m=al>.5
    return tom(realca(c[...,:3],al)),m,x0,y0
def paleta(Ps,pesos=None,extra=(),k=15,sem=2):
    "paleta comum a varias poses; extra = cores fixas em OKLab"
    r=np.random.default_rng(sem);X=[];W=[]
    for i,(c,m,*_) in enumerate(Ps):
        x=c[m]
        if len(x)==0:continue
        if len(x)>700:x=x[r.choice(len(x),700,replace=False)]
        X.append(x);W.append(np.full(len(x),(pesos[i] if pesos else 1)))
    X=np.concatenate(X);W=np.concatenate(W).astype(np.float32);q=len(X)
    if q>50000:s=r.choice(q,50000,replace=False);X,W=X[s],W[s]
    w=W*(1+6*np.hypot(X[:,1],X[:,2]))     # cores vivas contam mais
    Y=X*np.array([1,1.5,1.5],np.float32);C=kmedias(Y,w,k-len(extra),30,semente=sem)/np.array([1,1.5,1.5]);C=np.concatenate([C,np.array(extra).reshape(-1,3)])
    from quantiza import arred
    return arred(C[np.argsort(C[:,0])])
def indexa(c,m,P):
    k=np.array([1,1.4,1.4]);D=(((c[:,:,None]-P[None,None])*k)**2).sum(-1);I=(D.argmin(-1)+1).astype(np.uint8);I[~m]=0;return I
# ---- varias roupas no mesmo desenho: cada ponto leva a cor em todas as variantes, e as 15 cores saem do conjunto
def junta(d,cs,trs,pal,**k):
    "como prepara, mas com 3 canais por variante (NaN onde a variante nao tem o ponto)"
    c,m,x0,y0=prepara(d);h,w=m.shape;E=[c]
    for tr in trs:
        V=np.full((h,w,3),np.nan,np.float32);e=desenho(cs,tr,pal,**k)
        if e:
            b,n,x1,y1=prepara(e);X0,Y0=max(x0,x1),max(y0,y1);X1,Y1=min(x0+w,x1+n.shape[1]),min(y0+h,y1+n.shape[0])
            if X1>X0 and Y1>Y0:
                t=b[Y0-y1:Y1-y1,X0-x1:X1-x1].copy();t[~n[Y0-y1:Y1-y1,X0-x1:X1-x1]]=np.nan;V[Y0-y0:Y1-y0,X0-x0:X1-x0]=t
        E.append(V)
    return np.concatenate(E,-1),m,x0,y0
def paleta_junta(Ps,k=15,sem=2,base=1.3):
    from quantiza import arred
    r=np.random.default_rng(sem);X=[]
    for c,m,*_ in Ps:
        x=c[m];x=x[~np.isnan(x).any(1)]
        X.append(x if len(x)<=700 else x[r.choice(len(x),700,replace=False)])
    X=np.concatenate(X);n=X.shape[1]//3
    if len(X)>40000:X=X[r.choice(len(X),40000,replace=False)]
    w=1+6*np.stack([np.hypot(X[:,3*i+1],X[:,3*i+2]) for i in range(n)]).mean(0);z=np.tile([1,1.5,1.5],n);z[:3]*=base
    melhor=None
    for t in range(4):
        C=kmedias((X*z).astype(np.float32),w,k,30,semente=sem+t);e=0
        for i in range(0,len(X),8000):e+=(((X[i:i+8000]*z)[:,None]-C[None])**2).sum(-1).min(1).sum()
        if melhor is None or e<melhor[0]:melhor=(e,C)
    C=melhor[1]/z;C=C[np.argsort(C[:,0])];return [arred(C[:,3*i:3*i+3]) for i in range(n)]
def indexa_junta(c,m,Cs,base=1.3):
    P=np.concatenate(Cs,1);z=np.tile([1,1.4,1.4],len(Cs));z[:3]*=base;I=np.zeros(m.shape,np.uint8);x=c[m]
    D=((x[:,None]-P[None])*z)**2;I[m]=np.nansum(D,-1).argmin(1)+1;return I
def limpa_solto(I):
    "apaga pontos isolados"
    m=np.pad(I>0,1);v=sum(m[1+j:m.shape[0]-1+j,1+i:m.shape[1]-1+i].astype(int) for j,i in((0,1),(1,0),(0,-1),(-1,0),(1,1),(-1,-1),(1,-1),(-1,1)));I=I.copy();I[(v<=1)]=0;return I
def celulas(I,x0,y0,maxc=99):
    "cobre os pontos opacos com o menor numero de celulas 16x16 (faixas de 16 linhas, varredura da esquerda)"
    ys=np.where((I>0).any(1))[0]
    if len(ys)==0:return []
    best=None;a=ys[0]
    for f in range(0,16):
        L=[];y=a-f
        while y<=ys[-1]:
            col=np.where((I[max(0,y):y+16]>0).any(0))[0];i=0
            while i<len(col):
                x=col[i];L.append((x,y))
                while i<len(col) and col[i]<x+16:i+=1
            y+=16
        if best is None or len(L)<len(best):best=L
    return [(int(x),int(y)) for x,y in best]
def recorta(I,x,y):
    t=np.zeros((16,16),np.uint8);h,w=I.shape;a,b=max(0,y),max(0,x);p=I[a:min(h,y+16),b:min(w,x+16)];t[a-y:a-y+p.shape[0],b-x:b-x+p.shape[1]]=p;return t
