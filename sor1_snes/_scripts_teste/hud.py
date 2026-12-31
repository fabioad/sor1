import pickle,sys
from PIL import Image
def w(v,a): return v[a]<<8|v[a+1]
def tela(q,W=320):
    v=q['vram']; c=q.get('cram'); return v,c
X=pickle.load(open('/tmp/opencode/w/cap/'+sys.argv[1]+'.pkl','rb')); q=X[int(sys.argv[2])]
print({k:(type(x).__name__,len(x) if hasattr(x,'__len__') else x) for k,x in q.items()})
v=q['vram']; cr=q['cram']
pal=[]
for i in range(64):
    x=w(cr,2*i) if type(cr) in(bytes,bytearray) else cr[i]
    pal.append(tuple(((x>>s&15)*17) for s in (0,4,8)))
im=Image.new('RGB',(320,40)); px=im.load()
for r in range(5):
    print(' '.join(f'{w(v,0xd000+r*128+c*2):04x}' for c in range(40)))
    for c in range(40):
        t=w(v,0xd000+r*128+c*2); b=v[(t&0x7ff)*32:(t&0x7ff)*32+32]
        for y in range(8):
            for x in range(8):
                yy=7-y if t&0x1000 else y; xx=7-x if t&0x800 else x
                p=b[yy*4+xx//2]>>(0 if xx&1 else 4)&15
                px[c*8+x,r*8+y]=pal[(t>>13&3)*16+p] if p else (60,0,60)
im.resize((1280,160),0).save('hud.png')
