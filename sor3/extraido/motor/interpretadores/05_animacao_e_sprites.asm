; 05_animacao_e_sprites: relogio da animacao e sprites
; a0 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; avanca as animacoes de todos  (0x22D5A a 0x22DEF)
; ======================================================================

atualiza_animacoes:
  22D5A  cmpi.l   #$70004, $fb02.w
  22D62  bne.b    loc_22D82
  22D64  cmpi.w   #$c, $ff886c.l
  22D6C  bcs.b    loc_22D82
  22D6E  cmpi.w   #$20, $ff886c.l
  22D76  bgt.b    loc_22D82
  22D78  lea.l    $eb80.w, a0
  22D7C  moveq    #$0, d7
  22D7E  bra.b    loc_22D8A
  22D80  dc       4e75
loc_22D82:
  22D82  lea.l    $eb00.w, a0
  22D86  move.w   #$d, d7
loc_22D8A:
  22D8A  movem.l  d7/a0, -(a7)
  22D8E  tst.w    $0(a0)
  22D92  beq.b    loc_22DAC
  22D94  move.w   $c(a0), d0
  22D98  add.w    d0, d0
  22D9A  lea.l    tabela_de_rotinas_por_tipo.l, a1
  22DA0  movea.l  (a1, d0.w), a1
  22DA4  jsr      (a1)
  22DA6  jsr      rotina_0E20A.l
loc_22DAC:
  22DAC  movem.l  (a7)+, d7/a0
  22DB0  lea.l    $80(a0), a0
  22DB4  dbra     d7, loc_22D8A
  22DB8  rts

rotina_22DBA:
  22DBA  lea.l    $f778.w, a1
loc_22DBE:
  22DBE  move.w   (a1)+, d0
  22DC0  beq.w    loc_22DEE
  22DC4  movea.w  d0, a0
  22DC6  movem.l  a1, -(a7)
  22DCA  tst.w    $0(a0)
  22DCE  beq.b    loc_22DE8
  22DD0  move.w   $c(a0), d0
  22DD4  add.w    d0, d0
  22DD6  lea.l    tabela_de_rotinas_por_tipo.l, a1
  22DDC  movea.l  (a1, d0.w), a1
  22DE0  jsr      (a1)
  22DE2  jsr      rotina_0E20A.l
loc_22DE8:
  22DE8  movem.l  (a7)+, a1
  22DEC  bra.b    loc_22DBE
loc_22DEE:
  22DEE  rts

; ======================================================================
; desenho, montagem dos sprites e relogio da animacao  (0x02946 a 0x02D1B)
; ======================================================================

desenha_objetos:
  02946  tst.b    $f518.w
  0294A  beq.b    loc_0299E
  0294C  lea.l    $f200.w, a2
  02950  lea.l    $295e(pc), a1
  02954  jsr      rotina_02130(pc)
  02958  addq.w   #$8, $f606.w
  0295C  bra.b    loc_029C4
  0295E  dc       00d0 0001 86d4 00fc 00d0 0002 86ce 0104 00d0 0003 86da 010c 00d0 0004 86d2 0114
  0297E  dc       00d0 0005 86dc 0124 00d0 0006 86e3 012c 00d0 0007 86d2 0134 00d0 0008 86df 013c
loc_0299E:
  0299E  tst.b    $f505.w
  029A2  beq.b    loc_029D8
  029A4  lea.l    $f200.w, a3
  029A8  move.l   #$d00c01, (a3)+
  029AE  move.l   #$85fb0110, (a3)+
  029B4  move.l   #$d00002, (a3)+
  029BA  move.l   #$85ff0130, (a3)+
  029C0  addq.w   #$2, $f606.w
loc_029C4:
  029C4  move.w   $f66c.w, $f624.w
  029CA  lea.l    $f72c.w, a1
  029CE  lea.l    $de00.w, a2
  029D2  jsr      rotina_02134(pc)
  029D6  bra.b    loc_029DC
