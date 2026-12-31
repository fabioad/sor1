; 12_objetos_armas_itens: Armas, itens, quebraveis
; ROM 0x10A4E a 0x11DAF
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


limpa_objetos:
  10A4E  lea.l    $f700.w, a0
  10A52  moveq    #$5, d0
loc_10A54:
  10A54  move.w   #$3c, $c(a0)
  10A5A  move.w   #$3c7, $a(a0)
  10A60  sf.b     $1e(a0)
  10A64  move.w   #$0, $e(a0)
  10A6A  move.w   #$0, $0(a0)
  10A70  move.w   #$ffff, $10(a0)
  10A76  sf.b     $48(a0)
  10A7A  sf.b     $49(a0)
  10A7E  sf.b     $1f(a0)
  10A82  move.b   #$80, $32(a0)
  10A88  move.w   #$3, $72(a0)
  10A8E  move.w   #$18, $28(a0)
  10A94  move.w   #$8, $66(a0)
  10A9A  move.w   #$8, $68(a0)
  10AA0  move.w   #$8, $6a(a0)
  10AA6  clr.l    $5a(a0)
  10AAA  clr.l    $5e(a0)
  10AAE  clr.l    $40(a0)
  10AB2  clr.l    $44(a0)
  10AB6  lea.l    $80(a0), a0
  10ABA  dbra     d0, loc_10A54
  10ABE  lea.l    $ef00.w, a0
  10AC2  moveq    #$7, d0
loc_10AC4:
  10AC4  bclr.b   #$0, $32(a0)
  10ACA  lea.l    $100(a0), a0
  10ACE  dbra     d0, loc_10AC4
  10AD2  lea.l    $fa60.w, a0
  10AD6  moveq    #$c, d0
loc_10AD8:
  10AD8  clr.w    $0(a0)
  10ADC  sf.b     $1e(a0)
  10AE0  move.w   #$ffff, $10(a0)
  10AE6  lea.l    $20(a0), a0
  10AEA  dbra     d0, loc_10AD8
  10AEE  rts

laco_dos_objetos:
  10AF0  lea.l    $f700.w, a2
  10AF4  moveq    #$5, d0
loc_10AF6:
  10AF6  move.l   d0, -(a7)
  10AF8  move.w   $c(a2), d0
  10AFC  andi.l   #$fffe, d0
  10B02  add.w    d0, d0
  10B04  cmpi.w   #$78, d0
  10B08  bcs.b    loc_10B24
  10B0A  movea.l  $10ada(pc, d0.w), a0
  10B0E  move.w   $0(a2), d0
  10B12  andi.w   #$ffe, d0
  10B16  beq.b    loc_10B42
  10B18  add.w    d0, d0
  10B1A  movea.l  -$4(a0, d0.w), a0
  10B1E  jsr      (a0)
  10B20  bra.w    loc_10B42
loc_10B24:
  10B24  movea.l  d0, a0
  10B26  adda.l   #$de00, a0
  10B2C  movea.l  -$10(a0), a0
  10B30  move.w   $0(a2), d0
  10B34  andi.w   #$ffe, d0
  10B38  beq.b    loc_10B42
  10B3A  add.w    d0, d0
  10B3C  movea.l  -$4(a0, d0.w), a0
  10B40  jsr      (a0)
loc_10B42:
  10B42  bsr.w    rotina_10F0C
  10B46  move.l   (a7)+, d0
  10B48  lea.l    $80(a2), a2
  10B4C  dbra     d0, loc_10AF6
  10B50  rts
  10B52  dc       0001 09ba 0001 09da 0001 09ba 0001 09ba 0001 09ba 0001 09fa 0001 09ba 0001 0a1a
  10B72  dc       0001 0a1e 0001 0a36 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e
  10B92  dc       0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e
  10BB2  dc       0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e
  10BD2  dc       0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e 0001 0a1e
  10BF2  dc       0001 099a 0001 099a 0001 099a 0001 099a 0001 099a

obj_estado_00_10C06:
  10C06  rts

obj_estado_00_10C08:
  10C08  move.w   $fc22.w, d0
  10C0C  add.w    $20(a2), d0
  10C10  cmpi.w   #$fff0, d0
  10C14  blt.w    loc_10C1A
  10C18  rts
loc_10C1A:
  10C1A  clr.w    $0(a2)
  10C1E  sf.b     $49(a2)
  10C22  sf.b     $1e(a2)
  10C26  rts

obj_estado_19:
  10C28  move.w   $fc22.w, d0
  10C2C  add.w    $20(a2), d0
  10C30  cmpi.w   #$ffe0, d0
  10C34  blt.w    loc_10C44
  10C38  bclr.b   #$2, $49(a2)
  10C3E  bne.w    loc_10C52
  10C42  rts
