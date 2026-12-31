"""Grafo do programa 68000: blocos, tipos de ponteiro (RAM/ROM/hardware) e vida de registradores e flags."""
import re, json
from m68k import *
sys.setrecursionlimit(10000)

# saltos indiretos que a desmontagem nao anotou
EXTRA = {0x109ac: {0x109dc, 0x109de, 0x109ea}, 0x125d8: {0x125fa, 0x12604}, 0xf84: {0x10538, 0x1053e}, 0xfb8: {0x10538, 0x1053e}, 0xfda: {0x10538, 0x1053e},
         0x821c: {0x8254, 0x825e, 0x826a, 0x8274}}
KFIX = {0x8254: ('H', 0xc00000), 0x825e: ('H', 0xc00000), 0x826a: 'R', 0x8274: 'R'}
# chamadas que devolvem sempre o objeto (RAM) em a0: lacos que percorrem a tabela de objetos
AFIX = {0xadb2: (0,), 0xae30: (0,), 0xb186: (0,), 0x3e06: (0,), 0x5218: (0,), 0x69e6: (0,), 0x392: (0,)}   # endereco da chamada ou da funcao chamada
RAIZES = [0x34c, 0x19d16]

# ---- bits de vida ----
def Db(n): return 1 << 3*n
def Dw(n): return 3 << 3*n
def Dh(n): return 4 << 3*n
def Dl(n): return 7 << 3*n
def Al(n): return 1 << (24+2*n) if n < 7 else 0
def Ah(n): return 2 << (24+2*n) if n < 7 else 0
FN, FZ, FV, FC, FX = [1 << (38+i) for i in range(5)]
FLAGS = FN | FZ | FV | FC | FX; NZVC = FN | FZ | FV | FC; TUDO = (1 << 43)-1
CONDF = {'hi': FC | FZ, 'ls': FC | FZ, 'cc': FC, 'cs': FC, 'ne': FZ, 'eq': FZ, 'vc': FV, 'vs': FV, 'pl': FN, 'mi': FN, 'ge': FN | FV, 'lt': FN | FV, 'gt': FN | FV | FZ, 'le': FN | FV | FZ, 't': 0, 'f': 0}
def R_(o, z): return (Db if z == 'b' else Dw if z == 'w' else Dl)(o[1]) if o[0] == 'd' else (Al(o[1]) if z != 'l' else Al(o[1]) | Ah(o[1]))
MEMK = ('ind', 'pi', 'pd', 'di', 'ix', 'abs', 'pcx')
def hw(a): return 0xa00000 <= a < 0xe00000

