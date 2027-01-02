"""Trilha e sons do Mega Drive. As 48 musicas vem das transcricoes do ../soundtest_sor4 (mesmas notas, andamento e batidas da versao de SNES, agora inteiras);
os timbres FM, a bateria digital e as duas vinhetas vem de Streets of Rage 2 (Yuzo Koshiro), de ../sor2/extraido e ../soundtest_sor2/dados.
Canais: FM1 baixo, FM2 melodia, FM3-5 acordes, PSG1 eco da melodia, PSG2-3 acordes, PSG4 pratos, DAC bateria + 2 canais de efeitos e vozes (z80_md.py).
Formato (src/som.c): por compasso, um numero de padrao para cada canal; padrao = eventos: $00-$0F solta por 1 a 16 linhas; $70-$7F segura; $80|k troca o instrumento; 16 a 111 nota MIDI, seguida de (linhas-1)<<4 | volume.
Uso: python3 musica_md.py [numero ...] so mostra o tamanho; liga.py chama liga()."""
import sys,os,json,pickle,struct,wave,ctypes as C,subprocess,re,importlib.util
from fractions import Fraction
AQ=os.path.dirname(os.path.abspath(__file__));RZ=AQ+"/..";S4=RZ+"/../soundtest_sor4";S2=RZ+"/../soundtest_sor2";R2=RZ+"/../sor2/extraido";SNF=RZ+"/../sor4_snes/ferramentas"
import numpy as np
from scipy.signal import resample_poly,butter,lfilter
TX=13307
def modulo(arq,nome):
    p=list(sys.path);sys.path.insert(0,os.path.dirname(arq));s=importlib.util.spec_from_file_location(nome,arq);m=importlib.util.module_from_spec(s);s.loader.exec_module(m);sys.path[:]=p;return m
def _fm():
    so="/tmp/opencode/w/md/som/fm.so";f=AQ+"/fm.c";os.makedirs(os.path.dirname(so),exist_ok=True)
    if not os.path.exists(so) or os.path.getmtime(so)<os.path.getmtime(f):subprocess.run(["cc","-O2","-shared","-fPIC","-o",so,f,"-lm"],check=True)
    return C.CDLL(so)
LF=_fm()
def fm(h,nota,solta=9,dur=1.,tx=53267):
    n=int(dur*53267);x=np.zeros(n,np.float32);LF.fm(bytes.fromhex(h),C.c_double(nota),C.c_double(solta),n,x.ctypes.data_as(C.c_void_p))
    return x if tx==53267 else resample_poly(x.astype(float),*Fraction(tx,53267).limit_denominator(400).as_integer_ratio())
# ---------------------------------------------------------------- timbres do Koshiro: os mais usados em SoR2, por papel
TB=json.load(open(S2+"/dados/timbres.json"))
PAPEL=dict(bx=dict(t=("baixo",),n=130,mais=("71330c0125252f00585558598484898a00030105161616263a","70307030170708109f9f1f1f8a9184840e0e0404f8f848f836")),
 solo=dict(t=("pulso","orgao37","metal"),n=250,mais=("01020201002c29051f98585a8080808b121217000ff9af1c23","413145411d300f00595c594e8a8d8b8400000000152758063a","70407f30111e6700df9fdf959f808080000000001808f8383a")),
 ac=dict(t=("piano","orgao","orgao37","poder30"),n=300,mais=("71330c0125252f00545354518484898a00030105151515253a","6f313131282a14009f9edb5e8f868786080b0a008af686f71c","70407f30111e6700df9fdf959f808080000000001808f8383a")),
 vz=dict(t=("orgao37","onda"),n=60,mais=()))
_f={}
def feicao(h,ref):
    "harmonicos (8), nivel em dB e queda em dB/s do timbre tocado na nota ref"
    o=TB[h]["oitava"]
    if (h,ref) not in _f:
        x=fm(h,ref-o,9,1.1);f0=440*2**((ref-69)/12);N=8192;A=[]
        for t0 in(.03,.12):
            S=np.abs(np.fft.rfft(x[int(t0*53267):][:N]*np.hanning(N)))*4/N;A.append([S[max(0,int(k*f0*N/53267-3)):int(k*f0*N/53267+4)].max() for k in range(1,9)])
        a=np.mean(A,0);e=lambda t:20*np.log10(1e-4+np.sqrt((x[int(t*53267):][:3000]**2).mean()));_f[h,ref]=(a,e(.08),min(0,(e(.6)-e(.1))/.5))
    return _f[h,ref]
