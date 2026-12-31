"""Converte graficos de Streets of Rage 1 (sor1/extraido) para o SNES.
Uso: python3 -I graficos.py      grava ../graficos/*.bin (tiles, mapas, paletas) e previas .png"""
import os,sys,json,glob,site
sys.path.append(site.getusersitepackages())
import numpy as np
from PIL import Image
AQ=os.path.dirname(os.path.abspath(__file__)); G=AQ+'/../graficos/'; X=AQ+'/../../sor1/extraido/'; T=X+'telas/02_intro/'
def c15(rgb): r,g,b=[int(v)>>3 for v in rgb[:3]]; return r|g<<5|b<<10
def grava(n,d): open(G+n,'wb').write(d); print(f'{n:22}{len(d):7}')
def pal(cs): return b''.join(int(c).to_bytes(2,'little') for c in cs)
def tile(a,bpp=4):
    o=bytearray()
    for p in range(0,bpp,2):
        for y in range(8):
            for q in(p,p+1): o.append(sum(int(a[y,x]>>q&1)<<(7-x) for x in range(8)))
    return bytes(o)
class Tiles:
    def __init__(s,bpp=4): s.b=bpp; s.d=[bytes(8*bpp)]; s.i={s.d[0]:0}
    def add(s,a,flip=True):
        t=tile(a,s.b)
        if t in s.i: return s.i[t]
        if flip:
            for f,z in((0x4000,a[:,::-1]),(0x8000,a[::-1]),(0xC000,a[::-1,::-1])):
                k=tile(z,s.b)
                if k in s.i: return s.i[k]|f
        s.i[t]=len(s.d); s.d.append(t); return s.i[t]
    def bytes(s): return b''.join(s.d)
# ---------------- cidade: plano B da cena 1, repete a cada 256 px; linhas 0 e 1 da paleta -> paletas 5 e 6
im=Image.open(T+'mapas/planos/cena01_plano_B.png'); A=np.array(im); P=np.array(im.getpalette()).reshape(-1,3)
assert (A[:,:256]==A[:,256:512]).all()
ct=Tiles(); cm=[0]*1024
for y in range(32):
    for x in range(32):
        a=A[y*8:y*8+8,x*8:x*8+8]
        if y>=27: a=a*0
        ln={int(v)>>4 for v in np.unique(a) if v&15}; assert len(ln)<=1,ln
        l=ln.pop() if ln else 0; cm[y*32+x]=ct.add(np.where(a&15,a&15,0))|(5+l)<<10
