"""port do SOR3 no snes9x. uso: p3.py saida.png quadros... ; passos do tipo 120:START mandam apertar"""
import sys, os; AQ=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,AQ)
import sn, lr, ctypes as C, numpy as np
from PIL import Image
T=dict(Y=0,B=1,Y_=1,SEL=2,S=3,U=4,D=5,L=6,R=7,X=9,A=8,l=10,r=11); T['B']=0; T['Y']=1
class P(sn.S):
    def __init__(s,rom=AQ+'/../sor3.sfc'):
        sn.lr.CORE='/usr/lib/x86_64-linux-gnu/libretro/snes9x_libretro.so'; super().__init__(rom); s.bw=s.l.retro_get_memory_data(0)
    def m(s,a,n=2): return C.string_at(s.bw+a,n)
    def w68(s,a): b=s.m(0x10000+(a&65535)); return b[0]<<8|b[1]
    def poe(s,a,v,n=2): C.memmove(s.bw+0x10000+(a&65535),v.to_bytes(n,'big'),n)
    def iram(s): st=s.state(); k=st.find(b'FIL:')+11+0x3000; return st[k:k+0x800]
    def erro(s): i=s.iram(); w=lambda a:i[a]|i[a+1]<<8; return 'erro %d %02x%04x pronto %d nq %d'%(w(0x110),w(0x114),w(0x112),w(0x100),w(0x106))
    def info(s): return 'modo %02x sub %04x tipo %02x cont %04x '%(s.w68(0xfb00),s.w68(0xfb02),s.w68(0xfb06),s.w68(0xf608))+s.erro()
def prancha(L,f,c=4):
    n=(len(L)+c-1)//c; W=max(i.width for i in L); H=max(i.height for i in L); M=Image.new('RGB',(W*c,H*n))
    for k,i in enumerate(L): M.paste(i,(k%c*W,k//c*H))
    M.save(f)
if __name__=='__main__':
    e=P(); q=0; L=[]
    for p in sys.argv[2:]:
        a,*b=p.split(':'); a=int(a)
        if b: e.run(a-q); q=a; e.pad[0]=sum(1<<T[x] for x in b[0].split('+')); e.run(6); e.pad[0]=0; q+=6; continue
        e.run(a-q); q=a; L.append(Image.fromarray(np.asarray(e.img()))); print(a,e.info())
    prancha(L,sys.argv[1])
