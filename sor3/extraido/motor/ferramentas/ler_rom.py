#!/usr/bin/env python3
"""Leitor didatico da ROM de Bare Knuckle III / Streets of Rage 3. So usa a biblioteca padrao.

  python3 ler_rom.py ROM.bin nemesis  23E028 saida.bin  descomprime tiles (rotina 0x2424)
  python3 ler_rom.py ROM.bin enigma   ENDERECO saida.bin  descomprime um mapa (0x2564)
  python3 ler_rom.py ROM.bin kosinski ENDERECO saida.bin  descomprime um bloco (0x2830)
  python3 ler_rom.py ROM.bin inimigos 1 0               ondas de uma cena (fase 1 a 8, cena a partir de 0)
  python3 ler_rom.py ROM.bin estados  0E                rotinas de estado de um inimigo (tipo em hex)
  python3 ler_rom.py ROM.bin anim     06 4C             quadros de uma animacao (tipo e numero em hex)
  python3 ler_rom.py ROM.bin golpes   06                caixa, dano e queda de cada quadro que acerta
  python3 ler_rom.py ROM.bin som      346               sequencia de musica (1xx) ou efeito (3xx, 4xx)
  python3 ler_rom.py ROM.bin amostra  240 saida.wav     voz ou bateria (2xx)
"""
import sys, wave

ROM = b''
def B(a): return ROM[a]
def W(a): return ROM[a] << 8 | ROM[a + 1]
def S(a): return (W(a) ^ 0x8000) - 0x8000            # word com sinal
def L(a): return W(a) << 16 | W(a + 2)
def LE(a): return ROM[a] | ROM[a + 1] << 8           # o driver de som usa little-endian
def s8(v): return (v ^ 0x80) - 0x80
def rel(a): return a + S(a)                          # word autorrelativa

class Bits:
    """le a ROM bit a bit, do mais significativo para o menos"""
    def __init__(s, a): s.p = a * 8
    def le(s, n):
        v = 0
        for _ in range(n): v = v << 1 | ROM[s.p >> 3] >> (7 - (s.p & 7)) & 1; s.p += 1
        return v
    def fim(s): return (s.p + 7) // 8

def nemesis(a):
    cab = W(a); a += 2; pixels = (cab & 0x7FFF) * 64
    tab = {}; cor = 0
    while B(a) != 0xFF:                               # tabela: (bits, codigo) -> (cor, repeticoes - 1)
        x = B(a); a += 1
        if x & 0x80: cor = x & 15; continue
        tab[x & 15, B(a)] = cor, x >> 4 & 7; a += 1
    b = Bits(a + 1); pix = []
    while len(pix) < pixels:
        cod = n = 0
        while True:
            cod = cod << 1 | b.le(1); n += 1
            if n == 6 and cod == 0x3F: rep = b.le(3); c = b.le(4); break   # sem compressao
            if (n, cod) in tab: c, rep = tab[n, cod]; break
            if n > 8: raise SystemExit('nao e um bloco Nemesis')
        pix += [c] * (rep + 1)
    o = bytearray(); ant = 0
    for i in range(0, pixels, 8):
        v = 0
        for c in pix[i:i + 8]: v = v << 4 | c
        if cab & 0x8000: v ^= ant                     # modo XOR: diferenca da linha anterior
        ant = v; o += v.to_bytes(4, 'big')
    return bytes(o), b.fim()

def enigma(a):
    nb, fl, inc, com = B(a), B(a + 1), W(a + 2), W(a + 4); b = Bits(a + 6); o = []
    def tile():
        v = 0
        for bit, x in ((16, 0x8000), (8, 0x4000), (4, 0x2000), (2, 0x1000), (1, 0x800)):
            if fl & bit and b.le(1): v += x
        return v + b.le(nb) & 0xFFFF
    while True:
        if b.le(1) == 0:
            comum = b.le(1)
            for _ in range(b.le(4) + 1):
                o.append(com if comum else inc); inc += not comum
        else:
            m, n = b.le(2), b.le(4)
            if m == 3:
                if n == 15: break
                o += [tile() for _ in range(n + 1)]
            else:
                v = tile()
                for _ in range(n + 1): o.append(v & 0xFFFF); v += (0, 1, -1)[m]
    return b''.join((w & 0xFFFF).to_bytes(2, 'big') for w in o), b.fim()

def kosinski(a):
    o = bytearray(); desc = LE(a); falta = 16; a += 2
    def bit():
        nonlocal desc, falta, a
        v = desc & 1; desc >>= 1; falta -= 1
        if not falta: desc = LE(a); falta = 16; a += 2
        return v
    while True:
        if bit(): o.append(B(a)); a += 1; continue    # byte literal
        if bit():                                     # copia longa
            lo, hi = B(a), B(a + 1); a += 2; d = (hi >> 3 << 8 | lo) - 0x2000; n = (hi & 7) + 2
            if n == 2:
                n = B(a) + 1; a += 1
                if n == 1: return bytes(o), a
                if n == 2: continue
        else: n = bit() * 2; n += bit() + 2; d = B(a) - 0x100; a += 1   # copia curta
        for _ in range(n): o.append(o[d])
