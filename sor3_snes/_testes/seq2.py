"""sequencia no port (linha de cima) e no original (de baixo). uso: seq2.py saida.png modo q0 n passo"""
import sys; A=sys.argv; import c3; from c3 import *
def corre(a):
    q,MO,Q0,N,PA=a; e=c3.P() if q=='snes' else m3.M(); ult=None; c=0; L=[]
    for k in range(9000):
        e.run(1); m=e.w68(0xfb00); c=c+1 if m==ult else 0; ult=m
        if m==MO and c>=Q0 and (c-Q0)%PA==0:
            L.append(np.asarray(e.img()).copy())
            if len(L)==N: break
    return L
if __name__=='__main__':
    V=[int(A[2],16)]+[int(x) for x in A[3:6]]
    with Pool(2) as p: a,b=p.map(corre,[('snes',*V),('md',*V)],1)
    n=6; M=Image.new('RGB',(320*n,448*((len(a)+n-1)//n)))
    for j in range(len(a)): x,y=j%n*320,j//n*448; M.paste(Image.fromarray(a[j]),(x+32,y)); M.paste(Image.fromarray(b[j]),(x,y+224))
    M.save(A[1])
