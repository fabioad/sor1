"""Sprites fixos na memoria de video (sombra, faiscas, poeira, itens, armas, objetos que quebram) e o painel (fonte, barras, retratos).
Grava dados/fixos.px (5 fileiras duplas de 8 celulas), dados/dest.px (objetos por trecho), dados/meta.bin e src/objetos.h"""
from poses import *
import struct,copy
LIN=11                                  # primeira fileira dupla fixa
FIX=np.zeros((5,8,16,16),np.uint8)      # indices
META=[];NOMES=[]
def sprite_(n,an=None,q=0,esc=1.0,rot=None,fx=False):
    A,tr,pal=anims("animatedsprites/sor4/"+n);a=A[an] if an else next(iter(A.values()));c=copy.deepcopy(a["runtimeFrameArray"][q].get("drawingCommandArray") or [])
    if fx:c=[dict(z,spriteEffect="effect") for z in c]
    if rot is not None:
        r=rot*math.pi/4
        for z in c:
            x,y=z["position"]["x"],z["position"]["y"];z["position"]=dict(z["position"],x=x*math.cos(r)-y*math.sin(r),y=x*math.sin(r)+y*math.cos(r));z["rotation"]=(z.get("rotation") or 0)+r
    return desenho(c,tr,pal,ppu=PPU*esc)
def sombra():
    t=np.zeros((16,16),np.uint8)
    for y in range(16):
        for x in range(16):
            r=((x-15.5)/15)**2+((y-8)/4.2)**2
            if r<1 and ((x+y)&1 or r<.55 and not(x&1 and y&1)):t[y,x]=1
    return t
