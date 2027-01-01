"""Gera 65816 para cada bloco do 68000.
Convencoes: pagina direta com D0-D7 em $00-$1F e A0-A6 em $20-$3B (palavra baixa, depois alta);
RAM do Mega Drive no banco $7F, com os bytes na ordem original; ROM original nos bancos $D0-$D7;
DB = $7F; X e Y sempre de 16 bits; A de 16 bits nas chamadas. A parte alta de An guarda o banco do SNES."""
from analise import *
def D(n): return 4*n
def A(n): return 0x20+4*n
T0, T1, T2, T3, CCR, XF, T4 = 0x40, 0x42, 0x44, 0x46, 0x48, 0x4a, 0x4c
TAM = {'': 1, 'imm8': 2, 'imm16': 3, 'dp': 2, 'abs': 3, 'absx': 3, 'absy': 3, 'long': 4, 'longx': 4, 'ind': 2, 'indy': 2, 'rel': 2, 'jsl': 4, 'jml': 4, 'jmp': 3, 'sr': 2}
MNZ = {'lda', 'ldx', 'ldy', 'tax', 'tay', 'txa', 'tya', 'pla', 'plx', 'ply', 'inc', 'dec', 'ina', 'dea', 'inx', 'iny', 'dex', 'dey', 'and', 'ora', 'eor', 'asl', 'lsr', 'rol', 'ror', 'xba', 'cmp', 'cpx', 'cpy', 'adc', 'sbc', 'bit'}
MC = {'adc', 'sbc', 'cmp', 'cpx', 'cpy', 'asl', 'lsr', 'rol', 'ror', 'clc', 'sec'}
MV = {'adc', 'sbc', 'clv'}
ESCR = {'sta', 'stx', 'sty', 'stz', 'inc', 'dec', 'asl', 'lsr', 'rol', 'ror'}
def sw(v): return (v & 255) << 8 | v >> 8 & 255
class Ent:
    __slots__ = ('m', 'X', 'Y', 'A', 'K', 'C', 'V')
    def __init__(s, m=16, X=None, Y=None, A=None, K=None, C='n', V=True): s.m, s.X, s.Y, s.A, s.K, s.C, s.V = m, X, Y, A, K or [None]*24, C, V
    def __eq__(a, b): return all(getattr(a, k) == getattr(b, k) for k in Ent.__slots__)
    def meet(a, b):
        r = Ent(min(16, max(a.m, b.m)), a.X if a.X == b.X else None, a.Y if a.Y == b.Y else None, a.A if a.A == b.A else None, [x if x == y else None for x, y in zip(a.K, b.K)], a.C if a.C == b.C else 'n', a.V if a.V == b.V else True)
        return r
class Erro(Exception): pass

