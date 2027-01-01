"""abertura, trecho do Mr. X, nas duas versoes: mrx.py saida.png"""
import sys, joga, numpy as np
from PIL import Image
from multiprocessing import Pool
def um(q):
    e=joga.cria(q)
    while joga.w(e,q,0xfc02)!=0x8024: e.run(1)
    e.run(1200 if q=='md' else 1330); I=[]
    for k in range(24): e.run(25); I.append(np.asarray(e.img()).copy())
    return I
if __name__=='__main__':
    with Pool(2) as p: S=p.map(um,('snes','md'))
    M=Image.new('RGB',(320*8,224*6))
    for j,I in enumerate(S):
        for k,x in enumerate(I): M.paste(Image.fromarray(x),(k%8*320,(k//8*2+j)*224))
    M.save(sys.argv[1]); print('@')
