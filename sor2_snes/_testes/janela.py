import veloc,joga,md,numpy as np
from PIL import Image
e=joga.cria('md');L=[]
for p in ['-700','S','-150','S','-150','D','S','-150','S','-150','S','-150']: joga.passo(e,'md',p,L)
for k in range(30):
    if joga.w(e,'md',0xfc02)==0x8014: break
    e.pad[0]=8;e.pad[1]=8;e.run(5);e.pad[0]=0;e.pad[1]=0;e.run(60)
e.run(400); im=Image.fromarray(np.asarray(e.img())); im.crop((0,0,320,48)).resize((1280,192),0).save('/tmp/opencode/p2/j.png'); im.save('/tmp/opencode/p2/j2.png')
