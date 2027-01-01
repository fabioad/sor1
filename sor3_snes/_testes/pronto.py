"""por quadro: PRONTO, bytes de copias e de envios. uso: pronto.py f c quadros"""
import sys; from c3 import *; import collections
f,c,N=map(int,sys.argv[1:4]); e,t=inicia('snes'); [e.poe(0xff1a,8),e.poe(0xf61c,3),e.poe(0xe000,2)] if __import__('os').environ.get('DOIS') else 0; vai(e,f,c); e.run(120); C=collections.Counter(); a=e.w68(0xf608); L=[]; qn=lambda:(lambda i:i[0x80]|i[0x81]<<8)(e.iram()); q0=qn()
for k in range(N):
    e.pad[0]=(1<<t['R'] if k%60<30 else 1<<t['B'] if k%20<8 else 0); e.pad[1]=(1<<t['L'] if k%70<35 else 1<<t['B'] if k%18<8 else 0); e.run(1); i=e.iram(); w=lambda q:i[q]|i[q+1]<<8
    nc,nv=w(0x108),w(0x10a); cp=e.m(0x28000,nc); vr=e.m(0x2a000,nv)+bytes(16); b=sum(cp[j+4]|cp[j+5]<<8 for j in range(0,nc-5,6)); v=sum(vr[j+6]|vr[j+7]<<8 for j in range(0,nv,10)); n=e.w68(0xf608); L.append((w(0x100),n-a,nc,b,nv,v)); a=n
print('> pronto,passo:',collections.Counter(x[:2] for x in L)); 
print('> quadros sem passo:',[L[k-1:k+1] for k in range(1,N) if L[k][1]==0][:12]); print('> media bytes vram',sum(x[5] for x in L)/N,'max',max(x[5] for x in L))

print('> passos/s %.2f telas/s %.2f'%(sum(x[1] for x in L)/N,(qn()-q0)/N))
