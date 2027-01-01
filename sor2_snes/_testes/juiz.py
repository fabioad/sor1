"""grava cada musica tocada pelo proprio port (a abertura passa a tocar a musica pedida) e compara com o original, faixa a faixa.
uso: juiz.py rom.sfc pasta_saida segundos [ids]"""
import sys, os, wave, numpy as np; AQ=os.path.dirname(os.path.abspath(__file__)); sys.path[:0]=[AQ,AQ+'/../musica']
import joga, par
from multiprocessing import get_context
import amostrador as AT
IDS=[0,1,2,3,4,5,6,7,8,9,10,11,13,14,15,17,18,19,20,21,22,23,24,25,26,27]; C=os.path.expanduser('~/.cache/sor2_canais/'); TICK=16.625/(735.948/44.1)
def grava(j):
    rom,sai,seg,i=j; r=bytearray(open(rom,'rb').read()); m=bytes([0,1,2,3,4,5,6,7,8,9,10,11,255,12,13,14,255,15,16,17,18,19,20,21,22,23,24,25,255,255,255,255]); k=r.find(m); assert k>0 and r.find(m,k+1)<0; r[k:k+32]=bytes([m[i]])*32
    f=f'/tmp/opencode/ex/j{i:02x}.sfc'; open(f,'wb').write(r); e=par.P(f); os.remove(f); e.audio=bytearray(); e.cap=True
    while e.w68(0xfc02)!=0x8024: e.audio=bytearray(); e.run(1)
    e.run(int(seg*60)); a=np.frombuffer(bytes(e.audio),'<i2').reshape(-1,2); w=wave.open(f'{sai}/{i:02x}.wav','wb'); w.setnchannels(2); w.setsampwidth(2); w.setframerate(32040); w.writeframes(a.tobytes()); w.close(); return i
def compara(sai,i,seg):
    w=wave.open(f'{sai}/{i:02x}.wav'); a=np.frombuffer(w.readframes(10**9),'<i2').reshape(-1,2).astype(float).mean(1); a=AT.r32(a,32040); o=AT.r32(np.load(f'{C}{i:02x}_mix.npy')[:int(seg*44100)].astype(float).mean(1))
    A=AT.mel(o); s=np.arange(0,len(a)*1.0,1/TICK) ; a=np.interp(np.arange(0,len(a),TICK),np.arange(len(a)),a) if 0 else a; B=AT.mel(a); n=int(len(B)*1/TICK) if 0 else int(len(B)/TICK); B=B[np.minimum((np.arange(n)*TICK).astype(int),len(B)-1)]
    la,lb=np.log(A.sum(1)+1e6),np.log(B.sum(1)+1e6); fa,fb=np.maximum(0,np.diff(la)),np.maximum(0,np.diff(lb)); L=min(len(fa),2500); c=[(fa[:L-400]*fb[d:d+L-400]).sum() if d>=0 and d+L-400<=len(fb) else -1 for d in range(0,400)]; d=int(np.argmax(c))
    B=B[d:]; n=min(len(A),len(B)); A,B=A[:n],B[:n]; g=np.exp(np.median((np.log(A.sum(1)+1e4)-np.log(B.sum(1)+1e4)))); f=10*np.log10((A.mean(0)+1)/(B.mean(0)*g+1)); return AT.erro(A,B*g),10*np.log10(g),d,-np.array([f[k:k+4].mean() for k in range(0,44,4)]),A,B*g
if __name__=='__main__':
    rom,sai,seg=sys.argv[1],sys.argv[2],float(sys.argv[3]); os.makedirs(sai,exist_ok=True); ids=[int(x,16) for x in sys.argv[4:]] or IDS
    with get_context('fork').Pool(8) as p: p.map(grava,[(rom,sai,seg,i) for i in ids],1)
    T=[]
    for i in ids:
        e,g,d,f,_,_=compara(sai,i,seg); T.append(e); print('@ %02x erro %.2f dB  volume do original %+.1f dB  atraso %d | faixas (grave->agudo) %s'%(i,e,g,d,' '.join('%+.0f'%x for x in f)))
    print('@ media %.2f'%np.mean(T))
