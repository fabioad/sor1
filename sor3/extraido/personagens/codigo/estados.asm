; Jogadores do SOR3 - codigo dos estados; gerado da ROM
; tabela de tabelas 0x8BF6; ver estados.txt


; ---- estado 02: livre (todos) ----
; ---- estado 22: passa_por_cima (Ash) ----
; ---- estado 3A: golpe_de_arma_b (Ash, Shiva) ----
; ---- estado 3C: golpe_de_arma_c (Ash, Shiva) ----
; ---- estado 3E: vazio (Ash, Shiva) ----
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
  091A4  lea.l    $924c(pc), a2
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
  09338  lea.l    $9366(pc), a1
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

; ---- estado 18: pulo (todos) ----
loc_0979C:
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
  09886  lea.l    $9924(pc), a1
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

; ---- estado 42: rolamento (Dr. Zan, Axel, Blaze, Sammy (Skate), Victy (Roo)) ----
loc_099E6:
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

; ---- estado 42: rolamento (Ash, Shiva) ----
loc_09A66:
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

; ---- estado 4C: caiu_de_pe (Ash, Shiva) ----
; ---- estado 4E: caiu_de_pe_b (Dr. Zan, Axel, Blaze, Sammy (Skate), Victy (Roo)) ----
loc_09BA8:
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

; ---- estado 4E: caiu_de_pe_b (Ash, Shiva) ----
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

; ---- estado 50: caindo (todos) ----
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

; ---- estado 14: combo (todos) ----
loc_09E48:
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

; ---- estado 34: levanta_e_solta (todos) ----
loc_09F6E:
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

; ---- estado 46: livre_do_arremesso (todos) ----
loc_0A0E8:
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

; ---- estado 1A: segurando_de_frente (Dr. Zan, Axel, Blaze, Sammy (Skate), Victy (Roo)) ----
loc_0A224:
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

; ---- estado 1A: segurando_de_frente (Ash) ----
loc_0A504:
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

; ---- estado 1A: segurando_de_frente (Shiva) ----
loc_0A5EC:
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

; ---- estado 1C: segurando_por_tras (Dr. Zan, Axel, Blaze, Sammy (Skate), Victy (Roo)) ----
loc_0A6C2:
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

; ---- estado 1C: segurando_por_tras (Ash) ----
loc_0A8CA:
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

; ---- estado 1C: segurando_por_tras (Shiva) ----
loc_0A9CA:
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

; ---- estado 16: golpe_no_agarrado (todos) ----
; ---- estado 1E: arremesso (Dr. Zan, Sammy (Skate)) ----
loc_0AB24:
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

; ---- estado 1E: arremesso (Axel, Blaze, Victy (Roo)) ----
loc_0ABD0:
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

; ---- estado 1E: arremesso (Ash) ----
loc_0AC9A:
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

; ---- estado 1E: arremesso (Shiva) ----
; ---- estado 20: arremesso_por_tras (Shiva) ----
loc_0AD0A:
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

; ---- estado 20: arremesso_por_tras (Sammy (Skate)) ----
loc_0AD74:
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

; ---- estado 20: arremesso_por_tras (Ash, Dr. Zan, Axel, Blaze, Victy (Roo)) ----
loc_0ADAE:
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

; ---- estado 22: passa_por_cima (Shiva, Dr. Zan, Axel, Blaze, Sammy (Skate), Victy (Roo)) ----
loc_0AEE8:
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

; ---- estado 2A: golpe_duplo (todos) ----
loc_0B102:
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

; ---- estado 0C: agarrado (todos) ----
loc_0B14C:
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

; ---- estado 0E: agarrado_por_tras (todos) ----
loc_0B208:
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

; ---- estado 30: chute_preso (todos) ----
loc_0B364:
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

; ---- estado 10: arremessado_a (todos) ----
loc_0B40A:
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

; ---- estado 12: arremessado_b (todos) ----
loc_0BC6C:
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

; ---- estado 54: eletrocutado (todos) ----
loc_0C088:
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

; ---- estado 04: atingido (todos) ----
loc_0C142:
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

; ---- estado 0A: derrubado (todos) ----
loc_0C1C2:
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

; ---- estado 06: morto_caindo (todos) ----
loc_0C4DA:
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

; ---- estado 08: morto_piscando (todos) ----
loc_0C624:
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

; ---- estado 2C: pega_item (todos) ----
loc_0C6C4:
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

; ---- estado 2E: solta_arma (todos) ----
loc_0C6FA:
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
  0C9D0  beq.b    loc_0C9F2
  0C9D2  bclr.b   #$2, $6f(a0)
  0C9D8  clr.w    $a6(a0)
  0C9DC  bclr.b   #$4, $6f(a0)
  0C9E2  bclr.b   #$7, $58(a0)
  0C9E8  sf.b     $ca(a0)
  0C9EC  lea.l    $caca(pc), a2
  0C9F0  bsr.b    rotina_0CA6A
loc_0C9F2:
  0C9F2  bsr.w    rotina_0DB02
  0C9F6  bcc.b    loc_0C9A8
  0C9F8  move.w   d2, $c8(a0)
  0C9FC  bclr.b   #$2, $6f(a0)
  0CA02  clr.w    $a6(a0)
  0CA06  bclr.b   #$4, $6f(a0)
  0CA0C  bclr.b   #$7, $58(a0)
  0CA12  move.w   $c(a0), d0
  0CA16  add.w    d0, d0
  0CA18  lea.l    $c8c4(pc), a2
  0CA1C  move.l   (a2, d0.w), $4c(a0)
  0CA22  andi.w   #$1, $e(a0)
  0CA28  ori.w    #$60, $e(a0)
  0CA2E  move.w   #$26, $0(a0)
  0CA34  lea.l    $ca4e(pc), a1
  0CA38  moveq    #$0, d0
  0CA3A  move.w   $c(a0), d1
  0CA3E  add.w    d1, d1
  0CA40  move.l   (a1, d1.w), d0
  0CA44  jsr      som_poe_na_fila.l
  0CA4A  addq.w   #$4, a7
  0CA4C  rts
  0CA4E  dc       00f0 0205 00f0 0222 00f0 0241 0060 0350 00f0 0211 00f0 0247 00f0 0225
rotina_0CA6A:
  0CA6A  move.w   $c(a0), d0
  0CA6E  lsl.w    #$3, d0
  0CA70  lea.l    (a2, d0.w), a2
  0CA74  movea.w  $70(a0), a6
  0CA78  move.w   $c(a6), d0
  0CA7C  move.w   $ca64(pc, d0.w), d0
  0CA80  move.w   (a2, d0.w), d1
  0CA84  beq.b    loc_0CAB2
  0CA86  andi.w   #$1, $e(a0)
  0CA8C  or.w     d1, $e(a0)
  0CA90  move.w   $2(a2, d0.w), $0(a0)
  0CA96  lea.l    $cab4(pc), a1
  0CA9A  move.l   #$d00200, d0
  0CAA0  move.w   $c(a0), d1
  0CAA4  lsr.w    #$1, d1
  0CAA6  move.b   (a1, d1.w), d0
  0CAAA  jsr      som_poe_na_fila.l
  0CAB0  addq.w   #$8, a7
loc_0CAB2:
  0CAB2  rts
  0CAB4  dc       0516 4124 0525 2500 0008 0000 0004 0008 000c 0000 0000 0000 0000 0000 0000 0000
  0CAD4  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0080 003a 0084 003a 0088
  0CAF4  dc       003a 0000 0000 0000 0000 0084 0032 0000 0000 0000 0000 0000 0000 0000 0000 0088
  0CB14  dc       0032 0000 0000 0080 0032 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0CB34  dc       0000 0000 0000
rotina_0CB3A:
  0CB3A  andi.w   #$1, $e(a0)
  0CB40  ori.w    #$8a, $e(a0)
  0CB46  move.w   #$28, $0(a0)
  0CB4C  move.w   #$fffc, $4c(a0)
  0CB52  move.l   #$50000, $48(a0)
  0CB5A  move.w   #$0, $9c(a0)
  0CB60  move.b   #$10, $9e(a0)
  0CB66  move.b   #$0, $9f(a0)
  0CB6C  lea.l    $cb86(pc), a1
  0CB70  move.l   #$f00200, d0
  0CB76  move.w   $c(a0), d1
  0CB7A  lsr.w    #$1, d1
  0CB7C  move.b   (a1, d1.w), d0
  0CB80  jmp      som_poe_na_fila.l
  0CB86  dc       0516 4123 0225 2500
rotina_0CB8E:
  0CB8E  clr.w    $68(a0)
  0CB92  cmpi.w   #$a, $c(a0)
  0CB98  bne.b    loc_0CBA0
  0CB9A  move.w   #$fff0, $3c(a0)
loc_0CBA0:
  0CBA0  clr.w    $c2(a0)
  0CBA4  move.l   #$fffc0000, $4c(a0)
  0CBAC  andi.w   #$1, $e(a0)
  0CBB2  ori.w    #$8c, $e(a0)
  0CBB8  move.w   #$40, $0(a0)
  0CBBE  lea.l    $cbd8(pc), a1
  0CBC2  move.l   #$f00200, d0
  0CBC8  move.w   $c(a0), d1
  0CBCC  lsr.w    #$1, d1
  0CBCE  move.b   (a1, d1.w), d0
  0CBD2  jmp      som_poe_na_fila.l
  0CBD8  dc       0516 4124 0525 2500
rotina_0CBE0:
  0CBE0  clr.w    $68(a0)
  0CBE4  cmpi.w   #$a, $c(a0)
  0CBEA  bne.b    loc_0CBF2
  0CBEC  move.w   #$fff0, $3c(a0)
loc_0CBF2:
  0CBF2  clr.w    $c2(a0)
  0CBF6  move.l   #$fffc0000, $4c(a0)
  0CBFE  andi.w   #$1, $e(a0)
  0CC04  ori.w    #$8e, $e(a0)
  0CC0A  move.w   #$38, $0(a0)
  0CC10  lea.l    $cc2a(pc), a1
  0CC14  move.l   #$f00200, d0
  0CC1A  move.w   $c(a0), d1
  0CC1E  lsr.w    #$1, d1
  0CC20  move.b   (a1, d1.w), d0
  0CC24  jmp      som_poe_na_fila.l
  0CC2A  dc       0516 4124 0525 2500

; ---- estado 24: especial_defensivo (Ash, Shiva, Dr. Zan, Axel, Sammy (Skate)) ----
loc_0CC32:
  0CC32  bsr.w    rotina_0DB34
  0CC36  jsr      rotina_2577C.l
  0CC3C  btst.b   #$7, $58(a0)
  0CC42  bne.b    loc_0CC50
  0CC44  bclr.b   #$4, $58(a0)
  0CC4A  bclr.b   #$5, $58(a0)
loc_0CC50:
  0CC50  jsr      rotina_2598A.l
  0CC56  tst.b    $59(a0)
  0CC5A  beq.b    loc_0CC62
  0CC5C  subq.b   #$1, $59(a0)
  0CC60  rts
loc_0CC62:
  0CC62  move.w   $e(a0), d0
  0CC66  lsr.w    #$1, d0
  0CC68  btst.b   #$0, $1e(a0)
  0CC6E  beq.b    loc_0CCAA
  0CC70  cmpi.w   #$53, d0
  0CC74  bne.b    loc_0CC7A
  0CC76  st.b     $f60c.w
loc_0CC7A:
  0CC7A  clr.l    $3c(a0)
  0CC7E  bset.b   #$7, $58(a0)
  0CC84  andi.w   #$1, $e(a0)
  0CC8A  ori.w    #$0, $e(a0)
  0CC90  move.w   #$2, $0(a0)
  0CC96  move.b   #$0, $9e(a0)
  0CC9C  move.w   $c8(a0), d2
  0CCA0  sub.b    d2, $6c(a0)
  0CCA4  clr.w    $c8(a0)
  0CCA8  rts
loc_0CCAA:
  0CCAA  cmpi.w   #$53, d0
  0CCAE  bne.b    loc_0CCB8
  0CCB0  move.b   #$1, $ff881d.l
loc_0CCB8:
  0CCB8  jsr      rotina_250CA.l
  0CCBE  rts

; ---- estado 26: especial_ofensivo (Ash, Axel) ----
loc_0CCC0:
  0CCC0  jsr      rotina_2577C.l
  0CCC6  jsr      rotina_2598A.l
  0CCCC  bsr.w    rotina_0DB34
  0CCD0  tst.b    $59(a0)
  0CCD4  beq.b    loc_0CCDC
  0CCD6  subq.b   #$1, $59(a0)
  0CCDA  rts
loc_0CCDC:
  0CCDC  btst.b   #$0, $1e(a0)
  0CCE2  beq.b    loc_0CD1A
  0CCE4  bset.b   #$7, $58(a0)
  0CCEA  bclr.b   #$2, $6f(a0)
  0CCF0  clr.l    $3c(a0)
  0CCF4  andi.w   #$1, $e(a0)
  0CCFA  ori.w    #$0, $e(a0)
  0CD00  move.w   #$2, $0(a0)
  0CD06  move.b   #$0, $9e(a0)
  0CD0C  move.w   $c8(a0), d2
  0CD10  sub.b    d2, $6c(a0)
  0CD14  clr.w    $c8(a0)
  0CD18  rts
loc_0CD1A:
  0CD1A  btst.b   #$2, $6f(a0)
  0CD20  bne.b    loc_0CD4E
  0CD22  jsr      rotina_250CA.l
  0CD28  cmpi.w   #$4, $18(a0)
  0CD2E  bgt.b    loc_0CD4E
  0CD30  move.l   $4c(a0), d0
  0CD34  add.l    d0, $3c(a0)
  0CD38  addi.l   #$4000, $4c(a0)
  0CD40  bmi.b    loc_0CD4E
  0CD42  tst.l    $3c(a0)
  0CD46  bmi.b    loc_0CD4E
  0CD48  bsr.w    rotina_09CCC
  0CD4C  bcc.b    loc_0CD50
loc_0CD4E:
  0CD4E  rts
loc_0CD50:
  0CD50  bset.b   #$2, $6f(a0)
  0CD56  clr.l    $3c(a0)
  0CD5A  move.l   #$342, d0
  0CD60  jmp      som_poe_na_fila.l

; ---- estado 28: golpe_de_avanco (Ash, Shiva, Axel) ----
loc_0CD66:
  0CD66  jsr      rotina_2577C.l
  0CD6C  jsr      rotina_2598A.l
  0CD72  tst.b    $59(a0)
  0CD76  beq.b    loc_0CD82
  0CD78  subq.b   #$1, $59(a0)
  0CD7C  st.b     $ca(a0)
  0CD80  rts
loc_0CD82:
  0CD82  jsr      rotina_250CA.l
  0CD88  btst.b   #$0, $1e(a0)
  0CD8E  beq.b    loc_0CDD4
  0CD90  bset.b   #$7, $58(a0)
  0CD96  clr.l    $3c(a0)
  0CD9A  andi.w   #$1, $e(a0)
  0CDA0  ori.w    #$0, $e(a0)
  0CDA6  move.w   #$2, $0(a0)
  0CDAC  sf.b     $9e(a0)
  0CDB0  btst.b   #$0, $5b(a0)
  0CDB6  beq.b    loc_0CDD2
  0CDB8  tst.b    $ca(a0)
  0CDBC  beq.b    loc_0CDD2
  0CDBE  cmpi.w   #$6, $c(a0)
  0CDC4  beq.b    loc_0CDD2
  0CDC6  movea.w  $70(a0), a1
  0CDCA  subq.b   #$8, $6c(a1)
  0CDCE  ble.w    rotina_11F1E
loc_0CDD2:
  0CDD2  rts
loc_0CDD4:
  0CDD4  cmpi.w   #$3, $18(a0)
  0CDDA  ble.b    loc_0CDE6
  0CDDC  cmpi.w   #$9, $18(a0)
  0CDE2  ble.b    loc_0CDEE
  0CDE4  rts
loc_0CDE6:
  0CDE6  bset.b   #$7, $58(a0)
  0CDEC  rts
loc_0CDEE:
  0CDEE  move.l   #$18000, d0
  0CDF4  move.w   $e(a0), d1
  0CDF8  lsr.w    #$1, d1
  0CDFA  cmpi.w   #$45, d1
  0CDFE  bne.b    loc_0CE02
  0CE00  add.l    d0, d0
loc_0CE02:
  0CE02  btst.b   #$0, $f(a0)
  0CE08  beq.b    loc_0CE10
  0CE0A  add.l    d0, $50(a0)
  0CE0E  rts
loc_0CE10:
  0CE10  sub.l    d0, $50(a0)
  0CE14  rts

; ---- estado 26: especial_ofensivo (Sammy (Skate)) ----
loc_0CE16:
  0CE16  jsr      rotina_2577C.l
  0CE1C  jsr      rotina_2598A.l
  0CE22  bsr.w    rotina_0DB34
  0CE26  tst.b    $59(a0)
  0CE2A  beq.b    loc_0CE32
  0CE2C  subq.b   #$1, $59(a0)
  0CE30  rts
loc_0CE32:
  0CE32  btst.b   #$0, $1e(a0)
  0CE38  beq.b    loc_0CE6E
  0CE3A  bset.b   #$7, $58(a0)
  0CE40  move.l   #$0, $3c(a0)
  0CE48  andi.w   #$1, $e(a0)
  0CE4E  ori.w    #$0, $e(a0)
  0CE54  move.w   #$2, $0(a0)
  0CE5A  move.b   #$0, $9e(a0)
  0CE60  move.w   $c8(a0), d2
  0CE64  sub.b    d2, $6c(a0)
  0CE68  clr.w    $c8(a0)
  0CE6C  rts
loc_0CE6E:
  0CE6E  jsr      rotina_250CA.l
  0CE74  moveq    #$2, d0
  0CE76  btst.b   #$0, $f(a0)
  0CE7C  bne.b    loc_0CE80
  0CE7E  neg.w    d0
loc_0CE80:
  0CE80  add.w    d0, $50(a0)
  0CE84  rts

; ---- estado 28: golpe_de_avanco (Sammy (Skate)) ----
loc_0CE86:
  0CE86  jsr      rotina_2577C.l
  0CE8C  jsr      rotina_2598A.l
  0CE92  tst.b    $59(a0)
  0CE96  beq.b    loc_0CE9E
  0CE98  subq.b   #$1, $59(a0)
  0CE9C  rts
loc_0CE9E:
  0CE9E  btst.b   #$0, $1e(a0)
  0CEA4  beq.b    loc_0CED0
  0CEA6  bset.b   #$7, $58(a0)
  0CEAC  bclr.b   #$2, $6f(a0)
  0CEB2  clr.w    $3c(a0)
  0CEB6  andi.w   #$1, $e(a0)
  0CEBC  ori.w    #$0, $e(a0)
  0CEC2  move.w   #$2, $0(a0)
  0CEC8  move.b   #$0, $9e(a0)
loc_0CECE:
  0CECE  rts
loc_0CED0:
  0CED0  btst.b   #$2, $6f(a0)
  0CED6  bne.b    loc_0CECE
  0CED8  jsr      rotina_250CA.l
  0CEDE  move.l   $4c(a0), d0
  0CEE2  add.l    d0, $3c(a0)
  0CEE6  addi.l   #$4000, $4c(a0)
  0CEEE  bmi.b    loc_0CF08
  0CEF0  tst.l    $3c(a0)
  0CEF4  bmi.b    loc_0CF08
  0CEF6  bsr.w    rotina_09CCC
  0CEFA  bcc.b    loc_0CF28
  0CEFC  move.l   #$342, d0
  0CF02  jsr      som_poe_na_fila.l
loc_0CF08:
  0CF08  moveq    #$4, d0
  0CF0A  move.w   $e(a0), d1
  0CF0E  lsr.w    #$1, d1
  0CF10  cmpi.w   #$45, d1
  0CF14  bne.b    loc_0CF18
  0CF16  moveq    #$6, d0
loc_0CF18:
  0CF18  btst.b   #$0, $f(a0)
  0CF1E  bne.b    loc_0CF22
  0CF20  neg.w    d0
loc_0CF22:
  0CF22  add.w    d0, $50(a0)
  0CF26  rts
loc_0CF28:
  0CF28  bset.b   #$2, $6f(a0)
  0CF2E  clr.l    $3c(a0)
  0CF32  rts

; ---- estado 26: especial_ofensivo (Blaze) ----
loc_0CF34:
  0CF34  jsr      rotina_2577C.l
  0CF3A  bsr.w    rotina_0A1FA
  0CF3E  jsr      rotina_2598A.l
  0CF44  bsr.w    rotina_0DB34
  0CF48  tst.b    $59(a0)
  0CF4C  beq.b    loc_0CF54
  0CF4E  subq.b   #$1, $59(a0)
  0CF52  rts
loc_0CF54:
  0CF54  btst.b   #$0, $1e(a0)
  0CF5A  beq.b    loc_0CF88
  0CF5C  bset.b   #$7, $58(a0)
  0CF62  clr.l    $3c(a0)
  0CF66  andi.w   #$1, $e(a0)
  0CF6C  ori.w    #$0, $e(a0)
  0CF72  move.w   #$2, $0(a0)
  0CF78  clr.b    $9e(a0)
  0CF7C  move.w   $c8(a0), d2
  0CF80  sub.b    d2, $6c(a0)
  0CF84  clr.w    $c8(a0)
loc_0CF88:
  0CF88  cmpi.w   #$1, $16(a0)
  0CF8E  bne.b    loc_0CFA8
  0CF90  move.w   $18(a0), d0
  0CF94  move.b   $cfaf(pc, d0.w), d0
  0CF98  ext.w    d0
  0CF9A  btst.b   #$0, $f(a0)
  0CFA0  bne.b    loc_0CFA4
  0CFA2  neg.w    d0
loc_0CFA4:
  0CFA4  add.w    d0, $50(a0)
loc_0CFA8:
  0CFA8  jsr      rotina_250CA.l
  0CFAE  rts
  0CFB0  dc       0000 0000 0a07 0204 0002

; ---- estado 28: golpe_de_avanco (Blaze) ----
loc_0CFBA:
  0CFBA  jsr      rotina_2577C.l
  0CFC0  jsr      rotina_2598A.l
  0CFC6  tst.b    $59(a0)
  0CFCA  beq.b    loc_0CFD2
  0CFCC  subq.b   #$1, $59(a0)
  0CFD0  rts
loc_0CFD2:
  0CFD2  btst.b   #$0, $1e(a0)
  0CFD8  beq.b    loc_0CFFC
  0CFDA  bclr.b   #$2, $6f(a0)
  0CFE0  clr.l    $3c(a0)
  0CFE4  andi.w   #$1, $e(a0)
  0CFEA  ori.w    #$0, $e(a0)
  0CFF0  move.w   #$2, $0(a0)
  0CFF6  clr.b    $9e(a0)
loc_0CFFA:
  0CFFA  rts