loc_029D8:
  029D8  bsr.w    rotina_02F8C
loc_029DC:
  029DC  moveq    #$2, d7
  029DE  lea.l    $ea00.w, a0
loc_029E2:
  029E2  bsr.w    avanca_animacao
  029E6  bsr.w    monta_sprite
  029EA  lea.l    $80(a0), a0
  029EE  dbra     d7, loc_029E2
  029F2  lea.l    $de00.w, a4
loc_029F6:
  029F6  move.w   (a4)+, d0
  029F8  beq.b    loc_02A04
  029FA  movea.w  d0, a0
  029FC  moveq    #$8, d1
  029FE  bsr.w    rotina_030B6
  02A02  bra.b    loc_029F6
loc_02A04:
  02A04  lea.l    $de00.w, a4
loc_02A08:
  02A08  move.w   (a4)+, d0
  02A0A  beq.b    loc_02A20
  02A0C  movea.w  d0, a0
  02A0E  bsr.w    monta_sprite
  02A12  jsr      le_caixas_do_quadro.l
  02A18  moveq    #$1a, d1
  02A1A  bsr.w    rotina_030B6
  02A1E  bra.b    loc_02A08
loc_02A20:
  02A20  moveq    #$7, d7
  02A22  btst.b   #$0, $f608.w
  02A28  bne.b    loc_02A3C
  02A2A  lea.l    $df00.w, a0
loc_02A2E:
  02A2E  bsr.w    rotina_02FDC
  02A32  lea.l    $100(a0), a0
  02A36  dbra     d7, loc_02A2E
  02A3A  bra.b    loc_02A4C
loc_02A3C:
  02A3C  lea.l    $e600.w, a0
loc_02A40:
  02A40  bsr.w    rotina_02FDC
  02A44  lea.l    -$100(a0), a0
  02A48  dbra     d7, loc_02A40
loc_02A4C:
  02A4C  lea.l    $f200.w, a6
  02A50  move.w   $f606.w, d0
  02A54  beq.b    loc_02A58
  02A56  lsl.w    #$3, d0
loc_02A58:
  02A58  move.l   #$0, (a6, d0.w)
  02A60  move.l   #$0, $4(a6, d0.w)
  02A68  rts

monta_sprite:
  02A6A  move.w   $0(a0), d0
  02A6E  andi.w   #$fffe, d0
  02A72  beq.b    loc_02A7C
  02A74  btst.b   #$4, $1e(a0)
  02A7A  bne.b    loc_02A7E
loc_02A7C:
  02A7C  rts
loc_02A7E:
  02A7E  movea.l  $12(a0), a1
  02A82  move.w   $1c(a0), d0
  02A86  move.l   $2(a1, d0.w), d1
  02A8A  move.l   d1, d0
  02A8C  andi.b   #$fe, d0
  02A90  movea.l  d0, a1
  02A92  move.w   (a1), d5
  02A94  move.b   $2(a1), $32(a0)
  02A9A  addq.l   #$6, a1
  02A9C  lea.l    $f200.w, a3
  02AA0  move.w   $f606.w, d0
  02AA4  lsl.w    #$3, d0
  02AA6  adda.w   d0, a3
  02AA8  move.w   $2(a0), d2
  02AAC  move.w   $6(a0), d3
  02AB0  addi.w   #$80, d2
  02AB4  addi.w   #$80, d3
  02AB8  btst.b   #$2, $1e(a0)
  02ABE  beq.b    loc_02AC8
  02AC0  sub.w    $f710.w, d2
  02AC4  sub.w    $f718.w, d3
loc_02AC8:
  02AC8  btst.b   #$0, $5b(a0)
  02ACE  bne.b    loc_02AF0
  02AD0  btst.b   #$3, $1e(a0)
  02AD6  bne.b    loc_02AF0
  02AD8  cmpi.w   #$300, d2
  02ADC  bge.w    loc_02C00
  02AE0  cmpi.w   #$ff80, d2
  02AE4  blt.w    loc_02C00
  02AE8  cmpi.w   #$200, d3
  02AEC  bgt.w    loc_02C00
