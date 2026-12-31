; Driver de som, lado Z80 (Kosinski em 0x795A2, 7936 bytes)
; desmontagem recursiva a partir de 0x0000 e 0x0038; o resto e tabela ou dado

  0000  f3           DI
  0001  f3           DI
  0002  f3           DI
  0003  31 f4 1f     LD SP,0x1ff4
  0006  af           XOR A
  0007  32 fd 1f     LD (0x1ffd),A
  000A  3a fb 1f     LD A,(0x1ffb)
  000D  07           RLCA
  000E  32 00 60     LD (0x6000),A
  0011  06 08        LD B,8
  0013  3a fa 1f     LD A,(0x1ffa)
loc_0016:
  0016  32 00 60     LD (0x6000),A
  0019  0f           RRCA
  001A  10 fa        DJNZ loc_0016
  001C  18 11        JR loc_002F
  001E  db 04 00 01 02 06 0c 18 30 60 a0 d0 e8 f4 fa fe ff
  002E  db 00
loc_002F:
  002F  21 ff 1f     LD HL,0x1fff
loc_0032:
  0032  7e           LD A,(HL)
  0033  fe 81        CP 0x81
  0035  da 32 00     JP c,loc_0032
  0038  fe 92        CP 0x92
  003A  d2 32 00     JP nc,loc_0032
  003D  08           EX AF,AF'
  003E  3e 80        LD A,0x80
  0040  32 fd 1f     LD (0x1ffd),A
  0043  21 00 40     LD HL,0x4000
loc_0046:
  0046  cb 7e        BIT 7,(HL)
  0048  20 fc        JR nz,loc_0046
  004A  36 2b        LD (HL),0x2b
  004C  23           INC HL
  004D  36 80        LD (HL),0x80
  004F  2b           DEC HL
  0050  af           XOR A
  0051  32 fd 1f     LD (0x1ffd),A
  0054  32 f6 1f     LD (0x1ff6),A
  0057  08           EX AF,AF'
  0058  32 f7 1f     LD (0x1ff7),A
  005B  d6 81        SUB 0x81
  005D  32 ff 1f     LD (0x1fff),A
  0060  11 00 00     LD DE,0
  0063  fd 21 9b 01  LD IY,0x19b
  0067  fe 05        CP 5
  0069  38 27        JR c,loc_0092
  006B  32 f6 1f     LD (0x1ff6),A
  006E  fe 09        CP 9
  0070  38 09        JR c,loc_007B
  0072  32 f7 1f     LD (0x1ff7),A
  0075  fd 2a f8 1f  LD IY,(0x1ff8)
  0079  d6 09        SUB 9
loc_007B:
  007B  08           EX AF,AF'
  007C  3e 80        LD A,0x80
  007E  32 fd 1f     LD (0x1ffd),A
loc_0081:
  0081  cb 7e        BIT 7,(HL)
  0083  20 fc        JR nz,loc_0081
  0085  21 02 40     LD HL,0x4002
  0088  36 b6        LD (HL),0xb6
  008A  23           INC HL
  008B  36 c0        LD (HL),0xc0
  008D  af           XOR A
  008E  32 fd 1f     LD (0x1ffd),A
  0091  08           EX AF,AF'
loc_0092:
  0092  4f           LD C,A
  0093  87           ADD A,A
  0094  87           ADD A,A
  0095  81           ADD A,C
  0096  4f           LD C,A
  0097  06 00        LD B,0
  0099  fd 09        ADD IY,BC
  009B  fd 5e 00     LD E,(IY)
  009E  fd 56 01     LD D,(IY+1)
  00A1  3a f7 1f     LD A,(0x1ff7)
  00A4  b7           OR A
  00A5  fa ad 00     JP m,loc_00AD
  00A8  2a f8 1f     LD HL,(0x1ff8)
  00AB  19           ADD HL,DE
  00AC  eb           EX DE,HL
loc_00AD:
  00AD  eb           EX DE,HL
  00AE  11 1e 00     LD DE,0x1e
  00B1  01 10 00     LD BC,0x10
  00B4  ed b0        LDIR
  00B6  eb           EX DE,HL
  00B7  fd 6e 02     LD L,(IY+2)
  00BA  fd 66 03     LD H,(IY+3)
  00BD  7d           LD A,L
  00BE  b4           OR H
  00BF  ca 2f 00     JP z,loc_002F
  00C2  01 10 00     LD BC,0x10
  00C5  ed 42        SBC HL,BC
  00C7  e5           PUSH HL
  00C8  c1           POP BC
  00C9  d9           EXX
  00CA  21 00 40     LD HL,0x4000
  00CD  dd 21 fc 1f  LD IX,0x1ffc
  00D1  0e 80        LD C,0x80
  00D3  16 00        LD D,0
  00D5  d9           EXX
  00D6  21 ff 1f     LD HL,0x1fff
loc_00D9:
  00D9  1a           LD A,(DE)
  00DA  e6 f0        AND 0xf0
  00DC  b7           OR A
  00DD  c2 fa 00     JP nz,loc_00FA
  00E0  3a 1e 00     LD A,(0x001e)
  00E3  d9           EXX
loc_00E4:
  00E4  08           EX AF,AF'
  00E5  00           NOP
  00E6  00           NOP
  00E7  00           NOP
  00E8  00           NOP
  00E9  00           NOP
  00EA  00           NOP
  00EB  cd 7e 01     CALL loc_017E
  00EE  08           EX AF,AF'
  00EF  3d           DEC A
  00F0  ca 1f 01     JP z,loc_011F
  00F3  00           NOP
  00F4  00           NOP
  00F5  00           NOP
  00F6  00           NOP
  00F7  c3 e4 00     JP loc_00E4
loc_00FA:
  00FA  0f           RRCA
  00FB  0f           RRCA
  00FC  0f           RRCA
  00FD  0f           RRCA
  00FE  c6 1e        ADD A,0x1e
  0100  d9           EXX
  0101  5f           LD E,A
  0102  1a           LD A,(DE)
  0103  32 2e 00     LD (0x002e),A
  0106  81           ADD A,C
  0107  4f           LD C,A
  0108  3e 80        LD A,0x80
  010A  32 fd 1f     LD (0x1ffd),A
  010D  fd 46 04     LD B,(IY+4)
loc_0110:
  0110  cb 7e        BIT 7,(HL)
  0112  20 fc        JR nz,loc_0110
  0114  36 2a        LD (HL),0x2a
  0116  23           INC HL
  0117  71           LD (HL),C
  0118  2b           DEC HL
loc_0119:
  0119  10 fe        DJNZ loc_0119
  011B  af           XOR A
  011C  32 fd 1f     LD (0x1ffd),A
loc_011F:
  011F  d9           EXX
  0120  1a           LD A,(DE)
  0121  e6 0f        AND 15
  0123  b7           OR A
  0124  c2 41 01     JP nz,loc_0141
  0127  3a 1e 00     LD A,(0x001e)
  012A  d9           EXX
loc_012B:
  012B  08           EX AF,AF'
  012C  00           NOP
  012D  00           NOP
  012E  00           NOP
  012F  00           NOP
  0130  00           NOP
  0131  00           NOP
  0132  cd 7e 01     CALL loc_017E
  0135  08           EX AF,AF'
  0136  3d           DEC A
  0137  ca 66 01     JP z,loc_0166
  013A  00           NOP
  013B  00           NOP
  013C  00           NOP
  013D  00           NOP
  013E  c3 2b 01     JP loc_012B
loc_0141:
  0141  00           NOP
  0142  00           NOP
  0143  00           NOP
  0144  00           NOP
  0145  c6 1e        ADD A,0x1e
  0147  d9           EXX
  0148  5f           LD E,A
  0149  1a           LD A,(DE)
  014A  32 2e 00     LD (0x002e),A
  014D  81           ADD A,C
  014E  4f           LD C,A
  014F  3e 80        LD A,0x80
  0151  32 fd 1f     LD (0x1ffd),A
  0154  fd 46 04     LD B,(IY+4)
