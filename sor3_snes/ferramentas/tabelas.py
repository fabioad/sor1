"""Destinos dos saltos indiretos do SoR3. saltos.json veio da desmontagem (tabelas ja resolvidas); aqui entram os casos que ela nao resolve."""
import json, os
def tabelas(rom):
    J = json.load(open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'saltos.json')))
    P = {int(a, 16): {int(t, 16) for t in v} for a, v in J['saltos'].items()}; cod = {int(a, 16) for a in J['codigo']}
    W = lambda a: int.from_bytes(rom[a:a+2], 'big')
    P[0x24ae] = {0x24e6, 0x24f0, 0x24fc, 0x2506}
    P[0x3970] = set()                                   # saidas da cena: [fase] -> [cena]; 0 = nao ha
    for f in range(8):
        b = 0x3976+W(0x3976+2*f); lim = min([0x39b0]+[0x3976+W(0x3976+2*g) for g in range(8) if 0x3976+W(0x3976+2*g) > b])
        P[0x3970] |= {b+W(b+2*c) for c in range((lim-b)//2) if W(b+2*c)}
    P[0x18166] = P[0x181b8] = {0x181ea+W(0x181ea+2*k) for k in range(4)}
    P[0x6b66] |= {0x6b82, 0x6ba0, 0x6bbe, 0x6bde}; P[0x6c68] |= {0x6c84, 0x6c94, 0x6caa}; P[0x4b5e0] |= {0x4b5f0, 0x4b642}   # achados por falta_salto.py
    P[0x446f0] |= {0x4480c}
    P[0x49812] = {0x498f6, 0x4a26a}
    for a in (0x1a06a, ): P[a] = {0x19f08}
    for a in (0x1b248, 0x1b26c): P[a] = {0x1b10a, 0x1b126}
    for a in (0x1c706, 0x1cd16, 0x1cd88, 0x1cd8e): P[a] = {0x1c1e2, 0x1c27e, 0x1c2c4, 0x1c362, 0x1c666, 0x1c988, 0x1ca96, 0x1cad6, 0x1cafa, 0x1cba4}
    for a in (0x1da26, 0x1da6a): P[a] = {0x1d2ba, 0x1d9d0}
    t = {int.from_bytes(rom[a:a+4], 'big') for a in range(0x22eae, 0x23100, 4)}-{0}
    for a in (0x22da4, 0x22de0, 0x22e5c, 0x22e9e): P[a] = t
    for a in (0x24b802, 0x24b840, 0x24b9a6): P[a] = {0x24b86c, 0x24b8dc}
    S = lambda a: a+(W(a) ^ 0x8000)-0x8000              # estados do jogador: tabela por personagem (a desmontagem tinha so parte)
    B = sorted({S(0x8bf6+2*k) for k in range(8)}); e = {S(a) for b, f in zip(B, B[1:]) for a in range(b, f, 2)}
    P[0x8bda] |= {t for t in e if t > 0x9000}
    return P, cod
if __name__ == '__main__':
    import sys; rom = open(sys.argv[1], 'rb').read(); P, cod = tabelas(rom)
    for a in sorted(P): print(hex(a), len(P[a]), [hex(x) for x in sorted(P[a]) if x not in cod], ' '.join(f'{x:x}' for x in sorted(P[a])[:40]))
