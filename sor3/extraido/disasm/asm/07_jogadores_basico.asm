; 07_jogadores_basico: Jogadores: despacho, andar, correr, pular, combos, agarrar
; ROM 0x08B08 a 0x0C9CF
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


laco_do_jogador:
  08B08  cmpi.l   #$4, $fb02.w
  08B10  bne.b    loc_08B2C
  08B12  cmpi.w   #$52, $0(a0)
  08B18  bne.b    loc_08B2C
  08B1A  andi.w   #$8080, $b0(a0)
  08B20  clr.w    $b2(a0)
  08B24  clr.b    $9a(a0)
  08B28  clr.w    $a6(a0)
loc_08B2C:
  08B2C  cmpi.w   #$a, $8a(a0)
  08B32  bcs.b    loc_08B3A
  08B34  move.w   #$9, $8a(a0)
loc_08B3A:
  08B3A  tst.b    $f50e.w
  08B3E  beq.b    loc_08B44
  08B40  sf.b     $58(a0)
loc_08B44:
  08B44  move.w   $b2(a0), d7
  08B48  tst.b    $f508.w
  08B4C  beq.b    loc_08B50
  08B4E  moveq    #$0, d7
loc_08B50:
  08B50  bsr.w    rotina_08AB0
  08B54  swap     d7
  08B56  move.w   $b0(a0), d7
  08B5A  tst.b    $f508.w
  08B5E  beq.b    loc_08B6E
  08B60  andi.w   #$8080, d7
  08B64  sf.b     $b5(a0)
  08B68  andi.b   #$ae, $6f(a0)
loc_08B6E:
  08B6E  bsr.w    rotina_08A4C
  08B72  bsr.w    rotina_0FFAE
  08B76  bsr.w    rotina_0F1DA
  08B7A  bsr.w    rotina_0EEBA
  08B7E  bsr.w    rotina_0F24A
  08B82  cmpi.l   #$10003, $fb02.w
  08B8A  bne.b    loc_08BAE
  08B8C  cmpi.w   #$c4, $44(a0)
  08B92  bcc.b    loc_08BAE
  08B94  bclr.b   #$3, $58(a0)
  08B9A  sf.b     $58(a0)
  08B9E  andi.b   #$7e, $6f(a0)
  08BA4  andi.l   #$afaf, d7
  08BAA  sf.b     $9b(a0)
loc_08BAE:
  08BAE  tst.w    $5c(a0)
  08BB2  beq.b    loc_08BB8
  08BB4  subq.w   #$1, $5c(a0)
loc_08BB8:
  08BB8  bsr.w    rotina_1049C

despacho_do_jogador:
  08BBC  move.w   $c(a0), d0
  08BC0  andi.w   #$fe, d0
  08BC4  lea.l    $8bf6(pc, d0.w), a1
  08BC8  adda.w   (a1), a1
  08BCA  move.w   $0(a0), d0
  08BCE  andi.w   #$fffe, d0
  08BD2  beq.b    loc_08BE6
  08BD4  lea.l    -$2(a1, d0.w), a1
  08BD8  adda.w   (a1), a1
  08BDA  jsr      (a1)
  08BDC  tst.b    $f508.w
  08BE0  beq.b    loc_08BE6
  08BE2  clr.l    $50(a0)
loc_08BE6:
  08BE6  bsr.w    rotina_0DD46
  08BEA  jsr      avanca_animacao.l
  08BF0  jmp      rotina_125B6.l

tabelas_de_estados_dos_jogadores:
  08BF6  dc       000e 0070 01fe 0260 0132 0194 00ca 032e 353c 38d2 3a1a 35b6 253e 25f8 27f8 3058
  08C16  dc       1232 1f0c 0b82 18e8 1cac 207a 218c 030e 400c 4098 413c 24d6 3a96 3aca 2732 67c6
  08C36  dc       1338 48b4 48b2 02f6 02f4 02f2 67b8 0e22 8448 14a0 784e 784e 0f5a 0fda 105e 631a
  08C56  dc       3432 863e 6976 6bd6 69ec 70d6 71a6 6f5a 66b4 02ca 34d8 386e 39b6 3552 24da 2594
  08C76  dc       2794 2ff4 11ce 1ea8 0b1e 196c 1d48 2086 2084 2260 3fa8 4d82 40d8 2472 3a32 3a66
  08C96  dc       26ce 6762 12d4 4850 484e 0292 0290 028e 6754 0dbe 83e4 143c 77ea 77ea 0ef6 0f76
  08CB6  dc       0ffa 62b6 33ce 85da 6912 6b72 6988 7072 7142 6ef6 6650 0266 3474 380a 3952 34ee
  08CD6  dc       2476 2530 2730 2f90 116a 1e44 0aba 1540 19dc 1ee8 20c4 21fc 4690 477c 4610 240e
  08CF6  dc       39ce 3a02 266a 66fe 1270 47ec 0000 0000 0000 0000 0000 0cda 8380 13d8 7786 7786
  08D16  dc       0e22 0e90 0f96 6252 336a 8576 68ae 6b0e 6924 700e 70de 6e92 65ec 0202 3410 37a6
  08D36  dc       38ee 348a 2412 24cc 26cc 2f2c 1106 1de0 0a56 14dc 1978 1e84 2060 2198 431e 41e0
  08D56  dc       4264 23aa 396a 399e 2606 669a 120c 44f8 43d4 490a 0000 0000 43cc 0c76 831c 1374
  08D76  dc       7722 7722 0dbe 0e2c 0f32 61ee 3306 8512 684a 6aaa 68c0 6faa 707a 6e2e 6588 019e
  08D96  dc       33ac 3742 388a 3426 23ae 2468 2668 2ec8 10a2 1d7c 09f2 1478 1914 1d74 1fc2 2134
  08DB6  dc       3e7c 405e 40cc 2346 3906 393a 25a2 6636 11a8 4724 4af2 497e 4a22 0000 4aea 0c12
  08DD6  dc       82b8 1310 76be 76be 0d5a 0dc8 0ece 618a 32a2 84ae 67e6 6a46 685c 6f46 7016 6dca
  08DF6  dc       6524 013a 3348 36de 3826 33c2 234a 2404 2604 2e64 103e 1d18 098e 1414 18b0 1d10
  08E16  dc       1f98 20d0 3e18 43e8 443e 22e2 38a2 38d6 253e 65d2 1144 46c0 4b56 65ca 0000 0000
  08E36  dc       4b4e 0bae 8254 12ac 765a 765a 0cf6 0d64 0e6a 6126 323e 844a 6782 69e2 67f8 6ee2
  08E56  dc       6fb2 6d66 64c0 00d6 32e4 367a 37c2 335e 22e6 23a0 25a0 2e00 0fda 1cb4 092a 13b0
  08E76  dc       184c 1d58 1f34 206c 3db4 3e40 3ee4 227e 383e 3872 24da 656e 10e0 465c 465a 0000

jog_golpe_de_arma_c_axel:
  08E96  dc       0000 0000 6560 0b4a 81f0 1248 75f6 75f6 0c92 0d00 0e06 60c2 31da 83e6 671e 697e
  08EB6  dc       6794 6e7e 6f4e 6d02 645c 000e 000c 000a 0008 0006 0004 0002 0000 7f0a 80b2 816c
  08ED6  dc       7f6c 0000 0000 0000 0000 7e0e 7e54 0000 0000 0000 0000 0000 0000 0000 0000 0000
  08EF6  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 817e 0000 0000
  08F16  dc       0000 0000 0000 0000 0000 0000 8374 7dca 690c 6722 6e0c 6edc 6c90 63ea

entrada_em_cena:
  08F32  tst.b    $f50e.w
  08F36  beq.w    loc_09020
  08F3A  jsr      rotina_11F1E.l
  08F40  move.w   #$4a, $0(a0)
  08F46  andi.w   #$1, $e(a0)
  08F4C  ori.w    #$0, $e(a0)
  08F52  move.w   $fb04.w, d0
  08F56  add.w    d0, d0
  08F58  lea.l    $8f7c(pc), a1
  08F5C  move.w   (a1, d0.w), d0
  08F60  lea.l    (a1, d0.w), a1
  08F64  move.w   $fb02.w, d0
  08F68  add.w    d0, d0
  08F6A  add.w    d0, d0
  08F6C  move.w   (a1, d0.w), d1
  08F70  or.w     d1, $e(a0)
  08F74  move.w   $2(a1, d0.w), $8c(a0)
  08F7A  rts
  08F7C  dc       0010 001c 0028 0034 0040 0060 0080 0094 0003 0820 0003 0910 0000 0000 0000 0000
  08F9C  dc       0003 0640 0000 0000 0000 0000 0000 0000 0000 0000 0003 0528 0003 0528 0002 01e1
  08FBC  dc       0000 0000 0003 0230 0003 0230 0000 0000 0003 03d0 0000 0000 0003 03e8 0000 0000
  08FDC  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  08FFC  dc       0000 0000 0003 0618 0003 0618 0000 0000 0000 0000 0000 0000 0002 05a1 0003 03e8
  0901C  dc       0000 0000
loc_09020:
  09020  btst.b   #$0, $e6(a0)
  09026  bne.b    loc_09048
  09028  btst.b   #$6, $fc(a0)
  0902E  bne.b    loc_09048
  09030  btst.b   #$4, $fc(a0)
  09036  bne.b    loc_09048
  09038  btst.b   #$2, $fc(a0)
  0903E  bne.b    loc_09048
  09040  bclr.b   #$0, $fc(a0)
  09046  beq.b    loc_09054
loc_09048:
  09048  move.w   #$52, $0(a0)
  0904E  jmp      rotina_11F1E.l
loc_09054:
  09054  cmpi.w   #$2, $c(a0)
  0905A  ble.b    loc_0906C
  0905C  cmpi.w   #$c, $c(a0)
  09062  bne.b    loc_09072
  09064  btst.b   #$0, $5b(a0)
  0906A  beq.b    loc_09072
loc_0906C:
  0906C  jsr      rotina_11F1E.l
loc_09072:
  09072  bset.b   #$7, $58(a0)
  09078  bclr.b   #$7, $6f(a0)
  0907E  bsr.w    rotina_09E28
  09082  jsr      rotina_2577C.l
  09088  jsr      rotina_2598A.l

rotina_0908E:
  0908E  tst.b    $9e(a0)
  09092  beq.b    loc_090A0
  09094  subq.b   #$1, $9e(a0)
  09098  bne.b    loc_090A0
  0909A  move.w   #$0, $9c(a0)
loc_090A0:
  090A0  bsr.w    rotina_0C8E0
  090A4  move.w   d7, d0
  090A6  andi.w   #$3030, d0
  090AA  cmpi.w   #$3000, d0
  090AE  bhi.w    loc_094A8
  090B2  tst.b    $9b(a0)
  090B6  bne.w    loc_09478
  090BA  btst.b   #$5, d7
  090BE  bne.w    loc_096DA
  090C2  btst.b   #$4, $6f(a0)
  090C8  bne.w    loc_09176
  090CC  btst.b   #$4, d7
  090D0  bne.w    loc_09540
  090D4  andi.w   #$1, $e(a0)
  090DA  ori.w    #$0, $e(a0)
  090E0  btst.b   #$0, $5b(a0)
  090E6  beq.b    loc_090F4
  090E8  andi.w   #$1, $e(a0)
  090EE  ori.w    #$38, $e(a0)
loc_090F4:
  090F4  moveq    #$0, d0
  090F6  move.w   $c(a0), d0
  090FA  move.w   $914c(pc, d0.w), d0
  090FE  lsl.l    #$8, d0
  09100  move.l   d0, d1
  09102  lsr.l    #$1, d1
  09104  btst.b   #$b, d7
  09108  beq.b    loc_0911A
  0910A  andi.w   #$1, $e(a0)
  09110  add.l    d0, $50(a0)
  09114  move.w   #$3, $e(a0)
loc_0911A:
  0911A  btst.b   #$a, d7
  0911E  beq.b    loc_09130
  09120  andi.w   #$fffe, $e(a0)
  09126  sub.l    d0, $50(a0)
  0912A  move.w   #$2, $e(a0)
loc_09130:
  09130  btst.b   #$9, d7
  09134  beq.b    loc_0915A
  09136  add.l    d1, $54(a0)
  0913A  andi.w   #$1, $e(a0)
  09140  ori.w    #$2, $e(a0)
  09146  jmp      rotina_25500.l
  0914C  dc       0180 0180 0180 0140 0180 01a0 01c0
loc_0915A:
  0915A  btst.b   #$8, d7
  0915E  beq.b    loc_09170
  09160  sub.l    d1, $54(a0)
  09164  andi.w   #$1, $e(a0)
  0916A  ori.w    #$2, $e(a0)
loc_09170:
  09170  jmp      rotina_25500.l
loc_09176:
  09176  btst.b   #$0, $98(a0)
  0917C  bne.w    loc_093EC
  09180  btst.b   #$1, $98(a0)
  09186  bne.w    loc_093EC
  0918A  btst.b   #$4, d7
  0918E  beq.w    loc_0936E
  09192  btst.b   #$0, $5b(a0)
  09198  beq.w    loc_092F4
  0919C  move.w   $c(a0), d0
  091A0  muls.w   #$c, d0
  091A4  lea.l    golpes_de_avanco_com_arma(pc), a2
  091A8  lea.l    (a2, d0.w), a2
  091AC  movea.w  $70(a0), a6
  091B0  move.w   $c(a6), d0
  091B4  move.w   $91e6(pc, d0.w), d0
  091B8  move.w   (a2, d0.w), d1
  091BC  beq.w    loc_092F4
  091C0  sf.b     $ca(a0)
  091C4  andi.w   #$1, $e(a0)
  091CA  or.w     d1, $e(a0)
  091CE  move.w   $2(a2, d0.w), $0(a0)
  091D4  cmpi.w   #$8, $c(a0)
  091DA  bne.b    loc_091F8
  091DC  moveq    #$4, d1
  091DE  btst.b   #$0, $f(a0)
  091E4  bne.b    loc_091E8
  091E6  neg.w    d1
loc_091E8:
  091E8  move.w   d1, $48(a0)
  091EC  clr.w    $4a(a0)
  091F0  move.l   #$fffc0000, $4c(a0)
loc_091F8:
  091F8  cmpi.w   #$a, $c(a0)
  091FE  bne.b    loc_09230
  09200  moveq    #$d4, d1
  09202  cmpi.w   #$3c, $0(a0)
  09208  bne.b    loc_0921C
  0920A  moveq    #$30, d1
  0920C  btst.b   #$0, $f(a0)
  09212  bne.b    loc_09216
  09214  neg.w    d1
loc_09216:
  09216  add.w    d1, $50(a0)
  0921A  moveq    #$6, d1
loc_0921C:
  0921C  move.w   d1, $3c(a0)
  09220  moveq    #$8, d1
  09222  btst.b   #$0, $f(a0)
  09228  bne.b    loc_0922C
  0922A  neg.w    d1
loc_0922C:
  0922C  add.w    d1, $50(a0)
loc_09230:
  09230  move.w   $4(a2, d0.w), d0
  09234  jsr      som_poe_na_fila.l
  0923A  bra.w    loc_09352
  0923E  dc       000c 0000 0006 000c 0012 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0925E  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 007e
  0927E  dc       0032 0241 0082 0032 0241 0086 0032 0241 0000 0000 0000 007e 0028 0224 0082 0036
  0929E  dc       0224 0000 0000 0000 0000 0000 0000 0000 0000 0000 0082 0036 0215 0086 003a 0215
  092BE  dc       0000 0000 0000 007e 003c 0225 0000 0000 0000 0086 003a 0225 0000 0000 0000 0000
  092DE  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_092F4:
  092F4  cmpi.w   #$c, $c(a0)
  092FA  beq.b    loc_09318
  092FC  move.b   $e9(a0), d0
  09300  cmpi.b   #$1, d0
  09304  beq.w    rotina_0CB3A
  09308  cmpi.b   #$2, d0
  0930C  beq.w    rotina_0CB8E
  09310  cmpi.b   #$3, d0
  09314  beq.w    rotina_0CBE0
loc_09318:
  09318  andi.w   #$1, $e(a0)
  0931E  ori.w    #$62, $e(a0)
  09324  move.w   #$28, $0(a0)
  0932A  move.w   #$fffc, $4c(a0)
  09330  move.l   #$50000, $48(a0)
  09338  lea.l    som_do_golpe_de_avanco(pc), a1
  0933C  move.l   #$f00200, d0
  09342  move.w   $c(a0), d1
  09346  lsr.w    #$1, d1
  09348  move.b   (a1, d1.w), d0
  0934C  jsr      som_poe_na_fila.l
loc_09352:
  09352  move.w   #$0, $9c(a0)
  09358  move.b   #$10, $9e(a0)
  0935E  move.b   #$0, $9f(a0)
  09364  rts

som_do_golpe_de_avanco:
  09366  dc       1516 4123 0225 2500
loc_0936E:
  0936E  moveq    #$0, d0
  09370  move.w   $c(a0), d0
  09374  lea.l    $946a(pc), a2
  09378  move.w   (a2, d0.w), d0
  0937C  lsl.l    #$8, d0
  0937E  add.l    d0, d0
  09380  btst.b   #$b, d7
  09384  beq.b    loc_093AE
  09386  add.l    d0, $50(a0)
  0938A  move.w   #$2, $a6(a0)
  09390  btst.b   #$0, $f(a0)
  09396  bne.b    loc_093A2
  09398  clr.w    $a6(a0)
  0939C  bclr.b   #$4, $6f(a0)
loc_093A2:
  093A2  move.w   #$37, $e(a0)
  093A8  jmp      rotina_25500.l
loc_093AE:
  093AE  btst.b   #$a, d7
  093B2  beq.b    loc_093DC
  093B4  sub.l    d0, $50(a0)
  093B8  move.w   #$2, $a6(a0)
  093BE  btst.b   #$0, $f(a0)
  093C4  beq.b    loc_093D0
  093C6  clr.w    $a6(a0)
  093CA  bclr.b   #$4, $6f(a0)
loc_093D0:
  093D0  move.w   #$36, $e(a0)
  093D6  jmp      rotina_25500.l
loc_093DC:
  093DC  clr.w    $a6(a0)
  093E0  bclr.b   #$4, $6f(a0)
  093E6  jmp      rotina_25500.l
loc_093EC:
  093EC  cmpi.w   #$2, $c(a0)
  093F2  ble.b    loc_0942C
  093F4  moveq    #$0, d0
  093F6  move.w   $c(a0), d0
  093FA  moveq    #$0, d0
  093FC  move.w   $945c(pc, d0.w), d0
  09400  lsl.l    #$8, d0
  09402  moveq    #$3a, d2
  09404  btst.b   #$0, $98(a0)
  0940A  beq.b    loc_09410
  0940C  neg.l    d0
  0940E  moveq    #$3c, d2
loc_09410:
  09410  move.l   d0, $4c(a0)
  09414  andi.w   #$1, $e(a0)
  0941A  or.w     d2, $e(a0)
  0941E  bclr.b   #$2, $6f(a0)
  09424  move.w   #$42, $0(a0)
  0942A  rts
loc_0942C:
  0942C  move.l   #$fffb0000, $4c(a0)
  09434  andi.b   #$f9, $6f(a0)
  0943A  btst.b   #$1, $98(a0)
  09440  beq.b    loc_09448
  09442  bset.b   #$1, $6f(a0)
loc_09448:
  09448  andi.w   #$1, $e(a0)
  0944E  ori.w    #$3a, $e(a0)
  09454  move.w   #$42, $0(a0)
  0945A  rts
  0945C  dc       0100 0180 01c0 0180 0200 0200 0200 0200 0180 0180 0140 0180 01a0 01c0
loc_09478:
  09478  bclr.b   #$1, $b4(a0)
  0947E  move.b   #$0, $9b(a0)
  09484  move.w   #$0, $9c(a0)
  0948A  andi.w   #$1, $e(a0)
  09490  ori.w    #$58, $e(a0)
  09496  move.w   #$14, $0(a0)
  0949C  move.l   #$4a0, d0
  094A2  jmp      som_poe_na_fila.l
loc_094A8:
  094A8  bclr.b   #$1, $b4(a0)
  094AE  move.b   #$0, $9b(a0)
  094B4  btst.b   #$0, $5b(a0)
  094BA  beq.b    loc_094EE
  094BC  moveq    #$1, d7
  094BE  jsr      rotina_11944.l
  094C4  bcs.w    loc_096C0
  094C8  cmpi.w   #$4, $c(a0)
  094CE  beq.b    loc_094EE
  094D0  move.w   #$2e, $0(a0)
  094D6  andi.w   #$1, $e(a0)
  094DC  ori.w    #$92, $e(a0)
  094E2  move.l   #$4a0, d0
  094E8  jmp      som_poe_na_fila.l
