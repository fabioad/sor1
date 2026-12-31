; 09_objetos_armas_itens: Objetos: armas, itens, caixas e sorteio do conteudo
; ROM 0x11818 a 0x13535
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


laco_dos_objetos:
  11818  cmpi.w   #$c, $ff886c.l
  11820  bcs.b    loc_1182C
  11822  cmpi.w   #$20, $ff886c.l
  1182A  ble.b    loc_11860
loc_1182C:
  1182C  lea.l    $e700.w, a0
  11830  moveq    #$5, d7
loc_11832:
  11832  movem.w  d7, -(a7)
  11836  tst.w    $0(a0)
  1183A  beq.b    loc_11854
  1183C  move.w   $c(a0), d0
  11840  add.w    d0, d0
  11842  lea.l    $22f2e.l, a1
  11848  lea.l    -$9c(a1), a1
  1184C  movea.l  (a1, d0.w), a1
  11850  jsr      (a1)
  11852  bsr.b    rotina_11862
loc_11854:
  11854  movem.w  (a7)+, d7
  11858  lea.l    $80(a0), a0
  1185C  dbra     d7, loc_11832
loc_11860:
  11860  rts

rotina_11862:
  11862  btst.b   #$0, $5b(a0)
  11868  bne.w    rotina_0E20A
  1186C  jmp      rotina_23102.l

limpa_objetos:
  11872  lea.l    $e700.w, a1
  11876  moveq    #$5, d7
loc_11878:
  11878  move.w   #$4e, $c(a1)
  1187E  move.w   #$564, $a(a1)
  11884  sf.b     $1e(a1)
  11888  move.w   #$0, $e(a1)
  1188E  move.w   #$0, $0(a1)
  11894  move.w   #$ffff, $10(a1)
  1189A  sf.b     $6f(a1)
  1189E  sf.b     $58(a1)
  118A2  move.b   #$80, $5b(a1)
  118A8  move.w   #$3, $6a(a1)
  118AE  move.w   #$18, $34(a1)
  118B4  move.w   #$8, $28(a1)
  118BA  move.w   #$8, $2c(a1)
  118C0  move.w   #$8, $30(a1)
  118C6  clr.l    $38(a1)
  118CA  clr.l    $3c(a1)
  118CE  clr.l    $50(a1)
  118D2  clr.l    $54(a1)
  118D6  lea.l    $80(a1), a1
  118DA  dbra     d7, loc_11878
  118DE  lea.l    $df00.w, a1
  118E2  moveq    #$7, d7
loc_118E4:
  118E4  bclr.b   #$0, $5b(a1)
  118EA  lea.l    $100(a1), a1
  118EE  dbra     d7, loc_118E4
  118F2  lea.l    $eb80.w, a1
  118F6  moveq    #$c, d7
loc_118F8:
  118F8  clr.w    $0(a1)
  118FC  sf.b     $1e(a1)
  11900  move.w   #$ffff, $10(a1)
  11906  lea.l    $80(a1), a1
  1190A  dbra     d7, loc_118F8
  1190E  rts
loc_11910:
  11910  move.l   $40(a0), d0
  11914  add.l    $50(a0), d0
  11918  move.l   d0, $40(a0)
  1191C  add.l    $38(a0), d0
  11920  move.l   d0, $2(a0)
  11924  clr.l    $50(a0)
  11928  move.l   $44(a0), d0
  1192C  add.l    $54(a0), d0
  11930  move.l   d0, $44(a0)
  11934  add.l    $3c(a0), d0
  11938  move.l   d0, $6(a0)
  1193C  clr.l    $54(a0)
  11940  bra.w    rotina_10AC6

rotina_11944:
  11944  moveq    #$5, d6
  11946  lea.l    $e700.w, a3
loc_1194A:
  1194A  btst.b   #$7, $5b(a3)
  11950  beq.w    loc_11A7E
  11954  btst.b   #$0, $5b(a3)
  1195A  bne.w    loc_11A7E
  1195E  btst.b   #$7, $58(a3)
  11964  beq.w    loc_11A7E
  11968  tst.w    $3c(a3)
  1196C  bne.w    loc_11A7E
  11970  bsr.w    rotina_11B18
  11974  bcc.w    loc_11A7E
  11978  move.w   $28(a0), d0
  1197C  cmp.w    $2a(a3), d0
  11980  bpl.w    loc_11A7E
  11984  move.w   $2a(a0), d0
  11988  cmp.w    $28(a3), d0
  1198C  bmi.w    loc_11A7E
  11990  cmpi.w   #$4e, $c(a3)
  11996  bcs.b    loc_119D4
  11998  cmpi.w   #$56, $c(a3)
  1199E  bhi.b    loc_119D4
  119A0  cmpi.b   #$1, d7
  119A4  beq.w    loc_11A7E
  119A8  move.w   $c(a3), d0
  119AC  subi.w   #$4e, d0
  119B0  lea.l    $119ca(pc, d0.w), a1
  119B4  adda.w   (a1), a1
  119B6  jsr      (a1)
  119B8  clr.w    $0(a3)
  119BC  sf.b     $58(a3)
  119C0  sf.b     $1e(a3)
  119C4  ori.b    #$1, ccr
  119C8  rts
  119CA  dc       011a 00c0 00d2 00f4 0102
loc_119D4:
  119D4  cmpi.b   #$2, d7
  119D8  beq.w    loc_11A7E
  119DC  bset.b   #$0, $5b(a0)
  119E2  beq.b    loc_11A30
  119E4  movea.w  $70(a0), a6
  119E8  cmpi.w   #$84, $c(a6)
  119EE  bne.b    loc_11A02
  119F0  sf.b     $1e(a6)
  119F4  sf.b     $0(a6)
  119F8  sf.b     $5b(a6)
  119FC  sf.b     $58(a6)
  11A00  bra.b    loc_11A30
loc_11A02:
  11A02  bclr.b   #$0, $5b(a6)
  11A08  move.l   $40(a3), $40(a6)
  11A0E  move.l   $44(a3), $44(a6)
  11A14  clr.l    $3c(a6)
  11A18  clr.l    $38(a6)
  11A1C  move.w   $e(a3), $e(a6)
  11A22  subq.b   #$4, $6c(a6)
  11A26  bgt.b    loc_11A30
  11A28  exg.l    a0, a6
  11A2A  jsr      rotina_11F0A(pc)
  11A2E  exg.l    a0, a6
loc_11A30:
  11A30  bset.b   #$0, $5b(a3)
  11A36  move.w   $c(a3), $74(a0)
  11A3C  move.w   a0, $70(a3)
  11A40  move.w   a3, $70(a0)
  11A44  move.w   #$4, $0(a3)
  11A4A  move.b   #$1, $76(a0)
  11A50  bclr.b   #$1, $5b(a3)
  11A56  cmpi.w   #$4, $c(a0)
  11A5C  bne.b    loc_11A78
  11A5E  cmpi.w   #$60, $c(a3)
  11A64  beq.b    loc_11A78
  11A66  move.w   #$84, $c(a3)
  11A6C  move.w   #$58e, $a(a3)
  11A72  move.w   #$ffff, $10(a3)
loc_11A78:
  11A78  ori.b    #$1, ccr
  11A7C  rts
