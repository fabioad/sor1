"""Personagens: le fichas, animacoes e golpes do SoR4 e grava tabelas compactas e as poses em celulas 16x16.
Uso: python3 ferramentas/personagens.py [nome ...]      (sem nome = todos). Saida em dados/<nome>.ch e dados/<nome>.px"""
from poses import *
import json,struct,re,pickle
CH=S4.R["CharacterData"]
# ---- acoes de numero fixo (as mesmas em todos os personagens) -----------------------------------------
FIXAS="STAND WALK PREJUMP JUMP LAND HITHIGH HITMID AIRHIT AIR360 BOUNCE GROUND UP DIE GRABBED PICKUP WIN A0 A1 A2 A3 A4 A5 A6 A7 A8 A9 A10 A11 A12 A13 A14 A15".split()
JOG=["ATTACK","AIRKICK","AIRKICKN","AIRDOWN","SPECIAL","SPECIALF","SPECIALA","BLITZ","BACK","GRABF","GRABB","PIPE","KNIFE","THROW","HOLD","STAR"]
SFX=dict(movelight=1,moveheavy=2,hit=3,hitf=4,pipe=5,queda=6,quebra=7,pega=8,dinheiro=9,pulo=10,chao=11,morte=12,grito=13,soco=14,gritao=15,especial=16,dash=17,impacto=18,menu=19,ok=20,faca=21)
def som(e):
    e=e.lower()
    for r,k in((r"grandupper|embuky|starmove|divekick","gritao"),(r"aaah|kikou|_punch_ya|_ya$","grito"),(r"vx_player.*jump","pulo"),(r"vx_player.*(punch|void|forced)","soco"),(r"woosh|weapon_drop","pipe"),(r"attack_special|fire","especial"),(r"koobo_impact","impacto"),(r"koobo_jump|koobo_drop","dash"),(r"moveheavy|koobo_move","moveheavy")):
        if re.search(r,e):return SFX[k]
    return 0
def som_fb(e):
    if "moveheavy" in e:return SFX["moveheavy"]
    if "movelight" in e:return SFX["movelight"]
    if "dash" in e:return SFX["dash"]
    if "fxland" in e:return SFX["chao"]
    if "jump" in e:return SFX["pulo"]
    return 0
def vx(v):return int(round(v*PPU*16))
def vz(v):return int(round(v*PPU*32))
def u8(v):return max(0,min(255,round(v or 0)))
def s8(v):return max(-128,min(127,int(round(v))))&255
EV=dict(VX=1,VXADD=2,VZ=3,VZMAX=4,VY=5,INV=6,SFX=7,TURN=8,THROW=9,GRAV=10,FRIC=11,DROP=12,CHASE=13,FREEZE=14,SHAKE=15,FX=16,SPAWN=17,LANDHIT=18,NOGRAB=19,SARMOR=20)
def eventos(x,o):
    if not x:return
    t=x["_tipo"].split("+")[-1];g=lambda k,d=0:x.get(k,d) or d
    if t=="multiple":
        for y in x["functionArray"]:eventos(y,o)
    elif t=="chr_modify_speed":
        m=x["speedX"]
        if m["modification"]=="replace":o.append(("VX",vx(m["value"])))
        elif m["modification"]=="add":o.append(("VXADD",vx(m["value"])))
        m=x["speedY"]
        if m["modification"]=="replace":o.append(("VZ",vz(m["value"])))
        elif m["modification"]=="max":o.append(("VZMAX",vz(m["value"])))
        m=x["speedZ"]
        if m["modification"]=="replace":o.append(("VY",-vx(m["value"])))
    elif t=="chr_set_invincible_timer":o.append(({"invincible":"INV","canNotBeGrabbed":"NOGRAB"}.get(x.get("type"),"SARMOR"),min(255,x["timer"])))
    elif t=="post_audio_event":
        s=som(x["audioEvent"])
        if s:o.append(("SFX",s))
    elif t=="play_feedback":
        s=som_fb(x["feedbackDataRef"])
        if s:o.append(("SFX",s))
        if "shake" in x["feedbackDataRef"]:o.append(("SHAKE",12))
    elif t=="chr_turn":o.append(("TURN",0))
    elif t=="chr_throw_grabbed_character":o.append(("THROW",max(0,x.get("hitId") or 0)))
    elif t=="chr_force_gravity_coef":o.append(("GRAV",round(x["coef"]*16)))
    elif t=="chr_set_friction_coef":o.append(("FRIC",min(255,round(x["frictionCoef"]*4))))
    elif t=="chr_throw_weapon":o.append(("DROP",1 if x.get("dropType")=="thrown" else 0))
    elif t=="displacement_toward_target":o.append(("CHASE",vx(x.get("maxSpeedZ",.04))))
    elif t=="chr_freeze_everything_else":o.append(("FREEZE",1 if x.get("freeze") else 0))
    elif t=="chr_spawn_projectile":o.append(("SPAWN",0))
