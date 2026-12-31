"""poe .b nas instrucoes de src/ que usam nomes da pagina direta (o wla escolheria 16 bits)"""
import re, sys, glob
N = {m[1] for m in re.finditer(r'^\.DEFINE (\w+) \$([0-9A-F]{2})\b(?![0-9A-F])', open('src/defs.inc').read(), re.M)}
for f in glob.glob('src/*.asm'):
    s = open(f).read(); n = 0
    def t(m):
        global k
        if m[3] in N: return f'{m[1]}{m[2]}.b {m[3]}'
        return m[0]
    r = re.sub(r'^([+-]*\s+)([a-z]{3}) (\w+)', t, s, flags=re.M)
    r = re.sub(r'^([+-]*\s+)([a-z]{3}) (\$[0-9A-F]{2})$', r'\1\2.b \3', r, flags=re.M)
    if r != s: open(f, 'w').write(r); print(f, sum(a != b for a, b in zip(r.split('\n'), s.split('\n'))))