class Bloco:
    def __init__(s, p, a, ent, lab):
        s.p = p; s.a = a; s.b = p.B[a]; s.o = []; s.lab = lab; s.n = 0
        s.m = ent.m; s.X = ent.X; s.Y = ent.Y; s.A = ent.A; s.K = list(ent.K); s.fN = bool(p.lin[a] & FN); s.fZ = bool(p.lin[a] & FZ); s.C = ent.C; s.V = ent.V; s.saidas = []
    # ---- emissao ----
    def novo(s): s.n += 1; return f'_{s.a:05X}_{s.n}'
    def e(s, mn, md='', v=None):
        if md == 'imm': md = 'imm8' if s.m == 8 and mn not in ('ldx', 'ldy', 'cpx', 'cpy') else 'imm16'; v &= 255 if md == 'imm8' else 65535
        s.o.append((mn, md, v))
        if mn in MNZ: s.fN = s.fZ = mn not in ('xba',) and not (mn == 'bit'); 
        if mn == 'bit': s.fZ = True
        if mn in MC: s.C = {'clc': '0', 'sec': None}.get(mn, 'i' if mn in ('sbc', 'cmp', 'cpx', 'cpy') else 'n')
        if mn in MV: s.V = True if mn != 'clv' else '0'
        if mn in ('lda', 'and', 'ora', 'eor', 'adc', 'sbc', 'txa', 'tya', 'pla', 'xba') or mn in ('asl', 'lsr', 'rol', 'ror', 'ina', 'dea') and md == '': s.A = None
        if mn in ('ldx', 'tax', 'plx', 'inx', 'dex'): s.X = None
        if mn in ('ldy', 'tay', 'ply', 'iny', 'dey'): s.Y = None
        if mn in ESCR and md == 'dp': s.sujo(v, 1 if s.m == 8 and mn not in ('stx', 'sty') else 2)
        if mn in ('jsl',): s.X = s.Y = s.A = None; s.fN = s.fZ = False; s.C = None; s.V = None
    def sujo(s, off, n):
        r = range(off, off+n)
        for q in ('X', 'Y', 'A'):
            c = getattr(s, q)
            if c and c[0] in 'wb' and (c[1] in r or c[0] == 'w' and c[1]+1 in r): setattr(s, q, None)
        if off < 0x20:
            for x in r:
                k = x >> 2
                if x < 0x20: s.K[3*(x >> 2)+min(x & 3, 2)] = None
    def m8(s):
        if s.m != 8: s.o.append(('sep', 'imm8', 0x20)); s.m = 8; s.fN = s.fZ = False
    def m16(s):
        if s.m != 16:
            s.o.append(('rep', 'imm8', 0x20)); s.m = 16; s.fN = s.fZ = False
            if s.A and s.A[0] == 'b': pass
    # ---- valores ----
    def ldr(s, off, z='w'):
        if z == 'b':
            if s.m == 8 and s.A in (('b', off), ('w', off)): return
            s.m8(); 
            if s.A in (('b', off), ('w', off)): return
            s.e('lda', 'dp', off); s.A = ('b', off)
        else:
            s.m16()
            if s.A == ('w', off): return
            if s.X == ('w', off): s.e('txa'); s.A = ('w', off); return
            if s.Y == ('w', off): s.e('tya'); s.A = ('w', off); return
            s.e('lda', 'dp', off); s.A = ('w', off)
    def strg(s, off, z='w'):
        """guarda A no registrador"""
        a = s.fN, s.fZ
        if z == 'b': s.m8(); s.e('sta', 'dp', off); s.A = ('b', off)
        else: s.m16(); s.e('sta', 'dp', off); s.A = ('w', off)
        s.fN, s.fZ = a
    def setk(s, n, b0=None, b1=None, h=None, q=''):
        if 'b' in q: s.K[3*n] = b0
        if 'c' in q: s.K[3*n+1] = b1
        if 'h' in q: s.K[3*n+2] = h
    def li(s, v): s.e('lda', 'imm', v); s.A = None
    def ldx_(s, r, off):
        """X ou Y <- palavra da pagina direta"""
        if getattr(s, r) == ('w', off): return
        if s.A == ('w', off) and s.m == 16: s.e('ta'+r.lower())
        else: s.e('ld'+r.lower(), 'dp', off)
        setattr(s, r, ('w', off)); s.fN = s.fZ = False
    def longflags(s, lo, hi, L):
        """N Z de 32 bits; C e V preservados"""
        C, V = s.C, s.V; s.m16()
        if L & FN and L & FZ:
            l = s.novo(); s.e('lda', 'dp', lo); s.o.append(('beq', 'rel', l)); s.e('lda', 'imm', 1); s.o.append((':', '', l)); s.e('ora', 'dp', hi)
        elif L & FN: s.e('lda', 'dp', hi)
        elif L & FZ: s.e('lda', 'dp', lo); s.e('ora', 'dp', hi)
        s.A = None; s.C, s.V = C, V; s.fN = s.fZ = True
    # ---- enderecos ----
    def pega(s, n, w, trava, precisaX=False):
        """registrador de indice com An (RAM)"""
        off = A(n)
        if s.X == ('w', off) and 'X' not in trava: return 'X'
        if s.Y == ('w', off) and 'Y' not in trava and not precisaX: return 'Y'
        r = 'X' if precisaX or n == 0 and 'X' not in trava or 'Y' in trava else 'Y'
        if r in trava: raise Erro('indice travado')
        s.ldx_(r, off); return r
    def ea(s, o, z, L, escreve=False, trava='', X=False):
        m = s.m; q = Ea(s, o, z, L, escreve, trava, X)
        if z == 'b' and m == 8: s.m8()
        return q
    def direto(s, o, z):
        """operando 65816 com valor numerico sem conversao"""
        if o[0] == 'd': return ('dp', D(o[1]))
        if o[0] == 'a': return ('dp', A(o[1]))
        if o[0] == 'imm': return ('imm', o[1])
        c = s.const(o, z)
        if c is not None: return ('imm', c)
    def const(s, o, z):
        if o[0] == 'imm': return o[1]
        if o[0] == 'abs' and o[1] < 0x300000: return int.from_bytes(s.p.rom[o[1]:o[1]+{'b': 1, 'w': 2, 'l': 4}[z]], 'big')
    def val(s, o, z, L, trava=''):
        """A <- valor numerico (b ou w). devolve a ea aberta (falta fechar)"""
        c = s.const(o, z)
        if c is not None:
            (s.m8 if z == 'b' else s.m16)(); s.li(c); return None
        if o[0] == 'd': s.ldr(D(o[1]), z); return None
        if o[0] == 'a': s.ldr(A(o[1]), z); return None
        E = s.ea(o, z, L, trava=trava)
        if z == 'b': s.m8(); s.e('lda', *E.at(0))
        else: s.m16(); s.e('lda', *E.at(0)); s.e('xba')
        return E
    # ---- principal ----
    def gera(s):
        b = s.b; p = s.p
        for k, i in enumerate(b):
            L = p.lvo[i.a]; s.i = i; s.K0 = p.kia.get(i.a)
            if s.K0 is None: s.o.append(('jml', 'jml', 'rt_inalcancavel')); return s
            s.o.append((';', '', repr(i)))
            if k == len(b)-1 and (i.mn in ('rts', 'rte', 'jmp', 'bra', 'dbra') or re.fullmatch(CC, i.mn)): s.fim(i, L); return s
            if i.mn in ('jsr', 'bsr'): s.chama(i, L); continue
            u, d, morta = p.usodef(i, L)
            if morta: continue
            F = L & FLAGS
            if F and not d & FLAGS and i.mn != 'nop': s.protege(i, L)
            elif F & FX and not d & FX: s.uma(i, L)
            else: s.uma(i, L)
            if F & d and i.mn not in ('abcd', 'sbcd'): s.conserta(F & d)
        nx = b[-1].a+b[-1].n
        s.sai([p.suc[s.a][0]] if p.suc[s.a] else None)
        return s
    def flagsok(s, F): return not (F & FN and not s.fN or F & FZ and not s.fZ or F & FC and s.C is None or F & FV and s.V is None)
    def protege(s, i, L):
        F = L & NZVC; sv = (len(s.o), s.m, s.X, s.Y, s.A, list(s.K), s.fN, s.fZ, s.C, s.V, s.n)
        s.uma(i, L); corpo = s.o[sv[0]:]; us = {q[0] for q in corpo}
        if 'jsl' not in us and not (F & (FN | FZ) and us & MNZ) and not (F & FC and us & MC) and not (F & FV and us & MV):
            s.fN, s.fZ, s.C, s.V = sv[6:10]; return
        del s.o[sv[0]:]; _, s.m, s.X, s.Y, s.A, K, s.fN, s.fZ, s.C, s.V, s.n = sv; s.K = K
        m0 = s.m; pil = any(q[0] in ('pei', 'pha', 'pla', 'phx', 'plx', 'phy', 'ply', 'jsl', 'tsc', 'tcs') for q in corpo)
        if not pil:
            s.o.append(('php', '', None)); s.uma(i, L); s.o.append(('plp', '', None))
        else:
            s.o.append(('php', '', None)); s.m8(); s.e('pla'); s.e('sta', 'dp', CCR)
            if m0 == 16: s.m16()
            s.uma(i, L); s.m8(); s.e('lda', 'dp', CCR); s.o.append(('pha', '', None)); s.o.append(('plp', '', None))
        s.m = m0; s.fN, s.fZ, s.C, s.V = sv[6:10]
        if s.m == 8 and s.A and s.A[0] == 'w': s.A = ('b', s.A[1])
    def conserta(s, F):
        """garante as flags vivas; A tem o resultado numerico quando fN/fZ falta"""
        if F & NZVC and not s.flagsok(F): raise Erro(f'flags {nomes(F)} em {s.i}')
        if F & FX:
            s.guardaX(F)
    def guardaX(s, F):
        C = s.C; q = F & NZVC; f = (s.fN, s.fZ, s.C, s.V, s.A, s.m)
        if q: s.o.append(('php', '', None))
        s.m16(); s.e('stz', 'dp', XF)
        if C in ('n', 'i'): s.e('rol', 'dp', XF)
        elif C != '0': raise Erro('X')
        if C == 'i': s.e('lda', 'dp', XF); s.e('eor', 'imm', 1); s.e('sta', 'dp', XF)
        if q: s.o.append(('plp', '', None)); s.m = f[5]
        s.fN, s.fZ, s.C, s.V = f[:4]
    def nz(s, F, z):
        """N/Z a partir de A numerico (C e V intactos)"""
        if F & FN and not s.fN or F & FZ and not s.fZ:
            a = s.A; C, V = s.C, s.V; s.e('ora', 'imm', 0); s.A = a; s.C, s.V = C, V
    def zeraCV(s, F):
        if F & FC and s.C != '0': f = s.fN, s.fZ; s.C = '0'; s.o.append(('clc', '', None)) if 0 else None
        s.C = '0'; s.V = '0'
    # ---- saida do bloco ----
    def norm(s, F, C, V):
        """converte C/V para a convencao pedida sem tocar em N Z"""
        if F & FC and s.C != C:
            if s.C == '0': s.o.append(('clc' if C == 'n' else 'sec', '', None))
            else:
                a, b = s.novo(), s.novo(); s.o += [('bcc', 'rel', a), ('clc', '', None), ('bra', 'rel', b), (':', '', a), ('sec', '', None), (':', '', b)]
            s.C = C
        if F & FV and s.V == '0' and V is True: s.o.append(('clv', '', None)); s.V = True
    def estado(s): return Ent(s.m, s.X, s.Y, s.A, list(s.K), s.C, s.V)
    def alvo(s, t):
        return s.lab(t)
    def sai(s, T, cond=None):
        """T: destinos (1 ou 2: tomado, seguinte). cond: funcao que emite o desvio para o rotulo"""
        p = s.p
        if T is None: s.o.append(('jml', 'jml', 'rt_inalcancavel')); return
        E = []
        for t in T:
            if t in p.hle or t not in p.B: E.append(Ent()); continue
            F = p.lin[t] & NZVC; e = s.ent(t); E.append(e)
        FF = 0; ex = None
        for t, e in zip(T, E):
            F = p.lin.get(t, 0) & NZVC if t not in p.hle else 0
            if F: 
                if ex is None or F & (FC | FV): ex = e
                FF |= F
        if FF: s.norm(FF, ex.C if ex.C in ('n', 'i') or s.C == ex.C else 'n', ex.V)
        for t in T: s.saidas.append((t, s.estado()))
        ms = [e.m for e in E]
        if cond:
            if ms[0] == 16 and s.m == 8 and ms[0] != s.m: s.m16()
            if ms[0] == 8 and s.m == 16: s.m8()
            cond(s.alvo(T[0]) if T[0] not in p.hle else p.hle[T[0]]['nome'])
            if ms[1] != s.m: (s.m8 if ms[1] == 8 else s.m16)()
            t = T[1]
        else:
            t = T[0]
            if ms[0] != s.m: (s.m8 if ms[0] == 8 else s.m16)()
        s.o.append(('->', '', s.alvo(t) if t not in p.hle else p.hle[t]['nome']))
    def ramo(s, c):
        """emite o desvio condicional 68000 'c' com as flags atuais"""
        def f(T):
            q = lambda mn, l=T: s.o.append((mn, 'rel', l))
            Cs, Cc = ('bcs', 'bcc') if s.C == 'n' else ('bcc', 'bcs')
            if c == 'eq': q('beq')
            elif c == 'ne': q('bne')
            elif c == 'mi': q('bmi')
            elif c == 'pl': q('bpl')
            elif c in ('cs', 'cc'):
                if s.C == '0':
                    if c == 'cc': q('bra')
                else: q(Cs if c == 'cs' else Cc)
            elif c == 'hi':
                if s.C == '0': q('bne')
                else: l = s.novo(); q('beq', l); q(Cc); s.o.append((':', '', l))
            elif c == 'ls':
                q('beq')
                if s.C != '0': q(Cs)
            elif c in ('vs', 'vc'):
                if s.V == '0':
                    if c == 'vc': q('bra')
                else: q('b'+c)
            else:
                l = None
                if c == 'gt': l = s.novo(); q('beq', l)
                if c == 'le': q('beq')
                neg = c in ('lt', 'le')
                if s.V == '0': q('bmi' if neg else 'bpl')
                else:
                    v = s.novo(); l = l or s.novo(); q('bvs', v); q('bmi' if neg else 'bpl'); q('bra', l); s.o.append((':', '', v)); q('bpl' if neg else 'bmi')
                if l: s.o.append((':', '', l))
        return f
    def fim(s, i, L):
        p = s.p; m = i.mn
        if m in ('rts', 'rte'):
            F = 0
            for e in p.rtsde.get(s.a, ()): F |= p.ro.get(e, 0)
            F &= NZVC
            if F: s.norm(F, 'n', True)
            s.m16(); s.o.append(('rtl', '', None)); return
        if m == 'bra' or m == 'jmp' and i.ops[0][0] == 'lab': s.sai([i.ops[0][1]]); return
        if m == 'jmp' and i.a > 0x200000:
            q = sorted(p.alvos(i)); assert len(q) == 2
            if L & NZVC: raise Erro('salto alto com flags')
            s.salto(i); s.e('lda', 'dp', T0); s.e('cmp', 'imm', q[0] & 65535); s.o.append(('bne', 'rel', s.alvo(q[1]))); s.o.append(('->', '', s.alvo(q[0]))); return
        if m == 'jmp':
            if L & NZVC: s.norm(L & NZVC, 'n', True); s.guardaP(); s.salto(i); s.o.append(('jml', 'jml', 'rt_saltaf')); return
            s.salto(i); s.o.append(('jml', 'jml', 'rt_salta')); return
        T = [i.ops[-1][1], i.a+i.n]
        if m == 'dbra':
            n = i.ops[0][1]; F = L & NZVC
            if F:
                q = D(n); m0 = s.m; s.sujo(q, 2)
                def desvia(l):
                    y = s.novo(); s.o += [('php', '', None), ('rep', 'imm8', 0x20), ('dec', 'dp', q), ('bmi', 'rel', y), ('plp', '', None), ('bra', 'rel', l), (':', '', y), ('plp', '', None)]
                s.sai(T, desvia); return
            s.m16()
            if s.A == ('w', D(n)): s.e('dea'); s.strg(D(n))
            else: s.e('dec', 'dp', D(n))
            s.sai(T, lambda l: s.o.append(('bpl', 'rel', l))); return
        c = m[1:]; f = s.ramo(c)
        if not s.flagsok(CONDF[c]): raise Erro(f'cond {c} sem flags {s.i}')
        s.sai(T, f)
    def salto(s, i):
        """T0:T1 = endereco 68000 do destino (18 bits)"""
        o = i.ops[0]
        if o[0] == 'ind':
            s.ldr(A(o[1])); s.e('sta', 'dp', T0); s.e('lda', 'dp', A(o[1])+2); s.e('and', 'imm', 7); s.e('sta', 'dp', T1)
        elif o[0] == 'ix':
            n = o[1]; assert o[3][0] == 'd'; l = s.novo()
            # base em ROM; indice com sinal
            s.ldr(D(o[3][1])); s.e('clc'); s.e('adc', 'dp', A(n))
            if o[2]: raise Erro('ix disp')
            s.e('sta', 'dp', T0); s.ldr(D(o[3][1])); s.e('and', 'imm', 0x8000); s.o.append(('beq', 'rel', l)); s.e('lda', 'imm', 0xffff); s.o.append((':', '', l))
            s.e('adc', 'dp', A(n)+2); s.e('and', 'imm', 7); s.e('sta', 'dp', T1)
        else:
            b = o[1]; r = o[2]; l = s.novo(); assert r[0] == 'd'
            s.ldr(D(r[1])); s.e('clc'); s.e('adc', 'imm', b & 65535); s.e('sta', 'dp', T0)
            s.ldr(D(r[1])); s.e('and', 'imm', 0x8000); s.o.append(('beq', 'rel', l)); s.e('lda', 'imm', 0xffff); s.o.append((':', '', l))
            s.e('adc', 'imm', b >> 16); s.e('and', 'imm', 7); s.e('sta', 'dp', T1)
    def guardaP(s):
        """P em CCR: o salto indireto devolve as flags ao destino"""
        s.o.append(('php', '', None)); s.m8(); s.e('pla'); s.e('sta', 'dp', CCR); s.m16()
    def chama(s, i, L):
        p = s.p; o = i.ops[0]
        for t in p.alvos(i):
            if t in p.B and t not in p.hle and p.lin[t] & NZVC: s.norm(p.lin[t] & NZVC, 'n', True)
        if o[0] == 'lab':
            s.m16(); t = o[1]; s.e('jsl', 'jsl', p.hle[t]['nome'] if t in p.hle else s.alvo(t))
        else:
            f = any(p.lin.get(t, 0) & NZVC for t in p.alvos(i) if t not in p.hle)
            if f: s.guardaP()
            s.salto(i); s.m16(); s.e('jsl', 'jsl', 'rt_chamaf' if f else 'rt_chama')
        s.K = [None]*24; s.C = 'n'; s.V = True; s.fN = s.fZ = True; s.m = 16
    # ---- uma instrucao ----
    def uma(s, i, L):
        m = i.mn
        h = s.p.ehw(i)
        if h is not None and m != 'lea' and m != 'movea': return s.hardw(i, L, h)
        if m in ('move', 'moveq'): return s.move(i, L)
        f = {'andi': 'logica', 'and': 'logica', 'or': 'logica', 'ori': 'logica', 'eor': 'logica', 'eori': 'logica', 'add': 'soma', 'addi': 'soma', 'addq': 'soma', 'sub': 'soma', 'subi': 'soma', 'subq': 'soma',
             'cmp': 'cmp', 'cmpi': 'cmp', 'cmpm': 'cmp', 'cmpa': 'cmpa', 'asl': 'desloca', 'lsl': 'desloca', 'asr': 'desloca', 'lsr': 'desloca', 'rol': 'desloca', 'ror': 'desloca', 'roxl': 'desloca', 'roxr': 'desloca',
             'mulu': 'muldiv', 'muls': 'muldiv', 'divu': 'muldiv', 'divs': 'muldiv', 'btst': 'bits', 'bset': 'bits', 'bclr': 'bits', 'bchg': 'bits'}.get(m)
        if m in ('addq', 'subq') and i.ops[1][0] == 'a' or m in ('adda', 'suba'): return s.somaA(i, L)
        if f is None and m[0] == 's' and s_cc(m): f = 'scc'
        getattr(s, f or m)(i, L)
    def nop(s, i, L): pass
    def hardw(s, i, L, h):
        m = i.mn; o = i.ops; z = i.sz
        def ehw(q): return q[0] in MEMK and type(s.p.keff(q, s.K0)) is tuple
        if m in ('move', 'clr') and ehw(o[-1]):
            h = s.p.keff(o[-1], s.K0)[1]; src = o[0] if m == 'move' else ('imm', 0)
            if L & NZVC: raise Erro('flags hw')
            if o[-1][0] in ('pi', 'pd'): raise Erro('hw inc')
            if h & ~3 != 0xc00000 and h & ~3 != 0xc00004:
                if src[0] in ('pi', 'pd') and src[1] < 7: 
                    s.somaconst(src[1], {'b': 1, 'w': 2, 'l': 4}[z]*(1 if src[0] == 'pi' else -1), L)
                return    # barramento do Z80, controle: sem efeito
            nm = 'vd' if h & 4 == 0 else 'vc'
            if z == 'b': raise Erro('hw byte')
            if z == 'w' and src == ('pi', 7): s.m16(); s.e('pla'); s.e('jsl', 'jsl', f'{nm}_w'); return
            if z == 'w':
                E = s.val(src, 'w', L); 
                if E: E.fecha()
                s.m16(); s.e('jsl', 'jsl', f'{nm}_w'); return
            c = s.const(src, 'l')
            s.m16()
            if c is not None: s.e('ldx', 'imm', c >> 16); s.li(c)
            elif src[0] == 'd': s.e('ldx', 'dp', D(src[1])+2); s.ldr(D(src[1]))
            else:
                E = s.ea(src, 'l', L); s.e('lda', *E.at(0)); s.e('xba'); s.e('sta', 'dp', T0); s.e('lda', *E.at(2)); s.e('xba'); s.e('sta', 'dp', T1); E.fecha(); s.e('ldx', 'dp', T0); s.e('lda', 'dp', T1)
            s.e('jsl', 'jsl', f'{nm}_l'); return
        # leituras: valores fixos de um Mega Drive japones/americano em repouso
        v = LE.get(h & 0xfffffe, None)
        if v is None: raise Erro(f'leitura hw {h:x}')
        vb = v >> (0 if h & 1 else 8) & 255 if z == 'b' else v if z == 'w' else 0
        j = Ins(); j.a, j.n, j.mn, j.sz, j.txt = i.a, i.n, i.mn, i.sz, i.txt; j.ops = [('imm', vb) if ehw(q) else q for q in o]
        if m == 'btst':
            if L & FZ: s.m16(); s.li(0 if not vb >> (o[0][1] & 7) & 1 else 1)
            return
        if m == 'tst':
            if L & NZVC: (s.m8 if z == 'b' else s.m16)(); s.li(vb); s.zeraCV(L)
            return
        if m == 'move': return s.move(j, L)
        raise Erro('hw')
    def ptrhi(s, n, t, L):
        """parte alta de An conforme o tipo conhecido"""
        if not L & Ah(n): return
        if t == 'R': s.m16(); s.li(0x41); s.e('sta', 'dp', A(n)+2)
        elif type(t) is int: s.m16(); s.li(t); s.e('sta', 'dp', A(n)+2)
    def mapa(s, n):
        """A = palavra alta 68000 -> banco do SNES em An+2"""
        a, b = s.novo(), s.novo(); s.m16(); s.e('and', 'imm', 0xff); s.e('cmp', 'imm', 0x80); s.o.append(('bcc', 'rel', a)); s.e('lda', 'imm', 0x41); s.o.append(('bra', 'rel', b)); s.o.append((':', '', a)); s.e('ora', 'imm', 0xc0); s.o.append((':', '', b)); s.e('sta', 'dp', A(n)+2); s.A = None
    def desmapa(s, n):
        """A = palavra alta 68000 de An"""
        a, b = s.novo(), s.novo(); s.m16(); s.e('lda', 'dp', A(n)+2); s.o.append(('beq', 'rel', b)); s.e('cmp', 'imm', 0x80); s.o.append(('bcs', 'rel', a)); s.e('lda', 'imm', 0xffff); s.o.append(('bra', 'rel', b)); s.o.append((':', '', a)); s.e('and', 'imm', 0x3f); s.o.append((':', '', b)); s.A = None
    def movea(s, i, L):
        o, t = i.ops; n = t[1]; z = i.sz; hi = L & Ah(n); lo = L & Al(n); K = s.K0
        if n == 7: raise Erro('a7')
        c = s.const(o, z)
        if c is not None:
            c = (s16(c) if z == 'w' else c) & 0xffffff
            if hw(c): return
            s.ptrconst(n, c, L); return
        if o[0] in ('ind', 'di') and o[1] == 7:
            k = 1+(o[2] if o[0] == 'di' else 0); s.m16(); s.e('lda', 'sr', k); s.strg(A(n)); s.e('lda', 'sr', k+2); s.e('sta', 'dp', A(n)+2); return
        if o == ('pi', 7):
            s.m16()
            if z == 'w': s.e('pla'); s.strg(A(n)); s.ptrhi(n, 'R', L)
            else: s.e('pla'); s.strg(A(n)); s.e('pla'); s.e('sta', 'dp', A(n)+2)
            return
        if o[0] == 'a':
            if type(K[o[1]]) is tuple: return
            if hi: s.m16(); s.e('lda', 'dp', A(o[1])+2); s.e('sta', 'dp', A(n)+2)
            if lo: s.ldr(A(o[1])); s.strg(A(n))
            return
        if o[0] == 'd':
            if z == 'l' and hi: s.m16(); s.e('lda', 'dp', D(o[1])+2); s.mapa(n)
            if lo: s.ldr(D(o[1])); s.strg(A(n))
            if z == 'w': s.ptrhi(n, 'R', L)
            return
        E = s.ea(o, z, L)
        if z == 'w': s.m16(); s.e('lda', *E.at(0)); s.e('xba'); E.fecha(True); s.strg(A(n)); s.ptrhi(n, 'R', L); return
        mesmo = o[0] in ('ind', 'pi', 'pd', 'di', 'ix') and o[1] == n
        s.m16()
        if not hi: s.e('lda', *E.at(2)); s.e('xba'); E.fecha(True); s.strg(A(n)); return
        if mesmo:
            s.e('lda', *E.at(0)); s.e('sta', 'dp', T0); s.e('lda', *E.at(2)); s.e('xba'); s.strg(A(n)); s.e('lda', 'dp', T0); s.e('xba'); s.mapa(n); return
        s.e('lda', *E.at(0)); s.e('xba'); s.mapa(n)
        s.e('lda', *E.at(2)); s.e('xba')
        E.fecha(True); s.strg(A(n))
    def ptrconst(s, n, c, L):
        """An <- endereco 68000 constante"""
        s.m16()
        if L & Ah(n): s.li(0x41 if c >= 0x800000 else 0xc0 | c >> 16); s.e('sta', 'dp', A(n)+2)
        if L & Al(n):
            r = 'X' if n == 0 else 'Y'; s.e('ld'+r.lower(), 'imm', c); s.e('st'+r.lower(), 'dp', A(n)); setattr(s, r, ('w', A(n)))
    def lea(s, i, L):
        o, t = i.ops; n = t[1]; hi = L & Ah(n); lo = L & Al(n); K = s.K0
        if n == 7: raise Erro('a7')
        k = o[0]; ke = s.p.keff(o, K)
        if type(ke) is tuple: return
        if k == 'abs': return s.ptrconst(n, o[1], L)
        s.m16()
        if k == 'pcx':
            s.ldr(D(o[2][1]) if o[2][0] == 'd' else A(o[2][1])); s.e('clc'); s.e('adc', 'imm', o[1]); s.strg(A(n)); s.ptrhi(n, 0xc0 | o[1] >> 16, L); return
        if k == 'ind': 
            j = Ins(); j.a = i.a; j.ops = [('a', o[1]), t]; j.sz = 'l'; j.mn = 'movea'; return s.movea(j, L)
        g = o[1]; q = K[g]
        if k == 'di':
            v = o[2]
            if q == 'R' or not hi:
                if g == n and v in (1, 2, 3, 4, -1, -2, -3, -4) and not hi: s.somaconst(n, v, L); return
                r = 'X' if s.X == ('w', A(g)) and v in (1, 2, 3, 4) else 'Y' if s.Y == ('w', A(g)) and v in (1, 2, 3, 4) else None
                s.ldr(A(g)); s.e('clc'); s.e('adc', 'imm', v); s.strg(A(n)); s.ptrhi(n, 'R', L) if hi else None
            else:
                s.ldr(A(g)); s.e('clc'); s.e('adc', 'imm', v); s.strg(A(n)); s.e('lda', 'dp', A(g)+2); s.e('adc', 'imm', 0xffff if v < 0 else 0); s.e('sta', 'dp', A(n)+2)
            return
        x = o[3]; xo = D(x[1]) if x[0] == 'd' else A(x[1])
        if q == 'R' or not hi:
            s.ldr(xo); s.e('clc'); s.e('adc', 'dp', A(g))
            if o[2]: s.e('clc'); s.e('adc', 'imm', o[2])
            s.strg(A(n)); s.ptrhi(n, 'R', L) if hi else None
        else:
            l = s.novo(); s.e('ldy', 'imm', 0)
            s.ldr(xo); s.o.append(('bpl', 'rel', l)) if 0 else None
            if o[2]: s.e('clc'); s.e('adc', 'imm', o[2])
            s.e('sta', 'dp', T0); s.e('asl'); s.e('lda', 'imm', 0); s.o.append(('bcc', 'rel', l)); s.e('dea'); s.o.append((':', '', l)); s.e('sta', 'dp', T1)
            s.e('lda', 'dp', T0); s.e('clc'); s.e('adc', 'dp', A(g)); s.strg(A(n)); s.e('lda', 'dp', T1); s.e('adc', 'dp', A(g)+2); s.e('sta', 'dp', A(n)+2)
    def somaconst(s, n, v, L, usa=None):
        """An += v"""
        s.somaconst_(n, v, L, usa); s.fN = s.fZ = False
    def somaconst_(s, n, v, L, usa=None):
        q = s.K0[n]; off = A(n); hi = L & Ah(n) and q in ('U', 'O'); r = 'X' if s.X == ('w', off) else 'Y' if s.Y == ('w', off) else None
        if type(q) is tuple: return
        if abs(v) <= 4:
            if r is None: r = 'X' if n == 0 or usa == 'X' else 'Y'; s.ldx_(r, off)
            for _ in range(abs(v)): s.e(('in' if v > 0 else 'de')+r.lower())
            s.e('st'+r.lower(), 'dp', off); setattr(s, r, ('w', off))
            if hi:
                l = s.novo(); s.e('cp'+r.lower(), 'imm', v if v > 0 else v)
                if v > 0: s.o.append(('bcs', 'rel', l)); s.e('inc', 'dp', off+2)
                else: s.o.append(('bcc', 'rel', l)); s.dech(off+2)
                s.o.append((':', '', l))
        else:
            s.ldr(off); s.e('clc'); s.e('adc', 'imm', v); s.strg(off)
            if hi:
                l = s.novo()
                if v > 0: s.o.append(('bcc', 'rel', l)); s.e('inc', 'dp', off+2)
                else: s.o.append(('bcs', 'rel', l)); s.dech(off+2)
                s.o.append((':', '', l))
    def dech(s, off):
        if s.m == 8: s.e('dec', 'dp', off)
        else: s.e('dec', 'dp', off)
    def somaA(s, i, L):
        o, t = i.ops; n = t[1]; q = s.K0[n] if n < 7 else 'S'; sub = i.mn[0] == 's'; z = i.sz
        if n == 7:
            c = s.const(o, z)
            if c in (4, 8) and not sub: s.m16(); s.e('sta', 'dp', T0) if 0 else None; s.o += [('tsc', '', None), ('clc', '', None), ('adc', 'imm16', 3 if c == 4 else 6), ('tcs', '', None)]; s.A = None; s.fN = s.fZ = False; s.C = None; s.V = None; return
            raise Erro('a7')
        if type(q) is tuple: return
        c = s.const(o, z)
        if c is not None and z == 'l' and not sub and 0x10000 <= c < 0x300000 and q == 'R':    # An = palavra com sinal: vira endereco da ROM
            l = s.novo(); s.m16(); s.e('lda', 'dp', A(n)); s.e('asl'); s.e('lda', 'imm', 0); s.o.append(('bcc', 'rel', l)); s.e('dea'); s.o.append((':', '', l)); s.e('sta', 'dp', T1)
            s.e('lda', 'dp', A(n)); s.e('clc'); s.e('adc', 'imm', c & 0xffff); s.strg(A(n)); s.e('lda', 'dp', T1); s.e('adc', 'imm', c >> 16 | 0xc0); s.e('sta', 'dp', A(n)+2); return
        if c is not None: c = s16(c) if z == 'w' else s32(c); return s.somaconst2(n, -c if sub else c, L)
        hi = L & Ah(n) and q != 'R'; s.m16()
        if z == 'w' or not hi:
            E = None
            if o[0] in 'da' and len(o) == 2 and o[0] in ('d', 'a'):
                off = D(o[1]) if o[0] == 'd' else A(o[1])
                if not hi:
                    if sub: s.ldr(A(n)); s.e('sec'); s.e('sbc', 'dp', off)
                    else: s.ldr(off); s.e('clc'); s.e('adc', 'dp', A(n))
                    s.strg(A(n)); 
                    return
                s.ldr(off); s.e('sta', 'dp', T0)
            else:
                E = s.ea(o, z, L); s.e('lda', *E.at(0 if z == 'w' else 2)); s.e('xba')
                if not hi:
                    if sub: s.e('eor', 'imm', 0xffff); s.e('sec')
                    else: s.e('clc')
                    s.e('adc', 'dp', A(n)); E.fecha(True); s.strg(A(n)); return
                s.e('sta', 'dp', T0); E.fecha()
            l = s.novo(); s.e('lda', 'dp', T0); s.e('asl'); s.e('lda', 'imm', 0); s.o.append(('bcc', 'rel', l)); s.e('dea'); s.o.append((':', '', l)); s.e('sta', 'dp', T1); x, y = T0, T1
        else:
            if o[0] == 'd': x, y = D(o[1]), D(o[1])+2
            elif o[0] == 'a': x, y = A(o[1]), A(o[1])+2
            else:
                E = s.ea(o, z, L); s.e('lda', *E.at(0)); s.e('xba'); s.e('sta', 'dp', T1); s.e('lda', *E.at(2)); s.e('xba'); s.e('sta', 'dp', T0); E.fecha(); x, y = T0, T1
        s.e('lda', 'dp', A(n)); s.e('sec' if sub else 'clc'); s.e('sbc' if sub else 'adc', 'dp', x); s.strg(A(n)); s.e('lda', 'dp', A(n)+2); s.e('sbc' if sub else 'adc', 'dp', y); s.e('sta', 'dp', A(n)+2)
    def somaconst2(s, n, v, L):
        if v >> 15 in (0, -1): return s.somaconst(n, v, L)
        s.ldr(A(n)); s.e('clc'); s.e('adc', 'imm', v); s.strg(A(n))
        if L & Ah(n) and s.K0[n] != 'R': s.e('lda', 'dp', A(n)+2); s.e('adc', 'imm', v >> 16); s.e('sta', 'dp', A(n)+2)
    # ---- move ----
    def move(s, i, L):
        o, t = i.ops; z = i.sz; F = L & NZVC; mt = t[0] in MEMK; c = s.const(o, z)
        if o[0] == 'sr' and t == ('pd', 7): s.m16(); s.o.append(('pha', '', None)); return    # so ocupa o lugar
        if t[0] == 'sr' and o == ('pi', 7): s.m16(); s.e('pla'); return
        if o[0] == 'sr':   # so C interessa (kosinski)
            a, b = s.novo(), s.novo(); C = s.C; s.e('ldx', 'imm', 0)
            s.o.append(('bcc' if C == 'n' else 'bcs', 'rel', a)); s.e('ldx', 'imm', 1); s.o.append((':', '', a)); s.e('stx', 'dp', D(t[1])); return
        if t[0] == 'ccr' and c is not None:
            if c & 27: raise Erro('ccr')
            s.C = '0'; s.V = '0'; s.li(0); return
        if t[0] == 'ccr': s.ldr(D(o[1])); s.e('lsr'); s.C = 'n'; s.V = '0'; return
        if t[0] in ('sr', 'usp') or o[0] == 'usp': return
        if t == ('pd', 7):
            s.m16()
            if z == 'l':
                if o[0] == 'a': s.o.append(('pei', 'dp', A(o[1])+2)); s.o.append(('pei', 'dp', A(o[1])))
                elif o[0] == 'd': s.o.append(('pei', 'dp', D(o[1])+2)); s.o.append(('pei', 'dp', D(o[1])))
                elif c is not None: s.li(c >> 16); s.o.append(('pha', '', None)); s.li(c); s.o.append(('pha', '', None))
                else:
                    E = s.ea(o, 'l', L); s.e('lda', *E.at(0)); s.e('xba'); s.o.append(('pha', '', None)); s.e('lda', *E.at(2)); s.e('xba'); s.o.append(('pha', '', None)); E.fecha()
            elif o[0] == 'd' and z == 'w': s.o.append(('pei', 'dp', D(o[1])))
            elif z == 'w':
                E = s.val(o, 'w', L); s.o.append(('pha', '', None)); E and E.fecha()
            elif o[0] == 'd': s.o.append(('pei', 'dp', D(o[1])))
            else:
                if F: raise Erro('push flags')
                E = s.ea(o, 'b', L); s.m16(); s.e('lda', *E.at(0)); s.o.append(('pha', '', None)); E.fecha()
            if F:
                if z != 'l': raise Erro('push flags')
                s.e('lda', 'sr', 1); s.e('sta', 'dp', T0); s.e('lda', 'sr', 3); s.e('sta', 'dp', T1); s.longflags(T0, T1, F); s.zeraCV(F)
            return
        if o[0] in ('ind', 'di') and o[1] == 7:
            n = 1+(o[2] if o[0] == 'di' else 0)
            if z == 'l' and t[0] in MEMK and not F:
                G = s.ea(t, 'l', L, True); s.m16(); s.e('lda', 'sr', n+2); s.e('xba'); s.e('sta', *G.at(0)); s.e('lda', 'sr', n); s.e('xba'); s.e('sta', *G.at(2)); G.fecha(); return
            if z != 'l' or t[0] != 'd': raise Erro('le pilha')
            s.m16(); s.e('lda', 'sr', n); s.strg(D(t[1])); s.e('lda', 'sr', n+2); s.e('sta', 'dp', D(t[1])+2)
            if F: s.longflags(D(t[1]), D(t[1])+2, F); s.zeraCV(F)
            return
        if o == ('pi', 7):
            s.m16(); s.e('pla')
            if t[0] != 'd':
                if z == 'l':
                    s.e('sta', 'dp', T0); s.e('pla'); s.e('sta', 'dp', T1); G = s.ea(t, 'l', L, True); s.e('lda', 'dp', T1); s.e('xba'); s.e('sta', *G.at(0)); s.e('lda', 'dp', T0); s.e('xba'); s.e('sta', *G.at(2)); G.fecha()
                    if F: s.longflags(T0, T1, F); s.zeraCV(F)
                    return
                if z == 'b':
                    if F: raise Erro('pop flags')
                    s.m8(); G = s.ea(t, 'b', L, True); s.e('sta', *G.at(0)); G.fecha(); return
                E = s.ea(t, z, L, True); s.e('xba'); s.e('sta', *E.at(0)); E.fecha(); s.e('xba')
            else:
                s.strg(D(t[1]))
                if z == 'l': s.e('pla'); s.e('sta', 'dp', D(t[1])+2)
            if F:
                if z == 'l': s.longflags(D(t[1]), D(t[1])+2, F)
                else: s.nz(F, z)
                s.zeraCV(F)
            return
        if z == 'l': return s.movel(i, L, o, t, c, F)
        if t[0] == 'd':
            n = t[1]; q = D(n)
            if c is not None:
                c &= 255 if z == 'b' else 65535
                if z == 'b' and not L & Db(n) << 1 and s.m == 16 or z == 'b' and s.K[3*n+1] is not None and s.m == 16:
                    k = s.K[3*n+1] or 0; s.m16(); s.li(k << 8 | c); s.strg(q); s.setk(n, c, k if s.K[3*n+1] is not None or 1 else None, None, 'bc')
                    if F & FN: s.m8(); s.li(c)
                    elif F & FZ and k: s.m8(); s.li(c)
                else:
                    (s.m8 if z == 'b' else s.m16)()
                    if c == 0 and not F: s.e('stz', 'dp', q)
                    else: s.li(c); s.strg(q, z)
                    s.setk(n, c & 255, c >> 8, None, 'b' if z == 'b' else 'bc')
                s.zeraCV(F); return
            if z == 'b' and o[0] in MEMK and s.m == 16 and (not L & Db(n) << 1 or s.K[3*n+1] == 0) and not F & FN:
                E = s.ea(o, z, L); s.e('lda', *E.at(0)); s.e('and', 'imm', 0xff)
                if F and (o[0] in ('pi', 'pd')): E.fecha(True); s.strg(q); s.nz(F, 'w')
                else: s.strg(q); E.fecha()
                s.setk(n, None, 0, None, 'c'); s.zeraCV(F); return
            if z == 'b' and o[0] == 'd' and s.m == 16 and not L & Db(n) << 1 and not F: s.ldr(D(o[1])); s.strg(q); return
            E = s.val(o, z, L)
            if E: E.fecha(True)
            s.strg(q, z)
            if F: s.nz(F, z)
            s.zeraCV(F); return
        # destino em memoria
        if t[0] == 'a': raise Erro('move a')
        if o[0] in MEMK and c is None:
            mesmo = o[0] in ('pi', 'pd') and len(t) > 1 and t[0] in ('ind', 'pi', 'pd', 'di', 'ix') and o[1] == t[1]
            E = s.ea(o, z, L); (s.m8 if z == 'b' else s.m16)()
            if mesmo or E.ruim(t):
                s.e('lda', *E.at(0)); s.e('sta', 'dp', T0); E.fecha(); G = s.ea(t, z, L, True); s.e('lda', 'dp', T0); s.e('sta', *G.at(0))
            else:
                G = s.ea(t, z, L, True, trava=E.r or ''); (s.m8 if z == 'b' else s.m16)(); s.e('lda', *E.at(0)); s.e('sta', *G.at(0)); E.fecha()
            G.fecha(); 
            if F:
                if not (z == 'b' and s.fN or z == 'w' and s.fZ and not F & FN and not (o[0] in ('pi', 'pd') or t[0] in ('pi', 'pd'))):
                    if z == 'w': s.e('xba')
                    s.e('ora', 'imm', 0)
                s.zeraCV(F)
            return
        if c is not None:
            c &= 255 if z == 'b' else 65535; (s.m8 if z == 'b' else s.m16)(); G = s.ea(t, z, L, True, X=c == 0)
            md = G.at(0)
            if c == 0 and md[0] in ('absx', 'abs', 'dp'): s.e('stz', *md)
            else: s.li(c if z == 'b' else sw(c)); s.e('sta', *md)
            G.fecha()
            if F: s.li(c); s.zeraCV(F)
            return
        G = s.ea(t, z, L, True); off = (D if o[0] == 'd' else A)(o[1]); s.ldr(off, z)
        if t[0] in ('pi', 'pd') and o[0] == 'a' and o[1] == t[1]: raise Erro('move an,(an)+')
        if z == 'w': s.e('xba')
        s.e('sta', *G.at(0)); G.fecha()
        if F:
            if z == 'w': s.ldr(off, z); s.e('ora', 'imm', 0) if not (s.fN and s.fZ) else None
            else: s.ldr(off, z); s.nz(F, z)
            s.zeraCV(F)
    def movel(s, i, L, o, t, c, F):
        s.m16()
        if t[0] == 'd':
            n = t[1]; q = D(n); lo = L & Dw(n) or F; hi = L & Dh(n) or F
            if c is not None:
                c &= 0xffffffff; a, b = c & 65535, c >> 16
                for v, off, w in ((b, q+2, hi), (a, q, lo)):
                    if not w: continue
                    k = [s.K[3*n], s.K[3*n+1]] if off == q else None
                    if k and None not in k and k[0] | k[1] << 8 == v or off != q and s.K[3*n+2] == v: continue
                    if v == 0: s.e('stz', 'dp', off)
                    else: s.li(v); s.e('sta', 'dp', off); 
                if hi: s.setk(n, h=b, q='h')
                if lo: s.setk(n, a & 255, a >> 8, None, 'bc')
                if F: s.li(0x8000 if b >> 15 else 1 if c else 0); s.zeraCV(F)
                return
            if o[0] in 'da' and len(o) == 2:
                if hi:
                    if o[0] == 'a': s.desmapa(o[1])
                    else: s.e('lda', 'dp', D(o[1])+2)
                    s.e('sta', 'dp', q+2)
                if lo: s.ldr((D if o[0] == 'd' else A)(o[1])); s.strg(q)
                if F: s.longflags(q, q+2, F); s.zeraCV(F)
                return
            E = s.ea(o, 'l', L)
            if hi: s.e('lda', *E.at(0)); s.e('xba'); s.e('sta', 'dp', q+2)
            if lo: s.e('lda', *E.at(2)); s.e('xba'); E.fecha(True); s.strg(q)
            else: E.fecha()
            if F: s.longflags(q, q+2, F); s.zeraCV(F)
            return
        if c is not None:
            c &= 0xffffffff; G = s.ea(t, 'l', L, True, X=c >> 16 == 0 or c & 65535 == 0); ult = None
            for k, v in ((0, c >> 16), (2, c & 65535)):
                md = G.at(k)
                if v == 0 and md[0] in ('absx', 'abs'): s.e('stz', *md)
                else:
                    if ult != v: s.li(sw(v)); ult = v
                    s.e('sta', *md)
            G.fecha()
            if F: s.li(0x8000 if c >> 31 else 1 if c else 0); s.zeraCV(F)
            return
        if o[0] in 'da' and len(o) == 2:
            G = s.ea(t, 'l', L, True)
            if o[0] == 'a': s.desmapa(o[1])
            else: s.e('lda', 'dp', D(o[1])+2)
            s.e('xba'); s.e('sta', *G.at(0)); s.ldr((D if o[0] == 'd' else A)(o[1])); s.e('xba'); s.e('sta', *G.at(2)); G.fecha()
            if F:
                if o[0] == 'a': s.desmapa(o[1]); s.e('sta', 'dp', T1); s.longflags(A(o[1]), T1, F); s.zeraCV(F); return
                s.longflags(D(o[1]), D(o[1])+2, F); s.zeraCV(F)
            return
        E = s.ea(o, 'l', L); mesmo = o[0] in ('pi', 'pd') and t[0] in ('ind', 'pi', 'pd', 'di', 'ix') and o[1] == t[1]
        if mesmo or E.ruim(t):
            s.e('lda', *E.at(0)); s.e('sta', 'dp', T0); s.e('lda', *E.at(2)); s.e('sta', 'dp', T1); E.fecha(); G = s.ea(t, 'l', L, True)
            s.e('lda', 'dp', T0); s.e('sta', *G.at(0)); s.e('lda', 'dp', T1); s.e('sta', *G.at(2)); G.fecha()
        else:
            G = s.ea(t, 'l', L, True, trava=E.r or '')
            s.e('lda', *E.at(0)); s.e('sta', *G.at(0))
            if F: s.e('sta', 'dp', T0)
            s.e('lda', *E.at(2)); s.e('sta', *G.at(2))
            if F: s.e('sta', 'dp', T1)
            E.fecha(); G.fecha()
        if F:
            s.e('lda', 'dp', T0); s.e('xba'); s.e('sta', 'dp', T0); s.longflags(T1, T0, F); s.zeraCV(F)
    # ---- logica e aritmetica ----
    def logica(s, i, L):
        o, t = i.ops
        if t[0] == 'sr': return
        if t[0] == 'ccr':
            f = s.fN, s.fZ, s.V
            if i.mn == 'ori' and o[1] == 1: s.e('sec'); s.C = 'n'
            elif i.mn == 'andi' and o[1] & 255 == 0xfe: s.C = '0'
            else: raise Erro('ccr')
            s.fN, s.fZ, s.V = f; return
        z = i.sz; F = L & NZVC; op = {'a': 'and', 'o': 'ora', 'e': 'eor'}[i.mn[0]]; c = s.const(o, z)
        if z == 'l': return s.logical(i, L, op, c, F)
        if t[0] == 'd':
            q = D(t[1]); n = t[1]
            if c is not None:
                if z == 'b' and s.m == 16 and not F & FN:
                    cc = c & 255 | (0xff00 if op == 'and' else 0)
                    if not F or op == 'and' and (s.K[3*n+1] == 0 or not L & Db(n) << 1) or s.K[3*n+1] == 0:
                        k1 = s.K[3*n+1]
                        if op == 'and' and not L & Db(n) << 1: cc &= 255
                        s.ldr(q); s.e(op, 'imm', cc); s.strg(q); s.setk(n, None, 0 if k1 == 0 or op == 'and' and cc < 256 else None, None, 'c'); s.zeraCV(F); return
                k1 = s.K[3*n+1]; s.ldr(q, z); s.e(op, 'imm', c); s.strg(q, z); 
                if z == 'w' and op == 'and' and c & 0xff00 == 0: s.K[3*n+1] = 0
                s.zeraCV(F); return
            dr = s.direto(o, z)
            if dr: s.ldr(q, z); s.e(op, *dr); s.strg(q, z)
            else:
                E = s.val(o, z, L); s.e(op, 'dp', q); E.fecha(True); s.strg(q, z); s.nz(F, z)
            s.zeraCV(F); return
        if c is not None:
            if z == 'b' and s.m == 16 and not F:
                E = s.ea(t, z, L, True); s.e('lda', *E.at(0)); s.e(op, 'imm', c & 255 | (0xff00 if op == 'and' else 0)); s.e('sta', *E.at(0)); E.fecha(); return
            (s.m8 if z == 'b' else s.m16)(); E = s.ea(t, z, L, True); s.e('lda', *E.at(0)); s.e(op, 'imm', c if z == 'b' else sw(c)); s.e('sta', *E.at(0)); E.fecha(True)
            if F:
                if z == 'w' and F & FN: s.e('xba')
                s.nz(F, z); s.zeraCV(F)
            return
        dr = s.direto(o, z); E = s.ea(t, z, L, True)
        if not dr: raise Erro('log mem mem')
        if z == 'b': s.m8(); s.e('lda', *E.at(0)); s.e(op, *dr); s.e('sta', *E.at(0)); E.fecha(True); s.nz(F, z)
        else: s.m16(); s.e('lda', *E.at(0)); s.e('xba'); s.e(op, *dr); s.e('xba'); s.e('sta', *E.at(0)); E.fecha(True); (s.e('xba'), s.nz(F, z)) if F else None
        s.zeraCV(F)
    def logical(s, i, L, op, c, F):
        o, t = i.ops; s.m16()
        idn = {'and': 0xffff, 'ora': 0, 'eor': 0}[op]
        if t[0] == 'd':
            n = t[1]; q = D(n); lo = L & Dw(n) or F; hi = L & Dh(n) or F
            if c is not None:
                for v, off, w in ((c & 65535, q, lo), (c >> 16 & 65535, q+2, hi)):
                    if not w or v == idn: continue
                    if op == 'and' and v == 0: s.e('stz', 'dp', off)
                    else: s.ldr(off) if off == q else s.e('lda', 'dp', off); s.e(op, 'imm', v); s.e('sta', 'dp', off)
                if op == 'and' and c >> 16 & 65535 == 0: s.setk(n, h=0 if hi else None, q='h')
                if op == 'and' and c & 0xff00 == 0 and lo: s.K[3*n+1] = 0
            elif o[0] == 'd':
                if lo: s.ldr(q); s.e(op, 'dp', D(o[1])); s.strg(q)
                if hi: s.e('lda', 'dp', q+2); s.e(op, 'dp', D(o[1])+2); s.e('sta', 'dp', q+2)
            else:
                E = s.ea(o, 'l', L)
                if hi: s.e('lda', *E.at(0)); s.e('xba'); s.e(op, 'dp', q+2); s.e('sta', 'dp', q+2)
                if lo: s.e('lda', *E.at(2)); s.e('xba'); s.e(op, 'dp', q); s.e('sta', 'dp', q)
                E.fecha()
            if F: s.longflags(q, q+2, F); s.zeraCV(F)
            return
        E = s.ea(t, 'l', L, True)
        if F: raise Erro('logl flags')
        if c is not None:
            for k, v in ((0, c >> 16 & 65535), (2, c & 65535)):
                if v == idn: continue
                s.e('lda', *E.at(k)); s.e(op, 'imm', sw(v)); s.e('sta', *E.at(k))
        else:
            for k, off in ((0, D(o[1])+2), (2, D(o[1]))): s.e('lda', *E.at(k)); s.e('xba'); s.e(op, 'dp', off); s.e('xba'); s.e('sta', *E.at(k))
        E.fecha()
    def soma(s, i, L):
        o, t = i.ops; z = i.sz; sub = i.mn[0] == 's'; F = L & FLAGS; c = s.const(o, z); cf = F & (FC | FX | FV)
        if z == 'l': return s.somal(i, L, sub, c, F)
        N = 1 if z == 'b' else 2; M = 255 if z == 'b' else 65535
        def op(src):   # A = A op src
            if c is not None and not cf and (c & M) in (1, M):
                s.e('dea' if (c & M == 1) == sub else 'ina'); return
            if c is not None and c & M == 2 and not cf and z == 'w': s.e('dea' if sub else 'ina'); s.e('dea' if sub else 'ina'); return
            s.e('sec' if sub else 'clc'); s.e('sbc' if sub else 'adc', *src)
        dr = s.direto(o, z)
        if t[0] == 'd':
            q = D(t[1]); n = t[1]
            if sub and o == t: (s.m8 if z == 'b' else s.m16)(); s.li(0); s.strg(q, z); s.setk(n, 0, 0, None, 'b' if z == 'b' else 'bc'); s.C = '0'; s.V = '0'; return
            if not sub and o == t:
                s.ldr(q, z); s.e('asl') if not F & FV else (s.e('clc'), s.e('adc', 'dp', q)); s.strg(q, z); return
            if dr:
                if z == 'b' and s.m == 16 and not L & Db(n) << 1 and not F: s.ldr(q); op((dr[0], dr[1] & 65535 if dr[0] == 'imm' else dr[1])); s.strg(q); return
                if c is not None and not cf and c & M == 1 and s.A not in (('w', q), ('b', q)):
                    (s.m8 if z == 'b' else s.m16)(); s.e('dec' if sub else 'inc', 'dp', q); return
                s.ldr(q, z); op(dr); s.strg(q, z)
            else:
                E = s.val(o, z, L)
                if sub:
                    s.e('eor', 'imm', M); s.e('sec'); s.e('adc', 'dp', q); s.C = 'i'
                else: s.e('clc'); s.e('adc', 'dp', q)
                C, V = s.C, s.V; E.fecha(True, cf); s.strg(q, z); s.C, s.V = C, V; s.nz(F, z)
            return
        if not dr:
            raise Erro('soma mem mem')
        E = s.ea(t, z, L, True, X=c is not None and c & 255 == 1 and z == 'b')
        if z == 'b':
            s.m8(); md = E.at(0)
            if c is not None and c & 255 == 1 and not cf and md[0] in ('absx', 'abs'): s.e('dec' if sub else 'inc', *md); f = True
            else: s.e('lda', *md); op(dr); s.e('sta', *E.at(0)); f = False
            if t[0] in ('pi', 'pd') and F:
                if f: raise Erro('inc pi')
                C, V = s.C, s.V; E.fecha(True, cf); s.C, s.V = C, V; s.nz(F, z)
            else: E.fecha()
            return
        s.m16(); s.e('lda', *E.at(0)); s.e('xba'); op(dr); s.e('xba'); s.e('sta', *E.at(0)); C, V = s.C, s.V; E.fecha(True, cf); s.C, s.V = C, V
        if F & (FN | FZ): s.e('xba'); s.e('ora', 'imm', 0)
    def somal(s, i, L, sub, c, F):
        o, t = i.ops; s.m16(); ad, cl = ('sbc', 'sec') if sub else ('adc', 'clc')
        if t[0] == 'd':
            n = t[1]; q = D(n); hi = L & Dh(n) or F
            if o[0] in MEMK and c is None:
                E = s.ea(o, 'l', L)
                if not hi:
                    s.e('lda', *E.at(2)); s.e('xba')
                    if sub: s.e('eor', 'imm', 0xffff); s.e('sec')
                    else: s.e('clc')
                    s.e('adc', 'dp', q); E.fecha(True); s.strg(q); return
                s.e('lda', *E.at(0)); s.e('xba'); s.e('sta', 'dp', T1); s.e('lda', *E.at(2)); s.e('xba'); s.e('sta', 'dp', T0); E.fecha(); a, b = ('dp', T0), ('dp', T1)
            elif c is not None: a, b = ('imm', c), ('imm', c >> 16)
            elif o[0] == 'd': a, b = ('dp', D(o[1])), ('dp', D(o[1])+2)
            else:
                a, b = ('dp', A(o[1])), ('dp', T1)
                if hi: s.desmapa(o[1]); s.e('sta', 'dp', T1)
            s.ldr(q); s.e(cl); s.e(ad, *a); s.strg(q)
            if hi:
                s.e('lda', 'dp', q+2); s.e(ad, *b); C, V = s.C, s.V; f = s.fN; s.e('sta', 'dp', q+2)
                if F & FZ: s.longflags(q, q+2, F)
            return
        if c is not None: a, b = ('imm', c), ('imm', c >> 16)
        elif o[0] == 'd': a, b = ('dp', D(o[1])), ('dp', D(o[1])+2)
        else: raise Erro('addl')
        E = s.ea(t, 'l', L, True)
        s.e('lda', *E.at(2)); s.e('xba'); s.e(cl); s.e(ad, *a); s.e('xba') ; s.e('sta', *E.at(2))
        if F & FZ: s.e('xba'); s.e('sta', 'dp', T0)
        s.at0(E); s.e('xba'); s.e(ad, *b); s.e('xba'); s.e('sta', *E.at(0))
        C, V = s.C, s.V
        if F & (FN | FZ): s.e('xba'); s.e('sta', 'dp', T1)
        E.fecha(False, F & (FC | FX | FV)); s.C, s.V = C, V
        if F & FZ: s.longflags(T0, T1, F)
        elif F & FN: s.e('lda', 'dp', T1)
    def at0(s, E): s.e('lda', *E.at(0))
    def cmp(s, i, L):
        o, t = i.ops; z = i.sz; F = L & NZVC; c = s.const(o, z)
        if o[0] in ('pi',) and t[0] == 'pi':   # cmpm
            E = s.ea(o, z, L); (s.m8 if z == 'b' else s.m16)(); s.e('lda', *E.at(0)); z == 'w' and s.e('xba'); s.e('sta', 'dp', T0); E.fecha(); G = s.ea(t, z, L); s.e('lda', *G.at(0)); z == 'w' and s.e('xba')
            if z == 'l': raise Erro('cmpm l')
            s.e('sta', 'dp', T1); G.fecha(); s.e('lda', 'dp', T1); s.compara(('dp', T0), F, z); return
        if z == 'l': return s.cmpl(i, L, c, F)
        if o == ('ind', 7): s.m16(); s.e('lda', 'sr', 1); s.e('sta', 'dp', T0); s.ldr(D(t[1])); s.compara(('dp', T0), F, z); return
        if t[0] in 'da' and len(t) == 2:
            q = (D if t[0] == 'd' else A)(t[1])
            if c is not None and z == 'b' and s.m == 16 and not F & (FN | FV) and s.K[3*t[1]+1] == 0: s.ldr(q); s.compara(('imm', c & 255), F, 'w'); return
            dr = s.direto(o, z)
            if dr: s.ldr(q, z); s.compara(dr, F, z); return
            E = s.val(o, z, L); s.e('sta', 'dp', T0); E.fecha(); s.ldr(q, z); s.compara(('dp', T0), F, z); return
        # destino em memoria
        if c is not None:
            if z == 'b' and s.m == 16 and not F & (FN | FV) and t[0] not in ('pi', 'pd'):
                E = s.ea(t, z, L); s.e('lda', *E.at(0)); s.e('and', 'imm', 0xff); s.compara(('imm', c & 255), F, 'w'); return
            if z == 'w' and F == FZ and t[0] not in ('pi', 'pd'):
                s.m16(); E = s.ea(t, z, L); s.e('lda', *E.at(0)); s.e('cmp', 'imm', sw(c)) if c & 65535 else s.e('ora', 'imm', 0) if not s.fZ else None; return
        dr = s.direto(o, z)
        if not dr: raise Erro('cmp mem mem')
        E = s.val(t, z, L); 
        if t[0] in ('pi', 'pd'): s.e('sta', 'dp', T1); E.fecha(); s.e('lda', 'dp', T1)
        s.compara(dr, F, z)
    def compara(s, src, F, z):
        if src[0] == 'imm' and src[1] & (255 if z == 'b' else 65535) == 0:
            s.nz(F, z); s.C = '0'; s.V = '0'
            return
        if F & FV: s.e('sec'); s.e('sbc', *src)
        else: s.e('cmp', *src)
    def cmpl(s, i, L, c, F):
        o, t = i.ops; s.m16()
        if c is not None: a, b = ('imm', c & 65535), ('imm', c >> 16 & 65535)
        elif o[0] == 'd': a, b = ('dp', D(o[1])), ('dp', D(o[1])+2)
        elif o[0] == 'a': s.desmapa(o[1]); s.e('sta', 'dp', T1); a, b = ('dp', A(o[1])), ('dp', T1)
        else:
            E = s.ea(o, 'l', L); s.e('lda', *E.at(0)); s.e('xba'); s.e('sta', 'dp', T1); s.e('lda', *E.at(2)); s.e('xba'); s.e('sta', 'dp', T0); E.fecha(); a, b = ('dp', T0), ('dp', T1)
        if t[0] == 'd': x, y = D(t[1]), D(t[1])+2
        elif t[0] in MEMK:
            E = s.ea(t, 'l', L); s.e('lda', *E.at(0)); s.e('xba'); s.e('sta', 'dp', T3); s.e('lda', *E.at(2)); s.e('xba'); s.e('sta', 'dp', T2); E.fecha(); x, y = T2, T3
        else: raise Erro('cmpl')
        s.cmp32(x, y, a, b, F)
    def cmp32(s, x, y, a, b, F):
        if F == FZ:
            l = s.novo(); s.e('lda', 'dp', x); s.e('cmp', *a); s.o.append(('bne', 'rel', l)); s.e('lda', 'dp', y); s.e('cmp', *b); s.o.append((':', '', l)); s.A = None; return
        s.e('lda', 'dp', x); s.e('sec'); s.e('sbc', *a); s.e('sta', 'dp', T2); s.e('lda', 'dp', y); s.e('sbc', *b)
        if F & FZ: s.e('sta', 'dp', T3); s.longflags(T2, T3, F)
    def cmpa(s, i, L):
        o, t = i.ops; F = L & NZVC; z = i.sz; n = t[1]; s.m16()
        if type(s.K0[n]) is tuple: raise Erro('cmpa hw')
        c = s.const(o, z)
        if z == 'w' or s.K0[n] == 'R':
            if c is not None: s.ldr(A(n)); s.compara2(('imm', c), F); return
            if o[0] in 'da' and len(o) == 2: s.ldr(A(n)); s.compara2(('dp', (D if o[0] == 'd' else A)(o[1])), F); return
            E = s.ea(o, z, L); s.e('lda', *E.at(0 if z == 'w' else 2)); s.e('xba'); s.e('sta', 'dp', T0); E.fecha(); s.ldr(A(n)); s.compara2(('dp', T0), F); return
        if o[0] == 'a': s.cmp32(A(n), A(n)+2, ('dp', A(o[1])), ('dp', A(o[1])+2), F); return
        if c is not None: s.cmp32(A(n), A(n)+2, ('imm', c), ('imm', 0x41 if c >= 0x800000 else 0xc0 | c >> 16), F); return
        s.desmapa(n); s.e('sta', 'dp', T3); s.ldr(A(n)); s.e('sta', 'dp', T2)
        if o[0] == 'd': a, b = ('dp', D(o[1])), ('dp', D(o[1])+2)
        else: E = s.ea(o, z, L); s.e('lda', *E.at(0)); s.e('xba'); s.e('sta', 'dp', T1); s.e('lda', *E.at(2)); s.e('xba'); s.e('sta', 'dp', T0); E.fecha(); a, b = ('dp', T0), ('dp', T1)
        s.cmp32(T2, T3, a, b, F)
    def compara2(s, src, F):
        """ponteiros de RAM: a diferenca de 32 bits tem N = emprestimo e nunca estoura"""
        s.e('cmp', *src)
        if F & (FN | FV): raise Erro('cmpa N')
    def tst(s, i, L):
        o = i.ops[0]; z = i.sz; F = L & NZVC
        if z == 'l':
            s.m16()
            if o[0] == 'd': s.longflags(D(o[1]), D(o[1])+2, F)
            else:
                E = s.ea(o, 'l', L)
                if F & FN and F & FZ:
                    s.e('lda', *E.at(0)); s.e('xba'); s.e('sta', 'dp', T1); s.e('lda', *E.at(2)); s.e('sta', 'dp', T0); E.fecha(); s.longflags(T0, T1, F); s.zeraCV(F); return
                if F & FN:
                    s.e('lda', *E.at(0)); s.e('xba'); s.nz(F, 'w')
                else: s.e('lda', *E.at(0)); s.e('ora', *E.at(2))
                if o[0] in ('pi', 'pd'): E.fecha(True); s.nz(F, 'w')
            s.zeraCV(F); return
        if o == ('pi', 7):
            s.m16(); s.e('pla'); s.e('and', 'imm', 0xff if z == 'b' else 0xffff)
            if z == 'b' and F & FN: raise Erro('tst pilha')
        elif o[0] == 'd': s.ldr(D(o[1]), z); s.nz(F, z)
        elif z == 'b' and s.m == 16 and not F & FN and o[0] not in ('pi', 'pd'): E = s.ea(o, z, L); s.e('lda', *E.at(0)); s.e('and', 'imm', 0xff)
        elif z == 'b' and s.m == 16 and F == FN and o[0] not in ('pi', 'pd') and 0: pass
        else:
            E = s.ea(o, z, L); (s.m8 if z == 'b' else s.m16)(); s.e('lda', *E.at(0))
            if o[0] in ('pi', 'pd'): E.fecha(True); s.fN = s.fZ = False
            if z == 'w' and F & FN: s.e('xba')
            s.nz(F, z)
        s.zeraCV(F)
    def clr(s, i, L):
        o = i.ops[0]; z = i.sz; F = L & NZVC
        if o[0] == 'd':
            n = o[1]
            if z == 'l': return s.movel(i, L, ('imm', 0), o, 0, F)
            (s.m8 if z == 'b' else s.m16)(); s.e('stz', 'dp', D(n)); s.setk(n, 0, 0, None, 'b' if z == 'b' else 'bc')
        else:
            (s.m8 if z == 'b' else s.m16)(); G = s.ea(o, z, L, True, X=True); md = G.at(0); st = md[0] in ('absx', 'abs')
            if z == 'b': s.m8()
            if not st: s.li(0)
            for k in ((0, 2) if z == 'l' else (0,)): md = G.at(k); s.e('stz' if st and md[0] in ('absx', 'abs') else 'sta', *md)
            G.fecha()
        if F: s.li(0); s.zeraCV(F)
    def neg(s, i, L):
        o = i.ops[0]; z = i.sz; F = L & FLAGS; cf = F & (FC | FX | FV); M = 255 if z == 'b' else 65535
        if z != 'l':
            if o[0] == 'd':
                q = D(o[1])
                if cf: (s.m8 if z == 'b' else s.m16)(); s.li(0); s.e('sec'); s.e('sbc', 'dp', q)
                else: s.ldr(q, z); s.e('eor', 'imm', M); s.e('ina')
                s.strg(q, z); return
            E = s.ea(o, z, L, True); (s.m8 if z == 'b' else s.m16)(); s.e('lda', *E.at(0)); z == 'w' and s.e('xba')
            if cf:
                s.e('sta', 'dp', T0); s.li(0); s.e('sec'); s.e('sbc', 'dp', T0); C, V = s.C, s.V; z == 'w' and s.e('xba'); s.e('sta', *E.at(0)); E.fecha(True); z == 'w' and s.e('xba'); s.e('ora', 'imm', 0); s.C, s.V = C, V; return
            s.e('eor', 'imm', M); s.e('ina'); z == 'w' and s.e('xba'); s.e('sta', *E.at(0)); E.fecha(True)
            if F: z == 'w' and s.e('xba'); s.e('ora', 'imm', 0)
            return
        s.m16()
        if o[0] == 'd':
            q = D(o[1]); s.li(0); s.e('sec'); s.e('sbc', 'dp', q); s.e('sta', 'dp', q)
            if L & Dh(o[1]) or F: s.li(0); s.e('sbc', 'dp', q+2); s.e('sta', 'dp', q+2)
            if F & FZ: s.longflags(q, q+2, F)
            return
        if cf:
            E = s.ea(o, 'l', L, True); s.e('lda', *E.at(2)); s.e('xba'); s.e('sta', 'dp', T0); s.e('lda', *E.at(0)); s.e('xba'); s.e('sta', 'dp', T1)
            s.li(0); s.e('sec'); s.e('sbc', 'dp', T0); s.e('sta', 'dp', T0); s.e('xba'); s.e('sta', *E.at(2))
            s.A = None; s.e('lda', 'imm', 0); s.e('sbc', 'dp', T1); C, V = s.C, s.V; s.e('sta', 'dp', T1); s.e('xba'); s.e('sta', *E.at(0)); s.A = None
            if o[0] in ('pi', 'pd'): raise Erro('negl flags pi')
            s.C, s.V = C, V; s.longflags(T0, T1, F); return
        E = s.ea(o, 'l', L, True); s.e('lda', *E.at(2)); s.e('xba'); s.e('eor', 'imm', 65535); s.e('clc'); s.e('adc', 'imm', 1); s.e('xba'); s.e('sta', *E.at(2))
        if F & ~(FN | FZ): raise Erro('negl flags')
        if F: s.e('xba'); s.e('sta', 'dp', T0)
        s.at0(E); s.e('xba'); s.e('eor', 'imm', 65535); s.e('adc', 'imm', 0); s.e('xba'); s.e('sta', *E.at(0))
        if F: s.e('xba'); s.e('sta', 'dp', T1)
        E.fecha()
        if F: s.longflags(T0, T1, F)
    def not_(s, i, L):
        j = Ins(); j.a, j.n, j.sz, j.txt = i.a, i.n, i.sz, i.txt; j.mn = 'eori'; j.ops = [('imm', {'b': 255, 'w': 65535, 'l': 0xffffffff}[i.sz]), i.ops[0]]; s.logica(j, L)
    def ext(s, i, L):
        n = i.ops[0][1]; q = D(n); F = L & NZVC; l = s.novo()
        if i.sz == 'w':
            s.m16()
            if s.K[3*n+1] == 0 and s.A == ('w', q): pass
            else: s.ldr(q); s.e('and', 'imm', 0xff)
            s.e('cmp', 'imm', 0x80); s.o.append(('bcc', 'rel', l)); s.e('ora', 'imm', 0xff00); s.o.append((':', '', l)); s.A = None; s.fN = s.fZ = False; s.strg(q); s.nz(F, 'w')
        else:
            s.ldr(q)
            if L & Dh(n) or F: s.e('asl'); s.e('lda', 'imm', 0); s.o.append(('bcc', 'rel', l)); s.e('dea'); s.o.append((':', '', l)); s.e('sta', 'dp', q+2)
            if F: s.ldr(q); s.nz(F, 'w')
        s.zeraCV(F)
    def swap(s, i, L):
        n = i.ops[0][1]; q = D(n); F = L & NZVC; s.m16(); k = s.K[3*n+2], (s.K[3*n], s.K[3*n+1])
        lo = L & Dw(n) or F; hi = L & Dh(n) or F
        if lo and hi:
            s.e('ldx', 'dp', q+2); s.ldr(q); s.e('stx', 'dp', q); s.e('sta', 'dp', q+2); s.X = ('w', q); s.A = None
        elif hi: s.ldr(q); s.e('sta', 'dp', q+2)
        else: s.e('lda', 'dp', q+2); s.strg(q)
        if hi and None not in k[1]: s.K[3*n+2] = k[1][0] | k[1][1] << 8
        if lo and k[0] is not None: s.K[3*n] = k[0] & 255; s.K[3*n+1] = k[0] >> 8
        if F: s.longflags(q, q+2, F); s.zeraCV(F)
    def exg(s, i, L):
        a, b = i.ops; s.m16(); x = (D if a[0] == 'd' else A)(a[1]); y = (D if b[0] == 'd' else A)(b[1])
        if a[0] != b[0]:
            if a[0] == 'a': a, b = b, a; x, y = y, x
            s.desmapa(b[1]); s.e('sta', 'dp', T0); s.e('lda', 'dp', x+2); s.mapa(b[1]); s.e('lda', 'dp', T0); s.e('sta', 'dp', x+2)
            s.e('ldx', 'dp', x); s.e('lda', 'dp', y); s.e('sta', 'dp', x); s.e('stx', 'dp', y); s.X = s.A = None; return
        for k in (0, 2): s.e('ldx', 'dp', x+k); s.e('lda', 'dp', y+k); s.e('sta', 'dp', x+k); s.e('stx', 'dp', y+k)
    def muldiv(s, i, L):
        o, t = i.ops; n = t[1]; q = D(n); F = L & NZVC; E = s.val(o, 'w', L); s.e('sta', 'dp', T0); E and E.fecha()
        s.e('ldx', 'dp', q)
        if i.mn[0] == 'd': s.e('ldy', 'dp', q+2)
        s.m16(); s.e('jsl', 'jsl', 'rt_'+i.mn)   # T0 op X(:Y) -> A baixo, X alto; T0:T1 idem
        s.e('stx', 'dp', q+2); s.strg(q); s.K[3*n:3*n+3] = [None]*3
        if F:
            if i.mn[0] == 'm': s.longflags(q, q+2, F); s.zeraCV(F)
            else:
                if F & (FV | FC): raise Erro('div V')
                s.ldr(q); s.e('ora', 'imm', 0)
    def bits(s, i, L):
        o, t = i.ops; m = i.mn; F = L & FZ; op = {'btst': None, 'bset': 'ora', 'bclr': 'and', 'bchg': 'eor'}[m]
        if t[0] == 'd':
            n = t[1]; q = D(n)
            if o[0] != 'imm':
                b = D(o[1]); s.m16(); s.ldr(b); s.e('and', 'imm', 31); s.e('jsl', 'jsl', 'rt_mascara')   # X = parte baixa, A = alta
                s.e('stx', 'dp', T0); s.e('sta', 'dp', T1)
                if F: s.e('lda', 'dp', q); s.e('and', 'dp', T0); s.e('sta', 'dp', T2); s.e('lda', 'dp', q+2); s.e('and', 'dp', T1); s.e('ora', 'dp', T2); s.e('sta', 'dp', T2)
                if op:
                    for k, T in ((0, T0), (2, T1)):
                        if op == 'and': s.e('lda', 'dp', T); s.e('eor', 'imm', 65535); s.e('and', 'dp', q+k)
                        else: s.e('lda', 'dp', q+k); s.e(op, 'dp', T)
                        s.e('sta', 'dp', q+k)
                if F: s.e('lda', 'dp', T2)
                return
            b = o[1] & 31; off = q+(2 if b > 15 else 0); mk = 1 << (b & 15)
            if s.m == 8 and b < 8 and m == 'btst': s.ldr(q, 'b'); s.e('bit', 'imm', mk); return
            s.m16(); s.ldr(off) if off == q else s.e('lda', 'dp', off)
            if m == 'btst': s.e('bit', 'imm', mk); return
            if F: s.e('tay')
            s.e(op, 'imm', mk ^ 65535 if op == 'and' else mk); s.e('sta', 'dp', off)
            if F: s.e('tya'); s.e('bit', 'imm', mk)
            return
        if o[0] != 'imm':
            c = s.const(t, 'b'); s.m16(); s.ldr(D(o[1])); s.e('and', 'imm', 7); s.e('tax'); s.e('lda', 'longx', 'rt_bits'); s.e('and', 'imm', 0xff); s.e('sta', 'dp', T0)
            E = s.ea(t, 'b', L, m != 'btst'); s.e('lda', *E.at(0))
            if m == 'btst':
                if t[0] in ('pi', 'pd'): raise Erro('btst pi')
                s.e('and', 'dp', T0); return
            s.e('sta', 'dp', T1)
            if op == 'and': s.e('ora', 'dp', T0); s.e('eor', 'dp', T0)
            else: s.e(op, 'dp', T0)
            s.e('sta', *E.at(0)); E.fecha()
            if F: s.e('lda', 'dp', T1); s.e('and', 'dp', T0)
            return
        mk = 1 << (o[1] & 7); E = s.ea(t, 'b', L, m != 'btst'); s.e('lda', *E.at(0))
        if m == 'btst':
            if t[0] in ('pi', 'pd'): s.e('and', 'imm', mk); s.e('sta', 'dp', T0); E.fecha(); s.e('lda', 'dp', T0); return
            s.e('bit', 'imm', mk); return
        if not F: s.e(op, 'imm', ~mk if op == 'and' else mk); s.e('sta', *E.at(0)); E.fecha(); return
        if m == 'bchg': s.e('eor', 'imm', mk); s.e('sta', *E.at(0)); E.fecha(True); s.e('eor', 'imm', mk); s.e('bit', 'imm', mk); return
        s.e('sta', 'dp', T1); s.e(op, 'imm', ~mk if op == 'and' else mk); s.e('sta', *E.at(0)); E.fecha(); s.e('lda', 'dp', T1); s.e('bit', 'imm', mk)
    def desloca(s, i, L):
        m = i.mn; z = i.sz; F = L & FLAGS; t = i.ops[-1]
        if t[0] != 'd':
            E = s.ea(t, z, L, True); s.m16(); s.e('lda', *E.at(0)); s.e('xba'); s.um(m, z); C = s.C; s.e('xba'); s.e('sta', *E.at(0)); E.fecha(True, F & (FC | FX)); s.C = C
            if F & (FN | FZ): s.e('xba'); s.e('ora', 'imm', 0)
            s.V = '0'; return
        n = t[1]; q = D(n); o = i.ops[0] if len(i.ops) > 1 else ('imm', 1)
        if z == 'l': return s.deslocal(i, L, o, n, F)
        if o[0] == 'imm':
            k = o[1]
            if z == 'b' and s.m == 16 and m == 'lsr' and not L & Db(n) << 1 and not F and s.K[3*n+1] == 0 or z == 'b' and s.m == 16 and m in ('lsl', 'asl') and not L & Db(n) << 1 and not F: z = 'w'
            hz = s.K[3*n+1]
            s.ldr(q, z)
            if z == 'w' and k == 8 and not F & (FC | FX) and m in ('lsl', 'asl', 'lsr'):
                if m == 'lsr': s.e('xba'); s.e('and', 'imm', 0xff)
                else: s.e('and', 'imm', 0xff); s.e('xba')
            elif z == 'w' and k == 8 and m in ('rol', 'ror') and not F & FC: s.e('xba')
            elif z == 'b' and k == 8 and m == 'ror' and not F: pass
            else:
                for _ in range(k): s.um(m, z)
            s.strg(q, z)
            if m == 'lsr' and z == 'w' and k >= 8: s.K[3*n+1] = 0
            C = s.C; s.nz(F, z) if F & (FN | FZ) else None; s.C = C; s.V = '0' if m[0] != 'a' or 1 else None; return
        c = D(o[1]); a, b = s.novo(), s.novo(); s.m16(); s.ldr(c); s.e('and', 'imm', 63); s.e('tay')
        if z == 'b': s.m8()
        s.A = None; s.e('lda', 'dp', q); s.e('clc'); s.e('cpy', 'imm', 0); s.o.append(('clc', '', None)); s.o.append(('beq', 'rel', b)); s.o.append((':', '', a)); s.um(m, z); s.o.append(('dey', '', None)); s.o.append(('bne', 'rel', a)); s.o.append((':', '', b))
        s.Y = None; s.fN = s.fZ = False; s.strg(q, z); s.A = None; s.C = 'n'; s.V = '0'
        if F & (FN | FZ): s.e('ora', 'imm', 0); s.C = 'n'
    def um(s, m, z):
        """um passo do deslocamento em A"""
        if m in ('asl', 'lsl'): s.e('asl')
        elif m == 'lsr': s.e('lsr')
        elif m == 'asr': s.e('cmp', 'imm', 0x80 if z == 'b' else 0x8000); s.e('ror')
        elif m == 'rol': s.e('cmp', 'imm', 0x80 if z == 'b' else 0x8000); s.e('rol')
        elif m == 'ror':
            l = s.novo(); s.e('lsr'); s.o.append(('bcc', 'rel', l)); s.e('ora', 'imm', 0x80 if z == 'b' else 0x8000); s.o.append((':', '', l)); s.fN = s.fZ = False
        elif m == 'roxl': s.e('lsr', 'dp', XF); s.e('rol'); 
        elif m == 'roxr': s.e('lsr', 'dp', XF); s.e('ror')
        s.C = 'n'
    def deslocal(s, i, L, o, n, F):
        m = i.mn; q = D(n); s.m16()
        def passo(num):
            """repete num vezes com a palavra certa em A"""
            if m in ('asl', 'lsl'):
                s.ldr(q)
                for _ in range(num): s.e('asl'); s.e('rol', 'dp', q+2)
                s.strg(q)
            elif m in ('lsr', 'asr'):
                s.e('lda', 'dp', q+2)
                for _ in range(num): s.e('cmp', 'imm', 0x8000) if m == 'asr' else None; s.e('ror' if m == 'asr' else 'lsr'); s.e('ror', 'dp', q)
                s.e('sta', 'dp', q+2)
            elif m == 'ror':
                for _ in range(num):
                    l = s.novo(); s.e('lsr', 'dp', q+2); s.e('ror', 'dp', q); s.o.append(('bcc', 'rel', l)); s.e('lda', 'dp', q+2); s.e('ora', 'imm', 0x8000); s.e('sta', 'dp', q+2); s.o.append((':', '', l))
            elif m == 'rol':
                for _ in range(num):
                    s.e('lda', 'dp', q+2); s.e('asl'); s.e('rol', 'dp', q); s.e('rol', 'dp', q+2)
            elif m == 'roxl' and num == 1: s.e('lsr', 'dp', XF); s.e('rol', 'dp', q); s.e('rol', 'dp', q+2)
            else: raise Erro('roxl')
        if o[0] == 'imm':
            k = o[1]
            if k == 8 and not F:
                hi = L & Dh(n)
                if m in ('asl', 'lsl'):
                    if hi: s.e('lda', 'dp', q+1); s.e('sta', 'dp', q+2)
                    s.ldr(q); s.e('and', 'imm', 0xff); s.e('xba'); s.strg(q); return
                if m == 'lsr': s.e('lda', 'dp', q+1); s.strg(q); s.e('lda', 'dp', q+2); s.e('xba'); s.e('and', 'imm', 0xff); s.e('sta', 'dp', q+2); return
                if m == 'asr': s.e('lda', 'dp', q+1); s.strg(q); l = s.novo(); s.e('lda', 'dp', q+2); s.e('xba'); s.e('and', 'imm', 0xff); s.e('cmp', 'imm', 0x80); s.o.append(('bcc', 'rel', l)); s.e('ora', 'imm', 0xff00); s.o.append((':', '', l)); s.e('sta', 'dp', q+2); return
                if m == 'ror': s.ldr(q); s.e('and', 'imm', 0xff); s.e('sta', 'dp', T0); s.e('lda', 'dp', q+1); s.strg(q); s.e('lda', 'dp', q+2); s.e('xba'); s.e('and', 'imm', 0xff); s.e('xba') ; s.e('ora', 'dp', T0); s.e('xba'); s.e('sta', 'dp', q+2) if 0 else s.ror8(q); return
            passo(k)
        else:
            a, b = s.novo(), s.novo(); s.ldr(D(o[1])); s.e('and', 'imm', 63); s.e('tay'); s.e('clc'); s.o.append(('beq', 'rel', b)) if 0 else None
            s.e('cpy', 'imm', 0); s.o.append(('clc', '', None)); s.o.append(('beq', 'rel', b)); s.o.append((':', '', a)); s.A = None; passo(1); s.o.append(('dey', '', None)); s.o.append(('bne', 'rel', a)); s.o.append((':', '', b)); s.Y = None; s.A = None; s.C = 'n'
        s.V = '0'
        if F & (FN | FZ): C = s.C; s.longflags(q, q+2, F); s.C = C
        for r in ('X', 'Y', 'A'): setattr(s, r, None)
    def ror8(s, q):
        # aqui: q ja tem >>8 na palavra baixa; T0 = byte baixo antigo; q+2 ainda e a palavra alta antiga
        s.e('lda', 'dp', q+2); s.e('xba'); s.e('and', 'imm', 0xff); s.e('sta', 'dp', q+2); s.e('lda', 'dp', T0); s.e('xba'); s.e('ora', 'dp', q+2); s.e('sta', 'dp', q+2)
    def movem(s, i, L):
        o, t = i.ops; z = i.sz; s.m16(); off = lambda r: D(r) if r < 8 else A(r-8)
        if t == ('pd', 7):
            if z != 'l':
                for r in reversed(o[1]): s.o.append(('pei', 'dp', off(r)))
                return
            for r in reversed(o[1]): s.o.append(('pei', 'dp', off(r)+2)); s.o.append(('pei', 'dp', off(r)))
            return
        if o == ('pi', 7):
            if z != 'l' and len(t[1]) == 1 and t[1][0] > 7: s.e('pla'); s.strg(off(t[1][0])); s.ptrhi(t[1][0]-8, 'R', L); return
            if z != 'l':
                for r in t[1]:
                    s.e('pla'); s.strg(off(r))
                    if r > 7: s.ptrhi(r-8, 'R', L); continue
                    if L & Dh(r): l = s.novo(); s.e('asl'); s.e('lda', 'imm', 0); s.o.append(('bcc', 'rel', l)); s.e('dea'); s.o.append((':', '', l)); s.e('sta', 'dp', off(r)+2)
                return
            for r in t[1]:
                s.e('pla'); s.strg(off(r)); s.e('pla'); s.e('sta', 'dp', off(r)+2)
            return
        if o[0] == 'lista':
            R = o[1]; n = 2 if z == 'w' else 4
            if t[0] == 'pd': s.somaconst(t[1], -n*len(R), L | Ah(t[1]) & L, 'X'); t = ('ind', t[1])
            E = s.ea(t, z, L, True)
            for k, r in enumerate(R):
                if z == 'l':
                    s.desmapa(r-8) if r > 7 else s.e('lda', 'dp', off(r)+2)
                    s.e('xba'); s.e('sta', *E.at(n*k)); s.ldr(off(r)); s.e('xba'); s.e('sta', *E.at(n*k+2))
                else: s.ldr(off(r)); s.e('xba'); s.e('sta', *E.at(n*k))
            return
        n = 2 if z == 'w' else 4; q = o if o[0] != 'pi' else ('ind', o[1])
        c = q[1] if q[0] == 'abs' and q[1] < 0x300000 else None
        if c is None: E = s.ea(q, z, L)
        for k, r in enumerate(t[1]):
            if o[0] in ('ind', 'pi') and r == o[1]+8:
                if r != t[1][-1] or z != 'l' or o[0] != 'ind': raise Erro('movem sobre a base')
                s.e('lda', *E.at(n*k+2)); s.e('xba'); s.e('sta', 'dp', T0); s.e('lda', *E.at(n*k)); s.e('xba'); s.mapa(r-8); s.e('lda', 'dp', T0); s.strg(off(r)); s.X = s.Y = None; continue
            if z == 'w':
                s.e('lda', *E.at(n*k)); s.e('xba'); s.strg(off(r))
                if r > 7: s.ptrhi(r-8, 'R', L)
                elif L & Dh(r): l = s.novo(); s.e('asl'); s.e('lda', 'imm', 0); s.o.append(('bcc', 'rel', l)); s.e('dea'); s.o.append((':', '', l)); s.e('sta', 'dp', off(r)+2)
                continue
            if r < 8 and L & Dh(r) or r > 7 and L & Ah(r-8):
                s.e('lda', *E.at(n*k)); s.e('xba'); s.mapa(r-8) if r > 7 else s.e('sta', 'dp', off(r)+2)
            if r < 8 and L & Dw(r) or r > 7 and L & Al(r-8): s.e('lda', *E.at(n*k+2)); s.e('xba'); s.e('sta', 'dp', off(r))
        if o[0] == 'pi': s.somaconst(o[1], n*len(t[1]), L | (Ah(o[1]) if s.K0[o[1]] in ('U', 'O') else 0) & L)
    def abcd(s, i, L):
        o, t = i.ops; s.m8(); s.ldx_('Y', A(o[1])); s.e('dey'); s.e('sty', 'dp', A(o[1])); s.Y = ('w', A(o[1])); s.ldx_('X', A(t[1])); s.e('dex'); s.e('stx', 'dp', A(t[1])); s.X = ('w', A(t[1]))
        s.e('lsr', 'dp', XF); s.o.append(('sed', '', None)); s.e('lda', 'absx', 0); s.e('adc', *(('absy', 0) if s.K0[o[1]] == 'R' else ('ind', A(o[1])))); s.o.append(('cld', '', None)); s.e('sta', 'absx', 0); s.e('rol', 'dp', XF)
        if L & (FN | FZ | FV): raise Erro('abcd flags')
        if L & FC: s.e('lda', 'dp', XF); s.e('lsr')
    def sbcd(s, i, L):
        o, t = i.ops
        if t[0] == 'd':
            s.m8(); s.e('lda', 'dp', XF); s.e('eor', 'imm', 1); s.e('lsr'); s.o.append(('sed', '', None)); s.e('lda', 'dp', D(t[1])); s.e('sbc', 'dp', D(o[1])); s.o.append(('cld', '', None)); s.e('sta', 'dp', D(t[1])); s.K[3*t[1]] = None
            s.m16(); s.e('lda', 'imm', 0); s.e('rol'); s.e('eor', 'imm', 1); s.e('sta', 'dp', XF)
            if L & (FN | FZ | FV): raise Erro('sbcd flags')
            if L & FC: s.e('lda', 'dp', XF); s.e('lsr')
            return
        s.m8(); s.ldx_('Y', A(o[1])); s.e('dey'); s.e('sty', 'dp', A(o[1])); s.Y = ('w', A(o[1])); s.ldx_('X', A(t[1])); s.e('dex'); s.e('stx', 'dp', A(t[1])); s.X = ('w', A(t[1]))
        s.e('lda', 'dp', XF); s.e('eor', 'imm', 1); s.e('lsr'); s.o.append(('sed', '', None)); s.e('lda', 'absx', 0); s.e('sbc', *(('absy', 0) if s.K0[o[1]] == 'R' else ('ind', A(o[1])))); s.o.append(('cld', '', None)); s.e('sta', 'absx', 0)
        s.e('lda', 'imm', 0); s.e('rol'); s.e('eor', 'imm', 1); s.e('sta', 'dp', XF)
        if L & (FN | FZ | FV): raise Erro('sbcd flags')
        if L & FC: s.e('lda', 'dp', XF); s.e('lsr')
    def addx(s, i, L):
        o, t = i.ops; q = D(t[1]); s.m16(); s.e('lsr', 'dp', XF); s.e('lda', 'dp', q); s.e('adc', 'dp', D(o[1])); s.strg(q)
        if L & (FZ | FN | FV): raise Erro('addx flags')
        s.C = 'n'
    def movep(s, i, L):
        o, t = i.ops; q = D(o[1]); E = s.ea(t, 'l', L, True); s.m8(); s.e('lda', 'dp', q+1); s.e('sta', *E.at(0)); s.e('lda', 'dp', q); s.e('sta', *E.at(2))
    def scc(s, i, L):
        c = i.mn[1:]; o = i.ops[0]
        if c in 'tf':
            v = 255 if c == 't' else 0; s.m8()
            if o[0] == 'd': s.li(v); s.strg(D(o[1]), 'b'); s.setk(o[1], v, None, None, 'b'); return
            E = s.ea(o, 'b', L, True); s.m8(); s.li(v); s.e('sta', *E.at(0)); E.fecha(); return
        f = s.ramo(c); a, b = s.novo(), s.novo(); s.m8()
        fl = (s.C, s.V); f(a); s.e('lda', 'imm', 0); s.o.append(('bra', 'rel', b)); s.o.append((':', '', a)); s.e('lda', 'imm', 255); s.o.append((':', '', b)); s.A = None
        if o[0] == 'd': s.strg(D(o[1]), 'b'); s.K[3*o[1]] = None
        else: s.e('sta', 'dp', T0); E = s.ea(o, 'b', L, True); s.e('lda', 'dp', T0); s.e('sta', *E.at(0)); E.fecha()
