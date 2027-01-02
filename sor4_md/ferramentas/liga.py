"""Distribui os dados na ROM de 8 MB (mapeador SSF2: janelas de 512 KB) e grava src/dados.s, src/dados.h, src/ator.h e dados/externa.pk.
  ligada   programa, tabelas, telas: do comeco ate LIG KB (o ligador do gcc resolve os enderecos)
  externa  cenas, poses e musicas: postas na ROM por ferramentas/junta.py, em enderecos ja resolvidos aqui. Nenhum pedaco atravessa um banco de 512 KB.
Janelas do 68000: $000000-$27FFFF fixas (bancos 0 a 4), $280000 = cena aberta, $300000 = poses do jogador, $380000 = poses dos inimigos."""
from comum import *
import struct,glob,pickle,json
import inimigos as IN,roteiros as RT,lutadores as LU
D=SN+"/dados/";NJ=5;FAM=IN.ORDF;LIG=int(os.environ.get("LIG","496"))*1024;TOT=8<<20;BK=512<<10
# ---- lugares fixos na VRAM, em tiles
# 0 a 1535: vazio, objetos, objetos do cenario, fundo, lutadores, cenario; $C000 plano B; $D000 janela, sprites, rolagem; $D880 rostos e letras; $E000 plano A; $F000 painel e alguns objetos
T_OBJ=1;FIM_TILES=1536;T_ROSTO=1732;T_MSG=1764;T_FONTE=1920;T_BARRA=1984;T_ESTRELA=2003;T_GO=2004;T_PRETO=2022;T_OBJ2=2023
LETRAS="ABCEFGILMNOPRSTUV!?123456789"
CAMPOS="""x y z vx vy vz dir tipo est acao dur quadro flags h0 prox cair custo tot cx pose dx gx gz rot pf ev fim
vida cong inv ator grav atr arma usos hitm acertou alvo dono tempo ai aitmp tx ty espera quique sarm nograb posev pisca mov conta pede rec queda corpo perseg parede
fam andx andy vmax chefe iap modo orig golpes jog""".split()
SINAL={"z","vx","vy","vz","dx","gx","gz","vida","mov","tx","ty","rec","perseg"}
class Vagas:
    def __init__(s):s.L=[[max(b,LIG),b+BK] for b in range(0,TOT,BK) if b+BK>LIG];s.X=[];s.vi={}
    def poe(s,b,al=2):
        b=bytes(b)
        if b in s.vi:return s.vi[b]
        m=None
        for v in s.L:
            o=(v[0]+al-1)//al*al
            if o+len(b)<=v[1] and (m is None or v[1]-o<m[0]):m=(v[1]-o,v,o)
        if not m:raise SystemExit("ROM cheia: faltou lugar para %d bytes; livres %d KB"%(len(b),s.livre()>>10))
        _,v,o=m;v[0]=o+len(b);s.X.append((o,b));s.vi[b]=o;return o
    def livre(s):return sum(v[1]-v[0] for v in s.L)
def par(l):
    "tabela de 16 trocas -> tabela de 256, para dois pontos de uma vez"
    l=np.asarray(l,int);return bytes(int(l[i>>4]<<4|l[i&15]) for i in range(256))
def pal16(S):return struct.pack(">16H",0,*[palavra(i) for i in S])
def px2(b):
    a=np.frombuffer(b,np.uint8).reshape(-1,8,2);return (np.unpackbits(a[:,:,0:1],axis=2)|np.unpackbits(a[:,:,1:2],axis=2)<<1).astype(np.uint8)
def nome_(s,n):return s.encode()[:n].ljust(n,b" ")+b"\0"
def sprites(L):
    "lista de sprites de um desenho: y, x, x espelhado, tamanho<<8 | tiles"
    r=b"";n=0
    for x,y,w,h in L:r+=struct.pack(">hhhBB",y,x,-(x+8*w),(w-1)<<2|(h-1),w*h);n+=w*h
    return r,n