loc_094EE:
  094EE  andi.w   #$1, $e(a0)
  094F4  ori.w    #$64, $e(a0)
  094FA  move.w   #$14, $0(a0)
  09500  move.b   #$10, $9e(a0)
  09506  move.w   #$6, $9c(a0)
  0950C  bclr.b   #$2, $6f(a0)
  09512  move.l   #$fffcc000, $4c(a0)
  0951A  lea.l    $9538(pc), a1
  0951E  move.l   #$300, d0
  09524  move.w   $c(a0), d1
  09528  lsr.w    #$1, d1
  0952A  move.b   (a1, d1.w), d0
  0952E  beq.b    loc_09536
  09530  jsr      som_poe_na_fila.l
loc_09536:
  09536  rts
  09538  dc       0000 0000 0041 0000
loc_09540:
  09540  bset.b   #$1, $b4(a0)
  09546  move.b   #$0, $9a(a0)
  0954C  btst.b   #$0, $5b(a0)
  09552  bne.w    loc_09578
  09556  moveq    #$0, d7
  09558  jsr      rotina_11944.l
  0955E  bcs.w    loc_096C0
loc_09562:
  09562  cmpi.w   #$6, $c(a0)
  09568  bne.b    loc_0959C
  0956A  tst.b    $ff20.w
  0956E  beq.b    loc_09590
  09570  lea.l    $9588(pc), a1
  09574  moveq    #$1, d2
  09576  bra.b    loc_095CA
loc_09578:
  09578  moveq    #$2, d7
  0957A  jsr      rotina_11944.l
  09580  bcs.w    loc_096C0
  09584  bra.w    loc_0962E
  09588  dc       00a2 00a2 00a4 00a0
loc_09590:
  09590  tst.b    $ff1d.w
  09594  beq.b    loc_095C4
  09596  move.w   #$a0, d1
  0959A  bra.b    loc_095FC
loc_0959C:
  0959C  cmpi.w   #$4, $c(a0)
  095A2  bne.b    loc_095B0
  095A4  tst.b    $ff1e.w
  095A8  beq.b    loc_095C4
  095AA  move.w   #$a0, d1
  095AE  bra.b    loc_095FC
loc_095B0:
  095B0  cmpi.w   #$a, $c(a0)
  095B6  bne.b    loc_095C4
  095B8  tst.b    $ff1f.w
  095BC  beq.b    loc_095C4
  095BE  move.w   #$a0, d1
  095C2  bra.b    loc_095FC
loc_095C4:
  095C4  lea.l    $9626(pc), a1
  095C8  moveq    #$0, d2
loc_095CA:
  095CA  move.w   $9c(a0), d0
  095CE  moveq    #$6, d1
  095D0  cmpi.w   #$4, $c(a0)
  095D6  bne.b    loc_095DA
  095D8  moveq    #$4, d1
loc_095DA:
  095DA  cmp.w    d0, d1
  095DC  bcc.b    loc_095E4
  095DE  moveq    #$0, d0
  095E0  move.w   d0, $9c(a0)
loc_095E4:
  095E4  move.w   (a1, d0.w), d1
  095E8  tst.b    d2
  095EA  bne.b    loc_095FC
  095EC  cmpi.w   #$6, d0
  095F0  bne.b    loc_095FC
  095F2  cmpi.b   #$10, $9e(a0)
  095F8  bcs.b    loc_095FC
  095FA  addq.w   #$2, d1
loc_095FC:
  095FC  andi.w   #$1, $e(a0)
  09602  add.w    d1, $e(a0)
  09606  move.w   #$14, $0(a0)
  0960C  move.b   #$16, $9e(a0)
  09612  move.l   #$fffc8000, $4c(a0)
  0961A  move.l   #$4a0, d0
  09620  jmp      som_poe_na_fila.l
  09626  dc       0052 0052 0054 0056
loc_0962E:
  0962E  cmpi.w   #$60, $74(a0)
  09634  beq.b    loc_09658
  09636  cmpi.w   #$4, $c(a0)
  0963C  beq.w    loc_09562
  09640  cmpi.w   #$6, $c(a0)
  09646  bne.b    loc_09676
  09648  cmpi.w   #$58, $74(a0)
  0964E  beq.b    loc_09658
  09650  cmpi.w   #$5e, $74(a0)
  09656  bne.b    loc_09676
loc_09658:
  09658  move.w   #$2e, $0(a0)
  0965E  andi.w   #$1, $e(a0)
  09664  ori.w    #$92, $e(a0)
  0966A  move.l   #$4a0, d0
  09670  jmp      som_poe_na_fila.l
loc_09676:
  09676  sf.b     $ca(a0)
  0967A  move.w   #$32, $0(a0)
  09680  moveq    #$0, d0
  09682  move.w   $74(a0), d0
  09686  subi.w   #$58, d0
  0968A  add.w    d0, d0
  0968C  move.w   $96a4(pc, d0.w), d1
  09690  andi.w   #$1, $e(a0)
  09696  or.w     d1, $e(a0)
  0969A  move.w   $96a6(pc, d0.w), d0
  0969E  jmp      som_poe_na_fila.l
  096A4  dc       007a 0343 0076 0343 0074 0246 007a 0343 0078 0343 0072 0343 0074 0343
loc_096C0:
  096C0  bclr.b   #$7, $58(a0)
  096C6  andi.w   #$1, $e(a0)
  096CC  ori.w    #$1c, $e(a0)
  096D2  move.w   #$2c, $0(a0)
  096D8  rts
loc_096DA:
  096DA  clr.l    $48(a0)
  096DE  clr.w    $a6(a0)
  096E2  sf.b     $f7(a0)
  096E6  bclr.b   #$4, $6f(a0)
  096EC  beq.b    loc_09714
  096EE  move.w   $f8(a0), d0
  096F2  sub.w    $40(a0), d0
  096F6  bpl.b    loc_096FA
  096F8  neg.w    d0
loc_096FA:
  096FA  cmpi.w   #$10, d0
  096FE  bcs.b    loc_09714
  09700  st.b     $f7(a0)
  09704  moveq    #$2, d0
  09706  btst.b   #$0, $f(a0)
  0970C  bne.b    loc_09710
  0970E  neg.w    d0
loc_09710:
  09710  move.w   d0, $48(a0)
loc_09714:
  09714  bclr.b   #$2, $6f(a0)
  0971A  move.w   #$4, $68(a0)
  09720  andi.w   #$1, $e(a0)
  09726  ori.w    #$4, $e(a0)
  0972C  move.w   #$18, $0(a0)
  09732  move.w   $c(a0), d0
  09736  add.w    d0, d0
  09738  move.l   $9780(pc, d0.w), $4c(a0)
  0973E  btst.b   #$0, $5b(a0)
  09744  beq.b    loc_09758
  09746  move.w   $74(a0), d0
  0974A  subi.w   #$58, d0
  0974E  add.w    d0, d0
  09750  move.l   $9764(pc, d0.w), d0
  09754  add.l    d0, $4c(a0)
loc_09758:
  09758  move.l   #$341, d0
  0975E  jmp      som_poe_na_fila.l
  09764  dc       0000 0000 0001 0000 0000 4000 0000 0000 0000 0000 0000 4000 0001 0000 fffb 0000
  09784  dc       fffb 0000 fffb 0000 fffb 4000 fffb 0000 fffb 0000 fffb 0000

jog_pulo:
  0979C  jsr      rotina_2577C.l
  097A2  jsr      rotina_2598A.l
  097A8  tst.b    $59(a0)
  097AC  beq.b    loc_097B4
  097AE  subq.b   #$1, $59(a0)
  097B2  rts
loc_097B4:
  097B4  cmpi.w   #$0, $c(a0)
  097BA  bne.b    loc_097C8
  097BC  ori.b    #$22, $6f(a0)
  097C2  bclr.b   #$0, $b4(a0)
loc_097C8:
  097C8  btst.b   #$1, $6f(a0)
  097CE  beq.b    loc_097D6
  097D0  jsr      rotina_250CA.l
loc_097D6:
  097D6  btst.b   #$2, $6f(a0)
  097DC  bne.w    loc_0999C
  097E0  subq.w   #$1, $68(a0)
  097E4  bmi.b    loc_09808
  097E6  move.w   d7, d0
  097E8  andi.w   #$c0c, d0
  097EC  beq.b    loc_09806
  097EE  bset.b   #$0, $b4(a0)
  097F4  andi.w   #$fffe, $e(a0)
  097FA  btst.b   #$a, d0
  097FE  bne.b    loc_09806
  09800  ori.w    #$1, $e(a0)
loc_09806:
  09806  rts
loc_09808:
  09808  move.l   $4c(a0), d0
  0980C  add.l    d0, $3c(a0)
  09810  move.l   #$4000, d0
  09816  cmpi.w   #$4, $c(a0)
  0981C  bne.b    loc_0983A
  0981E  btst.b   #$1, $6f(a0)
  09824  bne.b    loc_0983A
  09826  btst.b   #$9, d7
  0982A  bne.b    loc_0983A
  0982C  cmpi.w   #$1, $18(a0)
  09832  bne.b    loc_0983A
  09834  move.l   #$1800, d0
loc_0983A:
  0983A  add.l    d0, $4c(a0)
  0983E  bmi.b    loc_0986C
  09840  tst.l    $3c(a0)
  09844  bmi.b    loc_0986C
  09846  tst.b    $ff882d.l
  0984C  bne.b    loc_09806
  0984E  cmpi.w   #$8, $3c(a0)
  09854  bmi.b    loc_09864
  09856  andi.l   #$ffff8080, d7
  0985C  clr.l    $48(a0)
  09860  clr.l    $50(a0)
loc_09864:
  09864  bsr.w    rotina_09CCC
  09868  bcc.w    loc_0995E
loc_0986C:
  0986C  btst.b   #$4, d7
  09870  beq.b    loc_098E4
  09872  bset.b   #$1, $6f(a0)
  09878  bne.b    loc_098E4
  0987A  bset.b   #$1, $b4(a0)
  09880  move.b   #$0, $9a(a0)
  09886  lea.l    som_do_golpe_no_ar(pc), a1
  0988A  move.l   #$c00200, d0
  09890  move.w   $c(a0), d1
  09894  lsr.w    #$1, d1
  09896  move.b   (a1, d1.w), d0
  0989A  jsr      som_poe_na_fila.l
  098A0  andi.w   #$1, $e(a0)
  098A6  ori.w    #$4c, $e(a0)
  098AC  moveq    #$0, d0
  098AE  btst.b   #$0, $b4(a0)
  098B4  beq.b    loc_098BE
  098B6  addq.w   #$2, $e(a0)
  098BA  move.w   #$fff0, d0
loc_098BE:
  098BE  btst.b   #$9, d7
  098C2  beq.b    loc_098D8
  098C4  andi.w   #$1, $e(a0)
  098CA  ori.w    #$50, $e(a0)
  098D0  bset.b   #$5, $6f(a0)
  098D6  moveq    #$0, d0
loc_098D8:
  098D8  cmpi.w   #$2, $c(a0)
  098DE  bne.b    loc_098E4
  098E0  add.w    d0, $3c(a0)
loc_098E4:
  098E4  move.w   $e(a0), d0
  098E8  andi.w   #$fffe, d0
  098EC  cmpi.w   #$4c, d0
  098F0  beq.b    loc_0995C
  098F2  move.l   $48(a0), d0
  098F6  btst.b   #$b, d7
  098FA  beq.b    loc_0992C
  098FC  bset.b   #$0, $b4(a0)
  09902  addi.l   #$4000, d0
  09908  move.l   #$20000, d1
  0990E  tst.b    $f7(a0)
  09912  beq.b    loc_0991A
  09914  move.l   #$30000, d1
loc_0991A:
  0991A  cmp.l    d1, d0
  0991C  bge.b    loc_09958
  0991E  move.l   d0, $48(a0)
  09922  bra.b    loc_09958

som_do_golpe_no_ar:
  09924  dc       0516 4124 0525 2500
loc_0992C:
  0992C  btst.b   #$a, d7
  09930  beq.b    loc_09958
  09932  bset.b   #$0, $b4(a0)
  09938  subi.l   #$4000, d0
  0993E  move.l   #$fffe0000, d1
  09944  tst.b    $f7(a0)
  09948  beq.b    loc_09950
  0994A  move.l   #$fffd0000, d1
loc_09950:
  09950  cmp.l    d1, d0
  09952  ble.b    loc_09958
  09954  move.l   d0, $48(a0)
loc_09958:
  09958  add.l    d0, $50(a0)
loc_0995C:
  0995C  rts
loc_0995E:
  0995E  move.l   #$342, d0
  09964  jsr      som_poe_na_fila.l
  0996A  bset.b   #$2, $6f(a0)
  09970  andi.w   #$1, $e(a0)
  09976  ori.w    #$1e, $e(a0)
  0997C  move.l   #$0, $54(a0)
  09984  move.l   #$0, $3c(a0)
  0998C  bclr.b   #$1, $6f(a0)
  09992  bclr.b   #$5, $6f(a0)
  09998  bra.w    rotina_0C8E0
loc_0999C:
  0999C  btst.b   #$0, $1e(a0)
  099A2  bne.b    loc_099C6
  099A4  bsr.w    rotina_0C8E0
  099A8  btst.b   #$5, d7
  099AC  bne.b    loc_099B6
  099AE  andi.w   #$f0f, d7
  099B2  bne.b    loc_099C6
  099B4  rts
loc_099B6:
  099B6  bclr.b   #$2, $6f(a0)
  099BC  bclr.b   #$0, $b4(a0)
  099C2  bra.w    loc_096DA
loc_099C6:
  099C6  andi.w   #$1, $e(a0)
  099CC  ori.w    #$0, $e(a0)
  099D2  move.w   #$2, $0(a0)
  099D8  bclr.b   #$2, $6f(a0)
  099DE  bclr.b   #$0, $b4(a0)
  099E4  rts

jog_rolamento_zan_axel_blaze_sammy_victy:
  099E6  jsr      rotina_2577C.l
  099EC  jsr      rotina_2598A.l
  099F2  clr.l    $3c(a0)
  099F6  btst.b   #$2, $6f(a0)
  099FC  bne.b    loc_09A34
  099FE  btst.b   #$0, $1e(a0)
  09A04  beq.b    loc_09A48
  09A06  bset.b   #$2, $6f(a0)
  09A0C  move.w   #$3, $68(a0)
  09A12  andi.w   #$1, $e(a0)
  09A18  ori.w    #$0, $e(a0)
  09A1E  btst.b   #$0, $5b(a0)
  09A24  beq.b    loc_09A32
  09A26  andi.w   #$1, $e(a0)
  09A2C  ori.w    #$38, $e(a0)
loc_09A32:
  09A32  rts
loc_09A34:
  09A34  subq.w   #$1, $68(a0)
  09A38  bne.b    loc_09A46
  09A3A  move.w   #$2, $0(a0)
  09A40  bclr.b   #$2, $6f(a0)
loc_09A46:
  09A46  rts
loc_09A48:
  09A48  cmpi.w   #$3, $18(a0)
  09A4E  beq.b    loc_09A58
  09A50  cmpi.w   #$2, $18(a0)
  09A56  bne.b    loc_09A5E
loc_09A58:
  09A58  move.w   #$ffff, $3c(a0)
loc_09A5E:
  09A5E  move.l   $4c(a0), $54(a0)
  09A64  rts

jog_rolamento_ash_shiva:
  09A66  jsr      rotina_2577C.l
  09A6C  jsr      rotina_2598A.l
  09A72  btst.b   #$2, $6f(a0)
  09A78  bne.w    loc_09B0E
  09A7C  moveq    #$1, d0
  09A7E  cmpi.w   #$0, $c(a0)
  09A84  beq.b    loc_09A88
  09A86  moveq    #$2, d0
loc_09A88:
  09A88  cmp.w    $18(a0), d0
  09A8C  bge.b    loc_09A90
loc_09A8E:
  09A8E  rts
loc_09A90:
  09A90  move.l   #$18000, d0
  09A96  btst.b   #$1, $6f(a0)
  09A9C  bne.b    loc_09AA0
  09A9E  neg.l    d0
loc_09AA0:
  09AA0  add.l    d0, $54(a0)
  09AA4  move.l   $4c(a0), d0
  09AA8  add.l    d0, $3c(a0)
  09AAC  addi.l   #$4000, $4c(a0)
  09AB4  bmi.b    loc_09AE0
  09AB6  tst.l    $3c(a0)
  09ABA  bmi.b    loc_09AE0
  09ABC  tst.b    $ff882d.l
  09AC2  bne.b    loc_09A8E
  09AC4  cmpi.w   #$8, $3c(a0)
  09ACA  bmi.b    loc_09ADA
  09ACC  andi.l   #$ffff8080, d7
  09AD2  clr.l    $48(a0)
  09AD6  clr.l    $50(a0)
loc_09ADA:
  09ADA  bsr.w    rotina_09CCC
  09ADE  bcc.b    loc_09AE2
loc_09AE0:
  09AE0  rts
loc_09AE2:
  09AE2  bset.b   #$2, $6f(a0)
  09AE8  andi.w   #$1, $e(a0)
  09AEE  ori.w    #$1e, $e(a0)
  09AF4  clr.l    $54(a0)
  09AF8  clr.l    $3c(a0)
  09AFC  move.w   #$3, $68(a0)
  09B02  move.l   #$342, d0
  09B08  jsr      som_poe_na_fila.l
loc_09B0E:
  09B0E  subq.w   #$1, $68(a0)
  09B12  beq.b    loc_09B2A
  09B14  btst.b   #$0, $1e(a0)
  09B1A  beq.b    loc_09AE0
  09B1C  andi.w   #$1, $e(a0)
  09B22  ori.w    #$0, $e(a0)
  09B28  rts
loc_09B2A:
  09B2A  move.w   #$2, $0(a0)
  09B30  bclr.b   #$2, $6f(a0)
  09B36  rts

jog_caiu_de_pe_zan_axel_blaze_sammy_victy:
  09B38  dc       08a8 0007 0058 0828 0000 001e 6700 0026 08e8 0007 0058 42a8 0038 0268 0001 000e
  09B58  dc       0068 0000 000e 0a68 0001 000e 317c 0002 0000 4e75 0c68 0001 0018 660e 08e8 0000
loc_09B78:
  09B78  ori.w    #$662a, $5068(a0)
  09B7E  ori.b    #$75, (a6)
  09B82  cmpi.w   #$2, $18(a0)
  09B88  bne.b    loc_09BA6
  09B8A  cmpi.w   #$1, $16(a0)
  09B90  bne.b    loc_09BA6
  09B92  clr.l    $3c(a0)
  09B96  moveq    #$10, d0
  09B98  btst.b   #$0, $f(a0)
  09B9E  bne.b    loc_09BA2
  09BA0  neg.w    d0
loc_09BA2:
  09BA2  add.w    d0, $50(a0)
loc_09BA6:
  09BA6  rts

jog_caiu_de_pe:
  09BA8  bclr.b   #$7, $58(a0)
  09BAE  btst.b   #$2, $6f(a0)
  09BB4  bne.w    loc_09C02
  09BB8  addi.l   #$ffff4000, $54(a0)
  09BC0  move.l   $4c(a0), d0
  09BC4  add.l    d0, $3c(a0)
  09BC8  addi.l   #$4000, $4c(a0)
  09BD0  bmi.b    loc_09BD8
  09BD2  tst.l    $3c(a0)
  09BD6  bpl.b    loc_09BDA
loc_09BD8:
  09BD8  rts
loc_09BDA:
  09BDA  move.l   #$342, d0
  09BE0  jsr      som_poe_na_fila.l
  09BE6  bset.b   #$2, $6f(a0)
  09BEC  andi.w   #$1, $e(a0)
  09BF2  ori.w    #$1e, $e(a0)
  09BF8  clr.l    $54(a0)
  09BFC  clr.l    $3c(a0)
  09C00  rts
loc_09C02:
  09C02  btst.b   #$0, $1e(a0)
  09C08  beq.b    loc_09C28
  09C0A  andi.w   #$1, $e(a0)
  09C10  ori.w    #$0, $e(a0)
  09C16  move.w   #$2, $0(a0)
  09C1C  bclr.b   #$2, $6f(a0)
  09C22  bset.b   #$7, $58(a0)
loc_09C28:
  09C28  rts