loc_0157:
  0157  cb 7e        BIT 7,(HL)
  0159  20 fc        JR nz,loc_0157
  015B  36 2a        LD (HL),0x2a
  015D  23           INC HL
  015E  af           XOR A
  015F  71           LD (HL),C
  0160  2b           DEC HL
loc_0161:
  0161  10 fe        DJNZ loc_0161
  0163  32 fd 1f     LD (0x1ffd),A
loc_0166:
  0166  d9           EXX
  0167  cb 7e        BIT 7,(HL)
  0169  c2 2f 00     JP nz,loc_002F
  016C  13           INC DE
  016D  0b           DEC BC
  016E  79           LD A,C
  016F  b0           OR B
  0170  c2 d9 00     JP nz,loc_00D9
  0173  c3 76 01     JP loc_0176
loc_0176:
  0176  21 f6 1f     LD HL,0x1ff6
  0179  af           XOR A
  017A  77           LD (HL),A
  017B  c3 2f 00     JP loc_002F
loc_017E:
  017E  3a 2e 00     LD A,(0x002e)
  0181  81           ADD A,C
  0182  4f           LD C,A
  0183  3e 80        LD A,0x80
  0185  32 fd 1f     LD (0x1ffd),A
  0188  fd 46 04     LD B,(IY+4)
loc_018B:
  018B  cb 7e        BIT 7,(HL)
  018D  20 fc        JR nz,loc_018B
  018F  36 2a        LD (HL),0x2a
  0191  23           INC HL
  0192  af           XOR A
  0193  71           LD (HL),C
  0194  2b           DEC HL
