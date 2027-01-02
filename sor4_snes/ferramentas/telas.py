"""Telas em 256 cores (modo 3): titulo e selecao de personagem. Grava dados/<tela>_0.til, _1.til, .map, .pal e a fonte em 4bpp."""
from comum import *
G=EX+"/graficos/gui/"
ELENCO=["axel","blaze","cherry","floyd","adam"]
TEXTO={1:(255,255,255),2:(190,190,255),3:(110,110,235),17:(255,240,120),18:(255,205,40),19:(235,120,10),33:(190,190,205),34:(140,140,165),35:(80,80,110)}
def tiles8(a):
    a=a.astype(np.uint8);o=np.zeros((len(a),64),np.uint8)
    for p in range(8):
        b=np.packbits((a>>p)&1,axis=2)[:,:,0];o[:,np.arange(8)*2+(p&1)+(p>>1)*16]=b
    return o
BAYER=np.array([[0,8,2,10],[12,4,14,6],[3,11,1,9],[15,7,13,5]])/16-.47
def tela(nome,im):
    a=np.asarray(im.convert("RGB")).astype(np.float32);X=lab(a).reshape(-1,3).astype(np.float32);r=np.random.default_rng(3);livres=[i for i in range(1,256) if i not in TEXTO]
    am=X[r.choice(len(X),14000,replace=False)]*[1,1.3,1.3];C=kmedias(am.astype(np.float32),1+4*np.hypot(am[:,1],am[:,2]),len(livres),14)/[1,1.3,1.3]
    pal=np.zeros((256,3));pal[livres]=np.round(delab(C)*31/255)*255/31
    for i,c in TEXTO.items():pal[i]=c
    P=lab(pal).astype(np.float32);us=np.array([0]+livres)
    Y=a+np.tile(BAYER,(56,64))[...,None]*7;Y=lab(np.clip(Y,0,255)).reshape(-1,3).astype(np.float32);I=np.empty(len(Y),np.uint8)
    for i in range(0,len(Y),4096):I[i:i+4096]=us[((Y[i:i+4096,None]-P[us][None])**2*np.array([1,1.3,1.3],np.float32)).sum(-1).argmin(1)]
    I=I.reshape(224,256);t=I.reshape(28,8,32,8).swapaxes(1,2).reshape(896,8,8);b=tiles8(t).tobytes()
    open(RZ+"/dados/%s_0.til"%nome,"wb").write(b[:32768]);open(RZ+"/dados/%s_1.til"%nome,"wb").write(b[32768:])
    open(RZ+"/dados/%s.pal"%nome,"wb").write(pal_bin(pal));Image.fromarray(pal[I].astype(np.uint8)).resize((768,672),0).save(RZ+"/previas/%s.png"%nome)
def realce(im,f=1.12):
    from PIL import ImageEnhance,ImageFilter
    return ImageEnhance.Color(ImageEnhance.Brightness(im).enhance(f)).enhance(1.1).filter(ImageFilter.UnsharpMask(1,60,2))
def sombreia(im,y0,y1,f):
    a=np.asarray(im).astype(np.float32);k=np.ones(224);k[y0:y1]=np.linspace(1,f,y1-y0);k[y1:]=f;return Image.fromarray((a*k[:,None,None]).astype(np.uint8))
