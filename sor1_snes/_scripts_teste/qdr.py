from perfil3 import *
import re
y=syms(D+'sor1.sym'); Z=y['ZPJ']; d=dict(re.findall(r'\.DEFINE (\w+) \$([0-9A-F]{2})\b',open(D+'src/defs.inc').read())); g=lambda e,n:e.lo(Z+int(d[n],16))
for f in (0,2,6):
    e=cena(f); q0,a=g(e,'QDR'),e.rw(0xfb08); I=U=UL=0; OX=set(); uf=0
    for i in range(240): e.run(1); I+=g(e,'INCOMP')>0; U+=g(e,'USF')>0; UL+=g(e,'ULN')>0; OX.add(g(e,'OX')); 
    print('fase',f+1,'passos',e.rw(0xfb08)-a,'montagens',g(e,'QDR')-q0,'incomp',I,'usf',U,'uln',UL,'OAM',g(e,'OAMP')/4,'OX',sorted(OX)[:6],'sprites MD',0x4f-e.rb(0xfa03)); e.img().save('fq%d.png'%f)
