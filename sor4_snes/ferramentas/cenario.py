"""Cenario da fase 1-1: BG1 (rua, fachadas), BG2 (ceu e predios distantes), camera e area de andar.
Grava dados/bg1_N.bin (colunas de tiles), dados/fase.bin (tabelas), dados/bg2*.bin e as paletas."""
from quantiza import *
import fases as F,struct,os
d=F.R["DecorData"]["decors/main_campaign/stage_1/lvl_1/dcr_stage1_1"];l=F.R["LevelData"]["levels/main_campaign/lvl_stage1_1"]
G=F.ordena(F.achata(d));x0,y0,x1,y1,cz,wk=F.cfg(d,l);esc=d.get("scale") or 1
W,H=3480,528;NC,NL=W//8,H//8
RUIM=("smoke","pigeon","/rat","rat_","fumee")
def render(L,w,h,ox,oy,ppu,arq,ss=4,bloco=400,f0=None):
    "desenha L em w x h (pixels finais), com reducao ss"
    if os.path.exists(arq):return np.load(arq)
    out=np.zeros((h,w,4),np.float32)
    for X in range(0,w,bloco):
        k=min(bloco,w-X);im=Image.new("RGBA",(k*ss,h*ss),(0,0,0,0));f=(f0 or (lambda x,y,z:((x-ox)*ppu*ss,(oy-y)*ppu*ss,ppu*ss)))
        g=lambda x,y,z:(f(x,y,z)[0]-X*ss,)+f(x,y,z)[1:]
        for t in L:F.desenha(im,t,esc,g)
        a=np.asarray(im).astype(np.float32);al=a[...,3:]/255;c=(a[...,:3]/255)**2.2*al;out[:,X:X+k]=np.concatenate([c,al],-1).reshape(h,ss,k,ss,4).mean((1,3))
    al=out[...,3:];r=np.concatenate([np.where(al>0,out[...,:3]/np.maximum(al,1e-4),0)**(1/2.2),al],-1).astype(np.float32);np.save(arq,r);return r
def z_(t):return t[0]["position"].get("z",0) or 0
bons=[t for g in G[:3] for t in g if not any(s in (t[0].get("spriteDataRef") or "").lower() for s in RUIM)]
perto=[t for t in bons if t[0].get("onGameplayPlane") or z_(t)>-350]
longe=[t for t in bons if not(t[0].get("onGameplayPlane") or z_(t)>-350)]
def clareia(b):
    L=lab(b[...,:3]*255);l_=np.clip(L[...,0],1e-4,1);N=L.copy();N[...,0]=np.clip(1.06*l_**.84,0,1)-.02;N[...,1:]*=1.18*(np.maximum(N[...,:1],0)/np.maximum(l_[...,None],.05))**.6;return N.astype(np.float32)
def borda(c,poly,ini,fim):
    "para a coluna c (centro em unidades): menor e maior y do poligono"
    x=x0+(c*8+4)/PPU;ys=[]
    for (ax,ay),(bx,by) in zip(poly,poly[1:]+poly[:1]):
        if (ax<=x<bx) or (bx<=x<ax):ys.append(ay+(by-ay)*(x-ax)/(bx-ax))
    return (max(ys),min(ys)) if ys else None
