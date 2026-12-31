; 08_jogadores_especiais_moto_entrada: Jogadores: especiais, estrelas, moto, continuar, iniciais, entrada
; ROM 0x0C9D0 a 0x11817
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.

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

jog_especial_defensivo_ash_shiva_zan_axel_sammy:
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

jog_especial_ofensivo_ash_axel:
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

jog_golpe_de_avanco_ash_shiva_axel:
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

jog_especial_ofensivo_sammy:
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

jog_golpe_de_avanco_sammy:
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

jog_especial_ofensivo_blaze:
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

jog_golpe_de_avanco_blaze:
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

jog_especial_defensivo_blaze:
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

jog_estrela_3_blaze:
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

jog_especial_ofensivo_zan:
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

jog_golpe_de_avanco_zan_blaze:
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

jog_golpe_de_avanco_victy:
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

jog_especial_defensivo_victy:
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

jog_especial_ofensivo_victy:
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

jog_golpe_de_arma_a_ash_shiva_zan_axel_sammy_victy:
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

jog_golpe_de_arma_b_blaze:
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

jog_golpe_de_arma_b_sammy:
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

jog_golpe_de_arma_c_sammy:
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

jog_estrela_3_sammy:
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

jog_estrela_3_zan:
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

jog_especial_ofensivo_shiva:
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

jog_entrada_guiada:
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

jog_troca_de_cena:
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

jog_golpe_com_arma:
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

jog_entra_em_cena:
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

jog_fora_do_jogo:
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

jog_aperte_start:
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

jog_digita_iniciais:
  0FBBE  dc       4a07 6704 4268 00f4 5268 00f4 0c68 0708 00f4 6700 fef4
loc_0FBD4:
  0FBD4  btst.b   #$5, d7
  0FBD8  bne.b    loc_0FC4A
  0FBDA  btst.b   #$4, d7
  0FBDE  bne.b    loc_0FC2E
  0FBE0  btst.b   #$1, d7
  0FBE4  beq.b    loc_0FC02
  0FBE6  move.l   #$357, d0
  0FBEC  jsr      som_poe_na_fila.l
  0FBF2  addq.w   #$1, $6a(a0)
  0FBF6  cmpi.w   #$1d, $6a(a0)
  0FBFC  bcs.b    loc_0FC02
  0FBFE  clr.w    $6a(a0)
loc_0FC02:
  0FC02  btst.b   #$0, d7
  0FC06  beq.b    loc_0FC20
  0FC08  move.l   #$357, d0
  0FC0E  jsr      som_poe_na_fila.l
  0FC14  subq.w   #$1, $6a(a0)
  0FC18  bpl.b    loc_0FC20
  0FC1A  move.w   #$1c, $6a(a0)
loc_0FC20:
  0FC20  move.w   $f608.w, d0
  0FC24  andi.b   #$10, d0
  0FC28  beq.w    loc_0FCDC
  0FC2C  bra.b    loc_0FC96
loc_0FC2E:
  0FC2E  move.l   #$362, d0
  0FC34  jsr      som_poe_na_fila.l
  0FC3A  tst.w    $68(a0)
  0FC3E  beq.b    loc_0FC48
  0FC40  bsr.b    rotina_0FC74
  0FC42  subq.w   #$2, $68(a0)
  0FC46  bsr.b    rotina_0FC86
loc_0FC48:
  0FC48  bra.b    loc_0FC96
loc_0FC4A:
  0FC4A  move.l   #$358, d0
  0FC50  jsr      som_poe_na_fila.l
  0FC56  bsr.b    rotina_0FC74
  0FC58  cmpi.w   #$1c, $6a(a0)
  0FC5E  beq.b    loc_0FC6E
  0FC60  cmpi.w   #$4, $68(a0)
  0FC66  beq.b    loc_0FC6E
  0FC68  addq.w   #$2, $68(a0)
  0FC6C  bra.b    rotina_0FC86
loc_0FC6E:
  0FC6E  bsr.b    rotina_0FC86
  0FC70  bra.w    loc_0FAC6

rotina_0FC74:
  0FC74  move.w   $68(a0), d0
  0FC78  lsr.w    #$1, d0
  0FC7A  addi.w   #$f1, d0
  0FC7E  move.b   $6b(a0), (a0, d0.w)
  0FC84  bra.b    loc_0FC96

rotina_0FC86:
  0FC86  move.w   $68(a0), d0
  0FC8A  lsr.w    #$1, d0
  0FC8C  addi.w   #$f1, d0
  0FC90  move.b   (a0, d0.w), $6b(a0)
loc_0FC96:
  0FC96  move.w   #$18, d1
  0FC9A  cmpa.w   #$df00, a0
  0FC9E  beq.b    loc_0FCA4
  0FCA0  move.w   #$42, d1
loc_0FCA4:
  0FCA4  add.w    $68(a0), d1
  0FCA8  ext.l    d1
  0FCAA  swap     d1
  0FCAC  move.l   #$41800003, d5
  0FCB2  tst.b    $ff8819.l
  0FCB8  bne.b    loc_0FCC0
  0FCBA  move.l   #$61800003, d5
loc_0FCC0:
  0FCC0  add.l    d1, d5
  0FCC2  move.l   d5, $c00004.l
  0FCC8  move.w   $6a(a0), d0
  0FCCC  move.b   $fd18(pc, d0.w), d0
  0FCD0  addi.w   #$86b5, d0
  0FCD4  move.w   d0, $c00000.l
  0FCDA  rts
loc_0FCDC:
  0FCDC  move.w   #$18, d1
  0FCE0  cmpa.w   #$df00, a0
  0FCE4  beq.b    loc_0FCEA
  0FCE6  move.w   #$42, d1
loc_0FCEA:
  0FCEA  add.w    $68(a0), d1
  0FCEE  ext.l    d1
  0FCF0  swap     d1
  0FCF2  move.l   #$41800003, d5
  0FCF8  tst.b    $ff8819.l
  0FCFE  bne.b    loc_0FD06
  0FD00  move.l   #$61800003, d5
loc_0FD06:
  0FD06  add.l    d1, d5
  0FD08  move.l   d5, $c00004.l
  0FD0E  move.w   #$86b5, $c00000.l
  0FD16  rts
  0FD18  dc       191a 1b1c 1d1e 1f20 2122 2324 2526 2728 292a 2b2c 2d2e 2f30 3132 0900 3300 5368
  0FD38  dc       00f4 6608 117c 0001
loc_0FD40:
  0FD40  ori.w    #$6016, $1007(a0)
  0FD46  andi.b   #$20, d0
  0FD4A  beq.w    loc_0FD9A
  0FD4E  move.l   #$358, d0
  0FD54  jsr      som_poe_na_fila.l
  0FD5A  lea.l    $ea00.w, a1
  0FD5E  cmpa.w   #$df00, a0
  0FD62  beq.b    loc_0FD68
  0FD64  lea.l    $ea80.w, a1
