"""Arranjos italo house das musicas de Streets of Rage 1 com as amostras e batidas de Takahashi Meijin no Daibouken-jima.
Uso: python3 -I compoe.py [ids em hexa]     le ../dados/sor1_notas.pkl e ../amostras, grava ../musicas/*.it e ../dados/visual.json"""
import sys,os,pickle,json,wave,math
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import site; sys.path.append(site.getusersitepackages())
import numpy as np
from itmod import *
RZ=os.path.join(os.path.dirname(os.path.abspath(__file__)),'..')
SOR=pickle.load(open(f'{RZ}/dados/sor1_notas.pkl','rb')); AM={a['n']:a for a in json.load(open(f'{RZ}/amostras/amostras.json'))}
# ---------- instrumentos: nome -> (amostra, altura MIDI a 32 kHz ou None, envelope [(valor,tick de ~10 ms)], sustentacao, volume)
INS={
 'bumbo':(25,None,[(64,0),(60,9),(26,17),(0,26)],None,128),
 'palma':(40,None,[(64,0),(52,8),(0,22)],None,128),
 'caixa':(35,None,None,None,128),
 'conga':(24,None,None,None,128),
 'chimbal':(41,None,[(64,0),(26,3),(0,7)],None,128),
 'aberto':(41,None,[(64,0),(44,9),(0,22)],None,128),
 'prato':(41,None,[(64,0),(30,40),(10,110),(0,190)],None,128),
 'shaker':(31,None,[(64,0),(30,5),(0,10)],None,128),
 'baixo':(44,48.33,[(64,0),(50,12),(40,60),(0,68)],2,128),
 'baixo2':(36,42.5,[(64,0),(48,12),(36,60),(0,68)],2,128),
 'piano+':(12,72.07,[(64,0),(44,7),(30,24),(16,70),(0,130)],None,128),
 'piano-':(33,69.0,[(64,0),(44,7),(30,24),(16,70),(0,130)],None,128),
 'piano':(34,72.08,[(64,0),(42,8),(28,26),(14,80),(0,150)],None,128),
 'cordas':(46,72.15,[(20,0),(64,14),(54,40),(0,70)],2,128),
 'metal':(30,61.53,[(64,0),(54,8),(48,30),(0,40)],2,128),
 'orgao':(32,61.52,[(64,0),(58,8),(52,30),(0,37)],2,128),
 'quadrada':(45,61.52,[(64,0),(48,8),(40,30),(0,37)],2,128),
 'guitarra':(16,72.0,[(64,0),(56,10),(50,40),(0,50)],2,128),
}
GANHO={30:1.75,16:1.15}  # amostras gravadas baixo na ROM de origem
SOLO={'metal':62,'guitarra':64,'orgao':43,'quadrada':44,'cordas':43}
TAXA={'chimbal':32000,'aberto':30000,'prato':36000}
def amostra(n):
    w=wave.open(f'{RZ}/amostras/{n:02d}.wav'); p=np.frombuffer(w.readframes(10**6),'<i2'); a=AM[n]
    if n in GANHO: p=np.clip(p*GANHO[n],-32000,32000).astype('<i2')
    return p,(a['laco_bytes']//9*16 if a['tem_laco'] else None)
# ---------- batidas tiradas da ROM (16 passos, intensidade hexa); bumbo 4x4 de house por cima
GROOVE={ # numero = musica de origem na ROM do Takahashi
 9:dict(bumbo='F...F...F...F...',palma='.B52F.5B.F72F.5.',aberto='..F...F...F...F.',shaker='F9C9F9C9F9C9F9C9'),
 6:dict(bumbo='F...F...F...F...',palma='....F..7.9..F..7',aberto='..9...9...F...9.',shaker='F9F9F9F9F9F9F9F9'),
 0:dict(bumbo='F..9F...F..9F...',palma='....F..9.C..F...',aberto='..F...D...B...D.',chimbal='F7F7F7D7F7B.F7D7'),
 2:dict(bumbo='F...F...F...F.9.',palma='....F..B.B..F..F',aberto='..F...F...F...F.',shaker='B7F9B7F9B7F9B7F9'),
 8:dict(bumbo='F...F..9F...F...',palma='....F73..9.9F739',aberto='..F...F...F...F.',shaker='95F595F595F595F5',conga='.....FF...F..F..'),
 3:dict(bumbo='F...F...F..9F...',caixa='....F.......F...',aberto='..C...D...F...D.',shaker='B7F9B7F9B7F9B7F9'),
}
VOL=dict(bumbo=64,palma=58,caixa=50,conga=42,chimbal=34,aberto=44,shaker=26,prato=46)
# ---------- piano: 2 compassos; A=acorde, b=acorde de cor (setima/sexta); segunda linha = mao direita (indice das notas do acorde)
RIFF=[ # c = acorde de passagem (VII no menor, IV no maior)
 ('A..A..b...A.A...','A..A..b.A..c..c.',[4,3,4,2,3, 4,3,2,3,1,2]),
 ('A.A..A..b..A..A.','..A..A..b.c.c.A.',[3,3,4,2,3,1, 3,4,2,3,1,2]),
 ('..A..A.A..b..A..','A..A..b..A..c.c.',[2,3,4,3,2, 3,4,3,2,3,4]),
 ('A...A.A...A.b.A.','..A.A...b..c..A.',[3,2,3,4,2,3, 4,3,2,3,1]),
 ('A..A..A..A..b.A.','A..A..b..A.c.c.A',[4,2,3,4,2,3, 4,2,3,4,3,2,3]),
]
# ---------- roteiro de cada musica: fontes (canal, timbre, transposicao) em ordem de prioridade
F=lambda *a:list(a)
MUS={
 0x81:dict(nome='ROUND1',t=249,off=0,lead=F(('FM1',1,0),('PSG2',2,12),('FM1',4,12),('FM5',1,0),('FM1',3,-12)),contra=F(('FM2',1,-12),('FM3',8,0),('FM2',4,0)),baixo=F(('FM4',9)),groove=(9,6),riff=0,solo='metal'),
 0x8b:dict(nome='ROUND2',t=243,off=0,lead=F(('FM4',8,0),('FM1',0,0),('FM2',0,0),('PSG2',0,12)),contra=F(('FM2',2,0),('PSG1',0,0),('PSG3',0,-12)),baixo=F(('FM1',1)),groove=(8,6),riff=1,solo='orgao'),
 0x84:dict(nome='ROUND3',t=253,off=0,lead=F(('FM5',9,-12),('FM5',11,0),('FM5',10,12),('FM5',8,12)),contra=F(('PSG2',0,0),('FM4',8,0)),baixo=F(('FM1',0),('FM1',1)),groove=(6,0),riff=2,solo='metal'),
 0x8c:dict(nome='ROUND4',t=246,off=0,lead=F(('FM1',3,0),('FM1',1,0),('PSG1',0,12),('FM1',0,12)),contra=F(('PSG2',0,0),('FM4',3,-12)),baixo=F(('FM5',8)),groove=(3,2),riff=3,solo='quadrada'),
 0x85:dict(nome='ROUND5',t=246,off=0,lead=F(('FM5',7,12),('FM4',8,12),('FM4',6,-12)),contra=F(('FM3',3,0),('PSG2',0,12)),baixo=F(('FM2',2)),groove=(0,9),riff=4,solo='orgao'),
 0x89:dict(nome='ROUND6',t=240,off=0,lead=F(('FM4',9,0),('FM4',8,0),('FM4',6,24),('FM4',7,24)),contra=F(('PSG2',0,-24),),baixo=F(('FM5',6),('FM5',7)),groove=(8,9),riff=1,solo='metal'),
 0x86:dict(nome='ROUND7',t=253,off=0,lead=F(('FM5',4,0),('FM5',3,0)),contra=F(('PSG1',1,-12),('FM4',1,0)),baixo=F(('FM1',0)),groove=(9,0),riff=0,solo='metal'),
 0x88:dict(nome='ROUND8',t=246,off=1.5,lead=F(('FM2',5,0),('FM4',12,0),('FM5',13,12),('FM2',4,12)),contra=F(('PSG2',3,0),),baixo=F(('FM1',1),('FM1',2),('FM1',0)),groove=(2,6),riff=2,solo='quadrada'),
 0x87:dict(nome='BOSS',t=253,off=0,lead=F(('FM5',10,0),('FM5',6,-12),('FM5',8,24)),contra=F(('PSG2',0,-12),('FM4',10,0)),baixo=F(('FM1',0),('FM1',1)),groove=(6,3),riff=4,solo='guitarra',cortes=[(8,56)]),
 0x83:dict(nome='TITLE',t=249,off=0,lead=F(('PSG2',0,0),('FM2',3,12)),contra=F(('FM5',3,12),('FM4',3,0)),baixo=F(('FM1',0),),groove=(9,6),riff=0,solo='metal'),
 0x82:dict(nome='GAME OVER',t=243,off=0,lead=F(('FM2',1,12),),contra=F(('FM4',1,12),),baixo=F(('FM1',0),),groove=(6,9),riff=3,solo='metal',cortes=[(0,2)]*8),
 0x8a:dict(nome='SELECT',t=246,off=1,lead=F(('FM2',3,0),),contra=F(('FM4',2,0),('FM2',2,0)),baixo=F(('FM5',5),),groove=(9,8),riff=1,solo='orgao'),
 0x8d:dict(nome='NAME ENTRY',t=253,off=0,lead=F(('FM4',6,-12),),contra=F(('FM5',7,-12),('PSG2',0,0)),baixo=F(('FM2',1),),groove=(0,6),riff=0,solo='metal',cortes=[(0,4)]*5),
 0x8e:dict(nome='ROUND CLEAR',fonte=0x8d,t=246,off=0,lead=F(('FM4',6,-12),),contra=F(('PSG2',0,0),('FM5',7,-12)),baixo=F(('FM2',1),),groove=(9,2),riff=4,solo='orgao',cortes=[(0,4)]*5),
 0x8f:dict(nome='BAD ENDING',t=243,off=2/3,lead=F(('PSG3',0,0),),contra=F(('PSG1',0,12),),baixo=F(('FM2',4),),groove=(8,0),riff=3,solo='cordas',cortes=[(4,52)]),
 0x90:dict(nome='LAST BOSS',t=255,off=0,lead=F(('FM2',3,0),('FM4',9,-12),('FM2',4,12)),contra=F(('FM4',11,12),('PSG2',0,0)),baixo=F(('FM1',1),),groove=(3,6),riff=2,solo='guitarra'),
 0x91:dict(nome='GOOD ENDING',t=246,off=0,esc=2,lead=F(('PSG2',0,0),),contra=F(('FM4',1,0),),baixo=F(('FM1',0),),groove=(9,6),riff=1,solo='cordas'),
}
MAXBL=16
def monta(i):
    M=MUS[i]; R,f,br,B=SOR[M.get('fonte',i)]; esc=M.get('esc',1)
    ps=lambda t:round((t/B-M['off'])*4*esc)
    cn=dict(R); NB=max(1,int(ps(f)/16))
    fonte={}
    for ch,N in R:
        for q in N: fonte.setdefault((ch,q['ins']),[]).append(dict(s=ps(q['t']),e=max(ps(q['t'])+1,ps(q['t']+q['d'])),n=q['n'],v=q['v'],pc=q['pc']))
    dac=[ps(q['t'])//16 for q in cn.get('DAC',[])]
    # ---- harmonia por meio compasso
    todos=[q for k,qs in fonte.items() for q in qs if q['n'] is not None and not q['pc']]; H=np.zeros((NB*2+2,12)); HB=np.zeros((NB*2+2,12))
    bx=[k[:2] for k in M['baixo']]
    for k,qs in fonte.items():
        for q in qs:
            if q['n'] is None or q['pc']: continue
            for h in range(max(0,q['s']//8),min(len(H)-1,(q['e']-1)//8)+1):
                w=min(q['e'],h*8+8)-max(q['s'],h*8)
                if w>0: (HB if k in bx else H)[h][q['n']%12]+=min(w,4)*(q['v']/60)
    glob=(H+HB).sum(0); 
    T=[(r,m,[r,(r+(4 if m==0 else 3))%12,(r+7)%12]) for m in(0,1) for r in range(12)]
    esc7=max(((sum(glob[(t+x)%12] for x in(0,2,4,5,7,9,11)),t) for t in range(12)))[1]; escala={(esc7+x)%12 for x in(0,2,4,5,7,9,11)}
    E=np.zeros((len(H),24))
    for h in range(len(H)):
        z=H[h]/(H[h].sum()+1e-9)+.02*glob/glob.sum(); b=HB[h]/(HB[h].sum()+1e-9)
        for j,(r,m,pc) in enumerate(T):
            E[h][j]=sum(z[p] for p in pc)-.35*(z.sum()-sum(z[p] for p in pc))+.45*b[r]+.1*b[(r+7)%12]+(.12 if all(p in escala for p in pc) else -.25)
    V=E[0].copy(); BK=[]
    for h in range(1,len(H)):
        tr=np.full((24,24),-.22 if h%2 else -.05); np.fill_diagonal(tr,0); q=V[:,None]+tr; BK.append(q.argmax(0)); V=q.max(0)+E[h]
    j=int(V.argmax()); AC=[j]
    for b in reversed(BK): j=int(b[j]); AC.append(j)
    AC=[T[j] for j in reversed(AC)]
    # ---- blocos de 4 compassos do original
    cortes=M.get('cortes') or [(0,NB)]; comp=[c for a,b in cortes for c in range(a,min(b,NB))]
    while len(comp)%4: comp.append(comp[-4] if len(comp)>=4 else comp[0])
    if len(comp)<16: comp=(comp*4)[:max(16,len(comp))]
    comp=comp[:MAXBL*4]; blocos=[comp[k:k+4] for k in range(0,len(comp),4)]
    n=len(blocos); jing='cortes' in M and len(set(comp))<=4
    tipo=['cheio' if jing or sum(1 for d in dac if d in b)>=3 or not dac else 'quebra' for b in blocos]
    if 'quebra' not in tipo[1:]:
        k=max(2,int(n*.6)//2*2); 
        for x in(k,k+1):
            if x<n-1: tipo[x]='quebra'
    k=0
    while k<n and tipo[k]=='quebra': # abertura ambiente vira introducao com ritmo a partir do 2o bloco
        if k>=1: tipo[k]='leve'
        k+=1
    sec=[('intro',blocos[0],0),('intro2',blocos[0],1)] if tipo[0]!='quebra' else [('intro',blocos[0],0)]
    sec+=[(t,b,k) for k,(t,b) in enumerate(zip(tipo,blocos))]; ini=len(sec)-n
    # ---- eventos
    usados=[]; 
    def I(nm):
        if nm not in usados: usados.append(nm)
        return usados.index(nm)+1
    oct_=0
    bns=[q['n'] for k in bx for q in fonte.get(k,[]) if q['n'] is not None]
    if bns: md=sorted(bns)[len(bns)//2]; oct_=12*round((36-md)/12)
    PAD=[]; ORD=[]; VIS=[]; antes=None; riff=RIFF[M['riff']]; INFO=[]
    for si,(tp,bl,k) in enumerate(sec):
        ev={}
        def poe(l,c,n,ins,v,forca=True):
            if 0<=l<64 and (forca or (l,c) not in ev): ev[l,c]=(max(0,min(119,int(n))),I(ins),max(0,min(64,int(round(v)))),0,0)
        G=GROOVE[M['groove'][(k//4)%2]]
        ult=si==len(sec)-1; prox=sec[si+1][0] if not ult else sec[ini][0]
        # bateria
        for c in range(4):
            b0=c*16; rolo=(c==3 and ((tp=='quebra' and prox!='quebra') or (tp=='intro2')))
            fill=(c==3 and tp=='cheio' and (k%2==1 or prox!='cheio'))
            for s in range(16):
                l=b0+s; g=lambda nm:int(G.get(nm,'.'*16)[s].replace('.','0'),16)/15
                if tp in('cheio','intro2','leve') or (tp=='intro' and dac and dac[0]<=2) :
                    if not(rolo and s>=8) and g('bumbo') and (tp!='leve' or s%4==0) and not(tp=='intro' and g('bumbo')<1): poe(l,0,60,'bumbo',VOL['bumbo']*(.55+.45*g('bumbo')))
                if tp in('cheio','intro2') and not rolo:
                    nm='caixa' if 'caixa' in G else 'palma'
                    if 'conga' in G and g('conga') and not g('palma'): poe(l,1,60 if s!=10 else 55,'conga',VOL['conga']*g('conga'))
                    elif g(nm): poe(l,1,60,nm,VOL[nm]*(g(nm)**1.4))
                if tp=='leve' and s in(4,12): poe(l,1,60,'palma',30)
                if tp!='quebra' or c>=2:
                    m=.75 if tp in('quebra','leve') else 1
                    if g('aberto') and s%4==2: poe(l,2,60,'aberto',VOL['aberto']*(.6+.4*g('aberto'))*m)
                    elif g('chimbal'): poe(l,2,60,'chimbal',VOL['chimbal']*g('chimbal')*m)
                    elif g('shaker'): poe(l,2,60,'shaker',VOL['shaker']*g('shaker')*m)
                if rolo: # rufo de entrada, crescendo
                    if s<8 and s%2==0 or s>=8: poe(l,1,60,'palma',14+s*2)
                if fill and s in(10,11,13,14,15): poe(l,1,60 if s<14 else 63,'palma',28+s)
        if antes in('quebra','intro2','leve') and tp=='cheio' or (tp=='cheio' and k%4==0): poe(0,2,60,'prato',VOL['prato']); [ev.pop((x,2),None) for x in(1,)]
        antes=tp
        # piano
        ch=[AC[min(len(AC)-1,b*2+h)] for b in bl for h in(0,1)]; vm={'cheio':1,'intro':1.05,'intro2':1.05,'quebra':1.25,'leve':1.1}[tp]
        hk=0
        for c in range(4):
            rl=riff[c%2]
            if c%2==0: hk=0
            for s in range(16):
                a=rl[s]
                if a=='.': continue
                r,m,pc=ch[c*2+s//8]; rr,mm=r,m
                if a in'bc':
                    for dr,q2 in {('b',1):[(3,0),(8,0)],('b',0):[(9,1),(4,1)],('c',1):[(10,0),(5,1),(3,0)],('c',0):[(5,0),(7,0),(9,1)]}[a,m]:
                        r2=(r+dr)%12; p2=[r2,(r2+(3 if q2 else 4))%12,(r2+7)%12]
                        if all(p in escala for p in p2): rr,mm=r2,q2; break
                nn=60+(rr-0)%12; nn=nn if nn<=69 else nn-12
                poe(c*16+s,4,nn,'piano-' if mm else 'piano+',(56 if a=='A' else 48)*vm*(1 if s%4 else 1.05))
                tn=[rr,(rr+(3 if mm else 4)),rr+7,rr+12,rr+12+(3 if mm else 4)]; base=60 if rr<=7 else 48
                x=base+tn[riff[2][hk%len(riff[2])]]; hk+=1
                poe(c*16+s,5,x,'piano',38*vm)
        # baixo
        if tp not in('intro','quebra') :
            for c,b in enumerate(bl):
                L=[]
                for ks in bx: L+= [q for q in fonte.get(ks,[]) if b*16<=q['s']<b*16+16 and q['n'] is not None]
                L=sorted({q['s']:q for q in L}.values(),key=lambda q:q['s'])
                if len(L)>=4:
                    for z,q in enumerate(L):
                        s=q['s']-b*16; d=min(q['e']-q['s'],(L[z+1]['s'] if z+1<len(L) else b*16+16)-q['s'])
                        nn=q['n']+oct_
                        while nn>50: nn-=12
                        while nn<26: nn+=12
                        poe(c*16+s,3,nn,'baixo',46 if s%4 else 40)
                        if d<=6:
                            if c*16+s+d<64 and (c*16+s+d,3) not in ev: ev[c*16+s+d,3]=(CORTA,None,None,0,0)
                        else: # nota longa: sincopa em oitavas
                            for y in range(3,d):
                                if (s+y)%4 in(2,3): poe(c*16+s+y,3,nn+(12 if (s+y)%4==3 else 0),'baixo',44)
                else:
                    for s,o,v in((0,0,50),(2,0,60),(3,12,48),(6,0,60),(7,0,44),(8,0,50),(10,0,60),(11,12,48),(14,0,60),(15,7,44)):
                        r=ch[c*2+s//8][0]; nn=(24 if r>=4 else 36)+r+o; poe(c*16+s,3,nn,'baixo',v*.78)
        elif tp=='quebra':
            for c in range(4): 
                for h in(0,1):
                    if h==0 or ch[c*2]!=ch[c*2+1]: r=ch[c*2+h][0]; poe(c*16+h*8,3,(24 if r>=4 else 36)+r,'baixo2' if 0 else 'baixo',40)
        # melodia e contracanto
        def linha(src,can,ins,vol,lo,hi,junta):
            tem=False; m0=[0,0,0,0]
            for c,b in enumerate(bl):
                for ks in src:
                    L=[q for q in fonte.get(ks[:2],[]) if b*16<=q['s']<b*16+16 and q['n'] is not None and not q['pc']]
                    if len(L)>=1: break
                if not L: continue
                tem=True; m0[c]=1; D={}
                for q in sorted(L,key=lambda q:q['v']): D[q['s']]=q
                L=[D[x] for x in sorted(D)]; vx=max(q['v'] for q in L)
                for z,q in enumerate(L):
                    s=q['s']-b*16; nn=q['n']+ks[2]
                    while nn>hi: nn-=12
                    while nn<lo: nn+=12
                    poe(c*16+s,can,nn,ins,vol*max(.45,(q['v']/vx)**.7))
                    e=c*16+s+q['e']-q['s']; pz=c*16+(L[z+1]['s']-b*16 if z+1<len(L) else 99)
                    if e<pz and e<64 and (e,can) not in ev: ev[e,can]=(SOLTA,None,None,0,0)
                    if q['e']-q['s']>=6: # vibrato nas notas longas
                        for y in range(4,min(q['e']-q['s'],16)):
                            if (c*16+s+y,can) not in ev and c*16+s+y<64: ev[c*16+s+y,can]=(None,None,None,8,0x64)
            return m0
        mel=[0]*4
        if tp not in('intro','intro2'): mel=linha(M['lead'],6,M['solo'],SOLO[M['solo']],57,86,0)
        ct=[0]*4
        if tp in('cheio','leve') : ct=linha(M['contra'],7,'quadrada' if M['solo']!='quadrada' else 'orgao',18,55,84,0)
        for c in range(4):
            if ct[c]: continue
            for h in(0,1):
                r,m,pc=ch[c*2+h]
                if h==0 or ch[c*2]!=ch[c*2+1]:
                    p5=(r+7)%12; nn=60+p5 if p5<8 else 48+p5
                    if tp!='intro' or c>=0: poe(c*16+h*8,7,nn,'cordas',22*(1.3 if tp=='quebra' else 1),False)
        # guarda
        if ult:
            e=ev.get((63,0)); ev[63,0]=(e[0],e[1],e[2],2,ini) if e else (None,None,None,2,ini)
        P=(64,ev); 
        if P in PAD: x=PAD.index(P)
        else: x=len(PAD); PAD.append(P)
        ORD.append(x); INFO.append(tp)
    # ---- grava
    ams=[];idx={};ins=[]
    for nm in usados:
        n,alt,env,sus,vol=INS[nm]; c5=TAXA.get(nm,32000) if alt is None else 32000*2**((60-alt)/12)
        if (n,round(c5)) not in idx: p,lc=amostra(n); ams.append(Amostra(f'{n:02d} {nm}',p,c5,lc)); idx[n,round(c5)]=len(ams)
        ins.append(Instr(nm,idx[n,round(c5)],env,sus,24 if sus is not None else 0,vol))
    tk=20480//M['t']; bpm=10000/tk
    msg='[[SNESMOD]]\nedl 3\nefb 48\nevol 26 26\nefir 90 24 8 4 0 0 0 0\neon 2 5 6 7 8\n'
    grava(f"{RZ}/musicas/m{i:02x}.it",f"SOR {M['nome']} HOUSE",ams,ins,PAD,ORD,12,M['t'],[32,32,40,32,26,44,32,22],msg)
    masc=[]; N='C C# D D# E F F# G G# A A# B'.split()
    for lin,ev in PAD:
        b=bytearray(64)
        for (l,c),e in ev.items():
            if e[0] is not None and e[0]<200: b[l]|=1<<c
        masc.append(bytes(b).hex())
    cob=[]; 
    for h in range(min(len(AC),len(H))):
        if H[h].sum(): cob.append(sum(H[h][p] for p in AC[h][2])/H[h].sum())
    if '-v' in sys.argv: print('   cobertura dos acordes %.0f%%'%(100*np.mean(cob)),' '.join(('' if h%8 else '| ')+N[r]+('m' if m else '') for h,(r,m,_) in enumerate(AC) if h%2==0 or AC[h]!=AC[h-1]))
    print(f"{i:02X} {M['nome']:12} {bpm:.1f} bpm {len(ORD)} blocos {len(PAD)} padroes laco->{ini} notas {sum(len(e) for _,e in PAD)}",' '.join(x[0]+('' if x!='intro2' else '2') for x in INFO),'| tom',N[esc7],'|',' '.join(N[r]+('m' if m else '') for b in sec[ini][1] for r,m,_ in(AC[min(len(AC)-1,b*2)],AC[min(len(AC)-1,b*2+1)])))
    return dict(id=i,nome=M['nome'],tk=tk,bpm=round(bpm,1),ordem=ORD,laco=ini,mascaras=masc,secoes=INFO)
if __name__=='__main__':
    ids=[int(x,16) for x in sys.argv[1:] if x!='-v'] or list(MUS); V=[monta(i) for i in ids]
    if len(ids)==len(MUS): json.dump(V,open(f'{RZ}/dados/visual.json','w'))
