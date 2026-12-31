from snes import *
import snes, bisect, collections, sys, random
from joga import joga
D='/tmp/opencode/proj/perf/'
def simb():
    y={}
    for l in open(D+'sor1.sym'):
        p=l.split()
        if len(p)==2 and len(p[0])==8 and not p[1].startswith(('_','SECTION','RAM_')) and '.' not in p[1]:
            try: y[p[1]]=int(p[0],16)
            except: pass
    return y
y=simb(); inv=sorted((v,k) for k,v in y.items() if v>=0xc00000 or 0x8000<=(v&0xffff)); ad=[a for a,_ in inv]
def nome(pc): i=bisect.bisect_right(ad,pc)-1; return inv[i][1]
def amostra(e,n):
    C=collections.Counter(); P=collections.Counter(); R=random.Random(3)
    for _ in range(n):
        v=R.randrange(20,222); a=y['VPERF']; e.ram[a]=v; e.ram[a+1]=0; e.run(2); s=y['SPERF']; pc=e.ram[s]|e.ram[s+1]<<8|e.ram[s+2]<<16; C[nome(pc)]+=1; P[pc]+=1
    return C,P
if __name__=='__main__':
    e=Emu(D+'sor1.sfc'); joga(e,'500:S 1100:S 1300:S 1620:S 2700!'.split()); e.pad[0]=RIGHT; e.run(300); e.pad[0]=0; e.run(60)
    a=e.rw(0xfb08); C,P=amostra(e,1500); print('ritmo',(e.rw(0xfb08)-a)/1500); t=sum(C.values())
    for k,v in C.most_common(45): print('%5.1f%% %s'%(100*v/t,k),end='; ')
