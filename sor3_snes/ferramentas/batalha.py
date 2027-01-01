"""resultado do modo BATTLE em 32 colunas (o SNES mostra as colunas 4 a 35 do plano). Muda so as posicoes:
retratos, nomes, 1P/2P e vitorias 2 colunas para dentro; VS e TOTAL entre os retratos; falas embaixo, de ponta a ponta."""
COD = 0x4ff20
pos = lambda linha, coluna: 0xe000+linha*128+coluna*2
# instrucao move.w #posicao,dn -> (linha, coluna) de antes e de agora
POS = [(0x7af2, (17, 19), (8, 19)), (0x7f16, (16, 17), (7, 17)), (0x8078, (18, 17), (9, 17)), (0x80aa, (18, 21), (9, 21)),      # TOTAL
       (0x7ed8, (9, 18), (5, 18)), (0x7fdc, (10, 16), (6, 16)), (0x800e, (10, 22), (6, 22)),                                     # VS e estrelas
       (0x7e96, (6, 8), (6, 10)), (0x7eac, (6, 26), (6, 24)), (0x7db0, (10, 2), (10, 4)), (0x7dd4, (10, 33), (10, 31)),          # retratos e nomes
       (0x802c, (13, 7), (13, 8)), (0x804e+6, (13, 7), (13, 8)), (0x803a, (13, 26), (13, 24)), (0x8062, (13, 26), (13, 24)),     # WIN / LOSE
       (0x7ee6, (3, 3), (3, 4)), (0x7ef4, (3, 32), (3, 33)),                                                                     # estrelas do titulo
       (0x7f28, (25, 2), (25, 4)), (0x7f34, (25, 30), (25, 28)), (0x809e, (25, 6), (25, 8)), (0x80d0, (25, 34), (25, 32))]       # vitorias
POS += [(a, (16+2*k, 2), (16+2*k, 4)) for k, a in enumerate((0x7bd2, 0x7be0, 0x7bf2, 0x7c04))]                                   # falas
POS += [(a, (16+2*k, 24), (16+2*k, 23)) for k, a in enumerate((0x7c3a, 0x7c48, 0x7c5a, 0x7c6c))]
# depois de abrir o mapa (40 colunas em $FF0000), linhas 6 a 12: as 12 colunas de cada lado andam 2 para dentro
MAPA = bytes.fromhex('''4eb900002564 43f900ff01e0 7206
    45e9001c 47e90020 740b 3722 51cafffc  45e90034 47e90030 740b 36da 51cafffc  43e90050 51c9ffda 4e75''')
def aplica(r):
    for a, de, para in POS:
        assert r[a] & 0xf1 == 0x30 and r[a+1] == 0x3c and r[a+2] << 8 | r[a+3] == pos(*de), hex(a); r[a+2:a+4] = pos(*para).to_bytes(2, 'big')
    assert r[0x7eea:0x7eec] == b'\x78\x04' or r[0x7eea:0x7eec] == b'\x74\x04'; r[0x7eeb] = 2     # duas estrelas de cada lado do titulo
    assert r[0x7a6a:0x7a70] == bytes.fromhex('4eb900002564'); r[0x7a6c:0x7a70] = COD.to_bytes(4, 'big')
    assert set(r[COD:COD+len(MAPA)]) == {255}; r[COD:COD+len(MAPA)] = MAPA
