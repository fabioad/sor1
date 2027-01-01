"""Toca um instrumento FM do cartucho, isolado, no YM2612 do Genesis Plus GX: ROM minima que repassa ao chip os registros postos na RAM."""
import sys, os, ctypes as C, site
sys.path.append(site.getusersitepackages())
import numpy as np
NUCLEO = os.path.expanduser('~/.config/retroarch/cores/genesis_plus_gx_libretro.so'); DIR = os.path.expanduser('/var/tmp/opencode_sor3/canais'); FS = 44100
COD = bytes.fromhex('46fc270023fc5345474100a1400033fc010000a1110033fc010000a1120041f900a0400043f900ff0000'
 '4a5167fc301145e90002' '121a141a161a181a4881' '0810000766fa11821000' '0810000766fa11831001' '534066de' '425160d0')
class Info(C.Structure): _fields_ = [('path', C.c_char_p), ('data', C.c_void_p), ('size', C.c_size_t), ('meta', C.c_char_p)]
class YM:
    def __init__(s):
        r = bytearray(0x20000); r[0:8] = bytes.fromhex('00fffff000000200')
        for v in range(2, 64): r[4*v:4*v+4] = bytes.fromhex('00000200')
        r[0x100:0x110] = b'SEGA MEGA DRIVE '; r[0x1a0:0x1b0] = bytes.fromhex('0000000000001ffff00ff000000ffffff')[:16] if 0 else bytes(16); r[0x1f0:0x1f3] = b'JUE'; r[0x200:0x200+len(COD)] = COD
        s.l = C.CDLL(NUCLEO); s.aud = []; s.d = C.c_char_p(DIR.encode())
        def env(cmd, d):
            c = cmd & 0xffff
            if c in (9, 31): C.cast(d, C.POINTER(C.c_char_p))[0] = s.d; return True
            return c == 10
        P = C.CFUNCTYPE(None); s.cb = [C.CFUNCTYPE(C.c_bool, C.c_uint, C.c_void_p)(env), C.CFUNCTYPE(None, C.c_void_p, C.c_uint, C.c_uint, C.c_size_t)(lambda *a: None), C.CFUNCTYPE(None, C.c_int16, C.c_int16)(lambda *a: None),
             C.CFUNCTYPE(C.c_size_t, C.c_void_p, C.c_size_t)(lambda d, n: (s.aud.append(C.string_at(d, n*4)), n)[1]), P(lambda: None), C.CFUNCTYPE(C.c_int16, C.c_uint, C.c_uint, C.c_uint, C.c_uint)(lambda *a: 0)]
        for n, c in zip(('environment', 'video_refresh', 'audio_sample', 'audio_sample_batch', 'input_poll', 'input_state'), s.cb): getattr(s.l, 'retro_set_'+n)(c)
        s.l.retro_init(); s.buf = C.create_string_buffer(bytes(r), len(r)); arq = DIR+'/ym%d.md' % os.getpid(); open(arq, 'wb').write(r); i = Info(arq.encode(), C.cast(s.buf, C.c_void_p), len(r), None)
        s.l.retro_load_game.argtypes = [C.c_void_p]; assert s.l.retro_load_game(C.byref(i)); s.l.retro_get_memory_data.restype = C.c_void_p
        s.ram = (C.c_uint8*0x10000).from_address(s.l.retro_get_memory_data(2)); os.remove(arq); s.run(5); s.regs([(0, 0x22, 0), (0, 0x27, 0), (0, 0x2b, 0)])
    def run(s, n):
        for _ in range(n): s.l.retro_run()
    def regs(s, L):
        for k, (p, r, v) in enumerate(L):
            for j, x in enumerate((p*2, r, v, 0)): s.ram[(2+4*k+j) ^ 1] = x
        s.ram[1] = len(L) >> 8; s.ram[0] = len(L) & 255; s.run(1); assert s.ram[0] == 0 and s.ram[1] == 0, 'a ROM nao respondeu'
    def nota(s, pat, alt, on, off=0, tl=16):
        """on, off: quadros com a tecla presa e solta. devolve o som mono, float"""
        p = bytes(pat); alg = p[24] & 7; car = {0: [3], 1: [3], 2: [3], 3: [3], 4: [2, 3], 5: [1, 2, 3], 6: [1, 2, 3], 7: [0, 1, 2, 3]}[alg]; L = [(0, 0x28, 0)]
        for o in range(4): L += [(0, 0x80+4*o, 0xff)]
        s.regs(L); s.run(3); L = []
        for g in range(6):
            for o in range(4):
                v = p[4*g+o]
                if g == 1 and o in car and tl is not None: v = tl
                L.append((0, 0x30+0x10*g+4*o, v))
        f = 440*2**((alt-69)/12); b = 0
        while b < 7 and f*144*2**(21-b)/7670453 >= 1290: b += 1
        fn = min(2047, round(f*144*2**(21-b)/7670453)); L += [(0, 0xb0, p[24]), (0, 0xb4, 0xc0), (0, 0xa4, b << 3 | fn >> 8), (0, 0xa0, fn & 255)]
        s.regs(L); s.aud.clear(); s.regs([(0, 0x28, 0xf0)]); s.run(on-1)
        if off: s.regs([(0, 0x28, 0)]); s.run(off-1)
        return np.frombuffer(b''.join(s.aud), '<i2').reshape(-1, 2).astype(float).mean(1)
if __name__ == '__main__':
    import pickle, json
    AQ = os.path.dirname(os.path.abspath(__file__)); D = pickle.load(open(AQ+'/dados/sor2_quadros.pkl', 'rb')); y = YM(); SPF = 735.948
    def esp(x, f0):
        n = 8192; x = np.pad(x, (0, max(0, n-len(x))))[:n]*np.hanning(n); X = np.abs(np.fft.rfft(x))**2; B = np.geomspace(40, 16000, 49)*FS**0; k = (B/FS*n).astype(int); return 10*np.log10(np.add.reduceat(X, k)[:-1]+1)
    feito = {}
    for i, S in D.items():
        for ch, N in S['R']:
            if ch[:2] != 'FM': continue
            a = np.load(f'{DIR}/{i:02x}_{ch}.npy').astype(float)
            for q in N:
                p = S['patch'][q['ins']].hex()
                if p in feito and feito[p][0] >= len(q['alt']) or len(q['alt']) < 3 or np.ptp(q['alt']) > .3 or q['t'] > 5000: continue
                feito[p] = (len(q['alt']), q, a[int((q['t']+2)*SPF):int((q['t']+2+min(40, len(q['alt'])))*SPF)], i, ch)
    for p, (d, q, x, i, ch) in feito.items():
        r = []
        for tl in (round(q['db'][0]/.75), None):
            z = y.nota(bytes.fromhex(p), q['alt'][0], min(d, 40)+3, tl=tl); X = esp(x[:8192], 0); Z = esp(z[int(1*SPF):][:8192], 0); m = X > X.max()-45; r.append((round(float(np.std((X-Z)[m])), 1), round(float(np.mean((X-Z)[m])), 1)))
        print(p[-2:], '%02x' % i, ch, 'd', d, 'alt', q['alt'][0], 'db', q['db'][0], 'TL trocado', r[0], 'TL do cartucho', r[1], p[8:16])
