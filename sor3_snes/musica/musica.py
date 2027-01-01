"""Musicas de Bare Knuckle III para o SNES. Timbres: os novos de timbres.py (dados/novos.pkl) ou, com TIMBRE=fm e nas que ele nao cobre, os do proprio jogo.
A transcricao (notas, volumes, deslizes, envoltorias) vem do driver do jogo, quadro a quadro (extrai_quadros.py); os instrumentos sao amostrados do YM2612 (ym.py, amostrador.py),
e a bateria, dos canais isolados do original. 1 tique do SNESMOD = 1 quadro do Mega Drive.
Uso: python3 musica.py -m CANAIS    mede as envoltorias (canais gravados por extrai_quadros.py)
     python3 musica.py -a CANAIS    calcula as opcoes de amostra de cada instrumento (dados/opcoes.pkl; demora)
     python3 musica.py [ids]        grava it/mXX.it"""
import sys,os,pickle,json,wave,math,collections
AQ=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,AQ); import site; sys.path.append(site.getusersitepackages())
import numpy as np
from itmod import *
import amostrador as AT
RZ=AQ
D=pickle.load(open(RZ+'/dados/sor3_quadros.pkl','rb')); MED=pickle.load(open(RZ+'/dados/medidas.pkl','rb')) if os.path.exists(RZ+'/dados/medidas.pkl') else {}
AMO=AQ+'/quadrada'; AM={a['n']:a for a in json.load(open(AMO+'/amostras.json'))}
NOME={0:'BGM 25',1:'BGM 02 ROUND 1',2:'BGM 07 ROUND 3 B',3:'BGM 05 ROUND 2 C',4:'BGM 06 ROUND 3',5:'BGM 0D ROUND 5',6:'BGM 14 ROUND 8',7:'BGM 16 ROUND 2',8:'BGM 13 ROUND 1 C',9:'BGM 00 ROUND 1 B',0xa:'BGM 18 ROUND 7',0xb:'BGM 0A ROUND 7 B',
      0xc:'BGM 09 ROUND 4',0xd:'BGM 0C ROUND 4 B',0xe:'BGM 04 ROUND 2 B',0xf:'BGM 1A ASH',0x10:'BGM 08 ROUND 3 C',0x11:'BGM 0B ROUND 4 C',0x12:'BGM 10 ROBOT X',0x13:'BGM 0E ROUND 6 B',0x14:'BGM 01 SELECT',0x15:'BGM 19 ROUND START',0x16:'BGM 1C GAME OVER',
      0x17:'BGM 12 ROUND 5 / LETTER',0x18:'BGM 03 ENDING',0x19:'BGM 0F THRONE',0x1a:'BGM 15 STORY',0x1b:'1B',0x1c:'BGM 1D',0x1d:'BGM 1E OPENING',0x1e:'BGM 1F',0x1f:'BGM 20',0x20:'BGM 21',0x21:'BGM 22 TERMINAL',0x22:'BGM 23',0x23:'BGM 24'}
TIM={'quadrada':(48,61.52)}     # PSG; os FM entram por musica
PERC={}
# ---- timbres: a sequencia mexe nos moduladores do YM2612 (registradores 40-4F), o "filtro" acid. Cada posicao e um timbre;
# os que soam quase iguais sao juntados, ate MAXT por musica
PORT={0:[3],1:[3],2:[3],3:[3],4:[2,3],5:[1,2,3],6:[1,2,3],7:[0,1,2,3]}
MAXT=int(os.environ.get('MAXT',22)); JUNTA=1.1
def chave(tb):
    p=bytearray(tb)
    for o in PORT[p[24]&7]: p[4+o]=0          # volume das portadoras: vem da nota
    return p.hex()
def funde(i):
    S=D[i]; W=collections.Counter(); A=collections.defaultdict(list)
    for ch,N in S['R']:
        for q in N:
            if ch[:2]=='FM':
                k=q['tb']=chave(q['tb']); 
                if q['alt'][0] is not None: W[k]+=min(len(q['alt']),60)+6; A[k].append(q['alt'][0])
    if len(W)<2: return i,{k:k for k in W}
    from ym import YM; Y=YM(); L=sorted(W); al={k:float(np.median(A[k])) for k in L}; M={}; ds={}
    def som(k,a):
        a=round(a/6)*6
        if (k,a) not in M: M[k,a]=AT.mel(AT.r32(Y.nota(bytes.fromhex(k),a,20,6)))
        return M[k,a]
    def dist(x,y):
        d=0
        for a in (al[x],al[y]): u,v=som(x,a),som(y,a); d+=AT.erro(u,v*((u.sum()+1)/(v.sum()+1)))/2
        return d+max(0,abs(al[x]-al[y])-24)*.1
    for x in L:
        for y in L:
            if x<y: ds[x,y]=dist(x,y)
    par={k:k for k in L}; w={k:float(W[k]) for k in L}
    while len(w)>1:
        (x,y),c=min(((p,d*min(w[p[0]],w[p[1]])**.35) for p,d in ds.items() if p[0] in w and p[1] in w),key=lambda z:z[1]); d=ds[x,y]
        if len(w)<=MAXT and min(ds[p] for p in ds if p[0] in w and p[1] in w)>JUNTA: break
        if len(w)<=MAXT: (x,y)=min((p for p in ds if p[0] in w and p[1] in w),key=lambda p:ds[p])
        if w[x]<w[y]: x,y=y,x
        w[x]+=w.pop(y); par={k:(x if v==y else v) for k,v in par.items()}
    return i,par
_arq=RZ+'/dados/fusao.pkl'
if not os.path.exists(_arq):
    from multiprocessing import get_context
    with get_context('fork').Pool(11) as p: pickle.dump(dict(p.imap_unordered(funde,sorted(D),1)),open(_arq,'wb'))
FUS=pickle.load(open(_arq,'rb'))
for i,S in D.items():
    T={}; S['patch']={}
    for ch,N in S['R']:
        for q in N:
            if ch[:2]=='FM': k=chave(bytes.fromhex(q['tb']) if type(q['tb']) is str else q['tb']); k=FUS[i].get(k,k); q['ins']=T.setdefault(k,len(T)); S['patch'][q['ins']]=bytes.fromhex(k)
