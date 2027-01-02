"""Dados do modo de 2 jogadores.
  dados/<nome>_2.pal   roupa alternativa (a do SoR4) para quando os dois escolhem o mesmo lutador: os desenhos sao os mesmos, so mudam as 15 cores
  dados/rostos2.bin    retratos do painel aos pares, com uma paleta so (sobra uma paleta de fundo): para cada par a<=b, 512+512 bytes de tiles e 32 de cores
uso: dois.py [folha de conferencia das roupas a, b e c]"""
import sys,os,pickle
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from comum import *
from poses import *
N=("axel","blaze","cherry","floyd","adam");ROUPA=dict(axel="b",blaze="a",cherry="a",floyd="a",adam="a")
QU=[("Stand",0),("Walk",.3),("Walk",.7),("Jump",.5),("Punch",.5),("HitGround",.5),("StandHitHigh",.3),("Grabbed",.2),("Pickup",.5)]
def roupa(n,v):
    "cor media, na roupa v, dos pontos de cada uma das 15 cores da roupa normal"
    A,tr0,pal=anims("animatedsprites/sor4/playables/sprsor4"+n);_,tr,_=anims("animatedsprites/sor4/playables/sprsor4%s_%s"%(n,v))
    C=pickle.load(open("%s/previas/_%s.pk"%(RZ,n),"rb"))["C"];S=[[] for _ in C]
    for a,q in QU:
        if a not in A:continue
        F=A[a]["runtimeFrameArray"];cs=[c for c in F[min(len(F)-1,int(q*len(F)))]["drawingCommandArray"] if not c.get("onlyDisplayInEditionWindow")];d=desenho(cs,tr0,pal,fx=False)
        if not d:continue
        c,m,x0,y0=junta(d,cs,[tr],pal,fx=False);I=indexa(c[...,:3],m,C);e=c[...,3:]
        for k in range(15):
            s=e[(I==k+1)&~np.isnan(e[...,0])]
            if len(s):S[k].append(s)
    P=np.array(C,np.float64).copy()
    for k in range(15):
        if S[k]:
            s=np.concatenate(S[k])
            if len(s)>=12:P[k]=np.median(s,0)
    return C,P
def boneco(n,P):
    d=pickle.load(open("%s/previas/_%s.pk"%(RZ,n),"rb"));I=d["I"][0][0];return np.concatenate([[[70,80,100]],delab(P)]).astype(np.uint8)[I]
def rostos():
    X={}
    for n in N:
        im=Image.open(EX+"/graficos/gui/hud/hud_%s_face.png"%n).convert("RGBA");im=im.crop(im.getbbox());w,h=im.size;s=max(32/w,32/h);im=im.resize((round(w*s),round(h*s)),Image.LANCZOS);x=(im.width-32)//2;im=im.crop((x,0,x+32,32))
        a=np.asarray(im).astype(np.float32);x=lab(a[...,:3]);x[...,0]=np.clip(x[...,0]*1.1,0,1);X[n]=x.astype(np.float32),a[...,3]>120
    r=b"";pv=Image.new("RGB",(5*72,3*36))
    k=0
    for i in range(5):
        for j in range(i,5):
            P=paleta([X[N[i]],X[N[j]]]);o=[indexa(*X[N[z]],P) for z in(i,j)];r+=b"".join(tiles4(q.reshape(4,8,4,8).swapaxes(1,2).reshape(16,8,8)).tobytes() for q in o)+pal_bin([np.zeros(3)]+list(delab(P)))
            c=np.concatenate([[[0,0,0]],delab(P)]).astype(np.uint8)
            for z in(0,1):pv.paste(Image.fromarray(c[o[z]]),(k%5*72+z*34,k//5*36))
            k+=1
    assert len(r)==15*1056;open(RZ+"/dados/rostos2.bin","wb").write(r);pv.resize((1080,324),0).save(RZ+"/previas/rostos2.png")
def main():
    if len(sys.argv)>1:
        f=Image.new("RGB",(5*4*90,110),(70,80,100))
        for i,n in enumerate(N):
            for j,v in enumerate(" abc"):
                C,P=roupa(n,v) if v!=" " else (None,pickle.load(open("%s/previas/_%s.pk"%(RZ,n),"rb"))["C"]);f.paste(Image.fromarray(boneco(n,P)),((4*i+j)*90,2))
        f.resize((f.width,f.height),0).save(RZ+"/previas/roupas.png");return
    for n in N:_,P=roupa(n,ROUPA[n]);open("%s/dados/%s_2.pal"%(RZ,n),"wb").write(pal_bin([np.zeros(3)]+list(delab(P))))
    rostos();print("2 jogadores: roupas",ROUPA,"e 15 pares de retratos")
if __name__=="__main__":main()