def grava(f, end, saida):
    d, fim = f(int(end, 16)); open(saida, 'wb').write(d); print(f'{len(d)} bytes, dados ate {fim:06X}')

def letra(v):
    v &= 0x7FF
    return chr(v - 0x690) if 0x6C0 <= v <= 0x6C9 else chr(v - 0x68D) if 0x6CE <= v <= 0x6E7 else {0x6BE: '.', 0x6BD: '-'}.get(v, ' ')
def nome(i): return ''.join(letra(W(0x420C + 16 * i + 2 * k)) for k in range(8)).strip()
DIF = {0: 'todas', 1: 'EASY', 2: 'NORMAL', 3: 'HARD', 4: 'VERY HARD'}
def item(a):
    f = B(a + 24)
    q = f'restarem {B(a + 25)}' if f & 4 else 'logo' if f & 2 else 'camera'
    return (f'{a:06X} tipo {B(a + 5) * 2:02X} {nome(B(a + 6)):9} X={S(a):5}{"+camera" if f & 1 else ""} Y={S(a + 2):4} estado {B(a + 11):02X} nivel {B(a + 9) & 15} '
            f'energia {B(a + 19):3} barras {B(a + 18)} espera {W(a + 12):3} dif>={DIF.get(B(a + 7), B(a + 7))}{" so 2 jogadores" if B(a + 8) & 1 else ""}  entra: {q}')
def lista(a):
    n = W(a); a += 2
    if n > 0x7FFF: return
    for _ in range(n):
        w = W(a)
        if w == 0xFFFF: return
        if w == 0xFFFB: print(f'  {a:06X} rotina {W(a + 2):X}'); a += 4
        elif w == 0xFFFC: print(f'  {a:06X} quando limpar, paleta {L(a + 2):06X}'); a += 6
        elif w == 0xFFFD: print(f'  {a:06X} quando restarem {W(a + 2)}, tiles {L(0x49BE8 + W(a + 4)):06X} -> VRAM {W(a + 6):04X}'); a += 8
        elif w == 0xFFFE: print(f'  {a:06X} fim da onda'); return
        else: print('  ' + item(a)); a += 26
def cmd_inimigos(fase, cena):
    f, c = int(fase) - 1, int(cena); h = L(rel(0x22A800 + 2 * f) + 4 * c)
    areas = [L(h + 4 * i) for i in range(4)] if (f, c) == (5, 0) else [L(h)]   # a fase 6 comeca com 4 areas
    if (f, c) != (5, 0): print(f'cabecalho {h:06X}\niniciais'); lista(L(h + 4))
    for k, a in enumerate(areas):
        fim = 1 << 30; n = 0
        while a < fim and W(a) != 0xFFFF:             # a lista de ponteiros termina onde comeca a primeira onda
            fim = min(fim, L(a)); n += 1; print(f'onda {n}' + (f' da area {k + 1}' if len(areas) > 1 else '')); lista(L(a)); a += 4

def cmd_estados(tipo):
    a = L(0x22E92 + 2 * int(tipo, 16))
    for q in range(a, a + 64, 2):                     # procura o "lea tabela(pc)" no comeco da rotina
        if W(q) & 0xF1FF == 0x41FA: t = rel(q + 2); break
        if W(q) & 0xF1FF == 0x41F9: t = L(q + 2); break
        if W(q) & 0xF1FF == 0x207B: t = q + 2 + s8(B(q + 3)); break
    else: raise SystemExit(f'rotina {a:05X}: despacho sem tabela')
    print(f'rotina {a:05X}, tabela {t:05X}'); fim = 1 << 30; a = t
    while a < fim and 0x1000 < L(a) < 0x60000:
        if L(a) > t: fim = min(fim, L(a))
        print(f'{(a - t) // 2 + 2:02X}  {L(a):05X}'); a += 4

def quadros(tipo, num):
    a = rel(L(0x2D1C + 2 * tipo) + num); q = a + 2
    for i in range(W(a)):
        m = L(q + 2); d = W(q), m & ~1, m & 1, B(q + 6), B(q + 7); q += 8; org = None
        if B(q) == 0x95 and B(q + 2) == 0x96 and B(q + 4) == 0x97: org = (B(q + 5) << 16 | B(q + 3) << 8 | B(q + 1)) * 2; q += 6
        yield (i,) + d + (org,)
def caixa(tab, tipo, n): return [s8(x) for x in ROM[L(tab + 2 * tipo) + 8 * n:][:4]]
def cmd_anim(tipo, num):
    t, n = int(tipo, 16), int(num, 16)
    for i, dur, m, esp, at, gol, org in quadros(t, n):
        print(f'quadro {i}: {dur} quadros de video, mapa {m:06X}{" espelhado" if esp else ""}, corpo {caixa(0x4B644, t, B(m + 2))}' + (f', ataque {at:02X}' if at else '') + (f', tiles {org:06X}' if org else ''))
        for k in range(W(m) + 1):
            p = m + 6 + 5 * k; print(f'    x={s8(B(p + 4)):4} y={s8(B(p)):4} tamanho {(B(p + 1) >> 2) + 1}x{(B(p + 1) & 3) + 1} tile {W(p + 2):04X}')
