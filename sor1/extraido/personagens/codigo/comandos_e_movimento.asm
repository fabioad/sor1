  02CD2  jsr      $3266(pc)
  02CD6  bne.b    loc_02CEA
  02CD8  jsr      $322a(pc)
  02CDC  bne.b    loc_02CEA
  02CDE  jsr      $2fcc(pc)
  02CE2  bne.b    loc_02CEA
  02CE4  jsr      $3028(pc)
  02CE8  beq.b    loc_02CEC
loc_02CEA:
  02CEA  rts      
loc_02CEC:
  02CEC  moveq    #$0, d0
  02CEE  move.b   $54(a0), d0
  02CF2  andi.b   #$f, d0
  02CF6  add.w    d0, d0
  02CF8  move.w   $2d00(pc, d0.w), d0
  02CFC  jmp      $2d00(pc, d0.w)
        ...
  02D20  jsr      $3266(pc)
  02D24  bne.b    loc_02D38
  02D26  jsr      $322a(pc)
  02D2A  bne.b    loc_02D38
  02D2C  jsr      $3010(pc)
  02D30  bne.b    loc_02D38
  02D32  jsr      $3084(pc)
  02D36  beq.b    loc_02D3A
loc_02D38:
  02D38  rts      
loc_02D3A:
  02D3A  movea.w  $5e(a0), a2
  02D3E  cmpi.b   #$4, $30(a2)
  02D44  bne.b    loc_02D62
  02D46  movea.w  $52(a2), a1
  02D4A  cmpa.w   a1, a0
  02D4C  bne.b    loc_02D62
  02D4E  moveq    #$0, d0
  02D50  move.b   $54(a0), d0
  02D54  andi.b   #$f, d0
  02D58  add.w    d0, d0
  02D5A  move.w   $2d6c(pc, d0.w), d0
  02D5E  jmp      $2d6c(pc, d0.w)
loc_02D62:
  02D62  clr.b    $60(a0)
  02D66  clr.w    $5e(a0)
  02D6A  bra.b    loc_02CEC
        ...
  02D8C  moveq    #$30, d0
  02D8E  bra.b    loc_02DE6
  02D90  moveq    #$35, d0
  02D92  bra.b    loc_02DCA
  02D94  moveq    #$34, d0
  02D96  bra.b    loc_02DCA
  02D98  moveq    #$39, d0
  02D9A  bra.b    loc_02DCA
  02D9C  moveq    #$38, d0
  02D9E  bra.b    loc_02DCA
  02DA0  moveq    #$33, d0
  02DA2  bra.b    loc_02DCA
  02DA4  moveq    #$32, d0
  02DA6  bra.b    loc_02DCA
  02DA8  moveq    #$36, d0
  02DAA  bra.b    loc_02DAE
  02DAC  moveq    #$3a, d0
loc_02DAE:
  02DAE  bset.b   #$0, $58(a0)
  02DB4  beq.b    loc_02DC8
  02DB6  bset.b   #$1, $58(a0)
  02DBC  move.b   $a(a0), $5a(a0)
  02DC2  move.b   $d(a0), $5b(a0)
loc_02DC8:
  02DC8  bra.b    loc_02DE6
loc_02DCA:
  02DCA  bset.b   #$0, $58(a0)
  02DD0  beq.b    loc_02DE4
  02DD2  bset.b   #$1, $58(a0)
  02DD8  move.b   $a(a0), $5a(a0)
  02DDE  move.b   $d(a0), $5b(a0)
loc_02DE4:
  02DE4  bra.b    loc_02DF0
loc_02DE6:
  02DE6  move.b   $30(a0), d1
  02DEA  andi.b   #$1, d1
  02DEE  add.b    d1, d0
loc_02DF0:
  02DF0  move.b   $30(a0), d1
  02DF4  eor.b    d0, d1
  02DF6  beq.b    loc_02E2C
  02DF8  move.b   d0, $30(a0)
  02DFC  lea.l    $2f2c(pc), a1
  02E00  move.b   (a1, d0.w), d0
  02E04  movea.l  $4(a0), a1
  02E08  jsr      $35d0(pc)
  02E0C  jsr      anim_duracao_le(pc)
  02E10  jsr      $3614(pc)
  02E14  jsr      $3936(pc)
  02E18  bclr.b   #$1, $58(a0)
  02E1E  beq.b    loc_02E2C
  02E20  move.b   $5a(a0), $a(a0)
  02E26  move.b   $5b(a0), $d(a0)
