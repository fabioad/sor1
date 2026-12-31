from perfil import *
import json
S=json.load(open(D+'gerado/simbolos.json')); L=sorted((b<<16|a,n) for n,(b,a) in S.items()); LA=[a for a,_ in L]
def nm(pc):
    if 0xc50000<=pc<0xc80000: i=bisect.bisect_right(LA,pc)-1; return L[i][1]
    return nome(pc)
if __name__=='__main__':
    e=Emu(D+'sor1.sfc'); joga(e,'500:S 1100:S 1300:S 1620:S 2700!'.split()); e.pad[0]=RIGHT; e.run(300); e.pad[0]=0; e.run(60)
    a=e.rw(0xfb08); n=1800; C,P=amostra(e,n); print('ritmo',(e.rw(0xfb08)-a)/n/2); Q=collections.Counter()
    for pc,v in P.items(): Q[nm(pc)]+=v
    print('; '.join('%.1f %s'%(100*v/n,k) for k,v in Q.most_common(70)))
