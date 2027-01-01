"""quanto cada instrumento conta em cada musica: soma, quadro a quadro, da fatia dele no volume percebido (o que toca sozinho vale mais)
uso: pesos.py CANAIS"""
import sys, glob, pickle, os, numpy as np
from multiprocessing import get_context
C = sys.argv[1]; sys.argv = sys.argv[:1]; import musica as M
def um(i):
    E = {}; f = M.D[i]['f']
    for ch in sorted({x['ch'] for _, N in M.D[i]['R'] for z in N for x in [z]+z.get('outros', [])}):
        a = np.load(f'{C}/{i:02x}_{ch}.npy').astype(float)[int(1.5*M.SPF):]; n = int(len(a)/M.SPF); E[ch] = np.sqrt(np.add.reduceat(a**2, (np.arange(n)*M.SPF).astype(int))/M.SPF)
    n = min(len(e) for e in E.values()); T = sum(np.maximum(e[:n], 1)**.6 for e in E.values()); R = {}
    for k, L in M.itens(i).items():
        w = 0
        for ch, q in [(x['ch'], x) for _, z in L for x in [z]+z.get('outros', [])]: s = (E[ch][:n]**.6/T)[q['t']:q['t']+len(q['alt'])+(8 if ch == 'DAC' else 2)]; w += s.sum()
        R[k] = float(w)
    return i, R
if __name__ == '__main__':
    with get_context('fork').Pool(11) as p: pickle.dump(dict(p.map(um, sorted(M.D), 1)), open(M.RZ+'/dados/pesos.pkl', 'wb'))
