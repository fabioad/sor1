"""efeitos e vozes do jogo (sor2/extraido/sfx/wav) -> BRR.  som.py snesbrr gerado
residentes: ficam na memoria de som junto com a musica; os outros sao enviados do cartucho enquanto tocam.
gerado/efeitos.bin (bancos $D6..): +0 tabela do SNESMOD (8 bytes por som), +$800 prioridade e duracao, +$1000 dados
gerado/residentes.bin (banco $C7): banco de fontes do SNESMOD; gerado/som_tab.asm: tabelas"""
import sys, os, re, glob, wave, struct, subprocess
import numpy as np
from scipy.signal import resample_poly
AQ = os.path.dirname(os.path.abspath(__file__)); SFX = AQ+'/../../sor2/extraido/sfx/'
GRANDE, PEQUENA = 40, 22               # paginas de 256 bytes da area de envio (nas duas musicas maiores, a pequena)
NIVEL = float(os.environ.get('NIVEL', 1.15)); FS = 44100
RES = [(0x202, 4), (0x420, 3), (0x426, 2), (0x21A, 3), (0x21B, 3), (0x422, 4), (0x421, 3)]   # (som, passo de 4000 Hz)
BATIDAS = {0x200: 5, 0x201: 4, 0x202: 4, 0x203: 4, 0x204: 3, 0x205: 2}                         # mesma gravacao, outro tom
def le(i):
    f = SFX+'wav/%s_%03X.wav' % ('voz' if i < 0x300 else 'sfx', i)
    if not os.path.exists(f): return None
    with wave.open(f) as w: a = np.frombuffer(w.readframes(-1), '<i2').reshape(-1, w.getnchannels()).mean(1)
    x = a-np.median(a); p = np.abs(x).max(); w = np.where(np.abs(x) > max(p*.02, 60))[0]; x = x[max(0, w[0]-40):w[-1]+200]
    n = int(2.6*FS)
    if len(x) > n: x = x[:n].copy(); x[-8000:] *= np.linspace(1, 0, 8000)
    return x
def brr(tool, x, taxa, d):
    y = resample_poly(x, taxa//100, FS//100); p = np.abs(y).max(); q = np.concatenate([np.zeros(16), y/p*30000]); q = np.pad(q, (0, -len(q) % 16))
    with wave.open(d+'/t.wav', 'wb') as w: w.setnchannels(1); w.setsampwidth(2); w.setframerate(taxa); w.writeframes(q.astype('<i2').tobytes())
    subprocess.run([tool, '-e', d+'/t.wav', d+'/t.brr'], check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    b = bytearray(open(d+'/t.brr', 'rb').read()); b = b[len(b) % 9:]
    for i in range(0, len(b), 9): b[i] &= 0xfc
    b[-9] |= 1
    return bytes(b), p
def vol(p): return max(1, min(15, round(p/12000*15*NIVEL)))
def lista():
    """indice do som no SNES: 0-3F vozes, 40-9F os 4xx a partir de 420 e os 7xx de 74C"""
    return [(k, 0x200+k) for k in range(0x35)]+[(0x40+k-0x20, 0x400+k) for k in range(0x20, 0x60)]+[(0x40+k-0x20, 0x700+k) for k in range(0x4c, 0x50)]
if __name__ == '__main__':
    tool, d = sys.argv[1:]; N = 0x80; cortes = []; tab = bytearray(0x800); inf = bytearray(4*N); dados = bytearray(0x1000); mini = []
    prio = {int(m[1], 16): int(m[2]) for m in re.finditer(r'^([0-9A-F]{3}) .*?prior\. *(\d+)', open(SFX+'INDICE.txt', encoding='utf8').read(), re.M)}
    for i, h in RES: b, p = brr(tool, le(i), h*4000, d); mini.append((b, p))
    nres = {i: k for k, (i, _) in enumerate(RES)}; tot = 0
    for k, i in lista():
        if i == 0x455: continue
        x = le(i)
        if x is None: continue
        F = np.abs(np.fft.rfft(x))**2; f = np.fft.rfftfreq(len(x), 1/FS); F[f < 50] = 0; F /= F.sum()
        h0 = next((h for h in range(3, 7) if F[f < h*900].sum() > .97), 6); feito = {}
        for t, pag in enumerate((GRANDE, PEQUENA)):
            for h in range(h0, 1, -1):    # se nao couber inteiro, baixa a taxa; se o timbre nao deixa, corta o fim
                n = int((pag*256//9*16-64)/(h*2000)*FS)
                if len(x) <= n or F[f < (h-1)*900].sum() < .9: break
            y = x
            if len(x) > n: y = x[:n].copy(); y[-6000:] *= np.linspace(1, 0, 6000)
            if (h, len(y)) not in feito:
                b, p = brr(tool, y, h*2000, d); assert len(b) <= pag*256; tot += len(b)
                if (len(dados) & 0xffff)+len(b)+8 > 0x10000: dados += bytes(-len(dados) & 0xffff)
                feito[h, len(y)] = (len(dados), len(b)//9, vol(p)); dados += b
            o, nb, v = feito[h, len(y)]; struct.pack_into('<BBBHHB', tab, 8*k+0x400*t, h, 8, v, nb, o & 0xffff, 0xD6+(o >> 16))
            if len(y) < len(x): cortes.append('%03X%s %.2f/%.2f' % (i, 'gp'[t], len(y)/FS, len(x)/FS))
        pr = prio.get(i, 2 if i < 0x300 else 0); q = min(255, int(len(x)/FS*60)+2)
        r = nres.get(0x202 if i in BATIDAS else i, 0xff); t = BATIDAS.get(i) or (dict(RES)[i] if i in dict(RES) else 0)
        inf[4*k:4*k+4] = bytes([r, t, pr, q])
    dados[0:len(tab)] = tab; dados[0x800:0x800+len(inf)] = inf; assert len(dados) <= 0xA0000
    m = bytearray(0x200); m[0:2] = struct.pack('<H', len(mini))
    for k, (b, p) in enumerate(mini): m[0x184+3*k:0x187+3*k] = struct.pack('<HB', len(m), 0); m += struct.pack('<HH', len(b), 0)+b+bytes(len(b) & 1)
    open(d+'/efeitos.bin', 'wb').write(dados.ljust(0xA0000, b'\0')); open(d+'/residentes.bin', 'wb').write(m)
    # quantos residentes cabem com cada musica (memoria livre dada pelo smconv, menos 5 KB do envio)
    livre = [int(x) for x in open(d+'/livre.txt').read().split()]; tam = np.cumsum([len(b)+16 for b, _ in mini]); rg = [GRANDE if v > 18000 else PEQUENA for v in livre]; nr = [int((tam <= v-r*256-64).sum()) for v, r in zip(livre, rg)]
    mus = [int(os.path.basename(f)[1:3], 16) for f in sorted(glob.glob(AQ+'/../obj/it/m*.it'))]; mt = [mus.index(k) if k in mus else 255 for k in range(32)]
    with open(d+'/som_tab.asm', 'w') as f:
        f.write('MUSN:\n.db '+','.join(map(str, nr))+'\nMUSR:\n.db '+','.join(map(str, rg))+'\nMUST:\n.db '+','.join(map(str, mt))+'\nVRES:\n.db '+','.join(str(vol(p) << 4 | 8) for _, p in mini)+'\n')
    print('residentes', [len(b) for b, _ in mini], 'por musica', nr, 'enviados', tot, 'total', len(dados))
    os.remove(d+'/t.wav'); os.remove(d+'/t.brr')
    print('cortados', cortes)
