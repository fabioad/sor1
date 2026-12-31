import sys; sys.path.insert(0,'.')
from traduz import *; from hle import HLE; import collections
p=prepara(sys.argv[1],sys.argv[2],HLE); G,E,err=gera_tudo(p,lambda *a:0); print(len(G),len(err))
c=collections.Counter(); ext=collections.Counter()
for g in G.values():
    for q in g.o:
        if q[0] in ';:': continue
        c[q[0],q[1]]+=1
        if isinstance(q[2],str) and not q[2].startswith(('_','L_')): ext[q[2]]+=1
print(sorted(c.items())); print(ext); print(len(p.ord), len(p.kin))