loc_0FD68:
  0FD68  clr.w    $0(a1)
  0FD6C  sf.b     $1e(a1)
  0FD70  tst.b    $68(a0)
  0FD74  bne.b    loc_0FD8A
  0FD76  move.w   #$5a, $0(a0)
  0FD7C  bsr.w    rotina_0FB8A
  0FD80  bsr.w    rotina_0F6E0
  0FD84  clr.w    $68(a0)
  0FD88  rts
loc_0FD8A:
  0FD8A  move.w   #$ffff, $a0(a0)
  0FD90  move.w   #$60, $0(a0)
  0FD96  bra.w    rotina_0FB8A
loc_0FD9A:
  0FD9A  andi.b   #$3, d7
  0FD9E  beq.b    loc_0FDB0
  0FDA0  move.l   #$357, d0
  0FDA6  jsr      som_poe_na_fila.l
  0FDAC  not.b    $68(a0)
loc_0FDB0:
  0FDB0  move.w   #$8, d1
  0FDB4  tst.b    $68(a0)
  0FDB8  beq.b    loc_0FDBE
  0FDBA  move.w   #$18, d1
loc_0FDBE:
  0FDBE  move.w   #$1c, d2
  0FDC2  lea.l    $ea00.w, a1
  0FDC6  cmpa.w   #$df00, a0
  0FDCA  beq.b    loc_0FDD4
  0FDCC  move.w   #$c4, d2
  0FDD0  lea.l    $ea80.w, a1
loc_0FDD4:
  0FDD4  move.w   #$86bb, $a(a1)
  0FDDA  move.w   #$2, $0(a1)
  0FDE0  move.w   #$66, $c(a1)
  0FDE6  move.w   #$ffff, $10(a1)
  0FDEC  move.w   #$0, $e(a1)
  0FDF2  move.b   #$18, $1e(a1)
  0FDF8  move.w   d2, $2(a1)
  0FDFC  move.w   d1, $6(a1)
  0FE00  rts

obj_66_tipo_66:
  0FE02  ori.b    #$6, d0
  0FE06  rts

jog_fim_de_jogo:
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
  1047C  dc       0000 cc32 0000 cc32 0000 cc32 0000 cc32 0000 d070 0000 cc32 0000 d37e 4e75 4e75

rotina_1049C:
  1049C  cmpi.w   #$58, $0(a0)
  104A2  bcc.b    loc_104AC
  104A4  tst.b    $ff8820.l
  104AA  beq.b    loc_104AE
loc_104AC:
  104AC  rts
loc_104AE:
  104AE  bsr.w    rotina_10598
  104B2  tst.w    $a6(a0)
  104B6  ble.b    loc_104CE
  104B8  subq.w   #$1, $a6(a0)
  104BC  bra.b    loc_104D4
  104BE  dc       0001 0200 0404 0400 0808 0800 0000 0000
loc_104CE:
  104CE  bclr.b   #$4, $6f(a0)
loc_104D4:
  104D4  move.b   d7, d1
  104D6  andi.w   #$f, d1
  104DA  move.b   $104be(pc, d1.w), d1
  104DE  beq.w    loc_1055E
  104E2  tst.w    $a6(a0)
  104E6  beq.b    loc_10554
  104E8  bclr.b   #$4, $6f(a0)
  104EE  sne.b    $e1(a0)
  104F2  move.b   $98(a0), d2
  104F6  eor.b    d1, d2
  104F8  bne.b    loc_10554
  104FA  move.b   $58(a0), d0
  104FE  andi.b   #$30, d0
  10502  bne.b    loc_1055E
  10504  cmpi.w   #$2, $0(a0)
  1050A  bne.b    loc_1055E
  1050C  bset.b   #$4, $6f(a0)
  10512  move.w   $40(a0), $f8(a0)
  10518  tst.b    $e1(a0)
  1051C  bne.b    loc_10554
  1051E  btst.b   #$0, d1
  10522  bne.b    loc_10554
  10524  btst.b   #$1, d1
  10528  bne.b    loc_10554
  1052A  lea.l    $1054c(pc), a1
  1052E  move.w   d1, -(a7)
  10530  move.l   #$300, d0
  10536  move.w   $c(a0), d1
  1053A  lsr.w    #$1, d1
  1053C  move.b   (a1, d1.w), d0
  10540  beq.b    loc_10548
  10542  jsr      som_poe_na_fila.l
loc_10548:
  10548  move.w   (a7)+, d1
  1054A  bra.b    loc_10554
  1054C  dc       0000 8900 008a 0000
loc_10554:
  10554  move.b   d1, $98(a0)
  10558  move.w   #$10, $a6(a0)
loc_1055E:
  1055E  btst.b   #$1, $b4(a0)
  10564  beq.b    loc_10590
  10566  btst.b   #$c, d7
  1056A  bne.b    loc_10582
  1056C  cmpi.b   #$28, $9a(a0)
  10572  bcs.b    loc_10590
  10574  bclr.b   #$1, $b4(a0)
  1057A  move.b   #$1, $9b(a0)
loc_10580:
  10580  rts
loc_10582:
  10582  cmpi.b   #$29, $9a(a0)
  10588  bcc.b    loc_10580
  1058A  addq.b   #$1, $9a(a0)
  1058E  rts
loc_10590:
  10590  move.b   #$0, $9b(a0)
  10596  rts

rotina_10598:
  10598  tst.b    $e4(a0)
  1059C  beq.b    loc_105A2
  1059E  subq.b   #$1, $e4(a0)
loc_105A2:
  105A2  move.l   d7, d6
  105A4  move.l   d7, d0
  105A6  swap     d0
  105A8  bsr.w    rotina_105E4
  105AC  btst.b   #$0, d0
  105B0  bne.b    loc_105DC
  105B2  tst.b    $e4(a0)
  105B6  bne.b    loc_105BE
  105B8  btst.b   #$1, d0
  105BC  bne.b    loc_105C0
loc_105BE:
  105BE  rts
loc_105C0:
  105C0  move.w   $c(a0), d0
  105C4  lsr.w    #$1, d0
  105C6  move.b   $105d6(pc, d0.w), $e4(a0)
  105CC  move.b   #$1, $9b(a0)
  105D2  addq.w   #$4, a7
  105D4  rts
  105D6  dc       492e 323a 422e
loc_105DC:
  105DC  ori.w    #$3030, d7
  105E0  addq.w   #$4, a7
  105E2  rts

rotina_105E4:
  105E4  cmpi.w   #$2, $0(a0)
  105EA  beq.b    loc_105F6
  105EC  sf.b     $c0(a0)
  105F0  sf.b     $b5(a0)
  105F4  rts
loc_105F6:
  105F6  move.w   $c(a0), d1
  105FA  move.w   $10602(pc, d1.w), d1
  105FE  jmp      $10602(pc, d1.w)
  10602  dc       000e 000e 02d4 0010 010c 01ea 000e
loc_10610:
  10610  rts
loc_10612:
  10612  btst.b   #$0, $c0(a0)
  10618  bne.b    loc_10638
  1061A  btst.b   #$2, d0
  1061E  bne.b    loc_10626
loc_10620:
  10620  clr.b    $c0(a0)
  10624  rts
loc_10626:
  10626  bset.b   #$0, $c0(a0)
loc_1062C:
  1062C  move.b   #$14, $c1(a0)
  10632  andi.w   #$f0f0, d7
  10636  rts