jog_caiu_de_pe_b_ash_shiva:
  09C2A  bclr.b   #$7, $58(a0)
  09C30  bset.b   #$5, $5b(a0)
  09C36  btst.b   #$2, $6f(a0)
  09C3C  bne.w    loc_09C82
  09C40  move.l   $4c(a0), d0
  09C44  add.l    d0, $3c(a0)
  09C48  addi.l   #$4000, $4c(a0)
  09C50  bmi.b    loc_09C58
  09C52  tst.l    $3c(a0)
  09C56  bpl.b    loc_09C5A
loc_09C58:
  09C58  rts
loc_09C5A:
  09C5A  move.l   #$342, d0
  09C60  jsr      som_poe_na_fila.l
  09C66  bset.b   #$2, $6f(a0)
  09C6C  andi.w   #$1, $e(a0)
  09C72  ori.w    #$1e, $e(a0)
  09C78  clr.l    $50(a0)
  09C7C  clr.l    $3c(a0)
  09C80  rts
loc_09C82:
  09C82  btst.b   #$0, $1e(a0)
  09C88  beq.b    loc_09CAE
  09C8A  andi.w   #$1, $e(a0)
  09C90  ori.w    #$0, $e(a0)
  09C96  move.w   #$2, $0(a0)
  09C9C  bclr.b   #$2, $6f(a0)
  09CA2  bset.b   #$5, $5b(a0)
  09CA8  bset.b   #$7, $58(a0)
loc_09CAE:
  09CAE  rts

jog_caindo:
  09CB0  bclr.b   #$7, $58(a0)
  09CB6  bsr.w    rotina_09CCC
  09CBA  addi.l   #$4000, $4c(a0)
  09CC2  move.l   $4c(a0), d0
  09CC6  add.l    d0, $3c(a0)
  09CCA  rts

rotina_09CCC:
  09CCC  bsr.w    rotina_0EBFC
  09CD0  bcc.w    loc_09DFC
  09CD4  move.w   #$180, d1
  09CD8  cmpi.b   #$14, $6c(a0)
  09CDE  bge.b    loc_09CE4
  09CE0  move.w   #$90, d1
loc_09CE4:
  09CE4  tst.w    $3c(a0)
  09CE8  bmi.b    loc_09CFA
  09CEA  clr.l    $48(a0)
  09CEE  clr.l    $50(a0)
  09CF2  clr.l    $38(a0)
  09CF6  addq.w   #$1, $16(a0)
loc_09CFA:
  09CFA  cmp.w    $3c(a0), d1
  09CFE  bge.w    loc_09DF8
  09D02  andi.b   #$4, $6f(a0)
  09D08  movem.l  a1, -(a7)
  09D0C  jsr      rotina_11F1E.l
  09D12  movem.l  (a7)+, a1
  09D16  cmpi.w   #$4a8, (a1)
  09D1A  beq.w    loc_09D64
  09D1E  move.w   $f710.w, d5
  09D22  moveq    #$0, d6
  09D24  subi.w   #$10, d0
  09D28  move.w   (a1)+, d1
  09D2A  add.w    (a1), d1
  09D2C  lsr.w    #$1, d1
  09D2E  cmp.w    $40(a0), d1
  09D32  bcc.b    loc_09D50
  09D34  moveq    #$1, d6
  09D36  addi.w   #$10, d0
  09D3A  addi.w   #$120, d5
  09D3E  move.w   d0, d1
  09D40  move.w   d2, d0
  09D42  cmp.w    d0, d5
  09D44  bcc.b    loc_09D60
  09D46  moveq    #$0, d6
  09D48  move.w   d1, d0
  09D4A  subi.w   #$10, d0
  09D4E  bra.b    loc_09D60
loc_09D50:
  09D50  addi.w   #$20, d5
  09D54  cmp.w    d0, d5
  09D56  bcs.b    loc_09D60
  09D58  move.w   d2, d0
  09D5A  moveq    #$1, d6
  09D5C  addi.w   #$10, d0
loc_09D60:
  09D60  move.w   d0, $40(a0)
loc_09D64:
  09D64  subi.b   #$14, $6c(a0)
  09D6A  ble.w    loc_09DFE
  09D6E  cmpi.w   #$2, $c(a0)
  09D74  ble.b    loc_09DAE
  09D76  cmpi.w   #$5f0, (a1)
  09D7A  beq.b    loc_09DDA
  09D7C  cmpi.w   #$4a8, (a1)
  09D80  bne.b    loc_09DDA
loc_09D82:
  09D82  bclr.b   #$7, $58(a0)
  09D88  move.w   #$4e, $0(a0)
loc_09D8E:
  09D8E  bclr.b   #$2, $6f(a0)
  09D94  andi.w   #$1, $e(a0)
  09D9A  ori.w    #$22, $e(a0)
  09DA0  move.w   #$fff9, $4c(a0)
  09DA6  move.w   #$40, $3c(a0)
  09DAC  bra.b    loc_09DF6
loc_09DAE:
  09DAE  cmpi.w   #$3c8, (a1)
  09DB2  beq.b    loc_09DC6
  09DB4  cmpi.w   #$418, (a1)
  09DB8  beq.b    loc_09DC6
  09DBA  cmpi.w   #$5f0, (a1)
  09DBE  beq.b    loc_09DC6
  09DC0  cmpi.w   #$4a8, (a1)
  09DC4  bne.b    loc_09D82
loc_09DC6:
  09DC6  move.w   #$c8, $44(a0)
  09DCC  move.w   #$4c, $0(a0)
  09DD2  bclr.b   #$7, $58(a0)
  09DD8  bra.b    loc_09D8E
loc_09DDA:
  09DDA  clr.l    $3c(a0)
  09DDE  ori.w    #$94, d6
  09DE2  move.w   d6, $e(a0)
  09DE6  clr.b    $68(a0)
  09DEA  move.w   #$4c, $0(a0)
  09DF0  bclr.b   #$7, $58(a0)
loc_09DF6:
  09DF6  addq.w   #$4, a7
loc_09DF8:
  09DF8  ori.b    #$1, ccr
loc_09DFC:
  09DFC  rts
loc_09DFE:
  09DFE  cmpi.w   #$4a8, (a1)
  09E02  bne.b    loc_09E0C
  09E04  move.w   #$c8, $44(a0)
  09E0A  bra.b    loc_09E18
loc_09E0C:
  09E0C  moveq    #$f0, d0
  09E0E  tst.w    d6
  09E10  beq.b    loc_09E14
  09E12  moveq    #$10, d0
loc_09E14:
  09E14  add.w    d0, $40(a0)
loc_09E18:
  09E18  move.w   #$28, $68(a0)
  09E1E  move.w   #$8, $0(a0)
  09E24  addq.w   #$4, a7
  09E26  rts

rotina_09E28:
  09E28  bsr.w    rotina_0EBFC
  09E2C  bcc.b    loc_09E46
  09E2E  clr.l    $4c(a0)
  09E32  andi.w   #$1, $e(a0)
  09E38  ori.w    #$22, $e(a0)
  09E3E  move.w   #$50, $0(a0)
  09E44  addq.w   #$4, a7
loc_09E46:
  09E46  rts

jog_combo:
  09E48  btst.b   #$0, $1e(a0)
  09E4E  beq.w    loc_09EBC
loc_09E52:
  09E52  clr.w    $3c(a0)
  09E56  bclr.b   #$2, $6f(a0)
  09E5C  move.w   $e(a0), d0
  09E60  lsr.w    #$1, d0
  09E62  cmpi.w   #$32, d0
  09E66  beq.b    loc_09E86
  09E68  cmpi.w   #$2c, d0
  09E6C  beq.b    loc_09EA2
  09E6E  moveq    #$7, d0
  09E70  cmpi.w   #$4, $c(a0)
  09E76  bne.b    loc_09E7A
  09E78  moveq    #$5, d0
loc_09E7A:
  09E7A  cmp.w    $9c(a0), d0
  09E7E  bcs.b    loc_09EA2
  09E80  addq.w   #$2, $9c(a0)
  09E84  bra.b    loc_09EA8
loc_09E86:
  09E86  cmpi.w   #$c, $c(a0)
  09E8C  bne.b    loc_09EA2
  09E8E  addi.w   #$10, $50(a0)
  09E94  btst.b   #$0, $f(a0)
  09E9A  beq.b    loc_09EA2
  09E9C  subi.w   #$20, $50(a0)
loc_09EA2:
  09EA2  move.w   #$0, $9c(a0)
loc_09EA8:
  09EA8  andi.w   #$1, $e(a0)
  09EAE  ori.w    #$0, $e(a0)
  09EB4  move.w   #$2, $0(a0)
  09EBA  rts
loc_09EBC:
  09EBC  move.w   $e(a0), d0
  09EC0  lsr.w    #$1, d0
  09EC2  cmpi.w   #$6, $c(a0)
  09EC8  bne.b    loc_09EEE
  09ECA  cmpi.w   #$52, d0
  09ECE  bne.b    loc_09EEE
  09ED0  move.w   $e(a0), d0
  09ED4  andi.w   #$1, d0
  09ED8  lea.l    $a222(pc), a1
  09EDC  move.b   (a1, d0.w), d1
  09EE0  move.w   d7, d2
  09EE2  andi.w   #$c00, d2
  09EE6  beq.b    loc_09EEE
  09EE8  btst.l   d1, d7
  09EEA  bne.w    loc_09E52
loc_09EEE:
  09EEE  cmpi.w   #$a, $c(a0)
  09EF4  bne.b    loc_09F5A
  09EF6  cmpi.w   #$32, d0
  09EFA  bne.b    loc_09F5A
  09EFC  btst.b   #$2, $6f(a0)
  09F02  bne.b    loc_09F56
  09F04  cmpi.w   #$5, $18(a0)
  09F0A  bgt.b    loc_09F5A
  09F0C  move.l   $4c(a0), d0
  09F10  add.l    d0, $3c(a0)
  09F14  addi.l   #$4000, $4c(a0)
  09F1C  bmi.b    loc_09F2A
  09F1E  tst.l    $3c(a0)
  09F22  bmi.b    loc_09F2A
  09F24  bsr.w    rotina_09CCC
  09F28  bcc.b    loc_09F3E
loc_09F2A:
  09F2A  btst.b   #$0, $f(a0)
  09F30  beq.b    loc_09F38
  09F32  subq.w   #$2, $50(a0)
  09F36  bra.b    loc_09F5A
loc_09F38:
  09F38  addq.w   #$2, $50(a0)
  09F3C  bra.b    loc_09F5A
loc_09F3E:
  09F3E  bsr.w    rotina_09CCC
  09F42  bcc.b    loc_09F2A
  09F44  bset.b   #$2, $6f(a0)
  09F4A  move.l   #$342, d0
  09F50  jsr      som_poe_na_fila.l
loc_09F56:
  09F56  clr.l    $3c(a0)
loc_09F5A:
  09F5A  jsr      rotina_2577C.l
  09F60  jsr      rotina_2598A.l
  09F66  jsr      rotina_250CA.l
  09F6C  rts

jog_levanta_e_solta:
  09F6E  jsr      rotina_2577C.l
  09F74  jsr      rotina_250CA.l
  09F7A  movea.w  $5e(a0), a1
  09F7E  btst.b   #$0, $1e(a0)
  09F84  beq.w    loc_09FC4
  09F88  bclr.b   #$1, $5a(a0)
  09F8E  bclr.b   #$2, $6f(a0)
  09F94  andi.w   #$1, $e(a0)
  09F9A  ori.w    #$0, $e(a0)
  09FA0  move.w   #$2, $0(a0)
  09FA6  rts
  09FA8  dc       0000 0000 0007 0009 0009 000b 0005 0000 0000 fffd fffc fffc fffc fffe
loc_09FC4:
  09FC4  btst.b   #$2, $6f(a0)
  09FCA  bne.w    loc_0A0C2
  09FCE  btst.b   #$1, $5a(a0)
  09FD4  bne.b    loc_0A054
  09FD6  move.w   $c(a0), d0
  09FDA  move.w   $9fa8(pc, d0.w), d1
  09FDE  cmp.w    $18(a0), d1
  09FE2  bne.w    loc_0A0C2
  09FE6  bset.b   #$1, $5a(a0)
  09FEC  move.l   $38(a0), d1
  09FF0  add.l    d1, $50(a0)
  09FF4  clr.l    $38(a0)
  09FF8  clr.w    $6a(a0)
  09FFC  move.l   $3c(a0), d1
  0A000  cmpi.w   #$8, $c(a0)
  0A006  bne.b    loc_0A016
  0A008  addi.w   #$fff0, $3c(a0)
  0A00E  addi.l   #$fff00000, d1
  0A014  bra.b    loc_0A026
loc_0A016:
  0A016  cmpi.w   #$6, $c(a0)
  0A01C  bne.b    loc_0A026
  0A01E  addi.w   #$fff0, $3c(a0)
  0A024  asr.l    #$1, d1
loc_0A026:
  0A026  move.l   d1, $8c(a0)
  0A02A  move.w   $9fb6(pc, d0.w), $4c(a0)
  0A030  bset.b   #$7, $58(a0)
  0A036  bset.b   #$7, $58(a1)
  0A03C  bclr.b   #$4, $58(a0)
  0A042  bclr.b   #$5, $58(a0)
  0A048  bclr.b   #$2, $6f(a0)
  0A04E  bclr.b   #$0, $89(a0)
loc_0A054:
  0A054  move.l   #$34000, d0
  0A05A  btst.b   #$0, $f(a0)
  0A060  bne.b    loc_0A064
  0A062  neg.l    d0
loc_0A064:
  0A064  add.l    d0, $50(a0)
  0A068  move.l   $4c(a0), d0
  0A06C  add.l    d0, $3c(a0)
  0A070  add.l    d0, $8c(a0)
  0A074  addi.l   #$3800, $4c(a0)
  0A07C  tst.w    $8c(a0)
  0A080  bmi.b    loc_0A0C2
  0A082  bsr.w    rotina_09CCC
  0A086  bcs.b    loc_0A0C2
  0A088  clr.l    $3c(a0)
  0A08C  bset.b   #$2, $6f(a0)
  0A092  andi.w   #$1, $e(a0)
  0A098  ori.w    #$1e, $e(a0)
  0A09E  cmpi.w   #$8, $c(a0)
  0A0A4  bne.b    loc_0A0C2
  0A0A6  moveq    #$20, d0
  0A0A8  btst.b   #$0, $f(a0)
  0A0AE  bne.b    loc_0A0B2
  0A0B0  neg.w    d0
loc_0A0B2:
  0A0B2  add.w    d0, $50(a0)
  0A0B6  move.l   #$342, d0
  0A0BC  jsr      som_poe_na_fila.l
loc_0A0C2:
  0A0C2  cmpi.w   #$8, $c(a0)
  0A0C8  bne.b    loc_0A0E6
  0A0CA  cmpi.w   #$4, $18(a0)
  0A0D0  bne.b    loc_0A0E6
  0A0D2  cmpi.w   #$1, $16(a0)
  0A0D8  bne.b    loc_0A0E6
  0A0DA  addi.w   #$38, $3c(a0)
  0A0E0  addi.w   #$38, $8c(a0)
loc_0A0E6:
  0A0E6  rts

jog_livre_do_arremesso:
  0A0E8  jsr      rotina_2577C.l
  0A0EE  jsr      rotina_250CA.l
  0A0F4  movea.w  $5e(a0), a1
  0A0F8  btst.b   #$0, $1e(a0)
  0A0FE  beq.w    loc_0A142
  0A102  bclr.b   #$1, $5a(a0)
  0A108  bclr.b   #$2, $6f(a0)
  0A10E  clr.l    $3c(a0)
  0A112  clr.l    $38(a0)
  0A116  andi.w   #$1, $e(a0)
  0A11C  ori.w    #$0, $e(a0)
  0A122  move.w   #$2, $0(a0)
  0A128  cmpi.w   #$8, $c(a0)
  0A12E  bne.b    loc_0A140
  0A130  moveq    #$20, d0
  0A132  btst.b   #$0, $f(a0)
  0A138  bne.b    loc_0A13C
  0A13A  neg.w    d0
loc_0A13C:
  0A13C  add.w    d0, $50(a0)
loc_0A140:
  0A140  rts
loc_0A142:
  0A142  btst.b   #$2, $6f(a0)
  0A148  bne.w    loc_0A1A0
  0A14C  move.l   #$34000, d0
  0A152  btst.b   #$0, $f(a0)
  0A158  bne.b    loc_0A15C
  0A15A  neg.l    d0
loc_0A15C:
  0A15C  add.l    d0, $50(a0)
  0A160  move.l   $4c(a0), d0
  0A164  add.l    d0, $3c(a0)
  0A168  addi.l   #$4000, $4c(a0)
  0A170  bmi.b    loc_0A1A0
  0A172  tst.w    $3c(a0)
  0A176  bmi.b    loc_0A1A0
  0A178  bsr.w    rotina_09CCC
  0A17C  bcs.b    loc_0A1A0
  0A17E  clr.l    $3c(a0)
  0A182  bset.b   #$2, $6f(a0)
  0A188  move.l   $38(a0), d1
  0A18C  add.l    d1, $50(a0)
  0A190  clr.l    $38(a0)
  0A194  move.l   #$342, d0
  0A19A  jsr      som_poe_na_fila.l
loc_0A1A0:
  0A1A0  cmpi.w   #$8, $c(a0)
  0A1A6  bne.b    loc_0A1BE
  0A1A8  cmpi.w   #$4, $18(a0)
  0A1AE  bne.b    loc_0A1BE
  0A1B0  cmpi.w   #$1, $16(a0)
  0A1B6  bne.b    loc_0A1BE
  0A1B8  addi.w   #$38, $3c(a0)
loc_0A1BE:
  0A1BE  rts

rotina_0A1C0:
  0A1C0  clr.w    $6a(a0)
  0A1C4  bset.b   #$7, $58(a0)
  0A1CA  bclr.b   #$4, $58(a0)
  0A1D0  bclr.b   #$5, $58(a0)
  0A1D6  clr.w    $3c(a0)
  0A1DA  bclr.b   #$2, $6f(a0)
  0A1E0  bclr.b   #$0, $89(a0)
  0A1E6  andi.w   #$1, $e(a0)
  0A1EC  ori.w    #$0, $e(a0)
  0A1F2  move.w   #$2, $0(a0)
  0A1F8  rts

rotina_0A1FA:
  0A1FA  clr.w    $6a(a0)
  0A1FE  bset.b   #$7, $58(a0)
  0A204  bclr.b   #$4, $58(a0)
  0A20A  bclr.b   #$5, $58(a0)
  0A210  clr.w    $3c(a0)
  0A214  bclr.b   #$2, $6f(a0)
  0A21A  bclr.b   #$0, $89(a0)
  0A220  rts
  0A222  dc       0b0a

jog_segurando_de_frente_zan_axel_blaze_sammy_victy:
  0A224  movea.w  $5e(a0), a1
  0A228  btst.b   #$4, $58(a1)
  0A22E  beq.w    rotina_0A1C0
  0A232  jsr      rotina_2577C.l
  0A238  subq.w   #$1, $b6(a0)
  0A23C  beq.w    rotina_0A1C0
  0A240  move.w   $e(a0), d0
  0A244  andi.w   #$1, d0
  0A248  move.b   $a222(pc, d0.w), d1
  0A24C  move.w   d7, d2
  0A24E  andi.w   #$c00, d2
  0A252  beq.w    loc_0A2D2
  0A256  btst.l   d1, d7
  0A258  beq.w    loc_0A376
  0A25C  subq.w   #$1, $68(a0)
  0A260  bne.b    loc_0A276
  0A262  moveq    #$8, d0
  0A264  btst.b   #$0, $f(a0)
  0A26A  beq.b    loc_0A26E
  0A26C  neg.w    d0
loc_0A26E:
  0A26E  add.w    d0, $50(a0)
  0A272  bra.w    rotina_0A1C0
loc_0A276:
  0A276  btst.b   #$4, d7
  0A27A  beq.w    loc_0A3C0
  0A27E  cmpi.w   #$c, $c(a0)
  0A284  beq.w    loc_0A382
  0A288  andi.w   #$1, $e(a0)
  0A28E  ori.w    #$48, $e(a0)
  0A294  move.w   #$1e, $0(a0)
  0A29A  bclr.b   #$7, $58(a1)
  0A2A0  bclr.b   #$7, $58(a0)
  0A2A6  bset.b   #$7, $6f(a1)
  0A2AC  bclr.b   #$5, $58(a0)
  0A2B2  move.w   #$4, $6a(a0)
  0A2B8  lea.l    $a3b8(pc), a1
  0A2BC  move.l   #$f00200, d0
  0A2C2  move.w   $c(a0), d1
  0A2C6  lsr.w    #$1, d1
  0A2C8  move.b   (a1, d1.w), d0
  0A2CC  jmp      som_poe_na_fila.l