def main():
    # --- arte
    it=dict(maca=sprite_("pickups/sprapple",esc=.95),dinheiro=sprite_("pickups/sprmoneybag",esc=.8),frango=sprite_("pickups/sprchicken",esc=1.0),estrela=sprite_("pickups/sprstar",esc=.5))
    de=[sprite_("destroyables/"+n,esc=e) for n,e in(("sprtrash",.86),("sprtrashclassic",.88),("sprbigcrate",.9),("sprbarrel_blue",.92),("sprtelephone",.88),("sprvase",.9),("sprbarrel_red",.92),("sprwaterdistrib",.8))]
    ca=[sprite_("weapons/sprsor4leadpipe","InHand",rot=r) for r in(0,1,2)];fa=[sprite_("weapons/sprknife","InHand",rot=r) for r in(0,1,2)]
    def fs(n,q,e=1.0):return sprite_("fx/"+n,q=q,esc=e,fx=True)
    todos=[*it.values(),*de,*ca,*fa];pr=[prepara(d) for d in todos]
    bra=[lab(np.array(c,float)) for c in((8,8,12),(255,255,255),(255,236,120),(255,160,30),(200,60,20))]
    C=paleta(pr,pesos=[3,3,3,3]+[2]*5+[1]*3+[2]*6,extra=bra);ix=lambda c:int(((C-lab(np.array(c,float)))**2).sum(-1).argmin())+1
    open(RZ+"/dados/objetos.pal","wb").write(pal_bin([np.zeros(3)]+list(delab(C))))
    I={};z=iter([(limpa_solto(indexa(c,m,C)),x,y) for c,m,x,y in pr])
    for k in it:I[k]=next(z)
    D=[next(z) for _ in de];CA=[next(z) for _ in ca];FA=[next(z) for _ in fa]
    def meta(nome,L):NOMES.append(nome);META.append(L)
    def tile(l,c):return (l+LIN)*32+c*2-256
    ATR=0x21|1<<1                       # prioridade 2, paleta 1, segunda pagina de tiles
    # --- faiscas: um quarto do desenho, espelhado nos 4 cantos
    bb,am,la,ve=ix((255,255,255)),ix((255,236,120)),ix((255,160,30)),ix((200,60,20))
    def estrela(r1,r2,n,fase,oco=0):
        t=np.zeros((16,16),np.uint8)
        for y in range(16):
            for x in range(16):
                dx,dy=x+.5,15.5-y;r=math.hypot(dx,dy);a=math.atan2(dy,dx);w=abs(math.cos(n*a+fase))**3;lim=r2+(r1-r2)*w
                if r<lim and r>=oco:k=r/lim;t[y,x]=bb if k<.5 else am if k<.74 else la if k<.92 else ve
        return t
    FX=[estrela(9,4,2,0),estrela(15.8,6,4,0),estrela(16,5,4,.5,7),estrela(12,7,4,.4),estrela(16,10,6,0,0),estrela(16.5,9,6,.3,10)]
    for i,t in enumerate(FX):
        FIX[0,i]=t;meta("SP_FAISCA%d"%i,[(0,-16,tile(0,i),ATR),(-16,-16,tile(0,i),ATR|0x40),(0,0,tile(0,i),ATR|0x80),(-16,0,tile(0,i),ATR|0xC0)])
    ci=ix((190,180,165));cs=ix((120,112,104))
    for k,(rx,ry,oc) in enumerate(((6,4,0),(7.5,6,.45))):
        t=np.zeros((16,16),np.uint8)
        for y in range(16):
            for x in range(16):
                v=min((((x-a)/rx*1.6)**2+((y-b)/ry*1.6)**2) for a,b in((5,12),(10,11),(7+k*2,9-k*2)))
                if oc<v<1 and y<15:t[y,x]=ci if v<.6 and y<12 else cs
        FIX[0,6+k]=t;meta("SP_POEIRA%d"%k,[(2+k*3,-15,tile(0,6+k),ATR),(-18-k*3,-15,tile(0,6+k),ATR|0x40)])
    FIX[1,6]=sombra()*1;FIX[1,6][FIX[1,6]>0]=ix((8,8,12));meta("SP_SOMBRA",[(-16,-8,tile(1,6),ATR),(0,-8,tile(1,6),(ATR)|0x40)])
    # --- itens
    def poe(nome,img,lug):
        q,x0,y0=img;ce=celulas(q,0,0);ce.sort(key=lambda z:-(recorta(q,*z)>0).sum());L=[]
        if len(ce)>len(lug):print("  ",nome,"perde",[int((recorta(q,*z)>0).sum()) for z in ce[len(lug):]])
        for (x,y),(l,c) in zip(ce,lug):FIX[l,c]=recorta(q,x,y);L.append((x+x0,y+y0,tile(l,c),ATR))
        if nome:meta(nome,L)
        return L
    poe("SP_MACA",I["maca"],[(1,7)]);poe("SP_DINHEIRO",I["dinheiro"],[(2,6)]);poe("SP_ESTRELA",I["estrela"],[(2,7)]);poe("SP_FRANGO",I["frango"],[(4,6),(4,7)])
    # --- armas em 8 direcoes
    def arma(n,T,lug):
        B=[poe(None,t,l) for t,l in zip(T,lug)];fl=lambda L,h,v:[((-x-16) if h else x,(-y-16) if v else y,t,a^(0x40 if h else 0)^(0x80 if v else 0)) for x,y,t,a in L]
        for d,(b,h,v) in enumerate(((0,0,0),(1,0,0),(2,0,0),(1,1,0),(0,1,0),(1,1,1),(2,0,1),(1,0,1))):meta("SP_%s%d"%(n,d),fl(B[b],h,v))
    for q in CA+FA:print("  arma",q[0].shape,q[1:],len(celulas(q[0],0,0)))
    arma("CANO",CA,[[(3,0),(3,1),(3,2)],[(3,3),(3,4),(3,5),(4,0)],[(3,6),(3,7),(4,1),(4,2)]]);arma("FACA",FA,[[(4,3)],[(4,4)],[(4,5)]])
    # --- objetos que quebram: 6 celulas por lugar (telefone 15)
    px=b""
    def grupo(G):
        z=tiles4(np.stack([t[a:a+8,b:b+8] for a in(0,8) for t in G for b in(0,8)]));return z.tobytes()
    for k,(q,x0,y0) in enumerate(D):
        w=3 if k==4 else 2;h=5 if k==4 else 3;X0=(q.shape[1]-16*w)//2;Y0=q.shape[0]-16*h
        G=[];L=[]
        ys,xs=np.where(q>0);X0=(xs.min()+xs.max()+1-16*w)//2;Y0=ys.max()+1-16*h;print("  objeto",k,q.shape,"fora",int((q>0).sum()-(q[max(0,Y0):,max(0,X0):X0+16*w]>0).sum()))
        for y in range(h):
            for x in range(w):
                t=recorta(q,X0+16*x,Y0+16*y);n=len(G);G.append(t);lc=(1,n) if n<6 else (2,n-6) if n<12 else (3,n-12);L.append((X0+16*x+x0,Y0+16*y+y0,tile(*lc),ATR))
        px+=b"".join(grupo(G[i:i+6]) for i in range(0,len(G),6));meta("SP_DEST%d"%k,L)
    open(RZ+"/dados/dest.px","wb").write(px)
    # granada: entra no lugar da estrela nas cenas com quem joga granada ou garrafa
    g=np.zeros((16,16),np.uint8);ve_,cl,pr_=ix((70,110,60)),ix((150,190,110)),ix((8,8,12))
    for y in range(16):
        for x in range(16):
            r=((x-7.5)/4.6)**2+((y-9.5)/5.6)**2
            if r<1:g[y,x]=pr_ if r>.72 else cl if (x-6)**2+(y-7)**2<4 else ve_
    g[1:4,6:10]=pr_;g[2,7:9]=ix((190,180,165));g[2:6,10]=pr_;open(RZ+"/dados/granada.px","wb").write(grupo([g]))
    fx=b""
    for l in range(5):fx+=grupo(FIX[l])
    open(RZ+"/dados/fixos.px","wb").write(fx)
    tab=b"";corpo=b"";base=2*len(META)
    for L in META:
        tab+=struct.pack("<H",base+len(corpo));corpo+=bytes([len(L)])+b"".join(struct.pack("<bbBB",max(-128,min(127,x)),max(-128,min(127,y)),t&255,a) for x,y,t,a in L)
    open(RZ+"/dados/meta.bin","wb").write(tab+corpo)
    painel(C)
    open(RZ+"/src/objetos.h","w").write("// gerado por ferramentas/objetos.py\n"+"".join("#define %s %d\n"%(n,i) for i,n in enumerate(NOMES))+HUD)
    # folha para conferir
    pr=np.concatenate([[[70,80,100]],delab(C)]).astype(np.uint8);im=Image.new("RGB",(900,420),(70,80,100));x=10;y=90
    todos_={};
    for l in range(5):
        for c in range(8):todos_[tile(l,c)]=FIX[l,c]
    for n,L in zip(NOMES,META):
        if "DEST" in n:continue
        for dx,dy,t,a in reversed(L):
            g=todos_[t];g=g[:,::-1] if a&0x40 else g;g=g[::-1] if a&0x80 else g;im.paste(Image.fromarray(pr[g]),(x+30+dx,y+dy),Image.fromarray(((g>0)*255).astype(np.uint8)))
        x+=62
        if x>830:x=10;y+=90
    for k,(q,_,_) in enumerate(D):im.paste(Image.fromarray(pr[q]),(10+70*k,330))
    im.resize((1800,840),0).save(RZ+"/previas/objetos.png")
