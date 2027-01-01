"""o original no Genesis Plus GX, com a mesma interface de p3.P"""
import sys, os; AQ=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,AQ)
import lr
MDB='/home/fabio/.config/retroarch/cores/genesis_plus_gx_libretro.so'
class M(lr.Emu):
    T=dict(B=0,C=8,A=1,S=3,U=4,D=5,L=6,R=7)
    def __init__(s,rom=AQ+'/../../sor3/game/Bare_Knuckle_III_J_TEng1.00_Twilight_Translations.bin'): lr.CORE=MDB; super().__init__(os.path.realpath(rom))
    def w68(s,a): return s.rw(a)
    def poe(s,a,v,n=2):
        for i in range(n): s.wb(a+i,v>>8*(n-1-i)&255)
    def info(s): return 'modo %02x sub %04x cont %04x'%(s.w68(0xfb00),s.w68(0xfb02),s.w68(0xf608))
