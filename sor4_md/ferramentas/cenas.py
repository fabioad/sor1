"""Cenarios para o Mega Drive: 2 paletas de 15 cores (9 bits) por cena, divididas entre o plano A (cenario) e o plano B (fundo distante).
uso: python3 ferramentas/cenas.py [cena ...]   Saida: dados/cena/<cena>.pk e previas/cena/<cena>.png"""
from comum import *
import pickle,glob,multiprocessing as mp,importlib.util as _u
sys.path.insert(0,FS)
def _snes():
    sys.modules["comum"]=CS;s=_u.spec_from_file_location("cenas_snes",FS+"/cenas.py");m=_u.module_from_spec(s);s.loader.exec_module(m);return m
_eu=sys.modules.get("comum");V=_snes();sys.modules["comum"]=_eu
LT=V.LT;PK=V.PK;VW,VH=320,192
ALVO={};LIMJ={"6_1":685}
BAY=np.array([[0,2],[3,1]])/4-.375
TR=float(os.environ.get("TRAMA",".05"))
def paletas9(T,A,w,P=2,its=6,ini=None):
    "T (n,64,3) em lab*PK; A opacos; w peso dos tiles. Devolve paletas (indices 0-511) e a paleta de cada tile"
    n=len(T)
    if ini is None:
        r=np.random.default_rng(3);rep=np.repeat(np.arange(n),np.clip(np.round(w/np.median(w[w>0])),1,6).astype(int))
        if len(rep)>14000:rep=r.choice(rep,14000,replace=False)
        t,a=np.ascontiguousarray(T[rep]),np.ascontiguousarray(A[rep]);pal=np.zeros((P,15,3),np.float32);q=np.zeros(len(t),np.int32);e=np.zeros(len(t),np.float32);z=np.zeros(len(t),np.int32);c0=np.zeros(P,np.int32);c1=np.ones(P,np.int32)
        LT.paletas(len(t),P_(t),P_(a),P_(z),P,P_(c0),P_(c1),16,P_(pal),P_(q),P_(e));S=None;cent=pal/PK
    else:S=ini;cent=np.array([LAB9[s] for s in S])
    for it in range(its):
        E=np.zeros((n,P),np.float32)
        for j in range(P):
            for i in range(0,n,2000):
                d=((T[i:i+2000,:,None]-(cent[j]*PK)[None,None])**2).sum(-1).min(-1)*A[i:i+2000];E[i:i+2000,j]=d.sum(1)
        q=E.argmin(1);N=[]
        for j in range(P):
            m=q==j;x=T[m][A[m]>0]/PK;ww=np.repeat(w[m],64).reshape(-1,64)[A[m]>0]
            if len(x)==0:N.append(S[j] if S else list(range(15)));continue
            # agrupa cores quase iguais para a busca ficar rapida
            h=np.round(x*np.array([40,50,50])).astype(np.int32);u,ix=np.unique(h,axis=0,return_inverse=True);ix=ix.reshape(-1);W=np.bincount(ix,ww);X=np.stack([np.bincount(ix,ww*x[:,c])/W for c in range(3)],1).astype(np.float32)
            k=np.argsort(-W)[:3500];X,W=X[k],W[k]**.8*(1+3*np.hypot(X[k,1],X[k,2]))
            N.append(melhor9(X,W,15,ini=S[j] if S else None,n=40))
        S=N;cent=np.array([LAB9[s] for s in S])
    return [sorted(s,key=lambda i:LAB9[i][0]) for s in S]
