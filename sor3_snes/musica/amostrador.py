"""Escolhe, para cada instrumento original do SoR2 numa musica, a amostra que melhor o reproduz no SNES dentro da memoria.
A amostra tem volume plano (a envoltoria e do modulo): um ataque que evolui e um laco emendado. A nota e avaliada nas alturas em que a
musica a usa, tocada como o SNES toca (interpolacao gaussiana de 4 pontos a 32 kHz), contra o som do YM2612."""
import numpy as np
from scipy.signal import get_window
FS = 44100; SPF = 735.948; SAI = 32000; SIG = .63
# ---- medida: diferenca em dB por faixa mel, pesada pela forca de cada faixa
NF = 1024; HOP = 256
def _mel():
    f = np.fft.rfftfreq(NF, 1/SAI); m = lambda h: 2595*np.log10(1+h/700); c = np.linspace(m(50), m(15000), 46); F = np.zeros((44, len(f)))
    for k in range(44): F[k] = np.clip(np.minimum((m(f)-c[k])/(c[k+1]-c[k]), (c[k+2]-m(f))/(c[k+2]-c[k+1])), 0, None)
    F[F.sum(1) == 0, 2] = 1; return F/np.maximum(F.sum(1, keepdims=True), 1e-9)
MEL = _mel(); JAN = get_window('hann', NF)
fc = np.array([(2595*0+700*(10**(c/2595)-1)) for c in np.linspace(2595*np.log10(1+50/700), 2595*np.log10(1+15000/700), 46)])[1:-1]
AUD = 1/np.sqrt(1+(200/fc)**2)/np.sqrt(1+(fc/11000)**4)          # ouve-se menos nos extremos
def mel(x):
    x = np.pad(x, (NF//4, NF)); n = 1+(len(x)-NF)//HOP; q = np.lib.stride_tricks.sliding_window_view(x, NF)[::HOP][:n]*JAN
    return (np.abs(np.fft.rfft(q, axis=1))**2)@MEL.T*AUD
def erro(A, B):
    """A original, B imitacao (potencias mel)"""
    n = min(len(A), len(B)); A, B = A[:n], B[:n]; p = A.max()*10**-5.5+1e-9; d = np.abs(10*np.log10((A+p)/(B+p))); w = (np.maximum(A, B)+p)**.25; return float((d*w).sum()/w.sum())
def r32(x, fs=FS):
    X = np.fft.rfft(x); n = int(len(x)*SAI/fs); return np.fft.irfft(X[:n//2+1], n)*n/len(x)
# ---- amostra
def plano(x, f0, per=False):
    """tira a envoltoria de volume (janela de pelo menos 1,5 periodo)"""
    w = int(max(.006, 1.5/f0)*FS); k = np.hanning(2*w+1); k /= k.sum(); n = 1 << int(np.ceil(np.log2(len(x)+2*w)))
    e = np.sqrt(np.maximum(np.fft.irfft(np.fft.rfft(x**2, n)*np.fft.rfft(k, n), n)[w:w+len(x)], 0)); c = np.maximum(np.fft.irfft(np.fft.rfft(np.ones(len(x)), n)*np.fft.rfft(k, n), n)[w:w+len(x)], .05); e /= np.sqrt(c)
    p = e.max(); return x/np.maximum(e, p*.004)*np.clip(e/(p*.004), 0, 1)*3000, e
class Fonte:
    """som original plano, com versoes filtradas guardadas"""
    def __init__(s, x, f0): s.x, s.env = plano(x, f0); s.f0 = f0; s.c = {}
    def filtra(s, sr):
        k = round(sr/200)
        if k not in s.c:
            n = len(s.x); X = np.fft.rfft(s.x, n); f = np.fft.rfftfreq(n, 1/FS); g = np.exp(np.minimum(2*np.pi**2*SIG**2*(f/sr)**2, .92)); g[f > sr*.48] = 0; t = (f > sr*.43) & (f <= sr*.48); g[t] *= np.linspace(1, 0, t.sum()) if t.any() else 1
            s.c[k] = np.fft.irfft(X*g, 4*n)*4     # 4x para interpolar
        return s.c[k]
    def laco(s, ini, alvo):
        """periodo de emenda perto de alvo (segundos): maior semelhanca entre os dois lados"""
        x = s.x; a = int(ini*FS); w = int(min(max(.012, 2.5/s.f0), .06)*FS); lo = max(8, int(alvo*.72*FS)); hi = int(alvo*1.3*FS)+2
        if a+hi+w >= len(x): return None
        r = x[a:a+w]; z = x[a+lo:a+hi+w]; n = 1 << int(np.ceil(np.log2(len(z)+w))); c = np.fft.irfft(np.fft.rfft(z, n)*np.conj(np.fft.rfft(r, n)), n)[:hi-lo]; q = np.concatenate([[0], np.cumsum(z**2)]); e = q[w:w+hi-lo]-q[:hi-lo]; c = c/np.sqrt(np.maximum(e*(r**2).sum(), 1e-9))
        k = int(np.argmax(c)); d = 0
        if 0 < k < len(c)-1: u, v, t = c[k-1:k+2]; d = .5*(u-t)/(u-2*v+t) if abs(u-2*v+t) > 1e-12 else 0
        return (lo+k+d)/FS, float(c[k])
    def amostra(s, sr, ini, alvo, off=0.):
        """-> (pcm, inicio do laco, taxa) ; alvo None: sem laco, ini segundos de som"""
        if alvo is None:
            y = s.filtra(sr); n = int(np.ceil(ini*sr/16))*16; t = np.arange(n)/sr+off; p = np.interp(t*FS*4, np.arange(len(y)), y, right=0); k = max(8, min(n//4, int(.012*sr))); p[-k:] *= np.linspace(1, 0, k); return np.concatenate([p, np.zeros(32)]), None, sr
        L = s.laco(off+ini, alvo)
        if L is None: return None
        L, c = L; n = max(1, round(L*sr/16))*16; r = n/L
        if r > sr*1.35 or r < sr*.74: return None
        y = s.filtra(r); na = int(np.ceil(ini*r/16))*16; t = off+ini+np.arange(-na, n)/r; f = lambda t: np.interp(t*FS*4, np.arange(len(y)), y, left=0, right=0)
        p = f(t); k = min(n//2, max(4, int(r*.03)), max(4, na))       # emenda: o fim do laco vira o que vinha antes do inicio
        w = np.linspace(0, 1, k); a = f(t[-k:]); b = f(t[-k:]-L); g = np.sqrt((1-w)**2+w**2+2*w*(1-w)*max(0, c)); p[-k:] = (a*(1-w)+b*w)/np.maximum(g, .5)
        return p, na, r
def toca(p, lc, r, n):
    """como o SNES: r = pontos por segundo da amostra; n pontos a 32 kHz"""
    t = np.arange(n)*r/SAI; i = np.floor(t).astype(int); f = t-i; N = len(p); q = np.concatenate([p, np.zeros(4)]) if lc is None else p; o = np.zeros(n); s = 0
    for j in range(-1, 3):
        g = np.exp(-(f-j)**2/(2*SIG**2)); k = i+j; k = np.maximum(k, 0); k = np.minimum(k, len(q)-1) if lc is None else np.where(k >= N, lc+(k-lc) % (N-lc), k); o += q[k]*g; s = s+g
    return o/s
def opcoes(alvos, fonte, ref, altmax, dur, oneshot=False, longo=False, rapido=False):
    """alvos: [(altura, peso, fonte)]; devolve a fronteira [(bytes, erro, parametros)]"""
    n = int(dur*SAI); T = []
    for a, w, F in alvos: x = r32(F.x[:int(dur*FS)+64]); T.append((a, w, mel(x[:n]), len(x[:n])))
    R = []; f0 = fonte.f0; dt = len(fonte.x)/FS
    for sr in (6000, 10000, 16000, 25000) if rapido else (4000, 5500, 7500, 10000, 13000, 16500) if longo else (4000, 5500, 7500, 10000, 13000, 16500, 21000, 27000, 36000, 48000):
        if sr*2**((altmax-ref)/12) > 95000: continue
        for ini in (0, .02, .07) if rapido else (0, .02, .07, .24, .55) if longo else (0, .008, .02, .04, .07, .11, .16, .24, .36, .55):
            for alvo in ((None,) if oneshot else (.0035, .009, .02, .045, .09, .18) if rapido else (.0035, .009, .02, .045, .09, .18, .35, .7)+((1.4,) if longo else ())+((None,) if ini > dur*.8 else ())):
                if (ini+(alvo or 0))*sr*9/16 > 8000 or (alvo is None and ini < .02) or (alvo and alvo < .72/f0): continue
                if (ini+(alvo or 0))*1.35 > dt-.08: continue
                for off in ((0., .5) if longo else (0.,)):
                    if off+(ini+(alvo or 0))*1.35 > dt-.08: continue
                    s = fonte.amostra(sr, ini, alvo, off)
                    if s is None: continue
                    p, lc, r = s; b = len(p)//16*9; e = 0
                    if len(p) < 32: continue
                    for a, w, M, m in T: z = mel(toca(p, lc, r*2**((a-ref)/12), m)); e += w*erro(M, z*((M.sum()+1)/(z.sum()+1)))
                    R.append((b, e, (sr, ini, alvo, off)))
    R.sort(key=lambda z: (z[0], z[1])); P = []
    for z in R:
        if not P or z[1] < P[-1][1]-.01: P.append(z)
    return P
def reparte(itens, total):
    """itens: {nome: (peso, fronteira)}; escolha gulosa pelo ganho por byte"""
    itens = {k: (w, [(b, max(e, .3)**1.8, z) for b, e, z in P]) for k, (w, P) in itens.items()}      # erro grande pesa mais
    E = {k: 0 for k in itens}; g = sum(P[0][0] for _, P in itens.values())
    while 1:
        m = None
        for k, (w, P) in itens.items():
            for j in range(E[k]+1, len(P)):
                c = P[j][0]-P[E[k]][0]
                if g+c <= total and (m is None or w*(P[E[k]][1]-P[j][1])/c > m[0]): m = (w*(P[E[k]][1]-P[j][1])/c, k, j, c)
        if m is None: return {k: (itens[k][1][j][0], itens[k][1][j][1]**(1/1.8), itens[k][1][j][2]) for k, j in E.items()}, g
        E[m[1]] = m[2]; g += m[3]
def opcoes_batida(F, d):
    """bateria gravada: toca uma vez, com o volume dela mesma"""
    n = int(d*SAI); M = mel(r32(F.x[:int(d*FS)])); R = []
    for sr in (4000, 5500, 7000, 8500, 10000, 12000, 14500, 18000, 22000):
        for q in (.25, .35, .5, .65, .8, 1):
            p, lc, r = F.amostra(sr, d*q, None); b = len(p)//16*9
            if b <= 6500: R.append((b, erro(M, mel(toca(p, None, r, n))), (sr, d*q, None, 0.)))
    R.sort(key=lambda z: (z[0], z[1])); P = []
    for z in R:
        if not P or z[1] < P[-1][1]-.01: P.append(z)
    return P
