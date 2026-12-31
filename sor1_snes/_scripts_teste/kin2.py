import sys; sys.path.insert(0,'/tmp/opencode/proj/sor1_snes/ferramentas')
import hle
if len(sys.argv)>1:
    for a in list(hle.HLE):
        if a in (0xaf46,0x1919e,0x191f0,0x8064) or 0x103d0<=a<=0x1040a: del hle.HLE[a]
from emite import *
p=prepara('/tmp/opencode/sor1.bin','/tmp/opencode/w/rd.json',HLE)
for a in (0xae12,0x3b98,0xaeca): print(hex(a),p.kin[a][0])
U=[e for e in p.kout if p.kout[e][0]=='U' and 0 in p.M.get(e,())]; print(len(U),[hex(x) for x in sorted(U)][:60])
print(sum(1 for a in p.kin if p.kin[a][0][0]=='U'),len(p.kin))
import collections
O=collections.Counter(); D={}
for a in p.kin:
    b=p.B[a]
    for r in range(7):
        for k,i in enumerate(b[1:]):
            x,z=p.kia.get(b[k].a),p.kia.get(i.a)
            if x and z and x[r]=='R' and z[r] in('U','O'): D.setdefault((r,b[k].mn,str(b[k].ops)[:60]),[]).append(hex(b[k].a))
for k,v in sorted(D.items(),key=lambda t:-len(t[1]))[:40]: print(len(v),k,v[:6])
print('--- a0: quem mistura')
for a in sorted(p.kin):
    if p.kin[a][0][0]!='U': continue
    src=collections.defaultdict(list)
    for b,k in p.cham.get(a,()):
        i=p.B[b][k]; q=p.kia.get(i.a); src[q[0] if q else None].append(hex(i.a))
    if a in p.p_ if hasattr(p,'p_') else False: pass
    for q in p.pred[a]:
        z=p.kia.get(p.B[q][-1].a); src['p'+str(z[0]) if z else None].append(hex(q))
    if 'U' not in src and 'pU' not in src: print(hex(a),{str(k):v[:4] for k,v in src.items()})
print('=== ')
for a in p.kin:
    b=p.B[a]
    for k,i in enumerate(b[1:]):
        x,z=p.kia.get(b[k].a),p.kia.get(i.a)
        if x and z and x[0]!='U' and z[0]=='U': print(hex(b[k].a),b[k].mn,b[k].ops,x[0])
    # ultimo do bloco
    i=b[-1]; x=p.kia.get(i.a)
    if x and x[0]!='U' and i.mn not in('rts','rte'):
        for t in p.suc[a]:
            if t in p.kin and p.kin[t][0][0]=='U' and i.mn in('jsr','bsr','movea','lea','movem'): print('fim',hex(i.a),i.mn,i.ops,x[0],hex(t))