loc_11A7E:
  11A7E  lea.l    $80(a3), a3
  11A82  dbra     d6, loc_1194A
  11A86  andi.b   #$fe, ccr
  11A8A  rts
loc_11A8C:
  11A8C  move.l   #$400349, d0
  11A92  jsr      som_poe_na_fila.l
  11A98  move.l   #$3e8, d0
  11A9E  bra.b    rotina_11AB2
loc_11AA0:
  11AA0  move.l   #$400349, d0
  11AA6  jsr      som_poe_na_fila.l
  11AAC  move.l   #$1388, d0

rotina_11AB2:
  11AB2  add.l    d0, $80(a0)
  11AB6  bset.b   #$0, $86(a0)
  11ABC  movea.l  a0, a1
  11ABE  jmp      rotina_05396.l
loc_11AC4:
  11AC4  addq.w   #$1, $8a(a0)
  11AC8  move.l   #$400348, d0
  11ACE  jmp      som_poe_na_fila.l
loc_11AD4:
  11AD4  moveq    #$14, d0
  11AD6  cmpi.b   #$20, $6c(a0)
  11ADC  bcc.b    loc_11AEC
  11ADE  add.b    $6c(a0), d0
  11AE2  bra.b    loc_11B08
loc_11AE4:
  11AE4  moveq    #$34, d0
  11AE6  move.b   $6c(a0), d1
  11AEA  bra.b    loc_11AF6
loc_11AEC:
  11AEC  move.b   $6c(a0), d1
  11AF0  add.b    d0, d1
  11AF2  moveq    #$34, d0
  11AF4  sub.b    d0, d1
loc_11AF6:
  11AF6  andi.l   #$ff, d1
  11AFC  mulu.w   #$14, d1
  11B00  move.w   d0, -(a7)
  11B02  move.l   d1, d0
  11B04  bsr.b    rotina_11AB2
  11B06  move.w   (a7)+, d0
loc_11B08:
  11B08  move.b   d0, $6c(a0)
  11B0C  move.l   #$400347, d0
  11B12  jmp      som_poe_na_fila.l

rotina_11B18:
  11B18  move.w   $30(a0), d1
  11B1C  move.w   d1, d3
  11B1E  add.w    $44(a0), d1
  11B22  move.w   $44(a3), d0
  11B26  move.w   $30(a3), d2
  11B2A  sub.w    d2, d0
  11B2C  sub.w    d0, d1
  11B2E  bmi.w    loc_11B42
  11B32  add.w    d2, d2
  11B34  add.w    d3, d3
  11B36  add.w    d3, d2
  11B38  cmp.w    d2, d1
  11B3A  bgt.b    loc_11B42
  11B3C  ori.b    #$1, ccr
  11B40  rts
loc_11B42:
  11B42  andi.b   #$fe, ccr
  11B46  rts

obj_4E_item_frango:
  11B48  clr.w    $e(a0)
  11B4C  cmpi.l   #$5, $fb02.w
  11B54  beq.b    loc_11B66
  11B56  move.w   $f710.w, d0
  11B5A  subi.w   #$40, d0
  11B5E  cmp.w    $40(a0), d0
  11B62  bgt.w    rotina_11F0A
loc_11B66:
  11B66  move.w   $0(a0), d0
  11B6A  add.w    d0, d0
  11B6C  movea.l  $11b74(pc, d0.w), a1
  11B70  jsr      (a1)
  11B72  jmp      avanca_animacao.l

tab_estados_4E:
  11B78  dc       0001 1faa 0001 1f1c

obj_60_arma_marreta:
  11B80  subq.w   #$1, $68(a0)
  11B84  beq.w    loc_11EF0

obj_58_arma_faca:
  11B88  btst.b   #$0, $5b(a0)
  11B8E  bne.b    loc_11BAA
  11B90  cmpi.l   #$5, $fb02.w
  11B98  beq.b    loc_11BAA
  11B9A  move.w   $f710.w, d0
  11B9E  subi.w   #$40, d0
  11BA2  cmp.w    $40(a0), d0
  11BA6  bgt.w    rotina_11F0A
loc_11BAA:
  11BAA  move.w   $0(a0), d0
  11BAE  add.w    d0, d0
  11BB0  movea.l  $11bb8(pc, d0.w), a1
  11BB4  jsr      (a1)
  11BB6  jmp      avanca_animacao.l

tab_estados_58:
  11BBC  dc       0001 1faa 0001 1c94 0001 1d7c 0001 1e14 0001 1d5a 0001 1d64 0001 1bd8

obj_estado_0e:
  11BD8  tst.b    $f50d.w
  11BDC  beq.b    loc_11BE4
  11BDE  ori.w    #$2000, $a(a0)
loc_11BE4:
  11BE4  clr.b    $59(a0)
  11BE8  jsr      rotina_25D58.l
  11BEE  tst.b    $59(a0)
  11BF2  bne.w    loc_11C60
  11BF6  tst.b    $78(a0)
  11BFA  beq.b    loc_11C0A
  11BFC  addq.b   #$1, $79(a0)
  11C00  cmpi.b   #$a, $79(a0)
  11C06  bcc.w    loc_11EC0
loc_11C0A:
  11C0A  movea.w  $70(a0), a2
  11C0E  cmpi.w   #$3a, $0(a2)
  11C14  bne.b    loc_11C54
  11C16  move.w   $b0(a2), d6
  11C1A  move.l   #$8000, d0
  11C20  btst.b   #$3, d6
  11C24  bne.b    loc_11C32
  11C26  btst.b   #$2, d6
  11C2A  beq.b    loc_11C36
  11C2C  sub.l    d0, $48(a0)
  11C30  bra.b    loc_11C36
loc_11C32:
  11C32  add.l    d0, $48(a0)
loc_11C36:
  11C36  btst.b   #$0, d6
  11C3A  bne.b    loc_11C48
  11C3C  btst.b   #$1, d6
  11C40  beq.b    loc_11C4C
  11C42  addq.w   #$3, $44(a0)
  11C46  bra.b    loc_11C4C
loc_11C48:
  11C48  subq.w   #$3, $44(a0)
loc_11C4C:
  11C4C  move.l   $48(a0), $50(a0)
  11C52  rts
loc_11C54:
  11C54  move.l   $48(a0), d0
  11C58  add.l    d0, d0
  11C5A  move.l   d0, $50(a0)
  11C5E  rts
loc_11C60:
  11C60  jsr      aloca_efeito.l
  11C66  bcs.b    loc_11C90
  11C68  exg.l    a2, a0
  11C6A  jsr      rotina_22654.l
  11C70  exg.l    a2, a0
  11C72  move.l   $40(a0), $40(a2)
  11C78  move.l   $44(a0), $44(a2)
  11C7E  move.l   $3c(a0), $3c(a2)
  11C84  move.l   #$345, d0
  11C8A  jsr      som_poe_na_fila.l
loc_11C90:
  11C90  bra.w    rotina_11F0A

