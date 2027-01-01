"""efeitos e vozes do jogo (sor3/extraido/sfx/wav) -> BRR.  som.py snesbrr gerado
residentes: ficam na memoria de som junto com a musica; os outros sao enviados do cartucho enquanto tocam.
gerado/efeitos.bin (bancos LoROM $80..): +0 e +$600 tabelas do SNESMOD (8 bytes por som; area de envio grande e pequena),
+$C00 por som: residente, tom, quadros, repeticoes; +$1000 dados. gerado/residentes.bin: banco de fontes do SNESMOD; gerado/som_tab.asm"""
import sys, os, re, glob, wave, struct, subprocess
import numpy as np
from scipy.signal import resample_poly
AQ = os.path.dirname(os.path.abspath(__file__)); SFX = AQ+'/../../sor3/extraido/sfx/'
GRANDE, PEQUENA = 40, 22               # paginas de 256 bytes da area de envio (nas musicas maiores, a pequena)
NIVEL = float(os.environ.get('NIVEL', 1.15)); FS = 44100; NS = 0xC0
RES = [(0x4A0, 3), (0x342, 2), (0x216, 2), (0x341, 2), (0x346, 1), (0x218, 2), (0x35F, 2)]   # (som, passo de 4000 Hz), os mais usados primeiro
def le(i):
    """(som, duracao total em s, toca em repeticao?)"""
    f = SFX+'wav/%s_%03X.wav' % ('voz' if i < 0x300 else 'sfx', i)
    if not os.path.exists(f): return None
    with wave.open(f) as w: a = np.frombuffer(w.readframes(-1), '<i2').reshape(-1, w.getnchannels()).mean(1)
    x = a-np.median(a[-2000:]); p = np.abs(x).max()
    if p < 60: return None
    w = np.where(np.abs(x) > max(p*.02, 60))[0]; x = x[max(0, w[0]-40):w[-1]+200]; t = len(x)/FS
    if t > 5:                          # motor, vento, elevador: um trecho que se repete, emendado
        n, f = int(2.0*FS), 6000; y = x[f:f+n].copy(); r = np.linspace(0, 1, f); y[-f:] = y[-f:]*np.sqrt(1-r)+x[:f]*np.sqrt(r); return y, t, True
    n = int(2.6*FS)
    if len(x) > n: x = x[:n].copy(); x[-8000:] *= np.linspace(1, 0, 8000)
    return x, t, False
