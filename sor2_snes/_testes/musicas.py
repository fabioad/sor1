"""grava ~25 s de cada fase nas duas versoes e cruza o perfil de notas (cromagrama): a diagonal deve ganhar"""
import sys; sys.path.insert(0,'_testes')
import joga, numpy as np
from fases import *
from multiprocessing import Pool
def croma(a,fs):
    n=int(fs*.25); L=[]; f=np.fft.rfftfreq(n*2,1/fs); ok=(f>110)&(f<1800); k=np.round(12*np.log2(np.where(f>0,f,1)/440)).astype(int)%12
    for i in range(0,len(a)-2*n,n):
        S=np.abs(np.fft.rfft(a[i:i+2*n]*np.hanning(2*n))); c=np.bincount(k[ok],S[ok],12); L.append((c-c.mean())/(c.std()+1e-9))
    return np.array(L)
def um(a):
    q,f=a; e=entra(q,f); e.audio=bytearray(); e.cap=True
    for i in range(1500):
        if i%10==0: poe(e,q,0xef80,0x68)
        e.run(1)
    x=np.frombuffer(bytes(e.audio),'<i2').reshape(-1,2).astype(float).mean(1); return a,croma(x,32040 if q=='snes' else 44100),x[len(x)//3:].std()
def par_(A,B):
    m=-9
    for d in range(-24,25):
        x=A[max(0,d):]; y=B[max(0,-d):]; n=min(len(x),len(y)); m=max(m,(x[:n]*y[:n]).mean()) if n>50 else m
    return m
if __name__=='__main__':
    with Pool(11) as p: R={a:(c,s) for a,c,s in p.map(um,[(q,f) for f in range(8) for q in ('snes','md')],1)}
    for f in range(8):
        v=[par_(R['snes',f][0],R['md',g][0]) for g in range(8)]; print('fase',f+1,'parece',int(np.argmax(v))+1,' '.join('%.2f'%x for x in v),'rms snes/md %.2f'%(R['snes',f][1]/R['md',f][1]))
