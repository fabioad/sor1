"""roda o original e o port lado a lado; prancha de telas. uso: par.py saida.png quadros... (porta|orig|ambos)"""
import sys, os; sys.path[:0] = [os.path.dirname(os.path.abspath(__file__))]
import lr, sn, ctypes as C, numpy as np, os
from PIL import Image
AQ = os.path.dirname(os.path.abspath(__file__))
class P(sn.S):
    def __init__(s, rom=AQ+'/../sor2.sfc'): sn.lr.CORE = '/usr/lib/x86_64-linux-gnu/libretro/snes9x_libretro.so'; super().__init__(rom); s.bw = s.l.retro_get_memory_data(0)
    def m(s, a, n=2): return C.string_at(s.bw+a, n)
    def w68(s, a): b = s.m(0x10000+(a & 65535)); return b[0] << 8 | b[1]
if __name__ == '__main__':
    e = P(); L = []; q = 0
    for f in map(int, sys.argv[2:]):
        e.run(f-q); q = f; L.append(Image.fromarray(np.asarray(e.img())))
        print(f, 'modo %04x %04x cont %02x' % (e.w68(0xfc00), e.w68(0xfc02), e.m(0x1fc11, 1)[0]))
    W = sum(i.width for i in L[:4]); n = (len(L)+3)//4; H = max(i.height for i in L); M = Image.new('RGB', (max(i.width for i in L)*4, H*n))
    for k, i in enumerate(L): M.paste(i, (k % 4*i.width, k//4*H))
    M.save(sys.argv[1])
