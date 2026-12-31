# grava cada efeito/voz do jogo original isolado: seleciona estado com som parado, poe o ID na fila e guarda o audio
import importlib.util, numpy as np, pickle, sys
sp=importlib.util.spec_from_file_location('md','/tmp/opencode/p/lr2.py'); md=importlib.util.module_from_spec(sp); sp.loader.exec_module(md)
from cmp2 import ate
m=md.Emu(); ate(m,0x2) if 0 else None; m.run(60); m.load(open('/tmp/opencode/w/st0.bin','rb').read()); m.run(5)
def fila(i): m.wb(0xf00a,i)
fila(0xe1); m.run(60); base=m.state(); O={}
def grava(i,n=240):
    m.load(base); m.run(1); m.audio=bytearray(); m.cap=True; fila(i); 
    for _ in range(n):
        m.run(); 
        for k in range(3):
            if _>0 and 0x80<m.rb(0xf00a+k)<0xa0: m.wb(0xf00a+k,0)
    m.cap=False; return np.frombuffer(bytes(m.audio),np.int16).reshape(-1,2).astype(float)
sil=grava(0); print('silencio',np.abs(sil-sil.mean(0)).max(),len(sil)/4)
for i in list(range(0xa0,0xd0))+list(range(0xd0,0xdc)):
    a=grava(i); x=a.mean(1); x-=x.mean(); O[i]=a; p=np.abs(x).max(); w=np.where(np.abs(x)>max(p*.03,60))[0]
    print('%02X'%i,'pico',int(p),'dur %.2f'%((w[-1]-w[0])/len(x)*4 if p>60 and len(w) else 0),'est',int(np.abs(a[:,0]-a[:,1]).max()))
pickle.dump(O,open('sfx.pkl','wb'))