loc_0CFFC:
  0CFFC  btst.b   #$2, $6f(a0)
  0D002  bne.b    loc_0CFFA
  0D004  jsr      rotina_250CA.l
  0D00A  cmpi.w   #$7, $18(a0)
  0D010  bgt.b    loc_0CFFA
  0D012  move.l   $4c(a0), d0
  0D016  add.l    d0, $3c(a0)
  0D01A  addi.l   #$4000, $4c(a0)
  0D022  bmi.b    loc_0D036
  0D024  bset.b   #$7, $58(a0)
  0D02A  tst.l    $3c(a0)
  0D02E  bmi.b    loc_0D036
  0D030  bsr.w    rotina_09CCC
  0D034  bcc.b    loc_0D05A
loc_0D036:
  0D036  moveq    #$2, d0
  0D038  move.w   $e(a0), d1
  0D03C  lsr.w    #$1, d1
  0D03E  cmpi.w   #$45, d1
  0D042  bne.b    loc_0D046
  0D044  add.w    d0, d0
loc_0D046:
  0D046  btst.b   #$0, $f(a0)
  0D04C  beq.b    loc_0D054
  0D04E  add.w    d0, $50(a0)
  0D052  rts
loc_0D054:
  0D054  sub.w    d0, $50(a0)
  0D058  rts
loc_0D05A:
  0D05A  bset.b   #$2, $6f(a0)
  0D060  clr.l    $3c(a0)
  0D064  move.l   #$342, d0
  0D06A  jmp      som_poe_na_fila.l

; ---- estado 24: especial_defensivo (Blaze) ----
loc_0D070:
  0D070  bsr.w    rotina_0DB34
  0D074  jsr      rotina_2577C.l
  0D07A  btst.b   #$7, $58(a0)
  0D080  bne.b    loc_0D08E
  0D082  bclr.b   #$4, $58(a0)
  0D088  bclr.b   #$5, $58(a0)
loc_0D08E:
  0D08E  jsr      rotina_2598A.l
  0D094  tst.b    $59(a0)
  0D098  beq.b    loc_0D0A0
  0D09A  subq.b   #$1, $59(a0)
  0D09E  rts
loc_0D0A0:
  0D0A0  btst.b   #$0, $1e(a0)
  0D0A6  beq.b    loc_0D0DC
  0D0A8  clr.l    $3c(a0)
  0D0AC  bclr.b   #$2, $6f(a0)
  0D0B2  bset.b   #$7, $58(a0)
  0D0B8  andi.w   #$1, $e(a0)
  0D0BE  ori.w    #$0, $e(a0)
  0D0C4  move.w   #$2, $0(a0)
  0D0CA  clr.w    $9e(a0)
  0D0CE  move.w   $c8(a0), d2
  0D0D2  sub.b    d2, $6c(a0)
  0D0D6  clr.w    $c8(a0)
loc_0D0DA:
  0D0DA  rts
loc_0D0DC:
  0D0DC  btst.b   #$2, $6f(a0)
  0D0E2  bne.b    loc_0D0DA
  0D0E4  jsr      rotina_250CA.l
  0D0EA  cmpi.w   #$4, $18(a0)
  0D0F0  bgt.b    loc_0D122
  0D0F2  move.l   $4c(a0), d0
  0D0F6  add.l    d0, $3c(a0)
  0D0FA  addi.l   #$4000, $4c(a0)
  0D102  bmi.b    loc_0D110
  0D104  tst.l    $3c(a0)
  0D108  bmi.b    loc_0D110
  0D10A  bsr.w    rotina_09CCC
  0D10E  bcc.b    loc_0D124
loc_0D110:
  0D110  btst.b   #$0, $f(a0)
  0D116  beq.b    loc_0D11E
  0D118  subq.w   #$1, $50(a0)
  0D11C  bra.b    loc_0D122
loc_0D11E:
  0D11E  addq.w   #$1, $50(a0)
loc_0D122:
  0D122  rts
loc_0D124:
  0D124  bset.b   #$2, $6f(a0)
  0D12A  clr.l    $3c(a0)
  0D12E  move.l   #$342, d0
  0D134  jmp      som_poe_na_fila.l

; ---- estado 38: estrela_3 (Blaze) ----
; ---- estado 40: estrela_2 (Blaze) ----
loc_0D13A:
  0D13A  jsr      rotina_2577C.l
  0D140  jsr      rotina_2598A.l
  0D146  move.w   #$ffff, $3c(a0)
  0D14C  tst.b    $59(a0)
  0D150  beq.b    loc_0D158
  0D152  subq.b   #$1, $59(a0)
  0D156  rts
loc_0D158:
  0D158  btst.b   #$0, $1e(a0)
  0D15E  beq.b    loc_0D182
  0D160  bclr.b   #$2, $6f(a0)
  0D166  clr.l    $3c(a0)
  0D16A  andi.w   #$1, $e(a0)
  0D170  ori.w    #$0, $e(a0)
  0D176  move.w   #$2, $0(a0)
  0D17C  clr.b    $9e(a0)
  0D180  rts
loc_0D182:
  0D182  move.w   $c2(a0), d0
  0D186  move.b   $d1a8(pc, d0.w), d1
  0D18A  bmi.b    loc_0D1A0
  0D18C  btst.b   #$0, $f(a0)
  0D192  bne.b    loc_0D196
  0D194  neg.w    d1
loc_0D196:
  0D196  ext.w    d1
  0D198  add.w    d1, $50(a0)
  0D19C  addq.w   #$1, $c2(a0)
loc_0D1A0:
  0D1A0  jsr      rotina_250CA.l
  0D1A6  rts
  0D1A8  dc       0000 0000 0606 0606 0303 0303 0202 0202 0201 0101 0101 0100 0100 0100 0100 0100
  0D1C8  dc       0100 0202 0202 0303 0404 0404 0404 0404 0404 0404 0404 0404 0404 0404 0404 0404
  0D1E8  dc       0303 0303 0203 0203 0202 0302 0203 0202 0203 0202 0203 0202 0203 ff00

; ---- estado 26: especial_ofensivo (Dr. Zan) ----
loc_0D204:
  0D204  jsr      rotina_2577C.l
  0D20A  bsr.w    rotina_0DB34
  0D20E  tst.b    $59(a0)
  0D212  beq.b    loc_0D21A
  0D214  subq.b   #$1, $59(a0)
  0D218  rts
loc_0D21A:
  0D21A  btst.b   #$0, $1e(a0)
  0D220  bne.b    loc_0D228
  0D222  jmp      rotina_250CA.l
loc_0D228:
  0D228  clr.w    $3c(a0)
  0D22C  bset.b   #$7, $58(a0)
  0D232  bclr.b   #$5, $58(a0)
  0D238  clr.w    $6a(a0)
  0D23C  move.w   $c8(a0), d2
  0D240  sub.b    d2, $6c(a0)
  0D244  clr.w    $c8(a0)
  0D248  andi.w   #$1, $e(a0)
  0D24E  ori.w    #$0, $e(a0)
  0D254  move.w   #$2, $0(a0)
  0D25A  rts

; ---- estado 28: golpe_de_avanco (Dr. Zan) ----
; ---- estado 36: golpe_de_arma_a (Blaze) ----
loc_0D25C:
  0D25C  jsr      rotina_2577C.l
  0D262  jsr      rotina_2598A.l
  0D268  tst.b    $59(a0)
  0D26C  beq.b    loc_0D278
  0D26E  subq.b   #$1, $59(a0)
  0D272  st.b     $ca(a0)
  0D276  rts
loc_0D278:
  0D278  jsr      rotina_250CA.l
  0D27E  btst.b   #$0, $1e(a0)
  0D284  beq.b    loc_0D2D0
  0D286  bset.b   #$7, $58(a0)
  0D28C  andi.w   #$1, $e(a0)
  0D292  ori.w    #$0, $e(a0)
  0D298  move.w   #$2, $0(a0)
  0D29E  clr.w    $9e(a0)
  0D2A2  clr.w    $a6(a0)
  0D2A6  bclr.b   #$4, $6f(a0)
  0D2AC  cmpi.w   #$8, $c(a0)
  0D2B2  bne.b    loc_0D2CE
  0D2B4  btst.b   #$0, $5b(a0)
  0D2BA  beq.b    loc_0D2CE
  0D2BC  tst.b    $ca(a0)
  0D2C0  beq.b    loc_0D2CE
  0D2C2  movea.w  $70(a0), a1
  0D2C6  subq.b   #$8, $6c(a1)
  0D2CA  ble.w    rotina_11F1E
loc_0D2CE:
  0D2CE  rts
loc_0D2D0:
  0D2D0  moveq    #$0, d0
  0D2D2  move.w   $c(a0), d0
  0D2D6  lea.l    $946a.l, a1
  0D2DC  move.w   (a1, d0.w), d0
  0D2E0  lsl.l    #$8, d0
  0D2E2  add.l    d0, d0
  0D2E4  cmpi.w   #$28, $0(a0)
  0D2EA  bne.b    loc_0D2EE
  0D2EC  add.l    d0, d0
loc_0D2EE:
  0D2EE  btst.b   #$0, $f(a0)
  0D2F4  bne.b    loc_0D2F8
  0D2F6  neg.l    d0
loc_0D2F8:
  0D2F8  add.l    d0, $50(a0)
  0D2FC  jmp      rotina_25500.l

; ---- estado 28: golpe_de_avanco (Victy (Roo)) ----
loc_0D302:
  0D302  jsr      rotina_2577C.l
  0D308  jsr      rotina_2598A.l
  0D30E  tst.b    $59(a0)
  0D312  beq.b    loc_0D31A
  0D314  subq.b   #$1, $59(a0)
  0D318  rts
loc_0D31A:
  0D31A  jsr      rotina_250CA.l
  0D320  btst.b   #$0, $1e(a0)
  0D326  beq.b    loc_0D35A
  0D328  andi.w   #$1, $e(a0)
  0D32E  ori.w    #$0, $e(a0)
  0D334  move.w   #$2, $0(a0)
  0D33A  clr.w    $9e(a0)
  0D33E  clr.w    $a6(a0)
  0D342  bclr.b   #$4, $6f(a0)
  0D348  bclr.b   #$2, $6f(a0)
  0D34E  bset.b   #$7, $58(a0)
  0D354  clr.w    $3c(a0)
  0D358  rts
loc_0D35A:
  0D35A  move.l   #$24000, d0
  0D360  cmpi.w   #$1, $18(a0)
  0D366  bne.b    loc_0D36E
  0D368  move.l   #$8000, d0
loc_0D36E:
  0D36E  btst.b   #$0, $f(a0)
  0D374  bne.b    loc_0D378
  0D376  neg.l    d0
loc_0D378:
  0D378  add.l    d0, $50(a0)
  0D37C  rts

; ---- estado 24: especial_defensivo (Victy (Roo)) ----
loc_0D37E:
  0D37E  jsr      rotina_2577C.l
  0D384  btst.b   #$7, $58(a0)
  0D38A  bne.b    loc_0D398
  0D38C  bclr.b   #$4, $58(a0)
  0D392  bclr.b   #$5, $58(a0)
loc_0D398:
  0D398  jsr      rotina_2598A.l
  0D39E  bsr.w    rotina_0DB34
  0D3A2  tst.b    $59(a0)
  0D3A6  beq.b    loc_0D3AE
  0D3A8  subq.b   #$1, $59(a0)
  0D3AC  rts
loc_0D3AE:
  0D3AE  jsr      rotina_250CA.l
  0D3B4  btst.b   #$0, $1e(a0)
  0D3BA  beq.b    loc_0D3FA
  0D3BC  andi.w   #$1, $e(a0)
  0D3C2  ori.w    #$0, $e(a0)
  0D3C8  move.w   #$2, $0(a0)
  0D3CE  clr.w    $9e(a0)
  0D3D2  clr.w    $a6(a0)
  0D3D6  bclr.b   #$4, $6f(a0)
  0D3DC  bclr.b   #$2, $6f(a0)
  0D3E2  bset.b   #$7, $58(a0)
  0D3E8  clr.w    $3c(a0)
  0D3EC  move.w   $c8(a0), d2
  0D3F0  sub.b    d2, $6c(a0)
  0D3F4  clr.w    $c8(a0)
  0D3F8  rts
loc_0D3FA:
  0D3FA  cmpi.w   #$13, $18(a0)
  0D400  bcc.b    loc_0D46A
  0D402  btst.b   #$2, $6f(a0)
  0D408  bne.b    loc_0D43E
  0D40A  move.l   $4c(a0), d0
  0D40E  add.l    d0, $3c(a0)
  0D412  addi.l   #$2900, $4c(a0)
  0D41A  bmi.b    loc_0D43E
  0D41C  tst.l    $3c(a0)
  0D420  bmi.b    loc_0D43E
  0D422  bsr.w    rotina_09CCC
  0D426  bcs.b    loc_0D43E
  0D428  bset.b   #$2, $6f(a0)
  0D42E  clr.l    $3c(a0)
  0D432  move.l   #$342, d0
  0D438  jsr      som_poe_na_fila.l
loc_0D43E:
  0D43E  cmpi.w   #$2, $18(a0)
  0D444  bcs.b    loc_0D46A
  0D446  moveq    #$1, d0
  0D448  cmpi.w   #$d, $18(a0)
  0D44E  bcc.b    loc_0D45C
  0D450  neg.w    d0
  0D452  cmpi.w   #$4, $18(a0)
  0D458  bcc.b    loc_0D45C
  0D45A  neg.w    d0
loc_0D45C:
  0D45C  btst.b   #$0, $f(a0)
  0D462  bne.b    loc_0D466
  0D464  neg.w    d0
loc_0D466:
  0D466  add.w    d0, $50(a0)
loc_0D46A:
  0D46A  rts

; ---- estado 26: especial_ofensivo (Victy (Roo)) ----
loc_0D46C:
  0D46C  jsr      rotina_2577C.l
  0D472  jsr      rotina_2598A.l
  0D478  bsr.w    rotina_0DB34
  0D47C  tst.b    $59(a0)
  0D480  beq.b    loc_0D488
  0D482  subq.b   #$1, $59(a0)
  0D486  rts
loc_0D488:
  0D488  btst.b   #$0, $1e(a0)
  0D48E  beq.b    loc_0D4CE
  0D490  andi.w   #$1, $e(a0)
  0D496  ori.w    #$0, $e(a0)
  0D49C  move.w   #$2, $0(a0)
  0D4A2  clr.w    $9e(a0)
  0D4A6  clr.w    $a6(a0)
  0D4AA  bclr.b   #$4, $6f(a0)
  0D4B0  bclr.b   #$2, $6f(a0)
  0D4B6  bset.b   #$7, $58(a0)
  0D4BC  clr.w    $3c(a0)
  0D4C0  move.w   $c8(a0), d2
  0D4C4  sub.b    d2, $6c(a0)
  0D4C8  clr.w    $c8(a0)
  0D4CC  rts
loc_0D4CE:
  0D4CE  jsr      rotina_250CA.l
  0D4D4  move.w   #$fff8, $3c(a0)
  0D4DA  moveq    #$1, d0
  0D4DC  btst.b   #$0, $f(a0)
  0D4E2  bne.b    loc_0D4E6
  0D4E4  neg.w    d0
loc_0D4E6:
  0D4E6  add.w    d0, $50(a0)
  0D4EA  rts

; ---- estado 36: golpe_de_arma_a (Ash, Shiva, Dr. Zan, Axel, Sammy (Skate), Victy (Roo)) ----
; ---- estado 38: estrela_3 (Ash, Shiva, Axel) ----
loc_0D4EC:
  0D4EC  jsr      rotina_2577C.l
  0D4F2  jsr      rotina_2598A.l
  0D4F8  tst.b    $59(a0)
  0D4FC  beq.b    loc_0D508
  0D4FE  subq.b   #$1, $59(a0)
  0D502  st.b     $ca(a0)
  0D506  rts
loc_0D508:
  0D508  bsr.w    rotina_0D5DA
  0D50C  btst.b   #$0, $1e(a0)
  0D512  beq.b    loc_0D55A
  0D514  bclr.b   #$2, $6f(a0)
  0D51A  clr.l    $3c(a0)
  0D51E  bset.b   #$7, $58(a0)
  0D524  andi.w   #$1, $e(a0)
  0D52A  ori.w    #$0, $e(a0)
  0D530  move.w   #$2, $0(a0)
  0D536  cmpi.w   #$6, $c(a0)
  0D53C  bne.b    loc_0D558
  0D53E  btst.b   #$0, $5b(a0)
  0D544  beq.b    loc_0D558
  0D546  tst.b    $ca(a0)
  0D54A  beq.b    loc_0D558
  0D54C  movea.w  $70(a0), a1
  0D550  subq.b   #$8, $6c(a1)
  0D554  ble.w    rotina_11F1E
loc_0D558:
  0D558  rts
loc_0D55A:
  0D55A  btst.b   #$2, $6f(a0)
  0D560  bne.b    loc_0D5D8
  0D562  jsr      rotina_250CA.l
  0D568  cmpi.w   #$5, $18(a0)
  0D56E  bne.b    loc_0D59C
  0D570  cmpi.w   #$1, $16(a0)
  0D576  bne.b    loc_0D59C
  0D578  move.w   $e(a0), d0
  0D57C  lsr.w    #$1, d0
  0D57E  cmpi.w   #$47, d0
  0D582  beq.b    loc_0D594
  0D584  moveq    #$30, d0
  0D586  btst.b   #$0, $f(a0)
  0D58C  bne.b    loc_0D590
  0D58E  neg.w    d0
loc_0D590:
  0D590  add.w    d0, $50(a0)
loc_0D594:
  0D594  move.l   #$fffc0000, $4c(a0)
loc_0D59C:
  0D59C  cmpi.w   #$4, $18(a0)
  0D5A2  bgt.b    loc_0D5D8
  0D5A4  move.l   $4c(a0), d0
  0D5A8  add.l    d0, $3c(a0)
  0D5AC  addi.l   #$4000, $4c(a0)
  0D5B4  bmi.b    loc_0D5D8
  0D5B6  tst.l    $3c(a0)
  0D5BA  bmi.b    loc_0D5D8
  0D5BC  bsr.w    rotina_09CCC
  0D5C0  bcs.b    loc_0D5D8
  0D5C2  bset.b   #$2, $6f(a0)
  0D5C8  clr.l    $3c(a0)
  0D5CC  move.l   #$342, d0
  0D5D2  jmp      som_poe_na_fila.l
loc_0D5D8:
  0D5D8  rts
rotina_0D5DA:
  0D5DA  move.w   $e(a0), d0
  0D5DE  lsr.w    #$1, d0
  0D5E0  cmpi.w   #$47, d0
  0D5E4  bne.b    loc_0D60E
  0D5E6  move.w   $c2(a0), d0
  0D5EA  move.b   $d610(pc, d0.w), d1
  0D5EE  bmi.b    loc_0D60E
  0D5F0  btst.b   #$0, $f(a0)
  0D5F6  bne.b    loc_0D5FA
  0D5F8  neg.w    d1
loc_0D5FA:
  0D5FA  ext.w    d1
  0D5FC  add.w    d1, $50(a0)
  0D600  move.b   $d611(pc, d0.w), d1
  0D604  ext.w    d1
  0D606  add.w    d1, $54(a0)
  0D60A  addq.w   #$2, $c2(a0)
loc_0D60E:
  0D60E  rts
  0D610  dc       0100 0100 0100 0100 0100 0100 0100 0101 0201 0201 0201 0202 0202 0203 0201 0202
  0D630  dc       0201 0201 0201 0201 0200 0201 0201 0201 0201 02ff 02ff 02ff 02ff 02ff 02ff 02fe
  0D650  dc       02ff 02ff 02ff 02fe 04fe 04ff 04ff 04ff 03ff 03ff 02ff 02ff 0100 0100 0100 0100
  0D670  dc       ff00

; ---- estado 3A: golpe_de_arma_b (Blaze) ----
loc_0D672:
  0D672  jsr      rotina_2577C.l
  0D678  jsr      rotina_2598A.l
  0D67E  tst.b    $59(a0)
  0D682  beq.b    loc_0D68E
  0D684  subq.b   #$1, $59(a0)
  0D688  st.b     $ca(a0)
  0D68C  rts
loc_0D68E:
  0D68E  btst.b   #$0, $1e(a0)
  0D694  beq.b    loc_0D6D4
  0D696  bclr.b   #$2, $6f(a0)
  0D69C  clr.l    $3c(a0)
  0D6A0  bset.b   #$7, $58(a0)
  0D6A6  andi.w   #$1, $e(a0)
  0D6AC  ori.w    #$0, $e(a0)
  0D6B2  move.w   #$2, $0(a0)
  0D6B8  btst.b   #$0, $5b(a0)
  0D6BE  beq.b    loc_0D6D2
  0D6C0  tst.b    $ca(a0)
  0D6C4  beq.b    loc_0D6D2
  0D6C6  movea.w  $70(a0), a1
  0D6CA  subq.b   #$8, $6c(a1)
  0D6CE  ble.w    rotina_11F1E
loc_0D6D2:
  0D6D2  rts
loc_0D6D4:
  0D6D4  btst.b   #$2, $6f(a0)
  0D6DA  bne.w    loc_0D748
  0D6DE  jsr      rotina_250CA.l
  0D6E4  cmpi.w   #$4, $18(a0)
  0D6EA  bgt.b    loc_0D748
  0D6EC  move.l   $48(a0), d0
  0D6F0  add.l    d0, $50(a0)
  0D6F4  move.l   #$ffffc000, d1
  0D6FA  cmpi.w   #$2, $18(a0)
  0D700  bgt.b    loc_0D704
  0D702  neg.l    d1
loc_0D704:
  0D704  btst.b   #$0, $f(a0)
  0D70A  bne.b    loc_0D70E
  0D70C  neg.l    d1
loc_0D70E:
  0D70E  add.l    d1, d0
  0D710  move.l   d0, $48(a0)
  0D714  move.l   $4c(a0), d0
  0D718  add.l    d0, $3c(a0)
  0D71C  addi.l   #$4000, $4c(a0)
  0D724  bmi.b    loc_0D748
  0D726  tst.l    $3c(a0)
  0D72A  bmi.b    loc_0D748
  0D72C  bsr.w    rotina_09CCC
  0D730  bcc.b    loc_0D748
  0D732  bset.b   #$2, $6f(a0)
  0D738  clr.l    $3c(a0)
  0D73C  move.l   #$342, d0
  0D742  jmp      som_poe_na_fila.l
loc_0D748:
  0D748  rts

; ---- estado 3A: golpe_de_arma_b (Sammy (Skate)) ----
loc_0D74A:
  0D74A  jsr      rotina_2577C.l
  0D750  jsr      rotina_2598A.l
  0D756  tst.b    $59(a0)
  0D75A  beq.b    loc_0D766
  0D75C  subq.b   #$1, $59(a0)
  0D760  st.b     $ca(a0)
  0D764  rts
