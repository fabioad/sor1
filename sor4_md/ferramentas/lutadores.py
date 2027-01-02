"""Lutadores e objetos: recorta cada pose em sprites do Mega Drive e calcula as paletas.
  PAL2 = jogadores. Sozinho, as 15 cores dele; em dupla, 15 cores para os dois, com uma tabela de troca para cada um.
  PAL3 = inimigos, objetos, faiscas e letras no campo: 5 cores fixas e 10 tiradas dos inimigos de cada cena, com uma tabela de troca por tipo.
Saida: dados/lutadores.pk (usada por liga.py) e previas/inimigos.png"""
from comum import *
import pickle,struct,json,glob,multiprocessing as mp
import inimigos as IN,roteiros as RT
LC=so("corta");NJ=5;FAM=IN.ORDF;D=SN+"/dados/"
FIX=[(8,8,12),(255,255,255),(255,236,120),(255,160,30),(200,60,20)]       # indices 1 a 5 da PAL3
ROUPA2=81
def corta(q,peso=2.,o=(C.c_int*512)()):
    "-> [(x,y,w,h)], bytes dos tiles (colunas de cima para baixo, como o VDP le)"
    q=np.ascontiguousarray(q,np.uint8);k=LC.corta(P_(q),q.shape[1],q.shape[0],C.c_float(peso),o);L=[tuple(o[4*i:4*i+4]) for i in range(k)];z=np.pad(q,40);t=[]
    for x,y,w,h in L:
        b=z[y+40:y+40+8*h,x+40:x+40+8*w]
        for i in range(w):
            for j in range(h):t.append(b[8*j:8*j+8,8*i:8*i+8])
    return L,(tiles4(np.array(t)).tobytes() if t else b"")
def pal15(f):
    "paleta de 15 bits do SNES -> (15,3) RGB"
    b=open(f,"rb").read();v=np.frombuffer(b[2:32],"<u2");return np.stack([(v>>s&31)*255/31 for s in(0,5,10)],1)
def perto(c,S):
    "para cada cor c (RGB), a posicao (1..) da mais parecida em S (indices 0-511)"
    d=((lab(np.asarray(c,float))[:,None]-LAB9[S][None])*KC)**2;return d.sum(-1).argmin(1)+1
def hist(I):return sum(np.bincount(q.ravel(),minlength=16) for q,*_ in I)[1:16].astype(float)
def escolhe(L,k=15,fixas=()):
    "L = [(cores RGB (15,3), pesos)]; devolve k indices 0-511"
    X=np.concatenate([lab(c) for c,_ in L]).astype(np.float32);W=np.concatenate([np.sqrt(w/w.sum()) for _,w in L]);W=W*(1+2.5*np.hypot(X[:,1],X[:,2]))
    return melhor9(X,W,k,list(fixas),n=80)
def familia(n):
    d=pickle.load(open(SN+"/previas/_%s.pk"%n,"rb"));r=[];j=FAM.index(n)<NJ;I=d["I"];h=hist(I);c=pal15(D+n+".pal");lut=None;S=None
    if j:S=sorted(escolhe([(c,h)]),key=lambda i:LAB9[i][0]);lut=np.concatenate([[0],perto(c,S)]).astype(np.uint8)
    for q,x0,y0,_ in I:
        q2=lut[q] if j else q;L,t=corta(q2);p=2.
        while len(t)//32>(94 if j else 87) and p>.4:p*=.6;L,t=corta(q2,p)
        r.append(([(x+x0,y+y0,w,h_) for x,y,w,h_ in L],t))
    return n,dict(poses=r,hist=h,pal=S,lut=lut)
def tipos_da_cena(n,c):
    "tipos de inimigo que o roteiro da cena pode criar"
    b=RT.monta(n,c);r=set();N=b[0]
    for i in range(N):
        o=struct.unpack_from("<H",b,6+2*i)[0];k=struct.unpack_from("<H",b,o+4)[0]
        for j in range(k):
            p=struct.unpack_from("<H",b,o+6+2*j)[0]&0x7fff
            while b[p]:
                if b[p] in(1,2):r.add(b[p+1])
                p+=RT.TAM[b[p]]
    return sorted(r)
