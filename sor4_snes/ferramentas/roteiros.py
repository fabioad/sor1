"""Roteiros de todas as cenas da campanha: converte LevelData (grupos, arenas, gatilhos e linhas do tempo) para o bytecode de jogo.c.
A 1-1 continua a mao em fase.py. Cada grupo com arena vira uma onda; grupos sem arena entram na onda seguinte (ou na anterior, no fim).
uso: python3 ferramentas/roteiros.py [cena]     mostra o roteiro; monta(cena, dados da cena) devolve os bytes, usado por liga.py"""
import os,struct,random,sys,collections
from comum import *
import fases as F,fase as FS,inimigos as IN
LV,CH=F.R["LevelData"],F.R["CharacterData"]
CENAS="1_1 1_2 1_3 2_1 2_2 2_3 3_1a 3_1b 3_1c 3_2 4_1 4_2 5_1 5_2 5_3 6_1 6_2a 6_2b 6_2c 6_3 7_1 8_1 8_2 9_1 9_2 9_3 10_1a 10_1b 10_1c 10_3 11_1 11_2a 11_2b 11_3 12_1 12_2a 12_2b 12_2c 12_3".split()
ULTIMA=[i+1==len(CENAS) or CENAS[i+1].split("_")[0]!=c.split("_")[0] for i,c in enumerate(CENAS)]
# lado dos reforcos do SoR4 -> codigo do motor (0 a 8 iguais aos de fase.py; 12 e 13 caem do alto)
LADO=dict(leftUp=4,left=3,leftDown=5,rightUp=1,right=0,rightDown=2,upLeft=4,up=1,upRight=1,downLeft=7,down=6,downRight=8,skyLeftUp=12,skyLeft=12,skyLeftDown=12,skyRightUp=13,skyRight=13,skyRightDown=13)
IT=FS.IT
def item(r):
    r=(r or "").split("/")[-1].replace("pickup_","")
    if not r or r in("ball",):return "nada"
    if "chicken" in r or r in("durian",):return "frango"
    if "money" in r:return "dinheiro"
    if "star"==r:return "estrela"
    if r in("apple","eel") or "vial" in r or r in("grenade","brick","taser"):return "maca" if r in("apple","eel") else "dinheiro"
    if r in("knife","sai","butcherknife","shuriken","bottle","bottle_broken","boomrang","sor1boomrang"):return "faca"
    return "cano"
def objeto(r):
    r=r.split("/")[-1].replace("object_","")
    for k,v in(("arcade",None),("barrel_explosion",6),("barrel_toxic",6),("barrel_red",6),("barrel",3),("tactical",2),("crate",2),("vase",5),("armor",5),("garbage_can",0),("garbage",1),("water",7),("distributeur",7),("sink",7),("phone",7),("chandelier",5),("moto",6),("tuctuc",6)):
        if k in r:return v
    if any(k in r for k in("door","invisible","elevator","prison","poutre","siege","wet_floor","chicken")):return None
    return 1                                    # moveis: saco de lixo classico, do mesmo tamanho
