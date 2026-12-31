"""Prepara os dados do port a partir da ROM original.
uso: dados.py rom pasta_saida
rom.bin: a ROM com os tiles dos jogadores ja no formato do SNES (mesmo endereco);
nem*.bin: dados Nemesis abertos; tab*.bin: tabelas de conversao."""
import sys, struct, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from descompressores import nem
def L(r, a): return int.from_bytes(r[a:a+4], 'big')
def W(r, a): return int.from_bytes(r[a:a+2], 'big')
def planar(b):
    """tiles lineares do MD -> 4bpp do SNES"""
    o = bytearray(len(b))
    for t in range(0, len(b)-31, 32):
        for y in range(8):
            q = b[t+4*y:t+4*y+4]; p = [0]*4
            for x in range(8):
                c = q[x >> 1] >> (0 if x & 1 else 4) & 15
                for k in range(4): p[k] |= (c >> k & 1) << (7-x)
            o[t+2*y], o[t+2*y+1], o[t+16+2*y], o[t+17+2*y] = p
    return bytes(o)
MAPAS = (0x49ae0, 0x53efe, 0x5e90a)            # ponteiros de mapa dos tres personagens
def jogadores(r):
    """tiles crus usados pelos dois DMAs dos jogadores: endereco -> alinhamento"""
    T = {}; S = set(); F = []
    for tab, n in ((0x1a166, 0x440), (0x1a53e, 0x400)):
        k = 0; mx = (0x1a53e-0x1a166)//6 if tab == 0x1a166 else 400
        while k < mx:
            q = r[tab+6*k:tab+6*k+6]; k += 1
            if q[0] != 0x95 or q[2] != 0x96 or q[4] != 0x97:
                if tab == 0x1a53e and k > 1: break
                continue
            s = (q[5] << 16 | q[3] << 8 | q[1]) << 1
            if s < 0x20000: print('entrada fora da arte ignorada', k-1, hex(s)); continue
            S.add(s); F.append((s, n))
        print(f'tabela {tab:x}: {k} entradas')
    # o DMA tem tamanho fixo e passa do fim da arte: os mapas de quadros (MAPAS) vem logo depois e nao sao tiles
    lim = []
    for k, m in enumerate(MAPAS):
        ini = min(x for x in S if x > (MAPAS[k-1] if k else 0)); lim.append((ini, m))
    print('arte:', [(hex(a), hex(b)) for a, b in lim])
    for s, n in F:
        a0, a1 = next(q for q in lim if q[0] <= s < q[1])
        for a in range(s, s+n, 32):
            if a+32 <= a1: T[a] = 1
    return sorted(T)
def fontes(r):
    v = {}
    n = W(r, 0x8672)//2
    for k in range(n):
        a = 0x8672+W(r, 0x8672+2*k); c = W(r, a)
        if c & 0x8000: continue
        for j in range(c+1): v[L(r, a+2+6*j)] = 1
    for k in range(1, 58): v[L(r, 0xa662+8*(k-1)+4)] = 1
    m = {0x6f3d4: 1, 0x1d0da: 1}; t = 0x1b036
    for k in range(8): m[t+W(r, t+2*k)] = 1
    return sorted(v), sorted(m)
