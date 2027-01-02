"""Copia o logotipo SEGA da abertura de sor3_snes/sor3.sfc: desenho parado de 10 cores com a paleta animada.
Roda a ROM no snes9x e grava dados/sega.bin: tiles 4bpp, mapa (colunas x linhas) e a lista de paletas (duracao em quadros + 16 cores).
uso: sega.py sor3.sfc saida.bin"""
import sys,os,struct
RZ=os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))));sys.path.insert(0,RZ+"/ferramentas")
import numpy as np
import teste as T
from comum import tiles4
j=T.Jogo(os.path.abspath(sys.argv[1]),sim=False);V=[]
for i in range(260):j.roda(1);V.append(np.asarray(j.img()).copy())
V=np.stack(V);aceso=V.any(axis=(1,2,3));a=np.flatnonzero(aceso)[0]
a+=1                                     # a tela do SoR3 acende no meio do primeiro quadro: comeca no seguinte
b=a+np.flatnonzero(~aceso[a:])[0]        # primeiro quadro preto depois do logotipo
W=V[a:b];m=W.any(axis=(0,3));ys,xs=np.nonzero(m);x0,y0=xs.min()//8,ys.min()//8;nx,ny=xs.max()//8+1-x0,ys.max()//8+1-y0
w=W[:,y0*8:(y0+ny)*8,x0*8:(x0+nx)*8];S=w.transpose(1,2,0,3).reshape(ny*nx*64,-1)
U,inv=np.unique(S,axis=0,return_inverse=True);inv=inv.reshape(-1);assert len(U)<=16 and not U[0].any(),len(U)
I=inv.reshape(ny,8,nx,8).swapaxes(1,2).reshape(-1,8,8);P=U.reshape(len(U),-1,3)
L=[]
for q in range(len(W)):
    c=(P[:,q]>>3).astype(int);p=[int(r|g<<5|z<<10) for r,g,z in c]+[0]*(16-len(U))
    if L and L[-1][1]==p and L[-1][0]<255:L[-1][0]+=1
    else:L.append([1,p])
t=tiles4(I).tobytes()
open(sys.argv[2],"wb").write(struct.pack("<6H",nx,ny,x0,y0,len(t),len(L))+t+b"".join(struct.pack("<H16H",d,*p) for d,p in L))
print("logo",nx*8,"x",ny*8,"em",x0*8,y0*8,"|",len(U)-1,"cores |",len(L),"paletas |",len(W),"quadros (%d a %d)"%(a,b-1))
