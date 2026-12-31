"""Transcricao fiel das musicas de Streets of Rage 1 para o SNES, com as amostras de Takahashi Meijin no Daibouken-jima.
1 tique do SNESMOD = 1 quadro do Mega Drive. Cada nota, volume e deslize vem do driver original (dados/sor1_quadros.pkl);
envoltoria e nivel de cada instrumento foram medidos no original, canal por canal (dados/medidas.pkl).
Uso: python3 -I fiel.py [ids em hexa]   grava ../musicas/*.it e ../dados/visual.json"""
import sys,os,pickle,json,wave,math,collections
AQ=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,AQ); import site; sys.path.append(site.getusersitepackages())
import numpy as np
from itmod import *
RZ=AQ+'/..'
D=pickle.load(open(RZ+'/dados/sor1_quadros.pkl','rb')); MED=pickle.load(open(RZ+'/dados/medidas.pkl','rb')) if os.path.exists(RZ+'/dados/medidas.pkl') else {}
AM={a['n']:a for a in json.load(open(RZ+'/amostras/amostras.json'))}
# oitava em que o instrumento original realmente soa, conferida no espectro dos canais isolados
OITAVA={(0x81,6):-12,(0x84,8):12,(0x84,13):-12,(0x85,4):-12,(0x85,6):-12,(0x87,6):-12,(0x87,9):-12,(0x87,12):12,(0x88,5):-12,(0x88,13):-12,(0x89,9):-12,(0x8b,0):12,(0x8c,3):-12,(0x8d,1):-12,(0x8d,7):-12,(0x90,9):-12,(0x90,11):12,(0x90,0):12,(0x90,10):-24}
for i,S in D.items():
    for ch,N in S['R']:
        if ch[:2]!='FM': continue
        for q in N:
            if q['pc'] is None and (i,q['ins']) in OITAVA: q['alt']=[None if a is None else a+OITAVA[i,q['ins']] for a in q['alt']]
for S in D.values(): # notas acima de ~7 kHz (PSG em ultrassom na 8F) nao se ouvem
    for ch,N in S['R']: N[:]=[q for q in N if q['pc'] is not None or q['alt'][0] is None or q['alt'][0]<=116]
NOME={0x81:'ROUND 1',0x82:'GAME OVER',0x83:'TITLE',0x84:'ROUND 3',0x85:'ROUND 5',0x86:'ROUND 7',0x87:'BOSS',0x88:'ROUND 8',0x89:'ROUND 6',0x8a:'SELECT',0x8b:'ROUND 2',0x8c:'ROUND 4',0x8d:'NAME ENTRY',0x8f:'BAD ENDING',0x90:'LAST BOSS',0x91:'GOOD ENDING'}
# ---- timbres (os mesmos da versao anterior): amostra e altura MIDI a 32 kHz
TIM={'baixo':(44,48.33),'piano':(34,72.08),'cordas':(46,72.15),'metal':(30,61.53),'orgao':(32,61.52),'quadrada':(45,61.52),'guitarra':(16,72.0),
     'bumbo':(25,None),'palma':(40,None),'caixa':(35,None),'conga':(24,None),'chimbal':(41,None),'shaker':(31,None)}
def timbre(g,alt):
    """regra geral, por tipo do instrumento original (programa GM da extracao) e regiao; escolhida pela menor distancia
    entre o espectro do canal isolado do original e o de cada amostra na mesma nota"""
    if g is None: return 'quadrada'
    if g==88: return 'piano'
    if g in(38,39,33) or alt<47 and g in(87,81): return 'baixo'
    if g==4 and alt<47: return 'metal'
    return {87:'piano',81:'piano',95:'cordas',50:'cordas',4:'piano',7:'guitarra',28:'guitarra',11:'guitarra',108:'piano',114:'piano',62:'metal',63:'metal',80:'cordas',30:'guitarra',16:'metal'}[g]
# excecoes: (musica, instrumento original, programa) -> timbre
TROCA={(0x81,4,50):'piano',(0x83,1,87):'piano',(0x86,4,62):'orgao',(0x87,2,63):'guitarra',(0x88,1,87):'piano',(0x88,12,62):'cordas',(0x8b,0,7):'orgao',(0x8b,8,11):'piano',(0x8a,3,114):'quadrada',(0x8b,2,81):'cordas',(0x8b,4,81):'cordas',(0x90,11,7):'orgao',(0x91,0,38):'metal'}
# percussao: (chip, nota GM) ou nota GM -> (amostra, taxa em Hz, usa a envoltoria medida?). Taxas escolhidas pelo espectro do original
PERC={36:('bumbo',16500,0),38:('caixa',31000,0),40:('conga',40000,0),46:('chimbal',30000,1),42:('chimbal',33000,1),39:('caixa',19000,1),49:('chimbal',28000,1),70:('caixa',48000,1),
      63:('conga',10500,0),64:('bumbo',38000,0),76:('conga',13000,0),45:('bumbo',48000,0),53:('conga',12500,0),('DAC',46):('chimbal',20000,1),('PSG',42):('chimbal',22000,1)}
