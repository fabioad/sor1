"""telas especiais nas duas versoes: pausa, TIME OVER, GAME OVER, STAGE CLEAR, letras. uso: telas.py saida.png [nomes]"""
import joga, fases, sys, numpy as np
from fases import poe, entra
from PIL import Image
from multiprocessing import Pool
def fotos(e,n,k):
    R=[]
    for _ in range(n): e.run(k); R.append(np.asarray(e.img()).copy())
    return R
def um(a):
    q,t=a; T=joga.SN if q=='snes' else joga.MD
    try:
        if t=='opcoes':
            e=joga.cria(q); L=[]
            for p in ['-700','S','-150','S','-150','D','-20','D','-20','D','-20','S','-60']: joga.passo(e,q,p,L)
            return a,fotos(e,8,20),joga.w(e,q,0xfc02)
        if t=='duelo':
            e=joga.cria(q)
            for p in '-700 S -150 S -150 D -10 D -10 S -260 S -120 S -100'.split(): joga.passo(e,q,p,[])
            return a,fotos(e,8,90),joga.w(e,q,0xfc02)
        if t=='duelo2':
            e=joga.cria(q)
            for p in '-700 S -150 S -150 D -10 D -10 S -260'.split(): joga.passo(e,q,p,[])
            F=fotos(e,1,1)
            for k in range(4):
                e.pad[0]=1<<T['S']; e.run(5); e.pad[0]=0; e.run(30); e.pad[1]=1<<T['S']; e.run(5); e.pad[1]=0; e.run(120)
            for k in range(7): e.pad[0]=1<<T['R']; e.pad[1]=1<<T['L']; F+=fotos(e,1,130); e.pad[0]=e.pad[1]=1<<T['B']; e.run(8); e.pad[0]=e.pad[1]=0; e.run(8)
            return a,F,joga.w(e,q,0xfc02)
        if t=='p1morto':
            e=joga.cria(q)
            for p in '-700 S -150 S -150 D -10 S -260 S -20'.split(): joga.passo(e,q,p,[])
            e.pad[1]=1<<T['S']; e.run(6); e.pad[1]=0; e.run(500)
            poe(e,q,0xef82,0); poe(e,q,0xefa4,0); poe(e,q,0xef80,0); poe(e,q,0xfc3c,0x0100); F=[]
            for k in range(8):
                poe(e,q,0xf080,0x68); poe(e,q,0xf082,3); F+=fotos(e,1,200)
            return a,F,joga.w(e,q,0xfc02)
        if t=='dois':
            e=joga.cria(q)
            for p in '-700 S -150 S -150 D -10 S -260 S -20'.split(): joga.passo(e,q,p,[])
            e.pad[1]=1<<T['S']; e.run(6); e.pad[1]=0; e.run(500)
            F=fotos(e,1,1)
            for k in range(7): e.pad[0]=1<<T['R']; e.pad[1]=1<<T['R' if k%2 else 'L']; F+=fotos(e,1,90)
            return a,F,joga.w(e,q,0xfc02)
        if t[:5]=='final':
            e=entra(q,0); e.run(100); poe(e,q,0xfc00,0x1c); return a,fotos(e,8,int(t[5:] or 300)),joga.w(e,q,0xfc02)
        if t[:5]=='chefe':
            f=int(t[5]); e=entra(q,f); e.run(200); n=[14,14,18,24,12,12,20,12][f]-4
            poe(e,q,0xfc44,n); poe(e,q,0xfc4a,0xff,1); e.run(400); F=fotos(e,1,1)
            poe(e,q,0xfc4a,0xff,1); F+=fotos(e,7,int(t[7:] or 100)); return a,F,joga.w(e,q,0xfc02)
        e=entra(q,0); e.run(260)
        if t=='pausa': e.run(500); joga.passo(e,q,'S',[]); return a,fotos(e,8,15),joga.w(e,q,0xfc02)
        if t=='tempo': poe(e,q,0xfc3c,0x0100); return a,fotos(e,8,40),joga.w(e,q,0xfc02)
        if t=='gameover': poe(e,q,0xef82,0); poe(e,q,0xefa4,0); poe(e,q,0xef80,0); poe(e,q,0xfc3c,0x0100); return a,fotos(e,8,130),joga.w(e,q,0xfc02)
        if t=='clear':
            poe(e,q,0xfc44,10); poe(e,q,0xfc4a,0xff,1); return a,fotos(e,8,70),joga.w(e,q,0xfc02)
        if t=='clear2':
            poe(e,q,0xfc44,10); poe(e,q,0xfc4a,0xff,1); e.run(560); return a,fotos(e,8,90),joga.w(e,q,0xfc02)
    except Exception as x: return a,[],repr(x)
if __name__=='__main__':
    N=sys.argv[2:] or ['pausa','tempo','gameover','clear','clear2']
    with Pool(10) as p: S=p.map(um,[(q,t) for t in N for q in ('snes','md')],1)
    M=Image.new('RGB',(320*8,224*len(S)))
    for j,(a,r,m) in enumerate(S):
        print(a,len(r),m if isinstance(m,str) else hex(m))
        for i,x in enumerate(r): M.paste(Image.fromarray(x),(i*320,j*224))
    M.save(sys.argv[1])
