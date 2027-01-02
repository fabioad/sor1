"""atravessa a fase apagando os inimigos depois de VIDA quadros na tela. uso: corre.py md|ROM pasta_saida f c VIDA quadros passo"""
import sys,random; import os; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); A=sys.argv; R=A[1]; S=A[2]; f,c,VI,N,Q=map(int,A[3:8]); sys.argv=['x','0','0']
from c3 import *
if R!='md': P.__init__.__defaults__=(R,)
def jogo(f=f,c=c,N=N,VI=VI):
    e,t=inicia('md' if R=='md' else 'snes')
    if (f,c)!=(0,0): vai(e,f,c)
    id_={}
    for k in range(N):
        if e.w68(0xfb00)!=0xe: e.pad[0]=(1<<t['S'] if k%32<4 else 0); id_={}
        else:
            e.poe(0xdfd6,0x68); e.pad[0]=(1<<t['R'])|(1<<t['U' if k//200%2 else 'D'] if k%200<20 else 0)
            for o in range(0xe200,0xeb80,0x100):
                st=e.w68(o); ty=e.w68(o+12)
                if st and ty<0x36 and abs(e.w68(o+0x40)-e.w68(0xdf40))<260:
                    id_[o]=id_.get(o,0)+1
                    if id_[o]>VI:
                        for a in range(0,0x100,2): e.poe(o+a,0)
                        id_[o]=0
                elif not st: id_[o]=0
        e.run(1); yield e,t,k
if __name__=='__main__':
    I=[]; L=[]
    for e,t,k in jogo():
        if k%Q==Q-1:
            x=Image.fromarray(np.asarray(e.img())[:224].copy()); I.append(x if x.width==256 else x.crop((32,0,288,224)))
            L.append((len(I)-1,k,hex(e.w68(0xfb00)),e.w68(0xfb04),e.w68(0xfb02),e.w68(0xdf40),[hex(e.w68(o+12)) for o in range(0xe100,0xf200,0x80) if e.w68(o)]))
    for p in range(0,len(I),30):
        J=I[p:p+30]; M=Image.new('RGB',(256*6,224*5)); [M.paste(x,(k%6*256,k//6*224)) for k,x in enumerate(J)]; M.save(f'{S}_{p//30}.png')
    [print('@',*l) for l in L]
