"""Gera o programa de som do Z80 (dados/som_z80.bin): 3 canais PCM de 13307 Hz somados com limite, mais a fila de registradores do YM2612 que o 68000 enche a cada quadro.
Nao ha relogio nem espera: as instrucoes sao contadas em ciclos e uma amostra sai a cada T ciclos, no meio do trabalho. Enquanto o 68000 copia para o VDP (dma=1) o Z80 nao le a ROM:
toca o que ja estava somado no anel; se o anel secar (carga longa), segura a ultima amostra e recomeca (somaS). So trabalha com saltos no fim de cada grupo.
Memoria: $1000 silencio (256 zeros), $1100 anel de saida, $1200 recados do 68000, $1400 fila FM (64 blocos de 4 escritas: porta, $40, registrador, valor)."""
import os,subprocess,sys
RZ=os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
T=269;ADIANTE=112                                       # ciclos por amostra; quantas amostras ficam prontas
WBLK,RBLK,DMA,PED=0x1200,0x1201,0x1202,0x1210            # PED + 8*canal: pedido, banco, endereco baixo, alto, fim alto
SAI=[("exx",4),("ld a,(de)",7),("add a,$80",7),("ld ($4001),a",13),("inc e",4)]
FM=[("pop hl",10),("pop bc",10),("ld (hl),c",7),("inc l",4),("ld (hl),b",7)]
VOLTA=[("ld a,$2A",7),("ld ($4000),a",13)]
def grupo(nome,atomos,nfm,nslots=None,sai=True):
    "distribui os atomos (pedacos que nao podem ser cortados) em fatias de T ciclos; as nfm primeiras levam uma escrita no YM2612"
    o=[nome+":"];i=0;s=0;sobra=0;deve=0
    while i<len(atomos) or (nslots and s<nslots) or s<nfm:
        c=-deve
        def poe(L):
            nonlocal c
            for t,k in L:o.append(t if t[-1]==":" else "  "+t);c+=k
        poe(SAI if sai else [("exx",4)]);fm=s<nfm
        if fm:poe(FM)
        poe([("exx",4)]);ini=c;lim=T-(20 if fm else 0)
        while i<len(atomos) and c+sum(k for _,k in atomos[i])<=lim:poe(atomos[i]);i+=1
        if fm:
            while c-ini<72:poe([("nop",4)])              # o YM2612 leva ate 67 ciclos para guardar o valor
            poe(VOLTA)
        sobra+=T-c
        fim=not(i<len(atomos) or (nslots and s+1<nslots) or s+1<nfm) and sai
        while T-c-(10 if fim else 0)>=2:poe([("nop",4)])
        if fim:poe([("jp despacha",10)])              # o salto fica no fim do tempo da ultima fatia
        deve=T-c
        s+=1
    return o,s,sobra
def mistura(k,v):
    "soma 16 amostras do canal k ao anel"
    A=[[("ld hl,$6000",10)],[("ld a,0",7),("ld (hl),a",7)]];A[1].insert(0,("bk%d_%s:"%(k,v),0))
    for b in range(6):A[-1]+=[("rrca",4),("ld (hl),a",7)]
    A+=[[("ld (hl),h",7)],[("ld (hl),h",7)],[("ld hl,(ptr%d)"%k,16)],[("ld de,(w)",20)]]
    for i in range(16):
        if k==0:A+=[[("ldi",16)]]
        else:A+=[[("ld a,(de)",7),("add a,(hl)",7),("call pe,satura",10),("ld (de),a",7)],[("inc e",4)],[("inc l",4) if i<15 else ("inc hl",6)]]
    A+=[[("ld a,(fim%d)"%k,13),("cp h",4),("jp nz,nf%d_%s"%(k,v),10),("call acabou%d"%k,0),("nf%d_%s:"%(k,v),0),("ld (ptr%d),hl"%k,16)]]
    return A
