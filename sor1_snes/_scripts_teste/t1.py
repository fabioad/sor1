import sys
from snes import *
e=Emu(); y=syms()
for f in range(int(sys.argv[1])):
    e.run()
    if f%int(sys.argv[2])==0: print(f,'modo %04x fase %04x'%(e.rw(0xff00),e.rw(0xff02)),{k:hex(e.lo(y[k]&0xffff)) for k in('NQ','PRONTO','PPUBLK','ERRO','ERROA','ERROB')})
    if len(sys.argv)>3 and f%int(sys.argv[3])==0: e.img().save(f'o/{f:05d}.png')
