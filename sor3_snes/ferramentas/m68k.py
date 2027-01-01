"""68000: decodifica (capstone), rastreia o codigo do jogo e interpreta (referencia dos testes)."""
import re, site, sys, json
sys.path.append(site.getusersitepackages())
from capstone import Cs, CS_ARCH_M68K, CS_MODE_M68K_000
MD = Cs(CS_ARCH_M68K, CS_MODE_M68K_000)

def s8(v): v &= 255; return v-256 if v & 128 else v
def s16(v): v &= 65535; return v-65536 if v & 32768 else v
def s32(v): v &= 0xffffffff; return v-(1 << 32) if v >> 31 else v

class Ins:
    __slots__ = ('a', 'n', 'mn', 'sz', 'ops', 'txt')
    def __repr__(s): return f'{s.a:05X} {s.txt}'

R = r'([ad])([0-7])'
def _lista(t):
    o = []
    for p in t.split('/'):
        m = re.fullmatch(R + '-' + R, p)
        if m:
            i = (m[1] == 'a')*8+int(m[2]); j = (m[3] == 'a')*8+int(m[4]); o += range(i, j+1)
        else:
            m = re.fullmatch(R, p); o.append((m[1] == 'a')*8+int(m[2]))
    return o

def _op(t):
    t = t.strip()
    if t in ('ccr', 'sr', 'usp'): return (t,)
    m = re.fullmatch(R, t)
    if m: return (m[1], int(m[2]))
    m = re.fullmatch(r'#(-?)\$([0-9a-f]+)', t)
    if m: return ('imm', int(m[2], 16)*(-1 if m[1] else 1))
    m = re.fullmatch(r'\(a(\d)\)(\+?)', t)
    if m: return ('pi' if m[2] else 'ind', int(m[1]))
    m = re.fullmatch(r'-\(a(\d)\)', t)
    if m: return ('pd', int(m[1]))
    h = lambda s: (-1 if s[0] == '-' else 1)*int(s.lstrip('-$'), 16)
    m = re.fullmatch(r'(-?\$[0-9a-f]+)\(a(\d)\)', t)
    if m: return ('di', int(m[2]), s16(h(m[1])))
    m = re.fullmatch(r'(-?\$[0-9a-f]+)?\(a(\d), ([ad])(\d)\.([wl])\)', t)
    if m: return ('ix', int(m[2]), s8(h(m[1])) if m[1] else 0, (m[3], int(m[4])), m[5])
    m = re.fullmatch(r'\$([0-9a-f]+)\(pc\)', t)
    if m: return ('abs', int(m[1], 16))
    m = re.fullmatch(r'\$([0-9a-f]+)\(pc, ([ad])(\d)\.([wl])\)', t)
    if m: return ('pcx', int(m[1], 16), (m[2], int(m[3])), m[4])
    m = re.fullmatch(r'\$([0-9a-f]+)\.([wl])', t)
    if m:
        v = int(m[1], 16)
        if m[2] == 'w' and v >= 0x8000: v |= 0xff0000
        return ('abs', v & 0xffffff)
    m = re.fullmatch(r'\$([0-9a-f]+)', t)
    if m: return ('lab', int(m[1], 16))
    if re.fullmatch(r'[ad0-7/\-]+', t): return ('lista', _lista(t))
    raise ValueError(t)

