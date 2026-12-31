from cmprot import *
S=json.load(open('velho/simbolos.json')); V=lambda n:S[n][0]<<16|S[n][1]
assert V('L_0AF46')==o46
if __name__=='__main__':
    T=collections.Counter()
    def ver(nome,ram,a0,oa,na,reg={},ign=lambda i,b:False):
        a,b,d=par(ram,a0,oa,na,reg); d=[i for i in d if not ign(i,b)]; T[nome]+=1; T[nome+' ciclos',0]+=a.cyc; T[nome+' ciclos',1]+=b.cyc
        ha,hb=a.hw,b.hw
        if d or ha!=hb: T[nome+' RUIM']+=1; T[nome+' RUIM']<4 and print(nome,len(d),[(hex(i),a.ram[i],b.ram[i]) for i in d[:10]],len(ha),len(hb),reg)
        return a,b
    for f in (0,2,3,5,7):
        e=Emu(); fase(e,f); e.run(700); random.seed(f)
        for k in range(5):
            for j in range(6): e.pad[0]=random.choice([RIGHT,RIGHT,RIGHT|Y,Y,Y,B,LEFT,X,UP,DOWN]); e.run(15)
            ram=bytes(e.ram)
            for o in range(0x44):
                a0=0xb800+o*0x80
                if ram[0x10000+a0]: ver('sprite',ram,a0,o46,n46,ign=lambda i,b:0x1d000<=i<0x1e000 and i>=0x10000+(b.ram[0x1fb04]<<8|b.ram[0x1fb05]))
            for lay in(0xe000,0xe01c,0xe080): ver('linhas3',ram,0,V('L_1919E'),y['rt_linhas3'],{0x24:lay,0x26:0x7f})
            ver('linhas4',ram,0,V('L_191F0'),y['rt_linhas4'])
            for ad,n in ((0x103d0,32),(0x103f0,16),(0x103fe,9),(0x10400,8),(0x10406,5),(0x10408,4),(0x1040a,3)):
                a,b=ver('enche',ram,0,V('L_%05X'%ad),y['rt_enche%d'%n],{0x24:0x3000+k*100,0x26:0x7f,4:random.randrange(65536),6:random.randrange(65536)}); assert a.rn(0x1c24,2)==b.rn(0x1c24,2)
    for k,v in sorted(T.items(),key=str): print(k,v)
