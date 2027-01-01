"""Reducao de cores por tile: escolhe N paletas de 15 cores e a melhor paleta de cada tile 8x8."""
from comum import *
def erro(T,A,P):
    "erro de cada tile (N,64,3) com a paleta P (15,3) e indices; A (N,64) opaco"
    E=np.empty(len(T),np.float32);I=np.empty((len(T),64),np.uint8)
    for i in range(0,len(T),2000):
        D=((T[i:i+2000,:,None]-P[None,None])**2).sum(-1);k=D.argmin(-1);m=np.take_along_axis(D,k[...,None],-1)[...,0]
        E[i:i+2000]=(m*A[i:i+2000]).sum(1);I[i:i+2000]=k+1
    return E,I
def arred(P):
    "arredonda a paleta em OKLab para cores possiveis no SNES"
    return lab(np.clip(np.round(delab(P)*31/255),0,31)*255/31).astype(np.float32)
def paletas(T,A,n,fixas=None,it=14,sem=3,log=""):
    """T tiles em OKLab (N,64,3), A opacos. Devolve lista de paletas (as 'fixas' nao mudam)"""
    r=np.random.default_rng(sem);fixas=fixas or [];use=np.where(A.sum(1)>0)[0]
    if len(use)>6000:use=r.choice(use,6000,replace=False)
    t,a=T[use],A[use]
    md=(t*a[...,None]).sum(1)/np.maximum(a.sum(1),1)[:,None];sd=np.sqrt((((t-md[:,None])**2)*a[...,None]).sum(1)/np.maximum(a.sum(1),1)[:,None])
    f=np.concatenate([md*[1,3,3],sd*[1,3,3]],1);C=kmedias(f,np.ones(len(f)),n,20,semente=sem);q=((f[:,None]-C[None])**2).sum(-1).argmin(1)
    P=[None]*n
    for k in range(it):
        for j in range(n):
            m=q==j
            if m.sum()<2:
                m=np.zeros(len(t),bool);m[np.argsort(-e)[:60] if k else r.integers(0,len(t),60)]=True
            X=t[m][a[m]>0]
            if len(X)>9000:X=X[r.choice(len(X),9000,replace=False)]
            P[j]=kmedias(X,np.ones(len(X)),15,8 if k<it-1 else 20,ini=P[j] if k else None,semente=sem+j)
        ER=np.array([erro(t,a,p)[0] for p in fixas+P]);q=ER.argmin(0)-len(fixas);e=ER.min(0)
    if log:print(log,"rms",round(float(np.sqrt(e.sum()/a.sum())),4),"uso",np.bincount(q+len(fixas),minlength=n+len(fixas)))
    return [arred(p[np.argsort(p[:,0])]) for p in P]
def aplica(T,A,P):
    R_=[erro(T,A,p) for p in P];q=np.array([e for e,_ in R_]).argmin(0);I=np.stack([i for _,i in R_])[q,np.arange(len(T))];I[A==0]=0
    return q,I
def em_tiles(a):
    h,w=a.shape[:2];return a.reshape(h//8,8,w//8,8,*a.shape[2:]).swapaxes(1,2).reshape(h//8*(w//8),64,*a.shape[2:])
