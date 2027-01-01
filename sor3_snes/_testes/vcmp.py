"""VRAM (como palavras do MD) do port e do original, num modo da atracao. uso: vcmp.py modo quadro"""
import sys; A=sys.argv; import c3,pickle; from c3 import *
import os; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))+'/../ferramentas'); from arte import planar
def corre(a):
    q,MO,Q=a; e=c3.P() if q=='snes' else m3.M(); ult=None; c=0
    for k in range(9000):
        e.run(1); m=e.w68(0xfb00); c=c+1 if m==ult else 0; ult=m
        if m==MO and c==Q: break
    if q=='snes': i=e.iram(); return bytes(e.m(0,65536)),[i[0x120+2*r] for r in range(24)]
    st=e.state(); v=bytearray(st[74789:74789+65536]); v[0::2],v[1::2]=v[1::2],v[0::2]; return bytes(v),None
if __name__=='__main__':
    with Pool(2) as p: (a,R),(b,_)=p.map(corre,[('snes',int(A[1],16),int(A[2])),('md',int(A[1],16),int(A[2]))],1)
    pb=planar(b); pa_=(R[2]&0x38)<<10; pb_=(R[4]&7)<<13; print('> R',R,hex(pa_),hex(pb_))
    t=[k for k in range(0xb000//32) if a[32*k:32*k+32]!=pb[32*k:32*k+32]]; print('> tiles diferentes',len(t),[hex(x) for x in t[:20]])
    W=lambda x,y:x[y]<<8|x[y+1]
    for n,base in (('A',pa_),('B',pb_)):
        d=[(r,c,hex(W(a,base+128*r+2*c)),hex(W(b,base+128*r+2*c))) for r in range(32) for c in range(64) if W(a,base+128*r+2*c)!=W(b,base+128*r+2*c)]; print('> plano',n,len(d),d[:3],sorted({x[0] for x in d}),sorted({x[1] for x in d}))
