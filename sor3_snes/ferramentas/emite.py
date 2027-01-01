"""Monta os blocos traduzidos em bancos de 64 KB e grava codigo.asm e as tabelas de salto indireto.
uso: emite.py rom rd.json pasta_saida primeiro_banco"""
import sys, collections
from traduz import *; from hle import HLE
OP = {}
def _o(t):
    for l in t.strip().split('\n'):
        mn, *r = l.split()
        for q in r: md, c = q.split('='); OP[mn, md] = int(c, 16)
_o('''adc imm=69 dp=65 abs=6D absx=7D absy=79 long=6F longx=7F ind=67 indy=77
and imm=29 dp=25 abs=2D absx=3D absy=39 long=2F longx=3F ind=27 indy=37
cmp imm=C9 dp=C5 abs=CD absx=DD absy=D9 long=CF longx=DF ind=C7 indy=D7
eor imm=49 dp=45 abs=4D absx=5D absy=59 long=4F longx=5F ind=47 indy=57
lda sr=A3 imm=A9 dp=A5 abs=AD absx=BD absy=B9 long=AF longx=BF ind=A7 indy=B7
ora imm=09 dp=05 abs=0D absx=1D absy=19 long=0F longx=1F ind=07 indy=17
sbc imm=E9 dp=E5 abs=ED absx=FD absy=F9 long=EF longx=FF ind=E7 indy=F7
sta dp=85 abs=8D absx=9D absy=99 long=8F longx=9F ind=87 indy=97
bit imm=89 dp=24 abs=2C absx=3C
asl =0A dp=06 abs=0E absx=1E
lsr =4A dp=46 abs=4E absx=5E
rol =2A dp=26 abs=2E absx=3E
ror =6A dp=66 abs=6E absx=7E
inc dp=E6 abs=EE absx=FE
dec dp=C6 abs=CE absx=DE
ina =1A
dea =3A
cpx imm=E0 dp=E4 abs=EC
cpy imm=C0 dp=C4 abs=CC
ldx imm=A2 dp=A6 abs=AE absy=BE
ldy imm=A0 dp=A4 abs=AC absx=BC
stx dp=86 abs=8E
sty dp=84 abs=8C
stz dp=64 abs=9C absx=9E
clc =18
sec =38
cld =D8
sed =F8
clv =B8
dex =CA
dey =88
inx =E8
iny =C8
tax =AA
tay =A8
txa =8A
tya =98
tcs =1B
tsc =3B
pha =48
pla =68
phx =DA
plx =FA
phy =5A
ply =7A
php =08
plp =28
xba =EB
nop =EA
rtl =6B
pei dp=D4
xxx sr=0
rep imm=C2
sep imm=E2''')
RAMO = {'bpl': 0x10, 'bmi': 0x30, 'bvc': 0x50, 'bvs': 0x70, 'bcc': 0x90, 'bcs': 0xb0, 'bne': 0xd0, 'beq': 0xf0, 'bra': 0x80}
def monta(G, ordem, lim=0xfff0, saltos_dentro=True):
    """devolve [(rotulo, itens)] em bancos: lista de bancos; cada banco = lista de itens"""
    it = []                                   # itens: ['b', bytes] ['e', op, nome] ['r', mn, alvo, tam] ['g', alvo, tam] ['l', nome]
    for a in ordem:
        it.append(['l', f'L_{a:05X}'])
        for mn, md, v in G[a].o:
            if mn == ';': continue
            if mn == ':': it.append(['l', v if v else md]); continue
            if mn == '->': it.append(['g', v, 0]); continue
            if md == 'rel': it.append(['r', mn, v, 2]); continue
            if md in ('jsl', 'jml'): it.append(['e', 0x22 if md == 'jsl' else 0x5c, v]); continue
            if type(v) is str: it.append(['e', OP[mn, md], v]); continue
            m = 'imm' if md.startswith('imm') else md; o = OP[mn, m]; n = TAM[md]-1; v = v or 0
            b = bytes([o])+(v & (1 << 8*n)-1).to_bytes(n, 'little')
            if it[-1][0] == 'b': it[-1][1] += b
            else: it.append(['b', b])
    interno = {q[1] for q in it if q[0] == 'l'}
    bancos = None
    for passo in range(60):
        # enderecos; troca de banco so no inicio de um bloco de rotulo L_
        pos = {}; pc = 1; bk = 0; ini = None; i = 0; quebra = []
        for i, q in enumerate(it):
            if q[0] == 'l':
                if q[1][0] == 'L' and pc > lim-0x900: 
                    # quebra apenas onde o bloco anterior terminou em desvio
                    bk += 1; pc = 1; quebra.append(i)
                pos[q[1]] = (bk, pc)
            elif q[0] == 'b': pc += len(q[1])
            elif q[0] == 'e': pc += 4
            elif q[0] == 'r': pc += q[3]
            elif q[0] == 'g': pc += q[2]
        mud = 0; pc = 1; bk = 0
        for i, q in enumerate(it):
            if q[0] == 'l': bk, pc = pos[q[1]]
            elif q[0] == 'b': pc += len(q[1])
            elif q[0] == 'e': pc += 4
            elif q[0] == 'r':
                t = pos.get(q[2])
                if t and t[0] == bk and -128 <= t[1]-(pc+2) <= 127: n = 2
                elif t and t[0] == bk: n = 3 if q[1] == 'bra' else 5
                else: n = 4 if q[1] == 'bra' else 6
                pc += q[3]
                if n > q[3]: q[3] = n; mud += 1
            else:
                t = pos.get(q[1]); d = t and t[0] == bk and t[1]-(pc+q[2])
                if t and t[0] == bk and t[1] == pc+q[2] and q[2] == 0: n = 0
                elif t and t[0] == bk and -128 <= t[1]-(pc+2) <= 127: n = 2
                elif t and t[0] == bk: n = 3
                else: n = 4
                pc += q[2]
                if n > q[2]: q[2] = n; mud += 1
        if not mud: break
    else: raise Exception('nao convergiu')
    # emissao
    out = [[]]; cur = bytearray(b'\xea'); quebra = set(quebra); bk = 0; pc = 1
    def solta():
        nonlocal cur
        if cur: out[-1].append(('b', bytes(cur))); cur = bytearray()
    def ext(op, nome):
        cur.append(op)
        if nome in pos: b, e = pos[nome]; cur.extend((e & 255, e >> 8)); solta(); out[-1].append(('k', b))
        else: solta(); out[-1].append(('x', nome))
    for i, q in enumerate(it):
        if i in quebra: solta(); out.append([]); cur = bytearray(b'\xea'); bk += 1; pc = 1
        if q[0] == 'l': assert pos[q[1]] == (bk, pc), (q, pos[q[1]], bk, pc); out[-1].append(('l', q[1])) if q[1] in EXP and not solta() else None
        elif q[0] == 'b': cur += q[1]; pc += len(q[1])
        elif q[0] == 'e': ext(q[1], q[2]); pc += 4
        elif q[0] == 'r':
            n = q[3]; t = pos.get(q[2]); o = RAMO[q[1]]
            if n == 2: cur.extend((o, t[1]-(pc+2) & 255))
            else:
                if q[1] != 'bra': cur.extend((o ^ 0x20, n-2))
                if n in (3, 5): cur.append(0x4c); cur += t[1].to_bytes(2, 'little')
                else: ext(0x5c, q[2])
            pc += n
        else:
            n = q[2]; t = pos.get(q[1])
            if n == 2: cur.extend((0x80, t[1]-(pc+2) & 255))
            elif n == 3: cur.append(0x4c); cur += t[1].to_bytes(2, 'little')
            elif n == 4: ext(0x5c, q[1])
            pc += n
    solta(); return out, pos
