from dbg import *
def chunks():
    st=e.state(); import re; k=0; o={}
    for m in re.finditer(rb'([A-Z0-9]{3}):(\d{6}):',st): o.setdefault(m[1].decode(),st[m.end():m.end()+int(m[2])])
    return o
c=chunks(); print({k:len(v) for k,v in c.items()}); print('REGS',c['SAR'].hex(' ')); 
s=int.from_bytes(c['SAR'][7-0:9],'big')
