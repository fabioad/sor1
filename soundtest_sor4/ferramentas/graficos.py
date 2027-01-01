"""Graficos do sound test: titulo, palco do show (fase 10-3), medidores, fonte e dancarinos do Streets of Rage 4.
Uso: python3 ferramentas/graficos.py      usa os conversores de ../../sor4_snes/ferramentas e os dados de ../../sor4/extraido"""
import os,sys
AS=os.path.dirname(os.path.abspath(__file__));sys.path.insert(0,AS+"/../../sor4_snes/ferramentas")
import telas            # antes de "comum", que poe outra pasta com um telas.py na frente
from comum import *
from quantiza import paletas,aplica,em_tiles
import poses
from poses import anims,desenho,prepara,paleta,indexa,limpa_solto
G=AS+"/../graficos/"
def grava(n,d):open(G+n,"wb").write(d);print("%-16s%7d"%(n,len(d)))
# ---------------- titulo em 256 cores
i=Image.open(EX+"/telas/title_screen/tiles/title_screen.png").convert("RGB").crop((345,0,345+1234,1080)).resize((256,224),Image.LANCZOS)
RA=telas.RZ;telas.RZ=AS+"/..";os.makedirs(AS+"/../dados",exist_ok=True);telas.tela("titulo",telas.sombreia(telas.realce(i),182,196,.10));telas.RZ=RA
for s in("_0.til","_1.til",".pal"):os.replace(AS+"/../dados/titulo"+s,G+"titulo"+s)
f=open(AS+"/../../soundtest_sor2/graficos/fonte.til","rb").read();fp=open(AS+"/../../soundtest_sor2/graficos/fonte.pal","rb").read()
f=bytearray(f)
def letra(c,L):                                      # sinais que a fonte do SoR2 nao tem
    a=np.array([[int(x) for x in l.ljust(8,"0")] for l in L]);f[(ord(c)-32)*16:(ord(c)-32)*16+16]=tile2(a)
letra("'",["0011","0011","0002","0020"]+["0"]*4);letra("-",["0","0","0","01111110","03333330","0","0","0"]);letra("/",["0","00000110","00001100","00022000","00220000","03300000","0","0"])
letra("&",["00111000","01101100","00111000","02220220","02202200","03220220","00333033","0"])
grava("fonte.til",bytes(f));grava("fonte.pal",fp);grava("fonte4.til",b"".join(bytes(f[k*16:k*16+16])+bytes(16) for k in range(64)))
# ---------------- palco: 4 paletas de 15 cores, 4 niveis de luz
P=Image.open(EX+"/fases/campanha/stage10_3/mapa.png").convert("RGB").resize((501,224),Image.LANCZOS).crop((64,0,320,224));a=np.asarray(telas.realce(P,1.06)).astype(np.float32)
t=em_tiles(lab(a)).astype(np.float32);o=np.ones(t.shape[:2]);ps=paletas(t,o,4,log="palco");q,I=aplica(t,o,ps);T=tiles4(I.reshape(-1,8,8));D={bytes(32):0};L=[bytes(32)];m=[]
for k in range(896):
    b=T[k].tobytes()
    if b not in D:D[b]=len(L);L.append(b)
    m.append(D[b]|(4+int(q[k]))<<10)
assert len(L)<=897;grava("palco.til",b"".join(L));grava("palco.map",b"".join(int(v).to_bytes(2,"little") for v in m+[0]*128))
RG=[delab(p) for p in ps];grava("palco.pal",b"".join(b"".join(pal_bin([(0,0,0)]+[np.clip(c*z,0,255) for c in p]) for p in RG) for z in(.50,.62,.80,1.0)))
pv=np.zeros((224,256,3),np.uint8)
for k in range(896):y,x=divmod(k,32);pv[y*8:y*8+8,x*8:x*8+8]=np.round(RG[q[k]][I[k].reshape(8,8)-1])
Image.fromarray(pv).save(AS+"/../previas/palco.png")
# ---------------- medidores: zona(baixa,media,alta) x acesos(0,1,2) x (esq,dir)
bt=[bytes(32)]
for zona in range(3):
    for n in range(3):
        c=np.zeros((8,16),int)
        for seg in(0,1):
            y=4-seg*4;c[y:y+3,1:15]=1+zona*2 if seg<n else 7+zona
            if seg<n:c[y,1:15]=2+zona*2
        for h in(0,1):bt.append(tile4(c[:,h*8:h*8+8]))
