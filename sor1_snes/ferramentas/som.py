"""Converte os efeitos e vozes gravados do jogo (som/efeitos.npz) para BRR.
   som.py snesbrr pasta_gerado
   residentes: cabem na memoria do SPC700 junto com a musica; os demais sao enviados na hora de tocar."""
import sys, os, subprocess, struct, wave, math
import numpy as np
from scipy.signal import resample_poly
RES = [(0xa0, 3), (0xa1, 3), (0xa2, 3), (0xa3, 2), (0xb9, 3), (0xbc, 3)]   # (id, passo de 4000 Hz)
REGIAO = 28 * 256                        # regiao de envio na memoria de som
NIVEL = float(os.environ.get('NIVEL', 1.15))   # ajuste geral dos efeitos em relacao a musica
def limpa(a, topo_s):
    x = a.astype(float); x = x - np.median(x); p = np.abs(x).max(); w = np.where(np.abs(x) > max(p*.02, 60))[0]
    x = x[max(0, w[0]-40):w[-1]+200]; n = int(topo_s*44157)
    if len(x) > n: x = x[:n].copy(); k = min(8000, n//3); x[-k:] *= np.linspace(1, 0, k)
    return x
def brr(tool, x, taxa, d):
    y = resample_poly(x, taxa//50, 44150//50); y = y[:len(y)//16*16+16]; p = np.abs(y).max()
    q = np.zeros(16+len(y)); q[16:] = y/p*30000; q = np.resize(q, (len(q)+15)//16*16) if len(q) % 16 == 0 else np.pad(q, (0, 16-len(q) % 16))
    with wave.open(d+'/t.wav', 'wb') as w: w.setnchannels(1); w.setsampwidth(2); w.setframerate(taxa); w.writeframes(q.astype('<i2').tobytes())
    subprocess.run([tool, '-e', d+'/t.wav', d+'/t.brr'], check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    b = bytearray(open(d+'/t.brr', 'rb').read()); b = b[len(b) % 9:]
    for i in range(0, len(b), 9): b[i] &= 0xfc
    b[-9] |= 1
    return bytes(b), p
GANHO = {0xaa: 2.6, 0xac: 2.6}            # agudos que a interpolacao do SNES abafa
def vol(p, i=0): return max(1, min(15, round(p/12000*15*NIVEL*GANHO.get(i, 1))))
if __name__ == '__main__':
    tool, d = sys.argv[1:]; S = np.load(os.path.join(os.path.dirname(os.path.abspath(__file__)), '../som/efeitos.npz'))
    tipo = bytearray(); tab = bytearray(); dados = bytearray(0x800); res = dict(RES); mini = []
    for i in range(0xa0, 0xdc):
        a = S['%02X' % i]
        if i in res:
            h = res[i]; b, p = brr(tool, limpa(a, 9), h*4000, d); tipo += bytes([len(mini), h, vol(p, i) << 4 | 8, min(255, len(b)//9*16*60//(h*4000)+2)])
            mini.append(b); tab += bytes(8); continue
        cheio = limpa(a, 9); F = np.abs(np.fft.rfft(cheio))**2; f = np.fft.rfftfreq(len(cheio), 1/44157); F[f < 60] = 0
        for h in (5, 4, 3, 2):            # maior taxa que cabe inteira; abaixo do necessario para o timbre, corta o fim
            s = REGIAO//9*16/(h*2000)-.02; x = limpa(a, s)
            if len(cheio) <= len(x) or F[f < (h-1)*900].sum() < .88*F.sum(): break
        b, p = brr(tool, x, h*2000, d); assert len(b) <= REGIAO, (hex(i), len(b))
        if (len(dados) & 0xffff)+len(b)+4 > 0x10000: dados += bytes(-len(dados) & 0xffff)
        o = len(dados); dados += b
        tab += struct.pack('<BBBHHB', h, 8, vol(p, i), len(b)//9, o & 0xffff, 0xCC+(o >> 16)); print('%02X %d Hz %.2f de %.2f s' % (i, h*2000, len(x)/44157, len(cheio)/44157)) if len(x) < len(cheio) or h < 5 else 0; tipo += bytes([0x80, h, vol(p, i) << 4 | 8, min(255, len(b)//9*16*60//(h*2000)+2)])
    dados[0:len(tab)] = tab; dados[0x200:0x200+len(tipo)] = tipo; assert len(dados) <= 0x40000
    # banco de fontes no formato do SNESMOD: tabela em 0x184 (HiROM), 3 bytes por fonte
    m = bytearray(0x200); m[0:2] = struct.pack('<H', len(mini))
    for k, b in enumerate(mini): m[0x184+3*k:0x187+3*k] = struct.pack('<HB', len(m), 0); m += struct.pack('<HH', len(b), 0)+b+bytes(len(b) & 1)
    open(d+'/efeitos.bin', 'wb').write(dados.ljust(0x40000, b'\0')); open(d+'/residentes.bin', 'wb').write(m)
    print('residentes', [len(b) for b in mini], sum(map(len, mini)), 'enviados', len(dados))
