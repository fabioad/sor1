# compara a RAM do port com a do Mega Drive na tela de selecao
import sys
from cmpram import *
def ate(e,modo,lim=3000):
    n=0
    while e.rw(0xff00)!=modo and n<lim: e.run(); n+=1
    return n
def aperta(e,b=START,d=4): e.pad[0]=b; e.run(d); e.pad[0]=0
def selecao(e,ap):
    ate(e,6); e.run(20); aperta(e); 
    n=0
    while e.rw(0xff00) not in(0x20,0x22) and n<60: e.run(20); aperta(e); n+=1; 
    ate(e,0x22); e.run(ap)
if __name__=='__main__':
    m=md.Emu(); s=Emu(); ap=int(sys.argv[1])
    for e in (m,s): selecao(e,ap); print(hex(e.rw(0xff00)))
    a,b=ram(m),ram(s)
    for i,j,c in dif(a,b): 
        if not 0xf000<=i<0xf400 and not 0xf600<=i<0xf800: print(hex(i),hex(j),c,a[i:i+12].hex(' '),'|',b[i:i+12].hex(' '))
    m.img().save('m.png'); s.img().save('s.png')