class Rot:
    def __init__(s,n,c):
        s.n,s.c=n,c;s.l=LV["levels/main_campaign/lvl_stage"+n];s.R=random.Random(n);s.fora=collections.Counter();s.nin=0
        s.ultima=ULTIMA[CENAS.index(n)];s.G=F.objs(s.l)
    X=lambda s,u:int(max(0,min(s.c["NC"]*8-1,round((u-s.c["x0"])*PPU))))
    Y=lambda s,u:int(max(0,round((s.c["y1"]-u)*PPU)))
    def chao(s,x,y):
        k=min(s.c["NC"]-1,max(0,x>>3));return int(max(s.c["wt"][k]+2,min(s.c["wb"][k]-2,y)))
    def tipo(s,r):
        t=IN.tipo_de(r)
        if t is None and r:s.fora[r.split("/")[-1]]+=1
        return t
    def arma(s,t,r):
        r=(r or "").split("/")[-1];f=IN.T_[t][1]
        if f=="koobo":return 1
        if f=="galsia" and item(r)=="faca":return 2
        if f=="donovan" and r and item(r) in("cano","faca"):return 1
        return 0
    def nasce(s,sp,ref=None,arma=None):
        "um inimigo num ponto: o jeito depende da altura e da espera"
        t=s.tipo(ref or sp.get("characterDataRef"))
        if t is None:return b""
        h=sp.get("spawnHeight") or 0;ini=sp["type"]=="sceneStart";bt=sp.get("btStartRootRef");p=sp["position"];s.nin+=1
        m=FS.ESPERA if ini and bt else FS.CAI if h>1.5 else (FS.BUEIRO_E if s.R.random()<.5 else FS.BUEIRO_D) if h<-.8 else FS.ESPERA if ini else FS.PORTA
        x=s.X(p["x"]);return bytes([2,t,m,s.arma(t,arma or sp.get("weaponRef"))])+struct.pack("<HH",x,s.chao(x,s.Y(p["y"])))
    def acha(s,g,ref,tipo):
        "objetos a que um caminho 'id' ou 'Grupo/id' se refere"
        p=(ref or {}).get("path");
        if p is None:return []
        if "," in str(p):                          # "0, 1" ou "Grupo/0, 1": varios
            r=[];pre=""
            for z in str(p).split(","):
                z=z.strip()
                if "/" in z:pre=z.rsplit("/",1)[0]+"/"
                elif pre:z=pre+z
                r+=s.acha(g,{"path":z},tipo)
            return r
        q=str(p).split("/");i=q[-1];cam=q[:-1]
        base=g.split("/");op=["/".join(base[:k]+cam) for k in range(len(base),-1,-1)]
        for b in op:
            r=[(a,o) for a,t,o in s.G if t==tipo and a==b and str(o.get("id"))==i]
            if r:return r
        return [(a,o) for a,t,o in s.G if t==tipo and str(o.get("id"))==i and a.endswith(cam[-1])] if cam else []
    def f(s,fn,g,S):
        "uma funcao -> bytes. S = estado da onda (linhas)"
        if not fn:return b""
        t=fn["_tipo"].split("+")[1]
        if t in("multiple","and"):return b"".join(s.f(x,g,S) for x in fn.get("functionArray") or [])
        if t=="or":return s.f((fn.get("functionArray") or [None])[0],g,S)
        if t=="select_character":
            c=(fn.get("child") or {}).get("_tipo","")
            return bytes([19]) if c.endswith("chr_set_phase") and not fn.get("allPlayers") else b""
        if t=="spawn_reinforcements":
            k=s.tipo(fn.get("characterDataRef"))
            if k is None:return b""
            L=[F.LOC[i] for i,b in enumerate(fn.get("spawners") or []) if b and i<18] or ["right"];s.nin+=len(L);return b"".join(bytes([1,k,LADO[z],s.arma(k,fn.get("weaponRef"))]) for z in L)
        if t=="spawn_character":
            L=[o for _,o in s.acha(g,fn.get("spawnerRef"),"CharacterSpawner")]
            if fn.get("mode")=="random" and L:L=[s.R.choice(L)]
            return b"".join(s.nasce(o,fn.get("characterOverride") or None,fn.get("weaponOverride") or None) for o in L)
        if t=="count_ennemies":
            n=min(3,int(fn.get("reference") or 0));return bytes([22 if fn.get("fromThisTimeline") else 4,n])
        if t=="check_enemy_life":
            k=s.tipo(fn.get("characterFilter")) if fn.get("characterFilter") else None;return bytes([18,255 if k is None else k,int(round(float(fn.get("referenceFactor") or 0)*16))])
        if t=="timeline_set_active":
            r=b""
            for a,o in s.acha(g,fn.get("timelinesRef"),"Timeline"):
                k=S["id"].get(id(o))
                if k is not None:r+=bytes([15 if fn.get("value",True) else 24,k])
            return r
        if t=="set_music":
            m=musica_de(fn.get("songRef"));return bytes([7,m]) if m is not None else b""
        if t=="display_go":return FS.GO if fn.get("sprite") else b""
        if t=="next_scene":return b"" if S["fim"] or g in S["passa"] else FS.PROX
        if t=="transition":return bytes([4,0,17]) if S["fim"] and S["gat"] else b""      # so a saida a pe; no resto o fecho da onda decide
        if t=="kill_all_enemies":return bytes([21])
        if t=="spawn_pickup":
            r=b""
            for _,o in s.acha(g,fn.get("spawnerRef"),"PickupSpawner")[:2]:
                x=s.X(o["position"]["x"]);r+=bytes([20,IT[item(o.get("pickupDataRef"))] or 3])+struct.pack("<HH",x,s.chao(x,s.Y(o["position"]["y"])))
            return r
        return b""
    def vale(s,o):return (o.get("minimumPlayerCount") or 0)<2 and (o.get("minimumDifficultyId") or -1)<5
    def linha(s,g,o,S):
        K=sorted(o.get("keyframeArray") or [],key=lambda k:k.get("Time",0));d=o.get("frameDuration") or 1;c=b"";t=0;ac=0
        for k in K:
            b=s.f(k.get("function"),g,S)
            if not b:continue
            ac+=(k.get("Time",0)-t)*d;t=k.get("Time",0);q=int(round(ac/10))
            while q>0:z=min(q,250);c+=bytes([3,z]);q-=z
            ac=0
            if b==FS.PROX and not set(ops(c))&{4,22,18}:continue       # passagem so por tempo (cena de dialogo): o fecho da onda cuida
            c+=b
        n=o.get("loopCount") or 0
        if c and 0<n<20:c=c*min(n+1,4)
        elif c and n>=20:c+=bytes([3,30,23])
        return c
    def gatilho(s,g,t,o,S,lim):
        S["gat"]=1;a=s.f(o.get("action"),g,S);S["gat"]=0
        if not a:return b""
        p=o["position"]
        if t=="CameraTrigger":return bytes([12])+struct.pack("<H",max(0,min(lim,s.X(p["x"]))))+a
        x0=min(lim-24,s.X(p["x"]));x1=s.X(p["x"]+o["size"]["x"]);y1=s.Y(p["y"]);y0=s.Y(p["y"]+o["size"]["y"])
        if 17 in ops(a):x0=min(x0,s.c["NC"]*8-40)
        return bytes([16])+struct.pack("<HHHH",max(0,x0),y0,max(x1,x0+20),y1+8)+a
    def ondas(s):
        top=[];
        for a,t,o in s.G:
            g=a.split("/")[0]
            if g not in top:top.append(g)
        L=[];junta=[];ps=set()
        for g in top:
            junta.append(g)
            ar=[o for a,t,o in s.G if t=="GameplayArena" and a.split("/")[0]==g]
            # grupo que so passa adiante (next_scene no instante 0, ligado): junta com o seguinte
            passa=any(t=="Timeline" and a==g and o.get("defaultActive") and all((k.get("Time") or 0)==0 for k in o.get("keyframeArray") or []) and any("next_scene" in json_(k) for k in o.get("keyframeArray") or []) for a,t,o in s.G)
            if passa:ps.add(g)
            if ar and not passa:L.append((junta,ar));junta=[]
        if junta:
            if L:L[-1][0].extend(junta)
            else:L.append((junta,[]))
        r=[];NC=s.c["NC"]*8;lim=[NC if i==len(L)-1 or not ar else max(256,min(NC,max(s.X(o["position"]["x"]+(o.get("width") or 19)) for o in ar))) for i,(gs,ar) in enumerate(L)]
        com=collections.defaultdict(list);vi=set()
        for a,t,o in s.G:
            if t!="CharacterSpawner" or o["type"]!="sceneStart" or not s.vale(o):continue
            i=next((i for i,(gs,_) in enumerate(L) if a.split("/")[0] in gs),0);x=s.X(o["position"]["x"])
            while i<len(L)-1 and x>lim[i]+30:i+=1
            k=(x,round(o["position"]["y"],1),o["characterDataRef"])
            if k not in vi:vi.add(k);com[i].append((x,a,o))
        for i,(gs,ar) in enumerate(L):
            fim=i==len(L)-1
            if ar:
                e=min(s.X(o["position"]["x"]) for o in ar);d=max(s.X(o["position"]["x"]+(o.get("width") or 19)) for o in ar)
                if fim:d=NC
            else:e,d=0,NC
            d=max(256,min(NC,d));e=min(e,d-256)
            S=dict(fim=fim,id={},passa=ps,gat=0);obs=[(a,t,o) for a,t,o in s.G if a.split("/")[0] in gs and s.vale(o)]
            TL=[(a,o) for a,t,o in obs if t=="Timeline"];S["id"]={id(o):k+1 for k,(a,o) in enumerate(TL)};n0=s.nin
            # linha 0: quem ja esta na cena desde o comeco, na ordem de x
            z=b"";comeco=sorted(com[i],key=lambda q:q[0])
            for x,a,o in comeco:
                b=s.nasce(o)
                if b:z+=bytes([12])+struct.pack("<H",max(0,min(d,x-4)))+b
            ls=[(1,z)]
            for a,o in TL:ls.append((1 if o.get("defaultActive") else 0,s.linha(a,o,S)))
            for a,t,o in obs:
                if t in("CameraTrigger","CharacterTrigger"):
                    b=s.gatilho(a,t,o,S,d)
                    if b:ls.append((1,b))
                if t=="CustomTrigger":ls.append((1,bytes([25])+s.f(o["action"],a,S)))
            che=[t[1] for _,b in ls for t in sep(b) if t[0] in(1,2) and IN.T_[t[1]][1] in IN.CHEFES]
            for k,(a,b) in enumerate(ls):
                q=sep(b);z=next((i for i,t in enumerate(q) if t[0]==21),None)
                if z is not None and not any(t[0] in(18,4,22) for t in q[:z]):ls[k]=(a,b"".join([bytes([18,che[0],0])]*bool(che)+[t for t in q if che or t[0]!=21]) if che else b"".join(t for t in q if t[0]!=21))
            if s.n in CHEFE_NO_MEIO and any(t[0] in(1,2) and IN.T_[t[1]][1]=="estel" for _,b in ls for t in sep(b)):
                ls=[(a,b"".join((bytes([7,M_[CHEFE_NO_MEIO[s.n]]]) if t[0] in(1,2) and IN.T_[t[1]][1]=="estel" else b"")+t for t in sep(b))) for a,b in ls]
            # linhas que ninguem liga nao contam; fecho da onda
            sai=any(17 in ops(b) for _,b in ls)
            if fim and s.ultima:ls.append((1,bytes([25,3,6,17])))
            elif fim:ls.append((1,bytes([25,3,6])+(b"" if sai else FS.GO+bytes([13])+struct.pack("<H",NC-40))+bytes([17])))
            else:ls.append((1,bytes([25,3,3,6])))
            # tira linhas vazias, renumerando quem liga
            us=[k for k,(a,b) in enumerate(ls) if b or k==0];nv={k:j for j,k in enumerate(us)}
            ls=[(ls[k][0],remapa(ls[k][1],nv)) for k in us];r.append(dict(e=e,d=d,ls=ls,nome="+".join(gs),n=s.nin-n0,go=i>0))
        return r
    def objetos(s):
        O=[]
        for a,t,o in s.G:
            if not s.vale(o) or not o.get("spawnAtMapStart",True):continue
            x=s.X(o["position"]["x"]) if "position" in o else 0
            if t=="PhysicalObjectSpawner":
                k=objeto(o["objectDataRef"])
                if k is None:continue
                O.append([x,s.chao(x,s.Y(o["position"]["y"])),k,0,IT[item(o.get("pickupDataRef"))]])
            if t=="PickupSpawner":O.append([x,s.chao(x,s.Y(o["position"]["y"])),16+(IT[item(o.get("pickupDataRef"))] or 3),0,0])
        O.sort();return O