def main(romf, d):
    r = open(romf, 'rb').read(); R = bytearray(r); T = jogadores(r); ult = -99; conf = 0
    for a in T:
        if a-ult < 32: conf += 1; continue
        R[a:a+32] = planar(r[a:a+32]); ult = a
    print(len(T), 'tiles dos jogadores,', conf, 'com alinhamento conflitante', hex(T[0]), hex(T[-1]))
    # textos em sprites grandes (ROUND, PAUSE, TIME OVER, GAME OVER): o bit 14 do Y, que o Mega Drive ignora,
    # avisa o port que eles ficam presos ao centro da tela
    for a, n in ((0x1079a, 11), (0x109f6, 39), (0x10bb8, 26)):
        for k in range(a, a+8*n, 8): assert R[k] == 0 and R[k+1] in (0xd8, 0xe0, 0x4c), hex(k); R[k] = 0x40
    open(d+'/rom.bin', 'wb').write(R)
    v, m = fontes(r); bancos = [bytearray()]; tab = [[], []]; falha = []
    for w, L_ in ((0, v), (1, m)):
        for a in L_:
            try: x = nem(r, a); x = x[0] if type(x) is tuple else x
            except Exception as e: falha.append(hex(a)); continue
            x = planar(x) if w == 0 else bytes(x)
            if len(bancos[-1])+len(x) > 0x10000: bancos.append(bytearray())
            tab[w].append((a, len(bancos)-1, len(bancos[-1]), len(x))); bancos[-1] += x
    print('nao sao Nemesis:', *falha); print(len(tab[0]), 'para a VRAM,', len(tab[1]), 'para a RAM', [len(b) for b in bancos])
    open(f'{d}/nem.bin', 'wb').write(b''.join(bytes(b).ljust(0x10000, b'\0') for b in bancos).ljust(0x40000, b'\0'))
    assert len(bancos) <= 4
    for w, nm in ((0, 'nemv'), (1, 'nemr')):     # origem baixa, origem banco, dados, banco dos dados, tamanho
        o = b''.join(struct.pack('<5H', a & 65535, 0xd0 | a >> 16, p, 0xd8+b, n) for a, b, p, n in tab[w])+b'\0'*10
        open(f'{d}/tab_{nm}.bin', 'wb').write(o)
    # byte linear na posicao p (0-3) da linha -> planos 0/1 e 2/3
    c = bytearray()
    for alto in (0, 1):
        for p in range(4):
            for b in range(256):
                q = [0, 0]
                for x, px in ((0, b >> 4), (1, b & 15)):
                    for k in (0, 1): q[k] |= (px >> (k+2*alto) & 1) << (7-2*p-x)
                c += bytes(q)
    open(d+'/tab_conv.bin', 'wb').write(c)
    # paginas de 64 tiles do MD -> pagina do SNES, por arranjo de tela
    J = {**{i: i for i in range(11)}, **{27+i: 11+i for i in range(5)}}
    I = {**{i: i for i in range(6)}, **{14+i: 6+i for i in range(6)}}
    S = {i: i for i in range(16)}
    c = bytearray(); u = bytearray()
    for P in (J, I, S):
        for e in range(1024):          # bits altos da entrada do MD: P pp V H ttttt
            pr, pal, vf, hf, pg = e >> 9, e >> 7 & 3, e >> 6 & 1, e >> 5 & 1, e & 31
            c += struct.pack('<H', 0 if pg not in P else vf << 15 | hf << 14 | pr << 13 | pal << 10 | P[pg] << 6)
        u += bytes(P.get(i, 255) for i in range(32))
    open(d+'/tab_mapa.bin', 'wb').write(c); open(d+'/tab_pag.bin', 'wb').write(u)
    # colunas do painel: 40 -> 32. Mapa = situacao do 1P + 3 * situacao do 2P (0 jogando, 1 "continue", 2 fora)
    o = []
    for fora in [e | d for d in ({26, 28, 30, 39}, {22, 23, 24, 39}, {22, 23, 33, 39}) for e in ({0, 2, 4, 13}, {0, 13, 14, 15}, {0, 10, 16, 17})]:
        n = 0
        for i in range(64):
            if i in fora or i >= 40: o.append(255)
            else: o.append(n); n += 1
        assert n == 32
    open(d+'/tab_painel.bin', 'wb').write(bytes(o))
    # blocos 16x16 de cada tamanho de sprite do MD (byte de tamanho 0-15): 4 blocos de 16 bytes
    c = bytearray()
    for s in range(16):
        w, h = (s >> 2)+1, (s & 3)+1; B = []
        for i in range((w+1)//2):
            for j in range((h+1)//2):
                dr, bx = 2*i+1 < w, 2*j+1 < h
                key = ((h-1) << 11 if dr else 0) | dr << 13 | bx << 14
                B.append(struct.pack('<7hH', 16*i, (w-2*i-2)*8, 16*j, (h-2*j-2)*8, 2*i*h+2*j, h, 0, key))
        c += struct.pack('<H', len(B)*16)+b''.join(B).ljust(64, b'\0')+b'\0'*(128-66)
    open(d+'/tab_blocos.bin', 'wb').write(c)
    # cores do MD (0BGR, 3 bits por canal, indice = palavra & $EEE >> 1 compactado) -> SNES
    c = bytearray()
    for v in range(0x1000):
        q = [(v >> s & 14) for s in (0, 4, 8)]; q = [(x << 1 | x >> 2) if x else 0 for x in q]
        c += struct.pack('<H', q[0] | q[1] << 5 | q[2] << 10)
    open(d+'/tab_cor.bin', 'wb').write(c)
def indices(d):
    n = b''.join(struct.pack('<H', (k >> 3)*32+(k & 7)*2) for k in range(128))
    h = b''.join(struct.pack('<HH', k >> 2, 1 << 2*(k & 3)) for k in range(128))
    m = b''.join(struct.pack('<H', 1 << k & 65535) for k in range(32))+b''.join(struct.pack('<H', (1 << k) >> 16) for k in range(32))
    T = bytearray(0x5b40)
    for a, q in ((0, 'conv'), (0x1000, 'cor'), (0x3000, 'mapa'), (0x4800, 'pag'), (0x4900, 'blocos'), (0x5100, 'nemv'), (0x5400, 'nemr'), (0x5a80, 'painel')):
        b = open(f'{d}/tab_{q}.bin', 'rb').read(); T[a:a+len(b)] = b
    T[0x5500:0x5600] = n; T[0x5600:0x5800] = h; T[0x5a00:0x5a80] = m; assert len(T) == 0x5cc0
    open(d+'/tabelas.bin', 'wb').write(T)
if __name__ == '__main__': main(*sys.argv[1:]); indices(sys.argv[2])