grava("painel.til",b"".join(bt));grava("painel.pal",pal_bin([(0,0,0),(0,170,170),(120,255,245),(150,60,230),(215,150,255),(235,30,130),(255,140,200),(6,30,34),(26,14,44),(44,8,26)]+[(0,0,0)]*6))
# ---------------- dancarinos: celulas 64x96 em seis blocos de 32x32, pes em (32,93)
# (animacao, quadro em terços): numeros da folha de poses, na ordem em que as animacoes aparecem nos dados
DAN=dict(axel=[0,34,86,88,70,389,388,83,85,5],blaze=[0,145,7,8,79,78,96,68,153,13],cherry=[3,215,218,214,221,236,238,205,233,242],floyd=[1,18,19,18,19,156,112,28,112,204])
pals=b"";prev=Image.new("RGB",(660,392),(50,50,80))
for li,(n,qs) in enumerate(DAN.items()):
    A,tr,pal=anims("animatedsprites/sor4/playables/sprsor4"+n);Z=[]
    for v in A.values():
        F=v["runtimeFrameArray"];k=len(F)
        for c in sorted({0,k//3,k*2//3}):
            if F[c].get("drawingCommandArray"):Z.append(F[c]["drawingCommandArray"])
    R=[prepara(desenho([c for c in Z[k] if not c.get("onlyDisplayInEditionWindow")],tr,pal,ppu=20 if n!="floyd" else 19,fx=False)) for k in qs];pl=paleta(R);cel=b"";cores=[(0,0,0)]+list(delab(pl))
    for ci,(c,mk,x0,y0) in enumerate(R):
        I=limpa_solto(indexa(c,mk,pl));ys,xs=np.where(I>0);px=max(-x0,0);x1=32+x0;meio=x1+(xs.min()+xs.max())/2
        if xs.min()+x1<0 or xs.max()+x1>63:x1-=int(round(meio-31.5)) if xs.max()-xs.min()<64 else int(round(x1+np.average(xs)-31.5))
        y1=min(93+y0,93-ys.max()) if ys.max()+y0<-6 or ys.max()+y0>0 else 93+y0
        if ys.max()+y0<-6:y1=93-ys.max()-4            # pulos descem para perto do chao
        C=np.zeros((96,64),np.uint8);k=(ys+y1>=0)&(ys+y1<96)&(xs+x1>=0)&(xs+x1<64);C[ys[k]+y1,xs[k]+x1]=I[ys[k],xs[k]]
        if (~k).sum()>25:print("corta",n,qs[ci],(~k).sum(),"pontos de",len(k))
        U=lambda ty,tx:tile4(C[ty*8:ty*8+8,tx*8:tx*8+8])
        for r in range(4):
            for by,bx in((0,0),(0,4),(4,0),(4,4)):cel+=b"".join(U(by+r,bx+k) for k in range(4))
        for r in range(4):cel+=b"".join(U(8+r,k) for k in range(8))
        im=np.array(cores)[C].astype(np.uint8);prev.paste(Image.fromarray(im),(ci*66,li*98),Image.fromarray((C>0).astype(np.uint8)*255))
    pals+=pal_bin(cores);grava(n+".til",cel)
prev.resize((1320,784),0).save(AS+"/../previas/dancarinos.png");grava("dancarinos.pal",pals)
