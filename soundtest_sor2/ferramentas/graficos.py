"""Converte graficos de Streets of Rage 2 (sor2/extraido) para o SNES.
Uso: python3 -I graficos.py      grava ../graficos/*.til, *.map, *.pal e previa_dancarinos.png"""
import os,sys,json,glob,site,random
sys.path.append(site.getusersitepackages())
import numpy as np
from PIL import Image
AQ=os.path.dirname(os.path.abspath(__file__)); G=AQ+'/../graficos/'; X=AQ+'/../../sor2/extraido/'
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
def paletas(A,mx):
    """distribui as cores (preto = transparente) em ate mx paletas de 15, sem misturar paletas num mesmo tile"""
    S=set()
    for y in range(0,A.shape[0],8):
        for x in range(0,A.shape[1],8):
            s=frozenset(tuple(int(v) for v in c) for c in np.unique(A[y:y+8,x:x+8].reshape(-1,3),axis=0))-{(0,0,0)}
            if s: S.add(s)
    S=sorted((s for s in S if not any(s<t for t in S)),key=sorted); random.seed(1)
    for _ in range(4000):
        random.shuffle(S); P=[]
        for s in sorted(S,key=lambda s:-len(s)+random.random()*3):
            b=[p for p in P if len(p|s)<=15]
            if b: max(b,key=lambda p:len(p&s)-len(s-p)+random.random()).update(s)
            else: P.append(set(s))
        if len(P)<=mx: return [sorted(p) for p in P]
    raise SystemExit('cores demais')