loc_0D766:
  0D766  btst.b   #$0, $1e(a0)
  0D76C  beq.b    loc_0D7AC
  0D76E  bclr.b   #$2, $6f(a0)
  0D774  clr.l    $3c(a0)
  0D778  bset.b   #$7, $58(a0)
  0D77E  andi.w   #$1, $e(a0)
  0D784  ori.w    #$0, $e(a0)
  0D78A  move.w   #$2, $0(a0)
  0D790  btst.b   #$0, $5b(a0)
  0D796  beq.b    loc_0D7AA
  0D798  tst.b    $ca(a0)
  0D79C  beq.b    loc_0D7AA
  0D79E  movea.w  $70(a0), a1
  0D7A2  subq.b   #$8, $6c(a1)
  0D7A6  ble.w    rotina_11F1E
loc_0D7AA:
  0D7AA  rts
loc_0D7AC:
  0D7AC  btst.b   #$2, $6f(a0)
  0D7B2  bne.b    loc_0D7DE
  0D7B4  jsr      rotina_250CA.l
  0D7BA  cmpi.w   #$9, $18(a0)
  0D7C0  bcc.b    loc_0D7DE
  0D7C2  addq.w   #$2, $3c(a0)
  0D7C6  bmi.b    loc_0D7DE
  0D7C8  bset.b   #$2, $6f(a0)
  0D7CE  clr.l    $3c(a0)
  0D7D2  move.l   #$342, d0
  0D7D8  jsr      som_poe_na_fila.l
loc_0D7DE:
  0D7DE  moveq    #$3, d0
  0D7E0  btst.b   #$0, $f(a0)
  0D7E6  bne.b    loc_0D7EA
  0D7E8  neg.w    d0
loc_0D7EA:
  0D7EA  add.w    d0, $50(a0)
  0D7EE  rts

; ---- estado 3C: golpe_de_arma_c (Sammy (Skate)) ----
loc_0D7F0:
  0D7F0  jsr      rotina_2577C.l
  0D7F6  jsr      rotina_2598A.l
  0D7FC  tst.b    $59(a0)
  0D800  beq.b    loc_0D80C
  0D802  subq.b   #$1, $59(a0)
  0D806  st.b     $ca(a0)
  0D80A  rts
loc_0D80C:
  0D80C  btst.b   #$0, $1e(a0)
  0D812  bne.b    loc_0D824
  0D814  bsr.w    rotina_0D86A
  0D818  jsr      rotina_2577C.l
  0D81E  jmp      rotina_250CA.l
loc_0D824:
  0D824  clr.w    $38(a0)
  0D828  clr.w    $3c(a0)
  0D82C  bset.b   #$7, $58(a0)
  0D832  bclr.b   #$5, $58(a0)
  0D838  clr.w    $6a(a0)
  0D83C  andi.w   #$1, $e(a0)
  0D842  ori.w    #$0, $e(a0)
  0D848  move.w   #$2, $0(a0)
  0D84E  btst.b   #$0, $5b(a0)
  0D854  beq.b    loc_0D868
  0D856  tst.b    $ca(a0)
  0D85A  beq.b    loc_0D868
  0D85C  movea.w  $70(a0), a1
  0D860  subq.b   #$8, $6c(a1)
  0D864  ble.w    rotina_11F1E
loc_0D868:
  0D868  rts
rotina_0D86A:
  0D86A  move.w   $e(a0), d0
  0D86E  lsr.w    #$1, d0
  0D870  cmpi.w   #$3f, d0
  0D874  bne.b    loc_0D8A6
  0D876  move.w   $18(a0), d0
  0D87A  cmpi.w   #$1, $16(a0)
  0D880  bne.b    loc_0D884
  0D882  subq.w   #$1, d0
loc_0D884:
  0D884  move.w   d0, d2
  0D886  add.w    d0, d0
  0D888  move.b   $d8a8(pc, d0.w), d1
  0D88C  ext.w    d1
  0D88E  btst.b   #$0, $f(a0)
  0D894  beq.b    loc_0D898
  0D896  neg.w    d1
loc_0D898:
  0D898  move.w   d1, $38(a0)
  0D89C  move.b   $d8a9(pc, d0.w), d1
  0D8A0  ext.w    d1
  0D8A2  move.w   d1, $3c(a0)
loc_0D8A6:
  0D8A6  rts
  0D8A8  dc       0000 f0f8 d8f8 f0ec f0ee fc08 0007 f806 f804 f806

; ---- estado 38: estrela_3 (Sammy (Skate)) ----
; ---- estado 40: estrela_2 (Sammy (Skate)) ----
loc_0D8BC:
  0D8BC  jsr      rotina_2577C.l
  0D8C2  jsr      rotina_2598A.l
  0D8C8  tst.b    $59(a0)
  0D8CC  beq.b    loc_0D8D4
  0D8CE  subq.b   #$1, $59(a0)
  0D8D2  rts
loc_0D8D4:
  0D8D4  btst.b   #$0, $1e(a0)
  0D8DA  beq.b    loc_0D8FA
  0D8DC  clr.l    $3c(a0)
  0D8E0  bset.b   #$7, $58(a0)
  0D8E6  andi.w   #$1, $e(a0)
  0D8EC  ori.w    #$0, $e(a0)
  0D8F2  move.w   #$2, $0(a0)
  0D8F8  rts
loc_0D8FA:
  0D8FA  jsr      rotina_250CA.l
  0D900  moveq    #$2, d1
  0D902  move.l   #$28000, d0
  0D908  move.l   #$8000, d2
  0D90E  cmpi.w   #$38, $0(a0)
  0D914  bne.b    loc_0D924
  0D916  moveq    #$5, d1
  0D918  move.l   #$2c000, d0
  0D91E  move.l   #$10000, d2
loc_0D924:
  0D924  cmp.w    $18(a0), d1
  0D928  bcs.b    loc_0D944
  0D92A  move.l   #$c800, d0
  0D930  cmpi.w   #$38, $0(a0)
  0D936  bne.b    loc_0D93E
  0D938  move.l   #$f000, d0
loc_0D93E:
  0D93E  clr.l    $3c(a0)
  0D942  bra.b    loc_0D95A
loc_0D944:
  0D944  btst.b   #$8, d7
  0D948  bne.b    loc_0D956
  0D94A  btst.b   #$9, d7
  0D94E  beq.b    loc_0D95A
  0D950  add.l    d2, $54(a0)
  0D954  bra.b    loc_0D95A
loc_0D956:
  0D956  sub.l    d2, $54(a0)
loc_0D95A:
  0D95A  btst.b   #$0, $f(a0)
  0D960  bne.b    loc_0D964
  0D962  neg.l    d0
loc_0D964:
  0D964  btst.b   #$a, d7
  0D968  bne.b    loc_0D978
  0D96A  btst.b   #$b, d7
  0D96E  beq.b    loc_0D97E
  0D970  addi.l   #$10000, d0
  0D976  bra.b    loc_0D97E
loc_0D978:
  0D978  subi.l   #$10000, d0
loc_0D97E:
  0D97E  add.l    d0, $50(a0)
  0D982  rts

; ---- estado 38: estrela_3 (Dr. Zan) ----
; ---- estado 40: estrela_2 (Dr. Zan) ----
loc_0D984:
  0D984  jsr      rotina_2577C.l
  0D98A  jsr      rotina_2598A.l
  0D990  tst.b    $59(a0)
  0D994  beq.b    loc_0D99C
  0D996  subq.b   #$1, $59(a0)
  0D99A  rts
loc_0D99C:
  0D99C  btst.b   #$0, $1e(a0)
  0D9A2  beq.b    loc_0D9B8
  0D9A4  andi.w   #$1, $e(a0)
  0D9AA  ori.w    #$0, $e(a0)
  0D9B0  move.w   #$2, $0(a0)
  0D9B6  rts
loc_0D9B8:
  0D9B8  jsr      rotina_250CA.l
  0D9BE  moveq    #$8, d0
  0D9C0  cmpi.w   #$1, $18(a0)
  0D9C6  bne.b    loc_0D9CE
  0D9C8  move.w   $16(a0), d0
  0D9CC  add.w    d0, d0
loc_0D9CE:
  0D9CE  add.w    d0, $68(a0)
  0D9D2  cmpi.w   #$50, $68(a0)
  0D9D8  bcs.b    loc_0D9FE
  0D9DA  cmpi.w   #$78, $68(a0)
  0D9E0  bcs.b    loc_0D9F2
  0D9E2  cmpi.w   #$c8, $68(a0)
  0D9E8  bcs.b    loc_0D9FE
  0D9EA  cmpi.w   #$f0, $68(a0)
  0D9F0  bcc.b    loc_0D9FE
loc_0D9F2:
  0D9F2  neg.w    d0
  0D9F4  move.l   #$30000, d1
  0D9FA  add.l    d1, $54(a0)
loc_0D9FE:
  0D9FE  btst.b   #$0, $f(a0)
  0DA04  bne.b    loc_0DA08
  0DA06  neg.w    d0
loc_0DA08:
  0DA08  add.w    d0, $50(a0)
  0DA0C  rts

; ---- estado 26: especial_ofensivo (Shiva) ----
loc_0DA0E:
  0DA0E  jsr      rotina_2577C.l
  0DA14  jsr      rotina_2598A.l
  0DA1A  tst.b    $59(a0)
  0DA1E  beq.b    loc_0DA26
  0DA20  subq.b   #$1, $59(a0)
  0DA24  rts
loc_0DA26:
  0DA26  btst.b   #$0, $1e(a0)
  0DA2C  beq.b    loc_0DA58
  0DA2E  clr.l    $3c(a0)
  0DA32  bset.b   #$7, $58(a0)
  0DA38  andi.w   #$1, $e(a0)
  0DA3E  ori.w    #$0, $e(a0)
  0DA44  move.w   #$2, $0(a0)
  0DA4A  move.w   $c8(a0), d2
  0DA4E  sub.b    d2, $6c(a0)
  0DA52  clr.w    $c8(a0)
  0DA56  rts
loc_0DA58:
  0DA58  jsr      rotina_250CA.l
  0DA5E  move.w   $18(a0), d0
  0DA62  cmpi.w   #$5, d0
  0DA66  beq.b    loc_0DAB6
  0DA68  cmpi.w   #$4, d0
  0DA6C  beq.b    loc_0DAB6
  0DA6E  cmpi.w   #$3, d0
  0DA72  beq.b    loc_0DAB6
  0DA74  cmpi.w   #$2, d0
  0DA78  beq.b    loc_0DAB6
loc_0DA7A:
  0DA7A  cmpi.w   #$1, $16(a0)
  0DA80  bne.b    loc_0DA8E
  0DA82  cmpi.w   #$9, d0
  0DA86  beq.b    loc_0DA90
  0DA88  cmpi.w   #$6, d0
  0DA8C  beq.b    loc_0DA98
loc_0DA8E:
  0DA8E  rts
loc_0DA90:
  0DA90  move.w   #$1c, $5c(a0)
  0DA96  rts
loc_0DA98:
  0DA98  move.l   #$fffd0000, $4c(a0)
  0DAA0  move.l   #$8000, $48(a0)
  0DAA8  btst.b   #$0, $f(a0)
  0DAAE  bne.b    loc_0DAB4
  0DAB0  neg.l    $48(a0)
loc_0DAB4:
  0DAB4  rts
loc_0DAB6:
  0DAB6  move.l   $48(a0), d0
  0DABA  add.l    d0, $50(a0)
  0DABE  move.l   $4c(a0), d0
  0DAC2  add.l    d0, $3c(a0)
  0DAC6  addi.l   #$4000, $4c(a0)
  0DACE  bmi.b    loc_0DAFE
  0DAD0  tst.l    $3c(a0)
  0DAD4  bmi.b    loc_0DAFE
  0DAD6  bsr.w    rotina_09CCC
  0DADA  bcs.b    loc_0DAFE
  0DADC  clr.l    $3c(a0)
  0DAE0  clr.l    $50(a0)
  0DAE4  clr.l    $48(a0)
  0DAE8  clr.l    $4c(a0)
  0DAEC  move.w   #$1, $16(a0)
  0DAF2  move.l   #$342, d0
  0DAF8  jsr      som_poe_na_fila.l
loc_0DAFE:
  0DAFE  bra.w    loc_0DA7A
rotina_0DB02:
  0DB02  move.w   $f616.w, d0
  0DB06  cmpa.w   #$df00, a0
  0DB0A  beq.b    loc_0DB10
  0DB0C  move.w   $f618.w, d0
loc_0DB10:
  0DB10  lsr.w    #$3, d0
  0DB12  moveq    #$e, d2
  0DB14  cmp.w    d2, d0
  0DB16  bcc.b    loc_0DB28
  0DB18  move.b   $6c(a0), d1
  0DB1C  sub.w    d0, d2
  0DB1E  cmp.b    d2, d1
  0DB20  bhi.b    loc_0DB2A
  0DB22  andi.b   #$fe, ccr
  0DB26  rts
loc_0DB28:
  0DB28  moveq    #$0, d2
loc_0DB2A:
  0DB2A  bsr.w    rotina_0DB34
  0DB2E  ori.b    #$1, ccr
  0DB32  rts
rotina_0DB34:
  0DB34  lea.l    $f616.w, a2
  0DB38  cmpa.w   #$df00, a0
  0DB3C  beq.b    loc_0DB42
  0DB3E  lea.l    $f618.w, a2
loc_0DB42:
  0DB42  clr.w    (a2)
  0DB44  rts
rotina_0DB46:
  0DB46  move.w   $fb04.w, d0
  0DB4A  add.w    d0, d0
  0DB4C  move.w   $db60(pc, d0.w), d0
  0DB50  lea.l    $db60(pc, d0.w), a1
  0DB54  move.w   $fb02.w, d0
  0DB58  add.w    d0, d0
  0DB5A  adda.w   (a1, d0.w), a1
  0DB5E  jmp      (a1)
  0DB60  dc       0010 0016 001c 0022 0028 0038 0048 0052 0078 0078 0078 0072 0072 0072 006c 0078
  0DB80  dc       006c 0066 0066 0038 0060 0060 0060 0060 0060 0060 0032 0060 0050 0050 0050 0050
  0DBA0  dc       0050 0050 0050 0050 0040 0040 0040 0012 0040 0036 0036 0036 0036
loc_0DBBA:
  0DBBA  clr.l    $f70c.w
  0DBBE  clr.l    $f714.w
  0DBC2  moveq    #$5, d0
  0DBC4  tst.b    $f524.w
  0DBC8  bne.b    loc_0DBE0
  0DBCA  cmpi.b   #$3, $dffd.w
  0DBD0  bcc.b    loc_0DBDE
  0DBD2  cmpi.b   #$3, $e0fd.w
  0DBD8  bcs.b    loc_0DBE4
  0DBDA  moveq    #$4, d0
  0DBDC  bra.b    loc_0DBE0
loc_0DBDE:
  0DBDE  moveq    #$1, d0
loc_0DBE0:
  0DBE0  move.w   d0, $f70c.w
loc_0DBE4:
  0DBE4  jmp      rotina_0DBF6(pc)
loc_0DBE8:
  0DBE8  clr.l    $f70c.w
  0DBEC  clr.l    $f714.w
  0DBF0  jsr      rotina_0DBF6(pc)
loc_0DBF4:
  0DBF4  rts
rotina_0DBF6:
  0DBF6  lea.l    $df00.w, a1
  0DBFA  move.w   $0(a1), d0
  0DBFE  cmpi.w   #$2, d0
  0DC02  bcs.b    loc_0DC56
  0DC04  cmpi.w   #$5a, d0
  0DC08  bcc.b    loc_0DC56
  0DC0A  move.w   $100(a1), d0
  0DC0E  cmpi.w   #$2, d0
  0DC12  bcs.b    loc_0DC6A
  0DC14  cmpi.w   #$5a, d0
  0DC18  bcc.b    loc_0DC6A
  0DC1A  move.l   $2(a1), d0
  0DC1E  sub.l    $f710.w, d0
  0DC22  move.l   $102(a1), d1
  0DC26  sub.l    $f710.w, d1
  0DC2A  cmp.l    d1, d0
  0DC2C  bcc.b    loc_0DC30
  0DC2E  exg.l    d0, d1
loc_0DC30:
  0DC30  subi.l   #$b00000, d0
  0DC36  bcs.b    loc_0DC48
  0DC38  subi.l   #$900000, d1
  0DC3E  bcs.b    loc_0DC9C
  0DC40  cmp.l    d1, d0
  0DC42  bcs.b    loc_0DC82
  0DC44  move.l   d1, d0
  0DC46  bra.b    loc_0DC82
loc_0DC48:
  0DC48  subi.l   #$900000, d1
  0DC4E  bcc.b    loc_0DC9C
  0DC50  cmp.l    d1, d0
  0DC52  bge.b    loc_0DC82
  0DC54  move.l   d1, d0
loc_0DC56:
  0DC56  lea.l    $100(a1), a1
  0DC5A  move.w   $0(a1), d0
  0DC5E  cmpi.w   #$2, d0
  0DC62  bcs.b    loc_0DC9C
  0DC64  cmpi.w   #$5a, d0
  0DC68  bcc.b    loc_0DC9C
loc_0DC6A:
  0DC6A  move.l   $2(a1), d0
  0DC6E  sub.l    $f710.w, d0
  0DC72  subi.l   #$900000, d0
  0DC78  bcs.b    loc_0DC82
  0DC7A  subi.l   #$200000, d0
  0DC80  bcs.b    loc_0DC9C
loc_0DC82:
  0DC82  move.l   #$fffd0000, d1
  0DC88  cmp.l    d1, d0
  0DC8A  blt.b    loc_0DC96
  0DC8C  move.l   #$30000, d1
  0DC92  cmp.l    d1, d0
  0DC94  ble.b    loc_0DC98
loc_0DC96:
  0DC96  move.l   d1, d0
loc_0DC98:
  0DC98  add.l    d0, $f70c.w
loc_0DC9C:
  0DC9C  rts
loc_0DC9E:
  0DC9E  lea.l    $df00.w, a1
  0DCA2  move.w   $0(a1), d0
  0DCA6  cmpi.w   #$2, d0
  0DCAA  bcs.b    loc_0DCFE
  0DCAC  cmpi.w   #$5a, d0
  0DCB0  bcc.b    loc_0DCFE
  0DCB2  move.w   $100(a1), d0
  0DCB6  cmpi.w   #$2, d0
  0DCBA  bcs.b    loc_0DD02
  0DCBC  cmpi.w   #$5a, d0
  0DCC0  bcc.b    loc_0DD02
  0DCC2  move.l   $6(a1), d0
  0DCC6  sub.l    $f718.w, d0
  0DCCA  move.l   $106(a1), d1
  0DCCE  sub.l    $f718.w, d1
  0DCD2  cmp.l    d1, d0
  0DCD4  bcc.b    loc_0DCD8
  0DCD6  exg.l    d0, d1
loc_0DCD8:
  0DCD8  subi.l   #$d00000, d0
  0DCDE  bcs.b    loc_0DCF0
  0DCE0  subi.l   #$b00000, d1
  0DCE6  bcs.b    loc_0DD44
  0DCE8  cmp.l    d1, d0
  0DCEA  bcs.b    loc_0DD2A
  0DCEC  move.l   d1, d0
  0DCEE  bra.b    loc_0DD2A
loc_0DCF0:
  0DCF0  subi.l   #$b00000, d1
  0DCF6  bcc.b    loc_0DD44
  0DCF8  cmp.l    d1, d0
  0DCFA  bge.b    loc_0DD2A
  0DCFC  move.l   d1, d0
loc_0DCFE:
  0DCFE  lea.l    $100(a1), a1
loc_0DD02:
  0DD02  move.w   $0(a1), d0
  0DD06  cmpi.w   #$2, d0
  0DD0A  bcs.b    loc_0DD44
  0DD0C  cmpi.w   #$5a, d0
  0DD10  bcc.b    loc_0DD44
  0DD12  move.l   $6(a1), d0
  0DD16  sub.l    $f718.w, d0
  0DD1A  subi.l   #$b00000, d0
  0DD20  bcs.b    loc_0DD2A
  0DD22  subi.l   #$200000, d0
  0DD28  bcs.b    loc_0DD44
loc_0DD2A:
  0DD2A  move.l   #$fffc0000, d1
  0DD30  cmp.l    d1, d0
  0DD32  blt.b    loc_0DD3E
  0DD34  move.l   #$40000, d1
  0DD3A  cmp.l    d1, d0
  0DD3C  ble.b    loc_0DD40
loc_0DD3E:
  0DD3E  move.l   d1, d0
loc_0DD40:
  0DD40  move.l   d0, $f714.w
loc_0DD44:
  0DD44  rts
rotina_0DD46:
  0DD46  btst.b   #$7, $5a(a0)
  0DD4C  bne.w    rotina_0E20A
  0DD50  cmpi.w   #$5a, $0(a0)
  0DD56  bcc.w    rotina_0E20A
  0DD5A  sf.b     $ef(a0)
  0DD5E  sf.b     $e0(a0)
  0DD62  lea.l    $e23e(pc), a2
  0DD66  move.w   $fb04.w, d0
  0DD6A  add.w    d0, d0
  0DD6C  adda.w   (a2, d0.w), a2
  0DD70  move.w   $fb02.w, d0
  0DD74  add.w    d0, d0
  0DD76  adda.w   (a2, d0.w), a2
  0DD7A  cmpi.l   #$5, $fb02.w
  0DD82  bne.b    loc_0DD92
  0DD84  moveq    #$0, d0
  0DD86  move.b   $ff8815.l, d0
  0DD8C  add.w    d0, d0
  0DD8E  adda.w   (a2, d0.w), a2
loc_0DD92:
  0DD92  move.l   a2, -(a7)
  0DD94  move.w   $40(a0), -(a7)
  0DD98  move.l   $40(a0), d0
  0DD9C  add.l    $50(a0), d0
  0DDA0  tst.b    $ff8820.l
  0DDA6  beq.b    loc_0DDAC
  0DDA8  add.l    $f71c.w, d0
loc_0DDAC:
  0DDAC  swap     d0
loc_0DDAE:
  0DDAE  tst.w    $8(a2)
  0DDB2  bmi.b    loc_0DDC0
  0DDB4  cmp.w    $6(a2), d0
  0DDB8  blt.b    loc_0DDC0
  0DDBA  lea.l    $a(a2), a2
  0DDBE  bra.b    loc_0DDAE
loc_0DDC0:
  0DDC0  swap     d0
  0DDC2  btst.b   #$5, $58(a0)
  0DDC8  beq.b    loc_0DE08
  0DDCA  cmpi.l   #$5, $fb02.w
  0DDD2  bne.b    loc_0DE08
  0DDD4  move.w   $0(a2), d1
  0DDD8  cmpi.w   #$b4, d1
  0DDDC  bne.b    loc_0DE08
  0DDDE  cmp.w    $44(a0), d1
  0DDE2  bcs.b    loc_0DE08
  0DDE4  tst.w    $50(a0)
  0DDE8  bmi.b    loc_0DDF4
  0DDEA  lea.l    -$a(a2), a2
  0DDEE  move.w   $6(a2), d0
  0DDF2  bra.b    loc_0DDFC
