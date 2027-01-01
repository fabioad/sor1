import joga,par,sys,struct
C=par.C
e=joga.cria('snes'); L=[]
def est(t):
    p=e.l.retro_get_memory_data(2); w=lambda a:struct.unpack('<H',C.string_at(p+a,2))[0]
    st=e.state(); i=st.find(b'REG:'); print(t,'modo %x'%e.w68(0xfc02),'SDUR %d SPRI %d SMOD %x SNR %d'%(w(0x142),w(0x140),w(0x144),w(0x146)),'spc_v',C.string_at(p+0x13,1).hex(),'cpu',st[i+11:i+11+20].hex(), 'fifo',C.string_at(p+0x1a,2).hex())
for p in sys.argv[1:]: joga.passo(e,'snes',p,L); est(p)
