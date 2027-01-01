"""toca um .it sozinho no port (a abertura passa a tocar so ele). uso: so.py arquivo.it segundos [saida.wav]"""
import sys, os, subprocess, tempfile, wave, numpy as np; AQ=os.path.dirname(os.path.abspath(__file__)); sys.path[:0]=[AQ]; import par, importlib.util as U; _e=U.spec_from_file_location('fm',AQ+'/../ferramentas/musicas.py'); musicas=U.module_from_spec(_e); _e.loader.exec_module(musicas)
def toca(it,seg,sai=None,rom=AQ+'/../sor2.sfc'):
    t=tempfile.mkdtemp(dir='/tmp/opencode/ex'); subprocess.run([AQ+'/../../lib/devkitsnes/tools/smconv','-s','-i','-V','-b','8','-o',t+'/b',it],capture_output=True)
    d=bytearray(open(rom,'rb').read()); d[8<<16:16<<16]=bytes(8<<16); V=musicas.VAOS; musicas.VAOS=(); musicas.poe(d,open(t+'/b.bnk','rb').read()); musicas.VAOS=V
    m=bytes([0,1,2,3,4,5,6,7,8,9,10,11,255,12,13,14,255,15,16,17,18,19,20,21,22,23,24,25,255,255,255,255]); k=d.find(m); d[k:k+32]=bytes(32); d[k-26]=22; d[k-52]=0     # musica 0: area pequena, sem residentes
    f=t+'/r.sfc'; open(f,'wb').write(d); e=par.P(f); os.remove(f); e.audio=bytearray(); e.cap=True
    while e.w68(0xfc02)!=0x8024: e.audio=bytearray(); e.run(1)
    e.run(int(seg*60)); a=np.frombuffer(bytes(e.audio),'<i2').reshape(-1,2)
    if sai: w=wave.open(sai,'wb'); w.setnchannels(2); w.setsampwidth(2); w.setframerate(32040); w.writeframes(a.tobytes()); w.close()
    return a
if __name__=='__main__': a=toca(sys.argv[1],float(sys.argv[2]),*sys.argv[3:]); print('rms',[int(a[k:k+32040].std()) for k in range(0,len(a),32040)])
