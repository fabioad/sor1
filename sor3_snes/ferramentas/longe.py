# troca desvios curtos demais por desvio invertido + jmp, ate o link passar
import subprocess,re
inv={'beq':'bne','bne':'beq','bcs':'bcc','bcc':'bcs','bmi':'bpl','bpl':'bmi'}; import time; n=int(time.time())%1000000*100
for k in range(40):
    r=subprocess.run(['make'],capture_output=True,text=True); t=r.stdout+r.stderr
    m=re.search(r'(src/\w+\.asm):(\d+): FIX_REFERENCES: Too large distance .*? "(\S+)"\)',t)
    if not m:
        print('codigo',r.returncode); print('\n'.join(l[:220] for l in t.split('\n') if 'WARNING' not in l and 'DISCARD' not in l and l and 'echo' not in l)[-900:]); break
    f,l=m[1],int(m[2])-1; L=open(f).read().split('\n'); q=re.match(r'(\s*)(\w+) (\S+)(.*)',L[l]); print(f,l+1,L[l].strip(),'->',m[3])
    if q[3][0] in '+-': print('rotulo anonimo, manual'); break
    n+=1
    if q[2]=='bra': L[l]=f'{q[1]}jmp {q[3]}{q[4]}'
    else: L[l:l+1]=[f'{q[1]}{inv[q[2]]} _lh{n}{f[4]}{q[4]}',f'{q[1]}jmp {q[3]}',f'_lh{n}{f[4]}:']
    open(f,'w').write('\n'.join(L))
