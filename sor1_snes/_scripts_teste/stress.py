import sys, random
from fases import *
f,dois,sem=int(sys.argv[1]),int(sys.argv[2]),int(sys.argv[3]); N=int(sys.argv[4]) if len(sys.argv)>4 else 40
e=Emu(); y=syms(); fase(e,f,0,3 if dois else 1)
if dois: e.wb(0xff18,3)
e.run(700); random.seed(sem); R=[]; I=[]; a=e.rw(0xfb08); minsp=0x2000
for k in range(N):
    for j in range(10):
        for p in range(1+dois): e.pad[p]=random.choice([RIGHT,RIGHT,RIGHT,RIGHT|Y,Y,Y,Y,B,B|RIGHT,LEFT,X if random.random()<.2 else Y,UP,DOWN,0])
        e.run(12)
    b=e.rw(0xfb08); R.append(b-a&0xffff); a=b
    if e.lo(y['ERRO']): break
    if e.rw(0xff00)==0x16:        # vida cheia: continua andando na fase
        for q in(0xb800,0xb880): e.wb(q+0x32,0x50) if 0 else None
    if k%(N//4)==N//4-1: I.append(e.img().crop((0,0,256,224)))
u=[i for i in range(0x1d00,0x2000) if e.lo(i)&255 not in(0x55,0)]
print('f%d j%d'%(f,1+dois),'modo %x erro %x %x %x'%(e.rw(0xff00),*(e.lo(y[k]) for k in('ERRO','ERROA','ERROB'))),'pilha',hex(u[0]),'min %d med %.1f /60'%(min(R),sum(R)/len(R)),R)
folha(I,'st_%d_%d.png'%(f,dois))
