"""Trilha do demake: le os .mid de sor4/extraido/musicas/trilha_sonora_midi e grava musicas/*.it (SNESMOD) com as amostras de Takahashi Meijin,
na mesma tecnica do soundtest_sor2. Como os .mid vem de transcricao automatica, compassos parecidos votam entre si: sobra o que se repete.
Uso: python3 ferramentas/musica.py [numero ...]      (precisa de numpy e scipy; le MIDI sem biblioteca)"""
import sys,os,glob,json,wave,struct,math,collections
AQ=os.path.dirname(os.path.abspath(__file__));sys.path.insert(0,AQ)
import numpy as np
from itmod import *
RZ=AQ+"/..";MI=RZ+"/../sor4/extraido/musicas/trilha_sonora_midi/"
AM={a["n"]:a for a in json.load(open(RZ+"/amostras/amostras.json"))}
# ---- leitura do MIDI
def le_midi(f):
    b=open(f,"rb").read();div=struct.unpack(">H",b[12:14])[0];p=14;T=[];bpm=120
    while p<len(b):
        n=struct.unpack(">I",b[p+4:p+8])[0];q=p+8;e=q+n;p=e;t=0;st=0;nome="";ab={};N=[]
        while q<e:
            d=0
            while 1:
                v=b[q];q+=1;d=d<<7|v&127
                if v<128:break
            t+=d
            if b[q]&128:st=b[q];q+=1
            if st==0xFF:
                k=b[q];q+=1;l=0
                while 1:
                    v=b[q];q+=1;l=l<<7|v&127
                    if v<128:break
                if k==3:nome=b[q:q+l].decode("latin1")
                if k==0x51:bpm=6e7/int.from_bytes(b[q:q+3],"big")
                q+=l
            elif st&0xF0 in(0x80,0x90):
                a,v=b[q],b[q+1];q+=2
                if st&0xF0==0x90 and v:ab[a]=(t,v)
                elif a in ab:s,w=ab.pop(a);N.append([s/div*4,(t-s)/div*4,a,w])
            elif st&0xF0 in(0xC0,0xD0):q+=1
            else:q+=2
        if N:T.append((nome,sorted(N)))
    return bpm,dict(T)
# ---- amostras (altura MIDI que cada uma produz a 32 kHz)
TIM=dict(baixo=(44,48.33),piano=(34,72.1),metal=(30,61.52),orgao=(32,61.52),orgao37=(37,67.35),pulso=(28,36.33),onda=(38,61.52),quadrada=(48,61.52),poder30=("P30",42.5),poder37=("P37",48.33))
def pcm(n,perc=False):
    if str(n)[0]=="P":
        p,ini=pcm(int(n[1:]));L=len(p)-ini;x=np.concatenate([p]+[p[ini:]]*8);a=x[:ini+3*L];y=a+np.interp(np.arange(len(a))*4/3,np.arange(len(x)),x);return y*(31500/np.abs(y).max()),ini
    if n=="23t":
        p=pcm(23,True)[0][3500:8500].copy();p[:32]*=np.linspace(0,1,32);p[-600:]*=np.linspace(1,0,600);return np.concatenate([p*(31500/np.abs(p).max()),np.zeros(56)]),None
    w=wave.open("%s/amostras/%02d.wav"%(RZ,n));p=np.frombuffer(w.readframes(10**6),"<i2").astype(float);a=AM[n];p=p*(31500/np.abs(p).max())
    lc=a["laco_bytes"]//9*16 if a["tem_laco"] and not perc else None
    if lc is None:p[-320:]*=np.linspace(1,0,320);p=np.concatenate([p,np.zeros(48)])
    return p,lc
