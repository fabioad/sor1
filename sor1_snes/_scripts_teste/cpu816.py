"""65816 minimo (nativo) para comparar rotinas isoladas."""
class CPU:
    def __init__(s,rom,ram): s.rom=rom; s.ram=bytearray(ram); s.A=s.X=s.Y=0; s.D=0x1c00; s.S=0x1fe0; s.DB=0x7f; s.PB=0; s.PC=0; s.m=s.x=0; s.n=s.z=s.c=s.v=0; s.i=0; s.hw=[]; s.mul=0; s.ma=0; s.cyc=0
    def r(s,a):
        a&=0xffffff; s.cyc+=1
        b,o=a>>16,a&0xffff
        if b in(0x7e,0x7f): return s.ram[a-0x7e0000]
        if (b&0x7f)<0x40 and o<0x2000: return s.ram[o]
        if (b&0x7f)<0x40 and o in(0x4216,0x4217): return s.mul>>8*(o&1)&255
        if (b&0x7f)<0x40 and o<0x8000: return 0
        return s.rom[((b&0x3f)<<16|o)%len(s.rom)]
    def w(s,a,v):
        a&=0xffffff; s.cyc+=1; b,o=a>>16,a&0xffff
        if b in(0x7e,0x7f): s.ram[a-0x7e0000]=v&255
        elif (b&0x7f)<0x40 and o<0x2000: s.ram[o]=v&255
        else:
            if o==0x4202: s.ma=v&255
            elif o==0x4203: s.mul=s.ma*(v&255)
            s.hw.append((a,v&255))
    def rn(s,a,n): return sum(s.r(a+k)<<8*k for k in range(n))
    def wn(s,a,v,n):
        for k in range(n): s.w(a+k,v>>8*k)
    def f(s,n=1):
        v=sum(s.r(s.PB<<16|s.PC+k&0xffff)<<8*k for k in range(n)); s.PC=s.PC+n&0xffff; return v
    def push(s,v,n):
        for k in range(n-1,-1,-1): s.w(s.S,v>>8*k); s.S-=1
    def pull(s,n):
        v=0
        for k in range(n): s.S+=1; v|=s.r(s.S)<<8*k
        return v
    def nz(s,v,n): v&=(1<<8*n)-1; s.n=v>>8*n-1; s.z=int(v==0); return v
    def ea(s,md):
        d=s.D; B=s.DB<<16; xy=0xff if s.x else 0xffff
        if md=='dp': return d+s.f()&0xffff
        if md=='dpx': return d+s.f()+(s.X&xy)&0xffff
        if md=='dpy': return d+s.f()+(s.Y&xy)&0xffff
        if md=='ind': return B|s.rn(d+s.f(),2)
        if md=='indx': return B|s.rn(d+s.f()+(s.X&xy)&0xffff,2)
        if md=='indy': return (B|s.rn(d+s.f(),2))+(s.Y&xy)
        if md=='lind': return s.rn(d+s.f(),3)
        if md=='lindy': return s.rn(d+s.f(),3)+(s.Y&xy)
        if md=='abs': return B|s.f(2)
        if md=='absx': return (B|s.f(2))+(s.X&xy)
        if md=='absy': return (B|s.f(2))+(s.Y&xy)
        if md=='lng': return s.f(3)
        if md=='lngx': return s.f(3)+(s.X&xy)
        if md=='sr': return s.S+s.f()
        if md=='sry': return (B|s.rn(s.S+s.f(),2))+(s.Y&xy)
    AL={1:'indx',3:'sr',5:'dp',7:'lind',9:'imm',0xd:'abs',0xf:'lng',0x11:'indy',0x12:'ind',0x13:'sry',0x15:'dpx',0x17:'lindy',0x19:'absy',0x1d:'absx',0x1f:'lngx'}
    def P(s,v=None):
        if v is None: return s.n<<7|s.v<<6|s.m<<5|s.x<<4|s.i<<2|s.z<<1|s.c
        s.n,s.v,s.m,s.x,s.i,s.z,s.c=v>>7&1,v>>6&1,v>>5&1,v>>4&1,v>>2&1,v>>1&1,v&1
        if s.x: s.X&=255; s.Y&=255
    def step(s):
        s.cyc+=0; o=s.f(); M=1 if s.m else 2; XN=1 if s.x else 2; mk=(1<<8*M)-1; xk=(1<<8*XN)-1
        lo=o&0x1f
        if lo in s.AL and o not in(0x89,):
            g=o>>5; md=s.AL[lo]
            if g==4: s.wn(s.ea(md),s.A&mk,M); return
            v=s.f(M) if md=='imm' else s.rn(s.ea(md),M); a=s.A&mk
            if g==0: a|=v
            elif g==1: a&=v
            elif g==2: a^=v
            elif g==5: a=v
            elif g==6: t=a-v; s.c=int(t>=0); s.nz(t,M); return
            else:
                if g==7: v^=mk
                t=a+v+s.c; s.c=int(t>mk); s.v=int(bool(~(a^v)&(a^t)&(mk+1>>1))); a=t&mk
            s.A=s.A&~mk&0xffff|s.nz(a,M); return
        BR={0x10:not s.n,0x30:s.n,0x50:not s.v,0x70:s.v,0x90:not s.c,0xb0:s.c,0xd0:not s.z,0xf0:s.z,0x80:1}
        if o in BR:
            d=s.f(); d-=256*(d>127)
            if BR[o]: s.PC=s.PC+d&0xffff
            return
        LD={0xa9:0,0xa2:('X','imm'),0xa6:('X','dp'),0xb6:('X','dpy'),0xae:('X','abs'),0xbe:('X','absy'),0xa0:('Y','imm'),0xa4:('Y','dp'),0xb4:('Y','dpx'),0xac:('Y','abs'),0xbc:('Y','absx')}
        if o in LD: r,md=LD[o]; v=s.f(XN) if md=='imm' else s.rn(s.ea(md),XN); setattr(s,r,s.nz(v,XN)); return
        ST={0x86:('X','dp'),0x8e:('X','abs'),0x96:('X','dpy'),0x84:('Y','dp'),0x8c:('Y','abs'),0x94:('Y','dpx')}
        if o in ST: r,md=ST[o]; s.wn(s.ea(md),getattr(s,r),XN); return
        CP={0xe0:('X','imm'),0xe4:('X','dp'),0xec:('X','abs'),0xc0:('Y','imm'),0xc4:('Y','dp'),0xcc:('Y','abs')}
        if o in CP: r,md=CP[o]; v=s.f(XN) if md=='imm' else s.rn(s.ea(md),XN); t=(getattr(s,r)&xk)-v; s.c=int(t>=0); s.nz(t,XN); return
        ZS={0x64:'dp',0x74:'dpx',0x9c:'abs',0x9e:'absx'}
        if o in ZS: s.wn(s.ea(ZS[o]),0,M); return
        BT={0x89:'imm',0x24:'dp',0x2c:'abs',0x34:'dpx',0x3c:'absx'}
        if o in BT:
            md=BT[o]; v=s.f(M) if md=='imm' else s.rn(s.ea(md),M); s.z=int(not(v&s.A&mk))
            if md!='imm': s.n=v>>8*M-1; s.v=v>>8*M-2&1
            return
        if o in(0x04,0x0c,0x14,0x1c):
            e=s.ea('abs' if o&8 else 'dp'); v=s.rn(e,M); s.z=int(not(v&s.A&mk)); s.wn(e,v&~s.A if o&16 else v|s.A&mk,M); return
        RM={0x06:('asl','dp'),0x0e:('asl','abs'),0x16:('asl','dpx'),0x1e:('asl','absx'),0x0a:('asl','a'),0x26:('rol','dp'),0x2e:('rol','abs'),0x2a:('rol','a'),0x46:('lsr','dp'),0x4e:('lsr','abs'),0x4a:('lsr','a'),0x66:('ror','dp'),0x6e:('ror','abs'),0x6a:('ror','a'),0xe6:('inc','dp'),0xee:('inc','abs'),0xf6:('inc','dpx'),0xfe:('inc','absx'),0x1a:('inc','a'),0xc6:('dec','dp'),0xce:('dec','abs'),0xd6:('dec','dpx'),0xde:('dec','absx'),0x3a:('dec','a')}
        if o in RM:
            op,md=RM[o]; e=None if md=='a' else s.ea(md); v=s.A&mk if md=='a' else s.rn(e,M); h=8*M-1
            if op=='asl': s.c,v=v>>h,v<<1
            elif op=='rol': s.c,v=v>>h,v<<1|s.c
            elif op=='lsr': s.c,v=v&1,v>>1
            elif op=='ror': s.c,v=v&1,v>>1|s.c<<h
            else: v+=1 if op=='inc' else -1
            v=s.nz(v,M)
            if md=='a': s.A=s.A&~mk&0xffff|v
            else: s.wn(e,v,M)
            return
        if o==0xc2: s.P(s.P()&~s.f()); return
        if o==0xe2: s.P(s.P()|s.f()); return
        F={0x18:('c',0),0x38:('c',1),0xb8:('v',0),0x78:('i',1),0x58:('i',0)}
        if o in F: setattr(s,*F[o]); return
        I={0xe8:('X',1),0xca:('X',-1),0xc8:('Y',1),0x88:('Y',-1)}
        if o in I: r,d=I[o]; setattr(s,r,s.nz(getattr(s,r)+d,XN)); return
        if o==0xaa: s.X=s.nz(s.A,XN)
        elif o==0xa8: s.Y=s.nz(s.A,XN)
        elif o==0x8a: s.A=s.A&~mk&0xffff|s.nz(s.X,M)
        elif o==0x98: s.A=s.A&~mk&0xffff|s.nz(s.Y,M)
        elif o==0x9b: s.Y=s.nz(s.X,XN)
        elif o==0xbb: s.X=s.nz(s.Y,XN)
        elif o==0xba: s.X=s.nz(s.S,XN)
        elif o==0x3b: s.A=s.nz(s.S,2)
        elif o==0x1b: s.S=s.A
        elif o==0x5b: s.D=s.nz(s.A,2)
        elif o==0x7b: s.A=s.nz(s.D,2)
        elif o==0xeb: s.A=(s.A>>8|s.A<<8)&0xffff; s.nz(s.A,1)
        elif o==0x48: s.push(s.A,M)
        elif o==0x68: s.A=s.A&~mk&0xffff|s.nz(s.pull(M),M)
        elif o==0xda: s.push(s.X,XN)
        elif o==0xfa: s.X=s.nz(s.pull(XN),XN)
        elif o==0x5a: s.push(s.Y,XN)
        elif o==0x7a: s.Y=s.nz(s.pull(XN),XN)
        elif o==0x08: s.push(s.P(),1)
        elif o==0x28: s.P(s.pull(1))
        elif o==0x8b: s.push(s.DB,1)
        elif o==0xab: s.DB=s.nz(s.pull(1),1)
        elif o==0x4b: s.push(s.PB,1)
        elif o==0x0b: s.push(s.D,2)
        elif o==0x2b: s.D=s.nz(s.pull(2),2)
        elif o==0xf4: s.push(s.f(2),2)
        elif o==0xd4: s.push(s.rn(s.ea('dp'),2),2)
        elif o==0x20: t=s.f(2); s.push(s.PC-1,2); s.PC=t
        elif o==0x22: t=s.f(3); s.push(s.PB,1); s.push(s.PC-1,2); s.PC=t&0xffff; s.PB=t>>16
        elif o==0x4c: s.PC=s.f(2)
        elif o==0x5c: t=s.f(3); s.PC=t&0xffff; s.PB=t>>16
        elif o==0x82: t=s.f(2); s.PC=s.PC+t&0xffff
        elif o==0x6c: s.PC=s.rn(s.f(2),2)
        elif o==0x7c: s.PC=s.rn(s.PB<<16|(s.f(2)+s.X&0xffff),2)
        elif o==0xdc: t=s.rn(s.f(2),3); s.PC=t&0xffff; s.PB=t>>16
        elif o==0x60: s.PC=s.pull(2)+1&0xffff
        elif o==0x6b: s.PC=s.pull(2)+1&0xffff; s.PB=s.pull(1)
        elif o in(0x54,0x44):
            d=s.f(); b=s.f(); s.DB=d; k=1 if o==0x54 else -1
            while 1:
                s.w(d<<16|s.Y,s.r(b<<16|s.X)); s.X=s.X+k&0xffff; s.Y=s.Y+k&0xffff; s.A=s.A-1&0xffff
                if s.A==0xffff: break
        elif o==0xea: pass
        else: raise Exception('op %02x em %02x:%04x'%(o,s.PB,s.PC-1))
    def call(s,a,lim=3000000):
        s.push(0x7d,1); s.push(0x7ffe,2); s.PB=a>>16; s.PC=a&0xffff; n=0
        while not(s.PB==0x7d and s.PC==0x7fff):
            s.step(); n+=1
            if n>lim: raise Exception('laco %02x:%04x'%(s.PB,s.PC))
        return s
