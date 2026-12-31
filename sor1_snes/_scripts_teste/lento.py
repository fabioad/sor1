# mede quadros por laco logico em cada momento: contador_quadros (FB08) por VBlank
import sys
from joga import *
def ini(fase=0,pers=0):
    e=Emu(); joga(e,'500:S 1100:S 1300:S'.split()); return e
if __name__=='__main__':
    e=Emu(); joga(e,'500:S 1100:S 1300:S 1620:S 2400!'.split()); y=syms()
    import random; random.seed(1); a=e.rw(0xfb08); 
    for k in range(40):
        for j in range(5): e.pad[0]=random.choice([RIGHT,RIGHT,RIGHT|Y,Y,Y,B,LEFT,X,UP,DOWN,0]); e.run(12); e.pad[0]=0; e.run(2)
        b=e.rw(0xfb08); print(b-a&0xffff,end='/70 '); a=b
    print('modo %x erro %x'%(e.rw(0xff00),e.lo(y['ERRO']))); e.img().save('d.png')
