"""abre a historia n ($FF88EC) no port (cima) e no original (baixo). uso: fim.py saida.png n flag88f2 passo quantos"""
import sys; A=sys.argv; import c3; from c3 import *
def corre(a):
    q,n,fl,pa,N=a; e=c3.P() if q=='snes' else m3.M(); L=[]; I=[]
    for k in range(3000):
        e.run(1)
        if e.w68(0xfb00)==0x26: break
    e.run(40); e.poe(0x88ec,n,2); e.poe(0x88f2,fl,1); e.poe(0xfb06,0,2); e.poe(0xfb00,0x24,2)
    for k in range(pa*N):
        e.run(1)
        if k%pa==pa-1: L.append(np.asarray(e.img()).copy()); I.append((hex(e.w68(0xfb00)),hex(e.w68(0x88ec))))
        if q=='snes' and e.iram()[0x110]: I.append(('ERRO',e.info())); break
    return L,I
if __name__=='__main__':
    V=[int(x,0) for x in A[2:6]]
    with Pool(2) as p: (a,I),(b,J)=p.map(corre,[('snes',*V),('md',*V)],1)
    print('> port',I); print('> md  ',J); n=6; m=min(len(a),len(b)); M=Image.new('RGB',(320*n,448*((m+n-1)//n)))
    for j in range(m): x,y=j%n*320,j//n*448; M.paste(Image.fromarray(a[j]),(x+32,y)); M.paste(Image.fromarray(b[j]),(x,y+224))
    M.save(A[1])
