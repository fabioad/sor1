"""Remendos na ROM original antes da traducao: so onde o Mega Drive faz algo sem sentido no SNES."""
import struct
def aplica(rom):
    r = bytearray(rom)
    r[0x320:0x324] = bytes([0x60, 0, 0, 0xde])      # sem a conferencia da soma: vai direto a 0x400
    # titulo: "1992 SEGA" sobe da linha 24 para a 22 e a linha 24 recebe o credito do port; MUSIC continua na 26.
    # E um texto so, com espacos ate a linha de baixo (64 colunas por linha), no lugar do aviso de regiao, que o port nao usa.
    t = b'@ 1992 #$%&'.ljust(2*64+10-17)+b'@ 2027 PORT BY FABIO AD\0'      # colunas 17 e 10; @ = (c)
    t = struct.pack('>I', 0x4B220003)+t; assert len(t) <= 0x5A42-0x59A8
    r[0x59A8:0x59A8+len(t)] = t
    assert r[0x5C80:0x5C84] == bytes.fromhex('41fa0088'); struct.pack_into('>h', r, 0x5C82, 0x59A8-0x5C82)
    return bytes(r)