# timbre de cada instrumento FM (os 25 bytes do cartucho), escolhido pela menor distancia entre o espectro do canal isolado e o da amostra
for i,S in D.items():
    r=S['r']; R=[]
    for ch,N in S['R']:
        L=[]
        for q in N:
            q['tim']=None; q['afn']=0
            if ch=='DAC': q['pc']='DAC',q['ins']
            elif ch[0]=='P':
                if q['pc'] is not None: q['pc']='PSG'
                else: q['tim']='quadrada'
                if q['pc'] is None and (q['alt'][0] is None or q['alt'][0]>116): continue   # ultrassom
            else:
                q['tim']=S['patch'][q['ins']].hex()
                # notas mais juntas que uma linha: viram uma so, ligada
                if L and q['pc'] is None and L[-1]['ins']==q['ins'] and q['t']-L[-1]['t']<=3 and q['t']-L[-1]['t']<r and len(L[-1]['alt'])<60:
                    z=L[-1]; n=q['t']-z.get('ult',z['t']); k=q['t']-z['t']; z['alt']=z['alt'][:k]+[z['alt'][-1]]*(k-len(z['alt'][:k]))+q['alt']; z['db']=z['db'][:k]+[z['db'][-1]]*(k-len(z['db'][:k]))+q['db']; continue
            L.append(q)
        if L: R.append((ch,L))
    S['R']=R
    # instrumento usado em regiao muito larga: uma amostra para a metade grave e outra para a aguda
    G=collections.defaultdict(list)
    for ch,L in R:
        for q in L:
            if q['pc'] is None and ch[0]=='F' and q['alt'][0] is not None: G[q['tim']].append(q)
    for k,L in G.items():
        a=np.array([q['alt'][0] for q in L]); lo,hi=np.percentile(a,[6,94]); lo,hi=(lo,hi) if hi-lo>24 or a.max()-a.min()<=42 else (a.min(),a.max()); m=(lo+hi)/2
        for q in L: q['tim']=k+('g' if hi-lo>24 and q['alt'][0]<m else 'a' if hi-lo>24 else '')
# ---- acordes: o Mega Drive tem 9 canais e o SNES 8 vozes (duas emprestadas aos efeitos). Notas do mesmo timbre que comecam e acabam juntas,
# a um intervalo fixo, viram uma nota so, com uma amostra que ja traz o acorde. So os acordes que aliviam as horas cheias.
MAXAC=int(os.environ.get('MAXAC',14))
def acordes(i):
    S=D[i]; n=S['br'][1] if S['br'] else S['f']; V=[]; occ=np.zeros(n+6000,int); custo=0
    for ch,N in S['R']:
        for x,q in enumerate(N):
            q['ch']=ch; q['nx']=N[x+1]['t'] if x+1<len(N) else 10**9
            if q['t']<n and (q['pc'] is not None or q['alt'][0] is not None): occ[q['t']:q['t']+(8 if ch=='DAC' else len(q['alt']))]+=1
            if q['pc'] is None and q['alt'][0] is not None and None not in q['alt'] and q['tim'][-1]!='|': V.append(q)
    V.sort(key=lambda q:q['t']); viz=collections.defaultdict(list)       # pares possiveis
    for x,a in enumerate(V):
        for b in V[x+1:x+14]:
            if b['t']-a['t']>1: break
            if a['ch']==b['ch'] or a['tim'][:50]!=b['tim'][:50] or abs(len(a['alt'])-len(b['alt']))>max(2,.1*len(a['alt'])): continue
            m=min(len(a['alt']),len(b['alt'])); d=np.array(a['alt'][:m],float)-np.array(b['alt'][:m],float)
            if np.ptp(d)>.6 or abs(np.median(d))<.6 or abs(np.median(d))>31: continue
            lo,hi=(a,b) if np.median(d)<0 else (b,a); iv=abs(float(np.median(d))); iv=round(iv) if abs(iv-round(iv))<.17 else round(iv*5)/5; viz[id(lo)].append((hi,iv,int(round((hi['db'][0]-lo['db'][0])/4))))
    foi=set(); feitos=[]
    while len(feitos)<MAXAC:
        K=collections.defaultdict(list)
        for q in V:
            if id(q) in foi: continue
            z=sorted([v for v in viz[id(q)] if id(v[0]) not in foi],key=lambda v:v[1])
            for k,u in enumerate(z):
                K[q['tim'],((u[1],u[2]),)].append((q,[u[0]]))
                for w in z[k+1:]:
                    if w[1]!=u[1] and w[0]['ch']!=u[0]['ch']: K[q['tim'],((u[1],u[2]),(w[1],w[2]))].append((q,[u[0],w[0]]))
        best=None
        for k,L in K.items():
            us=set(); g=0
            for q,o in L:
                if q['t']>=n or id(q) in us or any(id(x) in us for x in o): continue
                us.update([id(q)]+[id(x) for x in o]); z=occ[q['t']:q['t']+len(q['alt'])]; g+=len(o)*(np.minimum(np.maximum(z-6,0),2).sum()+(z==6).sum()*.15)
            g/=n*(.8+.2*len(k[1]))
            if best is None or g>best[0]: best=(g,k,L)
        if best is None or best[0]<.006: break
        g,(tim,of),L=best; nome=tim+'+'+'+'.join('%g@%d'%x for x in of); feitos.append((nome[-14:],round(g,3)))
        for q,o in L:
            if id(q) in foi or any(id(x) in foi for x in o): continue
            q['outros']=o; q['tim']=nome; foi.add(id(q))
            if any(x.get('pan',0xc0)!=q.get('pan',0xc0) for x in o): q['pan']=0xc0
            for x in o: foi.add(id(x)); x['some']=1; occ[x['t']:x['t']+len(x['alt'])]-=1
    S['R']=[(ch,[q for q in N if not q.get('some')]) for ch,N in S['R']]; S['R']=[(c,N) for c,N in S['R'] if N]; S['ac']=feitos; S['occ']=occ[:n]
if MAXAC:
    for i in D: acordes(i)
def partes(k):
    """nome do timbre -> (base, [(semitons, dB a menos)])"""
    b,*o=k.split('+'); return b,[(float(x.split('@')[0]),4*int(x.split('@')[1])) for x in o]
