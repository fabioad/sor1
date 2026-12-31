from cmprot import *
Z=0x1c00; ram=bytes(0x20000); R=random.Random(1); ruim=0; cy=collections.Counter()
for n in range(6000):
    a,b=[R.choice([R.randrange(65536),R.randrange(256),65536-R.randrange(1,300),0,0x8000,255,256]) for _ in 'ab']
    for nome,sg in(('rt_mulu',0),('rt_muls',1)):
        c=CPU(rn,ram); c.X=a; c.ram[Z+0x40]=b&255; c.ram[Z+0x41]=b>>8; c.call(y[nome]); f=lambda v:v-65536*(sg and v>32767)
        r=(f(a)*f(b))&0xffffffff; g=c.X<<16|c.A
        if r!=g: ruim+=1; ruim<5 and print(nome,hex(a),hex(b),hex(r),hex(g))
print('mult ruins',ruim)
import cmplin
for f in (2,3):
    e=Emu(); fase(e,f); e.run(700); random.seed(f)
    for k in range(10):
        for j in range(4): e.pad[0]=random.choice([RIGHT,RIGHT,RIGHT|Y,B,B,LEFT]); e.run(13)
        r=bytes(e.ram); t,cc,_=cmplin.tabs(r,0); OX=e.lo(Z+0x96); hl=e.lo(Z+0x80)
        if f==2:
            of=3 if e.rw(0xe00e) else 0
            E=[[(OX-e.rw(base+(l+of)//8*2))&0xffff for l in range(224)] for base in(0x5000,0x5400)]
            E[0][:hl*8]=[0]*hl*8
            print(k,hl,e.lo(Z+0xec),e.lo(Z+0xee),[sum(p!=q for p,q in zip(u,v)) for u,v in zip(t,E)],cc)
        else:
            a,_,_=cmplin.tabs(r,1); print(k,a==t,cc)
