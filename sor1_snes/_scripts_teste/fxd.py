from aud import *
def lb(a): return e.lo(a)&255
e=Emu(); joga(e,'500:S 1100:S 1300:S 1620:S 2700!'.split()); e.wb(0xf00a,0xe1); e.run(30)
for i in (0xaa,0xac,0xd0,0xd5,0xdb,0xd0,0xd1,0xd2):
    e.wb(0xf00a,i); print('%02X'%i,end=': ')
    for k in range(5): e.run(1); print('F000',hex(e.rb(0xf000)),'act',lb(y['digi_active']),'rem',e.lo(y['digi_remain']),'rate',lb(y['digi_copyrate']),'src',hex(e.lo(y['digi_src'])),'fw',lb(y['spc_fwrite'])-lb(y['spc_fread']),'T',e.lo(y['SFXT']),end=' | ')
    x=corre(e,40); print('pico',int(np.abs(x).max())); e.run(250)