def ficha(n,poses):
    "tabelas da familia, ja em big-endian e com cada parte separada"
    b=open(D+n+".ch","rb").read();c=list(struct.unpack("<8H",b[:16]));r={};ult=0xFFFF
    o=b"".join(struct.pack(">HHHBBBBBB",*struct.unpack("<HHH",b[i:i+6]),*b[i+6:i+11],0) for i in range(c[0],c[1]-11,12));r["acoes"]=o
    o=b""
    for i in range(c[1],c[2]-9,10):
        if not b[i]:ult=0xFFFF
        p=b[i+2]|b[i+3]<<8
        if b[i]:
            if p!=0xFFFF and not poses[p][1]:p=ult          # quadro em que o SoR4 so mostra um brilho fraco: segura o desenho anterior
            else:ult=p
        o+=bytes(b[i:i+2])+struct.pack(">H",p)+bytes(b[i+4:i+10])
    r["passos"]=o
    o=b""
    for i in range(c[2],c[3]-8,9):o+=struct.pack(">4hH",*struct.unpack("<4h",b[i:i+8]),b[i+8])
    r["caixas"]=o
    r["golpes"]=b"".join(bytes(b[i:i+4])+struct.pack(">4h",*struct.unpack("<4h",b[i+4:i+12]))+bytes(b[i+12:i+16]) for i in range(c[3],c[4]-15,16))
    r["eventos"]=b"".join(bytes(b[i:i+2])+struct.pack(">h",*struct.unpack("<h",b[i+2:i+4])) for i in range(c[4],c[5]-3,4))
    r["links"]=bytes(b[c[5]:c[6]]);return r,c
def painel():
    "fontes e barras do painel com as 5 cores fixas da PAL3 (1 preto, 2 branco, 3 amarelo, 4 laranja, 5 vermelho)"
    h=px2(open(D+"hud.til","rb").read());m=lambda *v:np.array(v,np.uint8);T=[m(1,2,3,4)[h[:64]],m(1,3,4,5)[h[64:73]],m(1,4,5,1)[h[64:73]],m(1,4,4,5)[h[72:73]],m(1,3,4,5)[h[75:76]]]
    go=m(0,3,4,5)[h[76:94]].reshape(3,6,8,8);T.append(np.array([go[j,i+k] for k in(0,3) for i in range(3) for j in range(3)],np.uint8));T.append(np.ones((1,8,8),np.uint8));T=np.concatenate(T);assert len(T)==T_OBJ2-T_FONTE,len(T)
    f=h[:64];M=[]
    for c in LETRAS:
        g=np.pad(f[ord(c)-32],1);o=np.zeros((8,8),np.uint8);q=g[1:9,1:9]
        viz=np.maximum.reduce([g[a:a+8,b:b+8] for a in range(3) for b in range(3)]);o[viz>0]=1;o[q>0]=m(0,2,3,4)[q[q>0]];M.append(o)
    assert T_MSG+len(M)<=1792;return tiles4(T).tobytes(),tiles4(np.array(M)).tobytes()
def rosto(n,S):
    im=Image.open(CS.EX+"/graficos/gui/hud/hud_%s_face.png"%n).convert("RGBA");im=im.crop(im.getbbox());w,h=im.size;s=max(32/w,32/h);im=im.resize((round(w*s),round(h*s)),Image.LANCZOS);x=(im.width-32)//2;a=np.asarray(im.crop((x,0,x+32,32))).astype(np.float32)
    c=a[...,:3]*(a[...,3:]/255);q=LU.perto(c.reshape(-1,3)*1.08,S).reshape(32,32).astype(np.uint8);return tiles4(q.reshape(4,8,4,8).transpose(2,0,1,3).reshape(16,8,8)).tobytes(),q
