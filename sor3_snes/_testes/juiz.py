"""grava cada musica tocada pelo proprio port (pedida na fila de som do jogo, no menu) e compara com o original, faixa a faixa.
uso: juiz.py pasta_saida segundos [-g] [ids]      -g: soma a falta de cada faixa em musica/dados/brilho.json (depois: musica.py, make som, monta.sh); -n: o mesmo para as musicas com timbre novo (brilho_novo.json)"""
import sys, os, wave; AQ=os.path.dirname(os.path.abspath(__file__)); sys.path[:0]=[AQ,AQ+'/../musica']
import c3; from c3 import *
from multiprocessing import get_context
import amostrador as AT
CAN=os.environ.get('CANAIS','/var/tmp/opencode_sor3/canais/'); TICK=16.625/(735.948/44.1)
def grava(j):
    sai,seg,i=j; e=c3.P(); c=0; ult=None
    for k in range(4000):
        e.run(1); m=e.w68(0xfb00); c=c+1 if m==ult else 0; ult=m
        if m==0x1a and c==30: break
        if c>200 and c%40==0: e.pad[0]=1<<TS['S']; e.run(5); e.pad[0]=0
    e.poe(0xf790,0x100+i,4); e.run(2); e.audio=bytearray(); e.cap=True; mm=set()
    for k in range(int(seg*60)): e.run(1); mm.add(e.w68(0xfb00))
    a=np.frombuffer(bytes(e.audio),'<i2').reshape(-1,2); w=wave.open(f'{sai}/{i:02x}.wav','wb'); w.setnchannels(2); w.setsampwidth(2); w.setframerate(32040); w.writeframes(a.tobytes()); w.close(); return i,sorted(mm)
def compara(sai,i,seg):
    w=wave.open(f'{sai}/{i:02x}.wav'); a=np.frombuffer(w.readframes(10**9),'<i2').reshape(-1,2).astype(float).mean(1); a=AT.r32(a,32040); o=AT.r32(np.load(f'{CAN}{i:02x}_mix.npy')[:int(seg*44100)].astype(float).mean(1))
    A=AT.mel(o); B=AT.mel(a); n=int(len(B)/TICK); B=B[np.minimum((np.arange(n)*TICK).astype(int),len(B)-1)]
    la,lb=np.log(A.sum(1)+1e6),np.log(B.sum(1)+1e6); fa,fb=np.maximum(0,np.diff(la)),np.maximum(0,np.diff(lb)); L=min(len(fa),2500); q=min(400,L//2); c=[(fa[:L-q]*fb[d:d+L-q]).sum() if d+L-q<=len(fb) else -1 for d in range(0,q)]; d=int(np.argmax(c))
    B=B[d:]; n=min(len(A),len(B)); A,B=A[:n],B[:n]; g=np.exp(np.median((np.log(A.sum(1)+1e4)-np.log(B.sum(1)+1e4)))); f=10*np.log10((A.mean(0)+1)/(B.mean(0)*g+1)); return AT.erro(A,B*g),10*np.log10(g),d,-np.array([f[k:k+4].mean() for k in range(0,44,4)]),A,B*g
if __name__=='__main__':
    G='-g' in sys.argv; H='-n' in sys.argv; sys.argv=[x for x in sys.argv if x not in ('-g','-n')]; import json; BJ=AQ+'/../musica/dados/brilho.json'; BR=json.load(open(BJ)) if os.path.exists(BJ) else {}
    BH=AQ+'/../musica/dados/brilho_novo.json'; BN=json.load(open(BH)) if os.path.exists(BH) else {}
    sai,seg=sys.argv[1],float(sys.argv[2]); os.makedirs(sai,exist_ok=True); ids=[int(x,16) for x in sys.argv[3:]] or list(range(36))
    with get_context('fork').Pool(8) as p: R=dict(p.map(grava,[(sai,seg,i) for i in ids],1))
    T=[]
    for i in ids:
        try: e,g,d,f,_,_=compara(sai,i,seg); T.append(e); BN['%02x'%i]=[round(float(np.clip(u-.6*v,-2,7)),2) for u,v in zip(BN.get('%02x'%i,[0]*11),f)]; BR['%02x'%i]=[round(float(np.clip(u-.9*v,-3,9)),2) for u,v in zip(BR.get('%02x'%i,[0]*11),f)]; print('@ %02x erro %.2f dB  volume do original %+.1f dB  atraso %d | faixas (grave->agudo) %s %s'%(i,e,g,d,' '.join('%+.0f'%x for x in f),[hex(x) for x in R[i]]))
        except Exception as x: print('@ %02x'%i,repr(x))
    print('@ media %.2f'%np.mean(T))
    if G: json.dump(BR,open(BJ,'w'))
    if H: json.dump(BN,open(BH,'w'))
