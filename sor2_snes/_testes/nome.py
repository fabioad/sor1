"""GAME OVER -> registro do nome e ranking, nas duas versoes"""
import sys, joga, numpy as np
from fases import *
from multiprocessing import Pool
def um(q):
    e=entra(q,0); e.run(500); T=joga.SN if q=='snes' else joga.MD; I=[]
    for a in range(0xef90,0xefa0): pass
    n=0; poe(e,q,0xef96,0x1234); poe(e,q,0xef98,0x00ff)
    for i in range(9000):
        m=joga.w(e,q,0xfc02)
        if m==0x8014 and i%400==0: poe(e,q,0xef82,0); poe(e,q,0xefa4,0); poe(e,q,0xef80,0); poe(e,q,0xfc3c,0x0100)
        if m==0x8014 and i>800: e.pad[0]=(1<<T['D']) if i%60<5 else (1<<T['S']) if 30<i%60<35 else 0
        elif joga.w(e,q,0xfc02)==0x8014: e.pad[0]=0
        else: e.pad[0]=(1<<T['R']) if i%40<4 and i<3000 else (1<<T['B']) if i%40>35 else 0
        e.run(1)
        if i>600 and i%150==149 : I.append((np.asarray(e.img()).copy(),'%x'%m))
        if len(I)>=16: break
    return I
if __name__=='__main__':
    with Pool(2) as p: S=p.map(um,('snes','md'))
    M=Image.new('RGB',(320*8,224*4))
    for j,I in enumerate(S):
        print('@',[m for _,m in I])
        for k,(x,_) in enumerate(I): M.paste(Image.fromarray(x),(k%8*320,(k//8*2+j)*224))
    M.save(sys.argv[1])
