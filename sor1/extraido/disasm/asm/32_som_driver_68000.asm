; 32_som_driver_68000: Driver de som, lado 68000
; ROM 0x72824 a 0x73CFF
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.

  72824  dc.b     80 80 80 80 80 80 80 80 80 80 80 80 80 80 80 80
  72834  dc.b     80 80 80 80 80 80 80 80 80 80 80 80 80 80 80 3F
  72844  dc.b     3F 4F 3F 4F 4F 3F 3F 3F 6F 6F 6F 6F 6F 6F 5F 5F
  72854  dc.b     5F 4F 2F 2F 2F 2F 5F 2F 6F 6F 77 6F 7F 77 7F 5F
  72864  dc.b     5F 5F 4F 5F 5F 5F 77 77 77 5F 5F 4F 6F 6F 4F 72
  72874  dc.b     72 72 74 78 74 78 78 74 74 76 72 75 75 75 75 00
  72884  dc.b     7F 7F 7F 7F 7F 7F 7F 7F 00 07 4C 6E 00 07 B3 42
  72894  dc.b     00 07 B5 08 00 07 68 5A 00 07 C7 F6 00 07 48 76
  728A4  dc.b     00 07 5B 3A 00 07 74 BE 00 07 DF 5C 00 07 DC 20
  728B4  dc.b     00 07 E6 6E 00 07 BC 22 00 07 D9 1C 00 07 D9 1C
  728C4  dc.b     00 07 D2 DE 00 07 EE C0 00 07 F7 9C 00 07 28 E4
  728D4  dc.b     00 07 28 F0 00 07 29 00 00 07 29 07 00 07 29 0C
  728E4  dc.b     00 00 00 00 00 00 00 00 00 01 02 81 00 00 00 00
  728F4  dc.b     01 01 01 02 02 03 03 03 03 03 04 81 00 00 02 03
  72904  dc.b     04 05 83 00 00 04 0C 81 00 00 00 00 00 05 08 81

som_driver_68k:
  72914  lea.l    $fff040.l, a3
  7291A  tst.b    $fff007.l
  72920  bne.w    loc_72A18

sub_72924:
  72924  tst.b    $fff002.l
  7292A  bne.b    loc_72930
  7292C  jsr      sub_72D08(pc)
loc_72930:
  72930  jsr      sub_73066(pc)
  72934  tst.b    $fff007.l
  7293A  bne.w    loc_729A2
  7293E  move.b   #$0, $fff006.l
  72946  move.w   #$4, d6
  7294A  lea.l    $fff040.l, a3
loc_72950:
  72950  movem.w  d6, -(a7)
  72954  btst.b   #$7, (a3)
  72958  beq.w    loc_72960
  7295C  jsr      sub_72B08(pc)
loc_72960:
  72960  adda.w   #$30, a3
  72964  movem.w  (a7)+, d6
  72968  dbra     d6, loc_72950
  7296C  lea.l    $fff130.l, a3
  72972  btst.b   #$7, (a3)
  72976  beq.b    loc_7297C
  72978  jsr      sub_72A4E(pc)
loc_7297C:
  7297C  lea.l    $fff160.l, a3
  72982  move.w   #$2, d6
loc_72986:
  72986  movem.w  d6, -(a7)
  7298A  btst.b   #$7, $0(a3)
  72990  beq.b    loc_72996
  72992  jsr      sub_7388C(pc)
loc_72996:
  72996  adda.w   #$30, a3
  7299A  movem.w  (a7)+, d6
  7299E  dbra     d6, loc_72986
loc_729A2:
  729A2  move.b   #$80, $fff006.l
  729AA  move.w   #$1, d6
  729AE  lea.l    $fff1f0.l, a3
loc_729B4:
  729B4  movem.w  d6, -(a7)
  729B8  btst.b   #$7, (a3)
  729BC  beq.b    loc_729C2
  729BE  jsr      sub_72B08(pc)
loc_729C2:
  729C2  adda.w   #$30, a3
  729C6  movem.w  (a7)+, d6
  729CA  dbra     d6, loc_729B4
  729CE  move.w   #$1, d6
  729D2  lea.l    $fff2b0.l, a3
loc_729D8:
  729D8  movem.w  d6, -(a7)
  729DC  btst.b   #$7, (a3)
  729E0  beq.b    loc_729E6
  729E2  jsr      sub_7388C(pc)
loc_729E6:
  729E6  adda.w   #$30, a3
  729EA  movem.w  (a7)+, d6
  729EE  dbra     d6, loc_729D8
  729F2  move.b   #$1, $fff006.l
  729FA  lea.l    $fff340.l, a3
  72A00  movem.w  d6, -(a7)
  72A04  btst.b   #$7, (a3)
  72A08  beq.b    loc_72A0E
  72A0A  jsr      sub_72B08(pc)
loc_72A0E:
  72A0E  adda.w   #$30, a3
  72A12  movem.w  (a7)+, d6
  72A16  rts      
loc_72A18:
  72A18  bmi.w    loc_72A44
  72A1C  jsr      sub_73298(pc)
  72A20  moveq    #$2, d7
  72A22  moveq    #$28, d0
loc_72A24:
  72A24  move.b   d7, d1
  72A26  jsr      sub_73206(pc)
  72A2A  addq.b   #$4, d1
  72A2C  jsr      sub_73206(pc)
  72A30  dbra     d7, loc_72A24
  72A34  move.w   #$0, $a11100.l
  72A3C  jsr      sub_731A2(pc)
  72A40  bra.w    sub_72924
loc_72A44:
  72A44  move.b   #$0, $fff007.l
  72A4C  rts      

sub_72A4E:
  72A4E  subq.b   #$1, $e(a3)
  72A52  beq.b    loc_72A6A
  72A54  movea.l  $4(a3), a4
  72A58  move.b   $e(a3), d0
  72A5C  cmp.b    $d(a3), d0
  72A60  beq.w    loc_72AF2
  72A64  move.l   a4, $4(a3)
  72A68  rts      
loc_72A6A:
  72A6A  move.b   #$80, $fff008.l
  72A72  jsr      sub_73298(pc)
  72A76  tst.b    $a01ff6.l
  72A7C  beq.b    loc_72A82
  72A7E  bset.b   #$0, (a3)
loc_72A82:
  72A82  nop      
  72A84  nop      
  72A86  nop      
  72A88  move.w   #$0, $a11100.l
  72A90  movea.l  $4(a3), a4
  72A94  btst.b   #$1, (a3)
  72A98  beq.b    sub_72AA4
  72A9A  move.b   $11(a3), $10(a3)
  72AA0  bclr.b   #$1, (a3)

sub_72AA4:
  72AA4  move.b   (a4)+, d5
  72AA6  cmpi.b   #$f0, d5
  72AAA  bcs.b    loc_72AB2
  72AAC  jsr      sub_732EA(pc)
  72AB0  bra.b    sub_72AA4
loc_72AB2:
  72AB2  move.b   d5, $e(a3)
  72AB6  andi.b   #$7f, $e(a3)
  72ABC  tst.b    d5
  72ABE  bmi.w    loc_72AF2
  72AC2  beq.w    loc_73730
  72AC6  move.b   (a4)+, d5

sub_72AC8:
  72AC8  jsr      sub_73298(pc)
  72ACC  tst.b    $a01ff6.l
  72AD2  bne.b    loc_72AE0
  72AD4  move.b   $10(a3), $a01fff.l
  72ADC  bclr.b   #$0, (a3)
loc_72AE0:
  72AE0  nop      
  72AE2  nop      
  72AE4  nop      
  72AE6  move.w   #$0, $a11100.l
  72AEE  bra.w    sub_72BC8
loc_72AF2:
  72AF2  move.b   $10(a3), $11(a3)
  72AF8  move.b   #$85, $10(a3)
  72AFE  bset.b   #$1, (a3)
  72B02  bra.w    sub_72AC8
  72B06  dc.b     4E 75

