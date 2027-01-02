"""Monta ../musicas/*.it (SNESMOD) e ../dados/visual.json a partir de ../dados/transcricao: as musicas inteiras, no andamento, na ordem e com as batidas,
baixo, melodia e acordes do original. Nada e' acrescentado. So o som muda: cada parte usa a amostra de ../music mais parecida com ela.
Uso: python3 fiel.py [numero ...]"""
import sys,os,json,re,subprocess,tempfile
AQ=os.path.dirname(os.path.abspath(__file__));sys.path.insert(0,AQ)
import numpy as np
import timbres as tb
from faixas import FX
from itmod import *
RZ=AQ+"/..";VOLS=sorted({max(2,int(round(64*10**(-d/20)))) for d in range(0,31,2)})
REFORCO=1.9                                            # quanto o conjunto sobe apertando os picos do som mais forte
q_=lambda v:min(VOLS,key=lambda x:abs(np.log(x/max(1,v))))
def envelope(queda,ataque=0):
    "queda em dB/s medida nas notas longas da gravacao -> pontos do envelope (1 tique = passo)"
    q=max(-34,min(0,queda or 0))
    return lambda tq:[(64,0)]*(ataque==0)+[(36,0),(64,ataque)]*(ataque>0)+[(max(2,int(round(64*10**(q*t*tq/20)))),t) for t in(12,30,60,110,200,330)]
def cabe(arq):
    "pergunta ao conversor do SNESMOD quanto a musica ocupa: (bytes, maximo)"
    with tempfile.TemporaryDirectory() as d:
        r=subprocess.run([os.path.abspath(RZ+"/../lib/devkitsnes/tools/smconv"),"-s","-o",d+"/x","-V","-b","5",os.path.abspath(arq)],capture_output=True,text=True,cwd=d);return int(re.findall(r"Total: \[\s*(\d+) bytes",r.stdout+r.stderr)[-1]),58573
