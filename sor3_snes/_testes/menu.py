"""do menu: desce n vezes, START, e segue apertando START nos dois controles. port em cima, original embaixo. uso: menu.py saida.png n passo quantos [parar]"""
import sys; A=sys.argv; import c3; from c3 import *
def corre(a):
    q,n,pa,N,pr=a; e=c3.P() if q=='snes' else m3.M(); t=TS if q=='snes' else m3.M.T; c=0; ult=None; L=[]; I=[]
    for k in range(5000):
        e.run(1); m=e.w68(0xfb00); c=c+1 if m==ult else 0; ult=m
        if m==0x1a and c==40: break
        if m!=0x1a and c>120 and c%40==0: e.pad[0]=1<<t['S']; e.run(5); e.pad[0]=0
    def ap(b,j=0): e.pad[j]=1<<t[b]; e.run(5); e.pad[j]=0; e.run(12)
    for _ in range(n): ap('D')
    ap('S'); u=None; c=0
    for k in range(pa*N):
        e.run(1); m=e.w68(0xfb00); c=c+1 if m==u else 0; u=m
        if k%pa==pa-1: L.append(np.asarray(e.img()).copy()); I.append(hex(m))
        if not pr and m!=0xe and c>100 and c%60==0: e.pad[0]=1<<t['S']
        elif not pr and m!=0xe and c>100 and c%60==20: e.pad[0]=0; e.pad[1]=1<<t['S']
        elif c%60==6 or c%60==26: e.pad[0]=e.pad[1]=0
        if m==0xe and c>60: e.pad[0]=(1<<t['R'] if k%50<25 else 1<<t['B'] if k%16<6 else 0); e.pad[1]=(1<<t['L'] if k%70<35 else 1<<t['B'] if k%14<6 else 0)
        if q=='snes' and e.iram()[0x110]: I.append(e.info()); break
    return L,I
if __name__=='__main__':
    V=[int(A[2]),int(A[3]),int(A[4]),len(A)>5]
    with Pool(2) as p: (a,I),(b,J)=p.map(corre,[('snes',*V),('md',*V)],1)
    print('> port',*I); print('> md  ',*J); n=6; m=min(len(a),len(b)); M=Image.new('RGB',(320*n,448*((m+n-1)//n)))
    for j in range(m): x,y=j%n*320,j//n*448; M.paste(Image.fromarray(a[j]),(x+32,y)); M.paste(Image.fromarray(b[j]),(x,y+224))
    M.save(A[1])