loc_0A2D2:
  0A2D2  move.w   #$14, $68(a0)
  0A2D8  btst.b   #$4, d7
  0A2DC  beq.w    loc_0A3C0
  0A2E0  cmpi.w   #$6, $c(a0)
  0A2E6  beq.b    loc_0A344
  0A2E8  cmpi.w   #$8, $c(a0)
  0A2EE  bne.w    loc_0A382
  0A2F2  andi.w   #$1, $e(a0)
  0A2F8  ori.w    #$6a, $e(a0)
  0A2FE  move.w   #$1e, $0(a0)
  0A304  move.l   #$fffd0000, $4c(a0)
  0A30C  bclr.b   #$7, $58(a1)
  0A312  bclr.b   #$7, $58(a0)
  0A318  bset.b   #$7, $6f(a1)
  0A31E  bclr.b   #$5, $58(a0)
  0A324  bclr.b   #$2, $6f(a0)
  0A32A  lea.l    $a3b8(pc), a1
  0A32E  move.l   #$f00200, d0
  0A334  move.w   $c(a0), d1
  0A338  lsr.w    #$1, d1
  0A33A  move.b   (a1, d1.w), d0
  0A33E  jmp      som_poe_na_fila.l
loc_0A344:
  0A344  move.w   #$4, $6a(a0)
  0A34A  andi.w   #$1, $e(a0)
  0A350  ori.w    #$5c, $e(a0)
  0A356  move.w   #$16, $0(a0)
  0A35C  lea.l    $a3b8(pc), a1
  0A360  move.l   #$d00200, d0
  0A366  move.w   $c(a0), d1
  0A36A  lsr.w    #$1, d1
  0A36C  move.b   (a1, d1.w), d0
  0A370  jmp      som_poe_na_fila.l
loc_0A376:
  0A376  move.w   #$14, $68(a0)
  0A37C  btst.b   #$4, d7
  0A380  beq.b    loc_0A3C0
loc_0A382:
  0A382  move.w   d0, $e(a0)
  0A386  move.w   $6a(a0), d0
  0A38A  move.w   $a3b2(pc, d0.w), d0
  0A38E  or.w     d0, $e(a0)
  0A392  move.w   #$16, $0(a0)
  0A398  lea.l    $a3b8(pc), a1
  0A39C  move.l   #$d00200, d0
  0A3A2  move.w   $c(a0), d1
  0A3A6  lsr.w    #$1, d1
  0A3A8  move.b   (a1, d1.w), d0
  0A3AC  jmp      som_poe_na_fila.l
  0A3B2  dc       005a 005a 0066 0514 4124 0525 2500
loc_0A3C0:
  0A3C0  btst.b   #$5, d7
  0A3C4  beq.w    rotina_0A428
  0A3C8  bclr.b   #$7, $58(a1)
  0A3CE  bclr.b   #$7, $58(a0)
  0A3D4  move.l   $40(a1), d0
  0A3D8  move.l   $40(a0), d1
  0A3DC  sub.l    d1, d0
  0A3DE  move.l   d0, $38(a0)
  0A3E2  move.w   #$ffc0, $3c(a0)
  0A3E8  move.w   #$6, d0
  0A3EC  move.w   #$22, d1
  0A3F0  tst.b    $ff88ee.l
  0A3F6  bne.b    loc_0A40E
  0A3F8  cmpi.w   #$e, $c(a1)
  0A3FE  bcc.b    loc_0A40E
  0A400  move.w   #$7c, d0
  0A404  move.w   #$34, d1
  0A408  bclr.b   #$1, $5a(a0)
loc_0A40E:
  0A40E  andi.w   #$1, $e(a0)
  0A414  or.w     d0, $e(a0)
  0A418  move.w   d1, $0(a0)
  0A41C  move.l   #$341, d0
  0A422  jmp      som_poe_na_fila.l

rotina_0A428:
  0A428  btst.b   #$6, d7
  0A42C  beq.w    loc_0A502
  0A430  bsr.w    rotina_0DB02
  0A434  bcc.w    loc_0A502
  0A438  move.w   d2, $c8(a0)
loc_0A43C:
  0A43C  bsr.w    rotina_0A1C0
  0A440  bclr.b   #$7, $58(a0)
  0A446  cmpi.w   #$0, $c(a0)
  0A44C  beq.b    loc_0A492
  0A44E  clr.w    $6a(a0)
  0A452  cmpi.w   #$2, $c(a0)
  0A458  bne.b    loc_0A492
  0A45A  bclr.b   #$2, $6f(a0)
  0A460  clr.w    $a6(a0)
  0A464  bclr.b   #$4, $6f(a0)
  0A46A  bclr.b   #$7, $58(a0)
  0A470  clr.l    $4c(a0)
  0A474  andi.w   #$1, $e(a0)
  0A47A  ori.w    #$60, $e(a0)
  0A480  move.w   #$26, $0(a0)
  0A486  move.l   #$f00222, d0
  0A48C  jmp      som_poe_na_fila.l
loc_0A492:
  0A492  andi.w   #$1, $e(a0)
  0A498  ori.w    #$5e, $e(a0)
  0A49E  move.w   #$24, $0(a0)
  0A4A4  move.l   #$fffd0000, $4c(a0)
  0A4AC  bclr.b   #$7, $58(a0)
  0A4B2  bclr.b   #$5, $58(a0)
  0A4B8  bclr.b   #$4, $58(a1)
  0A4BE  bclr.b   #$2, $6f(a0)
  0A4C4  clr.w    $a6(a0)
  0A4C8  bclr.b   #$4, $6f(a0)
  0A4CE  lea.l    $a4e6(pc), a1
  0A4D2  moveq    #$0, d0
  0A4D4  move.w   $c(a0), d1
  0A4D8  add.w    d1, d1
  0A4DA  move.l   (a1, d1.w), d0
  0A4DE  jsr      som_poe_na_fila.l
  0A4E4  rts
  0A4E6  dc       00f0 0205 00f0 0216 00f0 0241 0000 0350 0000 0352 0000 0353 0000 0353
loc_0A502:
  0A502  rts

jog_segurando_de_frente_ash:
  0A504  movea.w  $5e(a0), a1
  0A508  btst.b   #$4, $58(a1)
  0A50E  beq.w    rotina_0A1C0
  0A512  jsr      rotina_2577C.l
  0A518  move.w   d7, d2
  0A51A  andi.w   #$c00, d2
  0A51E  bne.b    loc_0A596
  0A520  move.w   #$14, $68(a0)
  0A526  btst.b   #$4, d7
  0A52A  beq.w    loc_0A5E8
  0A52E  andi.w   #$1, $e(a0)
  0A534  ori.w    #$48, $e(a0)
  0A53A  move.w   #$1e, $0(a0)
  0A540  bclr.b   #$7, $58(a1)
  0A546  bclr.b   #$7, $58(a0)
  0A54C  bset.b   #$7, $6f(a1)
  0A552  bclr.b   #$5, $58(a0)
  0A558  move.l   #$fffb0000, $4c(a0)
  0A560  moveq    #$2, d0
  0A562  btst.b   #$0, $f(a0)
  0A568  beq.b    loc_0A56C
  0A56A  neg.w    d0
loc_0A56C:
  0A56C  move.w   d0, $48(a0)
  0A570  clr.l    $3c(a0)
  0A574  lea.l    $a58e(pc), a1
  0A578  move.l   #$f00200, d0
  0A57E  move.w   $c(a0), d1
  0A582  lsr.w    #$1, d1
  0A584  move.b   (a1, d1.w), d0
  0A588  jmp      som_poe_na_fila.l
  0A58E  dc       0516 4124 0525 2500
loc_0A596:
  0A596  move.w   $e(a0), d0
  0A59A  andi.w   #$1, d0
  0A59E  lea.l    $a222(pc), a2
  0A5A2  move.b   (a2, d0.w), d1
  0A5A6  btst.l   d1, d7
  0A5A8  beq.b    loc_0A5C4
  0A5AA  subq.w   #$1, $68(a0)
  0A5AE  bne.b    loc_0A5C4
  0A5B0  moveq    #$8, d0
  0A5B2  btst.b   #$0, $f(a0)
  0A5B8  beq.b    loc_0A5BC
  0A5BA  neg.w    d0
loc_0A5BC:
  0A5BC  add.w    d0, $50(a0)
  0A5C0  bra.w    rotina_0A1C0
loc_0A5C4:
  0A5C4  btst.b   #$4, d7
  0A5C8  beq.b    loc_0A5E8
  0A5CA  andi.w   #$1, $e(a0)
  0A5D0  ori.w    #$5c, $e(a0)
  0A5D6  move.w   #$16, $0(a0)
  0A5DC  move.l   #$d00217, d0
  0A5E2  jmp      som_poe_na_fila.l
loc_0A5E8:
  0A5E8  bra.w    rotina_0A428

jog_segurando_de_frente_shiva:
  0A5EC  movea.w  $5e(a0), a1
  0A5F0  btst.b   #$4, $58(a1)
  0A5F6  beq.w    rotina_0A1C0
  0A5FA  jsr      rotina_2577C.l
  0A600  subq.w   #$1, $b6(a0)
  0A604  beq.w    rotina_0A1C0
  0A608  move.w   $e(a0), d0
  0A60C  andi.w   #$1, d0
  0A610  lea.l    $a222(pc), a2
  0A614  move.b   (a2, d0.w), d1
  0A618  move.w   d7, d2
  0A61A  andi.w   #$c00, d2
  0A61E  beq.w    loc_0A642
  0A622  btst.l   d1, d7
  0A624  beq.w    loc_0A642
  0A628  subq.w   #$1, $68(a0)
  0A62C  bne.b    loc_0A648
  0A62E  moveq    #$8, d0
  0A630  btst.b   #$0, $f(a0)
  0A636  beq.b    loc_0A63A
  0A638  neg.w    d0
loc_0A63A:
  0A63A  add.w    d0, $50(a0)
  0A63E  bra.w    rotina_0A1C0
loc_0A642:
  0A642  move.w   #$14, $68(a0)
loc_0A648:
  0A648  btst.b   #$4, d7
  0A64C  beq.b    loc_0A678
  0A64E  andi.w   #$1, $e(a0)
  0A654  move.w   $6a(a0), d0
  0A658  move.w   $a672(pc, d0.w), d0
  0A65C  or.w     d0, $e(a0)
  0A660  move.w   #$16, $0(a0)
  0A666  move.l   #$d00224, d0
  0A66C  jmp      som_poe_na_fila.l
  0A672  dc       005a 005a 0066
loc_0A678:
  0A678  btst.b   #$5, d7
  0A67C  beq.w    rotina_0A428
  0A680  beq.w    rotina_0A428
  0A684  bclr.b   #$7, $58(a1)
  0A68A  bclr.b   #$7, $58(a0)
  0A690  move.l   $40(a1), d0
  0A694  move.l   $40(a0), d1
  0A698  sub.l    d1, d0
  0A69A  move.l   d0, $38(a0)
  0A69E  move.w   #$ffc0, $3c(a0)
  0A6A4  andi.w   #$1, $e(a0)
  0A6AA  ori.w    #$6, $e(a0)
  0A6B0  move.w   #$22, $0(a0)
  0A6B6  move.l   #$341, d0
  0A6BC  jmp      som_poe_na_fila.l

jog_segurando_por_tras_zan_axel_blaze_sammy_victy:
  0A6C2  btst.b   #$7, $6f(a0)
  0A6C8  beq.b    loc_0A712
  0A6CA  bclr.b   #$5, $58(a0)
  0A6D0  bclr.b   #$4, $58(a0)
  0A6D6  bset.b   #$2, $5a(a0)
  0A6DC  move.w   #$10, $0(a0)
  0A6E2  andi.w   #$1, $e(a0)
  0A6E8  ori.w    #$24, $e(a0)
  0A6EE  lea.l    $a708(pc), a1
  0A6F2  move.l   #$f00200, d0
  0A6F8  move.w   $c(a0), d1
  0A6FC  lsr.w    #$1, d1
  0A6FE  move.b   (a1, d1.w), d0
  0A702  jmp      som_poe_na_fila.l
  0A708  dc       0516 4124 0525 2500
loc_0A710:
  0A710  rts
loc_0A712:
  0A712  movea.w  $5e(a0), a1
  0A716  btst.b   #$0, $5a(a1)
  0A71C  bne.b    loc_0A710
  0A71E  subq.w   #$1, $b6(a0)
  0A722  beq.w    rotina_0A1C0
  0A726  btst.b   #$4, $58(a1)
  0A72C  beq.w    rotina_0A1C0
  0A730  jsr      rotina_2577C.l
  0A736  btst.b   #$6, d7
  0A73A  beq.b    loc_0A74A
  0A73C  bsr.w    rotina_0DB02
  0A740  bcc.b    loc_0A74A
  0A742  move.w   d2, $c8(a0)
  0A746  bra.w    loc_0A43C
loc_0A74A:
  0A74A  btst.b   #$5, d7
  0A74E  beq.b    loc_0A7BC
  0A750  bclr.b   #$7, $58(a1)
  0A756  bclr.b   #$7, $58(a0)
  0A75C  move.l   $40(a1), d0
  0A760  move.l   $40(a0), d1
  0A764  sub.l    d1, d0
  0A766  move.l   d0, $38(a0)
  0A76A  move.w   #$ffc0, $3c(a0)
  0A770  andi.w   #$1, $e(a1)
  0A776  ori.w    #$c, $e(a1)
  0A77C  move.w   #$6, d0
  0A780  move.w   #$22, d1
  0A784  tst.b    $ff88ee.l
  0A78A  bne.b    loc_0A7A2
  0A78C  cmpi.w   #$e, $c(a1)
  0A792  bcc.b    loc_0A7A2
  0A794  move.w   #$7c, d0
  0A798  move.w   #$34, d1
  0A79C  bclr.b   #$1, $5a(a0)
loc_0A7A2:
  0A7A2  andi.w   #$1, $e(a0)
  0A7A8  or.w     d0, $e(a0)
  0A7AC  move.w   d1, $0(a0)
  0A7B0  move.l   #$341, d0
  0A7B6  jmp      som_poe_na_fila.l
loc_0A7BC:
  0A7BC  move.w   $e(a0), d0
  0A7C0  andi.w   #$1, d0
  0A7C4  lea.l    $a222(pc), a2
  0A7C8  move.b   (a2, d0.w), d1
  0A7CC  btst.l   d1, d7
  0A7CE  beq.b    loc_0A7F4
  0A7D0  subq.w   #$1, $68(a0)
  0A7D4  bne.b    loc_0A7FA
  0A7D6  cmpi.w   #$c, $c(a1)
  0A7DC  ble.b    loc_0A7F0
  0A7DE  move.w   #$10, d0
  0A7E2  btst.b   #$0, $f(a0)
  0A7E8  beq.b    loc_0A7EC
  0A7EA  neg.w    d0
loc_0A7EC:
  0A7EC  add.w    d0, $50(a0)
loc_0A7F0:
  0A7F0  bra.w    rotina_0A1C0
loc_0A7F4:
  0A7F4  move.w   #$14, $68(a0)
loc_0A7FA:
  0A7FA  btst.b   #$4, d7
  0A7FE  beq.w    loc_0A89C
  0A802  cmpi.w   #$a, $c(a0)
  0A808  bne.b    loc_0A82E
  0A80A  bset.b   #$0, $89(a0)
  0A810  btst.b   #$0, $f(a0)
  0A816  bne.b    loc_0A820
  0A818  subi.w   #$18, $50(a0)
  0A81E  bra.b    loc_0A826
loc_0A820:
  0A820  addi.w   #$18, $50(a0)
loc_0A826:
  0A826  move.w   #$ffd8, $3c(a0)
  0A82C  bra.b    loc_0A870
loc_0A82E:
  0A82E  bclr.b   #$5, $58(a0)
  0A834  move.l   #$fffd0000, $4c(a0)
  0A83C  cmpi.w   #$c, $c(a0)
  0A842  bne.b    loc_0A84C
  0A844  bset.b   #$0, $89(a0)
  0A84A  bra.b    loc_0A870
loc_0A84C:
  0A84C  movea.w  $5e(a0), a1
  0A850  bset.b   #$7, $6f(a1)
  0A856  bclr.b   #$7, $58(a1)
  0A85C  bclr.b   #$7, $58(a0)
  0A862  cmpi.w   #$4, $c(a0)
  0A868  bne.b    loc_0A870
  0A86A  andi.w   #$c0c, d7
  0A86E  bne.b    loc_0A89E
loc_0A870:
  0A870  andi.w   #$1, $e(a0)
  0A876  ori.w    #$4a, $e(a0)
  0A87C  move.w   #$20, $0(a0)
  0A882  lea.l    $a708(pc), a1
  0A886  move.l   #$f00200, d0
  0A88C  move.w   $c(a0), d1
  0A890  lsr.w    #$1, d1
  0A892  move.b   (a1, d1.w), d0
  0A896  jmp      som_poe_na_fila.l
loc_0A89C:
  0A89C  rts
loc_0A89E:
  0A89E  andi.w   #$1, $e(a0)
  0A8A4  ori.w    #$70, $e(a0)
  0A8AA  move.w   #$1e, $0(a0)
  0A8B0  lea.l    $a708(pc), a1
  0A8B4  move.l   #$f00200, d0
  0A8BA  move.w   $c(a0), d1
  0A8BE  lsr.w    #$1, d1
  0A8C0  move.b   (a1, d1.w), d0
  0A8C4  jmp      som_poe_na_fila.l

jog_segurando_por_tras_ash:
  0A8CA  bclr.b   #$7, $6f(a0)
  0A8D0  beq.b    loc_0A91A
  0A8D2  bclr.b   #$5, $58(a0)
  0A8D8  bclr.b   #$4, $58(a0)
  0A8DE  bset.b   #$2, $5a(a0)
  0A8E4  move.w   #$10, $0(a0)
  0A8EA  andi.w   #$1, $e(a0)
  0A8F0  ori.w    #$24, $e(a0)
  0A8F6  lea.l    $a910(pc), a1
  0A8FA  move.l   #$f00200, d0
  0A900  move.w   $c(a0), d1
  0A904  lsr.w    #$1, d1
  0A906  move.b   (a1, d1.w), d0
  0A90A  jmp      som_poe_na_fila.l
  0A910  dc       0516 4124 0525 2500
loc_0A918:
  0A918  rts
loc_0A91A:
  0A91A  movea.w  $5e(a0), a1
  0A91E  btst.b   #$0, $5a(a1)
  0A924  bne.b    loc_0A918
  0A926  subq.w   #$1, $b6(a0)
  0A92A  beq.w    rotina_0A1C0
  0A92E  btst.b   #$4, $58(a1)
  0A934  beq.w    rotina_0A1C0
  0A938  jsr      rotina_2577C.l
  0A93E  move.w   $e(a0), d0
  0A942  andi.w   #$1, d0
  0A946  lea.l    $a222(pc), a2
  0A94A  move.b   (a2, d0.w), d1
  0A94E  btst.l   d1, d7
  0A950  beq.b    loc_0A976
  0A952  subq.w   #$1, $68(a0)
  0A956  bne.b    loc_0A97C
  0A958  cmpi.w   #$c, $c(a1)
  0A95E  ble.b    loc_0A972
  0A960  move.w   #$10, d0
  0A964  btst.b   #$0, $f(a0)
  0A96A  beq.b    loc_0A96E
  0A96C  neg.w    d0
loc_0A96E:
  0A96E  add.w    d0, $50(a0)
loc_0A972:
  0A972  bra.w    rotina_0A1C0
loc_0A976:
  0A976  move.w   #$14, $68(a0)
loc_0A97C:
  0A97C  btst.b   #$4, d7
  0A980  beq.b    loc_0A9C6
  0A982  andi.w   #$1, $e(a0)
  0A988  ori.w    #$4a, $e(a0)
  0A98E  move.w   #$20, $0(a0)
  0A994  bclr.b   #$7, $58(a1)
  0A99A  bclr.b   #$7, $58(a0)
  0A9A0  bset.b   #$7, $6f(a1)
  0A9A6  bclr.b   #$5, $58(a0)
  0A9AC  lea.l    $a910(pc), a1
  0A9B0  move.l   #$f00200, d0
  0A9B6  move.w   $c(a0), d1
  0A9BA  lsr.w    #$1, d1
  0A9BC  move.b   (a1, d1.w), d0
  0A9C0  jmp      som_poe_na_fila.l