COND=dict(pressX=1,pressY=2,pressA=3,always=4,grabContinue=5,holdBack=6,aiTargetInDetector=7)
CMD={"none":0,"HoldForward":1,"Backward":2,"ForwardForward":3,"HoldDown":4}
ANIMHIT=dict(high=0,middle=1,airHit360=2,electrified=0)
BRILHO=re.compile(r"^(void|elec|fx|special\d|bazooka|.*_fx)")
def so_brilho(q):
    "quadro em que o SoR4 ja nao desenha o corpo, so o efeito que sobra (ou nada)"
    z=[json.dumps(c) for c in q.get("drawingCommandArray") or [] if not c.get("onlyDisplayInEditionWindow")]
    return all(BRILHO.match(c.split('"data": "')[1].split('"')[0].split("/")[-1]) for c in z if '"data": "' in c)
def golpe(h):
    g=lambda k,d=0:d if h.get(k) is None or abs(h.get(k))>1000 else h.get(k)
    wb=h.get("wallBounce") or {};tg=(h.get("touchGroundHit") or {}).get("damages") or 0;bh=(h.get("bodyHit") or {}).get("damages") or 0
    f=ANIMHIT.get(h.get("animation"),0)|(4 if g("bounceCount") else 0)|(8 if wb.get("speedXMultiplier") else 0)|(16 if h.get("recoverBankedLife") else 0)|(32 if h.get("damagesOverrideOnPlayers") else 0)
    jh=g("juggleHorizontalSpeed",abs(g("horizontalForce")));jv=g("juggleVerticalSpeed",.05) or .05
    hv=2 if max(g("damages"),tg)<9 else 4 if max(g("damages"),tg)<16 else 5
    return struct.pack("<BBBBhhhhBBBB",u8(g("damages")),min(60,u8(g("hitFreezeDuration"))),u8(g("hitStun")),f,vx(g("horizontalForce")),vz(g("verticalForce")*2),vx(jh),vz(jv*2),u8(((g("overrideHitBoxHalfDepth") if g("overrideHitBoxHalfDepth")>0 else .25)+.28)*PPU),u8(wb.get("damages")),u8(tg),u8(bh))
