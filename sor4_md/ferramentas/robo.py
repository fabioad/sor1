"""Joga a campanha inteira sozinho, para testar. Mostra a entrada em cada cena, os quadros perdidos e quanto durou.
uso: python3 ferramentas/robo.py [personagem 0-4] [cena inicial, ex. 5_2] [imortal 0/1]     as telas vao para previas/_robo_N.png"""
import sys,os,random
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from teste import *
sys.path.append(RZ+"/../sor4_snes/ferramentas");_c=sys.modules.pop("comum",None)
import roteiros as RT
def comeca(p=0,nivel=None):
    j=Jogo();j.roda(60)
    for _ in range(40):
        if "na_tela" not in j.S or j.w("na_tela")==1:break
        j.toque("START",d=20)
    j.roda(60)
    if nivel is not None:j.poe("nivel",nivel)
    if "na_tela" in j.S:
        j.toque("START");j.roda(120)
        for _ in range(p):j.toque("RIGHT")
        j.toque("START")
    else:j.poe("jogador",p)
    return j
def vai(j,k):
    "espera a partida comecar e troca para a cena k"
    for _ in range(900):
        j.roda(1)
        if j.w("g_tempo")>20 and j.w("s_luz")==15:break
    if k:j.poe("cena",k-1);j.poe("prox_cena",1)
def botoes(j,R,m):
    "um jogador simples: alinha com o inimigo mais perto e bate; sem inimigos, anda para a direita"
    x,y=j.sw("ax"),j.sw("ay");cx=j.sw("camx");b=[]
    I=[(abs(j.sw("ax",i)-x)+2*abs(j.sw("ay",i)-y),i) for i in range(1,5) if j.w("ae",i) not in(0,7,9,13) and -20<j.sw("ax",i)-cx<340]
    m["par"]=m["par"]+1 if x==m["x"] else 0;m["x"]=x
    if not I:
        b.append("RIGHT")
        if m["par"]>20:b.append(R.choice(["UP","DOWN"]));b+=["B"] if R.random()<.2 else []
        return b
    i=min(I)[1];dx=j.sw("ax",i)-x;dy=j.sw("ay",i)-y
    if m["par"]>60:m["par"]-=3;return [R.choice(["UP","DOWN","LEFT","RIGHT"]),"C"]
    if abs(dy)>4:b.append("DOWN" if dy>0 else "UP")
    if abs(dx)>30:b.append("RIGHT" if dx>0 else "LEFT")
    elif abs(dy)<=6:
        if (dx<0)!=(j.ator(0)["dir"]==1):b.append("LEFT" if dx<0 else "RIGHT")
        elif j.n%6<3:r=R.random();b.append("B" if r<.9 else "A" if r<.93 else "C" if r<.97 else "Y")
    return b
def robo(p=0,cena=0,imortal=True,nivel=None,lim=700000):
    R=random.Random(p);j=comeca(p,nivel);vai(j,cena);m=dict(par=0,x=0);L=[];b=[];c=-1;n=t0=perd=par0=pq=0
    while n<lim:
        g=j.w("g_tempo");j.roda(1,*b);n+=1;d=(j.w("g_tempo")-g)&65535;par0=0 if d else par0+1;perd+=d==0;pq=max(pq,j.w("perf"))
        if par0>1500:print("PAROU no quadro",n,RT.CENAS[c]);break
        if j.w("toc_m")==30:print("FINAL no quadro",n,"= %.0f min"%(n/3606),"pontos",j.jog("pontos_m")*10000+j.jog("pontos"),"vidas",j.jog("vidas"));j.roda(300);L.append(j.img());break
        k=j.w("cena")
        if k<39 and k!=c and j.w("s_luz")==15:
            print("%-5s quadro %6d perdidos na anterior %4d pico %3d vidas %d vida %d pontos %d"%(RT.CENAS[k],n,perd,pq,j.jog("vidas"),j.ator(0)["vida"],j.jog("pontos_m")*10000+j.jog("pontos")),flush=True);c=k;t0=n;perd=0;pq=0;L.append(j.img())
        if n-t0>40000:print("PRESO",RT.CENAS[c],"onda",j.w("onda"),"vivos",j.w("n_vivos"));break
        if n%3:continue
        if j.w("venceu")>240 or j.w("fim_de_jogo"):b=["START"] if n%40<4 else [];continue
        if imortal and j.ator(0)["vida"]<50:j.poe_ator(0,"vida",100)
        b=botoes(j,R,m)
    folha(L,RZ+"/previas/_robo_%d.png"%p,8,1);return j
if __name__=="__main__":
    a=sys.argv[1:]+[None]*3;robo(int(a[0] or 0),RT.CENAS.index(a[1]) if a[1] else 0,a[2]!="0")
