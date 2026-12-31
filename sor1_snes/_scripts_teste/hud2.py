from cmpram import *
from cmp2 import *
from PIL import Image
import sys
def painel(m):
    st=m.state(); v=bytearray(st[0x12425:0x12425+65536]); v[0::2],v[1::2]=v[1::2],v[0::2]; 
    return bytes(v)
I=[]
for dois in (0,1):
    m=md.Emu(); ate(m,6); m.run(20); aperta(m)
    n=0
    while m.rw(0xff00)!=0x20 and n<40:
        m.run(30)
        if m.rw(0xff00)==0x1e or m.rw(0xff00)==0x1c or 1:
            if dois and n==2: aperta(m,DOWN); m.run(10)
            if n in(0,3,8,14): aperta(m)
        n+=1
        if m.rw(0xff00)==0x22: break
    print(dois,hex(m.rw(0xff00)),hex(m.rb(0xff18)))
    for k in range(60):
        m.run(30); m.pad[0]=m.pad[1]=START if k%4==0 else 0; m.run(4); m.pad=[0,0]
        if m.rw(0xff00)==0x16 : break
    print(hex(m.rw(0xff00)),hex(m.rb(0xff18)),k)
    for k in range(3): m.run(170); I.append(m.img().crop((0,0,320,40)))
W=Image.new('RGB',(1280,164*len(I)))
for k,i in enumerate(I): W.paste(i.resize((1280,160),0),(0,k*164))
from PIL import ImageDraw
d=ImageDraw.Draw(W)
for c in range(40): d.line((c*32,0,c*32,164*len(I)),fill=(0,255,0) if c%5==0 else (60,90,60))
W.save('hud2.png')
