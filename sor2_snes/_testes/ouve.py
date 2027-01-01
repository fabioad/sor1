"""grava o audio das duas versoes. uso: ouve.py snes|md saida.wav segundos_finais passos..."""
import sys, joga, wave, numpy as np
q=sys.argv[1]; e=joga.cria(q); L=[]
for p in sys.argv[4:]: joga.passo(e,q,p,L)
e.audio=bytearray(); e.cap=True; e.run(int(float(sys.argv[3])*60))
a=np.frombuffer(bytes(e.audio),'<i2'); fs=32040 if q=='snes' else 44100
w=wave.open(sys.argv[2],'wb'); w.setnchannels(2); w.setsampwidth(2); w.setframerate(fs); w.writeframes(a.tobytes()); w.close()
r=a.reshape(-1,2).astype(float); n=fs//2
print(q,len(r),'rms por meio segundo',[int(r[i:i+n].std()) for i in range(0,len(r)-n+1,n)])
