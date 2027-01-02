"""Cenarios de todas as fases: BG1 (dicionario de tiles + mapa + paletas que se revezam), BG2 (fundo distante), camera e area de andar.
uso: python3 ferramentas/cenas.py [cena ...]     Saida: dados/cena/<cena>.npz e previas/cena/<cena>.png; os desenhos grandes ficam em dados/cache."""
from comum import *
import fases as F,ctypes,struct,re,json,multiprocessing as mp
RUIM=("smoke","pigeon","/rat","rat_","fumee","steam_","fog","mist_front")
LV,DC=F.R["LevelData"],F.R["DecorData"]
ORDEM=sorted([n.split("lvl_stage")[1] for n in LV if n.startswith("levels/main_campaign/lvl_stage")],key=lambda d:[int(x) if x.isdigit() else x for x in re.split(r"(\d+)",d)])
CC=RZ+"/dados/cache/";SS=4;D0=13.0368;VAO=36;PER=180       # VAO = colunas sem a paleta que esta trocando; PER = periodo da troca
LT=ctypes.CDLL(AQ+"/c/libtiles.so");P_=lambda a:a.ctypes.data_as(ctypes.c_void_p)
# alvo de tiles por cena (fracao dos tiles diferentes) e vistas do fundo distante: (x da camera em que comeca a valer, centro x, centro y, oitavos do passo)
FUNDO={"1_1":[(0,66,5,4),(2070-128,165,-11.9,2)]}
def z_(o):return (o["position"].get("z",0) or 0)
def dados(n):
    l=LV["levels/main_campaign/lvl_stage"+n];d=DC[l["decorDataRef"]];passo=0
    def acha(f):
        nonlocal passo
        if not f:return
        if f["_tipo"].endswith("set_decor_state_step") and not f.get("add"):passo=f.get("value",0)
        for g in f.get("functionArray") or []:acha(g)
    acha(l.get("startAction"));return l,d,F.ordena(F.achata(d,passo)),F.cfg(d,l),d.get("scale") or 1
def render(L,w,h,f,arq,esc,bloco=400):
    "desenha L em w x h pontos finais, com reducao SS; f(x,y,z) -> ponto, ja em pontos ampliados"
    if os.path.exists(arq):return np.load(arq).astype(np.float32)/255
    out=np.zeros((h,w,4),np.float32)
    for X in range(0,w,bloco):
        k=min(bloco,w-X);im=Image.new("RGBA",(k*SS,h*SS),(0,0,0,0));g=lambda x,y,z:(lambda r:(r[0]-X*SS,r[1],r[2]))(f(x,y,z))
        for t in L:F.desenha(im,t,esc,g)
        a=np.asarray(im).astype(np.float32);al=a[...,3:]/255;c=(a[...,:3]/255)**2.2*al;out[:,X:X+k]=np.concatenate([c,al],-1).reshape(h,SS,k,SS,4).mean((1,3))
    al=out[...,3:];r=np.concatenate([np.where(al>0,out[...,:3]/np.maximum(al,1e-4),0)**(1/2.2),al],-1);np.save(arq,np.clip(np.round(r*255),0,255).astype(np.uint8));return r.astype(np.float32)
def clareia(b):
    L=lab(b[...,:3]*255);l_=np.clip(L[...,0],1e-4,1);N=L.copy();N[...,0]=np.clip(1.06*l_**.84,0,1)-.02;N[...,1:]*=1.18*(np.maximum(N[...,:1],0)/np.maximum(l_[...,None],.05))**.6;return N.astype(np.float32)
