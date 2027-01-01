"""Tela-titulo de Streets of Rage 3 (USA): tira os quadros do logotipo da ROM americana rodando no Genesis Plus GX,
estreita de 279 para 240 pontos (a tela do SNES tem 256) e grava titulo_usa.bin, que titulo.py encaixa na ROM.
uso: titulo_usa.py "../../sor3/game/Streets of Rage 3 (USA).md"   (so para refazer o .bin)"""
import sys, os
AQ = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, AQ+'/../_testes')
import numpy as np
X0, X1, W = 17, 296, 240
TEMPOS = [0x14, 3, 0x1e, 0xe, 0xe, 0xe, 0xe, 0xe, 0x28, 3, 3, 3, 3, 3]      # 0x139EA da ROM americana
def quadros(romf):
    import m3; e = m3.M(os.path.realpath(romf)); S = {}
    for k in range(900):
        e.run(1); m, f, a = e.w68(0xfb00), e.w68(0xf672), e.w68(0xf6a8)
        if m == 6 and f in (4, 6, 8):
            for l in range(4):          # paleta em codigo: a cor de cada ponto diz o indice
                for i in range(16): e.poe(0xfa00+32*l+2*i, (i & 7) << 1 | (i >> 3 | l << 1) << 5 | (0x800 if i else 0))
            e.wb(0xf500, 1)
            if f >= 6: S[a] = np.asarray(e.img()).copy()
    r = []
    for a in sorted(S):
        q = S[a].astype(int); i = q[:, :, 0]//32 | (q[:, :, 1]//32 & 1) << 3; r.append(np.where(q[:, :, 2] > 0, i, 0))
    assert len(r) == 14; return r
def estreita(im, pal):
    """media por area, de volta a paleta; prefere os indices que existem ali"""
    n = X1-X0; out = np.zeros((224, W), int); rgb = pal[im[:, X0:X1]].astype(float)
    for x in range(W):
        a = x*n/W; b = (x+1)*n/W; ks = list(range(int(a), min(n, int(np.ceil(b)))))
        w = np.array([min(b, k+1)-max(a, k) for k in ks])**1.6; w /= w.sum()
        c = (rgb[:, ks]*w[None, :, None]).sum(1); J = im[:, X0:X1][:, ks]; d = np.full((224, 16), 1e9)
        for i in range(1, 15):
            if i != 11: d[:, i] = (((pal[i]-c)*[.9, 1.1, .5])**2).sum(1)-1500*((J == i)*w).sum(1)
        q = d.argmin(1); q[((J == 0)*w).sum(1) > .5] = 0; out[:, x] = q
    return out
def monta(rom, Q):
    """-> ladrilhos unicos (com espelhos) e 14 mapas de 32x28 (tela util do SNES)"""
    pal = np.array([[(int.from_bytes(rom[0x2f2b26+2*i:][:2], 'big') >> s & 15)*17 for s in (0, 4, 8)] for i in range(16)])
    T = {bytes(64): 0}; L = [bytes(64)]; M = []
    for im in Q:
        g = np.zeros((224, 256), np.uint8); g[:, 8:248] = estreita(im, pal); m = []
        for y in range(28):
            for x in range(32):
                t = g[y*8:y*8+8, x*8:x*8+8]; v = None
                for f, u in ((0, t), (1, t[:, ::-1]), (2, t[::-1]), (3, t[::-1, ::-1])):
                    if u.tobytes() in T: v = T[u.tobytes()] | f << 11; break
                if v is None: v = len(L); T[t.tobytes()] = v; L.append(t.tobytes())
                m.append(v)
        M.append(m)
    return L, M
if __name__ == '__main__':
    rom = open(sys.argv[1], 'rb').read(); L, M = monta(rom, quadros(sys.argv[1])); W2 = lambda v: int(v).to_bytes(2, 'big')
    til = b''.join(bytes(t[i] << 4 | t[i+1] for i in range(0, 64, 2)) for t in L)
    clar = rom[0x135c6:0x135d6]+rom[0x135d6:0x135d6+8*32]
    o = W2(len(L))+b''.join(W2(v) for m in M for v in m)+b''.join(W2(t) for t in TEMPOS)+rom[0x2f2b26:0x2f2b46]+clar+til
    open(AQ+'/titulo_usa.bin', 'wb').write(o); print(len(L), 'ladrilhos', len(o), 'bytes')
