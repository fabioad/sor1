"""Tela titulo: a linha "PORT (c) 2027 FABIO AD", que nao existe no original, e as posicoes novas dos outros textos.
ajusta(rom): sobe SEGA, MUSIC e PRESS START BUTTON (so as constantes do codigo).
titulo.py pasta_saida: porte.bin, tiles de 2 bits por ponto para o fundo 3 do SNES: a linha nova e uma copia da
linha MUSIC, que o port usa quando ela para (com os personagens, os sprites dela passam do limite por linha)."""
import sys
# endereco da constante, valor original, valor novo (Y do objeto; as letras comecam 7 pontos acima)
Y = ((0xc938, 0xb0, 0xa6),                                                      # PRESS START BUTTON
     (0xc98e, 0xf0, 0xe8), (0xc9b8, 0xc8, 0xbe), (0xc9c0, 0xc8, 0xbe), (0xc9ca, 0xc8, 0xbe),  # 1991 SEGA: inicio e fim da subida
     (0xc9e4, 0xd8, 0xcc), (0xca3a, 0xd8, 0xcc))                                # MUSIC / YUZO KOSHIRO
def ajusta(r):
    r = bytearray(r)
    for a, v, n in Y:
        assert r[a:a+2] == v.to_bytes(2, 'big'), hex(a)
        r[a:a+2] = n.to_bytes(2, 'big')
    return bytes(r)
# mesmas letras do jogo; F, D, 2, 0 e 7 seguem o desenho das outras
L = {'P': '####. ##..# ##..# ####. ##... ##... ##...', 'O': '.###. ##..# ##..# ##..# ##..# ##..# .###.',
     'R': '####. ##..# ##..# ####. ##.#. ##..# ##..#', 'T': '##### ..#.. ..#.. ..#.. ..#.. ..#.. ..#..',
     'F': '##### ##... ##... ####. ##... ##... ##...', 'A': '.###. ##..# ##..# ##### ##..# ##..# ##..#',
     'B': '####. ##..# ##..# ####. ##..# ##..# ####.', 'I': '# # # # # # #',
     'D': '####. ##..# ##..# ##..# ##..# ##..# ####.', '2': '.###. ##..# ...## ..##. .##.. ##... #####',
     '0': '.###. ##..# ##..# ##..# ##..# ##..# .###.', '7': '##### ...## ...## ..##. ..##. .##.. .##..'}
C = '..####.. .#....#. #..##..# #.#....# #.#..#.# #..##..# .#....#. ..####..'
# X na tela: PORT, o simbolo e o ano ficam na mesma coluna de MUSIC, (c) e 1991
TEXTO = ((64, 'PORT'), (95, '(c)'), (111, '2027'), (139, 'FABIO'), (169, 'AD'))
MUSIC = (                                # copia do desenho original, a partir de X = 64
    '.................................####',
    '#...#.##..#..###..#..###........#....#.........##..###...###..##........##..#.##..#.#####..###.....##..#..###...###..##..#.#.####...###',
    '##.##.##..#.##..#.#.##..#......#..##..#........##.##..#.##..#.##........##..#.##..#....##.##..#....##.#..##..#.##..#.##..#.#.##..#.##..#',
    '###.#.##..#.##....#.##.........#.#....#........##.##..#.##..#.##.........###..##..#....#..##..#....###...##..#.##....##..#.#.##..#.##..#',
    '##..#.##..#..###..#.##.........#.#..#.#........##..####..####.##..........#...##..#...#...##..#....##....##..#..###..#####.#.####..##..#',
    '##..#.##..#....##.#.##.........#..##..#........##.....#.....#.##..........#...##..#..#....##..#....###...##..#....##.##..#.#.##.#..##..#',
    '##..#.##..#.#..##.#.##..#.......#....#.........##.##..#.##..#.##..........#...##..#.##....##..#....##.#..##..#.#..##.##..#.#.##..#.##..#',
    '##..#..###...###..#..###.........####..........##..###...###..##..........#....###..#####..###.....##..#..###...###..##..#.#.##..#..###')
PASSO = 14                               # pontos entre a linha MUSIC e a linha PORT
def linhas():
    m = [[0]*256 for _ in range(24)]
    for j, q in enumerate(MUSIC):
        for i, p in enumerate(q): m[j][64+i] = p == '#'
    for x, t in TEXTO:
        for d, topo in ([(C, 0)] if t == '(c)' else [(L[c], 1) for c in t]):
            g = d.split()
            for j, q in enumerate(g):
                for i, p in enumerate(q): m[PASSO+topo+j][x+i] = p == '#'
            x += len(g[0])+1
    return m
if __name__ == '__main__':
    m = linhas(); assert not any(any(q[:64]) or any(q[208:]) for q in m)
    o = bytearray(16)                    # tile 0 vazio; depois 3 fileiras de 18, colunas 8 a 25
    for f in range(3):
        for c in range(8, 26):
            for q in m[8*f:8*f+8]: o += bytes((sum(q[8*c+i] << 7-i for i in range(8)), 0))
    assert len(o) == 16*55
    open(sys.argv[1]+'/porte.bin', 'wb').write(o)