PEA = (0x26dde, 0x2752e, 0x2759a, 0x27766, 0x277ac, 0x27834, 0x28a80, 0x28a98, 0x28aa8, 0x28b06, 0x28b5a, 0x4aa64, 0x4aa9e, 0x4aae0, 0x4ab04, 0x4abf2)
DBCC = (0x1b61e, 0x1b65c)
def decod(rom, a):
    w = rom[a] << 8 | rom[a+1]; o = None
    if a in DBCC or a-2 in DBCC:        # dbeq = beq para a seguinte + dbra
        i = Ins(); i.a = a; i.n = 2; i.sz = ''; k = a if a in DBCC else a-2
        if a in DBCC: i.mn = 'beq'; i.ops = [('lab', a+4)]
        else: i.mn = 'dbra'; i.ops = [('d', rom[k+1] & 7), ('lab', k+2+s16(w))]
        i.txt = f'{i.mn} (dbeq)'; return i
    if a in PEA or a-2 in PEA:          # "pea volta": o que vem depois vira uma chamada, e na volta salta para "volta"
        i = Ins(); i.a = a; i.sz = ''; i.n = 2 if a in PEA else 4; i.mn = 'jsr' if a in PEA else 'jmp'
        i.ops = [('lab', a+6 if a in PEA else int.from_bytes(rom[a:a+4], 'big'))]; i.txt = f'{i.mn} ${i.ops[0][1]:x} (pea)'; assert a-2 in PEA or w == 0x4879; return i
    if w == 0x8101: o = ('sbcd', 'b', 2, [('d', 1), ('d', 0)])
    elif w & 0xf1f8 in (0x8108, 0xc108): o = ('sbcd' if w < 0xc000 else 'abcd', 'b', 2, [('pd', w & 7), ('pd', w >> 9 & 7)])
    elif w & 0xf1f8 == 0xd140: o = ('addx', 'w', 2, [('d', w & 7), ('d', w >> 9 & 7)])
    elif w & 0xf1f8 == 0x0188: o = ('movep', 'w', 4, [('d', w >> 9 & 7), ('di', w & 7, s16(rom[a+2] << 8 | rom[a+3]))])
    if o: i = Ins(); i.a = a; i.mn, i.sz, i.n, i.ops = o; i.txt = f'{i.mn}.{i.sz} {i.ops}'; return i
    i = next(MD.disasm(rom[a:a+10], a, 1), None)
    if i is None or i.mnemonic.startswith('dc'): return None
    o = Ins(); o.a = a; o.n = i.size; o.txt = f'{i.mnemonic} {i.op_str}'
    i_op = i.op_str.replace('(pc,d', '(pc, d')
    m = i.mnemonic.split('.'); o.mn = m[0]; o.sz = m[1] if len(m) > 1 else ''
    try: o.ops = [_op(x) for x in re.split(r', (?![^(]*\))', i_op)] if i_op else []
    except ValueError: return None
    if o.mn == 'movem' :
        o.ops = [('lista', [(x[0] == 'a')*8+x[1]]) if x[0] in 'ad' and len(x) == 2 else x for x in o.ops]
    if o.mn in ('movep', 'chk', 'subx', 'addx', 'trap', 'link', 'unlk', 'negx', 'nbcd', 'sbcd', 'trapv', 'stop', 'reset', 'tas', 'illegal', 'pea'): return None
    if o.mn in ('andi', 'ori') and o.ops[1] == ('sr',) and o.ops[0][1] & 0xffff in (0xfffe, 1): o.ops[1] = ('ccr',)   # so mexe no vai-um
    if o.mn == 'moveq': o.ops[0] = ('imm', s8(o.ops[0][1])); o.sz = 'l'
    if o.mn in ('bra', 'bsr', 'jmp', 'jsr') or re.fullmatch(CC, o.mn) or o.mn.startswith('db'): o.sz = ''
    if o.mn in ('jmp', 'jsr') and o.ops[0][0] == 'abs': o.ops[0] = ('lab', o.ops[0][1])
    if o.mn[0] == 'b' and o.mn not in ('btst', 'bset', 'bclr', 'bchg') and o.ops[0][0] == 'abs': o.ops[0] = ('lab', o.ops[0][1])
    if o.mn.startswith('db') and o.ops[1][0] == 'abs': o.ops[1] = ('lab', o.ops[1][1])
    return o
CC = r'b(hi|ls|cc|cs|ne|eq|vc|vs|pl|mi|ge|lt|gt|le)'

