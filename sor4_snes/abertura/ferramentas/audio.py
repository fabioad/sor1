"""Som da abertura para o MSU-1: audio.py entrada saida.pcm. Tira o trecho 2179-2479 (em 1/60 s), que o video nao tem, com emenda de 30 ms,
e acelera 0,165%: o SNES mostra 60,0988 quadros por segundo."""
import sys,subprocess,struct,numpy as np
SR=44100/(60.0988/60)
x=subprocess.run(['ffmpeg','-v','error','-i',sys.argv[1],'-ac','2','-ar','44100','-f','f32le','-'],capture_output=True,check=True).stdout;x=np.frombuffer(x,np.float32).reshape(-1,2).astype(float)
t=np.arange(int(len(x)/44100*SR))*44100/SR;x=np.stack([np.interp(t,np.arange(len(x)),x[:,c]) for c in(0,1)],1)
s=lambda q:int(round(q/60*SR));e=int(.03*SR)//2;w=2*e
A=x[s(183):s(2179)+e];B=x[s(2479)-e:int(57.95*SR)];f=np.sqrt(np.linspace(0,1,w))[:,None]
y=np.concatenate([A[:-w],A[-w:]*f[::-1]+B[:w]*f,B[w:]])
fi=int(.01*SR);y[:fi]*=np.linspace(0,1,fi)[:,None];n=int(2.3*SR);y[-n:]*=(np.linspace(1,0,n)**1.5)[:,None];y*=.89/abs(y).max()
y=np.concatenate([y,np.zeros((44100,2))])
open(sys.argv[2],"wb").write(b"MSU1"+struct.pack("<I",0)+(y*32767).astype("<i2").tobytes());print("som %.2f s"%(len(y)/44100))
