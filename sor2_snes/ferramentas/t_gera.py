"""gera tudo e lista os erros"""
import sys, collections
from traduz import *; from hle import HLE
p = prepara(sys.argv[1], HLE); G, ENT, err = gera_tudo(p)
print(len(err)); print(collections.Counter(e.split(' @')[0].split(' em ')[0] for e in err.values()))
for a, e in sorted(err.items()): print(hex(a), e)