loc_0DDF4:
  0DDF4  lea.l    $a(a2), a2
  0DDF8  move.w   $4(a2), d0
loc_0DDFC:
  0DDFC  move.w   d0, $40(a0)
  0DE00  move.l   $40(a0), d0
  0DE04  clr.l    $50(a0)
loc_0DE08:
  0DE08  move.l   #$200000, d3
  0DE0E  move.w   $8(a2), d1
  0DE12  beq.b    loc_0DE7E
  0DE14  bmi.b    loc_0DE7E
  0DE16  cmpi.w   #$5, d1
  0DE1A  bge.b    loc_0DE7E
  0DE1C  tst.b    $ff8826.l
  0DE22  bne.b    loc_0DE7E
  0DE24  move.w   d1, d2
  0DE26  add.w    d2, d2
  0DE28  move.w   $de4e(pc, d2.w), d2
  0DE2C  jmp      $de50(pc, d2.w)
loc_0DE30:
  0DE30  bra.b    loc_0DE7E
loc_0DE32:
  0DE32  move.w   $2(a2), d2
  0DE36  sub.w    $44(a0), d2
  0DE3A  add.w    $4(a2), d2
  0DE3E  bra.b    loc_0DE6E
loc_0DE40:
  0DE40  move.w   $2(a2), d2
  0DE44  sub.w    $44(a0), d2
  0DE48  add.w    d2, d2
  0DE4A  add.w    $4(a2), d2
  0DE4E  bra.b    loc_0DE6E
  0DE50  dc       ffe0 ffe2 fff0 0010 0068 006a 0078 0088
loc_0DE60:
  0DE60  move.w   $2(a2), d2
  0DE64  sub.w    $44(a0), d2
  0DE68  asr.w    #$1, d2
  0DE6A  add.w    $4(a2), d2
loc_0DE6E:
  0DE6E  swap     d2
  0DE70  move.w   #$0, d2
  0DE74  sub.l    $f710.w, d2
  0DE78  cmp.l    d3, d2
  0DE7A  blt.b    loc_0DE7E
  0DE7C  move.l   d2, d3
loc_0DE7E:
  0DE7E  move.l   d0, d2
  0DE80  sub.l    $f710.w, d2
  0DE84  cmp.l    d3, d2
  0DE86  bpl.b    loc_0DE92
  0DE88  move.l   $f710.w, d0
  0DE8C  add.l    d3, d0
  0DE8E  st.b     $ef(a0)
loc_0DE92:
  0DE92  move.l   #$1280000, d3
  0DE98  cmpi.w   #$5, d1
  0DE9C  blt.b    loc_0DF0A
  0DE9E  cmpi.w   #$8, d1
  0DEA2  bgt.b    loc_0DF0A
  0DEA4  tst.b    $ff8826.l
  0DEAA  bne.b    loc_0DF0A
  0DEAC  move.w   d1, d2
  0DEAE  add.w    d2, d2
  0DEB0  move.w   $de4e(pc, d2.w), d2
  0DEB4  jmp      $de50(pc, d2.w)
loc_0DEB8:
  0DEB8  bra.b    loc_0DF0A
loc_0DEBA:
  0DEBA  move.w   $44(a0), d2
  0DEBE  sub.w    $0(a2), d2
  0DEC2  add.w    $4(a2), d2
  0DEC6  bra.b    loc_0DEE6
loc_0DEC8:
  0DEC8  move.w   $44(a0), d2
  0DECC  sub.w    $0(a2), d2
  0DED0  add.w    d2, d2
  0DED2  add.w    $4(a2), d2
  0DED6  bra.b    loc_0DEE6
loc_0DED8:
  0DED8  move.w   $44(a0), d2
  0DEDC  sub.w    $0(a2), d2
  0DEE0  asr.w    #$1, d2
  0DEE2  add.w    $4(a2), d2
loc_0DEE6:
  0DEE6  swap     d2
  0DEE8  move.w   #$0, d2
  0DEEC  sub.l    $f710.w, d2
  0DEF0  cmp.l    d3, d2
  0DEF2  bcc.b    loc_0DEF6
  0DEF4  move.l   d2, d3
loc_0DEF6:
  0DEF6  cmpi.l   #$200000, d3
  0DEFC  bge.b    loc_0DF0A
  0DEFE  move.l   #$200000, d3
  0DF04  move.b   #$1, $e0(a0)
loc_0DF0A:
  0DF0A  move.l   d0, d2
  0DF0C  sub.l    $f710.w, d2
  0DF10  cmp.l    d3, d2
  0DF12  blt.b    loc_0DF1E
  0DF14  move.l   $f710.w, d0
  0DF18  add.l    d3, d0
  0DF1A  st.b     $ef(a0)
loc_0DF1E:
  0DF1E  move.l   d0, $40(a0)
  0DF22  swap     d0
  0DF24  subi.w   #$10, d0
  0DF28  move.w   d0, $28(a0)
  0DF2C  addi.w   #$20, d0
  0DF30  move.w   d0, $2a(a0)
  0DF34  jsr      rotina_25F66.l
  0DF3A  bcc.w    loc_0DFEA
  0DF3E  cmpi.w   #$108, $c(a3)
  0DF44  bne.b    loc_0DFB8
  0DF46  bsr.w    rotina_0A1C0
  0DF4A  bclr.b   #$7, $58(a0)
  0DF50  move.w   $c(a0), $7e(a3)
  0DF56  move.w   #$4, $0(a3)
  0DF5C  move.w   $40(a0), $40(a3)
  0DF62  move.w   $44(a0), $44(a3)
  0DF68  addq.w   #$2, $44(a3)
  0DF6C  moveq    #$8, d0
  0DF6E  btst.b   #$0, $f(a0)
  0DF74  beq.b    loc_0DF7E
  0DF76  neg.w    d0
  0DF78  bset.b   #$0, $7f(a3)
loc_0DF7E:
  0DF7E  add.w    d0, $40(a3)
  0DF82  andi.w   #$1, $e(a0)
  0DF88  ori.w    #$96, $e(a0)
  0DF8E  move.w   #$54, $0(a0)
  0DF94  clr.l    $48(a0)
  0DF98  move.w   d0, -(a7)
  0DF9A  lea.l    $e08c(pc), a1
  0DF9E  move.l   #$d00200, d0
  0DFA4  move.w   $c(a0), d1
  0DFA8  lsr.w    #$1, d1
  0DFAA  move.b   (a1, d1.w), d0
  0DFAE  jsr      som_poe_na_fila.l
  0DFB4  move.w   (a7)+, d0
  0DFB6  bra.b    loc_0DFEA
loc_0DFB8:
  0DFB8  st.b     $ef(a0)
  0DFBC  move.w   $40(a3), d0
  0DFC0  cmp.w    (a7), d0
  0DFC2  bge.b    loc_0DFD4
  0DFC4  move.w   $2a(a3), d0
  0DFC8  move.w   $40(a0), d1
  0DFCC  sub.w    $28(a0), d1
  0DFD0  add.w    d1, d0
  0DFD2  bra.b    loc_0DFE2
loc_0DFD4:
  0DFD4  move.w   $28(a3), d0
  0DFD8  move.w   $2a(a0), d1
  0DFDC  sub.w    $40(a0), d1
  0DFE0  sub.w    d1, d0
loc_0DFE2:
  0DFE2  move.w   d0, $40(a0)
  0DFE6  clr.w    $42(a0)
loc_0DFEA:
  0DFEA  move.w   $40(a0), d0
  0DFEE  move.w   $44(a0), d1
  0DFF2  jsr      rotina_03E86.l
  0DFF8  bcc.b    loc_0E002
  0DFFA  tst.b    d0
  0DFFC  beq.b    loc_0E002
  0DFFE  move.w   d2, $40(a0)
loc_0E002:
  0E002  move.l   $40(a0), d0
  0E006  add.l    $38(a0), d0
  0E00A  move.l   d0, $2(a0)
  0E00E  btst.b   #$5, $58(a0)
  0E014  beq.b    loc_0E072
  0E016  move.w   $e(a0), d0
  0E01A  lsr.w    #$1, d0
  0E01C  cmpi.w   #$4, d0
  0E020  beq.b    loc_0E028
  0E022  cmpi.w   #$5, d0
  0E026  bne.b    loc_0E072
loc_0E028:
  0E028  movea.w  $5e(a0), a3
  0E02C  move.w   $e(a0), d0
  0E030  move.w   $e(a3), d1
  0E034  eor.w    d1, d0
  0E036  btst.b   #$0, d0
  0E03A  bne.b    loc_0E044
  0E03C  lea.l    $25b84.l, a1
  0E042  bra.b    loc_0E04A
loc_0E044:
  0E044  lea.l    $25ae8.l, a1
loc_0E04A:
  0E04A  move.w   $40(a0), d2
  0E04E  move.w   $e(a0), d0
  0E052  andi.w   #$1, d0
  0E056  add.w    $c(a0), d0
  0E05A  add.w    d0, d0
  0E05C  sub.w    (a1, d0.w), d2
  0E060  move.w   d2, $40(a3)
  0E064  move.w   d2, $2(a3)
  0E068  move.w   $44(a0), d2
  0E06C  subq.w   #$1, d2
  0E06E  move.w   d2, $44(a3)
loc_0E072:
  0E072  move.w   (a7)+, d0
  0E074  movea.l  (a7)+, a2
  0E076  move.w   $40(a0), d0
loc_0E07A:
  0E07A  tst.w    $8(a2)
  0E07E  bmi.b    loc_0E094
  0E080  cmp.w    $6(a2), d0
  0E084  blt.b    loc_0E094
  0E086  lea.l    $a(a2), a2
  0E08A  bra.b    loc_0E07A
  0E08C  dc       3310 0840 3334 3400
loc_0E094:
  0E094  move.l   $44(a0), d0
  0E098  tst.b    $e0(a0)
  0E09C  beq.b    loc_0E0B4
  0E09E  tst.b    $ef(a0)
  0E0A2  beq.b    loc_0E0B4
  0E0A4  cmpi.l   #$10003, $fb02.w
  0E0AC  bne.b    loc_0E0B4
  0E0AE  tst.l    $54(a0)
  0E0B2  bmi.b    loc_0E0B8
loc_0E0B4:
  0E0B4  add.l    $54(a0), d0
loc_0E0B8:
  0E0B8  clr.l    $54(a0)
  0E0BC  move.l   $44(a0), -(a7)
  0E0C0  move.l   d0, $44(a0)
  0E0C4  move.l   #$100000, d3
  0E0CA  moveq    #$0, d2
  0E0CC  move.w   $0(a2), d2
  0E0D0  tst.b    $f523.w
  0E0D4  beq.b    loc_0E0E2
  0E0D6  tst.b    $ff8826.l
  0E0DC  beq.b    loc_0E0E2
  0E0DE  move.w   #$a4, d2
loc_0E0E2:
  0E0E2  btst.b   #$5, $58(a0)
  0E0E8  beq.b    loc_0E120
  0E0EA  cmpi.l   #$5, $fb02.w
  0E0F2  bne.b    loc_0E120
  0E0F4  cmpi.w   #$b4, d2
  0E0F8  bne.b    loc_0E120
  0E0FA  cmp.w    $44(a0), d2
  0E0FE  bcs.b    loc_0E120
  0E100  tst.w    $50(a0)
  0E104  bmi.b    loc_0E110
  0E106  lea.l    -$a(a2), a2
  0E10A  move.w   $6(a2), d0
  0E10E  bra.b    loc_0E118
loc_0E110:
  0E110  lea.l    $a(a2), a2
  0E114  move.w   $4(a2), d0
loc_0E118:
  0E118  move.w   d0, $40(a0)
  0E11C  move.w   $0(a2), d2
loc_0E120:
  0E120  clr.l    $50(a0)
  0E124  addq.w   #$1, d2
  0E126  sub.w    $f718.w, d2
  0E12A  swap     d2
  0E12C  cmp.l    d2, d3
  0E12E  bcc.b    loc_0E132
  0E130  move.l   d2, d3
loc_0E132:
  0E132  move.l   d0, d2
  0E134  sub.l    $f718.w, d2
  0E138  cmp.l    d3, d2
  0E13A  bpl.b    loc_0E146
  0E13C  move.l   $f718.w, d0
  0E140  add.l    d3, d0
  0E142  move.l   d0, $44(a0)
loc_0E146:
  0E146  move.l   d0, d1
  0E148  sub.l    $f718.w, d1
  0E14C  cmpi.l   #$e00000, d1
  0E152  bcs.b    loc_0E162
  0E154  move.l   $f718.w, d0
  0E158  addi.l   #$e00000, d0
  0E15E  move.l   d0, $44(a0)
loc_0E162:
  0E162  move.w   $40(a0), d0
  0E166  subi.w   #$f, d0
  0E16A  move.w   d0, $28(a0)
  0E16E  addi.w   #$1e, d0
  0E172  move.w   d0, $2a(a0)
  0E176  jsr      rotina_25F66.l
  0E17C  bcc.b    loc_0E1F2
  0E17E  move.l   (a7), $44(a0)
  0E182  cmpi.w   #$108, $c(a3)
  0E188  bne.b    loc_0E1F2
  0E18A  bsr.w    rotina_0A1C0
  0E18E  bclr.b   #$7, $58(a0)
  0E194  move.w   $c(a0), $7e(a3)
  0E19A  move.w   #$4, $0(a3)
  0E1A0  move.w   $40(a0), $40(a3)
  0E1A6  move.w   $44(a0), $44(a3)
  0E1AC  addq.w   #$2, $44(a3)
  0E1B0  moveq    #$8, d0
  0E1B2  btst.b   #$0, $f(a0)
  0E1B8  beq.b    loc_0E1C2
  0E1BA  neg.w    d0
  0E1BC  bset.b   #$0, $7f(a3)
loc_0E1C2:
  0E1C2  add.w    d0, $40(a3)
  0E1C6  andi.w   #$1, $e(a0)
  0E1CC  ori.w    #$96, $e(a0)
  0E1D2  move.w   #$54, $0(a0)
  0E1D8  lea.l    $e08c(pc), a1
  0E1DC  move.l   #$d00200, d0
  0E1E2  move.w   $c(a0), d1
  0E1E6  lsr.w    #$1, d1
  0E1E8  move.b   (a1, d1.w), d0
  0E1EC  jsr      som_poe_na_fila.l
loc_0E1F2:
  0E1F2  jsr      rotina_25054.l
  0E1F8  move.l   (a7)+, d0
  0E1FA  move.l   $44(a0), d0
  0E1FE  add.l    $3c(a0), d0
  0E202  move.l   d0, $6(a0)
  0E206  bra.w    rotina_10AC6
rotina_0E20A:
  0E20A  move.l   $40(a0), d0
  0E20E  add.l    $50(a0), d0
  0E212  move.l   d0, $40(a0)
  0E216  add.l    $38(a0), d0
  0E21A  move.l   d0, $2(a0)
  0E21E  clr.l    $50(a0)
  0E222  move.l   $44(a0), d0
  0E226  add.l    $54(a0), d0
  0E22A  move.l   d0, $44(a0)
  0E22E  add.l    $3c(a0), d0
  0E232  move.l   d0, $6(a0)
  0E236  clr.l    $54(a0)
  0E23A  bra.w    rotina_10AC6
  0E23E  dc       0010 0016 001c 0022 0028 0038 0048 0052 004a 005e 005e 0058 006c 0076 008e 0098
  0E25E  dc       0066 00b0 00ba 0178 017c 017c 017c 017c 00aa 0190 01a4 01ae 0202 01d0 01d0 01d0
  0E27E  dc       01d0 01ee 01d0 01bc 01fa 01fa 01fa 01fa 0204 01f0 01f0 01f0 01f0 00a4 00a4 0000
  0E29E  dc       07a8 0009 00a4 0124 07a8 08a8 0007 00a4 00a4 0000 07a8 ffff 00a4 00d4 07a8 08d0
  0E2BE  dc       0007 00a4 00a4 0000 0640 0009 00a4 00d4 0000 0060 0003 00a4 00a4 0060 0198 0009
  0E2DE  dc       00a4 00d4 0198 0320 0007 00a8 00a8 0000 0960 0009 0098 0098 0000 0070 0009 0098
  0E2FE  dc       00a8 0070 0080 0006 00a8 00a8 0098 0960 0009 00a4 00a4 0000 0960 ffff 00a4 00a4
  0E31E  dc       0000 0068 0009 00a4 00c4 0068 00a8 0007 00c4 00c4 00a8 0100 0009 00ac 00c4 0100
  0E33E  dc       010c 0004 00ac 00ac 010c 0110 0009 00ac 00c4 0110 0140 0007 00c4 00c4 0140 01e8
  0E35E  dc       0009 00a4 00c4 01e8 01f8 0004 00a4 00a4 01f8 0238 0009 00a4 00c4 0238 0278 0007
  0E37E  dc       00c4 00c4 0278 0360 0009 00ac 00c4 0360 036c 0004 00ac 00ac 036c 0370 0009 00ac
  0E39E  dc       00c4 0370 03a0 0007 00c4 00c4 03a0 0480 0009 00a4 00c4 0480 0490 0004 00a4 00a4
  0E3BE  dc       0490 04a0 0009 00a4 00c4 04a0 04e0 0007 00c4 00c4 04e0 0800 0009 00a4 00a4 0000
  0E3DE  dc       0960 0009 00a4 00a4 0000 0160 0009 00a4 0174 0160 0300 0007 00a4 00a4 0000 0360
  0E3FE  dc       0009 00a4 0174 0360 0500 0007 00ac 00ac 0000 0960 0009 00c4 00e4 0000 0040 0003
  0E41E  dc       00c4 00c4 0040 00f8 0009 00c4 00e4 00f8 0138 0007 00a4 00d8 0000 0068 0003 00a4
  0E43E  dc       00a4 0068 0700 0009 00a4 00e4 0000 0040 0002 00a4 00a4 0040 0100 0009 00a4 00e4
  0E45E  dc       0100 0140 0006 00a4 00a4 0000 00d0 0009 00a4 0104 00d0 0130 0006 001c 00c6 0120
  0E47E  dc       01a2 00a4 00a4 0000 07f8 ffff 0094 0094 0000 07f8 ffff 00a4 0104 0000 0060 0002
  0E49E  dc       00a4 00a4 0060 0150 0009 00a4 00b4 0150 0158 0008 00b4 00b4 0158 0190 0009 00a4
  0E4BE  dc       00b4 0190 01b0 0003 00a4 00a4 01b0 02e8 0009 00a4 0104 02e8 0348 0006 00a4 00a4
  0E4DE  dc       0348 03c8 0009 00a4 00ac 03c8 03d0 0006 00ac 00ac 03d0 0418 0009 00a4 00ac 0418
  0E4FE  dc       0420 0002 00a4 00a4 0420 0658 0009 00a4 00b4 0658 0668 0006 00b4 00b4 0668 06a8
  0E51E  dc       0009 00a4 00b4 06a8 06b0 0004 00a4 00a4 06b0 07a0 0009 00a4 0104 07a0 0800 0006
  0E53E  dc       00a4 0104 0000 0060 0002 00a4 00a4 0060 0150 0009 00a4 00b4 0150 0158 0008 00b4
  0E55E  dc       00b4 0158 0190 0009 00a4 00b4 0190 01b0 0003 00a4 00a4 01b0 0650 0009 00a4 0104
  0E57E  dc       0650 06b0 0006 00a4 00a4 06b0 07a0 0009 00a4 0104 07a0 0800 0006 00a4 0104 0000
  0E59E  dc       0060 0002 00a4 00a4 0060 0150 0009 00a4 00b4 0150 0158 0008 00b4 00b4 0158 0190
  0E5BE  dc       0009 00a4 00b4 0190 01b0 0003 00a4 00a4 01b0 03f0 0009 00a4 0104 03f0 0450 0006
  0E5DE  dc       00a4 00a4 0450 0658 0009 00a4 00b4 0658 0668 0006 00b4 00b4 0668 06a8 0009 00a4
  0E5FE  dc       00b4 06a8 06b0 0004 00a4 00a4 06b0 07a0 0009 00a4 0104 07a0 0800 0006 00a4 0104
  0E61E  dc       0000 0060 0002 00a4 00a4 0060 0150 0009 00a4 00b4 0150 0158 0008 00b4 00b4 0158
  0E63E  dc       0190 0009 00a4 00b4 0190 01b0 0003 00a4 00a4 01b0 0658 0009 00a4 00b4 0658 0668
  0E65E  dc       0006 00b4 00b4 0668 06a8 0009 00a4 00b4 06a8 06b0 0004 00a4 00a4 06b0 07a0 0009
  0E67E  dc       00a4 0104 07a0 0800 0006
loc_0E688:
  0E688  btst.b   #$7, $5a(a0)
  0E68E  bne.w    rotina_0E20A
  0E692  moveq    #$0, d5
  0E694  move.l   $40(a0), d0
  0E698  add.l    $50(a0), d0
  0E69C  lea.l    $e852(pc), a2
  0E6A0  move.w   $fb04.w, d1
  0E6A4  add.w    d1, d1
  0E6A6  adda.w   (a2, d1.w), a2
  0E6AA  move.w   $fb02.w, d1
  0E6AE  add.w    d1, d1
  0E6B0  adda.w   (a2, d1.w), a2
  0E6B4  cmpi.l   #$5, $fb02.w
  0E6BC  bne.b    loc_0E6CC
  0E6BE  moveq    #$0, d1
  0E6C0  move.b   $ff8815.l, d1
  0E6C6  add.w    d1, d1
  0E6C8  adda.w   (a2, d1.w), a2
loc_0E6CC:
  0E6CC  swap     d0
loc_0E6CE:
  0E6CE  tst.w    $8(a2)
  0E6D2  bmi.b    loc_0E6E0
  0E6D4  cmp.w    $6(a2), d0
  0E6D8  blt.b    loc_0E6E0
  0E6DA  lea.l    $a(a2), a2
  0E6DE  bra.b    loc_0E6CE
loc_0E6E0:
  0E6E0  movea.l  a2, a3
  0E6E2  swap     d0
  0E6E4  move.w   $8(a2), d1
  0E6E8  beq.b    loc_0E756
  0E6EA  bmi.b    loc_0E756
  0E6EC  cmpi.w   #$5, d1
  0E6F0  bge.b    loc_0E756
  0E6F2  tst.b    $ff8826.l
  0E6F8  bne.b    loc_0E756
  0E6FA  move.w   d1, d2
  0E6FC  add.w    d2, d2
  0E6FE  move.w   $e728(pc, d2.w), d2
  0E702  jmp      $e72a(pc, d2.w)
loc_0E706:
  0E706  move.w   $4(a2), d2
  0E70A  bra.b    loc_0E748
loc_0E70C:
  0E70C  move.w   $2(a2), d2
  0E710  sub.w    $44(a0), d2
  0E714  add.w    $4(a2), d2
  0E718  bra.b    loc_0E748
