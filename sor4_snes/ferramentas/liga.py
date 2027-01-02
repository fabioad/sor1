"""Distribui os dados na ROM ExHiROM de 8 MB e grava src/dados.asm, src/dados.h, src/tipos.h e a estrutura dos atores.
Duas partes:
  ligada   programa, som e tabelas pequenas: bancos de 32 KB montados pelo wla (LoROM: banco b -> $80+b:8000), ate o banco LIG-1
  externa  desenhos, mapas e cenas: postos direto na ROM por abertura/ferramentas/junta.py, em enderecos ja resolvidos aqui.
Trechos livres para a parte externa, todos em bancos de 64 KB (um DMA nao atravessa banco):
  $C0-$FF (rapidos; a metade de cima dos LIG primeiros e da parte ligada), $40-$7D (lentos) e $3E-$3F:8000 (lentos).
O que o processador le fica nos rapidos; o que so e copiado por DMA vai em qualquer um."""
from comum import *
import struct,glob,pickle,json
import inimigos as IN,roteiros as RT
SOM=4;NSOM=int(os.environ.get("NSOM","28"));LIG=SOM+NSOM+1;RAM=0x1000      # RAM: lugar da cena aberta, no banco $7F
D=RZ+"/dados/";NJ=5;FAM=IN.ORDF
# campos do ator: todos de 16 bits
CAMPOS="""x y z vx vy vz dir tipo est acao passo dur quadro flags links h0 prox cair custo tot cx pose dx gx gz rot pf ev banco fim
vida cong inv ator grav atr arma usos hitm acertou alvo dono tempo ai aitmp tx ty espera quique sarm nograb posev pisca mov conta pede rec queda corpo perseg parede
fam andx andy vmax chefe iap modo orig golpes jog""".split()
class Vagas:
    def __init__(s):
        s.L=[[b,0,65536 if b-0xC0>=LIG else 32768] for b in range(0xC0,0x100)]+[[0x40,0,32768],[0x41,0,32768]]+[[b,0,65536] for b in range(0x42,0x7E)]+[[0x3E,32768,65536],[0x3F,32768,65536]];s.X=[]
        # $xx:FFC0-FFFF do banco $40 e o cabecalho: fica com a parte ligada
    def poe(s,b,rapido=False,al=2):
        "melhor encaixe; devolve (endereco, banco)"
        n=len(b);m=None
        for v in s.L:
            if rapido and v[0]<0xC0:continue
            o=(v[1]+al-1)//al*al
            if o+n<=v[2]:
                k=(v[0]>=0xC0 and not rapido,v[2]-o-n)      # quem nao precisa de velocidade deixa os rapidos para o fim
                if m is None or k<m[0]:m=(k,v,o)
        if not m:raise SystemExit("ROM cheia: faltou lugar para %d bytes; livres %d KB"%(n,sum(v[2]-v[1] for v in s.L)>>10))
        _,v,o=m;v[1]=o+n;s.X.append((v[0],o,bytes(b)));return o,v[0]
V=Vagas()
def nome_(s,n):return s.encode()[:n].ljust(n,b" ")+b"\0"
def lz(b):
    "comprime uma cena (ferramentas/c/lz.c); abre_lz, em src/nucleo.asm, desfaz"
    import ctypes as K;so=AQ+"/c/liblz.so"
    if not os.path.exists(so):import subprocess;subprocess.run(["gcc","-O3","-shared","-fPIC","-o",so,AQ+"/c/lz.c"],check=True)
    b=bytes(b)+b"\0"*(len(b)&1);a=np.frombuffer(b,"<u2").copy();o=np.zeros(len(b)*2+64,np.uint8);n=K.CDLL(so).lz(a.ctypes.data_as(K.c_void_p),len(a),o.ctypes.data_as(K.c_void_p));return o[:n].tobytes()