# ---- painel em BG3 (2 bits por ponto): 64 letras, 16 tiles de retrato, barras, estrela e seta GO
HUD=""
def painel(C):
    global HUD
    T=[];ft=open(RZ+"/../soundtest_sor2/graficos/fonte.til","rb").read();T+=[ft[i*16:i*16+16] for i in range(64)]
    for n in range(9):                                 # barra com n colunas cheias
        t=np.zeros((8,8),np.uint8);t[1]=t[6]=3;t[2:6]=3
        t[2:6,:n]=1;t[5,:n]=2;t[2,:n]=2
        T.append(tile2(t))
    t=np.zeros((8,8),np.uint8);t[2:6,7]=3;T.append(tile2(t));T.append(tile2(t[:,::-1]))      # pontas
    S=np.zeros((8,8),np.uint8)
    for y,l in enumerate(("...22...","...11...","22211222",".211112.","..1111..",".211112.",".22..22.","2......2")):
        for x,c in enumerate(l):S[y,x]=int(c) if c!="." else 0
    T.append(tile2(S));HUD+="#define TH_BARRA 64\n#define TH_PONTA 73\n#define TH_ESTRELA 75\n#define TH_GO 76\n#define TH_RETRATO 112\n"
    g=Image.open(EX+"/graficos/gui/go.png").convert("RGBA");g=g.crop(g.getbbox());g=g.resize((48,24),Image.LANCZOS);a=np.asarray(g).astype(float);L=a[...,:3].mean(-1);q=np.where(a[...,3]<110,0,np.where(L>150,1,np.where(L>75,2,3))).astype(np.uint8)
    for y in range(3):
        for x in range(6):T.append(tile2(q[y*8:y*8+8,x*8:x*8+8]))
    Image.fromarray((q*80).astype(np.uint8)).resize((480,240),0).save(RZ+"/previas/go.png")
    while len(T)<112:T.append(bytes(16))
    open(RZ+"/dados/hud.til","wb").write(b"".join(T))
    pv=Image.new("RGB",(5*40,32))
    for j,n in enumerate(("axel","blaze","cherry","floyd","adam")):
        im=Image.open(EX+"/graficos/gui/hud/hud_%s_face.png"%n).convert("RGBA");b=im.getbbox();im=im.crop(b);w,h=im.size;s=max(32/w,32/h);im=im.resize((round(w*s),round(h*s)),Image.LANCZOS);x=(im.width-32)//2;im=im.crop((x,0,x+32,32))
        a=np.asarray(im).astype(np.float32);m=a[...,3]>120;X=lab(a[...,:3]);X[...,0]=np.clip(X[...,0]*1.1,0,1);X=X.astype(np.float32)
        P=paleta([(X,m)]);q=indexa(X,m,P);t=q.reshape(4,8,4,8).swapaxes(1,2).reshape(16,8,8)
        open(RZ+"/dados/hud_%s.bin"%n,"wb").write(tiles4(t).tobytes()+pal_bin([np.zeros(3)]+list(delab(P))));o=np.concatenate([[[0,0,0]],delab(P)]).astype(np.uint8)[q]
        pv.paste(Image.fromarray(o),(j*40,0))
    pv.resize((1000,160),0).save(RZ+"/previas/retratos.png")
if __name__=="__main__":main()