def cmd_golpes(tipo):
    t = int(tipo, 16); b = L(0x2D1C + 2 * t); fim = 1 << 30; n = 0
    while b + n < fim:                                # a tabela termina onde comeca a primeira animacao
        if W(b + n):
            if rel(b + n) > b: fim = min(fim, rel(b + n))
            for i, dur, m, esp, at, gol, org in quadros(t, n):
                if at: x, l, z, h = caixa(0x4B8A8, t, at); print(f'animacao {n:02X} quadro {i}: X {x} largura {l} altura {z} a {z + h}  dano {gol & 63}{" derruba" if gol & 128 else ""}')
        n += 2

NB = {'FM': [1, 1, 3, 1, -1, 2, 4, 4, 1, 1, 2, 1, 3, 0, 2, -2], 'PSG': [1, 1, 3, 1, -1, 2, 4, 1, 1, 1, 6, 1, 0, 0, 2, -2], 'DAC': [1, 1, 3, 1, -1, 2, 4, 4, 1, 1, 2, 1, 0, 0, 2, -2]}
VIB = [5, 0, 0, 1, 1, 2, 1]; EXT = [1, 1, 2, 1, 1, 1]
def sequencia(a, tipo):
    while B(a):
        b = B(a)
        if b < 0x80: yield a, ROM[a:a + 2], f'{b} quadros, oitava {B(a + 1) >> 4} nota {B(a + 1) & 15}'; a += 2
        elif b < 0xF0: yield a, ROM[a:a + 1], f'pausa {b & 127}'; a += 1
        else:
            n = NB[tipo][b & 15]
            if n == -1: n = 1 + VIB[B(a + 1)]
            if n == -2: n = 1 + EXT[B(a + 1) & 15]
            if b == 0xF8 and tipo != 'PSG' and B(a + 1) >= 4: n = 2       # panorama automatico
            yield a, ROM[a:a + 1 + n], f'comando {b:02X}'; a += 1 + n
def cmd_som(ident):
    n = int(ident, 16); T = 0x1AA6E4; k = n >> 8
    if k not in (1, 3, 4): raise SystemExit('use 1xx, 3xx ou 4xx')
    h = T + L(T + 4 * (n & 255))
    if k == 1:
        nomes = 'FM1 FM2 FM3 PSG1 PSG2 PSG3 - FM4 FM5 - DAC'.split()
        canais = [(nomes[c], h + LE(h + 4 + 4 * c), LE(h + 6 + 4 * c)) for c in (0, 1, 2, 3, 4, 5, 7, 8, 10)]
        print(f'cabecalho {h:06X} instrumentos {h + LE(h + 2):06X}')
    elif k == 3: canais = [('FM3', h + 2, 0)]; print(f'cabecalho {h:06X} instrumentos {h + LE(h):06X}')
    else: canais = [('PSG3', h, 0)]
    for c, ini, volta in canais:
        print(f'== {c}' + (f'  volta em {h + volta:06X}' if volta else ''))
        for a, b, t in sequencia(ini, c.rstrip('12345')): print(f'  {a:06X}  {b.hex(" "):24} {t}')
def cmd_amostra(ident, saida):
    n = int(ident, 16) & 255; banco = 0x1D0000 + 0x8000 * (n >> 4); e = banco + 4 * (n & 15)
    a, tam = banco + LE(e) - 0x8000, LE(e + 2); passo = ROM[0x1A9FB5:0x1A9FC5]; v = 128; ult = 0; o = bytearray()
    for b in ROM[a:a + tam]:
        for x in (b >> 4, b & 15):
            if x: ult = passo[x]
            for _ in range(1 if x else 3): v = v + ult & 255; o.append(v)   # 0 repete o ultimo passo 3 vezes
    with wave.open(saida, 'wb') as w: w.setnchannels(1); w.setsampwidth(1); w.setframerate(10569); w.writeframes(o)
    print(f'{len(o)} amostras a 10569 Hz (taxa medida)')

CMD = dict(nemesis=lambda e, s: grava(nemesis, e, s), enigma=lambda e, s: grava(enigma, e, s), kosinski=lambda e, s: grava(kosinski, e, s),
           inimigos=cmd_inimigos, estados=cmd_estados, anim=cmd_anim, golpes=cmd_golpes, som=cmd_som, amostra=cmd_amostra)
if __name__ == '__main__':
    if len(sys.argv) < 4 or sys.argv[2] not in CMD: raise SystemExit(__doc__)
    ROM = open(sys.argv[1], 'rb').read()
    CMD[sys.argv[2]](*sys.argv[3:])
