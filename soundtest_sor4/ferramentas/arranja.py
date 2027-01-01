"""Arranjos para dancar das 48 musicas de Streets of Rage 4: le os .mid, usa as amostras de ../amostras (Turtles in Time e Takahashi Meijin)
e grava ../musicas/*.it (SNESMOD) e ../dados/visual.json.      Uso: python3 arranja.py [numero ...]
Do .mid vem: acordes, alturas do baixo, melodia, ataques extras da bateria, andamento de partida e ordem das partes.
Do arranjo vem: bumbo em todos os tempos, caixa com palma, pratos no contratempo, baixo que pulsa, acordes cortados, arpejo, forma (entrada, pausa, subida, volta)."""
import sys,os,glob,json,wave,collections
AQ=os.path.dirname(os.path.abspath(__file__));sys.path.insert(0,AQ)
import numpy as np
from scipy.signal import resample_poly
import midi
from itmod import *
RZ=AQ+"/..";MI=RZ+"/../sor4/extraido/musicas/trilha_sonora_midi/"
# ================================================================ amostras
TK={a["n"]:a for a in json.load(open(RZ+"/amostras/takahashi/amostras.json"))};TU={a["n"]:a for a in json.load(open(RZ+"/amostras/turtles/amostras.json"))}
def onda(arq):w=wave.open(arq);return np.frombuffer(w.readframes(10**6),"<i2").astype(float)
def norma(p,a=31000):return p*(a/np.abs(p).max())
def tk(n):a=TK[n];return norma(onda(RZ+"/amostras/takahashi/%02d.wav"%n)),(a["laco_bytes"]//9*16 if a["tem_laco"] else None)
def tu(n):return norma(onda(RZ+"/amostras/turtles/%s.wav"%n)),TU[n]["laco"]
def taxa(p,de,para):
    n=int(len(p)*para/de);x=np.arange(n)*de/para
    if para<de:                                    # filtro simples antes de reduzir
        F=np.fft.rfft(p);F[int(len(F)*para/de):]=0;p=np.fft.irfft(F,len(p))
    return np.interp(x,np.arange(len(p)),p)
def fecha(p,n,f=400):p=p[:n].copy();f=min(f,len(p));p[-f:]*=np.linspace(1,0,f);k=-len(p)%16;return np.concatenate([p,np.zeros(k+16)])
def aperta(p,g):return np.tanh(p/31000*g)/np.tanh(g)*31000   # satura de leve: mais corpo com o mesmo pico
def soma(*L,g=1.15):
    n=max(len(a) for a,_ in L);r=np.zeros(n)
    for a,x in L:r[:len(a)]+=a*x
    return aperta(r,g)
def _A(f):f2=np.maximum(f,1)**2;return 12194**2*f2**2/((f2+20.6**2)*np.sqrt((f2+107.7**2)*(f2+737.9**2))*(f2+12194**2))*1.259
def forca(p,l,alt,toca,t=(.05,.35)):
    "volume percebido (dB com peso A) da amostra tocada numa altura, com o laco"
    x=32000*2**((toca-alt)/12);N=int(t[1]*x)+2;q=longa(p,l,N)[:N] if l is not None else np.concatenate([p,np.zeros(max(0,N-len(p)))])[:N]
    y=(np.interp(np.arange(0,t[1],1/32000)*x,np.arange(len(q)),q)/32768)[int(t[0]*32000):];return 10*np.log10((np.fft.irfft(np.fft.rfft(y)*_A(np.fft.rfftfreq(len(y),1/32000)),len(y))**2).mean()+1e-12)
def longa(p,lc,n):return p if lc is None else np.concatenate([p]+[p[lc:]]*(1+n//(len(p)-lc)))
def acorde(p,lc,alt,menor,tx=16000,dur=.30,base=60,volta=(0,7,12)):
    "acorde inteiro numa amostra so: a mesma nota lida em tres ou quatro alturas"
    n=int(tx*dur);r=np.zeros(n);iv=[0,3 if menor else 4,7,12][:4];x=longa(p,lc,int(n*12))
    for k,i in enumerate(iv):r+=np.interp(np.arange(n)*32000*2**((base+i-alt)/12)/tx,np.arange(len(x)),x)*(1,.85,.85,.6)[k]
    r*=np.exp(-np.arange(n)/tx*5.5);return fecha(norma(r),n,500)
_am={}
def amostra(n):
    "nome -> (pcm, laco, altura a 32 kHz ou None, taxa da percussao)"
    if n in _am:return _am[n]
    if n=="bumbo":                                 # corpo do bumbo de Turtles + estalo do bumbo do Takahashi
        a=taxa(tu("bumbo")[0],12531,16000);b=taxa(tk(25)[0],17000,16000);r=(fecha(soma((a,1.0),(b[:900]*np.linspace(1,0,900)**2,.8),g=2.4),2300,500),None,None,16000)
    elif n=="caixa":                               # caixa de Turtles + palma do Takahashi
        a=taxa(tu("caixa")[0],31594,22000);b=taxa(tk(40)[0],46000,22000);r=(fecha(soma((a,.85),(np.concatenate([np.zeros(60),b]),.7),g=2.2),4000,1600),None,None,22000)
    elif n=="chimbal":r=(fecha(aperta(tu("chimbal")[0],2),2000,900),None,None,30000)
    elif n=="prato":r=(fecha(aperta(tu("prato")[0],1.6),6000,1500),None,None,37500)
    elif n=="tom":r=(fecha(tu("tom")[0],3200,1500),None,63.1,None)
    elif n=="shaker":r=(fecha(tk(31)[0],1900,900),None,None,32000)
    elif n=="conga":r=(fecha(tk(24)[0],1488,300),None,None,30000)
    elif n in("acido","serra"):                     # baixo de pulso do Takahashi: aberto (techno) e filtrado (funk)
        p,l=tk(28);q=longa(p,l,4*(len(p)-l));g=.5 if n=="acido" else .2;y=np.zeros(len(q));z=0
        for k,x in enumerate(q):z+=g*(x-z);y[k]=z
        u=np.arange(len(y));F=np.exp(-2j*np.pi*(u[-480:])/480)@y[-480:];y=aperta(norma(norma(y)+(7000 if n=="acido" else 14000)*np.cos(2*np.pi*u/480+np.angle(F))*np.minimum(1,u/60)),2.2);r=(y[:len(p)] if l==0 else np.concatenate([y[:l],y[l+2*(len(p)-l):l+3*(len(p)-l)]]),l,36.33,None)
    elif n in("piano+","piano-"):p,l=tk(12 if n[-1]=="+" else 33);r=(p,l,72.07 if n[-1]=="+" else 68.95,None)
    elif n[:-1] in ACF:p,l,alt,_=amostra(ACF[n[:-1]]);r=(aperta(acorde(p,l,alt,n[-1]=="-"),2.5),None,60+12,None)
    else:
        o,k,alt=MEL[n];p,l=(tu if o=="tu" else tk)(k);r=(aperta(p,DUREZA[n]) if n in DUREZA else p,l,alt,None)
    _am[n]=r;return r
MEL=dict(baixo=("tu","baixo",44.24),baixo2=("tk",44,48.33),cordas=("tu","cordas",59.97),solo=("tu","solo",61.52),dedilhado=("tu","dedilhado",67.35),metal=("tk",30,61.52),
 metal2=("tu","metal",72.3),orgao=("tk",32,61.52),quadrada=("tk",48,61.52),onda=("tk",38,61.52),vidro=("tu","onda6",73.52),flauta=("tu","flauta",76.19),guitarra=("tk",16,72.0),pulso=("tk",28,36.33))
DUREZA=dict(baixo=2.2,baixo2=2.2,guitarra=3)   # graves com harmonicos aparecem em alto-falante pequeno
ACF=dict(sopro="metal",tecla="solo",tubo="orgao")  # acordes feitos com um timbre de nota unica
def vol(n,toca,alvo,t=(.05,.35)):
    "volume do instrumento (ate 128) para que todos os timbres da mesma funcao soem com a mesma forca"
    p,l,alt,_=amostra(n);return int(max(24,min(128,round(128*10**((alvo-forca(p,l,alt,toca,t))/20)))))
# timbre: (envelope [(valor,tique)], sustentacao, queda ao soltar, volume). 24 tiques = 1 tempo
ENV=dict(baixo=([(64,0),(54,6),(40,30),(30,90)],None,700,84),baixo2=([(64,0),(52,6),(40,30),(30,90)],None,700,80),acido=([(64,0),(48,4),(34,20),(24,90)],None,700,0),serra=([(64,0),(54,6),(40,30),(30,90)],None,700,0),
 solo=([(64,0),(52,5),(44,24),(38,90)],None,260,84),metal=([(58,0),(64,2),(54,14),(46,60),(38,160)],None,300,96),metal2=([(50,0),(64,2),(52,14),(44,80)],None,300,84),orgao=([(64,0),(54,8),(48,60)],None,400,70),quadrada=([(64,0),(50,6),(42,50)],None,300,62),
 onda=([(64,0),(50,6),(42,50)],None,300,76),guitarra=([(64,0),(54,10),(46,60)],None,350,80),vidro=([(64,0),(44,5),(20,24),(0,60)],None,400,70),flauta=([(40,0),(64,3),(54,30)],None,300,70),dedilhado=([(64,0),(40,4),(16,16),(0,40)],None,500,80))
PERC=dict(bumbo=(None,128),caixa=(None,118),caixinha=([(64,0),(30,4),(0,9)],92),chimbal=([(64,0),(28,2),(0,6)],128),aberto=([(64,0),(44,6),(0,13)],104),prato=([(64,0),(40,20),(16,70),(0,130)],96),shaker=(None,72),conga=(None,76))
# ================================================================ faixas
# arquivo, titulo (12), titulo inteiro (15), autor, estilo, solo, acorde, baixo, arpejo
K,D,KA,T="YUZO KOSHIRO","O. DERIVIERE","M. KAWASHIMA","TEE LOPES"
FX=[("1-01","MAIN THEME","MAIN THEME",K,"gingado","metal","piano","baixo","quadrada"),("1-02","CHAR. SELECT","CHAR. SELECT",K,"house","solo","piano","baixo2","onda"),("1-03","THEY'RE BACK","THEY'RE BACK",K,"house","metal","tecla","baixo","quadrada"),
 ("1-04","THE STREETS","THE STREETS",D,"gingado","quadrada","piano","serra","vidro"),("1-05","CHILL/DON'T","CHILL OR DON'T",D,"techno","solo","tubo","baixo2","quadrada"),("1-06","OVERFLOW","OVERFLOW","GROUNDISLAVA","house","solo","tubo","baixo","vidro"),
 ("1-07","CALL COPS","CALL THE COPS",D,"gingado","metal","piano","serra","onda"),("1-08","FUNKY HQ","FUNKY HQ",D,"techno","metal","piano","serra","quadrada"),("1-09","COMMISSIONER","THE COMMISSIONER"[:15],"XL MIDDLETON","house","solo","tecla","baixo","onda"),
 ("1-10","STORM BOAT","THE STORM BOAT",D,"techno","metal","sopro","acido","quadrada"),("1-11","NORA","NORA","K. YAMAGISHI","house","quadrada","sopro","acido","onda"),("1-12","GHOST FAIR","GHOST FAIR",D,"house","orgao","tubo","baixo2","vidro"),
 ("1-13","ESTEL RND 1","ESTEL ROUND 1","HARUMI FUJITA","techno","guitarra","sopro","acido","quadrada"),("1-14","UNDERGROUNDS","UNDERGROUNDS",D,"gingado","solo","piano","baixo","onda"),("1-15","ON FIRE","ON FIRE",D,"house","metal","sopro","baixo","quadrada"),
 ("1-16","BARBON","BARBON",KA,"gingado","metal","piano","serra","quadrada"),("1-17","CHOW TIME","CHOW TIME",D,"techno","orgao","piano","baixo2","vidro"),("1-18","DO JOE","DO JOE",D,"house","quadrada","tecla","acido","onda"),
 ("1-19","SHIVA","SHIVA","Y. SHIMOMURA","techno","metal","sopro","baixo","quadrada"),("1-20","APHEX TRAIN","APHEX TRAIN",D,"quebrado","solo","tecla","baixo2","vidro"),("1-21","ESTEL RND 2","ESTEL ROUND 2","HARUMI FUJITA","techno","guitarra","sopro","acido","quadrada"),
 ("1-22","EXHIBITION","AN EXHIBITION",D,"house","orgao","piano","baixo","vidro"),("1-23","DOUBLE DIVAS","DOUBLE DIVAS",KA,"gingado","solo","tecla","baixo2","quadrada"),("1-24","RISING UP","RISING UP",D,"house","metal","piano","baixo","onda"),
 ("1-25","MAXIMUM","MAXIMUM","SCATTLE","house","quadrada","tecla","acido","onda"),("1-26","25 YEARS AGO","25 YEARS AGO",D,"house","metal","piano","baixo","quadrada"),("1-27","DJ K-WASHI","DJ K-WASHI",KA,"house","solo","tecla","baixo2","quadrada"),
 ("1-28","A-KI-RA","A-KI-RA",D,"house","metal","tubo","acido","vidro"),("1-29","LIFT GROUND","LIFT THE GROUND",D,"techno","solo","piano","baixo","quadrada"),("1-30","MRS. Y","MRS. Y",K,"techno","metal","sopro","baixo2","onda"),
 ("1-31","TI'UN FOU","TI'UN FOU",D,"quebrado","metal","piano","acido","quadrada"),("1-32","MR. Y","MR. Y",K,"techno","solo","sopro","baixo","onda"),("1-33","NEXT OF KIN","NEXT OF KIN","DAS MORTAL","techno","quadrada","tecla","acido","onda"),
 ("1-34","STAFF ROLL","STAFF ROLL",KA,"gingado","metal","piano","baixo","vidro"),("1-35","IT'S EXTRA","IT'S EXTRA",KA,"quebrado","quadrada","tecla","baixo2","onda"),
 ("2-01","CORR. DREAMS","CORRUPT. DREAMS",T,"gingado","metal","piano","serra","quadrada"),("2-02","AERIAL JUST.","AERIAL JUSTICE",T,"house","metal","sopro","acido","onda"),("2-03","A.I. SUPPLY","A.I. SUPPLY",T,"techno","solo","tecla","baixo2","vidro"),
 ("2-04","SPOTLIGHT S.","SPOTLIGHT SUMM.",T,"gingado","orgao","piano","baixo","onda"),("2-05","PRIMAL PUMM.","PRIMAL PUMMEL",T,"techno","guitarra","sopro","acido","quadrada"),("2-06","SULFUR EMP.","SULFUR EMPIRE",T,"gingado","metal","sopro","baixo","quadrada"),
 ("2-07","ZERO PRESS.","ZERO PRESSURE",T,"gingado","flauta","tubo","baixo2","vidro"),("2-08","WINGS FURY","WINGS OF FURY",T,"house","metal","sopro","acido","quadrada"),("2-09","STAINLESS K.","STAINLESS KILL",T,"techno","quadrada","sopro","baixo","onda"),
 ("2-10","BLOOD GLORY","BLOOD FOR GLORY",T,"gingado","guitarra","piano","acido","quadrada"),("2-11","RITUAL BATT.","RITUAL OF BATT.",T,"techno","metal","tubo","baixo2","vidro"),("2-12","HELL ON E.","HELL ON EARTH",T,"gingado","metal","sopro","acido","quadrada"),
 ("2-13","ENCORE","ENCORE",T,"gingado","solo","piano","baixo","onda")]
def andamento(b,est):
    if est=="gingado":return 117+(b-90)*.32        # 90..112 -> 117..124
    if est=="house":return max(122,min(134,b*1.03))
    if est=="techno":return max(136,min(146,b))
    return 168
# ================================================================ desenhos ritmicos (16 passos; A acorde, b acorde vizinho)
RIFF=dict(gingado=["A..A..A...A.A...","A..A..b...A.A.A.","A.A...A..A..b...","..A..A..A...b.A."],house=["A..A..b...A.A...","A..A..b.A..A..A.","A.A..A..b..A..A.","..A..A..b.A.A.A."],
 techno=["..A...A...A...A.","..A...A..A..A.A.","..A...A...A..AA.","..A..A..A..A..b."],quebrado=["A.....A...A.....","A.....A..A....b.","A..A......A..A..","A..A....b...A.A."])
# baixo: 1 = nota do momento, 8 = a mesma uma oitava acima; maiuscula/minuscula nao existem, a forca vem da posicao no tempo
LINHA=dict(gingado=["1..1..8.1..1..81","1..1.18...1.1.8.","1.81..1..18.1.8.","1..8..1.1..8.1.8"],house=["1.8.1.8.1.8.1.88","..1..18...1..18.","1..1.18.1..1.18.","..8.1.8...8.1.81"],
 techno=["..11..11..11..11",".118.118.118.118","1.111.111.111.11","..18..18..18.118"],quebrado=["1.....1...1.....","1..1......1..8..","1.....8.1.1...8.","1..1..1...8..1.8"])
ARP=[[0,1,2,3,2,1,0,1,2,3,2,1,2,3,2,1],[0,2,1,2,3,2,1,2,0,2,1,2,3,2,1,2],[0,1,2,0,1,2,0,1,2,3,2,1,0,1,2,3],[3,2,1,0,3,2,1,0,3,2,1,2,0,1,2,3]]
ALVO_B=(28,40)
def dobra(n,a,b):
    while n<a:n+=12
    while n>b:n-=12
    return n
def solo_de(M):
    "melodia de uma voz por compasso: [(linha, altura, duracao, forca)]. Onde a trilha de melodia e pobre, usa a voz de cima da harmonia"
    nb=M["nb"];tom=M["tom"];R=[]
    def topo(g,pis):
        P={}
        for (l,a),(d,v) in g.items():
            if a%12 in tom and a>=pis and (l not in P or a>P[l][0]):P[l]=(a,d,v)
        return [(l,*P[l]) for l in sorted(P)]
    A=[topo(M["mel"][b],50) for b in range(nb)];H=[topo(M["har"][b],57) for b in range(nb)]
    for b in range(nb):
        n=sum(len(A[c]) for c in range(b//4*4,min(nb,b//4*4+4)))
        R.append(A[b] if n>=8 else sorted(A[b]+[x for x in H[b] if all(abs(x[0]-y[0])>1 for y in A[b])]))
    for r in R:                                          # afina o desenho: menos notas de passagem de um so passo
        k=1
        while k<len(r)-1:
            if r[k+1][0]-r[k][0]==1 and r[k][0]-r[k-1][0]==1 and r[k][0]%2:r.pop(k)
            else:k+=1
    todos=[x[1] for r in R for x in r];md=float(np.median(todos)) if todos else 72;ant=md;S=[]
    for r in R:                                          # erros de oitava da transcricao: dobra para perto da nota anterior
        q=[]
        for l,a,d,v in r:
            ref=.6*md+.4*ant
            while a-ref>8:a-=12
            while ref-a>8:a+=12
            q.append((l,a,d,v));ant=a
        S.append(q)
    return S,md
def baixo_de(M):
    "altura do baixo em cada tempo de cada compasso: a que mais soa, se cabe no acorde ou no tom; senao, a raiz do acorde"
    R=[]
    for b in range(M["nb"]):
        r=[]
        for q in range(4):
            raiz,me=M["ac"][b*2+q//2];c=collections.Counter()
            for (l,a),(d,v) in M["bx"][b].items():
                z=min(l+d,q*4+4)-max(l,q*4)
                if z>0:c[a%12]+=z*v/80*(1.3 if a%12 in(raiz,(raiz+7)%12) else 1 if a%12 in M["tom"] else .3)
            r.append(c.most_common(1)[0][0] if c and c.most_common(1)[0][1]>1 else raiz)
        R.append(r)
    return R
def escolhe(M,S,nbl=6):
    "blocos de 8 compassos na ordem da musica, sem mais de dois iguais; comeca onde baixo e bateria ja tocam"
    nb=M["nb"];f=lambda b:{("b",p) for p in M["_bx"][b]}|{("a",)+x for x in M["ac"][b*2:b*2+2]}|{("m",l//2,a%12) for l,a,d,v in S[b]}
    F=[f(b) for b in range(nb)];J=lambda a,b:len(a&b)/max(1,len(a|b));nov=[1-J(F[b],F[b-1]) if b else 1 for b in range(nb)]
    viva=[len(M["bruto"]["bat"][b])>=4 and len(M["bruto"]["bx"][b])>=2 for b in range(nb)];ini=next((b for b in range(nb) if all(viva[b:b+4])),0)
    fase=max(range(8),key=lambda p:sum(nov[b] for b in range(ini,nb) if (b-ini)%8==p)+(.6 if p==0 else 0));com=ini+fase if fase<nb-ini-8 else ini
    if com-ini>=4:com-=4
    bl=[list(range(a,a+8)) for a in range(com,nb-7,8)];E=[];
    dens=lambda b:sum(len(S[c]) for c in b)
    for b in bl:
        if sum(viva[c] for c in b)<3 and dens(b)<16:continue
        ig=sum(np.mean([J(F[x],F[y]) for x,y in zip(b,e)])>.55 for e in E)
        if ig>=2:continue
        E.append(b)
    if len(E)>nbl:                                       # fica com os mais cheios de melodia, na ordem original
        k=sorted(sorted(range(len(E)),key=lambda i:-(min(dens(E[i]),56)+(20 if i==0 else 0)))[:nbl]);E=[E[i] for i in k]
    n=0
    while len(E)<nbl-1:E.append(E[n]);n+=1
    return E
def vol_baixo(n,alvo=-9.1):                       # no baixo conta a energia, nao o volume percebido
    p,l,alt,_=amostra(n);q=longa(p,l,12000)[:12000];return int(min(128,round(128*10**((alvo-20*np.log10(np.sqrt((q**2).mean())/32768))/20))))
def faz(i,so=None):
    ident,nome,tit,autor,est,tsolo,tac,tbx,tarp=FX[i];f=glob.glob(MI+ident+"*.mid")[0];M=midi.musica(f);S,md=solo_de(M);M["_bx"]=baixo_de(M);BL=escolhe(M,S);bpm=andamento(M["bpm"],est)
    # ---- instrumentos
    ams=[];ins=[];IA={};II={}
    def am(n):
        if n not in IA:
            p,l,alt,tx=amostra(n);ams.append(Amostra(n,np.clip(p,-32000,32000).astype("<i2"),tx if alt is None else 32000*2**((60-alt)/12),l));IA[n]=len(ams)
        return IA[n]
    def I(ch,n,env,sus,q,vol,pan=None):
        if ch not in II:ins.append(Instr(ch,am(n),env,sus,q,int(vol),pan));II[ch]=len(ins)
        return II[ch]
    def perc(n):e,v=PERC[n];return I(n,dict(aberto="prato",caixinha="caixa").get(n,n),e,None,0,v,dict(chimbal=38,aberto=36,shaker=24,conga=20).get(n))
    P=[];ev={}
    def nota(l,c,n,ins_,v,forca=True):
        if 0<=l<16 and (forca or (l,c) not in ev):ev[l,c]=(max(0,min(119,int(n))),ins_,max(1,min(64,int(round(v)))),0,0)
    # ---- roteiro: entrada (8), blocos; um vira pausa com subida
    n=len(BL);meio=min(range(1,n-1),key=lambda k:(abs(k-n*.55)+.02*sum(len(M["bruto"]["bat"][b]) for b in BL[k]))) if n>2 else None
    sec=[("entrada",BL[0])]+[("pausa" if k==meio else "volta" if meio is not None and k==meio+1 else "cheio",b) for k,b in enumerate(BL)]
    eb=ENV[tbx];es=ENV[tsolo];ea=ENV[tarp];oit_s=0
    while md+oit_s>79:oit_s-=12
    while md+oit_s<67:oit_s+=12
    teto=amostra(tsolo)[2]+23.5;tetoa=amostra(tarp)[2]+23.5
    EXT={}                                               # ataques extras de bateria que a musica repete
    visto=collections.Counter((l,a) for g in M["bat"] for (l,a) in g);ORIG=[];VIS=[];arpx=i%4;pad_ant=64;solta_s=None;pendente={}
    for si,(tp,bl) in enumerate(sec):
        for k,b in enumerate(bl):
            ev={};ult=k==7;meta=k>=4;cheio=tp in("cheio","volta");volta=tp=="volta";batida=cheio or tp=="entrada"
            ac=[M["ac"][b*2],M["ac"][b*2+1]];bt=M["bat"][b];bx=M["_bx"][b]
            # ---- bateria
            dur16=4*60/bpm
            if batida:
                bum=[0,4,8,12] if est!="quebrado" else [0,10]
                if est=="quebrado" and k%2:bum=[0,7,10]
                for l in bum:nota(l,0,60,perc("bumbo"),64)
                if cheio:
                    for (l,a),(d,v) in sorted(bt.items()):
                        if a==36 and l%4 in(2,3) and visto[l,36]>.25*M["nb"] and len([1 for (x,c) in ev if c==0])<7 and (l-1,0) not in ev and (l+1,0) not in ev:nota(l,0,60,perc("bumbo"),44,False)
                if not(tp=="entrada" and k<2):
                    for l in(4,12):nota(l,1,60,perc("caixa"),62 if cheio else 54)
                if cheio:
                    for (l,a),(d,v) in sorted(bt.items()):
                        if a==38 and l%4 and visto[l,38]>.18*M["nb"] and not ult:nota(l,1,60,perc("caixinha"),34,False)
                for l in range(16):                      # pratos: aberto no contratempo, fechado no resto
                    if est=="quebrado":
                        if l%2==0:nota(l,2,60,perc("aberto" if l in(6,14) else "chimbal"),50 if l%4==0 else 40)
                    elif l%4==2:nota(l,2,60,perc("aberto"),60)
                    elif cheio and (volta or meta or est=="techno") or l%4==0:nota(l,2,60,perc("chimbal"),(30 if l%4==0 else 44 if l%4==3 else 34))
                    elif cheio and l%4==3:nota(l,2,60,perc("shaker"),44)
                if est in("gingado","house") and cheio and k%2==1:
                    for l in(3,6,11) if est=="house" else (6,7,11):
                        if (l,1) not in ev:nota(l,1,(60,65,60)[l%3],perc("conga"),40)
                if k==0 and si and not(tp=="entrada"):nota(0,2,60,perc("prato"),64)
            # viradas e subida
            if ult and tp!="pausa":
                for l,v in((10,40),(12,62),(13,44),(14,54),(15,64)) if si%2 else ((8,46),(11,50),(12,62),(14,58),(15,64)):nota(l,1,60,perc("caixa"),v)
                if est!="entrada":
                    for l,a in((11,55),(13,50),(14,45)):nota(l,2,a+6,I("tom","tom",None,None,0,112,None),56)
            if tp=="pausa":
                if k<4:
                    nota(0,2,60,perc("prato"),52) if k==0 else None
                    for l in(2,6,10,14):nota(l,2,60,perc("chimbal"),30+3*k,False)
                    if k>=2:
                        for l in(4,12):nota(l,1,60,perc("caixa"),40)
                else:
                    passo=(4,2,2,1)[k-4]
                    for l in range(0,16,passo):nota(l,1,60,perc("caixa"),22+((k-4)*16+l)*.62)
                    for l in range(0,16,4):nota(l,0,60,perc("bumbo"),40+(k-4)*6) if k<7 else None
                    for l in range(0,16,2 if k<6 else 1):nota(l,2,60,perc("chimbal"),26+(k-4)*7)
                    if ult:
                        for l in range(12,16):ev.pop((l,0),None)
            # ---- baixo
            if (cheio or (tp=="entrada" and k>=2) or (tp=="pausa" and 4<=k<7)):
                D_=LINHA[est][(k%2)+(2 if (si%2 and meta) or volta else 0)];ib=I("baixo",tbx,*eb[:0],*ENV[tbx][:2],ENV[tbx][2],vol_baixo(tbx));x=[l for l in range(16) if D_[l]!="."]
                for j,l in enumerate(x):
                    a=dobra(bx[l//4]+24,*ALVO_B)+(12 if D_[l]=="8" else 0);nota(l,3,a,ib,(50 if l%4==0 else 64 if l%4==2 else 56)*(.8 if tp!="cheio" and not volta else 1))
                    e=(x[j+1] if j+1<len(x) else 16);z=min(e,l+(2 if est!="quebrado" else 5))
                    if z<e and z<16:ev.setdefault((z,3),(SOLTA,None,None,0,0))
                if x[0]>0:ev.setdefault((0,3),(SOLTA,None,None,0,0))
            elif k==0 or (tp=="pausa" and k==7):ev[0,3]=(SOLTA,None,None,0,0)
            # ---- solo
            if tp!="entrada" or meta:
                q=S[b];isl=I("solo",tsolo,es[0],es[1],es[2],vol(tsolo,73,-8.5 if tsolo=="flauta" else -12));alto=0
                for j,(l,a,d,v) in enumerate(q):
                    a+=oit_s+alto
                    while a>teto:a-=12
                    nota(l,4,a,isl,(40+24*(min(v,115)-45)/70)*(.9 if tp in("pausa","entrada") else 1));e=q[j+1][0] if j+1<len(q) else 16;z=l+max(1,int(round(d)))
                    if z<e:ev.setdefault((z,4),(SOLTA,None,None,0,0))
                    if j==len(q)-1:pendente[4]=True
                if not q or q[0][0]>2:
                    if (0,4) not in ev and pendente.pop(4,None) and not q:ev[0,4]=(SOLTA,None,None,0,0)
            elif k==0:ev[0,4]=(SOLTA,None,None,0,0)
            # ---- acordes cortados
            def ach(h):return ac[h]
            if cheio or (tp=="entrada" and meta) or (tp=="pausa" and k>=6 and False):
                r=RIFF[est][(k%2)+(2 if meta and (si+1)%2 else 0)]
                for l,c in enumerate(r):
                    if c=="." or (ult and l>11 and False):continue
                    ra,me=ach(l//8)
                    if c=="b":ra,me=((ra+3)%12,0) if me else ((ra+9)%12,1)
                    nm=tac+("-" if me else "+");n0=dobra(ra+60,60,71);nota(l,5,n0,I("ac"+nm[-1],nm,[(64,0),(44,7),(26,24),(10,60),(0,100)],None,600,vol(nm,66,-17.2,(0,.35)),24),58 if l%4 else 50)
                if r[0]==".":ev.setdefault((0,5),(SOLTA,None,None,0,0))
            elif k==0:ev[0,5]=(SOLTA,None,None,0,0)
            # ---- cordas: respiram com o bumbo (entram baixas e crescem em cada tempo); na pausa ficam soltas
            if tp!="entrada" or meta:
                bomba=batida and est!="quebrado";ic=I("cordas bomba","cordas",[(6,0),(20,6),(64,16),(60,40)],None,300,66,42) if bomba else I("cordas","cordas",[(30,0),(64,12),(60,90)],None,90,62,42)
                for h in(0,1):
                    ra,me=ac[h];nt=[ra,(ra+(3 if me else 4))%12,(ra+7)%12];z=min((p+12*o for p in nt[1:] for o in range(4,7)),key=lambda a:abs(a-pad_ant)+(.8*abs(a-64)));igual=z==pad_ant and ac[h]==(ac[0] if h else None);pad_ant=z
                    if bomba:
                        for l in(h*8,h*8+4):nota(l,6,z,ic,52)
                    elif not igual:nota(h*8,6,z,ic,54)
            elif k==0:ev[0,6]=(SOLTA,None,None,0,0)
            # ---- arpejo em semicolcheias: cheio na pausa e na volta, metade no resto
            if 1:
                A_=ARP[(arpx+si)%4];denso=tp in("pausa","volta") or meta or est=="techno";ia=[I("arpejo"+"ED"[z],tarp,[(64,0),(40,4),(14,14),(0,34)],None,600,vol(tarp,67,-14.6),(10,54)[z]) for z in(0,1)];pouco=len(S[b])<3
                for l in range(16):
                    if not denso and l%4 not in(2,3):continue
                    if est=="quebrado" and l%2 and not pouco:continue
                    ra,me=ac[l//8];nt=sorted(dobra(p,60,71) for p in(ra,ra+(3 if me else 4),ra+7));nt.append(nt[0]+12);a=nt[A_[l]]+(12 if tp in("pausa","volta") and k%2 else 0)
                    while a>tetoa:a-=12
                    v=(34 if l%4==0 else 46 if l%4==2 else 40)*(1.12 if pouco or tp=="pausa" else .9)
                    if tp=="pausa" and meta:v*=.7+.1*(k-3)
                    nota(l,7,a,ia[(l//2)%2],v)
            elif k==0:ev[0,7]=(SOLTA,None,None,0,0)
            if si==len(sec)-1 and ult:                     # laco: volta ao primeiro bloco cheio
                c=next(c for c in range(8) if (15,c) not in ev);ev[15,c]=(None,None,None,2,8)
            if so is not None:ev={z:v for z,v in ev.items() if z[1] in so or v[3]==2}
            P.append((16,ev));ORIG.append(float(M["ini"][b])/4*60/M["bpm"]);VIS.append("".join("%02x"%sum(1<<c for c in range(8) if (l,c) in ev and ev[l,c][0] is not None and ev[l,c][0]<200) for l in range(16)))
    V={};od=[];Q=[]
    for l,e in P:
        k=tuple(sorted(e.items()))
        if k not in V:V[k]=len(Q);Q.append((l,e))
        od.append(V[k])
    tempo=int(round(bpm*1.024));arq=RZ+"/musicas/m%02d.it"%(i+1)
    ech="[[SNESMOD]]\nedl 3\nefb 52\nevol 24 24\nefir 84 28 10 4 0 0 0 0\neon 5 6 7 8\n"
    grava(arq if so is None else so and RZ+"/../../sor4_som/solo.it",tit,ams,ins,Q,od,6,tempo,[32]*8,ech)
    br=sum((len(a.pcm)+15)//16*9 for a in ams)
    return dict(id=i+1,ident=ident,nome=nome,tit=tit,autor=autor,est=est,tempo=tempo,bpm=bpm,bpm0=M["bpm"],ordem=od,mascaras=[VIS[od.index(k)] for k in range(len(Q))],orig=ORIG,sec=[t for t,_ in sec],amostras=br,padroes=len(Q),notas=sum(v[0] is not None and v[0]<200 for _,e in Q for v in e.values()),blocos=[b[0] for b in BL],solo=[sum(len(S[c]) for c in b) for b in BL])
if __name__=="__main__":
    q=[int(x)-1 for x in sys.argv[1:]] or range(len(FX));J=RZ+"/dados/visual.json";A={v["id"]:v for v in json.load(open(J))} if os.path.exists(J) else {}
    for i in q:
        r=faz(i);A[i+1]=r;print("%02d %-15s %-8s %3.0f -> %3.0f bpm  amostras %5d  padroes %2d  notas %5d  blocos %s solo %s %s"%(i+1,r["tit"],r["est"],r["bpm0"],r["bpm"],r["amostras"],r["padroes"],r["notas"],r["blocos"],r["solo"]," ".join(x[0] for x in r["sec"])))
    json.dump([A[k] for k in sorted(A)],open(J,"w"))