sub_72B08:
  72B08  movea.l  $4(a3), a4
  72B0C  btst.b   #$6, (a3)
  72B10  bne.w    loc_73762
  72B14  subq.b   #$1, $e(a3)
  72B18  bne.b    loc_72B40
  72B1A  cmpi.b   #$fd, (a4)
  72B1E  beq.b    loc_72B2A
  72B20  btst.b   #$5, (a3)
  72B24  bne.b    loc_72B2A
  72B26  bclr.b   #$1, (a3)
loc_72B2A:
  72B2A  bclr.b   #$5, (a3)
  72B2E  move.b   #$0, $fff008.l
  72B36  jsr      sub_72B5E(pc)
  72B3A  jsr      sub_731BA(pc)
  72B3E  rts      
loc_72B40:
  72B40  btst.b   #$1, (a3)
  72B44  bne.b    loc_72B54
  72B46  jsr      sub_72BFE(pc)
  72B4A  jsr      sub_72C1A(pc)
  72B4E  jsr      sub_72C74(pc)
  72B52  rts      
loc_72B54:
  72B54  bclr.b   #$5, (a3)
  72B58  jsr      sub_731DE(pc)
  72B5C  rts      

sub_72B5E:
  72B5E  move.b   (a4)+, d5
  72B60  cmpi.b   #$f0, d5
  72B64  bcs.b    loc_72B6C
  72B66  jsr      sub_732EA(pc)
  72B6A  bra.b    sub_72B5E
loc_72B6C:
  72B6C  jsr      sub_731DE(pc)
  72B70  move.b   d5, $e(a3)
  72B74  andi.b   #$7f, $e(a3)
  72B7A  tst.b    d5
  72B7C  beq.w    loc_73730
  72B80  bpl.b    loc_72B88
  72B82  bset.b   #$1, (a3)
  72B86  bra.b    sub_72BC8
loc_72B88:
  72B88  move.b   (a4)+, d5
  72B8A  move.b   d5, d0
  72B8C  andi.w   #$f, d0
  72B90  lea.l    $732d2.l, a0
  72B96  lsl.w    #$1, d0
  72B98  move.w   (a0, d0.w), d1
  72B9C  andi.w   #$70, d5
  72BA0  lsl.w    #$7, d5
  72BA2  or.w     d5, d1
  72BA4  btst.b   #$5, (a3)
  72BA8  beq.b    loc_72BB0
  72BAA  cmp.w    $10(a3), d1
  72BAE  beq.b    loc_72BC2
loc_72BB0:
  72BB0  move.w   d1, $10(a3)
  72BB4  move.l   a4, $4(a3)
  72BB8  jsr      sub_72BD4(pc)
  72BBC  jsr      sub_72C64(pc)
  72BC0  rts      
loc_72BC2:
  72BC2  move.l   a4, $4(a3)
  72BC6  rts      

sub_72BC8:
  72BC8  move.l   a4, $4(a3)
  72BCC  btst.b   #$5, (a3)
  72BD0  bne.w    loc_72BFC

sub_72BD4:
  72BD4  btst.b   #$3, (a3)
  72BD8  beq.b    loc_72BFC
  72BDA  move.b   $16(a3), $1c(a3)
  72BE0  move.b   $17(a3), $1d(a3)
  72BE6  move.w   $18(a3), $1e(a3)
  72BEC  move.b   $1a(a3), d0
  72BF0  lsr.b    #$1, d0
  72BF2  move.b   d0, $20(a3)
  72BF6  move.w   #$0, $22(a3)
loc_72BFC:
  72BFC  rts      

sub_72BFE:
  72BFE  movea.l  $4(a3), a4
  72C02  cmpi.b   #$fd, (a4)
  72C06  beq.b    loc_72C18
  72C08  move.b   $e(a3), d0
  72C0C  cmp.b    $d(a3), d0
  72C10  bne.b    loc_72C18
  72C12  jsr      sub_731DE(pc)
  72C16  move.l   (a7)+, d0
loc_72C18:
  72C18  rts      

sub_72C1A:
  72C1A  addq.w   #$4, a7
  72C1C  btst.b   #$3, (a3)
  72C20  beq.w    loc_72CAC
  72C24  tst.b    $1c(a3)
  72C28  beq.b    loc_72C30
  72C2A  subq.b   #$1, $1c(a3)
  72C2E  rts      
loc_72C30:
  72C30  subq.b   #$1, $1d(a3)
  72C34  beq.b    loc_72C38
  72C36  rts      
loc_72C38:
  72C38  move.b   $17(a3), $1d(a3)
  72C3E  tst.b    $20(a3)
  72C42  beq.b    loc_72C4A
  72C44  subq.b   #$1, $20(a3)
  72C48  bra.b    sub_72C54
loc_72C4A:
  72C4A  move.b   $1a(a3), $20(a3)
  72C50  neg.w    $1e(a3)

sub_72C54:
  72C54  move.w   $1e(a3), d0
  72C58  add.w    d0, $22(a3)
  72C5C  move.w   $10(a3), d4
  72C60  subq.w   #$4, a7
  72C62  rts      

sub_72C64:
  72C64  move.w   $10(a3), d4
  72C68  btst.b   #$3, (a3)
  72C6C  beq.b    loc_72C78
  72C6E  btst.b   #$5, (a3)
  72C72  beq.b    loc_72C78

sub_72C74:
  72C74  add.w    $22(a3), d4
loc_72C78:
  72C78  add.w    $26(a3), d4
  72C7C  btst.b   #$0, (a3)
  72C80  bne.b    loc_72CAC
  72C82  btst.b   #$2, (a3)
  72C86  bne.w    loc_72CAE
  72C8A  move.w   d4, d1
  72C8C  lsr.w    #$8, d1
  72C8E  move.b   #$a4, d0
  72C92  jsr      sub_73298(pc)
  72C96  jsr      sub_731FA(pc)
  72C9A  move.b   d4, d1
  72C9C  move.b   #$a0, d0
  72CA0  jsr      sub_731FA(pc)
  72CA4  move.w   #$0, $a11100.l
loc_72CAC:
  72CAC  rts      
loc_72CAE:
  72CAE  cmpi.b   #$2, $1(a3)
  72CB4  bne.w    loc_72CFA
  72CB8  move.w   #$3, d6
  72CBC  tst.b    $fff006.l
  72CC2  beq.b    loc_72CCC
  72CC4  lea.l    $fff030.l, a5
  72CCA  bra.b    sub_72CD2
loc_72CCC:
  72CCC  lea.l    $fff010.l, a5

sub_72CD2:
  72CD2  lea.l    $72d04.l, a0
  72CD8  jsr      sub_73298(pc)
loc_72CDC:
  72CDC  move.w   d4, d3
  72CDE  moveq    #$0, d0
  72CE0  move.b   (a5)+, d0
  72CE2  add.w    d0, d3
  72CE4  move.w   d3, d1
  72CE6  lsr.w    #$8, d1
  72CE8  move.b   (a0)+, d0
  72CEA  jsr      sub_73206(pc)
  72CEE  move.b   d3, d1
  72CF0  subq.b   #$4, d0
  72CF2  jsr      sub_73206(pc)
  72CF6  dbra     d6, loc_72CDC
loc_72CFA:
  72CFA  move.w   #$0, $a11100.l
  72D02  rts      
  72D04  dc.b     A6 AC AE AD

sub_72D08:
  72D08  moveq    #$0, d0
  72D0A  moveq    #$0, d1
  72D0C  lea.l    $fff00a.l, a0
  72D12  lea.l    $fff000.l, a1
  72D18  lea.l    $72824.l, a2
  72D1E  move.w   #$2, d6
loc_72D22:
  72D22  move.b   (a0), d0
  72D24  bpl.b    loc_72D3E
  72D26  move.b   d0, d2
  72D28  subi.w   #$81, d0
  72D2C  bmi.b    loc_72D3E
  72D2E  move.b   (a2, d0.w), d1
  72D32  cmp.b    (a1), d1
  72D34  bcs.b    loc_72D3E
  72D36  move.b   d1, (a1)
  72D38  move.b   d2, $fff009.l
