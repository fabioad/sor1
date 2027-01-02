"""Roteiro da fase 1-1 em bytecode, escrito a partir de sor4/extraido/fases/campanha/stage1_1/script.txt.
Cada onda tem uma arena (limites da camera) e linhas do tempo simultaneas; os gatilhos viram esperas no comeco da linha."""
import struct
X=lambda u:int(round((u+9.922)*18));Y=lambda u:int(round((11.3-u)*18))
T=dict(galsia=5,bt=8,donovan=11,signaly=15,signalg=16,koobo=19);L=dict(right=0,rightUp=1,rightDown=2,left=3,leftUp=4,leftDown=5,down=6,downLeft=7,downRight=8);A={None:0,"cano":1,"faca":2}
IT=dict(nada=0,maca=1,frango=2,dinheiro=3,estrela=4,faca=5,cano=6)
def ref(t,lado,arma=None):return bytes([1,T[t],L[lado],A[arma]])          # reforco pela borda da tela
def em(t,x,y,modo,arma=None):return bytes([2,T[t],modo,A[arma]])+struct.pack("<HH",X(x),Y(y))
ESPERA,BUEIRO_E,BUEIRO_D,ANDA_E,CAI,PORTA,FRACO=0,1,2,3,4,5,6
def s(t):return bytes([3,max(1,round(t*6))])                               # espera em segundos
def vivos(n):return bytes([4,n])                                           # ate sobrarem n inimigos
GO=bytes([5]);PROX=bytes([6]);FIM=bytes([0]);LIMPA=bytes([11])
def mus(n):return bytes([7,n])
def linhas(*n):return b"".join(bytes([9,k]) for k in n)
def cam(x):return bytes([12])+struct.pack("<H",X(x))
def px(x):return bytes([13])+struct.pack("<H",X(x))
def py(y):return bytes([14])+struct.pack("<H",Y(y))
ONDAS=[
 (-15,27.73,[
  cam(11.89)+ref("galsia","rightUp")+s(2)+ref("galsia","rightDown")+s(3)+ref("galsia","left"),
  cam(17.52)+vivos(1)+s(1)+ref("galsia","leftDown")+s(3)+vivos(1)+s(3)+ref("galsia","rightUp")+s(1)+vivos(1)+s(3)+ref("galsia","left"),
  cam(21.7)+ref("signaly","rightUp")+s(2)+vivos(1)+s(1)+ref("galsia","leftUp")+s(4)+ref("signaly","down"),
  cam(27.11)+linhas(0,1,2)+vivos(0)+s(.5)+PROX]),
 (42.3,57.9,[
  GO+cam(55.63)+ref("galsia","right","faca"),
  cam(55.62)+s(1)+vivos(0)+s(1)+ref("galsia","left","faca")+s(2)+ref("galsia","rightUp","faca")+s(2)+ref("galsia","rightDown","faca")+s(2)+vivos(2)+s(1)+ref("signaly","left"),
  cam(55.62)+linhas(0,1)+vivos(0)+s(.5)+PROX]),
 (54.7,72.4,[
  GO+cam(60.71)+em("donovan",45.6,1.97,BUEIRO_D)+s(2)+ref("donovan","right"),
  cam(66.72)+ref("signalg","rightDown")+s(2)+vivos(1)+s(2)+ref("signalg","downLeft"),
  cam(72.3)+s(1)+ref("galsia","downLeft")+s(1)+ref("galsia","downRight")+s(1)+vivos(1)+s(1)+em("donovan",64.96,1.9,BUEIRO_E),
  cam(72.3)+linhas(0,1,2)+vivos(0)+s(.5)+PROX]),
 (81.14,98.14,[
  GO+px(70.26)+em("donovan",79.53,1.12,BUEIRO_E)+em("donovan",64.96,1.9,BUEIRO_D),
  cam(87)+em("bt",88.45,.91,ESPERA),
  px(82.87)+em("donovan",79.56,1.13,BUEIRO_D,"cano")+vivos(1)+s(1)+em("bt",98.9,1.32,ANDA_E)+s(3)+vivos(1)+s(1)+ref("signaly","leftUp")+s(2)+em("donovan",98.9,1.32,ANDA_E),
  px(82.87)+linhas(0,1,2)+vivos(1)+PROX]),
 (99.08,121.5,[
  GO+py(-1.0)+em("bt",94.47,-5.87,ESPERA)+py(-3.45)+em("donovan",103.67,-1.49,PORTA,"cano")+py(-4.2)+em("galsia",112.28,-7.33,ESPERA,"faca")+py(-6)+em("signalg",104.78,-10.68,ESPERA),
  py(-1.46)+vivos(1)+s(1)+ref("bt","down")+s(1)+ref("signaly","leftDown")+s(1)+vivos(1)+s(1)+ref("donovan","down")+s(3)+ref("galsia","down"),
  py(-9.5)+em("signaly",113.22,-14.88,ESPERA)+py(-10.8)+em("donovan",108.95,-11.61,BUEIRO_E),
  py(-10.8)+linhas(0,1,2)+vivos(0)+s(.3)+PROX]),
 (113.33,130.33,[
  GO+cam(122.02)+s(.2)+em("galsia",131.4,-13.82,ANDA_E)+em("donovan",131.6,-14.28,ANDA_E)+em("signaly",132,-14.85,ANDA_E)+s(1)+vivos(1)+s(.2)+ref("bt","leftDown")+ref("donovan","left")+vivos(0)+s(.3)+PROX]),
 (126.2,160.4,[
  GO+cam(136.99)+ref("galsia","right")+s(.4)+ref("bt","rightUp")+s(.4)+ref("galsia","right")+s(.4)+ref("bt","rightDown"),
  cam(146.58)+vivos(2)+s(1)+ref("signalg","rightUp"),
  cam(160.17)+em("donovan",153.83,-14.93,BUEIRO_E)+s(.5)+ref("donovan","rightDown"),
  cam(160.17)+linhas(0,1,2)+vivos(0)+s(.3)+PROX]),
 (159.32,178.62,[
  GO+cam(171)+em("donovan",175.0,-14.3,FRACO)+em("galsia",176.6,-15.9,FRACO,"faca")+em("signaly",173.7,-15.5,FRACO)+cam(177.62)+mus(3)+s(.5)+em("koobo",175.38,-15.02,CAI,"cano")+s(3)+vivos(0)+LIMPA+s(2.5)+bytes([17])]),
]
LATA,LIXEIRA,CAIXA,BARRIL,FONE=0,1,2,3,4
OBJ=[(4.56,-.14,LATA,0,"dinheiro"),(21.59,-.04,LATA,0,"maca"),(34.62,2.21,LIXEIRA,1,"nada"),(35.49,2.83,LIXEIRA,1,"nada"),(43.35,3.12,LATA,0,"dinheiro"),(68.28,3.3,FONE,0,"frango"),
 (89.29,3.15,CAIXA,0,"faca"),(91.46,1.91,LATA,1,"dinheiro"),(103.55,-5.03,LATA,1,"dinheiro"),(107.76,-7.49,16+IT["maca"],0,"nada"),(110.67,-9.39,LATA,1,"nada"),(111.31,-10.01,LATA,1,"frango"),
 (124.02,-13.56,16+IT["estrela"],0,"nada"),(136.94,-13.24,LATA,1,"nada"),(138.39,-13.24,LATA,1,"faca"),(155.23,-13.26,LATA,1,"maca"),(168.84,-16.5,BARRIL,0,"frango")]
