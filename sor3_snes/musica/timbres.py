"""Timbres novos: cada instrumento FM de Bare Knuckle III tocado por uma amostra de Takahashi Meijin no Daibouken-jima (tk) ou de Turtles in Time (tm).
A nota, o volume e a envoltoria continuam os do jogo; aqui se escolhe e se trata o som: desafinacao em coro, sub-oitava, distorcao, e metade da
diferenca de brilho entre o FM e a amostra, para a sequencia acid (o "filtro" que abre e fecha) continuar se mexendo.
Uso: python3 timbres.py    escolhe e calcula as opcoes -> dados/novos.pkl (alguns minutos)"""
import sys, os, json, pickle, collections
AQ = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, AQ)
import numpy as np, amostrador as AT
SPF = AT.SPF; FS = AT.FS
# nome: (arquivo, altura MIDI a 32 kHz)
TOM = dict(tkbaixo=('tk44', 48.33), tkbaixo2=('tk36', 42.5), tkslap=('tk15', 40.15), tkpiano=('tk34', 72.08), tkcordas=('tk46', 72.1), tkmetal=('tk30', 61.52), tkorgao=('tk32', 61.52), tkorgao2=('tk37', 67.35), tkquad=('tk45', 61.52),
           tkserra=('tk48', 61.52), tkonda=('tk38', 61.52), tkguit=('tk16', 72.0), tkpulso=('tk28', 36.33), tksino=('tk47', 73.5),
           tmbaixo=('tm6eb1ee24', 44.15), tmlead=('tm44c25a30', 60.0), tmguit=('tmafa56054', 60.0), tmmetal=('tmb476b8d6', 72.35), tmcordas=('tm24ab0bcf', 76.95), tmacid=('tm448c45fe', 67.35), tmagudo=('tm1b4b2eee', 61.52), tmorgao=('tmb97440ce', 61.52), tmpulso=('tmaea8fff1', 95.21))
BAT = dict(tmchimbal=('tm801e0fe5', 29800), tkchimbal=('tk19', 60000), tmprato=('tm7c47e0e0', 37500), tkprato=('tk41', 32000), tkshaker=('tk31', 32000), tkpalma=('tk40', 32000), tkconga=('tk24', 32000), tkconga2=('tk20', 16000), tktom=('tk04', 32000),
           tmtom=('tm6fb46333', 14000), tmcaixa=('tm9fd5a327', 31600), tkcaixa=('tk35', 32000), tmorq=('tmf33ceb12', 11000))
J = json.load(open(AQ+'/timbres/amostras.json')) if os.path.exists(AQ+'/timbres/amostras.json') else {}
_c = {}
def pcm(a):
    if a not in _c:
        import wave; w = wave.open(f'{AQ}/timbres/{a}.wav'); p = np.frombuffer(w.readframes(10**6), '<i2').astype(float); _c[a] = (p/np.abs(p).max(), J[a])
    return _c[a]
def le(a, taxa, n, t0=0.):
    """a amostra lida a 'taxa' pontos/s durante n pontos de 44,1 kHz, sem serrilhado"""
    p, lc = pcm(a); k = ('x', a)
    if lc is not None: p = np.concatenate([p]+[p[lc:]]*max(1, int(n/FS*taxa/(len(p)-lc))+2))
    passo = taxa/FS; m = int(n*passo)+2; p = p[:m+64]
    if passo > 1: X = np.fft.rfft(p); f = np.arange(len(X))/len(X)*.5; X[f > .46/passo] = 0; p = np.fft.irfft(X, len(p))
    u = 4; X = np.fft.rfft(np.concatenate([p, np.zeros(len(p) % 2)])); q = np.fft.irfft(X, (len(X)-1)*2*u)*u      # 4x antes de interpolar
    return np.interp((np.arange(n)/FS+t0)*taxa*u, np.arange(len(q)), q, right=0)
def coro(a, taxa, n, cent):
    if not cent: return le(a, taxa, n)
    return le(a, taxa, n)+.8*le(a, taxa*2**(cent/1200), n, .0013)+.8*le(a, taxa*2**(-cent/1200), n, .0021)