grava('cidade.til',ct.bytes()); grava('cidade.map',b''.join(v.to_bytes(2,'little') for v in cm))
base=P[:32].astype(float); niveis=[]
for f in(.62,.85,1.12,1.45): niveis.append(pal(c15(np.clip(c*f+(0 if k&15 else 0),0,255)) for k,c in enumerate(base)))
grava('cidade.pal',b''.join(niveis))
FUNDO=c15(base[0]) ; print('fundo',base[0])
# ---------------- fonte italica do jogo (2 bpp): 1 letra, 2 sombra
f=np.array(Image.open(X+'telas/11_opcoes/tiles/rom/1cec0.png')); letra=(f&15)==1
ordem=' ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789*->@.,\'"?!:;'
ft=[bytes(16)]*64
for k,c in enumerate(ordem):
    m=letra[k//16*8:k//16*8+8,k%16*8:k%16*8+8]; 
    if c==' ': continue
    s=np.zeros((8,8),bool); s[1:,1:]=m[:-1,:-1]; s[1:]|=m[:-1]; s[:,1:]|=m[:,:-1]
    ft[ord(c)-32]=tile(np.where(m,1,np.where(s,2,0)).astype(int),2)
bar=np.zeros((8,8),int)
for x in range(8): bar[:,x]=0
for y in range(8): bar[y,max(0,5-y):max(0,7-y)+0]=1
ft[ord('/')-32]=tile(bar,2)
grava('fonte.til',b''.join(ft))
grava('fonte.pal',pal([FUNDO,0x7fff,0,0, 0,c15((255,220,40)),0,0, 0,c15((90,230,255)),0,0, 0,c15((150,150,185)),0,0]))
# ---------------- tela principal, BG1: equalizador e pista
bt=Tiles()
for zona in range(3):            # tiles 1..18: zona(baixa,media,alta) x acesos(0,1,2) x (esq,dir)
    for n in range(3):
        c=np.zeros((8,16),int)
        for seg in(0,1):
            y=4-seg*4; c[y:y+3,1:15]=1+zona*2 if seg<n else 7+zona
            if seg<n: c[y,1:15]=2+zona*2
        for h in(0,1): t=tile(c[:,h*8:h*8+8]); bt.d.append(t); bt.i.setdefault(t,len(bt.d)-1)
assert len(bt.d)==19
FL=np.zeros((32,256),int)   # pista em perspectiva: 8 cores que giram
import math
for y in range(32):
    z=1/(y+14); prof=z*560; lin=math.floor(prof/5.2); fz=(prof/5.2)%1
    for x in range(256):
        u=(x-127.5)*z*1.15; cx=math.floor(u); fx=u%1; esp=.035+.0016*(32-y)
        FL[y,x]=15 if (fx<esp or fx>1-esp or fz<.10) else 1+((cx*3+lin*2)%8)
FL[0]=14
fm=[]
for y in range(4):
    for x in range(32): fm.append(bt.add(FL[y*8:y*8+8,x*8:x*8+8])|4<<10)
grava('painel.til',bt.bytes()); grava('pista.map',b''.join(v.to_bytes(2,'little') for v in fm))
eq=[0,c15((0,170,60)),c15((90,255,130)),c15((200,150,0)),c15((255,235,70)),c15((210,20,40)),c15((255,110,120)),c15((8,36,24)),c15((40,32,8)),c15((44,8,14))]+[0]*6
cores=[(255,30,110),(255,120,0),(250,220,0),(60,220,60),(0,200,220),(40,90,255),(140,50,255),(230,40,230)]
grava('painel.pal',pal(eq))
grava('pista.pal',b''.join(pal([c15([v*b for v in c]) for c in cores]) for b in(.38,.55,.95)))
# ---------------- dancarinos: celulas 64x64, origem do personagem em (32,61)
DAN={'adam':[41,19,12,20,49,53,45,46,8,17,28,21,0],'blaze':[42,58,57,5,63,10,54,15,16,22,23,2,43],'axel':[39,17,19,20,21,47,3,13,7,44,14,23,0]}
cel=b''; pals=b''; prev=Image.new('RGB',(13*66,3*66),(50,50,80))
for li,(p,qs) in enumerate(DAN.items()):
    fs=sorted(glob.glob(X+f'personagens/{p}/animacoes/quadros/*.png')); d=json.load(open(X+f'personagens/{p}/animacoes/animacoes.json')); org={}
    for an in d['animacoes']:
        for q in an['quadros']:
            if not q['espelhado'] and q['sprites']: org.setdefault(q['quadro'],(min(s['x'] for s in q['sprites']),min(s['y'] for s in q['sprites'])))
            elif q['sprites']: org.setdefault('esp'+q['quadro'],q)
    cor={}
    for ci,n in enumerate(qs):
        nm=os.path.basename(fs[n])[:-4]; im=Image.open(fs[n]).convert('RGBA'); C=Image.new('RGBA',(64,64))
        if nm in org: ox,oy=org[nm]
        else: ox,oy=-im.width//2,-im.height; print('sem origem',p,n,nm)
        x0=32+ox; x0=max(0,min(64-im.width,x0)); C.paste(im,(x0,61+oy),im); a=np.array(C); I=np.zeros((64,64),int)
        for y in range(64):
            for x in range(64):
                if a[y,x,3]: 
                    k=c15(a[y,x]); I[y,x]=cor.setdefault(k,len(cor)+1)
        if im.height+oy>3: print('corta embaixo',p,n,im.size,(ox,oy))
        for ty in range(8):
            for tx in range(8): cel+=tile(I[ty*8:ty*8+8,tx*8:tx*8+8])
        prev.paste(C,(ci*66,li*66),C)
    assert len(cor)<16,len(cor); pals+=pal([0]+list(cor)+[0]*(15-len(cor)))
prev.save(G+'previa_dancarinos.png')
for k in range(3): grava(f'dancarinos{k}.til',cel[k*13*2048:(k+1)*13*2048])
grava('dancarinos.pal',pals)
# ---------------- abertura: BG1 = RAGE + Axel; sprites = Adam, Blaze, STREETS, OF
FA=np.array(Image.open(T+'mapas/planos/cena11_plano_A.png')); cj=json.load(open(T+'paletas/cena11.json')); 
P=np.array(Image.open(T+'mapas/planos/cena11_plano_A.png').getpalette()).reshape(-1,3)
def md(arq,js,quadro,ln):
    raw=open(arq,'rb').read(); d=json.load(open(js)); q=[q for a in d['animacoes'] for q in a['quadros'] if q['quadro']==quadro][0]; S=q['sprites']
    x0=min(s['x'] for s in S); y0=min(s['y'] for s in S); W=max(s['x']+s['larg']*8 for s in S)-x0; H=max(s['y']+s['alt']*8 for s in S)-y0; I=np.zeros((H,W),int)
    for s in reversed(S):
        t=int(s['tile'],16)
        for cx in range(s['larg']):
            for cy in range(s['alt']):
                b=raw[t*32:t*32+32]; t+=1
                for y in range(8):
                    for x in range(8):
                        v=b[y*4+x//2]>>(4 if x%2==0 else 0)&15
                        if v: I[s['y']-y0+cy*8+y,s['x']-x0+cx*8+x]=v+ln*16
    return I
if __name__=='__main__' and '-t' in sys.argv:
    W=Image.new('RGB',(800,360),(80,0,80))
    for k,(q) in enumerate(('3a399','3a40c')):
        for ln in(range(4)):
            I=md(T+'animacoes/figuras/tiles/tiles.bin',T+'animacoes/figuras/animacoes/animacoes.json',q,ln); r=P[I].astype('uint8'); r[I==0]=(80,0,80); W.paste(Image.fromarray(r),(ln*130,k*175))
    for ln in range(4):
        I=md(T+'animacoes/logo/tiles/tiles.bin',T+'animacoes/logo/animacoes/animacoes.json','3a4ca',ln); r=P[I].astype('uint8'); W.paste(Image.fromarray(r),(560,ln*20))
    W.save('/tmp/opencode/s/figs.png'); sys.exit()

fig=lambda q,ln:md(T+'animacoes/figuras/tiles/tiles.bin',T+'animacoes/figuras/animacoes/animacoes.json',q,ln)
let=lambda q:md(T+'animacoes/logo/tiles/tiles.bin',T+'animacoes/logo/animacoes/animacoes.json',q,0)
QF=np.array(Image.open(sorted(glob.glob(T+'quadros/*.png'))[-1]).convert('RGB')).astype(int)
def acha(I,xs,ys): # posicao do sprite no quadro original
    m=I>0; r=P[I].astype(int); best=None
    for y in ys:
        for x in xs:
            h,w=I.shape; y1=min(224,y+h); 
            if x<0 or y<0 or x+w>320: continue
            d=(abs(QF[y:y1,x:x+w]-r[:y1-y]).sum(2)<24)&m[:y1-y]; v=d.sum()/m.sum()
            if best is None or v>best[0]: best=(v,x,y)
    return best
adam,blaze,st,of=fig('3a399',2),fig('3a40c',3),let('3a4ca'),let('3a4e3')
pA=acha(adam,range(90,130),range(50,75)); pB=acha(blaze,range(180,201),range(55,80)); pS=acha(st,range(30,50),range(0,12)); pO=acha(of,range(60,85),range(14,32)); pl=max(((abs(QF[:200]-P[np.roll(FA,-dx,1)[:200,:320]]).sum(2)<24)[np.roll(FA,-dx,1)[:200,:320]>0].mean(),dx) for dx in range(100,140))
print('posicoes no original',pA,pB,pS,pO,pl)
DX,DY=-56,16                      # figuras mudam de lugar para caber em 256 px
B1=np.zeros((224,256),int); FAx=np.roll(FA,-pl[1],1)
rg=FAx[:130,:256]; m=(rg>0)&(rg<16); B1[:130][m]=rg[m]
ax=np.where(FAx>=32,FAx,0)[:224]; ax=np.roll(np.roll(ax,DX,1),DY,0); ax[:DY]=0; ax=ax[:,:256]
for ty in range(28):              # azulejo com as duas paletas: fica o Axel
    for tx in range(32):
        a=ax[ty*8:ty*8+8,tx*8:tx*8+8]
        if a.any(): B1[ty*8:ty*8+8,tx*8:tx*8+8]=a
SPR=np.zeros((224,256),int); 
def cola(I,x,y):
    h,w=I.shape
    for yy in range(h):
        for xx in range(w):
            if I[yy,xx] and 0<=y+yy<224 and 0<=x+xx<256: yield y+yy,x+xx,I[yy,xx]
lista=[]
for nome,I,x,y,pl4 in(('st',st,pS[1],pS[2],2),('of',of,pO[1],pO[2],2),('adam',adam,pA[1]+DX,pA[2]+DY,0),('blaze',blaze,pB[1]+DX,pB[2]+DY,1)):
    I=I.copy(); h,w=I.shape
    for yy in range(h):           # tira o que o Axel ou o logotipo cobrem
        for xx in range(w):
            Y,Z=y+yy,x+xx
            if not(0<=Y<224 and 0<=Z<256) or (nome in('adam','blaze') and B1[Y,Z]): I[yy,xx]=0
    # celulas 16x16 com o deslocamento que gasta menos
    best=None
    for oy in range(0,16,1):
        for ox in range(0,16,1):
            J=np.zeros((h+32,w+32),int); J[oy:oy+h,ox:ox+w]=I; c=[(a,b) for a in range(0,h+16,16) for b in range(0,w+16,16) if J[a:a+16,b:b+16].any()]
            if best is None or len(c)<best[0]: best=(len(c),ox,oy,c,J)
    n,ox,oy,c,J=best
    for a,b in c: lista.append((x+b-ox,y+a-oy,pl4,np.where(J[a:a+16,b:b+16]>0,J[a:a+16,b:b+16]&15,0)))
print('sprites 16x16 na abertura:',len(lista)); assert len(lista)<=128
porlinha=max(sum(1 for q in lista if q[1]<=yy<q[1]+16) for yy in range(224)); print('maximo por linha',porlinha)
vr=bytearray(16384); oam=b''
for k,(x,y,p,I) in enumerate(lista):
    tx,ty=(k%8)*2,(k//8)*2
    for a in(0,1):
        for b in(0,1): o=((ty+a)*16+tx+b)*32; vr[o:o+32]=tile(I[a*8:a*8+8,b*8:b*8+8])
    n=ty*16+tx; assert 0<=y-1<240,(x,y); oam+=int(x&511).to_bytes(2,'little')+bytes([y-1,n&255,(n>>8)|p<<1|2<<4,0])
grava('abertura_obj.til',bytes(vr[:((len(lista)+7)//8)*1024])); grava('abertura_oam.bin',oam+b'\xff\xff\0\0\0\0')
at=Tiles(); am=[]
for ty in range(32):
    for tx in range(32):
        a=B1[ty*8:ty*8+8,tx*8:tx*8+8] if ty<28 else np.zeros((8,8),int); l={int(v)>>4 for v in np.unique(a) if v}; assert len(l)<2
        l=l.pop() if l else 0; am.append(at.add(np.where(a>0,a&15,0))|(3 if l==2 else 4)<<10|0x2000)
grava('abertura.til',at.bytes()); grava('abertura.map',b''.join(v.to_bytes(2,'little') for v in am)); assert len(at.d)<=512
grava('abertura.pal',pal([c15(P[32+k]) for k in range(16)]+[c15(P[k]) for k in range(16)]))      # paletas 3 e 4
grava('abertura_obj.pal',pal([c15(P[32+k]) for k in range(16)]+[c15(P[48+k]) for k in range(16)]+[c15(P[k]) for k in range(16)]))
