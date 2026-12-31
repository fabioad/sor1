from perfil3 import *
e=cena(2); y=syms(D+'sor1.sym'); Z=y['ZPJ']
for i in range(12):
    e.run(1); print(e.lo(Z+0xec),e.lo(Z+0xee),e.rw(0xfb08),end=' | ')
print()
for nome in ('_hk','_hk1','_hg2','_hg4','_hd2','_hkgrava'): print(nome,hex(y.get(nome,0)))
C,P=amostra(e,1200); Q=collections.Counter()
for pc,v in P.items():
    if nm(pc)=='tabela_h': Q[pc]+=v
print([(hex(a),v) for a,v in Q.most_common(24)])
