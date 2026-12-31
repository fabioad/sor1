# confere se cada bloco da cache tem na VRAM do SNES o mesmo conteudo da sombra
from cmpv import *
from joga import *
import sys
def vram(e):
    st=e.state(); i=st.find(b'VRA:'); n=int(st[i+4:i+10]); return st[i+11:i+11+n]
def blocos(e,y):
    v=vram(e); K=y['KEYT']; r=[]
    for k in range(128):
        key=e.lo(K+2*k)
        if key==0xffff: continue
        t=key&0x7ff; h=(key>>11&3)+1; d,b=key>>13&1,key>>14&1; nome=(k>>3)*32+(k&7)*2
        for tt,n,on in ((t,0,1),(t+h,1,d),(t+1,16,b),(t+h+1,17,d&b)):
            a=0xc000+(nome+n)*32; s=sh(e,tt*32) if on else bytes(32)
            if v[a:a+32]!=s: r.append((k,hex(key),n,hex(tt)))
    return r
if __name__=='__main__':
    e=Emu(); joga(e,sys.argv[1:]); y=syms(); r=blocos(e,y); print(len(r),r[:24]); z=zp(e,y); print({k:hex(z[k]) for k in('QDR','ALC','ULN','INCOMP')},[hex(e.lo(y[k])) for k in('PRONTO','UPP','UPE')])
    for q in range(12):
        n=0
        while e.lo(y['PRONTO']) and n<9: e.run(); n+=1
        z=zp(e,y); u=[k for k in range(128) if e.lo(y['USED']+2*k)==z['QDR']]; r=[x for x in blocos(e,y) if x[0] in u]
        print('QDR',z['QDR'],'usados',len(u),'errados',len(r),r[:6],'espera',n); e.run()
