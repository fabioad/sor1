"""Simulador do 65816 sobre as instrucoes geradas (tuplas), para o teste bloco a bloco."""
from m68k import s16, s32
class Fim(Exception): pass
class Fora(Exception): pass
def bcd8(a, b, c):
    r = (a & 15)+(b & 15)+c
    if r > 9: r += 6
    r = (a & 0xf0)+(b & 0xf0)+(r & 0x0f)+(0x10 if r > 15 else 0)
    if r > 0x9f: r += 0x60
    return r & 255, int(r > 255)
class S65:
    def __init__(s, rd, wr):
        s.dp = bytearray(256); s.rd = rd; s.wr = wr; s.st = []; s.A = s.X = s.Y = 0; s.n = s.z = s.v = s.c = s.d = 0; s.m = 16; s.ciclos = 0
    def dw(s, o): return s.dp[o] | s.dp[o+1] << 8
    def sdw(s, o, v): s.dp[o] = v & 255; s.dp[o+1] = v >> 8 & 255
    def end(s, md, v):
        if md == 'dp': return ('d', v & 255)
        if md == 'abs': return ('m', 0x410000 | v & 65535)
        if md in ('absx', 'absy'):
            a = 0x410000+(v & 65535)+(s.X if md == 'absx' else s.Y)
            if a > 0x41ffff: raise Fora()
            return ('m', a)
        if md == 'long': return ('m', v & 0xffffff)
        if md == 'longx' and v == 'rt_bits': return ('b', s.X)
        if md == 'longx': return ('m', (v+s.X) & 0xffffff)
        if md == 'ind': return ('m', s.dp[v] | s.dp[v+1] << 8 | s.dp[v+2] << 16)
        if md == 'sr': return ('s', v)
        if md == 'indy': return ('m', ((s.dp[v] | s.dp[v+1] << 8 | s.dp[v+2] << 16)+s.Y) & 0xffffff)
        raise Exception(md)
    def le(s, e, w):
        k, a = e
        if k == 's': return s.st[-a] | (s.st[-a-1] << 8 if w == 16 else 0)
        if k == 'b': return (1 << a & 255) if a < 8 else 0
        if k == 'd': return s.dp[a] | (s.dp[a+1] << 8 if w == 16 else 0)
        return s.rd(a) | (s.rd((a+1) & 0xffffff) << 8 if w == 16 else 0)
    def gr(s, e, w, v):
        k, a = e
        if k == 'd':
            s.dp[a] = v & 255
            if w == 16: s.dp[a+1] = v >> 8 & 255
        else:
            s.wr(a, v & 255)
            if w == 16: s.wr((a+1) & 0xffffff, v >> 8 & 255)
    def nz(s, v, w): v &= (1 << w)-1; s.n = v >> (w-1); s.z = int(v == 0)
    def p(s): return s.n << 7 | s.v << 6 | (s.m == 8) << 5 | s.d << 3 | s.z << 1 | s.c
    def sp(s, v): s.n = v >> 7 & 1; s.v = v >> 6 & 1; s.m = 8 if v & 32 else 16; s.d = v >> 3 & 1; s.z = v >> 1 & 1; s.c = v & 1
    def push(s, v, n):
        for i in range(n-1, -1, -1): s.st.append(v >> 8*i & 255)
    def pull(s, n):
        v = 0
        for i in range(n): v |= s.st.pop() << 8*i
        return v
    def roda(s, code, jsl, lim=200000):
        """code: lista de tuplas; jsl(nome, s) trata chamadas. devolve o destino final"""
        lab = {q[2]: k for k, q in enumerate(code) if q[0] == ':'}; k = 0
        while True:
            s.ciclos += 1
            if s.ciclos > lim: raise Exception('laco')
            if k >= len(code): raise Exception('fim')
            mn, md, v = code[k]; k += 1
            if mn in (';', ':'): continue
            M = s.m; MK = (1 << M)-1; w8 = md == 'imm8'
            if mn == '->': return v
            if mn == 'jml': return v
            if mn == 'rtl': return 'rtl'
            if mn in ('beq', 'bne', 'bcs', 'bcc', 'bmi', 'bpl', 'bvs', 'bvc', 'bra'):
                t = {'beq': s.z, 'bne': not s.z, 'bcs': s.c, 'bcc': not s.c, 'bmi': s.n, 'bpl': not s.n, 'bvs': s.v, 'bvc': not s.v, 'bra': 1}[mn]
                if t:
                    if v in lab: k = lab[v]
                    else: return v
                continue
            if md in ('imm8', 'imm16') and mn not in ('sep', 'rep'):
                w = M if mn not in ('ldx', 'ldy', 'cpx', 'cpy') else 16
                if (w == 8) != w8: raise Exception(f'imediato {mn} {md} m={M}')
                x = v & ((1 << w)-1)
            elif mn in ('lda', 'and', 'ora', 'eor', 'adc', 'sbc', 'cmp', 'bit'): x = s.le(s.end(md, v), M)
            elif mn in ('ldx', 'ldy', 'cpx', 'cpy'): x = s.le(s.end(md, v), 16)
            if mn == 'lda': s.A = s.A & ~MK & 65535 | x; s.nz(x, M)
            elif mn == 'ldx': s.X = x; s.nz(x, 16)
            elif mn == 'ldy': s.Y = x; s.nz(x, 16)
            elif mn in ('and', 'ora', 'eor'):
                a = s.A & MK; r = a & x if mn == 'and' else a | x if mn == 'ora' else a ^ x; s.A = s.A & ~MK & 65535 | r; s.nz(r, M)
            elif mn in ('adc', 'sbc'):
                a = s.A & MK
                if s.d:
                    if M != 8: raise Exception('bcd')
                    if mn == 'sbc': q = (a >> 4)*10+(a & 15)-(x >> 4)*10-(x & 15)-1+s.c; s.c = int(q >= 0); q %= 100; r = q//10 << 4 | q % 10
                    else: r, s.c = bcd8(a, x, s.c)
                else:
                    if mn == 'sbc': x ^= MK
                    t = a+x+s.c; r = t & MK; s.c = t >> M; s.v = (~(a ^ x) & (a ^ r)) >> (M-1) & 1
                s.A = s.A & ~MK & 65535 | r; s.nz(r, M)
            elif mn == 'cmp': a = s.A & MK; s.c = int(a >= x); s.nz(a-x, M)
            elif mn == 'cpx': s.c = int(s.X >= x); s.nz(s.X-x, 16)
            elif mn == 'cpy': s.c = int(s.Y >= x); s.nz(s.Y-x, 16)
            elif mn == 'bit':
                s.z = int(s.A & MK & x == 0)
                if md[:3] != 'imm': s.n = x >> (M-1); s.v = x >> (M-2) & 1
            elif mn == 'sta': s.gr(s.end(md, v), M, s.A)
            elif mn == 'stz': s.gr(s.end(md, v), M, 0)
            elif mn == 'stx': s.gr(s.end(md, v), 16, s.X)
            elif mn == 'sty': s.gr(s.end(md, v), 16, s.Y)
            elif mn in ('inc', 'dec', 'asl', 'lsr', 'rol', 'ror'):
                e = s.end(md, v) if md else None; a = s.le(e, M) if e else s.A & MK
                if mn == 'inc': r = a+1
                elif mn == 'dec': r = a-1
                elif mn == 'asl': s.c = a >> (M-1); r = a << 1
                elif mn == 'lsr': s.c = a & 1; r = a >> 1
                elif mn == 'rol': r = a << 1 | s.c; s.c = a >> (M-1)
                else: r = a >> 1 | s.c << (M-1); s.c = a & 1
                r &= MK; s.nz(r, M)
                if e: s.gr(e, M, r)
                else: s.A = s.A & ~MK & 65535 | r
            elif mn == 'ina': r = (s.A+1) & MK; s.A = s.A & ~MK & 65535 | r; s.nz(r, M)
            elif mn == 'dea': r = (s.A-1) & MK; s.A = s.A & ~MK & 65535 | r; s.nz(r, M)
            elif mn == 'tax': s.X = s.A; s.nz(s.X, 16)
            elif mn == 'tay': s.Y = s.A; s.nz(s.Y, 16)
            elif mn == 'txa': s.A = s.A & ~MK & 65535 | s.X & MK; s.nz(s.X, M)
            elif mn == 'tya': s.A = s.A & ~MK & 65535 | s.Y & MK; s.nz(s.Y, M)
            elif mn == 'inx': s.X = s.X+1 & 65535; s.nz(s.X, 16)
            elif mn == 'dex': s.X = s.X-1 & 65535; s.nz(s.X, 16)
            elif mn == 'iny': s.Y = s.Y+1 & 65535; s.nz(s.Y, 16)
            elif mn == 'dey': s.Y = s.Y-1 & 65535; s.nz(s.Y, 16)
            elif mn == 'xba': s.A = (s.A >> 8 | s.A << 8) & 65535; s.nz(s.A, 8)
            elif mn == 'clc': s.c = 0
            elif mn == 'sec': s.c = 1
            elif mn == 'clv': s.v = 0
            elif mn == 'sed': s.d = 1
            elif mn == 'cld': s.d = 0
            elif mn == 'sep': s.m = 8
            elif mn == 'rep': s.m = 16
            elif mn == 'php': s.push(s.p(), 1)
            elif mn == 'plp': s.sp(s.pull(1))
            elif mn == 'pha': s.push(s.A & MK, M//8)
            elif mn == 'pla': r = s.pull(M//8); s.A = s.A & ~MK & 65535 | r; s.nz(r, M)
            elif mn == 'pei': s.push(s.dw(v), 2)
            elif mn == 'tsc': s.A = 0x1000-len(s.st); s.nz(s.A, 16)
            elif mn == 'tcs':
                n = 0x1000-s.A
                while len(s.st) > n: s.st.pop()
            elif mn == 'jsl':
                if s.m != 16: raise Exception('jsl m8')
                if jsl(v, s): return v
            else: raise Exception(mn)