def aguda(p,ini):
    from scipy.signal import resample_poly
    L=len(p)-ini;q=resample_poly(np.concatenate([p]+[p[ini:]]*max(9,600//L)),1,2);i3=(ini//2+15)//16*16;k=1
    while L*k%32:k+=1
    return q[:i3+L*k//2],i3
# ---- escolha por musica: compassos, timbres e volumes. B=baixo, M=melodia, H=harmonia
FX=[  # (arquivo, titulo na tela, compassos usados, primeiro compasso, melodia, harmonia, baixo)
 ("1-01","MAIN THEME",40,0,"metal","orgao37","baixo"),("1-02","CHARACTER SELECT",32,0,"onda","orgao","baixo"),("1-04","THE STREETS",44,0,"quadrada","orgao37","baixo"),
 ("1-03","THEY'RE BACK",48,0,"metal","orgao","baixo"),("1-09","THE COMMISSIONER",40,0,"onda","orgao37","baixo"),("1-11","NORA",40,0,"quadrada","orgao","baixo"),
 ("1-16","BARBON",40,0,"metal","orgao37","baixo"),("1-19","SHIVA",44,0,"quadrada","orgao","baixo"),("1-26","25 YEARS AGO",48,0,"metal","orgao37","baixo"),("1-32","MR. Y",44,0,"onda","orgao","baixo")]
# temas das outras fases: numeros 13 em diante (os mesmos de roteiros.M_)
FX2=[("1-05","CHILL OR DON'T",32,0,"onda","orgao","baixo"),("1-07","CALL THE COPS",40,0,"quadrada","orgao37","baixo"),("1-10","THE STORM BOAT",40,0,"metal","orgao","baixo"),("1-12","GHOST FAIR",40,0,"onda","orgao37","baixo"),
 ("1-13","ESTEL ROUND 1",36,0,"metal","orgao","baixo"),("1-14","THE UNDERGROUNDS",40,0,"quadrada","orgao","baixo"),("1-17","CHOW TIME",40,0,"onda","orgao37","baixo"),("1-20","APHEX TRAIN",40,0,"quadrada","orgao37","baixo"),
 ("1-21","ESTEL ROUND 2",36,0,"metal","orgao","baixo"),("1-22","AN EXHIBITION",40,0,"onda","orgao","baixo"),("1-23","DOUBLE DIVAS",36,0,"metal","orgao37","baixo"),("1-24","RISING UP",40,0,"quadrada","orgao","baixo"),
 ("1-25","MAXIMUM SCATTLE",36,0,"metal","orgao37","baixo"),("1-27","DJ K-WASHI",36,0,"quadrada","orgao37","baixo"),("1-29","LIFT THE GROUND",40,0,"metal","orgao","baixo"),("1-31","TI UN FOU",40,0,"onda","orgao37","baixo"),
 ("1-30","MRS. Y",40,0,"quadrada","orgao","baixo"),("1-34","STAFF ROLL",48,0,"metal","orgao37","baixo")]
def vota(N,nb,som_alt=True,corte=.5):
    "N = {compasso: {(linha,altura): (dur,vel)}}: agrupa compassos parecidos e deixa em cada um o que a maioria toca"
    R={};gr=[]
    for b in range(nb):
        k=set(N.get(b,{}));m=None
        for g in gr:
            u=k|g["k"];s=len(k&g["k"])/len(u) if u else 1
            if s>corte*.72 and (m is None or s>m[0]):m=(s,g)
        if m:
            g=m[1];g["b"].append(b)
            for z in k:g["c"][z]+=1
            n=len(g["b"]);g["k"]={z for z,c in g["c"].items() if c>=n*.5}
        else:gr.append(dict(b=[b],k=set(k),c=collections.Counter(k)))
    for g in gr:
        for b in g["b"]:
            o={}
            for z in g["k"]:
                v=[N[c][z] for c in g["b"] if z in N.get(c,{})]
                o[z]=(float(np.median([x[0] for x in v])),float(np.median([x[1] for x in v])))
            R[b]=o
    return R,len(gr)
def fase_(T):
    "deslocamento da grade de semicolcheias e do compasso, pela bateria"
    d=next(v for k,v in T.items() if "ateria" in k);t=np.array([x[0] for x in d if x[2] in(36,38)]);a=np.angle(np.exp(2j*np.pi*t).mean())/(2*np.pi);q=np.round(t-a).astype(int)
    k=np.array([x[2]==36 for x in d if x[2] in(36,38)]);sc=[((q-o)%16==0)[k].sum()+.5*((q-o)%16==8)[k].sum()+1.0*np.isin((q-o)%16,(4,12))[~k].sum() for o in range(16)]
    r=np.abs(t-a-q);return a+int(np.argmax(sc)),float(r.mean())
def faz(i,ident,tit,nb,b0,tm,th,tb):
    f=glob.glob(MI+ident+"*.mid")[0];bpm,T=le_midi(f);o,res=fase_(T);pega=lambda p:next((v for k,v in T.items() if p in k.lower()),[])
    def grade(L,lim=None):
        G={}
        for t,d,a,v in L:
            q=int(round(t-o))-b0*16
            if 0<=q<nb*16:
                b,l=divmod(q,16);z=G.setdefault(b,{}).get((l,a));G[b][l,a]=(max(1,d),max(v,z[1] if z else 0))
        return G
    tot=max(x[0] for v in T.values() for x in v);nb=min(nb,int((tot-o)//16)-b0)
    dr,n1=vota(grade(pega("bateria")),nb);bx,n2=vota(grade(pega("baixo")),nb);me,n3=vota(grade(pega("melodia")+pega("voz")),nb,corte=.55);ha,n4=vota(grade(pega("harmonia")),nb,corte=.42)
    # ---- amostras e instrumentos
    ams=[];ins=[];Ix={}
    def afin(nome,alts,env,vol,fade,pan=None):
        n,alt=TIM[nome];p,lc=pcm(n);ov=0
        while max(alts,default=60)-12*0>alt+12*ov+23.3:
            p,lc=aguda(p,lc);ov+=1
        k=(n,ov)
        if k not in Ix:ams.append(Amostra(nome,np.clip(p,-32000,32000).astype("<i2"),32000*2**((60-alt)/12),lc));Ix[k]=len(ams)
        ins.append(Instr(nome,Ix[k],env,None,fade,vol,pan));return len(ins),12*ov
    AL=lambda G:[a for b in G.values() for (_,a) in b]
    iB=afin(tb,AL(bx),[(64,0),(52,8),(40,40),(30,120)],118,512)
    iM=afin(tm,AL(me),[(50,0),(64,2),(50,14),(42,60),(30,200)],78,300)
    hE=[(40,0),(64,3),(46,24),(38,90),(26,220)];iH=[afin(th,AL(ha),hE,46,260,p) for p in(16,48,32)]
    iE=afin(tm,AL(me),[(40,0),(64,2),(40,20),(20,80)],30,300,44)
    PC={}
    for nome,n,tx,v in(("bumbo",25,17000,128),("caixa",35,28000,104),("chimbal",19,60000,52),("aberto","23t",40000,50)):
        p,_=pcm(n,True);ams.append(Amostra(nome,np.clip(p,-32000,32000).astype("<i2"),tx,None));z=int(len(p)/tx*60)+2;ins.append(Instr(nome,len(ams),[(64,0),(64,z),(0,z+2)],None,0,v,None));PC[nome]=len(ins)
    # ---- canais: 0 bumbo/caixa, 1 baixo, 2 melodia, 3-5 harmonia, 6 chimbal, 7 eco da melodia (6 e 7 cedem lugar aos efeitos)
    EV={};L=nb*16
    def nota(l,c,n,i,v):EV[l,c]=(n,i,max(1,min(64,int(v))),0,0)
    def solta(l,c):
        if l<L and (l,c) not in EV:EV[l,c]=(SOLTA,None,None,0,0)
    cas=lambda v:28+36*(min(v,115)-50)/65
    fimc=[0]*8
    def mono(G,c,inst,f,alto):
        S=[]
        for b in sorted(G):
            P={}
            for (l,a),(d,v) in G[b].items():
                if l not in P or (a>P[l][0])==alto:P[l]=(a,d,v)
            S+=[(b*16+l,*P[l]) for l in sorted(P)]
        for k,(l,a,d,v) in enumerate(S):
            x=S[k+1][0] if k+1<len(S) else L;nota(l,c,a-inst[1],inst[0],f(v));e=l+max(1,round(d))
            if e<x:solta(e,c)
        return S
    mono(bx,1,iB,lambda v:cas(v)*1.0,False);ML=mono(me,2,iM,cas,True)
    for k,(l,a,d,v) in enumerate(ML):                   # eco: mesma nota 3 semicolcheias depois
        x=ML[k+1][0] if k+1<len(ML) else L
        if l+3<L:nota(l+3,7,a-iE[1],iE[0],cas(v)*.8);solta(l+3+max(1,round(min(d,x-l))),7)
    for l,c in[k for k in EV if k[1]==7 and EV[k][0]==SOLTA]:pass
    ult=[-1]*3
    for b in sorted(ha):
        P=collections.defaultdict(list)
        for (l,a),(d,v) in ha[b].items():P[l].append((v,a,d))
        for l in sorted(P):
            t=b*16+l;ac=sorted(P[l],reverse=True)[:3];ac.sort(key=lambda z:z[1])
            for v,a,d in ac:
                c=min(range(3),key=lambda c:(ult[c]>t,ult[c]))
                if ult[c]>t and ult[c]-t>6 and v<80:continue
                nota(t,3+c,a-iH[c][1],iH[c][0],cas(v));ult[c]=t+max(1,round(d));EV.setdefault(("s",3+c),[]).append((t,ult[c]))
    for c in(3,4,5):
        S=EV.pop(("s",c),[])
        for k,(t,e) in enumerate(S):
            x=S[k+1][0] if k+1<len(S) else L
            if e<x:solta(e,c)
    for b in dr:
        H=collections.defaultdict(dict)
        for (l,a),(d,v) in dr[b].items():H[l][a]=v
        for l in H:
            t=b*16+l;h=H[l]
            if 38 in h:nota(t,0,60,PC["caixa"],24+40*h[38]/120)
            elif 36 in h:nota(t,0,60,PC["bumbo"],24+40*h[36]/120)
            if 46 in h:nota(t,6,60,PC["aberto"],20+40*h[46]/120)
            elif 42 in h:nota(t,6,60,PC["chimbal"],20+40*h[42]/120)
            elif 36 in h and 38 in h:nota(t,6,60,PC["bumbo"],24+40*h[36]/120)
    # ---- padroes de 2 compassos, sem repetir iguais
    P=[];od=[];V={}
    for b in range(0,nb,2):
        n=min(32,(nb-b)*16);e={(l-b*16,c):v for (l,c),v in EV.items() if b*16<=l<b*16+n};k=(n,tuple(sorted(e.items())))
        if k not in V:V[k]=len(P);P.append((n,e))
        od.append(V[k])
    arq=RZ+"/musicas/m%02d.it"%i;grava(arq,tit,ams,ins,P,od,6,int(round(bpm)),[32]*8,"[[SNESMOD]]\nedl 0\n")
    print("%02d %s %s: %.0f bpm, %d compassos, desvio %.2f, grupos bat %d baixo %d mel %d harm %d, padroes %d de %d, notas %d"%(i,ident,tit,bpm,nb,res,n1,n2,n3,n4,len(P),len(od),sum(v[0]<200 for v in EV.values())))
# ---- fecho de fase e fim de jogo: pecas curtas escritas para o demake, com os acordes da musica da fase
def curta(i,tit,bpm,L,notas,tb="baixo",tm="metal",th="orgao37"):
    ams=[];ins=[]
    for nome,v,f,pan in((tb,118,300,None),(tm,90,120,None),(th,50,90,20),(th,50,90,44)):
        n,alt=TIM[nome];p,lc=pcm(n);ams.append(Amostra(nome,np.clip(p,-32000,32000).astype("<i2"),32000*2**((60-alt)/12),lc));ins.append(Instr(nome,len(ams),[(64,0),(50,20),(34,120),(20,240)],None,f,v,pan))
    for nome,n,tx,v in(("bumbo",25,17000,128),("caixa",35,28000,104)):
        p,_=pcm(n,True);ams.append(Amostra(nome,np.clip(p,-32000,32000).astype("<i2"),tx,None));ins.append(Instr(nome,len(ams),[(64,0),(64,90),(0,92)],None,0,v,None))
    EV={(l,c):(n,q,v,0,0) for l,c,n,q,v in notas};grava(RZ+"/musicas/m%02d.it"%i,tit,ams,ins,[(L,EV),(64,{})],[0]+[1]*20,6,bpm,[32]*8,"[[SNESMOD]]\nedl 0\n");print("%02d %s"%(i,tit))
def main():
    so=[int(x) for x in sys.argv[1:]]
    for i,f in enumerate(FX):
        if not so or i+1 in so:faz(i+1,*f)
    for i,f in enumerate(FX2):
        if not so or i+13 in so:
            try:faz(i+13,*f)
            except Exception as e:print("ERRO",i+13,f[1],repr(e))
    k=len(FX)+1;N=[]
    for l,a in((0,64),(2,64),(4,64),(6,67),(10,65),(12,67),(16,72)):N.append((l,2,a,2,60))
    for l,ac in((0,(36,52,55)),(6,(36,52,55)),(10,(41,57,60)),(12,(43,59,62)),(16,(36,55,60))):N+=[(l,1,ac[0],1,62),(l,3,ac[1],3,54),(l,4,ac[2],4,54),(l,0,60,5,60)]
    N+=[(4,0,60,6,56),(14,0,60,6,56),(15,0,60,6,56),(40,1,SOLTA,None,None),(40,2,SOLTA,None,None),(40,3,SOLTA,None,None),(40,4,SOLTA,None,None)];curta(k,"STAGE CLEAR",126,64,N)
    N=[]
    for l,a in((0,64),(4,63),(8,60),(12,58),(16,57)):N.append((l,2,a,2,54))
    for l,ac in((0,(33,48,52)),(8,(29,48,53)),(16,(33,45,52))):N+=[(l,1,ac[0],1,60),(l,3,ac[1],3,50),(l,4,ac[2],4,50)]
    N+=[(16,0,60,5,58),(44,1,SOLTA,None,None),(44,2,SOLTA,None,None),(44,3,SOLTA,None,None),(44,4,SOLTA,None,None)];curta(k+1,"GAME OVER",84,64,N,tm="onda")
if __name__=="__main__":main()
