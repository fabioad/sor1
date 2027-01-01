"""ROM do 68000 -> analise pronta (guardada em cache)"""
from gera import *
import pickle, os, hashlib, remendos
AQUI = os.path.dirname(os.path.abspath(__file__))
def prepara(romf, hle, cache=os.path.join(AQUI, '../obj/analise.pkl')):
    rom = remendos.aplica(open(romf, 'rb').read()); L = lambda n: open(os.path.join(AQUI, n), 'rb').read()
    h = hashlib.md5(rom+L('analise.py')+L('m68k.py')+L('tabelas.py')+repr(sorted(hle.items())).encode()).hexdigest()
    if os.path.exists(cache):
        q = pickle.load(open(cache, 'rb'))
        if q[0] == h: return q[1]
    p = Prog(rom, hle); p.tipo(); p.vida(); os.makedirs(os.path.dirname(cache), exist_ok=True); pickle.dump((h, p), open(cache, 'wb')); return p