def fundo(nome,A,ln,mx,luz,linhas=32,y0=0):
    """imagem RGB -> tiles, mapa e paletas em varios niveis de brilho; ln = primeira paleta do SNES"""
    P=paletas(A,mx); I=[{c:k+1 for k,c in enumerate(p)} for p in P]; t=Tiles(); W=A.shape[1]//8; m=[0]*(W*32)
    for y in range(A.shape[0]//8):
        for x in range(W):
            a=A[y*8:y*8+8,x*8:x*8+8]; cs={tuple(int(v) for v in c) for c in a.reshape(-1,3)}-{(0,0,0)}; p=next(k for k,q in enumerate(P) if cs<=set(q))
            b=np.array([[I[p].get(tuple(int(v) for v in c),0) for c in l] for l in a]); v=t.add(b)
            m[(y+y0)*W+x]=v|(ln+p)<<10 if v else 0
    if W==64: m=[m[y*64+x+s*32] for s in(0,1) for y in range(32) for x in range(32)]
    grava(nome+'.til',t.bytes()); grava(nome+'.map',b''.join(v.to_bytes(2,'little') for v in m)); assert len(t.d)<=512,len(t.d)
    grava(nome+'.pal',b''.join(pal([0]+[c15(np.clip(np.array(c)*f,0,255)) for c in p]+[0]*(15-len(p))) for f in luz for p in P+[[]]*(mx-len(P))))
rgb=lambda f:np.array(Image.open(X+f).convert('RGB'))&0xF8
FUNDO=0
# ---------------- tela principal: a cidade de neon da fase 2 (512 px, paletas 5 e 6, quatro niveis de brilho)
C=rgb('fases/fase2/mapas/segundo_plano_3F9A_cena5.png'); C=np.concatenate([C[:200],np.zeros((56,512,3),C.dtype)])
fundo('cidade',C,5,2,(.40,.52,.72,1.0))
# ---------------- abertura: logotipo (BG1, paleta 3) e a cidade em chamas da historia (BG2, paletas 5 e 6)
L=rgb('telas/03_titulo/tela_cena01_quadro300.png')[:152,36:292]; fundo('abertura',L,3,1,(1.0,))
V=rgb('telas/02_abertura/tela_cena02_parte2.png')[112:224,24:280]; fundo('incendio',V,5,2,(.62,.74,.9,1.15),y0=14)
# ---------------- fonte do jogo, em ordem ASCII na VRAM das opcoes (2 bpp: claro, medio, escuro)
v=open(X+'telas/08_opcoes/tiles/vram/cena01_opcoes_vram.bin','rb').read(); le=lambda k:np.array([[v[k*32+y*4+x//2]>>(4 if x%2==0 else 0)&15 for x in range(8)] for y in range(8)])
NIV={}; ft=[]
for ch in range(64):
    a=le(1920+ch)
    if chr(32+ch)=='>': a=le(1920+11)
    if chr(32+ch)==':': a=np.zeros((8,8),int); a[2:4,3:5]=a[5:7,2:4]=99
    a[a==15]=0      # a cor 15 e a sombra preta das letras
    b=np.zeros((8,8),int)
    for y in range(8):
        for x in range(8):
            if a[y,x]: NIV.setdefault(int(a[y,x]),0); NIV[int(a[y,x])]+=1; b[y,x]=1
    # degrade vertical como no jogo: miolo claro, primeira e ultima linhas escuras
    ys=np.where(b.any(1))[0]
    if len(ys)>5:
        b[ys[0]][b[ys[0]]>0]=3; b[ys[-1]][b[ys[-1]]>0]=3; b[ys[1]][b[ys[1]]>0]=2; b[ys[-2]][b[ys[-2]]>0]=2
    ft.append(tile(b,2))
grava('fonte.til',b''.join(ft)); print('cores da fonte',NIV)
tom=lambda c:[c15([z*k for z in c]) for k in(1,.82,.55)]
grava('fonte.pal',pal([FUNDO]+[0x7fff,c15((190,190,255)),c15((110,110,235))]+[0,c15((255,240,120)),c15((255,205,40)),c15((235,120,10))]+[0,c15((170,250,255)),c15((80,215,255)),c15((30,130,235))]+[0,c15((185,185,205)),c15((150,150,180)),c15((100,100,140))]))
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
# ---------------- dancarinos: celulas 64x96 em seis blocos de 32x32, origem do personagem em (32,93)
# cada celula: 4 linhas de 16 tiles (blocos de cima e do meio) + 4 linhas de 8 tiles (blocos de baixo)
DAN={'axel':[85,0,62,63,68,41,73,64,42,96],'blaze':[38,55,42,102,94,39,103,79,53,81],'skate':[2,62,63,94,7,93,54,92,60,39],'max':[0,40,64,75,29,41,37,54,17,76]}
pals=b''; prev=Image.new('RGB',(10*66,4*98),(50,50,80))
for li,(p,qs) in enumerate(DAN.items()):
    fs=sorted(glob.glob(X+f'personagens/{p}/quadros/*.png')); org={}
    for an in json.load(open(X+f'personagens/{p}/animacoes/animacoes.json')):
        for q in an['quadros']:
            if q.get('pecas'): org.setdefault(q['mapa'],(min(s['x'] for s in q['pecas']),min(s['y'] for s in q['pecas'])))
    cor={}; cel=b''
    for ci,n in enumerate(qs):
        nm=os.path.basename(fs[n])[:-4]; im=Image.open(fs[n]).convert('RGBA'); C=Image.new('RGBA',(64,96)); ox,oy=org[nm]
        x0=max(min(0,64-im.width),min(max(0,64-im.width),32+ox)); y0=93+min(oy,-im.height)
        if y0<0 or im.width>64: print('corta',p,n,im.size,(ox,oy))
        C.paste(im,(x0,y0),im); a=np.array(C); I=np.zeros((96,64),int)
        for y in range(96):
            for x in range(64):
                if a[y,x,3]: k=c15(a[y,x]); I[y,x]=cor.setdefault(k,len(cor)+1)
        T=lambda ty,tx:tile(I[ty*8:ty*8+8,tx*8:tx*8+8])
        for r in range(4):
            for by,bx in((0,0),(0,4),(4,0),(4,4)): cel+=b''.join(T(by+r,bx+k) for k in range(4))
        for r in range(4): cel+=b''.join(T(8+r,k) for k in range(8))
        prev.paste(C,(ci*66,li*98),C)
    assert len(cor)<16,len(cor); pals+=pal([0]+list(cor)+[0]*(15-len(cor))); grava(f'{p}.til',cel)
prev.save(G+'previa_dancarinos.png'); grava('dancarinos.pal',pals)