obj_estado_04_11C94:
  11C94  btst.b   #$4, $1e(a0)
  11C9A  beq.w    loc_11D34
  11C9E  btst.b   #$0, $5b(a0)
  11CA4  beq.w    loc_11D34
  11CA8  movea.w  $70(a0), a2
  11CAC  cmpi.w   #$4, $c(a2)
  11CB2  beq.w    loc_11D36
  11CB6  cmpi.w   #$48, $e(a2)
  11CBC  bcs.b    loc_11D34
  11CBE  clr.b    $59(a0)
  11CC2  jsr      rotina_25D58.l
  11CC8  tst.b    $59(a0)
  11CCC  beq.b    loc_11D34
  11CCE  move.w   $e(a2), d0
  11CD2  andi.w   #$fffe, d0
  11CD6  cmpi.w   #$72, d0
  11CDA  blt.b    loc_11CF8
  11CDC  cmpi.w   #$7a, d0
  11CE0  bgt.b    loc_11CF8
  11CE2  move.b   $34(a0), d0
  11CE6  bclr.b   #$7, d0
  11CEA  sub.b    d0, $6c(a0)
  11CEE  bgt.b    loc_11D34
  11CF0  bclr.b   #$0, $5b(a2)
  11CF6  bne.b    loc_11CFA
loc_11CF8:
  11CF8  rts
loc_11CFA:
  11CFA  bset.b   #$4, $1e(a0)
  11D00  bclr.b   #$0, $5b(a0)
  11D06  move.w   #$6, $0(a0)
  11D0C  move.l   #$fffd0000, $4c(a0)
  11D14  move.w   #$10, $e(a0)
  11D1A  move.l   #$10000, $48(a0)
  11D22  btst.b   #$0, $f(a2)
  11D28  beq.b    loc_11D34
  11D2A  neg.l    $48(a0)
  11D2E  bset.b   #$0, $f(a0)
loc_11D34:
  11D34  rts
loc_11D36:
  11D36  cmpi.w   #$60, $c(a0)
  11D3C  beq.b    loc_11CF8
  11D3E  cmpi.w   #$84, $c(a0)
  11D44  beq.b    loc_11CF8
  11D46  move.w   #$84, $c(a0)
  11D4C  move.w   #$58e, $a(a0)
  11D52  move.w   #$ffff, $10(a0)
  11D58  rts

obj_estado_0a:
  11D5A  clr.l    $38(a0)
  11D5E  clr.l    $3c(a0)
  11D62  rts

obj_estado_0c:
  11D64  subq.w   #$1, $6a(a0)
  11D68  bmi.w    rotina_11F0A
  11D6C  btst.b   #$0, $f608.w
  11D72  bne.b    loc_11D7A
  11D74  bclr.b   #$4, $1e(a0)
loc_11D7A:
  11D7A  rts

obj_estado_06_11D7C:
  11D7C  move.l   $48(a0), d0
  11D80  add.l    d0, $50(a0)
  11D84  move.l   $4c(a0), d0
  11D88  add.l    d0, $3c(a0)
  11D8C  addi.l   #$4000, $4c(a0)
  11D94  bmi.b    loc_11E04
  11D96  tst.l    $3c(a0)
  11D9A  bmi.w    loc_11E04
  11D9E  move.w   $40(a0), d0
  11DA2  move.w   $44(a0), d1
  11DA6  jsr      rotina_0ECBA(pc)
  11DAA  bcs.b    loc_11E04
  11DAC  cmpi.w   #$84, $c(a0)
  11DB2  beq.w    rotina_11F0A
  11DB6  subq.b   #$4, $6c(a0)
  11DBA  ble.w    rotina_11F0A
  11DBE  clr.l    $50(a0)
  11DC2  clr.l    $54(a0)
  11DC6  clr.l    $3c(a0)
  11DCA  subq.w   #$1, $6a(a0)
  11DCE  bmi.w    rotina_11F0A
  11DD2  move.w   #$a, $0(a0)
  11DD8  move.w   $c(a0), d0
  11DDC  subi.w   #$58, d0
  11DE0  move.w   $11e06(pc, d0.w), d0
  11DE4  moveq    #$4, d1
  11DE6  cmpi.w   #$6, $18(a0)
  11DEC  ble.b    loc_11DF2
  11DEE  moveq    #$c, d1
  11DF0  neg.w    d0
loc_11DF2:
  11DF2  andi.w   #$1, $e(a0)
  11DF8  beq.b    loc_11DFC
  11DFA  neg.w    d0
loc_11DFC:
  11DFC  or.w     d1, $e(a0)
  11E00  add.w    d0, $50(a0)
loc_11E04:
  11E04  rts
  11E06  dc       fff4 ffe4 ffe4 fff4 fff8 ffe4 ffe8

obj_estado_08:
  11E14  tst.b    $78(a0)
  11E18  bne.w    loc_11EC0
  11E1C  cmpi.w   #$60, $c(a0)
  11E22  beq.b    loc_11E36
  11E24  clr.b    $59(a0)
  11E28  jsr      rotina_25D58.l
  11E2E  tst.b    $59(a0)
  11E32  bne.w    loc_11E72
loc_11E36:
  11E36  move.l   $48(a0), d0
  11E3A  add.l    d0, $50(a0)
  11E3E  cmpi.w   #$60, $c(a0)
  11E44  bne.b    loc_11E70
  11E46  move.l   $4c(a0), d0
  11E4A  add.l    d0, $3c(a0)
  11E4E  move.l   #$4000, d0
  11E54  add.l    d0, $4c(a0)
  11E58  bmi.b    loc_11E70
  11E5A  tst.l    $3c(a0)
  11E5E  bmi.b    loc_11E70
  11E60  move.w   $40(a0), d0
  11E64  move.w   $44(a0), d1
  11E68  jsr      rotina_0ECBA(pc)
  11E6C  bcc.w    loc_11EF0
loc_11E70:
  11E70  rts
loc_11E72:
  11E72  move.w   $70(a0), d0
  11E76  beq.b    loc_11EAE
  11E78  cmpi.w   #$e000, d0
  11E7C  bhi.b    loc_11EAE
  11E7E  movea.w  d0, a1
  11E80  moveq    #$0, d0
  11E82  move.w   #$c8, d0
  11E86  cmpi.w   #$84, $c(a0)
  11E8C  beq.b    loc_11E96
  11E8E  move.w   $c(a0), d0
  11E92  move.w   $11e5a(pc, d0.w), d0
loc_11E96:
  11E96  add.l    d0, $80(a1)
  11E9A  bset.b   #$0, $86(a1)
  11EA0  jsr      rotina_05396.l
  11EA6  cmpi.w   #$60, $c(a0)
  11EAC  beq.b    loc_11EF0
loc_11EAE:
  11EAE  bra.w    rotina_11F0A
  11EB2  dc       00fa 00fa 00fa 00fa 01f4 00fa 00fa
loc_11EC0:
  11EC0  cmpi.w   #$60, $c(a0)
  11EC6  beq.b    loc_11EF0
  11EC8  move.l   #$fffe0000, $4c(a0)
  11ED0  move.l   $48(a0), d0
  11ED4  neg.l    d0
  11ED6  asr.l    #$2, d0
  11ED8  move.l   d0, $48(a0)
  11EDC  move.w   #$6, $0(a0)
  11EE2  andi.w   #$1, $e(a0)
  11EE8  ori.w    #$10, $e(a0)
  11EEE  rts
