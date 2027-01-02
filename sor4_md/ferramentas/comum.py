"""Base comum do port de Mega Drive. Os dados de partida sao os do demake de SNES (sor4_snes) e os extraidos do SoR4 (sor4/extraido)."""
import sys,os
AQ=os.path.dirname(os.path.abspath(__file__));RZ=os.path.dirname(AQ);SN=os.path.abspath(RZ+"/../sor4_snes");FS=SN+"/ferramentas"
if FS not in sys.path:sys.path.append(FS)
import numpy as np
from PIL import Image
import importlib.util as _u
_s=_u.spec_from_file_location("comum_snes",FS+"/comum.py");CS=_u.module_from_spec(_s);_s.loader.exec_module(CS)
EX=CS.EX;lab,delab,kmedias,PPU=CS.lab,CS.delab,CS.kmedias,CS.PPU
import ctypes as C
def so(n):
    "compila (se preciso) e abre ferramentas/c/<n>.c"
    c=AQ+"/c/%s.c"%n;s=AQ+"/c/lib%s.so"%n
    if not os.path.exists(s) or os.path.getmtime(s)<os.path.getmtime(c):
        import subprocess;subprocess.run(["gcc","-O3","-march=native","-fopenmp","-shared","-fPIC","-o",s,c,"-lm"],check=True)
    return C.CDLL(s)
P_=lambda a:a.ctypes.data_as(C.c_void_p)
# ---- cores do Mega Drive: 3 bits por canal
GR=np.array([(r,g,b) for b in range(8) for g in range(8) for r in range(8)]);RGB9=GR*255/7;LAB9=lab(RGB9).astype(np.float32)
KC=np.array([1,1.35,1.35],np.float32)
def cor9(c):
    "RGB 0-255 -> indice 0-511 da cor mais parecida"
    return int((((LAB9-lab(np.asarray(c,float)))*KC)**2).sum(-1).argmin())
def palavra(i):r,g,b=GR[i];return int(r)<<1|int(g)<<5|int(b)<<9
def melhor9(X,w,k,fixas=(),n=60,ini=None):
    "as k cores (das 512) que melhor representam os pontos X (lab) com pesos w; fixas = indices obrigatorios. Devolve indices 0-511"
    D=((X[:,None]-LAB9[None])*KC);D=(D**2).sum(-1).astype(np.float32)*w[:,None].astype(np.float32);S=list(fixas)
    if ini is not None:S=list(dict.fromkeys(list(fixas)+[int(i) for i in ini]))[:k]
    m=D[:,S].min(1) if S else np.full(len(X),1e9,np.float32)
    while len(S)<k:
        c=np.minimum(D,m[:,None]).sum(0);c[S]=1e18;j=int(c.argmin());S.append(j);m=np.minimum(m,D[:,j])
    for _ in range(n):
        d=D[:,S];o=np.argsort(d,1)[:,:2];a=o[:,0];d1=d[np.arange(len(d)),a];d2=d[np.arange(len(d)),o[:,1]];at=d1.sum();bm=(at*.9995,None)
        base=np.minimum(D,d1[:,None])
        for r in range(len(fixas),k):
            q=a==r;c=base.sum(0)-base[q].sum(0)+np.minimum(D[q],d2[q,None]).sum(0);c[S]=1e18;j=int(c.argmin())
            if c[j]<bm[0]:bm=(c[j],(r,j))
        if not bm[1]:break
        S[bm[1][0]]=bm[1][1]
    return S
def tiles4(a):
    "(N,8,8) indices -> (N,32) bytes, dois pontos por byte"
    a=np.asarray(a,np.uint8);return (a[:,:,0::2]<<4|a[:,:,1::2]).reshape(len(a),32)