def suja(x, g): x = x/np.sqrt((x**2).mean()+1e-9); return np.tanh(x*g)/np.tanh(g)
# tratamento por papel: cents do coro, sub-oitava, distorcao
TRATA = dict(grave=dict(cent=0, sub=.55, suja=1.1), curto=dict(cent=7, sub=0, suja=.7), longo=dict(cent=9, sub=0, suja=.45))
PAPEL = dict(grave='tmbaixo tkbaixo tkbaixo2 tkslap tmacid tkpulso tmguit'.split(), curto='tmlead tkmetal tkpiano tmacid tmagudo tmorgao tkquad tkserra tkorgao tkorgao2 tmmetal tkguit tksino'.split(),
             longo='tmlead tkcordas tmcordas tmmetal tkmetal tmguit tkguit tkorgao tmagudo'.split())
JUNTO = {'tkserra', 'tkonda', 'tmpulso'}
# gosto: o que soa cheio e com ataque vale mais que o mais parecido
GOSTO = dict(tmbaixo=-3, tkbaixo=-1.5, tmacid=-1, tkbaixo2=2.5, tkslap=0, tmlead=-3, tkmetal=-2.5, tkpiano=-3, tmmetal=-1, tmguit=-1.5, tkcordas=-1.5, tksino=2, tkorgao=0, tkserra=0)
# solo agudo demais (mais de 5% do tempo do 2o do 6 para cima): desce para o meio. Metade da nota, a oitava de baixo na frente, coro aberto e filtro;
# musica.py ainda repete a nota em eco nos canais livres (dados/agudos.json)
AGUDO = dict(de=84, parte=.05, nota=.5, baixo=.9, cent=14); FILTRO = ([0, 1400, 2500, 4500, 8000, 16000], [0, 0, -5, -12, -20, -26])
def agudo(L, oc=()):
    w = np.array([min(len(q['alt']), 60) for c, q in L], float); a = np.array([q['alt'][min(1, len(q['alt'])-1)] for c, q in L], float)+max([0]+[o for o, db in oc if db <= 6]); return w[a >= AGUDO['de']].sum()/w.sum() > AGUDO['parte']
def soa(nome, alt, nq, pap, cent=None):
    a, m = TOM[nome]; T = dict(TRATA[pap]); T['cent'] = T['cent'] if cent is None else cent; n = int(nq*SPF); tx = 32000*2**((alt-m)/12); x = coro(a, tx, n, T['cent'])
    if T['suja']: x = suja(x, T['suja'])
    if T['sub']: f = 440*2**((alt-69)/12); x = x/np.sqrt((x**2).mean()+1e-9)+T['sub']*np.sin(2*np.pi*f*np.arange(n)/FS)*(1 if f > 38 else .5)
    return x*3000/np.sqrt((x**2).mean()+1e-9)
def curva(A, B):
    """dB por faixa mel que levam B (amostra) a A (FM), so a metade e sem exagero"""
    a, b = A.sum(0), B.sum(0); p = a.max()*1e-4+1e-9; q = b.max()*1e-4+1e-9; d = 10*np.log10((a+p)/a.sum())-10*np.log10((b+q)/b.sum()); d = np.convolve(np.pad(d, 4, 'edge'), np.hanning(11)[1:-1]/np.hanning(11)[1:-1].sum(), 'valid'); return np.clip(d*.5, -10, 7)
def filtra(x, d):
    n = len(x); X = np.fft.rfft(x); f = np.fft.rfftfreq(n, 1/FS); return np.fft.irfft(X*10**(np.interp(f, AT.fc, d)/20), n)
def afina(x, f):
    """quanto o som e uma nota (0 a 1): repeticao no periodo"""
    y = x[2000:2000+12000]
    if len(y) < 4000: return 0
    y = y-y.mean(); n = len(y); c = np.fft.irfft(np.abs(np.fft.rfft(y, 2*n))**2)[:n]/np.maximum(1, n-np.arange(n)); c /= c[0]+1e-9; L = FS/f; return max(float(c[int(L*k*.985):int(L*k*1.015)+2].max()) for k in (1, 2, 4) if L*k*1.02+2 < n*.8)
# ---- bateria da trilha: bumbo e caixa em camadas dos dois jogos, com mais pancada; tres conjuntos, para as fases nao soarem todas iguais
def batida(tipo, kit):
    n = int((.26 if tipo == 'DAC1' else .34)*FS); t = np.arange(n)/FS
    L = lambda a, tx, g: g*le(a, tx, n)
    if tipo == 'DAC1':
        x = [L('tm341015ac', 12500, 1)+L('tk25', 27000, .5), L('tk25', 30000, .9)+L('tm341015ac', 15500, .55), L('tm341015ac', 11200, 1)+L('tk04', 11000, .45)][kit]
        x = x+.10*L('tm801e0fe5', 30000, 1)*np.exp(-t/.004); f = np.exp(-np.maximum(0, t-.13)/.045); g = 1.9
    else:
        x = [L('tm9fd5a327', 31600, 1)+L('tkcx' if 0 else 'tk35', 32000, .35), L('tk35', 30000, .9)+L('tk40', 30000, .55), L('tm9fd5a327', 36000, .8)+L('tk40', 32000, .7)][kit]
        f = np.exp(-np.maximum(0, t-.15)/.06); g = 1.5
    x = x/np.abs(x).max(); return np.tanh(x*g)/np.tanh(g)*f