loc_02E2C:
  02E2C  jsr      $2e32(pc)
  02E30  rts      
  02E32  move.w   $8(a0), d1
  02E36  andi.b   #$fc, d1
  02E3A  cmpi.w   #$28, d1
  02E3E  beq.b    loc_02E46
  02E40  cmpi.w   #$30, d1
  02E44  bne.b    loc_02E58
loc_02E46:
  02E46  move.b   $60(a0), d1
  02E4A  beq.b    loc_02E58
  02E4C  subq.b   #$8, d1
  02E4E  add.w    d1, d1
  02E50  move.w   $2e5a(pc, d1.w), d1
  02E54  jmp      $2e5a(pc, d1.w)
loc_02E58:
  02E58  rts      
        ...
  02E64  rts      
  02E66  addq.w   #$4, $8(a0)
  02E6A  rts      
  02E6C  cmpi.b   #$6, $30(a0)
  02E72  bcs.b    loc_02E78
  02E74  moveq    #$2, d0
  02E76  bra.b    loc_02EE8
loc_02E78:
  02E78  rts      
  02E7A  moveq    #$9, d0
  02E7C  bra.b    loc_02EB4
  02E7E  moveq    #$8, d0
  02E80  bra.b    loc_02EB4
  02E82  moveq    #$d, d0
  02E84  bra.b    loc_02EB4
  02E86  moveq    #$c, d0
  02E88  bra.b    loc_02EB4
  02E8A  moveq    #$7, d0
  02E8C  bra.b    loc_02EB4
  02E8E  moveq    #$6, d0
  02E90  bra.b    loc_02EB4
  02E92  moveq    #$a, d0
  02E94  bra.b    loc_02E98
  02E96  moveq    #$e, d0
loc_02E98:
  02E98  bset.b   #$0, $58(a0)
  02E9E  beq.b    loc_02EB2
  02EA0  bset.b   #$1, $58(a0)
  02EA6  move.b   $a(a0), $5a(a0)
  02EAC  move.b   $d(a0), $5b(a0)
loc_02EB2:
  02EB2  bra.b    loc_02EE8
loc_02EB4:
  02EB4  bset.b   #$0, $58(a0)
  02EBA  beq.b    loc_02ECE
  02EBC  bset.b   #$1, $58(a0)
  02EC2  move.b   $a(a0), $5a(a0)
  02EC8  move.b   $d(a0), $5b(a0)
loc_02ECE:
  02ECE  bra.b    loc_02EF2
  02ED0  move.w   $7e(a0), d1
  02ED4  beq.w    loc_02EF2
  02ED8  movea.w  d1, a1
  02EDA  move.w   $10(a0), d2
  02EDE  cmp.w    $10(a1), d2
  02EE2  bcs.b    loc_02EF2
  02EE4  addq.w   #$1, d0
  02EE6  bra.b    loc_02EF2
loc_02EE8:
  02EE8  move.b   $30(a0), d1
  02EEC  andi.b   #$1, d1
  02EF0  add.b    d1, d0
loc_02EF2:
  02EF2  move.b   $30(a0), d1
  02EF6  eor.b    d0, d1
  02EF8  beq.b    loc_02F2A
  02EFA  move.b   d0, $30(a0)
  02EFE  move.b   $2f2c(pc, d0.w), d0
  02F02  movea.l  $4(a0), a1
  02F06  jsr      $35d0(pc)
  02F0A  jsr      anim_duracao_le(pc)
  02F0E  jsr      $3614(pc)
  02F12  jsr      $3936(pc)
  02F16  bclr.b   #$1, $58(a0)
  02F1C  beq.b    loc_02F2A
  02F1E  move.b   $5a(a0), $a(a0)
  02F24  move.b   $5b(a0), $d(a0)
loc_02F2A:
  02F2A  rts      
        ...
  02FCC  btst.b   #$5, $55(a0)
  02FD2  beq.b    loc_02FE2
  02FD4  moveq    #$a0, d7
  02FD6  jsr      $35d6(pc)
  02FDA  moveq    #$10, d0
  02FDC  jsr      $2ee8(pc)
  02FE0  moveq    #$ff, d7
