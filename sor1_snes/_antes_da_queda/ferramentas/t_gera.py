import sys, collections, time
from traduz import *; from hle import HLE
p = prepara(sys.argv[1], sys.argv[2], HLE); print(len(p.code), len(p.B), 'conf', [hex(x) for x in p.conf]); t = time.time()
G, ENT, err = gera_tudo(p); print(time.time()-t)
c = collections.Counter(e.split(' @')[0] if not e.startswith('flags') and not e.startswith('cond') else 'flags' for e in err.values()); print(c)
v = collections.defaultdict(list)
for a, e in err.items(): v[e.split(' @')[0]].append(e.split('@')[-1])
for k, l in v.items(): print(k, l[:4])