loc_02AF0:
  02AF0  move.b   $f(a0), d0
  02AF4  andi.b   #$1, d0
  02AF8  andi.b   #$1, d1
  02AFC  eor.b    d0, d1
  02AFE  bne.b    loc_02B76
  02B00  bclr.b   #$2, $5b(a0)
  02B06  beq.b    rotina_02B1A
  02B08  movem.l  d5/a1, -(a7)
  02B0C  movea.w  $7c(a0), a1
  02B10  move.w   (a1)+, d5
  02B12  bsr.w    rotina_02B1A
  02B16  movem.l  (a7)+, d5/a1

rotina_02B1A:
  02B1A  cmpi.w   #$50, $f606.w
  02B20  beq.w    loc_02A7C
  02B24  move.b   $0(a1), d0
  02B28  ext.w    d0
  02B2A  add.w    d3, d0
  02B2C  cmpi.w   #$60, d0
  02B30  blt.b    loc_02B6C
  02B32  cmpi.w   #$170, d0
  02B36  bgt.b    loc_02B6C
  02B38  move.b   $4(a1), d1
  02B3C  ext.w    d1
  02B3E  add.w    d2, d1
  02B40  cmpi.w   #$60, d1
  02B44  blt.b    loc_02B6C
  02B46  cmpi.w   #$1c0, d1
  02B4A  bgt.b    loc_02B6C
  02B4C  move.w   d0, (a3)+
  02B4E  move.b   $1(a1), (a3)+
  02B52  addq.w   #$1, $f606.w
  02B56  move.b   $f607.w, (a3)+
  02B5A  move.b   $2(a1), d0
  02B5E  lsl.w    #$8, d0
  02B60  move.b   $3(a1), d0
  02B64  add.w    $a(a0), d0
  02B68  move.w   d0, (a3)+
  02B6A  move.w   d1, (a3)+
loc_02B6C:
  02B6C  lea.l    $5(a1), a1
  02B70  dbra     d5, rotina_02B1A
  02B74  rts
loc_02B76:
  02B76  bclr.b   #$2, $5b(a0)
  02B7C  beq.b    rotina_02B90
  02B7E  movem.l  d5/a1, -(a7)
  02B82  movea.w  $7c(a0), a1
  02B86  move.w   (a1)+, d5
  02B88  bsr.w    rotina_02B90
  02B8C  movem.l  (a7)+, d5/a1

rotina_02B90:
  02B90  cmpi.w   #$50, $f606.w
  02B96  beq.w    loc_02A7C
  02B9A  move.b   $0(a1), d0
  02B9E  ext.w    d0
  02BA0  add.w    d3, d0
  02BA2  cmpi.w   #$60, d0
  02BA6  bcs.b    loc_02BF6
  02BA8  cmpi.w   #$170, d0
  02BAC  bcc.b    loc_02BF6
  02BAE  move.b   $1(a1), d4
  02BB2  move.b   $4(a1), d1
  02BB6  add.b    d4, d4
  02BB8  addq.b   #$8, d4
  02BBA  andi.b   #$f8, d4
  02BBE  add.b    d4, d1
  02BC0  neg.b    d1
  02BC2  ext.w    d1
  02BC4  add.w    d2, d1
  02BC6  cmpi.w   #$60, d1
  02BCA  bcs.b    loc_02BF6
  02BCC  cmpi.w   #$1c0, d1
  02BD0  bcc.b    loc_02BF6
  02BD2  move.w   d0, (a3)+
  02BD4  move.b   $1(a1), (a3)+
  02BD8  addq.w   #$1, $f606.w
  02BDC  move.b   $f607.w, (a3)+
  02BE0  move.b   $2(a1), d0
  02BE4  eori.b   #$8, d0
  02BE8  lsl.w    #$8, d0
  02BEA  move.b   $3(a1), d0
  02BEE  add.w    $a(a0), d0
  02BF2  move.w   d0, (a3)+
  02BF4  move.w   d1, (a3)+
