"""painel do SOR3: 40 colunas -> 32. Por linha (0-4), 16 colunas de cada lado; a 6a linha serve as mensagens corridas"""
def colunas():
    nome = [1, 2]+list(range(4, 16))+[18, 19, 20, 21, 22, 23]+list(range(25, 30))+[30]+list(range(31, 37))
    nome = nome[:16]+[20, 21, 22, 23]+list(range(25, 37))
    e = [1, 2, 3, 4, 5, 6, 8, 9, 11, 12, 14, 15, 16, 17, 18, 19]         # barra sem 3 das 13 colunas
    barra = e+[20, 21]+[c+21 for c in e[:14]]
    topo = [1, 2]+list(range(4, 9))+list(range(10, 17)); topo += [18, 19, 20, 21]+[c+21 for c in topo]   # nome curto e pontos
    r = topo+topo+barra+nome+barra+list(range(1, 17))+list(range(22, 38))
    assert len(r) == 192, len(r); return r
