import sys; sys.path.insert(0,'/tmp/opencode/proj/sor1_snes/ferramentas')
from emite import *
p=prepara('/tmp/opencode/sor1.bin','/tmp/opencode/w/rd.json',HLE)
for t in (0x10496,0x104b2,0x104b6,0x104c6):
    print(hex(t),[(hex(p.B[a][k].a),p.kia[p.B[a][k].a][1:3]) for a,k in p.cham.get(t,()) if a in p.kin],[hex(q) for q in p.pred[t]])