def main():
    Z=pickle.load(open(RZ+"/dados/lutadores.pk","rb"));F,O=Z["F"],Z["O"];V=Vagas();import musica_md;musica_md.poe(V);A=["/* gerado por ferramentas/liga.py */",".section .rodata.dados,\"a\"",".align 2"];H=["// gerado por ferramentas/liga.py"]
    os.makedirs(RZ+"/dados/rom",exist_ok=True)
    for f in glob.glob(RZ+"/dados/rom/*"):os.remove(f)
    fixo=0
    def bloco(n,b,tipo="u8"):
        nonlocal fixo
        open(RZ+"/dados/rom/%s.bin"%n,"wb").write(b);A.extend([".globl "+n,".align 2",n+":",'.incbin "dados/rom/%s.bin"'%n]);H.append("extern const %s %s[];"%(tipo,n));fixo+=len(b)
    # ---- cenas
    til_bg=max([0]+[len(g["til"]) for n in RT.CENAS for g in pickle.load(open(RZ+"/dados/cena/%s.pk"%n,"rb"))["bg"]])
    OB={};og=[];spr=b"";objs=[]
    def desenho_(im,x0,y0,base,fl=0):
        nonlocal spr
        L,t=LU.corta(im);L=[(x+x0,y+y0,w,h) for x,y,w,h in L];return L,t
    nomes=[x.split()[1] for x in open(SN+"/src/objetos.h") if x.startswith("#define SP_")];tl=b""
    esp={"SP_CANO3":("SP_CANO1",1),"SP_CANO4":("SP_CANO0",1),"SP_CANO5":("SP_CANO7",1),"SP_CANO6":("SP_CANO2",2),"SP_FACA3":("SP_FACA1",1),"SP_FACA4":("SP_FACA0",1),"SP_FACA5":("SP_FACA7",1),"SP_FACA6":("SP_FACA2",2)};feito={}
    dest=b"";dof=[]
    tam={n:len(LU.corta(O[n][0])[1])//32 for n in nomes+["GRANADA"] if n not in esp and not n.startswith("SP_DEST")};cabe={0:[]}
    for n,k in tam.items():
        for a in sorted(cabe,reverse=True):
            if a+k<=2048-T_OBJ2 and a+k not in cabe:cabe[a+k]=cabe[a]+[n]
    la=max(cabe);la_n=cabe[la];print("  objetos no fim da VRAM:",la,"de",2048-T_OBJ2,la_n)
    for n in la_n+[n for n in nomes+["GRANADA"] if n not in la_n]:
        if n in esp:continue
        im,x0,y0,*_=O[n];L,t=LU.corta(im);L=[(x+x0,y+y0,w,h) for x,y,w,h in L]
        if n.startswith("SP_DEST"):feito[n]=(L,0,0);dof.append((len(dest)//32,len(t)//32));dest+=t
        else:feito[n]=(L,T_OBJ2+len(tl)//32 if n in la_n else T_OBJ-la+len(tl)//32,0);tl+=t
    T_DEST=T_OBJ-la+len(tl)//32;T_BG2=T_DEST+60
    for n,(m,e) in esp.items():
        L,b,_=feito[m];o=x0=0;xm,ym=O[m][1],O[m][2]
        if e==2:
            dy=O[n][2]-(-(O[m][2]+O[m][0].shape[0]));L=[(x,-(y+8*h)+dy,w,h) for x,y,w,h in L]
        else:dx=O[n][1]-(-(O[m][1]+O[m][0].shape[1]));L=[(-(x+8*w)+dx,y,w,h) for x,y,w,h in L]
        feito[n]=(L,b,0x800 if e==1 else 0x1000)
    for n in nomes+["GRANADA"]:
        L,b,f=feito[n];r,_=sprites(L);objs.append(".long d_spr+%d\n.word %d,%d"%(len(spr),len(L),b|f));spr+=r
    H+=["#define %s %d"%(n if n!="GRANADA" else "SP_GRANADA",i) for i,n in enumerate(nomes+["GRANADA"])]
    lut={}
    dc=[];mais=0;rel=[]
    for i,n in enumerate(RT.CENAS):
        c=pickle.load(open(RZ+"/dados/cena/%s.pk"%n,"rb"));s=pickle.load(open(SN+"/dados/cena/%s.pk"%n,"rb"));z=Z["cen"][n];NC,NL=c["NC"],c["NL"]
        assert (NC,NL)==(s["NC"],s["NL"]),n
        H0=15*2+5*4+96+16+6*20;x,y=RT.inicio(n,s);corpo=bytearray(H0);rt=RT.monta(n,s)
        def junta(b):
            o=len(corpo);corpo.extend(b);corpo.extend(b"\0"*(len(corpo)&1));return o
        mp=b"";p=[]
        for k in range(NC):a,e=c["lin"][k];p.append(len(mp)-2*int(a));mp+=c["mapa"][k,a:e].astype(">u2").tobytes()
        om=junta(mp);oc=junta(struct.pack(">%di"%NC,*[v+om for v in p]))
        ol=junta(b"".join(np.concatenate([np.round(c[k]),[np.round(c[k])[-1]]*4]).astype(">i2").tobytes() for k in("ct","cb","wt","wb")));orr=junta(rt)
        olu=junta(b"".join(bytes([k,0])+par(z["lut"][k]) for k in z["tipos"]));bg=b""
        for g in c["bg"]:
            assert len(g["til"])<=til_bg;ot=junta(tiles4(g["til"].reshape(-1,8,8)).tobytes());m=(g["map"].astype(int)&0x1fff)+T_BG2|(g["map"].astype(int)&0xe000);bg+=struct.pack(">HHhhHHII",g["x"],g["m8"],g["bx"],g["by"],len(g["til"]),0,ot,junta(m.astype(">u2").tobytes()))
        oti=junta(tiles4(c["til"].reshape(-1,8,8)).tobytes());am=max([1]+[max(len(t)//32 for _,t in F[FAM[Z_]]["poses"]) for Z_ in {famde(k) for k in z["tipos"]}]);est=int(n.split("_")[0]);nt=max([0]+[len(g["til"]) for g in c["bg"]])
        ca=FIM_TILES-T_BG2-nt-94-4*am;ca2=FIM_TILES-T_BG2-nt-188-3*am;jn=jan(c);rel.append((n,am,jn,ca,ca2))
        assert len(c["til"])<=5200
        cab=struct.pack(">15H",NC,NL,x,y,RT.musica(n),est-1,i,int(RT.ULTIMA[i]),len(rt),len(c["bg"]),RT.granada(n),nt,len(z["tipos"]),am,len(c["til"]))+struct.pack(">5I",oc,ol,orr,oti,olu)+pal16(c["pal"][0])+pal16(c["pal"][1])+pal16(z["pal"])+bytes(int(v) for v in z["lobj"])+bg.ljust(120,b"\0");assert len(cab)==H0;corpo[:H0]=cab;dc.append((corpo,i))
    en={}
    for b,i in sorted(dc,key=lambda v:-len(v[0])):en[i]=V.poe(b)
    for n,am,jn,ca,ca2 in rel:
        if jn>min(ca,ca2):print("  aviso: %s pede %d tiles de cenario e ha %d (1P) %d (2P); lutador %d"%(n,jn,ca,ca2,am))
    bloco("d_cenas",struct.pack(">%dI"%len(en),*[en[i] for i in range(len(en))]),"u32");ce=sum(len(b) for b,_ in dc)
    # ---- lutadores
    por=sorted([(-len(t),n,i) for n in FAM for i,(L,t) in enumerate(F[n]["poses"]) if t]);ep={}
    for _,n,i in por:ep[n,i]=V.poe(F[n]["poses"][i][1],32)
    fl=[]
    for k,n in enumerate(FAM):
        r,c=ficha(n,F[n]["poses"])
        for q in r:bloco("d_%s_%s"%(n,q),r[q])
        A+=[".align 2","d_%s_poses:"%n]
        for i,(L,t) in enumerate(F[n]["poses"]):
            s_,nt=sprites(L);A.append(".long %d,d_spr+%d\n.word %d,%d"%(ep.get((n,i),0),len(spr),nt,len(L)));spr+=s_
        fl.append(".long "+",".join("d_%s_%s"%(n,q) for q in("acoes","passos","caixas","golpes","eventos","links","poses")))
    A+=[".globl d_ficha",".align 2","d_ficha:"]+fl;bloco("d_spr",spr);A+=[".globl d_obj",".align 2","d_obj:"]+objs
    hud,msg=painel();bloco("d_hud",hud);bloco("d_msg",msg);bloco("d_fixos",tl);bloco("d_dest",dest);bloco("d_dest_of",struct.pack(">%dH"%(2*len(dof)),*[v for z in dof for v in z]),"u16")
    # jogadores: paleta sozinho, retrato, e por dupla a paleta e as duas trocas
    pj=b"";rs=b"";pv=Image.new("RGB",(5*36,36))
    for i,n in enumerate(FAM[:NJ]):
        S=F[n]["pal"];pj+=pal16(S);b,q=rosto(n,S);rs+=b;pv.paste(Image.fromarray(np.concatenate([[[0,0,0]],RGB9[S]]).astype(np.uint8)[q]),(36*i,0))
    pv.resize((900,180),0).save(RZ+"/previas/rostos.png");bloco("d_paljog",pj,"u16");bloco("d_rostos",rs)
    bloco("d_pares",b"".join(pal16(Z["dup"][a,b]["pal"])+par(Z["dup"][a,b]["la"])+par(Z["dup"][a,b]["lb"]) for a in range(NJ) for b in range(a,NJ)))
    # ---- tipos e inteligencia, como no SNES
    T=json.load(open(D+"tipos.json"));J=[(21,12),(22,13),(21,12),(19,13),(21,12)];nj=("AXEL","BLAZE","CHERRY","FLOYD","ADAM");tp=b"";ia=b"";iap={};nv={}
    for n in FAM[NJ:]:
        ac=pickle.load(open(SN+"/previas/_%s.pk"%n,"rb"))["idx"];L=IN.IA0[n][1] if n in IN.IA0 else IN.FAM[n][2];iap[n]=len(ia);ia+=bytes([len(L),0])
        for a,peso,mx,mi,md in L:ia+=struct.pack("<BBHHBB",ac[a],peso,mx,mi,md,0)
    for k in range(NJ):tp+=(nome_(nj[k],8)+struct.pack("<BHBBBBBHBB",0,100,J[k][0],J[k][1],0,0,k,0,0,0)).ljust(32,b"\0")
    for k,t in enumerate(T):
        f=FAM.index(t["fam"]);v=nv.get(t["fam"],0);nv[t["fam"]]=v+1;esp_=60 if t["chefe"] else 90 if t["vida"]<90 else 80
        tp+=(nome_(t["nome"],8)+struct.pack("<BHBBBBBHBB",0,t["vida"],t["andx"],t["andy"],esp_,t["chefe"],f,iap[t["fam"]],min(200,t["vida"]//(1 if t["chefe"] else 2)//10+3),v)).ljust(32,b"\0")
    bloco("d_tipo",tp);bloco("d_ia",ia)
    for m in("telas_md","musica_md"):
        if os.path.exists(AQ+"/%s.py"%m):__import__(m).liga(bloco,H,V)
    H+=["#define NUM_CENAS %d"%len(RT.CENAS),"#define INICIO_ESTAGIO {%s}"%",".join(str(next(i for i,n in enumerate(RT.CENAS) if n.split("_")[0]==str(e))) for e in range(1,13))]
    H+=["#define F_%s %d"%(n.upper(),i) for i,n in enumerate(FAM)]+["#define %s %d"%(k,v) for k,v in dict(T_FONTE=T_FONTE,T_BARRA=T_BARRA,T_ESTRELA=T_ESTRELA,T_GO=T_GO,T_PRETO=T_PRETO,T_OBJ=T_OBJ,T_DEST=T_DEST,T_BG2=T_BG2,FIM_TILES=FIM_TILES,T_ROSTO=T_ROSTO,T_MSG=T_MSG,T_OBJ2=T_OBJ2,N_OBJ2=la,N_FIXOS=len(tl)//32,N_TIPOS=NJ+len(T)).items()]+['#define LETRAS "%s"'%LETRAS,"#define ROM_LIGADA %d"%LIG]
    def grava(f,t):
        if not os.path.exists(f) or open(f).read()!=t:open(f,"w").write(t)
    grava(RZ+"/src/dados.s","\n".join(A)+"\n");grava(RZ+"/src/dados.h","\n".join(H)+"\n")
    grava(RZ+"/src/ator.h","// gerado por ferramentas/liga.py\ntypedef struct {\n"+"".join("  %s %s;\n"%("s16" if c in SINAL else "u16",c) for c in CAMPOS)+"  const u8 *passo, *links;\n} Ator;\n")
    pickle.dump(V.X,open(RZ+"/dados/externa.pk","wb"));print("ligada %d KB de tabelas; cenas %d KB; poses %d KB; externa %d KB, livres %d KB; T_BG2 %d"%(fixo>>10,ce>>10,sum(-l for l,_,_ in por)>>10,sum(len(b) for _,b in V.X)>>10,V.livre()>>10,T_BG2))
def jan(c):
    import cenas as CE;return CE.janela(c["mapa"]&0x1fff,c["ct"],c["cb"])
_T=json.load(open(D+"tipos.json"))
def famde(k):return FAM.index(_T[k-NJ]["fam"])
if __name__=="__main__":main()
