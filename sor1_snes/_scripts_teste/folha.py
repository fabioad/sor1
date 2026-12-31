import sys
from snes import *
from PIL import Image
# folha.py saida quadro1 quadro2 ... (snes, sem entrada)
e=Emu(); Q=[int(x) for x in sys.argv[2:]]; I=[]; f=0
for q in Q:
    e.run(q-f); f=q; I.append(e.img().crop((0,0,256,224)))
c=min(4,len(I)); W=Image.new('RGB',(c*260,(len(I)+c-1)//c*228),(80,80,80))
for k,i in enumerate(I): W.paste(i,(k%c*260,k//c*228))
W.save(sys.argv[1])
