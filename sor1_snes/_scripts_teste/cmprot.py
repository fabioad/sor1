import json, random, sys, collections
from fases import *; from cpu816 import CPU
OLD="/home/fabio/sor1_snes_copia/velho.sfc"; NEW="/tmp/opencode/proj/sor1_snes/sor1.sfc"
rn=open(NEW,'rb').read(); ro=open(OLD,'rb').read() if os.path.exists(OLD) else b''; y=syms()
def acha(h):
    k=ro.find(bytes.fromhex(h.replace(' ',''))); assert k>=0 and ro.find(bytes.fromhex(h.replace(' ','')),k+1)<0,h; return 0xc00000+k
o46=0xc604e4
n46=y['rt_sprite']; print(hex(o46),hex(n46))
def par(ram,a0,oa,na,reg={}):
    R=[]
    for rom,ad in((ro,oa),(rn,na)):
        c=CPU(rom,ram); c.ram[0x1c20]=a0&255; c.ram[0x1c21]=a0>>8; c.ram[0x1c22]=0x7f; c.ram[0x1c23]=0
        for k,v in reg.items(): c.ram[0x1c00+k]=v&255; c.ram[0x1c01+k]=v>>8
        R.append(c.call(ad))
    a,b=R; dif=[i for i in range(0x20000) if a.ram[i]!=b.ram[i] and not 0x1c00<=i<0x2000]
    return a,b,dif
if __name__=='__main__':
    tot=0; ruim=0; ca=cb=0; mot=collections.Counter()
    for f in (0,1,2,4,5,6,7):
        e=Emu(); fase(e,f); e.run(700); random.seed(f)
        for k in range(8):
            for j in range(6): e.pad[0]=random.choice([RIGHT,RIGHT,RIGHT|Y,Y,Y,B,LEFT,X,UP,DOWN]); e.run(15)
            ram=bytes(e.ram)
            for o in range(0x44):
                a0=0xb800+o*0x80
                if not ram[0x10000+a0]: continue
                a,b,d=par(ram,a0,o46,n46); tot+=1; ca+=a.cyc; cb+=b.cyc
                if d:
                    ruim+=1; mot[tuple(hex(i) for i in d[:4])]+=1
                    if ruim<6: print('f',f,'obj',hex(a0),'tipo',ram[0x10000+a0],[(hex(i),a.ram[i],b.ram[i]) for i in d[:12]])
    print(tot,'chamadas',ruim,'diferentes; acessos',ca//tot,cb//tot)
