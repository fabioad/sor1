"""Trilha do jogo: as musicas do ../soundtest_sor4 (transcricao fiel, as mesmas notas, timbres e volumes), remontadas com o limite de memoria do jogo:
no SPC700 a musica divide os 58 KB com 13 efeitos e vozes. Quando a faixa inteira nao cabe, o laco fecha antes, num ponto em que a musica se repete.
Grava musicas/mNN.it, NN = posicao em FAIXAS. Le so ../soundtest_sor4/{ferramentas,dados/transcricao}; nada e alterado la.
uso: python3 trilha.py [NN ...]"""
import sys,os,re,subprocess,tempfile
from multiprocessing import Pool
AQ=os.path.dirname(os.path.abspath(__file__));RZ=AQ+"/..";ST=RZ+"/../soundtest_sor4";sys.path.insert(0,ST+"/ferramentas")
import numpy as np
# numero no jogo -> faixa do sound test (None = vinheta feita por musica.py)
FAIXAS=[(1,"MAIN THEME",1),(2,"CHARACTER SELECT",2),(3,"THE STREETS",4),(4,"THEY'RE BACK",3),(5,"THE COMMISSIONER",9),(6,"NORA",11),(7,"BARBON",16),(8,"SHIVA",19),(9,"25 YEARS AGO",26),(10,"MR. Y",32),(11,"STAGE CLEAR",None),(12,"GAME OVER",None),
 (13,"CHILL OR DON'T",5),(14,"CALL THE COPS",7),(15,"THE STORM BOAT",10),(16,"GHOST FAIR",12),(17,"ESTEL ROUND 1",13),(18,"UNDERGROUNDS",14),(19,"CHOW TIME",17),(20,"APHEX TRAIN",20),(21,"ESTEL ROUND 2",21),(22,"AN EXHIBITION",22),(23,"DOUBLE DIVAS",23),(24,"RISING UP",24),
 (25,"MAXIMUM",25),(26,"DJ K-WASHI",27),(27,"LIFT THE GROUND",29),(28,"TI'UN FOU",31),(29,"MRS. Y",30),(30,"STAFF ROLL",34),
 (31,"OVERFLOW",6),(32,"FUNKY HQ",8),(33,"ON FIRE",15),(34,"DO JOE",18),(35,"A-KI-RA",28),(36,"NEXT OF KIN",33),(37,"IT'S EXTRA",35),(38,"CORRUPTED DREAMS",36),(39,"AERIAL JUSTICE",37),(40,"A.I. SUPPLY",38),(41,"SPOTLIGHT SUMM.",39),(42,"PRIMAL PUMMEL",40),(43,"SULFUR EMPIRE",41),(44,"ZERO PRESSURE",42),(45,"WINGS OF FURY",43),(46,"STAINLESS KILL",44),(47,"BLOOD FOR GLORY",45),(48,"RITUAL OF BATTLE",46),(49,"HELL ON EARTH",47),(50,"ENCORE",48)]
EFEITOS=int(os.environ.get("EFEITOS","20000"));TETO=int(os.environ.get("TETO","12150"))      # bytes dos 13 efeitos; bytes de notas por musica (espaco na ROM)
def motor():
    s=open(ST+"/ferramentas/fiel.py").read()
    s=s.replace("def faz(i,vg=128,corta=0):","def faz(i,vg=128,corta=0,maxc=999):").replace("    fade=ult-alto>=3;fim=(alto if fade else ult)+1\n","    fade=ult-alto>=3;fim=(alto if fade else ult)+1\n    if fim>maxc:fim=maxc;fade=True\n")
    s=s.replace('AQ=os.path.dirname(os.path.abspath(__file__));sys.path.insert(0,AQ)','AQ=ST_').replace("edl 2\\n","edl 1\\n")
    s=s.replace('if ocupa>maximo:return faz(i,vg,corta+4)','if maxc<999:return dict(ocupa=ocupa,tam=tam,comp=fim,nb=nb,volta=volta,am=br,nota=melhor[0])\n    return dict(ocupa=ocupa,tam=tam,comp=fim,nb=nb,volta=volta,am=br,nota=melhor[0])')
    # poucos graus de saturacao: as musicas passam a dividir as mesmas amostras na ROM
    s=s.replace("def aperta(p,g):g=g*esc;","def aperta(p,g):g=g*esc;g=g if g<=1 else 1.4*2**round(np.log2(g/1.4));")
    s=s.replace('RZ+"/musicas','SAIDA+"/musicas').replace('grava(SAIDA+"/musicas/m%02d.it"%i','grava(ARQ').replace('cabe(SAIDA+"/musicas/m%02d.it"%i)','cabe(ARQ)')
    return s
def uma(f):
    k,nome,i=f
    if i is None:return
    arq=RZ+"/musicas/m%02d.it"%k;g={"ST_":ST+"/ferramentas","SAIDA":RZ,"ARQ":arq,"__name__":"fiel_jogo"};exec(compile(motor(),"fiel_jogo","exec"),g);M=57957-EFEITOS
    r=g["faz"](i);n=r["comp"];lim=n
    while (r["ocupa"]>M or r["tam"]>TETO) and lim>12:
        # tira compassos ate caber; entre os fins proximos fica o de melhor emenda
        lim=max(12,min(lim-2,int(lim*min(M/r["ocupa"],TETO/r["tam"])+3)));r=g["faz"](i,maxc=lim)
    op=[(r["nota"],lim,r)]
    for d in range(1,7):
        if lim-d<12 or lim>=n:break
        q=g["faz"](i,maxc=lim-d);op.append((q["nota"],lim-d,q))
    b=max(op,key=lambda z:z[0]);r=g["faz"](i,maxc=b[1]) if b[1]<n else g["faz"](i)
    return "%02d %-16s %3d de %3d compassos, volta %3d (%.2f), notas %5d, total %5d (sobram %d)"%(k,nome,r["comp"],r["nb"],r["volta"],r["nota"],r["tam"],r["ocupa"],M-r["ocupa"])
def tabela():
    "nomes e ordem do sound test (a do disco; as vinhetas no fim)"
    o=sorted(FAIXAS,key=lambda f:f[2] or 99)
    open(RZ+"/src/musicas.h","w").write("// gerado por ferramentas/trilha.py\nconst char *const nome_musica[] = {%s};\nconst u8 ordem_mus[] = {%s};\nconst u16 num_musicas = %d;\n"%(", ".join('"%s"'%f[1] for f in FAIXAS),", ".join(str(f[0]-1) for f in o),len(FAIXAS)))
if __name__=="__main__":
    tabela()
    q=[int(x) for x in sys.argv[1:]]
    with Pool(8) as p:
        for l in p.imap(uma,[f for f in FAIXAS if not q or f[0] in q]):
            if l:print(l,flush=True)
