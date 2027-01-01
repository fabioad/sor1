"""Remendos na ROM original antes da traducao: so onde o Mega Drive faz algo sem sentido no SNES."""
def aplica(rom):
    r = bytearray(rom); assert len(r) == 0x300000
    r[0x364:0x366] = bytes([0x60, 0x20])      # sem a conferencia da soma: vai direto a 0x386
    assert r[0x326d6:0x326d8] == b'\xe3\x91'; r[0x326d7] = 0x89   # roxl.l d1 -> lsl.l d1 (o bit que entra nunca e lido)
    for a in (0x25146, 0x2523a, 0x2545c): assert r[a] == 0x6c; r[a] = 0x64   # cmpa entre enderecos de RAM: bge -> bcc
    assert r[0x1243e] == 0x6e; r[0x1243e] = 0x62                              # bgt -> bhi
    assert r[0x4a1a2:0x4a1a4] == b'\x11\x41'; r[0x4a1a2:0x4a1ae] = b'\x4e\x71'*6     # escritas na ROM (a0 ainda e o arquivo de tiles): sem efeito no MD
    assert r[0x4a2a2:0x4a2a6] == b'\x4c\xdf\x20\x00'; r[0x4a2a2:0x4a2a6] = b'\x58\x4f\x4e\x71'    # tira da pilha um a5 que ninguem guardou: na pratica, o retorno (addq #4,a7)
    v = bytes.fromhex('00 2c253700 3a25322d372c292800 2a36333100 1d3d32282d2725382942 80'.replace(' ', '')); i = r.find(v); assert i > 0      # carta de Axel: "has vanished from Syndicate-" passa de 256 pontos; sai o "has"
    r[i:i+len(v)] = v[:1]+v[5:-1]+bytes(4)+v[-1:]
    # fase 4: o golpe de energia do Yamato (tipo 0x92) tem ficha pela metade; atingido na hora errada, vira "inimigo" (estado 2), le a ficha
    # do vizinho e acaba em laco sem fim ou salto invalido (tambem no MD). Aqui, ao entrar no estado 2 ele some
    assert r[0x22fb6:0x22fba] == b'\0\x01\x4d\xd8' and r[0x4ff00:0x4ff14] == b'\xff'*20
    r[0x22fb6:0x22fba] = bytes.fromhex('0004ff00'); r[0x4ff00:0x4ff12] = bytes.fromhex('0c500002 6706 4ef900014dd8 4ef9000222de')
    import batalha; batalha.aplica(r)
    for o, de, para in INTACTOS:                # leitores por CPU de arte que arte.py converte: vao para a copia intacta
        assert r[o:o+2] == de.to_bytes(2, 'big'), hex(o); r[o:o+2] = para.to_bytes(2, 'big')
    import titulo; titulo.aplica(r)
    return bytes(r)

# arte lida pela CPU (ou por DMA que passa do trecho convertido): (inicio, fim, banco da copia). mesmo endereco baixo, outro banco
COPIAS = ((0x151da6, 0x15f206, 0x3b), (0x23c9ac, 0x23da2c, 0x3c))
INTACTOS = [(0x18b4, 0x23, 0x3c), (0x7aca, 0x23, 0x3c)]                                # retratos: TOP 10 e 0x7AC8
INTACTOS += [(o, 0x15, 0x3b) for o in (0x15fb4, 0x170ec, 0x17a8e, 0x17b3c, 0x17cda, 0x17cec, 0x17cfe, 0x17d10, 0x17d22, 0x17d34)]   # chefe que se transforma
INTACTOS += [(o, 0x15, 0x3b) for o in range(0x17eea, 0x17f1a, 4)]
