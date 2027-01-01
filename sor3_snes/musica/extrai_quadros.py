"""Toca as 36 musicas de Bare Knuckle III no Genesis Plus GX e le, quadro a quadro, as variaveis do driver da Ancient na RAM.
Uso: python3 -I extrai_quadros.py ROM NUCLEO.so PASTA_TRABALHO
Grava ../dados/sor3_quadros.pkl (notas) e, na pasta de trabalho, o som de cada canal isolado (para fiel.py -m)."""
import sys,os,pickle,ctypes as C,site
sys.path.append(site.getusersitepackages())
import numpy as np
from multiprocessing import Pool
AQ=os.path.dirname(os.path.abspath(__file__))
ROM,NUCLEO,PASTA=sys.argv[1:4]
# id: (quadros por tempo, inicio do laco, fim do laco, quadros a gravar); os compassos da ROM comecam no quadro 0
# id: (quadros por linha do padrao, inicio do laco, tamanho do laco ou None); as sem fim (ambiente) sao cortadas
FORMA={0:(4,24,8576),1:(6,0,4608),2:(6,0,4224),3:(6,0,4608),4:(4,0,4608),5:(5,0,7040),6:(4,0,5632),7:(4,0,6144),8:(7,0,8960),9:(6,0,5472),0xa:(6,0,5376),0xb:(6,36,13824),0xc:(7,21,5376),0xd:(3,27,6144),
 0xe:(6,0,4608),0xf:(6,0,1536),0x10:(7,42,4480),0x11:(3,18,6144),0x12:(6,0,9216),0x13:(5,5,2560),0x14:(6,18,1536),0x15:(7,0,None),0x16:(4,0,None),0x17:(4,1176,10240),0x18:(3,27,6912),0x19:(8,0,4096),0x1a:(8,0,4096),
 0x1b:(8,0,4096),0x1c:(8,0,None),0x1d:(8,0,None),0x1e:(5,0,2880),0x1f:(7,0,None),0x20:(4,0,None),0x21:(4,0,None),0x22:(8,0,4096),0x23:(6,0,None)}
