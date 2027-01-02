"""Familias de inimigos e chefes. Cada familia e' um conjunto de desenhos e acoes (dados/<familia>.ch e .px); as variantes do SoR4
(Kevin, Ruby, Condor...) usam os desenhos da familia com outra paleta, outra vida e outra velocidade.
uso: python3 ferramentas/inimigos.py [familia ...]     gera tambem dados/tipos.json, usado por liga.py e roteiros.py"""
from personagens import *
import multiprocessing as mp
B="characters/sor4_enemies/"
# golpe da lista da IA: (acao, peso, distancia maxima, minima, modo). Modos somam:
AGARRA_,CANO_,FACA_,AR,FASE2,LONGE,LIVRE_,FASE1=1,2,4,8,16,32,64,128      # LONGE: nao precisa alinhar tanto; LIVRE_: sem alinhar na profundidade
# familia: ficha, [(nome, animacao, golpe, opcoes, encadeia com)], lista da IA, opcoes das acoes basicas
FAM={
 "galsia":None,"bt":None,"donovan":None,"signaly":None,"koobo":None,
 "dylan":("dylan/chrsor4_l0_dylan",[("KICK","FrontKick","FrontKick",{},0),("BUTT","HeadButt","HeadButt",{},0),("AIR","AirKicks","AirKicks",{},"AIR2"),("AIR2","AirKick2","AirKick2",{},0)],
   [("KICK",3,40,20,0),("BUTT",3,28,8,0),("AIR",3,70,36,0)],{}),
 "elite":("elite/chrsor4_l0_elite",[("PUNCH","Punch","Punch",{},0),("DASH","Dash","Dash",{},0),("TONFA","Tonfa","Tonfa",dict(pula=20),0),("NINJA","NinjaThrow",None,dict(tiro=(3,22)),0)],
   [("PUNCH",4,40,14,0),("DASH",3,90,44,0),("TONFA",2,26,6,0)],{}),
 "cop":("cop/chrsor4cop_l0_cop",[("PUNCH","Punch","Punch",{},0),("TASER","Taser","Taser",dict(dano=12),0),("PRENDE","ThrowOnGroundGrab","Grab",dict(dano=14),0)],
   [("PUNCH",5,36,12,0),("TASER",2,42,34,0),("PRENDE",2,26,0,AGARRA_)],{}),
 "bigben":("bigben/chrsor4bigben_l0_bigben",[("PUNCH","Punch","Punch",{},0),("ROLL","Roll","Roll",dict(cx=(-.9,1.1,0,2.4,4,60)),0),("PREP","FirePrepare","FirePrepare",{},"FIRE"),("FIRE","Fire","Fire",dict(cortar=60),0),("LAUGH","Laugh",None,dict(cortar=50),0)],
   [("PUNCH",4,32,10,0),("ROLL",3,120,50,0),("PREP",2,50,24,0),("LAUGH",1,250,110,LIVRE_)],{}),
 "nora":("nora/chrsor4noraboss",[("WHIP","Whip","Whip",{},0),("COMBO","WhipCombo","WhipCombo",{},"HEAVY"),("HEAVY","WhipHeavy","WhipHeavy",{},0),("UPPER","WhipUpercut","WhipUpercut",{},0)],
   [("WHIP",4,58,24,0),("COMBO",2,54,20,FASE2),("HEAVY",2,84,40,0),("UPPER",2,58,10,AR)],{}),
 "diamond":("diamond/chrsor4_l4_pyrop",[("SLAP","Slap","Slap",{},0),("KICK","Kick","Kick",{},0),("SALTO","JumpStartAttack",None,{},"AIR"),("AIR","JumpAttack","Kick",dict(cx=(-.2,1.6,0,2.2,20,80),dano=12),0)],
   [("SLAP",4,24,6,0),("KICK",2,66,36,0),("SALTO",2,90,50,0)],{}),
 "sugar":("sugar/chrsor4sugar_l0_sugar",[("KICK","Kick","Kick",{},0),("BUTT","Headbutt","Headbutt",dict(pula=10,cortar=104),0)],
   [("KICK",4,34,8,0),("BUTT",3,140,60,0)],{}),
 "raven":("raven/chrsor4raven_l0_raven",[("LOW","KickLow","KickLow",{},"MID"),("MID","KickMid","KickMid",{},"HIGH"),("HIGH","KickHigh","KickHigh",{},0),("TIGER","TigerKick","TigerKick",{},0)],
   [("LOW",5,40,14,0),("TIGER",2,80,40,0)],{}),
 "victoria":("victoria/chrsor4victoria_l1_victoria",[("PUSH","Push","Push",{},0),("THROW","Throw","Throw",dict(tiro=(2,30),sem=("DROP",)),0),("FUGA","Evade","Evade",{},0)],
   [("PUSH",2,46,10,0),("THROW",5,170,70,LONGE),("FUGA",2,50,0,LIVRE_)],{}),
 "karate":("karate/chrsor4karate_l3_goro",[("PREP","FuryPunchesPrepare","FuryPunchesPrepare",{},"F1"),("F1","FuryPunches","FuryPunches1",{},"F2"),("F2","FuryPunches","FuryPunches2",{},"FAST"),("FAST","MassivePunchFast","MassivePunchFast",{},0),("MPREP","MassivePunchPrepare",None,{},"MASS"),("MASS","MassivePunchHit","MassivePunchHit",{},0)],
   [("PREP",4,36,10,0),("FAST",3,60,20,0),("MPREP",2,110,50,0)],{}),
 "gold":("gold/chrsor4_l0_gold",[("SHOOT","Shoot","Shoot",dict(tiro=0),0)],[("SHOOT",1,200,60,0)],{}),
 "diva":("diva/chrsor4diva",[("KICKS","Kicks","Kicks",{},0),("BITE","SnakeBite","SnakeBite",dict(pula=14),0),("BURST","SnakeBurst",None,dict(pula=20,tiro=(4,40,64,88)),0)],
   [("KICKS",3,34,10,0),("BITE",3,84,30,0),("BURST",3,190,40,LIVRE_)],{}),
 "commisser":("commisser/chrsor4commisser",[("GUT","PunchGut","PunchGut",{},0),("HEAVY","PunchHeavy","PunchHeavy",dict(pula=14),0),("PRENDE","BlitzHeavyInspector2","Grab",dict(dano=18),0),("BLITZ","BlitzHeavyInspector","BlitzHeavyInspector",dict(pula=60,dano=14),0),("GUT2","PunchGut","PunchGutPhase2",{},"FAST"),("FAST","PunchHeavyFast","PunchHeavyFast",{},0)],
   [("GUT",4,42,12,FASE1),("GUT2",4,42,12,FASE2),("HEAVY",3,48,20,0),("PRENDE",2,26,0,AGARRA_),("BLITZ",3,170,60,0)],{}),
 "estel":("estel/chrsor4estel",[("PUNCH","Punch","Punch",{},"HEEL"),("HEEL","HeelKick","HeelKick",{},0),("ELBOW","Elbow","Elbow",{},0),("FLY","FlyingKick","FlyingKick",{},0),("GREN","Grenade","Grenade",dict(tiro=(2,30),sem=("DROP",)),0),("CALL","PoliceCall","PoliceCall",dict(tiro=(5,50,66,82)),0)],
   [("PUNCH",4,44,10,0),("ELBOW",3,60,24,0),("FLY",3,110,50,0),("GREN",2,170,70,LONGE),("CALL",2,220,50,LIVRE_|FASE2)],{}),
 "barbon":("barbon/chrsor4barbon",[("HIGH","HighKick","HighKick",{},"ROT"),("ROT","RotatingKick","RotatingKick",{},0),("PUNCH","Punch","Punch",{},"ROT"),("CNT","HighKickCounter","HighKickCounter",{},0),("DRK","DoubleRotatingKickFury","DoubleRotatingKickFury",dict(pula=40),"DRK2"),("DRK2","DoubleRotatingKick2","DoubleRotatingKickFury2",{},0),("AA","HighKickAntiAir","HighKickAntiAir",{},0)],
   [("HIGH",3,28,8,0),("PUNCH",3,46,12,0),("CNT",2,40,14,0),("DRK",3,120,30,FASE2),("ROT",2,48,14,0),("AA",5,30,0,AR)],{}),
 "shiva":("shiva/chrsor4shiva",[("CLAW","Claw","Claw",{},"CLAW2"),("CLAW2","Claw","Claw2",{},"PALM"),("PALM","Palm","Palm",{},"KICK"),("KICK","Kick","Kick",{},0),("SUPER","SuperPalm","SuperPalm",{},0),("MOON","SpecialMoon","SpecialMoon",{},0),("SPEC","Special","Special",{},0),("SAIR","SpecialAir","SpecialAir",{},0)],
   [("CLAW",4,46,14,0),("SUPER",3,110,40,0),("MOON",2,110,50,0),("SPEC",2,40,0,FASE2|LIVRE_),("SAIR",4,40,0,AR)],{}),
 "max":("max/chrsor4max",[("TPREP","ThunderTacklePrepare",None,dict(pula=40),"TACK"),("TACK","ThunderTackle","ThunderTackle",{},0),("KPREP","SpinningKnuckleBombPrepare",None,dict(pula=50),"KNUC"),("KNUC","SpinningKnuckleBomb","SpinningKnuckleBomb",{},0),("SLAM","AtomicSlam","AtomicSlam",dict(dano=24),0),("TKICK","ThunderKick","ThunderKick",{},0)],
   [("TPREP",3,130,40,0),("KPREP",3,48,0,0),("SLAM",3,26,0,AGARRA_),("TKICK",3,90,40,0)],{}),
 "kwashi":("kwashi/chrsor4kwashi",[("KAME","BigKameha","BigKameha",dict(tiro=(6,60)),0),("SPREAD","Spread","Spread",dict(tiro=(1,20)),0),("OSC","Oscillate","Oscillate",dict(tiro=(1,30,50,70)),0),("SEEK","SeekSingle","SeekSingle",dict(tiro=(4,40,66)),0)],
   [("KAME",3,200,60,0),("SPREAD",3,160,40,0),("OSC",3,180,50,LONGE),("SEEK",2,220,30,LIVRE_)],{}),
 "mry":("mry/chrsor4mry_12",[("UZI","Uzi","Uzi",dict(tiro=0),0),("SIMPLE","UziSimple","UziSimple",dict(tiro=0),0),("BAZ","BazookaStill","Bazooka",dict(tiro=(6,58)),0),("GREN","GrenadesDuo","Grenades",dict(tiro=(2,26,38,50),sem=("DROP",)),0),("BACK","Backflip","Backflip",{},0)],
   [("UZI",3,190,50,0),("SIMPLE",3,150,40,0),("BAZ",2,210,80,0),("GREN",3,180,60,LONGE|FASE2),("BACK",2,46,0,LIVRE_)],{}),
 "msy":("msy/chrsor4msy_12",[("STAB","StabDuo","Stab",{},0),("STABS","Stabs","Stabs",{},0),("BLITZ","Blitz","Blitz",dict(pula=30),0),("SSTAB","SuperStabs","SuperStabs",{},"SFIN"),("SFIN","SuperStabsFinish","SuperStabsFinish",{},0),("VAULT","Vault","Vault",dict(dano=16),0)],
   [("STAB",3,90,24,0),("STABS",4,84,20,0),("BLITZ",3,180,70,0),("SSTAB",2,90,24,FASE2),("VAULT",1,26,0,AGARRA_)],{}),
}
ORDF=["axel","blaze","cherry","floyd","adam"]+list(FAM)
IA0=dict(galsia=([("JAB",16)],[("JAB",6,36,14,0),("RUN",6,88,60,FACA_)]),bt=([],[("JAB",4,36,14,0),("JAB2",4,36,14,0)]),donovan=([],[("JAB",6,36,14,0),("UPPER",2,32,8,0),("UPPER",6,32,8,AR),("PIPE",30,56,20,CANO_)]),
 signaly=([],[("PUNCH",2,36,14,0),("SLIDE",4,104,44,0),("THROW",2,26,0,AGARRA_)]),koobo=([],[("SWING",4,54,16,CANO_),("JUMPA",3,250,40,CANO_|LIVRE_),("THROW",2,200,70,CANO_|LIVRE_),("CALL",5,250,0,LIVRE_),("JUMPA",3,250,0,LIVRE_)]))
