"""Gravador minimo de modulos Impulse Tracker no subconjunto aceito pelo SNESMOD."""
import struct
def _env(nos=None,sus=None):
    if not nos: return bytes(82)
    b=bytes([1|(4 if sus is not None else 0),len(nos),0,0,sus or 0,sus or 0])
    for v,t in nos: b+=struct.pack('<bH',v,t)
    return b+bytes(82-len(b))
class Amostra:
    def __init__(s,nome,pcm,c5,laco=None,vol=64): s.nome,s.pcm,s.c5,s.laco,s.vol=nome,pcm,int(round(c5)),laco,vol
class Instr:
    def __init__(s,nome,am,env=None,sus=None,fade=0,vol=128,pan=None): s.nome,s.am,s.env,s.sus,s.fade,s.vol,s.pan=nome,am,env,sus,fade,vol,pan
CORTA,SOLTA=254,255
def grava(arq,nome,amostras,instrs,padroes,ordem,vel,tempo,pan,msg,gv=128):
    """padroes: lista de (linhas, {(linha,canal):(nota,inst,vol,cmd,par)})"""
    ms=msg.replace('\n','\r').encode()+b'\0'
    nI,nS,nP=len(instrs),len(amostras),len(padroes); od=bytes(ordem)+b'\xff'
    if len(od)%2: od+=b'\xff'
    p=192+len(od)+4*(nI+nS+nP); mo=p; p+=len(ms); oi=[];os_=[];op=[]
    for _ in instrs: oi.append(p); p+=554
    for _ in amostras: os_.append(p); p+=80
    B=[]
    for lin,ev in padroes:
        d=b''
        for l in range(lin):
            for c in range(8):
                e=ev.get((l,c))
                if not e: continue
                n,i,v,cm,pa=e; m=(1 if n is not None else 0)|(2 if i is not None else 0)|(4 if v is not None else 0)|(8 if cm else 0)
                if not m: continue
                d+=bytes([(c+1)|128,m])
                if m&1: d+=bytes([n])
                if m&2: d+=bytes([i])
                if m&4: d+=bytes([v])
                if m&8: d+=bytes([cm,pa])
            d+=b'\0'
        B.append(struct.pack('<HHI',len(d),lin,0)+d); op.append(p); p+=len(B[-1])
    sp=[]
    for a in amostras: sp.append(p); p+=2*len(a.pcm)
    h=b'IMPM'+nome.encode()[:25].ljust(26,b'\0')+struct.pack('<HHHHHHHHH',0x1004,len(od),nI,nS,nP,0x214,0x214,13,1)
    h+=bytes([gv,48,vel,tempo,128,0])+struct.pack('<HII',len(ms),mo,0)+bytes(pan+[160]*(64-len(pan)))+bytes([64]*64)
    assert len(h)==192,len(h)
    o=h+od+struct.pack(f'<{nI+nS+nP}I',*(oi+os_+op))+ms
    for q in instrs:
        o+=b'IMPI'+bytes(12)+b'\0'+bytes([0,0,0])+struct.pack('<H',q.fade)+bytes([0,60,q.vol,160 if q.pan is None else q.pan,0,0])+struct.pack('<HBB',0x214,1,0)+q.nome.encode()[:25].ljust(26,b'\0')+bytes([0,0,0,0,0,0])
        o+=b''.join(bytes([k,q.am]) for k in range(120))+_env(q.env,q.sus)+_env()+_env()+bytes(4)
    assert len(o)==os_[0],(len(o),os_[0])
    for k,a in enumerate(amostras):
        L=a.laco; n=len(a.pcm)
        o+=b'IMPS'+bytes(12)+b'\0'+bytes([64,3|(16 if L is not None else 0),a.vol])+a.nome.encode()[:25].ljust(26,b'\0')+bytes([1,0])
        o+=struct.pack('<IIIIIII',n,L or 0,n if L is not None else 0,a.c5,0,0,sp[k])+bytes(4)
    for b in B: o+=b
    for a in amostras: o+=a.pcm.astype('<i2').tobytes()
    open(arq,'wb').write(o)
