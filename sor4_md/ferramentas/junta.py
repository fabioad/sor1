"""Monta a ROM final: programa (out/rom.out em binario) + pedacos externos + cabecalho SSF e soma."""
import sys,os,pickle,struct
RZ=os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
def main(ent,sai):
    b=bytearray(open(ent,"rb").read().rstrip(b"\xff").rstrip(b"\0")+bytes(64));X=pickle.load(open(RZ+"/dados/externa.pk","rb"));lig=min(o for o,_ in X)
    assert len(b)<=lig,"programa de %d KB passou do limite de %d KB"%(len(b)>>10,lig>>10)
    r=bytearray(b"\xff"*(8<<20));r[:lig]=bytes(b).ljust(lig,b"\0")          # o fim do programa pode ter zeros que valem
    for o,d in X:r[o:o+len(d)]=d
    r[0x1a0:0x1a8]=struct.pack(">II",0,len(r)-1);r[0x18e:0x190]=struct.pack(">H",sum(struct.unpack(">%dH"%((len(r)-512)//2),r[512:]))&0xffff)
    open(sai,"wb").write(r);print("%s: programa e tabelas %d KB de %d KB"%(os.path.basename(sai),len(b)>>10,lig>>10))
main(*sys.argv[1:3])
