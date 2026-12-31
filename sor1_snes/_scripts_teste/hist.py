from perfil3 import *
import bisect
f=int(sys.argv[1]); alvo=sys.argv[2:]
L=sorted((int(l.split()[0],16)|0,l.split()[1]) for l in open(D+'sor1.sym') if len(l.split())==2 and len(l.split()[0])==8 and l[2:4]=='c4')
A=[a for a,_ in L]
e=cena(f); C,P=amostra(e,2400); Q=collections.Counter()
rom=open(D+'sor1.sfc','rb').read()
for pc,v in P.items():
    if pc>>16==0xc4: i=bisect.bisect(A,pc)-1; Q[L[i][1]]+=v
print('fase',f+1,'; '.join('%.1f %s'%(v/24,k) for k,v in Q.most_common(45)))
