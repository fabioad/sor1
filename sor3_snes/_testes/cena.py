"""quadros de uma cena, port em cima e original embaixo. uso: cena.py saida.png f c quadros..."""
import sys; A=sys.argv; import c3; from c3 import *
def corre(a):
    q,f,c,Q=a; e,t=inicia(q); vai(e,f,c); L=[]
    for k in range(max(Q)+1):
        e.run(1)
        if k in Q: L.append(np.asarray(e.img()).copy())
    return L
if __name__=='__main__':
    Q=[int(x) for x in A[4:]]; f,c=int(A[2]),int(A[3])
    with Pool(2) as p: a,b=p.map(corre,[('snes',f,c,Q),('md',f,c,Q)],1)
    n=min(5,len(Q)); M=Image.new('RGB',(320*n,448*((len(Q)+n-1)//n)))
    for j in range(len(Q)): x,y=j%n*320,j//n*448; M.paste(Image.fromarray(a[j]),(x+32,y)); M.paste(Image.fromarray(b[j]),(x,y+224))
    M.save(A[1])