loc_02FE2:
  02FE2  rts      
  02FE4  btst.b   #$5, $55(a0)
  02FEA  beq.b    loc_0300E
  02FEC  moveq    #$a0, d7
  02FEE  jsr      $35d6(pc)
  02FF2  moveq    #$76, d0
  02FF4  moveq    #$0, d1
  02FF6  cmpi.b   #$66, $30(a0)
  02FFC  bcs.b    loc_03004
  02FFE  move.w   #$80, d0
  03002  moveq    #$1, d1
loc_03004:
  03004  move.b   d1, $4a(a0)
  03008  jsr      $2c74(pc)
  0300C  moveq    #$ff, d7
loc_0300E:
  0300E  rts      
  03010  btst.b   #$5, $55(a0)
  03016  beq.b    loc_03026
  03018  moveq    #$a0, d7
  0301A  jsr      $35d6(pc)
  0301E  moveq    #$3c, d0
  03020  jsr      $2de6(pc)
  03024  moveq    #$ff, d7
loc_03026:
  03026  rts      
  03028  bclr.b   #$5, $58(a0)
  0302E  bne.b    loc_0303A
  03030  btst.b   #$4, $55(a0)
  03036  bne.b    loc_0304C
  03038  rts      
loc_0303A:
  0303A  bset.b   #$1, $58(a0)
  03040  move.b   #$1, $5a(a0)
  03046  move.b   #$2, $5b(a0)
loc_0304C:
  0304C  jsr      $3136(pc)
  03050  bne.b    loc_03080
  03052  bclr.b   #$0, $59(a0)
  03058  beq.b    loc_03070
  0305A  bclr.b   #$1, $58(a0)
  03060  move.b   $5d(a0), d0
  03064  andi.w   #$fe, d0
  03068  addq.w   #$2, d0
  0306A  cmpi.b   #$20, d0
  0306E  bcs.b    loc_03078
loc_03070:
  03070  move.b   #$10, $5c(a0)
  03076  moveq    #$18, d0
loc_03078:
  03078  move.b   d0, $5d(a0)
  0307C  jsr      $2ee8(pc)
loc_03080:
  03080  moveq    #$ff, d7
  03082  rts      
  03084  btst.b   #$4, $55(a0)
  0308A  beq.w    loc_03134
  0308E  jsr      $3136(pc)
  03092  bne.w    loc_03132
  03096  move.b   $60(a0), d1
  0309A  moveq    #$48, d0
  0309C  cmpi.b   #$a, d1
  030A0  beq.b    loc_0311C
  030A2  cmpi.b   #$b, d1
  030A6  beq.b    loc_0311C
  030A8  moveq    #$44, d0
  030AA  cmpi.b   #$c, d1
  030AE  beq.b    loc_0312E
  030B0  cmpi.b   #$9, d1
  030B4  bne.b    loc_030C4
  030B6  movea.w  $5e(a0), a1
  030BA  tst.b    $54(a1)
  030BE  beq.b    loc_0312E
  030C0  moveq    #$46, d0
  030C2  bra.b    loc_0312E
loc_030C4:
  030C4  lea.l    objetos.w, a1
  030C8  moveq    #$1f, d7
  030CA  move.w   $10(a0), d1
  030CE  move.w   $14(a0), d2
  030D2  subi.w   #$c, d2
  030D6  move.w   d2, d3
  030D8  addi.w   #$18, d3
loc_030DC:
  030DC  tst.b    $0(a1)
  030E0  beq.b    loc_03124
  030E2  cmpi.b   #$16, $0(a1)
  030E8  beq.b    loc_03124
  030EA  move.w   $10(a1), d4
  030EE  sub.w    d1, d4
  030F0  bcs.b    loc_030FC
  030F2  btst.b   #$0, $30(a0)
  030F8  bne.b    loc_03124
  030FA  bra.b    loc_03106
loc_030FC:
  030FC  btst.b   #$0, $30(a0)
  03102  beq.b    loc_03124
  03104  neg.w    d4
loc_03106:
  03106  cmpi.w   #$90, d4
  0310A  bcc.b    loc_03124
  0310C  move.w   $14(a1), d4
  03110  cmp.w    d2, d4
  03112  bcs.b    loc_03124
  03114  cmp.w    d3, d4
  03116  bcc.b    loc_03124
  03118  moveq    #$46, d0
  0311A  bra.b    loc_0312E
loc_0311C:
  0311C  moveq    #$a7, d7
  0311E  jsr      $35d6(pc)
  03122  bra.b    loc_0312E
