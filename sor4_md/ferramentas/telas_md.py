"""Telas de 320 x 224 em 4 paletas: titulo, escolha, final e quadros da abertura, mais o logotipo SEGA, o credito e a fonte das telas.
A ultima paleta guarda as cores do texto nos indices 1 a 6 (preto, branco, amarelo, laranja, vermelho, cinza).
uso: python3 ferramentas/telas_md.py [nome ...]   Saida: dados/telas.pk e previas/telas.png. liga.py chama liga()."""
from comum import *
import pickle,struct,subprocess,multiprocessing as mp
from PIL import ImageEnhance,ImageFilter
import cenas as CE,lutadores as LU
LT,PK=CE.LT,CE.PK;PKM=RZ+"/dados/telas.pk"
FIX=[cor9(c) for c in LU.FIX]+[cor9((145,145,165))]
VID=RZ+"/../../sor4_op/quadros_intro/video/original_0-55s.mp4"
T_LETRA=1200
# segundo do video de cada quadro da abertura
OP=[10.6,16.9,21.9,23,24.1,25,30,34.2,36,42.2,46.2,48.02,49.02]
def arte(im,P=4,texto=True,trama=.05):
    "imagem RGB com lados multiplos de 8 -> dict(nc,nl,pal (P listas de indices 0-511),map,til,im)"
    a=np.asarray(im.convert("RGB")).astype(np.float32);H,W=a.shape[:2];nl,nc=H//8,W//8
    T=np.ascontiguousarray((lab(a)*PK).astype(np.float32).reshape(nl,8,nc,8,3).swapaxes(1,2).reshape(-1,64,3));A=np.ones((len(T),64),np.uint8)
    pr=(a.reshape(nl,8,nc,8,3).max(axis=(1,3,4))<6).reshape(-1);A[pr]=0;us=~pr;n=len(T)
    S=CE.paletas9(np.ascontiguousarray(T[us]),np.ascontiguousarray(A[us]),np.ones(us.sum()),P=P,its=5)
    if texto:
        for it in range(4):
            E=np.stack([((T[us][:,:,None]-(LAB9[s]*PK)[None,None])**2).sum(-1).min(-1).sum(1) for s in S],1) if us.sum()<400 else np.concatenate([np.stack([((T[us][i:i+300,:,None]-(LAB9[s]*PK)[None,None])**2).sum(-1).min(-1).sum(1) for s in S],1) for i in range(0,us.sum(),300)])
            if it==0:j=int(np.bincount(E.argmin(1),minlength=P).argmin());S[j],S[-1]=S[-1],S[j];E[:,[j,P-1]]=E[:,[P-1,j]]
            q=E.argmin(1)
            for k in range(P):
                x=T[us][q==k].reshape(-1,3)/PK
                if len(x)==0:x=T[us].reshape(-1,3)[::37]/PK
                h=np.round(x*np.array([40,50,50])).astype(np.int32);_,ix=np.unique(h,axis=0,return_inverse=True);ix=ix.reshape(-1);w=np.bincount(ix);X=np.stack([np.bincount(ix,x[:,c])/w for c in range(3)],1).astype(np.float32);o=np.argsort(-w)[:3500];X=X[o];w=w[o]**.8*(1+3*np.hypot(X[:,1],X[:,2]))
                S[k]=melhor9(X,w,15,fixas=FIX if k==P-1 else (),n=30)
        S=[sorted(s,key=lambda i:LAB9[i][0]) for s in S[:-1]]+[FIX+sorted(S[-1][6:],key=lambda i:LAB9[i][0])]
    CE.TR=trama;_,q,I,e,_=CE.atribui(T,A,S);q=np.maximum(q,0);I[pr]=0
    R,ix=np.unique(I,axis=0,return_inverse=True);ix=ix.reshape(-1);pos={};seq=[]
    for v in ix:
        if v not in pos:
            if R[v].any():seq.append(v);pos[v]=len(seq)
            else:pos[v]=0
    m=np.array([pos[v] for v in ix])|q<<13;cor=np.concatenate([np.zeros((P,1,3)),RGB9[np.array(S)]],1);pv=cor[q[:,None],I].reshape(nl,nc,8,8,3).swapaxes(1,2).reshape(H,W,3)
    return dict(nc=nc,nl=nl,pal=S,map=m.reshape(nl,nc).astype(np.uint16),til=R[seq],im=pv.astype(np.uint8),erro=float(np.sqrt(e.sum()/A.sum())))