loc_10638:
  10638  andi.w   #$f0f0, d7
  1063C  subq.b   #$1, $c1(a0)
  10640  beq.b    loc_10620
  10642  bsr.w    rotina_106B4
  10646  bsr.w    rotina_1067E
  1064A  bsr.w    rotina_10650
  1064E  rts

rotina_10650:
  10650  moveq    #$2, d1
  10652  btst.b   #$0, $f(a0)
  10658  beq.b    loc_1065C
  1065A  moveq    #$3, d1
loc_1065C:
  1065C  btst.l   d1, d6
  1065E  beq.b    loc_10674
  10660  btst.b   #$1, $c0(a0)
  10666  beq.b    loc_10676
  10668  clr.b    $c0(a0)
  1066C  bset.b   #$0, $b5(a0)
  10672  addq.w   #$8, a7
loc_10674:
  10674  rts
loc_10676:
  10676  bset.b   #$1, $c0(a0)
  1067C  bra.b    loc_1062C

rotina_1067E:
  1067E  btst.b   #$2, $c0(a0)
  10684  beq.b    loc_106A4
  10686  moveq    #$2, d1
  10688  btst.b   #$0, $f(a0)
  1068E  beq.b    loc_10692
  10690  moveq    #$3, d1
loc_10692:
  10692  btst.l   d1, d6
  10694  beq.b    loc_10674
  10696  clr.b    $c0(a0)
  1069A  bset.b   #$1, $b5(a0)
  106A0  addq.w   #$8, a7
  106A2  rts
loc_106A4:
  106A4  btst.b   #$1, d6
  106A8  beq.b    loc_10674
  106AA  bset.b   #$2, $c0(a0)
  106B0  bra.w    loc_1062C

rotina_106B4:
  106B4  btst.b   #$4, $c0(a0)
  106BA  beq.b    loc_106DA
  106BC  moveq    #$2, d1
  106BE  btst.b   #$0, $f(a0)
  106C4  beq.b    loc_106C8
  106C6  moveq    #$3, d1
loc_106C8:
  106C8  btst.l   d1, d6
  106CA  beq.b    loc_10674
  106CC  clr.b    $c0(a0)
  106D0  bset.b   #$2, $b5(a0)
  106D6  addq.w   #$8, a7
  106D8  rts
loc_106DA:
  106DA  btst.b   #$3, $c0(a0)
  106E0  beq.b    loc_106F2
  106E2  btst.b   #$1, d6
  106E6  beq.b    loc_10674
  106E8  bset.b   #$4, $c0(a0)
  106EE  bra.w    loc_1062C
loc_106F2:
  106F2  moveq    #$2, d1
  106F4  btst.b   #$0, $f(a0)
  106FA  bne.b    loc_106FE
  106FC  moveq    #$3, d1
loc_106FE:
  106FE  btst.l   d1, d6
  10700  beq.w    loc_10674
  10704  bset.b   #$3, $c0(a0)
  1070A  bra.w    loc_1062C
loc_1070E:
  1070E  btst.b   #$0, $c0(a0)
  10714  bne.b    loc_1072C
  10716  btst.b   #$2, d0
  1071A  bne.b    loc_10722
loc_1071C:
  1071C  clr.b    $c0(a0)
  10720  rts
loc_10722:
  10722  bset.b   #$0, $c0(a0)
  10728  bra.w    loc_1062C
loc_1072C:
  1072C  andi.w   #$f0f0, d7
  10730  subq.b   #$1, $c1(a0)
  10734  beq.b    loc_1071C
  10736  bsr.w    rotina_107A4
  1073A  bsr.w    rotina_10774
  1073E  bsr.w    rotina_10744
  10742  rts

rotina_10744:
  10744  moveq    #$2, d1
  10746  btst.b   #$0, $f(a0)
  1074C  beq.b    loc_10750
  1074E  moveq    #$3, d1
loc_10750:
  10750  btst.l   d1, d6
  10752  beq.b    loc_10768
  10754  btst.b   #$1, $c0(a0)
  1075A  beq.b    loc_1076A
  1075C  bset.b   #$0, $b5(a0)
loc_10762:
  10762  clr.b    $c0(a0)
  10766  addq.w   #$8, a7
loc_10768:
  10768  rts
loc_1076A:
  1076A  bset.b   #$1, $c0(a0)
  10770  bra.w    loc_1062C

rotina_10774:
  10774  btst.b   #$5, $c0(a0)
  1077A  beq.b    loc_1078A
  1077C  btst.b   #$0, d6
  10780  beq.b    loc_10768
  10782  bset.b   #$1, $b5(a0)
  10788  bra.b    loc_10762
loc_1078A:
  1078A  moveq    #$2, d1
  1078C  btst.b   #$0, $f(a0)
  10792  beq.b    loc_10796
  10794  moveq    #$3, d1
loc_10796:
  10796  btst.l   d1, d6
  10798  beq.b    loc_10768
  1079A  bset.b   #$5, $c0(a0)
  107A0  bra.w    loc_1062C

rotina_107A4:
  107A4  btst.b   #$3, $c0(a0)
  107AA  beq.b    loc_107BA
  107AC  btst.b   #$0, d6
  107B0  beq.b    loc_10768
  107B2  bset.b   #$2, $b5(a0)
  107B8  bra.b    loc_10762
loc_107BA:
  107BA  btst.b   #$2, $c0(a0)
  107C0  beq.b    loc_107DC
  107C2  moveq    #$2, d1
  107C4  btst.b   #$0, $f(a0)
  107CA  beq.b    loc_107CE
  107CC  moveq    #$3, d1
loc_107CE:
  107CE  btst.l   d1, d6
  107D0  beq.b    loc_10768
  107D2  bset.b   #$3, $c0(a0)
  107D8  bra.w    loc_1062C
loc_107DC:
  107DC  btst.b   #$1, d6
  107E0  beq.b    loc_10768
  107E2  bset.b   #$2, $c0(a0)
  107E8  bra.w    loc_1062C
loc_107EC:
  107EC  btst.b   #$0, $c0(a0)
  107F2  bne.b    loc_1080A
  107F4  btst.b   #$2, d0
  107F8  bne.b    loc_10800
loc_107FA:
  107FA  clr.b    $c0(a0)
  107FE  rts
loc_10800:
  10800  bset.b   #$0, $c0(a0)
  10806  bra.w    loc_1062C
loc_1080A:
  1080A  andi.w   #$f0f0, d7
  1080E  subq.b   #$1, $c1(a0)
  10812  beq.b    loc_107FA
  10814  bsr.w    rotina_10882
  10818  bsr.w    rotina_10852
  1081C  bsr.w    rotina_10822
  10820  rts

rotina_10822:
  10822  moveq    #$2, d1
  10824  btst.b   #$0, $f(a0)
  1082A  beq.b    loc_1082E
  1082C  moveq    #$3, d1
loc_1082E:
  1082E  btst.l   d1, d6
  10830  beq.b    loc_10846
  10832  btst.b   #$1, $c0(a0)
  10838  beq.b    loc_10848
  1083A  bset.b   #$0, $b5(a0)