def rastreia(rom, tabelas, raizes, corta=(), ruim=()):
    """codigo alcancavel. tabelas: endereco -> (tipo, n, base, origem) do desmontador"""
    code = {}; saltos = {}; chama = {}; erros = []; W = list(raizes); starts = set(raizes)
    por = tabelas
    while W:
        a = W.pop()
        while a not in code:
            i = decod(rom, a)
            if i is None: erros.append(a); break
            code[a] = i; m = i.mn; nx = a+i.n
            if m in ('rts', 'rte'): break
            if m in ('bra', 'jmp', 'jsr', 'bsr'):
                o = i.ops[0]
                if o[0] == 'lab': T = {o[1]}
                else:
                    T = set(por.get(a, ()))
                    if o[0] == 'pcx' and not T:   # tabela de bra em linha
                        t = o[1]
                        while True:
                            d = decod(rom, t)
                            if d and d.mn == 'bra': T.add(t); t += d.n
                            else: break
                    saltos[a] = T
                for t in T:
                    starts.add(t)
                    if t not in corta: W.append(t)
                if m in ('jsr', 'bsr'): a = nx; continue
                break
            if re.fullmatch(CC, m) or m.startswith('db'): W.append(i.ops[-1][1])
            a = nx
    return code, starts, saltos, erros

