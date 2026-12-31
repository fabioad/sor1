from cmprot import *
e=Emu(); fase(e,0); e.run(760); ram=bytes(e.ram); a0=0xb800
print({hex(k):hex(e.rw(k)) for k in (0xb810,0xb814,0xb818,0xe000,0xe00e,0xb800)})
c=CPU(rn,ram); c.ram[0x1c20]=0; c.ram[0x1c21]=0xb8; c.ram[0x1c22]=0x7f
c.push(0x7d,1); c.push(0x7ffe,2); c.PB=n46>>16; c.PC=n46&0xffff
for i in range(130):
    print('%02x:%04x op%02x A%04x X%04x Y%04x c%d m%d w2 %04x w3 %04x'%(c.PB,c.PC,c.rom[(c.PB&63)<<16|c.PC],c.A,c.X,c.Y,c.c,c.m,c.rn(0x1c74,2),c.rn(0x1c76,2))); c.step()