loc_0A9C6:
  0A9C6  bra.w    rotina_0A428

jog_segurando_por_tras_shiva:
  0A9CA  bclr.b   #$7, $6f(a0)
  0A9D0  beq.b    loc_0AA1A
  0A9D2  bclr.b   #$5, $58(a0)
  0A9D8  bclr.b   #$4, $58(a0)
  0A9DE  bset.b   #$2, $5a(a0)
  0A9E4  move.w   #$10, $0(a0)
  0A9EA  andi.w   #$1, $e(a0)
  0A9F0  ori.w    #$24, $e(a0)
  0A9F6  lea.l    $aa10(pc), a1
  0A9FA  move.l   #$f00200, d0
  0AA00  move.w   $c(a0), d1
  0AA04  lsr.w    #$1, d1
  0AA06  move.b   (a1, d1.w), d0
  0AA0A  jmp      som_poe_na_fila.l
  0AA10  dc       0516 4124 0525 2500
loc_0AA18:
  0AA18  rts
loc_0AA1A:
  0AA1A  movea.w  $5e(a0), a1
  0AA1E  btst.b   #$0, $5a(a1)
  0AA24  bne.b    loc_0AA18
  0AA26  subq.w   #$1, $b6(a0)
  0AA2A  beq.w    rotina_0A1C0
  0AA2E  btst.b   #$4, $58(a1)
  0AA34  beq.w    rotina_0A1C0
  0AA38  jsr      rotina_2577C.l
  0AA3E  btst.b   #$5, d7
  0AA42  beq.b    loc_0AA8E
  0AA44  bclr.b   #$7, $58(a1)
  0AA4A  bclr.b   #$7, $58(a0)
  0AA50  move.l   $40(a1), d0
  0AA54  move.l   $40(a0), d1
  0AA58  sub.l    d1, d0
  0AA5A  move.l   d0, $38(a0)
  0AA5E  move.w   #$ffc0, $3c(a0)
  0AA64  andi.w   #$1, $e(a1)
  0AA6A  ori.w    #$c, $e(a1)
  0AA70  andi.w   #$1, $e(a0)
  0AA76  ori.w    #$6, $e(a0)
  0AA7C  move.w   #$22, $0(a0)
  0AA82  move.l   #$341, d0
  0AA88  jmp      som_poe_na_fila.l
loc_0AA8E:
  0AA8E  move.w   $e(a0), d0
  0AA92  andi.w   #$1, d0
  0AA96  lea.l    $a222(pc), a2
  0AA9A  move.b   (a2, d0.w), d1
  0AA9E  btst.l   d1, d7
  0AAA0  beq.b    loc_0AAC6
  0AAA2  subq.w   #$1, $68(a0)
  0AAA6  bne.b    loc_0AACC
  0AAA8  cmpi.w   #$c, $c(a1)
  0AAAE  ble.b    loc_0AAC2
  0AAB0  move.w   #$10, d0
  0AAB4  btst.b   #$0, $f(a0)
  0AABA  beq.b    loc_0AABE
  0AABC  neg.w    d0
loc_0AABE:
  0AABE  add.w    d0, $50(a0)
loc_0AAC2:
  0AAC2  bra.w    rotina_0A1C0
loc_0AAC6:
  0AAC6  move.w   #$14, $68(a0)
loc_0AACC:
  0AACC  btst.b   #$4, d7
  0AAD0  beq.w    rotina_0A428
  0AAD4  bclr.b   #$5, $58(a0)
  0AADA  move.l   #$fffd0000, $4c(a0)
  0AAE2  movea.w  $5e(a0), a1
  0AAE6  bset.b   #$7, $6f(a1)
  0AAEC  bclr.b   #$7, $58(a1)
  0AAF2  bclr.b   #$7, $58(a0)
  0AAF8  andi.w   #$1, $e(a0)
  0AAFE  ori.w    #$4a, $e(a0)
  0AB04  move.w   #$20, $0(a0)
  0AB0A  lea.l    $aa10(pc), a1
  0AB0E  move.l   #$f00200, d0
  0AB14  move.w   $c(a0), d1
  0AB18  lsr.w    #$1, d1
  0AB1A  move.b   (a1, d1.w), d0
  0AB1E  jmp      som_poe_na_fila.l

jog_golpe_no_agarrado:
  0AB24  jsr      rotina_2577C.l
  0AB2A  btst.b   #$0, $1e(a0)
  0AB30  beq.b    loc_0AB86
  0AB32  cmpi.w   #$4, $c(a0)
  0AB38  bne.b    loc_0AB5A
  0AB3A  cmpi.w   #$1e, $0(a0)
  0AB40  bne.b    loc_0AB5A
  0AB42  move.w   #$78, d0
  0AB46  move.w   $e(a0), d1
  0AB4A  lsr.w    #$1, d1
  0AB4C  cmpi.w   #$38, d1
  0AB50  beq.b    loc_0AB56
  0AB52  move.w   #$46, d0
loc_0AB56:
  0AB56  bsr.w    rotina_10994
loc_0AB5A:
  0AB5A  movea.w  $5e(a0), a1
  0AB5E  cmpi.w   #$6, $0(a1)
  0AB64  beq.b    loc_0ABB2
  0AB66  addq.w   #$2, $6a(a0)
  0AB6A  cmpi.w   #$6, $6a(a0)
  0AB70  beq.b    loc_0ABB2
  0AB72  andi.w   #$1, $e(a0)
  0AB78  ori.w    #$8, $e(a0)
  0AB7E  move.w   #$1a, $0(a0)
  0AB84  rts
loc_0AB86:
  0AB86  cmpi.w   #$4, $c(a0)
  0AB8C  bne.b    loc_0ABAC
  0AB8E  movea.w  $5e(a0), a1
  0AB92  cmpi.w   #$16, $c(a1)
  0AB98  bne.b    loc_0ABAC
  0AB9A  cmpi.w   #$1e, $0(a0)
  0ABA0  bne.b    loc_0ABAC
  0ABA2  cmpi.w   #$2, $18(a0)
  0ABA8  beq.w    loc_0AE96
loc_0ABAC:
  0ABAC  jmp      rotina_250CA.l
loc_0ABB2:
  0ABB2  bclr.b   #$5, $58(a0)
  0ABB8  clr.w    $6a(a0)
  0ABBC  andi.w   #$1, $e(a0)
  0ABC2  ori.w    #$0, $e(a0)
  0ABC8  move.w   #$2, $0(a0)
  0ABCE  rts

jog_arremesso_axel_blaze_victy:
  0ABD0  bclr.b   #$7, $58(a0)
  0ABD6  btst.b   #$0, $1e(a0)
  0ABDC  beq.b    loc_0AC0A
  0ABDE  bset.b   #$7, $58(a0)
  0ABE4  bclr.b   #$2, $6f(a0)
  0ABEA  move.w   $e(a0), d1
  0ABEE  lsr.w    #$1, d1
  0ABF0  moveq    #$2, d0
  0ABF2  cmpi.w   #$35, d1
  0ABF6  beq.b    loc_0ABFA
  0ABF8  moveq    #$0, d0
loc_0ABFA:
  0ABFA  move.w   $ac06(pc, d0.w), d0
  0ABFE  bsr.w    rotina_10994
  0AC02  bra.w    rotina_0A1C0
  0AC06  dc       0046 0096
loc_0AC0A:
  0AC0A  cmpi.w   #$8, $c(a0)
  0AC10  bne.b    loc_0AC82
  0AC12  move.w   $e(a0), d0
  0AC16  lsr.w    #$1, d0
  0AC18  cmpi.w   #$35, d0
  0AC1C  bne.b    loc_0AC82
  0AC1E  cmpi.w   #$3, $18(a0)
  0AC24  bhi.b    loc_0AC80
  0AC26  cmpi.w   #$1, $18(a0)
  0AC2C  beq.b    loc_0AC46
  0AC2E  addi.l   #$18000, $50(a0)
  0AC36  btst.b   #$0, $f(a0)
  0AC3C  beq.b    loc_0AC46
  0AC3E  subi.l   #$30000, $50(a0)
loc_0AC46:
  0AC46  move.l   $4c(a0), d0
  0AC4A  add.l    d0, $3c(a0)
  0AC4E  addi.l   #$4000, $4c(a0)
  0AC56  bmi.b    loc_0AC80
  0AC58  tst.l    $3c(a0)
  0AC5C  bmi.b    loc_0AC80
  0AC5E  bsr.w    rotina_09CCC
  0AC62  bcs.b    loc_0AC80
  0AC64  clr.l    $54(a0)
  0AC68  clr.l    $3c(a0)
  0AC6C  bset.b   #$2, $6f(a0)
  0AC72  bne.b    loc_0AC80
  0AC74  move.l   #$342, d0
  0AC7A  jmp      som_poe_na_fila.l
loc_0AC80:
  0AC80  rts
loc_0AC82:
  0AC82  movea.w  $5e(a0), a1
  0AC86  cmpi.w   #$16, $c(a1)
  0AC8C  bne.b    loc_0AC98
  0AC8E  cmpi.w   #$3, $18(a0)
  0AC94  beq.w    loc_0AE96
loc_0AC98:
  0AC98  rts

jog_arremesso_ash:
  0AC9A  bclr.b   #$7, $58(a0)
  0ACA0  btst.b   #$0, $1e(a0)
  0ACA6  beq.b    loc_0ACBA
loc_0ACA8:
  0ACA8  bset.b   #$7, $58(a0)
  0ACAE  move.w   #$12c, d0
  0ACB2  bsr.w    rotina_10994
  0ACB6  bra.w    rotina_0A1C0
loc_0ACBA:
  0ACBA  movea.w  $5e(a0), a1
  0ACBE  cmpi.w   #$16, $c(a1)
  0ACC4  bne.b    loc_0ACD0
  0ACC6  cmpi.w   #$3, $18(a0)
  0ACCC  beq.w    loc_0AE96
loc_0ACD0:
  0ACD0  cmpi.w   #$1, $18(a0)
  0ACD6  bne.b    loc_0AD08
  0ACD8  move.l   $48(a0), $50(a0)
  0ACDE  move.l   $4c(a0), d0
  0ACE2  addi.l   #$4000, $4c(a0)
  0ACEA  add.l    d0, $3c(a0)
  0ACEE  bmi.b    loc_0AD08
  0ACF0  bsr.w    rotina_09CCC
  0ACF4  bcs.b    loc_0AD08
  0ACF6  move.l   #$342, d0
  0ACFC  jsr      som_poe_na_fila.l
  0AD02  clr.l    $3c(a0)
  0AD06  bra.b    loc_0ACA8
loc_0AD08:
  0AD08  rts

jog_arremesso_shiva:
  0AD0A  btst.b   #$0, $1e(a0)
  0AD10  beq.b    loc_0AD22
  0AD12  clr.l    $3c(a0)
  0AD16  move.w   #$12c, d0
  0AD1A  bsr.w    rotina_10994
  0AD1E  bra.w    rotina_0A1C0
loc_0AD22:
  0AD22  cmpi.w   #$4, $18(a0)
  0AD28  bhi.b    loc_0AD72
  0AD2A  cmpi.w   #$1, $18(a0)
  0AD30  beq.b    loc_0AD4A
  0AD32  addi.l   #$18000, $50(a0)
  0AD3A  btst.b   #$0, $f(a0)
  0AD40  bne.b    loc_0AD4A
  0AD42  subi.l   #$30000, $50(a0)
loc_0AD4A:
  0AD4A  move.l   $4c(a0), d0
  0AD4E  addi.l   #$4000, $4c(a0)
  0AD56  add.l    d0, $3c(a0)
  0AD5A  bmi.b    loc_0AD72
  0AD5C  bsr.w    rotina_09CCC
  0AD60  bcs.b    loc_0AD72
  0AD62  clr.l    $3c(a0)
  0AD66  move.l   #$342, d0
  0AD6C  jmp      som_poe_na_fila.l
loc_0AD72:
  0AD72  rts

jog_arremesso_por_tras_sammy:
  0AD74  bclr.b   #$5, $5b(a0)
  0AD7A  jsr      rotina_2577C.l
  0AD80  bset.b   #$5, $5b(a0)
  0AD86  movea.w  $5e(a0), a1
  0AD8A  cmpi.w   #$6, $0(a1)
  0AD90  beq.w    rotina_0A1C0
  0AD94  cmpi.w   #$a, $0(a1)
  0AD9A  beq.w    rotina_0A1C0
  0AD9E  btst.b   #$0, $1e(a0)
  0ADA4  bne.w    rotina_0A1C0
  0ADA8  jmp      rotina_250CA.l

jog_arremesso_por_tras_ash_zan_axel_blaze_victy:
  0ADAE  bclr.b   #$7, $58(a0)
  0ADB4  btst.b   #$0, $1e(a0)
  0ADBA  beq.w    loc_0ADDC
  0ADBE  move.w   $c(a0), d0
  0ADC2  move.w   $adce(pc, d0.w), d0
  0ADC6  bsr.w    rotina_10994
  0ADCA  bra.w    rotina_0A1C0
  0ADCE  dc       012c 0000 0064 0050 0050 0000 0000
loc_0ADDC:
  0ADDC  cmpi.w   #$c, $c(a0)
  0ADE2  bne.b    loc_0AE02
  0ADE4  jsr      rotina_250CA.l
  0ADEA  movea.w  $5e(a0), a1
  0ADEE  cmpi.w   #$6, $0(a1)
  0ADF4  beq.w    rotina_0A1C0
  0ADF8  cmpi.w   #$a, $0(a1)
  0ADFE  beq.w    rotina_0A1C0
loc_0AE02:
  0AE02  cmpi.w   #$6, $c(a0)
  0AE08  bne.b    loc_0AE6E
  0AE0A  cmpi.w   #$4, $18(a0)
  0AE10  bhi.b    loc_0AE6E
  0AE12  cmpi.w   #$1, $18(a0)
  0AE18  beq.b    loc_0AE32
  0AE1A  addi.l   #$18000, $50(a0)
  0AE22  btst.b   #$0, $f(a0)
  0AE28  bne.b    loc_0AE32
  0AE2A  subi.l   #$30000, $50(a0)
loc_0AE32:
  0AE32  move.l   $4c(a0), d0
  0AE36  add.l    d0, $3c(a0)
  0AE3A  addi.l   #$4000, $4c(a0)
  0AE42  bmi.b    loc_0AE6E
  0AE44  tst.l    $3c(a0)
  0AE48  bmi.b    loc_0AE6E
  0AE4A  bsr.w    rotina_09CCC
  0AE4E  bcs.b    loc_0AE6E
  0AE50  tst.l    $54(a0)
  0AE54  beq.b    loc_0AE62
  0AE56  move.l   #$342, d0
  0AE5C  jsr      som_poe_na_fila.l
loc_0AE62:
  0AE62  clr.l    $54(a0)
  0AE66  clr.l    $3c(a0)
  0AE6A  clr.l    $38(a0)
loc_0AE6E:
  0AE6E  cmpi.w   #$a, $c(a0)
  0AE74  bcc.b    loc_0AE94
  0AE76  movea.w  $5e(a0), a1
  0AE7A  cmpi.w   #$16, $c(a1)
  0AE80  bne.b    loc_0AE94
  0AE82  moveq    #$5, d0
  0AE84  cmpi.w   #$6, $c(a0)
  0AE8A  beq.b    loc_0AE8E
  0AE8C  moveq    #$3, d0
loc_0AE8E:
  0AE8E  cmp.w    $18(a0), d0
  0AE92  beq.b    loc_0AE96
loc_0AE94:
  0AE94  rts
loc_0AE96:
  0AE96  cmpi.w   #$4, $c(a0)
  0AE9C  bne.b    loc_0AEA4
  0AE9E  move.w   #$fff0, $3c(a0)
loc_0AEA4:
  0AEA4  sf.b     $6f(a0)
  0AEA8  sf.b     $89(a0)
  0AEAC  sf.b     $cb(a0)
  0AEB0  sf.b     $58(a0)
  0AEB4  clr.w    $8c(a0)
  0AEB8  clr.b    $59(a0)
  0AEBC  clr.l    $4c(a0)
  0AEC0  bset.b   #$7, $6f(a0)
  0AEC6  move.w   #$a, $36(a0)
  0AECC  move.w   a1, $60(a0)
  0AED0  andi.w   #$1, $e(a0)
  0AED6  ori.w    #$14, $e(a0)
  0AEDC  move.w   #$a, $0(a0)
  0AEE2  jmp      rotina_11F1E.l

jog_passa_por_cima_shiva_zan_axel_blaze_sammy_victy:
  0AEE8  movea.w  $5e(a0), a1
  0AEEC  bclr.b   #$7, $58(a0)
  0AEF2  bclr.b   #$7, $58(a1)
  0AEF8  btst.b   #$0, $1e(a0)
  0AEFE  beq.w    loc_0AFB6
  0AF02  bset.b   #$7, $58(a0)
  0AF08  bset.b   #$7, $58(a1)
  0AF0E  clr.l    $38(a0)
  0AF12  clr.l    $3c(a0)
  0AF16  andi.w   #$1, $e(a0)
  0AF1C  ori.w    #$8, $e(a0)
  0AF22  eori.w   #$1, $e(a0)
  0AF28  move.w   #$1a, $0(a0)
  0AF2E  clr.w    $6a(a0)
  0AF32  move.w   #$14, $68(a0)
  0AF38  move.w   $e(a0), d0
  0AF3C  move.w   $e(a1), d1
  0AF40  eor.w    d0, d1
  0AF42  btst.b   #$0, d1
  0AF46  bne.b    loc_0AF6A
  0AF48  addq.w   #$2, $e(a0)
  0AF4C  addq.w   #$2, $0(a0)
  0AF50  lea.l    $25b84.l, a2
  0AF56  andi.w   #$1, $e(a1)
  0AF5C  ori.w    #$e, $e(a1)
  0AF62  move.w   #$e, $0(a1)
  0AF68  bra.b    loc_0AF82
loc_0AF6A:
  0AF6A  lea.l    $25ae8.l, a2
  0AF70  andi.w   #$1, $e(a1)
  0AF76  ori.w    #$c, $e(a1)
  0AF7C  move.w   #$c, $0(a1)
loc_0AF82:
  0AF82  move.w   $40(a1), d2
  0AF86  andi.w   #$1, d0
  0AF8A  add.w    $c(a0), d0
  0AF8E  add.w    d0, d0
  0AF90  add.w    (a2, d0.w), d2
  0AF94  move.w   d2, $40(a0)
  0AF98  bset.b   #$0, $99(a0)
  0AF9E  beq.b    loc_0AFB4
  0AFA0  moveq    #$c, d0
  0AFA2  btst.b   #$0, $f(a0)
  0AFA8  beq.b    loc_0AFAC
  0AFAA  neg.w    d0
loc_0AFAC:
  0AFAC  add.w    d0, $50(a0)
  0AFB0  bra.w    rotina_0A1C0
loc_0AFB4:
  0AFB4  rts
loc_0AFB6:
  0AFB6  cmpi.w   #$3, $18(a0)
  0AFBC  bne.w    loc_0B06C
  0AFC0  cmpi.w   #$a, $c(a0)
  0AFC6  bne.w    loc_0B06E
  0AFCA  btst.b   #$4, d7
  0AFCE  beq.w    loc_0B06E
  0AFD2  move.l   a1, -(a7)
  0AFD4  move.l   #$d00225, d0
  0AFDA  jsr      som_poe_na_fila.l
  0AFE0  movea.l  (a7)+, a1
  0AFE2  clr.l    $38(a0)
  0AFE6  andi.w   #$1, $e(a0)
  0AFEC  ori.w    #$68, $e(a0)
  0AFF2  move.w   #$2a, $0(a0)
  0AFF8  bclr.b   #$7, $58(a1)
  0AFFE  bclr.b   #$7, $58(a0)
  0B004  bset.b   #$7, $6f(a1)
  0B00A  bclr.b   #$5, $58(a0)
  0B010  move.w   $e(a0), d0
  0B014  move.w   $e(a1), d1
  0B018  eor.w    d0, d1
  0B01A  btst.b   #$0, d1
  0B01E  bne.b    loc_0B03A
  0B020  lea.l    $25b84.l, a2
  0B026  andi.w   #$1, $e(a1)
  0B02C  ori.w    #$e, $e(a1)
  0B032  move.w   #$e, $0(a1)
  0B038  bra.b    loc_0B052
