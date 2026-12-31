import sys
from snes import *
e=Emu(); y=syms(); e.run(int(sys.argv[1]))
z=y['ZPJ']; print('zp',' '.join(f'{e.lo(z+i):04x}' for i in range(0,0x100,2)))
print('pilha',' '.join(f'{e.ram[i]:02x}' for i in range(0x1fc0,0x2000)))
r=bytes(e.ram); i=0x1fff
rom=open('/tmp/opencode/proj/sor1_snes/sor1.sfc','rb').read()
import json; S=json.load(open('/tmp/opencode/proj/sor1_snes/gerado/simbolos.json')); inv=sorted((b<<16|q,n) for n,(b,q) in S.items())
yi=sorted((v,k) for k,v in y.items() if 0xc40000<=v<0xc50000)
import bisect
def nome(a):
    L=inv if a>=0xc50000 else yi; k=bisect.bisect(L,(a,'~'))-1; return f'{L[k][1]}+{a-L[k][0]:x}' if k>=0 else '?'
for i in range(0x1fff-2,0x1e80,-1):
    a=e.ram[i]|e.ram[i+1]<<8|e.ram[i+2]<<16
    if 0xc40000<=a<0xc80000 and (rom[(a&0x3fffff)-3]==0x22 ): print(hex(i),hex(a),nome(a-3),'chama',nome(int.from_bytes(rom[(a&0x3fffff)-2:(a&0x3fffff)+1],'little')))