setattr(Bloco, 'not', Bloco.not_)
LE = {0xa10000: 0x00a0, 0xa10001: 0xa0, 0xa1000d: 0, 0xa10008: 0, 0xa1000a: 0, 0xa1000c: 0, 0xc00004: 0x3600, 0xa11100: 0}

class Ea:
    """endereco efetivo em memoria: at(k) devolve o operando 65816 do byte k"""
    def __init__(s, g, o, z, L, esc, trava, X):
        s.g = g; s.o = o; s.z = z; s.L = L; s.r = None; s.y = None; k = o[0]; s.n = {'b': 1, 'w': 2, 'l': 4}[z]; s.base = 0; s.tr = trava
        if k == 'abs':
            s.md = 'abs' if o[1] >= 0xff0000 else 'long'; s.base = o[1] & 65535 if s.md == 'abs' else 0xc00000 | o[1]; return
        if k == 'pcx':
            x = o[2]; r = 'X'
            if 'X' in trava: raise Erro('trava X')
            g.ldx_('X', D(x[1]) if x[0] == 'd' else A(x[1])); s.md = 'longx'; s.base = 0xc00000 | o[1]; s.r = 'X'; return
        n = o[1]
        if n == 7: raise Erro('pilha')
        q = g.K0[n]
        if type(q) is tuple: raise Erro('hw')
        ram = q == 'R' or esc
        if k == 'ix':
            x = o[3]; xo = D(x[1]) if x[0] == 'd' else A(x[1])
            if ram:
                r = 'Y' if ('X' in trava or not X and 'Y' not in trava and g.X and g.X == ('w', 0x20)) and o[2] >= 0 else 'X'
                if r in trava: r = 'X' if r == 'Y' else 'Y'
                g.m16(); g.ldr(xo); g.e('clc'); g.e('adc', 'dp', A(n)); g.e('ta'+r.lower()); s.r = r; s.md = 'abs'+r.lower(); s.base = o[2]; return
            if 'Y' in trava: raise Erro('trava Y')
            if o[2]: g.m16(); g.ldr(xo); g.e('clc'); g.e('adc', 'imm', o[2]); g.e('tay')
            else: g.ldx_('Y', xo)
            s.md = 'indy'; s.base = A(n); s.y = 0; s.r = 'Y'; s.fixo = True; return
        d = o[2] if k == 'di' else 0
        if ram:
            r = g.pega(n, esc, trava, X or d < 0); s.r = r; s.md = 'abs'+r.lower(); s.base = d
            if k == 'pd':
                for _ in range(s.n): g.e('de'+r.lower())
                g.e('st'+r.lower(), 'dp', A(n)); setattr(g, r, ('w', A(n))); s.hi(-s.n)
        else:
            if k == 'pd': g.somaconst(n, -s.n, L | Ah(n))
            s.md = 'ind'; s.base = A(n); s.y = d; s.fixo = False
            if d < 0:
                m0 = g.m; g.m16(); g.ldr(A(n)); g.e('clc'); g.e('adc', 'imm', d); g.e('sta', 'dp', T4); g.e('lda', 'dp', A(n)+2); g.e('adc', 'imm', 0xffff); g.e('sta', 'dp', T4+2)
                if m0 == 8: g.m8()
                s.base = T4; s.y = d = 0
            if d or z == 'l': s.r = 'Y'
            if 'Y' in trava and d: raise Erro('trava Y')
    def hi(s, v):
        """acerta o banco se o ponteiro pode ser de ROM"""
        n = s.o[1]; g = s.g
        # so se escreve em RAM: o banco ja e $7F e nao muda
    def ruim(s, t):
        """o destino precisa do registrador usado aqui?"""
        if t[0] == 'abs' : return False
        if t[0] == 'ix': return s.md in ('indy', 'ind') and False
        if t[0] == 'di' and t[2] < 0: return s.r == 'X'
        if s.md == 'ind' and s.y: return False
        return False
    def at(s, k):
        g = s.g; b = s.base
        if s.md in ('abs', 'long'): return (s.md, b+k)
        if s.md in ('absx', 'absy', 'longx'):
            if s.md == 'longx': return ('longx', b+k)
            v = b+k
            if v < 0:
                if s.md == 'absy': raise Erro('disp negativo em Y')
                return ('longx', 0x410000+v)
            return (s.md, v)
        if s.md == 'indy':
            while s.y < k: g.e('iny'); s.y += 1
            if s.y > k:
                while s.y > k: g.e('dey'); s.y -= 1
            return ('indy', b)
        v = s.y+k
        if v == 0: return ('ind', b)
        if g.Y != ('k', v): g.e('ldy', 'imm', v); g.Y = ('k', v)
        s.r = 'Y'; return ('indy', b)
    def fecha(s, guardaA=False, guardaC=False):
        """pos-incremento"""
        if s.o[0] != 'pi': return
        s.fecha_(guardaA, guardaC); s.g.fN = s.g.fZ = False
    def fecha_(s, guardaA, guardaC):
        g = s.g
        n = s.o[1]; off = A(n); q = g.K0[n]; f = (g.A,)
        if s.md == 'absx' or s.md == 'absy':
            r = s.r; g.ldx_(r, off)
            for _ in range(s.n): g.e('in'+r.lower())
            g.e('st'+r.lower(), 'dp', off); setattr(g, r, ('w', off)); s.hi(s.n); return
        if not s.L & Al(n) and not s.L & Ah(n): return
        hi = s.L & Ah(n) and q in ('U', 'O')
        if hi and guardaC: raise Erro('carry no pos-incremento')
        r = 'X' if (g.X == ('w', off) or n == 0 or g.Y != ('w', off)) and 'X' not in s.tr else 'Y'; g.ldx_(r, off) if not (g.A == ('w', off)) else g.ldx_(r, off)
        for _ in range(s.n): g.e('in'+r.lower())
        g.e('st'+r.lower(), 'dp', off); setattr(g, r, ('w', off))
        if hi: l = g.novo(); g.e('cp'+r.lower(), 'imm', s.n); g.o.append(('bcs', 'rel', l)); g.e('inc', 'dp', off+2) if g.m == 16 else g.e('inc', 'dp', off+2); g.o.append((':', '', l))