def familia(k):
    b, *o = k.split('+'); return b[:8]+'0'*8+b[16:]
FICA = {0x1c, 0x1d, 0x1e, 0x1f, 0x20, 0x21, 0x23}      # ruidos e a cama da abertura: ficam como estao
def musica(i):
    import musica as M; from ym import YM
    Y = YM(); I = M.itens(i); P = M.PES[i]; s = sum(P.values()); G = collections.defaultdict(list); R = {}; LOG = []; AG = []
    for k in I: G[familia(k) if k[:3] not in ('DAC', 'RUI') and k[:4] != 'quad' else k].append(k)
    usados = collections.Counter(); kit = i % 3
    for fam, ks in sorted(G.items(), key=lambda g: -sum(P[k] for k in g[1])):
        pf = sum(P[k] for k in ks)/s
        if fam[:3] == 'DAC':
            x = batida(fam, kit); F = AT.Fonte.__new__(AT.Fonte); F.x = np.concatenate([x*8000, np.zeros(6000)]); F.f0 = 50; F.c = {}; R[fam] = (0, AT.opcoes_batida(F, len(x)/FS), 60, F); LOG.append((round(100*pf, 1), fam, 'kit%d' % kit)); continue
        if fam[:3] == 'RUI':
            n = int(.5*FS); F = AT.Fonte(le('tm7c47e0e0', 37500, n), 400); R[fam] = (0, AT.opcoes([(60, 1, F)], F, 60, 60, .25), 60, F); continue
        nota = {}
        def med(k):
            L = I[k]; a = np.array([q['alt'][min(1, len(q['alt'])-1)] for c, q in L]); w = np.array([min(len(q['alt']), 60) for c, q in L], float); o = np.argsort(a); cw = np.cumsum(w[o])/w.sum(); Q = [float(a[o][min(len(a)-1, np.searchsorted(cw, z))]) for z in (.12, .5, .88)]
            ds = np.array([len(q['alt']) for c, q in L]); o = np.argsort(ds); d = float(ds[o][min(len(ds)-1, np.searchsorted(np.cumsum(ds[o])/ds.sum(), .6))]); return Q, d, np.ptp(a) if len(a) else 0
        k0 = max(ks, key=lambda k: P[k]); Q, d, faixa = med(k0); ref = Q[1]; nq = int(min(d+5, 50)); kb = k0.split('+')[0]; p = bytes.fromhex(kb[:50]) if kb[:4] != 'quad' else None
        def orig(z, n):
            if p_: return Y.nota(p_, z, n)
            return sum(np.sin(2*np.pi*440*2**((z-69)/12)*m*np.arange(int(n*SPF))/FS)/m for m in range(1, 40, 2) if 440*2**((z-69)/12)*m < 17000)*3000
        p_ = p; x0 = orig(ref, nq+6); tom = afina(orig(ref, 30), 440*2**((ref-69)/12)*(.5 if p and 0 in [v & 15 for v in p[:4]] else 1)); A0 = AT.mel(AT.r32(AT.plano(x0, 440*2**((ref-69)/12))[0]))
        percus = '+' not in k0 and (ref > 93 or (tom < .55 and faixa <= 2))
        pap = 'bate' if percus else 'grave' if ref < 50 else 'longo' if d > 26 else 'curto'; C = []
        if percus:
            for b, (a, tx) in BAT.items():
                for m in (.7, 1, 1.4):
                    x = le(a, tx*m, len(x0)); C.append((AT.erro(A0, (lambda B: B*((A0.sum()+1)/(B.sum()+1)))(AT.mel(AT.r32(AT.plano(x, 200)[0])))), (b, m)))
        else:
            for b in PAPEL[pap]:
                x = soa(b, ref, nq+6, pap); B = AT.mel(AT.r32(AT.plano(x, 440*2**((ref-69)/12))[0])); C.append((AT.erro(A0, B*((A0.sum()+1)/(B.sum()+1)))+GOSTO.get(b, 0)+2*usados[b]*(pf > .02)+(.8 if b[:2] == 'tk' and sum(v for u, v in usados.items() if u[:2] == 'tk') > sum(v for u, v in usados.items() if u[:2] == 'tm') else 0), b))
        e, esc = min(C, key=lambda c: c[0]); 
        if not percus and pf > .02: usados[esc] += 1
        LOG.append((round(100*pf, 1), pap, esc, 'ref %.0f dur %.0f tom %.2f erro %.1f' % (ref, d, tom, e), len(ks)))
        for k in ks:
            Q, d, _ = med(k); ref = Q[1]; al = [ref]+[z for z in (Q[0], Q[2]) if abs(z-ref) > 3]; kb, oc = M.partes(k); p_ = bytes.fromhex(kb[:50]) if kb[:4] != 'quad' else None; L = I[k]
            longo = d > 200; dd = min(d+5, 300 if longo else 75)/60; nn = int(dd*60)+(130 if longo else 100); f1 = 440*2**((ref-69)/12)
            base = (lambda z, n: le(BAT[esc[0]][0], BAT[esc[0]][1]*esc[1]*2**((z-ref)/12), int(n*SPF))) if percus else (lambda z, n: soa(esc, z, n, pap))
            ag = not percus and agudo(L, oc)
            if ag: base = lambda z, n: AGUDO['nota']*soa(esc, z, n, pap, AGUDO['cent'])+AGUDO['baixo']*soa(esc, z-12, n, pap, AGUDO['cent']); AG.append(k)
            A = AT.mel(AT.r32(AT.plano(orig(ref, nq+6), f1)[0])); B = AT.mel(AT.r32(AT.plano(base(ref, nq+6), f1)[0])); cv = curva(A, B)
            def som(z):
                x = 0
                for o_, db in [(0, 0)]+oc: v = base(z+o_, nn)*10**(-db/20); x = v if o_ == 0 else x+v
                return filtra(x, cv+(np.interp(AT.fc, *FILTRO) if ag else 0))
            if percus:
                F = AT.Fonte(som(ref), 400); T = AT.opcoes([(ref, 1, F)], F, ref, ref+6, min(dd, .6), rapido=True)
                R[k] = (0, T, ref, F); continue
            h = 1/max([1]+[{3: 5, 4: 4, 5: 3, 6: 5, 7: 2, 8: 5, 9: 3, 10: 5, 12: 1, 15: 5, 16: 2, 19: 1, 24: 1}.get(o_, 4) for o_, _ in oc])*(.5 if ag else 1); F = {z: AT.Fonte(som(z), h*440*2**((z-69)/12)) for z in al}; pw = [1-.25*(len(al)-1)]+[.25]*(len(al)-1)
            mx = min(ref+36, max(x for c, q in L for x in q['alt'] if x is not None)); R[k] = (0, AT.opcoes([(z, v, F[z]) for z, v in zip(al, pw)], F[ref], ref, mx, dd, longo=longo, rapido=not longo), ref, F[ref])
    for k, (w, T, ref, F) in R.items(): F.c = {}; F.x = F.x[:int((3.2 if len(T) and T[-1][2][2] and T[-1][2][2] > 1 else 1.6)*FS)].astype('f4'); F.env = None
    return i, R, LOG, AG
if __name__ == '__main__':
    from multiprocessing import get_context; sys.argv, A = sys.argv[:1], sys.argv[1:]; import musica as M
    ids = [int(x, 16) for x in A] or [i for i in sorted(M.D) if i not in FICA]; arq = AQ+'/dados/novos.pkl'; O = pickle.load(open(arq, 'rb')) if os.path.exists(arq) and A else {}
    ja = AQ+'/dados/agudos.json'; E = json.load(open(ja)) if os.path.exists(ja) else {}
    with get_context('fork').Pool(11) as po:
        for i, R, LOG, AG in po.imap_unordered(musica, ids, 1):
            O.update({(i, k): v for k, v in R.items()}); E['%02X' % i] = AG; print('%02X' % i, M.NOME[i]); [print('   ', *l) for l in LOG if l[0] >= 1]; sys.stdout.flush()
    assert all(len(v[1]) for v in O.values()), [k for k, v in O.items() if not len(v[1])]
    pickle.dump(O, open(arq, 'wb'))
    json.dump(E, open(ja, 'w'), indent=0)