loc_0195:
  0195  10 fe        DJNZ loc_0195
  0197  32 fd 1f     LD (0x1ffd),A
  019A  c9           RET
  019B  db c8 01 93 03 04 5b 05 fa 04 01 55 0a f3 03 0c 48
  01AB  db 0e b8 07 01 00 16 00 00 01 00 16 08 05 20 00 16
  01BB  db 08 05 1a 08 1b bf 03 12 08 1b bf 03 16 04 00 01
  01CB  db 02 06 0c 18 30 60 a0 d0 e8 f4 fa fe ff 21 2f 1f
  01DB  db f1 f1 21 12 12 21 21 21 12 21 22 11 12 35 54 54
  01EB  db 67 be 4e 11 fd 1d ed dd cc cd cc cd cd dc ec ee
  01FB  db d2 fe ff 23 22 33 40 54 45 45 45 45 45 34 23 33
  020B  db 22 ee ed fd ec dc dc dc dc dd dc ed dd ee ee ff
  021B  db 1f 23 22 33 34 34 04 54 45 44 54 54 44 34 13 23
  022B  db 21 ee ee df de ce cd cd dc d0 0d ee d1 ff ff 11
  023B  db 12 22 32 33 34 34 00 45 35 44 45 34 43 03 21 2e
  024B  db 0e de de ce cd dd dc ed 0d dd ed ed fe ef ff 1f
  025B  db 1f 12 22 32 23 33 34 34 43 40 34 04 53 40 33 4f
  026B  db 32 01 ef e0 ed ed ed ce d0 0d de dd ed ed ee d1
  027B  db ee ff 1f 1f 11 11 20 23 23 33 42 43 43 43 44 34
  028B  db 44 34 44 43 40 34 42 33 32 32 12 21 2f ff ef e0
  029B  db ed ed ed 0e dd dd ed de de de de de df ed fe ef
  02AB  db 01 f1 11 f1 12 22 12 22 32 23 23 33 42 42 43 42
  02BB  db 43 43 43 43 44 34 43 44 34 43 43 34 23 23 22 22
  02CB  db 12 12 11 ff ff ef ef e0 df ed de dd ed de dd ed
  02DB  db ed ed ee de df ed ee d1 ed 1e ef ef 1f f1 f1 11
  02EB  db f1 11 12 12 22 12 02 32 30 34 23 42 42 34 33 43
  02FB  db 42 43 34 34 34 34 34 34 33 43 34 13 32 02 12 12
  030B  db 11 21 f0 ef ff ef e0 ed fe de de de de de de de
  031B  db ed ee de ed fe d1 ed 1e ed 1e 0e ff ff 1f 1f 11
  032B  db 11 f1 01 21 22 12 22 12 02 32 23 03 33 42 33 42
  033B  db 33 42 34 23 42 34 24 23 42 42 34 33 43 34 23 34
  034B  db 12 32 32 12 22 11 21 12 10 f0 0f ef fe fe 0e df
  035B  db ed fd fd fd fe de ed fe df ed 1e d1 ee ed 1e 00
  036B  db ee ef ef 01 f1 f1 11 1f 10 21 01 22 12 21 22 21
  037B  db 22 22 12 22 32 23 23 23 00 03 41 30 33 41 33 33
  038B  db 41 33 34 13 33 34 13 03 22 32 12 21 21 21 11 21
  039B  db 00 1f 01 f0 0f ef fe fe 00 d1 ee ed 1e 0d 1e 0e
  03AB  db fe ee fe ef ef ef ef ef fe ff fe ff ff 1f f1 f1
  03BB  db 1f 11 11 f1 11 12 10 02 11 21 21 21 21 22 12 12
  03CB  db 21 22 12 02 22 32 23 23 23 23 23 23 23 23 23 32
  03DB  db 32 32 33 23 23 32 33 23 32 33 23 23 32 32 32 23
  03EB  db 22 12 22 12 11 21 11 12 10 01 11 f1 ff 1f 1f f1
  03FB  db ff 1f ff f1 f0 ff ef fe fe fe ef ee ef ee fe ef
  040B  db ef ef ef ef ef ff ef ff ef 00 00 1f ff 1f 1f 1f
  041B  db 1f 11 11 f1 00 12 10 02 11 21 12 12 11 21 12 12
  042B  db 12 12 12 12 12 22 12 00 00 02 32 00 32 02 23 20
  043B  db 23 20 32 02 21 22 12 12 12 11 11 21 00 00 1f 11
  044B  db f1 f1 f1 f1 f1 f1 f1 ff 1f 1f ff 1f 0f ff ef ff
  045B  db fe ff fe f0 00 00 1f ff f1 ff f1 ff 1f f1 f1 ff
  046B  db 1f 1f 11 f1 f1 11 f1 00 00 01 12 10 21 11 21 11
  047B  db 21 12 11 21 12 11 21 12 12 12 12 12 21 22 12 21
  048B  db 22 21 22 12 22 21 22 21 22 21 22 22 12 22 12 22
  049B  db 21 22 22 12 22 21 22 22 12 21 22 12 12 12 11 21
  04AB  db 01 21 00 00 1f 11 f1 1f 11 f1 1f 11 f1 f1 1f 1f
  04BB  db 1f 1f 1f 1f ff 1f ff f1 f0 f1 ff ff 1f ff 1f ff
  04CB  db 1f f1 ff 1f 1f f1 f1 f1 f1 f1 f1 f1 f1 f1 f1 1f
  04DB  db 11 f1 1f 11 f1 01 f1 00 01 21 00 11 12 11 11 21
  04EB  db 11 12 11 11 21 11 21 11 21 11 21 12 12 11 21 21
  04FB  db 21 21 21 21 21 21 22 12 12 12 12 12 12 12 21 21
  050B  db 21 21 21 22 12 12 12 12 21 21 21 21 21 21 21 12
  051B  db 11 11 21 01 11 21 00 11 1f 10 11 f1 11 1f 11 1f
  052B  db 11 1f 11 f1 11 f1 f1 1f 11 f1 f1 ff 1f 1f 1f f1
  053B  db f1 ff 1f 1f 1f 1f 1f 1f 1f 1f 1f 11 f1 f1 1f 11
  054B  db f1 f1 1f 11 f1 11 f1 11 f1 11 f1 11 1f 10 00 00
  055B  db 04 00 01 02 06 0c 18 30 60 a0 d0 e8 f4 fa fe ff
  056B  db 22 d3 4d 33 dc 6c 53 c6 a7 b5 b5 43 c2 5c 4a ba
  057B  db 89 6a 89 7d d7 b7 3d 7f 56 62 f7 b1 c5 5b b6 bb
  058B  db 69 7b db 4c 5a 6b 53 c7 b6 b5 7a 67 a4 6b 26 b6
  059B  db 25 5a 74 1d 7a 65 c6 de 5d b6 fc 6b 3b 7a 4e b5
  05AB  db cc c6 ad 5a 5c db 7a 5c 6b 6d 24 5f 35 d4 6c 6b
  05BB  db 6e 64 6d 6c 6c 65 c1 43 6e a7 a6 2d cb 6e a6 bf
  05CB  db bc c6 cc c5 bc 51 c4 2c 6b 44 4c 45 c5 6c c7 3b
  05DB  db 45 5e c6 df d7 a6 d6 a7 5b 26 a6 3b 7b 6a 7a 6c
  05EB  db 7a 6c b5 4b 5d c6 a6 b6 ee b5 c3 52 b5 4b 55 b4
  05FB  db 45 dc 6a 65 b5 e5 5b 6b 35 b6 5c 6b 6b 7a 7a 7c
  060B  db 55 b6 c6 cc 36 3c 45 d4 4c 6a 57 af 6b dc 52 b6
  061B  db a5 c4 c6 a7 a7 a5 de 3d dc 6c c5 f4 4c 26 b4 54
  062B  db b6 ec 55 36 be 6b 6c 6c d6 cc 6c 45 6a 6d c6 c6
  063B  db a6 f5 b4 15 5b d6 bc 6c d5 b4 fc 26 a6 c6 b2 4b
  064B  db 54 34 fa 7b 56 b1 53 fc 6b 45 ec 54 a6 6e c3 5c
  065B  db b7 cc 36 b6 b6 d5 b6 6a 56 1b 5e 61 cc 5e c5 6b
  066B  db d6 b7 a6 b4 dd 6a 7c a6 5c b5 5a 7b d1 6b 3c 6b
  067B  db 45 cd d2 7a 36 cc 55 5b 5b 7a 7a 7a 74 bc 7b 5c
  068B  db 5c e6 1d 5c 45 b6 b6 b5 b6 6a 55 c5 dc 4f 2d d2
  069B  db 15 3b d6 be 6d b6 bd 6d d5 c4 cf 5d d5 d5 4c 5b
  06AB  db 7a 52 4c 6b 5c 7b b5 5b 16 ec 5c 53 4c 44 d5 b6
  06BB  db b7 a5 c7 bd c5 5c c7 a5 d4 6a 64 cc 56 a6 2e 5b
  06CB  db 55 bc 6c d2 43 3c 5b 6b 6b 5b 57 a1 5c f6 cc 6a
  06DB  db 66 c4 ee f5 4b 65 a7 b5 b6 c6 1b 6c e6 3b 6b 5c
  06EB  db 5e 5b 6b 6b 6b 6c cd 6b e1 51 c3 b6 2c 4d 5c 6a
  06FB  db 7b 4e c6 b3 f4 6b e5 b6 c5 4c 4f 5b 7a 7a 56 b6
  070B  db cc 36 b4 6a 65 b6 c4 d6 b5 b5 6b 35 c4 ed 46 be
  071B  db c6 cc 4e e5 c1 5d 3c 35 c5 b6 c5 a7 cd 5b 6f c1
  072B  db 6b f6 a7 b5 dc 16 1c d6 b4 4d 23 c7 a6 b6 1c 25
  073B  db 4d 1c 54 c3 4f 5b 6c c5 5d 4c 31 d3 3e 12 1c 31
  074B  db 5f 2b 36 b5 c6 b5 fb 6f c3 c5 6b 2c 6b 6c 34 c5
  075B  db c6 be 6e c5 b6 ce 6c c7 a6 a6 6d c6 b4 4c 53 dd
  076B  db 5c 6d b5 c4 5e c3 51 2c 4e c4 4d 5b 7a 52 c6 cd
  077B  db d6 b1 5c 5d e5 ec 5b 62 dd 15 c5 d4 c5 c5 ec 45
  078B  db c4 fc 45 c6 b6 b6 b6 b6 b6 b6 cc 6b 7a 44 33 e4
  079B  db c5 b6 c5 ce 5c 5d c6 b5 ed 31 d4 3c 6c 14 b5 1d
  07AB  db 4d d6 cc 7a 6b 5c 6b 6b 6b 53 32 f5 b4 5d 3c 54
  07BB  db b6 ee 12 2d 43 d3 4c 5c 7a 5d e3 d3 5c 4e e3 f2
  07CB  db 3c 6b 6b 5c 5b 6c 4d 5c 13 35 cc 54 c4 d5 c2 e6
  07DB  db ce d4 d4 c5 6a 56 b6 c4 de 3f d5 df f5 b6 c4 c6
  07EB  db c2 d4 d2 15 c4 14 c4 d1 5c 15 dc 5d 43 c6 a7 cc
  07FB  db 35 b6 c4 de 14 4b 51 5c 3e 4c 5d e2 5c 23 e2 d6
  080B  db b5 fd e4 4c 44 2c 1d 6c c5 d5 d4 d4 c5 c5 d4 14
  081B  db cc 6c 33 4c e5 c5 3c 5b 54 2d f4 c5 fd 3e 4d 1d
  082B  db 52 cd 6c 22 c6 ce ee 14 13 c5 dd 6c d5 b6 b6 c4
  083B  db de 5c 44 ec 43 3e 23 d5 c5 c4 d4 d4 d4 5b 6b 6c
  084B  db c5 e5 c3 c5 d4 fd 5d d1 14 14 b6 ce 43 c4 4e 4c
  085B  db 5b 6d fd 44 ec 6b 6a 7d cd 6b 44 c5 3c 5c 44 e1
  086B  db c5 d3 5c 15 c3 e4 4c 32 d5 dd 5d 4c 25 c5 c5 de
  087B  db d4 d4 2e 4c 15 c3 5c d5 c5 2c 5c 5e 1d 4f c5 3c
  088B  db 5c 6c d6 a6 4c 35 d3 4c 5c 5c 24 15 cd 5f d1 e5
  089B  db c3 4d 4c 34 4c 43 c5 c5 33 de 4c 6b 5c 45 b5 d4
  08AB  db e1 2f 4d e4 d3 3d 42 3e c5 c6 b5 d4 d4 ed 5e 4c
  08BB  db 2f 3e 13 4d 1f 3e 24 d2 5c d4 4f c4 31 d5 c5 c4
  08CB  db 24 d4 c5 c4 f1 e4 1d 22 14 c3 4e 3d 22 ed 5f d5
  08DB  db c4 d2 4c 44 de 5c 4c 6c d5 dd d5 4d c5 d4 e4 d1
  08EB  db fd 5c 5e 1e 3d 44 c5 c3 4d 31 34 de 3d 5c 5c 5c
  08FB  db 5c 5c 4d 4c 6b 5c 52 e3 ef d5 c5 c5 c4 2d 34 d3
  090B  db 3c 5e 4e c5 f1 d3 4c 5c 5c 5d 3f f4 d5 cf 4e e4
  091B  db df 34 d2 ee 33 33 d1 32 3e e3 d5 c3 5c e5 c4 d5
  092B  db ed d5 c5 c5 d3 c5 d3 f4 d3 fe 4e d3 24 c5 d3 f4
  093B  db d3 4c 5c 4f f4 de 4d 3f 43 d3 d5 c4 12 e4 c5 c5
  094B  db c4 5c e4 ee 33 d3 4c 5d d4 3f f3 c6 ce 1e 32 e3
  095B  db 1d 45 b5 4c 25 b5 4d 4e 32 d1 34 df 4e e3 c5 ed
  096B  db 5d e5 b6 b6 c4 c5 d4 d3 14 c5 c4 3e 11 4d f1 4d
  097B  db 4d 5c 12 4c 44 d2 e1 f4 d3 32 c5 2c 5d 23 2e 1e
  098B  db 22 3e 2d 24 1e f1 4c 5d 3d 5c 32 3e 4d 5c 4c 5e
  099B  db d4 d4 1e f3 f1 2e f3 2f 31 1e f3 f2 11 2f e3 2d
  09AB  db 42 2d 33 d5 c4 d4 d4 ee 14 d3 2e 2f e2 34 c4 e3
  09BB  db d4 12 e4 c4 4c 5c 4f 5c 32 e1 4d 1f 33 ef 4d f4
  09CB  db c5 ed 4f 12 1e 21 d4 e4 ee e4 c5 d3 f1 f1 4d e4
  09DB  db d3 2f 4d f4 ef e2 e4 c5 d2 31 d4 2d 5c 5c 4d 33
  09EB  db e2 4c 5c 5d 3e 2f 21 fe 4e e3 f1 4c 5c 5c 5c 43
  09FB  db e3 d5 c4 f1 f1 4c 4e 4f ef e3 4d f3 fe 31 2e 12
  0A0B  db f2 1f 4c 5d 22 f1 fe 32 4c 5c 5d e3 13 f2 d3 4d
  0A1B  db 4c 5d 32 f2 d4 21 d5 c4 fe 21 3f 2e 3e 2f f3 2e
  0A2B  db 3e 3e 3e 11 d5 de 22 13 e1 2f e2 13 11 ef 3f 4d
  0A3B  db 2d 5d f2 f3 ff 3e 3f 2e 13 f1 e3 f3 e3 e1 3f 12
  0A4B  db f2 e3 e3 e2 f3 21 d4 e2 3d 4e 04 00 01 02 06 0c
  0A5B  db 18 30 60 a0 d0 e8 f4 fa fe ff 10 00 11 f1 21 11
  0A6B  db f1 00 12 f1 11 21 f1 12 f1 01 f3 f3 ec 53 c2 7b
  0A7B  db a6 7c bb f5 6c b3 66 3c cc ae 7b 75 63 bb ff ac
  0A8B  db 65 57 bd 56 bd cb bd 8c ae 27 db 5c b5 b7 c4 5a
  0A9B  db 45 55 cb 5d 35 48 9a 67 a4 ed 65 3b 6b 6d be 76
  0AAB  db 96 b7 bb 7a 7b 63 b6 34 6a 57 ac a7 b6 eb 7d 7a
  0ABB  db dd 35 b5 d8 ab 97 62 b5 f5 7c b5 c4 bc 66 79 a8
  0ACB  db a5 fd 51 7d 97 b7 bc 66 79 b5 7e be c6 7b b4 d6
  0ADB  db a6 d6 7a ca 75 a6 b7 24 5a 6c 5c c1 75 aa 67 a6
  0AEB  db cb 75 5a 56 c2 3b 58 9b a8 cb ed 54 7b b6 d6 ac
  0AFB  db c7 5a bc 8a d4 b7 36 a3 51 cb 45 7d aa 77 a6 a5
  0B0B  db 7c 6a 7c 2b c3 76 aa a8 cb 4d 7c 6c a7 a7 a5 e7
  0B1B  db 7a aa 8a 1d c7 16 bb 6c 6a 43 75 ab b7 4c dc 64
  0B2B  db 6b c5 44 a5 57 5a ac 8a fc c7 c6 bc 6e 6a 52 66
  0B3B  db ab b7 5a 5c 7c 6b b7 b5 a4 57 6b ab 67 ac 36 36
  0B4B  db 1a 66 eb b6 66 ba c5 7b b4 c7 45 ac 73 bb 61 57
  0B5B  db aa c8 ba 34 64 5c a7 4d a6 5d 7c ac d7 bc 5b 7d
  0B6B  db 6a d7 b5 a7 b6 6b ab 76 a6 c6 55 ca 75 cb c6 c7
  0B7B  db 2a bc 8a b5 c6 37 ab 74 ca 54 57 b9 66 7b bf d7
  0B8B  db 41 a4 7c ca 65 f7 c9 66 6b d4 46 51 a5 7b bc 51
  0B9B  db 57 b9 67 6a 23 f6 6c a6 7b bb 7a 67 ba f7 5a 54
  0BAB  db b7 d5 a6 6d bb 6b 67 ba c6 7a d5 b7 d5 a6 6d db
  0BBB  db 4e 47 ca fd 7b a7 c6 d5 bc 7d ca 65 b7 5a ce 65
  0BCB  db a6 4d 65 bb 74 cb c5 23 66 ac c7 bb 6d 6d 4c d6
  0BDB  db cd c3 e2 56 cb 1b 7b d4 d6 c6 b3 6b 6a 6d 15 64
  0BEB  db ac 56 bc 6b 6e 5c 36 c3 b5 df 46 5a c3 7a 36 b6
  0BFB  db c6 cc 6c 6b db 45 66 ae b7 db 4c 63 5d c5 d4 dc
  0C0B  db ed 54 6e a4 56 bb 6e 5d 6b 36 c5 a5 e5 45 6a dc
  0C1B  db 7c a6 35 44 3b 54 5d b3 c6 f5 6a eb 7c b5 d6 d6
  0C2B  db da 7c 6b b4 c6 45 5a 5b 62 b6 f5 d5 fb 54 5c c4
  0C3B  db c5 14 6b bd 56 b3 5d 3f 5b 36 44 bc 1f 6d 6f a5
  0C4B  db b7 bb 63 6b 53 b6 55 bc f2 24 c6 6a ce 7b b6 c5
  0C5B  db d6 bc 65 4b d2 d5 3d 56 ac d7 cb 55 fc 6d b5 56
  0C6B  db bd dc 45 c5 7a cb 7c b5 5c 45 5a 66 1c e5 a6 45
  0C7B  db b6 6a b5 61 b6 cf 54 4b 65 fc c5 b6 c3 c5 7a bc
  0C8B  db 7d b6 b5 15 4b 56 fc d4 b5 c4 d6 6c bb 36 dd 1b
  0C9B  db 7d 4b e6 34 dc 3b 6c d3 57 ad b6 4c 42 d5 45 b3
  0CAB  db 54 ee 1c e5 cc 54 6e bb 16 1d eb 65 5b e5 54 dc
  0CBB  db 5c 3d cc 56 6b bb 66 db c5 6e 6a 64 62 bd d3 dc
  0CCB  db d3 65 6b bc 65 bc 44 53 5b 55 44 b3 de 2c d2 56
  0CDB  db d6 ac e7 cb 4c 61 25 b5 46 cb 5c 5c ec c4 55 7a
  0CEB  db dc 65 bc 12 f4 6b 55 51 b5 c3 c2 de 24 44 6c bc
  0CFB  db 63 cf b6 e5 5b 36 4f b5 c2 4d bf 55 4e 6c bc 64
  0D0B  db b5 c3 34 6b e5 61 c4 cc e1 dc e5 35 64 bb 45 1c
  0D1B  db de 45 5c 33 55 cc 1c 5d 4b 13 45 e6 5b cc 53 dd
  0D2B  db c5 15 43 f4 5d dc fe c3 d1 35 13 46 ce bd 51 c2
  0D3B  db 14 45 5c c5 5d ec d3 2d dd 44 34 46 cc b4 5c 4c
  0D4B  db 24 46 c4 d4 22 3b 3e 5c e2 d2 53 15 5d bc 35 2d
  0D5B  db ee 44 53 df 44 dc fd c5 3c 3e 45 4d 45 cc c5 e3
  0D6B  db ee 33 5d e4 33 d3 dd 41 ef d3 43 e2 4d f2 3d f4
  0D7B  db d3 3f 4d 25 ce 4f fd 23 f3 e3 f3 3d 21 23 e3 1e
  0D8B  db 32 2d 13 3e 23 1d 34 ef e3 11 e2 32 fe e3 22 11
  0D9B  db 31 ee 21 d3 4e 2e 3e 31 2e f1 31 f2 fd 41 2d 34
  0DAB  db ef 3d 3f 23 2f f3 4d e1 1e f4 d4 3e 2c 51 c5 d3
  0DBB  db f3 3e 1f 2f e3 f3 4c 42 d4 fe 3e 5d c5 1d 4c d3
  0DCB  db 5f fd 54 e5 dc ce 44 dd 44 d4 44 d1 4d 4c 3d ef
  0DDB  db 5c 3d 43 d4 d5 12 33 ec c5 33 c5 d5 34 dd 54 eb
  0DEB  db 4e f5 cd 24 c6 cf 5b 6d 15 d1 b3 55 dc 41 43 e4
  0DFB  db c4 5e dd fe d4 4c e3 4f 4c 34 35 c3 5c 1c 25 c4
  0E0B  db fd 4e 55 b5 f5 cd 3c 25 ec 4c 5f 32 fe 51 e4 21
  0E1B  db cc e5 d2 ee 44 51 d3 d5 fc d3 f1 4d dd 5c 5d 43
  0E2B  db 42 e1 42 e3 cd f4 ec 54 4c 54 ee f1 1f fc d5 1c
  0E3B  db 23 d5 4f e1 24 df 15 d2 db 54 f4 4c e5 04 00 01
  0E4B  db 02 06 0c 18 30 60 a0 d0 e8 f4 fa fe ff d3 d6 c5
  0E5B  db a7 b5 6b c3 6d b5 5d c3 b7 a7 b4 35 a7 bd 6c 2f
  0E6B  db 41 5b 4d 54 c6 b5 6a e7 ca 7b 5d b7 b4 b5 55 a7
  0E7B  db 6a d7 a5 dd 56 a6 4b 6c 4f 36 a6 e5 a7 5b c3 62
  0E8B  db a6 35 5b 46 a6 15 c4 c6 5a 55 5a 7b 6b 6a 7b 3b
  0E9B  db 7b 25 fb 6c ec 66 a5 6a 66 b5 b7 bc 46 bd 4c 27
  0EAB  db a3 6b 6d c5 4b 2d 64 3b e5 6a 65 cc 6c 3b 7b d1
  0EBB  db c4 6d b3 6b c7 bf d1 45 c4 c6 a7 bb 7b 5c 45 cb
  0ECB  db 7a 63 6a 6c 47 ac 6d c5 c6 cb 7b c4 5b 6b 55 c6
  0EDB  db cb 46 d3 c5 cc 6c 3d 5b 7a f5 6c b7 cc df 1e f4
  0EEB  db 34 ec c4 6b 46 a6 5b 6c 55 a7 ea 7a 6e 6f 3b c7
  0EFB  db ba 8a c7 a4 43 c3 5c d5 4e b6 b6 4b 37 98 a7 a6
  0F0B  db b6 4b c6 4d cc 6c 5c d5 d5 c6 bb 7c b6 c2 4c 6b
  0F1B  db 5e 44 a7 c5 a7 4a 66 a7 b4 6a 64 dd 51 5c b6 1c
  0F2B  db 6b c7 a7 bb 7b b5 6c c6 a6 d5 5c c6 b6 b6 b5 4e
  0F3B  db d5 cb 7c b5 4e 5a 7b b7 b1 6b 35 4b 46 b4 5b 6d
  0F4B  db e1 b7 a6 fc 5b 65 c5 b5 5b f6 b6 b4 e6 cb 6b 46
  0F5B  db b3 6c 2c 6c 14 c4 2c 55 b5 5b 6b 44 de 7a d6 b6
  0F6B  db ce d6 bc 7b 4b 55 bd 6c 5b 7a 63 f5 cd 5b 6a 74
  0F7B  db cc 36 bc 7a d7 a6 cc 7b b6 6a 56 b5 5b 6a 7b 64
  0F8B  db a6 6a 57 a6 5b 44 c6 cb 55 c2 d5 2b 66 a6 5b 5d
  0F9B  db e4 5b 6b 7a 23 5c 52 dd 4e d5 ef 5b 51 4c 5c 45
  0FAB  db c3 c6 b6 b5 c5 d6 b6 a7 db 53 c5 c4 5c c6 1b 52
  0FBB  db c6 cc 6c 3e 5b 35 5b 6c c7 a5 f5 b5 4c 26 bd f7
  0FCB  db a4 44 d4 c4 c5 c6 db 57 af 4d 4f d4 5b 47 a5 d3
  0FDB  db 5b 51 b6 6a 65 b5 3c 6e b6 d3 c4 5c b6 dc 7a 6c
  0FEB  db c6 dc 45 b6 b4 6b 6c df 45 cc 35 ed 2f 44 b5 5c
  0FFB  db 25 d1 4d c3 5b 61 ce 6b 35 dd 5d 4c 6c fe 34 c5
  100B  db b6 eb 63 b5 4f b7 a5 6c c5 5a 7c d2 5b 6c d5 1c
  101B  db 42 5b 6c 3d 6b 6c 4b 6b 5f ed 46 a5 6d b6 5b d6
  102B  db ee c4 6b d2 53 cd 4d 45 c4 fc 5e d5 5b 6b 25 c5
  103B  db dd 4d 5d c6 db 62 b6 2b 7a 6b 6d d4 4c d6 cb 6c
  104B  db e6 b4 6a 7d b5 5c c6 ec c6 ce 35 b6 db 56 b4 4f
  105B  db c5 5c 4c 15 c1 5b 6c 5c e4 ed f5 fd 6a 7d b6 dc
  106B  db c6 fe b6 df ed 6c c3 6b d7 a4 6b 53 b6 3c d5 3c
  107B  db 5c 5d 44 b4 24 5c 35 b1 55 b3 5c e5 d4 d3 b7 cb
  108B  db 65 a7 b1 15 dd 5b 5d 4e e6 b5 5b 44 fd d6 b5 d3
  109B  db c6 cc 6c b7 bc 6b 55 b4 5d d5 c4 4d c5 c6 b5 6a
  10AB  db 6d d5 4c 6b 5c 45 b6 b5 4b 55 c1 d6 b6 b5 3e d5
  10BB  db d4 c5 eb 6f d1 4e d1 5c 4d 5d ec 46 cb 63 c5 b6
  10CB  db 3c f6 cb 54 dc 7b b6 db 63 c5 4b 6c c6 4b e4 6a
  10DB  db 65 b4 5c 6c c5 d5 b6 dc 6b 6c c4 f5 c1 5b 6e c5
  10EB  db df 4d d4 5b 6b 6b 54 db 6e 4d c6 1b 5d 53 e2 d3
  10FB  db d5 c4 3c 55 b5 ec 55 b5 4c 45 dc 35 ed 3b 64 ce
  110B  db 5b 56 cb 6d 4c 5c 44 c4 4b 56 be 25 c5 ce 53 c4
  111B  db 5b 56 be e5 ed 15 b5 fd 5d d4 5c d6 b5 4b 6c 16
  112B  db bd 5d c5 4f b5 5c 5c 54 c4 d6 a6 5c 43 c5 c5 c4
  113B  db 5b 54 c2 6b d6 dc 45 b6 b4 43 dd 44 c5 c4 5d e3
  114B  db ee 4d 31 4d e2 5b 54 dd 6a 7c b5 5d 5d c4 c7 a5
  115B  db 2f d5 ce 5f c6 b4 4d 43 e3 c6 b4 5c 2c 6b 6d ce
  116B  db 5d 4c 5d 4c 55 bf 6c d4 d4 3c 45 cd 53 dd 5f c5
  117B  db dd 6b 54 b3 6c c5 4c e5 4b 54 c4 5b 55 b5 5b 54
  118B  db d3 d5 dd 4e c5 1e 5b 54 1c 54 c3 4c 5d 5c 5f b5
  119B  db 4b 62 c2 5c 41 f4 3c 35 c4 f4 b5 4e e2 d3 3e 5e
  11AB  db c5 c4 4c 5f d2 3f 1c 54 c1 6b 44 c3 4e e2 4e c6
  11BB  db b4 4e d4 ee 33 c5 d5 fd d5 d2 c5 5b 54 b6 dd 5d
  11CB  db 3b 6d c6 dd 44 cf 5c e5 c5 1b 6c 6b 45 b4 5d d5
  11DB  db c4 4d d5 cf 5d 4c 51 c5 2c 4d 34 df 5f b6 de 4c
  11EB  db 4f 25 b6 c3 11 d4 3e d5 c5 fc 5d 4c 5c 44 1b 6e
  11FB  db df 4e e4 c3 5c 43 ee 15 b5 4d e5 b5 5c c7 a5 4d
  120B  db 3e 4d 34 dc 6c 13 2c 36 b4 4c 5c 53 e2 c2 6b 54
  121B  db b5 33 d5 ce 4d f5 c4 4d 5b 6e b6 c5 cd 53 c4 4f
  122B  db c4 4c 5e d3 3d 51 c4 5b 45 c4 e4 c4 3f 1d 5c 5c
  123B  db d6 cc 6b 6c 2e c6 cd 5c 23 6b 4f c6 b4 4e 14 c4
  124B  db d5 de 4e c3 54 b6 cd 5d f3 4d f4 d1 6b 4d 5b 6c
  125B  db 4e fd 5c f5 c4 d5 de 14 d4 3c 5e c6 c1 d2 23 d5
  126B  db d1 3d 5c e3 5c 34 d4 3b 6e c5 dd 5e 3c 52 ec 52
  127B  db dd 3f 5c f5 ed f4 d3 3f 33 df 5c 14 d2 41 c5 ed
  128B  db 34 fc 51 c6 b4 5c 22 5c c6 c4 d4 c5 4b 55 b5 4c
  129B  db 5d 14 ed 34 d4 de 5c 4d d5 d3 5c 3e 33 e3 d4 ee
  12AB  db e5 c4 c5 d5 c1 4d e5 de 5c f4 c5 d4 3c 5d d6 cc
  12BB  db 52 dd 5d d5 c5 3c 34 1d e6 b3 5c 14 c5 d3 d5 dd
  12CB  db 51 c3 43 c5 ec 5c 54 dd 5c 21 4e ef 5c f4 d4 d2
  12DB  db 5c e3 3f e3 4d 34 c4 ee 32 21 4c 44 c3 4e fd 5d
  12EB  db 1f e3 3d 44 c4 ed 53 c4 fe 3d 5d d5 c1 5c 44 dd
  12FB  db 4e 25 cd 5d 3d 5c 32 3d 5c 44 dd 5d 3f 3d 4d 4d
  130B  db 42 c4 4c 44 d2 5c e5 c3 3e 2e 4d 24 c3 5c 34 d3
  131B  db d5 fc 5d 5c 4d 22 d4 4c 41 d5 c3 5c 35 ce 34 ec
  132B  db 5e 3c 52 d4 d4 4c 31 e2 3e 32 f1 e3 e4 d4 d3 d3
  133B  db 43 c6 b5 c5 d2 3d 44 c2 4d 5c 3f 33 e1 4c 51 dd
  134B  db 5d c6 cd 5e d5 c1 4e d4 e4 c5 ec 51 c5 ec 51 d4
  135B  db fe 4e d4 d3 4d 4d 31 fe 5c 4f d3 1e 5d d4 fe 33
  136B  db fd 34 d2 3e e4 ee 13 13 ee 21 ff 43 c4 1f 4c 44
  137B  db de 4e ee 5c 14 1f c5 d3 5b 54 c5 fe e4 dd 5d e4
  138B  db 1c 5e e1 4c 35 c3 41 df 5c 34 d3 13 d4 e1 13 d4
  139B  db e4 c4 e3 3d 34 ed 4f e3 3c 5d 4e d4 2d 4d 4e f4
  13AB  db d1 32 ef 4c 5e c5 ee 2e 4d f5 c4 fd 41 d4 1d 35
  13BB  db c2 3e 32 d3 14 ec 5f d5 dd 5c 34 2d 33 e2 e3 d4
  13CB  db 3d 4e d4 fe 4d 14 fd 13 4c 44 de 4d 42 fd 4d 32
  13DB  db 1e 4f d1 4e f3 d3 4d 14 df 4e d5 c4 ef 31 21 e2
  13EB  db 2e 4c 44 df 4d 23 3d 4e e2 4c 34 d3 4e d4 ee 22
  13FB  db 3d 4d 15 c3 32 d4 3d 41 c5 ed 5d 4c 25 dd 4e e4
  140B  db de 4f d5 dd 5c 4e e4 d4 de 44 c5 c3 4f d4 ff f2
  141B  db e3 2e 33 ee f3 ff 4d 11 13 e3 32 ed 44 c5 c4 e3
  142B  db d4 1e 4d e5 c2 31 f2 f3 2f e3 1e e2 31 e4 ed 4f
  143B  db ff 22 e4 de 41 d4 d3 32 d4 ef 13 ef 4d 33 fd 43
  144B  db d3 4d f3 3d 4d 22 5c 24 d3 2d 42 d4 d2 31 e2 3f
  145B  db 3e 2f e4 ed 34 d4 d3 4d e3 e4 d1 31 1e 22 3d 4e
  146B  db e3 3d 4e e3 1e 32 f1 1e 23 1e 24 c4 2d 4f d4 4d
  147B  db e4 ed 4e 2f 3d 34 d2 3d 43 d3 3f e2 4d f4 d2 e3
  148B  db 23 fd 41 d3 4e d4 2d 41 d4 2e 1d 4f f3 e2 11 2e
  149B  db 3d 41 f4 d1 3d 42 d4 d3 21 f1 32 e1 2e 2f 3e 22
  14AB  db 12 d2 4e fe 3e 4d f2 4d 14 d3 3d 34 d1 33 d3 22
  14BB  db f3 d4 12 d4 ee 4f d4 d4 ef 1f 13 2d 4d 43 df 4e
  14CB  db e3 e3 2e 13 ef 14 d2 22 d4 2d 33 e3 1f 11 3d 4e
  14DB  db 13 ef 31 ef 31 4d e4 d1 32 2e f3 e3 f1 3d 24 ee
  14EB  db 21 e4 d2 3f 12 e3 f2 2d 41 d3 4d 33 fd 5c 42 ee
  14FB  db 3f 1f 31 f3 e2 2e f2 3e 13 ef 31 d5 de 4d 12 31
  150B  db f1 f1 3e 2f 11 23 d4 1d 4e e3 f2 2e 11 12 3e f4
  151B  db c5 de 4e e4 d1 12 3e e3 3e f1 2f 21 3d 34 d3 e3
  152B  db 3e 12 11 f2 d4 f1 11 ff 4d 33 1d 41 ef 3f f3 1f
  153B  db f2 1f 4c 44 c5 df 3f 2e 4e e2 fe 33 d3 3e 14 d3
  154B  db 11 f1 23 e1 2e 21 f2 3d 4e f2 ff 4d 3e 31 f1 3e
  155B  db 3e 2e 32 e1 22 ff 3e 31 e3 e2 11 11 e3 12 e2 2e
  156B  db 3e 13 f1 ff 3e 3e 32 d4 1e 32 d4 fe 23 e2 2f ef
  157B  db 33 d4 ee 4d 22 1e 4d 22 3e f2 3d 4e 1f 2f f4 d3
  158B  db 3d 4f f2 d4 fe 31 e3 f1 f3 11 1f 3f e4 d2 13 2d
  159B  db 4e 13 d4 d3 3f 13 e1 3e 22 e1 2f 22 e3 e3 1e f4
  15AB  db d3 f3 e3 f1 1f 3e 22 d4 1e 3e 3f 1f 2f 2f 2f 11
  15BB  db 3f f2 f2 1f 13 ff 13 f1 11 12 e1 31 e3 e2 13 ef
  15CB  db 22 e2 1e 4d 13 2e 23 ee 31 1f 13 e2 3e 3e f2 2e
  15DB  db 3f f2 f2 2e 31 e2 2f 11 2f 11 1f f3 2e 3e 3e 22
  15EB  db e3 1f 2e 3f 13 ee 31 1f f3 12 ff 31 e3 ff 2f 2f
  15FB  db 3d 4f f2 1e 4d 02 00 01 02 06 0c 18 30 60 a0 d0
  160B  db e8 f4 fa fe ff f1 02 11 21 12 10 1f fe f1 02 21
  161B  db 20 10 f1 f1 02 2f 0f 10 21 02 12 1f 10 13 22 1f
  162B  db e0 f2 10 12 32 01 f1 13 21 ed fe 12 32 11 22 33
  163B  db 2f fe 23 1f ed e1 23 01 f1 23 32 1f 1f e0 01 30
  164B  db 22 12 03 31 ed df e1 30 31 30 02 1e d0 ee 24 24
  165B  db 30 41 22 fd dc de f3 40 34 01 2e dc cd df 34 04
  166B  db 54 43 fd c0 ce f3 45 05 43 1d cb cc d2 44 55 65
  167B  db 34 ec bc bc f4 45 65 04 2c bb cb 12 55 65 65 4e
  168B  db cb 0b 14 55 60 44 eb 00 44 56 05 54 db 00 15 60
  169B  db 56 34 cb ab cc 46 05 65 4d bb ab d2 65 60 55 fc
  16AB  db ba bb d5 60 65 0c ba bb c4 60 65 64 fb ba af 36
  16BB  db 00 55 1c ab ac f5 60 65 6e db ab a5 46 06 50 db
  16CB  db ba bc 56 65 65 6f eb ba bc 56 06 54 4d ca ba 45
  16DB  db 60 64 54 eb ba bc 56 75 63 5e db ba bd 60 65 02
  16EB  db db ab a6 57 56 61 4d db aa d5 67 50 44 3c ba a4
  16FB  db 56 73 65 42 cb ba b4 60 65 51 ec ba bb 60 05 41
  170B  db dc ab a5 56 74 65 4d bc ab b5 60 03 ce cb ab c6
  171B  db 06 56 fe cb ab b6 65 60 5c 0b ab c7 37 50 3c cb
  172B  db ab c6 65 60 4c bd ac be 7f 66 46 db fb ad c6 62
  173B  db 66 54 bd 3a bc 57 de 65 6d bd da dc 66 e5 65 4c
  174B  db b5 ba 35 65 d6 6c fc 5b ac 66 4c 57 ec b5 3a a6
  175B  db 0e e7 5b cc 5c ab 76 dc 67 bb c6 39 47 6b c6 71
  176B  db a5 63 aa 67 bc 67 4a e6 5a a6 7b b6 75 ae 62 b0
  177B  db 7c c5 65 dc 54 b1 b1 52 ee 65 db 61 3c a7 1b c6
  178B  db 6c c5 6c db 16 bb 47 dd e6 db 51 bd c6 f4 6d d2
  179B  db 5f eb c6 a4 56 6b 56 1c a1 6a 25 75 c4 6c b3 bb
  17AB  db fd 7c 7c d1 e2 2b a7 bd 56 7a 65 1b ba 7a 64 76
  17BB  db ce 6b ae cb 65 65 56 a3 de c6 bc 6d fd 65 b6 5c
  17CB  db 5a a7 a7 b7 6b 66 ad bb d6 57 b6 bd f4 d4 1a 6e
  17DB  db e5 46 c4 3c e6 ba 6c 6c 75 a6 6b 1d a3 4e 65 7a
  17EB  db 55 c2 49 7d 5c 76 cd 6b ac 7a c7 5d 4c 6a 7b d6
  17FB  db e4 a5 5b 52 7a 7d de 3a b6 b7 47 a6 cc 26 ab 50
  180B  db 66 bc 6b bd 6f 5b 7a 6b c6 c7 d2 6b aa 7a 67 7d
  181B  db de ac 45 98 e7 a7 ab 63 25 7b ac 6a 56 7d 6f a4
  182B  db 4a a8 98 c7 ad 6b e5 5b a7 a7 f6 fc 6b d6 49 76
  183B  db a7 f7 a6 4b 6c 96 54 67 c3 db 1c 7a b6 c6 56 bd
  184B  db 3a 76 39 89 60 6b 7a c2 6a a8 a6 d7 bc 6b 35 d9
  185B  db 8c b7 2d b5 4b 67 9b 89 74 7b c6 a5 65 97 4c 66
  186B  db 2b 6c cf 7a 98 a7 65 bc 2b 56 7a a7 97 67 cc 5b
  187B  db c6 59 77 98 b6 a7 db 46 d9 8a 27 55 a2 db 76 c9
  188B  db 8a a7 66 b5 2a 76 9e 8a f6 6a d7 cb 7c 96 36 67
  189B  db ca cd f6 7a a7 a5 67 eb cd c7 c9 8e a5 66 a6 6c
  18AB  db c6 b9 8a 76 5c ad 35 76 a9 89 85 6c a4 b5 75 ab
  18BB  db 5b 27 7a 24 ce 79 c8 bc e5 be 66 b6 39 45 76 6c
  18CB  db ac e5 66 b9 7b 77 44 ab cc 77 c9 7b c7 57 ac dd
  18DB  db 65 b9 8a 7b 7d a7 b6 5c 96 57 6e 3a d5 36 61 9c
  18EB  db 7d 8a 6a a7 d6 7b a9 8b 76 5a a7 c6 62 9c 67 65
  18FB  db d9 47 7d 34 9a 70 4b 96 76 e4 d9 c7 84 ac a4 60
  190B  db 4b aa 76 67 aa b7 64 6c a9 70 6a ba 76 63 cc 96
  191B  db 68 4a 07 0c ba 97 68 79 aa 86 6e b9 a7 78 ca 07
  192B  db 76 cb da a8 75 ab a7 74 ca 6d 97 84 aa 6e 7d 5a
  193B  db 46 95 78 c9 eb 77 6b ad ac 78 69 ab 86 cc b4 aa
  194B  db 86 7a ac 47 5d a5 6a b8 c7 9e 56 4f ea 67 94 78
  195B  db a9 54 76 4a b6 79 47 7a a7 41 c6 5c 93 78 49 bc
  196B  db 77 ea c3 6a 67 ec a6 54 2c df 66 95 77 ca 4b 57
  197B  db 4a b6 7a 99 bc 98 5b c5 5b 6d 97 86 9a 74 56 5a
  198B  db d5 ba 78 ba a6 6e 56 ac 65 a7 46 93 8b 3b 4d d5
  199B  db 6a b7 55 a2 7b 6b cc 47 c9 76 6c c4 a6 73 a3 7c
  19AB  db 96 77 ba 6e 55 1b cc 6c 66 bb e6 5b d6 5d ba 75
  19BB  db 5d c3 c6 3b c5 66 aa 77 4a a7 c8 ab a6 7e 97 56
  19CB  db bc 7b 2b 63 c4 bc 76 ca b7 6b 3c 51 c5 cd f5 34
  19DB  db 4e be 55 3b 54 6a c7 b6 b5 5b 3f 24 6d 96 77 e9
  19EB  db 6f 76 b0 77 9a 77 6a 6b c6 6c b4 bc 77 ba b6 63
  19FB  db 42 bc 45 5c be 75 bb d5 6c 5d bb 67 ca 16 6c b5
  1A0B  db 14 ee 4b 37 ba 60 a4 64 bd 65 aa 84 49 7f 7c cb
  1A1B  db 57 9b 78 ba a6 56 6d ab 76 ad 66 bc 6e bb 75 bd
  1A2B  db 6b a7 7c ab 74 5f bb e6 7c 96 07 ab b7 6c bb 57
  1A3B  db 19 57 7d ab 56 6d bc 66 aa 77 1b bc 66 5b b1 5c
  1A4B  db d7 c0 46 bc 64 db 63 a5 7d ea 66 ce d4 c1 66 aa
  1A5B  db 76 79 6b 58 ba a5 77 9b 73 7b cb 26 5d b5 44 ea
  1A6B  db 56 7c ab 76 5a a5 67 4a b6 56 bd d4 5e dd f5 6a
  1A7B  db a7 75 aa 7d 74 ab c7 7d 9b 70 92 b7 7c ab 67 5a
  1A8B  db a6 76 ac ed 66 eb b6 79 36 74 a4 4d 16 3b b6 6b
  1A9B  db b7 21 af 66 4b dc e6 7b 96 77 c9 6c 84 aa d7 66
  1AAB  db 9b 76 7a b4 56 cd c2 56 ab 77 b9 76 5d c1 4d 23
  1ABB  db c4 c5 6c b4 62 db 40 64 aa 77 5a a7 65 bb d4 76
  1ACB  db a9 70 ab cb 84 ba b7 7b 97 37 4b 06 7c bc 63 ae
  1ADB  db 76 da e4 50 cb f5 64 ac 66 5b cf 46 dc b5 7b a6
  1AEB  db 56 ca 63 7d ac 46 65 aa 77 69 31 76 bb c5 66 aa
  1AFB  db 67 7a a5 06 cb d6 6a a7 7c bb 56 5c b1 02 00 01
  1B0B  db 02 06 0c 18 30 60 a0 d0 e8 f4 fa fe ff f4 c5 c4
  1B1B  db 3d 5c 5c d6 cd 4f d5 3c 5c 41 c6 dc d5 4d 5c dc
  1B2B  db 53 d5 c5 4d c6 a6 6b 54 c5 b6 dc 5c 6c d5 cb 72
  1B3B  db c0 44 25 4b c3 4e 5f 46 db 44 a7 b5 6e a6 fb 53
  1B4B  db 66 3a 6b b7 b6 d5 a6 6a 5b 76 5b cb a7 66 4a 5a
  1B5B  db 7d 5a 77 97 6a 41 66 bb 4b 37 ae 76 98 da b7 6b
  1B6B  db 4b b4 34 d7 6a c7 aa 77 a6 a7 c6 a7 5a f6 ca 57
  1B7B  db 5b c6 a7 3a 7e b5 c4 7c c6 aa 8b a6 b8 aa 67 97
  1B8B  db 64 b6 c9 8b 55 79 72 a3 66 79 6b a7 c7 7c a7 aa
  1B9B  db 70 aa 6a 43 77 aa 89 c6 67 aa 7a b7 67 96 59 82
  1BAB  db 7b ab 89 75 79 67 aa 77 3a db b7 67 a4 79 d7 7b
  1BBB  db 0a 57 66 a7 aa 76 79 6b a7 67 bb ca 57 75 ac ba
  1BCB  db 77 5a 89 a7 76 ac bb 57 7a 5b be 77 ab a5 75 67
  1BDB  db 9b c7 65 ad a1 77 5a b4 a7 76 ac bb 77 98 4a a7
  1BEB  db 7b ba b7 7a 77 9b 76 6a c9 86 b3 7a b6 7d a7 96
  1BFB  db 7d c8 9a 75 7b ba c7 79 84 97 7b a7 ac 75 a7 1a
  1C0B  db 76 a5 ab 77 98 1a b7 7a ba 68 aa 8a a7 66 ba bc
  1C1B  db 89 77 aa 76 6a ca 78 97 2a ed 7c da b8 b3 6a a7
  1C2B  db 75 ac a7 79 86 aa 76 c4 ab 7c 66 96 75 a7 aa 8b
  1C3B  db a8 b9 77 a8 9a 8c a7 69 76 4b 69 77 a7 da 66 4a
  1C4B  db 89 17 a6 7a a7 67 aa c7 cc 7b b2 7b 6b a7 6a 89
  1C5B  db a7 7a 65 98 39 8c a6 0e aa 76 a8 b9 77 a7 ba 7c
  1C6B  db 57 9c 76 b7 aa 89 67 ac 67 5a a5 89 77 93 77 97
  1C7B  db ae 89 8a a5 67 a7 97 79 8b ab 75 7a a7 fa 8a 98
  1C8B  db 79 72 a7 3a 89 f6 65 79 b8 96 79 76 57 aa 67 98
  1C9B  db ca 76 98 b9 85 98 aa 76 26 b9 8b b8 96 67 a4 ac
  1CAB  db 89 76 98 69 8a 98 69 8a b7 7a 3d a8 96 79 77 5a
  1CBB  db 79 68 97 39 83 b6 ba 77 98 96 77 96 eb 7a 58 97
  1CCB  db 5b 98 a6 79 8b a6 56 a7 98 bb 79 77 19 89 77 98
  1CDB  db ba 77 97 59 8c a8 95 77 97 97 89 75 98 6a b7 98
  1CEB  db fa 89 e7 6a 1a 68 96 7a a7 b7 69 8a c8 9b 57 98
  1CFB  db a6 69 8a 65 59 8b a8 98 b9 86 aa 89 8a b8 96 b6
  1D0B  db a8 96 79 8b a7 7a 33 b8 97 ea b8 ab 79 8b c7 aa
  1D1B  db 76 a8 98 93 89 67 ab 89 37 98 ba 77 98 ba 89 74
  1D2B  db 97 7b a8 98 ac 7a b7 59 89 8b a8 97 6a e8 96 6a
  1D3B  db 76 98 aa 8a b7 b7 96 75 98 a6 bb 89 57 79 4e 67
  1D4B  db 98 ab c8 96 7a 79 8b a7 79 67 98 98 c9 86 96 79
  1D5B  db 8a 75 97 79 67 98 b7 b9 86 97 5b 60 96 7c 98 69
  1D6B  db 77 39 77 aa 89 77 98 b6 98 97 46 b7 ac 6a 54 6b
  1D7B  db 89 7b 98 79 67 98 98 3a a8 ba 17 6a 8a 98 d9 75
  1D8B  db 7b b7 aa 8a a8 a1 79 8a b7 a3 89 8a b7 a2 6a b8
  1D9B  db aa 8b a8 97 97 67 98 ae fb a7 89 76 98 b9 8d 67
  1DAB  db 9c 5b b8 ab 75 a8 a9 86 98 bd b3 a7 7a 7c 98 aa
  1DBB  db 77 98 6a 5a b8 97 7b e7 aa 7a 60 6a a7 97 7a 77
  1DCB  db 97 d9 85 a7 69 8b a6 45 37 ab 0f 75 57 98 aa 56
  1DDB  db 45 6e 98 aa 7b 75 a8 9d 76 97 79 89 58 96 79 77
  1DEB  db 97 79 77 98 a7 ba 7b a7 79 8d a8 9b 7a 75 65 97
  1DFB  db ba 77 98 69 8a 98 cd 7b 7b 97 4a 8a 57 98 9c 7b
  1E0B  db 7e 57 aa de b8 ab 89 e8 96 79 77 98 b9 8b a8 97
  1E1B  db 7a b7 98 59 86 a4 bc b6 55 79 8b a4 79 78 98 aa
  1E2B  db ed a8 98 6a 7a a7 bb 76 6c ac 4a 8a f7 4c da 7a
  1E3B  db e8 98 a6 ba 79 77 5b 89 4b 08 97 89 71 98 29 8c
  1E4B  db b7 ab 5c a8 bc 7b 46 96 65 54 79 7a b8 97 5b 67
  1E5B  db 97 ba 8a 46 79 8a a7 cb 75 a7 bb 5d a7 4b 75 a7
  1E6B  db ab 89 57 a7 69 47 ac 89 68 96 79 77 97 6a 76 97
  1E7B  db 79 67 98 5a 67 98 a9 8f a7 6a 89 43 5b 67 98 aa
  1E8B  db 7b a8 ae 89 7c ea 7d a7 79 8a a8 97 69 78 95 79
  1E9B  db 8a a6 5c 75 bc 7a a8 97 79 77 98 b9 8d a7 6a 7c
  1EAB  db ab 7a 48 ba 89 7c a8 9e 73 a8 9e 89 37 98 79 8a
  1EBB  db a6 db c7 79 8d 98 aa 8a a8 ba 89 47 98 aa 8a a8
  1ECB  db ba 89 47 47 98 aa 8a a8 ba 89 47 47 98 aa 8a a8
  1EDB  db ba 89 47 47 98 aa 8a a8 ba 89 47 47 98 aa 8a a8
  1EEB  db ba 89 47 47 98 aa 8a a8 ba 89 47 47 98 aa 8a a8
  1EFB  db ba 89 47 47 00
