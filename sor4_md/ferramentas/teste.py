"""Roda a ROM no Genesis Plus GX (libretro), aperta botoes e le a memoria do jogo. Uso como modulo ou: python3 ferramentas/teste.py [quadros]"""
import ctypes as C,os,sys,re
import numpy as np
from PIL import Image
RZ=os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CORE=os.environ.get("NUCLEO") or os.path.expanduser("~/.config/retroarch/cores/genesis_plus_gx_libretro.so")
class GI(C.Structure):_fields_=[("path",C.c_char_p),("data",C.c_void_p),("size",C.c_size_t),("meta",C.c_char_p)]
ENV=C.CFUNCTYPE(C.c_bool,C.c_uint,C.c_void_p);VID=C.CFUNCTYPE(None,C.c_void_p,C.c_uint,C.c_uint,C.c_size_t);AUD=C.CFUNCTYPE(None,C.c_int16,C.c_int16);AUB=C.CFUNCTYPE(C.c_size_t,C.c_void_p,C.c_size_t);POLL=C.CFUNCTYPE(None);INP=C.CFUNCTYPE(C.c_int16,C.c_uint,C.c_uint,C.c_uint,C.c_uint)
BT=dict(B=0,A=1,MODE=2,START=3,UP=4,DOWN=5,LEFT=6,RIGHT=7,C=8,Y=9,X=10,Z=11)      # nomes do controle do Mega Drive
_l=re.findall(r'^  (\S+) ([^;]+);',open(RZ+"/src/ator.h").read(),re.M)
CAMPOS=[c for t,c in _l if t in("u16","s16")];SIN={c for t,c in _l if t=="s16"};TAM=2*len(CAMPOS)+8
class Jogo:
    def __init__(s,rom=RZ+"/sor4_md.bin"):
        s.l=C.CDLL(CORE);s.pad=0;s.pad2=0;s.q=None;s.fmt=0;s.som=bytearray();s.grava=False;s.dir=C.c_char_p(b"/tmp/opencode/w/md");s.n=0
        def env(cmd,d):
            cmd&=0xffff
            if cmd in(9,31):C.cast(d,C.POINTER(C.c_char_p))[0]=s.dir;return True
            if cmd==10:s.fmt=C.cast(d,C.POINTER(C.c_int))[0];return True
            return False
        def vid(p,w,h,pi):
            if p:s.q=(C.string_at(p,pi*h),w,h,pi)
        def aub(p,n):
            if s.grava:s.som+=C.string_at(p,n*4)
            return n
        s.cb=[ENV(env),VID(vid),AUD(lambda a,b:None),AUB(aub),POLL(lambda:None),INP(lambda p,d,i,k:((s.pad2 if p else s.pad)>>k)&1 if p<2 and d&255==1 and k<16 else 0)]
        for n,c in zip("environment video_refresh audio_sample audio_sample_batch input_poll input_state".split(),s.cb):getattr(s.l,"retro_set_"+n)(c)
        s.l.retro_init();d=open(rom,"rb").read();s.b=C.create_string_buffer(d,len(d));g=GI(rom.encode(),C.cast(s.b,C.c_void_p),len(d),None);assert s.l.retro_load_game(C.byref(g))
        s.l.retro_get_memory_data.restype=C.c_void_p;s.l.retro_serialize_size.restype=C.c_size_t;s.S={}
        for z in open(RZ+"/out/symbol.txt"):
            m=re.match(r"([0-9a-f]+) \w ([\w.]+)$",z.strip(),re.I)
            if m:s.S[m[2]]=int(m[1],16)&0xffffff
        for p in(0,1):
            try:s.l.retro_set_controller_port_device(p,C.c_uint((2<<8)|1))     # controle de 6 botoes
            except Exception:pass
        s.l.retro_run();s.ram=(C.c_uint8*0x10000).from_address(s.l.retro_get_memory_data(2))
    def roda(s,n=1,*b):
        "botoes do segundo controle levam um 2 na frente: 2RIGHT"
        s.pad=sum(1<<BT[x] for x in b if x[0]!="2");s.pad2=sum(1<<BT[x[1:]] for x in b if x[0]=="2")
        for _ in range(n):s.l.retro_run();s.n+=1
    def toque(s,*b,n=3,d=6):s.roda(n,*b);s.roda(d)
    def end(s,nome,i=0):return (s.S[nome]&0xffff)+2*i
    def w(s,nome,i=0):a=s.end(nome,i);return s.ram[a]|s.ram[a+1]<<8        # o nucleo guarda as palavras trocadas
    def sw(s,nome,i=0):v=s.w(nome,i);return v-65536 if v>32767 else v
    def l32(s,nome,i=0):return s.w(nome,2*i)<<16|s.w(nome,2*i+1)
    def poe(s,nome,v,i=0):a=s.end(nome,i);s.ram[a]=v&255;s.ram[a+1]=v>>8&255
    def ator(s,i):
        r={}
        for k,c in enumerate(CAMPOS):
            v=s.w("at",i*TAM//2+k);r[c]=v-65536 if c in SIN and v>32767 else v
        return r
    def poe_ator(s,i,c,v):s.poe("at",v,i*TAM//2+CAMPOS.index(c))
    def img(s):
        b,w,h,p=s.q;a=np.frombuffer(b,np.uint8).reshape(h,p)
        if s.fmt==2:q=a.reshape(h,p//2,2).copy().view("<u2")[:,:w,0];r=np.dstack([(q>>11)<<3,((q>>5)&63)<<2,(q&31)<<3]).astype(np.uint8)
        else:r=a.reshape(h,p//4,4)[:,:w][:,:,[2,1,0]]
        return Image.fromarray(r)
    def jog(s,c,j=0):n=re.search(r"typedef struct \{ u16 (pad_.*?); \} Jog;",open(RZ+"/src/jogo.h").read())[1].split(", ");return s.w("jg",j*len(n)+n.index(c))
    def estado(s):n=s.l.retro_serialize_size();b=C.create_string_buffer(n);s.l.retro_serialize(b,C.c_size_t(n));return b.raw
    def volta(s,b):q=C.create_string_buffer(b,len(b));s.l.retro_unserialize(q,C.c_size_t(len(b)))
def folha(L,arq,col=3,z=2):
    w,h=L[0].size;n=(len(L)+col-1)//col;f=Image.new("RGB",(col*w*z,n*h*z))
    for i,m in enumerate(L):f.paste(m.resize((w*z,h*z),0),(i%col*w*z,i//col*h*z))
    f.save(arq)