USO={}
def escolhe(papel,perfil,queda,ref):
    p=PAPEL[papel];L=[h for h,v in TB.items() if "timbre" in v and (v["timbre"] in p["t"] and v["notas"]>=p["n"] or h in p["mais"])];a=np.sqrt(np.array(perfil)/np.linalg.norm(perfil));R=[]
    for h in L:
        f,niv,q=feicao(h,ref);b=np.sqrt(f);b=b*(a@b)/(b@b);d=float(np.linalg.norm(a-b)/np.linalg.norm(a));R.append((d+.0045*abs(max(-45,queda or 0)-max(-45,q))-.03*np.log10(TB[h]["notas"])+.016*USO.get((papel,h),0),h,d))
    R.sort();USO[papel,R[0][1]]=USO.get((papel,R[0][1]),0)+1;return R
# ---------------------------------------------------------------- amostras digitais
def onda(arq):
    w=wave.open(arq);b=w.readframes(10**7);a=np.frombuffer(b,np.uint8).astype(float)-128 if w.getsampwidth()==1 else np.frombuffer(b,"<i2").astype(float);a=a.reshape(-1,w.getnchannels()).mean(1);return a/np.abs(a).max(),w.getframerate()
def muda(x,r):return resample_poly(x,*Fraction(r).limit_denominator(300).as_integer_ratio())
def fecha(x,g=1.,lim=None):
    "8 bits com sinal, multiplo de 16, fim em zero"
    if lim:x=x[:lim]
    x=x.copy();n=min(len(x)//4,260);x[-n:]*=np.linspace(1,0,n);x=x/np.abs(x).max()*122*g;x=np.concatenate([x,np.zeros(-len(x)%16)]);return np.clip(np.round(x),-127,127).astype(np.int8).tobytes()
BAT=["bumbo","caixa","caixa2","b1c1","b1c2","caixaf","caixa2f","tom1","tom2","tom3","palma","conga","shaker"]
def bateria():
    b=[onda(R2+"/sfx/pcm/bateria_%d.wav"%k)[0] for k in(1,2,3)];d=dict(bumbo=b[0],caixa=b[1],caixa2=muda(b[1],1.19),b1c1=b[2])
    # a 13 kHz a caixa perde o estalo do original: reforca acima de 1,8 kHz
    bb,aa=butter(2,1800/(TX/2),"high");bril=lambda x,g=1.1:(lambda y:np.tanh(1.5*y/np.abs(y).max()))(x+g*lfilter(bb,aa,x))
    d["caixa"]=bril(d["caixa"]);d["caixa2"]=bril(d["caixa2"]);d["b1c1"]=bril(d["b1c1"],.8)
    def soma(p,q):n=max(len(p),len(q));return np.tanh(1.2*(np.pad(p,(0,n-len(p)))*.9+np.pad(q,(0,n-len(q)))*.85))
    d["b1c2"]=soma(d["bumbo"],d["caixa2"]);d["caixaf"]=d["caixa"][:2900];d["caixa2f"]=d["caixa2"][:3400]
    pt={v["perc"]:h for h,v in TB.items() if "perc" in v}
    for n,(p,nt,dur) in dict(tom1=("tom medio",50,.24),tom2=("tom medio",45,.26),tom3=("tom grave",40,.3),palma=("palma",60,.2),conga=("conga",60,.16),shaker=("ruido",60,.12)).items():d[n]=fm(pt[p],nt,dur*.7,dur,TX)
    return d
VOLBAT=dict(caixaf=.42,caixa2f=.42,palma=.8,conga=.75,shaker=.55,tom1=.9,tom2=.9,tom3=.95)
# efeito do jogo -> (amostra da lista do SNES, altura em 4 kHz, volume); 9-12 voz, 13-14 gritos: trocam com o personagem
EF=[(0,4,8),(0,3,11),(1,3,13),(2,3,15),(0,2,13),(3,2,14),(4,2,14),(5,3,12),(6,3,12),(9,2,11),(3,3,8),(7,2,12),(10,2,15),(11,2,12),(12,2,15),(8,2,13),(8,3,11),(3,1,15),(5,4,9),(6,3,12),(2,4,14),(13,2,15),(14,2,12)]
def efeitos():
    "devolve amostras e, para cada efeito e personagem, o numero da amostra e o canal (1 pancada, 2 voz)"
    M=modulo(SNF+"/som.py","som_snes");L=[(f,t,d) for _,f,t,d in M.COMUM];P=list(M.VOZ);A=[];ix={};T=[]
    def pega(f,t,dur,alt,vol):
        k=(f,alt,vol)
        if k not in ix:
            x=M.le(f,t,dur*1.15).astype(float);x=np.trim_zeros(x,"b");x=muda(x,TX/(4000*alt) ) if True else x;ix[k]=len(A);A.append(fecha(x,min(1,vol/15)*.97))
        return ix[k]
    for p,a,v in EF:
        for j,n in enumerate(P):
            if p<9:T.append((pega(*L[p],a,v),1 if p!=7 else 2))
            elif p<13:f=M.VOZ[n][p-9];T.append((pega(f if "/" in f else M.V+f,8000,M.LIM[p-9],a,v),2))
            elif p==13:T.append((pega(M.V+M.GRITO[n],8000,.38,a,v),2))
            else:T.append((pega(M.INIMIGA,8000,.38,a,v),2))
    return A,T
# ---------------------------------------------------------------- musicas
CAND=dict(bumbo=(0,),caixa=(1,2),tom=(7,8,9),livre=(10,11,12,7));_mel={}
def batida(B,papel,molde,pcm):
    "qual das batidas do Koshiro mais se parece com o som separado da gravacao"
    m=np.sqrt(np.array(molde));m/=np.linalg.norm(m);R=[]
    for k in CAND[papel]:
        if k not in _mel:x=muda(pcm[BAT[k]],32000/TX);_mel[k]=np.sqrt(B.mel(np.concatenate([np.zeros(640),x/np.abs(x).max(),np.zeros(9600)]))[:,2:2+B.TT])
        v=_mel[k];R.append((1-(m*v).sum()**2/(v**2).sum(),k))
    return min(R)[1]
def laco(r):
    "onde a musica termina e para onde volta (a mesma conta do fiel.py)"
    nb=r["nb"];fo=np.array(r["forca"]);nc=[0]*nb;T=[set() for _ in range(nb)]
    for v in("bx","ot","vz"):
        for x in r[v]:b=min(nb-1,x[0]//64);nc[b]+=1;T[b].add(("b" if v=="bx" else "o",x[0]%64//4,x[2]))
    for x in r["bat"]:b=min(nb-1,x[0]//16);nc[b]+=1;T[b].add(("d",x[0]%16,x[1]))
    J=lambda a,b:len(T[a]&T[b])/max(1,len(T[a]|T[b]));ref=np.percentile(fo,60);ult=max(b for b in range(nb) if nc[b]>2);alto=max(b for b in range(nb) if fo[b]>ref-4);fade=ult-alto>=3;fim=(alto if fade else ult)+1;m=(0,0,0)
    for E in range(fim,max(fim-9,8),-1):
        for L in range(4,int(E*.55)):
            s=np.mean([J(E-k,L-k) for k in(1,2,3,4)])-.012*(fim-E)
            if E<nb:s=.6*s+.4*J(E,L)
            if s>m[0]:m=(s,L,E)
    return (m[1],m[2]) if m[0]>.5 and (fade or m[2]>=fim-2 or m[0]>.75) else (0,fim)
ECO_FORA={}
def fecha_musica(EV,rows,volta,ins,dur,eco,ieco,pat):
    "EV[canal][linha]=(nota,volume,instrumento) -> bytes"
    nb=(rows+15)//16;ch=[];troca=[len({e[2] for e in EV[c].values() if e[0]>1})>1 for c in range(10)];ini=[next((e[2] for l,e in sorted(EV[c].items()) if e[0]>1),0) for c in range(10)];ordem=[[0]*10 for _ in range(nb)];corpo=b"";tab=[]
    for c in range(10):
        V={};of=[]
        for b in range(nb):
            ls=sorted(l for l in EV[c] if b*16<=l<b*16+16);p=b"";atual=None
            if not ls or ls[0]!=b*16:p+=bytes([0x70|(ls[0] if ls else b*16+16)-b*16-1])
            for j,l in enumerate(ls):
                n,v,i=EV[c][l]
                if troca[c] and n>1 and i!=atual:p+=bytes([0x80|i]);atual=i
                k=(ls[j+1] if j+1<len(ls) else b*16+16)-l-1;p+=bytes([n,k<<4|v]) if n else bytes([k]);assert n==0 or 16<=n<112,n
            if p not in V:V[p]=len(V);of.append(len(corpo));corpo+=p
            ordem[b][c]=V[p]
        assert len(V)<256;tab.append(of)
    ini[5]=ini[5] or ieco
    # cabecalho: duracao das linhas pares e impares (1/256 quadro), compassos, volta, eco, instrumentos, tabelas
    cab=struct.pack(">HHBBBB",dur[0],dur[1],nb,volta,eco,len(ins))+bytes(ini)
    for i in ins:cab+=struct.pack(">BBbBbBBB",*i)
    n0=len(cab)+20;t=b"";ot=[]
    nt=sum(len(o) for o in tab)*2;base=n0+nt+nb*10
    for o in tab:ot.append(n0+len(t));t+=b"".join(struct.pack(">H",base+v) for v in o)
    r=cab+struct.pack(">10H",*ot)+t+b"".join(bytes(o) for o in ordem)+corpo;assert len(r)<65536;return r+b"\0"*(len(r)&1)
# instrumento: timbre (255 = PSG), atenuacao (TL ou passos do PSG), transporte, panorama, desafinacao, vibrato, queda do PSG, livre
def faz(i,ctx):
    B,pcm,pat=ctx;r=json.load(open(S4+"/dados/transcricao/%02d.json"%i));nb=r["nb"];sw=r["suingue"]["impar"];sw=sw if sw>.08 else 0;volta,fim=laco(r);L=fim*16
    linha=lambda a:min(range(max(0,a//4-1),a//4+3),key=lambda l:(abs(a/4-l-(sw if l%2 else 0)),l))
    sol=[x for x in r["ot"] if x[5]];aco=[x for x in r["ot"] if not x[5]];voz=r["vz"]
    if len(voz)>24:aco+=[x for x in sol if any(v[0]<x[1] and v[1]>x[0] for v in voz)];c={id(x) for x in aco};sol=[x for x in sol if id(x) not in c]
    else:voz=[]
    EV=[{} for _ in range(10)];ins=[];P={}
    for p,N in(("bx",r["bx"]),("solo",sol),("ac",aco),("vz",voz)):
        pf=r["perfil"].get(p) or (r["perfil"]["ot"] if p!="bx" else None)
        if not N or not pf:continue
        ref=int(np.median([x[2] for x in N]));a95=float(np.percentile([x[3] for x in N],90));e=escolhe(p,pf,r["queda"].get(p),ref)[0];P[p]=dict(h=e[1],a95=a95,d=e[2],ref=ref)
    # nivel de cada papel na mixagem do Mega Drive, puxado ate 3 dB pelo equilibrio do original
    alvo=dict(bx=-9.5,solo=-10,ac=-16,vz=-9);tip=dict(bx=-29,solo=-31,ac=-36,vz=-30);med=np.mean([v["a95"]-tip[p] for p,v in P.items()]);num={}
    for p,v in P.items():v["nv"]=feicao(v["h"],v["ref"])[1];al=alvo[p]+float(np.clip(.5*(v["a95"]-tip[p]-med),-3,3));pt=bytes.fromhex(v["h"]);ca={4:(2,3),5:(1,2,3),6:(1,2,3),7:(0,1,2,3)}.get(pt[24]&7,(3,));v["at"]=max(-.75*min(pt[4+k]&127 for k in ca),v["nv"]-al)
    for p,v in P.items():
        at=v["at"];pk=pat.setdefault(v["h"],len(pat));o=-TB[v["h"]]["oitava"];tl=int(round(at/.75))
        for z in([(0xC0,0)] if p!="ac" else [(0x80,3),(0x40,-3),(0xC0,0)]):num.setdefault(p,len(ins));ins.append((pk,tl&255,o,z[0],z[1],{"solo":5,"vz":7}.get(p,0),0,0))
    q=max(-34,min(0,r["queda"].get("ac") or 0));dec=int(np.clip(-q/2*16/60*2,1,40))          # o PSG perde 2 dB por passo: dezesseis avos de passo por quadro
    num["eco"]=len(ins);ins.append((255,6,0,0,1,0,6,0));num["psg"]=len(ins);ins.append((255,5,0,0,0,0,dec,0))
    vol=lambda p,x:int(np.clip(15-2*round((P[p]["a95"]-x[3])/1.5*.75/2),3,15))
    def notas(N,p):
        R=[]
        for x in N if p in P else []:
            l=linha(x[0]);e=max(l+1,linha(x[1]));
            if l<L:R.append([l,min(e,L),x[2],vol(p,x),p,x[3]])
        return R
    def mono(R,c):
        D={}
        for x in R:
            f=x[5]+.2*(x[2]-60)
            if x[0] not in D or f>D[x[0]][5]+.2*(D[x[0]][2]-60):D[x[0]]=x
        S=[D[l] for l in sorted(D)]
        for j,x in enumerate(S):
            prox=S[j+1][0] if j+1<len(S) else L;EV[c][x[0]]=(x[2],x[3],num[x[4]])
            if x[1]<prox:EV[c][x[1]]=(0,0,0)
    mono(notas(r["bx"],"bx"),0);mono(notas(sol,"solo")+notas(voz,"vz"),1)
    AC=notas(aco,"ac");AC.sort(key=lambda x:(x[0],-x[5]));CH=[2,3,4,6,7];fimc={c:0 for c in CH};at_={c:(-9,0,64,0) for c in CH};fora=0;pos=dict(zip(CH,(0,1,2,0,0)))
    def poe(c,l,e,a,v):
        for z in [z for z in EV[c] if z>l]:del EV[c][z]
        EV[c][l]=(a,v,num["ac"]+pos[c] if c<5 else num["psg"]);fimc[c]=e;at_[c]=(l,e,a,v)
        if e<L:EV[c][e]=(0,0,0)
    por={}
    for x in AC:por.setdefault(x[0],[]).append(x)
    for l in sorted(por):
        ja=set()
        for _,e,a,v,_,db in por[l]:
            if a in ja or any(a-k in ja and v<8 for k in(12,19,24)):continue           # harmonico que a transcricao tomou por nota
            liv=[c for c in CH if fimc[c]<=l or at_[c][2]==a];fmv=[c for c in liv if c<5];psg=[c for c in liv if c>5 and a>=47]
            if fmv:c=min(fmv,key=lambda c:abs(at_[c][2]-a))
            elif psg:c=min(psg,key=lambda c:abs(at_[c][2]-a))
            else:
                c=min((c for c in CH if c<5 or a>=47),key=lambda c:at_[c][3]-(3 if l-at_[c][0]>4 else 0)+(99 if at_[c][0]==l else 0))
                if at_[c][0]==l or at_[c][3]-(3 if l-at_[c][0]>4 else 0)>=v:fora+=1;continue
            poe(c,l,e,a,v);ja.add(a)
    for c in range(8):                                   # a volta nao carrega nota presa
        if any(l<L for l in EV[c]) and EV[c][max(l for l in EV[c] if l<L)][0]>1 and L-1 not in EV[c]:EV[c][L-1]=(0,0,0)
        EV[c]={l:e for l,e in EV[c].items() if l<L}
    # ---- bateria: DAC com uma batida por vez (bumbo + caixa tem amostra propria) e pratos no ruido do PSG
    K={n:batida(B,n,r["moldes"][n],pcm) for n in("bumbo","caixa","tom","livre") if n in r["moldes"]};lin={}
    for l,k,v in r["bat"]:
        if l<L:lin.setdefault(l,{})[k]=max(v,lin.get(l,{}).get(k,0))
    for l,d in lin.items():
        b=d.get(0,0)>.22 and "bumbo" in K;s=d.get(1,0) if "caixa" in K and d.get(1,0)>.2 else 0
        if b and s>.45:n=3+K["caixa"]-1
        elif s>.45 or (s and not b):n=K["caixa"]+(4 if s<.55 else 0)
        elif b:n=K["bumbo"]
        elif d.get(4,0)>.3 and "tom" in K:n=K["tom"]
        elif d.get(5,0)>.3 and "livre" in K:n=K["livre"]
        else:n=None
        if n is not None:EV[8][l]=(n+16,15,0)
        h=d.get(3,0),d.get(2,0)
        if max(h)>.2:a=h[0]>=h[1]*.8;EV[9][l]=(17 if a else 16,int(np.clip(round(9+8*max(h)),8,15)),0)
    f=60/r["bpm"]/4*59.9228*256;t2=int(round(2*f));d0=int(round(f*(1+sw)));eco=int(round(3*f/256)) if f/256<9 else int(round(2*f/256))
    b=fecha_musica(EV,L,volta,ins,(d0,t2-d0),min(31,eco),num["eco"],pat)
    inf="%02d %-16s %3.0f bpm %3d de %3d comp volta %3d %5d bytes fora %3d de %4d | %s | %s"%(i,r["ident"],r["bpm"],fim,nb,volta,len(b),fora,len(AC)," ".join("%s=%s/%s(%.2f,-%.0f)"%(p,TB[v["h"]]["timbre"],v["h"][:6],v["d"],v["at"]) for p,v in P.items())," ".join("%s=%s"%(a[:3],BAT[k]) for a,k in K.items()))
    return b,inf
def vinheta(D,k,passo,pat):
    "vinheta de SoR2, nota por nota, com os timbres e volumes que o driver do Koshiro usou"
    d=D[k];EV=[{} for _ in range(10)];ins=[];nc=dict(FM1=0,FM2=1,FM3=2,FM4=3,FM5=4,PSG1=5,PSG2=6,PSG3=7);fim=int(np.ceil(d["f"]/passo));L=(fim+15)//16*16
    for c,N in d["R"]:
        N=sorted(N,key=lambda q:q["t"])
        for j,q in enumerate(N):
            l=int(round(q["t"]/passo));e=max(l+1,int(round((q["t"]+len(q["alt"])-q.get("eco",0))/passo)));px=int(round(N[j+1]["t"]/passo)) if j+1<len(N) else L;e=min(e,px)
            if l>=L or e<=l:continue
            if c=="DAC":EV[8][l]=(16+{1:0,2:1,3:3}.get(q["pc"],8),15,0);continue
            db=q["db"][0]
            if q["alt"][0] is None:EV[9][l]=(16,int(np.clip(15-db/2,3,15)),0);continue
            if c[0]=="F":h=d["patch"][q["ins"]].hex();i=(pat.setdefault(h,len(pat)),0,0,q["pan"],0,0,0,0);v=int(np.clip(round(15-(db-3)/1.5),1,15));n=int(round(q["alt"][0]))
            else:i=(255,3,0,0,0,0,4,0);v=int(np.clip(round(15-db/2*1.33),2,15));n=int(round(q["alt"][0]))
            if i not in ins:ins.append(i)
            EV[nc[c]][l]=(min(111,max(16,n)),v,ins.index(i))
            if e<px:EV[nc[c]][e]=(0,0,0)
    for c in range(8):
        if EV[c]:EV[c][L-1]=(0,0,0)
    return fecha_musica(EV,L,255,ins,(int(passo*256),)*2,0,0,pat)
def tudo(so=None):
    TR=modulo(SNF+"/trilha.py","trilha_snes");B=modulo(S4+"/ferramentas/bateria.py","bateria_s4");pcm=bateria();pat={};M=[];D=pickle.load(open(S2+"/dados/sor2_quadros.pkl","rb"))
    for k,nome,i in TR.FAIXAS:
        if so and k not in so:M.append(b"\0\0");continue
        if i is None:b=vinheta(D,0xb if k==11 else 0x19,3.5 if k==11 else 4,pat);inf="%02d %s (Koshiro) %d bytes"%(k,nome,len(b))
        else:b,inf=faz(i,(B,pcm,pat))
        M.append(b);print(" ",k,nome,inf,flush=True)
    return M,pat,pcm
_g={}
def poe(V):
    "antes das cenas e poses: amostras e partituras tem de ficar nas janelas fixas (ate $27FFFF)"
    import z80_md;z80_md.monta(os.path.realpath(os.environ.get("SGDK","/tmp/opencode/w/md/sgdk"))+"/bin/sjasm")
    cache=RZ+"/dados/musica.pk"
    if not os.path.exists(cache) or os.path.getmtime(cache)<max(os.path.getmtime(AQ+"/"+f) for f in("musica_md.py","fm.c")):pickle.dump((*tudo(),*efeitos()),open(cache,"wb"))
    M,pat,pcm,A,T=pickle.load(open(cache,"rb"))
    # amostras: nenhuma atravessa 32 KB (janela do Z80) e o fim cai em multiplo de 256
    am=[fecha(pcm[n],VOLBAT.get(n,1.)) for n in BAT]+A;cx=[];end={}
    for k in sorted(range(len(am)),key=lambda k:-len(am[k])):
        n=len(am[k])
        for c in cx:
            if c[0]+(n+255)//256*256<=32768:break
        else:c=[0,[]];cx.append(c)
        f=c[0]+(n+255)//256*256;c[1].append((f-n,k));end[k]=(cx.index(c)*32768+f-n,cx.index(c)*32768+f);c[0]=f
    b=bytearray(len(cx)*32768)
    for j,c in enumerate(cx):
        for o,k in c[1]:b[j*32768+o:j*32768+o+len(am[k])]=am[k]
    b=b[:max(e for _,e in end.values())];v=next(v for v in V.L if (v[0]+32767)//32768*32768+len(b)<=min(v[1],0x280000));base=(v[0]+32767)//32768*32768
    if base>v[0]:V.L.append([v[0],base])
    v[0]=base+len(b);V.X.append((base,bytes(b)))
    ta=b""
    for k in range(len(am)):i,f=end[k];i+=base;f+=base-1;ta+=struct.pack(">BBBB",i>>15,i&255,0x80|i>>8&0x7f,(0x80|f>>8&0x7f)+1&255)
    en=[]
    for m in M:
        v=next(v for v in V.L if v[0]+len(m)+2<=v[1] and v[1]<=0x280000);o=(v[0]+1)//2*2;v[0]=o+len(m);V.X.append((o,m));en.append(o)
    _g.update(ta=ta,T=T,en=en,pat=pat,inf="som: %d musicas %d KB, %d timbres, %d amostras %d KB"%(len(M),sum(map(len,M))>>10,len(pat),len(am),len(b)>>10))
def liga(bloco,H,V):
    ta,T,en,pat=(_g[k] for k in("ta","T","en","pat"));z8=open(RZ+"/dados/som_z80.bin","rb").read();bloco("d_z80",z8);H.append("#define Z80_TAM %d"%len(z8))
    bloco("d_amostra",ta);bloco("d_efeito",bytes(x for a,c in T for x in(a+len(BAT),c)))
    bloco("d_mus",struct.pack(">%dI"%len(en),*en),"u32");bloco("d_timbre",b"".join(bytes.fromhex(h) for h in pat))
    bloco("d_fnum",struct.pack(">12H",*[int(round(440*2**((60+n-69)/12)*144*2**17/7670454)) for n in range(12)]),"u16")
    bloco("d_psg",struct.pack(">96H",*[min(1023,int(round(3579545/32/(440*2**((n-69)/12))))) for n in range(24,120)]),"u16")
    print(_g["inf"])
if __name__=="__main__":
    q=[int(x) for x in sys.argv[1:]];M,pat,pcm=tudo(q or None);print(sum(map(len,M)),"bytes,",len(pat),"timbres")