def objetos():
    "reconstroi os desenhos fixos do SNES: devolve {nome: (imagem, x0, y0)} na paleta dos objetos"
    def snes(b):
        a=np.frombuffer(b,np.uint8).reshape(-1,32);o=np.zeros((len(a),8,8),np.uint8)
        for p in range(4):o|=(np.unpackbits(a[:,np.arange(8)*2+(p&1)+(p>>1)*16][:,:,None],axis=2)<<p).astype(np.uint8)
        return o
    def celula(T,g,i,n):return np.block([[T[g+2*i],T[g+2*i+1]],[T[g+2*n+2*i],T[g+2*n+2*i+1]]])
    F=snes(open(D+"fixos.px","rb").read());V={}
    for l in range(5):
        for c in range(8):V[(l+11)*32+c*2-256&255]=celula(F,l*32,c,8)
    Q=snes(open(D+"dest.px","rb").read());m=open(D+"meta.bin","rb").read();nomes=[x.split()[1] for x in open(SN+"/src/objetos.h") if x.startswith("#define SP_")];R={};base=0
    for i,n in enumerate(nomes):
        a=struct.unpack_from("<H",m,2*i)[0];L=[struct.unpack_from("<bbBB",m,a+1+4*k) for k in range(m[a])]
        if n.startswith("SP_DEST"):
            cel=[]
            for g in range(0,len(L),6):
                k=min(6,len(L)-g);cel+=[celula(Q,base,j,k) for j in range(k)];base+=4*k
        else:cel=[V[t] for _,_,t,_ in L]
        x0=min(x for x,*_ in L);y0=min(y for _,y,*_ in L);im=np.zeros((max(y for _,y,*_ in L)+16-y0,max(x for x,*_ in L)+16-x0),np.uint8)
        for (x,y,t,a),c in reversed(list(zip(L,cel))):
            if a&0x40:c=c[:,::-1]
            if a&0x80:c=c[::-1]
            r=im[y-y0:y-y0+16,x-x0:x-x0+16];r[c>0]=c[c>0]
        R[n]=(im,x0,y0,L,cel)
    g=snes(open(D+"granada.px","rb").read());R["GRANADA"]=(celula(g,0,0,1),-8,-16,None,None);return R
def main():
    with mp.get_context("fork").Pool(10) as p:F=dict(p.map(familia,FAM,chunksize=1))
    for n in FAM:print("%-10s poses %3d  tiles max %d  sprites max %d  %d KB"%(n,len(F[n]["poses"]),max(len(t)//32 for _,t in F[n]["poses"]),max(len(l) for l,_ in F[n]["poses"]),sum(len(t) for _,t in F[n]["poses"])>>10))
    T=json.load(open(D+"tipos.json"));nv={};cor={}
    for k,t in enumerate(T):v=nv.get(t["fam"],0);nv[t["fam"]]=v+1;cor[k+NJ]=(pal15(D+"pal_%s_%d.pal"%(t["fam"],v)),F[t["fam"]]["hist"])
    O=objetos();co=pal15(D+"objetos.pal");ho=sum(np.bincount(v[0].ravel(),minlength=16) for k,v in O.items())[1:16].astype(float)+1
    # paletas das duplas: indice pela posicao (a,b) com a<=b
    J=[pal15(D+n+".pal") for n in FAM[:NJ]];A=[pal15(D+n+"_2.pal") for n in FAM[:NJ]];H=[F[n]["hist"] for n in FAM[:NJ]];dup={}
    def volta(n,c):
        "cores por indice ja trocado (as poses dos jogadores estao na paleta de 9 bits deles)"
        lut=F[n]["lut"];r=np.zeros((15,3));w=np.zeros(15)
        for i in range(15):r[lut[i+1]-1]+=c[i]*F[n]["hist"][i];w[lut[i+1]-1]+=F[n]["hist"][i]
        return r/np.maximum(w,1)[:,None]
    for a in range(NJ):
        for b in range(a,NJ):
            cb=A[b] if a==b else J[b];S=sorted(escolhe([(J[a],H[a]),(cb,H[b])]),key=lambda i:LAB9[i][0])
            dup[a,b]=dict(pal=S,la=np.concatenate([[0],perto(volta(FAM[a],J[a]),S)]),lb=np.concatenate([[0],perto(volta(FAM[b],cb),S)]))
    cen={};fx=[cor9(c) for c in FIX];pv=Image.new("RGB",(1500,39*84),(60,64,80));y=0
    for n in RT.CENAS:
        c=pickle.load(open(RZ+"/dados/cena/%s.pk"%n,"rb")) if os.path.exists(RZ+"/dados/cena/%s.pk"%n) else pickle.load(open(SN+"/dados/cena/%s.pk"%n,"rb"));t=tipos_da_cena(n,c)
        S=escolhe([cor[k] for k in t]+[(co,ho*.5)],15,fx);S=S[:5]+sorted(S[5:],key=lambda i:LAB9[i][0]);cen[n]=dict(tipos=t,pal=S,lut={k:np.concatenate([[0],perto(cor[k][0],S)]) for k in t},lobj=np.concatenate([[0],perto(co,S)]))
        x=0;P=np.concatenate([[[60,64,80]],RGB9[S]]).astype(np.uint8)
        for k in t:
            f=T[k-NJ]["fam"];q=pickle.load(open(SN+"/previas/_%s.pk"%f,"rb"))["I"][0][0][:82]
            a=np.concatenate([[[60,64,80]],cor[k][0]]).astype(np.uint8)[q];b=P[cen[n]["lut"][k]][q];pv.paste(Image.fromarray(a),(x,y));pv.paste(Image.fromarray(b),(x+q.shape[1],y));x+=2*q.shape[1]+6
        y+=84
    pv.save(RZ+"/previas/inimigos.png");pickle.dump(dict(F=F,dup=dup,cen=cen,O=O,co=co),open(RZ+"/dados/lutadores.pk","wb"))
    print("poses",sum(len(t) for n in FAM for _,t in F[n]["poses"])>>10,"KB")
if __name__=="__main__":main()
