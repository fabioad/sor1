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
    i=Image.open(EX+"/telas/title_screen/tiles/title_screen.png").convert("RGB").crop((345,0,345+1234,1080)).resize((256,224),Image.LANCZOS);tela("titulo",sombreia(realce(i),186,206,.16))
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
if __name__=="__main__":fonte();titulo();selecao()