LINHA={28:7,32:8,36:9,40:10,52:13}  # quadros por linha do padrao, por andamento
LINHA_M={0x8b:3,0x88:3,0x8a:3,0x8f:6,0x83:9,0x85:4}
def pcm(n,perc=False):
    """amostra normalizada e inicio do laco; percussao seca toca uma vez so e termina em zero"""
    w=wave.open(f'{RZ}/amostras/{n:02d}.wav'); p=np.frombuffer(w.readframes(10**6),'<i2').astype(float); a=AM[n]; p=p*(31500/np.abs(p).max())
    lc=a['laco_bytes']//9*16 if a['tem_laco'] and not perc else None
    if lc is None: p[-320:]*=np.linspace(1,0,320); p=np.concatenate([p,np.zeros(48)])
    return p,lc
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
            G[tp,q['ins'],q['pc'],q.get('pan',0xc0),ct].append(q)
    R=[]
    for k,L in G.items():
        L.sort(key=lambda q:q['d']); g=[L[0]]
        for q in L[1:]:
            if q['d']>g[0]['d']*1.15+.5: R.append((k,g)); g=[]
            g.append(q)
        R.append((k,g))
    return R
SPF=735.95
def mede(i,pasta):
    """envoltoria (rms por quadro) de cada classe, medida nos canais isolados do original"""
    S=D[i]; O={}; nx={}; 
    for ch,N in S['R']:
        f=f'{pasta}/{i:02x}_{"PSG34" if ch=="PSG3" else ch}.npy'
        if not os.path.exists(f): continue
        a=np.load(f).astype(float); m=((a**2).mean(1)); n=int(len(m)/SPF*2); e=np.add.reduceat(m,(np.arange(n)*SPF/2).astype(int))/(SPF/2)
        T=[q['t'] for q in N if q['t']*2+30<n]; lg=np.maximum(0,np.diff(np.log(e+400)))
        sc=[sum(lg[t*2+k-1] for t in T if t*2+k-1>=0) for k in range(0,10)]; O[ch]=(e,int(np.argmax(sc))) if T and max(sc)>0 else (e,4)
        for x,y in zip(N,N[1:]): nx[id(x)]=y['t']
    of=collections.Counter(o for _,o in O.values()).most_common(1)[0][0]; R=[]
    for k,L in classes(i):
        d=int(np.median([q['d'] for q in L])); nf=d+24; X=[]; 
        for q in L[:400]:
            e=O.get(q['ch']); 
            if not e: continue
            e=e[0]; o=of; z=min(nf,nx.get(id(q),10**9)-q['t']); s=q['t']*2+o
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
def nivel(p,L): q=p[L:] if L else p[:3200]; return float(np.sqrt((q**2).mean()))
K=float(os.environ.get('K','2.8')); KM=json.loads(os.environ.get('KM','{}'))
for x in filter(None,os.environ.get('TR','').split(',')):  # testes: musica:instrumento:programa:timbre
    a_,b_,c_,d_=x.split(':'); TROCA[int(a_,16),int(b_),int(c_)]=d_; FREQ=lambda n:440*2**((n-69)/12)
