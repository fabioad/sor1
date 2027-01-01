"""Reparte o banco de musicas do SNESMOD pelos vaos livres do cartucho (bancos $C1 a $DF).
O banco do smconv e corrido; aqui cada musica e cada amostra vai para onde couber, e as tabelas (no comeco de $C8) apontam para la."""
import struct
BASE = 8; MODT = 4; FONT = 0x184
VAOS = (1, 5, 6, 7, 0x12, 0x15, 0x1F)      # bancos com sobra no fim; $C8-$CF sao so de musica
def poe(d, b):
    nf, nm = struct.unpack('<HH', b[:4]); w = lambda o: struct.unpack('<H', b[o:o+2])[0]; ob = []
    for n, tab in ((nm, MODT), (nf, FONT)):
        for k in range(n):
            t = tab+3*k; o = w(t) | b[t+2] << 16; tam = 4+2*w(o+2)+2*w(o) if tab == MODT else 4+(w(o)+1 & ~1); ob.append((tam, t, b[o:o+tam]))
    ini = FONT+3*nf+15 & ~15; livre = [[BASE << 16 | ini, (BASE+8) << 16]]; assert not any(d[BASE << 16:(BASE+8) << 16])
    for k in VAOS:
        x = bytes(d[k << 16:(k+1) << 16]); a = len(x.rstrip(b'\0'))+47 & ~15
        if a < 0xff00 and k: livre.append([k << 16 | a, (k+1) << 16])
    total = sum(f-a for a, f in livre); d[BASE << 16:(BASE << 16)+ini] = b[:ini]
    for tam, t, x in sorted(ob, key=lambda z: -z[0]):     # a maior primeiro, no menor vao em que caiba
        v = min((v for v in livre if v[1]-v[0] >= tam), key=lambda v: v[1]-v[0], default=None); assert v, 'musicas nao cabem no cartucho'
        a = v[0]; d[a:a+tam] = x; v[0] = a+tam+1 & ~1; q = (BASE << 16)+t; d[q:q+2] = struct.pack('<H', a & 0xffff); d[q+2] = (a >> 16)-BASE & 0xff
    print('musicas: %d KB em %d objetos, sobram %d KB' % (sum(o[0] for o in ob) >> 10, len(ob), sum(f-a for a, f in livre) >> 10))
