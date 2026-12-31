; Leitura dos comandos: especiais, dois toques, B carregado, botoes X Y Z e estrelas
; 0xC8E0 especiais e estrelas; 0xDB02 custo; 0x10498 dois toques; 0x10598 controle de 6 botoes; 0xF24A conta das estrelas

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