def monta(i,visual=True,verb=True):
    S=D[i]; B=S['B']; r=LINHA_M.get(i,LINHA[B]); f=S['f']; br=S['br']
    ini,fim=(br if br else (0,f)); 
    if not br: fim=math.ceil((f+45)/(4*B))*4*B if i!=0x91 else math.ceil((f+45)/r)*r   # sem laco no original: pausa e recomeca
    ini=round(ini/r)*r; fim=ini+round((fim-ini)/r)*r
    # ---- amostras necessarias e classes -> instrumento
    C=classes(i); base={}; cl=[]
    M=list(MED[i])
    for j,m in enumerate(M):
        if m is None:   # trecho alem da gravacao: usa a classe parecida do mesmo instrumento
            k=C[j][0]; d=C[j][1][0]['d']; z=[(abs(math.log(MED[i][x][1]/d)),x) for x in range(len(C)) if MED[i][x] and C[x][0][:3]==k[:3]]
            if z: M[j]=MED[i][min(z)[1]]
    for (k,L),m in zip(C,M):
        tp,ins,pc,pan,ct=k; d=max(1,int(np.median([q['d'] for q in L])))
        if pc is not None: tim,tx,usa=PERC.get((tp,pc)) or PERC[pc]; alt=None
        else:
            al=[a for q in L for a in q['alt'] if a is not None]; md=float(np.median(al)); tim=TROCA.get((i,ins,L[0]['g'])) or timbre(L[0]['g'],md); usa=1; tx=None; alt=TIM[tim][1]
        n=TIM[tim][0]; ov=0 if usa else -1   # -1: percussao seca, sem laco
        if alt is not None:
            while max(al)>alt+12*ov+23.4: ov+=1
        if (n,ov) not in base:
            p,lc=pcm(n,ov<0)
            for _ in range(max(0,ov)): p,lc=aguda(p,lc)
            base[n,ov]=(p,lc,nivel(p,lc))
        cl.append(dict(k=k,L=L,d=d,tim=tim,n=n,ov=ov,tx=tx,alt=alt,usa=usa,m=m))
    # ---- nivel: rms do original / rms da amostra
    for c in cl:
        m=c['m']; dbs=[q['db'][0] for q in c['L']]; c['db0']=min(dbs)
        if m is None: c['g']=0; c['E']=np.array([1,.8,.5,.2,0]); continue
        of,d,E=m; E=np.convolve(np.concatenate([[E[0]],E,[E[-1]]]),[.2,.6,.2],'valid') if c['d']>6 else E.copy()
        if c['usa']:
            pk=np.max(E); c['g']=pk*10**(-c['db0']/20)/base[c['n'],c['ov']][2]; E=E/pk
            fim_=next((j for j in range(c['d'],len(E)) if E[j]<.05),min(len(E)-1,c['d']+8)); E=np.append(np.clip(E[:fim_+1],0,1),0); 
            if E[0]<.5 and len(E)>1: E[0]=max(E[0],E[1]*.8)
            c['E']=E
        else: 
            w=min(6,len(E)); p=base[c['n'],c['ov']][0]; ns=int(w/59.92*c['tx']); q=p[:ns]; c['g']=float(np.sqrt((E[:w]**2).mean()))*10**(-c['db0']/20)/max(1,np.sqrt((q**2).sum()/ns)); c['E']=None
    return S,B,r,ini,fim,base,cl