loc_03124:
  03124  lea.l    $80(a1), a1
  03128  dbra     d7, loc_030DC
  0312C  moveq    #$44, d0
loc_0312E:
  0312E  jsr      $2de6(pc)
loc_03132:
  03132  moveq    #$ff, d7
loc_03134:
  03134  rts      
  03136  move.b   $30(a0), d0
  0313A  andi.b   #$fe, d0
  0313E  cmpi.b   #$28, d0
  03142  beq.w    loc_03226
  03146  move.w   $10(a0), d1
  0314A  addi.w   #$ffec, d1
  0314E  move.w   d1, d2
  03150  addi.w   #$28, d2
  03154  move.w   $14(a0), d3
  03158  addi.w   #$fff0, d3
  0315C  move.w   d3, d4
  0315E  addi.w   #$20, d4
  03162  move.w   $18(a0), d5
  03166  addi.w   #$fff8, d5
  0316A  move.w   d5, d6
  0316C  addq.w   #$8, d6
  0316E  lea.l    objetos.w, a1
  03172  moveq    #$43, d7
loc_03174:
  03174  move.w   $10(a1), d0
  03178  cmp.w    d0, d1
  0317A  bgt.w    loc_0321E
  0317E  cmp.w    d0, d2
  03180  blt.w    loc_0321E
  03184  move.w   $14(a1), d0
  03188  cmp.w    d0, d3
  0318A  bgt.w    loc_0321E
  0318E  cmp.w    d0, d4
  03190  blt.w    loc_0321E
  03194  move.w   $18(a1), d0
  03198  cmp.w    d0, d5
  0319A  bgt.w    loc_0321E
  0319E  cmp.w    d0, d6
  031A0  blt.w    loc_0321E
  031A4  cmpi.b   #$8, $0(a1)
  031AA  bcs.b    loc_031EE
  031AC  cmpi.b   #$d, $0(a1)
  031B2  bcc.b    loc_031EE
  031B4  tst.b    $51(a1)
  031B8  bne.b    loc_031EE
  031BA  cmpi.b   #$3, $50(a1)
  031C0  bcc.b    loc_031EE
  031C2  tst.b    $60(a0)
  031C6  beq.b    loc_031D0
  031C8  movea.w  $5e(a0), a2
  031CC  clr.b    $51(a2)
loc_031D0:
  031D0  move.b   $0(a1), $60(a0)
  031D6  move.w   a1, $5e(a0)
loc_031DA:
  031DA  move.w   a0, $52(a1)
  031DE  move.b   #$1, $51(a1)
  031E4  moveq    #$28, d0
  031E6  jsr      $2de6(pc)
  031EA  moveq    #$ff, d7
  031EC  rts      
loc_031EE:
  031EE  cmpi.b   #$47, $0(a1)
  031F4  beq.b    loc_031DA
  031F6  cmpi.b   #$4b, $0(a1)
  031FC  beq.b    loc_031DA
  031FE  cmpi.b   #$4c, $0(a1)
        ...
  03202  ori.b    #$d4, d0
        ...
  03204  beq.b    loc_031DA
  03206  cmpi.b   #$4f, $0(a1)
  0320C  beq.b    loc_031DA
  0320E  cmpi.b   #$3f, $0(a1)
  03214  beq.b    loc_031DA
  03216  cmpi.b   #$40, $0(a1)
  0321C  beq.b    loc_031DA
loc_0321E:
  0321E  lea.l    $80(a1), a1
  03222  dbra     d7, loc_03174
loc_03226:
  03226  moveq    #$0, d7
  03228  rts      
  0322A  btst.b   #$4, $54(a0)
  03230  beq.b    loc_03264
  03232  btst.b   #$5, $55(a0)
  03238  bne.b    loc_0324A
  0323A  btst.b   #$5, $54(a0)
  03240  beq.b    loc_03264
  03242  btst.b   #$4, $55(a0)
        ...
  03244  ori.b    #$55, d4
  03248  beq.b    loc_03264
loc_0324A:
  0324A  moveq    #$20, d0
  0324C  move.b   $60(a0), d1
  03250  beq.b    loc_03254
  03252  moveq    #$4a, d0
loc_03254:
  03254  cmpi.b   #$1, $50(a0)
  0325A  bne.b    loc_0325E
  0325C  addq.b   #$2, d0