loc_10C44:
  10C44  clr.w    $0(a2)
  10C48  sf.b     $49(a2)
  10C4C  sf.b     $1e(a2)
  10C50  rts
loc_10C52:
  10C52  move.w   #$4, $0(a2)
  10C58  andi.w   #$1, $e(a2)
  10C5E  ori.w    #$2, $e(a2)
  10C64  bclr.b   #$7, $49(a2)
  10C6A  bclr.b   #$6, $32(a2)
  10C70  move.w   #$28, $72(a2)
  10C76  move.l   $20(a2), $62(a2)
  10C7C  move.l   #$fffe0000, $2e(a2)
  10C84  move.l   #$10000, $2a(a2)
  10C8C  btst.b   #$0, $49(a2)
  10C92  beq.b    loc_10C98
  10C94  neg.l    $2a(a2)
loc_10C98:
  10C98  moveq    #$0, d0
  10C9A  move.w   $c(a2), d1
  10C9E  andi.l   #$fffe, d1
  10CA4  move.w   $10c76(pc, d1.w), d0
  10CA8  moveq    #$0, d1
  10CAA  jsr      som_toca.l
  10CB0  rts
  10CB2  dc       042e 042e 042e 042e 042e 042e 042e 042e 042e 042e 042e 042e 042e 042e 042e 042e
  10CD2  dc       042e 042e 0453 042e 042e 042e 042e 042e 042e 042e 042e 042e 042e 042e 042e 042e
  10CF2  dc       042e 0456 042e 042e 042e 042e 042e 0454 042e 042e 042e 042e 042e

obj_estado_1a:
  10D0C  btst.b   #$0, $fc11.w
  10D12  bne.b    loc_10D1A
  10D14  bchg.b   #$4, $1e(a2)
loc_10D1A:
  10D1A  subq.w   #$1, $72(a2)
  10D1E  bmi.b    loc_10D5E
  10D20  move.l   $2a(a2), $40(a2)
  10D26  move.l   $2e(a2), d0
  10D2A  add.l    d0, $5e(a2)
  10D2E  addi.l   #$4000, $2e(a2)
  10D36  tst.l    $5e(a2)
  10D3A  bmi.b    loc_10D58
  10D3C  move.l   $2e(a2), d0
  10D40  asr.l    #$1, d0
  10D42  move.l   d0, $2e(a2)
  10D46  move.l   $2a(a2), d0
  10D4A  asr.l    #$1, d0
  10D4C  move.l   d0, $2a(a2)
  10D50  neg.l    $2e(a2)
  10D54  clr.l    $5e(a2)
loc_10D58:
  10D58  bsr.w    limites_do_cenario
  10D5C  rts
loc_10D5E:
  10D5E  move.l   $62(a2), $20(a2)
  10D64  cmpi.w   #$8a, $c(a2)
  10D6A  bne.b    loc_10D7C
  10D6C  move.w   #$a, d2
  10D70  moveq    #$0, d0
  10D72  move.w   #$3, d3
  10D76  jsr      cria_explosao_b.l
loc_10D7C:
  10D7C  clr.w    $0(a2)
  10D80  sf.b     $49(a2)
  10D84  sf.b     $1e(a2)
  10D88  move.b   $33(a2), d0
  10D8C  bpl.w    loc_0E45E
  10D90  addq.b   #$1, d0
  10D92  beq.b    loc_10DB6
  10D94  move.w   $ef00.w, d0
  10D98  beq.b    loc_10DB6
  10D9A  cmpi.w   #$32, d0
  10D9E  bcc.b    loc_10DB6
  10DA0  move.w   $f000.w, d0
  10DA4  beq.b    loc_10DB6
  10DA6  cmpi.w   #$32, d0
  10DAA  bcc.b    loc_10DB6
  10DAC  andi.b   #$7f, $33(a2)
  10DB2  bra.w    loc_0E45E
loc_10DB6:
  10DB6  rts

obj_estado_03:
  10DB8  move.l   $5a(a2), d0
  10DBC  clr.l    $5a(a2)
  10DC0  add.l    d0, $20(a2)
  10DC4  clr.l    $5e(a2)
  10DC8  andi.w   #$1, $e(a2)
  10DCE  ori.w    #$16, $e(a2)
  10DD4  move.w   $fc22.w, d0
  10DD8  add.w    $20(a2), d0
  10DDC  cmpi.w   #$ffe0, d0
  10DE0  blt.b    loc_10DEA
  10DE2  cmpi.w   #$160, d0
  10DE6  bgt.b    loc_10DEA
  10DE8  rts
loc_10DEA:
  10DEA  move.w   #$a, $0(a2)
  10DF0  bclr.b   #$7, $49(a2)
  10DF6  move.w   #$3c, $72(a2)
  10DFC  rts