# variantes: ficha -> (familia, nome no painel). A primeira de cada familia da a paleta base
T_=[]
def V(f,*l):
    for a,n in l:T_.append((B+a,f,n))
V("galsia",("galsia/chrsor4_l0_galsia","GALSIA"),("galsia/chrsor4_l0_joseph","JOSEPH"),("galsia/chrsor4_l7_jonathan","JONATHAN"))
V("bt",("galsia/chrsor4_l3_bt","B.T."),("galsia/chrsor4_l6_garam","GARAM"),("galsia/chrsor4_l4_brash","BRASH"))
V("donovan",("donovan/chrsor4_l0_donovan","DONOVAN"),("donovan/chrsor4_l1_altet","ALTET"),("donovan/chrsor4_l2_gudden","GUDDEN"),("donovan/chrsor4_l3_z","Z"))
V("signaly",("signal/chrsor4_l0_signal_y","Y.SIGNAL"),("signal/chrsor4_l1_signal_g","G.SIGNAL"),("signal/chrsor4_l3_signal_r","R.SIGNAL"),("signal/chrsor4_l4_signal_d","D.SIGNAL"))
V("koobo",("koobo/chrsor4koobo","KOOBO"),("koobo/chrsor4baabo","BAABO"),("koobo/chrsor4zeebo","ZEEBO"),("koobo/chrsor4fuubo","FUUBO"))
V("dylan",("dylan/chrsor4_l0_dylan","DYLAN"),("dylan/chrsor4_l3_kevin","KEVIN"),("dylan/chrsor4_l4_francis","FRANCIS"),("dylan/chrsor4_l5_brandon","BRANDON"))
V("elite",("elite/chrsor4_l0_elite","MURPHY"),("elite/chrsor4_l3_elitegold","GOLDIE"),("elite/chrsor4_l4_elitedark2","DARKIE"),("elite/chrsor4_l5_eliteshadow","SHADOW"),("elite/chrsor4_l6_elitelight","FRIDA"))
V("cop",("cop/chrsor4cop_l0_cop","COP"),("cop/chrsor4cop_l6_grab","BARNEY"),("cop/chrsor4cop_l3_chief","DICK"),("cop/chrsor4cop_l8_badgrab","RALPHY"),("cop/chrsor4cop_l8_rookie","LOU"))
V("bigben",("bigben/chrsor4bigben_l0_bigben","BIG BEN"),("bigben/chrsor4bigben_l2_anry","ANRY"),("bigben/chrsor4bigben_l3_bongo","BONGO"),("bigben/chrsor4bigben_l4_heart","HEART"))
V("nora",("nora/chrsor4noraboss","NORA"),("nora/chrsor4electra","ELECTRA"),("nora/chrsor4stiletto","STILETTO"),("nora/chrsor4queen","QUEEN"))
V("diamond",("diamond/chrsor4_l4_pyrop","PYROP"),("diamond/chrsor4_l0_diamond","DIAMOND"),("diamond/chrsor4_l1_ruby","RUBY"),("diamond/chrsor4_l2_garnet","GARNET"),("diamond/chrsor4_l5_saphyr","SAPHYR"))
V("sugar",("sugar/chrsor4sugar_l0_sugar","SUGAR"),("sugar/chrsor4sugar_l1_honey","HONEY"),("sugar/chrsor4sugar_l2_janet","CARAMEL"),("sugar/chrsor4sugar_l3_georgia","CANDY"))
V("raven",("raven/chrsor4raven_l0_raven","RAVEN"),("raven/chrsor4raven_l1_condor","CONDOR"),("raven/chrsor4raven_l2_sparrow","SPARROW"),("raven/chrsor4raven_l4_pheasant","PHEASANT"))
V("victoria",("victoria/chrsor4victoria_l1_victoria","VICTORIA"),("victoria/chrsor4victoria_l2_toxyne","ELIZABET"),("victoria/chrsor4victoria_l3_steffie","MARGARET"),("victoria/chrsor4victoria_l4_anne","ANNE"))
V("karate",("karate/chrsor4karate_l3_goro","GORO"),("karate/chrsor4karate_l0_masa","DOKUJA"),("karate/chrsor4karate_l6_tetsu","TETSU"),("karate/chrsor4karate_l7_tiger","TIGER"))
V("gold",("gold/chrsor4_l0_gold","GOLD"),("gold/chrsor4_l1_silver","SILVER"),("gold/chrsor4_l2_tin","TIN"),("gold/chrsor4_l3_bronze","BRONZE"))
V("diva",("diva/chrsor4diva","DIVA"),("diva/chrsor4kalaas","RIHA"),("diva/chrsor4mariah","BEYO"))
V("commisser",("commisser/chrsor4commisser","COMMISSR"));V("estel",("estel/chrsor4estel","ESTEL"));V("barbon",("barbon/chrsor4barbon","BARBON"));V("shiva",("shiva/chrsor4shiva","SHIVA"))
V("max",("max/chrsor4max","MAX"));V("kwashi",("kwashi/chrsor4kwashi","K-WASHI"));V("mry",("mry/chrsor4mry_12","MR. Y"));V("msy",("msy/chrsor4msy_12","MS. Y"))
CHEFES="koobo diva commisser nora estel barbon shiva max kwashi mry msy".split()
IGUAL={"galsia_bt_boss":"bt","lowstruggle":"l0_galsia","galsiamaso":"l0_galsia","bigbenboss":"bigben_l0","commisser_7":"commisser/chrsor4commisser","estel_lvl7":"estel/chrsor4estel","mry":"mry_12","msy":"msy_12","diva_reinforcement":"diva/chrsor4diva","elitegoldhalberd":"elitegold","steffie_turret":"steffie"}
def tipo_de(ref):
    "numero da variante para uma ficha do SoR4 (None = nao convertido: chefes das maquinas de SoR1 a 3, versoes de survival)"
    for i,t in enumerate(T_):
        if t[0]==ref:return i
    for a,b in IGUAL.items():
        if ref.endswith(a):return next(i for i,t in enumerate(T_) if b in t[0])
