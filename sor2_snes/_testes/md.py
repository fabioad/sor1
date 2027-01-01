"""o original no Genesis Plus GX. uso: md.py saida.png quadros..."""
import sys, os; sys.path[:0] = [os.path.dirname(os.path.abspath(__file__))]
import lr, ctypes as C, numpy as np, os, shutil
from PIL import Image
AQ = os.path.dirname(os.path.abspath(__file__)); R = '/tmp/opencode/p2/sor2.md'
if not os.path.exists(R): shutil.copy(AQ+'/../../sor2/game/Streets of Rage 2 (USA).md', R)
def novo(): lr.CORE = '/home/fabio/.config/retroarch/cores/genesis_plus_gx_libretro.so'; return lr.Emu(R)
if __name__ == '__main__':
    e = novo(); L = []; q = 0
    for f in map(int, sys.argv[2:]): e.run(f-q); q = f; L.append(Image.fromarray(np.asarray(e.img())))
    W = max(i.width for i in L); H = max(i.height for i in L); M = Image.new('RGB', (W*4, H*((len(L)+3)//4)))
    for k, i in enumerate(L): M.paste(i, (k % 4*W, k//4*H))
    M.save(sys.argv[1])
