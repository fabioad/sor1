from cmprot import *
import re,glob
S=json.load(open('velho/simbolos.json')); V=lambda n:S[n][0]<<16|S[n][1]
R=open('/tmp/opencode/sor1.bin','rb').read(); T=set()
for g in glob.glob('/tmp/opencode/proj/sor1/extraido/disasm/asm/*.asm'):
    L=open(g,errors='replace').read().split('\n')
    for i,l in enumerate(L):
        if re.search(r'(jsr|bsr\S*|jmp|bra\S*)\s+(mapa_escreve_cru|sub_08064)\b',l):
            for j in range(i,max(0,i-12),-1):
                m=re.match(r'\s+([0-9A-F]{5})\s+lea\.l\s+\S+,\s*a1',L[j])
                if m:
                    a=int(m[1],16); w=R[a]<<8|R[a+1]; d=R[a+2]<<8|R[a+3]
                    T.add(a+2+(d-65536*(d>32767)) if w==0x43fa else (d<<16|R[a+4]<<8|R[a+5])); break
T=[int.from_bytes(R[0xa612+4*k:0xa616+4*k],'big') for k in range(1,40)]; T=[t for t in T if 0x1000<t<0x80000 and 0x40<=R[t]<0x80 and R[t+4]==0 and R[t+6]==0]; print(len(T),[hex(t) for t in T][:20])
C=collections.Counter()
for f in (0,3):
    e=Emu(); fase(e,f)
    for q in (0,300,400):
        e.run(q); ram=bytes(e.ram)
        for t in T:
            try: a,b,d=par(ram,0xb800,V('L_08064'),y['rt_mapa_cru'],{0x24:t&0xffff,0x26:0xd0|t>>16})
            except Exception as x: C['exc '+str(x)[:30]]+=1; continue
            C['n']+=1; C['velho']+=a.cyc; C['novo']+=b.cyc
            fim=a.rn(0x1c24,2)==b.rn(0x1c24,2)
            est=[i for i in range(0x1c50,0x1d00) if a.ram[i]!=b.ram[i]]
            if d or a.hw!=b.hw or not fim: C['ruim']+=1; C['ruim']<6 and print(hex(t),len(d),[(hex(i),a.ram[i],b.ram[i]) for i in d[:8]],len(a.hw),len(b.hw),fim)
            C['dp '+','.join(hex(i&255) for i in est)]+=1
print(C)