loc_72D3E:
  72D3E  move.b   #$0, (a0)+
  72D42  dbra     d6, loc_72D22
  72D46  tst.b    (a1)
  72D48  bpl.b    loc_72D4E
  72D4A  move.b   #$0, (a1)
loc_72D4E:
  72D4E  moveq    #$0, d0
  72D50  btst.b   #$7, $fff009.l
  72D58  beq.w    sub_72F6E
  72D5C  move.b   $fff009.l, d0
  72D62  cmpi.b   #$a0, d0
  72D66  bcs.w    loc_72EA0
  72D6A  cmpi.b   #$d0, d0
  72D6E  bcs.w    loc_72DCE
  72D72  cmpi.b   #$e0, d0
  72D76  bcs.w    loc_72DA4
  72D7A  cmpi.b   #$e4, d0
  72D7E  bcs.w    loc_72D86
  72D82  bra.w    sub_72F6E
loc_72D86:
  72D86  subi.b   #$e0, d0
  72D8A  lsl.w    #$2, d0
  72D8C  jmp      $72d90(pc, d0.w)

sub_72D90:
  72D90  bra.w    sub_7302E

sub_72D94:
  72D94  bra.w    sub_72F8A

sub_72D98:
  72D98  bra.w    sub_72FE4

sub_72D9C:
  72D9C  bra.w    sub_72F8A

sub_72DA0:
  72DA0  bra.w    sub_72F8A
loc_72DA4:
  72DA4  addi.b   #$b6, d0
  72DA8  jsr      sub_73298(pc)
  72DAC  move.b   d0, $a01fff.l
  72DB2  nop      
  72DB4  nop      
  72DB6  nop      
  72DB8  move.w   #$0, $a11100.l
  72DC0  move.b   #$0, $fff000.l
  72DC8  bra.w    sub_72F72
  72DCC  dc.b     4E 75
loc_72DCE:
  72DCE  move.w   d0, -(a7)
  72DD0  move.b   #$27, d0
  72DD4  move.b   #$0, d1
  72DD8  jsr      sub_73286(pc)
  72DDC  move.w   (a7)+, d0
  72DDE  subi.b   #$a0, d0
  72DE2  lea.l    $73b56.l, a0
  72DE8  jsr      sub_72F82(pc)
  72DEC  move.w   (a0), d0
  72DEE  ext.l    d0
  72DF0  add.l    a0, d0
  72DF2  move.l   d0, $fff018.l
  72DF8  moveq    #$0, d0
  72DFA  moveq    #$0, d1
  72DFC  movea.l  a0, a5
  72DFE  move.b   $3(a0), d0
  72E02  subq.b   #$2, d0
  72E04  lsl.b    #$2, d0
  72E06  andi.w   #$ff, d0
  72E0A  lea.l    $72e74.l, a4
  72E10  movea.l  (a4, d0.w), a3
  72E14  bset.b   #$0, (a3)
  72E18  lea.l    $72e88.l, a4
  72E1E  movea.l  (a4, d0.w), a1
  72E22  movea.l  a1, a2
  72E24  move.w   #$b, d7
loc_72E28:
  72E28  move.l   #$0, (a2)+
  72E2E  dbra     d7, loc_72E28
  72E32  move.w   $4(a0), d0
  72E36  move.w   d0, d1
  72E38  ext.l    d1
  72E3A  add.l    a0, d1
  72E3C  move.l   d1, $4(a1)
  72E40  move.b   #$80, (a1)
  72E44  move.b   $3(a5), d5
  72E48  move.b   d5, $1(a1)
  72E4C  move.b   #$1, $2(a1)
  72E52  move.b   $2(a5), d5
  72E56  move.b   d5, $3(a1)
  72E5A  move.b   #$c0, $14(a1)
  72E60  move.b   #$1, $e(a1)
  72E66  move.b   #$30, $c(a1)
  72E6C  jsr      sub_73102(pc)
  72E70  bra.w    sub_72F72
  72E74  dc.b     00 FF F0 A0 00 FF F0 D0 00 FF F0 D0 00 FF F1 00
  72E84  dc.b     00 FF F1 30 00 FF F1 F0 00 FF F1 F0 00 FF F2 20
  72E94  dc.b     00 FF F2 20 00 FF F2 50 00 00 00 00
loc_72EA0:
  72EA0  subi.b   #$81, d0
  72EA4  bcs.w    sub_72F72
  72EA8  move.l   d0, -(a7)
  72EAA  jsr      sub_72F8A(pc)
  72EAE  move.l   (a7)+, d0
  72EB0  lea.l    $7288c.l, a0
  72EB6  jsr      sub_72F82(pc)
  72EBA  move.w   (a0), d0
  72EBC  add.l    a0, d0
  72EBE  move.l   d0, $fff014.l
  72EC4  moveq    #$0, d6
  72EC6  moveq    #$0, d1
  72EC8  movea.l  a0, a3
  72ECA  adda.l   #$4, a3
  72ED0  move.l   #$80000000, d0
  72ED6  ori.w    #$100, d0
  72EDA  move.b   $2(a0), d6
  72EDE  subq.w   #$1, d6
  72EE0  movea.l  #$fff040, a1
  72EE6  lea.l    $72f7c.l, a2
loc_72EEC:
  72EEC  move.b   #$c0, $14(a1)
  72EF2  move.b   #$1, $e(a1)
  72EF8  move.b   #$30, $c(a1)
  72EFE  moveq    #$0, d1
  72F00  move.b   (a2)+, d1
  72F02  swap     d1
  72F04  add.l    d1, d0
  72F06  move.l   d0, (a1)
  72F08  moveq    #$0, d1
  72F0A  move.b   (a3)+, d1
  72F0C  lsl.w    #$8, d1
  72F0E  move.b   (a3)+, d1
  72F10  ext.l    d1
  72F12  add.l    a0, d1
  72F14  move.l   d1, $4(a1)
  72F18  move.b   (a3)+, $3(a1)
  72F1C  adda.w   #$30, a1
  72F20  dbra     d6, loc_72EEC
  72F24  moveq    #$0, d6
  72F26  move.b   $3(a0), d6
  72F2A  beq.w    sub_72F72
  72F2E  subq.b   #$1, d6
  72F30  andi.l   #$ffff, d0
  72F36  ori.l    #$80c00000, d0
loc_72F3C:
  72F3C  moveq    #$0, d1
  72F3E  move.b   #$1, $e(a1)
  72F44  move.b   #$30, $c(a1)
  72F4A  move.l   d0, (a1)
  72F4C  move.w   (a3)+, d1
  72F4E  add.l    a0, d1
  72F50  move.l   d1, $4(a1)
  72F54  move.b   (a3)+, $3(a1)
  72F58  move.b   (a3)+, $b(a1)
  72F5C  adda.w   #$30, a1
  72F60  subi.l   #$200000, d0
  72F66  dbra     d6, loc_72F3C
  72F6A  bra.w    sub_72F72

sub_72F6E:
  72F6E  jsr      sub_72F8A(pc)

sub_72F72:
  72F72  move.b   #$80, $fff009.l
  72F7A  rts      
  72F7C  dc.b     00 01 01 02 01 01

sub_72F82:
  72F82  lsl.w    #$2, d0
  72F84  movea.l  (a0, d0.w), a0
  72F88  rts      

sub_72F8A:
  72F8A  move.b   #$2b, d0
  72F8E  move.b   #$80, d1
  72F92  jsr      sub_73286(pc)
  72F96  move.b   #$27, d0
  72F9A  move.b   #$0, d1
  72F9E  jsr      sub_73286(pc)
  72FA2  jsr      sub_73298(pc)
  72FA6  moveq    #$2, d6
  72FA8  move.b   #$b4, d0
  72FAC  move.b   #$c0, d1
