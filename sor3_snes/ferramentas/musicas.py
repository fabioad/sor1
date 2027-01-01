"""Poe o banco de musicas do SNESMOD na parte LoROM do cartucho (4 MB de baixo, janelas de 32 KB em $3A-$3F e $A4-$BF do S-CPU).
O banco do smconv e corrido; aqui cada musica e cada amostra vira um objeto, e as tabelas (no comeco do banco MB) apontam para ele."""
import struct
MODT = 4; FONT = 0x184; MB = 0xA4                  # banco das tabelas; $A3 residentes, $80-$A2 efeitos
arq = lambda b: (b if b < 0x40 else b-0x40)*0x8000  # banco do S-CPU -> posicao no arquivo
def poe(d, b):
    nf, nm = struct.unpack('<HH', b[:4]); w = lambda o: struct.unpack('<H', b[o:o+2])[0]; ob = []
    for n, tab in ((nm, MODT), (nf, FONT)):
        for k in range(n):
            t = tab+3*k; o = w(t) | b[t+2] << 16; tam = 4+2*w(o+2)+2*w(o) if tab == MODT else 4+(w(o)+1 & ~1); ob.append((tam, t, b[o:o+tam]))
    ini = FONT+3*nf+15 & ~15; B = arq(MB); livre = [[B+ini, 0x400000], [arq(0x3A), 0x200000]]
    assert not any(d[B:0x400000]) and not any(d[arq(0x3A):0x200000]); d[B:B+ini] = b[:ini]
    for tam, t, x in sorted(ob, key=lambda z: -z[0]):
        v = next((v for v in livre if v[1]-v[0] >= tam), None); assert v, 'musicas nao cabem no cartucho'
        a = v[0]; d[a:a+tam] = x; v[0] = a+tam+1 & ~1; bk = a >> 15; bk += 0x40 if bk >= 0x40 else 0
        d[B+t:B+t+2] = struct.pack('<H', 0x8000 | a & 0x7fff); d[B+t+2] = bk-MB & 0xff
    print('musicas: %d KB em %d objetos, sobram %d KB' % (sum(o[0] for o in ob) >> 10, len(ob), sum(f-a for a, f in livre) >> 10))
