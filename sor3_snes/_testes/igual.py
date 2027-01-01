"""compara a RAM de duas ROMs do port, passo a passo ($F608). uso: igual.py outra.sfc f c quadros"""
import sys; A=sys.argv; import c3, p3, inspect
from c3 import *
from multiprocessing import Pool
import re
_q=[(int(m[1],16)<<16|int(m[2],16),m[3]) for m in re.finditer(r'^([0-9a-f]+):([0-9a-f]{4}) (\S+)',open(AQ+'/../obj/m.sym').read(),re.M)]; MON=[min(a for a,n in _q if n==x) for x in ('monta','zera_idade')]
def espera(e):
    """na ROM atual o SA-1 tambem espera dentro de 'monta', com o passo ja terminado"""
    s=e.state(); z=s.find(b'SAR:000016:')+11; b=s[z:z+16]; return MON[0]<=(b[0]<<16|b[14]<<8|b[15])<MON[1]
def corre(a):
    global P
    rom,f,c,N=a
    if rom: c3.P=lambda:p3.P(rom)
    e,t=inicia('snes'); vai(e,f,c); e.run(60); a0=None; S={}; 
    for k in range(N):
        n=e.w68(0xf608)
        if a0 is None: a0=n
        e.run(1); n=e.w68(0xf608)
        if e.m(0x1f501,1)[0]!=255 and not espera(e): continue
        S[n]=(e.m(0x10000+0xf200,0x288),e.m(0x1df00,0x900),e.m(0x1f606,2),e.m(0x12000,0x8000))
    return S
if __name__=='__main__':
    f,c,N=map(int,A[2:5])
    with Pool(2) as p: a,b=p.map(corre,[(A[1],f,c,N),(None,f,c,N)],1)
    K=sorted(set(a)&set(b)); ig=[sum(a[k][j]==b[k][j] for k in K) for j in range(4)]
    d=next((k for k in K if a[k]!=b[k]),None); print('>',f,c,'passos comuns',len(K),'iguais: sprites %d, objetos %d, contagem %d, ram %d'%tuple(ig),'1a diferenca no passo',d, None if d is None else [j for j in range(4) if a[d][j]!=b[d][j]])
    if d is not None:
        for j in range(4):
            x,y=a[d][j],b[d][j]; q=[z for z in range(len(x)) if x[z]!=y[z]]; print('>',j,len(q),[hex(z) for z in q[:12]])
