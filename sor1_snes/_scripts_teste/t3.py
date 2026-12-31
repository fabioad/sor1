import sys
from snes import *
nomes={m[2]:int(m[3],16) for l in open('/tmp/opencode/proj/sor1_snes/src/defs.inc') for m in [re.match(r'(\.DEFINE) (\w+) \$([0-9A-F]{2})\b',l)] if m}
def zp(e,y): return {k:e.lo(y['ZPJ']+v) for k,v in nomes.items() if v>=0x50}
if __name__=='__main__':
    e=Emu(); y=syms(); ant={}
    for f in range(int(sys.argv[1])):
        e.run(); q=zp(e,y); q={k:q[k] for k in ('LAY','R10','TELA','HUDL','R0B','HMA','HMB','SPS')}; q['modo']=e.rw(0xff00); q['blk']=e.lo(y['PPUBLK']); q['e']=e.lo(y['ERRO'])
        d={k:hex(v) for k,v in q.items() if ant.get(k)!=v}
        if d: print(f,d)
        ant=q
