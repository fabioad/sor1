import par, md, numpy as np, sys
def pal(b): return np.frombuffer(b,'>u2')
def md_vram(e):
    e.l.retro_get_memory_data.restype=par.C.c_void_p; p=e.l.retro_get_memory_data(3)
    if not p: return None
    b=np.frombuffer(par.C.string_at(p,65536),'<u2').byteswap().tobytes(); return b
def mapas(v): return {n:set(int(x)&0x7ff for x in pal(v[a:a+s])) for n,a,s in (('A',0xc000,0x1000),('B',0xe000,0x1000),('J',0xd000,0x280))}
if __name__=='__main__':
    e=par.P(); q=0
    for f in map(int,sys.argv[1:]):
        e.run(f-q); q=f; v=e.m(0,65536); m=mapas(v); u=set().union(*m.values())
        bs=np.frombuffer(e.m(0x21000,4096),'<u2'); 
        print(f,'%x'%e.w68(0xfc02),{k:len(x) for k,x in m.items()},'total',len(u),'com vaga',(bs>0).sum(),'usados sem vaga',sum(bs[t]==0 for t in u),'livres',int.from_bytes(par.C.string_at(e.bw,1),'little') and '', 'regs',e.m(0x20000,0).hex())
        # confere vaga->tile unico
        d={}; [d.setdefault(int(bs[t]),[]).append(t) for t in range(2048) if bs[t]]
        print('   vagas repetidas',sum(len(x)>1 for x in d.values()))