loc_0E71A:
  0E71A  move.w   $2(a2), d2
  0E71E  sub.w    $44(a0), d2
  0E722  add.w    d2, d2
  0E724  add.w    $4(a2), d2
  0E728  bra.b    loc_0E748
  0E72A  dc       ffdc ffe2 fff0 0010 004c 0052 0060 0070
loc_0E73A:
  0E73A  move.w   $2(a2), d2
  0E73E  sub.w    $44(a0), d2
  0E742  asr.w    #$1, d2
  0E744  add.w    $4(a2), d2
loc_0E748:
  0E748  swap     d2
  0E74A  move.w   #$0, d2
  0E74E  cmp.l    d2, d0
  0E750  bge.b    loc_0E756
  0E752  move.l   d2, d0
  0E754  moveq    #$1, d5
loc_0E756:
  0E756  cmpi.w   #$5, d1
  0E75A  blt.b    loc_0E7B6
  0E75C  cmpi.w   #$8, d1
  0E760  bgt.b    loc_0E7B6
  0E762  tst.b    $ff8826.l
  0E768  bne.b    loc_0E7B6
  0E76A  move.w   d1, d2
  0E76C  add.w    d2, d2
  0E76E  move.w   $e728(pc, d2.w), d2
  0E772  jmp      $e72a(pc, d2.w)
loc_0E776:
  0E776  move.w   $2(a2), d2
  0E77A  bra.b    loc_0E7A8
loc_0E77C:
  0E77C  move.w   $44(a0), d2
  0E780  sub.w    $0(a2), d2
  0E784  add.w    $4(a2), d2
  0E788  bra.b    loc_0E7A8
loc_0E78A:
  0E78A  move.w   $44(a0), d2
  0E78E  sub.w    $0(a2), d2
  0E792  add.w    d2, d2
  0E794  add.w    $4(a2), d2
  0E798  bra.b    loc_0E7A8
loc_0E79A:
  0E79A  move.w   $44(a0), d2
  0E79E  sub.w    $0(a2), d2
  0E7A2  asr.w    #$1, d2
  0E7A4  add.w    $4(a2), d2
loc_0E7A8:
  0E7A8  swap     d2
  0E7AA  move.w   #$0, d2
  0E7AE  cmp.l    d2, d0
  0E7B0  blt.b    loc_0E7B6
  0E7B2  move.l   d2, d0
  0E7B4  moveq    #$1, d5
loc_0E7B6:
  0E7B6  move.l   d0, $40(a0)
  0E7BA  move.w   $40(a0), d0
  0E7BE  move.w   $44(a0), d1
  0E7C2  jsr      rotina_03E86.l
  0E7C8  bcc.b    loc_0E7D2
  0E7CA  tst.b    d0
  0E7CC  beq.b    loc_0E7D2
  0E7CE  move.w   d2, $40(a0)
loc_0E7D2:
  0E7D2  move.l   $40(a0), d0
  0E7D6  add.l    $38(a0), d0
  0E7DA  move.l   d0, $2(a0)
  0E7DE  clr.l    $50(a0)
  0E7E2  move.l   $44(a0), d0
  0E7E6  add.l    $54(a0), d0
  0E7EA  move.l   d0, $44(a0)
  0E7EE  moveq    #$0, d2
  0E7F0  move.w   $0(a3), d2
  0E7F4  tst.b    $f523.w
  0E7F8  beq.b    loc_0E806
  0E7FA  tst.b    $ff8826.l
  0E800  beq.b    loc_0E806
  0E802  move.w   #$a4, d2
loc_0E806:
  0E806  swap     d2
  0E808  cmp.l    d2, d0
  0E80A  bpl.b    loc_0E812
  0E80C  move.l   d2, d0
  0E80E  move.l   d0, $44(a0)
loc_0E812:
  0E812  move.l   $f718.w, d2
  0E816  addi.l   #$e00000, d2
  0E81C  cmp.l    d2, d0
  0E81E  bcs.b    loc_0E826
  0E820  move.l   d2, d0
  0E822  move.l   d0, $44(a0)
loc_0E826:
  0E826  add.l    $3c(a0), d0
  0E82A  move.l   d0, $6(a0)
  0E82E  clr.l    $54(a0)
  0E832  cmpi.w   #$84, $c(a0)
  0E838  beq.b    loc_0E84A
  0E83A  cmpi.w   #$58, $c(a0)
  0E840  bcs.b    loc_0E84E
  0E842  cmpi.w   #$64, $c(a0)
  0E848  bhi.b    loc_0E84E
loc_0E84A:
  0E84A  move.b   d5, $78(a0)
loc_0E84E:
  0E84E  bra.w    rotina_10AC6
  0E852  dc       0010 0016 001c 0022 0028 0038 0048 0052 004a 004a 004a 0044 004e 0058 005c 0066
  0E872  dc       0070 006a 0074 007e 0082 0082 0082 0082 0032 00a0 00b4 00be 0130 00ea 00ea 00ea
  0E892  dc       00ea 0112 00ea 00d6 034e 034e 034e 034e 0358 0344 0344 0344 0344 00a4 00a4 0000
  0E8B2  dc       07f8 ffff 00a4 00a4 0000 0640 0009 00a4 00a4 0060 0800 ffff 00a8 00a8 0000 0960
  0E8D2  dc       0009 00c4 00c4 0000 0500 0009 00a4 00a4 0000 0960 0009 00c4 00c4 0000 0960 0009
  0E8F2  dc       00a4 00a4 0000 0960 0009 00a4 00a4 0000 0160 0009 00a4 0174 0160 0300 0007 00a4
  0E912  dc       00e4 0300 0500 0005 00a4 00a4 0000 0360 0009 00a4 0174 0360 0500 0007 00ac 00ac
  0E932  dc       0000 0960 0009 00c4 00e4 0000 0040 0003 00c4 00c4 0040 00f8 0009 00c4 00e4 00f8
  0E952  dc       0138 0007 00c4 00e4 0138 0200 0005 00a4 00d8 0000 0068 0003 00a4 00a4 0068 0700
  0E972  dc       0009 00a4 00e4 0000 0040 0002 00a4 00a4 0040 0100 0009 00a4 00e4 0100 0140 0006
  0E992  dc       00a4 00e4 0140 0200 0005 00a4 00a4 0000 00d0 0009 00a4 0104 00d0 0130 0006 00a4
  0E9B2  dc       00e4 0130 0200 0005 0008 00c6 012a 01c0 00a4 0104 0000 0060 0002 00a4 00a4 0060
  0E9D2  dc       0150 0009 00a4 00b4 0150 0158 0008 00b4 00b4 0158 0190 0009 00a4 00b4 0190 01b0
  0E9F2  dc       0003 00a4 00a4 01b0 02e8 0009 00a4 0104 02e8 0348 0006 00a4 0104 0348 0358 0005
  0EA12  dc       00a4 00a4 0358 03c8 0009 00a4 00ac 03c8 03d0 0006 00ac 00ac 03d0 0418 0009 00a4
  0EA32  dc       00ac 0418 0420 0002 00a4 00a4 0420 0658 0009 00a4 00b4 0658 0668 0006 00b4 00b4
  0EA52  dc       0668 06a8 0009 00a4 00b4 06a8 06b0 0004 00a4 00a4 06b0 07a0 0009 00a4 0104 07a0
  0EA72  dc       0800 0006 00a4 0104 0800 0900 0005 00a4 0104 0000 0060 0002 00a4 00a4 0060 0150
  0EA92  dc       0009 00a4 00b4 0150 0158 0008 00b4 00b4 0158 0190 0009 00a4 00b4 0190 01b0 0003
  0EAB2  dc       00a4 00a4 01b0 0650 0009 00a4 0104 0650 06b0 0006 00a4 00a4 06b0 07a0 0009 00a4
  0EAD2  dc       0104 07a0 0800 0006 00a4 0104 0800 0900 0005 00a4 0104 0000 0060 0002 00a4 00a4
  0EAF2  dc       0060 0150 0009 00a4 00b4 0150 0158 0008 00b4 00b4 0158 0190 0009 00a4 00b4 0190
  0EB12  dc       01b0 0003 00a4 00a4 01b0 03f0 0009 00a4 0104 03f0 0450 0006 00a4 0104 0450 0458
  0EB32  dc       0005 00a4 00a4 0458 0658 0009 00a4 00b4 0658 0668 0006 00b4 00b4 0668 06a8 0009
  0EB52  dc       00a4 00b4 06a8 06b0 0004 00a4 00a4 06b0 07a0 0009 00a4 0104 07a0 0800 0006 00a4
  0EB72  dc       0104 0800 0900 0005 00a4 0104 0000 0060 0002 00a4 00a4 0060 0150 0009 00a4 00b4
  0EB92  dc       0150 0158 0008 00b4 00b4 0158 0190 0009 00a4 00b4 0190 01b0 0003 00a4 00a4 01b0
  0EBB2  dc       0658 0009 00a4 00b4 0658 0668 0006 00b4 00b4 0668 06a8 0009 00a4 00b4 06a8 06b0
  0EBD2  dc       0004 00a4 00a4 06b0 07a0 0009 00a4 0104 07a0 0800 0006 00a4 00a4 0000 07f8 ffff
  0EBF2  dc       0094 0094 0000 07f8 ffff
rotina_0EBFC:
  0EBFC  cmpi.w   #$2, $fb04.w
  0EC02  bne.w    loc_0EC94
  0EC06  cmpi.w   #$0, $fb02.w
  0EC0C  beq.b    loc_0EC30
  0EC0E  cmpi.w   #$2, $fb02.w
  0EC14  bne.w    loc_0EC94
  0EC18  cmpi.w   #$70, $ff8854.l
  0EC20  bne.b    loc_0EC2A
  0EC22  cmpi.w   #$20, $3c(a0)
  0EC28  ble.b    loc_0EC94
loc_0EC2A:
  0EC2A  lea.l    $ecb2(pc), a1
  0EC2E  bra.b    rotina_0EC44
loc_0EC30:
  0EC30  lea.l    $ec9a(pc), a1
  0EC34  bsr.b    rotina_0EC44
  0EC36  bcs.w    loc_0EC8E
  0EC3A  addq.w   #$6, a1
  0EC3C  bsr.b    rotina_0EC44
  0EC3E  bcs.w    loc_0EC8E
  0EC42  addq.w   #$6, a1
rotina_0EC44:
  0EC44  move.w   (a1)+, d1
  0EC46  cmp.w    $44(a0), d1
  0EC4A  bcc.w    loc_0EC94
  0EC4E  cmpi.b   #$2, $4(a1)
  0EC54  beq.b    loc_0EC5C
  0EC56  move.w   $0(a1), d0
  0EC5A  bra.b    loc_0EC6A
loc_0EC5C:
  0EC5C  move.w   $44(a0), d0
  0EC60  sub.w    d1, d0
  0EC62  add.w    d0, d0
  0EC64  neg.w    d0
  0EC66  add.w    $0(a1), d0
loc_0EC6A:
  0EC6A  cmp.w    $40(a0), d0
  0EC6E  bcc.b    loc_0EC94
  0EC70  cmpi.b   #$1, $5(a1)
  0EC76  beq.b    loc_0EC7E
  0EC78  move.w   $2(a1), d2
  0EC7C  bra.b    loc_0EC88
loc_0EC7E:
  0EC7E  move.w   $44(a0), d2
  0EC82  sub.w    d1, d2
  0EC84  add.w    $2(a1), d2
loc_0EC88:
  0EC88  cmp.w    $40(a0), d2
  0EC8C  bcs.b    loc_0EC94
loc_0EC8E:
  0EC8E  ori.b    #$1, ccr
  0EC92  rts
loc_0EC94:
  0EC94  andi.b   #$fe, ccr
  0EC98  rts
  0EC9A  dc       00c4 03c8 0418 0001 00cc 04a8 05f0 0001 00a4 06e4 12c0 0001 00a0 0148 0640 0200
rotina_0ECBA:
  0ECBA  cmpi.w   #$2, $fb04.w
  0ECC0  bne.w    loc_0ED46
  0ECC4  cmpi.w   #$0, $fb02.w
  0ECCA  beq.b    loc_0ECE6
  0ECCC  cmpi.w   #$2, $fb02.w
  0ECD2  bne.w    loc_0ED46
  0ECD6  cmpi.w   #$70, $ff8854.l
  0ECDE  beq.b    loc_0ED46
  0ECE0  lea.l    $ecb2(pc), a1
  0ECE4  bra.b    rotina_0ECFA
loc_0ECE6:
  0ECE6  lea.l    $ec9a(pc), a1
  0ECEA  bsr.b    rotina_0ECFA
  0ECEC  bcs.w    loc_0ED3A
  0ECF0  addq.w   #$6, a1
  0ECF2  bsr.b    rotina_0ECFA
  0ECF4  bcs.w    loc_0ED3A
  0ECF8  addq.w   #$6, a1
rotina_0ECFA:
  0ECFA  move.w   (a1)+, d2
  0ECFC  cmp.w    d1, d2
  0ECFE  bcc.w    loc_0ED46
  0ED02  cmpi.b   #$2, $4(a1)
  0ED08  beq.b    loc_0ED10
  0ED0A  move.w   $0(a1), d3
  0ED0E  bra.b    loc_0ED1C
loc_0ED10:
  0ED10  move.w   d1, d3
  0ED12  sub.w    d2, d3
  0ED14  add.w    d3, d3
  0ED16  neg.w    d3
  0ED18  add.w    $0(a1), d3
loc_0ED1C:
  0ED1C  cmp.w    d0, d3
  0ED1E  bcc.b    loc_0ED46
  0ED20  cmpi.b   #$1, $5(a1)
  0ED26  beq.b    loc_0ED2E
  0ED28  move.w   $2(a1), d3
  0ED2C  bra.b    loc_0ED36
loc_0ED2E:
  0ED2E  move.w   d1, d3
  0ED30  sub.w    d2, d3
  0ED32  add.w    $2(a1), d3
loc_0ED36:
  0ED36  cmp.w    d0, d3
  0ED38  bcs.b    loc_0ED46
loc_0ED3A:
  0ED3A  addq.w   #$4, a7
  0ED3C  bset.b   #$1, d5
  0ED40  ori.b    #$1, ccr
  0ED44  rts
loc_0ED46:
  0ED46  andi.b   #$fe, ccr
  0ED4A  rts
rotina_0ED4C:
  0ED4C  moveq    #$0, d5
  0ED4E  btst.b   #$7, $5a(a0)
  0ED54  bne.w    loc_0EE62
  0ED58  lea.l    $e852(pc), a2
  0ED5C  move.w   $fb04.w, d2
  0ED60  add.w    d2, d2
  0ED62  adda.w   (a2, d2.w), a2
  0ED66  move.w   $fb02.w, d2
  0ED6A  add.w    d2, d2
  0ED6C  adda.w   (a2, d2.w), a2
  0ED70  cmpi.l   #$5, $fb02.w
  0ED78  bne.b    loc_0ED88
  0ED7A  moveq    #$0, d2
  0ED7C  move.b   $ff8815.l, d2
  0ED82  add.w    d2, d2
  0ED84  adda.w   (a2, d2.w), a2
loc_0ED88:
  0ED88  tst.w    $8(a2)
  0ED8C  bmi.b    loc_0ED9A
  0ED8E  cmp.w    $6(a2), d0
  0ED92  blt.b    loc_0ED9A
  0ED94  lea.l    $a(a2), a2
  0ED98  bra.b    loc_0ED88
loc_0ED9A:
  0ED9A  movea.l  a2, a3
  0ED9C  move.w   $8(a2), d3
  0EDA0  beq.b    loc_0EDFA
  0EDA2  bmi.b    loc_0EDFA
  0EDA4  cmpi.w   #$5, d3
  0EDA8  bge.b    loc_0EDFA
  0EDAA  tst.b    $ff8826.l
  0EDB0  bne.b    loc_0EDFA
  0EDB2  move.w   d3, d2
  0EDB4  add.w    d2, d2
  0EDB6  move.w   $edd8(pc, d2.w), d2
  0EDBA  jmp      $edda(pc, d2.w)
loc_0EDBE:
  0EDBE  bra.b    loc_0EDFA
loc_0EDC0:
  0EDC0  move.w   $2(a2), d2
  0EDC4  sub.w    d1, d2
  0EDC6  add.w    $4(a2), d2
  0EDCA  bra.b    loc_0EDF6
loc_0EDCC:
  0EDCC  move.w   $2(a2), d2
  0EDD0  sub.w    d1, d2
  0EDD2  add.w    d2, d2
  0EDD4  add.w    $4(a2), d2
  0EDD8  bra.b    loc_0EDF6
  0EDDA  dc       ffe4 ffe6 fff2 0010 0040 0046 0052 0060
loc_0EDEA:
  0EDEA  move.w   $2(a2), d2
  0EDEE  sub.w    d1, d2
  0EDF0  asr.w    #$1, d2
  0EDF2  add.w    $4(a2), d2
loc_0EDF6:
  0EDF6  cmp.w    d2, d0
  0EDF8  bmi.b    loc_0EE58
loc_0EDFA:
  0EDFA  cmpi.w   #$5, d3
  0EDFE  blt.b    loc_0EE62
  0EE00  cmpi.w   #$8, d3
  0EE04  bgt.b    loc_0EE62
  0EE06  tst.b    $ff8826.l
  0EE0C  bne.b    loc_0EE62
  0EE0E  move.w   d3, d2
  0EE10  add.w    d2, d2
  0EE12  move.w   $edd8(pc, d2.w), d2
  0EE16  jmp      $edda(pc, d2.w)
loc_0EE1A:
  0EE1A  move.w   $4(a2), d2
  0EE1E  bra.b    loc_0EE46
loc_0EE20:
  0EE20  move.w   d1, d2
  0EE22  sub.w    $0(a2), d2
  0EE26  add.w    $4(a2), d2
  0EE2A  bra.b    loc_0EE46
loc_0EE2C:
  0EE2C  move.w   d1, d2
  0EE2E  sub.w    $0(a2), d2
  0EE32  add.w    d2, d2
  0EE34  add.w    $4(a2), d2
  0EE38  bra.b    loc_0EE46
loc_0EE3A:
  0EE3A  move.w   d1, d2
  0EE3C  sub.w    $0(a2), d2
  0EE40  asr.w    #$1, d2
  0EE42  add.w    $4(a2), d2
loc_0EE46:
  0EE46  cmp.w    d2, d0
  0EE48  bcs.b    loc_0EE62
  0EE4A  move.w   $2(a3), d2
  0EE4E  cmp.w    $0(a3), d2
  0EE52  beq.b    loc_0EE62
  0EE54  cmp.w    d2, d1
  0EE56  bgt.b    loc_0EE62
loc_0EE58:
  0EE58  bset.b   #$0, d5
  0EE5C  ori.b    #$1, ccr
  0EE60  rts
loc_0EE62:
  0EE62  bsr.w    rotina_0ECBA
  0EE66  jmp      rotina_03E86.l
rotina_0EE6C:
  0EE6C  cmpi.l   #$40006, $fb02.w
  0EE74  beq.b    loc_0EE80
  0EE76  cmpi.l   #$30007, $fb02.w
  0EE7E  bne.b    loc_0EEB8
loc_0EE80:
  0EE80  lea.l    $df00.w, a0
  0EE84  bsr.b    rotina_0EE8A
  0EE86  lea.l    $e000.w, a0
rotina_0EE8A:
  0EE8A  cmpi.w   #$5a, $0(a0)
  0EE90  bcs.b    loc_0EE9A
  0EE92  cmpi.w   #$64, $0(a0)
  0EE98  bne.b    loc_0EEB8
loc_0EE9A:
  0EE9A  bsr.w    rotina_0FE4C
  0EE9E  bcc.b    loc_0EEB8
  0EEA0  move.b   #$1b, $f1(a0)
  0EEA6  move.b   #$1b, $f2(a0)
  0EEAC  move.b   #$1a, $f3(a0)
  0EEB2  moveq    #$1, d2
  0EEB4  bsr.w    rotina_0FE6E
loc_0EEB8:
  0EEB8  rts
rotina_0EEBA:
  0EEBA  cmpi.l   #$5, $fb02.w
  0EEC2  bne.b    loc_0EF08
  0EEC4  cmpi.b   #$4, $ff881a.l
  0EECC  bne.b    loc_0EF08
  0EECE  tst.w    $5c(a0)
  0EED2  bne.b    loc_0EF08
  0EED4  btst.b   #$7, $58(a0)
  0EEDA  beq.b    loc_0EF08
  0EEDC  bset.b   #$0, $fa(a0)
  0EEE2  bne.b    loc_0EEEA
  0EEE4  move.b   #$17, $fb(a0)
loc_0EEEA:
  0EEEA  cmpi.w   #$58, $0(a0)
  0EEF0  bcc.b    loc_0EF08
  0EEF2  subq.b   #$1, $fb(a0)
  0EEF6  bne.b    loc_0EF08
  0EEF8  clr.w    $fa(a0)
  0EEFC  subq.b   #$1, $6c(a0)
  0EF00  bgt.b    loc_0EF08
  0EF02  bset.b   #$2, $58(a0)
loc_0EF08:
  0EF08  rts
rotina_0EF0A:
  0EF0A  cmpi.l   #$20005, $fb02.w
  0EF12  bne.b    loc_0EF6C
  0EF14  cmpi.w   #$ffe0, $3c(a0)
  0EF1A  bge.b    loc_0EF6C
  0EF1C  tst.w    $5c(a0)
  0EF20  bne.b    loc_0EF6C
  0EF22  btst.b   #$7, $58(a0)
  0EF28  beq.b    loc_0EF6C
  0EF2A  bset.b   #$2, $58(a0)
  0EF30  bset.b   #$6, $58(a0)
  0EF36  move.w   #$4, $36(a0)
  0EF3C  move.w   a0, $60(a0)
  0EF40  bset.b   #$0, $58(a0)
  0EF46  andi.w   #$1, $e(a0)
  0EF4C  ori.w    #$1a, $e(a0)
  0EF52  move.b   #$1, $cb(a0)
  0EF58  bclr.b   #$0, $58(a0)
  0EF5E  btst.b   #$0, $f(a0)
  0EF64  beq.b    loc_0EF6C
  0EF66  bset.b   #$0, $58(a0)
loc_0EF6C:
  0EF6C  rts

; ---- estado 52: entrada_guiada (todos) ----
loc_0EF6E:
  0EF6E  bclr.b   #$6, $b1(a0)
  0EF74  bclr.b   #$4, $b1(a0)
  0EF7A  moveq    #$0, d7
  0EF7C  btst.b   #$0, $e6(a0)
  0EF82  bne.b    loc_0EFC2
  0EF84  btst.b   #$6, $fc(a0)
  0EF8A  bne.w    loc_0F158
  0EF8E  btst.b   #$4, $fc(a0)
  0EF94  bne.w    loc_0F0E2
  0EF98  btst.b   #$1, $fc(a0)
  0EF9E  bne.b    loc_0F008
  0EFA0  cmpi.w   #$b0, $44(a0)
  0EFA6  bcs.b    loc_0EFB8
  0EFA8  ori.w    #$100, d7
  0EFAC  cmpi.w   #$130, $40(a0)
  0EFB2  bcs.b    loc_0EFB8
  0EFB4  ori.w    #$400, d7
