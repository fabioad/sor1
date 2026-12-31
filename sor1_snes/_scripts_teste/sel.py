import sys
from cmpv import *
from joga import joga,folha
nome,k=sys.argv[1],int(sys.argv[2]); q=pickle.load(open('/tmp/opencode/w/cap/'+nome,'rb'))[k]
e=Emu(); joga(e,sys.argv[3:]); ok,r=compara(e,q['vram']); y=syms(); z=zp(e,y)
f=[]
for t in r:
    if f and t==f[-1][1]+1: f[-1][1]=t
    else: f.append([t,t])
print('modo %x'%e.rw(0xff00),ok,[(hex(a),hex(b)) for a,b in f][:30])
q['img'].save('md.png')
n=0
for i in range(0,0x140*2,8):
    a=0xda00+i
    print('%04x %02x %02x %04x %04x'%(e.rw(a),e.rb(a+2),e.rb(a+3),e.rw(a+4),e.rw(a+6)),end=' | ')
    if e.rb(a+3)==0: break
print(); print({k:hex(v) for k,v in z.items() if k in('QDR','ULN','ALC','OAMP','INCOMP','USF','SPS')})
O=y['OAMB']
print([(e.ram[O+i],e.ram[O+i+1],hex(e.lo(O+i+2))) for i in range(0,z['OAMP'],4)][:24])