EXP = {'L_0031C', 'L_01BE0'} | {f'L_{a:05X}' for a in VOLTA}
if __name__ == '__main__':
    romf, saida, b0 = sys.argv[1], sys.argv[2], int(sys.argv[3], 0)
    p = prepara(romf, HLE); G, ENT, err = gera_tudo(p, lambda *a: 0); assert not err, err
    ordem = sorted(a for a in G if a in p.kin); out, pos = monta(G, ordem)
    f = open(saida+'/codigo.asm', 'w'); w = f.write
    w('; gerado por ferramentas/emite.py: codigo do 68000 traduzido para 65816\n.include "hdr.asm"\n')
    tot = 0
    for k, B in enumerate(out):
        w(f'.BANK {b0+k} SLOT 0\n.ORG 0\n.SECTION "jogo{k}" FORCE KEEP\n')
        for q in B:
            if q[0] == 'l': w(q[1]+':\n')
            elif q[0] == 'x': w(f'.dl {q[1]}\n')
            elif q[0] == 'k': w(f'.db ${0x80+b0+q[1]:02X}\n')
            else:
                for i in range(0, len(q[1]), 48): w('.db '+','.join(f'${x:02X}' for x in q[1][i:i+48])+'\n')
        tam = sum({'b': lambda: len(q[1]), 'x': lambda: 3, 'k': lambda: 1, 'l': lambda: 0}[q[0]]() for q in B); tot += tam; w('.ENDS\n')
        print(f'banco {b0+k}: {tam} bytes')
    f.close()
    # destinos indiretos: palavra (endereco-1) e banco, indexados pelo endereco do 68000 (19 bits)
    lo, bk = bytearray(0x50000), bytearray(0x50000)
    for n, (b, e) in pos.items():
        if n[0] != 'L': continue
        a = int(n[2:], 16)
        if a >= 0x240000: a = a & 0x7ffff; assert not bk[a] and f'L_{a:05X}' not in pos     # codigo perto do fim: a tabela so olha 19 bits
        if a < 0x50000 and not a & 1: assert e; lo[a:a+2] = (e-1).to_bytes(2, 'little'); bk[a] = 0x80+b0+b
    ex = [a for a in HLE if a < 0x20000]
    open(saida+'/salto_lo.bin', 'wb').write(lo); open(saida+'/salto_bk.bin', 'wb').write(bk)
    import json; json.dump({n: [0x80+b0+b, e] for n, (b, e) in pos.items() if n[0] == 'L'}, open(saida+'/simbolos.json', 'w'))
    print(len(ordem), 'blocos,', tot, 'bytes; saltos tambem para', [hex(a) for a in p.HX] if hasattr(p, 'HX') else '')