def fonte():
    o=["  OUTPUT som_z80.bin","  ORG 0","  di","  ld sp,pilha","  ld a,$2B","  ld ($4000),a","  ld a,$80","  nop","  nop","  ld ($4001),a"]
    o+=["  ld a,$2A","  ld ($4000),a","  exx","  ld de,$1100","  exx","  jp despacha"]
    o+=["satura:","  ld a,127","  ret m","  ld a,128","  ret"]
    for k in range(3):o+=["acabou%d:"%k,"  ld hl,$1000","  ld a,$11","  ld (fim%d),a"%k,"  ret"]
    # fatia de decisao: uma amostra, pedidos novos e a escolha do proximo grupo
    d=["despacha:"]+["  "+t for t,_ in SAI]+["  ld a,e","  exx","  ld b,a","  ld sp,pilha"]
    for k in range(3):d+=["  ld a,(%d)"%(PED+8*k),"  or a","  call nz,pedido%d"%k]
    d+=["  ld a,(w)","  sub b","  ld c,a"]                # c = amostras prontas
    d+=["  ld a,(%d)"%RBLK,"  ld b,a","  ld a,(%d)"%WBLK,"  cp b","  jp z,semfm"]
    # os dois caminhos (somar ou esperar) gastam os mesmos ciclos ate a proxima amostra; so a volta da copia de video e desigual
    def resto(v,seca):
        return ["  ld a,(%d)"%DMA,"  or a","  jp nz,copia%s"%v,"  ld a,c","  cp 16","  jp c,somaS","  cp %d"%ADIANTE,"  jp c,soma%s"%v]+grupo("espera"+v,[],4 if v=="F" else 0,3)[0]+["copia%s:"%v,"  ld a,c","  cp 5"]+["  nop"]*4+["  jp nc,espera%s"%v,"  jp "+seca]
    d+=["  nop"]*16+["  "+t for t,_ in SAI]+["  exx"]+["  nop"]*15
    d+=["  ld l,b","  ld h,0","  add hl,hl","  add hl,hl","  add hl,hl","  add hl,hl","  ld a,h","  or $14","  ld h,a","  ld sp,hl","  ld a,b","  inc a","  and 63","  ld (%d),a"%RBLK]
    d+=resto("F","secaF")+["semfm:"]+resto("0","despacha2")
    d+=["despacha2:","  exx","  jp despacha+%d"%sum({"exx":1,"ld a,(de)":1,"add a,$80":2,"ld ($4001),a":3,"inc e":1}[t] for t,_ in SAI)]
    o+=d
    for k in range(3):o+=["pedido%d:"%k,"  xor a","  ld (%d),a"%(PED+8*k),"  ld a,(%d)"%(PED+8*k+1),"  ld (bk%d_0+1),a"%k,"  ld (bk%d_F+1),a"%k,"  ld (bk%d_S+1),a"%k,"  ld hl,(%d)"%(PED+8*k+2),"  ld (ptr%d),hl"%k,"  ld a,(%d)"%(PED+8*k+4),"  ld (fim%d),a"%k,"  ret"]
    inf=[]
    for v,n in(("0",0),("F",4),("S",0)):
        A=mistura(0,v)+mistura(1,v)+mistura(2,v)+[[("ld a,e",4),("ld (w),a",13)]]
        g,s,sb=grupo("soma"+v,A,n,sai=v!="S");o+=g;
        if v=="S":o+=["  jp despacha"];continue
        inf.append("soma%s %d fatias + decisao, sobra %d"%(v,s,sb))
    g,_,_=grupo("secaF",[],4,sai=False);o+=g+["  jp despacha2"]
    o+=["w: dw $1100","ptr0: dw $1000","ptr1: dw $1000","ptr2: dw $1000","fim0: db $11","fim1: db $11","fim2: db $11","  ds 16","pilha: dw 0","final:"]
    return "\n".join(o)+"\n",inf
def monta(sj):
    d="/tmp/opencode/w/md/som";os.makedirs(d,exist_ok=True);f,inf=fonte();open(d+"/som_z80.s80","w").write(f)
    r=subprocess.run([sj,"-q","som_z80.s80"],cwd=d,capture_output=True,text=True);b=open(d+"/som_z80.bin","rb").read()
    if r.returncode or "error" in (r.stdout+r.stderr).lower() and "0 errors" not in (r.stdout+r.stderr).lower():print(r.stdout[-3000:],r.stderr)
    assert 0<len(b)<=0x1000,len(b);open(RZ+"/dados/som_z80.bin","wb").write(b);print("Z80: %d bytes;"%len(b),"; ".join(inf))
if __name__=="__main__":monta(os.path.realpath(os.environ.get("SGDK","/tmp/opencode/w/md/sgdk"))+"/bin/sjasm")
