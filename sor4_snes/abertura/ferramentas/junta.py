"""Junta o jogo, os dados externos e a abertura numa ROM ExHiROM de 8 MB (sem chip especial; o MSU-1 e opcional).
O jogo e ligado como LoROM (banco b -> $80+b:8000); em ExHiROM esses enderecos existem em outra ordem no arquivo.
Os dados externos (desenhos, mapas, cenas) ja vem com endereco escolhido por ferramentas/liga.py, em dados/rom/externa.pk.
Ao ligar, o banco $00 (copia do $80) desvia para a abertura, que no fim salta para a partida original do jogo.
uso: junta.py jogo.sfc saida.sfc"""
import sys,struct,subprocess,re,pathlib,pickle
AQ=pathlib.Path(__file__).resolve().parent.parent;D=AQ/"dados";B=AQ/"obj";B.mkdir(exist_ok=True);W=AQ.parent.parent/"lib/devkitsnes/bin"
BC=32768;BP=3                              # banco do programa da abertura
jogo=pathlib.Path(sys.argv[1]).read_bytes();assert len(jogo)==4<<20,"o jogo precisa ter 4 MB (rode make)"
ext=pickle.load(open(AQ.parent/"dados/rom/externa.pk","rb"));LIG=ext["lig"]
rom=bytearray(8<<20);uso=bytearray(8<<20)
sim={m[2]:int(m[1],16) for m in re.finditer(r"^00([0-9a-f]{6}) (\S+)$",pathlib.Path(sys.argv[1][:-4]+".sym").read_text(),re.M)};JOGO=sim["tcc__start"]
assert not [n for n,a in sim.items() if 0x10000<=a<0x400000 and not n.startswith("SOUNDBANK")],"ha simbolo fora dos bancos $80+"
def poe(bk,ad,b,novo=True):
    "grava no endereco do console"
    if bk<0x40 or 0x80<=bk<0xC0:assert ad>=0x8000
    assert ad+len(b)<=65536;o=((bk&0x3F)<<16)+ad+(0 if bk&0x80 else 4<<20)
    assert not novo or not any(uso[o:o+len(b)]),"dois dados no mesmo lugar: $%02X:%04X"%(bk,ad)
    rom[o:o+len(b)]=b;uso[o:o+len(b)]=b"\1"*len(b)
cheio=[b for b in range(128) if any(jogo[b*BC:b*BC+BC])];assert BP not in cheio and max(cheio)<LIG,"o jogo ocupou um banco reservado (liga.py): %s"%cheio
for b in cheio:poe(b+0x80,0x8000,jogo[b*BC:b*BC+BC])
for bk,ad,b in ext["x"]:poe(bk,ad,b)
# --- programa da abertura
(B/"dados.inc").write_text(".DEFINE JOGO $%06X\n.DEFINE BP $%02X\n"%(JOGO,0x80+BP))
ob=B/"main.o";lk=B/"main.lnk";lk.write_text("[objects]\n%s\n"%ob)
for c in([W/"wla-65816","-I",B,"-I",D,"-o",ob,AQ/"main.asm"],[W/"wlalink","-b",lk,B/"main.bin"]):subprocess.run(c,cwd=B,check=True)
c=(B/"main.bin").read_bytes().ljust(BC,b"\0");assert len(c)==BC;poe(0x80+BP,0x8000,c)
# --- banco $00: copia do banco $80 com a partida e a interrupcao desviadas para a abertura
z=bytearray(jogo[:BC]);i=(JOGO&0xFFFF)-0x8000;assert JOGO>>16==0x80 and z[i:i+4]==b"\x78\x18\xfb\x5c","partida do jogo mudou";z[i+4:i+7]=bytes([0,0x80,0x80+BP])
assert not any(z[0x7FE0:0x7FE4]);z[0x7FE0:0x7FE4]=bytes([0x5C,3,0x80,0x80+BP]);z[0x7FEE:0x7FF0]=b"\xe0\xff"
z[0x7FD5]=0x35;z[0x7FD7]=0x0D;z[0x7FDC:0x7FE0]=b"\xff\xff\0\0"
poe(0,0x8000,z);rom[0xFFC0:0xFFE0]=bytes(32)      # o cabecalho que vale e o do banco $00 (antes de FFC0 ha codigo)
ck=sum(rom)&0xFFFF;h=(4<<20)+0xFFDC;rom[h:h+4]=struct.pack("<HH",ck^0xFFFF,ck);assert sum(rom)&0xFFFF==ck
pathlib.Path(sys.argv[2]).write_bytes(rom);print(sys.argv[2],"8 MB, ocupados %d KB, soma %04X"%(sum(uso)>>10,ck))
