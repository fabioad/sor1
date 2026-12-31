from aud import *
e=Emu(); joga(e,'500:S 1100:S 1300:S 1620:S 2700!'.split()); e.wb(0xf00a,0xe1); e.run(30)
for i in (0xc8,0xd0,0xc8,0xd1,0xc8,0xd0,0xaa,0xd0):
    e.wb(0xf00a,i); n=0
    x=corre(e,40); print('%02X %d'%(i,np.abs(x).max()),hex(e.rb(0xf000)),e.lo(y['SFXT']),end=' | '); e.run(97+i%7)
# tempo de troca de musica e ritmo durante o jogo
e=Emu(); joga(e,'500:S 1100:S 1300:S 1620:S 2700!'.split()); 
for i in (0x89,0x88,0x81):
    e.wb(0xf00a,i); n=0; e.run(1)
    while e.lo(y['SOCUP']) and n<200: e.run(); n+=1
    print('\ntroca %02X: %d quadros, modulo %d'%(i,n,e.lo(y['SMOD']))); e.run(100)