loc_10840:
  10840  clr.b    $c0(a0)
  10844  addq.w   #$8, a7
loc_10846:
  10846  rts
loc_10848:
  10848  bset.b   #$1, $c0(a0)
  1084E  bra.w    loc_1062C

rotina_10852:
  10852  btst.b   #$2, $c0(a0)
  10858  beq.b    loc_10868
  1085A  btst.b   #$1, d6
  1085E  beq.b    loc_10846
  10860  bset.b   #$1, $b5(a0)
  10866  bra.b    loc_10840
loc_10868:
  10868  moveq    #$2, d1
  1086A  btst.b   #$0, $f(a0)
  10870  beq.b    loc_10874
  10872  moveq    #$3, d1
loc_10874:
  10874  btst.l   d1, d6
  10876  beq.b    loc_10846
  10878  bset.b   #$2, $c0(a0)
  1087E  bra.w    loc_1062C

rotina_10882:
  10882  btst.b   #$4, $c0(a0)
  10888  beq.b    loc_108A2
  1088A  moveq    #$2, d1
  1088C  btst.b   #$0, $f(a0)
  10892  bne.b    loc_10896
  10894  moveq    #$3, d1
loc_10896:
  10896  btst.l   d1, d6
  10898  beq.b    loc_10846
  1089A  bset.b   #$2, $b5(a0)
  108A0  bra.b    loc_10840
loc_108A2:
  108A2  btst.b   #$3, $c0(a0)
  108A8  beq.b    loc_108C4
  108AA  moveq    #$2, d1
  108AC  btst.b   #$0, $f(a0)
  108B2  beq.b    loc_108B6
  108B4  moveq    #$3, d1
loc_108B6:
  108B6  btst.l   d1, d6
  108B8  beq.b    loc_10846
  108BA  bset.b   #$4, $c0(a0)
  108C0  bra.w    loc_1062C
loc_108C4:
  108C4  btst.b   #$0, d6
  108C8  beq.w    loc_10846
  108CC  bset.b   #$3, $c0(a0)
  108D2  bra.w    loc_1062C
loc_108D6:
  108D6  btst.b   #$0, $c0(a0)
  108DC  bne.b    loc_108F4
  108DE  btst.b   #$2, d0
  108E2  bne.b    loc_108EA
loc_108E4:
  108E4  clr.b    $c0(a0)
  108E8  rts
loc_108EA:
  108EA  bset.b   #$0, $c0(a0)
  108F0  bra.w    loc_1062C
loc_108F4:
  108F4  andi.w   #$f0f0, d7
  108F8  subq.b   #$1, $c1(a0)
  108FC  beq.b    loc_108E4
  108FE  bsr.w    rotina_1090C
  10902  bsr.w    rotina_1095E
  10906  bsr.w    rotina_10822
  1090A  rts

rotina_1090C:
  1090C  btst.b   #$3, $c0(a0)
  10912  beq.b    loc_1092C
  10914  moveq    #$2, d1
  10916  btst.b   #$0, $f(a0)
  1091C  beq.b    loc_10920
  1091E  moveq    #$3, d1
loc_10920:
  10920  btst.l   d1, d6
  10922  beq.b    loc_10978
  10924  bset.b   #$2, $b5(a0)
  1092A  bra.b    loc_10972
loc_1092C:
  1092C  btst.b   #$2, $c0(a0)
  10932  beq.b    loc_1094E
  10934  moveq    #$2, d1
  10936  btst.b   #$0, $f(a0)
  1093C  bne.b    loc_10940
  1093E  moveq    #$3, d1
loc_10940:
  10940  btst.l   d1, d6
  10942  beq.b    loc_10978
  10944  bset.b   #$3, $c0(a0)
  1094A  bra.w    loc_1062C
loc_1094E:
  1094E  btst.b   #$0, d6
  10952  beq.b    loc_10978
  10954  bset.b   #$2, $c0(a0)
  1095A  bra.w    loc_1062C

rotina_1095E:
  1095E  btst.b   #$4, $c0(a0)
  10964  beq.b    loc_1097A
  10966  btst.b   #$0, d6
  1096A  beq.b    loc_10978
  1096C  bset.b   #$1, $b5(a0)
loc_10972:
  10972  clr.b    $c0(a0)
  10976  addq.w   #$8, a7
loc_10978:
  10978  rts
loc_1097A:
  1097A  moveq    #$2, d1
  1097C  btst.b   #$0, $f(a0)
  10982  bne.b    loc_10986
  10984  moveq    #$3, d1
loc_10986:
  10986  btst.l   d1, d6
  10988  beq.b    loc_10978
  1098A  bset.b   #$4, $c0(a0)
  10990  bra.w    loc_1062C

rotina_10994:
  10994  ext.l    d0
  10996  add.l    d0, $80(a0)
  1099A  bset.b   #$0, $86(a0)
  109A0  movea.l  a0, a1
  109A2  jmp      rotina_05396.l

rotina_109A8:
  109A8  lea.l    $c00004.l, a0
  109AE  lea.l    $df00.w, a1
  109B2  move.l   #$59c00082, d7
  109B8  bsr.b    rotina_109CE
  109BA  lea.l    $e000.w, a1
  109BE  move.l   #$63200082, d7
  109C4  bsr.b    rotina_109CE
  109C6  lea.l    $e100.w, a1
  109CA  move.l   $f720.w, d7

rotina_109CE:
  109CE  bclr.b   #$5, $1e(a1)
  109D4  beq.w    loc_10A26
  109D8  move.w   $84(a1), d6
  109DC  move.w   d6, d0
  109DE  andi.w   #$ff00, d6
  109E2  lsr.w    #$8, d6
  109E4  addi.w   #$9400, d6
  109E8  swap     d6
  109EA  andi.w   #$ff, d0
  109EE  addi.w   #$9300, d0
  109F2  move.w   d0, d6
  109F4  movea.l  $78(a1), a6
  109F8  move.w   #$100, $a11100.l
  10A00  move.l   d6, (a0)
  10A02  move.l   $0(a6), (a0)
  10A06  move.w   $4(a6), (a0)
  10A0A  move.l   d7, $f700.w
  10A0E  move.w   $f700.w, (a0)
  10A12  move.w   $f702.w, (a0)
loc_10A16:
  10A16  move.w   (a0), d0
  10A18  btst.b   #$1, d0
  10A1C  bne.b    loc_10A16
  10A1E  move.w   #$0, $a11100.l
loc_10A26:
  10A26  btst.b   #$4, $1e(a1)
  10A2C  beq.b    loc_10A80
  10A2E  bclr.b   #$6, $1e(a1)
  10A34  beq.b    loc_10A80
  10A36  moveq    #$0, d0
  10A38  move.b   $87(a1), d0
  10A3C  move.w   $10a82(pc, d0.w), d0
  10A40  lea.l    $10a82(pc, d0.w), a2
  10A44  moveq    #$0, d1
  10A46  move.b   $88(a1), d1
  10A4A  subq.w   #$1, d1
  10A4C  lsl.w    #$4, d1
  10A4E  move.w   #$100, $a11100.l
  10A56  move.l   (a2, d1.w), (a0)
  10A5A  move.l   $4(a2, d1.w), (a0)
  10A5E  move.w   $8(a2, d1.w), (a0)
  10A62  move.l   $a(a2, d1.w), $f700.w
  10A68  move.w   $f700.w, (a0)
  10A6C  move.w   $f702.w, (a0)