class CPU:
    """interpretador simples; mem(rd/wr) por funcoes"""
    def __init__(s, rd, wr):
        s.d = [0]*8; s.a = [0]*8; s.rd = rd; s.wr = wr; s.N = s.Z = s.V = s.C = s.X = 0; s.pc = 0
    def r(s, a, sz):
        a &= 0xffffff
        if sz == 'b': return s.rd(a)
        if sz == 'w': return s.rd(a) << 8 | s.rd(a+1)
        return s.r(a, 'w') << 16 | s.r(a+2, 'w')
    def w(s, a, sz, v):
        a &= 0xffffff
        if sz == 'b': s.wr(a, v & 255)
        elif sz == 'w': s.wr(a, v >> 8 & 255); s.wr(a+1, v & 255)
        else: s.w(a, 'w', v >> 16); s.w(a+2, 'w', v)
    def ix(s, x, z):
        v = (s.d if x[0] == 'd' else s.a)[x[1]]; return s16(v) if z == 'w' else s32(v)
    def ea(s, o, sz):
        k = o[0]; n = {'b': 1, 'w': 2, 'l': 4}[sz]
        if k == 'ind': return s.a[o[1]]
        if k == 'pi':
            v = s.a[o[1]]; s.a[o[1]] = (v+(2 if o[1] == 7 and n == 1 else n)) & 0xffffffff; return v
        if k == 'pd': s.a[o[1]] = (s.a[o[1]]-(2 if o[1] == 7 and n == 1 else n)) & 0xffffffff; return s.a[o[1]]
        if k == 'di': return s.a[o[1]]+o[2]
        if k == 'ix': return s.a[o[1]]+o[2]+s.ix(o[3], o[4])
        if k == 'abs': return o[1]
        if k == 'pcx': return o[1]+s.ix(o[2], o[3])
        raise ValueError(o)
    def get(s, o, sz, e=None):
        k = o[0]; M = {'b': 255, 'w': 65535, 'l': 0xffffffff}[sz]
        if k == 'd': return s.d[o[1]] & M
        if k == 'a': return s.a[o[1]] & M
        if k == 'imm': return o[1] & M
        return s.r(s.ea(o, sz) if e is None else e, sz)
    def put(s, o, sz, v, e=None):
        k = o[0]; M = {'b': 255, 'w': 65535, 'l': 0xffffffff}[sz]; v &= M
        if k == 'd': s.d[o[1]] = s.d[o[1]] & ~M & 0xffffffff | v
        elif k == 'a': s.a[o[1]] = v
        else: s.w(s.ea(o, sz) if e is None else e, sz, v)
    def nz(s, v, sz):
        b = {'b': 8, 'w': 16, 'l': 32}[sz]; v &= (1 << b)-1; s.Z = int(v == 0); s.N = v >> (b-1)
    def cond(s, c):
        N, Z, V, C = s.N, s.Z, s.V, s.C
        return {'t': 1, 'f': 0, 'hi': not C and not Z, 'ls': C or Z, 'cc': not C, 'cs': C, 'ne': not Z, 'eq': Z, 'vc': not V, 'vs': V, 'pl': not N, 'mi': N,
                'ge': N == V, 'lt': N != V, 'gt': not Z and N == V, 'le': Z or N != V}[c]
    def passo(s, i):
        """executa uma instrucao; devolve proximo pc (ou 'rts')"""
        m, z, o = i.mn, i.sz, i.ops; nx = i.a+i.n; B = {'b': 8, 'w': 16, 'l': 32}.get(z, 16); M = (1 << B)-1
        def ar(a, b, c, sub):   # a op b
            r = (a-b-c) if sub else (a+b+c); rr = r & M; s.nz(rr, z); h = B-1
            if sub: s.C = int(r < 0); s.V = ((a ^ b) & (a ^ rr)) >> h & 1
            else: s.C = int(r > M); s.V = (~(a ^ b) & (a ^ rr)) >> h & 1
            return rr
        if o and o[-1][0] == 'sr':
            if m == 'move': s.get(o[0], 'w')
            return nx
        if o and o[-1][0] == 'ccr' and m in ('ori', 'andi'):
            if m == 'ori': s.C = 1
            else: s.C = 0
            return nx
        if m == 'addx': a = s.get(o[1], z); b = s.get(o[0], z); r = ar(a, b, s.X, False); s.X = s.C; s.put(o[1], z, r); return nx
        if m == 'movep': a = s.ea(o[1], 'b'); v = s.d[o[0][1]]; s.w(a, 'b', v >> 8); s.w(a+2, 'b', v); return nx
        if m == 'nop' or 'sr' in [x[0] for x in o] and m == 'move' and o[1][0] == 'sr' or 'usp' in [x[0] for x in o]: return nx
        if m in ('move', 'moveq'):
            if o[0][0] == 'sr': s.put(o[1], 'w', s.X << 4 | s.N << 3 | s.Z << 2 | s.V << 1 | s.C); return nx
            if o[1][0] == 'ccr': v = s.get(o[0], 'w'); s.X, s.N, s.Z, s.V, s.C = [v >> k & 1 for k in (4, 3, 2, 1, 0)]; return nx
            v = s.get(o[0], z); s.put(o[1], z, v); s.nz(v, z); s.V = s.C = 0; return nx
        if m == 'movea': v = s.get(o[0], z); s.a[o[1][1]] = (s16(v) if z == 'w' else v) & 0xffffffff; return nx
        if m == 'lea': s.a[o[1][1]] = s.ea(o[0], 'l') & 0xffffffff; return nx
        if m in ('add', 'addi', 'addq', 'sub', 'subi', 'subq', 'cmp', 'cmpi', 'cmpm'):
            if o[1][0] == 'a':
                v = s.get(o[0], 'l' if m in ('addq', 'subq') else z); v = s16(v) if z == 'w' else v; s.a[o[1][1]] = (s.a[o[1][1]]+(v if m[0] == 'a' else -v)) & 0xffffffff; return nx
            b = s.get(o[0], z); mem = o[1][0] not in 'da'; e = s.ea(o[1], z) if mem else None; a = s.get(o[1], z, e); sub = m[0] != 'a'
            X = s.X; r = ar(a, b, 0, sub)
            if m[0] != 'c': s.X = s.C; s.put(o[1], z, r, e)
            return nx
        if m in ('adda', 'suba', 'cmpa'):
            v = s.get(o[0], z); v = s16(v) if z == 'w' else v; A = s.a[o[1][1]]
            if m == 'cmpa': z = 'l'; B = 32; M = 0xffffffff; ar(A, v & M, 0, True); return nx
            s.a[o[1][1]] = (A+(v if m == 'adda' else -v)) & 0xffffffff; return nx
        if m in ('and', 'andi', 'or', 'ori', 'eor', 'eori'):
            b = s.get(o[0], z); mem = o[1][0] not in 'da'; e = s.ea(o[1], z) if mem else None; a = s.get(o[1], z, e)
            r = a & b if m[0] == 'a' else a | b if m[0] == 'o' else a ^ b; s.nz(r, z); s.V = s.C = 0; s.put(o[1], z, r, e); return nx
        if m in ('neg', 'not', 'clr', 'tst'):
            mem = o[0][0] not in 'da'; e = s.ea(o[0], z) if mem else None; a = s.get(o[0], z, e)
            if m == 'tst': s.nz(a, z); s.V = s.C = 0; return nx
            if m == 'clr': r = 0; s.nz(0, z); s.V = s.C = 0
            elif m == 'not': r = ~a & M; s.nz(r, z); s.V = s.C = 0
            else: r = ar(0, a, 0, True); s.X = s.C
            s.put(o[0], z, r, e); return nx
        if m in ('btst', 'bset', 'bclr', 'bchg'):
            n = s.get(o[0], 'l'); d = o[1][0] == 'd'; n &= 31 if d else 7; z = 'l' if d else 'b'; e = None if d else s.ea(o[1], z); a = s.get(o[1], z, e); s.Z = int(not a >> n & 1)
            if m != 'btst': s.put(o[1], z, {'bset': a | 1 << n, 'bclr': a & ~(1 << n), 'bchg': a ^ 1 << n}[m], e)
            return nx
        if m == 'ext':
            n = o[0][1]
            if z == 'w': v = s8(s.d[n]) & 0xffff; s.put(o[0], 'w', v)
            else: v = s16(s.d[n]) & 0xffffffff; s.d[n] = v
            s.nz(v, z); s.V = s.C = 0; return nx
        if m == 'swap': n = o[0][1]; v = s.d[n]; s.d[n] = (v >> 16 | v << 16) & 0xffffffff; s.nz(s.d[n], 'l'); s.V = s.C = 0; return nx
        if m == 'exg':
            a, b = s.get(o[0], 'l'), s.get(o[1], 'l'); s.put(o[0], 'l', b); s.put(o[1], 'l', a); return nx
        if m in ('mulu', 'muls'):
            a = s.get(o[0], 'w'); b = s.d[o[1][1]] & 65535; v = (s16(a)*s16(b) if m == 'muls' else a*b) & 0xffffffff; s.d[o[1][1]] = v; s.nz(v, 'l'); s.V = s.C = 0; return nx
        if m in ('divu', 'divs'):
            a = s.get(o[0], 'w'); b = s.d[o[1][1]]
            if a == 0: return 'div0'
            if m == 'divs': a = s16(a); b = s32(b); q = abs(b)//abs(a); q = -q if (a < 0) != (b < 0) else q; r = b-q*a; ov = not -32768 <= q <= 32767
            else: q, r = divmod(b, a); ov = q > 65535
            s.C = 0; s.V = int(ov)
            if not ov: s.d[o[1][1]] = (r & 65535) << 16 | q & 65535; s.nz(q, 'w')
            return nx
        if m in ('asl', 'lsl', 'asr', 'lsr', 'rol', 'ror', 'roxl', 'roxr'):
            if len(o) == 1: n = 1; t = o[0]; e = s.ea(t, z)
            else: n = s.get(o[0], 'l') & 63; t = o[1]; e = None
            v = s.get(t, z, e); s.V = 0; s.C = s.X if m[:3] == 'rox' else 0
            for _ in range(n):
                hi = v >> (B-1) & 1; lo = v & 1
                if m in ('asl', 'lsl'): v = v << 1 & M; s.C = s.X = hi
                elif m == 'lsr': v >>= 1; s.C = s.X = lo
                elif m == 'asr': v = v >> 1 | hi << (B-1); s.C = s.X = lo
                elif m == 'rol': v = (v << 1 | hi) & M; s.C = hi
                elif m == 'ror': v = v >> 1 | lo << (B-1); s.C = lo
                elif m == 'roxl': v = (v << 1 | s.X) & M; s.C = s.X = hi
                else: v = v >> 1 | s.X << (B-1); s.C = s.X = lo
            s.nz(v, z); s.put(t, z, v, e); return nx
        if m == 'movem':
            n = 2 if z == 'w' else 4
            if o[0][0] == 'lista':
                L = o[0][1]; k = o[1]
                if k[0] == 'pd':
                    A = s.a[k[1]]
                    for r in reversed(L): A -= n; s.w(A, z, (s.d+s.a)[r])
                    s.a[k[1]] = A & 0xffffffff
                else:
                    A = s.ea(k, 'l')
                    for r in L: s.w(A, z, (s.d+s.a)[r]); A += n
            else:
                L = o[1][1]; k = o[0]; A = s.a[k[1]] if k[0] == 'pi' else s.ea(k, 'l')
                for r in L:
                    v = s.r(A, z); v = s16(v) & 0xffffffff if n == 2 else v; A += n
                    if r < 8: s.d[r] = v
                    else: s.a[r-8] = v
                if k[0] == 'pi': s.a[k[1]] = A & 0xffffffff
            return nx
        if m == 'abcd' or m == 'sbcd':
            e1 = s.ea(o[0], 'b'); b = s.r(e1, 'b'); e = s.ea(o[1], 'b'); a = s.r(e, 'b')
            if m == 'sbcd': v = (a >> 4)*10+(a & 15)-(b >> 4)*10-(b & 15)-s.X; s.X = s.C = int(v < 0); v %= 100; s.w(e, 'b', (v//10) << 4 | v % 10); return nx
            v = (a >> 4)*10+(a & 15)+(b >> 4)*10+(b & 15)+s.X; s.X = s.C = int(v > 99); v %= 100; v = (v//10) << 4 | v % 10
            if v: s.Z = 0
            s.w(e, 'b', v); return nx
        if m == 'bra' or m == 'jmp' and o[0][0] == 'lab': return o[0][1]
        if re.fullmatch(CC, m): return o[0][1] if s.cond(m[1:]) else nx
        if m == 'dbra':
            n = o[0][1]; v = (s.d[n]-1) & 65535; s.d[n] = s.d[n] & 0xffff0000 | v; return o[1][1] if v != 65535 else nx
        if m == 'jmp': return s.ea(o[0], 'l') & 0xffffff
        if m in ('jsr', 'bsr'): s.a[7] -= 4; s.w(s.a[7], 'l', nx); return o[0][1] if o[0][0] == 'lab' else s.ea(o[0], 'l') & 0xffffff
        if m in ('rts', 'rte'): v = s.r(s.a[7], 'l'); s.a[7] += 4; return v & 0xffffff
        if m[0] == 's' and s_cc(m): s.put(o[0], 'b', 255 if s.cond(m[1:]) else 0); return nx
        raise NotImplementedError(i)
def s_cc(m): return re.fullmatch(r's(t|f|hi|ls|cc|cs|ne|eq|vc|vs|pl|mi|ge|lt|gt|le)', m)

if __name__ == '__main__':
    rom = open(sys.argv[1], 'rb').read(); d = json.load(open(sys.argv[2])); T = {int(k): v for k, v in d['tables'].items()}
    c, st, sj, er = rastreia(rom, T, [0x200, 0x19d16, 0x3f284])
    print(len(c), 'instrucoes', len(st), 'entradas', [hex(x) for x in er]); print('sem alvo', [(hex(a), c[a].txt) for a, t in sj.items() if not t])
    ruins = [i for i in c.values() if i.mn in ('movep', 'chk', 'subx', 'addx', 'trap', 'link')]; print(ruins)