loc_72FB0:
  72FB0  jsr      sub_73206(pc)
  72FB4  jsr      sub_7323E(pc)
  72FB8  addq.b   #$1, d0
  72FBA  dbra     d6, loc_72FB0
  72FBE  move.w   #$0, $a11100.l
  72FC6  lea.l    $fff000.l, a3
  72FCC  move.w   #$9b, d6
loc_72FD0:
  72FD0  move.l   #$0, (a3)+
  72FD6  dbra     d6, loc_72FD0
  72FDA  jsr      sub_73142(pc)
  72FDE  jsr      sub_731A2(pc)
  72FE2  rts      

sub_72FE4:
  72FE4  move.b   #$27, d0
  72FE8  move.b   #$0, d1
  72FEC  jsr      sub_73286(pc)
  72FF0  lea.l    $fff1f0.l, a5
  72FF6  exg.l    a5, a3
  72FF8  moveq    #$1, d7
loc_72FFA:
  72FFA  tst.w    (a3)
  72FFC  bpl.b    loc_7300A
  72FFE  move.b   #$0, (a3)
  73002  jsr      sub_731DE(pc)
  73006  jsr      sub_730BA(pc)
loc_7300A:
  7300A  adda.w   #$30, a3
  7300E  dbra     d7, loc_72FFA
  73012  exg.l    a5, a3
  73014  move.b   #$0, $fff000.l
  7301C  move.b   #$0, $fff001.l
  73024  move.b   #$80, $fff009.l
  7302C  rts      

sub_7302E:
  7302E  tst.b    $fff002.l
  73034  bne.w    sub_73066
  73038  move.b   #$10, $fff002.l
  73040  move.b   #$4, $fff003.l
  73048  moveq    #$0, d0
  7304A  move.b   d0, $fff130.l
  73050  move.b   d0, $fff160.l
  73056  move.b   d0, $fff190.l
  7305C  move.b   d0, $fff1c0.l
  73062  bra.w    sub_731A2

sub_73066:
  73066  moveq    #$0, d0
  73068  move.b   $fff002.l, d0
  7306E  beq.w    loc_730B8
  73072  move.b   $fff003.l, d0
  73078  beq.b    loc_73082
  7307A  subq.b   #$1, $fff003.l
  73080  rts      
loc_73082:
  73082  subq.b   #$1, $fff002.l
  73088  beq.w    sub_72F8A
  7308C  move.b   #$4, $fff003.l
  73094  lea.l    $fff040.l, a3
  7309A  moveq    #$4, d6
loc_7309C:
  7309C  movem.w  d6, -(a7)
  730A0  addq.b   #$1, $9(a3)
  730A4  move.b   $9(a3), d3
  730A8  jsr      sub_736DA(pc)
  730AC  adda.w   #$30, a3
  730B0  movem.w  (a7)+, d6
  730B4  dbra     d6, loc_7309C
loc_730B8:
  730B8  rts      

sub_730BA:
  730BA  movea.l  a3, a6
  730BC  move.b   $1(a3), d0
  730C0  bmi.b    loc_730C8
  730C2  subq.b   #$2, d0
  730C4  lsl.b    #$2, d0
  730C6  bra.b    sub_730CC
loc_730C8:
  730C8  lsr.b    #$3, d0
  730CA  addq.b   #$4, d0

sub_730CC:
  730CC  andi.w   #$ff, d0
  730D0  lea.l    $72e74.l, a4
  730D6  movea.l  (a4, d0.w), a1
  730DA  bclr.b   #$0, (a1)
  730DE  bset.b   #$1, (a1)
  730E2  movea.l  a1, a3
  730E4  move.b   $b(a3), d0
  730E8  movea.l  $fff014.l, a0
  730EE  jsr      sub_7367E(pc)
  730F2  move.b   $14(a3), d1
  730F6  move.b   #$b4, d0
  730FA  jsr      sub_7326E(pc)
  730FE  movea.l  a6, a3
  73100  rts      

sub_73102:
  73102  jsr      sub_73298(pc)
  73106  move.b   #$28, d0
  7310A  move.b   $1(a3), d1
  7310E  jsr      sub_73206(pc)
  73112  moveq    #$3, d4
  73114  moveq    #$40, d3
  73116  moveq    #$7f, d1
loc_73118:
  73118  move.b   d3, d0
  7311A  jsr      sub_731FA(pc)
  7311E  addq.b   #$4, d3
  73120  dbra     d4, loc_73118
  73124  moveq    #$3, d4
  73126  move.b   #$80, d3
  7312A  moveq    #$f, d1
loc_7312C:
  7312C  move.b   d3, d0
  7312E  jsr      sub_731FA(pc)
  73132  addq.b   #$4, d3
  73134  dbra     d4, loc_7312C
  73138  move.w   #$0, $a11100.l
  73140  rts      

sub_73142:
  73142  moveq    #$2, d3
  73144  moveq    #$28, d0
  73146  jsr      sub_73298(pc)
loc_7314A:
  7314A  move.b   d3, d1
  7314C  jsr      sub_73206(pc)
  73150  addq.b   #$4, d1
  73152  jsr      sub_73206(pc)
  73156  dbra     d3, loc_7314A
  7315A  moveq    #$40, d0
  7315C  moveq    #$7f, d1
  7315E  moveq    #$2, d3
loc_73160:
  73160  moveq    #$3, d4
loc_73162:
  73162  jsr      sub_73206(pc)
  73166  jsr      sub_7323E(pc)
  7316A  addq.w   #$4, d0
  7316C  dbra     d4, loc_73162
  73170  subi.b   #$f, d0
  73174  dbra     d3, loc_73160
  73178  move.b   #$80, d0
  7317C  moveq    #$f, d1
  7317E  moveq    #$2, d3
loc_73180:
  73180  moveq    #$3, d4
loc_73182:
  73182  jsr      sub_73206(pc)
  73186  jsr      sub_7323E(pc)
  7318A  addq.w   #$4, d0
  7318C  dbra     d4, loc_73182
  73190  subi.b   #$f, d0
  73194  dbra     d3, loc_73180
  73198  move.w   #$0, $a11100.l
  731A0  rts      

sub_731A2:
  731A2  lea.l    $c00011.l, a0
  731A8  move.b   #$9f, (a0)
  731AC  move.b   #$bf, (a0)
  731B0  move.b   #$df, (a0)
  731B4  move.b   #$ff, (a0)
  731B8  rts      

sub_731BA:
  731BA  btst.b   #$1, (a3)
  731BE  bne.b    loc_731DC
  731C0  btst.b   #$5, (a3)
  731C4  bne.b    loc_731DC
  731C6  btst.b   #$0, (a3)
  731CA  bne.b    loc_731DC
  731CC  move.b   #$28, d0
  731D0  move.b   $1(a3), d1
  731D4  ori.b    #$f0, d1
  731D8  jsr      sub_73286(pc)
loc_731DC:
  731DC  rts      

sub_731DE:
  731DE  btst.b   #$5, (a3)
  731E2  bne.w    loc_731F8
  731E6  btst.b   #$0, (a3)
  731EA  bne.b    loc_731F8
  731EC  move.b   #$28, d0
  731F0  move.b   $1(a3), d1
  731F4  jsr      sub_73286(pc)
loc_731F8:
  731F8  rts      

sub_731FA:
  731FA  btst.b   #$2, $1(a3)
  73200  bne.b    loc_73234
  73202  add.b    $1(a3), d0

sub_73206:
  73206  lea.l    $a04000.l, a2
loc_7320C:
  7320C  btst.b   #$7, (a2)
  73210  bne.b    loc_7320C
  73212  move.b   d0, (a2)
  73214  nop      
  73216  nop      
  73218  nop      
  7321A  nop      
  7321C  nop      
loc_7321E:
  7321E  btst.b   #$7, (a2)
  73222  bne.b    loc_7321E
  73224  move.b   d1, $1(a2)
  73228  nop      
  7322A  nop      
  7322C  nop      
  7322E  nop      
  73230  nop      
  73232  rts      
