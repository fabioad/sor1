"""Roda a ROM no snes9x (libretro), aperta botoes e le a memoria do jogo. Uso como modulo ou: python3 ferramentas/teste.py"""
import ctypes as C,os,sys,re
import numpy as np
from PIL import Image
RZ=os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CORE=os.environ.get("NUCLEO") or "/usr/lib/x86_64-linux-gnu/libretro/snes9x_libretro.so"
class GI(C.Structure):_fields_=[("path",C.c_char_p),("data",C.c_void_p),("size",C.c_size_t),("meta",C.c_char_p)]
ENV=C.CFUNCTYPE(C.c_bool,C.c_uint,C.c_void_p);VID=C.CFUNCTYPE(None,C.c_void_p,C.c_uint,C.c_uint,C.c_size_t);AUD=C.CFUNCTYPE(None,C.c_int16,C.c_int16);AUB=C.CFUNCTYPE(C.c_size_t,C.c_void_p,C.c_size_t);POLL=C.CFUNCTYPE(None);INP=C.CFUNCTYPE(C.c_int16,C.c_uint,C.c_uint,C.c_uint,C.c_uint)
BT=dict(B=0,Y=1,SEL=2,START=3,UP=4,DOWN=5,LEFT=6,RIGHT=7,A=8,X=9,L=10,R=11)
CAMPOS=re.findall(r'^  (?:u|s)16 (\w+);',open(RZ+"/src/ator.h").read(),re.M);SIN=set(re.findall(r'^  s16 (\w+);',open(RZ+"/src/ator.h").read(),re.M))
class Jogo:
    def __init__(s,rom=RZ+"/sor4_snes.sfc",sim=True):
        s.l=C.CDLL(CORE);s.pad=0;s.pad2=0;s.q=None;s.fmt=0;s.som=bytearray();s.grava=False;s.dir=C.c_char_p(b"/tmp");s.n=0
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
        s.cb=[ENV(env),VID(vid),AUD(lambda a,b:None),AUB(aub),POLL(lambda:None),INP(lambda p,d,i,k:((s.pad2 if p else s.pad)>>k)&1 if p<2 and d==1 and k<16 else 0)]
        for n,c in zip("environment video_refresh audio_sample audio_sample_batch input_poll input_state".split(),s.cb):getattr(s.l,"retro_set_"+n)(c)
        s.l.retro_init();d=open(rom,"rb").read();s.b=C.create_string_buffer(d,len(d));g=GI(rom.encode(),C.cast(s.b,C.c_void_p),len(d),None);assert s.l.retro_load_game(C.byref(g))
        s.l.retro_get_memory_data.restype=C.c_void_p;s.l.retro_serialize_size.restype=C.c_size_t;r=s.l.retro_get_memory_data(2);s.ram=(C.c_uint8*0x20000).from_address(r) if r else None   # o nucleo bsnes nao mostra a memoria
        v=s.l.retro_get_memory_data(3);s.vram=(C.c_uint8*0x10000).from_address(v) if v else None
        s.S={}
        for z in open(rom[:-4]+".sym") if sim else []:
            m=re.match(r"00(7[ef])([0-9a-f]{4}) (\w+)$",z.strip())
            if m:s.S[m[3]]=(int(m[1],16)-0x7e)*65536+int(m[2],16)
    def roda(s,n=1,*b):
        "botoes do segundo controle levam um 2 na frente: 2RIGHT"
        s.pad=sum(1<<BT[x] for x in b if x[0]!="2");s.pad2=sum(1<<BT[x[1:]] for x in b if x[0]=="2")
        for _ in range(n):s.l.retro_run();s.n+=1
    def toque(s,*b,n=3,d=6):s.roda(n,*b);s.roda(d)
    def w(s,nome,i=0):a=s.S[nome]+2*i;return s.ram[a]|s.ram[a+1]<<8
    def sw(s,nome,i=0):v=s.w(nome,i);return v-65536 if v>32767 else v
    def poe(s,nome,v,i=0):a=s.S[nome]+2*i;s.ram[a]=v&255;s.ram[a+1]=v>>8&255
    def ator(s,i):
        a=s.S["at"]+i*2*len(CAMPOS);r={}
        for k,c in enumerate(CAMPOS):
            v=s.ram[a+2*k]|s.ram[a+2*k+1]<<8;r[c]=v-65536 if c in SIN and v>32767 else v
        return r
    def poe_ator(s,i,c,v):a=s.S["at"]+i*2*len(CAMPOS)+2*CAMPOS.index(c);s.ram[a]=v&255;s.ram[a+1]=v>>8&255
    def img(s):
        b,w,h,p=s.q;a=np.frombuffer(b,np.uint8).reshape(h,p)
        if s.fmt==2:q=a.reshape(h,p//2,2).copy().view("<u2")[:,:w,0];r=np.dstack([(q>>11)<<3,((q>>5)&63)<<2,(q&31)<<3]).astype(np.uint8)
        else:r=a.reshape(h,p//4,4)[:,:w][:,:,[2,1,0]]
        return Image.fromarray(r)
    def estado(s):n=s.l.retro_serialize_size();b=C.create_string_buffer(n);s.l.retro_serialize(b,C.c_size_t(n));return b.raw
    def volta(s,b):q=C.create_string_buffer(b,len(b));s.l.retro_unserialize(q,C.c_size_t(len(b)))
def folha(L,arq,col=3,z=2):
    w,h=L[0].size;n=(len(L)+col-1)//col;f=Image.new("RGB",(col*w*z,n*h*z))
    for i,m in enumerate(L):f.paste(m.resize((w*z,h*z),0),(i%col*w*z,i//col*h*z))
    f.save(arq)
def cpu(j):
    b=j.estado();i=b.find(b"REG:");r=b[i+11:i+11+16];return dict(PB=r[0],DB=r[1],P=r[3]|r[2]<<8,A=r[4]<<8|r[5],D=r[6]<<8|r[7],S=r[8]<<8|r[9],X=r[10]<<8|r[11],Y=r[12]<<8|r[13],PC=r[14]<<8|r[15])
