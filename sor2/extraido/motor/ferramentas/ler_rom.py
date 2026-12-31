#!/usr/bin/env python3
"""Leitor didatico da ROM de Streets of Rage 2 (USA). So usa a biblioteca padrao.

  python3 ler_rom.py ROM.md tiles   1BBE80 saida.bin   descomprime um bloco (formato 0x30C0)
  python3 ler_rom.py ROM.md cena    1 0                script da cena (fase 1 a 8, 9 = arenas; cena a partir de 0)
  python3 ler_rom.py ROM.md inimigos 1                 posicao dos inimigos da fase
  python3 ler_rom.py ROM.md objetos 1                  objetos e itens da fase
  python3 ler_rom.py ROM.md estados 08                 tabela de estados de um inimigo (tipo em hex)
  python3 ler_rom.py ROM.md anim    08 3A              quadros de uma animacao (tipo e numero em hex)
  python3 ler_rom.py ROM.md golpe   02 30              caixa de ataque, dano e som de cada quadro
  python3 ler_rom.py ROM.md som     438                sequencia de um efeito ou musica
  python3 ler_rom.py ROM.md amostra 06 saida.wav       voz 200+n
"""
import sys, wave

ROM = b''
def B(a): return ROM[a]
def W(a): return ROM[a] << 8 | ROM[a + 1]
def S(a): return (W(a) ^ 0x8000) - 0x8000            # word com sinal
def L(a): return W(a) << 16 | W(a + 2)
def LE(a): return ROM[a] | ROM[a + 1] << 8           # o driver de som usa little-endian
def rel(a): return a + S(a)                          # word autorrelativa, usada em quase todas as tabelas
def dois_niveis(tab, fase, cena): return rel(rel(tab + 2 * fase) + 2 * cena)

def descomprime(a):
    """0x30C0: blocos com tamanho em little-endian; devolve (dados, endereco final)"""
    o = bytearray()
    while True:
        fim = a + LE(a); a += 2
        while a < fim:
            b = B(a); a += 1
            if b & 0x80:                              # copia do que ja saiu
                n = (b >> 5 & 3) + 4; p = len(o) - ((b & 31) << 8 | B(a)); a += 1
                while True:
                    for _ in range(n): o.append(o[p]); p += 1
                    if a < fim and B(a) & 0xE0 == 0x60: n = B(a) & 31; a += 1   # continua a copia
                    else: break
            elif b & 0x40:                            # repete um byte
                n = b & 15
                if b & 0x10: n = n << 8 | B(a); a += 1
                o += bytes([B(a)]) * (n + 4); a += 1
            else:                                     # bytes literais
                n = b & 31
                if b & 0x20: n = n << 8 | B(a); a += 1
                o += ROM[a:a + n]; a += n
        a += 1
        if B(a - 1) == 0: return bytes(o), a

def script(fase, cena):
    a = dois_niveis(0x1EF49C, fase, cena)
    while True:
        op = W(a)
        n = {0: 0, 1: 0, 2: 2, 3: 1, 4: 3}[op]
        yield a, op, [L(a + 2 + 4 * k) for k in range(n)]
        if op == 0: return
        a += 2 + 4 * n
def vram(cmd): return cmd >> 16 & 0x3FFF | (cmd & 3) << 14

def cmd_cena(fase, cena):
    f, c = int(fase) - 1, int(cena)
    print(f'rolagem {dois_niveis(0x3178, f, c):05X}  paleta {dois_niveis(0x983C, f, c):05X}  montagem {dois_niveis(0x98DC, f, c):05X}')
    q = rel(0x3996 + 2 * f) + 8 * c
    print(f'limite da camera: X={-S(q)}  subida: inicio {S(q + 2)} alvo {S(q + 4)} liga {S(q + 6)}')
    for a, op, x in script(f, c):
        t = {0: 'fim', 1: 'limpa objetos', 2: 'tiles', 3: 'paleta', 4: 'listas'}[op]
        if op == 2: x = [f'{x[0]:06X} -> VRAM {vram(x[1]):04X}']
        else: x = [f'{v:06X}' for v in x]
        print(f'{a:06X}: {op:02X} {t}', *x)

def listas(f):
    for a, op, x in script(f, 0):
        if op == 4: return x
DIF = ['VERY EASY', 'EASY', 'NORMAL', 'HARD', 'HARDEST', 'MANIA']
def cmd_inimigos(fase):
    A, Bb, _ = listas(int(fase) - 1)
    for nome, a in (('A', A), ('B', Bb)):
        while B(a) != 0xFF:
            r = ROM[a:a + 24]; c = r[2] & 7
            quando = ['ao entrar na cena', f'jogador passa de X={W(a + 6)}', f'vagas/tempo {W(a + 6):04X}', f'espera {W(a + 6) * 2} quadros'][c]
            ic = L(a + 18); letras = bytes(ROM[ic:ic + 8]).split(b'\0')[0].decode('latin1')
            print(f'{a:06X} {nome} cena {r[1] // 2} tipo {r[0]:02X} {letras:9} X={S(a + 8):5} Y={S(a + 10):4} dif>={DIF[min(r[2] >> 4, 5)]:9} IA={r[5]} nivel={r[3] & 15} vida={(r[12] >> 4) * 12 + (r[12] & 15)}  {quando}')
            a += 24
