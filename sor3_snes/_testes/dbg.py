"""onde o SA-1 esta: amostras da pilha e da pagina direta. uso: dbg.py f c"""
from c3 import *; import json,bisect,collections
e,t=inicia('snes'); print(vai(e,int(sys.argv[1]),int(sys.argv[2])), e.info())
S=json.load(open(AQ+'/../gerado/simbolos.json')); K=sorted((b<<16|o,n) for n,(b,o) in S.items()); KK=[k for k,_ in K]
Y=[]
for l in open(AQ+'/../obj/m.sym',errors='ignore'):
    p=l.split()
    if len(p)==2 and ':' in p[0]: b,o=p[0].split(':'); Y.append((int(b,16)<<16|int(o,16),p[1]))
Y.sort(); YY=[k for k,_ in Y]
def nome(a):
    if a>>16>=0xf1 and a>>16<0xf8: k=bisect.bisect(KK,a)-1; return K[k][1]
    if a>>16==0xf0 and Y: k=bisect.bisect(YY,a)-1; return '%s+%x'%(Y[k][1],a-Y[k][0])
e.run(int(sys.argv[3]) if len(sys.argv)>3 else 0)
def pilha():
    st=e.state(); k=st.find(b'SAR:'); c=st[k+11:k+27]; i=e.iram(); sp=int.from_bytes(c[8:10],'big')-0x3000; pc=c[0]<<16|int.from_bytes(c[14:16],'big'); o=[nome(pc)]; q=sp+1
    while q<0x7fd: a=i[q]|i[q+1]<<8|i[q+2]<<16; o.append(nome(a) or '%x'%a); q+=3
    return o,sp
if __name__=='__main__':
    print(e.info())
    C=collections.Counter()
    for r in range(int(sys.argv[4]) if len(sys.argv)>4 else 12): e.run(1); o,sp=pilha(); C[' < '.join(map(str,o[:12]))]+=1
    for a,n in C.most_common(8): print('>',n,a)
    i=e.iram(); print('d0..7',[i[k:k+4].hex() for k in range(0,32,4)],'a0..',[i[k:k+4].hex() for k in range(32,64,4)])
