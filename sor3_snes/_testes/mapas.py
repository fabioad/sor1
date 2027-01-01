"""prova da conversao parcial: cada casa dos dois mapas e cada ladrilho de fundo na VRAM do SNES contra a sombra da VRAM do MD.
Conta o que fica errado por 3 amostras seguidas (21 quadros) sem a origem mudar. uso: mapas.py quadros semente [f,c ...]"""
import sys,re,random; A=sys.argv; import c3; from c3 import *
D={m[1]:int(m[2],16) for m in re.finditer(r'\.DEFINE (\w+)\s+\$([0-9A-F]+)',open(AQ+'/../src/defs.inc').read()+open(AQ+'/../src/quadro.asm').read())}
NC=(3,3,3,3,8,8,5,4)
ATR=np.array([(lambda i:(i&2)<<14|(i&1)<<14|(i>>4)<<13|(i>>2&3)<<10)(j) for j in range(32)],'u2')
def um(a):
    f,c,s,N=a; e,t=inicia('snes'); vai(e,f,c); R=random.Random(s*99+f*9+c); e.l.retro_get_memory_data.restype=C.c_void_p; vr=e.l.retro_get_memory_data(3); H={}; ruim=[0,0]; visto=[0,0]; ex=[]; pr=150
    for k in range(N):
        if k%10==0: e.pad[0]=(1<<t['R'] if R.random()<.6 else 1<<t['L'] if R.random()<.4 else 0)|(1<<t[R.choice('UD')] if R.random()<.3 else 0)|(1<<t[R.choice('BBBCA')] if R.random()<.7 and k%20==0 else 0)
        e.run(1)
        if k<pr: continue
        pr=k+R.randint(5,11)      # passo irregular: animacao ciclica nao engana
        i=e.iram(); w=lambda q:i[q]|i[q+1]<<8
        if w(0x80+0x4e) or w(0x80+0x6a)&12: H={}; continue        # RTP, HPL (retratos e dialogo)
        sh=np.frombuffer(e.m(0,0x10000),'u1'); V=np.frombuffer(C.string_at(vr,0x10000),'u1'); bs=np.frombuffer(e.m(0x20000+D['BSLOT'],0x1000),'<u2'); hpl=w(0x80+0x6a)
        for p,(base,dest) in enumerate(((w(0xe2),D['V_BG1']),(w(0xe4),D['V_BG2']))):
            o=np.frombuffer(sh[base:base+0x1000].tobytes(),'>u2').reshape(32,64); g=ATR[o>>11]|bs[o&0x7ff]; x=np.frombuffer(V[dest*2:dest*2+0x1000].tobytes(),'<u2').reshape(2,32,32); x=np.concatenate([x[0],x[1]],1); l0=5 if hpl>>p&1 else 0
            er=(x!=g); er[:l0]=0
            T=V[:0x8000].reshape(-1,32); S=sh.reshape(-1,32); tl=(T[x&0x3ff]!=S[o&0x7ff]).any(2)&~er; tl[:l0]=0
            for q,z in ((0,er),(1,tl)):
                h=H.setdefault((p,q),[]); h.append((z.copy(),o.copy(),S[o&0x7ff].astype('u4')@np.arange(1,33,dtype='u4'))); h[:]=h[-3:]
                if len(h)==3:
                    b=h[0][0]&h[1][0]&h[2][0]&(h[0][1]==o)&(h[1][1]==o)&(h[0][2]==h[2][2])&(h[1][2]==h[2][2]); n=int(b.sum()); visto[q]+=1; ruim[q]+=n>0
                    if n and len(ex)<4: y=np.argwhere(b); ex.append((k,'AB'[p],'mapa' if q==0 else 'ladrilho',n,y[0].tolist(),hex(int(o[tuple(y[0])])),hex(int(x[tuple(y[0])])),hex(int(g[tuple(y[0])]))))
    return a[:2],'amostras',visto,'ruins (mapa, ladrilho)',ruim,ex
if __name__=='__main__':
    N,S_=int(A[1]),int(A[2]); CE=[tuple(map(int,x.split(','))) for x in A[3:]] or [(f,c) for f in range(8) for c in range(NC[f])]
    with Pool(10) as p:
        for r in p.imap_unordered(um,[(f,c,S_,N) for f,c in CE],1): print('>',*r,flush=True)