class Prog:
    def __init__(p, rom, rdjson, hle):
        p.rom = rom; p.hle = hle
        d = json.load(open(rdjson)); T = {int(k): v for k, v in d['tables'].items()}
        T[0x1ce2][1] = 150
        # tabelas entregues a um despachante: o salto indireto esta la dentro
        T2 = {}; p.desp = {}
        for t, (k, n, b, s) in T.items():
            i = decod(rom, s)
            if i.mn in ('jmp', 'jsr', 'bra', 'bsr') and i.ops[0][0] == 'lab':
                a = i.ops[0][1]
                for _ in range(20):
                    j = decod(rom, a)
                    if j.mn in ('jmp', 'jsr') and j.ops[0][0] != 'lab': break
                    a = j.ops[0][1] if j.mn in ('jmp', 'bra') or j.mn in ('jsr', 'bsr') and j.ops[0][1] in (0xb186, 0x12b3c, 0x12b4c, 0x15848, 0x17a5c, 0x101cc, 0x18c26) else a+j.n
                p.desp.setdefault(a, set()).add(s); T2[t] = (k, n, b, a)
            else: T2[t] = (k, n, b, s)
        for t, n in ((0x61fe, 6), (0x622e, 6), (0x625e, 9)): T2[t] = ('w-abs', n, 0, 0xb194)   # lidas como codigo na desmontagem
        T2[0xb236] = ('w-abs(objetos)', 0x9a, 0, 0xae30)
        p.tab = T2; por = dict(T2)
        fake = {}
        p.code, p.starts, p.salt, p.err = rastreia(rom, por, RAIZES+[h for h, v in hle.items() if v.get('orig')]+list(set().union(*EXTRA.values())), corta=set(hle))
        for a, s in EXTRA.items():
            if a in p.code: p.salt[a] = set(s)
        if 0xadb2 in p.salt: p.salt[0xadb2] = p.salt[0xae30]
        for a, s in p.salt.items():
            p.salt[a] = {t for t in s if t in p.code or t in hle}; p.starts |= p.salt[a]
        p.blocos()
    def alvos(p, i):
        if i.ops[0][0] == 'lab': return [i.ops[0][1]]
        return sorted(p.salt.get(i.a, ()))
    def blocos(p):
        C = p.code; L = {s for s in p.starts if s in C}
        for i in C.values():
            if re.fullmatch(CC, i.mn) or i.mn.startswith('db'): L.add(i.ops[-1][1]); L.add(i.a+i.n)
            elif i.mn in ('jmp', 'bra') and i.ops[0][0] == 'lab': L.add(i.ops[0][1])
        # codigo que cai num endereco ja coberto por outra instrucao: usa o endereco como lider
        L = {a for a in L if a in C}; p.B = {}; p.suc = {}; p.ord = sorted(L)
        for a in p.ord:
            b = []; x = a
            while True:
                i = C[x]; b.append(i); nx = x+i.n; m = i.mn
                if m in ('rts', 'rte'): S = []; break
                if m in ('jmp', 'bra'): S = p.alvos(i); break
                if re.fullmatch(CC, m) or m.startswith('db'): S = [i.ops[-1][1], nx]; break
                if nx in L: S = [nx]; break
                if nx not in C: S = []; break
                x = nx
            p.B[a] = b; p.suc[a] = [t for t in S]
        # funcoes: entradas chamadas -> blocos alcancaveis sem chamadas
        ent = set()
        for i in C.values():
            if i.mn in ('jsr', 'bsr'): ent |= set(p.alvos(i))
        p.raizes = RAIZES+[h for h, v in p.hle.items() if v.get('orig')]; p.ent = ent | set(p.raizes); p.corpo = {}
        for e in p.ent:
            if e not in p.B: p.corpo[e] = set(); continue
            v = set(); W = [e]
            while W:
                a = W.pop()
                if a in v or a not in p.B: continue
                v.add(a); W += p.suc[a]
            p.corpo[e] = v
        p.rtsde = {}
        for e, v in p.corpo.items():
            for a in v:
                if p.B[a][-1].mn in ('rts', 'rte'): p.rtsde.setdefault(a, set()).add(e)
        p.cham = {}   # entrada -> [(bloco, indice)]
        for a, b in p.B.items():
            for k, i in enumerate(b):
                if i.mn in ('jsr', 'bsr'):
                    for t in p.alvos(i): p.cham.setdefault(t, []).append((a, k))
        p.pred = {a: [] for a in p.B}
        for a, S in p.suc.items():
            for t in S:
                if t in p.pred: p.pred[t].append(a)
    # ---- registradores A modificados por funcao ----
    def mods(p):
        M = {e: set() for e in p.ent}; loc = {}; ch = {}
        for e, v in p.corpo.items():
            s = set(); c = set()
            for a in v:
                for i in p.B[a]:
                    if i.mn in ('jsr', 'bsr'): c |= set(p.alvos(i))
                    if i.mn == 'jmp' and i.ops[0][0] == 'lab' and i.ops[0][1] in p.hle: c.add(i.ops[0][1])
                    for o in i.ops:
                        if o[0] in ('pi', 'pd') and o[1] < 7: s.add(o[1])
                    if i.ops and i.ops[-1][0] == 'a' and i.mn not in ('cmpa', 'cmp', 'tst') and i.ops[-1][1] < 7: s.add(i.ops[-1][1])
                    if i.mn == 'exg': s |= {o[1] for o in i.ops if o[0] == 'a'}
                    if i.mn == 'movem' and i.ops[1][0] == 'lista' and i.ops[0] != ('pi', 7): s |= {r-8 for r in i.ops[1][1] if 8 <= r < 15}
            loc[e] = s; ch[e] = c
            salvo = set(); b = p.B.get(e)
            if b and b[0].mn == 'movem' and b[0].ops[1] == ('pd', 7):
                L = b[0].ops[0][1]; ok = True
                for a in v:
                    q = p.B[a]
                    if q[-1].mn == 'rts' and not any(j.mn == 'movem' and j.ops[0] == ('pi', 7) and j.ops[1] == ('lista', L) for j in q): ok = False
                if ok: salvo = {r-8 for r in L if r > 7}
            loc[e] = (s, salvo)
        for h, inf in p.hle.items(): M[h] = set(inf.get('mod', ()))
        mud = True
        while mud:
            mud = False
            for e in p.corpo:
                if e in p.hle: continue
                n = set(loc[e][0])
                for t in ch[e]: n |= M.get(t, set(range(7)))
                n -= loc[e][1]
                if n != M[e]: M[e] = n; mud = True
        p.M = M
    # ---- tipos de ponteiro ----
    def tipo(p):
        p.mods(); BOT = None
        def mg(a, b):
            if a is None: return b
            if b is None or a == b: return a
            if type(a) is tuple and type(b) is tuple: return ('H', a[1]) if a[1] == b[1] else 'U'
            return 'U'
        p.kin = {}; p.kout = {}; W = list(p.raizes); p.kia = {}
        for r in W: p.kin[r] = (('R' if p.hle.get(r, {}).get('orig') else 'O',)+('R',)*6, ())
        def ms(a, b):
            if a is None: return b
            k = tuple(mg(x, y) for x, y in zip(a[0], b[0])); s = tuple(mg(x, y) for x, y in zip(a[1], b[1])) if len(a[1]) == len(b[1]) else ()
            return (k, s)
        def join(t, st):
            n = ms(p.kin.get(t), st)
            if n != p.kin.get(t): p.kin[t] = n; W.append(t)
        p.conf = set(); donos = {}
        for e, v in p.corpo.items():
            for a in v: donos.setdefault(a, set()).add(e)
        def volta(es, K):          # as funcoes es retornam com os tipos K
            for e in es:
                q = p.kout.get(e); nq = tuple(mg(x, y) for x, y in zip(q, K)) if q else tuple(K)
                if nq != q:
                    p.kout[e] = nq
                    for b, k in p.cham.get(e, ()):
                        if b in p.kin: W.append(b)
        def khle(t, K): return [k if r not in p.M[t] else p.hle[t].get('tipo', {}).get(r, 'U') for r, k in enumerate(K)]
        while W:
            a = W.pop()
            if a not in p.B: continue
            K, S = p.kin[a]; K = list(K); S = list(S); vivo = True
            if a in KFIX: K[4] = KFIX[a]
            for n, i in enumerate(p.B[a]):
                p.kia[i.a] = tuple(K); m = i.mn
                if m in ('jsr', 'bsr'):
                    X = [None]*7; alc = False; T = p.alvos(i)
                    if not T: T = []; X = ['U']*7; alc = True
                    for t in T:
                        if t in p.hle:
                            alc = True; e = [k if r not in p.M[t] else p.hle[t].get('tipo', {}).get(r, 'U') for r, k in enumerate(K)]
                        else:
                            join(t, (tuple(K), ())); q = p.kout.get(t)
                            if q is None: continue
                            alc = True; e = [q[r] if r in p.M.get(t, ()) else K[r] for r in range(7)]
                        X = [mg(x, y) for x, y in zip(X, e)]
                    if not alc: vivo = False; break
                    for r in AFIX.get(i.a, ()) or AFIX.get(T[0] if T else 0, ()): X[r] = 'R'
                    K = X; continue
                p.ktrans(i, K, S)
                for r in AFIX.get(i.a, ()): K[r] = 'R'
            if not vivo: continue
            st = (tuple(K), tuple(S))
            for t in p.suc[a]:
                if t in p.hle: volta(donos.get(a, ()), khle(t, K))   # salto final para rotina propria
                else: join(t, st)
            if p.B[a][-1].mn == 'rts': volta(p.rtsde.get(a, ()), st[0])
    def kend(p, a): return ('H', a) if hw(a) else 'R' if a >= 0xff0000 else 'O'
    def keff(p, o, K):
        """tipo do endereco efetivo"""
        k = o[0]
        if k in ('ind', 'pi', 'pd'): return K[o[1]] if o[1] < 7 else 'S'
        if k == 'di':
            if o[1] == 7: return 'S'
            t = K[o[1]]; return ('H', t[1]+o[2]) if type(t) is tuple else t
        if k == 'ix': return K[o[1]]
        if k == 'abs': return p.kend(o[1])
        if k == 'pcx': return 'O'
    def ktrans(p, i, K, S):
        m = i.mn; o = i.ops
        if m == 'movem':
            if o[1] == ('pd', 7): S += [K[r-8] if 8 <= r < 15 else 'U' for r in reversed(o[0][1])]
            elif o[0] == ('pi', 7):
                for r in o[1][1]:
                    q = S.pop() if S else 'U'
                    if 8 <= r < 15: K[r-8] = q
            elif o[1][0] == 'lista':
                for r in o[1][1]:
                    if 8 <= r < 15: K[r-8] = 'U' if i.sz == 'l' else 'R'
            return
        for q in o:   # hardware com incremento
            if q[0] in ('pi', 'pd') and q[1] < 7 and type(K[q[1]]) is tuple and hw(K[q[1]][1]): p.conf.add(i.a)
        if o and o[-1] == ('pd', 7): S.append(K[o[0][1]] if o[0][0] == 'a' and o[0][1] < 7 else 'U')
        if o and o[0] == ('pi', 7): v = S.pop() if S else 'U'
        else: v = None
        if m == 'exg':
            a, b = o
            if a[0] == b[0] == 'a': K[a[1]], K[b[1]] = K[b[1]], K[a[1]]
            elif a[0] == 'a': K[a[1]] = 'U'
            elif b[0] == 'a': K[b[1]] = 'U'
            return
        if not o or o[-1][0] != 'a' or o[-1][1] == 7 or m in ('cmpa', 'cmp'): 
            # escrita prova que o ponteiro e de RAM
            if o and m not in ('tst', 'cmp', 'cmpi', 'btst', 'cmpa', 'jmp', 'jsr') and o[-1][0] in ('ind', 'pi', 'pd', 'di', 'ix') and o[-1][1] < 7 and K[o[-1][1]] == 'U': K[o[-1][1]] = 'R'
            return
        n = o[-1][1]
        if m == 'lea': K[n] = p.keff(o[0], K)
        elif m == 'movea':
            s = o[0]
            if v is not None: K[n] = v
            elif s[0] == 'a': K[n] = K[s[1]] if s[1] < 7 else 'U'
            elif s[0] == 'imm': K[n] = p.kend((s16(s[1]) if i.sz == 'w' else s[1]) & 0xffffff)
            elif i.sz == 'w': K[n] = 'R'
            else: K[n] = 'U'
        elif m in ('adda', 'suba', 'addq', 'subq') and type(K[n]) is tuple:
            K[n] = ('H', K[n][1]+(o[0][1] if m[0] == 'a' else -o[0][1])) if o[0][0] == 'imm' else 'U'
    # ---- vida ----
    def usodef(p, i, L):
        """(usa, define, morta) dado o que esta vivo depois"""
        m = i.mn; z = i.sz; o = i.ops; K = p.kia.get(i.a, ('U',)*7); u = 0; d = 0
        def eu(q, wr):   # registradores usados pelo endereco
            k = q[0]; r = 0
            if k in ('ind', 'pi', 'pd', 'di', 'ix') and q[1] < 7:
                r = Al(q[1])
                if K[q[1]] in ('U', 'O') and not wr: r |= Ah(q[1])
            if k == 'ix': r |= R_(q[3], 'w')
            if k == 'pcx': r |= R_(q[2], 'w')
            return r
        def ed(q):
            if q[0] in ('pi', 'pd') and q[1] < 7:
                if K[q[1]] in ('U', 'O'): return Al(q[1]), Ah(q[1]) & L  # hi continua usando hi
                return Al(q[1]), 0
            return 0, 0
        mem = any(q[0] in MEMK for q in o); lado = False
        F = 0
        if m in ('move', 'moveq', 'movea'):
            s, t = o
            if s[0] == 'sr': return FLAGS, Dw(t[1]), False
            if t[0] in ('sr', 'usp') or s[0] == 'usp': return 0, 0, False
            if t[0] == 'ccr': return R_(s, 'w'), FLAGS, False
            if t[0] == 'd': d |= R_(t, z)
            elif t[0] == 'a': d |= Al(t[1]) | Ah(t[1])
            else: u |= eu(t, True); lado = True
            if m != 'movea': F = NZVC
            pre = L & (d | F)
            if s[0] in 'da':
                q = R_(s, z)
                if z == 'l' and t[0] in 'da':   # partes
                    lo, hi = (Dw(s[1]), Dh(s[1])) if s[0] == 'd' else (Al(s[1]), Ah(s[1])); dl, dh = (Dw(t[1]), Dh(t[1])) if t[0] == 'd' else (Al(t[1]), Ah(t[1]))
                    q = (lo if L & (dl | F) else 0) | (hi if L & (dh | F) else 0)
                elif t[0] == 'd' and z == 'w' and not L & F: q = (Db(s[1]) if L & Db(t[1]) and s[0] == 'd' else 0) | (Db(s[1]) << 1 if s[0] == 'd' and L & Db(t[1]) << 1 else 0) | (Al(s[1]) if s[0] == 'a' and L & Dw(t[1]) else 0)
                u |= q
            elif s[0] in MEMK: u |= eu(s, False)
            for q in o:
                a, b = ed(q); d |= a; u |= b; lado = lado or bool(a & L)
            if not lado and not L & (d | F) and (s[0] != 'pi' or s[1] != 7) and not p.ehw(i): return 0, 0, True
            if s == ('pi', 7): lado = True
            return u, d | F, False
        if m == 'lea':
            d = Al(o[1][1]) | Ah(o[1][1])
            if o[1][1] == 7: d = 0
            elif not L & d: return 0, 0, True
            u = eu(o[0], True)
            if o[0][0] in ('ind', 'di', 'ix') and o[0][1] < 7 and L & Ah(o[1][1]) and K[o[0][1]] in ('U', 'O'): u |= Ah(o[0][1])
            if not L & Al(o[1][1]) and K[o[0][1] if o[0][0] in ('ind', 'di', 'ix') and o[0][1] < 7 else 0] == 'R': u = 0
            return u, d, False
        if m in ('adda', 'suba') or m in ('addq', 'subq') and o[1][0] == 'a':
            n = o[1][1]
            if n == 7: return (eu(o[0], False) if o[0][0] in MEMK else 0), 0, False
            d = Al(n) | Ah(n); a, b = ed(o[0])
            if not L & d and not a & L and not b: return 0, 0, True
            u = Al(n) if L & d else 0
            if K[n] in ('U', 'O') or type(K[n]) is tuple: u |= Ah(n) if L & Ah(n) else 0
            elif L & Ah(n): u |= Ah(n)
            if o[0][0] in 'da': u |= R_(o[0], z) if z == 'l' and L & Ah(n) else R_(o[0], 'w')
            elif o[0][0] in MEMK: u |= eu(o[0], False)
            return u | b, d | a, False
        if m in ('add', 'addi', 'addq', 'sub', 'subi', 'subq', 'and', 'andi', 'or', 'ori', 'eor', 'eori', 'cmp', 'cmpi', 'cmpa', 'cmpm'):
            s, t = o; log = m[0] in 'aoe' and m[:3] != 'add'; F = NZVC if log or m[0] == 'c' else FLAGS; cp = m[0] == 'c'
            if t[0] in 'da':
                d = 0 if cp else R_(t, z)
                a, b = ed(s)
                if not L & (d | F) and not a & L and not b: return 0, 0, True
                if m == 'cmpa':
                    u |= Al(t[1])
                    if z == 'l': u |= Ah(t[1])
                    if s[0] in 'da': u |= R_(s, z)
                elif z == 'l':
                    hi = L & (F | R_(t, 'l') & ~R_(t, 'w'))
                    u |= R_(t, 'l') if hi else R_(t, 'w')
                    if s[0] in 'da': u |= R_(s, 'l') if hi else R_(s, 'w')
                    if s[0] == 'imm' and m[:3] == 'and':
                        if s[1] >> 16 & 65535 == 0 and not cp: u &= ~Dh(t[1])
                        if s[1] & 65535 == 0: u &= ~Dw(t[1])
                else:
                    u |= R_(t, z)
                    if s[0] in 'da': u |= R_(s, z)
                    if s[0] == 'imm' and m[:3] == 'and' and z == 'w' and s[1] & 0xff00 == 0: u &= ~(Db(t[1]) << 1)
                    if z == 'w' and not cp and not L & F and not L & Db(t[1]) << 1:   # so o byte baixo interessa
                        pass
                if s[0] in MEMK: u |= eu(s, False)
                if m[:3] == 'eor' and s == t: u = 0
                if m[:3] == 'sub' and s == t: u = 0
                return u | b, d | a | F, False
            u |= eu(t, not cp); a, b = ed(t); d |= a; u |= b
            if not cp: u |= 0
            if cp and K and t[0] in ('ind', 'pi', 'pd', 'di', 'ix') and t[1] < 7 and K[t[1]] in ('U', 'O'): u |= Ah(t[1])
            if s[0] in 'da': u |= R_(s, z)
            elif s[0] in MEMK: u |= eu(s, False); a, b = ed(s); d |= a; u |= b
            if cp and not L & F and not L & d: return 0, 0, True
            return u, d | F, False
        if m in ('neg', 'not', 'clr', 'tst', 'ext', 'swap'):
            t = o[0]; F = FLAGS if m == 'neg' else NZVC
            if t[0] in 'da':
                d = 0 if m == 'tst' else R_(t, z)
                if m == 'swap': d = Dl(t[1])
                if m == 'ext': d = Dw(t[1]) if z == 'w' else Dl(t[1])
                if not L & (d | F): return 0, 0, True
                if m == 'clr': u = 0
                elif m == 'ext': u = Db(t[1]) if z == 'w' else Dw(t[1])
                elif m == 'swap': u = Dl(t[1]) if L & F else (Dw(t[1]) if L & Dh(t[1]) else 0) | (Dh(t[1]) if L & Dw(t[1]) else 0)
                elif z == 'l' and m != 'tst' and not L & (F | Dh(t[1])): u = R_(t, 'w')
                else: u = R_(t, z)
                if m == 'ext' and z == 'l': d = Dl(t[1])
                return u, d | F, False
            u = eu(t, m != 'tst'); a, b = ed(t)
            if m == 'tst' and not L & (F | a) and not b: return 0, 0, True
            return u | b, a | F, False
        if m in ('btst', 'bset', 'bclr', 'bchg'):
            if o[0][0] == 'd': u |= Db(o[0][1])
            if o[1][0] == 'd':
                n = o[1][1]
                if m == 'btst':
                    if not L & FZ: return 0, 0, True
                    if o[0][0] == 'imm': b = o[0][1] & 31; u |= Db(n) if b < 8 else Db(n) << 1 if b < 16 else Dh(n)
                    else: u |= Dl(n)
                else: u |= Dl(n) & (L | (Dl(n) if L & FZ else 0))
                return u, FZ, False
            u |= eu(o[1], m != 'btst'); a, b = ed(o[1]); return u | b, a | FZ, False
        if m in ('mulu', 'muls', 'divu', 'divs'):
            n = o[1][1]; u = Dw(n) if m[0] == 'm' else Dl(n)
            if o[0][0] == 'd': u |= Dw(o[0][1])
            elif o[0][0] in MEMK: u |= eu(o[0], False)
            a, b = ed(o[0]); return u | b, (Dl(n) if m[0] == 'm' else 0) | a | NZVC, False
        if m in ('asl', 'lsl', 'asr', 'lsr', 'rol', 'ror', 'roxl', 'roxr'):
            F = NZVC | (FX if m[:2] != 'ro' or m[:3] == 'rox' else 0); t = o[-1]
            if t[0] == 'd':
                d = R_(t, z)
                if not L & (d | F): return 0, 0, True
                u = R_(t, z)
                if len(o) > 1 and o[0][0] == 'd': u |= Db(o[0][1]); F &= ~FX
            else: u = eu(t, True); d = ed(t)[0]; u |= ed(t)[1]
            if m[:3] == 'rox': u |= FX
            return u, d | F, False
        if m == 'exg':
            u = 0
            for x, y in ((o[0], o[1]), (o[1], o[0])):
                lx, hx = (Dw(x[1]), Dh(x[1])) if x[0] == 'd' else (Al(x[1]), Ah(x[1])); ly, hy = (Dw(y[1]), Dh(y[1])) if y[0] == 'd' else (Al(y[1]), Ah(y[1]))
                if L & lx: u |= ly
                if L & hx: u |= hy
            d = R_(o[0], 'l') | R_(o[1], 'l')
            if not L & d: return 0, 0, True
            return u, d, False
        if m == 'movem':
            if o[0][0] == 'lista':
                for r in o[0][1]: u |= (Dl(r) if z == 'l' else Dw(r)) if r < 8 else (Al(r-8) | (Ah(r-8) if z == 'l' else 0))
                u |= eu(o[1], True); d = ed(o[1])[0]
            else:
                for r in o[1][1]: d |= Dl(r) if r < 8 else Al(r-8) | Ah(r-8)
                u |= eu(o[0], False); a, b = ed(o[0]); d |= a; u |= b
            return u, d, False
        if m in ('abcd', 'sbcd'): return eu(o[0], False) | eu(o[1], True) | FX, ed(o[0])[0] | ed(o[1])[0] | FX | FC | FN | FV, False
        if re.fullmatch(CC, m): return CONDF[m[1:]], 0, False
        if m.startswith('db'): return Dw(o[0][1]), Dw(o[0][1]), False
        if m in ('bra', 'nop', 'rts', 'rte'): return 0, 0, False
        if m == 'jmp':
            if o[0][0] == 'lab': return 0, 0, False
            return eu(o[0], False) | (Ah(o[0][1]) if o[0][0] in ('ind', 'ix') else 0), 0, False
        if s_cc(m):
            u = CONDF[m[1:]]
            if o[0][0] == 'd':
                if not L & Db(o[0][1]): return 0, 0, True
                return u, Db(o[0][1]), False
            return u | eu(o[0], True), ed(o[0])[0], False
        raise NotImplementedError(i)
    def ehw(p, i):
        K = p.kia.get(i.a, ('U',)*7)
        for q in i.ops:
            if q[0] in MEMK:
                k = p.keff(q, K)
                if type(k) is tuple: return k[1]
        return None
    def vida(p):
        p.lin = {a: 0 for a in p.B}; p.lvo = {}; p.lroot = 0   # lvo: vivo depois de cada instrucao
        dep = {}   # quem depende do lin de quem
        for a, S in p.suc.items():
            for t in S: dep.setdefault(t, set()).add(a)
        for a, b in p.B.items():
            for i in b:
                if i.mn in ('jsr', 'bsr'):
                    for t in p.alvos(i): dep.setdefault(t, set()).add(a)
        p.lapos = {}  # vivo apos chamada (bloco,k)
        ro = {}       # vivo na saida do rts por entrada
        W = set(p.B)
        ESP = p.especiais()
        while W:
            a = max(W); W.discard(a); L = 0; b = p.B[a]
            for t in p.suc[a]:
                L |= p.hle[t].get('usa', TUDO) if t in p.hle else p.lin.get(t, 0)
            if b[-1].mn == 'rts':
                for e in p.rtsde.get(a, ()): L |= ro.get(e, 0)
                if a in ESP: L |= p.lroot & ~FLAGS
            if b[-1].mn in ('jmp',) and not p.suc[a]: L = TUDO & ~FLAGS
            if p.suc[a] and p.suc[a][0] in p.hle:   # salto final para rotina propria: volta ao chamador
                for e in p.ent:
                    if a in p.corpo.get(e, ()): L |= ro.get(e, 0)
            for k in range(len(b)-1, -1, -1):
                i = b[k]; p.lvo[i.a] = L
                if i.mn in ('jsr', 'bsr'):
                    if p.lapos.get((a, k)) != L:
                        p.lapos[(a, k)] = L; p.lroot |= L
                        for t in p.alvos(i):
                            n = ro.get(t, 0) | L
                            if n != ro.get(t, 0):
                                ro[t] = n
                                for x in p.corpo.get(t, ()):
                                    if p.B[x][-1].mn == 'rts' or p.suc[x] and p.suc[x][0] in p.hle: W.add(x)
                    Q = 0; T = p.alvos(i)
                    for t in T:
                        if t in p.hle: Q |= p.hle[t].get('usa', TUDO) | L & ~p.hle[t].get('define', 0)
                        else: Q |= p.lin.get(t, 0)
                    if not T: Q = TUDO & ~FLAGS
                    if i.ops[0][0] != 'lab': Q |= p.usodef(Ins_jmp(i), 0)[0]
                    L = Q; continue
                u, d, morta = p.usodef(i, L)
                if not morta: L = L & ~d | u
            if L != p.lin[a]:
                p.lin[a] = L; W |= dep.get(a, set())
        p.ro = ro
    def especiais(p):
        """rts depois de descartar o endereco de retorno (addq #4,a7)"""
        E = set()
        for a, b in p.B.items():
            if any(i.mn in ('addq', 'adda', 'addi') and i.ops[1] == ('a', 7) and i.ops[0] == ('imm', 4) for i in b):
                v = set(); W = [a]
                while W:
                    x = W.pop()
                    if x in v or x not in p.B: continue
                    v.add(x); W += p.suc[x]
                E |= {x for x in v if p.B[x][-1].mn == 'rts'}
        return E