obj_estado_04:
  10DFE  andi.w   #$1, $e(a2)
  10E04  ori.w    #$16, $e(a2)
  10E0A  subq.w   #$1, $72(a2)
  10E0E  bmi.b    loc_10E20
  10E10  btst.b   #$0, $fc11.w
  10E16  bne.b    loc_10E1E
  10E18  bchg.b   #$4, $1e(a2)
loc_10E1E:
  10E1E  rts
loc_10E20:
  10E20  clr.w    $0(a2)
  10E24  sf.b     $49(a2)
  10E28  sf.b     $1e(a2)
  10E2C  rts

obj_estado_01:
  10E2E  move.l   $2a(a2), d0
  10E32  add.l    d0, $40(a2)
  10E36  move.l   $2e(a2), d0
  10E3A  add.l    d0, $5e(a2)
  10E3E  addi.l   #$4000, $2e(a2)
  10E46  bmi.b    loc_10E50
  10E48  tst.l    $5e(a2)
  10E4C  bpl.w    loc_10E56
loc_10E50:
  10E50  bsr.w    limites_do_cenario
  10E54  rts
loc_10E56:
  10E56  clr.l    $40(a2)
  10E5A  clr.l    $44(a2)
  10E5E  clr.l    $5e(a2)
  10E62  subq.w   #$1, $72(a2)
  10E66  bmi.w    loc_10DEA
  10E6A  move.w   #$8, $0(a2)
  10E70  andi.w   #$1, $e(a2)
  10E76  ori.w    #$16, $e(a2)
  10E7C  rts

obj_estado_02:
  10E7E  clr.b    $4a(a2)
  10E82  jsr      golpe_de_projetil.l
  10E88  tst.b    $4a(a2)
  10E8C  bne.w    loc_10ECE
  10E90  move.l   $2a(a2), d0
  10E94  add.l    d0, $40(a2)
  10E98  subq.l   #$1, $2e(a2)
  10E9C  beq.w    loc_10EAA
  10EA0  bsr.w    limites_do_cenario
  10EA4  tst.b    d5
  10EA6  bne.b    loc_10EDC
  10EA8  rts
loc_10EAA:
  10EAA  clr.l    $40(a2)
  10EAE  clr.l    $44(a2)
  10EB2  clr.l    $5e(a2)
  10EB6  move.w   #$8, $0(a2)
  10EBC  andi.w   #$1, $e(a2)
  10EC2  ori.w    #$16, $e(a2)
  10EC8  bsr.w    limites_do_cenario
  10ECC  rts
loc_10ECE:
  10ECE  clr.w    $0(a2)
  10ED2  sf.b     $49(a2)
  10ED6  sf.b     $1e(a2)
  10EDA  rts
loc_10EDC:
  10EDC  move.w   #$4, $0(a2)
  10EE2  move.w   #$14, $e(a2)
  10EE8  move.l   #$fffe0000, $2e(a2)
  10EF0  move.l   $2a(a2), d0
  10EF4  neg.l    d0
  10EF6  asr.l    #$2, d0
  10EF8  move.l   d0, $2a(a2)
  10EFC  move.l   #$42a, d0
  10F02  moveq    #$0, d1
  10F04  jsr      som_toca.l
  10F0A  rts

rotina_10F0C:
  10F0C  move.l   $20(a2), d0
  10F10  add.l    $40(a2), d0
  10F14  move.l   d0, $20(a2)
  10F18  add.l    $5a(a2), d0
  10F1C  move.l   d0, $2(a2)
  10F20  clr.l    $40(a2)
  10F24  move.l   $24(a2), d0
  10F28  add.l    $44(a2), d0
  10F2C  move.l   d0, $24(a2)
  10F30  add.l    $5e(a2), d0
  10F34  move.l   d0, $6(a2)
  10F38  clr.l    $44(a2)
  10F3C  rts

testa_parede:
  10F3E  movem.l  d0, -(a7)
  10F42  move.w   $fc22.w, d0
  10F46  add.w    $20(a2), d0
  10F4A  cmpi.w   #$ffe8, d0
  10F4E  blt.w    loc_10F62
  10F52  cmpi.w   #$158, d0
  10F56  bgt.w    loc_10F62
  10F5A  andi.b   #$fe, ccr
  10F5E  bra.w    loc_10F66
loc_10F62:
  10F62  ori.b    #$1, ccr
loc_10F66:
  10F66  movem.l  (a7)+, d0
  10F6A  rts

aloca_objeto:
  10F6C  movem.w  d2, -(a7)
  10F70  lea.l    $f700.w, a0
  10F74  move.w   #$5, d2
loc_10F78:
  10F78  tst.w    $0(a0)
  10F7C  beq.b    loc_10F8E
  10F7E  lea.l    $80(a0), a0
  10F82  dbra     d2, loc_10F78
  10F86  ori.b    #$1, ccr
  10F8A  bra.w    loc_10FC2