loc_11EF0:
  11EF0  jsr      rotina_22692.l
  11EF6  bclr.b   #$0, $5b(a0)
  11EFC  beq.b    loc_11F08
  11EFE  movea.w  $70(a0), a1
  11F02  bclr.b   #$0, $5b(a1)
loc_11F08:
  11F08  rts

rotina_11F0A:
  11F0A  clr.w    $0(a0)
  11F0E  sf.b     $1e(a0)
  11F12  sf.b     $58(a0)
  11F16  sf.b     $5b(a0)
  11F1A  rts

obj_estado_04_11F1C:
  11F1C  rts

rotina_11F1E:
  11F1E  bclr.b   #$0, $5b(a0)
  11F24  bne.b    loc_11F28
  11F26  rts
loc_11F28:
  11F28  movea.w  $70(a0), a1
  11F2C  bset.b   #$4, $1e(a1)
  11F32  bclr.b   #$0, $5b(a1)
  11F38  move.w   #$6, $0(a1)
  11F3E  move.l   #$fffd0000, $4c(a1)
  11F46  move.w   #$10, $e(a1)
  11F4C  move.l   #$10000, $48(a1)
  11F54  btst.b   #$0, $f(a0)
  11F5A  beq.b    loc_11F66
  11F5C  neg.l    $48(a1)
  11F60  bset.b   #$0, $f(a1)
loc_11F66:
  11F66  rts

rotina_11F68:
  11F68  movem.l  d0-d1/a0/a2, -(a7)
  11F6C  movea.l  a2, a0
  11F6E  bsr.w    obj_estado_02_11FAA
  11F72  movem.l  (a7)+, d0-d1/a0/a2
  11F76  rts

usos_das_armas:
  11F78  dc       0000 0000 0004 080c 1014 2028 3404 0c10 1820 2834 6804 0c18 242c 343c 505c 6804
  11F98  dc       0810 180a 0408 1418 2028 3468 040c 101c 202c

obj_estado_02_11FAA:
  11FAA  moveq    #$0, d0
  11FAC  move.b   $1f(a0), d0
  11FB0  andi.w   #$7f, d0
  11FB4  beq.b    loc_11FC2
  11FB6  move.b   $11f77(pc, d0.w), $6c(a0)
  11FBC  move.b   $6c(a0), $6d(a0)
loc_11FC2:
  11FC2  sf.b     $1e(a0)
  11FC6  move.w   #$258, $68(a0)
  11FCC  move.w   #$4, $0(a0)
  11FD2  bset.b   #$4, $1e(a0)
  11FD8  bset.b   #$7, $58(a0)
  11FDE  move.w   #$2, $30(a0)
  11FE4  bclr.b   #$7, $1e(a0)
  11FEA  bset.b   #$2, $1e(a0)
  11FF0  bset.b   #$3, $5a(a0)
  11FF6  bclr.b   #$0, $5b(a0)
  11FFC  clr.l    $3c(a0)
  12000  bset.b   #$7, $5b(a0)
  12006  clr.w    $e(a0)
  1200A  cmpi.w   #$58, $c(a0)
  12010  bcs.b    loc_12018
  12012  move.w   #$4, $e(a0)
loc_12018:
  12018  move.w   $c(a0), d1
  1201C  subi.w   #$4e, d1
  12020  andi.w   #$fffe, d1
  12024  lea.l    $12048(pc), a1
  12028  tst.b    $ff88ee.l
  1202E  beq.b    loc_12034
  12030  lea.l    $12060(pc), a1
loc_12034:
  12034  move.w   (a1, d1.w), d0
  12038  tst.b    $f50d.w
  1203C  beq.b    loc_12042
  1203E  ori.w    #$2000, d0
loc_12042:
  12042  move.w   d0, $a(a0)
  12046  rts
  12048  dc       0794 0680 0680 0680 0794 0564 0570 0570 0564 05ab 0570 0570 0794 0680 0680 0680
  12068  dc       0794 0564 047e 0499 0564 05ab 0570 04b6

obj_6C_pneus:
  12078  move.w   $0(a0), d0
  1207C  add.w    d0, d0
  1207E  movea.l  $12086(pc, d0.w), a1
  12082  jsr      (a1)
  12084  jmp      avanca_animacao.l

tab_estados_6C:
  1208A  dc       0001 233a 0001 2096 0001 2134

obj6C_estado_04:
  12096  bsr.w    rotina_121BC
  1209A  moveq    #$3, d2
  1209C  moveq    #$6, d5
  1209E  moveq    #$dc, d4
  120A0  moveq    #$0, d6
  120A2  movea.w  $60(a0), a1
  120A6  btst.b   #$0, $f(a1)
  120AC  beq.b    loc_120B0
  120AE  moveq    #$2, d6
loc_120B0:
  120B0  jsr      aloca_efeito.l
  120B6  bcs.b    loc_12110
  120B8  move.w   $c(a0), $c(a2)
  120BE  move.w   #$4, $e(a2)
  120C4  move.w   $40(a0), $40(a2)
  120CA  move.w   $44(a0), $44(a2)
  120D0  move.w   d4, $3c(a2)
  120D4  move.w   d5, d3
  120D6  move.w   $1212c(pc, d3.w), d0
  120DA  swap     d0
  120DC  asr.l    #$4, d0
  120DE  move.l   d0, $4c(a2)
  120E2  add.w    d3, d3
  120E4  add.w    d6, d3
  120E6  move.w   $1211c(pc, d3.w), d0
  120EA  swap     d0
  120EC  asr.l    #$4, d0
  120EE  move.l   d0, $48(a2)
  120F2  subq.w   #$2, d5
  120F4  addi.w   #$c, d4
  120F8  movem.l  d0-d7/a0-a6, -(a7)
  120FC  movea.w  a2, a0
  120FE  bsr.w    rotina_12360
  12102  move.w   #$6, $0(a0)
  12108  movem.l  (a7)+, d0-d7/a0-a6
  1210C  dbra     d2, loc_120B0
loc_12110:
  12110  clr.w    $0(a0)
  12114  sf.b     $1e(a0)
  12118  bra.w    quebra_objeto
  1211C  dc       fff0 0010 ffe8 0018 ffe0 0020 ffd8 0028 ffe8 ffe0 ffd8 ffd0

obj6C_estado_06:
  12134  addi.l   #$4400, $4c(a0)
  1213C  move.l   $48(a0), $50(a0)
  12142  move.l   $4c(a0), d0
  12146  add.l    d0, $3c(a0)
  1214A  tst.l    $3c(a0)
  1214E  bmi.b    loc_1216C
  12150  clr.l    $3c(a0)
  12154  addq.b   #$1, $72(a0)
  12158  cmpi.b   #$2, $72(a0)
  1215E  bcc.b    loc_1216E
  12160  move.l   $4c(a0), d0
  12164  neg.l    d0
  12166  asr.l    #$1, d0
  12168  move.l   d0, $4c(a0)
loc_1216C:
  1216C  rts
loc_1216E:
  1216E  clr.w    $0(a0)
  12172  sf.b     $1e(a0)
  12176  rts