loc_0325E:
  0325E  jsr      $2ee8(pc)
  03262  moveq    #$ff, d7
loc_03264:
  03264  rts      
  03266  cmpi.b   #$3, $7c(a0)
  0326C  bne.b    loc_032B4
  0326E  bclr.b   #$7, $4b(a0)
  03274  movea.w  $7e(a0), a1
  03278  move.w   $8(a0), d0
  0327C  andi.b   #$2, d0
  03280  move.w   $8(a1), d1
  03284  andi.b   #$2, d1
  03288  eor.b    d0, d1
  0328A  bne.b    loc_032B8
  0328C  move.w   $10(a1), d1
  03290  tst.b    d0
  03292  bne.b    loc_0329C
  03294  cmp.w    $10(a0), d1
  03298  bcc.b    loc_032BE
  0329A  bra.b    loc_032A2
loc_0329C:
  0329C  cmp.w    $10(a0), d1
  032A0  bcs.b    loc_032BE
loc_032A2:
  032A2  cmpi.b   #$1, $0(a1)
  032A8  bne.b    loc_032B0
  032AA  move.b   #$5, $7d(a1)
loc_032B0:
  032B0  clr.b    $7d(a0)
loc_032B4:
  032B4  moveq    #$0, d7
  032B6  rts      
loc_032B8:
  032B8  moveq    #$1, d1
  032BA  moveq    #$60, d0
  032BC  bra.b    loc_032C2
loc_032BE:
  032BE  moveq    #$2, d1
  032C0  moveq    #$66, d0
loc_032C2:
  032C2  move.b   d1, $7d(a0)
  032C6  move.w   a1, $4c(a0)
  032CA  jsr      $2c74(pc)
  032CE  move.b   #$3, $63(a0)
  032D4  moveq    #$ff, d7
  032D6  rts      
  032D8  moveq    #$0, d0
  032DA  move.b   $30(a0), d0
  032DE  lsr.w    #$1, d0
  032E0  move.b   $32f2(pc, d0.w), d0
  032E4  bmi.b    loc_032EC
  032E6  move.b   d0, $7d(a0)
  032EA  rts      
loc_032EC:
  032EC  clr.b    $7d(a0)
  032F0  rts      
        ...
  0333E  btst.b   #$1, $59(a0)
  03344  bne.w    loc_033E2
  03348  cmpi.b   #$50, $30(a0)
  0334E  bcs.b    loc_03360
  03350  cmpi.b   #$60, $30(a0)
  03356  bcc.b    loc_03360
  03358  bset.b   #$1, $59(a0)
  0335E  rts      
loc_03360:
  03360  tst.w    $32(a0)
  03364  bmi.b    loc_033E4
  03366  beq.b    loc_033E4
  03368  cmpi.b   #$1, $7c(a0)
  0336E  bne.b    loc_033E2
  03370  clr.b    $37(a0)
  03374  move.w   $4c(a0), d0
  03378  beq.b    loc_033B8
  0337A  movea.w  d0, a1
  0337C  cmpi.b   #$1, $0(a1)
  03382  bne.b    loc_03392
  03384  move.b   #$5, $7d(a1)
  0338A  bset.b   #$1, $37(a0)
  03390  bra.b    loc_033B8
loc_03392:
  03392  cmpi.b   #$78, $30(a0)
  03398  bcs.b    loc_033AA
  0339A  cmpi.b   #$7e, $30(a0)
  033A0  bcc.b    loc_033AA
  033A2  bset.b   #$2, $37(a1)
  033A8  bra.b    loc_033B8
loc_033AA:
  033AA  moveq    #$0, d0
  033AC  move.b   $7d(a0), d0
  033B0  move.b   #$5, $7d(a0)
  033B6  bra.b    loc_033BE
loc_033B8:
  033B8  moveq    #$0, d0
  033BA  move.b   $7d(a0), d0
loc_033BE:
  033BE  add.w    d0, d0
  033C0  move.w   $33c8(pc, d0.w), d0
  033C4  jmp      $33c8(pc, d0.w)
        ...
loc_033E2:
  033E2  rts      
loc_033E4:
  033E4  tst.b    $30(a0)
  033E8  bne.b    loc_033EC
  033EA  rts      
