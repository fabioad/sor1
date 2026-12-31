# rotinas rt_vd e lacos acelerados: ROM velha contra nova
from cmprot2 import *
SN=json.load(open('/tmp/opencode/proj/sor1_snes/gerado/simbolos.json')); VN=lambda n:SN[n][0]<<16|SN[n][1]
C=collections.Counter()
for f in (0,2,3,6):
    e=Emu(); fase(e,f); e.run(700); random.seed(f)
    for k in range(6):
        for j in range(5): e.pad[0]=random.choice([RIGHT,RIGHT,RIGHT|Y,Y,B,LEFT]); e.run(13)
        ram=bytes(e.ram)
        for ad,n in ((0x10496,32),(0x104b2,18),(0x104b6,16),(0x104c6,8)):
            for cmd in (0x4000|random.randrange(0x2000)&~1, ):
                for base in (0xc000,0xe000,0xd000,0x0000):
                    r=bytearray(ram); 
                    # abre comando de escrita na VRAM em base+...
                    c=CPU(rn,r); a=base+random.randrange(0x1000)&~1; c.X=0x4000|a&0x3fff; c.A=a>>14; c.call(y['vc_l']); r=c.ram
                    src=random.randrange(0x4000)&~1; bk=random.choice([0x7f,0xd1]); r=bytearray(r); r[0x1c24:0x1c27]=bytes([src&255,src>>8,bk])
                    a=CPU(rn,r)
                    for w in range(2*n): u=a.r(bk<<16|src+2*w)<<8|a.r(bk<<16|src+2*w+1); a.A=u; a.call(y['vd_w'])
                    a.wn(0x1c24,src+4*n,2); b=CPU(rn,r); b.call(y['rt_vd%d'%n]); d=[i for i in range(0x20000) if a.ram[i]!=b.ram[i] and not 0x1c00<=i<0x2000]
                    C['vd']+=1; est=[i for i in range(0x1c50,0x1cf0) if a.ram[i]!=b.ram[i] and i not in range(0x1c70,0x1c80) and i not in range(0x1cc4,0x1cca)]
                    if d or est or a.hw!=b.hw or a.rn(0x1c24,3)!=b.rn(0x1c24,3): C['vd RUIM']+=1; C['vd RUIM']<4 and print(hex(ad),len(d),[hex(i) for i in est][:9],d[:5])
                    C['cv']+=a.cyc; C['cn']+=b.cyc
        for o in range(0x44):
            a0=0xb800+128*o
            if not ram[0x10000+a0]: continue
            a,b,d=par(ram,a0,V('L_03B8A'),VN('L_03B8A')); C['3b8a']+=1; C['v3']+=a.cyc; C['n3']+=b.cyc
            if d or a.z!=b.z or a.rn(0x1c24,2)!=b.rn(0x1c24,2) or a.rn(0x1c1c,2)!=b.rn(0x1c1c,2): C['3b8a RUIM']+=1
print(C)