def cmd_objetos(fase):
    f = int(fase) - 1; a = listas(f)[2]; outras = sorted(x for g in range(9) for x in [listas(g)[2]] if x > a)
    fim = outras[0] if outras else a + 18 * 200
    ant = 0
    while a + 18 <= fim and B(a + 1) != 0xFF and B(a + 1) >= ant:
        ant = B(a + 1); r = ROM[a:a + 18]
        print(f'{a:06X} cena {r[1] // 2} tipo {r[0]:02X} X={S(a + 10)} Y={S(a + 12)} altura={S(a + 8)} conteudo={r[16]:02X}'); a += 18

def cmd_estados(tipo):
    t = L(0xDDF0 + 2 * int(tipo, 16)); a = t; fim = 1 << 30
    while a < fim:                                    # a tabela termina onde comeca a primeira rotina local
        r = L(a)
        if r > t: fim = min(fim, r)
        print(f'{(a - t) // 4:02X}  {r:05X}'); a += 4
def cmd_anim(tipo, num):
    t, n = int(tipo, 16), int(num, 16); a = rel(L(0x20EAC + 2 * t) + n); q = a + 2
    jog = L(q + 6) >> 24 == 0x95                      # tipos com arte por DMA trazem mais 6 bytes por quadro
    for i in range(W(a)):
        m = L(q + 2); p = W(m) + 1
        print(f'quadro {i}: {W(q)} quadros de video, mapa {m:06X}, {p} pecas')
        for k in range(p):
            s = m + 6 + 6 * k
            print(f'    x={(B(s + 1) ^ 128) - 128:4} (espelhado {(B(s) ^ 128) - 128:4}) y={(B(s + 2) ^ 128) - 128:4} tamanho {(B(s + 3) >> 2) + 1}x{(B(s + 3) & 3) + 1} tile {W(s + 4):04X}')
        q += 12 if jog else 6
def cmd_golpe(tipo, num):
    t, n = int(tipo, 16), int(num, 16); a = rel(0x4940 + t); w = S(a + n - 0x30)
    if not w: print('esta animacao nao acerta ninguem'); return
    a2 = rel(L(0x20EAC + 2 * t) + n)
    for f in range(1, W(a2) + 1):                     # $18 do objeto conta para tras: quadros que faltam
        x, h, d, s = ROM[a + n - 0x34 + w + 4 * f:][:4]
        if not (x or h): print(f'quadro {W(a2) - f}: sem golpe'); continue
        print(f'quadro {W(a2) - f}: alcance {((x ^ 128) - 128) * 2} altura {(h ^ 128) - 128} dano {d & 127}{" derruba" if d & 128 else ""} som {0x200 + s + (0x200 if s >= 0x20 else 0):03X}')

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
            yield a, ROM[a:a + 1 + n], f'comando {b:02X}'; a += 1 + n
def cmd_som(ident):
    n = int(ident, 16); h = 0x429CE + L(0x429CE + 4 * (n & 255)); base = h + 9
    nomes = 'FM1 FM2 FM3 PSG1 PSG2 PSG3 - FM4 FM5 - DAC'.split()
    print(f'cabecalho {h:05X} prioridade {B(h + 9)} instrumentos {h + 5 + LE(h + 5):05X}')
    for k in {4: [2], 7: [3]}.get(n >> 8, [0, 1, 2, 3, 4, 5, 7, 8, 10]):
        ini, laco = LE(h + 10 + 4 * k), LE(h + 12 + 4 * k)
        print(f'== {nomes[k]}' + (f'  volta em {base + laco:05X}' if laco else ''))
        for a, b, t in sequencia(base + ini, nomes[k].rstrip('12345')): print(f'  {a:05X}  {b.hex(" "):24} {t}')
def cmd_amostra(ident, saida):
    n = int(ident, 16)
    for banco, q in ((0x60000, 20), (0x68000, 12), (0x70000, 11), (0x78000, 32)):
        if n < q: break
        n -= q
    e = banco + 5 * n; a, tam, atraso = banco + LE(e), LE(e + 2), B(e + 4); tab = ROM[a:a + 16]; v = 128; o = bytearray(); ult = 0
    for b in ROM[a + 16:a + tam]:
        for x in (b >> 4, b & 15):
            if x: ult = tab[x]
            for _ in range(1 if x else tab[0] or 256): v = v + ult & 255; o.append(v)
    hz = round(3579545 / (216 + 13 * (atraso or 256)))
    with wave.open(saida, 'wb') as w: w.setnchannels(1); w.setsampwidth(1); w.setframerate(hz); w.writeframes(o)
    print(f'{len(o)} amostras a {hz} Hz')
def cmd_tiles(end, saida):
    d, f = descomprime(int(end, 16)); open(saida, 'wb').write(d); print(f'{len(d)} bytes ({len(d) // 32} blocos), dados ate {f:06X}')

if __name__ == '__main__':
    if len(sys.argv) < 3 or 'cmd_' + sys.argv[2] not in globals(): sys.exit(__doc__)
    ROM = open(sys.argv[1], 'rb').read()
    if len(ROM) != 0x200000: sys.exit('esta ROM nao tem 2 MB; os enderecos sao da versao USA')
    globals()['cmd_' + sys.argv[2]](*sys.argv[3:])