def compoe(i,verb=True):
    S,B,r,ini,fim,base,cl=monta(i)
    ev=[]
    for ci,c in enumerate(cl):
        for q in c['L']:
            if q['t']>=fim: continue
            a=c['g']*10**(-(q['db'][0]-c['db0'])/20); cauda=min(8,len(c['E'])-c['d']) if c['E'] is not None else 0
            forte=a*base[c['n'],c['ov']][2]; dur=q['d'] if c['E'] is not None else 7
            ev.append(dict(t=q['t'],d=dur,fim=min(fim,q['t']+dur+max(0,cauda)),a=a,forte=forte,c=ci,q=q,ch=q['ch'],alt=q['alt'],perc=c['alt'] is None))
    # ---- unissono: mesma nota ao mesmo tempo em dois canais vira uma so, mais forte
    ton=sorted([e for e in ev if not e['perc']],key=lambda e:e['t']); junto=0
    for x,e in enumerate(ton):
        if e.get('fora'): continue
        for y in range(x+1,len(ton)):
            o=ton[y]
            if o['t']-e['t']>2: break
            if o.get('fora') or o['ch']==e['ch'] or abs(o['alt'][min(2,len(o['alt'])-1)]-e['alt'][min(2,len(e['alt'])-1)])>.4 or abs(o['d']-e['d'])>max(4,.3*e['d']): continue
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
    def prio(e): return e['forte']*min(e['d'],60)**.35*(3 if e['ch']=='DAC' else 1)*(1.5 if not e['perc'] and e['alt'][0]<47 else 1)
    for e in sorted([e for e in ev if not e.get('fora')],key=lambda e:-prio(e)):
        ok=False
        for rigor in(0,1):
            h=casas[e['ch']]; cs=[h]+[c for c in range(7,0,-1) if c!=h]
            for c in cs:
                if c==0 and e['ch']!='DAC' and rigor==0 : continue
                if cabe(AG[c],e,rigor): AG[c].append(e); ok=True; break
            if ok: break
        if not ok: perd.append(e)
    for L in AG: L.sort(key=lambda e:e['t'])
    # ---- instrumentos: classe x atraso dentro da linha
    ams=[]; idx={}; inst={}; ins=[]; gmax=max(c['g'] for c in cl)
    def instr(c,at):
        if c['E'] is None: at=0
        if (id(c),at) in inst: return inst[id(c),at]
        if (c['n'],c['ov'],c['tx']) not in idx:
            p,lc,_=base[c['n'],c['ov']]; c5=c['tx'] if c['tx'] else 32000*2**((60-c['alt'])/12)
            mesma=next((x for x in idx if x[:2]==(c['n'],c['ov']) and x[2] is None and c['tx'] is None),None)
            ams.append(Amostra(f"{c['n']:02d}{'+'*c['ov']} {c['tim']}",np.clip(p,-32000,32000).astype('<i2'),c5,lc)); idx[c['n'],c['ov'],c['tx']]=len(ams)
        nos=[(64,0),(64,(z:=int(len(base[c['n'],c['ov']][0])/(c['tx'] or 32000)*59.92)+r)),(0,z+2)]
        if c['E'] is not None:
            E=np.concatenate([np.full(at,c['E'][0]),c['E']]); x=suaviza(E,.045,NOS); nos=[(int(round(64*E[j])),j) for j in x]
            if len(nos)<2: nos=[(64,0),(0,1)]
        pan={0xc0:None,0x80:12,0x40:52}.get(c['k'][3])
        v=max(1,min(128,round(128*min(1,c['g']*K)))); c['gv']=v/128
        ins.append(Instr(c['tim'],idx[c['n'],c['ov'],c['tx']],nos,None,0,v,pan)); inst[id(c),at]=len(ins); return len(ins)
    # ---- eventos por linha
    EV={}; bend=0; vib=0; lig=0; corte=0
    for can,L in enumerate(AG):
        for x,e in enumerate(L):
            c=cl[e['c']]; lin,at=divmod(e['t'],r); q=e['q']; alt=e['alt']; prox=L[x+1]['t']//r if x+1<len(L) else fim//r
            ii=instr(c,at); vol=64*min(1,e['a']*K/c['gv']); 
            if e['a']*K/c['gv']>1.02: corte+=1
            if e['perc']: nn=60; P=None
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
    for mc in(1,):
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
    grava(f"{RZ}/musicas/m{i:02x}.it",'SOR '+NOME[i],ams,ins,[(n,e) for n,e in U],O,r,TEMPO,[32]*8,msg)
    if os.environ.get('DUMP'): pickle.dump([[(e['t'],e['d'],e['alt'],e['a'],e['perc'],cl[e['c']]['tim'],e['ch']) for e in L] for L in AG],open(f"{os.environ['DUMP']}/ag_{i:02x}.pkl",'wb'))
    # ---- dados para a tela: canais que tocam em cada linha
    pap={}
    for c,L in enumerate(AG):
        cont=collections.Counter()
        for e in L: cont[{'baixo':'BX','piano':'PN','cordas':'CD','metal':'MT','orgao':'OR','quadrada':'SQ','guitarra':'GT','bumbo':'BT','palma':'BT','caixa':'BT','conga':'PC','chimbal':'HH','shaker':'HH'}[cl[e['c']]['tim']]]+=e['d']**.5
        pap[c]=cont.most_common(1)[0][0] if cont else '--'
    masc=[bytes(sum(1<<c for c in range(8) if (l,c) in e and e[l,c][0] is not None) for l in range(n)).hex() for n,e in U]
    bum=[bytes(int(any((l,c) in e and e[l,c][1] and ins[e[l,c][1]-1].nome=='bumbo' for c in range(8))) for l in range(n)).hex() for n,e in U]
    notas=len(ev); pf=sum(e['forte']*e['d'] for e in perd)/sum(e['forte']*e['d'] for e in ev)
    if verb: print(f"{i:02X} {NOME[i]:12} linha {r} | notas {notas} unissonos {junto} perdidas {len(perd)} ({100*pf:.1f}% da energia) | {len(ins)} instr {len(ams)} amostras | compassos/padrao {mc}: {len(O)} ordens {len(U)} padroes ~{tam_} bytes | ligadas {lig} deslizes {bend} vibrato {vib} vol cortado {corte} acima de 1:",[(c['tim'],c['L'][0]['ch'],c['L'][0]['ins'],round(c['g']*K,2)) for c in cl if c['g']*K>1][:8],collections.Counter(e['ch'] for e in perd).most_common(4),pap)
    return dict(id=i,nome=NOME[i],linha=r,B=B,ordem=O,ini=[p for p,_ in ORD],nlin=[n for n,_ in U],laco=alvo,mascaras=masc,bumbo=bum,papel=[pap[c] for c in range(8)])
NOS=12; TEMPO=153
if __name__=='__main__':
    ids=[int(x,16) for x in sys.argv[1:] if len(x)==2] or sorted(D); V=[compoe(i) for i in ids]
    for v in list(V):   # ROUND CLEAR (8E) usa os mesmos dados de NAME ENTRY (8D), como no cartucho original
        if v['id']==0x8d:
            open(RZ+'/musicas/m8e.it','wb').write(open(RZ+'/musicas/m8d.it','rb').read()); V.append(dict(v,id=0x8e,nome='ROUND CLEAR'))
    if len(ids)==len(D): json.dump(V,open(RZ+'/dados/visual.json','w'))