class Pers:
    def __init__(s,ficha,sprite=None,maxc=16,nome=""):
        s.d=CH[ficha];s.nome=nome;s.A,s.tr,s.pal=anims(sprite or s.d["spriteDataRef"]);s.M={m["Name"]:m for m in s.d["moveArray"]};s.spr=sprite or s.d["spriteDataRef"]
        s.maxc=maxc;s.minimo=3;s.P=[];s.V={};s.acoes=[];s.hits=[];s.hitn={};s.caixas=[];s.evs=[];s.links=[];s.passos=b"";s.idx={}
    def pose(s,cs,sobe=0):
        cs=[c for c in cs if not c.get("onlyDisplayInEditionWindow")]
        z=json.dumps(cs,sort_keys=True,default=str)+str(sobe)
        if z in s.V:return s.V[z]
        d=desenho(cs,s.tr,s.pal)
        if d is None:s.V[z]=0xFFFF;return 0xFFFF
        s.V[z]=len(s.P);s.P.append((d,cs,sobe));return s.V[z]
    def acao(s,n,anim,move=None,loop=False,flags=0,prox=0,pula=0,cortar=None,vel=1,cair=0,esc=None,cx=None,dano=None,tiro=None,sem=()):
        "n = nome da acao; anim = animacao do SoR4; move = golpe da ficha"
        if anim not in s.A:raise KeyError(s.nome+" sem animacao "+anim)
        m=s.M.get(move) if move else None;F=s.A[anim]["runtimeFrameArray"][pula:cortar];H=[golpe(dict(h,damages=dano) if dano is not None else h) for h in (m or {}).get("hitArray") or []]
        if cx and not H:H=[golpe(dict(damages=dano or 10,hitStun=30,hitFreezeDuration=5,horizontalForce=.1,verticalForce=.1,juggleHorizontalSpeed=.1,juggleVerticalSpeed=.1,touchGroundHit={"damages":2}))]
        rabo=[]                                            # o corpo some antes do fim do golpe: corta ali (os eventos da sobra vao para o ultimo quadro)
        if n!="GRABBED":
            while len(F)>1 and so_brilho(F[-1]):rabo.insert(0,F[-1]);F=F[:-1]
            if len(F)==1 and rabo and so_brilho(F[0]):F+=rabo;rabo=[]
        else:F=(F+[F[-1]]*8)[:8]                           # nao e' animacao: quem agarra escolhe uma das 8 poses (angleFrame)
        h0=len(s.hits);s.hits+=H;B=[b for b in s.A[anim].get("boxArray") or [] if b["type"]=="hit"] if m and H else []
        if cx:B=[dict(time=cx[4],duration=cx[5]-cx[4],box={"min":{"x":cx[0],"y":cx[2]},"max":{"x":cx[1],"y":cx[3]}})]
        arma=not cx and (m or {}).get("weaponType") in("pipe","knife") and "Run" not in n
        if arma:B=[dict(b,box={"min":{"x":.2,"y":.3},"max":{"x":3.7 if m["weaponType"]=="pipe" else 2.8,"y":4.2}}) for b in B]
        if s.nome=="cherry" and n.startswith("GrabBackPunch"):   # montada: a caixa sobe com ela
            y=F[0]["grabDummyArray"][0]["offset"]["y"];B=[dict(b,box={r:dict(b["box"][r],y=(b["box"][r].get("y") or 0)-y) for r in("min","max")}) for b in B]
        bs={}
        for k,b in enumerate(B):
            q=b["box"];g=lambda r,z:(q.get(r) or {}).get(z,0) or 0
            s.caixas.append(struct.pack("<hhhhB",round(g("min","x")*PPU),round(g("max","x")*PPU),round(g("min","y")*PPU),round(g("max","y")*PPU),h0+min(k,len(H)-1)));bs[k]=len(s.caixas)
        ut=-99;L=[];tot=0;des=[q.get("drawingCommandArray") or [] for q in F];mi=5 if move and "tarMove" in move else s.minimo;i=0
        while i<len(des) and n!="GRABBED":                                  # desenhos que duram menos que o minimo seguram o anterior
            j=i
            while j<len(des) and des[j]==des[i]:j+=1
            for k in range(j,min(i+mi,len(des))):des[k]=des[i]
            i=max(j,i+mi)
        if rabo and any(b["time"]+b["duration"]>len(F)+pula for b in B):print("   ",s.nome,n,"caixa de golpe na sobra cortada",[(b["time"],b["duration"]) for b in B],len(F)+pula)
        sobe=0
        for i,q in enumerate(F):
            t=i+pula;e=[];eventos(q.get("function"),e)
            if i==len(F)-1:
                for z in rabo:eventos(z.get("function"),e)
            if s.nome=="cherry" and (i==0 or des[i]!=des[i-1]):    # montada nos ombros: quem sobe e' ela, a vitima fica no chao
                z=(q.get("grabDummyArray") or [None])[0];sobe=max(0,-round(z["offset"]["y"]*PPU)) if z else 0
            p=s.pose(des[i],sobe)
            if sem:e=[z for z in e if z[0] not in sem]
            if tiro is not None:
                if isinstance(tiro,tuple):e=[z for z in e if z[0]!="SPAWN"]+([("SPAWN",tiro[0])] if t in tiro[1:] else [])
                else:
                    z=any(k=="SPAWN" for k,_ in e);e=[z_ for z_ in e if z_[0]!="SPAWN"]
                    if z and t-ut>=9:e.append(("SPAWN",tiro));ut=t
            cx=next((bs[k] for k,b in enumerate(B) if b["time"]<=t<b["time"]+b["duration"]),0)
            gd=(q.get("grabDummyArray") or [None])[0];wd=(q.get("weaponDummyArray") or [None])[0];gx=gz=rot=0;fl=0
            if gd:gx,gz,rot=gd["offset"]["x"]*PPU,gd["offset"]["y"]*PPU,gd["angleFrame"] or 0;fl=1|(2 if gd.get("backFromSource") else 0)|(8 if gd.get("overSource") else 0);gz+=sobe
            elif wd:
                gx,gz=wd["offset"]["x"]*PPU,wd["offset"]["y"]*PPU;rot=int(round(wd["rotation"]/(2*math.pi)*16))&15;fl=4
            dx=((q.get("displacement") or {}).get("x") or 0)*PPU*16
            k=(p,cx,s8(gx),s8(gz),rot,fl)
            if gd and L and not e and L[-1][0][0]==p and L[-1][0][1]==cx and L[-1][0][5]==fl and L[-1][0][4]==rot and L[-1][1]<3:k=L[-1][0]   # arredonda a posicao da vitima
            if n=="GRABBED":L.append([k,1,0,[]])
            elif L and L[-1][0]==k and not e and L[-1][1]<250:L[-1][1]+=1;L[-1][2]+=dx
            else:L.append([k,1,dx,e])
        o=len(s.passos)
        for (p,cx,gx,gz,rot,fl),dur,dx,e in L:
            if e:
                ei=len(s.evs)+1
                for j,(t,v) in enumerate(e):s.evs.append(struct.pack("<BBh",EV[t],1 if j==len(e)-1 else 0,v))
            else:ei=0
            dur=max(1,round(dur/vel));tot+=dur;s.passos+=struct.pack("<BBHBBBBBB",dur,cx,p,s8(dx/dur),ei&255,gx,gz,rot,fl|(ei>>8)<<4)
        s.passos+=b"\0"*10
        f=flags|(1 if loop else 0)
        if m:
            sa=m.get("superArmor") or "none"
            if sa.startswith("invincibleWhole") or sa.startswith("ultra"):f|=2
            elif sa=="invincibleBeforeFirstHit":f|=4
            elif sa!="none":f|=8
            if m.get("isGrab"):f|=16
            if m.get("grabTargetIsInvincible"):f|=32
        s.idx[n]=len(s.acoes);s.acoes.append(dict(n=n,h0=h0,o=o,f=f,custo=round((m or {}).get("lifeCost") or 0),prox=prox,cair=cair,tot=min(255,tot),move=move,links=[]));return s.idx[n]
    def liga(s,n,cond,alvo,cmd=0,ini=0,fim=255,acertou=False,mingrab=0):s.acoes[s.idx[n]]["links"].append((COND.get(cond,cond),alvo,cmd,ini,fim,(1 if acertou else 0)|mingrab<<1))
    def liga_ficha(s,mapa):
        "encadeamentos da ficha original cujos destinos existem aqui"
        for a in s.acoes:
            m=s.M.get(a["move"])
            if not m:continue
            for k in m.get("linkArray") or []:
                c=COND.get(k.get("linkCondition"));t=mapa.get(k.get("Name") or "");cmd=CMD.get(k.get("command") or "none",99)
                if not k.get("Name") and c==6:t=0
                if c is None or t is None or cmd==99 or (k.get("grabbedCharacterCondition") or "none") not in("none",):continue
                a["links"].append((c,t,cmd,min(255,max(0,int(k.get("firstFrame") or 0))),min(255,int(k.get("lastFrame") or 255)),(1 if k.get("mustHitBefore") else 0)|(k.get("minGrabMoveCount") or 0)<<1))
    def fecha(s,pals=None,extra=()):
        import hashlib,os
        ck="%s/previas/_%s.pk"%(RZ,s.nome);I=[];vs=getattr(s,"vars",None)
        if vs:pr=[junta(z[0],z[1],vs,s.pal) for z in s.P];Cs=paleta_junta(pr);C=Cs[0];ix=lambda c,m:indexa_junta(c,m,Cs)
        else:pr=[prepara(z[0]) for z in s.P];C=paleta(pr,extra=extra);Cs=[C];ix=lambda c,m:indexa(c,m,C)
        for i,(c,m,x0,y0) in enumerate(pr):
            q=limpa_solto(ix(c,m));ce=celulas(q,0,0)
            if len(ce)>s.maxc:
                for lim in(.45,.6,.75,.88,None):           # encolhe o brilho ate caber
                    d=desenho(s.P[i][1],s.tr,s.pal,fx=lim is not None,lim=lim or 0)
                    if not d:continue
                    c,m,x0,y0=junta(d,s.P[i][1],vs,s.pal,fx=lim is not None,lim=lim or 0) if vs else prepara(d);q=limpa_solto(ix(c,m));ce=celulas(q,0,0)
                    if len(ce)<=s.maxc:break
                if len(ce)>s.maxc:
                    ce.sort(key=lambda z:-(recorta(q,*z)>0).sum());print("   corta",s.nome,i,len(ce));ce=ce[:s.maxc]
            I.append((q,x0,y0-s.P[i][2],ce))
        # poses iguais depois da reducao viram uma so
        vis={};troca={};J=[]
        for i,(q,x0,y0,ce) in enumerate(I):
            k=(q.tobytes(),q.shape,x0,y0)
            if k not in vis:vis[k]=len(J);J.append(I[i])
            troca[i]=vis[k]
        I=J;ps=bytearray(s.passos)
        for o in range(0,len(ps),10):
            v=ps[o+2]|ps[o+3]<<8
            if ps[o] and v!=0xFFFF:ps[o+2:o+4]=struct.pack("<H",troca[v])
        s.passos=bytes(ps)
        # metadados: cabecalho, acoes, passos, caixas, golpes, eventos, encadeamentos, lista de celulas
        ac=b"";lk=b"\xff"
        for a in s.acoes:
            lo=0
            if a["links"]:
                lo=len(lk)
                for l in a["links"]:lk+=struct.pack("<BBBBBB",*l)
                lk+=b"\xff"
            ac+=struct.pack("<HHHBBBBBB",a["o"],lo,a["f"],a["custo"],a["prox"],a["cair"],a["tot"],min(255,a["h0"]),0)
        px=b"";tab=b"";cel=b"";bancos=[bytearray()]
        for q,x0,y0,ce in I:
            n=len(ce);top=b"";bot=b""
            for x,y in ce:
                t=recorta(q,x,y);z=tiles4(np.stack([t[:8,:8],t[:8,8:],t[8:,:8],t[8:,8:]]));top+=z[0].tobytes()+z[1].tobytes();bot+=z[2].tobytes()+z[3].tobytes()
            if len(bancos[-1])+n*128>32768:bancos.append(bytearray())
            tab+=struct.pack("<HBBHH",len(bancos[-1]),len(bancos)-1,n,len(cel),0);bancos[-1]+=top+bot
            for x,y in ce:cel+=struct.pack("<bb",max(-128,min(127,x+x0)),max(-128,min(127,y+y0)))
        cab=[];corpo=b"";base=32
        for z in(ac,s.passos,b"".join(s.caixas),b"".join(s.hits),b"".join(s.evs),lk,tab,cel):
            cab.append(base+len(corpo));corpo+=z
            if len(corpo)&1:corpo+=b"\0"
        meta=struct.pack("<8H",*cab)+b"\0"*16+corpo;assert len(meta)<=32768,(s.nome,len(meta))
        open("%s/dados/%s.ch"%(RZ,s.nome),"wb").write(meta)
        for i,b in enumerate(bancos):open("%s/dados/%s_%d.px"%(RZ,s.nome,i),"wb").write(bytes(b))
        pr=[np.zeros(3)]+list(delab(C));open("%s/dados/%s.pal"%(RZ,s.nome),"wb").write(pal_bin(pr))
        for z in range(len(bancos),40):
            if os.path.exists("%s/dados/%s_%d.px"%(RZ,s.nome,z)):os.remove("%s/dados/%s_%d.px"%(RZ,s.nome,z))
        nc=[len(z[3]) for z in I];print(s.nome,"acoes",len(s.acoes),"poses",len(I),"celulas med %.1f max %d"%(np.mean(nc),max(nc)),"meta",len(meta),"bancos",len(bancos),"KB",sum(nc)//8)
        pickle.dump(dict(I=I,C=C,Cs=Cs,idx=s.idx,bancos=len(bancos),acoes=s.acoes),open(ck,"wb"))
        return s
def basicas(p,**k):
    "acoes 0 a 15; k troca o nome da animacao"
    N=dict(STAND="Stand",WALK="Walk",PREJUMP="JumpStart",JUMP="Jump",LAND="Land",HITHIGH="StandHitHigh",HITMID="StandHitMiddle",AIRHIT="AirHit",AIR360="AirHit360",BOUNCE="SmallBounce",GROUND="HitGround",UP="StandUp",DIE="Die",GRABBED="Grabbed",PICKUP="Pickup",WIN="Stand");N.update(k)
    for n in FIXAS[:16]:
        a=N[n]
        for alt in(a,a+"AA","HitGround" if n in("DIE","BOUNCE") else "Stand"):
            if alt in p.A:a=alt;break
        p.acao(n,a,loop=n in("STAND","WALK","GRABBED","AIR360"))
def jogador(nome,ficha,T,extra,sprite=None,**k):
    "T = golpe da ficha para cada botao (ordem de JOG); extra = golpes alcancados por encadeamento"
    p=Pers(ficha,sprite,24,nome);basicas(p,**k);mapa={}
    for n,mv in zip(JOG,T):
        m=p.M[mv];mapa.setdefault(mv,p.acao(n,m.get("overrideAnimationName") or mv,mv))
    for mv in extra:
        m=p.M[mv];mapa[mv]=p.acao(mv,m.get("overrideAnimationName") or mv,mv)
    p.liga_ficha(mapa);return p,mapa
def axel():
    p,m=jogador("axel","characters/sor4_playables/chrsor4axel",["Punch","AirKick","AirKickNeutralSingleHit","AirKnee","Special01","Special02SafeStart","AirSpecial","GrandUpper","BackPunch","GrabFront","GrabBack","WeaponPipe","WeaponKnife","WeaponThrow","HighKickHold","StarMove"],
      ["PunchRecover","Punch2","RightPunch","MidKick","HighKick","AirKickJuggle","Special02SafeFinish","GrabHeadButt","GrabKnee1","GrabKneeFinish","GrabFrontThrow","GrabBackThrow","GrabVault","GrabVaultToFront"]);return p
def blaze():
    p,m=jogador("blaze","characters/sor4_playables/chrsor4blaze",["Punch","AirKick","AirKickNeutral","AirChop","Special3","Special1","AirSpecialJam","Blitz","BackAttack","GrabFront","GrabBack","WeaponAttack","WeaponAttackKnife","WeaponThrow","BackFistHold","StarMove"],
      ["PunchRecover","Punch2","PunchRecover2","BackFist","Kakato","AirKickJuggle","GrabFront_punch","GrabFront_knee","GrabFront_push","GrabFront_throw","GrabBack_throw","GrabVault","GrabVaultToFront"]);return p
def cherry():
    p,m=jogador("cherry","characters/sor4_playables/chrsor4cherry",["Punch","AirKickForward","AirKickNeutral","AirKickDown","SpecialNeutral","SpecialForward","SpecialAir","FlyingKnee","BackAttack","GrabFront","GrabBack","WeaponSwing","WeaponKnife","WeaponThrow","Uppercut","Starmove"],
      ["PunchRecover","Punch2","PunchRecover2","Punch3","Punch4","Punch5","AirKickForwardLinked","AirKickNeutralLinked","GrabPunch","GrabFrontThrow","GrabVault","GrabBackAnim","GrabBackPunchFury1","GrabBackPunchFury2","GrabBackPunchFury3","FlyingPunch","LandRecover","GrabBackPunchFury4","GrabBackPunchFury5","VaultSlam","GrabPunchFast"]);return p
def floyd():
    p,m=jogador("floyd","characters/sor4_playables/chrsor4floyd",["Jab","AirKick","AirKick","AirPunchDown","SpecialNeutral","SpecialForward","AirSpecialNeutral","Blitz","BackAttack","GrabStand","GrabStand","WeaponPipe","WeaponKnife","WeaponThrow","MassivePunch","StarMoveOneShot"],
      ["JabRecover","Hook","HookRecover","Circle","CircleRecover","Punch","GrabGutPunch","GrabPunch","GrabThrow","SpecialForwardEnd","AirSpecialLandNeutral","MassivePunchRecover"]);return p
def adam():
    p,m=jogador("adam","characters/sor4_playables/chrsor4adam",["Jab1","JumpKickForward","JumpSplitNeutral","JumpPunchDown","SpecialNeutral","SpecialForward","SpecialAir","SwordUpper","BackAttack","GrabFront","GrabBack","WeaponPipe","WeaponKnife","WeaponKnifeThrow","HoldKick","StarMove"],
      ["JabRecover","Jab2","Uppercut","SpinKick","JumpKickForwardCombo","JumpKickJuggle","GrabKnee","GrabElbow","GrabUppercut","GrabFrontThrow","GrabVault","GrabVaultToFront","GrabBackSupplex"]);return p
def inimigo(nome,ficha,L,**k):
    p=Pers("characters/sor4_enemies/"+ficha,None,16,nome);basicas(p,**k);mp={}
    for n,anim,mv,kk in L:mp[mv or n]=p.acao(n,anim,mv,**kk)
    return p
def galsia():
    p=inimigo("galsia","galsia/chrsor4_l0_galsia",[("JAB","Jab","Jab",{}),("RUN","WeaponRun","WeaponRun",dict(pula=14)),("RUNWAIT","WeaponRunWait",None,{}),("SURP","Surprised",None,{})]);p.acoes[17]["prox"]=18;return p
def bt():return inimigo("bt","galsia/chrsor4_l3_bt",[("JAB","Jab","Jab",{}),("JAB2","Jab","Jab2",{})])
def donovan():return inimigo("donovan","donovan/chrsor4_l0_donovan",[("JAB","Jab","Jab",{}),("UPPER","Uppercut","Uppercut",{}),("PIPE","WeaponPipe","WeaponPipe",{})])
def signal(c):return inimigo("signal"+c,"signal/chrsor4_l%d_signal_%s"%(c=="g",c),[("PUNCH","Punch","Punch",{}),("SLIDE","Slide" if c=="y" else "SlideLong","Slide" if c=="y" else "SlideLong",{}),("THROW","Throw","Throw",{}),("TELL","TellGrab",None,{})])
def koobo():
    p=inimigo("koobo","koobo/chrsor4koobo",[("SWING","WeaponSwing","WeaponSwing",{}),("JUMPA","JumpStart","JumpAttack",{}),("JAIR","JumpAttackAir","JumpAttackAir",{}),("JAIR2","JumpAttackAir2","JumpAttackAir2",{}),("JLAND","JumpAttackLand","JumpAttackLand",{}),("THROW","WeaponThrow","WeaponThrow",{}),("CALL","SpawnWeapon","SpawnWeapon",{}),("CTRL","ControlWeapons","ControlWeapons",{})],PREJUMP="JumpStart2")
    p.acoes[17]["prox"]=18;p.acoes[18]["prox"]=19;return p
TODOS=dict(axel=axel,blaze=blaze,cherry=cherry,floyd=floyd,adam=adam,galsia=galsia,bt=bt,donovan=donovan,signaly=lambda:signal("y"),signalg=lambda:signal("g"),koobo=koobo)
if __name__=="__main__":
    for n in sys.argv[1:] or TODOS:TODOS[n]().fecha()