def atribui(T,A,S):
    "paleta de cada tile e indices, ja com a trama"
    n=len(T);pal=np.ascontiguousarray(np.array([LAB9[s] for s in S])*PK,np.float32);P=len(S);E=np.zeros((n,P),np.float32)
    for j in range(P):
        q=np.full(n,j,np.int32);I=np.zeros((n,64),np.uint8);LT.indices(n,P_(T),P_(A),P_(q),P_(pal),P_(I))
        c=pal[j][np.maximum(I.astype(int)-1,0)];E[:,j]=(((c-T)**2).sum(-1)*A).sum(1)
    q=E.argmin(1).astype(np.int32);q[A.sum(1)==0]=-1;b=np.tile(BAY,(4,4)).reshape(64)*TR;D=T.copy();D[...,0]+=b[None]*A;D=np.ascontiguousarray(D,np.float32);I=np.zeros((n,64),np.uint8);LT.indices(n,P_(D),P_(A),P_(q),P_(pal),P_(I))
    c=pal[np.maximum(q,0)[:,None],np.maximum(I.astype(int)-1,0)];e=(((c-D)**2).sum(-1)*A).sum(1).astype(np.float32);return D,q,I,e,pal
def janela(mapa,ct,cb):
    NC,NL=mapa.shape;mx=0
    for c in range(0,max(1,NC-41),1):
        k=min(NC-1,c+20);y0,y1=int(ct[k])//8,int(cb[k])//8
        for y in {y0,(y0+y1)//2,y1}:mx=max(mx,len(np.unique(mapa[c:c+42,y:y+26])))
    return mx
def fundo(n,i,longe,esc,c0x,c0y,m8,cams,vis,X0,Y1,K=215):
    "plano B: 512 x 256 pontos, como no SNES; devolve os tiles em lab (ainda sem paleta) e o mapa"
    W,H=512+64,256;px,py=288,110;D0=V.D0;SS=V.SS;f=lambda x,y,z:(lambda s:((x-c0x)*PPU*SS*s+px*SS,-(y-c0y)*PPU*SS*s+py*SS,PPU*SS*s))(D0/(D0-z))
    a=V.render(longe,W,H,f,V.CC+"bg2_%s_%d.npy"%(n,i),esc).copy();al=a[...,3:];a[...,:3]=np.where(al>0,a[...,:3]*np.clip(al,0,1)**.45,0)
    k=np.linspace(0,1,64)[None,:,None];a[:,:64]=a[:,:64]*k+a[:,512:]*(1-k);a=a[:,:512];a[...,3]=1
    N=V.clareia(np.concatenate([np.maximum(a[...,:3],.012),a[...,3:]],-1));T=V.em_tiles(N)
    bx=px-128-(int((c0x-X0)*PPU)-128)*m8//8;by=py-96-(int((Y1-c0y)*PPU)-96)*m8//8;by=max(-60,min(300,by));w=np.zeros((H,512),np.float32)
    for cx,cy in cams:
        v=vis(cx,cy)
        if v is None:continue
        ys,xs=np.where(v);np.add.at(w,(np.clip(ys+min(32,max(0,(cy*m8>>3)+by)),0,H-1),(xs+(cx*m8>>3)+bx)%512),1)
    w=V.em_tiles(w).sum(1);us=w>0
    if us.sum()==0:return None
    X=(T[us].reshape(us.sum(),-1)*np.tile([1,1.5,1.5],64)).astype(np.float32);r=np.random.default_rng(4);K=min(K,len(X));Q=X[r.choice(len(X),K,replace=False)].copy();D2=lambda:np.maximum((X**2).sum(1)[:,None]+(Q**2).sum(1)[None]-2*X@Q.T,0)
    for it in range(14):
        D=D2();q=D.argmin(1);mi=D.min(1)
        for k in range(K):
            m=q==k
            if m.any():Q[k]=X[m].mean(0)
            else:z=mi.argmax();Q[k]=X[z];mi[z]=0
    D=D2();B=T[us][D.argmin(0)];q=D.argmin(1);g=np.zeros(64*32,np.uint16);g[np.where(us)[0]]=q+1;return dict(T=B,w=np.bincount(q,w[us],K),map=g.reshape(32,64),m8=m8,bx=bx,by=by)
def converte(n):
    l,d,G,(x0,y0,x1,y1,cz,wk),esc=V.dados(n);V.X0,V.Y1=x0,y1
    bons=[t for g in G[:3] for t in g if not any(s in (t[0].get("spriteDataRef") or "").lower() for s in V.RUIM)];pt=lambda t:t[0].get("onGameplayPlane") or V.z_(t[0])>-350
    perto=[t for t in bons if pt(t)];longe=[t for t in bons if not pt(t)]
    w,h=int((x1-x0)*PPU),int((y1-y0)*PPU);NC,NL=-(-w//8),max(26,-(-h//8));W,H=NC*8,NL*8
    a=V.render(perto,W,H,lambda x,y,z:((x-x0)*PPU*V.SS,(y1-y)*PPU*V.SS,PPU*V.SS),V.CC+"bg1_%s.npy"%n,esc);ct,cb,wt,wb=V.limites(cz,wk,x0,y1,NC,NL)
    b=a.copy();al=b[...,3]>.5
    if not longe:al[:]=True;b[...,:3]*=b[...,3:]
    N=V.clareia(b);N[~al]=0;lin=np.zeros((NC,2),int)
    for c in range(NC):k0,k1=max(0,c-23),min(NC,c+24);a_=int(ct[k0:k1].min()//8);b_=int((cb[k0:k1].max()+192+15)//8)+1;lin[c]=max(0,a_-1),min(NL,b_+1)
    T=V.em_tiles(N);A=V.em_tiles(al.astype(np.uint8));col=np.tile(np.arange(NC),NL);li=np.repeat(np.arange(NL),NC);us=np.where((li>=lin[col,0])&(li<lin[col,1]))[0]
    T=np.ascontiguousarray(T[us]*PK,np.float32);A=np.ascontiguousarray(A[us],np.uint8);op=al.copy();BG=[]
    if longe:
        vis=lambda cx,cy:None if cx+VW>W or cy+VH>H else ~op[cy:cy+VH,cx:cx+VW]
        F_=V.FUNDO.get(n)
        if not F_:
            z=np.median([V.z_(t[0]) for t in longe if "sky" not in (t[0].get("spriteDataRef") or "").lower()] or [-2000]);m8=int(np.clip(round(8*V.D0/(V.D0-z/100)),1,6));c=NC//2;F_=[(0,(x0+x1)/2,y1-(cb[c] if cb.max()-ct.min()>300 else (ct[c]+cb[c])/2)/PPU-5.33,m8)]
        for i,(xi,cx,cy,m8) in enumerate(F_):
            fim=F_[i+1][0] if i+1<len(F_) else W-VW;cams=[(x,int(y)) for x in range(xi,max(xi+1,fim),24) for y in np.linspace(ct[min(NC-1,x+160>>3)],cb[min(NC-1,x+160>>3)],3)]
            g=fundo(n,i,longe,esc,cx,cy,m8,cams,vis,x0,y1)
            if g:g["x"]=xi;BG.append(g)
    # as duas paletas saem do cenario e dos fundos juntos; cada tile do fundo pesa pelo quanto aparece
    Tx=[T]+[np.ascontiguousarray(g["T"]*PK,np.float32) for g in BG];Ax=[A]+[np.ones((len(g["T"]),64),np.uint8) for g in BG];wx=[np.ones(len(T))]+[np.maximum(.3,g["w"]/g["w"].sum()*len(T)*.25/len(BG)) for g in BG]
    S=paletas9(np.concatenate(Tx),np.concatenate(Ax),np.concatenate(wx))
    D,q,I,e,pal=atribui(T,A,S);u=len(np.unique(I,axis=0));meta=max(300,int(u*ALVO.get(n,.36)));lo,hi=0,.03;dic=np.zeros((len(us)+1,64),np.uint8);di=np.zeros(len(us),np.int32);best=None
    for _ in range(9):
        lim=(lo+hi)/2;di[:]=0;LT.dicionario(len(us),P_(D),P_(A),P_(q),P_(pal),2,P_(I),P_(e),C.c_float(lim),P_(di),P_(dic));R,ix=np.unique(dic[di],axis=0,return_inverse=True);ix=ix.reshape(-1)
        mapa=np.zeros((NC,NL),np.int32);mapa[col[us],li[us]]=ix+1;jn=janela(mapa,ct,cb)
        if len(R)>meta or jn>LIMJ.get(n,775):lo=lim
        else:
            hi=lim;best=(lim,R,ix,jn)
            if len(R)>meta*.97:break
    lim,R,ix,jn=best
    # numera os tiles pela ordem em que aparecem da esquerda para a direita (copias seguidas viram um DMA so); 0 = vazio
    vz=[i for i in range(len(R)) if not R[i].any()];o=np.lexsort((li[us],col[us]));pr={};seq=[]
    for v in vz:pr[v]=0
    for v in ix[o]:
        if v not in pr:pr[v]=len(seq)+1;seq.append(v)
    R=np.concatenate([np.zeros((1,64),np.uint8),R[seq]]);ix=np.array([pr[v] for v in range(len(pr)) ] if set(pr)==set(range(len(pr))) else [pr.get(v,0) for v in range(max(pr)+1)])[ix]
    mapa=np.zeros((NC,NL),np.uint16);mapa[col[us],li[us]]=ix|np.maximum(q,0)<<13;assert len(R)<8192
    cor=np.concatenate([np.zeros((2,1,3)),RGB9[np.array(S)]],1);pv=np.zeros((NL*NC,64,3),np.uint8);pv[us]=cor[np.maximum(q,0)[:,None],R[ix]];o2=np.zeros((NL*NC,64),bool);o2[us]=R[ix]>0
    j_=lambda v:v.reshape(NL,NC,8,8,*v.shape[2:]).swapaxes(1,2).reshape(H,W,*v.shape[2:]);pv,o2=j_(pv),j_(o2);B=[]
    for g in BG:
        t=np.ascontiguousarray(g["T"]*PK,np.float32);_,qb,Ib,eb,_=atribui(t,np.ones((len(t),64),np.uint8),S);til=np.concatenate([np.zeros((1,64),np.uint8),Ib]);qb=np.concatenate([[0],np.maximum(qb,0)])
        m=g["map"];B.append(dict(x=g["x"],m8=g["m8"],bx=g["bx"],by=g["by"],til=til,map=(m|qb[m]<<13).astype(np.uint16)));im=cor[qb[m][...,None],til[m]].reshape(32,64,8,8,3).swapaxes(1,2).reshape(256,512,3);B[-1]["im"]=im.astype(np.uint8)
    if B:
        for X in range(0,W,VW):
            g=[g for g in B if g["x"]<=X][-1];k=min(VW,W-X);cy=int(ct[min(NC-1,X+160>>3)]);yy=np.clip(np.arange(H)-cy+min(32,max(0,(cy*g["m8"]>>3)+g["by"])),0,255);xx=(np.arange(k)+(X*g["m8"]>>3)+g["bx"])%512;s=g["im"][yy][:,xx];o=o2[:,X:X+k];pv[:,X:X+k]=np.where(o[...,None],pv[:,X:X+k],s)
    os.makedirs(RZ+"/previas/cena",exist_ok=True);os.makedirs(RZ+"/dados/cena",exist_ok=True);Image.fromarray(pv).save(RZ+"/previas/cena/%s.png"%n)
    for g in B:g.pop("im")
    pickle.dump(dict(n=n,NC=NC,NL=NL,x0=x0,y1=y1,til=R,mapa=mapa,lin=lin,pal=S,ct=ct,cb=cb,wt=wt,wb=wb,bg=B),open(RZ+"/dados/cena/%s.pk"%n,"wb"))
    print("%-6s %dx%d distintos %d dicionario %d (%d KB) janela %d erro %.4f uniao %.4f fundo %s"%(n,NC,NL,u,len(R),len(R)//32,jn,float(np.sqrt(e.sum()/max(1,A.sum()))),lim,[len(g["til"]) for g in B]),flush=True)
def um(n):
    try:converte(n)
    except Exception:
        import traceback;print("ERRO",n,traceback.format_exc(),flush=True)
if __name__=="__main__":
    L=sys.argv[1:] or V.ORDEM
    if len(L)==1:um(L[0])
    else:
        with mp.get_context("fork").Pool(5,maxtasksperchild=1) as p:p.map(um,L,chunksize=1)