loc_10F8E:
  10F8E  move.w   #$ffff, $10(a0)
  10F94  clr.l    $40(a0)
  10F98  clr.l    $44(a0)
  10F9C  clr.l    $5a(a0)
  10FA0  clr.l    $5e(a0)
  10FA4  sf.b     $1e(a0)
  10FA8  sf.b     $49(a0)
  10FAC  sf.b     $48(a0)
  10FB0  sf.b     $32(a0)
  10FB4  sf.b     $1f(a0)
  10FB8  move.w   #$3, $72(a0)
  10FBE  andi.b   #$fe, ccr
loc_10FC2:
  10FC2  movem.w  (a7)+, d2
  10FC6  rts

posiciona_objeto_na_mao:
  10FC8  move.l   $20(a2), $20(a0)
  10FCE  move.l   $24(a2), $24(a0)
  10FD4  move.l   $20(a0), $2(a0)
  10FDA  move.l   $24(a0), $6(a0)
  10FE0  move.l   d0, $5a(a0)
  10FE4  move.l   d1, $5e(a0)
  10FE8  andi.w   #$fffe, $e(a0)
  10FEE  btst.b   #$0, $f(a2)
  10FF4  beq.w    loc_11002
  10FF8  neg.l    $5a(a0)
  10FFC  ori.w    #$1, $e(a0)
loc_11002:
  11002  rts

define_sombra:
  11004  btst.b   #$0, $f(a2)
  1100A  beq.w    loc_11010
  1100E  addq.w   #$1, d0
loc_11010:
  11010  move.w   d0, $e(a0)
  11014  andi.w   #$fffe, d0
  11018  rts

arma_acompanha_a_mao:
  1101A  btst.b   #$0, $32(a5)
  11020  bne.b    loc_11060
  11022  rts
  11024  dc       0656 0764 087e 0a50 013e 013c 0206 00f0 00ee 00ec 05fe 04ac 00e6 00e4 00e2 00e0
  11044  dc       00de 00dc 00da 00d8 00d6 00d4 00d2 00d0 00ce 00cc 048e 04da 00c6 00c4
loc_11060:
  11060  movea.l  $34(a5), a0
  11064  move.w   $38(a5), $c(a0)
  1106A  move.w   $c(a5), d0
  1106E  lea.l    $11024(pc, d0.w), a1
  11072  adda.w   (a1), a1
  11074  move.w   $e(a5), d0
  11078  andi.w   #$fffe, d0
  1107C  move.w   (a1, d0.w), d2
  11080  beq.w    loc_1111A
  11084  add.w    d0, d2
  11086  move.w   $18(a5), d0
  1108A  add.w    d0, d0
  1108C  add.w    d0, d0
  1108E  add.w    d0, d2
  11090  move.b   -$2(a1, d2.w), d0
  11094  bmi.w    loc_1111A
  11098  move.b   -$4(a1, d2.w), d1
  1109C  move.b   -$3(a1, d2.w), d2
  110A0  ext.w    d0
  110A2  ext.w    d1
  110A4  ext.w    d2
  110A6  swap     d1
  110A8  swap     d2
  110AA  clr.w    d1
  110AC  clr.w    d2
  110AE  add.w    d0, d0
  110B0  btst.b   #$0, $f(a5)
  110B6  beq.b    loc_110BE
  110B8  neg.l    d1
  110BA  bset.b   #$0, d0
loc_110BE:
  110BE  move.l   $20(a5), $20(a0)
  110C4  move.l   $24(a5), $24(a0)
  110CA  add.l    $5a(a5), d1
  110CE  add.l    $5e(a5), d2
  110D2  bclr.b   #$4, d0
  110D6  beq.b    loc_110E6
  110D8  subi.l   #$10000, $24(a0)
  110E0  addi.l   #$10000, d2
loc_110E6:
  110E6  move.l   d1, $5a(a0)
  110EA  move.l   d2, $5e(a0)
  110EE  bclr.b   #$5, d0
  110F2  beq.b    loc_110FE
  110F4  addq.w   #$8, d0
  110F6  andi.w   #$f, d0
  110FA  bchg.b   #$0, d0
loc_110FE:
  110FE  move.w   d0, $e(a0)
  11102  add.l    $20(a0), d1
  11106  move.l   d1, $2(a0)
  1110A  add.l    $24(a0), d2
  1110E  move.l   d2, $6(a0)
  11112  bset.b   #$4, $1e(a0)
  11118  rts
