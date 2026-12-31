import ctypes as C, struct, sys, os
import numpy as np
CORE='/home/fabio/.config/retroarch/cores/snes9x_libretro.so'
class GI(C.Structure): _fields_=[('path',C.c_char_p),('data',C.c_void_p),('size',C.c_size_t),('meta',C.c_char_p)]
ENV=C.CFUNCTYPE(C.c_bool,C.c_uint,C.c_void_p); VID=C.CFUNCTYPE(None,C.c_void_p,C.c_uint,C.c_uint,C.c_size_t)
AUD=C.CFUNCTYPE(None,C.c_int16,C.c_int16); AUB=C.CFUNCTYPE(C.c_size_t,C.c_void_p,C.c_size_t); POLL=C.CFUNCTYPE(None); INP=C.CFUNCTYPE(C.c_int16,C.c_uint,C.c_uint,C.c_uint,C.c_uint)
class Emu:
    def __init__(s,rom='/tmp/opencode/proj/sor1_snes/sor1.sfc'):
        s.l=C.CDLL(CORE); s.pad=[0,0]; s.frame=None; s.fmt=0; s.audio=bytearray(); s.cap=False
        os.makedirs('/tmp/opencode/sys',exist_ok=True); s.dir=C.c_char_p(b'/tmp/opencode/sys')
        s.vars={}
        def env(cmd,d):
            cmd&=0xffff
            if cmd in(9,31): C.cast(d,C.POINTER(C.c_char_p))[0]=s.dir; return True
            if cmd==10: s.fmt=C.cast(d,C.POINTER(C.c_int))[0]; return True
            if cmd==15 and os.environ.get('REGIAO'):
                q=C.cast(d,C.POINTER(C.c_char_p)); 
                if b'region_detect' in q[0]: s.vv=C.c_char_p(os.environ['REGIAO'].encode()); C.cast(d,C.POINTER(C.c_char_p))[1]=s.vv; return True
                return False
            return False
        def vid(p,w,h,pitch):
            if p: s.frame=(C.string_at(p,pitch*h),w,h,pitch)
        def aub(p,n):
            if s.cap: s.audio+=C.string_at(p,n*4)
            return n
        def inp(port,dev,idx,i):
            return (s.pad[port]>>i)&1 if port<2 and dev==1 and i<16 else 0
        s.cb=[ENV(env),VID(vid),AUD(lambda a,b:None),AUB(aub),POLL(lambda:None),INP(inp)]
        for n,c in zip(['environment','video_refresh','audio_sample','audio_sample_batch','input_poll','input_state'],s.cb): getattr(s.l,'retro_set_'+n)(c)
        s.l.retro_init()
        s.data=open(rom,'rb').read(); s.buf=C.create_string_buffer(s.data,len(s.data))
        gi=GI(rom.encode(),C.cast(s.buf,C.c_void_p),len(s.data),None)
        assert s.l.retro_load_game(C.byref(gi))
        s.l.retro_get_memory_data.restype=C.c_void_p; s.l.retro_get_memory_size.restype=C.c_size_t; s.l.retro_serialize_size.restype=C.c_size_t
        s.ram=(C.c_uint8*0x20000).from_address(s.l.retro_get_memory_data(2))
    def run(s,n=1):
        for _ in range(n): s.l.retro_run()
    # RAM words are byte swapped on LE host
    def rb(s,a): return s.ram[0x10000|a&0xffff]
    def lo(s,a): return s.ram[a]|s.ram[a+1]<<8
    def rw(s,a): return s.rb(a)<<8|s.rb(a+1)
    def rl(s,a): return s.rw(a)<<16|s.rw(a+2)
    def wb(s,a,v): s.ram[0x10000|a&0xffff]=v&255
    def ww(s,a,v): s.wb(a,v>>8); s.wb(a+1,v)
    def state(s):
        n=s.l.retro_serialize_size(); b=C.create_string_buffer(n); assert s.l.retro_serialize(b,C.c_size_t(n)); return b.raw
    def load(s,b): 
        bb=C.create_string_buffer(b,len(b)); assert s.l.retro_unserialize(bb,C.c_size_t(len(b)))
    def img(s):
        from PIL import Image
        b,w,h,p=s.frame
        a=np.frombuffer(b,np.uint8).reshape(h,p)
        if s.fmt==2:
            q=a.reshape(h,p//2,2).copy().view('<u2')[:,:w,0]; rgb=np.dstack([(q>>11)<<3,((q>>5)&63)<<2,(q&31)<<3]).astype(np.uint8)
        else:
            q=a.reshape(h,p//4,4)[:,:w]; rgb=q[:,:,[2,1,0]]
        return Image.fromarray(rgb)
B,Y,SEL,START,UP,DOWN,LEFT,RIGHT,A,X=[1<<i for i in range(10)]

import re
def syms(p='/tmp/opencode/proj/sor1_snes/sor1.sym'):
    d={}
    for l in open(p):
        m=re.match(r'([0-9a-f]{8}) (\S+)$',l.strip(),re.I)
        if m: d[m[2]]=int(m[1],16)
    return d
