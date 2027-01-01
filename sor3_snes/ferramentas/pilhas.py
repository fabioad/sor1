"""confere o que cada 'addq #n,a7' descarta: anda da entrada de cada funcao com a altura da pilha (palavras empilhadas pela propria funcao)"""
import sys
from traduz import *; from hle import HLE
p=prepara(sys.argv[1],HLE); R={}
def dh(i):
    n={'b':2,'w':2,'l':4}.get(i.sz,0); d=0
    if i.mn=='movem':
        if i.ops[1]==('pd',7): d+=len(i.ops[0][1])*n
        if i.ops[0]==('pi',7): d-=len(i.ops[1][1])*n
        return d
    if i.ops and i.ops[-1]==('pd',7): d+=n
    if i.ops and i.ops[0]==('pi',7): d-=n
    if i.mn in('addq','adda','subq') and i.ops[1]==('a',7): d-=i.ops[0][1]*(1 if i.mn[0]=='a' else -1)
    return d
for e in p.ent:
    if e not in p.B: continue
    v={}; W=[(e,0)]
    while W:
        a,h=W.pop()
        if a not in p.B: continue
        if a in v:
            if v[a]!=h: R.setdefault(('dif',a),set()).add((v[a],h))
            continue
        v[a]=h
        for i in p.B[a]:
            if i.mn=='addq' and i.ops[1]==('a',7): R.setdefault((i.a,i.ops[0][1]),set()).add(h)
            if any(o[0] in('ind','di') and o[1]==7 for o in i.ops): R.setdefault((i.a,i.txt),set()).add(h)
            h+=dh(i)
        if p.B[a][-1].mn=='rts' and h>0: R.setdefault(('rts',a),set()).add(h)
        for t in p.suc[a]: W.append((t,h))
for k in sorted(R,key=str): print(k if type(k[0]) is str else (hex(k[0]),k[1]), R[k], '' if type(k[0]) is not str else hex(k[1]))
