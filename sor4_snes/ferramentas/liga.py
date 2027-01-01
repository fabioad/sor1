"""Distribui os dados nos bancos da ROM e grava src/dados.asm, src/dados.h e a estrutura dos atores (src/ator.h e src/ator.inc).
Os ponteiros dentro das fichas viram enderecos absolutos, para o motor nao fazer contas."""
from comum import *
import struct,glob
ELENCO=["axel","blaze","cherry","floyd","adam","galsia","bt","donovan","signaly","signalg","koobo"];NJ=5
PRIM=8                                   # bancos 0 a 7: programa e biblioteca
D=RZ+"/dados/";NC,NL=435,66
troc=[]
def reloca(b,base):
    "enderecos absolutos; celulas com deslocamento 128 (sem sinal)"
    b=bytearray(b);c=list(struct.unpack("<8H",b[:16]));na=(c[1]-c[0])//12
    ult=0xFFFF                               # quadros em que o SoR4 so mostra um brilho fraco: segura o desenho anterior
    for o in range(c[1],c[2]-9,10):
        if not b[o]:ult=0xFFFF;continue
        p=b[o+2]|b[o+3]<<8
        if p!=0xFFFF and b[c[6]+8*p+3]==0:struct.pack_into("<H",b,o+2,ult);troc.append((o,ult))
        else:ult=p
    for i in range(na):
        o=c[0]+12*i;p,l=struct.unpack("<HH",b[o:o+4]);struct.pack_into("<HH",b,o,p+c[1]+base,(l+c[5]+base) if l else 0)
    for i in range((c[7]-c[6])//8):
        o=c[6]+8*i;q,bk,n,ce,_=struct.unpack("<HBBHH",b[o:o+8]);struct.pack_into("<HBBHH",b,o,q+0x8000,bk,n,ce+c[7]+base,0)
    for i in range(c[7],len(b)):b[i]=(b[i]+128)&255
    return bytes(b),[z+base for z in c]
# campos do ator: todos de 16 bits
CAMPOS="""x y z vx vy vz dir tipo est acao passo dur quadro flags links h0 prox cair custo tot cx pose dx gx gz rot pf ev banco fim
vida cong inv ator grav atr arma usos hitm acertou alvo dono tempo ai aitmp tx ty espera quique sarm nograb posev pisca mov conta pede rec queda corpo perseg parede""".split()
def main():
    import fase as FS
    Z=[]                                 # (nome, bytes, banco exigido ou None)
    banco=PRIM;usa={}
    def fixo(nome,b,bk,o=0):Z.append((nome,b,bk,o));usa[bk]=max(usa.get(bk,0),o+len(b))
    bg=[open(D+"bg1_%d.bin"%i,"rb").read() for i in range(len(glob.glob(D+"bg1_*.bin")))];bbg=banco
    for i,b in enumerate(bg):fixo("d_bg1_%d"%i,b,banco);banco+=1
    px={}
    for n in ELENCO:
        px[n]=banco;k=0
        while os.path.exists(D+"%s_%d.px"%(n,k)):fixo("d_%s_%d"%(n,k),open(D+"%s_%d.px"%(n,k),"rb").read(),banco);banco+=1;k+=1
    # dados menores: encaixa nas sobras e em bancos novos
    col=open(D+"fase_col.bin","rb").read();fc=b""
    for c in range(NC):
        a,bk,_,_,_=struct.unpack("<HBBBB",col[6*c:6*c+6]);fc+=struct.pack("<HHHH",a,bk+bbg+0x80,(c%34)*26,0x3800+(c&31)+(0x400 if c&32 else 0))
    P=[("d_"+n+"_ch",open(D+n+".ch","rb").read()) for n in ELENCO]
    for n in("titulo","selecao"):P+=[("d_%s_0"%n,open(D+n+"_0.til","rb").read()),("d_%s_1"%n,open(D+n+"_1.til","rb").read())]
    for n in("fase_atr.bin","bg2a.til","bg2b.til","bg2a.map","bg2b.map","fixos.px","dest.px"):P.append(("d_"+n.split(".")[0]+("_map" if n.endswith("map") else ""),open(D+n,"rb").read()))
    P.append(("d_fase_col",fc));li=open(D+"fase_lim.bin","rb").read();P+=[("d_lim_"+k,li[i*NC*2:(i+1)*NC*2]) for i,k in enumerate(("ct","cb","wt","wb"))]
    P.append(("d_linha",b"".join(struct.pack("<HH",r%26,(r&31)*2) for r in range(NL+4))))
    P+=[("d_meta",open(D+"meta.bin","rb").read()),("d_hud",open(D+"hud.til","rb").read()),("d_fonte4",open(D+"fonte4.til","rb").read())]
    for n in ELENCO[:NJ]:P.append(("d_rosto_"+n,open(D+"hud_%s.bin"%n,"rb").read()))
    P+=[("d_pal_bg1a",open(D+"bg1_a.pal","rb").read()),("d_pal_bg1b",open(D+"bg1_b.pal","rb").read()),("d_pal_bg2a",open(D+"bg2a.pal","rb").read()),("d_pal_bg2b",open(D+"bg2b.pal","rb").read()),("d_pal_titulo",open(D+"titulo.pal","rb").read()),("d_pal_selecao",open(D+"selecao.pal","rb").read())]
    P.append(("d_pals",b"".join(open(D+n+".pal","rb").read() for n in ELENCO)+open(D+"objetos.pal","rb").read()))
    P.append(("d_fase",FS.monta()))
    P.sort(key=lambda z:-len(z[1]));onde={}
    for n,b in P:
        k=next((q for q in sorted(usa,key=lambda q:-usa[q]) if usa[q]+len(b)<=32768),None)
        if k is None:k=banco;banco+=1;usa[k]=0
        o=(usa[k]+1)&~1
        if o+len(b)>32768:k=banco;banco+=1;usa[k]=0;o=0
        onde[n]=(k,o);fixo(n,b,k,o)
    tab=b""
    for i,(n,b,k,o) in enumerate(Z):
        if n.endswith("_ch"):
            nb,c=reloca(b,o+0x8000);Z[i]=(n,nb,k,o)
            if not hasattr(main,"c"):main.c={}
            main.c[n]=(c,k)
        if n=="d_meta":                       # desenhos fixos: enderecos absolutos e deslocamento 128
            m=bytearray(b);q=struct.unpack("<H",b[:2])[0]//2
            for j in range(q):
                a=struct.unpack("<H",b[2*j:2*j+2])[0]
                for e in range(b[a]):
                    for z in(1,2):m[a+4*e+z]=(m[a+4*e+z]+128)&255
                struct.pack_into("<H",m,2*j,a+o+0x8000)
            Z[i]=(n,bytes(m),k,o)
    print("quadros sem desenho trocados:",len(troc),"sem anterior:",sum(u==0xFFFF for _,u in troc))
    for n in ELENCO:
        c,k=main.c["d_%s_ch"%n];tab+=struct.pack("<16H",*c,k+0x80,px[n]+0x80,0,0,0,0,0,0)
    Z.append(("d_chtab",tab,None,0))
    os.makedirs(RZ+"/dados/rom",exist_ok=True);s='; gerado por ferramentas/liga.py\n.include "hdr.asm"\n'
    for n,b,k,o in Z:
        open(RZ+"/dados/rom/%s.bin"%n,"wb").write(b)
        if k is None:s+='.SECTION ".s%s" SUPERFREE\n%s: .INCBIN "dados/rom/%s.bin"\n.ENDS\n'%(n,n,n)
        else:s+='.BANK %d SLOT 0\n.ORG $%04x\n.SECTION ".s%s" FORCE\n%s: .INCBIN "dados/rom/%s.bin"\n.ENDS\n'%(k,o,n,n,n)
    open(RZ+"/src/dados.asm","w").write(s)
    if os.path.exists(RZ+"/soundbank.asm"):os.remove(RZ+"/soundbank.asm")   # o banco do som pode ter mudado
    N=[z[0] for z in Z];h="// gerado por ferramentas/liga.py\n#define BANCO_SOM %d\n"%banco
    for n in N:
        if n.startswith("d_bg1_") or (n.split("_")[-1].isdigit() and n.split("_")[1] in ELENCO):continue
        h+="extern const %s %s[];\n"%("s16" if n.startswith("d_lim") else "u8",n)
    open(RZ+"/src/dados.h","w").write(h)
    h="// gerado por ferramentas/liga.py: todos os campos tem 16 bits\ntypedef struct {\n";a="; gerado por ferramentas/liga.py\n"
    SN={"z","vx","vy","vz","dx","gx","gz","vida","mov","tx","ty","rec","perseg"}
    for i,c in enumerate(CAMPOS):h+="  %s %s;\n"%("s16" if c in SN else "u16",c);a+=".define A_%s %d\n"%(c.upper(),i*2)
    open(RZ+"/src/ator.h","w").write(h+"} Ator;\n");open(RZ+"/src/ator.inc","w").write(a+".define A_TAM %d\n"%(2*len(CAMPOS)))
    print("bancos usados",banco,"de 128; dados",sum(len(z[1]) for z in Z)//1024,"KB; ator",2*len(CAMPOS),"bytes")
if __name__=="__main__":main()