def familia(n):
    if n in TODOS:p=TODOS[n]()
    else:
        f,L,ia,k=FAM[n]
        p=Pers(B+f,None,16,n);p.minimo=4;k=dict(k)
        if "JumpStart" not in p.A and "JumpStartA" in p.A:k.setdefault("PREJUMP","JumpStartA")
        basicas(p,**k)
        for nome,an,mv,o,px in L:p.acao(nome,an,mv,**o)
        for nome,an,mv,o,px in L:
            if px:p.acoes[p.idx[nome]]["prox"]=p.idx[px]
            p.acoes[p.idx[nome]]["f"]&=~48          # o agarrao inimigo e' decidido pela lista da IA
    p.vars=trocas(p,n);p.fecha();variantes(p,n)
def trocas(p,n):
    "para cada variante, o sprite que fica no lugar de cada sprite da base"
    r=[]
    for f,fam,_ in T_:
        if fam!=n:continue
        A,tr,_=anims(CH[f]["spriteDataRef"]);t={}
        for k,a in p.A.items():
            b=A.get(k)
            if not b:continue
            for q,z in zip(a.get("runtimeFrameArray") or [],b.get("runtimeFrameArray") or []):
                q,z=[[c for c in(y.get("drawingCommandArray") or []) if not c.get("onlyDisplayInEditionWindow")] for y in(q,z)]
                if len(q)==len(z):
                    for c,e in zip(q,z):
                        if c.get("data") and e.get("data"):t.setdefault(c["data"],tr.get(e["data"],e["data"]))
        r.append({**tr,**t})
    return r[1:]
