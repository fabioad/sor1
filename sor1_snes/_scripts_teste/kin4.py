import sys; sys.path.insert(0,'/tmp/opencode/proj/sor1_snes/ferramentas')
from emite import *
import collections
p=prepara('/tmp/opencode/sor1.bin','/tmp/opencode/w/rd.json',HLE); C=collections.Counter()
for a in p.kin:
    for i in p.B[a]:
        K=p.kia.get(i.a)
        for o in i.ops:
            if o[0] in('ind','pi','pd','di','ix') and o[1]<7 and K: C[o[1],str(K[o[1]])[:3]]+=1
print(sorted(C.items()))
U=[a for a in p.kin if p.kin[a][0][0]=='U']; print(len(U),[(hex(a),p.kia[p.B[a][0].a][0]) for a in U[:20]])
print([(hex(i.a),p.kia[i.a][0]) for a in (0x36c,0x38c,0x392,0x398,0x3a2) if a in p.B for i in p.B[a]])
V=[hex(i.a) for a in p.kin for i in p.B[a] for o in i.ops if o[0] in('ind','pi','pd','di','ix') and o[1]==0 and p.kia.get(i.a) and p.kia[i.a][0]=='U']; print(V)