loc_033EC:
  033EC  jsr      $106da.l
  033F2  jsr      $3504(pc)
  033F6  bset.b   #$1, $59(a0)
  033FC  move.w   $4c(a0), d0
  03400  beq.b    loc_03418
  03402  movea.w  d0, a1
  03404  moveq    #$2, d0
  03406  cmpi.b   #$1, $0(a1)
  0340C  bne.b    loc_03410
  0340E  moveq    #$1, d0
loc_03410:
  03410  bset.b   d0, $37(a0)
  03414  clr.w    $4c(a0)
loc_03418:
  03418  move.w   $7e(a0), d0
  0341C  beq.b    loc_03436
  0341E  movea.w  d0, a1
  03420  move.w   $10(a1), d0
  03424  move.b   #$0, $30(a0)
  0342A  cmp.w    $10(a0), d0
  0342E  bcc.b    loc_03436
  03430  move.b   #$1, $30(a0)
loc_03436:
  03436  clr.b    $40(a0)
  0343A  moveq    #$56, d0
  0343C  jsr      $2ee8(pc)
  03440  move.l   #$fff70000, $24(a0)
  03448  lea.l    especiais_p1.w, a6
  0344C  cmpa.w   #$b800, a0
  03450  beq.b    loc_03456
  03452  lea.l    especiais_p2.w, a6
loc_03456:
  03456  tst.b    -$1(a6)
  0345A  beq.b    loc_03464
  0345C  moveq    #$c, d7
  0345E  jsr      $10dca.l
loc_03464:
  03464  jmp      hud_vidas_especiais(pc)
  03468  tst.l    $24(a0)
  0346C  bne.b    loc_03496
  0346E  jsr      $351e(pc)
  03472  bne.w    loc_033E4
  03476  moveq    #$a2, d7
  03478  jsr      $35d6(pc)
  0347C  jsr      $3504(pc)
  03480  bset.b   #$1, $59(a0)
  03486  moveq    #$5a, d0
  03488  jsr      $2ed0(pc)
  0348C  move.b   #$a, $41(a0)
  03492  jmp      $357c(pc)
loc_03496:
  03496  moveq    #$a2, d7
  03498  movea.w  $7e(a0), a1
  0349C  cmpi.b   #$26, $0(a1)
  034A2  bne.b    loc_034A6
  034A4  moveq    #$a4, d7
loc_034A6:
  034A6  jsr      $35d6(pc)
  034AA  andi.b   #$fe, $30(a0)
  034B0  movea.w  $7e(a0), a1
  034B4  move.w   $10(a0), d0
  034B8  cmp.w    $10(a1), d0
  034BC  bcs.b    loc_034C2
  034BE  addq.b   #$1, $30(a0)
loc_034C2:
  034C2  jsr      $351e(pc)
  034C6  bne.w    loc_033E4
  034CA  bset.b   #$1, $59(a0)
  034D0  jsr      $3504(pc)
  034D4  moveq    #$5c, d0
  034D6  jsr      $2ee8(pc)
  034DA  move.l   #$fffb0000, $24(a0)
  034E2  jmp      $357c(pc)
  034E6  moveq    #$7a, d0
  034E8  bra.b    loc_034EC
  034EA  moveq    #$78, d0
loc_034EC:
  034EC  jsr      $3504(pc)
  034F0  jsr      $2ee8(pc)
  034F4  jsr      $357c(pc)
  034F8  move.w   $7e(a0), $4c(a0)
  034FE  clr.l    $24(a0)
  03502  rts      
  03504  move.b   $60(a0), d1
  03508  beq.b    loc_0351C
  0350A  clr.b    $60(a0)
  0350E  movea.w  $5e(a0), a1
  03512  move.b   #$2, $51(a1)
  03518  clr.w    $5e(a0)
loc_0351C:
  0351C  rts      
  0351E  movea.w  $7e(a0), a1
  03522  moveq    #$0, d7
  03524  move.b   $34(a1), d7
  03528  bne.b    loc_0352E
  0352A  move.b   $56(a0), d7
loc_0352E:
  0352E  clr.b    $56(a0)
  03532  andi.b   #$fb, $4b(a0)
  03538  neg.w    d7
  0353A  jsr      energia_soma(pc)
  0353E  tst.w    $32(a0)
  03542  bmi.b    loc_0354A
  03544  beq.b    loc_0354A
  03546  moveq    #$0, d7
  03548  rts      
loc_0354A:
  0354A  moveq    #$ff, d7
  0354C  rts      
  0354E  tst.b    $56(a0)
  03552  bne.b    loc_0355A
  03554  andi.b   #$4, $4b(a0)