def personagem(n):
    "ficha com enderecos absolutos; devolve a linha de d_chtab"
    b=bytearray(open(D+n+".ch","rb").read());c=list(struct.unpack("<8H",b[:16]));ult=0xFFFF;tr=0
    for o in range(c[1],c[2]-9,10):       # quadros em que o SoR4 so mostra um brilho fraco: segura o desenho anterior
        if not b[o]:ult=0xFFFF;continue
        p=b[o+2]|b[o+3]<<8
        if p!=0xFFFF and b[c[6]+8*p+3]==0:struct.pack_into("<H",b,o+2,ult);tr+=1
        else:ult=p
    return b,c
def main():
    Z=[];C={n:pickle.load(open(D+"cena/%s.pk"%n,"rb")) for n in RT.CENAS}
    # ---------------- externa: primeiro o que o processador le
    fichas={n:personagem(n) for n in FAM};alto=[]
    px={n:[open(D+"%s_%d.px"%(n,k),"rb").read() for k in range(len(glob.glob(D+n+"_[0-9]*.px")))] for n in FAM}
    ordem=sorted([(len(fichas[n][0]),"f",n) for n in FAM]+[(0,"c",n) for n in RT.CENAS],key=lambda z:0)
    # cenas: cabecalho (128 palavras), ponteiros das colunas, colunas, limites, trechos de paleta, roteiro
    cab={};lugar={}
    for n in sorted(RT.CENAS,key=lambda n:-C[n]["mapa"].size):
        c=C[n];NC,NL=c["NC"],c["NL"];o=256;p=np.zeros(NC,int);q=o+2*NC;mp=b""
        for i in range(NC):a,z=c["lin"][i];p[i]=q+len(mp)-2*a;mp+=c["mapa"][i,a:z].astype("<u2").tobytes()
        corpo=bytearray(256)+b"\0"*(2*NC)+mp;ol=len(corpo);corpo+=b"".join(np.round(c[k]).astype("<i2").tobytes() for k in("ct","cb","wt","wb"))
        os_=len(corpo)
        for (sl,a,z),pal in zip(c["seg"],c["pal"]):corpo+=struct.pack("<HHH",sl,a,z)+pal_bin([np.zeros(3)]+list(pal))
        rt=RT.monta(n,c);orr=len(corpo);corpo+=rt+b"\0"*(len(rt)&1)
        cab[n]=(corpo,p,ol,os_,orr,len(rt))
    chs={n:V.poe(fichas[n][0],True) for n in sorted(FAM,key=lambda n:-len(fichas[n][0]))}
    # desenhos grandes
    telas={}
    for n in("titulo","selecao"):telas["%s_0"%n]=V.poe(lz(open(D+n+"_0.til","rb").read()));telas["%s_1"%n]=V.poe(lz(open(D+n+"_1.til","rb").read()))
    telas["rostos2"]=V.poe(open(D+"rostos2.bin","rb").read())
    fin=sorted(glob.glob(D+"final_*.bin"))
    for f in fin:telas[os.path.basename(f)[:-4]]=V.poe(lz(open(f,"rb").read()))
    til={n:[] for n in RT.CENAS};ped=[]
    for n in RT.CENAS:
        t=tiles4(C[n]["til"].reshape(-1,8,8)).tobytes();assert len(C[n]["til"])<=8192
        ped+=[(t[i:i+16384],n,i//16384) for i in range(0,len(t),16384)]
    bgs={};bgz={}
    for n in RT.CENAS:                     # fundos comprimidos: cena_le abre todos depois da cena, no banco $7F; o que nao couber la fica como esta
        usado=RAM+len(cab[n][0])+1
        for k,g in enumerate(C[n]["bg"]):
            bgz[n,k]=0
            for j,b in enumerate((tiles4(g["til"].reshape(-1,8,8)).tobytes(),b"".join((g["map"][:,a:a+32].astype("<u2")|7<<10).astype("<u2").tobytes() for a in(0,32))+pal_bin([np.zeros(3)]+list(g["pal"])))):
                if usado+len(b)<65536:usado+=len(b);bgz[n,k]|=1<<j;b=lz(b)
                ped.append((b,"bg",(n,k,j)))
    for n in FAM:
        b,c=fichas[n]
        for i in range((c[7]-c[6])//8):
            q,bk,m=struct.unpack("<HBB",b[c[6]+8*i:c[6]+8*i+4])
            if m:ped.append((px[n][bk][q:q+m*128],"px",(n,i)))
    ped.sort(key=lambda z:-len(z[0]));vi={};igual=0
    # primeiro cenarios e fundos, depois as cenas (que guardam os enderecos deles), por fim os lutadores, em pedacos menores
    def poe_(q):
        nonlocal igual
        for b,t,k in q:
            if b in vi:r=vi[b];igual+=len(b)
            else:r=vi[b]=V.poe(b)
            if t=="px":
                f,c=fichas[k[0]];o=c[6]+8*k[1];struct.pack_into("<HB",f,o,*r)
            elif t=="bg":bgs[k]=r
            else:til[t].append((k,r))
    poe_([z for z in ped if z[1]!="px"])
    # ---- cabecalhos das cenas
    dc=b"";cru=czs=0
    for i,n in enumerate(RT.CENAS):
        c=C[n];corpo,p,ol,os_,orr,nr=cab[n];base=RAM;x,y=RT.inicio(n,c);h=np.zeros(128,int);est=int(n.split("_")[0])
        h[:16]=[c["NC"],c["NL"],x,y,RT.musica(n),est-1,i,int(RT.ULTIMA[i]),base+256,base+ol,base+os_,len(c["seg"]),base+orr,nr,len(c["bg"]),RT.granada(n)]
        t=[r for _,r in sorted(til[n])];assert len(t)<=16
        for k,(a,b) in enumerate(t):h[16+k],h[32+k]=a,b
        for k,g in enumerate(c["bg"]):
            (ta,tb),(ma,mb)=bgs[n,k,0],bgs[n,k,1];h[48+10*k:58+10*k]=[g["x"],g["m8"],g["bx"]&0xFFFF,g["by"]&0xFFFF,ta,tb,ma,mb,len(g["til"])*32,bgz[n,k]]
        struct.pack_into("<128H",corpo,0,*[int(v)&0xFFFF for v in h]);struct.pack_into("<%dH"%len(p),corpo,256,*[int(v+base)&0xFFFF for v in p]);assert base+len(corpo)<=65536;cz=lz(corpo);cru+=len(corpo);czs+=len(cz);dc+=struct.pack("<HH",*V.poe(cz))
    print("cenas: %d KB comprimidos em %d KB"%(cru>>10,czs>>10))
    poe_([z for z in ped if z[1]=="px"])
    # ---- fichas: ponteiros absolutos, celulas com deslocamento 128
    tab=b"";ext=dict(zip(range(len(V.X)),V.X));idx={(b,o):i for i,(b,o,_) in enumerate(V.X)}
    def troca(l,b):i=idx[l[1],l[0]];assert len(V.X[i][2])==len(b);V.X[i]=(l[1],l[0],bytes(b))
    for n in FAM:
        b,c=fichas[n];base,bk=chs[n]
        for i in range((c[1]-c[0])//12):
            o=c[0]+12*i;p,l=struct.unpack("<HH",b[o:o+4]);struct.pack_into("<HH",b,o,p+c[1]+base,(l+c[5]+base) if l else 0)
        for i in range((c[7]-c[6])//8):
            o=c[6]+8*i+4;q=struct.unpack("<H",b[o:o+2])[0];xs=[(z+128)%256-128 for z in b[c[7]+q:c[7]+q+2*b[o-1]:2]];struct.pack_into("<HH",b,o,q+c[7]+base,max([0]+[max(-z,z+16) for z in xs]))      # a ultima palavra: ate onde a pose vai para os lados
        for i in range(c[7],len(b)):b[i]=(b[i]+128)&255
        troca(chs[n],b);tab+=struct.pack("<16H",*[z+base for z in c],bk,0,0,0,0,0,0,0)
    # ---------------- ligada
    P=[("d_chtab",tab),("d_cenas",dc)]
    for n in("fixos.px","dest.px","granada.px","hud.til","fonte4.til"):P.append(("d_"+n.split(".")[0],open(D+n,"rb").read()))
    P.append(("d_linha",b"".join(struct.pack("<HH",r%26,(r&31)*2) for r in range(112))))
    P.append(("d_col",b"".join(struct.pack("<HH",(k%34)*26,0x3800+(k&31)+(0x400 if k&32 else 0)) for k in range(520))))
    for n in FAM[:NJ]:P.append(("d_rosto_"+n,open(D+"hud_%s.bin"%n,"rb").read()))
    for n in("titulo","selecao"):P.append(("d_pal_"+n,open(D+n+".pal","rb").read()))
    T=json.load(open(D+"tipos.json"));J=[(21,12),(22,13),(21,12),(19,13),(21,12)];nj=("AXEL","BLAZE","CHERRY","FLOYD","ADAM");tp=b"";ia=b"";iap={};nv={}
    for n in FAM[NJ:]:
        ac=pickle.load(open(RZ+"/previas/_%s.pk"%n,"rb"))["idx"];L=IN.IA0[n][1] if n in IN.IA0 else IN.FAM[n][2];iap[n]=len(ia);ia+=bytes([len(L),0])
        for a,peso,mx,mi,md in L:assert a in ac,(n,a,list(ac));ia+=struct.pack("<BBHHBB",ac[a],peso,mx,mi,md,0)
    for k in range(NJ):tp+=(nome_(nj[k],8)+struct.pack("<BHBBBBBHBB",0,100,J[k][0],J[k][1],0,0,k,0,0,0)).ljust(32,b"\0")
    for k,t in enumerate(T):
        f=FAM.index(t["fam"]);v=nv.get(t["fam"],0);nv[t["fam"]]=v+1;esp=60 if t["chefe"] else 90 if t["vida"]<90 else 80
        tp+=(nome_(t["nome"],8)+struct.pack("<BHBBBBBHBB",0,t["vida"],t["andx"],t["andy"],esp,t["chefe"],f,iap[t["fam"]],min(200,t["vida"]//(1 if t["chefe"] else 2)//10+3),v)).ljust(32,b"\0")
    P+=[("d_tipo",tp),("d_ia",ia)]
    q=b"".join(open(D+n+".pal","rb").read() for n in FAM[:NJ]);nv={}
    for t in T:
        k=nv.get(t["fam"],0);nv[t["fam"]]=k+1;q+=open(D+"pal_%s_%d.pal"%(t["fam"],k),"rb").read()
    q+=b"".join(open(D+n+"_2.pal","rb").read() for n in FAM[:NJ])        # roupas do segundo jogador
    ob=open(D+"objetos.pal","rb").read();P.append(("d_pals",q));P.append(("d_pobj",ob+brilho(ob,0)+brilho(ob,1)))
    m=bytearray(open(D+"meta.bin","rb").read());q=struct.unpack("<H",m[:2])[0]//2
    P.append(("d_meta",bytes(m)));P.sort(key=lambda z:-len(z[1]));usa={SOM+NSOM:0}
    for n,b in P:
        k=next((k for k in usa if (usa[k]+1&~1)+len(b)<=32768),None);assert k is not None,("tabelas ligadas nao cabem",n,len(b));o=(usa[k]+1)&~1;usa[k]=o+len(b)
        if n=="d_meta":
            for j in range(q):
                a=struct.unpack("<H",b[2*j:2*j+2])[0]
                for e in range(b[a]):
                    for z in(1,2):m[a+4*e+z]=(m[a+4*e+z]+128)&255
                struct.pack_into("<H",m,2*j,a+o+0x8000)
            b=bytes(m)
        Z.append((n,b,k,o))
    os.makedirs(RZ+"/dados/rom",exist_ok=True)
    for f in glob.glob(RZ+"/dados/rom/*"):os.remove(f)
    s='; gerado por ferramentas/liga.py\n.include "hdr.asm"\n'
    for n,b,k,o in Z:
        open(RZ+"/dados/rom/%s.bin"%n,"wb").write(b);s+='.BASE $80\n.BANK %d SLOT 0\n.ORG $%04x\n.SECTION ".s%s" FORCE\n%s: .INCBIN "dados/rom/%s.bin"\n.ENDS\n'%(k,o,n,n,n)
    open(RZ+"/src/dados.asm","w").write(s);pickle.dump(dict(x=V.X,lig=LIG),open(RZ+"/dados/rom/externa.pk","wb"))
    if os.path.exists(RZ+"/soundbank.asm"):os.remove(RZ+"/soundbank.asm")
    h="// gerado por ferramentas/liga.py\n#define BANCO_SOM %d\n"%SOM+"".join("extern const u8 %s[];\n"%z[0] for z in Z)
    h+="".join("#define E_%s 0x%04X\n#define B_%s 0x%02X\n"%(k.upper(),a,k.upper(),b) for k,(a,b) in telas.items())+"#define N_FINAL %d\n"%len(fin);fx=[os.path.basename(f)[:-4] for f in fin]
    h+="#define TAB_FINAL_E {%s}\n#define TAB_FINAL_B {%s}\n"%(",".join("0x%04X"%telas[f][0] for f in fx),",".join("0x%02X"%telas[f][1] for f in fx))
    h+="#define PAL_2 %d\n"%(NJ+len(T));h+="#define NUM_CENAS %d\n#define INICIO_ESTAGIO {%s}\n"%(len(RT.CENAS),",".join(str(next(i for i,n in enumerate(RT.CENAS) if n.split("_")[0]==str(e))) for e in range(1,13)))
    h+="".join("#define F_%s %d\n"%(n.upper(),i) for i,n in enumerate(FAM))
    open(RZ+"/src/dados.h","w").write(h)
    h="// gerado por ferramentas/liga.py: todos os campos tem 16 bits\ntypedef struct {\n";a="; gerado por ferramentas/liga.py\n"
    SN={"z","vx","vy","vz","dx","gx","gz","vida","mov","tx","ty","rec","perseg"}
    for i,c in enumerate(CAMPOS):h+="  %s %s;\n"%("s16" if c in SN else "u16",c);a+=".define A_%s %d\n"%(c.upper(),i*2)
    open(RZ+"/src/ator.h","w").write(h+"} Ator;\n");open(RZ+"/src/ator.inc","w").write(a+".define A_TAM %d\n"%(2*len(CAMPOS)))
    us=sum(len(x[2]) for x in V.X);print("externa %d KB em %d pedacos (%d KB repetidos), livres %d KB; tabelas ligadas %s; ator %d bytes"%(us>>10,len(V.X),igual>>10,sum(v[2]-v[1] for v in V.L)>>10,[v for v in usa.values()],2*len(CAMPOS)))
def brilho(p,k):
    "paletas dos tiros: as cores quentes das faiscas viram azul (0) ou verde (1)"
    import colorsys;r=b""
    for i in range(16):
        v=p[2*i]|p[2*i+1]<<8;c=[(v>>s&31)/31 for s in(0,5,10)];h,s,l=colorsys.rgb_to_hsv(*c);q=colorsys.hsv_to_rgb((.55+(h-.1)*.6)%1 if k==0 else (.33+(.1-h)*.4)%1,min(1,s*1.0),min(1,l*1.05));r+=struct.pack("<H",sum(int(round(z*31))<<s for z,s in zip(q,(0,5,10))))
    return r
if __name__=="__main__":main()