obj_6A_caixote:
  12178  move.w   $0(a0), d0
  1217C  add.w    d0, d0
  1217E  movea.l  $12186(pc, d0.w), a1
  12182  jsr      (a1)
  12184  jmp      avanca_animacao.l

tab_estados_6A:
  1218A  dc       0001 233a 0001 2196 0001 2204

obj_estado_04_12196:
  12196  bsr.w    rotina_121BC
  1219A  move.w   #$18, $68(a0)
  121A0  clr.w    $4c(a0)
  121A4  moveq    #$3, d0
  121A6  movea.w  $60(a0), a1
  121AA  btst.b   #$0, $f(a1)
  121B0  bne.b    loc_121B4
  121B2  neg.w    d0
loc_121B4:
  121B4  move.w   d0, $48(a0)
  121B8  bra.w    quebra_objeto

rotina_121BC:
  121BC  bclr.b   #$5, $5a(a0)
  121C2  beq.b    loc_121F2
  121C4  move.l   #$10600300, d0
  121CA  move.w   $c(a0), d1
  121CE  lsr.w    #$1, d1
  121D0  move.b   $121c1(pc, d1.w), d0
  121D4  jsr      som_poe_na_fila.l
  121DA  bclr.b   #$7, $58(a0)
  121E0  addq.w   #$2, $0(a0)
  121E4  andi.w   #$1, $e(a0)
  121EA  ori.w    #$2, $e(a0)
  121F0  rts
loc_121F2:
  121F2  addq.w   #$4, a7
  121F4  rts
  121F6  dc       5e5e 6c5e 5e5e 4a5e 4a5e 5e5e 4a00

obj_estado_06_12204:
  12204  subq.w   #$1, $68(a0)
  12208  beq.b    loc_12248
  1220A  bchg.b   #$4, $1e(a0)
  12210  move.l   #$e800, d0
  12216  tst.l    $4c(a0)
  1221A  bmi.b    loc_12222
  1221C  move.l   #$18000, d0
loc_12222:
  12222  add.l    d0, $4c(a0)
  12226  move.l   $4c(a0), d0
  1222A  add.l    d0, $3c(a0)
  1222E  move.l   $48(a0), $50(a0)
  12234  tst.l    $3c(a0)
  12238  bmi.b    loc_12246
  1223A  move.l   #$fffc0000, $4c(a0)
  12242  clr.l    $3c(a0)
loc_12246:
  12246  rts
loc_12248:
  12248  clr.w    $0(a0)
  1224C  sf.b     $1e(a0)
  12250  jmp      loc_4A284.l

obj_76_lanterna_de_pedra:
  12256  move.w   $0(a0), d0
  1225A  add.w    d0, d0
  1225C  movea.l  $12264(pc, d0.w), a1
  12260  jsr      (a1)
  12262  jmp      avanca_animacao.l

tab_estados_76:
  12268  dc       0001 233a 0001 2196 0001 2314

obj_7A_busto_dourado:
  12274  move.w   $0(a0), d0
  12278  add.w    d0, d0
  1227A  movea.l  $12282(pc, d0.w), a1
  1227E  jsr      (a1)
  12280  jmp      avanca_animacao.l

tab_estados_7A:
  12286  dc       0001 233a 0001 2296 0001 2314 0001 2204

obj7A_estado_04:
  12296  bsr.w    rotina_121BC
  1229A  lea.l    $122f4(pc), a1
  1229E  move.w   #$18, $68(a0)
  122A4  moveq    #$3, d7
loc_122A6:
  122A6  jsr      aloca_efeito.l
  122AC  bcs.b    loc_122F0
  122AE  move.w   $c(a0), $c(a2)
  122B4  move.w   #$8, $0(a2)
  122BA  move.w   #$18, $68(a2)
  122C0  clr.b    $72(a2)
  122C4  move.w   $40(a0), $40(a2)
  122CA  move.w   $44(a0), $44(a2)
  122D0  move.w   (a1)+, $4c(a2)
  122D4  move.w   (a1)+, $48(a2)
  122D8  move.w   (a1)+, $3c(a2)
  122DC  move.w   (a1)+, $e(a2)
  122E0  movem.l  a0, -(a7)
  122E4  movea.l  a2, a0
  122E6  bsr.b    rotina_12360
  122E8  movem.l  (a7)+, a0
  122EC  dbra     d7, loc_122A6
loc_122F0:
  122F0  bra.w    quebra_objeto
  122F4  dc       fffe ffff ffe4 0004 fffd 0001 ffe2 0004 fffc fffe ffda 0006 fffb 0002 ffd8 0006

obj76_estado_06:
  12314  bchg.b   #$4, $1e(a0)
  1231A  subq.w   #$1, $68(a0)
  1231E  bne.b    loc_12328
  12320  clr.w    $0(a0)
  12324  sf.b     $1e(a0)
loc_12328:
  12328  rts
loc_1232A:
  1232A  movem.l  a0/a2, -(a7)
  1232E  movea.l  a2, a0
  12330  bsr.w    obj_estado_02_1233A
  12334  movem.l  (a7)+, a0/a2
  12338  rts

obj_estado_02_1233A:
  1233A  move.w   #$0, $e(a0)
  12340  bset.b   #$7, $58(a0)
  12346  bset.b   #$6, $5b(a0)
  1234C  move.w   #$8, $30(a0)
  12352  clr.l    $3c(a0)
  12356  move.w   #$4, $6a(a0)
  1235C  addq.w   #$2, $0(a0)

rotina_12360:
  12360  sf.b     $5a(a0)
  12364  sf.b     $1e(a0)
  12368  move.w   #$7c0, d0
  1236C  cmpi.l   #$2, $fb02.w
  12374  bne.b    loc_1237A
  12376  move.w   #$146, d0
loc_1237A:
  1237A  move.w   d0, $a(a0)
  1237E  move.w   $c(a0), d0
  12382  subi.w   #$6a, d0
  12386  lsr.w    #$1, d0
  12388  move.b   $123ce(pc, d0.w), d0
  1238C  lsl.b    #$4, d0
  1238E  or.b     d0, $a(a0)
  12392  move.w   #$ffff, $10(a0)
  12398  bset.b   #$4, $1e(a0)
  1239E  bclr.b   #$7, $1e(a0)
  123A4  bset.b   #$2, $1e(a0)
  123AA  bset.b   #$3, $5a(a0)
  123B0  bclr.b   #$0, $5b(a0)
  123B6  bclr.b   #$7, $5b(a0)
  123BC  cmpi.l   #$5, $fb02.w
  123C4  bne.b    loc_123CC
  123C6  bset.b   #$3, $1e(a0)
loc_123CC:
  123CC  rts
  123CE  dc       0406 0000 0400 0606 0000 0406 0400

quebra_objeto:
  123DC  move.b   $72(a0), d0
  123E0  beq.w    loc_1252C
  123E4  andi.w   #$7f, d0
  123E8  clr.b    $72(a0)
  123EC  jsr      aloca_item.l
  123F2  bcs.w    loc_1252C
  123F6  cmpi.b   #$32, d0
  123FA  ble.w    loc_124EE
  123FE  cmpi.b   #$34, d0
  12402  beq.b    loc_12436
  12404  jsr      aleatorio.l
  1240A  tst.b    $ff88ee.l
  12410  bne.w    loc_12560
  12414  andi.w   #$f, d0
  12418  move.b   $12426(pc, d0.w), d0
  1241C  beq.w    loc_1252C
  12420  moveq    #$0, d1
  12422  bra.w    loc_12504

