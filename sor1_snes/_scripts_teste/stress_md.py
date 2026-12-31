import sys, random, importlib.util
from fases import *
sp=importlib.util.spec_from_file_location('md','/tmp/opencode/p/lr2.py'); md=importlib.util.module_from_spec(sp); sp.loader.exec_module(md)
f,dois,sem,N=int(sys.argv[1]),int(sys.argv[2]),int(sys.argv[3]),int(sys.argv[4])
M={Y:B,B:A,X:Y}
def tr(v): return sum(M.get(1<<i,1<<i) for i in range(12) if v>>i&1)
e=md.Emu(); 
def entra(e,f,p):
    n=0
    while e.rw(0xff00)!=0x16 and n<6000: e.pad[0]=START if n%60<6 else 0; e.run(1); n+=1
    e.pad[0]=0; e.run(200); e.ww(0xff02,f); e.ww(0xff04,0); e.wb(0xff1e,p); e.ww(0xfa46,0); e.ww(0xff00,0x28)
entra(e,f,3 if dois else 1)
if dois: e.wb(0xff18,3)
e.run(700); random.seed(sem); R=[]; a=e.rw(0xfb08)
for k in range(N):
    for j in range(10):
        for p in range(1+dois): e.pad[p]=tr(random.choice([RIGHT,RIGHT,RIGHT,RIGHT|Y,Y,Y,Y,B,B|RIGHT,LEFT,X if random.random()<.2 else Y,UP,DOWN,0]))
        e.run(12)
    b=e.rw(0xfb08); R.append(b-a&0xffff); a=b
print('ORIG f%d j%d modo %x min %d med %.1f'%(f,1+dois,e.rw(0xff00),min(R),sum(R)/len(R)),R)