loc_0B03A:
  0B03A  lea.l    $25ae8.l, a2
  0B040  andi.w   #$1, $e(a1)
  0B046  ori.w    #$c, $e(a1)
  0B04C  move.w   #$c, $0(a1)
loc_0B052:
  0B052  move.w   $40(a1), d2
  0B056  andi.w   #$1, d0
  0B05A  eori.w   #$1, d0
  0B05E  add.w    $c(a0), d0
  0B062  add.w    d0, d0
  0B064  add.w    (a2, d0.w), d2
  0B068  move.w   d2, $40(a0)
loc_0B06C:
  0B06C  rts
loc_0B06E:
  0B06E  cmpi.w   #$1, $16(a0)
  0B074  bne.b    loc_0B06C
  0B076  cmpi.w   #$2, $18(a0)
  0B07C  bne.b    loc_0B08A
  0B07E  move.l   #$342, d0
  0B084  jsr      som_poe_na_fila.l
loc_0B08A:
  0B08A  move.w   $e(a0), d1
  0B08E  move.w   $e(a1), d0
  0B092  eor.w    d1, d0
  0B094  btst.b   #$0, d0
  0B098  beq.b    loc_0B0A2
  0B09A  lea.l    $25b84.l, a2
  0B0A0  bra.b    loc_0B0A8
loc_0B0A2:
  0B0A2  lea.l    $25ae8.l, a2
loc_0B0A8:
  0B0A8  move.w   $2(a1), d0
  0B0AC  move.w   d0, d3
  0B0AE  andi.w   #$1, d1
  0B0B2  eori.w   #$1, d1
  0B0B6  add.w    $c(a0), d1
  0B0BA  add.w    d1, d1
  0B0BC  add.w    (a2, d1.w), d3
  0B0C0  addi.w   #$fff0, d3
  0B0C4  move.w   d3, $28(a0)
  0B0C8  addi.w   #$20, d3
  0B0CC  move.w   d3, $2a(a0)
  0B0D0  move.w   $6(a1), d1
  0B0D4  addi.w   #$ffc0, d1
  0B0D8  move.w   d1, $2c(a0)
  0B0DC  addi.w   #$40, d1
  0B0E0  move.w   d1, $2e(a0)
  0B0E4  bsr.w    rotina_0ECBA
  0B0E8  bcs.b    loc_0B0F2
  0B0EA  jsr      rotina_25F66.l
  0B0F0  bcc.b    loc_0B0F8
loc_0B0F2:
  0B0F2  eori.w   #$1, $e(a0)
loc_0B0F8:
  0B0F8  clr.l    $28(a0)
  0B0FC  clr.l    $2c(a0)
  0B100  rts

jog_golpe_duplo:
  0B102  bset.b   #$5, $5b(a0)
  0B108  bclr.b   #$7, $58(a0)
  0B10E  btst.b   #$0, $1e(a0)
  0B114  beq.w    loc_0B13E
  0B118  bclr.b   #$5, $5b(a0)
  0B11E  bset.b   #$7, $58(a0)
  0B124  move.w   $e(a0), d1
  0B128  lsr.w    #$1, d1
  0B12A  moveq    #$32, d0
  0B12C  cmpi.w   #$37, d1
  0B130  bne.b    loc_0B136
  0B132  move.w   #$c8, d0
loc_0B136:
  0B136  bsr.w    rotina_10994
  0B13A  bra.w    rotina_0A1C0
loc_0B13E:
  0B13E  cmpi.w   #$1, $18(a0)
  0B144  bne.b    loc_0B14A
  0B146  clr.l    $3c(a0)
loc_0B14A:
  0B14A  rts

jog_agarrado:
  0B14C  jsr      rotina_11F1E(pc)
  0B150  jsr      rotina_2577C.l
  0B156  movea.w  $60(a0), a1
  0B15A  move.w   $e(a1), d0
  0B15E  lsr.w    #$1, d0
  0B160  btst.b   #$7, $6f(a0)
  0B166  beq.w    loc_0B1D6
  0B16A  bclr.b   #$1, $89(a0)
  0B170  move.w   #$10, $0(a0)
  0B176  sf.b     $59(a0)
  0B17A  move.w   $c(a1), d2
  0B17E  cmpi.w   #$8, d2
  0B182  bne.b    loc_0B190
  0B184  cmpi.w   #$35, d0
  0B188  bne.b    loc_0B190
  0B18A  move.w   #$2a, d0
  0B18E  bra.b    loc_0B1CA
loc_0B190:
  0B190  cmpi.w   #$0, d2
  0B194  beq.b    loc_0B19C
  0B196  cmpi.w   #$3e, d2
  0B19A  bne.b    loc_0B1A2
loc_0B19C:
  0B19C  move.w   #$2e, d0
  0B1A0  bra.b    loc_0B1CA
loc_0B1A2:
  0B1A2  cmpi.w   #$4a, d2
  0B1A6  bne.b    loc_0B1AE
  0B1A8  move.w   #$a8, d0
  0B1AC  bra.b    loc_0B1CA
loc_0B1AE:
  0B1AE  cmpi.w   #$a, d2
  0B1B2  bne.b    loc_0B1C6
  0B1B4  move.w   $e(a1), d0
  0B1B8  lsr.w    #$1, d0
  0B1BA  cmpi.w   #$34, d0
  0B1BE  beq.b    loc_0B1C6
  0B1C0  move.w   #$20, d0
  0B1C4  bra.b    loc_0B1CA
loc_0B1C6:
  0B1C6  move.w   #$24, d0
loc_0B1CA:
  0B1CA  andi.w   #$1, $e(a0)
  0B1D0  or.w     d0, $e(a0)
  0B1D4  rts
loc_0B1D6:
  0B1D6  btst.b   #$5, $58(a1)
  0B1DC  beq.w    rotina_0A1C0
  0B1E0  cmpi.w   #$44, $c(a1)
  0B1E6  beq.b    loc_0B206
  0B1E8  cmpi.w   #$46, $c(a1)
  0B1EE  beq.b    loc_0B206
  0B1F0  cmpi.w   #$4a, $c(a1)
  0B1F6  beq.b    loc_0B206
  0B1F8  cmpi.w   #$3, d0
  0B1FC  beq.b    loc_0B206
  0B1FE  cmpi.w   #$3e, d0
  0B202  bne.w    rotina_0A428
loc_0B206:
  0B206  rts

jog_agarrado_por_tras:
  0B208  jsr      rotina_11F1E(pc)
  0B20C  jsr      rotina_2577C.l
  0B212  movea.w  $60(a0), a1
  0B216  move.w   $e(a1), d0
  0B21A  lsr.w    #$1, d0
  0B21C  btst.b   #$7, $6f(a0)
  0B222  beq.w    loc_0B2D2
  0B226  cmpi.w   #$a, $c(a1)
  0B22C  bne.b    loc_0B234
  0B22E  cmpi.w   #$34, d0
  0B232  beq.b    loc_0B26A
loc_0B234:
  0B234  move.w   #$12, $0(a0)
  0B23A  cmpi.w   #$4, $c(a1)
  0B240  bne.b    loc_0B248
  0B242  cmpi.w   #$25, d0
  0B246  beq.b    loc_0B25C
loc_0B248:
  0B248  move.w   $c(a1), d2
  0B24C  move.w   $b284(pc, d2.w), d0
  0B250  andi.w   #$1, $e(a0)
  0B256  or.w     d0, $e(a0)
  0B25A  rts
loc_0B25C:
  0B25C  andi.w   #$1, $e(a0)
  0B262  ori.w    #$30, $e(a0)
  0B268  rts
loc_0B26A:
  0B26A  bset.b   #$1, $89(a0)
  0B270  move.w   #$10, $0(a0)
  0B276  andi.w   #$1, $e(a0)
  0B27C  ori.w    #$24, $e(a0)
  0B282  rts
  0B284  dc       002c 0026 0032 0026 0028 0024 0026 0000 0000 0024 0000 0000 0000 0000 0000 0000
  0B2A4  dc       0000 0024 0024 0024 0024 0024 0024 0000 0000 0000 0000 0026 0000 0028 0028 002c
  0B2C4  dc       0000 0026 0000 0000 0000 0000 0000
loc_0B2D2:
  0B2D2  btst.b   #$5, $58(a1)
  0B2D8  beq.w    rotina_0A1C0
  0B2DC  cmpi.w   #$44, $c(a1)
  0B2E2  beq.b    loc_0B312
  0B2E4  cmpi.w   #$46, $c(a1)
  0B2EA  beq.b    loc_0B312
  0B2EC  cmpi.w   #$4a, $c(a1)
  0B2F2  beq.b    loc_0B312
  0B2F4  cmpi.w   #$3, d0
  0B2F8  beq.b    loc_0B312
  0B2FA  cmpi.w   #$3e, d0
  0B2FE  beq.b    loc_0B312
  0B300  cmpi.w   #$2, $c(a0)
  0B306  ble.b    loc_0B30E
  0B308  btst.b   #$5, d7
  0B30C  bne.b    loc_0B314
loc_0B30E:
  0B30E  bsr.w    rotina_0A428
loc_0B312:
  0B312  rts
loc_0B314:
  0B314  move.w   #$30, $0(a0)
  0B31A  andi.w   #$1, $e(a0)
  0B320  ori.w    #$6c, $e(a0)
  0B326  move.w   $60(a0), $e2(a0)
  0B32C  bset.b   #$0, $5a(a0)
  0B332  bclr.b   #$7, $58(a0)
  0B338  bclr.b   #$7, $58(a1)
  0B33E  sf.b     $f6(a0)
  0B342  lea.l    $b35c(pc), a1
  0B346  move.l   #$f00200, d0
  0B34C  move.w   $c(a0), d1
  0B350  lsr.w    #$1, d1
  0B352  move.b   (a1, d1.w), d0
  0B356  jmp      som_poe_na_fila.l
  0B35C  dc       0516 4124 0525 2500

jog_chute_preso:
  0B364  bclr.b   #$7, $58(a0)
  0B36A  move.w   $e2(a0), $60(a0)
  0B370  movea.w  $60(a0), a1
  0B374  btst.b   #$0, $1e(a0)
  0B37A  beq.b    loc_0B3A6
  0B37C  andi.w   #$1, $e(a0)
  0B382  ori.w    #$e, $e(a0)
  0B388  move.w   #$e, $0(a0)
  0B38E  clr.l    $3c(a0)
  0B392  bset.b   #$7, $58(a0)
  0B398  bclr.b   #$0, $5a(a0)
  0B39E  bset.b   #$7, $58(a1)
  0B3A4  rts
loc_0B3A6:
  0B3A6  btst.b   #$4, d7
  0B3AA  beq.b    loc_0B3B0
  0B3AC  st.b     $f6(a0)
loc_0B3B0:
  0B3B0  jsr      rotina_250CA.l
  0B3B6  cmpi.w   #$2, $18(a0)
  0B3BC  bcc.b    loc_0B400
  0B3BE  tst.b    $f6(a0)
  0B3C2  beq.b    loc_0B400
  0B3C4  andi.w   #$1, $e(a0)
  0B3CA  ori.w    #$6e, $e(a0)
  0B3D0  move.w   #$2a, $0(a0)
  0B3D6  clr.l    $3c(a0)
  0B3DA  bclr.b   #$0, $5a(a0)
  0B3E0  bset.b   #$7, $6f(a1)
  0B3E6  lea.l    $b402(pc), a1
  0B3EA  move.l   #$f00200, d0
  0B3F0  move.w   $c(a0), d1
  0B3F4  lsr.w    #$1, d1
  0B3F6  move.b   (a1, d1.w), d0
  0B3FA  jmp      som_poe_na_fila.l
loc_0B400:
  0B400  rts
  0B402  dc       0516 4124 0525 2500

jog_arremessado_a:
  0B40A  jsr      rotina_25C20.l
  0B410  bclr.b   #$7, $58(a0)
  0B416  move.w   $18(a0), d1
  0B41A  cmpi.w   #$1, $16(a0)
  0B420  bne.b    loc_0B424
  0B422  subq.w   #$1, d1
loc_0B424:
  0B424  add.w    d1, d1
  0B426  movea.w  $60(a0), a1
  0B42A  move.w   $c(a1), d2
  0B42E  btst.b   #$2, $5a(a0)
  0B434  beq.b    loc_0B444
  0B436  movea.w  $5e(a0), a1
  0B43A  move.w   $c(a1), d2
  0B43E  lea.l    $b76a(pc), a2
  0B442  bra.b    loc_0B49A
loc_0B444:
  0B444  move.w   $e(a0), d7
  0B448  lsr.w    #$1, d7
  0B44A  cmpi.w   #$15, d7
  0B44E  bne.b    loc_0B45A
  0B450  lea.l    $b542(pc), a2
  0B454  lea.l    $b59e(pc), a3
  0B458  bra.b    loc_0B4A2
loc_0B45A:
  0B45A  cmpi.w   #$17, d7
  0B45E  bne.b    loc_0B466
  0B460  move.b   #$1, $f50a.w
loc_0B466:
  0B466  cmpi.w   #$a, $c(a1)
  0B46C  bne.b    loc_0B494
  0B46E  move.w   $e(a1), d7
  0B472  lsr.w    #$1, d7
  0B474  cmpi.w   #$34, d7
  0B478  bne.b    loc_0B494
  0B47A  lea.l    $b6d6(pc), a2
  0B47E  move.w   $e(a1), d7
  0B482  move.w   $e(a0), d0
  0B486  eor.w    d0, d7
  0B488  btst.b   #$0, d7
  0B48C  bne.b    loc_0B49E
  0B48E  lea.l    $b720(pc), a2
  0B492  bra.b    loc_0B49E
loc_0B494:
  0B494  lea.l    $b88a.l, a2
loc_0B49A:
  0B49A  lea.l    (a2, d2.w), a2
loc_0B49E:
  0B49E  lea.l    $bb34(pc), a3
loc_0B4A2:
  0B4A2  adda.w   (a2), a2
  0B4A4  move.w   $c(a0), d0
  0B4A8  cmpi.w   #$e, d0
  0B4AC  bcs.b    loc_0B4B0
  0B4AE  moveq    #$a, d0
loc_0B4B0:
  0B4B0  move.w   (a2, d0.w), d0
  0B4B4  lea.l    (a2, d0.w), a2
  0B4B8  move.w   (a2)+, d0
  0B4BA  move.b   (a2, d1.w), d2
  0B4BE  ext.w    d2
  0B4C0  btst.b   #$0, $f(a0)
  0B4C6  beq.b    loc_0B4CA
  0B4C8  neg.w    d2
loc_0B4CA:
  0B4CA  move.w   d2, $38(a0)
  0B4CE  move.b   $1(a2, d1.w), d2
  0B4D2  ext.w    d2
  0B4D4  move.w   d2, $3c(a0)
  0B4D8  cmp.w    d0, d1
  0B4DA  beq.b    loc_0B4E4
  0B4DC  bset.b   #$5, $5b(a0)
  0B4E2  rts
loc_0B4E4:
  0B4E4  bclr.b   #$5, $5b(a0)
  0B4EA  move.w   $38(a0), $50(a0)
  0B4F0  clr.w    $38(a0)
  0B4F4  andi.b   #$80, $6f(a0)
  0B4FA  move.w   #$a, $0(a0)
  0B500  move.w   $c(a1), d0
  0B504  add.w    d0, d0
  0B506  add.w    d0, d0
  0B508  move.l   (a3, d0.w), $4c(a0)
  0B50E  beq.b    loc_0B516
  0B510  bset.b   #$6, $6f(a0)
loc_0B516:
  0B516  move.w   $4(a3, d0.w), $8c(a0)
  0B51C  move.w   $6(a3, d0.w), $36(a0)
  0B522  bclr.b   #$2, $5a(a0)
  0B528  beq.b    loc_0B532
  0B52A  tst.w    $8c(a0)
  0B52E  bmi.b    loc_0B53E
  0B530  bra.b    loc_0B53A
loc_0B532:
  0B532  bclr.b   #$1, $89(a0)
  0B538  beq.b    loc_0B53E
loc_0B53A:
  0B53A  neg.w    $8c(a0)
loc_0B53E:
  0B53E  bra.w    loc_0BFA6
  0B542  dc       0002 0010 0010 0010 001a 0024 002e 0038 0010 0002 0000 0000 fcfa ec00 0002 0000
  0B562  dc       0000 f6f8 ec00 0002 0000 0000 f600 ec00 0002 0000 0000 f7f4 e400 0002 0000 0000
  0B582  dc       f804 f000 fffe 4000 0002 0011 fffe 4000 0002 000f 0000 0000 fffe 000f fffe 4000
  0B5A2  dc       0002 0011 fffe 4000 0002 000f fffe 4000 0002 000f 0000 0000 0002 000e 0000 0000
  0B5C2  dc       0002 0010 fffe 4000 fffd 000f 0000 0000 0002 001f 0000 0000 0000 0000 0000 0000
  0B5E2  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0B602  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0B622  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0B642  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0B662  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0002 000c 0000 0000
  0B682  dc       0000 0000 0000 0000 0002 0012 0000 0000 0002 000e fffc 4000 0004 000e 0000 0000
  0B6A2  dc       0000 0000 0000 0000 0002 000a 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0B6C2  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0002 0010 0010 0010 001e 001e
  0B6E2  dc       002c 003a 001e 0004 0000 0000 10d8 10d8 00f8 00f8 0004 0000 0000 20d8 20d8 00f8
  0B702  dc       00f8 0004 0000 0000 20d8 20d8 08f0 08f0 0004 0000 0000 20d8 20d8 08f4 08f4 0002
  0B722  dc       0010 0010 0010 0010 001e 002c 003a 0010 0004 0000 0000 e0d8 e0d8 08f8 08f8 0004
  0B742  dc       0000 0000 e0d8 e0d8 04f6 04f6 0004 0000 0000 e0d8 e0d8 0cf0 0cf0 0004 0000 0000
  0B762  dc       e0d8 e0d8 0cf8 0cf8 000e 000c 0016 005c 0086 00be 00f6 0002 0000 0000 e0c8 c0c8
  0B782  dc       e0c8 0010 0010 0010 001e 002c 003a 0010 0010 0004 0000 0000 d0d0 d0d0 f0f0 f0f0
  0B7A2  dc       0004 0000 0000 d8c8 d8c8 f8e8 f8ec 0004 0000 0000 d8c8 d8c8 f0f0 f0f0 0004 0000
  0B7C2  dc       0000 d0d0 d0d0 f0e4 f0e4 0010 0010 0010 001e 0010 0010 0010 0010 0004 0000 0000
  0B7E2  dc       d0d0 d0d0 00f0 00f0 0004 0000 0000 d0d0 d0d0 00e8 00e8 0010 0010 0010 0010 001e
  0B802  dc       002c 001e 0010 0004 0000 0000 d8d8 d8d8 f0f0 f0f0 0004 0000 0000 d8d8 d8d8 ec00
  0B822  dc       ec00 0004 0000 0000 d8d8 d8d8 ecf4 ecf4 0010 0010 0010 0010 001e 0010 002c 0010
  0B842  dc       0004 0000 d8d8 d8d8 d8d8 fcf0 fcf0 0004 0000 d8d8 d8d8 d8d8 f8f0 f8f0 0004 0000
  0B862  dc       d8d8 d8d8 d8d8 0000 0000 0010 0010 0010 0010 0010 0010 0010 0010 0004 0000 0000
  0B882  dc       d8d8 d8d8 f8f8 f8f8 01a6 01c0 014c 009e 0046 00f0 0098 0000 0000 0242 0000 0000
  0B8A2  dc       0000 0000 0000 0000 0000 01dc 01da 01d8 01d6 01d4 01d2 0000 0000 0000 0000 006e
  0B8C2  dc       0000 0188 0186 0168 0000 0000 0000 0000 0000 0196 0000 0010 0010 0010 001e 002c
  0B8E2  dc       003a 0048 0010 0004 0000 0000 a8e0 d8f0 0400 0000 0004 0000 0000 a8e0 c8e8 0000
  0B902  dc       f800 0004 0000 0000 a8e8 c8e8 f800 f000 0004 0000 0000 a8e8 dce8 00f4 0000 0004
  0B922  dc       0000 0000 98e8 d0ec 02f8 0000 0010 0010 0010 001e 002c 003a 0048 0010 0004 0000
  0B942  dc       0000 a8e8 c8e8 e0f8 f000 0004 0000 0000 b8e8 c4e3 e0f8 e800 0004 0000 0000 98e8
  0B962  dc       c8e4 d0f0 e000 0004 0000 0000 98e8 c8e8 d8e8 f000 0004 0000 0000 98e8 c8e8 d8f0
  0B982  dc       e800 0010 0010 0010 001e 002c 003a 0048 0010 0002 0000 20e8 16f8 0800 0000 0000
  0B9A2  dc       0002 0000 18e8 0ef0 0000 0000 0000 0002 0000 18e8 08ec f800 f000 f000 0002 0000
  0B9C2  dc       18e8 12e8 00fa 0000 0000 0002 0000 18e8 16e8 0800 0000 0000 0010 0010 0010 001e
  0B9E2  dc       002c 003a 0048 0010 0006 0000 0000 0000 c0c8 c0d0 f8d8 0006 0000 0000 0000 b8c0
  0BA02  dc       b8c8 f8d0 0006 0000 0000 0000 b8c0 b8c8 f0d0 0006 0000 0000 0000 b8b8 b8c0 f4c8
  0BA22  dc       0006 0000 0000 0000 b8c0 b8c8 f8d0 0010 0010 0010 0010 0010 0010 0010 0010 0002
  0BA42  dc       0000 0000 e0c8 c0c8 e0c8 0010 0010 0010 0010 0010 0010 0010 0010 0004 0000 0000
  0BA62  dc       a8e8 c8e8 f800 f000 0010 0010 0010 0010 0010 0010 0010 0010 0008 0000 0000 0000
  0BA82  dc       0000 a0b0 10e0 0010 0010 0010 001e 002c 003a 0048 0010 0004 0000 0000 c0c0 cbd7
  0BAA2  dc       ebe0 f5f4 0004 0000 0000 c0c0 bfcb ebe0 f5f4 0004 0000 0000 c0c0 becb dfe2 eef5
  0BAC2  dc       0004 0000 0000 c0c0 b9ce e8da f8eb 0004 0000 0000 c0c0 bdcc ede1 fbf2 0010 0010
  0BAE2  dc       0010 001e 002c 003a 0048 0010 0004 0000 0000 c0cb d4f3 f4e4 fcf2 0004 0000 0000
  0BB02  dc       c0cb c9e8 f5e6 fef0 0004 0000 0000 c0cb c9e6 eae9 f5f0 0004 0000 0000 c0cb c1eb
  0BB22  dc       f9db f1e7 0004 0000 0000 c0cb cbe8 e7e6 05f2 0000 0000 0003 000e fffd 4000 fffc
  0BB42  dc       000c fffe 4000 fffd 0011 fffe 4000 fffc 000c fffe 4000 fffd 000e fffe 4000 0003
  0BB62  dc       000c 0000 0000 0003 000f 0000 0000 0000 0000 0000 0000 0000 0000 fffc 4000 fffd
  0BB82  dc       000c 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0BBA2  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 fffc 4000 fffd
  0BBC2  dc       0010 fffc 4000 fffd 0010 fffc 4000 fffd 0010 fffc 4000 fffd 0010 fffc 4000 fffd
  0BBE2  dc       0010 fffc 4000 fffd 0010 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0BC02  dc       0000 0000 0000 0000 0000 fffe 4000 fffc 000c 0000 0000 0000 0000 fffc 4000 fffd
  0BC22  dc       0018 fffc 4000 fffd 000c 0000 0000 0003 000e 0000 0000 0000 0000 fffd 4000 fffc
  0BC42  dc       000a 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 fffc 0000 fffd
  0BC62  dc       000c 0000 0000 0000 0000