ZONAS=[(-20,LATA,LIXEIRA),(46,FONE,255),(71.6,CAIXA,LATA),(95,BARRIL,LATA)]   # x da borda esquerda da camera -> objetos nos dois lugares da VRAM
def monta():
    "0: n ondas, 1: n objetos, 2: desloc. dos objetos, 4: desloc. das zonas, 6...: desloc. das ondas"
    c=bytearray(6+2*len(ONDAS));c[0]=len(ONDAS);c[1]=len(OBJ);struct.pack_into("<H",c,2,len(c))
    for x,y,t,l,i in sorted(OBJ):c+=struct.pack("<HHBBBB",X(x),Y(y),t,l,IT[i],0)
    struct.pack_into("<H",c,4,len(c))
    for x,a,b in ZONAS:c+=struct.pack("<HBB",max(0,X(x)),a,b)
    c+=struct.pack("<HBB",0xFFFF,0,0)
    for i,(a,b,l) in enumerate(ONDAS):
        struct.pack_into("<H",c,6+2*i,len(c));o=len(c);c+=struct.pack("<HHH",max(0,X(a)),X(b),len(l))+bytes(2*len(l))
        for k,t in enumerate(l):struct.pack_into("<H",c,o+6+2*k,len(c)|32768);c+=t+FIM
    return bytes(c)
if __name__=="__main__":print(len(monta()),"bytes;",sum(t.count(b"") and 1 for *_,l in ONDAS for t in l),"linhas do tempo")