loc_10A70:
  10A70  move.w   (a0), d0
  10A72  btst.b   #$1, d0
  10A76  bne.b    loc_10A70
  10A78  move.w   #$0, $a11100.l
loc_10A80:
  10A80  rts
  10A82  dc       0004 0024 9400 93f0 9530 96a4 9708 6140 0082 0000 9400 93f0 95b0 96a4 9708 6140
  10AA2  dc       0082 0000 9400 93f0 9530 96a4 9708 6aa0 0082 0000 9400 93f0 95b0 96a4 9708 6aa0
  10AC2  dc       0082 0000

rotina_10AC6:
  10AC6  btst.b   #$3, $5a(a0)
  10ACC  beq.w    loc_10B50
  10AD0  move.w   $fb04.w, d0
  10AD4  add.w    d0, d0
  10AD6  move.w   $10aea(pc, d0.w), d0
  10ADA  lea.l    $10aea(pc, d0.w), a1
  10ADE  move.w   $fb02.w, d0
  10AE2  add.w    d0, d0
  10AE4  adda.w   (a1, d0.w), a1
  10AE8  jmp      (a1)
  10AEA  dc       0010 0016 001c 0022 0028 0038 0048 0052 0056 00a2 00b2 0050 0050 004a 004a 004c
  10B0A  dc       0044 0056 0080 003e 009c 009c 003e 009c 009c 009c 0038 0038 0028 002e 002e 002e
  10B2A  dc       0022 002e 002e 002e 0018 001e 0018 001e 0018 0014 0014 0014 0014
loc_10B44:
  10B44  tst.w    $3c(a0)
  10B48  beq.b    loc_10B5A
loc_10B4A:
  10B4A  bset.b   #$7, $a(a0)
loc_10B50:
  10B50  rts
loc_10B52:
  10B52  cmpi.w   #$a8, $44(a0)
  10B58  bcc.b    loc_10B4A
loc_10B5A:
  10B5A  bclr.b   #$7, $a(a0)
  10B60  rts
loc_10B62:
  10B62  bclr.b   #$7, $a(a0)
  10B68  move.w   #$d1, d0
  10B6C  cmpi.w   #$10, $ff8850.l
  10B74  beq.b    loc_10B84
  10B76  move.w   #$b1, d0
  10B7A  cmpi.w   #$2c, $ff8850.l
  10B82  bne.b    loc_10B50
loc_10B84:
  10B84  cmp.w    $44(a0), d0
  10B88  bcs.b    loc_10B4A
  10B8A  rts
loc_10B8C:
  10B8C  bclr.b   #$7, $a(a0)
  10B92  cmpi.w   #$d0, $44(a0)
  10B98  bcc.b    loc_10B4A
  10B9A  rts
loc_10B9C:
  10B9C  bclr.b   #$7, $a(a0)
  10BA2  cmpi.w   #$3b0, $40(a0)
  10BA8  bcc.b    loc_10B4A
  10BAA  rts
loc_10BAC:
  10BAC  rts
loc_10BAE:
  10BAE  rts

obj_68_moto_jogador:
  10BB0  move.w   $0(a0), d0
  10BB4  add.w    d0, d0
  10BB6  movea.l  $10bbe(pc, d0.w), a1
  10BBA  jsr      (a1)
  10BBC  jmp      avanca_animacao.l

tab_estados_68:
  10BC2  dc       0001 0bca 0001 0c90

obj68_estado_02:
  10BCA  lea.l    $df00.w, a2
  10BCE  movea.l  $c4(a2), a3
  10BD2  cmpa.w   a0, a3
  10BD4  beq.b    loc_10BDA
  10BD6  lea.l    $e000.w, a2
loc_10BDA:
  10BDA  move.w   $40(a2), $40(a0)
  10BE0  move.w   $38(a2), d0
  10BE4  add.w    d0, $40(a0)
  10BE8  move.w   $44(a2), d0
  10BEC  move.w   d0, $44(a0)
  10BF0  clr.w    $e(a0)
  10BF4  cmpi.w   #$6, $0(a2)
  10BFA  bcs.b    loc_10C0C
  10BFC  cmpi.w   #$a, $0(a2)
  10C02  bhi.b    loc_10C0C
  10C04  move.w   #$4, $e(a0)
  10C0A  bra.b    loc_10C26
loc_10C0C:
  10C0C  move.w   $e(a2), d0
  10C10  andi.w   #$fffe, d0
  10C14  cmpi.w   #$98, d0
  10C18  bcs.b    loc_10C26
  10C1A  cmpi.w   #$9e, d0
  10C1E  bhi.b    loc_10C26
  10C20  move.w   #$2, $e(a0)
loc_10C26:
  10C26  move.w   $18(a2), d2
  10C2A  move.w   $c(a0), d1
  10C2E  andi.w   #$fffe, d1
  10C32  add.w    d1, d1
  10C34  lea.l    tabela_de_animacoes.l, a1
  10C3A  movea.l  (a1, d1.w), a1
  10C3E  move.w   $e(a0), d0
  10C42  andi.w   #$fffe, d0
  10C46  move.w   d0, $10(a0)
  10C4A  lea.l    (a1, d0.w), a1
  10C4E  adda.w   (a1), a1
  10C50  move.l   a1, $12(a0)
  10C54  move.w   (a1), $18(a0)
  10C58  move.w   #$2, $1a(a0)
loc_10C5E:
  10C5E  cmp.w    $18(a0), d2
  10C62  beq.b    loc_10C6E
  10C64  subq.w   #$1, $18(a0)
  10C68  addq.w   #$8, $1a(a0)
  10C6C  bra.b    loc_10C5E
loc_10C6E:
  10C6E  move.w   $1a(a0), d0
  10C72  move.w   d0, $1c(a0)
  10C76  move.w   (a1, d0.w), $16(a0)
  10C7C  move.b   $6(a1, d0.w), $33(a0)
  10C82  move.b   $7(a1, d0.w), $34(a0)
  10C88  ori.w    #$1, $e(a0)
  10C8E  rts

obj68_estado_04:
  10C90  lea.l    $df00.w, a2
  10C94  movea.l  $c4(a2), a3
  10C98  cmpa.w   a0, a3
  10C9A  beq.b    loc_10CA0
  10C9C  lea.l    $e000.w, a2
loc_10CA0:
  10CA0  move.w   $40(a2), $40(a0)
  10CA6  move.w   $38(a2), d0
  10CAA  add.w    d0, $40(a0)
  10CAE  move.w   $44(a2), d0
  10CB2  move.w   d0, $44(a0)
  10CB6  move.w   #$2, $e(a0)
  10CBC  bra.w    loc_10C26