def main():
    a=render(perto,3473,524,x0,y1,PPU,RZ+"/previas/_perto.npy");b=np.zeros((H,W,4),np.float32);b[:524,:3473]=a;b[:524,3473:]=a[:,-7:][:,::-1]
    # o que fica transparente fora do ceu vira preto do fundo
    N=clareia(b);al=b[...,3]>.5;T=em_tiles(N);A=em_tiles(al.astype(np.float32));cx=np.tile(np.arange(NC)*8,NL)
    # ---- BG2: ceu e predios distantes (3 quadros: inicio, e depois da ladeira)
    TR=1740+330                                     # x (pixels) em que as paletas 2-6 trocam, no meio da ladeira
    za=cx<TR+300;zb=cx>TR-300;zs=za&zb
    S=paletas(T[zs],A[zs],2,log="comum");PA=paletas(T[za&~zs],A[za&~zs],3,S,log="A");PB=paletas(T[zb&~zs],A[zb&~zs],3,S,log="B")
    I=np.zeros((len(T),64),np.uint8);q=np.zeros(len(T),int)
    for z,P in((za&~zs,S+PA),(zb&~zs,S+PB),(zs,S)):
        k=np.where(z&(A.sum(1)>0))[0];q[k],I[k]=aplica(T[k],A[k],P)
    I=I.reshape(NL,NC,8,8);q=q.reshape(NL,NC)
    # camera: y permitido (pixels do mapa) para cada coluna do CENTRO da tela; campo de 192 linhas
    ct=[];cb=[];wt=[];wb=[]
    for c in range(NC):
        r=borda(c,cz[0],0,0) or borda(max(1,min(NC-2,c)),cz[0],0,0);t_,b_=(y1-r[0])*PPU,(y1-r[1])*PPU;ct.append(t_);cb.append(b_-192)
        r=borda(c,wk[0],0,0)
        if r:wt.append((y1-r[0])*PPU);wb.append((y1-r[1])*PPU)
        else:wt.append(None);wb.append(None)
    for v in(wt,wb):
        for c in range(NC):
            if v[c] is None:v[c]=next((v[k] for d_ in range(1,NC) for k in(c-d_,c+d_) if 0<=k<NC and v[k] is not None))
    ct=np.array(ct);cb=np.array(cb);m=ct>cb;md=(ct+cb)/2;ct[m]=md[m];cb[m]=md[m]
    # a tela tem 256 pixels: o limite precisa valer de ponta a ponta -> suaviza com janela
    def jan(v,f,n):return np.array([f(v[max(0,c-n):c+n+1]) for c in range(NC)])
    ct=np.clip(np.round(jan(ct,np.mean,8)),0,H-200);cb=np.clip(np.round(jan(cb,np.mean,8)),0,H-200);cb=np.maximum(ct,cb)
    wt=np.array(wt)+2;wb=np.array(wb)-3
    # linhas de tiles que cada coluna pode mostrar
    bancos=[bytearray()];tab=b"";tot=0
    for c in range(NC):
        k0,k1=max(0,c-19),min(NC,c+20);a_=int(ct[k0:k1].min()//8);b_=int((cb[k0:k1].max()+192+15)//8)+1;a_=max(0,a_-1);b_=min(NL,b_+1)
        bl=tiles4(I[a_:b_,c]).tobytes()
        if len(bancos[-1])+len(bl)>32768:bancos.append(bytearray())
        o=len(bancos[-1])+0x8000-a_*32;tab+=struct.pack("<H",o&0xFFFF)+bytes([len(bancos)-1,a_,b_,0]);bancos[-1]+=bl
    for i,bk in enumerate(bancos):open(RZ+"/dados/bg1_%d.bin"%i,"wb").write(bytes(bk))
    vaz=(I.reshape(NL,NC,64)==0).all(-1)
    at=(q.astype(np.uint8)+2)                       # paleta 2 a 6
    open(RZ+"/dados/fase_col.bin","wb").write(tab);open(RZ+"/dados/fase_atr.bin","wb").write((at<<2).astype(np.uint8).T.tobytes())   # coluna a coluna, NL bytes
    open(RZ+"/dados/fase_lim.bin","wb").write(b"".join(np.round(v).astype("<i2").tobytes() for v in(ct,cb,wt,wb)))
    pr=lambda P:b"".join(pal_bin([np.zeros(3)]+list(delab(p))) for p in P)
    open(RZ+"/dados/bg1_a.pal","wb").write(pr(S+PA));open(RZ+"/dados/bg1_b.pal","wb").write(pr(S+PB))
    print("BG1 bancos",len(bancos),"KB",sum(map(len,bancos))//1024,"colunas",NC,"linhas",NL)
    np.savez(RZ+"/previas/_bg1.npz",I=I,q=q,ct=ct,cb=cb,wt=wt,wb=wb,pa=np.array([delab(p) for p in S+PA]),pb=np.array([delab(p) for p in S+PB]),TR=TR)
D0=13.0368
def fundo(nome,c0x,c0y,fx_,px,py,w,h,visiveis):
    """BG2: panorama visto da camera (c0x,c0y); 239 tiles escolhidos por agrupamento, 1 paleta.
    visiveis = linhas de tiles que aparecem por tras do BG1"""
    arq=RZ+"/previas/_bg2%s.npy"%nome
    f=lambda x,y,z:(lambda s:((x-c0x)*PPU*4*s+px*4,-(y-c0y)*PPU*4*s+py*4,PPU*4*s))(D0/(D0-z))
    a=render(longe,w,h,0,0,PPU,arq,f0=f);a=a.copy();al=a[...,3:];a[...,:3]=np.where(al>0,a[...,:3]*np.clip(al,0,1)**.45,0);a[...,3]=1
    N=clareia(np.concatenate([np.maximum(a[...,:3],.012),a[...,3:]],-1));T=em_tiles(N);n=len(T);lin=np.repeat(np.arange(h//8),w//8);us=lin<visiveis
    X=T[us].reshape(us.sum(),-1)*np.tile([1,1.5,1.5],64).astype(np.float32);r=np.random.default_rng(4)
    C=X[r.choice(len(X),239,replace=False)].copy()
    for it in range(14):
        D=(X**2).sum(1)[:,None]+(C**2).sum(1)[None]-2*X@C.T;q=D.argmin(1)
        for k in range(239):
            m=q==k
            if m.any():C[k]=X[m].mean(0)
            else:C[k]=X[D.min(1).argmax()];D[D.min(1).argmax()]=0
    D=(X**2).sum(1)[:,None]+(C**2).sum(1)[None]-2*X@C.T;md=D.argmin(0);q=D.argmin(1);B=T[us][md]
    P=paletas(T[us],np.ones((us.sum(),64),np.float32),1,log="bg2"+nome);_,I=aplica(B,np.ones((239,64),np.float32),P)
    til=np.concatenate([np.zeros((1,8,8),np.uint8),I.reshape(239,8,8)]);open(RZ+"/dados/bg2%s.til"%nome,"wb").write(tiles4(til).tobytes())
    mp=np.zeros((32,64),np.uint16);mp[:visiveis,:w//8]=(q.reshape(visiveis,w//8)+1);mp=np.where(mp>0,mp|7<<10,0)
    open(RZ+"/dados/bg2%s.map"%nome,"wb").write(mp[:,:32].astype("<u2").tobytes()+mp[:,32:].astype("<u2").tobytes());open(RZ+"/dados/bg2%s.pal"%nome,"wb").write(pal_bin([np.zeros(3)]+list(delab(P[0]))))
    pr=np.concatenate([[[0,0,0]],delab(P[0])]).astype(np.uint8);im=np.zeros((visiveis*8,w,3),np.uint8);mm=mp[:visiveis,:w//8]&1023
    for y in range(visiveis):
        for x in range(w//8):im[y*8:y*8+8,x*8:x*8+8]=pr[til[mm[y,x]]]
    Image.fromarray(im).save(RZ+"/previas/bg2%s.png"%nome)
if __name__=="__main__":
    main();fundo("a",66,5,.5,256,110,512,224,20);fundo("b",165,-11.9,.25,300,106,512,224,20)
