#!/usr/bin/env python3
"""Mostra uma tabela de estados da ROM: python3 ler_estados.py ROM TABELA_HEX QUANTIDADE
Exemplo (Signal): python3 ler_estados.py ROM E4DA 14"""
import sys
if len(sys.argv)!=4: sys.exit(__doc__)
rom=open(sys.argv[1],'rb').read(); t=int(sys.argv[2],16)
for n in range(int(sys.argv[3])): print(f'estado {n:02X} -> 0x{int.from_bytes(rom[t+2*n:t+2*n+2],"big"):05X}')