def json_(x):
    import json;return json.dumps(x)
TAM={0:1,1:4,2:8,3:2,4:2,5:1,6:1,7:2,9:2,11:1,12:3,13:3,14:3,15:2,16:9,17:1,18:3,19:1,20:6,21:1,22:2,23:1,24:2,25:1}
def mais5(b):
    "numeros de tipo do motor: 0 a 4 sao os jogadores"
    return b"".join(bytes([t[0],t[1]+5])+t[2:] if t[0] in(1,2) or (t[0]==18 and t[1]<255) else t for t in sep(b))
def sep(b):
    r=[];i=0
    while i<len(b):r.append(bytes(b[i:i+TAM[b[i]]]));i+=TAM[b[i]]
    return r
def ops(b):
    r=[];i=0
    while i<len(b):r.append(b[i]);i+=TAM[b[i]]
    return r
def remapa(b,nv):
    r=bytearray();i=0
    while i<len(b):
        q=b[i:i+TAM[b[i]]];i+=len(q)
        if q[0] in(15,24):
            if q[1] not in nv:continue
            q=bytes([q[0],nv[q[1]]])
        r+=q
    return bytes(r)
# ---- musicas: numero no banco de sons (musica.py). Cada cena tem a sua; as trocas no meio da cena so acontecem quando entra o chefe
M_=dict(rua=3,voltaram=4,comissario=5,nora=6,barbon=7,shiva=8,dj=9,mry=10,vitoria=11,fim=12,esgoto=13,delegacia=14,navio=15,cais=16,estel=17,metro=18,china=19,trem=20,estel2=21,galeria=22,divas=23,torre=24,max=25,kwashi=26,aviao=27,ilha=28,msy=29,final=30,transbordo=31,funky=32,fogo=33,joe=34,akira=35,parente=36)
POR_CENA={"1":"voltaram","1_2":"esgoto","1_3":"transbordo","2":"delegacia","2_2":"funky","2_3":"comissario","3":"navio","3_2":"nora","4":"cais","5":"metro","5_2":"fogo","5_3":"barbon","6":"china","6_2a":"joe","6_2b":"joe","6_2c":"joe","6_3":"shiva","7":"trem","8":"galeria","8_2":"divas","9":"torre","9_3":"max","10":"dj","10_3":"kwashi","11":"aviao","11_1":"akira","11_3":"mry","12":"ilha","12_2c":"msy","12_3":"parente"}
def musica(n):return M_[POR_CENA.get(n) or POR_CENA[n.split("_")[0]]]
CHEFE_NO_MEIO={"4_2":"estel","7_1":"estel2"}
def musica_de(ref):return None
def granada(n):
    "1 = a cena tem quem jogue granada ou garrafa: o desenho entra no lugar da estrela"
    b=json_([o for a,t,o in F.objs(LV["levels/main_campaign/lvl_stage"+n])]).lower();return int(any(k in b for k in("victoria","estel","mry_12","/mry")))
