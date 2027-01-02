"""Transcreve as 48 musicas de Streets of Rage 4 nota por nota, na ordem e no andamento do original, e grava ../dados/transcricao/NN.json.
Do .mid vem andamento e compassos; a bateria sai da gravacao (bateria.py). As alturas saem das mesmas probabilidades de nota que geraram os .mid (basic-pitch sobre as partes
separadas da gravacao), mas com a media dos compassos que se repetem: o erro de uma vez se perde, a nota de verdade fica. A forca de cada nota
e medida na gravacao.    Uso: python3 transcreve.py PASTA_DAS_PARTES PASTA_DAS_PROBABILIDADES [numero ...]   (numpy, scipy, librosa, basic-pitch)"""
import sys,os,glob,json,warnings;warnings.filterwarnings("ignore")
AQ=os.path.dirname(os.path.abspath(__file__));sys.path.insert(0,AQ)
import numpy as np,soundfile as sf,librosa
from scipy.cluster.hierarchy import linkage,fcluster
import midi,bateria
RZ=AQ+"/..";MI=RZ+"/../sor4/extraido/musicas/trilha_sonora_midi/"
SUB=4;NB=16*SUB                                         # 4 divisoes por semicolcheia
def dB(x):return 20*np.log10(np.maximum(x,1e-7))
def grade(A,t,ini,q,nb,modo,d=0.):
    "amostra (tempo x alturas) nos 64 pontos de cada compasso"
    R=np.zeros((nb*NB,A.shape[1]),np.float32);h=q/SUB
    for b in range(nb):
        x=ini[b]+d+np.arange(NB)*h;i=np.searchsorted(t,x-h*.5);j=np.maximum(np.searchsorted(t,x+h*.5),i+1)
        for k in range(NB):
            if i[k]<len(t):z=A[i[k]:j[k]];R[b*NB+k]=z.max(0) if modo=="max" else z.mean(0)
    return R
def atraso(on,t,ini,q,nb):
    "acerta a fase entre os ataques detectados e a grade"
    e=np.maximum(0,on.astype(float)-.2).sum(1);x=(ini[:nb,None]+np.arange(16)[None]*q).ravel();D=np.arange(-.05,.0501,.005);return float(D[int(np.argmax([np.interp(x+d,t,e,0,0).sum() for d in D]))])
def grupos(F,lim):
    n=len(F);X=F.reshape(n,-1);m=np.linalg.norm(X,axis=1);vivo=m>.05*np.percentile(m,90)+1e-6;G=np.zeros(n,int);v=np.where(vivo)[0]
    if len(v)<3:return np.arange(n)
    X=X[v]/m[v,None];Z=linkage(X,"average",metric="cosine");G[v]=fcluster(Z,lim,"distance");return G   # 0 = compassos mudos
def media(A,G,nb):
    B=A.reshape(nb,NB,-1);R=B.copy()
    for g in set(G):
        k=np.where(G==g)[0]
        if g:R[k]=B[k].mean(0)
    return R.reshape(nb*NB,-1)
def poli(n,o,lon,lfr,minimo):
    from basic_pitch.note_creation import output_to_notes_polyphonic as f
    return [(a,b,p,v) for a,b,p,v in f(n.astype(float).copy(),o.astype(float).copy(),onset_thresh=lon,frame_thresh=lfr,min_note_len=minimo,infer_onsets=True,max_freq=None,min_freq=None,melodia_trick=True,energy_tol=5)]
