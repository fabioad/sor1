import sys
from snes import *
from PIL import Image
# joga.py saida quadro[:botoes] ...   botoes seguram 6 quadros a partir do quadro dado; "q!" grava imagem
def folha(I,p,n=4):
    W=Image.new('RGB',(n*260,(len(I)+n-1)//n*228),(80,80,80))
    for k,i in enumerate(I): W.paste(i,(k%n*260,k//n*228))
    W.save(p)
def joga(e,itens,log=None):
    I=[]; f=0; M=dict(B=B,Y=Y,S=START,U=UP,D=DOWN,L=LEFT,R=RIGHT,A=A,X=X)
    for it in itens:
        if '!' in it: q=int(it[:-1]); e.run(q-f); f=q; I.append(e.img().crop((0,0,256,224))); continue
        q,b=it.split(':'); d=6
        if '/' in b: b,d=b.split('/'); d=int(d)
        q=int(q); e.run(q-f); e.pad[0]=sum(M[c] for c in b); e.run(d); e.pad[0]=0; f=q+d
    return I
if __name__=='__main__':
    e=Emu(); I=joga(e,sys.argv[2:]); folha(I,sys.argv[1]); y=syms(); print('modo %x fase %x erro %x %x %x'%(e.rw(0xff00),e.rw(0xff02),e.lo(y['ERRO']),e.lo(y['ERROA']),e.lo(y['ERROB'])))