def em_tiles(a):
    h,w=a.shape[:2];return a.reshape(h//8,8,w//8,8,*a.shape[2:]).swapaxes(1,2).reshape(h//8*(w//8),64,*a.shape[2:])
PK=np.array([1,1.35,1.35],np.float32)        # peso da croma
def arred(P):return (lab(np.clip(np.round(delab(P)*31/255),0,31)*255/31)).astype(np.float32)
def paletas(T,A,col,c0,c1,its=16):
    n=len(T);P=len(c0);pal=np.zeros((P,15,3),np.float32);q=np.zeros(n,np.int32);e=np.zeros(n,np.float32);T=np.ascontiguousarray(T*PK,np.float32);A=np.ascontiguousarray(A,np.uint8)
    col,c0,c1=(np.ascontiguousarray(z,np.int32) for z in(col,c0,c1));LT.paletas(n,P_(T),P_(A),P_(col),P,P_(c0),P_(c1),its,P_(pal),P_(q),P_(e))
    for j in range(P):pal[j]=arred(pal[j][np.argsort(pal[j][:,0])]/PK)*PK
    return T,A,pal,q,e
def erros(T,A,q,pal):
    "erro de cada tile com a paleta ja arredondada"
    I=np.zeros((len(T),64),np.uint8);LT.indices(len(T),P_(T),P_(A),P_(q),P_(pal),P_(I));e=np.zeros(len(T),np.float32);m=q>=0
    for i in range(0,len(T),4000):
        s=slice(i,i+4000);c=pal[np.maximum(q[s],0)[:,None],np.maximum(I[s].astype(int)-1,0)];e[s]=(((c-T[s])**2).sum(-1)*A[s]).sum(1)*m[s]
    return I,e
def limites(cz,wk,x0,y1,NC,NL):
    H=NL*8
    def borda(polis,c):
        x=x0+(c*8+4)/PPU;ys=[]
        for p in polis:
            for (ax,ay),(bx,by) in zip(p,p[1:]+p[:1]):
                if (ax<=x<bx) or (bx<=x<ax):ys.append(ay+(by-ay)*(x-ax)/(bx-ax))
        return ((y1-max(ys))*PPU,(y1-min(ys))*PPU) if ys else None
    def enche(v):
        for c in range(NC):
            if v[c] is None:v[c]=next(w[k] for w in(list(v),) for d_ in range(1,NC) for k in(c-d_,c+d_) if 0<=k<NC and w[k] is not None)
        return np.array(v,float)
    C=enche([borda(cz or wk,c) for c in range(NC)]);W=enche([borda(wk or cz,c) for c in range(NC)]);ct,cb=C[:,0],C[:,1]-192
    m=ct>cb;md=(ct+cb)/2;ct[m]=md[m];cb[m]=md[m];jan=lambda v,f,n:np.array([f(v[max(0,c-n):c+n+1]) for c in range(NC)])
    ct=np.clip(np.round(jan(ct,np.mean,8)),0,max(0,H-200));cb=np.maximum(ct,np.clip(np.round(jan(cb,np.mean,8)),0,max(0,H-200)))
    wt,wb=W[:,0]+2,W[:,1]-3;wb=np.maximum(wb,wt+14);return ct,cb,wt,wb
def fundo(n,i,longe,esc,c0x,c0y,m8,cams,vis):
    """BG2 de 512 x 256 pontos, visto da camera (c0x,c0y) e repetido para os lados; 1 paleta, ate 239 tiles.
    cams = lista de (camx,camy); vis(camx,camy) = mascara 192 x 256 do que aparece por tras do BG1"""
    W,H=512+64,256;px,py=288,110;f=lambda x,y,z:(lambda s:((x-c0x)*PPU*SS*s+px*SS,-(y-c0y)*PPU*SS*s+py*SS,PPU*SS*s))(D0/(D0-z))
    a=render(longe,W,H,f,CC+"bg2_%s_%d.npy"%(n,i),esc).copy();al=a[...,3:];a[...,:3]=np.where(al>0,a[...,:3]*np.clip(al,0,1)**.45,0)
    k=np.linspace(0,1,64)[None,:,None];a[:,:64]=a[:,:64]*k+a[:,512:]*(1-k);a=a[:,:512];a[...,3]=1
    N=clareia(np.concatenate([np.maximum(a[...,:3],.012),a[...,3:]],-1));T=em_tiles(N)
    # peso de cada tile: quanto aparece na tela
    bx=px-128-(int((c0x-X0)*PPU)-128)*m8//8;by=py-96-(int((Y1-c0y)*PPU)-96)*m8//8;by=max(-60,min(300,by))
    w=np.zeros((H,512),np.float32)
    for cx,cy in cams:
        v=vis(cx,cy)
        if v is None:continue
        ys,xs=np.where(v);w[np.clip(ys+min(32,max(0,(cy*m8>>3)+by)),0,H-1),(xs+(cx*m8>>3)+bx)%512]+=1
    w=em_tiles(w).sum(1);us=w>0
    if us.sum()==0:return None
    X=(T[us].reshape(us.sum(),-1)*np.tile([1,1.5,1.5],64)).astype(np.float32);r=np.random.default_rng(4);K=min(239,len(X));C=X[r.choice(len(X),K,replace=False)].copy();D2=lambda:np.maximum((X**2).sum(1)[:,None]+(C**2).sum(1)[None]-2*X@C.T,0)
    for it in range(14):
        D=D2();q=D.argmin(1);mi=D.min(1)
        for k in range(K):
            m=q==k
            if m.any():C[k]=X[m].mean(0)
            else:z=mi.argmax();C[k]=X[z];mi[z]=0
    D=D2();B=T[us][D.argmin(0)];q=D.argmin(1);o=np.ones((K,64),np.uint8);T1,A1,pal,q1,_=paletas(T[us],np.ones((us.sum(),64),np.uint8),np.zeros(us.sum()),[0],[0],12)
    I=np.zeros((K,64),np.uint8);B=np.ascontiguousarray(B*PK,np.float32);z=np.zeros(K,np.int32);LT.indices(K,P_(B),P_(o),P_(z),P_(pal),P_(I))
    mp_=np.zeros(64*32,np.uint16);mp_[np.where(us)[0]]=q+1;return dict(til=np.concatenate([np.zeros((1,64),np.uint8),I]),map=mp_.reshape(32,64),pal=delab(pal[0]/PK),m8=m8,bx=bx,by=by)
def converte(n,frac=None):
    global X0,Y1
    l,d,G,(x0,y0,x1,y1,cz,wk),esc=dados(n);X0,Y1=x0,y1
    bons=[t for g in G[:3] for t in g if not any(s in (t[0].get("spriteDataRef") or "").lower() for s in RUIM)]
    pt=lambda t:t[0].get("onGameplayPlane") or z_(t[0])>-350
    perto=[t for t in bons if pt(t)];longe=[t for t in bons if not pt(t)]
    w,h=int((x1-x0)*PPU),int((y1-y0)*PPU);NC,NL=-(-w//8),max(26,-(-h//8));W,H=NC*8,NL*8
    a=render(perto,W,H,lambda x,y,z:((x-x0)*PPU*SS,(y1-y)*PPU*SS,PPU*SS),CC+"bg1_%s.npy"%n,esc)
    ct,cb,wt,wb=limites(cz,wk,x0,y1,NC,NL)
    b=a.copy();al=b[...,3]>.5
    if not longe:al[:]=True;b[...,:3]*=b[...,3:]
    N=clareia(b);L=np.array([0,0,0]);N[~al]=0
    # linhas que cada coluna pode mostrar
    lin=np.zeros((NC,2),int)
    for c in range(NC):
        k0,k1=max(0,c-19),min(NC,c+20);a_=int(ct[k0:k1].min()//8);b_=int((cb[k0:k1].max()+192+15)//8)+1;lin[c]=max(0,a_-1),min(NL,b_+1)
    T=em_tiles(N);A=em_tiles(al.astype(np.uint8));col=np.tile(np.arange(NC),NL);li=np.repeat(np.arange(NL),NC);us=np.where((li>=lin[col,0])&(li<lin[col,1]))[0]
    # trechos de cada paleta: cenas curtas usam 5 fixas; nas longas uma de cada vez descansa VAO colunas e volta com outras cores
    seg=[]
    if NC<=190:seg=[(s,0,NC-1) for s in range(5)]
    else:
        for s in range(5):
            i=0;g=s*VAO+40
            while g+VAO<NC-34:seg.append((s,i,g-1));i=g+VAO;g+=PER
            seg.append((s,i,NC-1))
    T_,A_,pal,q,e=paletas(T[us],A[us],col[us],[z[1] for z in seg],[z[2] for z in seg]);I,e=erros(T_,A_,q,pal)
    dic=np.zeros((len(us)+1,64),np.uint8);di=np.zeros(len(us),np.int32);best=None
    alvo=frac or ALVO.get(n,.335 if NC>190 else .385);u=len(np.unique(I,axis=0));meta=min(8191,max(300,int(u*alvo)));lo,hi=0,.02
    def tenta(lim):
        di[:]=0;nr=LT.dicionario(len(us),P_(T_),P_(A_),P_(q),P_(pal),len(seg),P_(I),P_(e),ctypes.c_float(lim),P_(di),P_(dic))
        R,ix=np.unique(dic[di],axis=0,return_inverse=True);return len(R),R,ix.reshape(-1)
    for _ in range(9):
        lim=(lo+hi)/2;r=tenta(lim)
        if r[0]>meta:lo=lim
        else:
            hi=lim;best=(lim,)+r
            if r[0]>meta*.97:break
    lim,K,R,ix=best
    assert not R[0].any() or True
    if R[0].any():R=np.concatenate([np.zeros((1,64),np.uint8),R]);ix=ix+1;K+=1
    mapa=np.zeros((NC,NL),np.uint16);sl=np.array([z[0] for z in seg]);mapa[col[us],li[us]]=ix|np.where(q>=0,sl[np.maximum(q,0)],0)<<13
    # previa na paleta do SNES
    rgbp=np.concatenate([np.zeros((len(seg),1,3)),delab(pal/PK)],1);pv=np.zeros((NL*NC,64,3),np.uint8);pv[us]=rgbp[np.maximum(q,0)[:,None],R[ix]];op=np.zeros((NL*NC,64),bool);op[us]=R[ix]>0
    junta=lambda v:v.reshape(NL,NC,8,8,*v.shape[2:]).swapaxes(1,2).reshape(H,W,*v.shape[2:]);pv,op=junta(pv),junta(op)
    BG=[]
    if longe:
        def vis(cx,cy):
            if cx+256>W or cy+192>H:return None
            return ~op[cy:cy+192,cx:cx+256]
        V=FUNDO.get(n)
        if not V:
            z=np.median([z_(t[0]) for t in longe if "sky" not in (t[0].get("spriteDataRef") or "").lower()] or [-2000]);m8=int(np.clip(round(8*D0/(D0-z/100)),1,6));c=NC//2;V=[(0,(x0+x1)/2,y1-(cb[c] if cb.max()-ct.min()>300 else (ct[c]+cb[c])/2)/PPU-5.33,m8)]
        for i,(xi,cx,cy,m8) in enumerate(V):
            fim=V[i+1][0] if i+1<len(V) else W-256;cams=[(x,int(y)) for x in range(xi,max(xi+1,fim),24) for y in np.linspace(ct[min(NC-1,x+128>>3)],cb[min(NC-1,x+128>>3)],3)]
            g=fundo(n,i,longe,esc,cx,cy,m8,cams,vis)
            if g:g["x"]=xi;BG.append(g)
    for g in BG:
        t=np.concatenate([np.zeros((1,3)),g["pal"]])[g["til"]].reshape(-1,8,8,3);m=t[g["map"]].swapaxes(1,2).reshape(256,512,3).astype(np.uint8);Image.fromarray(m).save(RZ+"/previas/cena/%s_fundo%d.png"%(n,g["x"]))
    if BG:
        # poe o fundo na previa, como se a camera estivesse parada no meio de cada trecho
        for X in range(0,W,256):
            g=[g for g in BG if g["x"]<=X][-1];t=np.concatenate([np.zeros((1,3)),g["pal"]])[g["til"]].reshape(-1,8,8,3);m=t[g["map"]].swapaxes(1,2).reshape(256,512,3).astype(np.uint8);k=min(256,W-X);cy=int(ct[min(NC-1,X+128>>3)]);yy=np.clip(np.arange(H)-cy+min(32,max(0,(cy*g["m8"]>>3)+g["by"])),0,255);xx=(np.arange(k)+(X*g["m8"]>>3)+g["bx"])%512;s=m[yy][:,xx];o=op[:,X:X+k];pv[:,X:X+k]=np.where(o[...,None],pv[:,X:X+k],s)
    Image.fromarray(pv).save(RZ+"/previas/cena/%s.png"%n)
    rms=float(np.sqrt(e.sum()/max(1,A_.sum())))
    import pickle;pickle.dump(dict(n=n,NC=NC,NL=NL,x0=x0,y1=y1,til=R,mapa=mapa,lin=lin,seg=seg,pal=delab(pal/PK),ct=ct,cb=cb,wt=wt,wb=wb,bg=BG),open(RZ+"/dados/cena/%s.pk"%n,"wb"))
    s="%-6s colunas %d linhas %d tiles %d distintos %d dicionario %d (%d KB) mapa %d KB erro cor %.4f uniao %.5f paletas %d fundo %s"%(n,NC,NL,len(us),u,K,K//32,int((lin[:,1]-lin[:,0]).sum())*2//1024,rms,lim,len(seg),[(g["x"],g["m8"],len(g["til"])) for g in BG]);print(s,flush=True);return s
ALVO={}
def um(n):
    try:return converte(n)
    except Exception:
        import traceback;print("ERRO",n,traceback.format_exc(),flush=True)
if __name__=="__main__":
    L=sys.argv[1:] or ORDEM
    if len(L)==1:um(L[0])
    else:
        with mp.Pool(5,maxtasksperchild=1) as p:p.map(um,L,chunksize=1)
