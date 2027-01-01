"""codigo da desmontagem que a traducao nao alcanca (candidatos a destino de salto esquecido)"""
import sys
from traduz import *; from hle import HLE
import tabelas
p = prepara(sys.argv[1], HLE); P, cod = tabelas.tabelas(open(sys.argv[1], 'rb').read())
S = {i.a for b in p.B.values() for i in b}; L = sorted(a for a in cod if a not in S and a < 0x1a8000); g = []
for a in L:
    if g and a-g[-1][1] <= 10 and not any(x in S for x in range(g[-1][1]+2, a, 2)): g[-1][1] = a
    else: g.append([a, a])
print(len(L), 'instrucoes em', len(g), 'trechos')
for a, b in g: print('%05x-%05x' % (a, b), end=' ')
