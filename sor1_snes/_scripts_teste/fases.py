import sys
from joga import *
from t3 import zp
def fase(e,n,cena=0,pers=1):
    joga(e,'500:S 1100:S 1300:S 1620:S 2400!'.split()); e.ww(0xff02,n); e.ww(0xff04,cena); e.wb(0xff1e,pers); e.ww(0xfa46,0); e.ww(0xff00,0x28)
if __name__=='__main__':
    I=[]; y=syms(); T=[int(x) for x in sys.argv[2:]] or range(8)
    for n in T:
        e=Emu(); fase(e,n); e.run(700); a=e.rw(0xfb08); I.append(e.img().crop((0,0,256,224)))
        e.pad[0]=RIGHT; e.run(120); e.pad[0]=0; e.run(200); I.append(e.img().crop((0,0,256,224)))
        print('fase',n,'modo %x erro %x %x %x'%(e.rw(0xff00),*(e.lo(y[k]) for k in('ERRO','ERROA','ERROB'))),'ritmo',(e.rw(0xfb08)-a)/160.)
    folha(I,sys.argv[1])