loc_0EFB8:
  0EFB8  ori.w    #$1, $e(a0)
  0EFBE  bra.w    loc_0F0D4
loc_0EFC2:
  0EFC2  move.w   $44(a0), d2
  0EFC6  subi.w   #$a4, d2
  0EFCA  add.w    d2, d2
  0EFCC  addi.w   #$160, d2
  0EFD0  cmp.w    $40(a0), d2
  0EFD4  ble.b    loc_0EFDA
  0EFD6  ori.w    #$808, d7
loc_0EFDA:
  0EFDA  cmpi.w   #$d4, $44(a0)
  0EFE0  bge.b    loc_0EFE6
  0EFE2  ori.w    #$202, d7
loc_0EFE6:
  0EFE6  lea.l    $b0(a0), a2
  0EFEA  sf.b     $9b(a0)
  0EFEE  andi.w   #$8f8f, (a2)
  0EFF2  tst.w    d7
  0EFF4  bne.w    loc_0F0D4
  0EFF8  bclr.b   #$0, $e6(a0)
  0EFFE  ori.w    #$40, d7
  0F002  or.w     d7, (a2)
  0F004  bra.w    entrada_em_cena
loc_0F008:
  0F008  move.b   $fb08.w, d0
  0F00C  cmpi.b   #$4, d0
  0F010  beq.w    loc_0F0A0
  0F014  cmpi.b   #$1, d0
  0F018  beq.w    loc_0F0AC
  0F01C  cmpi.b   #$2, d0
  0F020  beq.b    loc_0F02A
  0F022  cmpi.b   #$3, d0
  0F026  beq.b    loc_0F07E
  0F028  rts
loc_0F02A:
  0F02A  cmpi.w   #$58, $df00.w
  0F030  bcc.b    loc_0F06E
  0F032  cmpi.w   #$58, $e000.w
  0F038  bcc.b    loc_0F06E
  0F03A  cmpa.w   #$df00, a0
  0F03E  bne.b    loc_0F04E
  0F040  btst.b   #$3, $fc(a0)
  0F046  bne.b    loc_0F06E
  0F048  moveq    #$0, d7
  0F04A  bra.w    loc_0F0D4
loc_0F04E:
  0F04E  btst.b   #$3, $fc(a0)
  0F054  bne.b    loc_0F06E
  0F056  move.w   #$400, d7
  0F05A  cmpi.w   #$178, $40(a0)
  0F060  bcc.b    loc_0F0D4
  0F062  bset.b   #$3, $fc(a0)
  0F068  bset.b   #$3, $dffc.w
loc_0F06E:
  0F06E  move.w   #$200, d7
  0F072  cmpi.w   #$b0, $44(a0)
  0F078  bcs.b    loc_0F0D4
  0F07A  moveq    #$0, d7
  0F07C  bra.b    loc_0F08A
loc_0F07E:
  0F07E  cmpi.w   #$d8, $44(a0)
  0F084  bcc.b    loc_0F08A
  0F086  ori.w    #$200, d7
loc_0F08A:
  0F08A  cmpi.w   #$240, $40(a0)
  0F090  bcc.b    loc_0F096
  0F092  ori.w    #$800, d7
loc_0F096:
  0F096  tst.w    d7
  0F098  bne.b    loc_0F0D4
  0F09A  sf.b     $1e(a0)
  0F09E  rts
loc_0F0A0:
  0F0A0  move.w   #$200, d7
  0F0A4  cmpi.w   #$d8, $44(a0)
  0F0AA  bcs.b    loc_0F0D4
loc_0F0AC:
  0F0AC  move.w   #$800, d7
  0F0B0  cmpi.w   #$114, $40(a0)
  0F0B6  bcs.b    loc_0F0D4
  0F0B8  move.w   #$400, d7
  0F0BC  cmpi.w   #$178, $40(a0)
  0F0C2  bcc.b    loc_0F0D4
  0F0C4  cmpi.b   #$1, d0
  0F0C8  bne.b    loc_0F0D0
  0F0CA  move.w   #$100, d7
  0F0CE  bra.b    loc_0F0D4
loc_0F0D0:
  0F0D0  move.w   #$820, d7
loc_0F0D4:
  0F0D4  bclr.b   #$4, $6f(a0)
  0F0DA  sf.b     $b5(a0)
  0F0DE  bra.w    rotina_0908E
loc_0F0E2:
  0F0E2  btst.b   #$5, $fc(a0)
  0F0E8  bne.b    loc_0F154
  0F0EA  cmpi.w   #$d8, $44(a0)
  0F0F0  bcs.b    loc_0F154
  0F0F2  cmpi.w   #$1c0, $40(a0)
  0F0F8  bcs.b    loc_0F154
  0F0FA  bset.b   #$5, $dffc.w
  0F100  bset.b   #$5, $e0fc.w
  0F106  move.b   #$1, $ff882a.l
  0F10E  clr.w    $c8(a0)
  0F112  move.l   #$fffd0000, $4c(a0)
  0F11A  bclr.b   #$2, $6f(a0)
  0F120  cmpi.w   #$2, $c(a0)
  0F126  beq.b    loc_0F13C
  0F128  andi.w   #$1, $e(a0)
  0F12E  ori.w    #$5f, $e(a0)
  0F134  move.w   #$24, $0(a0)
  0F13A  rts
loc_0F13C:
  0F13C  clr.l    $4c(a0)
  0F140  andi.w   #$1, $e(a0)
  0F146  ori.w    #$61, $e(a0)
  0F14C  move.w   #$26, $0(a0)
  0F152  rts
loc_0F154:
  0F154  bra.w    loc_0F07E
loc_0F158:
  0F158  btst.b   #$7, $fc(a0)
  0F15E  bne.b    loc_0F1A8
  0F160  moveq    #$0, d7
  0F162  cmpi.w   #$a4, $44(a0)
  0F168  bcs.b    loc_0F16E
  0F16A  move.w   #$100, d7
loc_0F16E:
  0F16E  move.w   #$312, d0
  0F172  cmpi.w   #$5, $fb02.w
  0F178  beq.b    loc_0F17E
  0F17A  move.w   #$153, d0
loc_0F17E:
  0F17E  cmp.w    $40(a0), d0
  0F182  bcs.b    loc_0F188
  0F184  ori.w    #$800, d7
loc_0F188:
  0F188  addi.w   #$a, d0
  0F18C  cmp.w    $40(a0), d0
  0F190  bcc.b    loc_0F196
  0F192  ori.w    #$400, d7
loc_0F196:
  0F196  tst.w    d7
  0F198  bne.w    loc_0F0D4
  0F19C  move.w   #$0, $e(a0)
  0F1A2  bset.b   #$7, $fc(a0)
loc_0F1A8:
  0F1A8  lea.l    $e000.w, a1
  0F1AC  cmpa.w   #$df00, a0
  0F1B0  beq.b    loc_0F1B6
  0F1B2  lea.l    $df00.w, a1
loc_0F1B6:
  0F1B6  cmpi.w   #$58, $0(a1)
  0F1BC  bcc.b    loc_0F1C6
  0F1BE  btst.b   #$7, $fc(a1)
  0F1C4  beq.b    loc_0F1D8
loc_0F1C6:
  0F1C6  move.w   #$100, d7
  0F1CA  bclr.b   #$4, $6f(a0)
  0F1D0  sf.b     $b5(a0)
  0F1D4  bra.w    loc_0F0D4
loc_0F1D8:
  0F1D8  rts
rotina_0F1DA:
  0F1DA  tst.b    $fd(a0)
  0F1DE  beq.b    loc_0F248
  0F1E0  move.w   #$2, $5c(a0)
  0F1E6  andi.l   #$8080, d7
  0F1EC  btst.b   #$2, $fd(a0)
  0F1F2  bne.b    loc_0F208
  0F1F4  btst.b   #$1, $fd(a0)
  0F1FA  bne.b    loc_0F20A
  0F1FC  subq.w   #$1, $fe(a0)
  0F200  bne.b    loc_0F208
  0F202  bset.b   #$1, $fd(a0)
loc_0F208:
  0F208  rts
loc_0F20A:
  0F20A  move.w   #$210, d1
  0F20E  cmpa.w   #$df00, a0
  0F212  beq.b    loc_0F218
  0F214  move.w   #$1b0, d1
loc_0F218:
  0F218  cmp.w    $40(a0), d1
  0F21C  bcs.b    loc_0F222
  0F21E  ori.w    #$808, d7
loc_0F222:
  0F222  cmpi.w   #$d0, $44(a0)
  0F228  bcc.b    loc_0F230
  0F22A  ori.w    #$200, d7
  0F22E  rts
loc_0F230:
  0F230  btst.b   #$3, d7
  0F234  bne.b    loc_0F208
  0F236  bset.b   #$2, $fd(a0)
  0F23C  cmpa.w   #$df00, a0
  0F240  bne.b    loc_0F208
  0F242  eori.w   #$1, $e(a0)
loc_0F248:
  0F248  rts
rotina_0F24A:
  0F24A  cmpi.w   #$2, $c(a0)
  0F250  ble.b    loc_0F25A
  0F252  cmpi.w   #$c, $c(a0)
  0F258  bne.b    loc_0F260
loc_0F25A:
  0F25A  clr.b    $e9(a0)
  0F25E  rts
loc_0F260:
  0F260  move.b   $e9(a0), $e5(a0)
  0F266  move.l   $80(a0), d1
  0F26A  move.l   $ea(a0), d0
  0F26E  lea.l    $f2b6(pc), a1
  0F272  tst.b    $ff88ee.l
  0F278  beq.b    loc_0F27E
  0F27A  lea.l    $f2c2(pc), a1
loc_0F27E:
  0F27E  add.l    (a1)+, d0
  0F280  moveq    #$3, d2
  0F282  cmp.l    d0, d1
  0F284  bcc.b    loc_0F298
  0F286  sub.l    (a1)+, d0
  0F288  moveq    #$2, d2
  0F28A  cmp.l    d0, d1
  0F28C  bcc.b    loc_0F298
  0F28E  sub.l    (a1)+, d0
  0F290  moveq    #$1, d2
  0F292  cmp.l    d0, d1
  0F294  bcc.b    loc_0F298
  0F296  moveq    #$0, d2
loc_0F298:
  0F298  move.b   d2, $e9(a0)
  0F29C  cmp.b    $e5(a0), d2
  0F2A0  ble.b    loc_0F2B4
  0F2A2  move.l   #$349, d0
  0F2A8  jsr      som_poe_na_fila.l
  0F2AE  bset.b   #$0, $86(a0)
loc_0F2B4:
  0F2B4  rts
  0F2B6  dc       0001 d4c0 0000 9c40 0000 9c40 0000 1770 0000 07d0 0000 07d0
rotina_0F2CE:
  0F2CE  lea.l    $df00.w, a1
  0F2D2  cmpi.w   #$5a, $0(a1)
  0F2D8  bcc.b    loc_0F2EE
  0F2DA  move.w   $e(a1), d0
  0F2DE  andi.w   #$fffe, d0
  0F2E2  cmpi.w   #$0, d0
  0F2E6  beq.b    loc_0F2EE
  0F2E8  cmpi.w   #$38, d0
  0F2EC  bne.b    loc_0F314
loc_0F2EE:
  0F2EE  lea.l    $e000.w, a1
  0F2F2  cmpi.w   #$5a, $0(a1)
  0F2F8  bcc.b    loc_0F30E
  0F2FA  move.w   $e(a1), d0
  0F2FE  andi.w   #$fffe, d0
  0F302  cmpi.w   #$0, d0
  0F306  beq.b    loc_0F30E
  0F308  cmpi.w   #$38, d0
  0F30C  bne.b    loc_0F314
loc_0F30E:
  0F30E  ori.b    #$1, ccr
  0F312  rts
loc_0F314:
  0F314  andi.b   #$fe, ccr
  0F318  rts

; ---- estado 64: troca_de_cena (todos) ----
loc_0F31A:
  0F31A  lea.l    $ea00.w, a1
  0F31E  cmpa.w   #$df00, a0
  0F322  beq.b    loc_0F328
  0F324  lea.l    $ea80.w, a1
loc_0F328:
  0F328  sf.b     $1e(a1)
  0F32C  bset.b   #$1, $1e(a1)
  0F332  bset.b   #$1, $1e(a0)
  0F338  rts
rotina_0F33A:
  0F33A  movem.w  d0-d1, -(a7)
  0F33E  lea.l    paleta_linha0.l, a6
  0F344  jsr      paleta_carrega.l
  0F34A  btst.b   #$6, $a10001.l
  0F352  beq.b    loc_0F35C
  0F354  move.w   #$6ee, d7
loc_0F358:
  0F358  dbra     d7, loc_0F358
loc_0F35C:
  0F35C  move.w   #$100, $a11100.l
  0F364  lea.l    $c00004.l, a6
  0F36A  move.l   #$93409400, (a6)
  0F370  move.w   #$9500, (a6)
  0F374  move.w   #$96fd, (a6)
  0F378  move.w   #$977f, (a6)
  0F37C  move.l   #$c0000080, (a6)
  0F382  move.w   #$0, $a11100.l
  0F38A  movem.w  (a7)+, d0-d1
rotina_0F38E:
  0F38E  cmpi.l   #$30007, $fb02.w
  0F396  beq.b    loc_0F39C
  0F398  clr.b    $f508.w
loc_0F39C:
  0F39C  lea.l    $df00.w, a0
  0F3A0  movem.w  d1, -(a7)
  0F3A4  bsr.b    rotina_0F3B0
  0F3A6  movem.w  (a7)+, d1
  0F3AA  lea.l    $e000.w, a0
  0F3AE  move.w   d1, d0
rotina_0F3B0:
  0F3B0  bclr.b   #$1, $1e(a0)
  0F3B6  move.w   d0, $0(a0)
  0F3BA  cmpi.w   #$5a, d0
  0F3BE  bcs.b    loc_0F3DE
  0F3C0  cmpi.w   #$5a, d0
  0F3C4  beq.b    loc_0F3CE
  0F3C6  cmpi.w   #$5e, d0
  0F3CA  beq.b    loc_0F3D8
  0F3CC  bra.b    loc_0F3F8
loc_0F3CE:
  0F3CE  bsr.w    rotina_0F73C
  0F3D2  bsr.w    rotina_0F784
  0F3D6  bra.b    loc_0F3F8
loc_0F3D8:
  0F3D8  bsr.w    rotina_0FA18
  0F3DC  bra.b    loc_0F3F8
loc_0F3DE:
  0F3DE  bset.b   #$0, $86(a0)
  0F3E4  cmpa.w   #$df00, a0
  0F3E8  beq.b    loc_0F3F2
  0F3EA  jsr      rotina_04FC6.l
  0F3F0  bra.b    loc_0F3F8
loc_0F3F2:
  0F3F2  jsr      rotina_04F90.l
loc_0F3F8:
  0F3F8  rts

; ---- estado 32: golpe_com_arma (todos) ----
; ---- estado 40: estrela_2 (Ash, Shiva, Axel) ----
; ---- estado 3A: golpe_de_arma_b (Dr. Zan) ----
loc_0F3FA:
  0F3FA  btst.b   #$0, $1e(a0)
  0F400  bne.b    loc_0F438
  0F402  bsr.w    rotina_0F4A6
  0F406  jsr      rotina_2577C.l
  0F40C  jsr      rotina_2598A.l
  0F412  jsr      rotina_250CA.l
  0F418  cmpi.w   #$a, $c(a0)
  0F41E  bne.b    loc_0F42C
  0F420  move.w   $e(a0), d0
  0F424  lsr.w    #$1, d0
  0F426  cmpi.w   #$40, d0
  0F42A  beq.b    loc_0F436
loc_0F42C:
  0F42C  cmpi.w   #$4, $c(a0)
  0F432  bne.w    loc_0C7F8
loc_0F436:
  0F436  rts
loc_0F438:
  0F438  clr.w    $3c(a0)
  0F43C  bset.b   #$7, $58(a0)
  0F442  bclr.b   #$5, $58(a0)
  0F448  clr.w    $6a(a0)
  0F44C  move.w   $e(a0), d0
  0F450  lsr.w    #$1, d0
  0F452  move.w   $c(a0), d1
  0F456  move.w   $f472(pc, d1.w), d1
  0F45A  jsr      $f472(pc, d1.w)
  0F45E  andi.w   #$1, $e(a0)
  0F464  ori.w    #$0, $e(a0)
  0F46A  move.w   #$2, $0(a0)
  0F470  rts
  0F472  dc       0014 0014 0032 000e 0016 001e 0032
loc_0F480:
  0F480  cmpi.w   #$42, d0
  0F484  beq.b    loc_0F496
loc_0F486:
  0F486  rts
loc_0F488:
  0F488  cmpi.w   #$44, d0
  0F48C  beq.b    loc_0F496
  0F48E  rts
loc_0F490:
  0F490  cmpi.w   #$40, d0
  0F494  bne.b    loc_0F4A4
loc_0F496:
  0F496  movea.w  $70(a0), a1
  0F49A  subi.b   #$10, $6c(a1)
  0F4A0  ble.w    rotina_11F1E
loc_0F4A4:
  0F4A4  rts
rotina_0F4A6:
  0F4A6  move.w   $e(a0), d0
  0F4AA  lsr.w    #$1, d0
  0F4AC  move.w   $c(a0), d1
  0F4B0  move.w   $f4b8(pc, d1.w), d1
  0F4B4  jmp      $f4b8(pc, d1.w)
  0F4B8  dc       00ac 00ac 00fa 007e 00ac 000e 00ac
loc_0F4C6:
  0F4C6  cmpi.w   #$40, d0
  0F4CA  bne.b    loc_0F50A
  0F4CC  move.w   $18(a0), d0
  0F4D0  cmpi.w   #$1, $16(a0)
  0F4D6  bne.b    loc_0F4DA
  0F4D8  subq.w   #$1, d0
loc_0F4DA:
  0F4DA  move.w   d0, d2
  0F4DC  add.w    d0, d0
  0F4DE  move.b   $f50c(pc, d0.w), d1
  0F4E2  beq.b    loc_0F4FC
  0F4E4  move.w   $b6(a0), d3
  0F4E8  eor.w    d2, d3
  0F4EA  beq.b    loc_0F4FC
  0F4EC  ext.w    d1
  0F4EE  btst.b   #$0, $f(a0)
  0F4F4  bne.b    loc_0F4F8
  0F4F6  neg.w    d1
loc_0F4F8:
  0F4F8  add.w    d1, $50(a0)
loc_0F4FC:
  0F4FC  move.b   $f50d(pc, d0.w), d1
  0F500  ext.w    d1
  0F502  move.w   d1, $3c(a0)
  0F506  move.w   d2, $b6(a0)
loc_0F50A:
  0F50A  rts
  0F50C  dc       0000 e800 00e8 00e8 00e8 00e8 00e8 00e8 00e8 00e8 00e8 00e8 00e8 00e8 00e8 00e8
  0F52C  dc       00e8 00e8 18f8 00fc 0000
loc_0F536:
  0F536  cmpi.w   #$46, d0
  0F53A  bne.b    loc_0F564
  0F53C  move.w   $c2(a0), d0
  0F540  move.b   $f566(pc, d0.w), d1
  0F544  bmi.b    loc_0F564
  0F546  btst.b   #$0, $f(a0)
  0F54C  bne.b    loc_0F550
  0F54E  neg.w    d1
loc_0F550:
  0F550  ext.w    d1
  0F552  add.w    d1, $50(a0)
  0F556  move.b   $f567(pc, d0.w), d1
  0F55A  ext.w    d1
  0F55C  add.w    d1, $54(a0)
  0F560  addq.w   #$2, $c2(a0)
loc_0F564:
  0F564  rts
  0F566  dc       0100 0100 0100 0100 0100 0100 0100 0100 0200 0202 0203 0202 0201 0201 0201 02ff
  0F586  dc       02ff 02ff 02ff 02fe 02ff 02fe 02ff 0200 0200 0100 0100 0100 0100 0100 0100 0100
  0F5A6  dc       0100 0100 0100 0100 0100 ff00
loc_0F5B2:
  0F5B2  cmpi.w   #$7e, $e(a0)
  0F5B8  bcs.b    loc_0F5CE
  0F5BA  cmpi.w   #$2, $18(a0)
  0F5C0  bne.b    loc_0F5CE
  0F5C2  cmpi.w   #$1, $16(a0)
  0F5C8  bne.b    loc_0F5CE
  0F5CA  bsr.w    rotina_0C82C
loc_0F5CE:
  0F5CE  rts

; ---- estado 58: entra_em_cena (todos) ----
loc_0F5D0:
  0F5D0  btst.b   #$2, $6f(a0)
  0F5D6  bne.b    loc_0F616
  0F5D8  move.l   $4c(a0), d0
  0F5DC  add.l    d0, $3c(a0)
  0F5E0  addi.l   #$4000, $4c(a0)
  0F5E8  bmi.b    loc_0F648
  0F5EA  tst.l    $3c(a0)
  0F5EE  bmi.b    loc_0F648
  0F5F0  bset.b   #$2, $6f(a0)
  0F5F6  clr.l    $54(a0)
  0F5FA  clr.l    $3c(a0)
  0F5FE  andi.w   #$1, $e(a0)
  0F604  ori.w    #$1e, $e(a0)
  0F60A  move.l   #$342, d0
  0F610  jsr      som_poe_na_fila.l
loc_0F616:
  0F616  btst.b   #$0, $1e(a0)
  0F61C  beq.b    loc_0F648
  0F61E  andi.w   #$1, $e(a0)
  0F624  ori.w    #$0, $e(a0)
  0F62A  move.w   #$2, $0(a0)
  0F630  bclr.b   #$5, $5b(a0)
  0F636  bclr.b   #$2, $6f(a0)
  0F63C  bset.b   #$7, $58(a0)
  0F642  move.w   #$78, $5c(a0)
loc_0F648:
  0F648  rts

; ---- estado 5C: fora_do_jogo (todos) ----
loc_0F64A:
  0F64A  sf.b     $58(a0)
  0F64E  cmpi.w   #$48, $df00.w
  0F654  beq.b    rotina_0F69A
  0F656  cmpi.w   #$4a, $df00.w
  0F65C  beq.b    rotina_0F69A
  0F65E  cmpi.w   #$52, $df00.w
  0F664  beq.b    rotina_0F69A
  0F666  tst.b    $ff8823.l
  0F66C  bne.b    rotina_0F69A
  0F66E  tst.b    $f50f.w
  0F672  bne.b    rotina_0F69A
  0F674  bra.b    loc_0F678
loc_0F676:
  0F676  rts