# lacos que varrem objetos: pula depressa os vazios (nunca a ultima volta, que segue o codigo normal)
# bloco: (registrador A, deslocamento, mascara, passo); o elemento e vazio quando (palavra lida & mascara) == 0
# blocos trocados por rotinas escritas a mao (src/quente.asm); VOLTA: blocos traduzidos para onde elas voltam
TROCA = {}

VOLTA = set()
ACEL = {}
ENCHE = {}
def acelera(g, a):
    o = g.o; q = f'_{a:05X}_'; d7 = 4*7
    if a in ENCHE:                       # move.w d1,(a2)+ / dbra d6: grava de 4 em 4 (a ultima volta segue o codigo normal)
        r, dv, dc = ENCHE[a]; assert g.p.kin[a][0][r] == 'R' and not g.p.lin[a] & FLAGS, hex(a)
        o += [('ldx', 'dp', 0x20+4*r), ('ldy', 'dp', 4*dc), ('lda', 'dp', 4*dv), ('xba', '', None), (':', '', q+'a'), ('cpy', 'imm16', 4), ('bcc', 'rel', q+'b')]
        o += [('sta', 'absx', 2*k) for k in range(4)]+[('inx', '', None)]*8+[('dey', '', None)]*4+[('bra', 'rel', q+'a'), (':', '', q+'b'), ('stx', 'dp', 0x20+4*r), ('sty', 'dp', 4*dc)]
        return
    r, d, mk, ps = ACEL[a]; an = 0x20+4*r
    assert g.p.kin[a][0][r] == 'R' and not g.p.lin[a] & FLAGS, hex(a)
    base = 0 if ps > 0 else -3*ps        # passo negativo: X anda 3 elementos abaixo
    def soma(n): return [('txa', '', None), ('clc', '', None), ('adc', 'imm16', n & 65535), ('tax', '', None)]
    masc = [('and', 'imm16', mk)] if mk != 0xffff else []
    o += [('ldx', 'dp', an), ('ldy', 'dp', d7)]+(soma(-base) if base else [])
    o += [(':', '', q+'q'), ('cpy', 'imm16', 4), ('bcc', 'rel', q+'a'), ('lda', 'absx', d+base)]+[('ora', 'absx', d+base+k*ps) for k in (1, 2, 3)]+masc
    o += [('bne', 'rel', q+'a'), ('dey', '', None), ('dey', '', None), ('dey', '', None), ('dey', '', None)]+soma(4*ps)+[('bra', 'rel', q+'q')]
    o += [(':', '', q+'a'), ('lda', 'absx', d+base)]+masc+[('bne', 'rel', q+'b'), ('dey', '', None), ('bmi', 'rel', q+'c')]+soma(ps)
    o += [('bra', 'rel', q+'a'), (':', '', q+'c'), ('iny', '', None), (':', '', q+'b')]+(soma(base) if base else [])+[('stx', 'dp', an), ('sty', 'dp', d7)]
