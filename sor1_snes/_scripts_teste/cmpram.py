import sys, importlib.util
from snes import *
sp=importlib.util.spec_from_file_location('md','/tmp/opencode/p/lr2.py'); md=importlib.util.module_from_spec(sp); sp.loader.exec_module(md)
def ram(e): return bytes(e.rb(a) for a in range(0x10000))
def dif(a,b,g=16):
    f=[]
    for i in range(0x10000):
        if a[i]!=b[i]:
            if f and i-f[-1][1]<g: f[-1][1]=i; f[-1][2]+=1
            else: f.append([i,i,1])
    return f
if __name__=='__main__':
    m=md.Emu(); s=Emu(); alvo=int(sys.argv[1],16); ap=int(sys.argv[2])
    for e in (m,s):
        n=0
        while e.rw(0xff00)!=alvo and n<4000: e.run(); n+=1
        e.run(ap); print('modo em',n)
    a,b=ram(m),ram(s)
    for i,j,c in dif(a,b)[:40]: print(hex(i),hex(j),c,a[i:i+12].hex(' '),'|',b[i:i+12].hex(' '))