def titulo():
    "a arte ocupa as linhas 0 a 187, com o logotipo inteiro (o 4 termina na 184); abaixo fica preto, para o menu (linhas 192 a 215)"
    h=188;l=round(1030*256/h);i=Image.open(EX+"/telas/title_screen/tiles/title_screen.png").convert("RGB").crop((960-l//2,0,960-l//2+l,1030)).resize((256,h),Image.LANCZOS)
    f=Image.new("RGB",(256,224));f.paste(realce(i),(0,0));tela("titulo",sombreia(f,185,189,0))
def selecao(L=ELENCO):
    im=Image.new("RGB",(256,224));n=len(L);w=256//n;FC=dict(axel=(.30,.09,1.30),blaze=(.62,.0,1.15),cherry=(.66,.0,1.25),floyd=(.40,.0,1.05),adam=(.68,.0,1.15))
    a=np.zeros((224,256,3),np.uint8)
    for y in range(224):
        for x in range(256):a[y,x]=(18+y//9,14+y//14,44+y//5)
    im=Image.fromarray(a)
    for k,c in enumerate(L):
        p=Image.open(G+"menus/characterselect/portraits/%s_4.png"%c).convert("RGBA");fx,fy,z=FC[c];s=w/397*1.75*z if n>2 else w/397*1.12*z;p=p.resize((int(p.width*s),int(p.height*s)),Image.LANCZOS)
        x0=int(fx*p.width-w/2);x0=max(0,min(p.width-w,x0));p=p.crop((x0,int(fy*p.height),x0+w,int(fy*p.height)+170));im.paste(p,(k*w,26),p)
        if k:
            for y in range(22,224):im.putpixel((k*w,y),(0,0,0));im.putpixel((k*w-1,y),(90,90,140))
    im=sombreia(realce(im,1.15),150,192,.12);a=np.asarray(im).copy();a[:22]=0;a[22]=(200,40,30);tela("selecao",Image.fromarray(a))
def fonte():
    f=open(RZ+"/../soundtest_sor2/graficos/fonte.til","rb").read();open(RZ+"/dados/fonte4.til","wb").write(b"".join(f[i*16:i*16+16]+bytes(16) for i in range(64)))
FW,FH=26,15                          # ilustracoes do final, em tiles: 4 bits, 7 paletas
def final(k):
    "ilustracao k do final do SoR4 (telas/credits): dados/final_k.bin = tiles, mapa (FH linhas de FW) e 7 paletas"
    im=realce(Image.open(EX+"/telas/credits/tiles/menus__ending__%02d.png"%k).convert("RGB").resize((FW*8,round(FW*8*9/16)),Image.LANCZOS),1.06);y=(im.height-FH*8)//2
    im=im.crop((0,y,FW*8,y+FH*8)) if y>=0 else im.resize((FW*8,FH*8));a=np.asarray(im).astype(np.float32);PE=np.array([1,1.3,1.3],np.float32)
    T=(lab(a)*PE).astype(np.float32).reshape(FH,8,FW,8,3).swapaxes(1,2).reshape(-1,64,3);n=len(T);de=np.concatenate([T.mean(1),T.std(1)*.5],1);NP=7
    r=np.random.default_rng(k);c=de[r.choice(n,NP,replace=False)]
    for _ in range(20):
        q=((de[:,None]-c[None])**2).sum(-1).argmin(1)
        for i in range(NP):c[i]=de[q==i].mean(0) if (q==i).any() else de[r.integers(n)]
    for it in range(8):
        P=[]
        for i in range(NP):
            X=T[q==i].reshape(-1,3) if (q==i).any() else T[r.integers(n)][:]
            X=X[r.choice(len(X),min(len(X),5000),replace=False)];P.append(kmedias(X,np.ones(len(X),np.float32),15,10) if len(X)>15 else np.resize(X,(15,3)))
        P=np.array(P,np.float32);E=np.stack([((T[:,:,None]-P[i][None,None])**2).sum(-1).min(2).sum(1) for i in range(NP)],1);q=E.argmin(1)
    cor=np.round(delab(P/PE)*31/255)*255/31;P=(lab(cor)*PE).astype(np.float32);I=np.stack([((T[j][:,None]-P[q[j]][None])**2).sum(-1).argmin(1)+1 for j in range(n)]).astype(np.uint8)
    b=tiles4(I.reshape(-1,8,8)).tobytes()+(np.arange(n)|((q+1)<<10)).astype("<u2").tobytes()+b"".join(pal_bin([np.zeros(3)]+list(c)) for c in cor);open(RZ+"/dados/final_%d.bin"%k,"wb").write(b)
    return Image.fromarray(np.stack([cor[q[j]][I[j]-1] for j in range(n)]).reshape(FH,FW,8,8,3).swapaxes(1,2).reshape(FH*8,FW*8,3).astype(np.uint8)),len(b)
def finais():
    pv=Image.new("RGB",(FW*8*4,FH*16))
    for k in range(8):i,n=final(k+1);pv.paste(i,((k%4)*FW*8,(k//4)*FH*8))
    pv.save(RZ+"/previas/final.png");print("final: 8 x",n,"bytes")
if __name__=="__main__":fonte();titulo();selecao();finais()
