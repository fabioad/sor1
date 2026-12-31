import sys,pickle
sys.path.insert(0,'/tmp/opencode/proj/sor1_snes/ferramentas')
from dados import planar
from snes import *
from t3 import zp
def sh(e,v): 
    a=v+0xc000 if v<0x1000 else v+0xd000 if v<0x2000 else v
    return bytes(e.ram[a:a+32])
def compara(e,vram):
    ok=0; ruim=[]
    for t in [t for t in range(0x600)]+[t for t in range(0x694,0x700)]+[t for t in range(0x7c0,0x800)]:
        m=planar(vram[t*32:t*32+32]); s=sh(e,t*32)
        if m==s: ok+=1
        else: ruim.append(t)
    return ok,ruim
if __name__=='__main__':
    q=pickle.load(open('/tmp/opencode/w/cap/'+sys.argv[1],'rb'))[int(sys.argv[2])]; e=Emu(); e.run(int(sys.argv[3])); ok,r=compara(e,q['vram']); print(ok,len(r),[hex(x) for x in r[:20]])
    for t in r[:3]: print(hex(t),planar(q['vram'][t*32:t*32+32]).hex(' ')); print('    ',sh(e,t*32).hex(' '))
    print(zp(e,syms()))
