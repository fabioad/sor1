import sys,random; sys.argv=['x','y','420']
from maratona import *
q='snes';f=7;T=joga.SN; e=entra(q,f); rnd=random.Random(f); I=[]; fim=0
for i in range(420*60+6000):
    if i%12==0:
        d=rnd.choice(['R','R','R','R','U','D','L','']); b=rnd.choice(['B','B','B','','C','A','']) if i%24 else ''
        e.pad[0]=sum(1<<T[c] for c in d+b)
    if i%10==0 and e.w68(0xfc42)<16: poe(e,q,0xef80,0x68); poe(e,q,0xfc3c,0x9900); poe(e,q,0xef82,3)
    e.run(1)
    if e.w68(0xfc42)==16 or fim:
        if not fim: print('fim em',i)
        fim+=1
        if fim%250==1: I.append(np.asarray(e.img()).copy()); st=e.state(); k=st.find(b'FIL:')+11+0x3000; print(i,'%x %x'%(e.w68(0xfc00),e.w68(0xfc02)),st[k+0x110:k+0x112].hex(),st[k+0x700:k+0x700+0][:0])
        if len(I)>=20: break
M=Image.new('RGB',(256*5,224*4))
for k,x in enumerate(I): M.paste(Image.fromarray(x),(k%5*256,k//5*224))
M.save('/tmp/opencode/p2/v.png')
