"""Acha e pre-converte os dados comprimidos (Nemesis e Kosinski) da ROM original."""
import sys, struct
sys.path.insert(0, '/tmp/opencode/w')
from fmt import nem, kos
def L(r, a): return int.from_bytes(r[a:a+4], 'big')
def W(r, a): return int.from_bytes(r[a:a+2], 'big')
def planar(b):
    """tiles lineares do MD -> 4bpp planar do SNES"""
    o = bytearray(len(b))
    for t in range(0, len(b)-31, 32):
        for y in range(8):
            q = b[t+4*y:t+4*y+4]; p = [0]*4
            for x in range(8):
                c = q[x >> 1] >> (0 if x & 1 else 4) & 15
                for k in range(4): p[k] |= (c >> k & 1) << (7-x)
            o[t+2*y], o[t+2*y+1], o[t+16+2*y], o[t+17+2*y] = p
    return bytes(o)
def fontes(r):
    """devolve (nemesis para a VRAM, nemesis para a RAM, kosinski): conjuntos de enderecos"""
    nv, nr, ks = {}, {}, {}
    n = min(W(r, 0x8672+2*k) for k in range(8))//2; n = max(n, 1)
    for k in range(n):
        a = 0x8672+W(r, 0x8672+2*k); c = W(r, a)
        if c & 0x8000: continue
        for j in range(c+1): nv.setdefault(L(r, a+2+6*j), f'plc{k}')
    for k in range(1, 256):          # 0xA662: comando do VDP + ponteiro
        a = 0xa662+8*(k-1); c, p = L(r, a), L(r, a+4)
        if a >= 0xa85a-10 or c & 0x40000000 == 0 or p >= 0x80000 or not p: print('fim a662 em', k, hex(a), hex(c), hex(p)); break
        nv.setdefault(p, f'arte{k}')
    t = 0x1b036; m = min(W(r, t+2*k) for k in range(8))//2
    for k in range(m): nr.setdefault(t+2*k+W(r, t+2*k), f'ondas{k}')
    for a in (0x6f3d4, 0x1d0da): nr[a] = 'fixo'
    return nv, nr, ks
if __name__ == '__main__':
    r = open(sys.argv[1], 'rb').read(); nv, nr, ks = fontes(r); tot = 0
    for nm, d in (('nv', nv), ('nr', nr)):
        for a, q in sorted(d.items()):
            try: x = nem(r, a); x = x[0] if type(x) is tuple else x; tot += len(x); print(nm, hex(a), q, len(x)//32, end=' | ')
            except Exception as e: print(nm, hex(a), q, 'ERRO', type(e).__name__, e)
    print('\n', tot)