FIM={0x15:470,0x16:270,0x1c:260,0x1d:370,0x1f:430,0x20:1625,0x21:1030,0x23:665}
TEMPOS={}
for i_,(r_,a_,L_) in FORMA.items():
    a_=-(-a_//r_)*r_; TEMPOS[i_]=(r_*4,a_,a_+L_,a_+L_+60) if L_ else (r_*4,None,None,FIM[i_]+110)
IDS=sorted(TEMPOS)
TAB=0x1aa6e4
CAN={'FM1':0x9f1e,'FM2':0x9fc2,'FM3':0xa066,'PSG1':0xa10a,'PSG2':0xa1ae,'PSG3':0xa252,'FM4':0xa2f6,'FM5':0xa39a,'DAC':0xa43e}
VOL=[0x36,0x33,0x30,0x2d,0x2a,0x28,0x25,0x22,0x20,0x1d,0x1a,0x18,0x15,0x12,0x10,0x0d,0x0a,0x08,0x04,0]
class Info(C.Structure): _fields_=[('path',C.c_char_p),('data',C.c_void_p),('size',C.c_size_t),('meta',C.c_char_p)]
class Emu:
    def __init__(s,rom,canal):
        s.l=C.CDLL(NUCLEO); s.aud=[]; s.k=[]; s.d=C.c_char_p(PASTA.encode()); s.n=0
        def env(cmd,d):
            c=cmd&0xffff
            if c in(9,31): C.cast(d,C.POINTER(C.c_char_p))[0]=s.d; return True
            if c==10: return True
            if c==15:
                q=C.cast(d,C.POINTER(C.c_char_p)); k=(q[0] or b'').decode(); nome=None
                if k.startswith('genesis_plus_gx_md_channel_'): nome=['FM1','FM2','FM3','FM4','FM5','DAC'][int(k[27])]
                if k.startswith('genesis_plus_gx_psg_channel_'): nome=['PSG1','PSG2','PSG3','PSG3'][int(k[28])]
                if not nome: return False
                s.k.append(C.c_char_p(b'100' if canal in('mix',nome) else b'0')); q[1]=s.k[-1]; return True
            if c==17: s.n+=1; C.cast(d,C.POINTER(C.c_bool))[0]=s.n in(1,2,30); return True
            return False
        def ab(d,n): s.aud.append(C.string_at(d,n*4)); return n
        P=C.CFUNCTYPE(None); s.cb=[C.CFUNCTYPE(C.c_bool,C.c_uint,C.c_void_p)(env),C.CFUNCTYPE(None,C.c_void_p,C.c_uint,C.c_uint,C.c_size_t)(lambda *a:None),C.CFUNCTYPE(None,C.c_int16,C.c_int16)(lambda *a:None),C.CFUNCTYPE(C.c_size_t,C.c_void_p,C.c_size_t)(ab),P(lambda:None),C.CFUNCTYPE(C.c_int16,C.c_uint,C.c_uint,C.c_uint,C.c_uint)(lambda *a:0)]
        for n,c in zip(('environment','video_refresh','audio_sample','audio_sample_batch','input_poll','input_state'),s.cb): getattr(s.l,'retro_set_'+n)(c)
        s.l.retro_init(); b=open(rom,'rb').read(); s.buf=C.create_string_buffer(b,len(b)); i=Info(rom.encode(),C.cast(s.buf,C.c_void_p),len(b),None)
        s.l.retro_load_game.argtypes=[C.c_void_p]; assert s.l.retro_load_game(C.byref(i)); s.l.retro_get_memory_data.restype=C.c_void_p
        s.ram=(C.c_uint8*0x10000).from_address(s.l.retro_get_memory_data(2))
    def run(s,n=1):
        for _ in range(n): s.l.retro_run()
    def r8(s,a): return s.ram[a^1]
    def r16(s,a): return s.r8(a)<<8|s.r8(a+1)
    def r32(s,a): return s.r16(a)<<16|s.r16(a+2)
    def w16(s,a,v): s.ram[a^1]=v>>8; s.ram[(a+1)^1]=v&255
def rom_de_som():
    """a tela da SEGA vira um laco que so repassa pedidos de som (long em $FFDF00)"""
    d=bytearray(open(ROM,'rb').read()); c=bytes.fromhex('203900ffdf00670c42b900ffdf004eb9001a80044e75'); d[0x3180:0x3180+len(c)]=c
    s=sum(int.from_bytes(d[i:i+2],'big') for i in range(0x200,int.from_bytes(d[0x1a4:0x1a8],'big')+1,2))&0xffff; d[0x18e:0x190]=s.to_bytes(2,'big'); p=PASTA+'/rom_som.bin'; open(p,'wb').write(d); return p
def fnum(v): b=v>>11&7; f=v&0x7ff; return 69+12*np.log2(f*7670453/(144*2**(21-b))/440) if f else None
def mede(j):
    i,canal,nq=j; e=Emu(PASTA+'/rom_som.bin',canal); e.run(420); e.w16(0xdf02,0x100+i); e.w16(0xdf00,0xf0)
    for k in range(20):
        e.aud.clear(); e.run(1)
        if any(e.r8(b+6) for b in CAN.values()): break
    Q=[]
    for t in range(nq):
        if t: e.run(1)
        if canal=='mix': Q.append({c:(e.r8(b),e.r8(b+1),e.r8(b+6),e.r8(b+7),e.r16(b+8),e.r8(b+0x14),e.r8(b+0x15),e.r8(b+0x16),e.r8(b+0x17),e.r8(b+0x1a)|e.r8(b+0x1b),e.r8(b+0x74),e.r8(b+0x73),e.r8(b+0x77),e.r16(b+4),e.r32(b+0x10),tuple(e.r8(b+0x90+z) for z in range(2*min(8,e.r8(b+0x7b)))) if c[0]=='F' else ()) for c,b in CAN.items()})
    a=np.frombuffer(b''.join(e.aud),'<i2').reshape(-1,2)
    if canal=='mix': np.save(f'{PASTA}/{i:02x}_mix.npy',a); return i,Q,len(a)/nq
    np.save(f'{PASTA}/{i:02x}_{canal}.npy',a.astype(float).mean(1).astype('<i2')); return i,canal,int(np.abs(a).max())
BR=open(ROM,'rb').read()
def notas(i,Q):
    """transforma as variaveis do driver em notas: inicio, altura e atenuacao por quadro, instrumento, panorama"""
    Q=Q[1:]; R=[]
    for c in CAN:
        N=[]; cur=None; ant=None; eco=False
        pat=None; pbase=None
        for t,q in enumerate(Q):
            f0,f1,dur,gate,fn,ins,tl,vol,pan,ruido,f74,rev,nota,_,pend,mud=q[c]
            if c[0]=='F' and 0x1a0000<=pend<0x1d0000:      # timbre de verdade: os 25 bytes mais os registros mexidos pela sequencia
                if pend!=pbase or not mud: pat=bytearray(BR[pend:pend+25]); pbase=pend
                for z in range(0,len(mud),2):
                    g=(mud[z]>>4)-3
                    if 0<=g<6: pat[4*g+(mud[z]>>2&3)]=mud[z+1]
            if f0&0x10 and not (c[0]=='P' and False): cur=None; ant=q[c]; continue
            novo=ant is None or ant[2]==1 or t==0
            on=bool(f0&4); lig=ant is not None and bool(ant[0]&2)
            if c=='DAC':
                if novo and on and not f0&2: N.append(dict(t=t,alt=[None],db=[0],pc=ins,ins=ins,pan=(pan&3)<<6))
                elif N and on: N[-1]['alt'].append(None); N[-1]['db'].append(0)
                ant=q[c]; continue
            tem=novo and bool(nota!=0xff) and not f0&8 and dur>0
            if c[0]=='F':
                a=fnum(fn) if fn not in(0,0xffff) else None
                if tem and not(lig and cur): cur=dict(t=t,alt=[],db=[],pc=None,ins=ins,tb=bytes(pat or bytes(25)),pan=(pan&3)<<6 or 0xc0,eco=0); N.append(cur); solta=False
                if cur is None: ant=q[c]; continue
                if not on:
                    if not f74&0x20 or (f0&8 and f74&0x10): cur=None; ant=q[c]; continue
                    cur['eco']+=1; d=54-VOL[min(19,(vol+rev&255)>>1)]; d=VOL[min(19,(vol+rev&255)>>1)]
                else: d=tl
                cur['alt'].append(a if a is not None else (cur['alt'][-1] if cur['alt'] else None)); cur['db'].append(d*.75)
            else:
                if tem and not(lig and cur and ant[12]==nota): cur=dict(t=t,alt=[],db=[],pc=42 if ruido else None,ins=ins|(ruido&3)<<4 if ruido else ins,pan=0xc0,eco=0,vol=vol); N.append(cur); mudo=0
                if cur is None: ant=q[c]; continue
                if tl>=15 and cur['alt'] and len(cur['alt'])>1: cur=None; ant=q[c]; continue
                fz=fn if 0<fn<0x400 else None; cur['alt'].append(69+12*np.log2(3579545/32/fz/440) if fz else (cur['alt'][-1] if cur['alt'] else None)); cur['db'].append((15-min(15,cur['vol']))*2)
            ant=q[c]
        for n in N:
            z=next((x for x in n['alt'] if x is not None),None); n['alt']=[z if x is None else round(float(x),2) for x in n['alt']] if n['pc'] is None else [None]*len(n['alt'])
        if N: R.append((c,[n for n in N if n['alt']]))
    return R
def monta_dados(RAM):
    O={}
    for i in IDS:
        B,a,b,n=TEMPOS[i]; R=notas(i,RAM[i][0])
        if a is None: f=max(max(k for k,v in enumerate(q['alt']))+q['t'] for c,N in R for q in N[-1:])+1; f=min(f,n-1); br=None
        else:
            f=b; br=(a,b); L=b-a
            if b>n-1:   # o fim do laco passa da gravacao: repete as notas do comeco
                c0=n-1-60
                for c,N in R: N[:]=[q for q in N if q['t']<c0]; N+=[dict(q,t=q['t']+L) for q in N if c0<=q['t']+L<b]
        R=[(c,[q for q in N if q['t']<f]) for c,N in R]; R=[(c,N) for c,N in R if N]
        O[i]=dict(R=R,f=f,br=br,B=B,r=FORMA[i][0])
    pickle.dump(O,open(AQ+'/dados/sor3_quadros.pkl','wb')); return O
if __name__=='__main__':
    os.makedirs(PASTA,exist_ok=True); rom_de_som(); T={i:t[3] for i,t in TEMPOS.items()}
    with Pool(os.cpu_count(),maxtasksperchild=1) as p:
        A=p.map(mede,[(i,'mix',T[i]) for i in IDS],1); pickle.dump({i:(q,s) for i,q,s in A},open(PASTA+'/ram.pkl','wb'))
        print(p.map(mede,[(i,c,T[i]) for i in IDS for c in CAN],1))
    monta_dados({a[0]:(a[1],a[2]) for a in A})
