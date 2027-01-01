"""Encaixa a tela-titulo de Streets of Rage 3 (USA) no lugar do logotipo BARE KNUCKLE III, antes da traducao.
A abertura (modos 04/06) segue a japonesa ate a rachadura; dali em diante entram as rotinas abaixo (68000, no espaco livre 0x4E000).
Textos, piscar do PRESS START e saidas da tela sao os do proprio jogo. arte: titulo_usa.bin (ver titulo_usa.py)."""
import os
AQ = os.path.dirname(os.path.abspath(__file__))
CREDITO = '@2027 PORT BY FABIO AD'      # logo abaixo de @1994 SEGA; @ = (c). So maiusculas, numeros e espaco
COD, TIL, MAP = 0x4e000, 0x1c8200, 0x232300; VTIL = 0x4000      # codigo, ladrilhos e mapas na ROM; ladrilhos na VRAM
W = lambda v: (v & 0xffff).to_bytes(2, 'big'); L = lambda v: (v & 0xffffffff).to_bytes(4, 'big')
F672, F6A6, F6A8, F6B0, F688, FB06 = 0xfff672, 0xfff6a6, 0xfff6a8, 0xfff6b0, 0xfff688, 0xfffb06
class Asm:
    def __init__(s, org): s.o = org; s.b = bytearray(); s.r = {}; s.f = []
    def __call__(s, *x):
        for v in x: s.b += v if isinstance(v, (bytes, bytearray)) else W(v)
    def rot(s, n): s.r[n] = s.o+len(s.b)
    def des(s, op, n): s(op); s.f.append((len(s.b), n)); s(0)          # desvio de 16 bits
    def jsr(s, a): s(0x4eb9, L(a))
    def jmp(s, a): s(0x4ef9, L(a))
    def lea(s, a, n): s(0x41f9 | n << 9, L(a))
    def movw(s, v, a): s(0x33fc, v, L(a))
    def movb(s, v, a): s(0x13fc, v, L(a))
    def movl(s, v, a): s(0x23fc, L(v), L(a))
    def clrw(s, a): s(0x4279, L(a))
    def clrb(s, a): s(0x4239, L(a))
    def soma2(s, a): s(0x5479, L(a))
    def menos1(s, a): s(0x5379, L(a))
    def rts(s): s(0x4e75)
    def fim(s):
        for p, n in s.f: s.b[p:p+2] = W(s.r[n]-(s.o+p))
        return bytes(s.b)
