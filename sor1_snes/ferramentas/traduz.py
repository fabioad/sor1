"""sor1.bin -> 65816 (teste da geracao)"""
from gera import *
from titulo import ajusta
import pickle, os, hashlib, collections
def prepara(romf, rdj, hle, cache='/tmp/opencode/p/analise.pkl'):
    rom = ajusta(open(romf, 'rb').read()); h = hashlib.md5(rom+open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'analise.py'), 'rb').read()+open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'm68k.py'), 'rb').read()+repr(sorted(hle.items())).encode()).hexdigest()
    if os.path.exists(cache):
        q = pickle.load(open(cache, 'rb'))
        if q[0] == h: return q[1]
    p = Prog(rom, rdj, hle); p.tipo(); p.vida(); pickle.dump((h, p), open(cache, 'wb')); return p