loc_02BF6:
  02BF6  lea.l    $5(a1), a1
  02BFA  dbra     d5, rotina_02B90
  02BFE  rts
loc_02C00:
  02C00  clr.w    $0(a0)
  02C04  sf.b     $6f(a0)
  02C08  sf.b     $1e(a0)
  02C0C  sf.b     $58(a0)
  02C10  sf.b     $5b(a0)
  02C14  rts

avanca_animacao:
  02C16  bclr.b   #$0, $1e(a0)
  02C1C  btst.b   #$4, $1e(a0)
  02C22  beq.b    loc_02C2E
  02C24  move.w   $0(a0), d0
  02C28  andi.w   #$fffe, d0
  02C2C  bne.b    loc_02C30
loc_02C2E:
  02C2E  rts
loc_02C30:
  02C30  move.w   $f624.w, d0
  02C34  lea.l    $de00.w, a1
  02C38  move.w   a0, (a1, d0.w)
  02C3C  addq.w   #$2, $f624.w
  02C40  move.w   $e(a0), d0
  02C44  andi.w   #$fffe, d0
  02C48  cmp.w    $10(a0), d0
  02C4C  bne.w    loc_02CE2
  02C50  btst.b   #$1, $1e(a0)
  02C56  bne.b    loc_02CCA
  02C58  subq.w   #$1, $16(a0)
  02C5C  bne.b    loc_02CCA
  02C5E  subq.w   #$1, $18(a0)
  02C62  beq.b    loc_02CE2
  02C64  movea.l  $12(a0), a1
  02C68  addq.w   #$8, $1a(a0)
loc_02C6C:
  02C6C  move.w   $1a(a0), d0
  02C70  move.w   d0, $1c(a0)
  02C74  move.w   (a1, d0.w), $16(a0)
  02C7A  move.b   $6(a1, d0.w), $33(a0)
  02C80  move.b   $7(a1, d0.w), $34(a0)
  02C86  cmpa.w   #$ea00, a0
  02C8A  bcc.b    loc_02C92
  02C8C  bclr.b   #$1, $58(a0)
loc_02C92:
  02C92  btst.b   #$7, $1e(a0)
  02C98  beq.b    loc_02CCA
  02C9A  lea.l    $8(a1, d0.w), a6
  02C9E  move.l   a6, $78(a0)
  02CA2  addq.w   #$6, $1a(a0)
  02CA6  bset.b   #$5, $1e(a0)
  02CAC  move.l   $2(a1, d0.w), d0
  02CB0  andi.b   #$fe, d0
  02CB4  movea.l  d0, a6
  02CB6  moveq    #$0, d0
  02CB8  move.b   $7(a6), d0
  02CBC  move.b   $2d0c(pc, d0.w), d0
  02CC0  add.b    $9(a6), d0
  02CC4  lsl.w    #$4, d0
  02CC6  move.w   d0, $84(a0)
loc_02CCA:
  02CCA  cmpi.w   #$1, $16(a0)
  02CD0  bne.b    loc_02CE0
  02CD2  cmpi.w   #$1, $18(a0)
  02CD8  bne.b    loc_02CE0
  02CDA  bset.b   #$0, $1e(a0)
loc_02CE0:
  02CE0  rts
loc_02CE2:
  02CE2  move.w   $c(a0), d1
  02CE6  andi.w   #$fffe, d1
  02CEA  add.w    d1, d1
  02CEC  movea.l  $2d1c(pc, d1.w), a1
  02CF0  move.w   d0, $10(a0)
  02CF4  lea.l    (a1, d0.w), a1
  02CF8  adda.w   (a1), a1
  02CFA  move.l   a1, $12(a0)
  02CFE  move.w   (a1), $18(a0)
  02D02  move.w   #$2, $1a(a0)
  02D08  bra.w    loc_02C6C
  02D0C  dc       0102 0304 0204 0608 0306 090c 0408 0c10

