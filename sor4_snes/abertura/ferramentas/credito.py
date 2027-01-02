"""Texto que aparece com fade depois do logotipo SEGA. Mesmo formato de sega.bin: tiles 4bpp, tamanho e lugar, e lista de paletas (duracao em quadros + 16 cores).
uso: credito.py saida.bin ["texto"]"""
import sys,os,struct
RZ=os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))));sys.path.insert(0,RZ+"/ferramentas")
import numpy as np
from PIL import Image,ImageDraw,ImageFont
from comum import tiles4,cor15
T=sys.argv[2] if len(sys.argv)>2 else "2027 - PORT BY FABIO AD"
f=ImageFont.truetype("/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf",13);im=Image.new("L",(256,24));d=ImageDraw.Draw(im);w=sum(d.textlength(c,f)+1 for c in T)-1;x=round(128-w/2)
for c in T:d.text((x,4),c,255,f);x+=round(d.textlength(c,f))+1
a=np.asarray(im);ys,xs=np.nonzero(a>20);y0=ys.min();x0,x1=xs.min()//8,xs.max()//8+1;h=ys.max()+1-y0;ny=(h+7)//8
I=np.zeros((ny*8,(x1-x0)*8),np.uint8);p=a[y0:y0+h,x0*8:x1*8];I[:h]=np.round(p/255*15)
nx=x1-x0;t=tiles4(I.reshape(ny,8,nx,8).swapaxes(1,2).reshape(-1,8,8)).tobytes()
g=lambda l:[cor15(np.array([235,240,255])*(k/15)**.85*l) for k in range(16)]           # l = brilho, de 0 a 1
L=[(3,g(i/16)) for i in range(1,16)]+[(120,g(1))]+[(3,g(i/16)) for i in range(15,0,-1)]+[(12,g(0))]
open(sys.argv[1],"wb").write(struct.pack("<6H",nx,ny,x0,13,len(t),len(L))+t+b"".join(struct.pack("<H16H",q,*c) for q,c in L))
print("credito",nx*8,"x",h,"|",sum(q for q,_ in L),"quadros")