loc_1111A:
  1111A  bclr.b   #$4, $1e(a0)
  11120  rts
  11122  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  11142  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  11162  dc       0000 0000 0000 0000 0068 006a 0000 0000 0000 0000 0074 0072 006c 0092 0000 0000
  11182  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 001e
  111A2  dc       0010 0000 0000 001a 0020 0000 0000 0000 eed8 0600 eed7 0600 eed8 0600 eed9 0600
  111C2  dc       eae0 0600 19bd 0400 ebde 0600 19bd 0400 03cc 0100 03cb 0100 03ca 0100 03cb 0100
  111E2  dc       03cc 0100 0fd6 0500 0dd6 0500 0fd6 0500 0dd6 0500 0fd6 0500 0dd6 0500 0fd6 0500
  11202  dc       0dd6 0500 0fd6 0500 0dd6 0500 10cc 0100 0ecc 0100 10cc 0100 0ecc 0100 10cc 0100
  11222  dc       0ecc 0100 10cc 0100 0ecc 0100 10cc 0100 0ecc 0100 0048 0056 0064 0000 0000 0000
  11242  dc       0120 0122 0068 008e 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  11262  dc       0000 0000 0000 0000 0000 0000 0090 00ce 00dc 0000 0000 0000 0000 0000 17bd 0100
  11282  dc       16bc 0100 17bd 0100 18bf 0100 18bc 0100 16bd 0100 18c1 0100 18c0 0100 18c0 0100
  112A2  dc       18c1 0100 16bd 0100 18bc 0100 19d5 0600 17d5 0600 19d5 0600 17d5 0600 19d5 0600
  112C2  dc       17d5 0600 19d5 0600 17d5 0600 19d5 0600 17d5 0600 1bd6 0000 19d6 0000 1bd6 0000
  112E2  dc       19d6 0000 1bd6 0000 19d6 0000 1bd6 0000 19d6 0000 1bd6 0000 19d6 0000 17bd 0100
  11302  dc       16bc 0100 17bd 0100 18bf 0100 17bd 0100 16bc 0100 17bd 0100 18bf 0100 18bc 0100
  11322  dc       16bc 0100 18bc 0100 16bc 0100 18bc 0100 16bc 0100 18bc 0100 16bc 0100 18bf 0100
  11342  dc       0ed4 0100 13d0 0100 0ed4 0100 18bf 0100 ecd9 0300 bad0 0400 ecd9 0300 0fcd 0200
  11362  dc       fddc 0700 0eb1 0100 14d2 0300 13d2 0700 14d0 0300 14d2 0300 14d0 0300 14d2 0300
  11382  dc       14d1 0700 14d4 0700 14d1 0700 13d2 0700 14d2 0300 14d0 0300 14d2 0300 14d0 0300
  113A2  dc       13d2 0700 14d1 0700 14d4 0700 14d1 0700 09d8 0300 07d8 0300 09d8 0300 07d8 0300
  113C2  dc       09d8 0300 07d8 0300 09d8 0300 07d8 0300 09d8 0300 07d8 0300 0bda 0700 09da 0700
  113E2  dc       0bda 0700 09da 0700 0bda 0700 09da 0700 0bda 0700 09da 0700 0bda 0700 09da 0700
  11402  dc       f4d6 0300 f2d6 0300 f4d6 0300 f2d6 0300 f4d6 0300 f2d6 0300 f4d6 0300 f2d6 0300
  11422  dc       f4d6 0300 f2d6 0300 f4d5 0700 f2d5 0700 f4d5 0700 f2d5 0700 f4d5 0700 f2d5 0700
  11442  dc       f4d5 0700 f2d5 0700 f4d5 0700 f2d5 0700 02ed 0300 02ed 0700 0ee5 0300 09f9 0500
  11462  dc       eff3 0700 f4de 0100 0ee5 0300 09f9 0500 eff3 0700 f4de 0100 14d2 0300 0de6 0300
  11482  dc       0de6 0300 0de6 0300 02ed 0300 14d2 0300 0000 ff00 d3c3 0600 26cf 1200 d3c3 0600
  114A2  dc       0000 ff00 13d2 0700 25d0 0600 dad4 0600 d4c6 0700 16a8 1000 13d2 0700 26cf 1200
  114C2  dc       16a8 1000 f9b2 0700 d3c4 1600 13d2 0700 0fe8 0700 0fe8 0700 0fe8 0700 02ed 0700
  114E2  dc       07d7 0b00 fe84 fe8a fea8 0000 0000 0000 0000 0000 febc ff0a 0000 0000 0000 0000
  11502  dc       ff50 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 ff42 0000 ff5e 0000 0000
  11522  dc       0000 0000 0000 ff66 0000 0000 0000 0000 ffb0 fe3a fe4c fe6a 0000 0000 0000 0000
  11542  dc       0000 fe96 fee4 0000 0000 0000 0000 0000 ff04 0000 0000 0000 0000 0000 0000 0000
  11562  dc       0000 0000 ff04 0000 0000 0000 0000 0000 0000 0000 0000 ff2e ff40 ff52 0000 ff62
  11582  dc       ecd0 0000 f6d4 0100 ecce 0000 eccc 0000 ecce 0000 ecd0 0000 ecd0 0000 e8f2 0700
  115A2  dc       f9b2 0b00 efdd 0700 eddd 0700 efdd 0700 eddd 0700 efdd 0700 eddd 0700 efdd 0700
  115C2  dc       eddd 0700 efdd 0700 eddd 0700 f1bd 0100 efbd 0100 f1bd 0100 efbd 0100 f1bd 0100
  115E2  dc       efbd 0100 f1bd 0100 efbd 0100 f1bd 0100 efbd 0100 f7e7 0100 f7e6 0100 f7e7 0100
  11602  dc       f7e6 0100 edb5 0100 f6d4 0100 e8f2 0700 eddd 0700 0cce 0f00 0ccd 0f00 0dc8 0f00
  11622  dc       0dc8 0f00 0cd5 0f00 ecd0 0000 e7db 0600 feb3 0b00 ff4c ff52 ff60 0000 0000 0000
  11642  dc       0000 0000 ff60 ff86 0000 0000 0000 0000 ffa4 ffb2 ffb8 ffba 0000 0000 0000 0000
  11662  dc       0000 0000 ffb0 ffb6 ffbc 0000 0000 0000 ffb8 0000 0000 0000 0064 0072 00c4 0000
  11682  dc       0000 0000 00c8 00ca 007c 008a 0000 0000 0000 0000 0000 00b2 00bc 0000 0000 0000
  116A2  dc       0000 0000 0000 0000 0000 0000 00b0 00ba 00c0 0000 0000 0000 0000 0000 0000 0000
  116C2  dc       0000 0000 00b4 0000 0000 0000 0064 0056 0060 0052 005c 005a 0058 0000 19cb 0100
  116E2  dc       19ca 0100 19cb 0100 16cb 0100 edd2 0700 fdd1 0700 05ce 0700 0ace 0700 06cc 0700
  11702  dc       fdd0 0700 12d6 0600 10d6 0600 12d6 0600 10d6 0600 0ad3 0700 08d3 0700 0ad3 0700
  11722  dc       08d3 0700 cad2 0e00 1ba9 0b00 19cb 0100 0000 ff00 c3cf 0600 0acd 0100 16cb 0100
  11742  dc       0ad0 0700 01a6 0600 0eda 0600 f6d8 0700 07ae 0a00 0000 ff00 11fd 0600 dbf4 0700
  11762  dc       c9d3 0800 1c9e 0c00 2fb2 0100 11ad 0a00 03b9 0700 0fbb 0700 f2cb 0000 d5f1 0700
  11782  dc       f2cb 0000 12c8 0700 0064 0072 00d4 0000 0000 0000 0080 0082 0084 0092 0000 0000
  117A2  dc       0000 0000 0000 00c2 00c0 0000 0000 0000 0000 0000 0000 0000 0000 0000 00b0 00c6
  117C2  dc       00cc 0000 0000 0000 0000 0000 0000 0000 0000 0000 00bc 0000 0000 0000 0060 006e
  117E2  dc       005c 006a 0058 0056 0064 0000 0ac7 0100 0cc6 0100 0ac7 0100 09c7 0100 f2d6 0700
  11802  dc       fbd6 0700 00d8 0600 08da 0600 fed8 0600 fbd6 0700 02d9 0600 ffb4 0600 0bdc 0600
  11822  dc       09dc 0600 0bdc 0600 09dc 0600 09c7 0100 07c7 0100 09c7 0100 07c7 0100 ebce 0e00
  11842  dc       d6cb 0e00 ebcb 0e00 09c7 0100 02e4 0500 d9e1 0e00 e9cd 0f00 1bae 0b00 09c7 0100
  11862  dc       02c2 0700 03af 0900 fee5 0700 02c2 0700 f3b5 0b00 f0cb 0700 0adb 0600 f0cb 0700
  11882  dc       f3b5 0b00 02c1 0500 09ba 0700 08c5 0f00 0ac3 0700 24bb 0f00 37c1 0f00 0ac3 0700
  118A2  dc       f3bc 0100 0064 00ea 0158 0000 0000 0000 015c 015e 00f4 0102 0000 0000 0000 0000
  118C2  dc       0000 0146 0144 0000 0000 0000 0000 0000 0000 0000 0000 0000 013c 014e 0198 0000
  118E2  dc       0000 0000 0000 0000 0000 0000 0000 0000 016c 0000 0000 0000 00d0 00f2 00f0 00ee
  11902  dc       00ec 00ea 00e8 0000 04d4 0000 0ad6 0000 0fd7 0100 0ed2 0100 0fd2 0100 0ed0 0100
  11922  dc       0ed0 0100 0fd2 0100 0ed0 0100 0fce 0100 0ed0 0100 0fd2 0100 0ed0 0100 0fce 0100
  11942  dc       0ed0 0100 0fd2 0100 0ed0 0100 0fce 0100 0ed0 0100 0fd2 0100 0ed0 0100 0fce 0100
  11962  dc       0ed0 0100 0fd2 0100 0ed0 0100 0fce 0100 0ed0 0100 0fd2 0100 0ed0 0100 0fce 0100
  11982  dc       0ed0 0100 0fd2 0100 0ed0 0100 0fce 0100 f6d6 0700 fbd9 0600 03da 0600 0cda 0600
  119A2  dc       06da 0600 00d9 0600 fbd3 0700 fdd3 0700 fbd3 0700 fdd3 0700 f2d7 0700 f4d7 0700
  119C2  dc       f2d7 0700 f4d7 0700 10dd 0600 cbd2 0600 e2bb 0700 03b3 0100 0fce 0100 edd5 0600
  119E2  dc       cbd2 0600 edd5 0600 0fce 0100 10dd 0600 cbd2 0600 e2bb 0700 03b3 0300 0fce 0100
  11A02  dc       f8c7 0100 09ae 0b00 fedb 0700 01d7 0700 01b5 0500 f8c7 0100 10ca 0900 0fd0 0900
  11A22  dc       10ca 0900 f2bf 0b00 15b3 0600 15b3 0600 15b3 0600 15b3 0600 15b3 0600 15b3 0600
  11A42  dc       15b3 0600 15b3 0600 15b3 0600 15b3 0600 15b3 0600 15b3 0600 14c8 0700 fedb 0700
  11A62  dc       f6eb 0900 fcea 0a00 faee 0900 04d7 0f00 fedb 0700 09c5 0701 0064 0072 00cc 0000
  11A82  dc       0000 0000 00f4 00f6 007c 008a 0000 0000 0000 0000 0000 00de 00dc 0000 0000 0000
  11AA2  dc       0000 0000 0000 0000 0000 0000 00d4 00e6 00ec 0000 0000 0000 0000 0000 0000 0000
  11AC2  dc       0000 0000 0000 0000 0000 0000 006c 0056 0068 0052 0064 0062 004c 0000 0ad0 0100
  11AE2  dc       09ce 0100 0ad0 0100 0ad2 0100 ead9 0700 f7de 0700 04e0 0600 09dd 0500 05df 0600
  11B02  dc       f7e0 0700 07e0 0600 05e0 0600 07e0 0600 05e0 0600 06db 0700 04db 0700 06db 0700
  11B22  dc       04db 0700 fce1 0500 02ea 0500 ecd8 0600 07b8 0100 0ad2 0100 f1d6 0600 d7cf 0600
  11B42  dc       f1d6 0600 0ad2 0100 fde8 0600 fcdb 0100 02d6 0200 07dc 0300 09e0 0400 04e5 0500
  11B62  dc       feea 0600 f9e4 0700 f7e0 0000 fde8 0600 00c8 0700 03ea 0600 f5e0 0700 01bf 0900
  11B82  dc       19dc 0500 00ec 0f00 0edc 0300 f9ce 0a00 07e0 0600 0ac2 0f00 07e0 0600 0de0 0500