def tamanho(P):return sum(2*n+2+sum(1+(e[0] is not None)+(e[1] is not None)*.15+(e[2] is not None)*.7+(2*.5 if e[3] else 0) for e in ev.values()) for n,ev in P)
def faz(i,vg=128,corta=0):
    ident,nome,tit,autor=FX[i-1];r=json.load(open(RZ+"/dados/transcricao/%02d.json"%i));bpm=r["bpm"];per=60/bpm/24*8000
    tempo=min(range(32,256),key=lambda t:(abs(20480//t-per),-t));tq=(20480//tempo)/8000;sw=r["suingue"]["impar"];nb=r["nb"];at=int(round(sw*6)) if sw>.08 else 0
    linha=lambda a:min(range(max(0,a//4-1),a//4+3),key=lambda l:(abs(a/4-l-(sw if l%2 else 0)),l))
    # ================ onde termina e para onde volta
    fo=np.array(r["forca"]);ncomp=[0]*nb
    for v in("bx","ot","vz"):
        for x in r[v]:ncomp[min(nb-1,x[0]//64)]+=1
    for x in r["bat"]:ncomp[min(nb-1,x[0]//16)]+=1
    T=[set() for _ in range(nb)]
    for x in r["bx"]:T[min(nb-1,x[0]//64)].add(("b",x[0]%64//4,x[2]))
    for x in r["ot"]+r["vz"]:T[min(nb-1,x[0]//64)].add(("o",x[0]%64//4,x[2]))
    for x in r["bat"]:T[min(nb-1,x[0]//16)].add(("d",x[0]%16,x[1]))
    J=lambda a,b:len(T[a]&T[b])/max(1,len(T[a]|T[b]));ref=np.percentile(fo,60);ult=max(b for b in range(nb) if ncomp[b]>2);alto=max(b for b in range(nb) if fo[b]>ref-4)
    fade=ult-alto>=3;fim=(alto if fade else ult)+1
    return_=None;melhor=(0,0)
    for E in range(fim,max(fim-9,8),-1):                 # o laco fecha onde os compassos anteriores ao fim sao iguais aos anteriores a volta
        for L in range(4,int(E*.55)):
            s=np.mean([J(E-k,L-k) for k in(1,2,3,4)])-.012*(fim-E)
            if E<nb:s=.6*s+.4*J(E,L)-.0
            if s>melhor[0]:melhor=(s,L,E)
    if melhor[0]>.5 and (fade or melhor[2]>=fim-2 or melhor[0]>.75):volta,fim=melhor[1],melhor[2]
    else:volta=0
    # ================ timbres e volumes (amplitude medida no original / amplitude da amostra)
    ams=[];ins=[];IA={};esc=[];G={}
    sol=[x for x in r["ot"] if x[5]];aco=[x for x in r["ot"] if not x[5]];voz=r["vz"];papel={}
    if len(voz)>24:aco+=[x for x in sol if any(v[0]<x[1] and v[1]>x[0] for v in voz)];c={id(x) for x in aco};sol=[x for x in sol if id(x) not in c]
    else:voz=[]
    if corta:k=np.percentile([x[3] for x in aco],corta);aco=[x for x in aco if x[3]>=k]      # nao coube na memoria: saem as notas mais fracas dos acordes
    def timbre(p,L,perfil,queda,pans,ataque=0,fade=420):
        if not L or not r["perfil"].get(perfil):return
        m=max(x[2] for x in L if x[3]>np.percentile([y[3] for y in L],10));d,n=tb.parecido(r["perfil"][perfil])[0];a95=10**(np.percentile([x[3] for x in L],93)/20);U=float(np.sqrt((tb.harm(n)[:4]**2).sum()))
        papel[p]=dict(nome=n,d=round(d,2),g=a95/U,a95=a95,mais=m,env=envelope(r["queda"].get(queda),ataque)(tq),pans=pans,fade=fade)
    timbre("bx",r["bx"],"bx","bx",[None],0,700);timbre("solo",sol,"solo","solo",[None]);timbre("ac",aco,"ac" if r["perfil"].get("ac") else "ot","ac",[18,46],0);timbre("vz",voz,"vz","vz",[None],1)
    bat={}
    for k,m in enumerate(tb.bateria.NOMES):
        n=sum(x[1]==k for x in r["bat"])
        if n>=3 and m in r["moldes"]:p,tx,g,d,o=tb.batida(m,r["moldes"][m]);bat[k]=dict(p=p,tx=tx,g=g,d=round(d,2),o=o)
    # o som mais exigente fica no volume maximo; sons isolados muito fortes nao mandam nos outros
    alvo=max([v["g"] for v in papel.values()]+[v["g"]*.9 for v in bat.values()]);esc=REFORCO/alvo
    def aperta(p,g):g=g*esc;return p if g<=1 else tb.norma(np.tanh(p/31000*g*.9))
    def amostra(ch,pcm,c5,laco):
        if ch not in IA:ams.append(Amostra(ch,np.clip(pcm,-32000,32000).astype("<i2"),c5,laco));IA[ch]=len(ams)
        return IA[ch]
    for p,v in papel.items():
        pcm,l,alt=tb.nota(v["nome"],v["mais"]);a=amostra("%s %d%s"%(v["nome"],round(alt),"+"*int(v["g"]*esc>1)),aperta(pcm,v["g"]),32000*2**((60-alt)/12),l);v["teto"]=alt+23.9;v["ins"]=[]
        for z in v["pans"]:ins.append(Instr(p,a,v["env"],None,v["fade"],max(3,min(128,int(round(128*v["g"]*esc)))),z));v["ins"].append(len(ins))
    for k,v in bat.items():
        a=amostra("%s %d"%(v["o"],v["tx"]),aperta(v["p"],v["g"]),v["tx"],None);ins.append(Instr(tb.bateria.NOMES[k],a,None,None,0,max(3,min(128,int(round(128*v["g"]*esc)))),(None,None,40,26,24,42)[k]));v["ins"]=len(ins)
    # ================ eventos. Canais: 0 bumbo, 1 caixa e percussao, 2 pratos, 3 baixo, 4 melodia, 5-7 acordes
    L=fim*16;EV={};oc={}
    def poe(l,c,n,inst,v):EV[l,c]=(n,inst,q_(v),19 if at and l%2 else 0,0xD0|at if at and l%2 else 0)
    for l,k,v in r["bat"]:
        if l>=L or k not in bat:continue
        c=0 if k==0 else 2 if k in(2,3) else 1
        if (l,c) in EV and EV[l,c][2]>=64*min(1,v):continue
        poe(l,c,60,bat[k]["ins"],64*min(1,v))
    def notas(L_,p,F):
        v=papel.get(p);R=[]
        if not v:return R
        for x in L_:
            l=linha(x[0]);e=max(l+1,linha(x[1]));a=x[2]
            if l>=L:continue
            while a>v["teto"]:a-=12
            R.append([l,min(e,L),a,64*min(1,10**(x[3]/20)/v["a95"]),p])
        return R
    def mono(R,c):
        D={}
        for x in R:
            if x[0] not in D or x[3]*(1+.02*(x[2]-60))>D[x[0]][3]*(1+.02*(D[x[0]][2]-60)):D[x[0]]=x
        S=[D[l] for l in sorted(D)]
        for j,x in enumerate(S):
            prox=S[j+1][0] if j+1<len(S) else L;poe(x[0],c,x[2],papel[x[4]]["ins"][0],x[3])
            if x[1]<prox:EV[x[1],c]=(SOLTA,None,None,0,0)
            x[1]=min(x[1],prox)
        return S
    mono(notas(r["bx"],"bx",1),3);S=mono(notas(sol,"solo",1)+notas(voz,"vz",1),4);usa=np.zeros(L+1,bool)
    for x in S:usa[x[0]:x[1]]=True
    AC=notas(aco,"ac",1);AC.sort(key=lambda x:(x[0],-x[3]));fimc={c:0 for c in(5,6,7,4)};forca={};per_=0;at_={}
    for l,e,a,v,_ in AC:                                 # 3 vozes, mais a da melodia quando ela descansa
        if any(at_.get(c,(0,0,0))[2]==a and at_[c][1]>l and at_[c][0]==l for c in fimc):continue
        mesmo=[c for c in fimc if fimc[c]>l and at_[c][2]==a];livre=[c for c in(5,6,7) if fimc[c]<=l]
        if mesmo:c=mesmo[0]
        elif livre:c=min(livre,key=lambda c:(at_.get(c,(0,0,a))[2]-a)**2)
        elif fimc[4]<=l and not usa[l:e].any():c=4
        else:
            c=min((c for c in(5,6,7)),key=lambda c:forca[c]*(.5 if l-at_[c][0]>3 else 1)*(0.999 if at_[c][0]<l else 9))
            if at_[c][0]==l or forca[c]*(.5 if l-at_[c][0]>3 else 1)>v:per_+=1;continue
        if c==4:usa[l:e]=True
        poe(l,c,a,papel["ac"]["ins"][c%2],v);fimc[c]=e;forca[c]=v;at_[c]=(l,e,a)
        # a nota anterior deixa de mandar o seu fim
        for z in [z for z in oc.get(c,[]) if z>l]:EV.pop((z,c),None)
        oc[c]=[z for z in oc.get(c,[]) if z<=l]+[e]
        if e<L and (e,c) not in EV:EV[e,c]=(SOLTA,None,None,0,0)
    for c in range(3,8):                                 # o laco nao carrega nota presa
        if (L-1,c) not in EV:EV[L-1,c]=(SOLTA,None,None,0,0)
    # ================ padroes de 1, 2 ou 4 compassos: o arranjo que couber melhor na memoria
    def parte(m,volta):
        P=[];od=[];V={};x=0
        for b in range(0,fim,m):
            n=min(m,fim-b)*16;ev={(l-b*16,c):EV[l,c] for l in range(b*16,b*16+n) for c in range(8) if (l,c) in EV}
            if b+m>=fim:
                for c in range(8):
                    if not (n-1,c) in ev or not ev[n-1,c][3]:z=ev.get((n-1,c),(None,None,None,0,0));ev[n-1,c]=(z[0],z[1],z[2],2,volta//m);break
            k=(n,tuple(sorted(ev.items(),key=lambda z:z[0])))
            if k not in V:V[k]=len(P);P.append((n,ev))
            od.append(V[k])
        return P,od
    op=[]
    for m in(1,2,4):
        vt=volta-volta%m if volta%m else volta
        if volta%m:                                      # a volta tem de cair no comeco de um padrao: recua ou avanca fim e volta juntos
            continue
        P,od=parte(m,volta)
        if len(P)<=64 and len(od)<=198:op.append((tamanho(P),m,P,od,volta))
    if not op:
        for m in(2,4):
            v2=int(round(volta/m))*m;P,od=parte(m,v2)
            if len(P)<=64 and len(od)<=198:op.append((tamanho(P),m,P,od,v2))
    if not op:raise SystemExit("faixa %d: padroes demais"%i)
    tam,m,P,od,volta=min(op,key=lambda z:z[0]);br=sum((len(a.pcm)+15)//16*9 for a in ams)
    eco="[[SNESMOD]]\nedl 2\nefb 40\nevol 14 14\nefir 84 28 10 4 0 0 0 0\neon 5 6 7 8\n"
    os.makedirs(RZ+"/musicas",exist_ok=True);grava(RZ+"/musicas/m%02d.it"%i,tit,ams,ins,P,od,6,tempo,[32]*8,eco,vg);ocupa,maximo=cabe(RZ+"/musicas/m%02d.it"%i)
    if ocupa>maximo:return faz(i,vg,corta+4)
    MA=["".join("%02x"%sum(1<<c for c in range(8) if EV.get((b*16+l,c),(255,))[0] is not None and EV.get((b*16+l,c),(255,))[0]<200) for l in range(16)) for b in range(fim)]
    print("%02d %-15s %3.0f bpm %3d de %3d comp, volta %3d (%.2f) pad %d x%d  %5d bytes  fora %d de %d corta %d  sw %d | %s | %s"%(i,tit,bpm,fim,nb,volta,melhor[0],len(P),m,ocupa,per_,len(AC),corta,at," ".join("%s=%s(%.2f,%.2f)"%(p,v["nome"],v["d"],v["g"]*esc) for p,v in papel.items())," ".join("%s=%s(%.2f,%.2f)"%(tb.bateria.NOMES[k][:3],v["o"],v["d"],v["g"]*esc) for k,v in bat.items())),flush=True)
    return dict(id=i,ident=ident,nome=nome,tit=tit,autor=autor,tempo=tempo,bpm=bpm,comp=fim,volta=volta,junta=m,mascaras=MA,orig=r["ini"][:fim],timbres={p:v["nome"] for p,v in papel.items()}|{tb.bateria.NOMES[k]:v["o"] for k,v in bat.items()},vg=vg)
if __name__=="__main__":
    q=[int(x) for x in sys.argv[1:]] or range(1,len(FX)+1);arq=RZ+"/dados/visual.json";A={v["id"]:v for v in json.load(open(arq))} if os.path.exists(arq) else {};av=RZ+"/dados/volumes.json";VG=json.load(open(av)) if os.path.exists(av) else {}
    for i in q:A[i]=faz(i,VG.get(str(i),128))
    json.dump([A[k] for k in sorted(A)],open(arq,"w"))
