from cmprot import *
P='/tmp/opencode/q/pre_ms'; rv=open(P+'.sfc','rb').read(); yv=syms(P+'.sym'); import glob
def roda(rom,ys,ram):
    c=CPU(rom,ram); c.DB=0x7e; c.push(0x7ffe,2); a=ys['monta_sprites']; c.PB=a>>16; c.PC=a&0xffff; n=0
    while not(c.PC==0x7fff and c.S==0x1fe0): c.step(); n+=1; assert n<400000
    return c
if __name__=='__main__':
    for n in('OAMB','OAMH','KEYT','USED','LPAR','SPAUS'): assert y[n]==yv[n],n
    T=[0,0,0,0]
    for f in (0,2,4,6,7):
        e=Emu(); fase(e,f); e.run(700); random.seed(f)
        for k in range(14):
            for j in range(4): e.pad[0]=random.choice([RIGHT,RIGHT,RIGHT|Y,Y,X,B,LEFT]); e.run(13)
            r=bytes(e.ram); a=roda(rv,yv,r); b=roda(rn,y,r); d=[i for i in range(0x20000) if a.ram[i]!=b.ram[i] and not 0x1c00<=i<0x2000]
            T[0]+=1; T[1]+=bool(d); T[2]+=a.cyc; T[3]+=b.cyc
            if d and T[1]<8: print(f,k,len(d),[(hex(i),a.ram[i],b.ram[i]) for i in d[:8]])
    print(T)