loc_73234:
  73234  move.b   $1(a3), d2
  73238  bclr.b   #$2, d2
  7323C  add.b    d2, d0

sub_7323E:
  7323E  lea.l    $a04000.l, a2
loc_73244:
  73244  btst.b   #$7, (a2)
  73248  bne.b    loc_73244
  7324A  move.b   d0, $2(a2)
  7324E  nop      
  73250  nop      
  73252  nop      
  73254  nop      
  73256  nop      
loc_73258:
  73258  btst.b   #$7, (a2)
  7325C  bne.b    loc_73258
  7325E  move.b   d1, $3(a2)
  73262  nop      
  73264  nop      
  73266  nop      
  73268  nop      
  7326A  nop      
  7326C  rts      

sub_7326E:
  7326E  btst.b   #$0, (a3)
  73272  bne.b    loc_73284
  73274  jsr      sub_73298(pc)
  73278  jsr      sub_731FA(pc)
  7327C  move.w   #$0, $a11100.l
loc_73284:
  73284  rts      

sub_73286:
  73286  jsr      sub_73298(pc)
  7328A  jsr      sub_73206(pc)
  7328E  move.w   #$0, $a11100.l
  73296  rts      

sub_73298:
  73298  move.w   #$100, $a11100.l
loc_732A0:
  732A0  btst.b   #$0, $a11100.l
  732A8  bne.b    loc_732A0
  732AA  btst.b   #$7, $a01ffd.l
  732B2  beq.b    loc_732C4
  732B4  move.w   #$0, $a11100.l
  732BC  nop      
  732BE  nop      
  732C0  nop      
  732C2  bra.b    sub_73298
loc_732C4:
  732C4  move.b   $a04000.l, d2
  732CA  btst.b   #$7, d2
  732CE  bne.b    loc_732C4
  732D0  rts      
  732D2  dc.b     02 84 02 AB 02 D3 02 FE 03 2D 03 5C 03 8F 03 C5
  732E2  dc.b     03 FF 04 3C 04 7C 04 C0

sub_732EA:
  732EA  subi.b   #$f0, d5
  732EE  andi.w   #$ff, d5
  732F2  lsl.w    #$2, d5
  732F4  tst.b    $1(a3)
  732F8  bmi.b    loc_732FE
  732FA  jmp      $73302(pc, d5.w)
loc_732FE:
  732FE  jmp      $73342(pc, d5.w)

sub_73302:
  73302  bra.w    sub_7361E

sub_73306:
  73306  bra.w    sub_735D6

sub_7330A:
  7330A  bra.w    sub_733A0

sub_7330E:
  7330E  bra.w    sub_733C2

sub_73312:
  73312  bra.w    sub_733CA

sub_73316:
  73316  bra.w    sub_73466

sub_7331A:
  7331A  bra.w    sub_7348C

sub_7331E:
  7331E  bra.w    sub_734D2

sub_73322:
  73322  bra.w    sub_73512

sub_73326:
  73326  bra.w    sub_73384

sub_7332A:
  7332A  bra.w    sub_7353E

sub_7332E:
  7332E  bra.w    sub_735BC

sub_73332:
  73332  bra.w    sub_73588

sub_73336:
  73336  bra.w    sub_735B4

sub_7333A:
  7333A  bra.w    sub_734AE

sub_7333E:
  7333E  bra.w    sub_7380C

sub_73342:
  73342  bra.w    sub_73832

sub_73346:
  73346  bra.w    sub_73838

sub_7334A:
  7334A  bra.w    sub_733A0

sub_7334E:
  7334E  bra.w    sub_733C2

sub_73352:
  73352  bra.w    sub_733CA

sub_73356:
  73356  bra.w    sub_73466

sub_7335A:
  7335A  bra.w    sub_7348C

sub_7335E:
  7335E  bra.w    sub_7385E

sub_73362:
  73362  bra.w    sub_7384A

sub_73366:
  73366  bra.w    sub_7384E

sub_7336A:
  7336A  bra.w    sub_7384E

sub_7336E:
  7336E  bra.w    sub_73854

sub_73372:
  73372  bra.w    sub_73382

sub_73376:
  73376  bra.w    sub_735B4

sub_7337A:
  7337A  bra.w    sub_734AE

sub_7337E:
  7337E  bra.w    sub_7380C

sub_73382:
  73382  bra.b    sub_73382

sub_73384:
  73384  tst.b    $fff007.l
  7338A  beq.b    loc_73396
  7338C  move.b   #$80, $fff007.l
  73394  rts      
loc_73396:
  73396  move.b   #$1, $fff007.l
  7339E  rts      

sub_733A0:
  733A0  move.b   (a4)+, $25(a3)
  733A4  move.b   (a4)+, $24(a3)
  733A8  move.b   (a4)+, $f(a3)
  733AC  move.w   $24(a3), d1
  733B0  tst.b    $f(a3)
  733B4  beq.b    loc_733BC
  733B6  add.w    d1, $26(a3)
  733BA  rts      
loc_733BC:
  733BC  move.w   d1, $26(a3)
  733C0  rts      

sub_733C2:
  733C2  move.b   (a4)+, d5
  733C4  move.b   d5, $d(a3)
  733C8  rts      

sub_733CA:
  733CA  move.b   (a4)+, d5
  733CC  bne.b    loc_733FE
  733CE  bset.b   #$3, (a3)
  733D2  move.b   (a4)+, $16(a3)
  733D6  move.b   (a4)+, $17(a3)
  733DA  move.b   (a4)+, $19(a3)
  733DE  move.b   (a4)+, $18(a3)
  733E2  move.b   (a4)+, $1a(a3)
  733E6  move.l   $16(a3), $1c(a3)
  733EC  move.b   $1a(a3), d0
  733F0  lsr.b    #$1, d0
  733F2  move.b   d0, $20(a3)
  733F6  move.w   #$0, $22(a3)
  733FC  rts      
loc_733FE:
  733FE  subq.b   #$1, d5
  73400  andi.w   #$ff, d5
  73404  lsl.w    #$2, d5
  73406  jmp      $7340a(pc, d5.w)

sub_7340A:
  7340A  bra.w    sub_73422

sub_7340E:
  7340E  bra.w    sub_73428

sub_73412:
  73412  bra.w    sub_7342E

sub_73416:
  73416  bra.w    sub_7343A

sub_7341A:
  7341A  bra.w    sub_73446

sub_7341E:
  7341E  bra.w    sub_73456

sub_73422:
  73422  bclr.b   #$3, (a3)
  73426  rts      

sub_73428:
  73428  bset.b   #$3, (a3)
  7342C  rts      

sub_7342E:
  7342E  move.b   (a4)+, $16(a3)
  73432  move.b   $16(a3), $1c(a3)
  73438  rts      

sub_7343A:
  7343A  move.b   (a4)+, $17(a3)
  7343E  move.b   $17(a3), $1d(a3)
  73444  rts      

sub_73446:
  73446  move.b   (a4)+, $19(a3)
  7344A  move.b   (a4)+, $18(a3)
  7344E  move.w   $18(a3), $1e(a3)
  73454  rts      

sub_73456:
  73456  move.b   (a4)+, $1a(a3)
  7345A  move.b   $1a(a3), d0
  7345E  lsr.b    #$1, d0
  73460  move.b   d0, $20(a3)
  73464  rts      

sub_73466:
  73466  movea.l  a4, a0
  73468  jsr      sub_7347E(pc)
  7346C  adda.l   d1, a0
  7346E  subq.b   #$1, $c(a3)
  73472  moveq    #$0, d0
  73474  move.b   $c(a3), d0
  73478  move.b   (a0), (a3, d0.w)
  7347C  rts      

sub_7347E:
  7347E  moveq    #$0, d0
  73480  moveq    #$0, d1
  73482  move.b   (a4)+, d0
  73484  move.b   (a4)+, d1
  73486  lsl.w    #$8, d1
  73488  or.w     d0, d1
  7348A  rts      

