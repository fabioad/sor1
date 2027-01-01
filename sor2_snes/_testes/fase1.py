import veloc,joga,sys,wave,numpy as np
from PIL import Image
for q in ('snes','md'):
    e=veloc.entra(q); e.audio=bytearray(); e.cap=True; T=joga.SN if q=='snes' else joga.MD
    for i in range(int(sys.argv[1])):
        e.pad[0]=sum(1<<T[c] for c in ['R','R','R','B','R','B','','B','R','R','C','B','B','','B'][i//10%15]) if len(sys.argv)<3 else 0; e.run(1)
    a=np.frombuffer(bytes(e.audio),'<i2'); fs=32040 if q=='snes' else 44100
    w=wave.open(f'/tmp/opencode/p2/f_{q}.wav','wb'); w.setnchannels(2); w.setsampwidth(2); w.setframerate(fs); w.writeframes(a.tobytes())
    r=a.reshape(-1,2).astype(float).mean(1); n=fs//2; v=[int(r[i:i+n].std()) for i in range(0,len(r)-n+1,n)]; print(q,'rms mediana',int(np.median(v)),v, 'pico',int(abs(r).max()))
