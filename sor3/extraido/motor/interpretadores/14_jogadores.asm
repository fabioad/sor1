; 14_jogadores: comandos dos jogadores
; a0 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; despacho  (0x08B08 a 0x08BF5)
; ======================================================================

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

; ======================================================================
; estado livre: comandos, corrida, golpe de avanco  (0x08F32 a 0x0995F)
; ======================================================================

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