sub_7348C:
  7348C  moveq    #$0, d0
  7348E  move.b   $c(a3), d0
  73492  subq.b   #$1, (a3, d0.w)
  73496  beq.b    loc_734A6
  73498  addq.w   #$2, a4
  7349A  movea.l  a4, a0
  7349C  jsr      sub_7347E(pc)
  734A0  suba.w   d1, a0
  734A2  movea.l  a0, a4
  734A4  rts      
loc_734A6:
  734A6  addq.b   #$1, $c(a3)
  734AA  addq.w   #$4, a4
  734AC  rts      

sub_734AE:
  734AE  moveq    #$0, d0
  734B0  move.b   $c(a3), d0
  734B4  cmpi.b   #$1, (a3, d0.w)
  734BA  bne.b    loc_734CA
  734BC  addq.b   #$1, $c(a3)
  734C0  jsr      sub_7347E(pc)
  734C4  adda.l   d1, a4
  734C6  bclr.b   #$5, (a3)
loc_734CA:
  734CA  adda.l   #$2, a4
  734D0  rts      

sub_734D2:
  734D2  tst.b    $fff006.l
  734D8  bne.b    loc_734E2
  734DA  lea.l    $fff010.l, a5
  734E0  bra.b    sub_734E8
loc_734E2:
  734E2  lea.l    $fff030.l, a5

sub_734E8:
  734E8  move.b   (a4)+, (a5)
  734EA  move.b   (a4)+, $1(a5)
  734EE  move.b   (a4)+, $2(a5)
  734F2  move.b   (a4)+, $3(a5)
  734F6  tst.l    (a5)
  734F8  beq.b    loc_73510
  734FA  btst.b   #$0, (a3)
  734FE  bne.b    loc_73510
  73500  bset.b   #$2, (a3)
  73504  move.b   #$40, d1
  73508  move.b   #$27, d0
  7350C  jsr      sub_73286(pc)
loc_73510:
  73510  rts      

sub_73512:
  73512  move.b   #$b4, d0
  73516  moveq    #$0, d1
  73518  move.b   $14(a3), d3
  7351C  andi.b   #$3f, d3
  73520  moveq    #$0, d2
  73522  move.b   (a4)+, d2
  73524  lea.l    $7353a.l, a6
  7352A  move.b   (a6, d2.w), d1
  7352E  or.b     d3, d1
  73530  move.b   d1, $14(a3)
  73534  bra.w    sub_7326E
  73538  dc.b     4E 75 C0 80 40 C0

sub_7353E:
  7353E  move.b   (a4)+, d0
  73540  move.b   (a4)+, d1
  73542  move.b   d0, $28(a3)
  73546  move.b   d1, $29(a3)

sub_7354A:
  7354A  move.b   $1(a3), d2
  7354E  andi.b   #$3, d2
  73552  sub.b    d2, d0
  73554  moveq    #$0, d2
  73556  move.b   d0, d2
  73558  andi.b   #$f0, d2
  7355C  cmpi.b   #$40, d2
  73560  bne.b    loc_73584
  73562  move.b   d0, d2
  73564  andi.b   #$f, d2
  73568  lsr.w    #$2, d2
  7356A  move.b   $1b(a3), d3
  7356E  andi.l   #$7, d3
  73574  lea.l    $73728.l, a1
  7357A  btst.l   d2, (a1, d3.w)
  7357E  beq.b    loc_73584
  73580  add.b    $3(a3), d1
loc_73584:
  73584  bra.w    sub_7326E

sub_73588:
  73588  move.b   (a4)+, d1
  7358A  ori.b    #$8, d1
  7358E  move.b   #$22, d0
  73592  jsr      sub_73286(pc)
  73596  move.b   (a4)+, d1
  73598  move.b   (a4)+, d0
  7359A  lsl.b    #$4, d0
  7359C  or.b     d0, d1
  7359E  move.b   $14(a3), d0
  735A2  andi.b   #$c0, d0
  735A6  or.b     d0, d1
  735A8  move.b   d1, $14(a3)
  735AC  move.b   #$b4, d0
  735B0  bra.w    sub_7326E

sub_735B4:
  735B4  bset.b   #$5, $0(a3)
  735BA  rts      

sub_735BC:
  735BC  move.b   (a4)+, d3
  735BE  tst.b    $fff008.l
  735C4  bmi.w    loc_735FA
  735C8  tst.b    $fff002.l
  735CE  bne.b    loc_735FA
  735D0  add.b    $a(a3), d3
  735D4  bra.b    sub_735EA

sub_735D6:
  735D6  move.b   (a4)+, d3
  735D8  tst.b    $fff002.l
  735DE  bne.b    loc_735FA
  735E0  tst.b    $fff008.l
  735E6  bmi.w    loc_735FA

sub_735EA:
  735EA  move.b   d3, $a(a3)
  735EE  ext.w    d3
  735F0  move.b   $73600(pc, d3.w), $9(a3)
  735F6  bra.w    sub_736DA
loc_735FA:
  735FA  rts      
  735FC  dc.b     36 33 30 2D 36 33 30 2D 2A 28 25 22 20 1D 1A 18
  7360C  dc.b     15 12 10 0D 0A 08 05 02
loc_73614:
  73614  ori.b    #$80, d0
  73618  move.b   d0, $10(a3)
  7361C  rts      

sub_7361E:
  7361E  move.b   (a4)+, d0
  73620  tst.b    $fff008.l
  73626  bmi.b    loc_73614
  73628  move.b   d0, $b(a3)
  7362C  btst.b   #$0, $0(a3)
  73632  bne.w    loc_73726
  73636  move.w   #$0, $28(a3)
  7363C  cmpi.b   #$2, $1(a3)
  73642  bne.w    loc_73658
  73646  btst.b   #$2, (a3)
  7364A  bne.w    loc_73658
  7364E  moveq    #$0, d1
  73650  move.b   #$27, d0
  73654  jsr      sub_73286(pc)
loc_73658:
  73658  move.b   $b(a3), d0
  7365C  movea.l  $fff014.l, a0
  73662  tst.b    $fff006.l
  73668  beq.b    sub_7367E
  7366A  movea.l  $fff02c.l, a0
  73670  tst.b    $fff006.l
  73676  bpl.b    sub_7367E
  73678  movea.l  $fff018.l, a0

sub_7367E:
  7367E  ext.w    d0
  73680  subq.b   #$1, d0
  73682  bmi.b    loc_7368C
  73684  moveq    #$19, d1
loc_73686:
  73686  adda.l   d1, a0
  73688  dbra     d0, loc_73686
loc_7368C:
  7368C  btst.b   #$0, $0(a3)
  73692  bne.w    loc_73726
  73696  btst.b   #$7, $0(a3)
  7369C  beq.w    loc_73726
  736A0  jsr      sub_73298(pc)
  736A4  moveq    #$17, d5
  736A6  move.b   #$30, d7
loc_736AA:
  736AA  move.b   d7, d0
  736AC  move.b   (a0)+, d1
  736AE  jsr      sub_731FA(pc)
  736B2  addq.b   #$4, d7
  736B4  dbra     d5, loc_736AA
  736B8  move.b   (a0), d1
  736BA  move.b   d1, $1b(a3)
  736BE  move.b   #$b0, d0
  736C2  jsr      sub_731FA(pc)
  736C6  move.b   $14(a3), d1
  736CA  move.b   #$b4, d0
  736CE  jsr      sub_731FA(pc)
  736D2  move.w   #$0, $a11100.l

sub_736DA:
  736DA  move.b   $1b(a3), d1
  736DE  andi.l   #$7, d1
  736E4  lea.l    $73728.l, a1
  736EA  adda.l   d1, a1
  736EC  move.b   (a1), d6
  736EE  move.b   $9(a3), d1
  736F2  add.b    $3(a3), d1
  736F6  moveq    #$40, d7
  736F8  moveq    #$3, d5