pega_objeto:
  11BA2  bclr.b   #$0, $32(a2)
  11BA8  bne.b    loc_11BAC
  11BAA  rts
loc_11BAC:
  11BAC  movea.l  $34(a2), a0
  11BB0  bset.b   #$4, $1e(a0)
  11BB6  bclr.b   #$0, $32(a0)
  11BBC  move.w   #$4, $0(a0)
  11BC2  move.l   #$fffd0000, $2e(a0)
  11BCA  move.w   #$14, $e(a0)
  11BD0  move.l   #$10000, $2a(a0)
  11BD8  btst.b   #$0, $f(a2)
  11BDE  beq.b    loc_11BEA
  11BE0  neg.l    $2a(a0)
  11BE4  bset.b   #$0, $f(a0)
loc_11BEA:
  11BEA  rts

obj_estado_18:
  11BEC  subq.w   #$1, $3a(a2)
  11BF0  bne.b    loc_11C06
  11BF2  jsr      apaga_elos.l
  11BF8  clr.w    $0(a2)
  11BFC  sf.b     $49(a2)
  11C00  sf.b     $1e(a2)
  11C04  rts
loc_11C06:
  11C06  lea.l    $a900.w, a4
  11C0A  movea.l  a2, a0
  11C0C  bsr.w    rotina_11C24
  11C10  bsr.w    rotina_11C24
  11C14  bsr.w    rotina_11C24
  11C18  bsr.w    rotina_11C24
  11C1C  bsr.w    rotina_11C24
  11C20  bsr.w    rotina_11C24

