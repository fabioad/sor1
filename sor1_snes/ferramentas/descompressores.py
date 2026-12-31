#!/usr/bin/env python3
"""Descompressores Nemesis (nem), Kosinski (kos) e Enigma (eni) em Python puro.
Cada funcao recebe a ROM (bytes) e o endereco e devolve (dados, endereco do fim).
Uso: python3 descompressores.py ROM nem|kos|eni ENDERECO_HEX SAIDA"""
import struct
def nem(rom,off):
    """Nemesis. retorna (bytes, fim)"""
    a=off; h=rom[a]<<8|rom[a+1]; a+=2; xor=bool(h&0x8000); n=h&0x7fff
    codes={}; b=rom[a]; a+=1; pal=0
    while b!=0xff:
        if b&0x80: pal=b&15; b=rom[a]; a+=1; continue
        ln=b&15; cnt=(b>>4&7)+1; c=rom[a]; a+=1; codes[(ln,c)]=(pal,cnt); b=rom[a]; a+=1
    pos=a*8; total=n*64; out=[]
    def bit():
        nonlocal pos
        v=rom[pos>>3]>>(7-(pos&7))&1; pos+=1; return v
    while len(out)<total:
        c=0;l=0
        while True:
            c=c<<1|bit(); l+=1
            if l==6 and c==0x3f:
                cnt=0
                for _ in range(3): cnt=cnt<<1|bit()
                p=0
                for _ in range(4): p=p<<1|bit()
                out+= [p]*(cnt+1); break
            if (l,c) in codes:
                p,cnt=codes[(l,c)]; out+=[p]*cnt; break
            if l>16: raise ValueError('nemesis invalido em %x'%off)
    out=out[:total]
    d=bytearray((out[i]<<4|out[i+1]) for i in range(0,total,2))
    if xor:
        for i in range(4,len(d)): d[i]^=d[i-4]
    return bytes(d),(pos+7)>>3
def kos(rom,off):
    a=off; out=bytearray(); 
    desc=rom[a]|rom[a+1]<<8; a+=2; nb=16
    def bit():
        nonlocal desc,nb,a
        v=desc&1; desc>>=1; nb-=1
        if nb==0: desc=rom[a]|rom[a+1]<<8; a+=2; nb=16
        return v
    while True:
        if bit(): out.append(rom[a]); a+=1; continue
        if bit():
            lo=rom[a]; hi=rom[a+1]; a+=2
            d=((hi&0xf8)<<5|lo)-0x2000; c=hi&7
            if c==0:
                c=rom[a]; a+=1
                if c==0: break
                if c==1: continue
                c+=1
            else: c+=2
        else:
            c=bit()<<1; c|=bit(); c+=2; d=rom[a]-256; a+=1
        for _ in range(c): out.append(out[d])
    return bytes(out),a
def eni(rom,off,base=0):
    a=off; pk=rom[a]; fl=rom[a+1]; inc=rom[a+2]<<8|rom[a+3]; com=rom[a+4]<<8|rom[a+5]
    inc=(inc+base)&0xffff; com=(com+base)&0xffff; pos=(a+6)*8; out=[]
    def bits(n):
        nonlocal pos
        v=0
        for _ in range(n): v=v<<1|(rom[pos>>3]>>(7-(pos&7))&1); pos+=1
        return v
    def inl():
        v=base
        for i,b in enumerate((0x8000,0x4000,0x2000,0x1000,0x800)):
            if fl>>(4-i)&1:
                if bits(1): v= (v|b) if b in(0x8000,0x1000,0x800) else v+b
        return (v+bits(pk))&0xffff
    while True:
        if bits(1)==0:
            m=bits(1); c=bits(4)+1
            if m==0:
                for _ in range(c): out.append(inc); inc=(inc+1)&0xffff
            else: out+= [com]*c
        else:
            m=bits(2); c=bits(4)
            if m==3 and c==15: break
            if m==3:
                for _ in range(c+1): out.append(inl())
            else:
                v=inl()
                for _ in range(c+1): out.append(v); v=(v+(0,1,-1)[m])&0xffff
    end=(pos+7)>>3; end+=end&1
    return struct.pack('>%dH'%len(out),*out),end

if __name__=='__main__':
    import sys
    if len(sys.argv)!=5: sys.exit(__doc__)
    rom=open(sys.argv[1],'rb').read(); d,fim={'nem':nem,'kos':kos,'eni':eni}[sys.argv[2]](rom,int(sys.argv[3],16))
    open(sys.argv[4],'wb').write(d); print(f'{len(d)} bytes; origem {int(sys.argv[3],16):05X} a {fim-1:05X}')