; ======================================================================
; ordena por profundidade  (0x02F80 a 0x0307F)
; ======================================================================
  02F80  dc       0000 6cd4 0000 6ce0 002f fe70

rotina_02F8C:
  02F8C  lea.l    $de00.w, a3
  02F90  move.w   $f624.w, d0
  02F94  clr.w    (a3, d0.w)
  02F98  move.w   #$19, d5
loc_02F9C:
  02F9C  lea.l    $2(a3), a4
  02FA0  move.w   d5, d6
loc_02FA2:
  02FA2  move.w   (a3), d0
  02FA4  beq.b    loc_02FCA
  02FA6  movea.w  d0, a1
  02FA8  move.w   (a4), d0
  02FAA  beq.b    loc_02FC4
  02FAC  movea.w  d0, a2
  02FAE  move.w   $44(a1), d0
  02FB2  cmp.w    $44(a2), d0
  02FB6  bcc.b    loc_02FBE
  02FB8  move.w   (a4), d0
  02FBA  move.w   (a3), (a4)
  02FBC  move.w   d0, (a3)
loc_02FBE:
  02FBE  addq.w   #$2, a4
  02FC0  dbra     d6, loc_02FA2
loc_02FC4:
  02FC4  addq.w   #$2, a3
  02FC6  dbra     d5, loc_02F9C
loc_02FCA:
  02FCA  move.w   $f624.w, $f66c.w
  02FD0  lea.l    $de00.w, a1
  02FD4  lea.l    $f72c.w, a2
  02FD8  jmp      rotina_02134(pc)

rotina_02FDC:
  02FDC  btst.b   #$4, $1e(a0)
  02FE2  bne.b    loc_02FE6
  02FE4  rts
loc_02FE6:
  02FE6  tst.w    $3c(a0)
  02FEA  bmi.b    loc_03006
  02FEC  cmpi.w   #$18, $c(a0)
  02FF2  beq.b    loc_03006
  02FF4  cmpi.w   #$44, $c(a0)
  02FFA  beq.b    loc_03006
  02FFC  cmpi.w   #$46, $c(a0)
  03002  beq.b    loc_03006
loc_03004:
  03004  rts
loc_03006:
  03006  btst.b   #$4, $5a(a0)
  0300C  bne.b    loc_03004
  0300E  cmpi.w   #$4f, $f606.w
  03014  bcc.w    loc_03080
  03018  move.w   #$70, d0
  0301C  add.w    $2(a0), d0
  03020  move.w   #$7a, d1
  03024  add.w    $44(a0), d1
  03028  btst.b   #$2, $1e(a0)
  0302E  beq.b    loc_03038
  03030  sub.w    $f710.w, d0
  03034  sub.w    $f718.w, d1
loc_03038:
  03038  cmpi.w   #$60, d0
  0303C  bcs.b    loc_03080
  0303E  cmpi.w   #$1c0, d0
  03042  bcc.b    loc_03080
  03044  cmpi.w   #$60, d1
  03048  bcs.b    loc_03080
  0304A  cmpi.w   #$170, d1
  0304E  bcc.b    loc_03080
  03050  lea.l    $f200.w, a3
  03054  move.w   $f606.w, d4
  03058  lsl.w    #$3, d4
  0305A  adda.w   d4, a3
  0305C  move.w   #$c00, d2
  03060  addq.w   #$1, $f606.w
  03064  add.w    $f606.w, d2
  03068  move.w   #$5f6, d3
  0306C  btst.b   #$7, $a(a0)
  03072  beq.b    loc_03078
  03074  bset.b   #$f, d3
loc_03078:
  03078  move.w   d1, (a3)+
  0307A  move.w   d2, (a3)+
  0307C  move.w   d3, (a3)+
  0307E  move.w   d0, (a3)+
