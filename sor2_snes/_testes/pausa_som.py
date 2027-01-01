"""volume do som antes, durante e depois da pausa, nas duas versoes"""
import sys, joga, numpy as np
from fases import *
from multiprocessing import Pool
def um(q):
    e=entra(q,0); e.run(500); e.audio=bytearray(); e.cap=True; m=[]
    for k in range(3):
        for i in range(8): 
            e.audio=bytearray(); e.run(30); x=np.frombuffer(bytes(e.audio),'<i2').astype(float); m.append(int(x.std()) if len(x) else -1)
        if k<2: joga.passo(e,q,'S',[]); m.append('START')
    return q,m,(e.m(0x10000+0xfc2a,2).hex() if q=='snes' else '')
if __name__=='__main__':
    with Pool(2) as p:
        for r in p.map(um,('snes','md')): print('@',r)
