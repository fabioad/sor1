import sys; import c3; from c3 import *
def corre(q):
    e=c3.P() if q=='snes' else m3.M(); ult=None; L=[]; c=0; cnt=0; p=None
    for k in range(14000):
        e.run(1); m=e.w68(0xfb00); f=e.w68(0xf608)
        if m!=ult: L.append([hex(m),0,0]); ult=m
        L[-1][1]+=1
        if p is not None and f!=p: L[-1][2]+=1
        p=f
    return L
if __name__=='__main__':
    with Pool(2) as p: a,b=p.map(corre,['snes','md'],1)
    for x,y in zip(a,b): print('>',x,y)