def zonas(O):
    """desenhos de objetos em dois lugares da VRAM. Um lugar so troca de desenho quando o ultimo objeto que o usava ja saiu da tela
    (340 pontos); se nao der tempo, o objeto novo usa um desenho ja carregado. Grava em o[3] o lugar de cada objeto."""
    a=[255,255];u=[-9999,-9999];Z=[]
    for o in O:
        if o[2]>=16:continue
        x,k=o[0],o[2]
        if k in a:l=a.index(k)
        else:
            l=0 if u[0]<=u[1] else 1
            if a[l]==255 or x-u[l]>600:a[l]=k;Z.append([max(0,x-310),a[0],a[1]])
            else:o[2]=a[l]
        u[l]=x;o[3]=l
    if not Z:Z=[[0,2,3]]
    R=[]
    for z in Z:
        if z[0]<8 or (R and z[0]-R[-1][0]<16):z[0]=0 if z[0]<8 else R[-1][0]
        if R and R[-1][0]==z[0]:R[-1]=z
        else:R.append(z)
    R[0][0]=0;return R
def monta(n,c,diz=False):
    "bytes do roteiro: 0 n ondas, 1 n objetos, 2 objetos, 4 zonas, 6... ondas; onda: esquerda, direita, n linhas, (inicio|ligada<<15)..."
    if n=="1_1":return FS.monta()
    r=Rot(n,c);W=r.ondas();O=r.objetos();Z=zonas(O)
    b=bytearray(6+2*len(W));b[0]=len(W);b[1]=len(O);struct.pack_into("<H",b,2,len(b))
    for x,y,t,l,i in O:b+=struct.pack("<HHBBBB",x,y,t,l,i,0)
    struct.pack_into("<H",b,4,len(b))
    for z in Z:b+=struct.pack("<HBB",*z)
    b+=struct.pack("<HBB",0xFFFF,0,0)
    for i,w in enumerate(W):
        struct.pack_into("<H",b,6+2*i,len(b));o=len(b);L=w["ls"];b+=struct.pack("<HHH",w["e"],w["d"],len(L))+bytes(2*len(L))
        for k,(a,t) in enumerate(L):struct.pack_into("<H",b,o+6+2*k,len(b)|(a<<15));b+=(FS.GO if w["go"] and k==0 else b"")+mais5(t)+b"\0"
        assert len(L)<=24,(n,len(L))
    if diz:
        for w in W:
            print("  onda",w["nome"],w["e"],w["d"],"inimigos",w["n"])
            for k,(a,t) in enumerate(w["ls"]):
                s=[];i=0
                while i<len(t):
                    q=t[i:i+TAM[t[i]]];i+=len(q);N={1:"ref",2:"em",3:"s",4:"vivos",5:"GO",6:"PROX",7:"mus",12:"cam",13:"px",15:"liga",16:"caixa",17:"CENA",18:"vida",19:"acorda",20:"item",21:"mata",22:"vivosl",23:"repete",24:"desliga",25:"todos"}[q[0]]
                    v=list(q[1:]) if q[0] not in(12,13,16) else list(struct.unpack("<%dH"%(len(q)//2),q[1:]))
                    if q[0] in(1,2):v=[IN.T_[q[1]][2]]+list(q[2:4])+([list(struct.unpack("<HH",q[4:]))] if q[0]==2 else [])
                    s.append(N+"".join(" %s"%z for z in v))
                print("    %d%s %s"%(k,"*" if a else " ","; ".join(s)))
        print("  fora:",dict(r.fora))
    return bytes(b)
def inicio(n,c):
    "ponto de partida do jogador"
    r=Rot(n,c);P=[o for a,t,o in r.G if t=="PlayerStartGrid"]
    if n=="1_1" or not P:return 2,236 if n=="1_1" else r.chao(40,9999)
    p=P[0]["position"];x=r.X(p["x"]);return x,r.chao(x,r.Y(p["y"]))
if __name__=="__main__":
    import pickle
    for n in sys.argv[1:] or CENAS:
        c=pickle.load(open(RZ+"/dados/cena/%s.pk"%n,"rb"));b=monta(n,c,len(sys.argv)>1);print(n,len(b),"bytes; inicio",inicio(n,c),"largura",c["NC"]*8)
