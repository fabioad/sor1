import sys; import lr, ctypes as C, numpy as np
lr.CORE='/usr/lib/x86_64-linux-gnu/libretro/snes9x_libretro.so'
R='/run/media/fabio/Dados_BKP1/Fabio/sor_col_rea_ghida/music/Takahashi Meijin no Daibouken-jima (Japan) (En).sfc'
class S(lr.Emu):
    def __init__(s,rom=R):
        try: super().__init__(rom)
        except ValueError: raise
    def aram(s):
        st=s.state(); i=st.find(b'SND:'); return i,st
    def w(s,a): return s.ram[a]
