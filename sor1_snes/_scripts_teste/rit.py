from joga import *
import sys
e=Emu(); y=syms(); joga(e,'500:S 1100:S 1300:S 1620:S 2700!'.split())
def pt(nome,b):  # remenda a ROM na memoria
    a=y[nome]; 
for t in range(6):
    a=e.rw(0xfb08); e.run(120); print(e.rw(0xfb08)-a,end='/120 ')
e.pad[0]=RIGHT; e.run(300); e.pad[0]=0
for t in range(6):
    a=e.rw(0xfb08); e.run(120); print(e.rw(0xfb08)-a,end='/120 ')
print()