loc_0355A:
  0355A  btst.b   #$2, $4b(a0)
  03560  bne.b    loc_0357A
  03562  move.w   $4c(a0), d0
  03566  beq.b    loc_0357A
  03568  movea.w  d0, a1
  0356A  move.b   $34(a1), d0
  0356E  beq.b    loc_0357A
  03570  move.b   d0, $56(a0)
  03574  ori.b    #$4, $4b(a0)
loc_0357A:
  0357A  rts      
  0357C  tst.w    $4c(a0)
  03580  beq.b    loc_03586
  03582  clr.w    $4c(a0)
loc_03586:
  03586  clr.b    $40(a0)
  0358A  rts      
  0358C  cmpi.w   #$1c0, $18(a0)
  03592  bcs.b    loc_035CC
  03594  cmpi.w   #$7, fase.w
  0359A  beq.b    loc_035C0
  0359C  tst.w    $32(a0)
  035A0  bne.b    loc_035AE
  035A2  jsr      $106da.l
  035A8  jsr      hud_vidas_especiais(pc)
  035AC  bra.b    loc_035B2
loc_035AE:
  035AE  jsr      $3448(pc)
loc_035B2:
  035B2  jsr      $2b48(pc)
  035B6  jsr      $106da.l
  035BC  moveq    #$ff, d7
  035BE  rts      
loc_035C0:
  035C0  move.b   #$1, saindo_da_fase.w
  035C6  move.w   #$40, passos_fade.w
loc_035CC:
  035CC  moveq    #$0, d7
  035CE  rts      
  035D0  jmp      anim_define_mesmo_mapa.l
  035D6  jmp      som_toca.l
  035DC  jmp      $106ca.l
  035E2  move.b   $a(a0), d0
  035E6  moveq    #$1, d2
  035E8  cmpi.b   #$2, $50(a0)
  035EE  bne.b    loc_035F2
  035F0  moveq    #$3, d2
loc_035F2:
  035F2  cmp.b    d2, d0
  035F4  bne.b    loc_0360E
  035F6  move.b   $47(a0), d1
  035FA  eor.b    d1, d0
  035FC  beq.b    loc_0360E
  035FE  moveq    #$0, d7
  03600  move.b   $50(a0), d7
  03604  move.b   $3610(pc, d7.w), d7
  03608  jmp      som_toca.l
loc_0360E:
  0360E  rts      
        ...
  03614  moveq    #$0, d1
  03616  move.b   $50(a0), d1
  0361A  lsl.w    #$2, d1
  0361C  movea.l  $3664(pc, d1.w), a1
  03620  move.b   $30(a0), d1
  03624  andi.b   #$fe, d1
  03628  bclr.b   #$2, $58(a0)
  0362E  bne.b    loc_0364A
  03630  moveq    #$0, d2
  03632  move.b   (a1, d1.w), d2
  03636  ext.w    d2
  03638  swap     d2
  0363A  asr.l    #$4, d2
  0363C  btst.b   #$0, $30(a0)
  03642  beq.b    loc_03646
  03644  neg.l    d2
loc_03646:
  03646  move.l   d2, $1c(a0)
loc_0364A:
  0364A  bclr.b   #$2, $58(a0)
  03650  bne.b    loc_03662
  03652  moveq    #$0, d2
  03654  move.b   $1(a1, d1.w), d2
  03658  ext.w    d2
  0365A  swap     d2
  0365C  asr.l    #$4, d2
  0365E  move.l   d2, $20(a0)
loc_03662:
  03662  rts      
        ...
  03832  moveq    #$0, d0
  03834  move.b   $50(a0), d0
  03838  lsl.w    #$2, d0
  0383A  move.l   $3842(pc, d0.w), $24(a0)
  03840  rts      
        ...
  0384E  move.l   #$30000, d0
  03854  btst.b   #$2, $54(a0)
  0385A  bne.b    loc_03872
  0385C  btst.b   #$3, $54(a0)
  03862  beq.b    loc_03884
  03864  bclr.b   #$0, $30(a0)
  0386A  bclr.b   #$1, $9(a0)
  03870  bra.b    loc_03880
loc_03872:
  03872  neg.l    d0
  03874  bset.b   #$0, $30(a0)
  0387A  bset.b   #$1, $9(a0)
