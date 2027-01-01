import joga, numpy as np
from scipy.signal import resample_poly
def grava(e,n,q): 
    e.audio=bytearray(); e.cap=True; e.run(n); a=np.frombuffer(bytes(e.audio),'<i2').reshape(-1,2).astype(float).mean(1); e.cap=False
    return a
R={}
for q in ('snes','md'):
    e=joga.cria(q); L=[]
    for p in ['-700','S','-150','S','-200']: joga.passo(e,q,p,L)
    if joga.w(e,q,0xfc02)!=0x800c: joga.passo(e,q,'S',L); e.run(200)
    e.audio=bytearray(); e.cap=True; joga.passo(e,q,'D',L); x=np.frombuffer(bytes(e.audio),'<i2'); y=grava(e,40,q)
    e.audio=bytearray(); e.cap=True; joga.passo(e,q,'U',L); a=np.concatenate([np.frombuffer(bytes(e.audio),'<i2').reshape(-1,2).astype(float).mean(1),grava(e,60,q)])
    cur=np.abs(a-a.mean()).max()
    e2=None
    for p in ['S','-150']: joga.passo(e,q,p,L)
    m=grava(e,600,q); print(q,'%x'%joga.w(e,q,0xfc02),'cursor pico',int(cur),'musica da selecao rms',int(m.std()),'razao %.2f'%(cur/m.std()))
