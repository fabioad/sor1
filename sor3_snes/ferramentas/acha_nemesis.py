"""acha os arquivos Nemesis apontados por longas da ROM -> nemesis.json. uso: acha_nemesis.py rom"""
import sys, os, json
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from nemesis import decod, AQUI
def tabela(r, a):
    """cabecalho e tabela de codigos validos (sem prefixo repetido)?"""
    n = (r[a] << 8 | r[a+1]) & 0x7fff; p = a+2; K = []
    if not 0 < n <= 0x600 or not r[p] & 0x80 or r[p] == 0xff: return 0
    while 1:
        b = r[p]; p += 1
        if b == 0xff: break
        if b & 0x80:
            if b & 0x70: return 0
            continue
        ln = b & 15; c = r[p]; p += 1
        if not 1 <= ln <= 8 or c >> ln: return 0
        K.append((ln, c))
        if len(K) > 128: return 0
    if not K: return 0
    s = sum(2.0**-l for l, _ in K)
    if s > 1: return 0
    for l, c in K:
        if (c >> l-6 if l >= 6 else -1) == 0x3f: return 0
        for m, d in K:
            if (l, c) != (m, d) and m >= l and d >> m-l == c: return 0
    return n
if __name__ == '__main__':
    r = open(sys.argv[1], 'rb').read(); V = {int(x, 16) for x in json.load(open(AQUI+'/nemesis.json'))}; ja = set(V)
    C = {int.from_bytes(r[a:a+4], 'big') & 0xffffff for a in range(0x200, len(r)-4, 2)}; C = {v for v in C if 0x10000 <= v < len(r)-64 and not v & 1}; T = [v for v in C if tabela(r, v)]
    print(len(C), 'longas', len(T), 'com tabela valida; das conhecidas falham', [hex(v) for v in V if not tabela(r, v)]); nv = []
    for v in sorted(T):
        if v in V: continue
        try: decod(r, v); nv.append(v); V.add(v)
        except (AssertionError, IndexError): pass
    print(len(nv), 'novos', [(hex(v), (r[v] << 8 | r[v+1]) & 0x7fff) for v in nv]); json.dump([hex(v) for v in sorted(V)], open(AQUI+'/nemesis.json', 'w'))