loc_0F678:
  0F678  tst.b    $dffd.w
  0F67C  bne.b    rotina_0F69A
  0F67E  btst.b   #$4, $b2(a0)
  0F684  beq.b    loc_0F6BA
  0F686  bclr.b   #$1, $68(a0)
  0F68C  cmpi.b   #$1, $68(a0)
  0F692  beq.b    loc_0F676
  0F694  move.b   #$1, $68(a0)
rotina_0F69A:
  0F69A  move.l   #$402c0003, d5
  0F6A0  tst.b    $ff8819.l
  0F6A6  bne.b    loc_0F6AE
  0F6A8  move.l   #$602c0003, d5
loc_0F6AE:
  0F6AE  moveq    #$0, d4
  0F6B0  moveq    #$10, d7
  0F6B2  moveq    #$4, d6
  0F6B4  jmp      rotina_01F1A.l
loc_0F6BA:
  0F6BA  bclr.b   #$0, $68(a0)
  0F6C0  btst.b   #$7, d7
  0F6C4  beq.b    loc_0F6E8
  0F6C6  move.b   #$1, $df(a0)
  0F6CC  move.l   #$358, d0
  0F6D2  jsr      som_poe_na_fila.l
  0F6D8  move.w   #$5a, $0(a0)
  0F6DE  bsr.b    rotina_0F69A
rotina_0F6E0:
  0F6E0  bsr.w    rotina_0F73C
  0F6E4  bra.w    rotina_0F784
loc_0F6E8:
  0F6E8  move.w   $f608.w, d0
  0F6EC  andi.b   #$f, d0
  0F6F0  bne.b    loc_0F71C
  0F6F2  bchg.b   #$1, $68(a0)
  0F6F8  beq.b    rotina_0F69A
  0F6FA  move.l   #$412e0003, d5
  0F700  tst.b    $ff8819.l
  0F706  bne.b    loc_0F70E
  0F708  move.l   #$612e0003, d5
loc_0F70E:
  0F70E  lea.l    $f71e(pc), a6
  0F712  moveq    #$e, d7
  0F714  moveq    #$0, d6
  0F716  jmp      desenha_mapa_direto.l
loc_0F71C:
  0F71C  rts
  0F71E  dc       86dd 86df 86d2 86e0 86e0 86b5 86c2 86e2 86dd 86b5 86e0 86e1 86ce 86df 86e1
rotina_0F73C:
  0F73C  lea.l    $f774(pc), a6
  0F740  move.l   #$40820003, d5
  0F746  move.l   #$40ac0003, d6
  0F74C  tst.b    $ff8819.l
  0F752  bne.b    loc_0F760
  0F754  move.l   #$60820003, d5
  0F75A  move.l   #$60ac0003, d6
loc_0F760:
  0F760  cmpa.w   #$df00, a0
  0F764  beq.b    loc_0F76A
  0F766  move.l   d6, d5
  0F768  addq.w   #$8, a6
loc_0F76A:
  0F76A  moveq    #$1, d7
  0F76C  moveq    #$1, d6
  0F76E  jmp      desenha_mapa_direto.l
  0F774  dc       868e 868f 8690 8691 8692 8693 8694 8695
rotina_0F784:
  0F784  clr.b    $6c(a0)
  0F788  clr.b    $6e(a0)
  0F78C  lea.l    $df00.w, a1
  0F790  cmpa.w   #$e000, a0
  0F794  beq.b    loc_0F79A
  0F796  lea.l    $e000.w, a1
loc_0F79A:
  0F79A  cmpi.w   #$5c, $0(a1)
  0F7A0  bcc.b    loc_0F7E6
  0F7A2  move.w   $c(a1), d0
  0F7A6  tst.b    $ff88f0.l
  0F7AC  bne.b    loc_0F7E6
  0F7AE  cmp.w    $c(a0), d0
  0F7B2  bne.b    loc_0F7E6
  0F7B4  addq.w   #$2, $c(a0)
  0F7B8  moveq    #$c, d0
  0F7BA  tst.b    $ff88ef.l
  0F7C0  beq.b    loc_0F7C4
  0F7C2  moveq    #$e, d0
loc_0F7C4:
  0F7C4  cmp.w    $c(a0), d0
  0F7C8  bgt.b    loc_0F7E6
  0F7CA  clr.w    $c(a0)
  0F7CE  tst.b    $fb0c.w
  0F7D2  bne.b    loc_0F7E6
  0F7D4  move.w   #$2, $c(a0)
  0F7DA  tst.b    $fb0d.w
  0F7DE  bne.b    loc_0F7E6
  0F7E0  move.w   #$4, $c(a0)
loc_0F7E6:
  0F7E6  lea.l    $ff18.w, a6
  0F7EA  cmpa.w   #$df00, a0
  0F7EE  beq.b    loc_0F7F4
  0F7F0  lea.l    $ff1a.w, a6
loc_0F7F4:
  0F7F4  move.w   $c(a0), (a6)
rotina_0F7F8:
  0F7F8  moveq    #$0, d1
  0F7FA  move.w   $c(a0), d1
  0F7FE  lsr.w    #$1, d1
  0F800  move.b   $f82a(pc, d1.w), d1
  0F804  move.b   d1, $1f(a0)
  0F808  moveq    #$0, d4
  0F80A  move.l   #$d1c0, d3
  0F810  lea.l    $88.w, a1
  0F814  cmpa.w   #$df00, a0
  0F818  beq.b    loc_0F824
  0F81A  move.l   #$d240, d3
  0F820  lea.l    $b2.w, a1
loc_0F824:
  0F824  jmp      rotina_050B6.l
loc_0F82A:
  0F82A  addi.b   #$1, (a1)
  0F82E  andi.b   #$0, d3

; ---- estado 5A: aperte_start (todos) ----
  0F832  sf.b     $58(a0)
  0F836  lea.l    $df00.w, a1
  0F83A  cmpa.w   #$e000, a0
  0F83E  beq.b    loc_0F844
  0F840  lea.l    $e000.w, a1
loc_0F844:
  0F844  cmpi.w   #$48, $0(a1)
  0F84A  beq.b    loc_0F87A
  0F84C  cmpi.w   #$4a, $0(a1)
  0F852  beq.b    loc_0F87A
  0F854  cmpi.w   #$52, $0(a1)
  0F85A  beq.b    loc_0F87A
  0F85C  cmpi.l   #$5, $fb02.w
  0F864  beq.b    loc_0F87C
  0F866  tst.b    $ff8823.l
  0F86C  bne.b    loc_0F87A
  0F86E  tst.b    $f50f.w
  0F872  bne.b    loc_0F87A
  0F874  tst.b    $fd(a1)
  0F878  beq.b    loc_0F87C
loc_0F87A:
  0F87A  rts
loc_0F87C:
  0F87C  move.b   d7, d0
  0F87E  andi.b   #$20, d0
  0F882  beq.b    loc_0F8BC
  0F884  move.l   #$358, d0
  0F88A  jsr      som_poe_na_fila.l
  0F890  clr.l    $80(a0)
  0F894  clr.b    $f0(a0)
  0F898  clr.l    $ea(a0)
  0F89C  clr.w    $94(a0)
  0F8A0  move.w   $ff0a.w, $8a(a0)
  0F8A6  bsr.w    rotina_0841A
  0F8AA  subq.w   #$1, $8a(a0)
  0F8AE  st.b     $f60c.w
  0F8B2  bclr.b   #$0, $68(a0)
  0F8B8  bra.w    loc_0F9A2
loc_0F8BC:
  0F8BC  btst.b   #$2, d7
  0F8C0  beq.b    loc_0F920
loc_0F8C2:
  0F8C2  subq.w   #$2, $c(a0)
  0F8C6  bmi.b    loc_0F8E2
  0F8C8  beq.b    loc_0F8DA
  0F8CA  cmpi.w   #$2, $c(a0)
  0F8D0  bne.b    loc_0F8F2
  0F8D2  tst.b    $fb0d.w
  0F8D6  beq.b    loc_0F8C2
  0F8D8  bra.b    loc_0F8F2
loc_0F8DA:
  0F8DA  tst.b    $fb0c.w
  0F8DE  beq.b    loc_0F8C2
  0F8E0  bra.b    loc_0F8F2
loc_0F8E2:
  0F8E2  moveq    #$a, d1
  0F8E4  tst.b    $ff88ef.l
  0F8EA  beq.b    loc_0F8EE
  0F8EC  moveq    #$c, d1
loc_0F8EE:
  0F8EE  move.w   d1, $c(a0)
loc_0F8F2:
  0F8F2  lea.l    $ff18.w, a6
  0F8F6  cmpa.w   #$df00, a0
  0F8FA  beq.b    loc_0F900
  0F8FC  lea.l    $ff1a.w, a6
loc_0F900:
  0F900  move.w   $c(a0), (a6)
  0F904  cmpi.w   #$5c, $0(a1)
  0F90A  bcc.b    loc_0F980
  0F90C  move.w   $c(a1), d0
  0F910  tst.b    $ff88f0.l
  0F916  bne.b    loc_0F980
  0F918  cmp.w    $c(a0), d0
  0F91C  beq.b    loc_0F8C2
  0F91E  bra.b    loc_0F980
loc_0F920:
  0F920  btst.b   #$3, d7
  0F924  beq.b    loc_0F990
loc_0F926:
  0F926  addq.w   #$2, $c(a0)
  0F92A  cmpi.w   #$2, $c(a0)
  0F930  bne.b    loc_0F938
  0F932  tst.b    $fb0d.w
  0F936  beq.b    loc_0F926
loc_0F938:
  0F938  moveq    #$c, d1
  0F93A  tst.b    $ff88ef.l
  0F940  beq.b    loc_0F944
  0F942  moveq    #$e, d1
loc_0F944:
  0F944  cmp.w    $c(a0), d1
  0F948  bgt.b    loc_0F954
  0F94A  clr.w    $c(a0)
  0F94E  tst.b    $fb0c.w
  0F952  beq.b    loc_0F926
loc_0F954:
  0F954  lea.l    $ff18.w, a6
  0F958  cmpa.w   #$df00, a0
  0F95C  beq.b    loc_0F962
  0F95E  lea.l    $ff1a.w, a6
loc_0F962:
  0F962  move.w   $c(a0), (a6)
  0F966  cmpi.w   #$5c, $0(a1)
  0F96C  bcc.b    loc_0F980
  0F96E  move.w   $c(a1), d0
  0F972  tst.b    $ff88f0.l
  0F978  bne.b    loc_0F980
  0F97A  cmp.w    $c(a0), d0
  0F97E  beq.b    loc_0F926
loc_0F980:
  0F980  bsr.w    rotina_0F7F8
  0F984  move.l   #$357, d0
  0F98A  jsr      som_poe_na_fila.l
loc_0F990:
  0F990  move.w   $f608.w, d0
  0F994  andi.b   #$f, d0
  0F998  beq.b    loc_0F99C
  0F99A  rts
loc_0F99C:
  0F99C  bchg.b   #$0, $68(a0)
loc_0F9A2:
  0F9A2  move.l   #$41860003, d5
  0F9A8  move.l   #$41b00003, d6
  0F9AE  tst.b    $ff8819.l
  0F9B4  bne.b    loc_0F9C2
  0F9B6  move.l   #$61860003, d5
  0F9BC  move.l   #$61b00003, d6
loc_0F9C2:
  0F9C2  cmpa.w   #$df00, a0
  0F9C6  beq.b    loc_0F9CA
  0F9C8  move.l   d6, d5
loc_0F9CA:
  0F9CA  lea.l    $f9e4(pc), a6
  0F9CE  btst.b   #$0, $68(a0)
  0F9D4  bne.b    loc_0F9DA
  0F9D6  lea.l    $f9fe(pc), a6
loc_0F9DA:
  0F9DA  moveq    #$c, d7
  0F9DC  moveq    #$0, d6
  0F9DE  jmp      desenha_mapa_direto.l
  0F9E4  dc       86e0 86d2 86d9 86d2 86d0 86e1 86b5 86dd 86d9 86ce 86e6 86d2 86df 86b5 86b5 86b5
  0FA04  dc       86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5
rotina_0FA18:
  0FA18  moveq    #$24, d1
  0FA1A  cmpa.w   #$df00, a0
  0FA1E  beq.b    loc_0FA22
  0FA20  moveq    #$28, d1
loc_0FA22:
  0FA22  ext.l    d1
  0FA24  swap     d1
  0FA26  move.l   #$40000003, d5
  0FA2C  tst.b    $ff8819.l
  0FA32  bne.b    loc_0FA3A
  0FA34  move.l   #$60000003, d5
loc_0FA3A:
  0FA3A  add.l    d1, d5
  0FA3C  moveq    #$1, d7
  0FA3E  moveq    #$4, d6
  0FA40  move.w   #$86b5, d4
  0FA44  jsr      rotina_01F1A.l
  0FA4A  bsr.w    rotina_0FE4C
  0FA4E  bcc.b    loc_0FACC
  0FA50  move.w   #$62, $0(a0)
  0FA56  clr.w    $68(a0)
  0FA5A  clr.w    $6a(a0)
  0FA5E  clr.w    $f4(a0)
  0FA62  moveq    #$a, d1
  0FA64  moveq    #$0, d2
  0FA66  cmpa.w   #$df00, a0
  0FA6A  beq.b    loc_0FA70
  0FA6C  moveq    #$34, d1
  0FA6E  moveq    #$28, d2
loc_0FA70:
  0FA70  ext.l    d1
  0FA72  swap     d1
  0FA74  ext.l    d2
  0FA76  swap     d2
  0FA78  move.l   #$41800003, d5
  0FA7E  tst.b    $ff8819.l
  0FA84  bne.b    loc_0FA8C
  0FA86  move.l   #$61800003, d5
loc_0FA8C:
  0FA8C  move.l   d5, d0
  0FA8E  add.l    d1, d0
  0FA90  add.l    d2, d5
  0FA92  moveq    #$13, d7
  0FA94  moveq    #$1, d6
  0FA96  move.w   #$86b5, d4
  0FA9A  jsr      rotina_01F1A.l
  0FAA0  move.l   d0, d5
  0FAA2  moveq    #$3, d7
  0FAA4  moveq    #$0, d6
  0FAA6  lea.l    $fb82(pc), a6
  0FAAA  jsr      desenha_mapa_direto.l
  0FAB0  addi.l   #$ff940000, d5
  0FAB6  move.l   d5, $c00004.l
  0FABC  move.w   #$86e8, $c00000.l
  0FAC4  rts
loc_0FAC6:
  0FAC6  moveq    #$0, d2
  0FAC8  bsr.w    rotina_0FE6E
loc_0FACC:
  0FACC  tst.w    $a0(a0)
  0FAD0  bne.b    loc_0FAE2
  0FAD2  move.w   #$ffff, $a0(a0)
  0FAD8  move.w   #$60, $0(a0)
  0FADE  bra.w    rotina_0FB8A
loc_0FAE2:
  0FAE2  move.w   #$5e, $0(a0)
  0FAE8  sf.b     $68(a0)
  0FAEC  move.w   #$708, $f4(a0)
  0FAF2  bsr.w    rotina_0FB8A
  0FAF6  move.l   #$408a0003, d5
  0FAFC  move.l   #$40b40003, d6
  0FB02  tst.b    $ff8819.l
  0FB08  bne.b    loc_0FB16
  0FB0A  move.l   #$608a0003, d5
  0FB10  move.l   #$60b40003, d6
loc_0FB16:
  0FB16  cmpa.w   #$df00, a0
  0FB1A  beq.b    loc_0FB1E
  0FB1C  move.l   d6, d5
loc_0FB1E:
  0FB1E  lea.l    $fb60(pc), a6
  0FB22  moveq    #$7, d7
  0FB24  moveq    #$0, d6
  0FB26  movem.l  d5, -(a7)
  0FB2A  jsr      desenha_mapa_direto.l
  0FB30  move.l   (a7), d5
  0FB32  addi.l   #$120000, d5
  0FB38  moveq    #$0, d7
  0FB3A  moveq    #$0, d6
  0FB3C  move.w   $a0(a0), d4
  0FB40  addi.w   #$86c0, d4
  0FB44  jsr      rotina_01F1A.l
  0FB4A  move.l   (a7)+, d5
  0FB4C  addi.l   #$1000000, d5
  0FB52  moveq    #$8, d7
  0FB54  moveq    #$0, d6
  0FB56  lea.l    $fb70(pc), a6
  0FB5A  jmp      desenha_mapa_direto.l
  0FB60  dc       86d0 86dc 86db 86e1 86d6 86db 86e2 86d2 86d4 86ce 86da 86d2 86b5 86dc 86e3 86d2
  0FB80  dc       86df 86db 86ce 86da 86d2
rotina_0FB8A:
  0FB8A  move.l   #$40000003, d5
  0FB90  move.l   #$402c0003, d6
  0FB96  tst.b    $ff8819.l
  0FB9C  bne.b    loc_0FBAA
  0FB9E  move.l   #$60000003, d5
  0FBA4  move.l   #$602c0003, d6
loc_0FBAA:
  0FBAA  cmpa.w   #$df00, a0
  0FBAE  beq.b    loc_0FBB2
  0FBB0  move.l   d6, d5
loc_0FBB2:
  0FBB2  moveq    #$0, d4
  0FBB4  moveq    #$11, d7
  0FBB6  moveq    #$4, d6
  0FBB8  jmp      rotina_01F1A.l

; ---- estado 60: fim_de_jogo (todos) ----
loc_0FE08:
  0FE08  move.w   $f608.w, d0
  0FE0C  andi.b   #$f, d0
  0FE10  bne.b    loc_0FE4A
  0FE12  bchg.b   #$1, $68(a0)
  0FE18  beq.w    rotina_0FB8A
  0FE1C  move.l   #$41080003, d5
  0FE22  tst.b    $ff8819.l
  0FE28  bne.b    loc_0FE30
  0FE2A  move.l   #$61080003, d5
loc_0FE30:
  0FE30  cmpa.w   #$df00, a0
  0FE34  beq.b    loc_0FE3C
  0FE36  addi.l   #$2c0000, d5
loc_0FE3C:
  0FE3C  lea.l    $fb70(pc), a6
  0FE40  moveq    #$8, d7
  0FE42  moveq    #$0, d6
  0FE44  jmp      desenha_mapa_direto.l
loc_0FE4A:
  0FE4A  rts
rotina_0FE4C:
  0FE4C  lea.l    $ffc0.w, a1
  0FE50  moveq    #$9, d1
  0FE52  move.l   $80(a0), d0
loc_0FE56:
  0FE56  cmp.l    (a1), d0
  0FE58  bhi.b    loc_0FE68
  0FE5A  lea.l    -$10(a1), a1
  0FE5E  dbra     d1, loc_0FE56
  0FE62  andi.b   #$fe, ccr
  0FE66  rts
loc_0FE68:
  0FE68  ori.b    #$1, ccr
  0FE6C  rts
rotina_0FE6E:
  0FE6E  lea.l    $ff30.w, a1
  0FE72  moveq    #$9, d1
  0FE74  move.l   $80(a0), d0
loc_0FE78:
  0FE78  cmp.l    (a1), d0
  0FE7A  bhi.b    loc_0FE86
  0FE7C  lea.l    $10(a1), a1
  0FE80  dbra     d1, loc_0FE78
  0FE84  rts
loc_0FE86:
  0FE86  moveq    #$8, d1
  0FE88  lea.l    $ffb0.w, a2
  0FE8C  lea.l    $10(a2), a3
loc_0FE90:
  0FE90  move.l   $0(a2), $0(a3)
  0FE96  move.l   $4(a2), $4(a3)
  0FE9C  move.l   $8(a2), $8(a3)
  0FEA2  move.l   $e(a2), $c(a3)
  0FEA8  cmpa.w   a2, a1
  0FEAA  beq.b    loc_0FEB8
  0FEAC  lea.l    -$10(a2), a2
  0FEB0  lea.l    -$10(a3), a3
  0FEB4  dbra     d1, loc_0FE90
loc_0FEB8:
  0FEB8  move.l   $80(a0), d0
  0FEBC  cmpi.l   #$f4237, d0
  0FEC2  bcs.b    loc_0FECA
  0FEC4  move.l   #$f4236, d0
loc_0FECA:
  0FECA  move.l   d0, (a1)+
  0FECC  move.b   $fb05.w, d0
  0FED0  cmpi.b   #$7, d0
  0FED4  bcs.b    loc_0FED8
  0FED6  moveq    #$6, d0
loc_0FED8:
  0FED8  tst.b    d2
  0FEDA  beq.b    loc_0FEDE
  0FEDC  moveq    #$9, d0
loc_0FEDE:
  0FEDE  move.b   d0, (a1)+
  0FEE0  move.b   $1f(a0), (a1)+
  0FEE4  cmpi.b   #$11, $1f(a0)
  0FEEA  bne.b    loc_0FEF2
  0FEEC  move.b   #$7, -$1(a1)
loc_0FEF2:
  0FEF2  move.b   $f1(a0), (a1)+
  0FEF6  move.b   $f2(a0), (a1)+
  0FEFA  move.b   $f3(a0), (a1)+
  0FEFE  move.b   $fb15.w, (a1)+
  0FF02  move.w   $94(a0), (a1)+
  0FF06  moveq    #$1, d0
  0FF08  cmpa.w   #$df00, a0
  0FF0C  beq.b    loc_0FF10
  0FF0E  moveq    #$2, d0
loc_0FF10:
  0FF10  move.b   d0, (a1)+
  0FF12  lea.l    $ff3d.w, a2
  0FF16  moveq    #$9, d1
loc_0FF18:
  0FF18  cmp.b    -$1(a2), d0
  0FF1C  bne.b    loc_0FF24
  0FF1E  cmpa.w   a1, a2
  0FF20  beq.b    loc_0FF24
  0FF22  clr.b    (a2)
loc_0FF24:
  0FF24  lea.l    $10(a2), a2
  0FF28  dbra     d1, loc_0FF18
  0FF2C  clr.b    (a1)+
  0FF2E  clr.w    (a1)+
  0FF30  lea.l    $ff88(pc), a2
  0FF34  move.w   (a2)+, d7
loc_0FF36:
  0FF36  move.w   $0(a2), d0
  0FF3A  bmi.b    loc_0FF42
  0FF3C  cmp.w    $c(a0), d0
  0FF40  bne.b    loc_0FF7E
loc_0FF42:
  0FF42  move.b   $3(a2), d0
  0FF46  cmp.b    $f1(a0), d0
  0FF4A  bne.b    loc_0FF7E
  0FF4C  move.b   $5(a2), d0
  0FF50  cmp.b    $f2(a0), d0
  0FF54  bne.b    loc_0FF7E
  0FF56  move.b   $7(a2), d0
  0FF5A  cmp.b    $f3(a0), d0
  0FF5E  bne.b    loc_0FF7E
  0FF60  move.l   $8(a2), d0
  0FF64  beq.b    loc_0FF6E
  0FF66  movea.l  d0, a2
  0FF68  move.b   #$1, (a2)
  0FF6C  bra.b    loc_0FF72