jog_arremessado_b:
  0BC6C  jsr      rotina_25C20.l
  0BC72  bclr.b   #$7, $58(a0)
  0BC78  move.w   $18(a0), d1
  0BC7C  cmpi.w   #$1, $16(a0)
  0BC82  bne.b    loc_0BC86
  0BC84  subq.w   #$1, d1
loc_0BC86:
  0BC86  add.w    d1, d1
  0BC88  movea.w  $60(a0), a1
  0BC8C  move.w   $c(a1), d2
  0BC90  cmpi.w   #$4, d2
  0BC94  bne.b    loc_0BCAC
  0BC96  move.w   $e(a0), d0
  0BC9A  lsr.w    #$1, d0
  0BC9C  cmpi.w   #$19, d0
  0BCA0  bne.b    loc_0BCAC
  0BCA2  lea.l    $bd8a(pc), a2
  0BCA6  lea.l    $b586(pc), a3
  0BCAA  bra.b    loc_0BCBA
loc_0BCAC:
  0BCAC  lea.l    $bd3c(pc), a2
  0BCB0  lea.l    (a2, d2.w), a2
  0BCB4  lea.l    $b59e(pc), a3
  0BCB8  adda.w   (a2), a2
loc_0BCBA:
  0BCBA  move.w   $c(a0), d0
  0BCBE  cmpi.w   #$e, d0
  0BCC2  bcs.b    loc_0BCC6
  0BCC4  moveq    #$a, d0
loc_0BCC6:
  0BCC6  move.w   (a2, d0.w), d0
  0BCCA  lea.l    (a2, d0.w), a2
  0BCCE  move.w   (a2)+, d0
  0BCD0  move.b   (a2, d1.w), d2
  0BCD4  ext.w    d2
  0BCD6  btst.b   #$0, $f(a0)
  0BCDC  beq.b    loc_0BCE0
  0BCDE  neg.w    d2
loc_0BCE0:
  0BCE0  move.w   d2, $38(a0)
  0BCE4  move.b   $1(a2, d1.w), d2
  0BCE8  ext.w    d2
  0BCEA  move.w   d2, $3c(a0)
  0BCEE  cmp.w    d0, d1
  0BCF0  beq.b    loc_0BCFA
  0BCF2  bset.b   #$5, $5b(a0)
  0BCF8  rts
loc_0BCFA:
  0BCFA  bclr.b   #$5, $5b(a0)
  0BD00  move.w   $38(a0), $50(a0)
  0BD06  clr.w    $38(a0)
  0BD0A  andi.b   #$80, $6f(a0)
  0BD10  move.w   #$a, $0(a0)
  0BD16  move.w   $c(a1), d0
  0BD1A  add.w    d0, d0
  0BD1C  add.w    d0, d0
  0BD1E  move.l   (a3, d0.w), $4c(a0)
  0BD24  beq.b    loc_0BD2C
  0BD26  bset.b   #$6, $6f(a0)
loc_0BD2C:
  0BD2C  move.w   $4(a3, d0.w), $8c(a0)
  0BD32  move.w   $6(a3, d0.w), $36(a0)
  0BD38  bra.w    loc_0BFA6
  0BD3C  dc       01d8 01f2 017e 00c6 011a 00c2 00c0 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0BD5C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0096 0000 0210 020e 019a
  0BD7C  dc       0000 01b2 0000 0000 0000 0000 0000 0010 0010 0010 0026 003c 0052 0068 0010 0002
  0BD9C  dc       0000 0000 00c8 30b8 18b8 30b8 18b8 30b8 18b8 00e8 0002 0000 0000 f8d8 30d0 14d0
  0BDBC  dc       30d0 14d0 30d0 14d0 04d8 0002 0000 0000 f0d8 30d4 12d0 30d4 12d0 30d4 12d0 f8d8
  0BDDC  dc       0002 0000 0000 f8c4 30c0 18b8 30c0 18b8 30c0 18b8 f8c4 0002 0000 0000 00c8 30c8
  0BDFC  dc       14c8 30c8 14c8 30c8 14c8 00c8 0010 0010 0010 001e 002c 003a 0048 0010 0002 0000
  0BE1C  dc       2800 40f0 18b4 10f8 0000 0002 0000 2800 38f0 18b4 10f0 0000 0002 0000 2800 30f0
  0BE3C  dc       10b0 08f0 f800 0002 0000 2800 38f0 18b4 10e8 0000 0002 0000 2800 38f0 10b0 10f0
  0BE5C  dc       0000 0010 0010 0010 0020 0030 0040 0050 0010 0004 0000 4800 4800 4800 38f0 18f8
  0BE7C  dc       0800 0004 0000 5000 5000 5000 38e4 10f0 0000 0004 0000 4800 4800 4800 38f0 0cf8
  0BE9C  dc       fc00 0004 0000 4800 4800 4800 34e4 14ec 0800 0004 0000 3808 3808 3808 30f0 10ec
  0BEBC  dc       0000 0010 0010 0010 001e 002c 003a 0048 0010 0006 0000 0000 0000 30b8 18b8 00e8
  0BEDC  dc       0006 0000 0000 0000 30b8 0cc0 f4e0 0006 0000 0000 0000 30b8 04c8 f0e0 0006 0000
  0BEFC  dc       0000 0000 30b8 18b8 f8c4 0006 0000 0000 0000 30b8 14c8 00c8 0010 0010 0010 0010
  0BF1C  dc       0010 0010 0010 0010 0002 0000 60a8 60a8 38b0 18b0 0010 0010 0010 001e 002c 003a
  0BF3C  dc       0048 0010 0002 0000 2800 2aee 1ec3 0be2 f0f5 0002 0000 2800 2be1 1bc0 02e2 f5ee
  0BF5C  dc       0002 0000 2800 2aee 1ec3 0be2 f0f5 0002 0000 2800 2ddb 1abc 0bd9 fde9 0002 0000
  0BF7C  dc       2800 2fe3 1abd 08e3 faf0 0010 0010 0010 0010 0010 0010 0010 0010 0002 0000 5000
  0BF9C  dc       5000 5000 55e0 1ee6 1ee6
loc_0BFA6:
  0BFA6  tst.b    $ff88ee.l
  0BFAC  bne.w    loc_0C044
  0BFB0  cmpi.w   #$2, $c(a1)
  0BFB6  ble.w    loc_0C044
  0BFBA  cmpi.w   #$2, $c(a0)
  0BFC0  ble.w    loc_0C044
  0BFC4  cmpi.w   #$e, $c(a1)
  0BFCA  bcc.b    loc_0C044
  0BFCC  move.w   $e(a0), d0
  0BFD0  subi.w   #$20, d0
  0BFD4  lsr.w    #$1, d0
  0BFD6  move.b   $c046(pc, d0.w), d0
  0BFDA  beq.b    loc_0C044
  0BFDC  bclr.b   #$6, $6f(a0)
  0BFE2  bclr.b   #$7, $6f(a0)
  0BFE8  bclr.b   #$4, $58(a0)
  0BFEE  bset.b   #$7, $58(a0)
  0BFF4  clr.l    $38(a0)
  0BFF8  move.w   #$46, $0(a0)
  0BFFE  andi.w   #$1, $e(a0)
  0C004  ori.w    #$90, $e(a0)
  0C00A  cmpi.b   #$2, d0
  0C00E  bne.b    loc_0C016
  0C010  bchg.b   #$0, $f(a0)
loc_0C016:
  0C016  move.w   $c(a1), d0
  0C01A  move.w   $c050(pc, d0.w), d0
  0C01E  lea.l    $c050(pc, d0.w), a2
  0C022  move.w   $c(a0), d0
  0C026  move.b   (a2, d0.w), d1
  0C02A  ext.w    d1
  0C02C  btst.b   #$0, $f(a0)
  0C032  beq.b    loc_0C036
  0C034  neg.w    d1
loc_0C036:
  0C036  move.w   d1, $38(a0)
  0C03A  move.b   $1(a2, d0.w), d1
  0C03E  ext.w    d1
  0C040  move.w   d1, $3c(a0)
loc_0C044:
  0C044  rts
  0C046  dc       0000 0100 0000 0000 0200 000e 000e 000e 001c 002a 001c 001c 00d0 00b0 00d0 00b0
  0C066  dc       00a0 00b0 00b8 00d0 00b0 00e8 f0c0 00c0 00d8 00e0 00d0 00b0 00e8 00c0 00c0 00d8
  0C086  dc       00e0

jog_eletrocutado:
  0C088  btst.b   #$0, $1e(a0)
  0C08E  beq.b    loc_0C0F8
loc_0C090:
  0C090  move.l   #$346, d0
  0C096  jsr      som_poe_na_fila.l
  0C09C  clr.l    $3c(a0)
  0C0A0  clr.w    $8c(a0)
  0C0A4  sf.b     $6f(a0)
  0C0A8  sf.b     $5a(a0)
  0C0AC  sf.b     $58(a0)
  0C0B0  sf.b     $6f(a0)
  0C0B4  subi.b   #$10, $6c(a0)
  0C0BA  ble.w    loc_0C0E4
  0C0BE  bset.b   #$7, $58(a0)
  0C0C4  andi.w   #$1, $e(a0)
  0C0CA  ori.w    #$16, $e(a0)
  0C0D0  move.w   #$a, $0(a0)
  0C0D6  bclr.b   #$6, $58(a0)
  0C0DC  bclr.b   #$7, $58(a0)
  0C0E2  rts
loc_0C0E4:
  0C0E4  andi.w   #$1, $e(a0)
  0C0EA  ori.w    #$16, $e(a0)
  0C0F0  move.w   #$6, $0(a0)
  0C0F6  rts
loc_0C0F8:
  0C0F8  cmpi.w   #$3, $18(a0)
  0C0FE  bcc.b    loc_0C13C
  0C100  cmpi.w   #$2, $18(a0)
  0C106  beq.b    loc_0C11E
  0C108  addi.l   #$2000, $4c(a0)
  0C110  move.l   $4c(a0), d0
  0C114  add.l    d0, $3c(a0)
  0C118  bpl.w    loc_0C090
  0C11C  rts
loc_0C11E:
  0C11E  addi.l   #$ffff7800, $4c(a0)
  0C126  move.l   $4c(a0), d0
  0C12A  add.l    d0, $3c(a0)
  0C12E  cmpi.w   #$1, $16(a0)
  0C134  bne.b    loc_0C13A
  0C136  clr.l    $4c(a0)
loc_0C13A:
  0C13A  rts
loc_0C13C:
  0C13C  clr.l    $4c(a0)
  0C140  rts

jog_atingido:
  0C142  clr.l    $38(a0)
  0C146  jsr      rotina_2577C.l
  0C14C  btst.b   #$4, $58(a0)
  0C152  beq.b    loc_0C170
  0C154  movea.w  $60(a0), a1
  0C158  cmpi.w   #$44, $c(a1)
  0C15E  beq.b    loc_0C174
  0C160  cmpi.w   #$46, $c(a1)
  0C166  beq.b    loc_0C174
  0C168  cmpi.w   #$4a, $c(a1)
  0C16E  beq.b    loc_0C174
loc_0C170:
  0C170  bsr.w    rotina_0C8E0
loc_0C174:
  0C174  cmpi.w   #$12, $e(a0)
  0C17A  bcs.b    loc_0C182
  0C17C  jsr      rotina_2598A.l
loc_0C182:
  0C182  btst.b   #$7, $6f(a0)
  0C188  bne.b    loc_0C1AE
  0C18A  btst.b   #$0, $1e(a0)
  0C190  beq.b    loc_0C1AC
  0C192  btst.b   #$4, $58(a0)
  0C198  bne.b    loc_0C1AE
  0C19A  andi.w   #$1, $e(a0)
  0C1A0  ori.w    #$0, $e(a0)
  0C1A6  move.w   #$2, $0(a0)
loc_0C1AC:
  0C1AC  rts
loc_0C1AE:
  0C1AE  andi.w   #$1, $e(a0)
  0C1B4  ori.w    #$c, $e(a0)
  0C1BA  move.w   #$c, $0(a0)
  0C1C0  rts

jog_derrubado:
  0C1C2  clr.l    $38(a0)
  0C1C6  tst.b    $59(a0)
  0C1CA  beq.b    loc_0C1D2
  0C1CC  subq.b   #$1, $59(a0)
  0C1D0  rts
loc_0C1D2:
  0C1D2  tst.b    $f50d.w
  0C1D6  beq.b    loc_0C1DE
  0C1D8  ori.w    #$2000, $a(a0)
loc_0C1DE:
  0C1DE  btst.b   #$2, $6f(a0)
  0C1E4  bne.w    loc_0C36A
  0C1E8  btst.b   #$3, $6f(a0)
  0C1EE  bne.w    loc_0C3FE
  0C1F2  tst.b    $f50d.w
  0C1F6  beq.b    loc_0C20A
  0C1F8  move.w   $e(a0), d0
  0C1FC  lsr.w    #$1, d0
  0C1FE  cmpi.w   #$d, d0
  0C202  bne.b    loc_0C20A
  0C204  andi.w   #$dfff, $a(a0)
loc_0C20A:
  0C20A  move.w   $8c(a0), d0
  0C20E  move.b   $cb(a0), d1
  0C212  beq.b    loc_0C248
  0C214  cmpi.b   #$2, d1
  0C218  bne.b    loc_0C22E
  0C21A  asr.w    #$1, d0
  0C21C  move.w   d0, d1
  0C21E  cmpi.w   #$c0, $44(a0)
  0C224  bcs.b    loc_0C228
  0C226  neg.w    d1
loc_0C228:
  0C228  add.w    d1, $54(a0)
  0C22C  bra.b    loc_0C248
loc_0C22E:
  0C22E  andi.w   #$1, $e(a0)
  0C234  ori.w    #$1a, $e(a0)
  0C23A  cmpi.w   #$6, $fb04.w
  0C240  bne.b    loc_0C248
  0C242  add.w    d0, $54(a0)
  0C246  bra.b    loc_0C256
loc_0C248:
  0C248  btst.b   #$0, $f(a0)
  0C24E  beq.b    loc_0C252
  0C250  neg.w    d0
loc_0C252:
  0C252  add.w    d0, $50(a0)
loc_0C256:
  0C256  move.l   $4c(a0), d0
  0C25A  add.l    d0, $3c(a0)
  0C25E  addi.l   #$4000, $4c(a0)
  0C266  bmi.b    loc_0C274
  0C268  tst.w    $3c(a0)
  0C26C  bmi.b    loc_0C274
  0C26E  bsr.w    rotina_09CCC
  0C272  bcc.b    loc_0C284
loc_0C274:
  0C274  btst.b   #$7, $6f(a0)
  0C27A  beq.b    loc_0C282
  0C27C  jmp      rotina_25C20.l
loc_0C282:
  0C282  rts
loc_0C284:
  0C284  bclr.b   #$4, $58(a0)
  0C28A  bclr.b   #$7, $6f(a0)
  0C290  beq.w    loc_0C328
  0C294  bclr.b   #$6, $6f(a0)
  0C29A  beq.b    loc_0C2B8
  0C29C  btst.b   #$8, d7
  0C2A0  beq.b    loc_0C2B8
  0C2A2  btst.b   #$d, d7
  0C2A6  beq.b    loc_0C2B8
  0C2A8  move.l   #$342, d0
  0C2AE  jsr      som_poe_na_fila.l
  0C2B4  bra.w    loc_0C40E
loc_0C2B8:
  0C2B8  move.b   #$1, $ff881d.l
  0C2C0  bclr.b   #$0, $f50a.w
  0C2C6  beq.b    loc_0C2D0
  0C2C8  move.b   #$2, $ff881d.l
loc_0C2D0:
  0C2D0  move.l   #$86f0346, d0
  0C2D6  jsr      som_poe_na_fila.l
  0C2DC  move.w   $36(a0), d0
  0C2E0  tst.b    $ff88ee.l
  0C2E6  bne.b    loc_0C2F4
  0C2E8  movea.w  $60(a0), a2
  0C2EC  cmpa.w   #$e100, a2
  0C2F0  bcc.b    loc_0C2F4
  0C2F2  lsr.w    #$2, d0
loc_0C2F4:
  0C2F4  sub.b    d0, $6c(a0)
  0C2F8  bhi.b    loc_0C328
  0C2FA  sf.b     $58(a0)
  0C2FE  move.w   #$6, $0(a0)
  0C304  lea.l    $c320(pc), a1
  0C308  move.l   #$d00200, d0
  0C30E  move.w   $c(a0), d1
  0C312  lsr.w    #$1, d1
  0C314  move.b   (a1, d1.w), d0
  0C318  jsr      som_poe_na_fila.l
  0C31E  bra.b    loc_0C328
  0C320  dc       3310 0840 3334 3400
loc_0C328:
  0C328  andi.w   #$1, $e(a0)
  0C32E  ori.w    #$16, $e(a0)
  0C334  bset.b   #$3, $58(a0)
  0C33A  move.w   #$1509, $62(a0)
  0C340  asr.w    $8c(a0)
  0C344  bset.b   #$2, $6f(a0)
  0C34A  clr.l    $54(a0)
  0C34E  move.l   #$ffffffff, $3c(a0)
  0C356  move.l   #$fffe4000, $4c(a0)
  0C35E  move.l   #$86f0346, d0
  0C364  jmp      som_poe_na_fila.l
