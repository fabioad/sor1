"""port do SOR3 no bsnes (nucleo libretro): abertura, menu e partida. uso: bs.py saida.png quadros [quadro:BOTAO ...]"""
import sys, os, time, ctypes as C; AQ=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,AQ)
import sn, lr, numpy as np; from PIL import Image
from p3 import prancha, T as TS
class B(sn.S):
    def __init__(s,rom=AQ+'/../sor3.sfc'):
        sn.lr.CORE=os.path.expanduser('~/.config/retroarch/cores/bsnes_libretro.so'); lr.Emu.__init__(s,rom)
if __name__=='__main__':
    e=B(); L=[]; t0=time.time()
    DE,PA=int(os.environ.get("DE",0)),int(os.environ.get("PA",200)); pads={int(a.split(':')[0]):a.split(':')[1] for a in sys.argv[3:]}   # quadro:BOTAO
    for k in range(int(sys.argv[2])):
        for q,b in pads.items():
            if 0<=k-q<6: e.pad[0]=1<<TS[b]
            elif k-q==6: e.pad[0]=0
        e.run(1)
        if k>=DE and k%PA==PA-1: L.append(Image.fromarray(np.asarray(e.img()).copy()))
    print('>',L[-1].size,'%.0fs'%(time.time()-t0))
    prancha(L,sys.argv[1],6)
