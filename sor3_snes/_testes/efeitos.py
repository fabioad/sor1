"""toca cada efeito/voz sozinho no port e no original (no menu, musica parada) e compara volume e duracao. uso: efeitos.py"""
import sys; import c3; from c3 import *
from multiprocessing import get_context
LISTA=[*range(0x200,0x260),*range(0x340,0x396),*range(0x4A0,0x4A6)]; N=130
def mede(a):
    q,ids=a; e=c3.P() if q=='snes' else m3.M(); t=TS if q=='snes' else m3.M.T; c=0; ult=None; R={}
    for k in range(5000):
        e.run(1); m=e.w68(0xfb00); c=c+1 if m==ult else 0; ult=m
        if m==0x1a and c==60: break
        if m!=0x1a and c>200 and c%40==0: e.pad[0]=1<<t['S']; e.run(5); e.pad[0]=0
    fs=32040 if q=='snes' else 44100
    for i in ids:
        e.poe(0xf790,0x7f0000,4); e.run(3); e.poe(0xf790,0x7f0000,4); e.run(40)
        e.audio=bytearray(); e.cap=True; e.run(6); z=np.frombuffer(bytes(e.audio),'<i2').astype(float)
        e.audio=bytearray(); e.poe(0xf790,0x7f0000|i,4); e.run(N); x=np.frombuffer(bytes(e.audio),'<i2').reshape(-1,2).astype(float).mean(1); e.cap=False
        x-=np.median(x); w=fs//100; p=np.sqrt((x[:len(x)//w*w].reshape(-1,w)**2).mean(1)); mx=p.max(); f=np.fft.rfftfreq(len(x),1/fs); F=np.abs(np.fft.rfft(x))**2; F[(f<60)|(f>14000)]=0
        R[i]=(round(20*np.log10(np.sqrt(np.sort(p)[-8:]@np.sort(p)[-8:]/8)+1),1), int((p>mx*.1).sum()) if mx>30 else 0, int((f*F).sum()/(F.sum()+1)), round(float(np.sqrt((z-z.mean())@(z-z.mean())/len(z))),0))
    return q,R
if __name__=='__main__':
    J=[(q,LISTA[k::6]) for q in ('snes','md') for k in range(6)]; S={'snes':{},'md':{}}
    with get_context('fork').Pool(12) as p:
        for q,r in p.imap_unordered(mede,J): S[q].update(r)
    D=[S['snes'][i][0]-S['md'][i][0] for i in LISTA if S['md'][i][1] and S['snes'][i][1]]; m=np.median(D); print('> diferenca mediana de volume %.1f dB, desvio %.1f'%(m,np.std(D)))
    for i in LISTA:
        a,b=S['snes'][i],S['md'][i]
        if not b[1] and not a[1]: continue
        d=a[0]-b[0]-m; mark='  <<' if abs(d)>5 or not a[1] or not b[1] or a[1]<.5*b[1] or a[1]>2*b[1]+5 else ''
        print('> %03X vol %+.1f  dur %d/%d cs  brilho %d/%d%s'%(i,d,a[1],b[1],a[2],b[2],mark))