loc_0FF6E:
  0FF6E  addq.w   #$1, $a0(a0)
loc_0FF72:
  0FF72  move.l   #$349, d0
  0FF78  jmp      som_poe_na_fila.l
loc_0FF7E:
  0FF7E  lea.l    $c(a2), a2
  0FF82  dbra     d7, loc_0FF36
  0FF86  rts
  0FF88  dc       0002 0006 0007 001b 000c 00ff ff1d 0006 0012 0014 000f 00ff ff20 ffff 000a 001b
  0FFA8  dc       0016 0000 0000
rotina_0FFAE:
  0FFAE  cmpi.w   #$48, $0(a0)
  0FFB4  beq.w    loc_10196
  0FFB8  cmpi.w   #$4a, $0(a0)
  0FFBE  beq.b    loc_0FFC2
  0FFC0  rts
loc_0FFC2:
  0FFC2  clr.b    $9b(a0)
  0FFC6  bclr.b   #$4, $6f(a0)
  0FFCC  clr.w    $a6(a0)
  0FFD0  lea.l    $b0(a0), a2
  0FFD4  cmpi.l   #$10000, $fb02.w
  0FFDC  bne.b    loc_0FFE6
  0FFDE  btst.b   #$6, (a2)
  0FFE2  beq.b    loc_0FFF6
  0FFE4  bra.b    loc_0FFFA
loc_0FFE6:
  0FFE6  cmpi.l   #$20000, $fb02.w
  0FFEE  bne.b    loc_0FFF6
  0FFF0  btst.b   #$4, (a2)
  0FFF4  bne.b    loc_0FFFA
loc_0FFF6:
  0FFF6  clr.b    $fb12.w
loc_0FFFA:
  0FFFA  sf.b     $58(a0)
  0FFFE  jsr      rotina_11F1E.l
  10004  moveq    #$0, d7
  10006  move.w   $e(a0), d0
  1000A  lsr.w    #$1, d0
  1000C  cmpi.w   #$1, d0
  10010  beq.b    loc_1001C
  10012  cmpi.w   #$1b, d0
  10016  beq.b    loc_1001C
  10018  bra.w    loc_100AA
loc_1001C:
  1001C  move.w   $8c(a0), d0
  10020  beq.w    loc_100AA
  10024  btst.b   #$0, d0
  10028  bne.w    loc_10112
  1002C  cmpi.l   #$10003, $fb02.w
  10034  bne.b    loc_1003E
  10036  cmpi.w   #$c8, $44(a0)
  1003C  bcs.b    loc_10094
loc_1003E:
  1003E  cmpi.l   #$2, $fb02.w
  10046  bne.b    loc_10060
  10048  cmpi.w   #$b8, $44(a0)
  1004E  bcs.b    loc_10060
  10050  cmpi.w   #$488, $40(a0)
  10056  bcc.b    loc_10060
  10058  move.w   #$100, d7
  1005C  bra.w    loc_1035E
loc_10060:
  10060  cmpi.l   #$40004, $fb02.w
  10068  bne.b    loc_1009C
  1006A  cmpi.w   #$160, $44(a0)
  10070  bcc.b    loc_100A4
  10072  move.w   #$360, d1
  10076  cmpi.w   #$c0, $44(a0)
  1007C  bcs.b    loc_10082
  1007E  move.w   #$3a8, d1
loc_10082:
  10082  cmp.w    $40(a0), d1
  10086  bge.w    loc_10358
  1008A  cmp.w    $40(a0), d0
  1008E  blt.b    loc_10094
  10090  ori.w    #$800, d7
loc_10094:
  10094  ori.w    #$200, d7
  10098  bra.w    loc_1035E
loc_1009C:
  1009C  cmp.w    $40(a0), d0
  100A0  bgt.w    loc_10358
loc_100A4:
  100A4  bclr.b   #$4, $1e(a0)
loc_100AA:
  100AA  bset.b   #$0, $af(a0)
  100B0  lea.l    $df00.w, a1
  100B4  cmpa.w   #$df00, a0
  100B8  bne.b    loc_100BE
  100BA  lea.l    $100(a1), a1
loc_100BE:
  100BE  cmpi.w   #$58, $0(a1)
  100C4  bcc.b    loc_100CE
  100C6  btst.b   #$0, $af(a1)
  100CC  beq.b    loc_10104
loc_100CE:
  100CE  bset.b   #$1, $af(a1)
  100D4  bset.b   #$1, $af(a0)
  100DA  bne.b    loc_10104
  100DC  moveq    #$1, d0
  100DE  jsr      som_toca.l
  100E4  move.b   #$1, $f50f.w
  100EA  move.w   #$ffc0, $ff886a.l
  100F2  clr.l    $ff88cc.l
  100F8  clr.l    $ff88d0.l
  100FE  jsr      fade_da_fase_comeca.l
loc_10104:
  10104  jsr      avanca_animacao.l
  1010A  jsr      rotina_125B6(pc)
  1010E  addq.w   #$4, a7
  10110  rts
loc_10112:
  10112  btst.b   #$1, d0
  10116  bne.b    loc_1012E
  10118  bset.b   #$1, $8d(a0)
  1011E  cmp.w    $40(a0), d0
  10122  bcc.b    loc_1012A
  10124  bset.b   #$2, $8d(a0)
loc_1012A:
  1012A  move.w   $8c(a0), d0
loc_1012E:
  1012E  move.l   #$900, d7
  10134  btst.b   #$2, d0
  10138  beq.b    loc_10140
  1013A  move.l   #$500, d7
loc_10140:
  10140  cmpi.w   #$a4, $44(a0)
  10146  bcc.b    loc_1014A
  10148  moveq    #$0, d7
loc_1014A:
  1014A  move.b   $f50e.w, d0
  1014E  movem.w  d0, -(a7)
  10152  clr.b    $f50e.w
  10156  bsr.w    rotina_0908E
  1015A  movem.w  (a7)+, d0
  1015E  move.b   d0, $f50e.w
  10162  move.l   $40(a0), d0
  10166  add.l    $50(a0), d0
  1016A  move.l   d0, $40(a0)
  1016E  clr.l    $50(a0)
  10172  move.l   d0, $2(a0)
  10176  move.l   $44(a0), d0
  1017A  add.l    $54(a0), d0
  1017E  move.l   d0, $44(a0)
  10182  add.l    $3c(a0), d0
  10186  clr.l    $54(a0)
  1018A  move.l   d0, $6(a0)
  1018E  bsr.w    rotina_10AC6
  10192  bra.w    loc_100AA
loc_10196:
  10196  sf.b     $58(a0)
  1019A  tst.l    $fb02.w
  1019E  bne.b    loc_101EA
  101A0  cmpi.w   #$6, $c(a0)
  101A6  bne.b    loc_101D0
  101A8  lea.l    $f521.w, a1
  101AC  cmpa.w   #$df00, a0
  101B0  beq.b    loc_101B6
  101B2  lea.l    $f522.w, a1
loc_101B6:
  101B6  cmpi.b   #$4, (a1)
  101BA  bcc.b    loc_101C8
  101BC  moveq    #$0, d0
  101BE  move.b   (a1), d0
  101C0  btst.l   d0, d7
  101C2  beq.b    loc_101D0
  101C4  addq.b   #$1, (a1)
  101C6  bra.b    loc_101D0
loc_101C8:
  101C8  move.b   #$1, $ff21.w
  101CE  bra.b    loc_101EA
loc_101D0:
  101D0  tst.b    $ff1e.w
  101D4  beq.b    loc_101EA
  101D6  btst.b   #$5, $f704.w
  101DC  beq.b    loc_101E6
  101DE  btst.b   #$5, $f708.w
  101E4  bne.b    loc_101EA
loc_101E6:
  101E6  clr.b    $ff1e.w
loc_101EA:
  101EA  move.w   $e(a0), d0
  101EE  lsr.w    #$1, d0
  101F0  cmpi.w   #$2, d0
  101F4  beq.w    loc_103B4
  101F8  cmpi.w   #$f, d0
  101FC  beq.w    loc_103B4
  10200  clr.l    $3c(a0)
  10204  bset.b   #$4, $6f(a0)
  1020A  move.b   #$8, $98(a0)
  10210  move.w   #$4, $a6(a0)
  10216  cmpi.w   #$1b, d0
  1021A  beq.w    loc_102A8
  1021E  bclr.b   #$4, $6f(a0)
  10224  cmpi.w   #$0, d0
  10228  beq.w    loc_1033C
  1022C  cmpi.w   #$1, d0
  10230  beq.b    loc_1023E
  10232  cmpi.w   #$2f, d0
  10236  beq.w    loc_10452
  1023A  bra.w    loc_1033C
loc_1023E:
  1023E  cmpi.l   #$40004, $fb02.w
  10246  bne.b    loc_10268
  10248  move.w   #$e0, d0
  1024C  cmpa.w   #$df00, a0
  10250  beq.b    loc_10256
  10252  move.w   #$d0, d0
loc_10256:
  10256  cmp.w    $44(a0), d0
  1025A  bge.w    loc_1033C
  1025E  move.l   #$101, d7
  10264  bra.w    loc_1035E
loc_10268:
  10268  cmpi.l   #$30004, $fb02.w
  10270  bne.b    loc_102C6
  10272  cmpi.b   #$1, $fb08.w
  10278  beq.b    loc_10282
  1027A  cmpi.b   #$4, $fb08.w
  10280  bne.b    loc_102C6
loc_10282:
  10282  move.w   #$b8, d0
  10286  cmpa.w   #$df00, a0
  1028A  beq.b    loc_10290
  1028C  move.w   #$a8, d0
loc_10290:
  10290  move.l   #$200, d7
  10296  cmp.w    $44(a0), d0
  1029A  bge.w    loc_1035E
  1029E  andi.w   #$9fff, $a(a0)
  102A4  bra.w    loc_1033C
loc_102A8:
  102A8  cmpi.l   #$2, $fb02.w
  102B0  bne.b    loc_102C6
  102B2  cmpi.w   #$170, $40(a0)
  102B8  bge.w    loc_1033C
  102BC  move.l   #$800, d7
  102C2  bra.w    loc_1035E
loc_102C6:
  102C6  cmpi.l   #$30006, $fb02.w
  102CE  bne.b    loc_102EE
  102D0  cmpi.w   #$80, $40(a0)
  102D6  ble.b    loc_102E6
  102D8  move.b   #$1, $f524.w
  102DE  cmpi.w   #$a0, $40(a0)
  102E4  bge.b    loc_1033C
loc_102E6:
  102E6  move.l   #$800, d7
  102EC  bra.b    loc_1035E
loc_102EE:
  102EE  cmpi.l   #$30007, $fb02.w
  102F6  bne.b    loc_10302
  102F8  cmpi.w   #$112, $40(a0)
  102FE  bge.b    loc_1033C
  10300  bra.b    loc_10358
loc_10302:
  10302  moveq    #$48, d1
  10304  cmpi.w   #$48, $40(a0)
  1030A  blt.b    loc_10358
  1030C  cmpi.l   #$20003, $fb02.w
  10314  bne.b    loc_10322
  10316  move.b   #$1, $fd(a0)
  1031C  move.w   #$b0, $fe(a0)
loc_10322:
  10322  cmpi.l   #$40006, $fb02.w
  1032A  bne.b    loc_1033C
  1032C  bset.b   #$0, $f526.w
  10332  bne.b    loc_1033C
  10334  move.w   #$4, $ff886c.l
loc_1033C:
  1033C  clr.l    $3c(a0)
  10340  bclr.b   #$4, $6f(a0)
  10346  bset.b   #$7, $58(a0)
  1034C  clr.w    $a6(a0)
  10350  move.w   #$2, $0(a0)
  10356  rts
loc_10358:
  10358  move.l   #$800, d7
loc_1035E:
  1035E  move.b   $f50e.w, d0
  10362  movem.w  d0, -(a7)
  10366  clr.b    $f50e.w
  1036A  bsr.w    rotina_0908E
  1036E  movem.w  (a7)+, d0
  10372  move.b   d0, $f50e.w
loc_10376:
  10376  move.l   $40(a0), d0
  1037A  add.l    $50(a0), d0
  1037E  move.l   d0, $40(a0)
  10382  clr.l    $50(a0)
  10386  move.l   d0, $2(a0)
  1038A  move.l   $44(a0), d0
  1038E  add.l    $54(a0), d0
  10392  move.l   d0, $44(a0)
  10396  add.l    $3c(a0), d0
  1039A  clr.l    $54(a0)
  1039E  move.l   d0, $6(a0)
  103A2  bsr.w    rotina_10AC6
  103A6  jsr      avanca_animacao.l
  103AC  jsr      rotina_125B6(pc)
  103B0  addq.w   #$4, a7
  103B2  rts
loc_103B4:
  103B4  st.b     $f524.w
  103B8  btst.b   #$2, $6f(a0)
  103BE  beq.b    loc_103E6
  103C0  btst.b   #$0, $1e(a0)
  103C6  beq.b    loc_103E4
  103C8  sf.b     $f524.w
  103CC  andi.w   #$1, $e(a0)
  103D2  ori.w    #$0, $e(a0)
  103D8  move.w   #$2, $0(a0)
  103DE  bclr.b   #$2, $6f(a0)
loc_103E4:
  103E4  bra.b    loc_10376
loc_103E6:
  103E6  move.w   #$2, $50(a0)
  103EC  addi.l   #$ffffa000, $54(a0)
  103F4  move.l   $4c(a0), d0
  103F8  add.l    d0, $3c(a0)
  103FC  move.l   #$4000, d0
  10402  cmpi.w   #$4, $c(a0)
  10408  bne.b    loc_10418
  1040A  cmpi.w   #$1, $18(a0)
  10410  bne.b    loc_10418
  10412  move.l   #$1800, d0
loc_10418:
  10418  add.l    d0, $4c(a0)
  1041C  bmi.b    loc_103E4
  1041E  tst.l    $3c(a0)
  10422  bpl.b    loc_1042E
  10424  move.b   #$1, $68(a0)
  1042A  bra.w    loc_10376
loc_1042E:
  1042E  tst.b    $68(a0)
  10432  beq.b    loc_103E4
  10434  bset.b   #$2, $6f(a0)
  1043A  andi.w   #$1, $e(a0)
  10440  ori.w    #$1e, $e(a0)
  10446  clr.l    $54(a0)
  1044A  clr.l    $3c(a0)
  1044E  bra.w    loc_10376
loc_10452:
  10452  move.w   $c(a0), d0
  10456  add.w    d0, d0
  10458  movea.l  $1047c(pc, d0.w), a1
  1045C  jsr      (a1)
  1045E  cmpi.w   #$2, $0(a0)
  10464  bne.b    loc_10478
  10466  andi.w   #$1, $e(a0)
  1046C  ori.w    #$2, $e(a0)
  10472  move.w   #$48, $0(a0)
loc_10478:
  10478  bra.w    loc_10376
  1047C  dc       0000 cc32 0000 cc32 0000 cc32 0000 cc32 0000 d070 0000 cc32 0000 d37e

; ---- estado 44: na_moto (todos) ----
loc_1108E:
  1108E  bset.b   #$4, $1e(a0)
  11094  tst.w    $5c(a0)
  11098  beq.b    loc_1109E
  1109A  subq.w   #$1, $5c(a0)
loc_1109E:
  1109E  tst.b    $f50e.w
  110A2  beq.b    loc_110B8
  110A4  move.w   #$16, $0(a0)
  110AA  andi.w   #$1, $e(a0)
  110B0  ori.w    #$41, $e(a0)
  110B6  rts
loc_110B8:
  110B8  bsr.w    rotina_113A6
  110BC  bcc.b    loc_110C0
  110BE  rts
loc_110C0:
  110C0  bset.b   #$7, $58(a0)
loc_110C6:
  110C6  move.w   d7, d0
  110C8  andi.w   #$7070, d0
  110CC  bne.w    loc_111F4
  110D0  move.w   #$47, d2
  110D4  moveq    #$0, d0
  110D6  move.w   $c(a0), d0
  110DA  lea.l    $111d8(pc), a1
  110DE  move.w   (a1, d0.w), d0
  110E2  lsl.l    #$8, d0
  110E4  move.l   d0, d1
  110E6  lsr.l    #$1, d1
  110E8  btst.b   #$b, d7
  110EC  beq.b    loc_11112
  110EE  btst.b   #$3, d7
  110F2  bne.b    loc_110FA
  110F4  move.w   #$41, d2
  110F8  bra.b    loc_1110C
loc_110FA:
  110FA  andi.w   #$1, $e(a0)
  11100  ori.w    #$3f, $e(a0)
  11106  move.b   #$8, $ee(a0)
loc_1110C:
  1110C  add.l    d0, $50(a0)
  11110  bra.b    loc_1113A
loc_11112:
  11112  btst.b   #$a, d7
  11116  beq.b    loc_1113A
  11118  btst.b   #$2, d7
  1111C  bne.b    loc_11124
  1111E  move.w   #$3f, d2
  11122  bra.b    loc_11136
loc_11124:
  11124  andi.w   #$1, $e(a0)
  1112A  ori.w    #$41, $e(a0)
  11130  move.b   #$8, $ee(a0)
loc_11136:
  11136  sub.l    d0, $50(a0)
loc_1113A:
  1113A  btst.b   #$9, d7
  1113E  beq.b    loc_11156
  11140  btst.b   #$1, d7
  11144  beq.b    loc_1114C
  11146  move.b   #$88, $ee(a0)
loc_1114C:
  1114C  move.w   #$45, d2
  11150  add.l    d1, $54(a0)
  11154  bra.b    loc_11170
loc_11156:
  11156  btst.b   #$8, d7
  1115A  beq.b    loc_11170
  1115C  btst.b   #$0, d7
  11160  beq.b    loc_11168
  11162  move.b   #$88, $ee(a0)
loc_11168:
  11168  move.w   #$43, d2
  1116C  sub.l    d1, $54(a0)
loc_11170:
  11170  tst.b    $ee(a0)
  11174  beq.b    loc_111AE
  11176  bpl.b    loc_111A8
  11178  move.w   d7, d0
  1117A  andi.w   #$303, d0
  1117E  bne.b    loc_111AE
  11180  move.b   $ee(a0), d0
  11184  bclr.b   #$7, d0
  11188  subq.b   #$1, d0
  1118A  bne.b    loc_11192
  1118C  clr.b    $ee(a0)
  11190  bra.b    loc_111AE
loc_11192:
  11192  cmpi.b   #$7, d0
  11196  bne.b    loc_1119E
  11198  eori.b   #$6, $f(a0)
loc_1119E:
  1119E  bset.b   #$7, d0
  111A2  move.b   d0, $ee(a0)
  111A6  bra.b    loc_111B2
loc_111A8:
  111A8  subq.b   #$1, $ee(a0)
  111AC  bra.b    loc_111B2
loc_111AE:
  111AE  move.w   d2, $e(a0)
loc_111B2:
  111B2  cmpi.w   #$2, $c(a0)
  111B8  ble.b    loc_111C2
  111BA  cmpi.w   #$c, $c(a0)
  111C0  bne.b    loc_111CE
loc_111C2:
  111C2  andi.w   #$1, $e(a0)
  111C8  ori.w    #$47, $e(a0)
loc_111CE:
  111CE  jsr      rotina_25500.l
  111D4  bra.w    loc_1132C
  111D8  dc       0180 0180 0180 0140 0180 01a0 01c0 0200 0200 0200 01c0 0200 0220 0240
loc_111F4:
  111F4  clr.b    $ee(a0)
  111F8  moveq    #$0, d0
  111FA  move.w   $c(a0), d0
  111FE  move.w   $111e6(pc, d0.w), d0
  11202  lsl.l    #$8, d0
  11204  move.l   d0, d1
  11206  lsr.l    #$1, d1
  11208  move.w   d7, d2
  1120A  andi.w   #$f00, d2
  1120E  lsr.w    #$6, d2
  11210  andi.w   #$fffc, d2
  11214  move.w   $11256(pc, d2.w), d6
  11218  lea.l    $11258(pc, d2.w), a1
  1121C  tst.b    (a1)+
  1121E  beq.b    loc_11226
  11220  bpl.b    loc_11228
  11222  neg.l    d0
  11224  bra.b    loc_11228
loc_11226:
  11226  moveq    #$0, d0
loc_11228:
  11228  tst.b    (a1)
  1122A  beq.b    loc_11232
  1122C  bpl.b    loc_11234
  1122E  neg.l    d1
  11230  bra.b    loc_11234
loc_11232:
  11232  moveq    #$0, d1
loc_11234:
  11234  move.w   d6, $e(a0)
  11238  move.w   #$56, $0(a0)
  1123E  bclr.b   #$2, $6f(a0)
  11244  add.l    d0, $50(a0)
  11248  add.l    d1, $54(a0)
  1124C  move.l   d0, $48(a0)
  11250  move.l   d1, $4c(a0)
  11254  rts
  11256  dc       0099 0100 009d 00ff 009f 0001 009f 0001 009b ff00 009d ffff 009f ff01 009f ff01
  11276  dc       0099 0100 009d 01ff 009f 0101 009f 0101 0099 0100 009d 01ff
loc_1128E:
  1128E  ori.l    #$101009f, (a7)+
  11294  btst.l   d0, d1
  11296  jsr      rotina_250CA.l
  1129C  bsr.w    rotina_113A6
  112A0  bcc.b    loc_112A4
  112A2  rts
loc_112A4:
  112A4  move.l   $48(a0), d0
  112A8  add.l    d0, $50(a0)
  112AC  move.l   $4c(a0), d0
  112B0  add.l    d0, $54(a0)
  112B4  btst.b   #$2, $6f(a0)
  112BA  bne.b    loc_11310
  112BC  btst.b   #$0, $1e(a0)
  112C2  beq.b    loc_112EC
  112C4  clr.l    $48(a0)
  112C8  clr.l    $4c(a0)
loc_112CC:
  112CC  move.w   $e(a0), d0
  112D0  andi.w   #$fffe, d0
  112D4  subi.w   #$98, d0
  112D8  move.w   $11324(pc, d0.w), $e(a0)
  112DE  bset.b   #$2, $6f(a0)
  112E4  move.w   #$8, $68(a0)
  112EA  rts
loc_112EC:
  112EC  move.l   $48(a0), d0
  112F0  add.l    d0, $50(a0)
  112F4  move.l   $4c(a0), d0
  112F8  add.l    d0, $54(a0)
  112FC  btst.b   #$1, $58(a0)
  11302  beq.b    loc_1130E
  11304  neg.l    $48(a0)
  11308  neg.l    $4c(a0)
  1130C  bra.b    loc_112CC
loc_1130E:
  1130E  rts
loc_11310:
  11310  subq.w   #$1, $68(a0)
  11314  bne.b    loc_11322
  11316  move.w   #$47, $e(a0)
  1131C  move.w   #$44, $0(a0)
loc_11322:
  11322  rts
  11324  dc       003f 0041 0045 0043
loc_1132C:
  1132C  btst.b   #$2, $58(a0)