sorteia_conteudo_a:
  12426  dc       0056 004e 5052 5600 5450 0056 4e52 0056
loc_12436:
  12436  movea.w  $60(a0), a1
  1243A  cmpa.w   #$e000, a1
  1243E  bgt.b    loc_12476
  12440  move.w   $c(a1), d2
  12444  move.w   $1247e(pc, d2.w), d2
  12448  move.w   $fb04.w, d0
  1244C  add.w    d0, d0
  1244E  move.w   $1248c(pc, d0.w), d0
  12452  move.w   $fb02.w, d1
  12456  add.w    d1, d1
  12458  add.w    d1, d0
  1245A  move.b   $124a4(pc, d0.w), d1
  1245E  cmp.w    d2, d1
  12460  beq.b    loc_12466
  12462  move.b   $124a5(pc, d0.w), d1
loc_12466:
  12466  move.w   d1, d0
  12468  subi.w   #$58, d1
  1246C  lsr.w    #$1, d1
  1246E  move.b   $1249c(pc, d1.w), d1
  12472  bra.w    loc_12504
loc_12476:
  12476  moveq    #$56, d0
  12478  moveq    #$0, d1
  1247A  bra.w    loc_12504
  1247E  dc       005c 005c 005c 005c 0058 005a 005c 0000 0006 000c 0012 0018 0028 0038 0042 060e
  1249E  dc       1620 2425 2d00 5862 585c 585a 585c 5864 585c 585a 5864 585a 585a 5e5c 585a 5e5c
  124BE  dc       5e5c 5e5c 5e5c 5e5c 5e5c 5864 5862 5864 585a 5e5c 5864 5864 585a 5864 5864 5862
  124DE  dc       5e5c 5e5c 5862 585a 5862 5862 585a 5862
loc_124EE:
  124EE  cmpi.b   #$6, d0
  124F2  bcc.b    loc_124FC
  124F4  moveq    #$0, d1
  124F6  move.b   $1252d(pc, d0.w), d0
  124FA  bra.b    loc_12504
loc_124FC:
  124FC  moveq    #$0, d1
  124FE  add.b    d0, d1
  12500  move.b   $1252d(pc, d0.w), d0
loc_12504:
  12504  move.w   d0, $c(a2)
  12508  bset.b   #$7, d1
  1250C  move.b   d1, $1f(a2)
  12510  move.w   #$2, $0(a2)
  12516  move.l   $40(a0), $40(a2)
  1251C  move.l   $44(a0), $44(a2)
  12522  clr.w    $e(a2)
  12526  move.w   #$ffff, $10(a2)
loc_1252C:
  1252C  rts

solta_conteudo:
  1252E  dc       4e50 5254 5658 5858 5858 5858 585a 5a5a 5a5a 5a5a 5a5c 5c5c 5c5c 5c5c 5c5c 5c5e
  1254E  dc       5e5e 5e60 6262 6262 6262 6262 6464 6464 6464
loc_12560:
  12560  move.w   d0, d1
  12562  andi.w   #$1f, d1
  12566  add.w    d1, d1
  12568  moveq    #$0, d0
  1256A  move.b   $12576(pc, d1.w), d0
  1256E  beq.b    loc_1252C
  12570  move.b   $12577(pc, d1.w), d1
  12574  bra.b    loc_12504

sorteia_conteudo_b:
  12576  dc       0000 5600 5c1b 4e00 5000 5200 580d 0000 5a13 580a 5c18 5600 580a 6229 580a 5600
  12596  dc       5000 0000 4e00 5000 5200 580a 6430 5c17 6227 5807 5c18 5a11 642e 0000 5000 5600

rotina_125B6:
  125B6  btst.b   #$0, $5b(a0)
  125BC  bne.b    loc_125E8
  125BE  rts
  125C0  dc       0a06 0a04 0772 00c6 030e 0508 0942 0b44 0bc8 0f1c 0f1a 0f18 0f16 0f14 0f12 0f10
  125E0  dc       0f0e 0ca0 0c9e 0d04
loc_125E8:
  125E8  movea.w  $70(a0), a1
  125EC  move.w   $c(a0), d0
  125F0  lea.l    $125c0(pc, d0.w), a2
  125F4  adda.w   (a2), a2
  125F6  move.w   $e(a0), d0
  125FA  andi.w   #$fffe, d0
  125FE  lea.l    (a2, d0.w), a2
  12602  move.w   (a2), d2
  12604  beq.w    loc_12672
  12608  adda.w   d2, a2
  1260A  move.w   $18(a0), d3
  1260E  add.w    d3, d3
  12610  add.w    d3, d3
  12612  moveq    #$0, d0
  12614  move.b   -$2(a2, d3.w), d0
  12618  bmi.w    loc_12672
  1261C  moveq    #$0, d1
  1261E  moveq    #$0, d2
  12620  move.b   -$4(a2, d3.w), d1
  12624  move.b   -$3(a2, d3.w), d2
  12628  add.w    d0, d0
  1262A  ext.w    d1
  1262C  ext.w    d2
  1262E  swap     d1
  12630  swap     d2
  12632  btst.b   #$0, $f(a0)
  12638  beq.b    loc_12640
  1263A  neg.l    d1
  1263C  bset.b   #$0, d0
loc_12640:
  12640  move.l   $40(a0), $40(a1)
  12646  move.l   $44(a0), $44(a1)
  1264C  add.l    $38(a0), d1
  12650  add.l    $3c(a0), d2
  12654  move.l   d1, $38(a1)
  12658  move.l   d2, $3c(a1)
  1265C  bclr.b   #$4, d0
  12660  bne.b    loc_12666
  12662  addq.w   #$1, $44(a1)
loc_12666:
  12666  move.w   d0, $e(a1)
  1266A  bset.b   #$4, $1e(a1)
  12670  rts
