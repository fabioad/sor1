import sys; sys.path.insert(0,'_testes')
import joga, par, numpy as np
C=par.C
def tl(e,t): return e.m(t*32,32)
def confere(e):
    """cada OBJ na tela: o espelho em $7F confere com a sombra?"""
    p=e.l.retro_get_memory_data(2); wr=C.string_at(p+0x10000,65536)
    prim=np.frombuffer(e.m(0x23000,4096),'<u2'); bk=np.frombuffer(e.m(0x26800,256),'<u2'); bg=np.frombuffer(e.m(0x26a00,256),'<u2'); bu=np.frombuffer(e.m(0x26900,256),'<u2'); tg=np.frombuffer(e.m(0x20000,4096),'<u2')
    mx=bu.max(); print('quadro',mx)
    for b in range(128):
        if bu[b]<mx: continue
        k=int(bk[b]); t=k&0x7ff; h=(k>>11&3)+1; off=0x8000+(b>>3)*1024+(b&7)*64; r=''
        for (dt,do,c) in ((0,0,1),(1,512,k&0x4000),(h,32,k&0x2000),(h+1,544,(k&0x6000)==0x6000)):
            if c: r+= '.' if tl(e,t+dt)==wr[off+do:off+do+32] else ('V' if not any(tl(e,t+dt)) else 'X')
        print(b,'%04x tile %x ger %d'%(k,t,bg[b]),[int(tg[(t+i)&0x7ff]) for i in (0,1,h,h+1)],r)
if __name__=='__main__':
    e=joga.cria('snes');L=[]
    for p in '-700 S -120 S -120 S -180 S -120 -200 S -200 -600 +R 400'.split(): joga.passo(e,'snes',p,L)
    e.run(3)
    for a in range(0xd400,0xd400+8*40,8):
        w=[int.from_bytes(e.m(a+i),'big') for i in (0,2,4,6)]
        if w[3]: print('%x'%a,'y',w[0]-128,'x',w[3]-128,'%04x tile %x'%(w[1],w[2]&0x7ff))
        if not w[1]&0x7f: break
    confere(e)
    from PIL import Image
    im=Image.fromarray(np.asarray(e.img())); im.resize((768,672),0).save('/tmp/opencode/p2/x.png')
    # VRAM do snes9x pelo estado
    st=e.state(); i=st.find(b'VRA:'); v=st[i+11:i+11+65536]; p=e.l.retro_get_memory_data(2); wr=C.string_at(p+0x10000,65536)
    bad=[hex(a) for a in range(0x8000,0xc000,32) if v[a:a+32]!=wr[a:a+32]]; print(len(bad),'tiles de OBJ diferentes na VRAM',bad[:40])
    bad=[hex(a) for a in range(0x0,0x8000,32) if v[a:a+32]!=wr[a:a+32]]; print(len(bad),'tiles de BG diferentes',bad[:20])
