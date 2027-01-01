"""mostra blocos: 68000 e traducao"""
import sys
from traduz import *; from hle import HLE
p = prepara(sys.argv[1], HLE); G, ENT, err = gera_tudo(p, lambda *a: 0)
for w in sys.argv[2:]:
    a = int(w, 16); print('====', w, p.kin[a]); print(*p.B[a], sep='\n'); print(*[' '.join(hex(x) if type(x) is int else str(x) for x in q) for q in G[a].o if q[0] != ';'], sep=' | ')
