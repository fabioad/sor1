"""grade 40x28 dos tiles nao vazios dos planos A, B e janela (sombra do SNES) e lista de sprites. uso: planos.py passos..."""
import joga,sys
def mostra(e,pl='ABW',nl=28):
    for nome,b,pas in (('A',0xc000,128),('B',0xe000,128),('W',0xd000,128)):
        if nome not in pl: continue
        print(nome,'rolagem',e.m(0xd800,4).hex()); print('   '+''.join('%-3d'%c for c in range(40)))
        for r in range(nl):
            t=[int.from_bytes(e.m(b+r*pas+c*2),'big')&0x7ff for c in range(40)]
            L=['%03x'%k if any(e.m(k*32,32)) else ' . ' for k in t]
            if any(x!=' . ' for x in L): print('%02d '%r+''.join(L))
    a=0xd400
    for _ in range(80):
        w=[int.from_bytes(e.m(a+i),'big') for i in (0,2,4,6)]
        if w[3]: print('spr y %d x %d %dx%d t%x'%((w[0]&1023)-128,(w[3]&511)-128,(w[1]>>10&3)+1,(w[1]>>8&3)+1,w[2]&0x7ff),end='; ')
        if not w[1]&0x7f: break
        a=0xd400+(w[1]&0x7f)*8
    print()
if __name__=='__main__':
    e=joga.cria('snes');L=[]
    for p in sys.argv[1:]: joga.passo(e,'snes',p,L)
    print('modo %x'%e.w68(0xfc02)); mostra(e)
