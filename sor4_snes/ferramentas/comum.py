"""Base comum do demake: acesso aos dados extraidos e conversao de cores/tiles para o SNES.
Escala: 1 unidade do SoR4 = 18 pixels do SNES (o campo de 192 linhas mostra 10,7 unidades, como no original)."""
import sys,os
AQ=os.path.dirname(os.path.abspath(__file__));RZ=os.path.dirname(AQ)
EX=os.path.abspath(RZ+"/../sor4/extraido");sys.path.insert(0,EX+"/motor/ferramentas")
import numpy as np
from PIL import Image
PPU=18
def sn(c):
    "RGB 0-255 -> 5 bits por canal"
    return np.clip(np.round(np.asarray(c,float)*31/255),0,31).astype(int)
def cor15(c):
    r,g,b=sn(c);return int(r|g<<5|b<<10)
def rgb(c5):return np.asarray(c5)*255//31
def pal_bin(cores):
    return b"".join(cor15(c).to_bytes(2,"little") for c in cores)
# espaco perceptual simples (OKLab) para medir distancia entre cores
def lab(c):
    c=np.asarray(c,np.float32)/255;c=np.where(c<=.04045,c/12.92,((c+.055)/1.055)**2.4)
    M1=np.array([[.4122214708,.5363325363,.0514459929],[.2119034982,.6806995451,.1073969566],[.0883024619,.2817188376,.6299787005]],np.float32)
    M2=np.array([[.2104542553,.7936177850,-.0040720468],[1.9779984951,-2.4285922050,.4505937099],[.0259040371,.4072456426,-.4328462990]],np.float32)
    return np.cbrt(c@M1.T)@M2.T
def delab(L):
    L=np.asarray(L,np.float64);M1=np.array([[.4122214708,.5363325363,.0514459929],[.2119034982,.6806995451,.1073969566],[.0883024619,.2817188376,.6299787005]]);M2=np.array([[.2104542553,.7936177850,-.0040720468],[1.9779984951,-2.4285922050,.4505937099],[.0259040371,.4072456426,-.4328462990]])
    c=np.clip((L@np.linalg.inv(M2).T)**3@np.linalg.inv(M1).T,0,1);c=np.where(c<=.0031308,c*12.92,1.055*c**(1/2.4)-.055);return np.clip(c*255,0,255)
def kmedias(X,w,k,n=25,ini=None,semente=1):
    "k-medias ponderado em OKLab; X (N,3) em lab. Inicia por k-means++"
    r=np.random.default_rng(semente)
    if ini is None:
        C=[X[np.argmax(w)]];d=((X-C[0])**2).sum(1)
        for _ in range(k-1):
            p=d*w;s=p.sum()
            C.append(X[r.choice(len(X),p=p/s)] if s>0 else X[r.integers(len(X))]);d=np.minimum(d,((X-C[-1])**2).sum(1))
        C=np.array(C)
    else:C=np.array(ini)
    for _ in range(n):
        D=((X[:,None]-C[None])**2).sum(-1);a=D.argmin(1)
        for j in range(len(C)):
            m=a==j
            if m.any():C[j]=(X[m]*w[m,None]).sum(0)/w[m].sum()
            else:C[j]=X[(D.min(1)*w).argmax()]
    return C
def tile4(t):
    "8x8 indices 0-15 -> 32 bytes planares"
    o=bytearray(32)
    for y in range(8):
        for p in range(4):
            v=0
            for x in range(8):v=v<<1|(int(t[y,x])>>p&1)
            o[y*2+(p&1)+(p>>1)*16]=v
    return bytes(o)
def tiles4(a):
    "lote rapido: (N,8,8) uint8 -> (N,32) bytes"
    a=a.astype(np.uint8);o=np.zeros((len(a),32),np.uint8)
    for p in range(4):
        b=np.packbits((a>>p)&1,axis=2)[:,:,0];o[:,np.arange(8)*2+(p&1)+(p>>1)*16]=b
    return o
def tile2(t):
    o=bytearray(16)
    for y in range(8):
        for p in range(2):
            v=0
            for x in range(8):v=v<<1|(int(t[y,x])>>p&1)
            o[y*2+p]=v
    return bytes(o)