loc_10CC0:
  10CC0  tst.b    $ff8820.l
  10CC6  beq.b    loc_10CEC
  10CC8  cmpi.w   #$8, $c(a0)
  10CCE  bne.b    loc_10CEC
  10CD0  btst.b   #$5, $1e(a0)
  10CD6  beq.b    loc_10CEC
  10CD8  bset.b   #$6, $1e(a0)
  10CDE  move.b   $19(a0), d0
  10CE2  andi.b   #$1, d0
  10CE6  addq.b   #$1, d0
  10CE8  move.b   d0, $88(a0)
loc_10CEC:
  10CEC  rts
loc_10CEE:
  10CEE  bclr.b   #$7, $5a(a0)
  10CF4  tst.w    $5c(a0)
  10CF8  beq.b    loc_10CFE
  10CFA  subq.w   #$1, $5c(a0)
loc_10CFE:
  10CFE  moveq    #$0, d0
  10D00  move.w   $c(a0), d0
  10D04  lea.l    $111d8(pc), a1
  10D08  move.w   (a1, d0.w), d0
  10D0C  lsl.l    #$8, d0
  10D0E  add.l    d0, $38(a0)
  10D12  tst.w    $38(a0)
  10D16  bmi.b    loc_10D28
  10D18  clr.l    $38(a0)
  10D1C  bset.b   #$7, $58(a0)
  10D22  move.w   #$44, $0(a0)
loc_10D28:
  10D28  andi.w   #$1, $e(a0)
  10D2E  ori.w    #$40, $e(a0)
  10D34  rts
loc_10D36:
  10D36  bclr.b   #$7, $58(a0)
  10D3C  move.w   $40(a0), d0
  10D40  sub.w    $f710.w, d0
  10D44  cmpi.w   #$110, d0
  10D48  bgt.b    loc_10D62
  10D4A  move.w   #$800, d7
  10D4E  cmpi.w   #$7, $fb04.w
  10D54  bne.b    loc_10D5E
  10D56  move.l   #$40000, $f71c.w
loc_10D5E:
  10D5E  bra.w    loc_110C6
loc_10D62:
  10D62  cmpi.w   #$80, $38(a0)
  10D68  bge.b    loc_10D84
  10D6A  addi.l   #$18000, $38(a0)
  10D72  cmpi.w   #$7, $fb04.w
  10D78  bne.b    loc_10D82
  10D7A  move.l   $f71c.w, d0
  10D7E  add.l    d0, $38(a0)
loc_10D82:
  10D82  rts
loc_10D84:
  10D84  bset.b   #$0, $af(a0)
  10D8A  lea.l    $e000.w, a1
  10D8E  cmpa.w   #$df00, a0
  10D92  beq.b    loc_10D98
  10D94  lea.l    $df00.w, a1
loc_10D98:
  10D98  cmpi.w   #$58, $0(a1)
  10D9E  bcc.b    loc_10DA8
  10DA0  btst.b   #$0, $af(a1)
  10DA6  beq.b    loc_10DD8
loc_10DA8:
  10DA8  bset.b   #$1, $af(a0)
  10DAE  bne.b    loc_10DD8
  10DB0  moveq    #$1, d0
  10DB2  jsr      som_toca.l
  10DB8  move.b   #$1, $f50f.w
  10DBE  move.w   #$ffc0, $ff886a.l
  10DC6  clr.l    $ff88cc.l
  10DCC  clr.l    $ff88d0.l
  10DD2  jsr      fade_da_fase_comeca.l
loc_10DD8:
  10DD8  rts
loc_10DDA:
  10DDA  bclr.b   #$7, $5a(a0)
  10DE0  bsr.w    rotina_113A6
  10DE4  move.l   #$18000, d1
  10DEA  move.l   #$c000, d2
  10DF0  moveq    #$0, d0
  10DF2  move.b   $cb(a0), d0
  10DF6  move.b   $10e3a(pc, d0.w), d3
  10DFA  bpl.b    loc_10DFE
  10DFC  neg.l    d2
loc_10DFE:
  10DFE  add.l    d2, $54(a0)
  10E02  move.b   $10e3e(pc, d0.w), d3
  10E06  bpl.b    loc_10E0A
  10E08  neg.l    d1
loc_10E0A:
  10E0A  add.l    d1, $50(a0)
  10E0E  tst.w    $f4(a0)
  10E12  beq.b    loc_10E1A
  10E14  subq.w   #$1, $f4(a0)
  10E18  beq.b    loc_10E22
loc_10E1A:
  10E1A  btst.b   #$0, $1e(a0)
  10E20  beq.b    loc_10E38
loc_10E22:
  10E22  move.w   #$47, $e(a0)
  10E28  move.w   #$44, $0(a0)
  10E2E  movea.l  $c4(a0), a2
  10E32  move.w   #$2, $0(a2)
loc_10E38:
  10E38  rts
  10E3A  dc       01ff 01ff 0101 ffff 08e8 0007 005a 42a8 0038 4a28 0059 6706 5328
loc_10E54:
  10E54  ori.w    #$4e75, (a1)+
  10E58  btst.b   #$2, $6f(a0)
  10E5E  bne.w    loc_10EEA
  10E62  btst.b   #$3, $6f(a0)
  10E68  bne.w    loc_10F3A
  10E6C  move.w   $8c(a0), d0
  10E70  bmi.b    loc_10E74
  10E72  neg.w    d0
loc_10E74:
  10E74  add.w    d0, $50(a0)
  10E78  move.l   $4c(a0), d0
  10E7C  add.l    d0, $3c(a0)
  10E80  addi.l   #$4000, $4c(a0)
  10E88  bmi.b    loc_10E90
  10E8A  tst.w    $3c(a0)
  10E8E  bpl.b    loc_10E92
loc_10E90:
  10E90  rts
loc_10E92:
  10E92  move.w   $36(a0), d0
  10E96  movea.w  $60(a0), a2
  10E9A  cmpa.w   #$e100, a2
  10E9E  bcc.b    loc_10EA2
  10EA0  lsr.w    #$2, d0
loc_10EA2:
  10EA2  sub.b    d0, $6c(a0)
  10EA6  bhi.b    loc_10EB2
  10EA8  sf.b     $58(a0)
  10EAC  move.w   #$6, $0(a0)
loc_10EB2:
  10EB2  andi.w   #$1, $e(a0)
  10EB8  ori.w    #$16, $e(a0)
  10EBE  bset.b   #$3, $58(a0)
  10EC4  move.w   #$1509, $62(a0)
  10ECA  asr.w    $8c(a0)
  10ECE  bset.b   #$2, $6f(a0)
  10ED4  clr.l    $54(a0)
  10ED8  move.l   #$ffffffff, $3c(a0)
  10EE0  move.l   #$fffe4000, $4c(a0)
  10EE8  rts
loc_10EEA:
  10EEA  tst.w    $3c(a0)
  10EEE  bpl.b    loc_10F14
  10EF0  move.w   $8c(a0), d0
  10EF4  bmi.b    loc_10EF8
  10EF6  neg.w    d0
loc_10EF8:
  10EF8  add.w    d0, $50(a0)
  10EFC  move.l   $4c(a0), d0
  10F00  add.l    d0, $3c(a0)
  10F04  addi.l   #$4000, $4c(a0)
  10F0C  bmi.b    loc_10F38
  10F0E  tst.w    $3c(a0)
  10F12  bmi.b    loc_10F38
