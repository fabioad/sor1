"""amostra o PC e a pilha do SA-1 a cada quadro, em varias cenas. uso: perfil.py f c quadros"""
import sys; A=sys.argv; f,c,N=map(int,A[1:4]); sys.argv=['x','0','0']
from dbg import *
e,t=inicia('snes'); vai(e,f,c); e.run(120); C=collections.Counter(); I=collections.Counter(); a=e.w68(0xf608); import re
E=0
for k in range(N):
    e.pad[0]=(1<<t['R'] if k%60<30 else 1<<t['B'] if k%20<8 else 0); e.run(1); o,sp=pilha(); o=[re.sub(r'\+.*','',str(x)) for x in o]
    C[o[0]]+=1
    for x in set(o): I[x]+=1
print('> vel',(e.w68(0xf608)-a)/N); print('> topo',C.most_common(45)); print('> incl',[x for x in I.most_common(70) if x[0][0] in 'L_abcdefghijklmnopqrstuvwxyz'])
