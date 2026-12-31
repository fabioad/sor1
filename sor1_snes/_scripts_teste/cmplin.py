# compara a tabela de rolagem feita com e sem as dicas
from cmprot import *
Z=y['ZPJ']; HTa=y['HT']
def tabs(ram,z):
    c=CPU(rn,ram); 
    if z:
        for k in(0xec,0xee): c.ram[Z+k]=c.ram[Z+k+1]=0
    c.DB=0x7e; c.push(0x7ffe,2); c.PB=y['monta_rolagem']>>16; c.PC=y['monta_rolagem']&0xffff; n=0
    while not(c.PC==0x7fff and c.S==0x1fe0): c.step(); n+=1; assert n<200000
    t=c.rn(0x10000*0+y['CHT']-0x7e0000,2) if y['CHT']>=0x7e0000 else c.rn(y['CHT'],2)
    R=[]
    for off in (16,494):
        a=0x7e0000+t+off; v=[]
        while c.r(a) and len(v)<224:
            k=c.r(a); a+=1
            if k>128:
                for _ in range(k-128): v.append(c.rn(a,2)); a+=2
            else: v+= [c.rn(a,2)]*k; a+=2
        R.append(v[:224]); assert a<0x7e0000+t+off+484,hex(a)
    return R,c.cyc,t
if __name__=='__main__':
    for f in(2,3):
        e=Emu(); fase(e,f); e.run(700); random.seed(f)
        for k in range(12):
            for j in range(4): e.pad[0]=random.choice([RIGHT,RIGHT,RIGHT|Y,B,B,LEFT]); e.run(13)
            r=bytes(e.ram); a,ca,t=tabs(r,0); b,cb,_=tabs(r,1); print(f,k,hex(e.lo(Z+0xec)),hex(e.lo(Z+0xee)),len(a[0]),a==b,ca,cb,[sum(x!=z for x,z in zip(p,q)) for p,q in zip(a,b)])
