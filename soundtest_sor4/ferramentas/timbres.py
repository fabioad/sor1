"""Amostras das duas ROMs de ../music, com altura medida, e a escolha da que mais se parece com cada som do original."""
import os,json,wave
import numpy as np
import bateria
RZ=os.path.dirname(os.path.abspath(__file__))+"/.."
TK={a["n"]:a for a in json.load(open(RZ+"/amostras/takahashi/amostras.json"))};TU={a["n"]:a for a in json.load(open(RZ+"/amostras/turtles/amostras.json"))}
def onda(arq):w=wave.open(arq);return np.frombuffer(w.readframes(10**6),"<i2").astype(float)
def norma(p,a=31000):return p*(a/np.abs(p).max())
def tk(n):a=TK[n];return norma(onda(RZ+"/amostras/takahashi/%02d.wav"%n)),(a["laco_bytes"]//9*16 if a["tem_laco"] and a.get("laco_bytes") is not None else None)
def tu(n):return norma(onda(RZ+"/amostras/turtles/%s.wav"%n)),TU[n]["laco"]
def longa(p,lc,n):return p if lc is None else np.concatenate([p]+[p[lc:]]*(1+n//(len(p)-lc)))
# ---------------------------------------------------------------- notas: nome -> (ROM, amostra, altura MIDI a 32 kHz)
MEL=dict(subgrave=("tk",36,42.51),grave=("tk",44,48.33),baixo=("tu","baixo",44.24),picado=("tu","picado",48.03),piano=("tk",34,72.04),piano2=("tk",1,72.04),guitarra=("tk",16,72.04),metal=("tk",30,61.52),orgao=("tk",32,61.52),
 orgao2=("tk",37,67.35),seno=("tk",38,61.52),macia=("tk",45,61.52),clara=("tk",47,73.52),cordas=("tu","cordas",59.95),solo=("tu","solo",61.52),dedilhado=("tu","dedilhado",67.35),metal2=("tu","metal",72.31),vidro=("tu","onda6",73.52),flauta=("tu","flauta",76.19))
# ondas simples do Takahashi (serra 28 e quadrada 48) com mais ou menos brilho: nome -> (amostra, harmonicos que passam)
ONDA={"serra%d"%c:(28,c) for c in(2,4,7,12)}|{"quad%d"%c:(48,c) for c in(3,7)}
_c={}
def nota(nome,mais=0):
    "pcm, laco, altura; 'mais' = nota MIDI mais aguda que vai tocar (o SNES sobe no maximo duas oitavas)"
    if nome in ONDA:
        n,c=ONDA[nome];p,l=tk(n);q=p[l:];F=np.fft.rfft(q);h1=max(1,int(np.argmax(np.abs(F[1:len(F)//2]))+1)) if n==48 else 1;N=480 if n==28 else 128
        for N in(256,128,64,32):
            if 69+12*np.log2(32000/N/440)+23.3>=mais:break
        H=np.array([F[h*h1] if h*h1<len(F) else 0 for h in range(1,N//2)]);H=H/np.sqrt(1+(np.arange(1,N//2)/c)**6);t=np.arange(N)/N;y=sum((z*np.exp(2j*np.pi*(k+1)*t)).real for k,z in enumerate(H) if abs(z)>0);return norma(y),0,69+12*np.log2(32000/N/440)
    o,k,alt=MEL[nome];p,l=(tu if o=="tu" else tk)(k)
    while mais>alt+23.3:                                  # versao uma oitava acima: metade das amostras
        L=len(p)-l;from scipy.signal import resample_poly
        q=resample_poly(np.concatenate([p]+[p[l:]]*max(9,600//L)),1,2);l2=(l//2+15)//16*16;k=1
        while L*k%32:k+=1
        p,l,alt=q[:l2+L*k//2],l2,alt+12
    return norma(p),l,alt
def harm(nome):
    "amplitude dos 8 primeiros harmonicos no primeiro quarto de segundo"
    if nome not in _c:
        p,l,alt=nota(nome);x=longa(p,l,9000)[:8000]/32768;f=440*2**((alt-69)/12);w=np.hanning(len(x));t=np.arange(len(x))/32000
        _c[nome]=np.array([max(2*abs((x*w*np.exp(-2j*np.pi*f*h*(1+d)*t)).sum())/w.sum() for d in(-.004,-.002,0,.002,.004)) if f*h<16000 else 0 for h in range(1,9)])
    return _c[nome]
def parecido(perfil,nomes=None):
    "timbres em ordem de semelhanca com o perfil medido na gravacao"
    a=np.sqrt(np.array(perfil)/np.linalg.norm(perfil));R=[]
    for n in nomes or [*MEL,*ONDA]:b=np.sqrt(harm(n));b=b*(a@b)/(b@b);R.append((float(np.linalg.norm(a-b)/np.linalg.norm(a))*(1.35 if n in ONDA else 1),n))   # empate: instrumento de verdade antes de onda simples
    return sorted(R)
# ---------------------------------------------------------------- bateria: candidatas a cada som, em varias velocidades
TAXA=dict(bumbo=12531,caixa=31594,chimbal=29812,prato=37562,tom=32000,efeito35=32000,efeito30=32000,efeito31=32000)
CAND=dict(bumbo=[("tu","bumbo"),("tk",25),("tk",43),("tk",39),("tk",21),("tu","tom"),("tk",22),("tk",3)],caixa=[("tu","caixa"),("tk",35),("tk",40),("tk",13),("tk",14),("tk",19),("tk",20),("tk",8),("tk",3)],
 fechado=[("tu","chimbal"),("tk",19),("tk",31),("tk",23),("tk",29),("tk",13)],aberto=[("tu","prato"),("tk",23),("tk",29),("tk",13),("tk",31)],tom=[("tu","tom"),("tk",43),("tk",4),("tk",21),("tk",24),("tk",3),("tk",8)],livre=[("tu","tom"),("tk",24),("tk",40),("tk",4),("tk",8),("tk",18),("tk",35),("tk",20),("tk",3)])
TETO=dict(bumbo=4200,caixa=5000,fechado=2000,aberto=6000,tom=3600,livre=3200)
_b={}
def golpe(papel,o,n,tx):
    p=(tu if o=="tu" else tk)(n)[0];i=np.argmax(np.abs(p)>2500);p=p[max(0,i-8):][:TETO[papel]].copy();f=min(500,len(p)//3);p[-f:]*=np.linspace(1,0,f);return np.concatenate([p,np.zeros(-len(p)%16+16)])
def batida(papel,molde):
    "amostra, taxa e volume cujo desenho espectro x tempo mais se aproxima do molde tirado da gravacao"
    M=np.array(molde);m=np.sqrt(M);m/=np.linalg.norm(m);R=[]
    for o,n in CAND[papel]:
        b0=TAXA.get(n,32000) if o=="tu" else {25:17000,35:28000,40:46000}.get(n,32000)
        for s in range(-10,11,2):
            tx=b0*2**(s/12)
            if tx>64000:continue
            k=(papel,o,n,s)
            if k not in _b:
                p=golpe(papel,o,n,tx);N=int(len(p)*32000/tx);x=np.interp(np.arange(N)*tx/32000,np.arange(len(p)),p)/32768;V=bateria.mel(np.concatenate([np.zeros(640),x,np.zeros(9600)]))[:,2:2+bateria.TT];_b[k]=(V,p)
            V,p=_b[k];v=np.sqrt(V);c=(m*v).sum()**2/((v**2).sum());R.append((1-c,o,n,tx,float((M*V).sum()/(V*V).sum())))
    d,o,n,tx,g=min(R);return golpe(papel,o,n,tx),tx,g,d,"%s %s"%(o,n)