def baixo(n,o):
    "uma voz: caminho mais provavel (Viterbi) por semicolcheia, cortado nos ataques"
    a,b=24-21,64-21;N=n[:,a:b].reshape(-1,SUB,b-a).mean(1);O=o[:,a:b].reshape(-1,SUB,b-a).max(1);T,K=N.shape;E=np.zeros((T,K+1));S=N+.5*O
    E[:,:K]=S-.35*S.max(1,keepdims=True);E[:,:K]-=.12*np.pad(S,((0,0),(12,0)))[:,:K]   # se a oitava de baixo tambem soa, e' ela a nota
    E[:,K]=.24;P=np.full((K+1,K+1),.16);np.fill_diagonal(P,0);V=E[0].copy();B=[]
    for t in range(1,T):q=V[:,None]-P;k=q.argmax(0);B.append(k);V=q.max(0)+E[t]
    k=int(V.argmax());C=[k]
    for z in reversed(B):k=int(z[k]);C.append(k)
    C=C[::-1];R=[]
    for t,k in enumerate(C):
        if k==K:continue
        novo=t==0 or C[t-1]!=k or (O[t,k]>.33 and O[t,k]>=O[t-1,k] and (t+1>=T or O[t,k]>=O[t+1,k]*.9))
        if novo:R.append([t*SUB,(t+1)*SUB,k+24,float(N[t,k])])
        else:R[-1][1]=(t+1)*SUB
    return R
def regua():
    "resposta da CQT a um seno de amplitude 1, por altura: divide-se por ela para ter amplitude de verdade"
    P=list(range(24,124,9));t=np.arange(44100)/22050;R=[np.abs(librosa.cqt(np.sin(2*np.pi*librosa.midi_to_hz(p)*t).astype(np.float32),sr=22050,hop_length=256,fmin=librosa.midi_to_hz(24),n_bins=100,bins_per_octave=12))[p-24,60:110].mean() for p in P];return np.interp(np.arange(24,124),P,R)