def variantes(p,n):
    "paleta de cada variante, tirada junto com a da base (paleta_junta), e folha de conferencia: o desenho do SoR4 ao lado do que o jogo mostra"
    d=pickle.load(open("%s/previas/_%s.pk"%(RZ,n),"rb"));Cs=d["Cs"];frs=[("Stand",0),("Walk",.5),("HitGround",.9)];T=[p.tr]+(getattr(p,"vars",None) or [])
    im=Image.new("RGB",(260*len(T),330),(80,90,110))
    for k,(P,tr) in enumerate(zip(Cs,T)):
        pal=[np.zeros(3)]+list(delab(P));open("%s/dados/pal_%s_%d.pal"%(RZ,n,k),"wb").write(pal_bin(pal));pr=np.array(pal).astype(np.uint8)
        for j,(a,q) in enumerate(frs):
            F=(p.A.get(a) or p.A["Stand"])["runtimeFrameArray"];cs=[c for c in F[min(len(F)-1,int(q*len(F)))]["drawingCommandArray"] if not c.get("onlyDisplayInEditionWindow")];e=desenho(cs,tr,p.pal);b=desenho(cs,p.tr,p.pal)
            if not e or not b:continue
            c,m,x0,y0=prepara(e);im.paste(Image.fromarray(np.clip(delab(c.reshape(-1,3)).reshape(c.shape),0,255).astype(np.uint8)),(260*k+65+x0,100+110*j+y0),Image.fromarray((m*255).astype(np.uint8)))
            c,m,x0,y0=junta(b,cs,T[1:],p.pal);I=indexa_junta(c,m,Cs) if len(T)>1 else indexa(c,m,Cs[0]);im.paste(Image.fromarray(pr[I]),(260*k+190+x0,100+110*j+y0),Image.fromarray((m*255).astype(np.uint8)))
    im.save("%s/previas/variantes_%s.png"%(RZ,n))
def um(n):
    try:familia(n)
    except Exception:
        import traceback;print("ERRO",n,traceback.format_exc(),flush=True)
def tipos():
    r=[]
    for f,fam,nm in T_:
        d=CH[f];v=d["walkSpeed"];ax=max(9,min(22,round(vx(v["x"])*.62)));vd=int(d["maxLife"])
        r.append(dict(ficha=f,fam=fam,nome=nm,vida=vd,andx=ax,andy=max(7,min(15,round(ax*.7))),chefe=int(fam in CHEFES and vd>=200)))
    json.dump(r,open(RZ+"/dados/tipos.json","w"),indent=0);return r
if __name__=="__main__":
    tipos();L=sys.argv[1:] or list(FAM)
    if len(L)==1:um(L[0])
    else:
        with mp.Pool(5,maxtasksperchild=1) as p:p.map(um,L,chunksize=1)
