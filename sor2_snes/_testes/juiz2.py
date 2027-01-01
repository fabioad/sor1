import sys; sys.argv0=sys.argv; from juiz import *
sai,i=sys.argv[1],int(sys.argv[2],16)
e,g,d,f,A,B=compara(sai,i,float(sys.argv[3]) if len(sys.argv)>3 else 45); n=len(A); K=12
print('@ erro',round(e,2))
for k in range(K):
    a,b=A[k*n//K:(k+1)*n//K],B[k*n//K:(k+1)*n//K]; F=10*np.log10((b.mean(0)+1)/(a.mean(0)+1)); print('@ %5.1fs erro %.1f vol %+.1f |'%(k*n//K*256/32000,AT.erro(a,b),10*np.log10(b.sum()/a.sum())),' '.join('%+3.0f'%F[j:j+4].mean() for j in range(0,44,4)))