def reparte(L,QD,C,tc,ini,q):
    """quanto de cada nota soa de fato: espectro = soma de (forca da nota x harmonicos do timbre). Alterna entre achar as forcas e achar os harmonicos;
    nota que so existia como harmonico de outra fica com forca zero e sai"""
    from scipy.optimize import nnls
    HA=np.array([0,12,19,24,28,31,34,36]);o=np.argsort([x[0] for x in L],kind="stable");L=[L[j] for j in o];QD=[QD[j] for j in o];A=np.array([x[0] for x in L]);Z=np.array([x[1] for x in L]);K=np.array([x[2]-24 for x in L]);inst=sorted(set(A.tolist()))
    quadros=[]
    for t in inst:
        n=np.where((A<=t)&(Z>t))[0];s0=ini[min(t//NB,len(ini)-1)]+(t%NB)*q/SUB;i=np.searchsorted(tc,s0);c=C[i:i+9]
        if len(c) and len(n):quadros.append((t,n,c.max(0)))
    h=1/np.arange(1,9.);am=np.random.default_rng(2).permutation(len(quadros))[:500]
    def M(n,h):
        R=np.zeros((136,len(n)));[np.add.at(R,(K[n]+HA[j],np.arange(len(n))),h[j]) for j in range(8)];return R[:100]
    for _ in range(6):
        N1=np.zeros((8,8));N2=np.zeros(8)
        for z in am:
            t,n,c=quadros[z];a,_r=nnls(M(n,h),c);B=np.zeros((136,8));[np.add.at(B,(K[n]+HA[j],np.full(len(n),j)),a) for j in range(8)];B=B[:100];w=1/(c.max()+1e-6)**2;N1+=w*B.T@B;N2+=w*B.T@c
        h,_r=nnls(N1+1e-6*np.trace(N1)*np.eye(8),N2);h=np.maximum(h/np.linalg.norm(h),.01)
        if h[0]<.12:h[0]=.12
    fo=np.zeros(len(L))
    for t,n,c in quadros:
        a,_r=nnls(M(n,h),c);e=A[n]>=t-1;fo[n[e]]=np.maximum(fo[n[e]],a[e])
    m4=np.sqrt((h[:4]**2).sum());topo=np.percentile(fo[fo>0],95) if (fo>0).any() else 1;R=[j for j in range(len(L)) if fo[j]>.06*topo]
    for j in R:L[j][3]=round(float(dB(fo[j]*m4)),1)
    return [L[j] for j in R],[h]*len(R),[QD[j] for j in R],h
def dois_timbres(L,C,tc,ini,q):
    "harmonicos medios da melodia e dos acordes, achados juntos (L ja com a marca de melodia)"
    from scipy.optimize import nnls
    HA=np.array([0,12,19,24,28,31,34,36]);A=np.array([x[0] for x in L]);Z=np.array([x[1] for x in L]);K=np.array([x[2]-24 for x in L]);S=np.array([x[5] for x in L]);Q=[];inst=np.unique(A)
    for t in np.random.default_rng(3).permutation(inst)[:700]:
        n=np.where((A<=t)&(Z>t))[0];i=np.searchsorted(tc,ini[min(t//NB,len(ini)-1)]+(t%NB)*q/SUB);c=C[i:i+9]
        if len(c) and len(n):Q.append((n,c.max(0)))
    h=np.tile(1/np.arange(1,9.),(2,1))
    for _ in range(8):
        N1=np.zeros((16,16));N2=np.zeros(16)
        for n,c in Q:
            R=np.zeros((136,len(n)));[np.add.at(R,(K[n]+HA[j],np.arange(len(n))),h[S[n],j]) for j in range(8)];a,_r=nnls(R[:100],c);B=np.zeros((136,16));[np.add.at(B,(K[n]+HA[j],S[n]*8+j),a) for j in range(8)];B=B[:100];w=1/(c.max()+1e-6)**2;N1+=w*B.T@B;N2+=w*B.T@c
        g,_r=nnls(N1+1e-5*np.trace(N1)*np.eye(16),N2);h=g.reshape(2,8);h=np.maximum(h/(np.linalg.norm(h,axis=1,keepdims=True)+1e-9),.01);h[:,0]=np.maximum(h[:,0],.12)
    return h
def faz(i,ident,PT,PR):
    f=glob.glob(MI+ident+"*.mid")[0];bpm,T=midi.le(f);I=midi.compassos(T);q=15/bpm;X={}
    # semicolcheias impares adiantadas = o compasso foi achado uma semicolcheia fora: anda a grade e elas passam a ser as pares
    u=np.array([x[0] for x in T["bat"]]);z=u-I[np.maximum(0,np.searchsorted(I,u+.5,side="right")-1)];z=z[z<15.5];im=np.round(z)%2==1;dv=float(np.median((z-np.round(z))[im])) if im.sum()>.1*len(z) else 0
    if dv<-.1:I=I+1+dv
    for p in("drums","bass","other","vocals"):
        x,sr=sf.read(PT+"/%s_%s.flac"%(ident,p),dtype="float32");x=x.mean(1) if x.ndim>1 else x;X[p]=(librosa.resample(x,orig_sr=sr,target_sr=22050) if sr!=22050 else x)
    m=min(map(len,X.values()));X={k:v[:m] for k,v in X.items()};mix=sum(X.values());dur=m/22050
    while I[0]*q>4*q:I=np.concatenate([[I[0]-16],I])    # compassos antes da primeira batida
    while (I[-1]+16)*q<dur-8*q:I=np.append(I,I[-1]+16)
    ini=I*q;nb=len(ini);rms=lambda x:np.sqrt(np.mean(x*x)+1e-12);nivel={k:float(dB(rms(v))) for k,v in X.items()};nivel["mix"]=float(dB(rms(mix)))
    seg=lambda x,b:x[max(0,int(ini[b]*22050)):max(1,int((ini[b]+16*q)*22050))]
    forca=np.array([dB(rms(seg(mix,b))) if ini[b]<dur-.2 and len(seg(mix,b)) else -90 for b in range(nb)])
    # ---- bateria: direto da gravacao (bateria.py). Se os ataques caem fora da grade, a grade anda e mede de novo
    x,sr=sf.read(PT+"/%s_drums.flac"%ident,dtype="float32");x=x.mean(1) if x.ndim>1 else x;x=librosa.resample(x,orig_sr=sr,target_sr=32000)
    for _ in range(2):
        B,mo,sw,Gb=bateria.batidas(x,ini,q,nb,grupos)
        if abs(sw["fase"])<.12:break
        ini=ini+sw["fase"]*q
    # ---- probabilidades -> grade -> media dos compassos iguais
    R={};GR={};AT={}
    for p in("bass","other","vocals"):
        if nivel[p]<nivel["mix"]-(30 if p=="bass" else 19):continue
        z=np.load(PR+"/%s_%s.npz"%(ident,p));t=z["t"];n=z["n"].astype(np.float32)/255;o=z["o"].astype(np.float32)/255;d=atraso(o,t,ini,q,nb);AT[p]=d
        n=grade(n,t,ini,q,nb,"med",d);o=grade(o,t,ini,q,nb,"max",d)
        F=np.concatenate([np.maximum(0,n-.15).reshape(nb,16,SUB,88).mean(2),.7*np.maximum(0,o-.15).reshape(nb,16,SUB,88).max(2)],2);G=grupos(F,.27 if p!="bass" else .18);GR[p]=G;R[p]=(media(n,G,nb),media(o,G,nb))
    # ---- notas
    N=dict(bx=[],ot=[],vz=[])
    if "bass" in R:N["bx"]=baixo(*R["bass"])
    N["ot"]=poli(*R["other"],.42,.27,3)
    if "vocals" in R:N["vz"]=poli(*R["vocals"],.45,.3,4)
    # ---- forca: espectro de altura constante na gravacao, no lugar da nota
    HOP=256;RG=regua();C={p:np.abs(librosa.cqt(X[p],sr=22050,hop_length=HOP,fmin=librosa.midi_to_hz(24),n_bins=100,bins_per_octave=12)).T/RG for p in R};tc=np.arange(len(next(iter(C.values()))))*HOP/22050
    HA=(0,12,19,24,28,31,34,36)
    def mede(p,a,b,k):
        t0=ini[a//NB]+(a%NB)*q/SUB;t1=max(t0+.05,t0+(b-a)*q/SUB);i=np.searchsorted(tc,t0-.01);j=max(i+2,np.searchsorted(tc,min(t1,t0+.25)));c=C[p][i:j]
        if len(c)==0:return 0,None,None
        pf=np.array([c[:,k-24+h].max() if k-24+h<100 else 0 for h in HA]);am=float(np.sqrt((pf[:4]**2).sum()));que=None
        if t1-t0>.45:
            j2=np.searchsorted(tc,t1-.06);fim=C[p][max(i,j2-4):j2+1,k-24];que=float((dB(fim.mean()) -dB(c[:,k-24].max()))/(t1-t0-.1)) if len(fim) else None
        return am,pf,que
    S={};PF={};QD={}
    for v,p in(("bx","bass"),("ot","other"),("vz","vocals")):
        L=[];P=[];Q=[]
        for a,b,k,pr in N[v]:
            k=int(k)                                          # output_to_notes_polyphonic ja devolve altura MIDI
            if k<24 or k>108:continue
            am,pf,qd=mede(p,a,b,k)
            if am>0:L.append([int(a),int(b),k,round(float(dB(am)),1),round(float(pr),2)]);P.append(pf);Q.append(qd)
        if L:
            top=np.percentile([x[3] for x in L],95);ok=[x[3]>top-(30 if v=="bx" else 26) for x in L];P=[x for x,y in zip(P,ok) if y];Q=[x for x,y in zip(Q,ok) if y];L=[x for x,y in zip(L,ok) if y]
        S[v]=L;PF[v]=P;QD[v]=Q
    if S["ot"]:S["ot"],PF["ot"],QD["ot"],hm=reparte(S["ot"],QD["ot"],C["other"],tc,ini,q)
    # ---- tira o que e' harmonico de outra nota e separa o solo (a voz que mais se destaca por cima) do acompanhamento
    def limpa(L,P,Q):
        m=[True]*len(L)
        for j,(a,b,k,f,_) in enumerate(L):
            for z in range(max(0,j-12),min(len(L),j+13)):
                a2,b2,k2,f2,_=L[z]
                if z!=j and abs(a2-a)<=1 and k-k2 in(12,19,24,28,31) and f<f2-(7 if k-k2==12 else 5) and b2>=b-2:m[j]=False;break
        return [[x for x,y in zip(z,m) if y] for z in(L,P,Q)]
    if S["ot"]:S["ot"],PF["ot"],QD["ot"]=limpa(*[list(z) for z in zip(*sorted(zip(S["ot"],PF["ot"],QD["ot"]),key=lambda z:z[0][:3]))])
    L=S["ot"];sal=[x[3]+.45*min(x[2],84)+.0 for x in L];so_=[]
    for j,x in enumerate(L):
        riv=[sal[z] for z in range(max(0,j-40),min(len(L),j+40)) if z!=j and L[z][0]<=x[0]+1 and L[z][1]>x[0]+1];so_.append(x[2]>=57 and all(sal[j]>=r for r in riv))
    for x,y in zip(L,so_):x.append(int(y))
    h2=dois_timbres(L,C["other"],tc,ini,q) if len(L)>20 else np.ones((2,8));PF["solo"]=[h2[1]];PF["ac"]=[h2[0]];QD["solo"]=[p for p,y in zip(QD["ot"],so_) if y];QD["ac"]=[p for p,y in zip(QD["ot"],so_) if not y]
    return dict(id=i,ident=ident,bpm=bpm,nb=nb,ini=[round(float(x),4) for x in ini],forca=[round(float(x),1) for x in forca],nivel=nivel,atraso=AT,grupos={k:int(len(set(v))) for k,v in GR.items()},G={k:v.tolist() for k,v in GR.items()},Gbat=Gb.tolist(),suingue=sw,moldes={k:[[float('%.3g'%y) for y in x] for x in v] for k,v in mo.items()},
      bx=S["bx"],ot=S["ot"],vz=S["vz"],bat=B,perfil={v:[round(float(x),3) for x in np.median([p/(np.linalg.norm(p)+1e-9) for p in PF[v]],0)] if PF[v] else None for v in PF},queda={v:round(float(np.median([x for x in QD[v] if x is not None])),1) if any(x is not None for x in QD[v]) else None for v in QD})
def um(a):
    i,ident,PT,PR=a;r=faz(i,ident,PT,PR);json.dump(r,open(RZ+"/dados/transcricao/%02d.json"%i,"w"),separators=(",",":"));return "%02d %s %.2f bpm nb %d grupos %s/%d notas bx %d ot %d vz %d bat %d atraso %s desvio %s queda %s nivel %s"%(i,ident,r["bpm"],r["nb"],r["grupos"],len(set(r["Gbat"])),len(r["bx"]),len(r["ot"]),len(r["vz"]),len(r["bat"]),r["atraso"],r["suingue"],r["queda"],{k:round(v) for k,v in r["nivel"].items()})
if __name__=="__main__":
    from multiprocessing import get_context
    PT,PR=sys.argv[1:3];so=[int(x) for x in sys.argv[3:]];os.makedirs(RZ+"/dados/transcricao",exist_ok=True);I=["1-%02d"%k for k in range(1,36)]+["2-%02d"%k for k in range(1,14)]
    with get_context("spawn").Pool(6) as p:
        for r in p.imap(um,[(k+1,x,PT,PR) for k,x in enumerate(I) if not so or k+1 in so]):print(r,flush=True)