rotina_11C24:
  11C24  move.b   $1f(a0), d0
  11C28  ext.w    d0
  11C2A  lsl.w    #$5, d0
  11C2C  lea.l    $fa00.w, a0
  11C30  lea.l    (a0, d0.w), a0
  11C34  move.l   $0(a4), d0
  11C38  add.l    d0, $2(a0)
  11C3C  move.l   $4(a4), d0
  11C40  add.l    d0, $6(a0)
  11C44  addi.l   #$1000, $4(a4)
  11C4C  btst.b   #$0, $fc11.w
  11C52  bne.b    loc_11C5A
  11C54  bchg.b   #$4, $1e(a0)
loc_11C5A:
  11C5A  adda.l   #$8, a4
  11C60  rts

obj_estado_17:
  11C62  move.w   #$c8, d0
  11C66  jsr      aleatorio_ate.l
  11C6C  addi.w   #$3c, d0
  11C70  move.w   d0, $4c(a2)
  11C74  move.w   #$8, $0(a2)

obj_estado_10:
  11C7A  bclr.b   #$1, $32(a2)
  11C80  subq.w   #$1, $4c(a2)
  11C84  bmi.w    loc_11C8E
  11C88  bsr.w    rotina_10F0C
  11C8C  rts
loc_11C8E:
  11C8E  bclr.b   #$0, $32(a2)
  11C94  beq.w    loc_11D5C
  11C98  movea.l  $34(a2), a0
  11C9C  bclr.b   #$0, $32(a0)
  11CA2  bra.w    loc_11D5C

