import sys; sys.path.insert(0,'/tmp/opencode/proj/sor1_snes/ferramentas')
import re, gera, hle
from emite import *
p=prepara('/tmp/opencode/sor1.bin','/tmp/opencode/w/rd.json',HLE)
falta=[a for a in p.B if a not in p.kin]; print(len(p.B),len(falta),[hex(a) for a in falta][:80])
for a in (0xae12,0x3b98,0xaeca): print(hex(a),p.kin[a][0],[n for n,b in (('N',FN),('Z',FZ),('V',FV),('C',FC),('X',FX)) if p.lin[a]&b], [hex(x) for x in p.pred[a]])