def gera_tudo(p, log=print):
    ENT = {}; err = {}; fixo = set(p.ent) | set().union(*[s for a, s in p.salt.items()]) | {a for a in p.B if not p.pred[a]}
    lab = lambda t: f'L_{t:05X}'; G = {}
    fixo |= (set(ACEL) | set(ENCHE) | set(TROCA) | VOLTA) & set(p.B)
    for it in range(30):
        novo = {a: None for a in p.B}
        def ent(t): return ENT.get(t) or Ent()
        for a in p.ord:
            if a not in p.kin: continue
            if it and not refaz.get(a, True): 
                g = G[a]
            else:
                g = Bloco(p, a, ent(a), lab); g.ent = ent
                err.pop(a, None)
                if (a in ACEL or a in ENCHE) and a in p.kin: acelera(g, a)
                try: g.gera()
                except Erro as x: err[a] = str(x)+f' @ {g.i}'
                G[a] = g
            for t, e in g.saidas:
                if t in novo: novo[t] = e if novo[t] is None else novo[t].meet(e)
        mud = 0; refaz = {}
        for a in p.B:
            x = Ent() if a in fixo or novo[a] is None else novo[a]
            if a not in fixo and p.pred[a] and any(q not in p.kin for q in p.pred[a]): x = x
            if it: x = ENT[a].meet(x) if a in ENT else x
            if a not in ENT or not ENT[a] == x: ENT[a] = x; mud += 1; refaz[a] = True
        # quem muda de entrada refaz os predecessores (conversoes nas bordas)
        for a in list(refaz):
            for q in p.pred[a]: refaz[q] = True
        refaz = {a: refaz.get(a, False) for a in p.B}
        log(f'passo {it}: {mud} entradas mudaram, {len(err)} erros')
        if not mud: break
    for a, n in TROCA.items(): G[a].o = [('->', '', n)]
    return G, ENT, err