loc_10F14:
  10F14  clr.l    $3c(a0)
  10F18  btst.b   #$0, $1e(a0)
  10F1E  beq.b    loc_10F38
  10F20  andi.w   #$1, $e(a0)
  10F26  ori.w    #$18, $e(a0)
  10F2C  bclr.b   #$2, $6f(a0)
  10F32  bset.b   #$3, $6f(a0)
loc_10F38:
  10F38  rts
loc_10F3A:
  10F3A  btst.b   #$0, $1e(a0)
  10F40  beq.b    loc_10F82
  10F42  move.w   #$14, $0(a0)
  10F48  clr.l    $3c(a0)
  10F4C  move.w   #$ff80, $38(a0)
  10F52  andi.w   #$1, $e(a0)
  10F58  ori.w    #$40, $e(a0)
  10F5E  bclr.b   #$2, $6f(a0)
  10F64  bclr.b   #$3, $6f(a0)
  10F6A  bclr.b   #$7, $5a(a0)
  10F70  move.w   #$1e0, $5c(a0)
  10F76  move.w   $f710.w, $40(a0)
  10F7C  addi.w   #$30, $40(a0)
loc_10F82:
  10F82  rts
  10F84  dc       08e8 0007 005a 4a28 0059 6706 5328
loc_10F92:
  10F92  ori.w    #$4e75, (a1)+
  10F96  btst.b   #$2, $6f(a0)
  10F9C  bne.w    loc_10FFE
  10FA0  move.w   $8c(a0), d0
  10FA4  bmi.b    loc_10FA8
  10FA6  neg.w    d0
loc_10FA8:
  10FA8  add.w    d0, $50(a0)
  10FAC  move.l   $4c(a0), d0
  10FB0  add.l    d0, $3c(a0)
  10FB4  addi.l   #$4000, $4c(a0)
  10FBC  bmi.b    loc_10FC4
  10FBE  tst.l    $3c(a0)
  10FC2  bpl.b    loc_10FC6
loc_10FC4:
  10FC4  rts
loc_10FC6:
  10FC6  bset.b   #$3, $58(a0)
  10FCC  move.w   #$1509, $62(a0)
  10FD2  asr.w    $8c(a0)
  10FD6  bset.b   #$2, $6f(a0)
  10FDC  clr.l    $54(a0)
  10FE0  move.l   #$ffffffff, $3c(a0)
  10FE8  move.l   #$fffe4000, $4c(a0)
  10FF0  andi.w   #$1, $e(a0)
  10FF6  ori.w    #$16, $e(a0)
  10FFC  rts
loc_10FFE:
  10FFE  tst.l    $3c(a0)
  11002  bpl.b    loc_11022
  11004  move.w   $8c(a0), d0
  11008  bmi.b    loc_1100C
  1100A  neg.w    d0
loc_1100C:
  1100C  add.w    d0, $50(a0)
  11010  move.l   $4c(a0), d0
  11014  add.l    d0, $3c(a0)
  11018  addi.l   #$4000, $4c(a0)
  11020  bmi.b    loc_1103E
loc_11022:
  11022  tst.l    $3c(a0)
  11026  bmi.b    loc_1103E
  11028  sf.b     $58(a0)
  1102C  bclr.b   #$2, $6f(a0)
  11032  move.w   #$3c, $68(a0)
  11038  move.w   #$8, $0(a0)
loc_1103E:
  1103E  rts
loc_11040:
  11040  bset.b   #$7, $5a(a0)
  11046  bchg.b   #$4, $1e(a0)
  1104C  subq.w   #$1, $68(a0)
  11050  bne.b    loc_1107E
  11052  subq.w   #$1, $8a(a0)
  11056  bmi.b    loc_11080
  11058  st.b     $f60c.w
  1105C  movea.l  $c4(a0), a2
  11060  clr.w    $0(a2)
  11064  sf.b     $1e(a2)
  11068  sf.b     $58(a2)
  1106C  jsr      rotina_0841A.l
  11072  move.w   $f710.w, $40(a0)
  11078  addi.w   #$30, $40(a0)
loc_1107E:
  1107E  rts
loc_11080:
  11080  bclr.b   #$4, $1e(a0)
  11086  subq.w   #$1, $a0(a0)
  1108A  bra.w    rotina_0FA18

jog_na_moto:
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
  11332  beq.b    loc_11336
  11334  rts
loc_11336:
  11336  lea.l    $df00.w, a3
  1133A  moveq    #$1, d6
loc_1133C:
  1133C  cmpa.w   a0, a3
  1133E  beq.b    loc_1139C
  11340  cmpi.w   #$58, $0(a3)
  11346  bcc.b    loc_1139C
  11348  jsr      rotina_11B18.l
  1134E  bcc.b    loc_1139C
  11350  move.w   $28(a3), d0
  11354  cmp.w    $2a(a0), d0
  11358  bgt.b    loc_1139C
  1135A  move.w   $2a(a3), d0
  1135E  cmp.w    $28(a0), d0
  11362  blt.b    loc_1139C
  11364  move.w   $2c(a3), d0
  11368  cmp.w    $2e(a0), d0
  1136C  bgt.b    loc_1139C
  1136E  move.w   $2e(a3), d0
  11372  cmp.w    $2c(a0), d0
  11376  blt.b    loc_1139C
  11378  moveq    #$0, d0
  1137A  bset.b   #$2, d0
  1137E  bset.b   #$7, d0
  11382  move.b   d0, $58(a0)
  11386  clr.w    $36(a0)
  1138A  move.w   a3, $60(a0)
  1138E  move.b   d0, $58(a3)
  11392  clr.w    $36(a3)
  11396  move.w   a0, $60(a3)
  1139A  rts
loc_1139C:
  1139C  lea.l    $100(a3), a3
  113A0  dbra     d6, loc_1133C
  113A4  rts

rotina_113A6:
  113A6  move.b   $58(a0), d6
  113AA  btst.b   #$2, d6
  113AE  bne.b    loc_113B6
  113B0  andi.b   #$fe, ccr
  113B4  rts
loc_113B6:
  113B6  andi.b   #$1, $6f(a0)
  113BC  bclr.b   #$2, $58(a0)
  113C2  bclr.b   #$5, $58(a0)
  113C8  move.w   #$ffff, $10(a0)
  113CE  move.b   d6, d1
  113D0  andi.w   #$1, d1
  113D4  btst.b   #$6, $36(a0)
  113DA  beq.b    loc_113E0
  113DC  eori.b   #$1, d1
loc_113E0:
  113E0  movea.w  $60(a0), a3
  113E4  move.w   $36(a0), d0
  113E8  andi.w   #$3f, d0
  113EC  sub.b    d0, $6c(a0)
  113F0  ble.w    loc_1143C
  113F4  btst.b   #$6, d6
  113F8  beq.w    loc_11486
  113FC  move.w   #$15, $e(a0)
  11402  bclr.b   #$6, $58(a0)
  11408  bclr.b   #$7, $58(a0)
  1140E  clr.b    $6f(a0)
  11412  clr.b    $89(a0)
  11416  move.w   #$a, $0(a0)
  1141C  move.w   #$2, $8c(a0)
  11422  move.l   #$fffac400, $4c(a0)
  1142A  clr.w    $36(a0)
  1142E  ori.b    #$1, ccr
  11432  rts
  11434  dc       3310 0840
