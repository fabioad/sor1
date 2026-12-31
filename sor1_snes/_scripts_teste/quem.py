# quem escreve na VRAM por passo: le a fila de mapas
from perfil3 import *
e=cena(int(sys.argv[1])); y=syms(D+'sor1.sym'); C=collections.Counter(); T=0
import bisect,json
S=json.load(open('/tmp/opencode/proj/perf/gerado/simbolos.json')); L=sorted((b<<16|a,n) for n,(b,a) in S.items()); A=[a for a,_ in L]
s0=y['SPERF']
for _ in range(1500):
    r=random.randrange(20,222); a=y['VPERF']; e.ram[a]=r; e.ram[a+1]=0; e.run(2); s=y['SPERF']; pc=e.ram[s]|e.ram[s+1]<<8|e.ram[s+2]<<16; n=nm(pc)
    if n in('d_mapa','vd_w','vd_l','d_cram','rt_mulu','_mulu','rt_mapa_cru'):
        T+=1
        # procura na pilha um endereco de retorno nos bancos c5-c7
        for q in range(0x1f00,0x2000):
            pass
print(T)
