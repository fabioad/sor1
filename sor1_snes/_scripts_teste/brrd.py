import numpy as np
def dec(b):
    o=[];a=p=0
    for i in range(0,len(b),9):
        h=b[i]; s=h>>4; f=h>>2&3
        for j in range(16):
            n=b[i+1+j//2]; n=(n>>4) if j%2==0 else n&15; n-=16*(n>7)
            v=(n<<s)>>1 if s<13 else (-2048 if n<0 else 0)
            v+=(0,a*15/16,a*61/32-p*15/16,a*115/64-p*13/16)[f]; v=max(-32768,min(32767,int(v))); v=((v*2+65536*2)&0x1ffff if 0 else v); p,a=a,v; o.append(v)
    return np.array(o)
