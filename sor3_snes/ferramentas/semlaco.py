"""Copia as musicas do sound test para o port, tirando o laco das que no jogo original tocam uma vez so.
   semlaco.py pasta_das_musicas pasta_de_saida
   O sound test recomeca essas musicas de proposito; aqui, no fim, elas caem num padrao vazio que se repete."""
import sys, os, glob, struct
UMA_VEZ = {'m15', 'm16', 'm1c', 'm1d', 'm1f', 'm20', 'm21', 'm23'}   # vinhetas: round, game over, abertura, terminal...
def sem_laco(d):
    d = bytearray(d); on, ins, sm, pt = struct.unpack('<4H', d[32:40]); tab = 192+on
    n = ins+sm+pt; fim = tab+4*n; P = list(struct.unpack('<%dI' % n, d[tab:fim]))
    u = max(k for k in range(on) if d[192+k] < 200)  # ultima posicao tocada
    assert u+1 < on; vazio = u+1; d[192+vazio] = pt
    o = P[ins+sm+d[192+u]]; tam, lin = struct.unpack('<HH', d[o:o+4]); q = o+8; m = {}; r = 0; achou = 0
    while r < lin:                                   # troca o destino do salto (efeito B) do ultimo padrao
        c = d[q]; q += 1
        if c == 0: r += 1; continue
        ch = c & 127
        if c & 128: m[ch] = d[q]; q += 1
        q += bin(m[ch] & 7).count('1')
        if m[ch] & 8:
            if d[q] == 2: d[q+1] = vazio; achou += 1
            q += 2
    assert achou == 1 and d[192:192+on].count(d[192+u]) == 1
    novo = bytes(63)+bytes([0x81, 8, 2, vazio, 0])   # 64 linhas em silencio e volta a si mesmo
    muda = lambda v: v+4 if v >= fim else v
    for k in range(sm):                              # posicao das amostras no arquivo
        s = P[ins+k]+0x48; d[s:s+4] = struct.pack('<I', muda(struct.unpack('<I', d[s:s+4])[0]))
    msg, = struct.unpack('<I', d[0x38:0x3c]); d[0x38:0x3c] = struct.pack('<I', muda(msg) if msg else 0)
    d[38:40] = struct.pack('<H', pt+1)
    P = [muda(v) if v else 0 for v in P]+[len(d)+4]
    return bytes(d[:tab])+struct.pack('<%dI' % (n+1), *P)+bytes(d[fim:])+struct.pack('<HHI', len(novo), 64, 0)+novo
ent, sai = sys.argv[1:3]; os.makedirs(sai, exist_ok=True)
for f in sorted(glob.glob(ent+'/*.it')):
    n = os.path.basename(f); d = open(f, 'rb').read()
    if n[:3] in UMA_VEZ: d = sem_laco(d); print(n, 'sem laco')
    open(sai+'/'+n, 'wb').write(d)