def pcm(n,perc=False):
    """amostra normalizada e inicio do laco; percussao seca toca uma vez so e termina em zero"""
    w=wave.open(f'{AMO}/{n:02d}.wav'); p=np.frombuffer(w.readframes(10**6),'<i2').astype(float); a=AM[n]; p=p*(31500/np.abs(p).max())
    lc=a['laco_bytes']//9*16 if a['tem_laco'] and not perc else None
    if lc is None: p[-320:]*=np.linspace(1,0,320); p=np.concatenate([p,np.zeros(48)])
    return p,lc
BIPDE=82; BIPALT=69+12*math.log2(32000/48/440)
def bip():
    """32 ciclos da oitava de baixo com poucos harmonicos, e a nota por cima em coro (27 centesimos para cada lado)"""
    t=2*np.pi*np.arange(3072)/3072; x=sum(a*np.sin(32*h*t) for h,a in ((1,1),(3,.3),(5,.12)))+sum(a*g*np.sin(h*m*t+f) for h,a in ((1,.5),(3,.1)) for m,g,f in ((64,1,0),(65,.45,1.3),(63,.45,4.1))); return x*31500/np.abs(x).max(),0
def aguda(p,ini):
    """versao uma oitava acima (o SNES so transpoe a amostra ate 2 oitavas), com o laco ainda multiplo de 16"""
    from scipy.signal import resample_poly
    L=len(p)-ini; q=resample_poly(np.concatenate([p]+[p[ini:]]*max(9,600//L)),1,2); i3=(ini//2+15)//16*16; k=1
    while L*k%32: k+=1
    return q[:i3+L*k//2],i3
def suaviza(E,tol,mx):
    """pontos da envoltoria (Douglas-Peucker) ate mx nos"""
    n=len(E); mx=max(mx,n//250+3)
    while 1:
        K={0,n-1}; P=[(0,n-1)]
        while P:
            a,b=P.pop()
            if b-a<2: continue
            r=np.abs(E[a:b+1]-np.interp(np.arange(a,b+1),[a,b],[E[a],E[b]])); k=int(r.argmax())
            if r[k]>tol: K.add(a+k); P+=[(a,a+k),(a+k,b)]
        x=sorted(K); y=[x[0]]
        for v in x[1:]:
            while v-y[-1]>250: y.append(y[-1]+250)
            y.append(v)
        if len(y)<=mx: return y
        tol*=1.35
def classes(i):
    """agrupa as notas por instrumento, duracao e contorno de volume"""
    S=D[i]; G=collections.defaultdict(list)
    for ch,N in S['R']:
        for q in N:
            q['ch']=ch; q['d']=len(q['alt'])
            if q['pc'] is None and q['alt'][0] is None: continue
            tp='DAC' if ch=='DAC' else ch[:3] if ch[:3]=='PSG' else 'FM'
            db=q['db']; ct=tuple(int(round((db[min(q['d']-1,int(q['d']*f))]-db[0])/4)) for f in(.34,.67,.99)) if tp=='FM' else ()
            G[tp,(q['ins'],(q['tim'] or '')[50 if ch[0]=='F' else 0:]),q['pc'],q.get('pan',0xc0),ct].append(q)
    R=[]
    for k,L in G.items():
        L.sort(key=lambda q:q['d']); g=[L[0]]
        for q in L[1:]:
            if q['d']>g[0]['d']*1.15+.5: R.append((k,g)); g=[]
            g.append(q)
        R.append((k,g))
    return R
SPF=735.948
def mede(i,pasta):
    """envoltoria (rms por quadro) de cada classe, medida nos canais isolados do original"""
    S=D[i]; O={}; TC=collections.defaultdict(list)
    for ch,N in S['R']:
        for q in N:
            for x in [q]+q.get('outros',[]): TC[x['ch']].append(x)
    for ch,N in TC.items():
        N.sort(key=lambda q:q['t'])
        f=f'{pasta}/{i:02x}_{ch}.npy'
        if not os.path.exists(f): continue
        a=np.load(f).astype(float); m=a**2; n=int(len(m)/SPF*2); e=np.add.reduceat(m,(np.arange(n)*SPF/2).astype(int))/(SPF/2)
        T=[q['t'] for q in N if q['t']*2+30<n]; lg=np.maximum(0,np.diff(np.log(e+400)))
        sc=[sum(lg[t*2+k-1] for t in T if t*2+k-1>=0) for k in range(0,10)]; O[ch]=(e,int(np.argmax(sc))) if T and max(sc)>0 else (e,4)
    of=collections.Counter(o for _,o in O.values()).most_common(1)[0][0]; R=[]
    for k,L in classes(i):
        d=int(np.median([q['d'] for q in L])); nf=d+24; X=[]; 
        for q in L[:400]:
            e=O.get(q['ch']); 
            if not e: continue
            e=e[0]; o=of;  z=min([nf]+[x['nx']-x['t'] for x in [q]+q.get('outros',[])]); s=q['t']*2+o
            if q.get('outros'):       # acorde: soma das energias dos canais
                w=min([len(e)]+[len(O[x['ch']][0]) for x in q['outros']]); e=e[max(0,s-8):min(w,s+2*z+8)]+sum(O[x['ch']][0][max(0,s-8):min(w,s+2*z+8)] for x in q['outros']); s=min(s,8)
            if s+2*z>len(e): z=(len(e)-s)//2
            if z<2: continue
            v=np.full(nf,np.nan); v[:z]=np.sqrt((e[s:s+2*z:2]+e[s+1:s+2*z:2])/2); X.append(v*10**(q['db'][0]/20))
        if not X: R.append(None); continue
        X=np.array(X); E=np.array([np.nanmedian(X[:,j]) if np.isfinite(X[:,j]).any() else np.nan for j in range(nf)])
        for j in range(nf):
            if not np.isfinite(E[j]): E[j]=(E[j-1]*(.6 if j>=d else .97))
        R.append((of,d,E))
    return R
if '-m' in sys.argv:
    pasta=sys.argv[sys.argv.index('-m')+1]; M={i:mede(i,pasta) for i in D}
    for i in M: print('%02X'%i,'atraso',next(x[0] for x in M[i] if x)/2,'classes',len(M[i]),'sem medida',sum(x is None for x in M[i]))
    pickle.dump(M,open(RZ+'/dados/medidas.pkl','wb')); sys.exit()

# ---------------------------------------------------------------- montagem
AMOSTRAS={}
def itens(i):
    """instrumentos da musica: nome -> notas"""
    G=collections.defaultdict(list)
    for ch,L in D[i]['R']:
        for q in L:
            k='DAC%d'%q['ins'] if ch=='DAC' else 'RUI%d'%(q['ins']) if q['pc'] is not None else q['tim']
            if k!='quadrada' and k[:50]!='0'*50 and (ch=='DAC' or q['pc'] is not None or q['alt'][0] is not None): G[k].append((ch,q))
    return G
def limpa(i,k,L,pasta,mx=.9):
    """a batida mais isolada do instrumento, tirada do canal do original"""
    ch=L[0][0]; T=sorted(q['t'] for c,N in D[i]['R'] if c==ch for q in N); a=np.load(f'{pasta}/{i:02x}_{ch}.npy').astype(float); b=None
    for c,q in L:
        if c!=ch: continue
        n=next((t for t in T if t>q['t']),q['t']+60); n=min(n-q['t'],int(mx*60)); s=int((q['t']+1)*SPF)
        if s+n*SPF<len(a) and (b is None or n>b[0]): b=(n,s)
    n,s=b; x=a[s:s+int(n*SPF)+int(1.2*SPF)]; e=np.abs(x)>np.abs(x).max()*.03; o=int(np.argmax(e)); f=len(e)-int(np.argmax(e[::-1])); x=x[max(0,o-20):]
    n2=int(n*SPF)-max(0,o-int(1*SPF)) if n<int(mx*60) else len(x); return x[:max(400,min(n2,f))]
def opc(j):
    """fronteira (bytes, erro) de um instrumento numa musica"""
    i,k,pasta=j; L=itens(i)[k]; rms=[]; can={}
    for c,q in L[:300]:
        a=can.setdefault(c,np.load(f'{pasta}/{i:02x}_{c}.npy',mmap_mode='r')); s=int((q['t']+1.5)*SPF); z=a[s:s+int(len(q['alt'])*SPF)].astype(float)
        if len(z)>300: rms.append(np.sqrt((z**2).mean()))
    f=float(np.median(rms)) if rms else 1.; peso=sum(min(len(q['alt']),90)+4 for c,q in L)*max(f,1)**.6
    if k[:3]=='DAC':
        x=limpa(i,k,L,pasta); F=AT.Fonte.__new__(AT.Fonte); F.x=np.concatenate([x*(8000/np.abs(x).max()),np.zeros(6000)]); F.f0=50; F.c={}; d=len(x)/AT.FS
        return (i,k),peso*1.6,AT.opcoes_batida(F,d),60,F
    if k[:3]=='RUI':
        c,q=max(L,key=lambda z:len(z[1]['alt'])); x=np.array(np.load(f'{pasta}/{i:02x}_{c}.npy',mmap_mode='r')[int((q['t']+1)*SPF):int((q['t']+1+len(q['alt']))*SPF)]).astype(float); F=AT.Fonte(x,400); d=np.median([len(q['alt']) for c,q in L])/60
        return (i,k),peso,AT.opcoes([(60,1,F)],F,60,60,min(d,len(x)/AT.FS*.8)),60,F
    global Y
    if 'Y' not in globals():
        from ym import YM; Y=YM()
    kb,oc=partes(k); p=bytes.fromhex(k[:50]) if kb[:4]!='quad' else None; a=np.array([q['alt'][min(1,len(q['alt'])-1)] for c,q in L]); w=np.array([min(len(q['alt']),60) for c,q in L],float); o=np.argsort(a); cw=np.cumsum(w[o])/w.sum(); Q=[float(a[o][min(len(a)-1,np.searchsorted(cw,z))]) for z in (.12,.5,.88)]
    ref=Q[1]; al=[ref]+[z for z in (Q[0],Q[2]) if abs(z-ref)>3]; ds=np.array([len(q['alt']) for c,q in L]); o=np.argsort(ds); d=float(ds[o][min(len(ds)-1,np.searchsorted(np.cumsum(ds[o])/ds.sum(),.6))]); longo=d>200; d=min(d+5,300 if longo else 75)/60
    if p: mul=[x&15 for x in p[:4]]; h=.5 if 0 in mul else 1
    else: h=1
    nq=int(d*60)+(130 if longo else 100)
    def som(z):
        x=0
        for o_,db in [(0,0)]+oc:
            if p: v=Y.nota(p,z+o_,nq)
            else: f_=440*2**((z+o_-69)/12); u_=np.arange(int(nq*SPF))/AT.FS; v=sum(np.sin(2*np.pi*f_*m_*u_+o_)/m_ for m_ in range(1,60,2) if f_*m_<17000)*3000
            v=v*10**(-db/20); x=v if o_==0 else x[:min(len(x),len(v))]+v[:min(len(x),len(v))]
        return x
    h/=max([1]+[{3:5,4:4,5:3,6:5,7:2,8:5,9:3,10:5,12:1,15:5,16:2,19:1,24:1}.get(o_,4) for o_,_ in oc]); F={z:AT.Fonte(som(z),h*440*2**((z-69)/12)) for z in al}; pw=[.5]+[.5/max(1,len(al)-1)]*(len(al)-1); pw[0]=1-sum(pw[1:])
    mx=min(ref+36,max(x for c,q in L for x in q['alt'] if x is not None)); return (i,k),peso,AT.opcoes([(z,v,F[z]) for z,v in zip(al,pw)],F[ref],ref,mx,d,longo=longo,rapido=bool(oc)),ref,F[ref]
if '-a' in sys.argv:
    from multiprocessing import get_context; Pool=get_context("fork").Pool
    sn='-n' in sys.argv; pasta=sys.argv[sys.argv.index('-a')+1]; ids=[int(x,16) for x in sys.argv[1:] if len(x)==2 and x[0]!='-'] or sorted(D); arq=RZ+'/dados/opcoes.pkl'; O=pickle.load(open(arq,'rb')) if os.path.exists(arq) else {}; J=[(i,k,pasta) for i in ids for k in itens(i) if (i,k) not in O or not sn]
    with Pool(os.cpu_count()-1) as po:
        for n,(c,w,P,ref,F) in enumerate(po.imap_unordered(opc,J,1)):
            F.c={}; F.x=F.x[:int((3.2 if len(P) and P[-1][2][2] and P[-1][2][2]>1 else 2.4)*AT.FS)].astype('f4'); F.env=None; O[c]=(w,P,ref,F)
            if n%20==0: print(n,'de',len(J),flush=True)
    pickle.dump(O,open(arq,'wb')); sys.exit()
FORCA={}
# correcao de timbre por musica, medida no proprio port (_testes/juiz.py -g): dB em 11 faixas do grave ao agudo
BRI={int(k,16):v for k,v in json.load(open(RZ+'/dados/brilho.json')).items()} if os.path.exists(RZ+'/dados/brilho.json') else {}
BRN={int(k,16):v for k,v in json.load(open(RZ+'/dados/brilho_novo.json')).items()} if os.path.exists(RZ+'/dados/brilho_novo.json') else {}
def brilho(i,p,lc,r,k=''):
    if i in NOVAS:       # timbres novos: correcao propria, e os picos arredondados para a amostra soar mais forte
        G=BRN.get(i,[0]*11); N=len(p); x=np.concatenate([p]+([p[lc:]]*(1+2000//max(1,N-lc)) if lc is not None else [np.zeros(1000)])); f=np.fft.rfftfreq(len(x),1/r); y=np.fft.irfft(np.fft.rfft(x)*10**(np.interp(f,AT.fc[1:42:4],G)/20),len(x))[:N]; m=np.abs(p).max(); y=y/np.abs(y).max()*(2.2 if k[:3]=='DAC' else 1.5); a=np.abs(y); return m*np.sign(y)*np.where(a>.6,.6+.4*np.tanh((a-.6)/.4),a)
    if i not in BRI: return p
    N=len(p); x=np.concatenate([p]+([p[lc:]]*(1+2000//max(1,N-lc)) if lc is not None else [np.zeros(1000)])); f=np.fft.rfftfreq(len(x),1/r); g=np.interp(f,AT.fc[1:42:4],BRI[i])
    y=np.fft.irfft(np.fft.rfft(x)*10**(g/20),len(x))[:N]; m=np.abs(p).max(); y=y*np.sqrt((p**2).mean()/max(1e-9,(y**2).mean()))/m; y*=min(1,1.6/np.abs(y).max()); a=np.abs(y)
    return m*np.sign(y)*np.where(a>.7,.7+.3*np.tanh((a-.7)/.3),a)      # mesma forca de antes: os picos sao arredondados
def escolhe(i,total):
    O=OPC; I={k:((PES[i][k]+20)*(FORCA.get(i,(0,1))[1] if min(q['t'] for c,q in L)<FORCA.get(i,(0,1))[0] else 1),O[i,k][1]) for k,L in itens(i).items()}; E,g=AT.reparte(I,total); R={}
    for k,(b,e,(sr,ini,alvo,off)) in E.items(): p,lc,r=O[i,k][3].amostra(sr,ini,alvo,off); p=brilho(i,p,lc,r,k); R[k]=(p*(28000/np.abs(p).max()),lc,r,O[i,k][2],e,b)
    return R,g
OPC=pickle.load(open(RZ+'/dados/opcoes.pkl','rb')) if os.path.exists(RZ+'/dados/opcoes.pkl') else {}
_nv=RZ+'/dados/novos.pkl'     # timbres de Takahashi e Turtles in Time (timbres.py); TIMBRE=fm volta aos do YM2612
NOVO=pickle.load(open(_nv,'rb')) if os.path.exists(_nv) and os.environ.get('TIMBRE')!='fm' and not ('-a' in sys.argv) else {}
OPC.update(NOVO); NOVAS={i for i,k in NOVO}
PES=pickle.load(open(RZ+'/dados/pesos.pkl','rb')) if os.path.exists(RZ+'/dados/pesos.pkl') else {}
def nivel(p,L): q=p; return float(np.sqrt((q**2).mean()))
KMAX=float(os.environ.get('K','2.8')); GAN={'DAC1':1.1}   # um pouco mais de bumbo e baixo que o original
def monta(i,visual=True,verb=True):
    AMS,GB=escolhe(i,TOTAL.get(i,18000)); S=D[i]; B=S['B']; r=S['r']; f=S['f']; br=S['br']
    ini,fim=(br if br else (0,f)); 
    if not br: fim=math.ceil((f+45)/(4*B))*4*B   # sem laco no original: pausa e recomeca
    ini=round(ini/r)*r; fim=ini+round((fim-ini)/r)*r
    # ---- amostras necessarias e classes -> instrumento
    C=classes(i); base={}; cl=[]
    M=list(MED[i])
    for j,m in enumerate(M):
        if m is None:   # trecho alem da gravacao: usa a classe parecida do mesmo instrumento
            k=C[j][0]; d=C[j][1][0]['d']; z=[(abs(math.log(MED[i][x][1]/d)),x) for x in range(len(C)) if MED[i][x] and C[x][0][:3]==k[:3]]
            if z: M[j]=MED[i][min(z)[1]]
    for (k,L),m in zip(C,M):
        if (L[0]['tim'] or '')[:50]=='0'*50: continue      # timbre vazio: nao soa
        tp,ins,pc,pan,ct=k; d=max(1,int(np.median([q['d'] for q in L])))
        if pc is not None: tim='DAC%d'%pc[1] if tp=='DAC' else 'RUI%d'%ins[0]; usa=0 if tp=='DAC' else 1; alt=None
        else: al=[a for q in L for a in q['alt'] if a is not None]; tim=L[0]['tim']; usa=1; alt=TIM['quadrada'][1] if tim=='quadrada' else AMS[tim][3]
        tx=None; n=tim; ov=0
        if tim=='quadrada':
            n=48
            while max(al)>alt+12*ov+23.4: ov+=1
            if (n,ov) not in base:
                p,lc=pcm(n)
                for _ in range(ov): p,lc=aguda(p,lc)
                base[n,ov]=(p,lc,nivel(p,lc))
        else: p,lc,tx=AMS[tim][:3]; base[n,ov]=(p,lc,nivel(p,lc))
        if tim=='quadrada' and i in NOVAS:      # bip de onda quadrada do 2o si bemol do 5 para cima: vira um som medio, com eco
            H=[q for q in L if q['alt'][min(1,len(q['alt'])-1)]>=BIPDE]
            if H:
                if ('bip',0) not in base: p,lc=bip(); base['bip',0]=(p,lc,nivel(p,lc))
                cl.append(dict(k=k,L=H,d=d,tim='bip',n='bip',ov=0,tx=None,alt=BIPALT,usa=1,m=m)); L=[q for q in L if q['alt'][min(1,len(q['alt'])-1)]<BIPDE]
                if not L: continue
        cl.append(dict(k=k,L=L,d=d,tim=tim,n=n,ov=ov,tx=tx,alt=alt,usa=usa,m=m))
    # ---- nivel: rms do original / rms da amostra
    for c in cl:
        m=c['m']; dbs=[q['db'][0] for q in c['L']]; c['db0']=min(dbs)
        if m is None: c['g']=0; c['E']=np.array([1,.8,.5,.2,0]); continue
        of,d,E=m; E=np.convolve(np.concatenate([[E[0]],E,[E[-1]]]),[.2,.6,.2],'valid') if c['d']>6 else E.copy()
        if c['usa']:
            pk=np.max(E)
            if pk<12: c['g']=0; c['E']=np.array([1,.8,.5,.2,0]); continue   # classe muda no original
            c['g']=pk*10**(-c['db0']/20)/base[c['n'],c['ov']][2]; E=E/pk
            fim_=next((j for j in range(c['d'],len(E)) if E[j]<.05),min(len(E)-1,c['d']+8)); E=np.append(np.clip(E[:fim_+1],0,1),0); 
            if E[0]<.5 and len(E)>1: E[0]=max(E[0],E[1]*.8)
            c['E']=E
        else: 
            w=min(6,len(E)); p=base[c['n'],c['ov']][0]; ns=int(w/59.92*c['tx']); q=p[:ns]; c['g']=float(np.sqrt((E[:w]**2).mean()))*10**(-c['db0']/20)/max(1,np.sqrt((q**2).sum()/ns)); c['E']=None
    return S,B,r,ini,fim,base,cl
def compoe(i,verb=True):
    S,B,r,ini,fim,base,cl=monta(i); K=min(KMAX,max(2.5 if i in NOVAS else 1.8,1.1/np.percentile([c['g']*GAN.get(c['tim'],1) for c in cl for q in c['L']],99)))   # o som mais forte usa o volume todo (piso: na 14 e na 07 uma so nota forte abaixava a musica inteira)
    ev=[]
    for ci,c in enumerate(cl):
        for q in c['L']:
            if q['t']>=fim or c['g']==0 or SOLO and q['ch']!=SOLO: continue
            a=c['g']*GAN.get(c['tim'],1)*10**(-(q['db'][0]-c['db0'])/20); cauda=min(8,len(c['E'])-c['d']) if c['E'] is not None else 0
            forte=a*base[c['n'],c['ov']][2]; dur=q['d'] if c['E'] is not None else 7
            ev.append(dict(t=q['t'],d=dur,fim=min(fim,q['t']+dur+max(0,cauda)),a=a,forte=forte,c=ci,q=q,ch=q['ch'],alt=q['alt'],perc=c['alt'] is None))
    # ---- unissono: mesma nota ao mesmo tempo em dois canais vira uma so, mais forte
    ton=sorted([e for e in ev if not e['perc']],key=lambda e:e['t']); junto=0
    for x,e in enumerate(ton):
        if e.get('fora'): continue
        for y in range(x+1,len(ton)):
            o=ton[y]
            if o['t']-e['t']>2: break
            if o.get('fora') or o['ch']==e['ch'] or o['q'].get('outros') or e['q'].get('outros') or abs(o['alt'][min(2,len(o['alt'])-1)]-e['alt'][min(2,len(e['alt'])-1)])>.4 or abs(o['d']-e['d'])>max(4,.3*e['d']): continue
            m,n=(e,o) if e['forte']>=o['forte'] else (o,e); g=math.sqrt(1+(n['forte']/max(m['forte'],1e-9))**2); m['a']*=g; m['forte']*=g; n['fora']=1; junto+=1
            if n is e: break
    pr=[e for e in ev if e['perc']]; pr.sort(key=lambda e:(e['t'],-e['forte']))
    # ---- alocacao nos 8 canais: DAC tem canal proprio; o resto por prioridade, no canal "de casa" se der
    casas={}; ordem=['DAC','FM1','FM2','FM3','FM4','FM5','PSG3','PSG2','PSG1']
    uso=[ch for ch in ordem if any(e['ch']==ch and not e.get('fora') for e in ev)]; livres=list(range(8))
    peso={ch:sum(e['forte']*e['d']**.5 for e in ev if e['ch']==ch and not e.get('fora')) for ch in uso}
    fila=sorted(uso,key=lambda ch:(ch!='DAC',-peso[ch])); 
    for n,ch in enumerate(fila): casas[ch]=n if n<8 else 7
    AG=[[] for _ in range(8)]; perd=[]; perp=0
    def cabe(L,e,rigor):
        for o in L:
            if o['t']//r==e['t']//r: return False
            if e['t']<o['t']<e['fim']:
                lim=e['t']+e['d']*(1 if rigor==0 else .6)
                if o['t']<lim: return False
            elif o['t']<e['t']<o['fim']:
                lim=o['t']+o['d']*(1 if rigor==0 else .75)
                if e['t']<lim: return False
        return True
    def prio(e): return e['forte']*min(e['d'],60)**.35*(3 if e['ch']=='DAC' else 1)*(1.5 if not e['perc'] and 24<e['alt'][0]<47 else 1)
    for e in sorted([e for e in ev if not e.get('fora')],key=lambda e:-prio(e)):
        ok=False
        for rigor in(0,1):
            h=casas[e['ch']]; cs=[h]+[c for c in range(5,0,-1) if c!=h]+[c for c in (6,7) if c!=h] if h<6 else [c for c in range(5,0,-1)]+[h,13-h]
            for c in cs:
                if c==0 and e['ch']!='DAC' and rigor==0 : continue
                if cabe(AG[c],e,rigor): AG[c].append(e); ok=True; break
            if ok: break
        if not ok: perd.append(e)
    # ---- eco dos solos agudos: a nota volta mais fraca, tres quartos de tempo depois, so onde houver canal livre
    necos=0; passo=max(r,round(.75*B/r)*r)
    for v_,g_ in enumerate(ECO,1):
        for e in sorted([e for e in ev if e['ch'][:2]!='DA' and cl[e['c']]['tim'] in AGU.get(i,set())|{'bip'} and not e.get('fora')],key=lambda e:-e['forte']):
            t_=e['t']+v_*passo
            if t_+r>=fim or ini and e['t']<ini<=t_: continue
            o=dict(e,t=t_,fim=min(fim,t_+e['fim']-e['t']),a=e['a']*g_,forte=e['forte']*g_,q=dict(e['q'],t=t_,outros=None))
            for c in range(7,0,-1):
                if cabe(AG[c],o,0): AG[c].append(o); necos+=1; break
    for L in AG: L.sort(key=lambda e:e['t'])
    # ---- instrumentos: classe x atraso dentro da linha
    ams=[]; idx={}; inst={}; ins=[]; gmax=0
    FUND=[0]; GUARDA=[]
    # o driver aceita 64 instrumentos: enquanto houver mais que NI, funde os dois de mesma amostra com envoltoria mais parecida
    grp={}
    for L in AG:
        for e in L:
            c=cl[e['c']]; at=e['t']%r if c['E'] is not None else 0; k=(e['c'],at)
            if k in grp: grp[k]['n']+=1; continue
            pan={0xc0:None,0x80:12,0x40:52}.get(c['k'][3]) if c['k'][0]!='DAC' else None
            E=np.concatenate([np.full(at,c['E'][0]),c['E']]) if c['E'] is not None else None
            grp[k]=dict(ks=[k],n=1,am=(c['n'],c['ov'],c['tx']),pan=pan,E=E,pico=c['g']*GAN.get(c['tim'],1)*K,tim=c['tim'],c=c)
    GR=list(grp.values())
    def dist(x,y):
        if x['am']!=y['am']: return 1e9
        mais=0 if x['pan']==y['pan'] else 1e6+min(x['n'],y['n'])      # lados diferentes: so em ultimo caso
        if x['E'] is None: return mais
        n=max(len(x['E']),len(y['E'])); u=np.pad(x['E'],(0,n-len(x['E']))); v=np.pad(y['E'],(0,n-len(y['E']))); m=min(x['n'],y['n']); return mais+float(((u-v)**2).sum()*m*max(x['pico'],y['pico']))
    DM={}
    while len(GR)>NI or any(d==0 for d in DM.values()):
        for x in range(len(GR)):
            for y in range(x+1,len(GR)):
                if (id(GR[x]),id(GR[y])) not in DM: DM[id(GR[x]),id(GR[y])]=dist(GR[x],GR[y])
        ids={id(g):g for g in GR}; (a_,b_),d=min(DM.items(),key=lambda z:z[1]); x,y=ids[a_],ids[b_]
        if len(GR)<=NI and d>0: break
        assert d<1e9,'instrumentos demais'
        if y['n']>x['n']: x['pan']=y['pan']
        if x['E'] is not None:
            n=max(len(x['E']),len(y['E'])); x['E']=(np.pad(x['E'],(0,n-len(x['E'])))*x['n']+np.pad(y['E'],(0,n-len(y['E'])))*y['n'])/(x['n']+y['n'])
        x['ks']+=y['ks']; x['n']+=y['n']; x['pico']=max(x['pico'],y['pico']); GR=[g for g in GR if g is not y]; DM={k:v for k,v in DM.items() if a_ not in k and b_ not in k}; FUND[0]+=1; GUARDA.append(y)
    for g in GR:
        c=g['c']; n_,ov_,tx_=g['am']; p,lc,_=base[n_,ov_]
        if g['am'] not in idx:
            c5=(tx_ or 32000)*2**((60-(c['alt'] or 60))/12)
            ams.append(Amostra(f"{n_}{'+'*ov_} {c['tim']}",np.clip(p,-32000,32000).astype('<i2'),c5,lc)); idx[g['am']]=len(ams)
        z=int(len(p)/(tx_ or 32000)*59.92)+r; nos=[(64,0),(64,z),(0,z+2)]
        if g['E'] is not None:
            E=g['E']; x=suaviza(E,.045,NOS); nos=[(int(round(64*E[j])),j) for j in x]
            if len(nos)<2: nos=[(64,0),(0,1)]
        v=max(1,min(128,round(128*min(1,g['pico'])))); ins.append(Instr(c['tim'],idx[g['am']],nos,None,0,v,g['pan'])); g['gv']=v/128
        for k in g['ks']: inst[k]=(len(ins),v/128)
    # ---- eventos por linha
    EV={}; bend=0; vib=0; lig=0; corte=0
    for can,L in enumerate(AG):
        for x,e in enumerate(L):
            c=cl[e['c']]; lin,at=divmod(e['t'],r); q=e['q']; alt=e['alt']; prox=L[x+1]['t']//r if x+1<len(L) else fim//r
            ii,gv=inst[e['c'],at if c['E'] is not None else 0]; vol=64*min(1,e['a']*K/gv); 
            if e['a']*K/gv>1.02: corte+=1
            if e['perc']: nn=60+q['afn']; P=None
            else:
                a0=alt[0]
                nn=int(round(a0)); 
            EV[lin,can]=[nn-(12*c['ov'] if not e['perc'] else 0),ii,max(1,int(round(vol))),19 if at else 0,0xD0|at if at else 0]
            if e['perc'] or len(alt)<3: continue
            # deslizes: segue a altura do original linha a linha; oscilacao rapida vira vibrato
            A=np.array([v if v is not None else alt[0] for v in alt],float); lu=min(prox,(q['t']+q['d']-1)//r+1)
            if A.max()-A.min()<.12 and abs(A[0]-nn)<.12: continue
            sg=np.sign(np.diff(A)); sg=sg[sg!=0]; tv=int((np.diff(sg)!=0).sum()) if len(sg)>1 else 0; atual=float(nn); per=None
            if tv>=3:
                z=[j for j in range(1,len(A)-1) if (A[j]-A[j-1])*(A[j+1]-A[j])<0 or (A[j]!=A[j-1] and A[j]==A[j+1] and 0)]; per=None
                mv=[j for j in range(1,len(A)) if A[j]!=A[j-1]]; dd=[(j,np.sign(A[j]-A[j-1])) for j in mv]; tr=[b[0] for a_,b in zip(dd,dd[1:]) if a_[1]!=b[1]]
                if len(tr)>=3: per=2*float(np.median(np.diff(tr)))
            if per and per<4*r+6:
                jan=max(3,int(round(per))); C_=np.convolve(np.pad(A,(jan//2,jan-1-jan//2),'edge'),np.ones(jan)/jan,'valid'); osc=A-C_; ini_v=tr[0]-per/2
                prof=max(1,min(15,int(round(np.percentile(abs(osc),92)*16)))); vel=max(1,min(15,int(round(64/per)))); cam=C_
            else: cam=A; ini_v=None
            sal={l:x_ for l in range(lin+1,lu) for x_ in range(max(1,l*r-q['t']-3),min(len(A)-1,l*r-q['t']+4)) if abs(A[x_]-A[x_-1])>.8 and abs(A[x_+1]-A[x_])<.3 and (x_<2 or abs(A[x_-1]-A[x_-2])<.3)}
            if sal: ini_v=None; cam=A
            for l in range(lin+1,lu):
                if l in sal:   # nota ligada: troca de altura na hora, sem novo ataque
                    n2=int(round(A[sal[l]+1])); EV[l,can]=[n2-12*c['ov'],None,None,7,0xFF]; atual=float(n2); lig+=1; continue
                j=min(len(A)-1,(l+1)*r-1-q['t']) if ini_v is None else min(len(A)-1,l*r-q['t']); er=cam[j]-atual
                if abs(er)>.12 and not(ini_v is not None and l*r-q['t']>=ini_v and abs(er)<.6):
                    u=er*64
                    if abs(u)<=15: cmd=(6 if er>0 else 5,0xE0|int(round(abs(u)))); atual+=math.copysign(round(abs(u))/64,er)
                    elif abs(u)<=62 or r<=3: v_=min(15,int(round(abs(u)/4))); cmd=(6 if er>0 else 5,0xF0|v_); atual+=math.copysign(v_*4/64,er)
                    else: v_=max(1,min(0xDF,int(round(abs(u)/4/(r-1))))); cmd=(6 if er>0 else 5,v_); atual+=math.copysign(v_*4*(r-1)/64,er)
                    EV[l,can]=[None,None,None,*cmd]; bend+=1
                elif ini_v is not None and l*r-q['t']>=ini_v: EV[l,can]=[None,None,None,8,vel<<4|prof]; vib+=1
    # ---- padroes: compassos inteiros, sem repetir os iguais
    comp=4*B//r; N0=ini//r; N1=fim//r; best=None
    for mc in(1,2,3,4,6,8,12):
        tam=comp*mc
        if tam>200: break
        ORD=[];PAD=[];ch_={}
        for a,b in((0,N0),(N0,N1)):
            p=a
            while p<b:
                n=min(tam,b-p); n=n if b-p-n>=8 or b-p==n else b-p
                ORD.append((p,n)); p+=n
        for x,(p,n) in enumerate(ORD):
            e={(l-p,c):tuple(v) for (l,c),v in EV.items() if p<=l<p+n} if 0 else {}
            PAD.append([n,e])
        dono={}
        for x,(p,n) in enumerate(ORD):
            for l in range(p,p+n): dono[l]=(x,l-p)
        for (l,c),v in EV.items():
            if l in dono: x,q_=dono[l]; PAD[x][1][q_,c]=tuple(v)
        x,q_=len(ORD)-1,ORD[-1][1]-1; alvo=next(k for k,(p,n) in enumerate(ORD) if p==N0)
        livre=next((c for c in range(7,-1,-1) if (q_,c) not in PAD[x][1]),None)
        if livre is None: livre=7
        v=PAD[x][1].get((q_,livre),(None,None,None,0,0)); PAD[x][1][q_,livre]=(v[0],v[1],v[2],2,alvo)
        U=[];O=[]
        for p in PAD:
            if p in U: O.append(U.index(p))
            else: O.append(len(U)); U.append(p)
        tam_=sum(2*n+sum(1+1+(v[0] is not None)+(v[1] is not None)+(v[2] is not None)+2*(v[3]>0) for v in e.values()) for n,e in U)
        if len(U)<=64 and len(O)<=199 and (best is None or tam_<best[0]): best=(tam_,mc,U,O,ORD,alvo)
    tam_,mc,U,O,ORD,alvo=best
    msg='[[SNESMOD]]\nedl 0\n'
    grava(f"{SAIDA}/m{i:02x}.it",'BK3 '+NOME[i],ams,ins,[(n,e) for n,e in U],O,r,TEMPO,[32]*8,msg)
    if os.environ.get('DUMP'): pickle.dump([[(e['t'],e['d'],e['alt'],e['a'],e['perc'],cl[e['c']]['tim'],[e['ch']]+[x['ch'] for x in (e['q'].get('outros') or [])]) for e in L] for L in AG],open(f"{os.environ['DUMP']}/ag_{i:02x}.pkl",'wb'))
    notas=len(ev); pf=sum(e['forte']*e['d'] for e in perd)/sum(e['forte']*e['d'] for e in ev)
    er=sum(PES[i][k]*v[4] for k,v in escolhe(i,TOTAL.get(i,18000))[0].items())/sum(PES[i].values())
    if verb: print(f"{i:02X} {NOME[i]:12} K {K:.2f} notas {notas} ecos {necos} perdidas {len(perd)} ({100*pf:.1f}%) {len(ins)} instr {len(ams)} amostras {len(U)} padroes ~{tam_} bytes | timbre: erro medio {er:.2f} dB",flush=True)
ECO=(.45,.22); AGU={int(k,16):set(v) for k,v in json.load(open(RZ+'/dados/agudos.json')).items()} if NOVO and os.path.exists(RZ+'/dados/agudos.json') else {}
SOLO=os.environ.get('SOLO'); SAIDA=os.environ.get('SAIDA',RZ+'/it'); NOS=12; TEMPO=153; NI=60
TOTAL=json.load(open(RZ+'/dados/total.json'),object_hook=lambda d:{int(k,16):v for k,v in d.items()}) if os.path.exists(RZ+'/dados/total.json') else {}
if __name__=='__main__':
    from multiprocessing import get_context; Pool=get_context("fork").Pool
    os.makedirs(RZ+'/it',exist_ok=True); ids=[int(x,16) for x in sys.argv[1:] if len(x)==2] or sorted(D)
    with Pool(11) as po: po.map(compoe,ids,1)