loc_12672:
  12672  move.l   $40(a0), $40(a1)
  12678  move.l   $44(a0), $44(a1)
  1267E  move.w   #$fff0, $3c(a1)
  12684  bclr.b   #$4, $1e(a1)
  1268A  rts
  1268C  dc       0000 00bc 00d2 0000 0000 0000 0000 0000 00d2 00e0 0000 0000 0000 0000 0000 00c0
  126AC  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 00cc 0076 017c 018a 0000
  126CC  dc       0000 0000 0000 0000 0000 0000 00ce 00e4 00ea 0000 0000 0000 017e 0000 0000 0000
  126EC  dc       0000 0000 00da 0000 0000 0000 0000 0000 0000 0000 00de 00dc 0000 00e8 0000 00f4
  1270C  dc       0000 0118 019a 0000 0000 0000 0000 0000 0000 00d0 0000 0000 0000 0000 0000 0000
  1272C  dc       014e 0000 0000 0000 0000 0000 0000 0ac3 0100 0bc1 0100 0bc3 0100 08c7 0100 f2d6
  1274C  dc       0700 fbd7 0700 01d8 0700 09da 0700 01d7 0700 fcd7 0700 05c5 0700 08ac 0100 05e8
  1276C  dc       0700 0ed9 0600 0cd9 0600 0ed9 0600 0cd9 0600 08c4 0000 07c4 0000 08c4 0000 07c4
  1278C  dc       0000 e8c8 0100 dcca 0000 eeda 0700 00d3 0600 0ace 0600 f8de 0700 05c5 0700 f3bb
  127AC  dc       0900 eece 0700 fad4 0700 eece 0700 f3bb 0900 0fb3 0600 07ba 0700 12b9 0900 0ac3
  127CC  dc       0700 20bc 0e00 34be 0f00 0ac3 0700 f5b9 0100 00e3 0500 d8e1 0600 e9cc 0700 1aac
  127EC  dc       0300 ecce 0600 d6cc 0600 ecce 0600 08c7 0100 e4de 0b00 0000 ff00 0000 ff00 0000
  1280C  dc       ff00 0000 ff00 0000 ff00 0000 ff00 0000 ff00 0000 ff00 0000 ff00 08ce 0900 13c1
  1282C  dc       0f00 0000 ff00 0000 ff00 0000 ff00 0000 ff00 0000 ff00 12e2 0100 08f0 0300 f800
  1284C  dc       0700 03e7 0700 03e7 0700 f800 0700 08f0 0300 12e2 0100 14c8 0100 18cc 0100 0bd5
  1286C  dc       0700 10da 0700 0bd5 0700 14c8 0100 18cc 0100 0bd5 0700 18cc 0100 0bd5 0700 18cc
  1288C  dc       0100 0bd5 0700 18cc 0100 0bd5 0700 18cc 0100 10da 0700 0bd5 0700 14c8 0100 04ce
  128AC  dc       0b00 0000 ff00 0000 ff00 0000 ff00 12a7 0b00 0000 ff00 12a7 0b00 0000 ff00 12a7
  128CC  dc       0b00 0000 ff00 12a7 0b00 0000 00b6 00cc 0000 0000 0000 0000 0000 00cc 00da 0000
  128EC  dc       0000 0000 0000 0000 00ba 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  1290C  dc       00c6 0070 018a 0198 0000 0000 0000 0000 0000 0000 0000 00c8 00da 010c 0000 0000
  1292C  dc       0000 018c 0000 0000 0000 0000 0000 00fc 0000 0000 0000 0000 0000 0000 0000 0104
  1294C  dc       0112 0000 011e 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0126 0000
  1296C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 16d1 0100 16cf 0100 14d2 0100 15d4
  1298C  dc       0100 f4d9 0700 f9db 0700 01dc 0700 05da 0700 02d9 0700 fcd8 0700 f2c8 0100 0db7
  129AC  dc       0100 02da 0700 ffdc 0700 fddc 0700 ffdc 0700 fddc 0700 f9d8 0700 f7d8 0700 f9d8
  129CC  dc       0700 f7d8 0700 f4d7 0000 f6d9 0000 f8d5 0000 f1ca 0100 eec8 0100 eac8 0100 f2c8
  129EC  dc       0100 11c6 0f00 08d1 0800 11c6 0f00 09b7 0d00 1aba 0100 1aba 0100 1aba 0100 1aba
  12A0C  dc       0100 1aba 0100 1aba 0100 1aba 0100 1aba 0100 1aba 0100 1aba 0100 1aba 0100 1aba
  12A2C  dc       0100 10c1 0700 0bc7 0700 02da 0700 e3e3 0e00 f3ed 0f00 16e6 0f00 12d3 0700 02da
  12A4C  dc       0700 dcd6 0e00 d1d6 0e00 dcd6 0e00 1dbd 0500 15dc 0600 cdd3 0e00 e2ba 0f00 01b5
  12A6C  dc       0b00 15dc 0600 cdd3 0e00 e2ba 0f00 02b3 0b00 15d4 0900 eed5 0e00 cdd3 0e00 eed5
  12A8C  dc       0e00 eed3 0600 cdd3 0600 eed3 0600 02da 0700 08f9 0500 0eee 0300 03fe 0700 03fe
  12AAC  dc       0700 0eee 0300 08f9 0500 02da 0700 f4d4 0700 eecd 0100 eed2 0700 f4d4 0700 08c7
  12ACC  dc       0700 13d4 0100 0000 00b6 00cc 0000 0000 0000 0000 0000 00f0 00fe 0000 0000 0000
  12AEC  dc       0000 0000 00de 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 00ea 0070
  12B0C  dc       01ca 01d8 0000 0000 0000 0000 0000 0000 0000 00ec 00fe 0104 0000 0000 0000 01cc
  12B2C  dc       0000 0000 0000 0000 0000 00f4 0000 0000 0000 0000 0000 0000 0000 00fc 010e 0000
  12B4C  dc       011a 0000 01c2 0124 0000 0000 0000 0000 0000 0000 0000 0000 0162 0000 0000 0000
  12B6C  dc       0000 0000 0000 0000 0000 0000 0000 04cf 0100 05cb 0100 06cf 0100 06d2 0100 ecd7
  12B8C  dc       0700 f8dd 0700 0be0 0600 0bdc 0500 0be0 0600 fcde 0700 fee7 0600 08e4 0100 06ec
  12BAC  dc       0200 00f1 0300 fbee 0700 05e8 0500 04ec 0600 feee 0700 fbed 0000 fee7 0600 06c6
  12BCC  dc       0700 04ea 0600 0ddf 0600 0bdf 0600 0ddf 0600 0bdf 0600 12dc 0700 10dc 0700 12dc
  12BEC  dc       0700 10dc 0700 07d3 0600 0ce0 0500 fee6 0700 e0ed 0700 f9e6 0700 06e0 0700 14d5
  12C0C  dc       0500 07f4 0f00 1bdb 0d00 18d0 0600 12de 0700 0ed1 0600 12de 0700 10de 0500 03e6
  12C2C  dc       0700 0ac2 0300 e2f0 0700 0dfa 0500 13f5 0300 12c7 0300 ffeb 0300 04ee 0300 ffeb
  12C4C  dc       0300 e6d8 0e00 00b8 0900 f8e2 0500 01ea 0300 e8d9 0e00 05bc 0a00 f4d3 0e00 d9d0
  12C6C  dc       0e00 f4d3 0e00 03d1 0100 04ea 0600 0018 0800 0018 0800 0018 0800 0018 0800 0018
  12C8C  dc       0800 0018 0800 0018 0800 0018 0800 0018 0800 0018 0800 0018 0800 0018 0800 0018
  12CAC  dc       0800 0018 0800 0018 0800 0018 0800 0000 0800 e6f8 0800 04c8 0600 f2d3 0e00 d9d0
  12CCC  dc       0e00 0000 ff00 0000 ff00 04ea 0e00 fff6 0f00 08ef 0400 04f8 0600 04f8 0600 08ef
  12CEC  dc       0400 fff6 0f00 04ea 0e00 04ea 0600 14d5 0500 08c2 0400 f0d1 0100 fddc 0700 0ce0
  12D0C  dc       0600 f1dc 0700 04ea 0600 0ac2 0400 f0d1 0100 f0d1 0100 f5ce 0400 f5ce 0400 f5ce
  12D2C  dc       0400 f5ce 0400 f5ce 0400 0000 00b6 00cc 0000 0000 0000 0000 0000 00f8 0106 0000
  12D4C  dc       0000 0000 0000 0000 00e6 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  12D6C  dc       00f2 0070 015e 016c 0000 0000 0000 0000 0000 0000 0000 00e4 00ea 00fc 012a 0130
  12D8C  dc       012e 012c 0000 0000 0000 0000 0000 0108 0000 0000 0000 0000 0000 0000 0000 0000
  12DAC  dc       0000 0140 0000 0000 014a 0148 0146 0144 0142 0140 0000 0000 0000 0000 0000 0000
  12DCC  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 17c9 0100 17c8 0100 17c9 0100 17cb
  12DEC  dc       0100 f3dc 0700 fee0 0700 07dd 0700 fcde 0700 f4dc 0700 ebd9 0700 06c5 0700 00c6
  12E0C  dc       0700 00c6 0700 00c6 0700 00c6 0700 00c6 0700 00c6 0700 00c6 0700 00c6 0700 00c6
  12E2C  dc       0700 00c6 0700 00c6 0700 00c6 0700 09d7 0700 06dc 0600 04dc 0600 06dc 0600 04dc
  12E4C  dc       0600 fed0 0700 fcd0 0700 fed0 0700 fcd0 0700 f8d4 0700 f8d4 0700 fac9 0700 fed2
  12E6C  dc       0700 10cd 0100 00d0 0100 00d0 0300 00d0 0500 00d0 0700 06c5 0700 e2b8 0100 02cc
  12E8C  dc       0700 02cc 0700 02cc 0700 02cc 0700 e2b8 0100 04cc 0700 28d8 0700 40c4 0100 f0bc
  12EAC  dc       0600 d6c4 0700 0dd3 0700 17cb 0100 e4c1 0100 b0c1 0100 bcc1 0100 e4c1 0100 17cb
  12ECC  dc       0100 06dc 0100 00e0 0100 00e0 0100 18f8 0100 18f8 0100 00e0 0100 00e0 0100 06dc
  12EEC  dc       0100 f8bc 0100 d9c2 0600 f8bc 0100 17cb 0100 e0b0 0700 0000 ff00 0000 ff00 0000
  12F0C  dc       ff00 00a8 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  12F2C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0070 0000 0000
  12F4C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  12F6C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  12F8C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  12FAC  dc       0000 0000 0000 0000 0000 18f8 0100 00e0 0100 00e0 0100 f8d8 0100 00a8 0000 0000
  12FCC  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  12FEC  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0070 0000 0000 0000 0000 0000 0000
  1300C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  1302C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  1304C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  1306C  dc       0000 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0
  1308C  dc       0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0
  130AC  dc       0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0
  130CC  dc       0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0
  130EC  dc       0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0 0100 18e0
  1310C  dc       0100 18e0 0100 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  1312C  dc       0000 0062 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  1314C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0024 0012 0000 0000 0000 0000 0000 0000
  1316C  dc       0000 0000 eed4 0600 eed3 0600 eed4 0600 eed5 0600 eed5 0600 eed6 0600 eed5 0600
  1318C  dc       eed4 0600 eed5 0600 05fc 0600 0072 0080 0000 0000 0000 0000 008a 0088 0082 00a8
  131AC  dc       0000 0000 0000 0000 00c6 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  131CC  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0010 0000 0000
  131EC  dc       0000 0000 0000 0000 0000 e4dd 0600 e8de 0600 13b0 0400 19b0 0400 facb 0100 facb
  1320C  dc       0100 facc 0100 facb 0100 faca 0100 faca 0100 facb 0100 facc 0100 facb 0100 0fd6
  1322C  dc       0500 0dd6 0500 0fd6 0500 0dd6 0500 0fd6 0500 0dd6 0500 0fd6 0500 0dd6 0500 0fd6
  1324C  dc       0500 0dd6 0500 10cc 0100 0ecc 0100 10cc 0100 0ecc 0100 10cc 0100 0ecc 0100 10cc
  1326C  dc       0100 0ecc 0100 10cc 0100 0ecc 0100 faca 0100 08fc 0600 00d0 00ee 010c 0000 0000
  1328C  dc       0000 0000 0000 0120 016e 0000 0000 0000 0000 01b4 01ba 0000 0000 0000 0000 0000
  132AC  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 021e 0000
  132CC  dc       018e 0000 01aa 0000 0000 0000 0000 0000 01b2 0000 0000 0000 0000 34de 0000 0078
  132EC  dc       0096 00b4 0000 0000 0000 0000 0000 00e0 012e 0000 0000 0000 0000 0150 0162 0000
  1330C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  1332C  dc       0000 0000 01ba 0000 0136 0000 0000 0000 0000 0000 0000 0000 0000 015c 016e 0180
  1334C  dc       0000 0194 0000 0cd0 0b00 0cd1 0b00 0cd0 0b00 0ccf 0b00 0cce 0700 0ccf 0700 0cce
  1336C  dc       0700 0ccd 0700 0ccd 0b00 0ccf 0b00 0ccd 0b00 0ccf 0b00 0ccb 0700 0ccd 0700 0ccb
  1338C  dc       0700 0ccd 0700 0ccf 0b00 0ccd 0b00 0ccf 0b00 0ccd 0b00 0ccd 0700 0ccb 0700 0ccd
  133AC  dc       0700 0ccb 0700 09d8 0300 07d8 0300 09d8 0300 07d8 0300 09d8 0300 07d8 0300 09d8
  133CC  dc       0300 07d8 0300 09d8 0300 07d8 0300 0bda 0700 09da 0700 0bda 0700 09da 0700 0bda
  133EC  dc       0700 09da 0700 0bda 0700 09da 0700 0bda 0700 09da 0700 f4d6 0300 f2d6 0300 f4d6
  1340C  dc       0300 f2d6 0300 f4d6 0300 f2d6 0300 f4d6 0300 f2d6 0300 f4d6 0300 f2d6 0300 f4d5
  1342C  dc       0700 f2d5 0700 f4d5 0700 f2d5 0700 f4d5 0700 f2d5 0700 f4d5 0700 f2d5 0700 f4d5
  1344C  dc       0700 f2d5 0700 09e6 0300 02ed 0700 0ce7 0300 0efc 0500 f4fc 0700 f4e4 0100 0ee5
  1346C  dc       0300 09f9 0500 fafc 0700 f8e8 0100 0ecf 0b00 0de6 0300 0de6 0300 0de6 0300 0de6
  1348C  dc       0300 0ecf 0b00 20d4 0900 dad6 0d00 d4c4 0e00 16aa 0e00 0ccf 0700 21cf 0600 dad4
  134AC  dc       0600 d4c6 0700 14b0 0000 26cf 0600 26cf 0600 d4c4 0800 00c0 0f00 d4c2 0600 13d2
  134CC  dc       0700 0fe8 0700 0fe8 0700 0fe8 0700 0fe8 0700 07d7 0b00 07d7 0b00 eee0 0500 e4e0
  134EC  dc       0100 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  1350C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  1352C  dc       0000 0000 0000 0000 0000