def brr(tool, x, taxa, d):
    y = resample_poly(x, taxa//100, FS//100); e0 = x@x/FS; e1 = y@y/taxa+1e-9
    z = np.pad(y, 1); y = 1.56*y-.28*(z[:-2]+z[2:])                 # devolve os agudos que a interpolacao do SNES tira
    g = min(2., max(1., (e0/e1)**.5))                               # e o volume do que passou da metade da taxa (ruidos)
    p = np.abs(y).max(); q = np.concatenate([np.zeros(16), y/p*30000]); q = np.pad(q, (0, -len(q) % 16))
    with wave.open(d+'/t.wav', 'wb') as w: w.setnchannels(1); w.setsampwidth(2); w.setframerate(taxa); w.writeframes(q.astype('<i2').tobytes())
    subprocess.run([tool, '-e', d+'/t.wav', d+'/t.brr'], check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    b = bytearray(open(d+'/t.brr', 'rb').read()); b = b[len(b) % 9:]
    for i in range(0, len(b), 9): b[i] &= 0xfc
    b[-9] |= 1
    return bytes(b), p*g
def vol(p): return max(1, min(15, round(p/12000*15*NIVEL)))
def indice(i): return i-0x200 if i < 0x300 else i-0x340+0x60 if i < 0x400 else i-0x4A0+0xB8
LISTA = [*range(0x200, 0x260), *range(0x340, 0x396), *range(0x4A0, 0x4A6)]
if __name__ == '__main__':
    tool, d = sys.argv[1:]; cortes = []; tab = bytearray(0xC00); inf = bytearray(b'\xff\0\0\0'*NS); dados = bytearray(0x1000); mini = []; rep = []
    for i, h in RES: b, p = brr(tool, le(i)[0], h*4000, d); mini.append((b, p))
    nres = {i: k for k, (i, _) in enumerate(RES)}; tot = 0
    for i in LISTA:
        L = le(i); k = indice(i)
        if L is None: continue
        x, t, longo = L
        F = np.abs(np.fft.rfft(x))**2; f = np.fft.rfftfreq(len(x), 1/FS); F[f < 50] = 0; F /= F.sum()
        h0 = next((h for h in range(3, 7) if F[f < h*900].sum() > .97), 6); feito = {}
        for tt, pag in enumerate((GRANDE, PEQUENA)):
            for h in range(h0, 1, -1):    # se nao couber inteiro, baixa a taxa; se o timbre nao deixa, corta o fim
                n = int((pag*256//9*16-64)/(h*2000)*FS)
                if len(x) <= n or F[f < (h-1)*900].sum() < .9: break
            y = x
            if len(x) > n: y = x[:n].copy(); y[-6000:] *= np.linspace(1, 0, 6000)
            if (h, len(y)) not in feito:
                b, p = brr(tool, y, h*2000, d); assert len(b) <= pag*256; tot += len(b)
                if (len(dados) & 0x7fff)+len(b)+8 > 0x8000: dados += bytes(-len(dados) & 0x7fff)
                feito[h, len(y)] = (len(dados), len(b)//9, vol(p)); dados += b
            o, nb, v = feito[h, len(y)]; struct.pack_into('<BBBHHB', tab, 8*k+0x600*tt, h, 8, v, nb, 0x8000 | o & 0x7fff, 0x80+(o >> 15))
            if len(y) < len(x): cortes.append('%03X%s %.2f/%.2f' % (i, 'gp'[tt], len(y)/FS, len(x)/FS))
        q = min(255, int(len(x)/FS*60)+(0 if longo else 2)); r = min(255, int(t*60/q)) if longo else 0
        if longo: rep.append('%03X' % i)
        inf[4*k:4*k+4] = bytes([nres.get(i, 0xff), dict(RES).get(i, 0), q, r])
    dados[0:0xC00] = tab; dados[0xC00:0xC00+len(inf)] = inf; assert len(dados) <= 0x118000, len(dados)
    m = bytearray(0x200); m[0:2] = struct.pack('<H', len(mini))
    for k, (b, p) in enumerate(mini): m[0x184+3*k:0x187+3*k] = struct.pack('<HB', 0x8000 | len(m), 0); m += struct.pack('<HH', len(b), 0)+b+bytes(len(b) & 1)
    open(d+'/efeitos.bin', 'wb').write(dados); open(d+'/residentes.bin', 'wb').write(m)
    # quantos residentes cabem com cada musica (memoria livre dada pelo smconv, menos a area de envio)
    livre = [int(x) for x in open(d+'/livre.txt').read().split()]; tam = np.cumsum([len(b)+16 for b, _ in mini]); rg = [GRANDE if v > 18000 else PEQUENA for v in livre]; nr = [int((tam <= v-r*256-64).sum()) for v, r in zip(livre, rg)]
    mus = [int(os.path.basename(f)[1:3], 16) for f in sorted(glob.glob(AQ+'/../obj/it/m*.it'))]; mt = [mus.index(k) if k in mus else 255 for k in range(64)]
    with open(d+'/som_tab.asm', 'w') as f:
        f.write('MUSN:\n.db '+','.join(map(str, nr))+'\nMUSR:\n.db '+','.join(map(str, rg))+'\nMUST:\n.db '+','.join(map(str, mt))+'\nVRES:\n.db '+','.join(str(vol(p) << 4 | 8) for _, p in mini)+'\n')
    print('residentes', [len(b) for b, _ in mini], 'por musica', nr, 'enviados', tot, 'total', len(dados))
    os.remove(d+'/t.wav'); os.remove(d+'/t.brr')
    print('cortados', cortes); print('repetidos', rep)