realce=lambda im,f=1.12:ImageEnhance.Color(ImageEnhance.Brightness(im).enhance(f)).enhance(1.1).filter(ImageFilter.UnsharpMask(1,60,2))
def titulo():
    h=184;l=round(1030*320/h);i=Image.open(EX+"/telas/title_screen/tiles/title_screen.png").convert("RGB").crop((960-l//2,0,960-l//2+l,1030)).resize((320,h),Image.LANCZOS)
    f=Image.new("RGB",(320,224));f.paste(realce(i),(0,0));return f
def selecao():
    w=64;FC=dict(axel=(.30,.09,1.30),blaze=(.62,.0,1.15),cherry=(.66,.0,1.25),floyd=(.40,.0,1.05),adam=(.68,.0,1.15));y=np.arange(224)[:,None]
    a=np.zeros((224,320,3),np.uint8);a[:]=np.stack([18+y//9,14+y//14,44+y//5],-1);im=Image.fromarray(a)
    for k,c in enumerate(FC):
        p=Image.open(EX+"/graficos/gui/menus/characterselect/portraits/%s_4.png"%c).convert("RGBA");fx,fy,z=FC[c];s=w/397*1.62*z;p=p.resize((int(p.width*s),int(p.height*s)),Image.LANCZOS)
        x0=int(fx*p.width-w/2);x0=max(0,min(p.width-w,x0));p=p.crop((x0,int(fy*p.height),x0+w,int(fy*p.height)+172));im.paste(p,(k*w,24),p)
    a=np.asarray(realce(im,1.15)).astype(np.float32);f=np.ones(224);f[140:184]=np.linspace(1,0,44);f[184:]=0;a=a*f[:,None,None]
    for k in range(1,5):a[24:184,k*w-1:k*w+1]=[10,10,16]
    a[:24]=0;a[22:24]=(200,60,20);return Image.fromarray(a.astype(np.uint8))
def final(k):
    im=realce(Image.open(EX+"/telas/credits/tiles/menus__ending__%02d.png"%k).convert("RGB").resize((256,144),Image.LANCZOS),1.06);return im
def quadro(t):
    b=subprocess.run(["ffmpeg","-v","error","-ss","%.3f"%t,"-i",VID,"-frames:v","1","-vf","scale=336:189:flags=lanczos,crop=336:168","-f","rawvideo","-pix_fmt","rgb24","-"],capture_output=True,check=True).stdout
    return realce(Image.frombytes("RGB",(336,168),b),1.04)
TELAS={"titulo":lambda:arte(titulo()),"selecao":lambda:arte(selecao())}
for _k in range(1,9):TELAS["final%d"%_k]=lambda k=_k:arte(final(k))
for _k,_t in enumerate(OP):TELAS["op%d"%_k]=lambda t=_t:arte(quadro(t),texto=False)
def _uma(n):return n,TELAS[n]()
def faz(L=None):
    Z=pickle.load(open(PKM,"rb")) if os.path.exists(PKM) else {}
    with mp.get_context("fork").Pool(6) as p:
        for n,r in p.imap(_uma,L or list(TELAS)):Z[n]=r;print("  %-8s %d tiles, erro %.4f"%(n,len(r["til"]),r["erro"]),flush=True)
    Z={n:Z[n] for n in TELAS};pickle.dump(Z,open(PKM,"wb"));pv=Image.new("RGB",(344*4,232*((len(Z)+3)//4)),(60,0,60))
    for i,n in enumerate(Z):pv.paste(Image.fromarray(Z[n]["im"]),(i%4*344,i//4*232))
    pv.save(RZ+"/previas/telas.png")
def planar(b):
    "tiles 4bpp do SNES -> (n,8,8)"
    a=np.frombuffer(b,np.uint8).reshape(-1,2,8,2);return sum(np.unpackbits(a[:,i>>1,:,i&1][...,None],axis=2).astype(np.uint8)<<i for i in range(4))
def logo(n):
    b=open(SN+"/abertura/dados/%s.bin"%n,"rb").read();nx,ny,x,y,tb,np_=struct.unpack("<6H",b[:12]);r=b""
    for i in range(np_):
        o=12+tb+34*i;d,*c=struct.unpack("<17H",b[o:o+34]);r+=struct.pack(">17H",d,*[palavra(cor9([(v>>s&31)*255/31 for s in(0,5,10)])) if v else 0 for v in c])
    return struct.pack(">6H",nx,ny,x+4,y,tb//32,np_)+tiles4(planar(b[12:12+tb])).tobytes()+r
def fonte():
    "64 letras com contorno, em branco, amarelo e cinza"
    a=np.frombuffer(open(SN+"/dados/hud.til","rb").read(),np.uint8).reshape(-1,8,2);f=(np.unpackbits(a[:,:,0:1],axis=2)|np.unpackbits(a[:,:,1:2],axis=2)<<1)[:64];T=[]
    for c in((0,2,2,6),(0,2,3,4),(0,6,6,6)):
        for g in f:
            g=np.pad(g,1);o=np.zeros((8,8),np.uint8);q=g[1:9,1:9];v=np.maximum.reduce([g[a:a+8,b:b+8] for a in range(3) for b in range(3)]);o[v>0]=1;o[q>0]=np.array(c,np.uint8)[q[q>0]];T.append(o)
    return tiles4(np.array(T)).tobytes()
def liga(bloco,H,V):
    if not os.path.exists(PKM):faz()
    Z=pickle.load(open(PKM,"rb"));e=[];tam={}
    for n in TELAS:
        z=Z[n];b=struct.pack(">4H",z["nc"],z["nl"],len(z["til"]),0)+b"".join(LU_pal(s) for s in z["pal"])+z["map"].astype(">u2").tobytes()+tiles4(z["til"].reshape(-1,8,8)).tobytes();e.append(V.poe(b));tam[n[:2]]=tam.get(n[:2],0)+len(b)
    bloco("d_artes",struct.pack(">%dI"%len(e),*e),"u32");bloco("d_letras",fonte());bloco("d_sega",logo("sega"));bloco("d_credito",logo("credito"))
    L=list(TELAS);H+=["#define A_TITULO 0","#define A_SELECAO 1","#define A_FINAL %d"%L.index("final1"),"#define A_OP %d"%L.index("op0"),"#define N_OP %d"%len(OP),"#define T_LETRA %d"%T_LETRA]
    print("telas:",{k:"%d KB"%(v>>10) for k,v in tam.items()})
def LU_pal(s):return struct.pack(">16H",0,*[palavra(i) for i in s])
if __name__=="__main__":faz(sys.argv[1:])
