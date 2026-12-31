"""Extrai da ROM de Takahashi Meijin no Daibouken-jima as 49 amostras BRR, lacos, envelopes e afinacao.
Uso: python3 -I takahashi.py ROM PASTA_SAIDA
Tabela de musicas 06:A3BF (17 ponteiros de 24 bits); amostras encadeadas a partir de 1A:8000 ([tamanho][BRR])."""
import struct,sys,os,json,wave
import numpy as np
f=lambda a:(a>>16&0x7f)*0x8000+(a&0x7fff)
def brr(b):
    o=[];p1=p2=0
    for i in range(0,len(b),9):
        s=b[i]>>4;ft=b[i]>>2&3
        for k in range(16):
            n=b[i+1+k//2]; n=n>>4 if k%2==0 else n&15
            if n>7:n-=16
            v=(n<<s)>>1 if s<13 else (-2048 if n<0 else 0)
            if ft==1:v+=p1+((-p1)>>4)
            elif ft==2:v+=p1*2+((-p1*3)>>5)-p2+(p2>>4)
            elif ft==3:v+=p1*2+((-p1*13)>>6)-p2+((p2*3)>>4)
            v=max(-32768,min(32767,v)); v=((v*2+32768)&0xffff)-32768; p2=p1; p1=v//2; o.append(v)
    return np.array(o)
def extrai(rom,sai):
    r=open(rom,'rb').read(); L=[];a=0xd0000
    while 1:
        l=struct.unpack('<H',r[a:a+2])[0]
        if l in(0,0xffff): break
        L.append((a+2,l)); a+=2+l
    inst={}
    for i in range(17):
        p=int.from_bytes(r[f(0x06A3BF)+3*i:][:3],'little'); q=f(p); B={}
        while 1:
            n,d=struct.unpack('<HH',r[q:q+4]); q+=4
            if n==0: break
            B[d]=r[q:q+n]; q+=n
        ids=list(r[q-1:q-1+(d&255)]); D=B[0x2c10]; E=[struct.unpack('<HH',D[j:j+4]) for j in range(0,len(D),4)]
        for j in range(0,len(B[0x2e18]),6):
            s,a1,a2,g,mh,ml=B[0x2e18][j:j+6]
            if s>=4 and s-4<len(ids): inst[ids[s-4]]=dict(laco_bytes=E[s-4][1]-E[s-4][0],adsr1=a1,adsr2=a2,gain=g,mult=mh+ml/256)
    os.makedirs(sai,exist_ok=True); J=[]
    for x,(o,l) in enumerate(L):
        b=r[o:o+l]; w=brr(b); open(f'{sai}/{x:02d}.brr','wb').write(b)
        W=wave.open(f'{sai}/{x:02d}.wav','wb'); W.setparams((1,2,32000,0,'NONE','')); W.writeframes(w.astype('<i2').tobytes())
        J.append(dict(n=x,rom=hex(o),bytes=l,amostras=len(w),tem_laco=bool(b[-9]&2),**inst.get(x,{})))
    json.dump(J,open(f'{sai}/amostras.json','w'),indent=1); print(len(J),'amostras')
if __name__=='__main__': extrai(*sys.argv[1:3])