loc_03880:
  03880  move.l   d0, $1c(a0)
loc_03884:
  03884  rts      
  03886  cmpi.l   #$c0000, $24(a0)
  0388E  blt.b    loc_03898
  03890  move.l   #$c0000, $24(a0)
loc_03898:
  03898  rts      
loc_0389A:
  0389A  move.l   #$e800, d0
loc_038A0:
  038A0  add.l    d0, $24(a0)
  038A4  rts      
  038A6  move.l   #$3800, d0
  038AC  bra.b    loc_038A0
  038AE  tst.l    $24(a0)
  038B2  bmi.b    loc_0389A
  038B4  move.l   #$8800, d0
  038BA  add.l    d0, $24(a0)
  038BE  rts      
  038C0  btst.b   #$3, $54(a0)
  038C6  bne.b    loc_038E4
  038C8  btst.b   #$2, $54(a0)
  038CE  beq.b    loc_03912
  038D0  bset.b   #$0, $30(a0)
  038D6  bset.b   #$1, $9(a0)
  038DC  move.l   #$ffffa000, d0
  038E2  bra.b    loc_038F6
loc_038E4:
  038E4  bclr.b   #$0, $30(a0)
  038EA  bclr.b   #$1, $9(a0)
  038F0  move.l   #$6000, d0
loc_038F6:
  038F6  add.l    d0, $1c(a0)
  038FA  move.l   #$fffc8000, d0
  03900  cmp.l    $1c(a0), d0
  03904  bge.b    loc_0390E
  03906  neg.l    d0
  03908  cmp.l    $1c(a0), d0
  0390C  bge.b    loc_03912
loc_0390E:
  0390E  move.l   d0, $1c(a0)
loc_03912:
  03912  rts      
  03914  btst.b   #$4, $55(a0)
  0391A  beq.b    loc_03934
  0391C  bset.b   #$2, $58(a0)
  03922  move.b   $30(a0), d0
  03926  andi.w   #$fe, d0
  0392A  addq.b   #$4, d0
  0392C  jsr      $2ee8(pc)
  03930  jmp      $35dc(pc)
loc_03934:
  03934  rts      
  03936  move.b   #$1, $51(a0)
  0393C  moveq    #$0, d7
  0393E  move.b   $30(a0), d7
  03942  lsr.w    #$1, d7
  03944  move.b   $394e(pc, d7.w), d7
  03948  and.b    d7, $58(a0)
  0394C  rts      
        ...
  0399A  move.b   $54(a0), d2
  0399E  andi.b   #$c, d2
  039A2  beq.b    loc_039B6
  039A4  btst.b   #$2, d2
  039A8  beq.b    loc_039B8
  039AA  bset.b   #$0, $30(a0)
  039B0  bset.b   #$1, $9(a0)
loc_039B6:
  039B6  rts      
loc_039B8:
  039B8  bclr.b   #$0, $30(a0)
  039BE  bclr.b   #$1, $9(a0)
  039C4  rts      
  039C6  btst.b   #$0, $59(a0)
  039CC  beq.b    loc_039E6
  039CE  subq.b   #$1, $5c(a0)
  039D2  bne.b    loc_039E6
  039D4  bclr.b   #$5, $58(a0)
  039DA  bclr.b   #$4, $58(a0)
  039E0  bclr.b   #$0, $59(a0)
loc_039E6:
  039E6  rts      
  039E8  subq.b   #$1, $d(a0)
  039EC  bne.b    loc_03A12
  039EE  move.b   #$1, $51(a0)
  039F4  movea.l  $4(a0), a1
  039F8  move.w   $8(a0), d0
  039FC  adda.w   (a1, d0.w), a1
  03A00  addq.b   #$1, $a(a0)
  03A04  move.b   $a(a0), d0
  03A08  cmp.b    (a1), d0
  03A0A  bcs.b    loc_03A10
  03A0C  clr.b    $a(a0)
loc_03A10:
  03A10  bra.b    anim_duracao_le
loc_03A12:
  03A12  rts      
loc_03A14:
  03A14  moveq    #$0, d0
  03A16  move.b   $c(a0), d0
  03A1A  add.w    d0, d0
  03A1C  lea.l    tab_duracoes(pc), a2
  03A20  adda.w   (a2, d0.w), a2
  03A24  move.b   $a(a0), d0
  03A28  move.b   (a2, d0.w), $d(a0)
  03A2E  rts      