loc_736FA:
  736FA  move.b   d7, d0
  736FC  lsr.b    #$1, d6
  736FE  bcc.b    loc_73704
  73700  jsr      sub_7326E(pc)
loc_73704:
  73704  addq.b   #$4, d7
  73706  dbra     d5, loc_736FA
  7370A  tst.b    $fff006.l
  73710  bne.w    loc_73726
  73714  tst.b    $28(a3)
  73718  beq.b    loc_73726
  7371A  move.b   $28(a3), d0
  7371E  move.b   $29(a3), d1
  73722  jsr      sub_7354A(pc)
loc_73726:
  73726  rts      
  73728  dc.b     08 08 08 08 0C 0E 0E 0F
loc_73730:
  73730  tst.b    $1(a3)
  73734  bmi.b    loc_73746
  73736  tst.b    $fff008.l
  7373C  bmi.w    loc_7375A
  73740  jsr      sub_73102(pc)
  73744  bra.b    sub_7374A
loc_73746:
  73746  jsr      sub_731A2(pc)

sub_7374A:
  7374A  tst.b    $fff006.l
  73750  beq.w    loc_7375A
  73754  bset.b   #$6, (a3)
  73758  bra.b    sub_7375E
loc_7375A:
  7375A  bclr.b   #$7, (a3)

sub_7375E:
  7375E  move.l   (a7)+, d0
  73760  rts      
loc_73762:
  73762  bclr.b   #$6, (a3)
  73766  bclr.b   #$7, (a3)
  7376A  movea.l  a3, a5
  7376C  move.b   #$0, $fff000.l
  73774  move.b   #$0, $fff001.l
  7377C  move.b   #$0, $fff006.l
  73784  moveq    #$0, d0
  73786  move.b   $1(a3), d0
  7378A  lea.l    $737ec(pc), a1
  7378E  subq.b   #$2, d0
  73790  lsl.b    #$2, d0
  73792  movea.l  (a1, d0.w), a3
  73796  bclr.b   #$0, (a3)
  7379A  bset.b   #$1, (a3)
  7379E  movea.l  $fff014.l, a0
  737A4  move.b   $b(a3), d0
  737A8  jsr      sub_7367E(pc)
  737AC  cmpi.b   #$2, $1(a3)
  737B2  bne.w    sub_737E8
  737B6  btst.b   #$2, $0(a3)
  737BC  beq.b    loc_737CA
  737BE  moveq    #$40, d1
  737C0  moveq    #$27, d0
  737C2  jsr      sub_73286(pc)
  737C6  bra.w    sub_737E8
loc_737CA:
  737CA  moveq    #$0, d1
  737CC  moveq    #$27, d0
  737CE  jsr      sub_73286(pc)
  737D2  bra.w    sub_737E8
  737D6  dc.b     47 FA 00 14 E6 08 26 71 00 00 08 93 00 00 08 D3
  737E6  dc.b     00 01

sub_737E8:
  737E8  movea.l  a5, a3
  737EA  rts      
  737EC  dc.b     00 FF F0 A0 00 00 00 00 00 FF F0 D0 00 FF F1 00
  737FC  dc.b     00 FF F1 60 00 FF F1 90 00 FF F1 C0 00 FF F1 C0

sub_7380C:
  7380C  moveq    #$0, d1
  7380E  move.b   (a4)+, d0
  73810  move.b   (a4), d1
  73812  lsl.w    #$8, d0
  73814  or.w     d1, d0
  73816  ext.l    d0
  73818  adda.l   d0, a4
  7381A  btst.b   #$7, $1(a3)
  73820  bne.b    loc_7382A
  73822  bclr.b   #$3, (a3)
  73826  bclr.b   #$5, (a3)
loc_7382A:
  7382A  move.b   #$c0, $14(a3)
  73830  rts      

sub_73832:
  73832  move.b   (a4)+, $a(a3)
  73836  rts      

sub_73838:
  73838  move.b   (a4)+, d0
  7383A  neg.b    d0
  7383C  andi.b   #$f, d0
  73840  add.b    $3(a3), d0
  73844  move.b   d0, $9(a3)
  73848  rts      

sub_7384A:
  7384A  move.b   (a4)+, d0
  7384C  rts      

sub_7384E:
  7384E  move.b   (a4)+, $b(a3)
  73852  rts      

sub_73854:
  73854  move.b   (a4)+, d0
  73856  neg.b    d0
  73858  add.b    d0, $9(a3)
  7385C  rts      

sub_7385E:
  7385E  move.b   (a4)+, d0
  73860  bset.b   #$2, (a3)
  73864  move.b   #$c0, $1(a3)
  7386A  move.b   #$df, $c00011.l
  73872  move.b   #$e7, $c00011.l
  7387A  move.b   #$c0, $c00011.l
  73882  move.b   #$0, $c00011.l
  7388A  rts      

sub_7388C:
  7388C  subq.b   #$1, $e(a3)
  73890  bne.b    loc_738A2
  73892  bclr.b   #$5, $0(a3)
  73898  jsr      sub_738D8(pc)
  7389C  jsr      sub_739B6(pc)
  738A0  rts      
loc_738A2:
  738A2  btst.b   #$1, (a3)
  738A6  bne.b    loc_738BA
  738A8  jsr      sub_738BC.l
  738AE  jsr      sub_739AC(pc)
  738B2  jsr      sub_72C1A(pc)
  738B6  jsr      sub_73980(pc)
loc_738BA:
  738BA  rts      

sub_738BC:
  738BC  movea.l  $4(a3), a4
  738C0  cmpi.b   #$fd, (a4)
  738C4  beq.b    loc_738D6
  738C6  move.b   $e(a3), d0
  738CA  cmp.b    $d(a3), d0
  738CE  bne.b    loc_738D6
  738D0  jsr      sub_73A42(pc)
  738D4  move.l   (a7)+, d0
loc_738D6:
  738D6  rts      

sub_738D8:
  738D8  bclr.b   #$1, $0(a3)
  738DE  bclr.b   #$4, $0(a3)
  738E4  movea.l  $4(a3), a4

sub_738E8:
  738E8  move.b   (a4)+, d5
  738EA  cmpi.b   #$f0, d5
  738EE  bcs.b    loc_738F6
  738F0  jsr      sub_732EA(pc)
  738F4  bra.b    sub_738E8
loc_738F6:
  738F6  move.b   d5, $e(a3)
  738FA  andi.b   #$7f, $e(a3)
  73900  tst.b    d5
  73902  beq.w    loc_73730
  73906  bpl.w    loc_73916
  7390A  bset.b   #$1, (a3)
  7390E  jsr      sub_73A42(pc)
  73912  bra.w    sub_72BC8
loc_73916:
  73916  moveq    #$0, d0
  73918  moveq    #$0, d5
  7391A  move.b   (a4)+, d5
  7391C  move.b   d5, $14(a3)
  73920  add.b    $8(a3), d5
  73924  move.b   d5, d0
  73926  andi.b   #$f, d5
  7392A  lsr.w    #$4, d0
  7392C  mulu.w   #$c, d0
  73930  add.w    d5, d0
  73932  add.w    d0, d0
  73934  lea.l    $73a64.l, a0
  7393A  move.w   (a0, d0.w), d4
  7393E  move.b   #$0, $12(a3)
  73944  btst.b   #$5, (a3)
  73948  beq.b    loc_73950
  7394A  cmp.w    $10(a3), d4
  7394E  beq.b    loc_7395E
loc_73950:
  73950  move.w   d4, $10(a3)
  73954  jsr      sub_72BC8(pc)
  73958  jsr      sub_73964(pc)
  7395C  rts      
loc_7395E:
  7395E  move.l   a4, $4(a3)
  73962  rts      

sub_73964:
  73964  btst.b   #$2, (a3)
  73968  bne.b    loc_739AA
  7396A  btst.b   #$1, (a3)
  7396E  bne.b    loc_739AA
  73970  move.w   $10(a3), d4
  73974  btst.b   #$3, (a3)
  73978  beq.b    loc_73988
  7397A  btst.b   #$5, (a3)
  7397E  beq.b    loc_73988