def Ins_jmp(i):
    j = Ins(); j.a = i.a; j.n = i.n; j.mn = 'jmp'; j.sz = ''; j.ops = i.ops; j.txt = i.txt; return j
def nomes(L):
    r = []
    for n in range(8):
        for f, s in ((Db(n), 'b'), (Db(n) << 1, 'c'), (Dh(n), 'h')):
            if L & f: r.append(f'd{n}{s}')
    for n in range(7):
        if L & Al(n): r.append(f'a{n}')
        if L & Ah(n): r.append(f'a{n}h')
    for f, s in zip((FN, FZ, FV, FC, FX), 'NZVCX'):
        if L & f: r.append(s)
    return ' '.join(r)

if __name__ == '__main__':
    import collections, time
    rom = open(sys.argv[1], 'rb').read(); t = time.time(); HLE = {0x72914: {'usa': 0}}
    p = Prog(rom, sys.argv[2], HLE); print(len(p.code), 'instr', len(p.B), 'blocos', len(p.ent), 'funcoes', [hex(x) for x in p.err])
    print('indiretos sem alvo', [hex(a) for a, s in p.salt.items() if not s])
    p.tipo(); C = collections.Counter(); print('tipos', time.time()-t, 'conflitos', [hex(x) for x in p.conf])
    un = collections.Counter()
    for i in p.code.values():
        if i.a not in p.kia: C['inalcancado'] += 1; continue
        for o in i.ops:
            if o[0] in MEMK:
                k = p.keff(o, p.kia[i.a]); C[k if type(k) is str else 'H'] += 1
    print(C); p.vida(); print('vida', time.time()-t)
    print('flags vivas na entrada de funcoes', [(hex(e), nomes(p.lin[e] & FLAGS)) for e in sorted(p.ent) if e in p.B and p.lin[e] & FLAGS][:30])
    print('flags em rts', sum(1 for e in p.ro if p.ro[e] & FLAGS), collections.Counter(nomes(p.ro[e] & FLAGS) for e in p.ro))
    print([ (hex(a),p.code[a].txt) for a in sorted(p.code) if a not in p.kia][:20])
    nh=[i for i in p.code.values() if i.a in p.kia and p.ehw(i)]; print('acessos a hardware', len(nh), collections.Counter((i.mn,i.sz,hex(p.ehw(i))) for i in nh).most_common(60))
