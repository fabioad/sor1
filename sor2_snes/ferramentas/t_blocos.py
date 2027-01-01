"""Teste diferencial: cada bloco do 68000 contra a traducao, com estado aleatorio."""
import sys, random, collections, multiprocessing as mp
from traduz import *; from hle import HLE; from sim65 import *
p = prepara(sys.argv[1], HLE); G, ENT, err = gera_tudo(p, lambda *a: 0); ROM = p.rom; N = int(sys.argv[2]) if len(sys.argv) > 2 else 40
class Pula(Exception): pass
def bi(R): return R.choice((0, 0, 1, 2, 3, 5, 7, 8, 0x10, 0x7f, 0x80, 0xff, 0xff, 0xfe)) if R.random() < .5 else R.randrange(256)
def testa(a, sem):
    R = random.Random(sem*100003+a); b = p.B[a]; g = G[a]; e = ENT[a]
    bcd = any(j.mn in ('abcd', 'sbcd') for j in b); base = bytes(R.randrange(10)*16+R.randrange(10) if bcd else bi(R) for _ in range(4096)); ram0 = {}; mem = [{}, {}]
    def r0(c): return base[(c*7+(c >> 8)*13) & 4095]
    def canon(c):
        if c >= 0x800000: return c & 0xffff | 0xff0000
        if c >= 0x200000: raise Pula()
        return c
    def lera(w, c):
        if c >= 0xff0000: return mem[w].get(c, r0(c))
        return ROM[c] if c < 0x200000 else r0(c)
    log = [[], []]; cur = [None]
    def ckr(c, wr):
        i = cur[0]
        if i is None: return
        if 0xa00000 <= c < 0xe00000 or wr and c < 0xff0000 or 0x800000 <= c < 0xff0000: raise Pula()
        if c < 0xff0000 and all(p.keff(o, p.kia[i.a]) in ('R', 'S') for o in i.ops if o[0] in MEMK): raise Pula()
    def rd68(c): ckr(c, 0); return lera(0, canon(c))
    def wr68(c, v): ckr(c, 1); mem[0][canon(c)] = v
    def m65(c):
        k = c >> 16
        if k == 0x41: return 0xff0000 | c & 65535
        if k >= 0xe0: return c-0xe00000
        raise Pula()
    def rd65(c): return lera(1, m65(c))
    def wr65(c, v):
        c = m65(c)
        if c < 0xff0000: raise Exception('escrita em ROM')
        mem[1][c] = v
    M = CPU(rd68, wr68); S = S65(rd65, wr65); S.m = e.m; pc68 = []
    def ptr(k):
        if type(k) is tuple: return k[1]
        if k == 'U': k = R.choice('RO')
        if k == 'O': return R.choice((R.randrange(0x100, 0x1ff000), R.randrange(1, 32)*0x10000+R.randrange(-24, 24))) & ~1
        return 0xffff0000 | R.randrange(0x200, 0xfc00) & ~1
    def banco(v): return 0x41 if v & 0xffffff >= 0x800000 else 0xe0 | v >> 16 & 0x1f
    def estado(K, ent, pri):
        """novo estado aleatorio igual nos dois"""
        for n in range(8):
            v = [bi(R), bi(R), R.choice((0, 0xffff, R.randrange(65536)))]
            if pri:
                for q in range(3):
                    if ent.K[3*n+q] is not None: v[q] = ent.K[3*n+q]
            M.d[n] = v[0] | v[1] << 8 | v[2] << 16; S.sdw(4*n, M.d[n]); S.sdw(4*n+2, M.d[n] >> 16)
        for n in range(7):
            M.a[n] = ptr(K[n]); S.sdw(0x20+4*n, M.a[n]); S.sdw(0x22+4*n, banco(M.a[n]))
        S.A, S.X, S.Y = R.randrange(65536), R.randrange(65536), R.randrange(65536)
        M.N, M.Z, M.V, M.C, M.X = [R.randrange(2) for _ in range(5)]
        if M.N: M.Z = 0
        S.sdw(0x4a, M.X); S.n, S.z = M.N, M.Z; S.c = M.C; S.v = M.V
        if pri:
            for q in 'XYA':
                c = getattr(ent, q)
                if c is None or c[0] == 'k': 
                    if c: setattr(S, q, c[1])
                    continue
                x = S.dw(c[1]) if c[0] == 'w' else S.dp[c[1]] | R.randrange(256) << 8; setattr(S, q, x)
            if ent.C == 'i': S.c = 1-M.C
            elif ent.C == '0': M.C = 0; S.c = R.randrange(2)
            if ent.V == '0': M.V = 0; S.v = R.randrange(2)
    M.a[7] = 0xfff700
    pops = [j for j in b if ('pi', 7) in j.ops]; prof = 0; pil = 0
    estado(p.kin[a][0], e, True)
    # pilha: bloco que desempilha recebe dados
    SB = p.kin[a][1]
    nec = 0; h = 0
    for j in b:
        if j.mn == 'rts' : break
        z = 4 if j.sz == 'l' else 2
        if ('pd', 7) in j.ops: h += z*(len(j.ops[0][1]) if j.mn == 'movem' else 1)
        if ('pi', 7) in j.ops: h -= z*(len(j.ops[1][1]) if j.mn == 'movem' else 1); nec = max(nec, -h)
        if j.ops and j.ops[-1] == ('a', 7): return 'pilha'
    for q in range(nec//2-1, -1, -1):
        v = R.randrange(65536)
        # palavra alta de ponteiro: coerente
        mem[0][0xfff700+2*q] = v >> 8; mem[0][0xfff701+2*q] = v & 255
    # traduz a pilha para o 65816 respeitando os dados desempilhados
    pos = 0; itens = []; h = 0
    seq = []
    for j in b:
        if j.mn == 'movem' and j.ops[0] == ('pi', 7): seq += [(r, j.sz) for r in j.ops[1][1]]
        elif ('pi', 7) in j.ops and j.ops: seq.append((j.ops[1][1]+8 if j.ops[1][0] == 'a' else 0, j.sz))
        elif ('pd', 7) in j.ops: break
    o = 0xfff700; dados = bytearray()
    for r, z in seq:
        if z == 'l':
            if r > 7: v = ptr(SB[-1-len(itens)] if len(SB) > len(itens) else 'R')
            else: v = R.randrange(1 << 32)
            for q in range(4): mem[0][o+q] = v >> (24-8*q) & 255
            itens.append(v); o += 4; hi = banco(v) if r > 7 else v >> 16; dados += bytes((v & 255, v >> 8 & 255, hi & 255, hi >> 8 & 255))
        else:
            if r > 7: v = ptr('R')&0xffff; mem[0][o] = v >> 8; mem[0][o+1] = v & 255
            v = mem[0].get(o, 0) << 8 | mem[0].get(o+1, 0); o += 2; dados += bytes((v & 255, v >> 8)); itens.append(v)
    if nec and len(dados) != nec: return 'pilha'
    S.st = list(reversed(dados)); 
    # ---- 68000 com eventos ----
    ev = []; pc = a
    def compara(L, quando):
        for n in range(8):
            for bit, off, sh, m in ((Db(n), 4*n, 0, 255), (Db(n) << 1, 4*n+1, 8, 255), (Dh(n), 4*n+2, 16, 65535)):
                if L & bit:
                    x = S.dp[off] if m == 255 else S.dw(off)
                    if x != M.d[n] >> sh & m: return f'{quando} d{n}+{sh}: 68k {M.d[n]:08x} 65816 {S.dw(4*n+2):04x}{S.dw(4*n):04x}'
        K = kf
        for n in range(7):
            if type(K[n]) is tuple: continue
            if K[n] == 'R' and L & (Al(n) | Ah(n)) and M.a[n] & 0xffffff < 0xff0000: raise Pula()
            if L & Al(n) and S.dw(0x20+4*n) != M.a[n] & 65535: return f'{quando} a{n}: 68k {M.a[n]:08x} 65816 {S.dw(0x20+4*n):04x}'
            if L & Ah(n) and S.dw(0x22+4*n) not in (0x41, *range(0xe0, 0x100)): raise Pula()
            if L & Ah(n) and S.dw(0x22+4*n) != banco(M.a[n]): return f'{quando} a{n}h: 68k {M.a[n]:08x} 65816 {S.dw(0x22+4*n):04x}'
        if L & FX and S.dw(0x4a) != M.X: return f'{quando} X'
        for c in set(mem[0]) | set(mem[1]):
            if c >= 0xfff000: continue
            if mem[0].get(c, r0(c)) != mem[1].get(c, r0(c)): return f'{quando} mem {c:06x}: 68k {mem[0].get(c, r0(c)):02x} 65816 {mem[1].get(c, r0(c)):02x}'
    st = {'k': 0, 'pc': a, 'fim': None}; seq68 = b
    def anda():
        """roda o 68000 ate o proximo evento: chamada, hardware ou fim"""
        while st['k'] < len(seq68):
            i = seq68[st['k']]; cur[0] = None; h = p.ehw(i)
            if h is not None and i.mn not in ('lea', 'movea'):
                if i.mn in ('move', 'clr') and i.ops[-1][0] in MEMK and type(p.keff(i.ops[-1], p.kia[i.a])) is tuple:
                    hh = p.keff(i.ops[-1], p.kia[i.a])[1]
                    if (hh & ~7) == 0xc00000:
                        if i.ops[0][0] in ('ix', 'pcx') and M.d[(i.ops[0][3] if i.ops[0][0] == 'ix' else i.ops[0][2])[1]] & 0xffff > 0x7fff or i.ops[0][0] == 'ix' and M.d[i.ops[0][3][1]] % 65536+i.ops[0][2] < 0: raise Pula()
                        c = i.ops[0] if i.mn == 'move' else ('imm', 0); cur[0] = Ins_so(i, c); v = M.get(c, i.sz); cur[0] = None
                        st['pc'] = i.a+i.n; ev.append((('vd' if hh & 4 == 0 else 'vc')+'_'+i.sz, v)); st['k'] += 1; return
                    if i.mn == 'move': cur[0] = Ins_so(i, i.ops[0]); M.get(i.ops[0], i.sz); cur[0] = None
                    st['pc'] = i.a+i.n
                    st['k'] += 1; continue
                v = LE[h & 0xfffffe]
                vb = v >> (0 if h & 1 else 8) & 255 if i.sz == 'b' else v if i.sz == 'w' else 0
                j = Ins(); j.a, j.n, j.mn, j.sz, j.txt = i.a, i.n, i.mn, i.sz, i.txt
                j.ops = [('d', 9) if q[0] in MEMK and type(p.keff(q, p.kia[i.a])) is tuple else q for q in i.ops]
                sv = M.d; M.d = M.d+[0, vb]; st['pc'] = M.passo(j)
                M.d = M.d[:8]; st['k'] += 1; continue
            if i.mn in ('jsr', 'bsr'):
                cur[0] = i; T = i.ops[0][1] if i.ops[0][0] == 'lab' else M.ea(i.ops[0], 'l') & 0xffffff
                ev.append(('call', i, T)); st['k'] += 1; st['pc'] = i.a+i.n; return
            if i.mn == 'jmp' and i.ops[0][0] != 'lab':
                cur[0] = i; ev.append(('salto', M.ea(i.ops[0], 'l') & 0xffffff)); st['k'] += 1; return
            for o in i.ops:   # indice negativo em tabela da ROM: nao tratado
                if o[0] in ('ix', 'pcx') and i.mn != 'lea' and not (o[0] == 'ix' and p.keff(o, p.kia[i.a]) == 'R'):
                    x = o[3] if o[0] == 'ix' else o[2]
                    v = s16((M.d if x[0] == 'd' else M.a)[x[1]] & 65535)
                    if o[0] == 'ix' and (o[2] < 0 or i.a in INDNEG):
                        if not -32768 <= v+o[2] < 32768: raise Pula()
                    elif v < 0: raise Pula()
            if i.mn == 'cmpa' and i.sz == 'w' and M.a[i.ops[1][1]] & 0xffffff < 0xff0000: raise Pula()
            if i.mn == 'lea' and i.ops[0][0] == 'pcx' and ((M.d if i.ops[0][2][0] == 'd' else M.a)[i.ops[0][2][1]]+0x8000 & 0xffff)-0x8000+(i.ops[0][1] & 0xffff) not in range(0x10, 0xfff0): raise Pula()
            if i.mn in ('abcd', 'sbcd') and any(y & 0xffff == 0 or x & 15 > 9 or x > 0x99 for x, y in ((rd68(M.a[q[1]]-1 & 0xffffffff), M.a[q[1]]) for q in i.ops)): raise Pula()
            if i.mn == 'movea' and i.sz == 'l' and i.ops[0][0] == 'd' and not (M.d[i.ops[0][1]] < 0x200000 or M.d[i.ops[0][1]] & 0xffffff >= 0xff0000): raise Pula()
            for o in i.ops:   # alinhamento
                if o[0] in MEMK and i.sz in 'wl' and i.sz and i.mn != 'lea':
                    sv = list(M.a); x = M.ea(o, i.sz); M.a[:] = sv
                    if x & 1: raise Pula()
                    if (x & 65535) > 0xfff8 or (x & 0xffff) < 8 and x >= 0x800000: raise Pula()
            cur[0] = i
            if i.mn == 'movea' and i.sz == 'l' and i.ops[0][0] in MEMK and i.ops[0] != ('pi', 7):
                sv = list(M.a); x = M.get(i.ops[0], 'l'); M.a[:] = sv
                if not (x < 0x200000 or x >= 0xffff0000): raise Pula()
            if i.mn in ('rts', 'rte'): ev.append(('fim', 'rtl')); return
            if i.mn == 'dbra' and M.d[i.ops[0][1]] & 65535 > 0x8000: raise Pula()   # a traducao usa bpl: contadores ate $8000
            nx = M.passo(i); cur[0] = None
            if nx == 'div0': raise Pula()
            if i.mn in ('movea', 'movem') and i.sz == 'w' and any(M.a[q] & 0xffffff < 0xff0000 for q in ([i.ops[1][1]] if i.mn == 'movea' else [x-8 for x in i.ops[1][1] if x > 7] if i.ops[1][0] == 'lista' else [])): raise Pula()
            st['pc'] = nx; st['k'] += 1
        ev.append(('fim', st['pc']))
    def jsl(nome, s):
        anda(); q = ev[-1]
        if nome[:3] in ('vd_', 'vc_'):
            v = s.A if nome[3] == 'w' else s.X << 16 | s.A
            if q[0] != nome or q[1] != v: raise Exception(f'hw {nome} {v:x} esperado {q}')
            s.A, s.X, s.Y = R.randrange(65536), R.randrange(65536), R.randrange(65536); s.n = s.z = s.c = s.v = R.randrange(2); return
        t = s.dw(0x40)
        if nome in ('rt_mulu', 'rt_muls'):
            ev.pop(); desfaz(); r = (s16(t)*s16(s.X) if nome == 'rt_muls' else t*s.X) & 0xffffffff; s.A = r & 65535; s.X = r >> 16; s.Y = 0x5555; s.n = s.z = s.c = R.randrange(2); return
        if nome in ('rt_divu', 'rt_divs'):
            ev.pop(); desfaz(); b_ = s.Y << 16 | s.X
            if t == 0: raise Pula()
            if nome == 'rt_divs': d = s16(t); n = s32(b_); q_ = abs(n)//abs(d); q_ = -q_ if (d < 0) != (n < 0) else q_; r = n-q_*d; ov = not -32768 <= q_ <= 32767
            else: q_, r = divmod(b_, t); ov = q_ > 65535
            if ov: s.A, s.X = s.X, s.Y
            else: s.A = q_ & 65535; s.X = r & 65535
            s.Y = 0x5555; s.n = s.z = s.c = R.randrange(2); return
        if nome == 'rt_mascara':
            ev.pop(); desfaz(); m = 1 << s.A; s.X = m & 65535; s.A = m >> 16; s.Y = 0x1234; return
        if q[0] != 'call': raise Exception(f'chamada {nome} esperado {q}')
        i, T = q[1], q[2]
        if nome[:8] == 'rt_chama':
            if nome[8:]: s.sp(s.dp[0x48]); s.m = 16
            if T >= 0x200000: raise Pula()
            if (s.dw(0x42) << 16 | s.dw(0x40)) != T & 0x3ffff: raise Exception(f'indireta {s.dw(0x42):x}{s.dw(0x40):04x} {T:x}')
            Q = 0
            for t_ in p.alvos(i): Q |= p.lin.get(t_, 0) if t_ not in HLE else HLE[t_]['usa']
        else:
            alvo = HLE[T]['nome'] if T in HLE else f'L_{T:05X}'
            if alvo != nome: raise Exception(f'alvo {nome} {alvo}')
            Q = p.lin[T] if T not in HLE else HLE[T]['usa']
        global_kf(i.a); m = compara(Q & ~FLAGS | Q & FX, f'antes de {i}')
        if m: raise Exception(m)
        if Q & FN and s.n != M.N or Q & FZ and s.z != M.Z or Q & FC and s.c != M.C or Q & FV and s.v != M.V: raise Exception('flags na chamada')
        nk = p.kia.get(i.a+i.n)
        if nk is None: raise Pula()
        prs = list(s.st); estado(nk, None, False)
    snap = []
    def desfaz(): st.update(snap[-1][0]); M.d, M.a = list(snap[-1][1]), list(snap[-1][2]); M.N, M.Z, M.V, M.C, M.X = snap[-1][3]; mem[0].clear(); mem[0].update(snap[-1][4])
    anda0 = anda
    def anda():
        snap.append((dict(st), list(M.d), list(M.a), (M.N, M.Z, M.V, M.C, M.X), dict(mem[0]))); anda0()
    kf = None
    def global_kf(x):
        nonlocal kf; kf = p.kia[x]
    try:
        kf = p.kia[a]; mem[1].update({k: v for k, v in mem[0].items() if k < 0xfff000}); r = S.roda(g.o, jsl); anda(); q = ev[-1]; ult = b[-1]
        L = p.lvo[ult.a]
        if q[0] == 'salto':
            if r[:8] != 'rt_salta' or (S.dw(0x42) << 16 | S.dw(0x40)) != q[1] & 0x3ffff: return f'salto {r} {S.dw(0x42):x}{S.dw(0x40):04x} {q}'
        elif q[0] != 'fim': return f'evento sobrando {q}'
        else:
            al = 'rtl' if q[1] == 'rtl' else HLE[q[1]]['nome'] if q[1] in HLE else f'L_{q[1]:05X}'
            if al != r: return f'destino {r} esperado {al}'
            if q[1] != 'rtl' and q[1] not in HLE: L = p.lin[q[1]]
        # tipos no fim
        if q[0] == 'fim' and q[1] in p.kin: kf = p.kin[q[1]][0]
        else: kf = p.kia[ult.a]
        m = compara(L, 'fim')
        if m: return m
        if r == 'rt_saltaf': S.sp(S.dp[0x48])
        C, V, mm = 'n', True, 16
        if q[0] == 'fim' and q[1] in ENT: x = ENT[q[1]]; C, V, mm = x.C, x.V, x.m
        if S.m != mm: return f'm {S.m} {mm}'
        if L & FN and S.n != M.N: return 'flag N'
        if L & FZ and S.z != M.Z: return 'flag Z'
        if L & FC and (M.C if C == '0' else S.c != (M.C if C == 'n' else 1-M.C)): return f'flag C {C}'
        if L & FV and (M.V if V == '0' else S.v != M.V): return 'flag V'
        if q[0] == 'fim' and q[1] in ENT:
            x = ENT[q[1]]
            for r_ in 'XYA':
                c = getattr(x, r_); y = getattr(S, r_)
                if c and (y != c[1] if c[0] == 'k' else y != S.dw(c[1]) if c[0] == 'w' else y & 255 != S.dp[c[1]]): return f'cache {r_} {c}'
            for n in range(24):
                if x.K[n] is not None and (S.dp[4*(n//3)+n % 3] if n % 3 < 2 else S.dw(4*(n//3)+2)) != x.K[n]: return f'const d{n//3} {n%3}'
    except (Pula, Fora): return 'pula'
    except RecursionError: return 'rec'
    except Exception as x: return f'{type(x).__name__} {x}'
    return None
def Ins_so(i, o): j = Ins(); j.a, j.n, j.mn, j.sz, j.txt, j.ops = i.a, i.n, i.mn, i.sz, i.txt, [o]; return j
def trab(a):
    f = collections.Counter(); ex = {}; bons = 0
    for s in range(N*3):
        r = testa(a, s)
        if r is None:
            bons += 1
            if bons >= N: break
        else:
            f[r if r in ('pula', 'pilha') else 'erro'] += 1
            if r not in ('pula', 'pilha'): ex.setdefault('e', (s, r))
            if f['erro'] > 2: break
            if r == 'pilha': break
    return a, bons, dict(f), ex
if __name__ == '__main__':
    if len(sys.argv) > 3:
        for w in sys.argv[3:]:
            a = int(w, 16); g = G[a]; q = p.kin[a]; print('=====', w, 'tipos', *q[0][:7], '| vivo', nomes(p.lin[a]), '| ent', {k: getattr(ENT[a], k) for k in 'mXYACV'}); l = ''
            for m, d, v in g.o:
                if m == ';': print('   ', l); l = v.ljust(38)+'| '
                else: l += f'{m} {d}:{v:x}; ' if type(v) is int else f'{m} {v or ""}; '
            print('   ', l); print('  saida', nomes(p.lvo[p.B[a][-1].a])); print('  ', trab(a))
        sys.exit()
    L = [a for a in p.ord if a in p.kin and a not in err]
    with mp.Pool(12) as P: r = P.map(trab, L, chunksize=20)
    ruim = [(a, x['e']) for a, b, f, x in r if x]; sem = [a for a, b, f, x in r if b == 0 and not x]
    print(len(L), 'blocos', sum(b for _, b, _, _ in r), 'casos bons', len(ruim), 'blocos com erro', len(sem), 'sem caso valido')
    for a, (s, m) in ruim[:40]: print(f'{a:05X} {m[:110]}')
    import json; json.dump([(a, s, m) for a, (s, m) in ruim], open('/tmp/opencode/p2/ruim.json', 'w'))
    print('sem', [hex(a) for a in sem[:60]])