loc_11438:
  11438  move.w   (a4, d3.w * 4), -(a1)
loc_1143C:
  1143C  movem.l  d0-d1/a1, -(a7)
  11440  lea.l    $11434(pc), a1
  11444  move.l   #$d00200, d0
  1144A  move.w   $c(a0), d1
  1144E  lsr.w    #$1, d1
  11450  move.b   (a1, d1.w), d0
  11454  jsr      som_poe_na_fila.l
  1145A  movem.l  (a7)+, d0-d1/a1
  1145E  clr.b    $58(a0)
  11462  move.w   #$3, $8c(a0)
  11468  move.l   #$fffac400, $4c(a0)
  11470  move.w   #$15, $e(a0)
  11476  move.w   #$6, $0(a0)
  1147C  clr.w    $36(a0)
  11480  ori.b    #$1, ccr
  11484  rts
loc_11486:
  11486  movea.w  $60(a0), a1
  1148A  move.w   $40(a1), d0
  1148E  cmp.w    $40(a0), d0
  11492  bcc.b    loc_114A0
  11494  bsr.b    rotina_1150A
  11496  bcc.b    loc_1149C
  11498  moveq    #$0, d0
  1149A  bra.b    loc_114BC
loc_1149C:
  1149C  moveq    #$1, d0
  1149E  bra.b    loc_114BC
loc_114A0:
  114A0  bne.b    loc_114B2
  114A2  bsr.b    rotina_1150A
  114A4  bne.b    loc_114B2
  114A6  moveq    #$2, d0
  114A8  cmpa.w   #$df00, a0
  114AC  beq.b    loc_114BC
  114AE  moveq    #$3, d0
  114B0  beq.b    loc_114BC
loc_114B2:
  114B2  bsr.b    rotina_1150A
  114B4  bcc.b    loc_114BA
  114B6  moveq    #$2, d0
  114B8  bra.b    loc_114BC
loc_114BA:
  114BA  moveq    #$3, d0
loc_114BC:
  114BC  move.b   d0, $cb(a0)
  114C0  movea.l  $c4(a0), a2
  114C4  move.w   #$2, $0(a2)
  114CA  add.w    d0, d0
  114CC  move.w   $11514(pc, d0.w), $e(a2)
  114D2  move.w   #$4, $0(a0)
  114D8  tst.w    $36(a0)
  114DC  beq.b    loc_114F2
  114DE  move.w   #$35, $e(a0)
  114E4  clr.w    $f4(a0)
  114E8  clr.w    $36(a0)
  114EC  ori.b    #$1, ccr
  114F0  rts
loc_114F2:
  114F2  move.w   #$c, $f4(a0)
  114F8  move.w   $1151c(pc, d0.w), $e(a0)
  114FE  move.w   #$9, $e(a2)
  11504  ori.b    #$1, ccr
  11508  rts

rotina_1150A:
  1150A  move.w   $44(a1), d0
  1150E  cmp.w    $44(a0), d0
  11512  rts
  11514  dc       0007 0007 0005 0005 0045 0043 0045 0043

rotina_11524:
  11524  move.w   $5e(a0), d0
  11528  beq.b    loc_1152E
  1152A  bsr.b    rotina_1153A
  1152C  bcs.b    loc_11534
loc_1152E:
  1152E  move.w   $60(a0), d0
  11532  bne.b    rotina_1153A
loc_11534:
  11534  andi.b   #$fe, ccr
  11538  rts

rotina_1153A:
  1153A  movea.w  d0, a1
  1153C  cmpa.w   #$e000, a1
  11540  bhi.b    loc_11534
  11542  move.w   $c(a1), d0
  11546  move.w   $11578(pc, d0.w), d0
  1154A  lea.l    $11578(pc, d0.w), a2
  1154E  move.w   $e(a1), d0
  11552  andi.l   #$fffe, d0
  11558  subi.w   #$4a, d0
  1155C  bcs.b    loc_11534
  1155E  move.w   (a2, d0.w), d0
  11562  add.l    d0, $80(a1)
  11566  bset.b   #$0, $86(a1)
  1156C  jsr      rotina_05396.l
  11572  ori.b    #$1, ccr
  11576  rts
  11578  dc       000e 006c 0128 0242 01e4 0186 00ca 0000 0000 0000 0000 0064 0096 00c8 00c8 000a
  11598  dc       000a 0032 0032 0032 00c8 000a 0000 0000 01f4 01f4 0000 0000 0000 0000 0000 0000
  115B8  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  115D8  dc       0000 0000 0000 0000 0000 0000 0000 0096 0064 0050 0050 0096 005a 005a 0064 0096
  115F8  dc       0078 0046 0032 0096 0096 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  11618  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0032 0032 0032
  11638  dc       0032 0000 0000 0000 0000 001e 0078 0064 0050 0032 0064 0032 0032 0032 0096 0050
  11658  dc       0050 0050 0096 0064 0000 0000 0096 0000 0000 0000 0000 0000 0000 0000 012c 0000
  11678  dc       0000 0000 0000 0000 0000 0000 0000 0000 012c 0000 0000 0000 0032 0032 0032 0032
  11698  dc       0000 0000 0000 0000 0000 0078 005a 0064 0032 0050 0050 0032 0032 0064 003c 003c
  116B8  dc       0064 0096 0096 0000 0000 0096 0000 0000 0000 0000 0000 0000 0000 012c 0000 0000
  116D8  dc       0000 0000 0000 0000 0032 0032 0032 012c 00c8 0000 0000 0032 0032 0032 0032 0064
  116F8  dc       0000 0000 0000 0032 0096 0064 0050 0032 0064 0032 0032 0032 00c8 0064 0046 0046
  11718  dc       0064 00c8 0096 0000 0096 0000 0000 0096 0096 0096 0190 0096 012c 0064 0064 0000
  11738  dc       0000 0064 0000 0032 0032 0032 012c 0000 0000 0000 0032 0032 0032 0032 0096 0000
  11758  dc       0000 0000 0000 0096 0064 0050 0032 0032 0046 0050 0032 0000 0078 001e 0032 0096
  11778  dc       00c8 0000 0000 0096 0000 0000 0096 0096 0096 0190 0096 012c 0000 0000 0046 0000
  11798  dc       0064 0046 0032 0032 0032 012c 0000 0000 0000 0032 0032 0032 0032 0000 0000 0000
  117B8  dc       0000 0000 0096 0064 0050 0032 0064 003c 0032 0032 0096 0064 001e 001e 0096 0064
  117D8  dc       0000 0000 0096 0000 0000 0096 0096 0096 0190 0000 012c 0064 0000 0064 0064 0000
  117F8  dc       0000 0028 0032 0032 012c 0000 0000 0000 0032 0032 0032 0032 0032 0032 0032 0032
