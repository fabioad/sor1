import sys; sys.path.insert(0,'/tmp/opencode/proj/sor1_snes/ferramentas')
import collections, analise, inspect
s=open('/tmp/opencode/proj/sor1_snes/ferramentas/analise.py').read()
s=s.replace("if n != p.kin.get(t): p.kin[t] = n; W.append(t)","if n != p.kin.get(t):\n                if n[0][0]=='U' and (t not in p.kin or p.kin[t][0][0]!='U'): p.causa[t]=(p.at, st[0][0], p.kin[t][0][0] if t in p.kin else None)\n                p.kin[t] = n; W.append(t)")
s=s.replace("            a = W.pop()\n            if a not in p.B: continue\n            K, S","            a = W.pop(); p.at=a\n            if a not in p.B: continue\n            K, S").replace("p.conf = set(); donos","p.causa={}; p.conf = set(); donos").replace("                    p.kout[e] = nq\n","                    if nq[0]=='U' and (q is None or q[0]!='U'): p.causa['r',e]=(p.at,K[0],q and q[0])\n                    p.kout[e] = nq\n")
assert 'p.at=a' in s
exec(compile(s,'analise','exec'),analise.__dict__)
from hle import HLE
p=analise.Prog(open('/tmp/opencode/sor1.bin','rb').read(),'/tmp/opencode/w/rd.json',HLE); p.at=None; p.tipo()
h=lambda t:hex(t) if type(t) is int else 'ret '+hex(t[1])
R=collections.Counter()
def raiz(t):
    v=set()
    while t in p.causa and t not in v:
        v.add(t); q=p.causa[t]
        if q[1]!='U': return t,q
        t=q[0]
    return t,('?',)
for t in p.kin:
    if p.kin[t][0][0]=='U': t2,q=raiz(t); R[h(t2),str(q)]+=1
for k,v in R.most_common(30): print(v,k)
