"""Destinos dos saltos indiretos do SoR2, a partir da desmontagem (que diz o que e dado) e da ROM."""
import re, glob, os
DIS = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../sor2/extraido/disasm')
def tabelas(rom):
    dc = {}; cod = set(); lea = {}; seq = []
    for f in sorted(glob.glob(DIS+'/asm/*.asm')):
        if '/35' in f or '/36' in f: continue
        for l in open(f):
            m = re.match(r'\s+([0-9A-F]{5})\s+(\S+)\s*(.*)', l)
            if not m: continue
            a = int(m[1], 16)
            if m[2] == 'dc':
                for k, w in enumerate(m[3].split()): dc[a+2*k] = int(w, 16)
            else: cod.add(a); seq.append((a, m[2], m[3]))
    W = lambda a: int.from_bytes(rom[a:a+2], 'big'); L = lambda a: int.from_bytes(rom[a:a+4], 'big')
    s16 = lambda v: v-65536 if v & 32768 else v
    def rel(t, lim=999):                    # palavras autorrelativas ate acabar o trecho de dados ou chegar ao primeiro destino
        o = []; fim = 1 << 30; a = t
        while a < fim and len(o) < lim:
            d = a+s16(W(a))
            if a not in dc and (d not in cod or not 0 < d-a < 0x800): break    # a desmontagem tomou o resto da tabela por codigo
            if d > a: fim = min(fim, d)
            o.append(d); a += 2
        return o
    def dois(t):                            # tabela de tabelas
        n1 = rel(t); r = set()
        lim = sorted(set(n1))
        for p in lim:
            a = p; fim = 1 << 30
            while a in dc and (a == p or a not in lim):
                d = a+s16(W(a)); a += 2
                if d in cod: r.add(d)
                else: break
        return r
    def longos(t):
        o = []; a = t
        while a in dc or a in cod:
            v = L(a)
            if v not in cod: break
            o.append(v); a += 4
            if a in cod and a not in dc: break
        return o
    P = {}
    P[0x490] = set(L(0x118c+4*k) for k in range(11)); P[0x54a] = set(L(0x11b8+4*k) for k in range(11))
    P[0x3176] = dois(0x3178); P[0x81fa] = dois(0x81b2); P[0x9382] = dois(0x98dc)
    j = set()
    for t in rel(0xb4c4): j |= set(rel(t, 30))
    P[0xb47a] = P[0xb516] = j
    tipos = {}; e = set()
    for t in range(8, 0x3c, 2): tipos[t] = L(0xddf0+2*t); 
    for t in range(8, 0x3c, 2): e |= set(longos(tipos[t]))
    P[0xdde6] = e; P[0x10b40] = e
    o = set(); a = 0x10ada+0x78
    while a in dc:
        v = L(a)
        if v not in dc: break
        o |= set(longos(v)); a += 4
    P[0x10b1e] = o
    for a, t in ((0x21ff8, 0x21ffa), (0x2204e, 0x22072), (0x22102, 0x221c0), (0x22f94, 0x22f96)):
        r = set()
        while rom[t] == 0x60 and rom[t+1] == 0: r.add(t); t += 4
        P[a] = r
    ult = None
    for a, mn, op in seq:
        m = re.match(r'\$([0-9a-f]+)\(pc(?:, d\d\.w)?\), a[01]', op)
        if mn == 'lea.l' and m: ult = int(m[1], 16)
        if mn in ('jmp', 'jsr') and re.match(r'\(a\d\)', op) and a not in P: P[a] = set(rel(ult))
    return P, cod
if __name__ == '__main__':
    import sys; rom = open(sys.argv[1], 'rb').read(); P, cod = tabelas(rom)
    for a in sorted(P): print(hex(a), len(P[a]), [hex(x) for x in sorted(P[a]) if x not in cod], ' '.join(f'{x:x}' for x in sorted(P[a])[:40]))