obj_estado_11:
  11CA6  subq.w   #$1, $4c(a2)
  11CAA  bmi.w    loc_11D5C
  11CAE  move.l   $2a(a2), d0
  11CB2  add.l    d0, $40(a2)
  11CB6  move.l   $2e(a2), d0
  11CBA  addi.l   #$4000, $2e(a2)
  11CC2  add.l    d0, $5e(a2)
  11CC6  bmi.w    loc_11CF2
  11CCA  bset.b   #$7, $32(a2)
  11CD0  bset.b   #$7, $49(a2)
  11CD6  move.l   $2e(a2), d0
  11CDA  asr.l    #$1, d0
  11CDC  move.l   d0, $2e(a2)
  11CE0  move.l   $2a(a2), d0
  11CE4  asr.l    #$1, d0
  11CE6  move.l   d0, $2a(a2)
  11CEA  neg.l    $2e(a2)
  11CEE  clr.l    $5e(a2)
loc_11CF2:
  11CF2  bsr.w    limites_do_cenario
  11CF6  rts

obj_estado_12:
  11CF8  subq.w   #$1, $4c(a2)
  11CFC  bmi.w    loc_11D5C
  11D00  move.l   $2a(a2), d0
  11D04  add.l    d0, $40(a2)
  11D08  move.l   $78(a2), d0
  11D0C  add.l    d0, $44(a2)
  11D10  move.l   $2e(a2), d0
  11D14  addi.l   #$4000, $2e(a2)
  11D1C  add.l    d0, $5e(a2)
  11D20  bmi.w    loc_11D56
  11D24  bset.b   #$7, $32(a2)
  11D2A  bset.b   #$7, $49(a2)
  11D30  move.l   $2e(a2), d0
  11D34  asr.l    #$1, d0
  11D36  move.l   d0, $2e(a2)
  11D3A  move.l   $2a(a2), d0
  11D3E  asr.l    #$1, d0
  11D40  move.l   d0, $2a(a2)
  11D44  move.l   $78(a2), d0
  11D48  asr.l    #$1, d0
  11D4A  move.l   d0, $78(a2)
  11D4E  neg.l    $2e(a2)
  11D52  clr.l    $5e(a2)
loc_11D56:
  11D56  bsr.w    limites_do_cenario
  11D5A  rts
loc_11D5C:
  11D5C  move.w   #$8, d2
  11D60  btst.b   #$1, $32(a2)
  11D66  bne.b    loc_11D6C
  11D68  move.w   #$a, d2
loc_11D6C:
  11D6C  moveq    #$0, d0
  11D6E  move.w   #$3, d3
  11D72  jsr      cria_explosao_b.l
  11D78  clr.w    $0(a2)
  11D7C  sf.b     $49(a2)
  11D80  sf.b     $1e(a2)
  11D84  rts

obj_estado_21:
  11D86  move.l   $2a(a2), d0
  11D8A  add.l    d0, $40(a2)
  11D8E  move.l   $2e(a2), d0
  11D92  addi.l   #$4000, $2e(a2)
  11D9A  add.l    d0, $5e(a2)
  11D9E  bmi.w    loc_11DAE
  11DA2  clr.w    $0(a2)
  11DA6  sf.b     $49(a2)
  11DAA  sf.b     $1e(a2)
loc_11DAE:
  11DAE  rts
