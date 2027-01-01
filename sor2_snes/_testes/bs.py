"""segunda conferencia no bsnes (mais exato): telas e velocidade na fase 1. uso: bs.py saida.png"""
import sys, joga, par, sn, numpy as np, time, random
from PIL import Image
class B(sn.S):
    off=None
    def __init__(s, rom=par.AQ+'/../sor2.sfc'): sn.lr.CORE='/home/fabio/.config/retroarch/cores/bsnes_libretro.so'; super().__init__(rom)
    def acha(s,sig):
        st=s.state(); i=st.find(sig); s.off=i-0xf420 if i>=0 else None; return s.off
    def w68(s,a):
        if s.off is None: return 0
        st=s.state(); k=s.off+0x10000+(a&65535); return st[k]<<8|st[k+1]
if __name__=='__main__':
    r=joga.cria('snes'); r.run(900); sig=r.m(0xf420,96); print('@ assinatura',sig[:16].hex())
    e=B(); L=[]; t=time.time()
    for p in '500 -200 S 60 -60 S 120 -60 S 200 -200 S 200 +R -300 200 +0 200'.split():
        if p=='S' and e.off is None: print('@ achou',e.acha(sig))
        joga.passo(e,'snes',p,L)
    print('@ tempo',time.time()-t); joga.prancha(L,sys.argv[1])
    V=[]; a=e.w68(0xfc2a); T=joga.SN; r=random.Random(3)
    for k in range(15):
        for i in range(10): e.pad[0]=sum(1<<T[c] for c in r.choice(['R','R','L',''])+r.choice(['B','B',''])); e.run(12)
        n=e.w68(0xfc2a); V.append((n-a)&65535); a=n
    print('@ modo %x passos'%e.w68(0xfc02),V)