def aplica(r):
    d = open(AQ+'/titulo_usa.bin', 'rb').read(); n = d[0] << 8 | d[1]; p = 2
    mapas = d[p:p+14*1792]; p += 14*1792; tempos = d[p:p+28]; p += 28; pal = d[p:p+32]; p += 32; cl = d[p:p+16+256]; p += 272; til = d[p:]
    assert len(til) == n*32
    for a, z in ((TIL, len(til)), (MAP, len(mapas)), (COD, 0x800)): assert set(r[a:a+z]) <= {0} or set(r[a:a+z]) <= {255}, hex(a)
    m = b''.join(W(int.from_bytes(mapas[i:i+2], 'big')+(VTIL//32)) for i in range(0, len(mapas), 2))
    # ladrilhos do 3 que cai: ficam prontos nas colunas 36-63, fora da tela, para a queda nao sair picada
    q = lambda k: [int.from_bytes(mapas[k*1792+2*i:][:2], 'big') & 0x7ff for i in range(896)]; ja = {v for k in range(10) for v in q(k)}
    extra = sorted({v for k in range(10, 14) for v in q(k)}-ja); NE = -(-len(extra)//28); extra += [0]*(NE*28-len(extra)); assert NE <= 28
    PRE = MAP+len(m); m += b''.join(W(v+VTIL//32) for v in extra); assert set(r[MAP:MAP+len(m)]) <= {0} or set(r[MAP:MAP+len(m)]) <= {255}
    r[TIL:TIL+len(til)] = til; r[MAP:MAP+len(m)] = m
    D = COD+0x400; r[D:D+28] = tempos; r[D+0x20:D+0x40] = pal; r[D+0x40:D+0x40+272] = cl
    SOM = int.from_bytes(r[0x13854:0x13858], 'big'); COPIA = int.from_bytes(r[0x13d4e:0x13d52], 'big'); s = Asm(COD)      # som_poe_na_fila, copia_32_bytes
    # ladrilhos -> VRAM
    s.rot('ladrilhos'); s.lea(TIL, 0); s.lea(0xc00000, 1); s.movl(0x40000000 | (VTIL & 0x3fff) << 16 | VTIL >> 14, 0xc00004)
    s(0x303c, n*8-1); s.rot('l1'); s(0x2298); s.des(0x51c8, 'l1'); s.rts()                        # move.l (a0)+,(a1)
    # d0 = quadro -> mapa de 32x28 no plano A, a partir da coluna 4
    s.rot('mapa'); s(0xc0fc, 1792); s.lea(MAP, 0); s(0xd1c0); s.lea(0xc00000, 1); s(0x223c, L(0x40080003)); s(0x741b)   # mulu; lea; adda.l d0,a0; d1; moveq #27,d2
    s.rot('m1'); s(0x23c1, L(0xc00004)); s(0x760f); s.rot('m2'); s(0x2298); s.des(0x51cb, 'm2')
    s(0x0681, L(0x800000)); s.des(0x51ca, 'm1'); s.rts()
    # 1: tela limpa, ladrilhos e STREETS, ainda no escuro
    s.rot('p1'); s.clrw(F688); s(0x33f8, 0xff06, L(0xc00004)); s.jsr(0x143de); s(0x700c); s.jsr(0x14354); s.movw(2, FB06)
    s.des(0x6100, 'ladrilhos'); s(0x7000); s.des(0x6100, 'mapa')
    s.lea(PRE, 0); s.lea(0xc00000, 1); s(0x223c, L(0x40480003)); s(0x7400 | NE-1); s.rot('p1m'); s(0x23c1, L(0xc00004)); s(0x760d)
    s.rot('p1n'); s(0x2298); s.des(0x51cb, 'p1n'); s(0x0681, L(0x800000)); s.des(0x51ca, 'p1m')
    s.lea(0xfffa00, 1); s(0x7000, 0x721f); s.rot('p1a'); s(0x22c0); s.des(0x51c9, 'p1a'); s.movb(1, 0xfff500)
    s.clrb(0xfff50b); s.clrb(0xfff50c); s.clrw(F6A8); s.movl(0, 0xfff200); s.movl(0, 0xfff204); s(0x33f8, 0xff04, L(0xc00004)); s.soma2(F672); s.rts()
    # 2: clareia
    s.rot('p2'); s.lea(D+0x20, 1); s.lea(0xfffa00, 2); s(0x7006); s.jsr(0x2209c); s.des(0x6400, 'p2f')
    s.clrb(0xfff50b); s.clrb(0xfff50c); s.movw(0x14, F6B0); s.soma2(F672); s.rot('p2f'); s.rts()
    # 3: OF RAGE letra a letra e o 3 que cai
    s.rot('p3'); s.menos1(F6B0); s.des(0x6a00, 'p3f'); s.soma2(F6A8); s(0x3039, L(F6A8)); s.lea(D, 0); s(0x33f0, 0x0000, L(F6B0))  # move.w (a0,d0.w),F6B0
    s(0x0c40, 26); s.des(0x6600, 'p3b'); s.movw(0x20, F6A6); s.soma2(F672)
    s.rot('p3b'); s(0xe248); s(0x3f00); s.des(0x6100, 'mapa'); s(0x301f); s(0x0c40, 2); s.des(0x6500, 'p3f'); s(0x0c40, 7); s.des(0x6200, 'p3f')   # lsr #1; guarda d0; bcs; bhi
    s(0x203c, L(0x0f7f0390)); s.jmp(SOM); s.rot('p3f'); s.rts()
    # 4: espera, e o estalo
    s.rot('p4'); s.menos1(F6A6); s.des(0x6a00, 'p4f'); s.jsr(0x1414a); s.soma2(F672); s.clrw(F6A6); s.clrw(F6A8)
    s(0x203c, L(0x0f7f0349)); s.jmp(SOM); s.rot('p4f'); s.rts()
    # 5: clarao
    s.rot('p5'); s.menos1(F6A6); s.des(0x6a00, 'p5f'); s(0x3039, L(F6A8)); s(0x0c40, 16); s.des(0x6600, 'p5b'); s.soma2(F672); s.rts()
    s.rot('p5b'); s.soma2(F6A8); s.lea(D+0x40, 0); s(0x33f0, 0x0000, L(F6A6)); s(0xe948); s.lea(D+0x50, 1); s(0xd2c0); s.lea(0xfffa00, 2); s.movb(1, 0xfff500); s.jmp(COPIA)   # lsl #4; adda.w d0,a1
    s.rot('p5f'); s.rts()
    # 6: textos acesos e laco do titulo
    s.rot('p6'); s.movw(0x12c, F6B0); s.jsr(0x13c0a); s.jmp(0x13bdc)
    # entrada direta no titulo (START durante a abertura)
    s.rot('direto'); s.movw(2, FB06); s.des(0x6100, 'ladrilhos'); s(0x700d); s.des(0x6100, 'mapa'); s.jsr(0x1414a); s.jmp(0x13d42)
    # credito do port: linha 23, centralizado nas 40 colunas; MUSIC desce da 23 para a 25
    letra = lambda ch: 0x8600 | (0xb5 if ch == ' ' else 0xcd if ch == '@' else 0xc0+int(ch) if ch.isdigit() else 0xce+ord(ch)-65)
    TX = D+0x160; t = b''.join(W(letra(ch)) for ch in CREDITO); assert len(CREDITO) <= 32; r[TX:TX+len(t)] = t
    s.rot('credito'); s.jsr(0x32196); s(0x303c, 0xc000+23*128+(40-len(CREDITO))//2*2); s.lea(TX, 1); s(0x243c, L(0x40000000 | len(CREDITO)-1)); s(0x7600); s.jmp(0x32196)   # d0 lugar, a1 texto, d2 cor e tamanho, d3 linhas
    c = s.fim(); assert len(c) <= 0x400; r[COD:COD+len(c)] = c; R = s.r
    for a, n in ((0x13a06, 'p1'), (0x13a76, 'p2'), (0x13a9a, 'p3'), (0x13ad8, 'p4'), (0x13afc, 'p5'), (0x13b88, 'p6'), (0x13cc6, 'direto')): r[a:a+6] = b'\x4e\xf9'+L(R[n])
    def troca(a, x, y): assert r[a:a+len(x)] == x, (hex(a), r[a:a+len(x)].hex()); r[a:a+len(x)] = y
    troca(0x13d42, b'\x43\xf9'+L(0x2f8234), b'\x43\xf9'+L(D+0x20)); troca(0x13d94, b'\x31\xfc'+W(10), b'\x31\xfc'+W(0x7fff))     # paleta; sem os estrondos
    for a in (0x13df2, 0x13c04): assert r[a:a+2] == b'\x61\x00'; r[a:a+4] = b'\x4e\x71'*2       # sem as pecas do logotipo japones
    troca(0x141aa, b'\x30\x3c\xcb\x94', b'\x30\x3c\xcc\x94'); troca(0x141be, b'\x4e\xb9'+L(0x32196), b'\x4e\xf9'+L(R['credito']))
