"""Joga a fase inteira sozinho, para testar: python3 ferramentas/robo.py [personagem 0-4] [pasta das telas]. Mostra ondas, golpes, mortes e quadros perdidos."""
import sys,os,random
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from teste import *
def comeca(p=0,nivel=None):
    j=Jogo();j.roda(200)
    if nivel is not None:j.poe("nivel",nivel)
    j.toque("START");j.roda(160)
    for _ in range(p):j.toque("RIGHT")
    j.toque("START");j.roda(150);return j
def robo(p=0,lim=30000,pasta=None,nivel=None,imortal=False,semente=1,diz=True,cada=240):
    R=random.Random(semente);j=comeca(p,nivel);L=[];on=-1;n=0;perd=0;ac={};b=();espera=0;par=0;ux=0;par0=0;est=set()
    while n<lim:
        g=j.w("g_tempo");j.roda(1,*b);n+=1
        d=(j.w("g_tempo")-g)&0xffff
        par0=par0+1 if d==0 else 0
        if d==0:perd+=1
        if par0>150 and not j.w("venceu"):
            print("TRAVOU no quadro",n,"cpu",[{k:hex(v) for k,v in cpu(j).items()} for _ in range(6) if j.roda(1) is None]);print([j.ator(i) for i in range(5)]);break
        o=j.w("onda")
        if o!=on:
            on=o
            if diz:print("quadro %5d onda %d camx %d x %d vida %d vidas %d pontos %d perdidos %d"%(n,o,j.sw("camx"),j.sw("ax"),j.ator(0)["vida"],j.w("vidas"),j.w("pontos"),perd))
        if pasta and j.w("venceu") in(135,250):L.append(j.img())
        if pasta and n%cada==0:L.append(j.img())
        for i in range(5):
            a=j.ator(i) if n%4==0 else None
            if a and a["est"]:ac.setdefault(a["tipo"],set()).add(a["acao"]);est.add((i>0,a["est"]))
            if a and i==0:
                if imortal and a["vida"]<50:j.poe_ator(0,"vida",100)
        if j.w("venceu")>255 or j.w("fim_de_jogo"):break
        if n%3:continue
        x,y=j.sw("ax"),j.sw("ay");cx=j.sw("camx");I=[(abs(j.sw("ax",i)-x)+2*abs(j.sw("ay",i)-y),i) for i in range(1,5) if j.w("ae",i) not in(0,9,13) and -20<j.sw("ax",i)-cx<276 and j.w("ae",i)!=7]
        b=[]
        if I:
            i=min(I)[1];dx=j.sw("ax",i)-x;dy=j.sw("ay",i)-y
            if abs(dy)>4:b.append("DOWN" if dy>0 else "UP")
            if abs(dx)>30:b.append("RIGHT" if dx>0 else "LEFT")
            elif abs(dy)<=6:
                face=j.ator(0)["dir"]
                if (dx<0)!=(face==1):b.append("LEFT" if dx<0 else "RIGHT")
                elif n%6<3:
                    r=R.random();b.append("Y" if r<.9 else "A" if r<.93 else "B" if r<.97 else "L")
        else:
            b.append("RIGHT");par=par+1 if x==ux else 0;ux=x
            if par>20:b.append(R.choice(["UP","DOWN"]))
            if par>20 and R.random()<.2:b.append("Y")
    if diz:print("fim: quadro",n,"onda",on,"venceu",j.w("venceu"),"fim_de_jogo",j.w("fim_de_jogo"),"pontos",j.w("pontos"),"vidas",j.w("vidas"),"perdidos",perd);print({k:sorted(v) for k,v in sorted(ac.items())});print("estados",sorted(est))
    if pasta and L:
        os.makedirs(pasta,exist_ok=True)
        for k in range(0,len(L),16):folha(L[k:k+16],"%s/f%d_%02d.png"%(pasta,p,k//16),4,2)
    return j
if __name__=="__main__":robo(int(sys.argv[1]) if len(sys.argv)>1 else 0,pasta=sys.argv[2] if len(sys.argv)>2 else None)
