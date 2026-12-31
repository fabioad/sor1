import numpy as np, sys, wave
from joga import *
from cmpram import md
from cmp2 import ate
def rms(b): 
    x=np.frombuffer(bytes(b),np.int16).reshape(-1,2).astype(float); x-=x.mean(0); return x
def corre(e,n):
    e.audio=bytearray(); e.cap=True; e.run(n); e.cap=False; return rms(e.audio)
y=syms()
if __name__=='__main__':
    e=Emu(); joga(e,'500:S 1100:S 1300:S 1620:S 2100!'.split()); 
    m=[i for i in range(0x1d00,0x2000) if e.lo(i)&255 not in(0x55,0)]; print('pilha usada desde',hex(m[0]) if m else None)
    e.run(300); print('SMOD',e.lo(y['SMOD']),'SOCUP',e.lo(y['SOCUP']),'modo',hex(e.rw(0xff00)))
    a=corre(e,600); print('port rms',a.std(), 'pico',np.abs(a).max(), 'por seg',[int(a[i*32040:(i+1)*32040].std()) for i in range(9)])
    w=wave.open('port.wav','wb'); w.setnchannels(2); w.setsampwidth(2); w.setframerate(32040); w.writeframes(a.astype('<i2').tobytes()); w.close()
    M=md.Emu(); M.run(60); M.load(open('/tmp/opencode/w/st0.bin','rb').read()); M.ww(0xff00,0x28); M.ww(0xff02,0); M.ww(0xff04,0); M.wb(0xff1e,1); M.ww(0xfa46,0); M.run(500)
    b=corre(M,600); print('md rms',b.std(),'pico',np.abs(b).max(), 'por seg',[int(b[i*44157:(i+1)*44157].std()) for i in range(9)])
    # efeitos no port: poe na fila com a musica parada
    e.wb(0xf00a,0xe1); e.run(30); s0=corre(e,60).std(); print('silencio',s0)
    S=np.load('../proj/sor1_snes/som/efeitos.npz')
    for i in (0xa0,0xa1,0xa2,0xa3,0xb9,0xbc,0xa4,0xa7,0xaa,0xac,0xbf,0xc8,0xd0,0xd5,0xdb):
        e.wb(0xf00a,i); x=corre(e,40); e.run(200); o=S['%02X'%i].astype(float); o-=np.median(o); print('%02X port pico %d rms %d | md pico %d rms %d'%(i,np.abs(x).max(),x[:21000].std(),np.abs(o).max(),o[:29000].std()))