sub_73980:
  73980  move.w   $22(a3), d5
  73984  asr.w    #$4, d5
  73986  add.w    d5, d4
loc_73988:
  73988  move.w   $26(a3), d5
  7398C  asr.w    #$4, d5
  7398E  add.w    d5, d4
  73990  move.b   $1(a3), d0
  73994  move.w   d4, d5
  73996  andi.b   #$f, d5
  7399A  or.b     d5, d0
  7399C  move.b   d0, $c00011.l
  739A2  lsr.w    #$4, d4
  739A4  move.b   d4, $c00011.l
loc_739AA:
  739AA  rts      

sub_739AC:
  739AC  btst.b   #$4, $0(a3)
  739B2  bne.w    loc_73A28

sub_739B6:
  739B6  moveq    #$0, d0
  739B8  move.b   $9(a3), d1
  739BC  move.b   $b(a3), d0
  739C0  beq.w    loc_73A0E
  739C4  subq.b   #$1, d0
  739C6  lea.l    $728d0.l, a0
  739CC  jsr      sub_72F82(pc)
  739D0  moveq    #$0, d0
  739D2  move.b   $12(a3), d0

sub_739D6:
  739D6  move.b   (a0, d0.w), d1
  739DA  addq.w   #$1, d0
  739DC  move.b   d0, $12(a3)
  739E0  btst.b   #$7, d1
  739E4  beq.w    loc_73A00
  739E8  cmpi.b   #$83, d1
  739EC  beq.w    sub_73A42
  739F0  cmpi.b   #$81, d1
  739F4  beq.w    loc_73A36
  739F8  cmpi.b   #$80, d1
  739FC  beq.w    loc_73A3C
loc_73A00:
  73A00  add.b    $9(a3), d1
  73A04  cmpi.b   #$f, d1
  73A08  bmi.b    loc_73A0E
  73A0A  move.w   #$f, d1
loc_73A0E:
  73A0E  btst.b   #$4, (a3)
  73A12  bne.b    loc_73A28
  73A14  btst.b   #$2, (a3)
  73A18  bne.b    loc_73A2A
  73A1A  or.b     $1(a3), d1
  73A1E  addi.b   #$10, d1
  73A22  move.b   d1, $c00011.l
loc_73A28:
  73A28  rts      
loc_73A2A:
  73A2A  ori.b    #$f0, d1
  73A2E  move.b   d1, $c00011.l
  73A34  rts      
loc_73A36:
  73A36  bset.b   #$4, (a3)
  73A3A  rts      
loc_73A3C:
  73A3C  move.b   #$0, d0
  73A40  bra.b    sub_739D6

sub_73A42:
  73A42  bset.b   #$4, (a3)
  73A46  move.b   #$1f, d4
  73A4A  add.b    $1(a3), d4
  73A4E  move.b   d4, $c00011.l
  73A54  btst.b   #$2, (a3)
  73A58  beq.b    loc_73A62
  73A5A  move.b   #$ff, $c00011.l
loc_73A62:
  73A62  rts      
  73A64  dc.b     03 56 03 26 02 F9 02 CE 02 A5 02 80 02 5C 02 3A
  73A74  dc.b     02 1A 01 FB 01 DF 01 C4 03 56 03 26 02 F9 02 CE
  73A84  dc.b     02 A5 02 80 02 5C 02 3A 02 1A 01 FB 01 DF 01 C4
  73A94  dc.b     03 56 03 26 02 F9 02 CE 02 A5 02 80 02 5C 02 3A
  73AA4  dc.b     02 1A 01 FB 01 DF 01 C4 01 AB 01 93 01 7D 01 67
  73AB4  dc.b     01 53 01 40 01 2E 01 1D 01 0D 00 FE 00 EF 00 E2
  73AC4  dc.b     00 D6 00 C9 00 BE 00 B4 00 A9 00 A0 00 97 00 8F
  73AD4  dc.b     00 87 00 7F 00 78 00 71 00 6B 00 65 00 5F 00 5A
  73AE4  dc.b     00 55 00 50 00 4B 00 47 00 43 00 40 00 3C 00 39
  73AF4  dc.b     00 36 00 33 00 30 00 2D 00 2B 00 28 00 26 00 24
  73B04  dc.b     00 22 00 20 00 1F 00 1D 00 36 00 33 00 30 00 2D
  73B14  dc.b     00 2B 00 28 00 26 00 24 00 22 00 20 00 1F 00 1D
  73B24  dc.b     00 36 00 33 00 30 00 2D 00 2B 00 28 00 26 00 24
  73B34  dc.b     00 22 00 20 00 1F 00 1D 00 36 00 33 00 30 00 2D
  73B44  dc.b     00 2B 00 28 00 26 00 24 00 22 00 20 00 1F 00 1D
  73B54  dc.b     00 00 00 07 3C 16 00 07 3C 6A 00 07 3C 9C 00 07
  73B64  dc.b     3C E8 00 07 3D 4E 00 07 3D 98 00 07 3D C2 00 07
  73B74  dc.b     3D F6 00 07 3E 24 00 07 3E 70 00 07 3E AE 00 07
  73B84  dc.b     3E EE 00 07 3F 34 00 07 3F D6 00 07 40 32 00 07
  73B94  dc.b     40 74 00 07 40 A4 00 07 40 E2 00 07 41 2C 00 07
  73BA4  dc.b     41 54 00 07 41 96 00 07 41 D6 00 07 42 08 00 07
  73BB4  dc.b     42 46 00 07 42 7E 00 07 42 CA 00 07 42 F0 00 07
  73BC4  dc.b     43 2C 00 07 43 5E 00 07 43 8A 00 07 43 BE 00 07
  73BD4  dc.b     43 FA 00 07 44 36 00 07 44 84 00 07 44 CC 00 07
  73BE4  dc.b     44 FC 00 07 45 2A 00 07 45 5E 00 07 45 A6 00 07
  73BF4  dc.b     45 E0 00 07 45 FE 00 07 46 5E 00 07 46 98 00 07
  73C04  dc.b     47 08 00 07 47 58 00 07 47 A4 00 07 47 EC 00 07
  73C14  dc.b     48 3A 00 3B 05 02 00 06 F0 00 F1 09 F7 64 00 64
  73C24  dc.b     00 FA 46 0A F4 00 01 01 3C 00 50 F1 11 01 40 81
  73C34  dc.b     F1 09 F5 09 00 03 5B FD FB 04 F6 02 02 08 00 F5
  73C44  dc.b     09 00 03 5B FD FB FB F6 03 03 08 00 00 63 31 31
  73C54  dc.b     31 1A 1A 19 00 10 1A 13 1B 8E 80 80 80 00 00 00
  73C64  dc.b     00 33 03 05 0B 38 00 19 05 02 00 06 F0 00 F7 64
  73C74  dc.b     00 64 00 FA 46 0A F1 11 01 20 81 01 3B 81 00 4F
  73C84  dc.b     12 4A 70 00 00 00 00 1F 1F 1F 1F 80 95 93 91 00
  73C94  dc.b     00 0E 11 0F BF 3F 2F 3C 00 32 05 02 00 06 F0 00
  73CA4  dc.b     F1 13 F7 64 F3 00 00 F1 13 01 07 FD 01 47 FD 01
  73CB4  dc.b     37 FD 01 27 FD F4 00 01 01 0A 00 50 F5 09 00 03
  73CC4  dc.b     17 FD FB FE F6 07 07 08 00 00 6C 60 69 61 21 07
  73CD4  dc.b     22 00 DF 1F 1F DF 84 84 85 81 04 04 04 02 F7 17
  73CE4  dc.b     07 AC 3B 00 00 4C 05 02 00 06 F0 00 F1 13 F7 B4
  73CF4  dc.b     F6 00 00 F4 00 01 01 F6 FF FA F1 13
