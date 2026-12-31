from perfil2 import *
import perfil, fases, random as r
def cena(f,sem=1,k=6,d=0):
    e=Emu(D+'sor1.sfc'); fases.fase(e,f,0,3 if d else 1); e.run(700); r.seed(sem)
    for _ in range(k*10): e.pad[0]=r.choice([RIGHT,RIGHT,RIGHT|Y,Y,Y,B,LEFT,UP,DOWN,0]); e.run(12)
    e.pad[0]=0; return e
if __name__=='__main__':
    e=cena(int(sys.argv[1])); a=e.rw(0xfb08); n=1500; C,P=amostra(e,n); print('ritmo',(e.rw(0xfb08)-a)/n/2,'objs',sum(e.rb(0xb800+128*i)>0 for i in range(0x44))); Q=collections.Counter()
    for pc,v in P.items(): Q[nm(pc)]+=v
    print('; '.join('%.1f %s'%(100*v/n,k) for k,v in Q.most_common(60)))
    G=collections.Counter(); 
    for k,v in Q.items(): G[k[:5] if k[0]=='L' else k]+=v
    print('POR AREA','; '.join('%.1f %s'%(100*v/n,k) for k,v in G.most_common(24))); e.img().save('d.png')