loc_0C36A:
  0C36A  tst.w    $3c(a0)
  0C36E  bmi.b    loc_0C376
  0C370  bsr.w    rotina_09CCC
  0C374  bcc.b    loc_0C3D8
loc_0C376:
  0C376  move.w   $8c(a0), d0
  0C37A  move.b   $cb(a0), d1
  0C37E  beq.b    loc_0C3A8
  0C380  cmpi.b   #$2, d1
  0C384  bne.b    loc_0C39A
  0C386  asr.w    #$1, d0
  0C388  move.w   d0, d1
  0C38A  cmpi.w   #$c0, $44(a0)
  0C390  bcs.b    loc_0C394
  0C392  neg.w    d1
loc_0C394:
  0C394  add.w    d1, $54(a0)
  0C398  bra.b    loc_0C3A8
loc_0C39A:
  0C39A  cmpi.w   #$6, $fb04.w
  0C3A0  bne.b    loc_0C3A8
  0C3A2  add.w    d0, $54(a0)
  0C3A6  bra.b    loc_0C3BA
loc_0C3A8:
  0C3A8  btst.b   #$0, $f(a0)
  0C3AE  beq.b    loc_0C3B6
  0C3B0  sub.w    d0, $50(a0)
  0C3B4  bra.b    loc_0C3BA
loc_0C3B6:
  0C3B6  add.w    d0, $50(a0)
loc_0C3BA:
  0C3BA  move.l   $4c(a0), d0
  0C3BE  add.l    d0, $3c(a0)
  0C3C2  addi.l   #$4000, $4c(a0)
  0C3CA  bmi.b    loc_0C3FC
  0C3CC  tst.w    $3c(a0)
  0C3D0  bmi.b    loc_0C3FC
  0C3D2  bsr.w    rotina_09CCC
  0C3D6  bcs.b    loc_0C3FC
loc_0C3D8:
  0C3D8  clr.l    $3c(a0)
  0C3DC  btst.b   #$0, $1e(a0)
  0C3E2  beq.b    loc_0C3FC
  0C3E4  andi.w   #$1, $e(a0)
  0C3EA  ori.w    #$18, $e(a0)
  0C3F0  bclr.b   #$2, $6f(a0)
  0C3F6  bset.b   #$3, $6f(a0)
loc_0C3FC:
  0C3FC  rts
loc_0C3FE:
  0C3FE  cmpi.w   #$2, $c(a0)
  0C404  beq.b    loc_0C456
loc_0C406:
  0C406  btst.b   #$0, $1e(a0)
  0C40C  beq.b    loc_0C454
loc_0C40E:
  0C40E  andi.w   #$1, $e(a0)
  0C414  ori.w    #$0, $e(a0)
  0C41A  move.w   #$2, $0(a0)
  0C420  clr.b    $cb(a0)
  0C424  bclr.b   #$4, $58(a0)
  0C42A  bset.b   #$7, $58(a0)
  0C430  bclr.b   #$2, $6f(a0)
  0C436  bclr.b   #$3, $6f(a0)
  0C43C  clr.l    $3c(a0)
  0C440  move.w   #$3c, $5c(a0)
  0C446  tst.b    $ff88ee.l
  0C44C  beq.b    loc_0C454
  0C44E  move.w   #$1e, $5c(a0)
loc_0C454:
  0C454  rts
loc_0C456:
  0C456  move.w   $18(a0), d0
  0C45A  cmpi.w   #$4, d0
  0C45E  beq.b    loc_0C49C
  0C460  cmpi.w   #$3, d0
  0C464  beq.b    loc_0C49C
  0C466  cmpi.w   #$2, d0
  0C46A  beq.b    loc_0C49C
  0C46C  cmpi.w   #$1, $16(a0)
  0C472  bne.b    loc_0C454
  0C474  cmpi.w   #$5, d0
  0C478  bne.b    loc_0C406
  0C47A  clr.l    $3c(a0)
  0C47E  move.l   #$18000, $48(a0)
  0C486  move.l   #$fffc8000, $4c(a0)
  0C48E  btst.b   #$0, $f(a0)
  0C494  bne.b    loc_0C49A
  0C496  neg.l    $48(a0)
loc_0C49A:
  0C49A  rts
loc_0C49C:
  0C49C  move.l   $48(a0), $50(a0)
  0C4A2  move.l   $4c(a0), d0
  0C4A6  add.l    d0, $3c(a0)
  0C4AA  addi.l   #$3000, $4c(a0)
  0C4B2  bmi.b    loc_0C454
  0C4B4  tst.w    $3c(a0)
  0C4B8  bmi.b    loc_0C454
  0C4BA  bsr.w    rotina_09CCC
  0C4BE  bcs.b    loc_0C454
  0C4C0  clr.l    $3c(a0)
  0C4C4  clr.l    $50(a0)
  0C4C8  clr.l    $48(a0)
  0C4CC  clr.l    $4c(a0)
  0C4D0  move.w   #$1, $16(a0)
  0C4D6  bra.w    loc_0C406

jog_morto_caindo:
  0C4DA  tst.b    $59(a0)
  0C4DE  beq.b    loc_0C4E6
  0C4E0  subq.b   #$1, $59(a0)
  0C4E4  rts
loc_0C4E6:
  0C4E6  btst.b   #$2, $6f(a0)
  0C4EC  bne.w    loc_0C598
  0C4F0  move.w   $8c(a0), d0
  0C4F4  move.b   $cb(a0), d1
  0C4F8  beq.b    loc_0C52E
  0C4FA  cmpi.b   #$2, d1
  0C4FE  bne.b    loc_0C514
  0C500  asr.w    #$1, d0
  0C502  move.w   d0, d1
  0C504  cmpi.w   #$c0, $44(a0)
  0C50A  bcs.b    loc_0C50E
  0C50C  neg.w    d1
loc_0C50E:
  0C50E  add.w    d1, $54(a0)
  0C512  bra.b    loc_0C52E
loc_0C514:
  0C514  andi.w   #$1, $e(a0)
  0C51A  ori.w    #$1a, $e(a0)
  0C520  cmpi.w   #$6, $fb04.w
  0C526  bne.b    loc_0C52E
  0C528  add.w    d0, $54(a0)
  0C52C  bra.b    loc_0C540
loc_0C52E:
  0C52E  btst.b   #$0, $f(a0)
  0C534  beq.b    loc_0C53C
  0C536  sub.w    d0, $50(a0)
  0C53A  bra.b    loc_0C540
loc_0C53C:
  0C53C  add.w    d0, $50(a0)
loc_0C540:
  0C540  move.l   $4c(a0), d0
  0C544  add.l    d0, $3c(a0)
  0C548  addi.l   #$4000, $4c(a0)
  0C550  bmi.b    loc_0C55E
  0C552  tst.l    $3c(a0)
  0C556  bmi.b    loc_0C55E
  0C558  bsr.w    rotina_09CCC
  0C55C  bcc.b    loc_0C560
loc_0C55E:
  0C55E  rts
loc_0C560:
  0C560  bset.b   #$3, $58(a0)
  0C566  move.w   #$1509, $62(a0)
  0C56C  asr.w    $8c(a0)
  0C570  bset.b   #$2, $6f(a0)
  0C576  clr.l    $54(a0)
  0C57A  move.l   #$ffffffff, $3c(a0)
  0C582  move.l   #$fffe4000, $4c(a0)
  0C58A  andi.w   #$1, $e(a0)
  0C590  ori.w    #$16, $e(a0)
  0C596  rts
loc_0C598:
  0C598  tst.l    $3c(a0)
  0C59C  bpl.b    loc_0C5F4
  0C59E  move.w   $8c(a0), d0
  0C5A2  move.b   $cb(a0), d1
  0C5A6  beq.b    loc_0C5D0
  0C5A8  cmpi.b   #$2, d1
  0C5AC  bne.b    loc_0C5C2
  0C5AE  asr.w    #$1, d0
  0C5B0  move.w   d0, d1
  0C5B2  cmpi.w   #$c0, $44(a0)
  0C5B8  bcs.b    loc_0C5BC
  0C5BA  neg.w    d1
loc_0C5BC:
  0C5BC  add.w    d1, $54(a0)
  0C5C0  bra.b    loc_0C5D0
loc_0C5C2:
  0C5C2  cmpi.w   #$6, $fb04.w
  0C5C8  bne.b    loc_0C5D0
  0C5CA  add.w    d0, $54(a0)
  0C5CE  bra.b    loc_0C5E2
loc_0C5D0:
  0C5D0  btst.b   #$0, $f(a0)
  0C5D6  beq.b    loc_0C5DE
  0C5D8  sub.w    d0, $50(a0)
  0C5DC  bra.b    loc_0C5E2
loc_0C5DE:
  0C5DE  add.w    d0, $50(a0)
loc_0C5E2:
  0C5E2  move.l   $4c(a0), d0
  0C5E6  add.l    d0, $3c(a0)
  0C5EA  addi.l   #$4000, $4c(a0)
  0C5F2  bmi.b    loc_0C61A
loc_0C5F4:
  0C5F4  tst.l    $3c(a0)
  0C5F8  bmi.b    loc_0C61A
  0C5FA  bsr.w    rotina_09CCC
  0C5FE  bcs.b    loc_0C61C
  0C600  sf.b     $58(a0)
  0C604  bclr.b   #$2, $6f(a0)
  0C60A  move.w   #$3c, $68(a0)
  0C610  move.w   #$8, $0(a0)
  0C616  clr.b    $cb(a0)
loc_0C61A:
  0C61A  rts
loc_0C61C:
  0C61C  move.w   #$50, $0(a0)
  0C622  rts

jog_morto_piscando:
  0C624  tst.b    $ff88ee.l
  0C62A  beq.b    loc_0C62E
  0C62C  rts
loc_0C62E:
  0C62E  bchg.b   #$4, $1e(a0)
  0C634  subq.w   #$1, $68(a0)
  0C638  bne.b    loc_0C69E
  0C63A  subq.w   #$1, $8a(a0)
  0C63E  bmi.b    loc_0C6A0
  0C640  cmpi.w   #$a, $c(a0)
  0C646  bne.b    loc_0C662
  0C648  tst.l    $fb02.w
  0C64C  bne.b    loc_0C662
  0C64E  cmpi.w   #$3, $a0(a0)
  0C654  bne.b    loc_0C662
  0C656  tst.l    $80(a0)
  0C65A  bne.b    loc_0C662
  0C65C  move.b   #$1, $ff1f.w
loc_0C662:
  0C662  st.b     $f60c.w
  0C666  bset.b   #$0, $86(a0)
  0C66C  moveq    #$0, d0
  0C66E  move.b   $e9(a0), d0
  0C672  add.w    d0, d0
  0C674  add.w    d0, d0
  0C676  move.l   $c68e(pc, d0.w), d0
  0C67A  move.l   $80(a0), d1
  0C67E  sub.l    d0, d1
  0C680  bcc.b    loc_0C686
  0C682  move.l   $80(a0), d1
loc_0C686:
  0C686  move.l   d1, $ea(a0)
  0C68A  bra.w    rotina_0841A
  0C68E  dc       0000 0000 0000 0000 0000 9c40 0001 3880
loc_0C69E:
  0C69E  rts
loc_0C6A0:
  0C6A0  sf.b     $58(a0)
  0C6A4  sf.b     $1e(a0)
  0C6A8  sf.b     $6f(a0)
  0C6AC  move.l   $80(a0), $ea(a0)
  0C6B2  sf.b     $e9(a0)
  0C6B6  bclr.b   #$4, $1e(a0)
  0C6BC  subq.w   #$1, $a0(a0)
  0C6C0  bra.w    rotina_0FA18

jog_pega_item:
  0C6C4  bclr.b   #$7, $58(a0)
  0C6CA  btst.b   #$0, $1e(a0)
  0C6D0  beq.b    loc_0C6F8
  0C6D2  clr.w    $3c(a0)
  0C6D6  bset.b   #$7, $58(a0)
  0C6DC  bclr.b   #$5, $58(a0)
  0C6E2  clr.w    $6a(a0)
  0C6E6  andi.w   #$1, $e(a0)
  0C6EC  ori.w    #$0, $e(a0)
  0C6F2  move.w   #$2, $0(a0)
loc_0C6F8:
  0C6F8  rts

jog_solta_arma:
  0C6FA  cmpi.w   #$2, $18(a0)
  0C700  beq.b    loc_0C72E
  0C702  clr.l    $3c(a0)
  0C706  btst.b   #$0, $1e(a0)
  0C70C  beq.b    loc_0C726
  0C70E  bclr.b   #$1, $b4(a0)
  0C714  andi.w   #$1, $e(a0)
  0C71A  ori.w    #$0, $e(a0)
  0C720  move.w   #$2, $0(a0)
loc_0C726:
  0C726  jsr      rotina_2577C.l
  0C72C  rts
loc_0C72E:
  0C72E  bclr.b   #$0, $5b(a0)
  0C734  beq.b    loc_0C726
  0C736  movea.w  $70(a0), a1
  0C73A  sf.b     $78(a1)
  0C73E  bclr.b   #$0, $5b(a1)
  0C744  move.w   #$8, $0(a1)
  0C74A  bset.b   #$4, $1e(a1)
  0C750  move.l   $40(a0), $40(a1)
  0C756  move.l   $44(a0), $44(a1)
  0C75C  lea.l    $c7c0(pc), a2
  0C760  move.w   $c(a1), d0
  0C764  subi.w   #$58, d0
  0C768  add.w    d0, d0
  0C76A  add.w    d0, d0
  0C76C  move.w   $e(a0), d1
  0C770  andi.w   #$1, d1
  0C774  or.w     (a2, d0.w), d1
  0C778  move.w   d1, $e(a1)
  0C77C  move.w   $2(a2, d0.w), $48(a1)
  0C782  clr.w    $4a(a1)
  0C786  move.w   $4(a2, d0.w), $4c(a1)
  0C78C  clr.w    $4e(a1)
  0C790  move.w   $6(a2, d0.w), $3c(a1)
  0C796  move.l   #$ffc40000, d0
  0C79C  clr.l    $38(a1)
  0C7A0  btst.b   #$0, $f(a0)
  0C7A6  beq.b    loc_0C7AE
  0C7A8  neg.l    d0
  0C7AA  neg.l    $48(a1)
loc_0C7AE:
  0C7AE  add.l    d0, $40(a1)
  0C7B2  move.l   $40(a0), $2(a1)
  0C7B8  move.l   $44(a0), $6(a1)
  0C7BE  rts
  0C7C0  dc       000c fff8 0000 ffd4 0010 fffb 0000 ffe4 0010 fffc 0000 ffe4 000c fffa 0000 ffd4
  0C7E0  dc       0010 fffe 0000 ffcc 0010 fffd 0000 ffe4 0010 fffb 0000 ffe4
loc_0C7F8:
  0C7F8  movea.w  $70(a0), a1
  0C7FC  move.w   $e(a0), d0
  0C800  lsr.w    #$1, d0
  0C802  cmpi.w   #$39, d0
  0C806  bne.b    loc_0C82A
  0C808  btst.b   #$1, $58(a0)
  0C80E  beq.b    loc_0C82A
  0C810  tst.b    $ca(a0)
  0C814  bne.b    loc_0C82A
  0C816  st.b     $ca(a0)
  0C81A  move.b   $34(a0), d0
  0C81E  andi.b   #$3f, d0
  0C822  sub.b    d0, $6c(a1)
  0C826  ble.w    rotina_11F1E
loc_0C82A:
  0C82A  rts

rotina_0C82C:
  0C82C  movea.w  $70(a0), a1
  0C830  bsr.w    rotina_0C8A2
  0C834  bcc.b    loc_0C8A0
  0C836  movem.l  a1-a2, -(a7)
  0C83A  jsr      copia_128_bytes.l
  0C840  movem.l  (a7)+, a1-a2
  0C844  move.w   #$84, $c(a2)
  0C84A  move.w   #$58e, $a(a2)
  0C850  move.w   #$ffff, $10(a2)
  0C856  bset.b   #$4, $1e(a2)
  0C85C  sf.b     $5b(a2)
  0C860  sf.b     $79(a2)
  0C864  move.w   #$e, $0(a2)
  0C86A  moveq    #$4, d0
  0C86C  moveq    #$8, d1
  0C86E  btst.b   #$0, $f(a0)
  0C874  bne.b    loc_0C87A
  0C876  neg.w    d0
  0C878  neg.w    d1
loc_0C87A:
  0C87A  move.w   d0, $48(a2)
  0C87E  add.w    d1, $40(a2)
  0C882  move.w   #$fff2, $3c(a2)
  0C888  subi.b   #$c, $6c(a1)
  0C88E  bgt.b    loc_0C8A0
  0C890  bsr.w    rotina_11F1E
  0C894  clr.w    $0(a1)
  0C898  sf.b     $1e(a1)
  0C89C  sf.b     $58(a1)
loc_0C8A0:
  0C8A0  rts

rotina_0C8A2:
  0C8A2  lea.l    $e700.w, a2
  0C8A6  move.w   #$5, d2
loc_0C8AA:
  0C8AA  tst.w    $0(a2)
  0C8AE  beq.b    loc_0C8BE
  0C8B0  lea.l    $80(a2), a2
  0C8B4  dbra     d2, loc_0C8AA
  0C8B8  andi.b   #$fe, ccr
  0C8BC  rts
loc_0C8BE:
  0C8BE  ori.b    #$1, ccr
  0C8C2  rts
  0C8C4  dc       0000 0000 0000 0000 0000 0000 fffc 0000 0000 0000 fff8 0000 fffc 0000

rotina_0C8E0:
  0C8E0  bclr.b   #$2, $b5(a0)
  0C8E6  beq.b    loc_0C8EE
  0C8E8  bsr.w    rotina_0CBE0
  0C8EC  bra.b    loc_0C908
loc_0C8EE:
  0C8EE  bclr.b   #$1, $b5(a0)
  0C8F4  beq.b    loc_0C8FC
  0C8F6  bsr.w    rotina_0CB8E
  0C8FA  bra.b    loc_0C908
loc_0C8FC:
  0C8FC  bclr.b   #$0, $b5(a0)
  0C902  beq.b    loc_0C90C
  0C904  bsr.w    rotina_0CB3A
loc_0C908:
  0C908  addq.w   #$4, a7
  0C90A  rts
loc_0C90C:
  0C90C  btst.b   #$6, d7
  0C910  beq.b    loc_0C944
  0C912  tst.b    $ff21.w
  0C916  beq.b    loc_0C946
  0C918  cmpi.w   #$6, $c(a0)
  0C91E  bne.b    loc_0C946
  0C920  clr.w    $c8(a0)
  0C924  andi.w   #$1, $e(a0)
  0C92A  ori.w    #$a6, $e(a0)
  0C930  move.w   #$24, $0(a0)
  0C936  move.l   #$f00224, d0
  0C93C  jsr      som_poe_na_fila.l
  0C942  addq.w   #$4, a7
loc_0C944:
  0C944  rts
loc_0C946:
  0C946  cmpi.w   #$2, $c(a0)
  0C94C  beq.b    loc_0C9C6
  0C94E  move.w   d7, d0
  0C950  andi.w   #$c0c, d0
  0C954  bne.b    loc_0C9C6
  0C956  bsr.w    rotina_0DB02
  0C95A  bcc.b    loc_0C9A8
  0C95C  move.w   d2, $c8(a0)
  0C960  bclr.b   #$2, $6f(a0)
  0C966  clr.w    $a6(a0)
  0C96A  bclr.b   #$4, $6f(a0)
  0C970  bclr.b   #$7, $58(a0)
  0C976  move.l   #$fffd0000, $4c(a0)
  0C97E  andi.w   #$1, $e(a0)
  0C984  ori.w    #$5e, $e(a0)
  0C98A  move.w   #$24, $0(a0)
  0C990  lea.l    $c9aa(pc), a1
  0C994  moveq    #$0, d0
  0C996  move.w   $c(a0), d1
  0C99A  add.w    d1, d1
  0C99C  move.l   (a1, d1.w), d0
  0C9A0  jsr      som_poe_na_fila.l
  0C9A6  addq.w   #$4, a7
loc_0C9A8:
  0C9A8  rts
  0C9AA  dc       00f0 0205 00f0 0216 00f0 0241 0060 0350 0060 0352 0060 0353 0060 0353
loc_0C9C6:
  0C9C6  clr.w    $c8(a0)
  0C9CA  btst.b   #$0, $5b(a0)
