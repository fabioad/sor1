; 06_round_bonus_resultado: Pontos, inicio de round, bonus, resultado do battle, paletas
; ROM 0x05396 a 0x08B07
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


rotina_05396:
  05396  cmpi.l   #$f4236, $80(a1)
  0539E  bls.b    loc_053A8
  053A0  move.l   #$f4236, $80(a1)
loc_053A8:
  053A8  moveq    #$0, d0
  053AA  move.b   $f0(a1), d0
  053AE  add.w    d0, d0
  053B0  add.w    d0, d0
  053B2  move.l   $53d4(pc, d0.w), d0
  053B6  cmp.l    $80(a1), d0
  053BA  bhi.b    loc_053D2
  053BC  cmpi.w   #$9, $8a(a1)
  053C2  bcc.b    loc_053C8
  053C4  addq.w   #$1, $8a(a1)
loc_053C8:
  053C8  addq.b   #$1, $f0(a1)
  053CC  bset.b   #$0, $86(a1)
loc_053D2:
  053D2  rts
  053D4  dc       0000 c350 0001 86a0 0003 0d40 0004 93e0 0006 1a80 0007 a120 0009 27c0 000a ae60
  053F4  dc       000c 3500 000d bba0 000f
loc_053FE:
  053FE  clr.w    d0

rotina_05400:
  05400  add.w    d5, $5c(a0)
  05404  move.w   $5c(a0), d2
  05408  move.w   d2, d7
  0540A  bsr.b    rotina_05432
  0540C  muls.w   $48(a0), d7
  05410  lsr.l    #$8, d7
  05412  add.w    $4e(a0), d7
  05416  move.w   d7, $40(a0)
  0541A  move.w   d2, d7
  0541C  bsr.b    rotina_0542E
  0541E  muls.w   $48(a0), d7
  05422  lsr.l    #$8, d7
  05424  add.w    $4c(a0), d7
  05428  move.w   d7, $3c(a0)
  0542C  rts

rotina_0542E:
  0542E  addi.w   #$400, d7

rotina_05432:
  05432  andi.w   #$ff8, d7
  05436  lsr.w    #$3, d7
  05438  move.w   d7, d6
  0543A  btst.b   #$7, d6
  0543E  beq.b    loc_05442
  05440  not.w    d7
loc_05442:
  05442  andi.l   #$7f, d7
  05448  lsl.w    #$1, d7
  0544A  move.w   $5458(pc, d7.w), d7
  0544E  btst.b   #$8, d6
  05452  beq.b    loc_05456
  05454  neg.l    d7
loc_05456:
  05456  rts
  05458  dc       0000 0003 0006 0009 000c 000f 0012 0016 0019 001c 001f 0022 0025 0028 002b 002f
  05478  dc       0032 0035 0038 003b 003e 0041 0044 0047 004a 004d 0050 0053 0056 0059 005c 005f
  05498  dc       0062 0065 0068 006a 006d 0070 0073 0076 0079 007b 007e 0081 0084 0086 0089 008c
  054B8  dc       008e 0091 0093 0096 0099 009b 009e 00a0 00a2 00a5 00a7 00aa 00ac 00ae 00b1 00b3
  054D8  dc       00b5 00b7 00b9 00bc 00be 00c0 00c2 00c4 00c6 00c8 00ca 00cc 00ce 00d0 00d1 00d3
  054F8  dc       00d5 00d7 00d8 00da 00dc 00dd 00df 00e0 00e2 00e3 00e5 00e6 00e7 00e9 00ea 00eb
  05518  dc       00ec 00ee 00ef 00f0 00f1 00f2 00f3 00f4 00f5 00f6 00f7 00f7 00f8 00f9 00fa 00fa
  05538  dc       00fb 00fb 00fc 00fc 00fd 00fd 00fe 00fe 00fe 00ff 00ff 00ff 00ff 00ff 00ff 00ff

modo2A_inicio_de_round_laco:
  05558  jsr      atualiza_animacoes.l
  0555E  jsr      desenha_objetos(pc)
  05562  tst.b    $f517.w
  05566  bne.b    loc_0556A
  05568  rts
loc_0556A:
  0556A  subq.w   #$1, $f662.w
  0556E  bmi.b    loc_05572
  05570  rts
loc_05572:
  05572  move.w   #$c, $fb00.w
  05578  move.w   #$0, $fb06.w
  0557E  rts

modo28_inicio_de_round:
  05580  moveq    #$0, d0
  05582  jsr      som_toca.l
  05588  move.w   $ff06.w, $c00004.l
  05590  jsr      limpa_tela_toda.l
  05596  move.w   #$1, $fb06.w
  0559C  lea.l    $e100.w, a1
  055A0  moveq    #$21, d7
loc_055A2:
  055A2  jsr      zera_128_bytes.l
  055A8  dbra     d7, loc_055A2
  055AC  move.l   #$0, $ff8e00.l
  055B6  move.l   #$0, $ff9200.l
  055C0  move.w   #$8b00, $c00004.l
  055C8  move.b   #$0, $ff8800.l
  055D0  move.b   #$0, $ff8801.l
  055D8  move.l   #$63800001, $c00004.l
  055E2  lea.l    $23e028.l, a0
  055E8  jsr      nemesis_para_vram.l
  055EE  move.w   $fb04.w, d0
  055F2  lsl.w    #$2, d0
  055F4  movea.l  $5670(pc, d0.w), a0
  055F8  move.l   #$66000001, $c00004.l
  05602  jsr      nemesis_para_vram.l
  05608  move.l   #$66800001, $c00004.l
  05612  lea.l    $23e190.l, a0
  05618  jsr      nemesis_para_vram.l
  0561E  move.l   #$7ff, $f728.w
  05626  lea.l    $eb80.w, a0
  0562A  lea.l    $595c.l, a1
  05630  move.w   #$a, d1
loc_05634:
  05634  move.w   #$6, $0(a0)
  0563A  bsr.w    rotina_05796
  0563E  move.w   #$ffc8, $4c(a0)
  05644  lea.l    $80(a0), a0
  05648  dbra     d1, loc_05634
  0564C  clr.b    $f517.w
  05650  lea.l    $26d22e.l, a6
  05656  jsr      paleta_carrega.l
  0565C  move.w   $ff04.w, $c00004.l
  05664  jsr      fade_entra.l
  0566A  addq.w   #$2, $fb00.w
  0566E  rts
  05670  dc       0023 dd94 0023 dde6 0023 de48 0023 dea4 0023 df04 0023 df64 0023 dfca 0023 dfca

rotina_05690:
  05690  move.l   d0, -(a7)
  05692  move.b   #$15, $f52b.w
  05698  move.w   #$115, d0
  0569C  jsr      som_toca.l
  056A2  move.l   (a7)+, d0
  056A4  move.l   #$63800001, $c00004.l
  056AE  lea.l    $23e028.l, a0
  056B4  jsr      nemesis_para_vram.l
  056BA  move.w   $fb04.w, d0
  056BE  lsl.w    #$2, d0
  056C0  movea.l  $5670(pc, d0.w), a0
  056C4  move.l   #$66000001, $c00004.l
  056CE  jsr      nemesis_para_vram.l
  056D4  move.l   #$66800001, $c00004.l
  056DE  lea.l    $23e27a.l, a0
  056E4  jsr      nemesis_para_vram.l
  056EA  lea.l    $de00.w, a0
  056EE  lea.l    $f800.w, a1
  056F2  move.w   #$3b, d0
loc_056F6:
  056F6  move.b   (a0)+, (a1)+
  056F8  dbra     d0, loc_056F6
  056FC  move.w   $f624.w, (a1)
  05700  lea.l    $f764.w, a4
  05704  lea.l    $f778.w, a5
  05708  move.l   #$7ff, $f728.w
  05710  lea.l    $57fc.l, a1
  05716  move.w   #$a, d1
loc_0571A:
  0571A  jsr      aloca_efeito.l
  05720  bcc.w    loc_05738
  05724  jsr      rotina_23168.l
  0572A  bcc.b    loc_05732
  0572C  jmp      $200.w
  05730  dc       6002
loc_05732:
  05732  move.w   a2, (a4)+
  05734  bra.w    loc_0573A
loc_05738:
  05738  move.w   a2, (a5)+
loc_0573A:
  0573A  movea.l  a2, a0
  0573C  move.w   #$2, $0(a0)
  05742  bsr.w    rotina_05796
  05746  neg.w    $64(a0)
  0574A  dbra     d1, loc_0571A
  0574E  clr.w    (a4)
  05750  clr.w    (a5)
  05752  clr.b    $f517.w
  05756  bra.w    loc_0575A
loc_0575A:
  0575A  jsr      rotina_22E7C.l
  05760  jsr      rotina_22DBA.l
  05766  jsr      desenha_objetos.l
  0576C  jsr      espera_vblank.l
  05772  lea.l    $f800.w, a0
  05776  lea.l    $de00.w, a1
  0577A  move.w   #$3b, d0
loc_0577E:
  0577E  move.b   (a0)+, (a1)+
  05780  dbra     d0, loc_0577E
  05784  move.w   (a0), $f624.w
  05788  tst.b    $f517.w
  0578C  beq.b    loc_0575A
  0578E  subq.w   #$1, $f662.w
  05792  bpl.b    loc_0575A
  05794  rts

rotina_05796:
  05796  move.w   #$130, $c(a0)
  0579C  clr.b    $1f(a0)
  057A0  ori.b    #$18, $1e(a0)
  057A6  andi.b   #$7b, $1e(a0)
  057AC  bclr.b   #$7, $58(a0)
  057B2  bset.b   #$7, $5a(a0)
  057B8  move.w   #$831c, $a(a0)
  057BE  move.w   #$ffff, $10(a0)
  057C4  clr.w    $38(a0)
  057C8  move.w   #$100, $44(a0)
  057CE  move.w   (a1)+, $e(a0)
  057D2  move.w   (a1)+, $40(a0)
  057D6  move.w   (a1)+, $3c(a0)
  057DA  move.w   (a1)+, $5c(a0)
  057DE  move.w   (a1)+, $48(a0)
  057E2  move.w   (a1)+, $64(a0)
  057E6  move.w   (a1)+, $6c(a0)
  057EA  move.w   (a1)+, $6a(a0)
  057EE  move.w   #$98, $4e(a0)
  057F4  move.w   #$ff68, $4c(a0)
  057FA  rts
  057FC  dc       0000 0075 fea6 79f8 00d0 0244 0002 0058 0002 00ba 0039 69fc 00d0 01bc 0002 0048
  0581C  dc       0004 00a4 003d 51c0 00d0 0134 0002 0038 0006 00b0 fea4 3044 00d0 00ac 0002 0028
  0583C  dc       0008 009f fea2 0888 00d0 0024 0002 0018 000a 012f fffa cfc6 00d0 ff34 0002 0000
  0585C  dc       000c 0090 003d 0088 00d0 0024 0002 0018 000e 007f 003b 2844 00d0 00ac 0002 0028
  0587C  dc       0010 008b fea2 49c0 00d0 0134 0002 0038 0012 0075 fea6 61fc 00d0 01bc 0002 0048
  0589C  dc       0014 00ba 0039 71f8 00d0 0244 0002 0058 0000 0040 ff68 0800 0058 0100 0006 00d0
  058BC  dc       0002 0050 ff68 0800 0048 00c0 0005 00d0 0004 0060 ff68 0800 0038 0080 0004 00d0
  058DC  dc       0006 0070 ff68 0800 0028 0040 0003 00d0 0008 0080 ff68 0800 0018 0020 0002 00d0
  058FC  dc       000a 0098 ff68 0000 0000 0002 0001 00d0 000c 00b0 ff68 0000 0018 0020 0002 00d0
  0591C  dc       000e 00c0 ff68 0000 0028 0040 0003 00d0 0010 00d0 ff68 0000 0038 0080 0004 00d0
  0593C  dc       0012 00e0 ff68 0000 0048 00c0 0005 00d0 0014 00f0 ff68 0000 0058 0100 0006 00d0
  0595C  dc       0000 0000 fee0 0a00 0110 0000 0000 0040 0002 0000 fee0 09c5 0110 0000 0000 0050
  0597C  dc       0004 0000 fee0 097f 0110 0000 0000 0060 0006 0000 fee0 092e 0110 0000 0000 0070
  0599C  dc       0008 0000 fee0 08d1 0110 0000 0000 0080 000a 0000 fee0 0800 0110 0000 0000 0098
  059BC  dc       0016 0000 fee0 072e 0110 0000 0000 00b0 0018 0000 fee0 06d2 0110 0000 0000 00c0
  059DC  dc       001a 0000 fee0 0681 0110 0000 0000 00d0 001c 0000 fee0 063b 0110 0000 0000 00e0
  059FC  dc       001e 0000 fee0 0600 0110 0000 0000 00f0 0000 0040 ff68 0800 0058 0100 0006 00d0
  05A1C  dc       0002 0050 ff68 0800 0048 00c0 0005 00d0 0004 0060 ff68 0800 0038 0080 0004 00d0
  05A3C  dc       0006 0070 ff68 0800 0028 0040 0003 00d0 0008 0080 ff68 0800 0018 0020 0002 00d0
  05A5C  dc       000a 0098 ff68 0000 0000 0002 0001 00d0 0016 00b0 ff68 0000 0018 0020 0002 00d0
  05A7C  dc       0018 00c0 ff68 0000 0028 0040 0003 00d0 001a 00d0 ff68 0000 0038 0080 0004 00d0
  05A9C  dc       001c 00e0 ff68 0000 0048 00c0 0005 00d0 001e 00f0 ff68
loc_05AB2:
  05AB2  ori.b    #$58, d0
  05AB6  btst.l   d0, d0
  05AB8  ori.b    #$d0, d6
  05ABC  move.w   $0(a0), d0
  05AC0  add.w    d0, d0
  05AC2  movea.l  $5aca(pc, d0.w), a1
  05AC6  jsr      (a1)
  05AC8  jmp      avanca_animacao.l
  05ACE  dc       0000 5af2 0000 5afe 0000 5b34 0000 5b3c 0000 5b7c 0000 5be4 0000 5c32 0000 5c32
  05AEE  dc       0000 5c84
loc_05AF2:
  05AF2  neg.w    $64(a0)
  05AF6  move.w   #$a, $0(a0)
  05AFC  rts
loc_05AFE:
  05AFE  tst.w    $f72a.w
  05B02  beq.w    loc_05B10
  05B06  move.w   #$3de, $f662.w
  05B0C  bra.w    loc_05B32
loc_05B10:
  05B10  subq.w   #$1, $f662.w
  05B14  bmi.b    loc_05B18
  05B16  rts
loc_05B18:
  05B18  lea.l    $58ac.l, a1
  05B1E  moveq    #$0, d0
  05B20  move.w   $e(a0), d0
  05B24  lsl.w    #$3, d0
  05B26  adda.l   d0, a1
  05B28  bsr.w    rotina_05796
  05B2C  move.w   #$c, $0(a0)
loc_05B32:
  05B32  rts
loc_05B34:
  05B34  move.w   #$e, $0(a0)
  05B3A  rts
loc_05B3C:
  05B3C  tst.w    $f72a.w
  05B40  beq.w    loc_05B4E
  05B44  move.w   #$294, $f662.w
  05B4A  bra.w    loc_05B7A
loc_05B4E:
  05B4E  subq.w   #$1, $f662.w
  05B52  bmi.b    loc_05B56
  05B54  rts
loc_05B56:
  05B56  move.w   #$c, $0(a0)
  05B5C  lea.l    $5a0c.l, a1
  05B62  moveq    #$0, d0
  05B64  move.w   $e(a0), d0
  05B68  cmpi.w   #$16, d0
  05B6C  bcs.b    loc_05B72
  05B6E  subi.w   #$a, d0
loc_05B72:
  05B72  lsl.w    #$3, d0
  05B74  adda.l   d0, a1
  05B76  bsr.w    rotina_05796
loc_05B7A:
  05B7A  rts
loc_05B7C:
  05B7C  move.w   $48(a0), d0
  05B80  sub.w    $6c(a0), d0
  05B84  cmp.w    $6a(a0), d0
  05B88  bls.w    loc_05BA2
  05B8C  move.w   d0, $48(a0)
  05B90  move.w   $64(a0), d5
  05B94  addq.w   #$1, d5
  05B96  move.w   d5, $64(a0)
  05B9A  bsr.w    rotina_05400
  05B9E  bra.w    loc_05BE2
loc_05BA2:
  05BA2  move.w   #$ff68, $3c(a0)
  05BA8  move.w   #$98, d1
  05BAC  move.w   $e(a0), d0
  05BB0  cmpi.w   #$8, d0
  05BB4  bhi.b    loc_05BBC
  05BB6  sub.w    $6a(a0), d1
  05BBA  bra.b    loc_05BC0
loc_05BBC:
  05BBC  add.w    $6a(a0), d1
loc_05BC0:
  05BC0  move.w   d1, $40(a0)
  05BC4  move.w   #$4, $0(a0)
  05BCA  move.w   $e(a0), d0
  05BCE  lsr.w    #$1, d0
  05BD0  cmpi.w   #$b, d0
  05BD4  bcs.b    loc_05BD8
  05BD6  subq.w   #$5, d0
loc_05BD8:
  05BD8  move.l   $f728.w, d1
  05BDC  bclr.b   d0, d1
  05BDE  move.l   d1, $f728.w
loc_05BE2:
  05BE2  rts
loc_05BE4:
  05BE4  move.w   $64(a0), d5
  05BE8  bsr.w    rotina_05400
loc_05BEC:
  05BEC  move.w   $64(a0), d0
  05BF0  subq.w   #$1, d0
  05BF2  move.w   d0, $64(a0)
  05BF6  move.w   $48(a0), d0
  05BFA  add.w    $6c(a0), d0
  05BFE  cmp.w    $6a(a0), d0
  05C02  bcc.w    loc_05C12
  05C06  move.w   d0, $48(a0)
  05C0A  addq.w   #$1, $6c(a0)
  05C0E  bra.w    loc_05C30
loc_05C12:
  05C12  move.w   $e(a0), d0
  05C16  lsr.w    #$1, d0
  05C18  cmpi.w   #$b, d0
  05C1C  bcs.b    loc_05C20
  05C1E  subq.w   #$5, d0
loc_05C20:
  05C20  move.l   $f728.w, d1
  05C24  bclr.b   d0, d1
  05C26  move.l   d1, $f728.w
  05C2A  move.w   #$12, $0(a0)
loc_05C30:
  05C30  rts
loc_05C32:
  05C32  move.w   $64(a0), d5
  05C36  bsr.w    rotina_05400
  05C3A  move.w   $48(a0), d0
  05C3E  sub.w    $6c(a0), d0
  05C42  addi.l   #$6000, $6c(a0)
  05C4A  move.w   d0, $48(a0)
  05C4E  cmpi.w   #$ff68, $3c(a0)
  05C54  bcc.b    loc_05C58
  05C56  rts
loc_05C58:
  05C58  move.w   #$ff68, $3c(a0)
  05C5E  move.w   $6a(a0), $40(a0)
  05C64  move.w   #$8, $0(a0)
  05C6A  move.w   $e(a0), d0
  05C6E  lsr.w    #$1, d0
  05C70  cmpi.w   #$b, d0
  05C74  bcs.b    loc_05C78
  05C76  subq.w   #$5, d0
loc_05C78:
  05C78  move.l   $f728.w, d1
  05C7C  bclr.b   d0, d1
  05C7E  move.l   d1, $f728.w
  05C82  rts
loc_05C84:
  05C84  tst.w    $f72a.w
  05C88  bne.w    loc_05CAA
  05C8C  clr.w    $0(a0)
  05C90  clr.w    $c(a0)
  05C94  clr.l    $3c(a0)
  05C98  sf.b     $58(a0)
  05C9C  sf.b     $1e(a0)
  05CA0  st.b     $f517.w
  05CA4  move.w   #$a, $f662.w
loc_05CAA:
  05CAA  rts

modo2C_bonus:
  05CAC  move.w   $ff06.w, $c00004.l
  05CB4  jsr      limpa_tela_toda.l
  05CBA  move.w   #$1, $fb06.w
  05CC0  clr.b    $f517.w
  05CC4  clr.b    $f516.w
  05CC8  lea.l    $df00.w, a1
  05CCC  clr.l    $48(a1)
  05CD0  cmpi.w   #$58, $0(a1)
  05CD6  bcc.w    loc_05CEE
  05CDA  bset.b   #$0, $f516.w
  05CE0  clr.b    $f506.w
  05CE4  bset.b   #$0, $86(a1)
  05CEA  clr.w    $f616.w
loc_05CEE:
  05CEE  lea.l    $100(a1), a1
  05CF2  clr.l    $48(a1)
  05CF6  cmpi.w   #$58, $0(a1)
  05CFC  bcc.w    loc_05D14
  05D00  bset.b   #$1, $f516.w
  05D06  clr.b    $f507.w
  05D0A  bset.b   #$0, $86(a1)
  05D10  clr.w    $f618.w
loc_05D14:
  05D14  lea.l    $100(a1), a1
  05D18  moveq    #$21, d7
loc_05D1A:
  05D1A  jsr      zera_128_bytes.l
  05D20  dbra     d7, loc_05D1A
  05D24  jsr      rotina_04B84.l
  05D2A  jsr      rotina_04F90.l
  05D30  jsr      rotina_04FC6.l
  05D36  move.l   #$70000000, $c00004.l
  05D40  lea.l    $23e4b8.l, a0
  05D46  jsr      nemesis_para_vram.l
  05D4C  jsr      rotina_04A4C.l
  05D52  move.w   #$e594, d0
  05D56  lea.l    $6574.l, a1
  05D5C  bsr.w    rotina_05E7C
  05D60  move.w   #$e794, d0
  05D64  lea.l    $65ec.l, a1
  05D6A  bsr.w    rotina_05E7C
  05D6E  move.w   #$e994, d0
  05D72  lea.l    $65c4.l, a1
  05D78  bsr.w    rotina_05E7C
  05D7C  cmpi.b   #$3, $f516.w
  05D82  bne.w    loc_05DE0
  05D86  move.w   #$eb94, d0
  05D8A  lea.l    $6614.l, a1
  05D90  bsr.w    rotina_05E7C
  05D94  lea.l    $df00.w, a0
  05D98  bsr.w    rotina_06262
  05D9C  bsr.w    rotina_06180
  05DA0  bsr.w    rotina_061FC
  05DA4  bsr.w    rotina_061AE
  05DA8  move.w   #$e690, d0
  05DAC  bsr.w    rotina_064D4
  05DB0  bsr.w    rotina_064F6
  05DB4  lea.l    $100(a0), a0
  05DB8  bsr.w    rotina_06180
  05DBC  bsr.w    rotina_061FC
  05DC0  bsr.w    rotina_061AE
  05DC4  move.w   #$e6b0, d0
  05DC8  bsr.w    rotina_064D4
  05DCC  bsr.w    rotina_064F6
  05DD0  bsr.w    rotina_062BA
  05DD4  bsr.w    rotina_06330
  05DD8  bsr.w    rotina_0644A
  05DDC  bra.w    loc_05E12
loc_05DE0:
  05DE0  cmpi.b   #$2, $f516.w
  05DE6  bne.b    loc_05DEE
  05DE8  lea.l    $e000.w, a0
  05DEC  bra.b    loc_05DF2
loc_05DEE:
  05DEE  lea.l    $df00.w, a0
loc_05DF2:
  05DF2  bsr.w    rotina_06180
  05DF6  bsr.w    rotina_061FC
  05DFA  bsr.w    rotina_061AE
  05DFE  move.w   #$e69a, d0
  05E02  bsr.w    rotina_064D4
  05E06  bsr.w    rotina_062E2
  05E0A  bsr.w    rotina_06314
  05E0E  bsr.w    rotina_063FA
loc_05E12:
  05E12  lea.l    $23e93c.l, a6
  05E18  jsr      paleta_carrega.l
  05E1E  lea.l    $26d22e.l, a6
  05E24  jsr      paleta_carrega.l
  05E2A  lea.l    $23e95c.l, a6
  05E30  jsr      paleta_carrega.l
  05E36  move.l   #$0, $ff8e00.l
  05E40  move.l   #$0, $ff9200.l
  05E4A  move.w   #$8b00, $c00004.l
  05E52  move.b   #$0, $ff8800.l
  05E5A  move.b   #$0, $ff8801.l
  05E62  move.w   $ff04.w, $c00004.l
  05E6A  jsr      fade_entra.l
  05E70  addq.w   #$2, $fb00.w
  05E74  move.w   #$3c, $f662.w
  05E7A  rts

rotina_05E7C:
  05E7C  moveq    #$9, d2
  05E7E  moveq    #$1, d3
  05E80  jsr      mapa_da_ram_para_vram.l
  05E86  addi.w   #$16, d0
  05E8A  lea.l    $659c.l, a1
  05E90  jmp      mapa_da_ram_para_vram.l

modo2E_bonus_laco:
  05E96  clr.w    $f616.w
  05E9A  clr.w    $f618.w
  05E9E  btst.b   #$2, $f517.w
  05EA4  bne.w    loc_05F6E
  05EA8  subq.w   #$1, $f662.w
  05EAC  bpl.w    loc_05F44
  05EB0  cmpi.b   #$3, $f516.w
  05EB6  bne.w    loc_05F06
  05EBA  lea.l    $df00.w, a0
  05EBE  bsr.w    rotina_06020
  05EC2  bcc.b    loc_05ECA
  05EC4  bset.b   #$0, $f517.w
loc_05ECA:
  05ECA  movea.l  a0, a1
  05ECC  jsr      rotina_05396.l
  05ED2  move.w   #$e690, d0
  05ED6  bsr.w    rotina_064D4
  05EDA  bsr.w    rotina_064F6
  05EDE  lea.l    $100(a0), a0
  05EE2  bsr.w    rotina_06020
  05EE6  bcc.b    loc_05EEE
  05EE8  bset.b   #$1, $f517.w
loc_05EEE:
  05EEE  movea.l  a0, a1
  05EF0  jsr      rotina_05396.l
  05EF6  move.w   #$e6b0, d0
  05EFA  bsr.w    rotina_064D4
  05EFE  bsr.w    rotina_064F6
  05F02  bra.w    loc_05F34
loc_05F06:
  05F06  cmpi.b   #$2, $f516.w
  05F0C  bne.b    loc_05F14
  05F0E  lea.l    $e000.w, a0
  05F12  bra.b    loc_05F18
loc_05F14:
  05F14  lea.l    $df00.w, a0
loc_05F18:
  05F18  bsr.w    rotina_06020
  05F1C  bcc.b    loc_05F24
  05F1E  move.b   #$3, $f517.w
loc_05F24:
  05F24  movea.l  a0, a1
  05F26  jsr      rotina_05396.l
  05F2C  move.w   #$e69a, d0
  05F30  bsr.w    rotina_064D4
loc_05F34:
  05F34  move.b   $f705.w, d0
  05F38  or.b     $f709.w, d0
  05F3C  beq.w    loc_05F44
  05F40  bsr.w    rotina_05F88
loc_05F44:
  05F44  jsr      rotina_04A4C.l
  05F4A  jsr      atualiza_animacoes.l
  05F50  jsr      desenha_objetos.l
  05F56  cmpi.b   #$3, $f517.w
  05F5C  bne.w    loc_05F6C
  05F60  bset.b   #$2, $f517.w
  05F66  move.w   #$32, $f662.w
loc_05F6C:
  05F6C  rts
loc_05F6E:
  05F6E  subq.w   #$1, $f662.w
  05F72  bpl.b    loc_05F6C
  05F74  move.w   #$24, $fb00.w
  05F7A  move.w   #$0, $fb06.w
  05F80  jsr      fade_sai.l
  05F86  rts

rotina_05F88:
  05F88  cmpi.b   #$3, $f516.w
  05F8E  bne.w    loc_05FCC
  05F92  lea.l    $df00.w, a0
  05F96  bsr.w    rotina_05FEC
  05F9A  move.l   $4c(a0), d0
  05F9E  clr.l    $4c(a0)
  05FA2  add.l    d0, $80(a0)
  05FA6  movea.l  a0, a1
  05FA8  jsr      rotina_05396.l
  05FAE  lea.l    $100(a0), a0
  05FB2  bsr.w    rotina_05FEC
  05FB6  move.l   $4c(a0), d0
  05FBA  clr.l    $4c(a0)
  05FBE  add.l    d0, $80(a0)
  05FC2  movea.l  a0, a1
  05FC4  jsr      rotina_05396.l
  05FCA  rts
loc_05FCC:
  05FCC  cmpi.b   #$2, $f516.w
  05FD2  bne.b    loc_05FDA
  05FD4  lea.l    $e000.w, a0
  05FD8  bra.b    loc_05FDE
loc_05FDA:
  05FDA  lea.l    $df00.w, a0
loc_05FDE:
  05FDE  bsr.w    rotina_05FEC
  05FE2  movea.l  a0, a1
  05FE4  jsr      rotina_05396.l
  05FEA  rts

rotina_05FEC:
  05FEC  move.l   $40(a0), d0
  05FF0  clr.l    $40(a0)
  05FF4  add.l    d0, $80(a0)
  05FF8  move.l   $44(a0), d0
  05FFC  clr.l    $44(a0)
  06000  add.l    d0, $80(a0)
  06004  move.l   $48(a0), d0
  06008  clr.l    $48(a0)
  0600C  clr.b    $6c(a0)
  06010  clr.b    $6e(a0)
  06014  add.l    d0, $80(a0)
  06018  bset.b   #$0, $86(a0)
  0601E  rts

rotina_06020:
  06020  move.l   $40(a0), d0
  06024  beq.w    loc_0605A
  06028  subi.l   #$64, d0
  0602E  move.l   d0, $40(a0)
  06032  btst.b   #$0, $f609.w
  06038  bne.b    loc_06046
  0603A  move.l   #$364, d0
  06040  jsr      som_poe_na_fila.l
loc_06046:
  06046  addi.l   #$64, $80(a0)
  0604E  bset.b   #$0, $86(a0)
  06054  andi.w   #$fffe, sr
  06058  rts
loc_0605A:
  0605A  move.l   $44(a0), d0
  0605E  beq.w    loc_06094
  06062  subi.l   #$64, d0
  06068  move.l   d0, $44(a0)
  0606C  btst.b   #$0, $f609.w
  06072  bne.b    loc_06080
  06074  move.l   #$364, d0
  0607A  jsr      som_poe_na_fila.l
loc_06080:
  06080  addi.l   #$64, $80(a0)
  06088  bset.b   #$0, $86(a0)
  0608E  andi.w   #$fffe, sr
  06092  rts
loc_06094:
  06094  tst.l    $48(a0)
  06098  beq.w    loc_0611C
  0609C  btst.b   #$0, $f609.w
  060A2  beq.w    loc_060AC
  060A6  andi.w   #$fffe, sr
  060AA  rts
loc_060AC:
  060AC  cmpi.w   #$2, $fb04.w
  060B2  bhi.b    loc_060B8
  060B4  moveq    #$64, d1
  060B6  bra.b    loc_060BE
loc_060B8:
  060B8  move.l   #$c8, d1
loc_060BE:
  060BE  move.l   d1, d2
  060C0  add.l    d2, d2
  060C2  move.l   $48(a0), d0
  060C6  cmp.l    d2, d0
  060C8  bls.w    loc_060F2
  060CC  sub.l    d1, d0
  060CE  move.l   d0, $48(a0)
  060D2  move.l   #$364, d0
  060D8  jsr      som_poe_na_fila.l
  060DE  add.l    d1, $80(a0)
  060E2  subq.b   #$1, $6c(a0)
  060E6  bset.b   #$0, $86(a0)
  060EC  andi.w   #$fffe, sr
  060F0  rts
loc_060F2:
  060F2  tst.l    d0
  060F4  beq.w    loc_0611C
  060F8  lsr.l    #$1, d1
  060FA  sub.l    d1, d0
  060FC  move.l   d0, $48(a0)
  06100  move.l   #$364, d0
  06106  jsr      som_poe_na_fila.l
  0610C  add.l    d1, $80(a0)
  06110  subq.b   #$1, $6c(a0)
  06114  bset.b   #$0, $86(a0)
  0611A  rts
loc_0611C:
  0611C  lea.l    $df00.w, a2
  06120  move.l   $48(a2), d0
  06124  lea.l    $100(a2), a2
  06128  add.l    $48(a2), d0
  0612C  beq.w    loc_06136
  06130  andi.w   #$fffe, sr
  06134  rts
loc_06136:
  06136  cmpi.b   #$3, $f516.w
  0613C  bne.w    loc_0617A
  06140  move.l   $4c(a0), d0
  06144  beq.w    loc_0617A
  06148  subi.l   #$64, d0
  0614E  move.l   d0, $4c(a0)
  06152  btst.b   #$0, $f609.w
  06158  bne.b    loc_06166
  0615A  move.l   #$364, d0
  06160  jsr      som_poe_na_fila.l
loc_06166:
  06166  addi.l   #$64, $80(a0)
  0616E  bset.b   #$0, $86(a0)
  06174  andi.w   #$fffe, sr
  06178  rts
loc_0617A:
  0617A  ori.w    #$1, sr
  0617E  rts

rotina_06180:
  06180  move.w   $fb04.w, d1
  06184  lsl.w    #$2, d1
  06186  move.l   $618e(pc, d1.w), $40(a0)
  0618C  rts
  0618E  dc       0000 0bb8 0000 1388 0000 1b58 0000 2328 0000 2af8 0000 32c8 0000 3a98 0000 3a98

rotina_061AE:
  061AE  moveq    #$0, d1
  061B0  move.b   $6c(a0), d1
  061B4  cmpi.b   #$4, d1
  061B8  bls.w    loc_061E0
  061BC  subq.w   #$4, d1
  061BE  cmpi.w   #$2, $fb04.w
  061C4  bls.w    loc_061D4
  061C8  mulu.w   #$c8, d1
  061CC  addi.w   #$190, d1
  061D0  bra.w    loc_061DC
loc_061D4:
  061D4  mulu.w   #$64, d1
  061D8  addi.w   #$c8, d1
loc_061DC:
  061DC  bra.w    loc_061F6
loc_061E0:
  061E0  cmpi.w   #$2, $fb04.w
  061E6  bls.w    loc_061F2
  061EA  mulu.w   #$64, d1
  061EE  bra.w    loc_061F6
loc_061F2:
  061F2  mulu.w   #$32, d1
loc_061F6:
  061F6  move.l   d1, $48(a0)
  061FA  rts

rotina_061FC:
  061FC  move.w   $fb04.w, d1
  06200  mulu.w   #$a, d1
  06204  add.w    $ff08.w, d1
  06208  move.w   $6212(pc, d1.w), d1
  0620C  move.l   d1, $44(a0)
  06210  rts
  06212  dc       03e8 03e8 0bb8 1388 1b58 07d0 0bb8 1388 1b58 2328 0bb8 1388 1b58 2328 2af8 0fa0
  06232  dc       1b58 2328 2af8 32c8 1388 2328 2af8 32c8 3a98 1770 2af8 32c8 3a98 4268 1b58 32c8
  06252  dc       3a98 4268 4a38 1b58 32c8 3a98 4268 4a38

rotina_06262:
  06262  lea.l    $df00.w, a0
  06266  lea.l    $100(a0), a2
  0626A  move.w   $fb04.w, d1
  0626E  lsl.w    #$2, d1
  06270  move.l   $629a(pc, d1.w), d1
  06274  move.l   d1, $4c(a0)
  06278  move.l   d1, $4c(a2)
  0627C  move.w   $cc(a0), d1
  06280  cmp.w    $cc(a2), d1
  06284  beq.b    loc_06298
  06286  bhi.b    loc_06290
  06288  clr.l    $4c(a0)
  0628C  bra.w    loc_06298
loc_06290:
  06290  clr.l    $4c(a2)
  06294  bra.w    loc_06298
loc_06298:
  06298  rts
  0629A  dc       0000 07d0 0000 07d0 0000 0bb8 0000 0bb8 0000 0fa0 0000 0fa0 0000 1388 0000 1388

rotina_062BA:
  062BA  move.l   #$20000003, d2
  062C0  moveq    #$1, d3
  062C2  move.w   #$e39c, d0
  062C6  lea.l    $663c.l, a1
  062CC  jsr      mapa_da_ram_para_vram.l
  062D2  move.w   #$e3ac, d0
  062D6  lea.l    $664c.l, a1
  062DC  jmp      mapa_da_ram_para_vram.l

rotina_062E2:
  062E2  move.l   #$20000003, d2
  062E8  moveq    #$1, d3
  062EA  cmpi.b   #$2, $f516.w
  062F0  beq.w    loc_06304
  062F4  move.w   #$e330, d0
  062F8  lea.l    $663c.l, a1
  062FE  jmp      mapa_da_ram_para_vram.l
loc_06304:
  06304  move.w   #$e330, d0
  06308  lea.l    $664c.l, a1
  0630E  jmp      mapa_da_ram_para_vram.l

rotina_06314:
  06314  move.w   $c(a0), d1
  06318  move.w   d1, d2
  0631A  lsl.w    #$2, d1
  0631C  add.w    d2, d1
  0631E  lea.l    $636e(pc, d1.w), a1
  06322  moveq    #$4, d2
  06324  moveq    #$0, d3
  06326  move.w   #$e398, d0
  0632A  jmp      mapa_da_ram_para_vram.l

rotina_06330:
  06330  lea.l    $df00.w, a0
  06334  move.w   $c(a0), d1
  06338  move.w   d1, d2
  0633A  lsl.w    #$2, d1
  0633C  add.w    d2, d1
  0633E  lea.l    $636e(pc, d1.w), a1
  06342  moveq    #$4, d2
  06344  moveq    #$0, d3
  06346  move.w   #$e29c, d0
  0634A  jsr      mapa_da_ram_para_vram.l
  06350  lea.l    $100(a0), a0
  06354  move.w   $c(a0), d1
  06358  move.w   d1, d2
  0635A  lsl.w    #$2, d1
  0635C  add.w    d2, d1
  0635E  lea.l    $63b4(pc, d1.w), a1
  06362  moveq    #$4, d2
  06364  move.w   #$e2aa, d0
  06368  jmp      mapa_da_ram_para_vram.l
  0636E  dc       86ce 86e0 86d5 86b5 86b5 86e0 86d5 86d6 86e3 86ce 86e7 86ce 86db 86b5 86b5 86ce
  0638E  dc       86e5 86d2 86d9 86b5 86cf 86d9 86ce 86e7 86d2 86e0 86ce 86da 86da 86e6 86e3 86d6
  063AE  dc       86d0 86e1 86e6 86b5 86b5 86ce 86e0 86d5 86e0 86d5 86d6 86e3 86ce 86b5 86b5 86e7
  063CE  dc       86ce 86db 86b5 86ce 86e5 86d2 86d9 86cf 86d9 86ce 86e7 86d2 86e0 86ce 86da 86da
  063EE  dc       86e6 86e3 86d6 86d0 86e1 86e6

rotina_063FA:
  063FA  move.w   $c(a0), d0
  063FE  move.w   $643c(pc, d0.w), d0
  06402  lea.l    $ff0000.l, a6
  06408  move.w   #$1, d3
  0640C  jsr      rotina_48686.l
  06412  move.l   #$4001, d1
  06418  move.w   #$5, d2
  0641C  move.w   #$5, d3
  06420  move.w   #$222, d4
  06424  tst.b    $ff8819.l
  0642A  bne.b    loc_06432
  0642C  addi.w   #$c000, d4
  06430  bra.b    loc_06436
loc_06432:
  06432  addi.w   #$e000, d4
loc_06436:
  06436  bsr.w    rotina_066B4
  0643A  rts
  0643C  dc       0250 0250 0110 0000 0050 00a0 0160

rotina_0644A:
  0644A  lea.l    $df00.w, a0
  0644E  move.w   $c(a0), d0
  06452  move.w   $643c(pc, d0.w), d0
  06456  lea.l    $ff0000.l, a6
  0645C  move.w   #$4001, d3
  06460  jsr      rotina_48686.l
  06466  lea.l    $100(a0), a0
  0646A  move.w   $c(a0), d0
  0646E  move.w   $643c(pc, d0.w), d0
  06472  lea.l    $ff4480.l, a6
  06478  move.w   #$25, d3
  0647C  jsr      rotina_48686.l
  06482  move.l   #$4001, d1
  06488  move.w   #$5, d2
  0648C  move.w   #$5, d3
  06490  move.w   #$210, d4
  06494  tst.b    $ff8819.l
  0649A  bne.b    loc_064A2
  0649C  addi.w   #$c000, d4
  064A0  bra.b    loc_064A6
loc_064A2:
  064A2  addi.w   #$e000, d4
loc_064A6:
  064A6  bsr.w    rotina_066B4
  064AA  move.l   #$4025, d1
  064B0  move.w   #$5, d2
  064B4  move.w   #$5, d3
  064B8  move.w   #$234, d4
  064BC  tst.b    $ff8819.l
  064C2  bne.b    loc_064CA
  064C4  addi.w   #$c000, d4
  064C8  bra.b    loc_064CE
loc_064CA:
  064CA  addi.w   #$e000, d4
loc_064CE:
  064CE  bsr.w    rotina_066B4
  064D2  rts

rotina_064D4:
  064D4  move.l   $40(a0), d1
  064D8  bsr.w    rotina_06504
  064DC  addi.w   #$1ec, d0
  064E0  move.l   $44(a0), d1
  064E4  bsr.w    rotina_06504
  064E8  addi.w   #$1ec, d0
  064EC  move.l   $48(a0), d1
  064F0  bsr.w    rotina_06504
  064F4  rts

rotina_064F6:
  064F6  addi.w   #$1ec, d0
  064FA  move.l   $4c(a0), d1
  064FE  bsr.w    rotina_06504
  06502  rts

rotina_06504:
  06504  cmpi.l   #$f4236, d1
  0650A  bls.b    loc_06512
  0650C  move.l   #$f4236, d1
loc_06512:
  06512  clr.w    d4
  06514  moveq    #$4, d6
  06516  lea.l    $6560.l, a6
loc_0651C:
  0651C  moveq    #$0, d5
  0651E  move.l   (a6)+, d3
loc_06520:
  06520  or.w     d3, d3
  06522  sub.l    d3, d1
  06524  bcs.b    loc_0652A
  06526  addq.w   #$1, d5
  06528  bra.b    loc_06520
loc_0652A:
  0652A  add.l    d3, d1
  0652C  or.w     d5, d4
  0652E  bne.w    loc_06540
  06532  cmpi.l   #$1, d3
  06538  beq.w    loc_06540
  0653C  move.w   #$a, d5
loc_06540:
  06540  move.l   #$20000001, d2
  06546  moveq    #$1, d3
  06548  lsl.w    #$3, d5
  0654A  lea.l    $665c.l, a1
  06550  adda.l   d5, a1
  06552  jsr      mapa_da_ram_para_vram.l
  06558  addq.w   #$4, d0
  0655A  dbra     d6, loc_0651C
  0655E  rts
  06560  dc       0000 2710 0000 03e8 0000 0064 0000 000a 0000 0001 0181 0182 0183 0180 0184 0185
  06580  dc       0186 0187 0188 0189 0192 0193 0194 0195 0194 0196 0197 0198 0199 019a 018a 018b
  065A0  dc       0181 018c 018d 018e 0183 018f 0190 0191 019b 019c 019d 019e 019f 01a0 019d 019e
  065C0  dc       01a1 01a2 0180 0183 0180 01a3 01a4 0184 0185 0184 0185 0180 0180 0194 0195 01a5
  065E0  dc       01a6 01a7 01a8 0194 0196 0180 0183 0180 0184 0185 0183 018f 0184 0185 0183 0180
  06600  dc       0194 0195 0194 0196 01a9 01aa 0194 0196 0194 0195 0180 0180 0180 0183 018f 0190
  06620  dc       0191 0180 0180 0180 0180 0180 0180 01ab 01aa 01a1 01a2 0180 0180 0180 01b0 01a4
  06640  dc       0188 0189 01c0 01a6 01ac 01ad 01b1 01b2 0188 0189 01c1 01c2 01ac 01ad 01ae 01af
  06660  dc       01bf 01aa 01b0 01a4 01c0 01a6 01b1 01b2 01c1 01c2 01b3 01b4 01c3 01c4 01b5 01b6
  06680  dc       01c5 01c6 01b7 01b8 01c7 01c8 01b9 01ba 01c9 01ca 01bb 01bc 01cb 01cc 01bd 01b2
  066A0  dc       01c9 01cd 01be 01b2 01ce 01cc 0180 0180 0180 0180

rotina_066B4:
  066B4  bsr.w    rotina_066D6
  066B8  lea.l    $c00000.l, a1
loc_066BE:
  066BE  move.w   d2, d0
loc_066C0:
  066C0  move.w   d1, (a1)
  066C2  addq.w   #$1, d1
  066C4  dbra     d0, loc_066C0
  066C8  addi.w   #$80, d4
  066CC  bsr.w    rotina_066D6
  066D0  dbra     d3, loc_066BE
  066D4  rts

rotina_066D6:
  066D6  moveq    #$0, d0
  066D8  move.w   d4, d0
  066DA  lsl.l    #$2, d0
  066DC  move.w   d4, d0
  066DE  andi.w   #$3fff, d0
  066E2  ori.w    #$4000, d0
  066E6  swap     d0
  066E8  move.l   d0, $c00004.l
  066EE  rts

rotina_066F0:
  066F0  clr.b    $f516.w
  066F4  lea.l    $df00.w, a1
  066F8  cmpi.w   #$58, $0(a1)
  066FE  bcc.w    loc_0670E
  06702  bset.b   #$0, $f516.w
  06708  bset.b   #$0, $86(a1)
loc_0670E:
  0670E  lea.l    $100(a1), a1
  06712  cmpi.w   #$58, $0(a1)
  06718  bcc.w    loc_06728
  0671C  bset.b   #$1, $f516.w
  06722  bset.b   #$0, $86(a1)
loc_06728:
  06728  cmpi.b   #$3, $f516.w
  0672E  bne.w    loc_0675A
  06732  lea.l    $df00.w, a0
  06736  bsr.w    rotina_06262
  0673A  bsr.w    rotina_06180
  0673E  bsr.w    rotina_061FC
  06742  bsr.w    rotina_061AE
  06746  lea.l    $100(a0), a0
  0674A  bsr.w    rotina_06180
  0674E  bsr.w    rotina_061FC
  06752  bsr.w    rotina_061AE
  06756  bra.w    rotina_05F88
loc_0675A:
  0675A  cmpi.b   #$2, $f516.w
  06760  bne.b    loc_06768
  06762  lea.l    $e000.w, a0
  06766  bra.b    loc_0676C
loc_06768:
  06768  lea.l    $df00.w, a0
loc_0676C:
  0676C  bsr.w    rotina_06180
  06770  bsr.w    rotina_061FC
  06774  bsr.w    rotina_061AE
  06778  bra.w    rotina_05F88

rotina_0677C:
  0677C  move.l   #$70000000, $c00004.l
  06786  lea.l    $6f82.l, a0
  0678C  jsr      nemesis_para_vram.l
  06792  move.l   #$75000000, $c00004.l
  0679C  lea.l    $7208.l, a0
  067A2  jsr      nemesis_para_vram.l
  067A8  move.l   #$42800001, $c00004.l
  067B2  lea.l    $7836.l, a0
  067B8  jsr      nemesis_para_vram.l
  067BE  jsr      aloca_efeito.l
  067C4  bcc.b    loc_067C8
  067C6  rts
loc_067C8:
  067C8  movea.l  a2, a0
  067CA  move.w   #$6, $0(a0)
  067D0  move.w   #$4, $e(a0)
  067D6  move.w   #$132, $c(a0)
  067DC  clr.b    $1f(a0)
  067E0  ori.b    #$18, $1e(a0)
  067E6  andi.b   #$7b, $1e(a0)
  067EC  bclr.b   #$7, $58(a0)
  067F2  bset.b   #$7, $5a(a0)
  067F8  move.w   #$8180, $a(a0)
  067FE  move.w   #$ffff, $10(a0)
  06804  clr.w    $38(a0)
  06808  move.w   #$100, $44(a0)
  0680E  move.w   #$90, $40(a0)
  06814  move.w   #$ff28, $3c(a0)
  0681A  jsr      aloca_efeito.l
  06820  bcc.b    loc_06824
  06822  rts
loc_06824:
  06824  move.l   a0, $6c(a2)
  06828  movea.l  a2, a0
  0682A  move.w   #$4, $0(a0)
  06830  move.w   #$2, $e(a0)
  06836  move.w   #$132, $c(a0)
  0683C  clr.b    $1f(a0)
  06840  ori.b    #$18, $1e(a0)
  06846  andi.b   #$7b, $1e(a0)
  0684C  bclr.b   #$7, $58(a0)
  06852  bset.b   #$7, $5a(a0)
  06858  move.w   #$8180, $a(a0)
  0685E  move.w   #$ffff, $10(a0)
  06864  clr.w    $38(a0)
  06868  move.w   #$100, $44(a0)
  0686E  move.w   #$a0, $40(a0)
  06874  move.w   #$ff28, $3c(a0)
  0687A  rts

rotina_0687C:
  0687C  sf.b     $f528.w
  06880  jsr      aloca_efeito.l
  06886  bcc.b    loc_0688A
  06888  rts
loc_0688A:
  0688A  movea.l  a2, a0
  0688C  move.w   #$4, $0(a0)
  06892  move.w   #$2, $e(a0)
  06898  move.w   #$134, $c(a0)
  0689E  clr.b    $1f(a0)
  068A2  ori.b    #$18, $1e(a0)
  068A8  andi.b   #$7b, $1e(a0)
  068AE  bclr.b   #$7, $58(a0)
  068B4  bset.b   #$7, $5a(a0)
  068BA  move.w   #$81a8, $a(a0)
  068C0  move.w   #$ffff, $10(a0)
  068C6  clr.w    $38(a0)
  068CA  move.w   #$100, $44(a0)
  068D0  move.w   #$a0, $40(a0)
  068D6  move.w   #$ff58, $3c(a0)
  068DC  jsr      aloca_efeito.l
  068E2  bcc.b    loc_068E6
  068E4  rts
loc_068E6:
  068E6  movea.l  a2, a0
  068E8  move.w   #$4, $0(a0)
  068EE  move.w   $fb0a.w, d0
  068F2  add.w    d0, d0
  068F4  cmpi.w   #$10, d0
  068F8  bls.b    loc_068FE
  068FA  move.w   #$10, d0
loc_068FE:
  068FE  addq.w   #$8, d0
  06900  move.w   d0, $e(a0)
  06904  move.w   #$134, $c(a0)
  0690A  clr.b    $1f(a0)
  0690E  ori.b    #$18, $1e(a0)
  06914  andi.b   #$7b, $1e(a0)
  0691A  bclr.b   #$7, $58(a0)
  06920  bset.b   #$7, $5a(a0)
  06926  move.w   #$8180, $a(a0)
  0692C  move.w   #$ffff, $10(a0)
  06932  clr.w    $38(a0)
  06936  move.w   #$100, $44(a0)
  0693C  move.w   #$98, $40(a0)
  06942  move.w   #$ff58, $3c(a0)
  06948  bsr.w    rotina_0694E
  0694C  rts

rotina_0694E:
  0694E  lea.l    $df00.w, a0
  06952  move.b   $e7(a0), d4
  06956  beq.w    loc_06970
  0695A  move.w   #$182, d0
  0695E  bsr.w    rotina_06994
  06962  subq.b   #$1, d4
  06964  beq.w    loc_06970
  06968  move.w   #$188, d0
  0696C  bsr.w    rotina_06994
loc_06970:
  06970  lea.l    $100(a0), a0
  06974  move.b   $e7(a0), d4
  06978  beq.w    loc_06992
  0697C  move.w   #$1c8, d0
  06980  bsr.w    rotina_06994
  06984  subq.b   #$1, d4
  06986  beq.w    loc_06992
  0698A  move.w   #$1c2, d0
  0698E  bsr.w    rotina_06994
loc_06992:
  06992  rts

rotina_06994:
  06994  tst.b    $ff8819.l
  0699A  beq.b    loc_069A2
  0699C  addi.w   #$c000, d0
  069A0  bra.b    loc_069A6
loc_069A2:
  069A2  addi.w   #$e000, d0
loc_069A6:
  069A6  moveq    #$2, d2
  069A8  moveq    #$1, d3
  069AA  lea.l    $69b8.l, a1
  069B0  jsr      mapa_da_ram_para_vram.l
  069B6  rts
  069B8  dc       8214 8215 8216 8217 8218 8219

rotina_069C4:
  069C4  movem.l  d0/a1, -(a7)
loc_069C8:
  069C8  tst.b    $f528.w
  069CC  beq.w    loc_06A04
  069D0  lea.l    $df00.w, a0
  069D4  move.l   $f704.w, $b0(a0)
  069DA  jsr      laco_do_jogador.l
  069E0  lea.l    $e000.w, a0
  069E4  move.l   $f708.w, $b0(a0)
  069EA  jsr      laco_do_jogador.l
  069F0  jsr      atualiza_animacoes.l
  069F6  jsr      desenha_objetos.l
  069FC  jsr      espera_vblank.l
  06A02  bra.b    loc_069C8
loc_06A04:
  06A04  lea.l    $ea00.w, a0
  06A08  move.w   #$f, d1
loc_06A0C:
  06A0C  cmpi.w   #$132, $c(a0)
  06A12  bne.b    loc_06A1A
  06A14  bset.b   #$1, $1e(a0)
loc_06A1A:
  06A1A  lea.l    $80(a0), a0
  06A1E  dbra     d1, loc_06A0C
  06A22  bsr.w    rotina_0694E
  06A26  movem.l  (a7)+, d0/a1
  06A2A  jsr      aloca_efeito.l
  06A30  bcc.b    loc_06A34
  06A32  rts
loc_06A34:
  06A34  movea.l  a2, a0
  06A36  tst.b    d0
  06A38  beq.b    loc_06A42
  06A3A  move.w   #$4, $e(a0)
  06A40  bra.b    loc_06A48
loc_06A42:
  06A42  move.w   #$0, $e(a0)
loc_06A48:
  06A48  move.w   #$2, $0(a0)
  06A4E  move.w   #$134, $c(a0)
  06A54  clr.b    $1f(a0)
  06A58  ori.b    #$18, $1e(a0)
  06A5E  andi.b   #$7b, $1e(a0)
  06A64  bclr.b   #$7, $58(a0)
  06A6A  bset.b   #$7, $5a(a0)
  06A70  move.w   #$81a8, $a(a0)
  06A76  move.w   #$ffff, $10(a0)
  06A7C  clr.w    $38(a0)
  06A80  move.w   #$100, $44(a0)
  06A86  move.w   #$a0, $40(a0)
  06A8C  move.w   #$ff58, $3c(a0)
  06A92  tst.b    d0
  06A94  bne.w    loc_06B02
  06A98  jsr      aloca_efeito.l
  06A9E  bcc.b    loc_06AA2
  06AA0  rts
loc_06AA2:
  06AA2  movea.l  a2, a0
  06AA4  cmpa.w   #$df00, a1
  06AA8  beq.b    loc_06AB2
  06AAA  move.w   #$a, $e(a0)
  06AB0  bra.b    loc_06AB8
loc_06AB2:
  06AB2  move.w   #$8, $e(a0)
loc_06AB8:
  06AB8  move.w   #$2, $0(a0)
  06ABE  move.w   #$134, $c(a0)
  06AC4  clr.b    $1f(a0)
  06AC8  ori.b    #$18, $1e(a0)
  06ACE  andi.b   #$7b, $1e(a0)
  06AD4  bclr.b   #$7, $58(a0)
  06ADA  bset.b   #$7, $5a(a0)
  06AE0  move.w   #$8180, $a(a0)
  06AE6  move.w   #$ffff, $10(a0)
  06AEC  clr.w    $38(a0)
  06AF0  move.w   #$100, $44(a0)
  06AF6  move.w   #$98, $40(a0)
  06AFC  move.w   #$ff58, $3c(a0)
loc_06B02:
  06B02  sf.b     $f517.w
loc_06B06:
  06B06  jsr      rotina_0368C.l
  06B0C  jsr      rotina_0361E.l
  06B12  lea.l    $df00.w, a0
  06B16  move.l   $f704.w, $b0(a0)
  06B1C  jsr      laco_do_jogador.l
  06B22  lea.l    $e000.w, a0
  06B26  move.l   $f708.w, $b0(a0)
  06B2C  jsr      laco_do_jogador.l
  06B32  jsr      rotina_0DB46.l
  06B38  jsr      laco_da_cena.l
  06B3E  jsr      atualiza_animacoes.l
  06B44  jsr      desenha_objetos.l
  06B4A  jsr      rotina_04A4C(pc)
loc_06B4E:
  06B4E  jsr      espera_vblank.l
  06B54  tst.b    $f517.w
  06B58  beq.b    loc_06B06
  06B5A  rts
loc_06B5C:
  06B5C  move.w   $0(a0), d0
  06B60  add.w    d0, d0
  06B62  movea.l  $6b6a(pc, d0.w), a1
  06B66  jsr      (a1)
  06B68  jmp      avanca_animacao.l
  06B6E  dc       0000
loc_06B70:
  06B70  bmi.b    loc_06B4E
  06B72  ori.b    #$a0, d0
  06B76  ori.b    #$82, d0
  06B7A  ori.b    #$be, d0
  06B7E  ori.b    #$de, d0
  06B82  btst.b   #$0, $1e(a0)
  06B88  beq.w    loc_06B9E
  06B8C  move.w   #$2, $0(a0)
  06B92  andi.w   #$1, $e(a0)
  06B98  ori.w    #$0, $e(a0)
loc_06B9E:
  06B9E  rts
loc_06BA0:
  06BA0  btst.b   #$0, $1e(a0)
  06BA6  beq.w    loc_06BBC
  06BAA  movea.l  $6c(a0), a2
  06BAE  cmpi.w   #$1, $18(a2)
  06BB4  bne.b    loc_06BBC
  06BB6  move.w   #$8, $0(a0)
loc_06BBC:
  06BBC  rts
  06BBE  dc       0828 0000 001e 6700 0014 317c 000a 0000 0268 0001 000e 0068 0000 000e 4e75
loc_06BDC:
  06BDC  rts
loc_06BDE:
  06BDE  st.b     $f528.w
  06BE2  clr.w    $f664.w
  06BE6  jsr      aloca_efeito.l
  06BEC  bcc.b    loc_06BF0
  06BEE  rts
loc_06BF0:
  06BF0  move.w   #$1a, $e(a2)
  06BF6  move.w   #$a, $0(a2)
  06BFC  move.w   #$134, $c(a2)
  06C02  clr.b    $1f(a2)
  06C06  ori.b    #$18, $1e(a2)
  06C0C  andi.b   #$7b, $1e(a2)
  06C12  bclr.b   #$7, $58(a2)
  06C18  bset.b   #$7, $5a(a2)
  06C1E  move.w   #$81a8, $a(a2)
  06C24  move.w   #$ffff, $10(a2)
  06C2A  clr.w    $38(a2)
  06C2E  move.w   #$100, $44(a2)
  06C34  move.w   #$a8, $40(a2)
  06C3A  move.w   #$ff58, $3c(a2)
  06C40  move.w   #$2, $0(a0)
  06C46  rts
  06C48  dc       4268 0000 4268 000c 51e8 0058 51e8 001e 4278 f664 4e75
loc_06C5E:
  06C5E  move.w   $0(a0), d0
  06C62  add.w    d0, d0
  06C64  movea.l  $6c6c(pc, d0.w), a1
  06C68  jsr      (a1)
  06C6A  jmp      avanca_animacao.l
loc_06C70:
  06C70  ori.b    #$84, d0
  06C74  ori.b    #$84, d0
  06C78  ori.b    #$84, d0
  06C7C  ori.b    #$94, d0
  06C80  ori.b    #$aa, d0
  06C84  btst.b   #$0, $1e(a0)
  06C8A  beq.b    loc_06C92
  06C8C  move.w   #$8, $0(a0)
loc_06C92:
  06C92  rts
  06C94  dc       4268 0000 4268 000c 51e8 0058 51e8 001e 50f8 f517 4e75
loc_06CAA:
  06CAA  move.b   #$1, $f508.w
  06CB0  btst.b   #$0, $1e(a0)
  06CB6  beq.w    loc_06CD2
  06CBA  clr.b    $f508.w
  06CBE  clr.b    $f528.w
  06CC2  clr.w    $0(a0)
  06CC6  clr.w    $c(a0)
  06CCA  sf.b     $58(a0)
  06CCE  sf.b     $1e(a0)
loc_06CD2:
  06CD2  rts
  06CD4  dc       0028 0030 0080 007e 007c 007a 012e 0136 013e 00c4 00cc 00d4 00dc 00e4 00ec 00f4
  06CF4  dc       00fc 0104 010c 0132 0001 0258 0000 6e36 0000 000a 001e 0000 6ea2 0000 001e 0000
  06D14  dc       6e96 0000 001e 0000 6e8a 0000 001e 0000 6e7e 0000 001e 0000 6e72 0000 001e 0000
  06D34  dc       6e66 0000 001e 0000 6e5a 0000 001e 0000 6e4e 0000 001e 0000 6e42 0000 001e 0000
  06D54  dc       6e36 0000 000a 012c 0000 6ea2 0000 012c 0000 6e96 0000 012c 0000 6e8a 0000 012c
  06D74  dc       0000 6e7e 0000 012c 0000 6e72 0000 012c 0000 6e66 0000 012c 0000 6e5a 0000 012c
  06D94  dc       0000 6e4e 0000 012c 0000 6e42 0000 012c 0000 6e36 0000 0001 0064 0000 6e36 0000
  06DB4  dc       0001 0064 0000 6e42 0000 0001 0064 0000 6e4e 0000 0001 0064 0000 6e5a 0000 0001
  06DD4  dc       0064 0000 6e66 0000 0001 0064 0000 6e72 0000 0001 0064 0000 6e7e 0000 0001 0064
  06DF4  dc       0000 6e8a 0000 0001 0064 0000 6e96 0000 0001 0064 0000 6ea2 0000 0001 0064 0000
  06E14  dc       6eae 0000 0001 0064 0000 6eec 0000 0001 0064 0000 6f2a 0000 0001 0064 0000 6f5e
  06E34  dc       0000 0000 0000 0000 0005 0000 0000 0000 0000 0000 0005 0004 0000 0000 0000 0000
  06E54  dc       0005 0008 0000 0000 0000 0000 0005 000c 0000 0000 0000 0000 0005 0010 0000 0000
  06E74  dc       0000 0000 0005 0014 0000 0000 0000 0000 0005 0018 0000 0000 0000 0000 0005 001c
  06E94  dc       0000 0000 0000 0000 0005 0020 0000 0000 0000 0000 0005 0024 0000 000a 0000 0000
  06EB4  dc       0005 003c 9000 0500 2ca0 0005 0000 b000 0500 60c0 0005 0010 d000 0500 44e0 0005
  06ED4  dc       0058 1000 0500 2020 0005 0034 3000 0500 4840 0005 0068 5000 000a 0000 0000 0005
  06EF4  dc       0044 a000 0500 38b0 0005 0050 c000 0500 34d0 0005 000c e000 0500 1410 0005 0020
  06F14  dc       2000 0500 1830 0005 001c 4000 0500 4c50 0005 0068 6000 0008 0000 0000 0005 000c
  06F34  dc       b800 0500 44c8 0005 0000 d800 0500 58e8 0005 0030 0800 0500 0018 0005 004c 2800
  06F54  dc       0500 0838 0005 001c 4800 0005 0000 0000 0005 004c b000 0500 20c0 0005 0030 d000
  06F74  dc       0500 10e0 0005 0050 1000 0500 3c20 0028 8004 0713 0125 1134 0646 2c55 1368 ee76
  06F94  dc       2e81 0300 1766 2630 3515 4770 5634 78f2 8305 1217 7b26 2f47 6a84 0778 28ef 3775
  06FB4  dc       8518 f427 6787 08f3 18f5 2774 8d06 3617 6b26 2d36 3247 718e 1773 276f 476e 5776
  06FD4  dc       8f05 1414 0525 1034 0447 7256 31ff 6ac4 7ef8 8bd5 c5b0 16a5 60e2 424a 4675 23a2
  06FF4  dc       91de b1de aded 5c47 6c36 6ad9 09a8 eee7 3516 28da 635d 9561 212a 4467 523a 2b8e
  07014  dc       f80d e97a 3eb4 2122 8d0b a39a c1cc 8d44 7165 1b32 e698 94c7 e166 3ce6 3c4c 7e3a
  07034  dc       6253 1b4f 35d7 669f 39fb 56d6 adad 5b32 b092 b7a2 b7aa b7e5 15b9 ab7b 56d6 ad99
  07054  dc       5919 27a3 8ec2 f416 a0b5 4d55 c141 2301 e8c3 a447 5237 38d5 41fd df20 7138 d5b7
  07074  dc       4545 e683 2a38 e2bc 2184 933a 3faa 1f09 1468 59a1 d0ff ffff fe43 fdc7 9028 36b0
  07094  dc       6b6a f752 6b77 7098 fc75 83d9 1c4e 8c8c 9fe1 7ec7 5432 4b51 f321 5cd4 8d06 788f
  070B4  dc       e39f e22b fef9 2f47 d684 2451 a174 7358 39b0 be23 222d 57ac 0484 907a 238f 3423
  070D4  dc       c422 3f1d fe1f f19c 4e37 5d56 fdf3 7ecd 4e4a 45aa 6aa4 4849 48ce a474 523b d4ee
  070F4  dc       0750 22d4 aa14 643e 43fd c2f4 16a0 b7ca a713 c84c 79d8 3f28 c37c 47ec c7fb 7fc3
  07114  dc       4389 c743 d8ff ffff f56e 1112 c247 f8aa ffb7 4ef4 7e68 6491 4685 8b3a 5d74 c4c4
  07134  dc       ac1a d85b 1ad0 8955 c7f5 47f1 d475 80de 82f8 07b7 0d8e 91e4 c956 df67 b43b 2451
  07154  dc       a166 126f e2c5 4743 41d6 8e37 2ea8 6498 23e2 7947 c87f b8e2 71bb b84c 4ac1 e8c3
  07174  dc       a447 5237 38d5 41c5 7840 e279 3e87 b151 7c06 4a38 af08 6124 ce8f ea87 c245 1a16
  07194  dc       2ce9 75d7 3e8e 3b0d 4a32 80b5 2b00 44aa e3fa a3f8 ea3a c06f 417c 03db 86c7 48f2
  071B4  dc       64ab 6e8a 8bcd 0654 71c5 7843 0926 7475 a9a0 ea46 e5d5 0c93 047c 4f2b 3471 d86a
  071D4  dc       5194 05a9 5807 12e0 7fab 180f 36a0 fca3 0df1 17d0 8b54 e106 4683 d5b7 4545 e683
  071F4  dc       2a38 e2bc 2184 933a 3faa 1f09 1468 58b3 a5d7 7700 006c 8005 1013 0225 1234 0646
  07214  dc       2d56 2e68 ee76 2b81 0300 1631 2634 3514 48e5 5630 78f5 8305 1117 7326 2f38 f147
  07234  dc       6f84 2774 48ef 8527 7548 f468 f687 08f7 276d 48e4 8d07 7117 7026 2c37 6b46 328e
  07254  dc       08f0 1776 276a 376e 476c 8f06 2a13 0125 1334 0748 f256 3378 f3ff bb1b 4766 17c8
  07274  dc       6b42 c30a 4c44 45c7 59c0 6de5 ff20 d4e2 f716 1542 cece b05f de5f d33f dd23 2381
  07294  dc       11d2 247a 1feb 9fea 11b0 8de4 6470 2b35 9b52 4372 1798 0d64 6470 ab18 ff87 d872
  072B4  dc       11de 46c2 37d5 8e43 8faa cd67 82fe f222 f98b 262c 7d1e 1cb1 5fd5 446d 98e9 31a9
  072D4  dc       ef78 7074 1e4e d3ae 1490 dc85 e603 5919 1c08 8e91 23d0 8e42 3bc8 d846 fa84 321c
  072F4  dc       5612 f267 a36c 9117 a22c aad7 67ae b549 0e92 1a9e f787 0741 e4ed 3ae1 490d c85e
  07314  dc       6035 9191 c088 e912 3d08 e423 bc8d 846f ab1c 871f 559a ce8d b244 5e88 b2a9 0b0a
  07334  dc       a142 2225 0ea5 0da6 03a4 c6a7 bde1 c1d0 793b 4eb8 5243 7217 980d 6464 7022 3fe1
  07354  dc       f61c 8477 91b0 8de4 65eb 8acd 6782 fef2 f3f3 aebd 22df b56c d675 d6b0 582f 3f36
  07374  dc       a486 e42f 301a c8c8 e044 7fc3 ec39 08ef 2361 1bc8 c8e0 566b 3c17 f797 9f9d 75e9
  07394  dc       16fd ab66 b3ae baeb aebb a921 b90b cc05 9316 3d27 0111 1222 3a91 f851 b4a1 d0a1
  073B4  dc       a8a1 e354 0435 e3c5 612f 267a 36c9 117a 22ca ad76 7e58 afea a236 cc74 98d4 f7bc
  073D4  dc       383a 0f27 69d7 0c6d 1d98 5e60 3591 91c0 88ff 87d8 7211 de46 c237 9191 c0ac d66a
  073F4  dc       8c35 30bc a161 42c2 a879 627f aae3 6b8e 850d 450b ca16 1542 cecf 5f70 b846 d1c1
  07414  dc       858d 4611 c587 561b 5874 61a9 85ec 2c6a 5c6e 38dd daee 65b8 16e0 5b12 c225 bf2a
  07434  dc       5bf2 e5bf 285b b16e 65b8 16c4 b3b3 d6b1 b878 5c23 70e3 70e3 7637 08dc 3f0b 70f7
  07454  dc       b87e 1153 b21b d0c9 72d4 cecf 46dc de25 6b2b 5954 2b48 95fb 52bf 6e57 49ae cea2
  07474  dc       f276 9da6 eaab 9636 8ecc 2f30 1aea c7fd bea2 3cb1 1ec3 fce3 fc83 655e 0379 191c
  07494  dc       0acd 66a9 21aa 42f7 b1e1 c1d0 793b 4edf 7aae fca5 daad f1b7 5db4 b5ed 76c6 d1d9
  074B4  dc       85e6 0359 191c 088e 9123 d08e 423b c8d8 46f2 32f5 c566 b3ae baeb aeba ebae baeb
  074D4  dc       c160 bcfc c770 f0b8 73b4 58c3 5cb0 8631 ff0f b0db 56d1 d0fe 12a1 a8c2 a179 42c2
  074F4  dc       a859 d9ee c6d1 d985 e603 5919 1c0f 2c4f e16a 1d5c 6d71 d1c6 a9c0 739a 1c5d 084e
  07514  dc       d375 5dd8 da3b 30bc c065 50ff 6fa8 8ff8 7d87 255e e3bc 8d84 6f23 2381 59ac d518
  07534  dc       6a61 7942 c285 8442 8796 27fa a7fa e7fa 861b 0a17 942c 2a85 9d9d a921 b90b cc06
  07554  dc       b232 3811 1d22 47a1 1c84 7791 b08d e619 62b0 9793 3e96 ee62 39c8 8b18 5954 a850
  07574  dc       8889 43a9 4369 43a1 4351 439c f1e0 fa3c 335e 5dd4 90dc 85e6 0359 191c 088e 9123
  07594  dc       d2ac 7907 b8ff 20d8 46f2 3238 159a cf4b 7731 1ce4 458c 2ca9 5262 222f d5e1 f977
  075B4  dc       5f84 793b 4eba ebae b852 4372 1be0 32a8 6479 6622 22e3 ace0 369d 3a11 f848 6a30
  075D4  dc       f05c cdbc 74b6 96ce e23b bb5c 45a4 7162 384a a851 8444 6a90 ea42 da7f 28bf 2875
  075F4  dc       2f03 e28c 35aa 9515 49e0 53b5 2437 2179 80d6 4647 0223 a448 f4ab 1e41 ee3f c836
  07614  dc       55e0 3791 91c0 acd6 7a5b b988 e722 2c61 654a 9311 117e af0f cbba fca4 e5aa a6f1
  07634  dc       b75d b4b5 ed76 a486 e437 c065 50c8 f2ce 023c abfa b2f2 69f2 a1e0 2f80 e70b 058b
  07654  dc       0979 33e9 6ee6 239c 88b1 1538 5527 c636 fed5 87ed e5df 52dd 385e f0e0 e83c 9da7
  07674  dc       6fa8 ff72 22f4 458c 2c6a 308e 2c3a b0da c3a3 0d4c 39d4 c389 6103 71ba a860 bfbc
  07694  dc       b9e7 c33e 05b1 2c22 5bf2 a5bf 2e5b f093 6769 da6e aaba eb96 368e cc2f 301a c8c8
  076B4  dc       e044 7489 1e84 7211 de46 c237 9865 8ac2 5e4c ea8c 3530 bca1 6142 c2a8 5088 8943
  076D4  dc       a943 6943 a143 5143 9cf1 e0fa 4270 cd79 7763 68ec c2f3 01ac 8c8e 0447 4891 e847
  076F4  dc       211d e61b 0af1 a84a c1c5 a96c ee2a 8c35 30bc a161 42c2 a850 8889 43a9 4369 80e9
  07714  dc       31a9 ef78 7074 1e4e d3ee c6d1 d985 e50b 0a16 110a 5548 ff87 d872 55ee 3f69 31a9
  07734  dc       c737 80e2 e842 769b aaee a30d 4c2f 2858 50b0 aa18 c044 44ff 54ff 5cff 50c3 615e
  07754  dc       2656 16c4 db3b 8e96 8d4c 3c64 3297 f765 8484 7461 d586 d90f da21 aaaf 080b e62c
  07774  dc       7d1e 4ed3 eec6 d1e0 1873 0602 c98b 1f47 808b afca ce5b 6a6f da36 c97f 4e59 552a
  07794  dc       1979 33e9 68d4 c3c6 4329 7f76 5848 4746 1d58 6d90 e952 1a8c 05f3 163e 8f27 69f7
  077B4  dc       6368 ecc2 f301 64c5 8fa3 c045 d7e1 5e4e d3b4 dd55 75d7 5f77 a8ff 72cd 790b 871b
  077D4  dc       7461 1c64 3f6a 8724 07f5 07fb 87f4 ea1f ddf5 0b35 9e0b fbc8 6f3f dd3f dd3c b3d2
  077F4  dc       2fd5 e1f9 775f 8479 3b4e dc16 0bcf ceec 6e1e 1708 dc38 dc38 dd8d c237 0fc2 dc3d
  07814  dc       ee15 d7dc 38dd 8d75 d1b7 3789 5aca d656 9342 2ebf 0af2 769d a6ea bbb8 5d8d cece
  07834  dc       c000 0006 8003 0315 1626 3937 7d45 1a74 0a81 051b 151e 2518 8b14 098c 0519 1638
  07854  dc       8d05 1d15 178e 0302 177c 8f02 0014 08ff aaaa e7f9 ff45 7d0b b6c9 6e39 8d1f 0fa5
  07874  dc       ce45 7438 5751 ffdf defc b975 92f5 555f cfe6 e8fb d469 647c 1692 d2fc 6cf3 ff0b
  07894  dc       c187 30e5 e61c 66c5 8f9a 1475 49d4 2c0b 62c0 b62c 0b62 fd58 bf17 1fac 8c96 fd7b
  078B4  dc       2a47 23c1 e1ff 447e 3039 1c8f 81f0 3fd7 da18 8d00 8013 8004 0915 1624 0835 1845
  078D4  dc       1a68 fb72 0081 0201 1519 363b 8308 fa86 0517 3636 8704 0a15 1c88 063c 1637 8917
  078F4  dc       7c8a 063a 8b06 3dff 0000 23f4 387f 3787 dfc9 c3ef d7f4 3df3 5907 e36f e8c7 f2db
  07914  dc       7f0f d637 9fa0 25f9 9f88 16fe 4f40 5bf9 3d01 5b01 15b6 bb87 665b f776 59e4 a5b9
  07934  dc       afd0 cdff a0d7 e5bf c31f c66d fc1b b1c9 4096 f5bd 5d00 08de 1fc4 f9f9 bf3f 12c7
  07954  dc       e4e7 c63f 50eb 2046 face ffa9 e800 0abf ebfe 7400 055e 99bb 66ec d30c d366 a69f
  07974  dc       bee3 6c77 6feb db9f 96e6 3334 c7e9 dd64 08e6 b3bf ea7a fbfa 02df d90f fd7f cc0f
  07994  dc       fc87 eeb1 fb30 31fb 903f 6f8e c0c6 c1ff 7ff8 81ff 60ad a103 eff8 c100 0500 0000
  079B4  dc       0000 01f7 df7d f7df 7df7 df7d f7df 4014 807d 7012 0530 5201 f5c0 4816 3825 f5f8
  079D4  dc       29de 097d 7e0a 7782 5f5f 829d e097 d7e0 a741 86e0 1b06 1c40 7df7 df7d f7df 7df7
  079F4  dc       df7d f7df 7df7 df7d f7df 7df7 df7d f7df 7df7 df7d efe0

modo40_resultado_battle:
  07A0A  jsr      fade_sai.l
  07A10  move.w   $ff06.w, $c00004.l
  07A18  jsr      limpa_tela_toda.l
  07A1E  move.w   #$0, $fb06.w
  07A24  move.l   #$ff8900, $ff88a0.l
  07A2E  tst.w    $fb0e.w
  07A32  bne.b    loc_07A3A
  07A34  move.w   $f608.w, $fb0e.w
loc_07A3A:
  07A3A  jsr      rotina_04B84.l
  07A40  bsr.w    rotina_08116
  07A44  move.l   #$49200000, $c00004.l
  07A4E  lea.l    $78c8.l, a0
  07A54  jsr      nemesis_para_vram.l
  07A5A  lea.l    $ff0000.l, a1
  07A60  lea.l    $79b0.l, a0
  07A66  move.w   #$8049, d0
  07A6A  jsr      enigma.l
  07A70  move.l   #$e000, d0
  07A76  moveq    #$27, d2
  07A78  moveq    #$1b, d3
  07A7A  lea.l    $ff0000.l, a1
  07A80  jsr      mapa_da_ram_para_vram.l
  07A86  move.l   #$74800001, $c00004.l
  07A90  lea.l    $26b32c.l, a0
  07A96  jsr      nemesis_para_vram.l
  07A9C  lea.l    $ff0000.l, a1
  07AA2  lea.l    $26c886.l, a0
  07AA8  move.w   #$3a4, d0
  07AAC  jsr      enigma.l
  07AB2  move.l   #$c000, d0
  07AB8  moveq    #$27, d2
  07ABA  moveq    #$1b, d3
  07ABC  lea.l    $ff0000.l, a1
  07AC2  jsr      mapa_da_ram_para_vram.l
  07AC8  move.l   #$23cb2c, d1
  07ACE  move.l   #$b80, d3
  07AD4  move.w   #$280, d0
  07AD8  jsr      poe_dma_na_fila.l
  07ADE  move.w   #$805c, d1
  07AE2  moveq    #$1, d2
  07AE4  tst.b    $ff88ef.l
  07AEA  beq.b    loc_07AF0
  07AEC  moveq    #$9, d3
  07AEE  bra.b    loc_07AF2
loc_07AF0:
  07AF0  moveq    #$7, d3
loc_07AF2:
  07AF2  move.w   #$e8a6, d4
  07AF6  bsr.w    rotina_080DA
  07AFA  bsr.w    rotina_07D94
  07AFE  bsr.w    rotina_07E50
  07B02  bsr.w    rotina_07EB6
  07B06  bsr.w    rotina_07FBC
  07B0A  bsr.w    rotina_08074
  07B0E  lea.l    $df00.w, a0
  07B12  lea.l    $100(a0), a1
  07B16  moveq    #$0, d1
  07B18  move.b   $1f(a0), d1
  07B1C  subq.w   #$1, d1
  07B1E  moveq    #$0, d3
  07B20  move.b   $1f(a1), d3
  07B24  subq.w   #$1, d3
  07B26  add.w    d1, d1
  07B28  move.w   d1, d2
  07B2A  lsl.w    #$2, d1
  07B2C  add.w    d2, d1
  07B2E  add.w    d3, d3
  07B30  add.w    d3, d1
  07B32  addi.w   #$ab, d1
  07B36  cmpi.b   #$1, $e7(a0)
  07B3C  bhi.b    loc_07B40
  07B3E  addq.w   #$1, d1
loc_07B40:
  07B40  move.w   d1, $ff887e.l
  07B46  move.w   #$70, $ff8870.l
  07B4E  move.l   #$ff1000, $ff88d8.l
  07B58  move.w   #$4, d0
  07B5C  jsr      rotina_47216.l
  07B62  moveq    #$0, d1
  07B64  move.b   $1f(a1), d1
  07B68  subq.w   #$1, d1
  07B6A  moveq    #$0, d3
  07B6C  move.b   $1f(a0), d3
  07B70  subq.w   #$1, d3
  07B72  add.w    d1, d1
  07B74  move.w   d1, d2
  07B76  lsl.w    #$2, d1
  07B78  add.w    d2, d1
  07B7A  add.w    d3, d3
  07B7C  add.w    d3, d1
  07B7E  addi.w   #$ab, d1
  07B82  cmpi.b   #$1, $e7(a1)
  07B88  bhi.b    loc_07B8C
  07B8A  addq.w   #$1, d1
loc_07B8C:
  07B8C  move.w   d1, $ff887e.l
  07B92  move.w   #$1c0, $ff8870.l
  07B9A  move.l   #$ff3a00, $ff88d8.l
  07BA4  move.w   #$4, d0
  07BA8  jsr      rotina_47216.l
  07BAE  bsr.w    rotina_08268
  07BB2  cmpi.b   #$55, d0
  07BB6  bcc.w    loc_07BC2
  07BBA  move.w   #$70, d4
  07BBE  bra.w    loc_07BD2
loc_07BC2:
  07BC2  cmpi.b   #$aa, d0
  07BC6  bcs.b    loc_07BCE
  07BC8  move.w   #$150, d4
  07BCC  bra.b    loc_07BD2
loc_07BCE:
  07BCE  move.w   #$e0, d4
loc_07BD2:
  07BD2  move.w   #$e804, d0
  07BD6  move.w   d4, d2
  07BD8  moveq    #$c, d3
  07BDA  jsr      rotina_472EC.l
  07BE0  move.w   #$e904, d0
  07BE4  addi.w   #$1c, d4
  07BE8  move.w   d4, d2
  07BEA  moveq    #$c, d3
  07BEC  jsr      rotina_472EC.l
  07BF2  move.w   #$ea04, d0
  07BF6  addi.w   #$1c, d4
  07BFA  move.w   d4, d2
  07BFC  moveq    #$c, d3
  07BFE  jsr      rotina_472EC.l
  07C04  move.w   #$eb04, d0
  07C08  addi.w   #$1c, d4
  07C0C  move.w   d4, d2
  07C0E  moveq    #$c, d3
  07C10  jsr      rotina_472EC.l
  07C16  bsr.w    rotina_08268
  07C1A  cmpi.b   #$55, d0
  07C1E  bcc.w    loc_07C2A
  07C22  move.w   #$1c0, d4
  07C26  bra.w    loc_07C3A
loc_07C2A:
  07C2A  cmpi.b   #$aa, d0
  07C2E  bcs.b    loc_07C36
  07C30  move.w   #$2a0, d4
  07C34  bra.b    loc_07C3A
loc_07C36:
  07C36  move.w   #$230, d4
loc_07C3A:
  07C3A  move.w   #$e830, d0
  07C3E  move.w   d4, d2
  07C40  moveq    #$c, d3
  07C42  jsr      rotina_472EC.l
  07C48  move.w   #$e930, d0
  07C4C  addi.w   #$1c, d4
  07C50  move.w   d4, d2
  07C52  moveq    #$c, d3
  07C54  jsr      rotina_472EC.l
  07C5A  move.w   #$ea30, d0
  07C5E  addi.w   #$1c, d4
  07C62  move.w   d4, d2
  07C64  moveq    #$c, d3
  07C66  jsr      rotina_472EC.l
  07C6C  move.w   #$eb30, d0
  07C70  addi.w   #$1c, d4
  07C74  move.w   d4, d2
  07C76  moveq    #$c, d3
  07C78  jsr      rotina_472EC.l
  07C7E  lea.l    $23e93c.l, a6
  07C84  jsr      paleta_carrega.l
  07C8A  lea.l    $26d22e.l, a6
  07C90  jsr      paleta_carrega.l
  07C96  lea.l    $23e95c.l, a6
  07C9C  jsr      paleta_carrega.l
  07CA2  move.l   #$0, $ff8e00.l
  07CAC  move.l   #$0, $ff9200.l
  07CB6  move.w   #$8b00, $c00004.l
  07CBE  move.b   #$0, $ff8800.l
  07CC6  move.b   #$0, $ff8801.l
  07CCE  move.w   $ff04.w, $c00004.l
  07CD6  jsr      fade_entra.l
  07CDC  addq.w   #$2, $fb00.w
  07CE0  rts

modo42_resultado_laco:
  07CE2  move.b   $f705.w, d0
  07CE6  or.b     $f709.w, d0
  07CEA  andi.b   #$60, d0
  07CEE  beq.w    loc_07D26
  07CF2  bsr.w    rotina_07D66
  07CF6  move.w   #$14, $fb00.w
  07CFC  move.w   #$0, $fb06.w
  07D02  move.l   #$358, d0
  07D08  jsr      som_poe_na_fila.l
  07D0E  jsr      fade_sai.l
  07D14  lea.l    $df00.w, a1
  07D18  moveq    #$3, d7
loc_07D1A:
  07D1A  jsr      zera_128_bytes.l
  07D20  dbra     d7, loc_07D1A
  07D24  rts
loc_07D26:
  07D26  move.b   $f705.w, d0
  07D2A  or.b     $f709.w, d0
  07D2E  andi.b   #$90, d0
  07D32  beq.w    loc_07D64
  07D36  move.w   #$18, $fb00.w
  07D3C  move.w   #$0, $fb06.w
  07D42  move.l   #$362, d0
  07D48  jsr      som_poe_na_fila.l
  07D4E  jsr      fade_sai.l
  07D54  lea.l    $df00.w, a1
  07D58  moveq    #$3, d7
loc_07D5A:
  07D5A  jsr      zera_128_bytes.l
  07D60  dbra     d7, loc_07D5A
loc_07D64:
  07D64  rts

rotina_07D66:
  07D66  clr.w    $fb0a.w
  07D6A  lea.l    $df00.w, a0
  07D6E  clr.b    $e7(a0)
  07D72  clr.b    $e9(a0)
  07D76  clr.l    $80(a0)
  07D7A  clr.l    $ea(a0)
  07D7E  lea.l    $100(a0), a0
  07D82  clr.b    $e7(a0)
  07D86  clr.b    $e9(a0)
  07D8A  clr.l    $80(a0)
  07D8E  clr.l    $ea(a0)
  07D92  rts

rotina_07D94:
  07D94  lea.l    $df00.w, a0
  07D98  moveq    #$0, d1
  07D9A  move.b   $1f(a0), d1
  07D9E  subq.w   #$1, d1
  07DA0  add.w    d1, d1
  07DA2  move.w   d1, d2
  07DA4  lsl.w    #$2, d1
  07DA6  add.w    d2, d1
  07DA8  lea.l    $7dde(pc, d1.w), a1
  07DAC  moveq    #$4, d2
  07DAE  moveq    #$0, d3
  07DB0  move.w   #$e504, d0
  07DB4  jsr      mapa_da_ram_para_vram.l
  07DBA  lea.l    $100(a0), a0
  07DBE  moveq    #$0, d1
  07DC0  move.b   $1f(a0), d1
  07DC4  subq.w   #$1, d1
  07DC6  add.w    d1, d1
  07DC8  move.w   d1, d2
  07DCA  lsl.w    #$2, d1
  07DCC  add.w    d2, d1
  07DCE  lea.l    $7e10(pc, d1.w), a1
  07DD2  moveq    #$4, d2
  07DD4  move.w   #$e542, d0
  07DD8  jmp      mapa_da_ram_para_vram.l
  07DDE  dc       86ce 86e5 86d2 86d9 86b5 86cf 86d9 86ce 86e7 86d2 86e0 86ce 86da 86da 86e6 86e7
  07DFE  dc       86ce 86db 86b5 86b5 86e3 86d6 86d0 86e1 86e6 86b5 86ce 86e5 86d2 86d9 86cf 86d9
  07E1E  dc       86ce 86e7 86d2 86e0 86ce 86da 86da 86e6 86b5 86b5 86e7 86ce 86db 86e3 86d6 86d0
  07E3E  dc       86e1 86e6 0250 0250 0110 0000 0050 00a0 0160

rotina_07E50:
  07E50  lea.l    $df00.w, a0
  07E54  move.w   $c(a0), d0
  07E58  move.w   $7e42(pc, d0.w), d0
  07E5C  lea.l    $ff0000.l, a6
  07E62  move.w   #$4001, d3
  07E66  jsr      rotina_48686.l
  07E6C  lea.l    $100(a0), a0
  07E70  move.w   $c(a0), d0
  07E74  move.w   $7e42(pc, d0.w), d0
  07E78  lea.l    $ff0480.l, a6
  07E7E  move.w   #$4025, d3
  07E82  jsr      rotina_48686.l
  07E88  move.l   #$c001, d1
  07E8E  move.w   #$5, d2
  07E92  move.w   #$5, d3
  07E96  move.w   #$e310, d4
  07E9A  bsr.w    rotina_080DA
  07E9E  move.l   #$c025, d1
  07EA4  move.w   #$5, d2
  07EA8  move.w   #$5, d3
  07EAC  move.w   #$e334, d4
  07EB0  bsr.w    rotina_080DA
  07EB4  rts

rotina_07EB6:
  07EB6  lea.l    $7f40.l, a1
  07EBC  move.w   #$e112, d0
  07EC0  bsr.w    rotina_08142
  07EC4  lea.l    $7f50.l, a1
  07ECA  move.w   #$e12e, d0
  07ECE  bsr.w    rotina_08142
  07ED2  lea.l    $7f72.l, a1
  07ED8  move.w   #$e4a4, d0
  07EDC  bsr.w    rotina_08142
  07EE0  lea.l    $7f7a.l, a1
  07EE6  move.w   #$e186, d0
  07EEA  moveq    #$4, d2
  07EEC  moveq    #$0, d3
  07EEE  jsr      mapa_da_ram_para_vram.l
  07EF4  move.w   #$e1c0, d0
  07EF8  jsr      mapa_da_ram_para_vram.l
  07EFE  lea.l    $24b9b8.l, a1
  07F04  move.w   #$e21a, d0
  07F08  moveq    #$d, d2
  07F0A  jsr      mapa_da_ram_para_vram.l
  07F10  lea.l    $7f9e.l, a1
  07F16  move.w   #$e822, d0
  07F1A  moveq    #$5, d2
  07F1C  jsr      mapa_da_ram_para_vram.l
  07F22  lea.l    $7faa.l, a1
  07F28  move.w   #$ec84, d0
  07F2C  moveq    #$2, d2
  07F2E  jsr      mapa_da_ram_para_vram.l
  07F34  move.w   #$ecbc, d0
  07F38  jsr      mapa_da_ram_para_vram.l
  07F3E  rts
  07F40  dc       8000 000b 000a 001d 001d 0015 000e ffff 8000 0016 0018 000d 000e ffff 8000 0020
  07F60  dc       0012 0017 ffff a000 0015 0018 001c 000e ffff a000 001f 001c ffff 86ca 86b5 86ca
  07F80  dc       86b5 86ca 86cf 86ce 86df 86d2 86b5 86d8 86db 86e2 86d0 86d9 86d2 86b5 a6c3 a6ca
  07FA0  dc       86e1 86dc 86e1 86ce 86d9 86e4 86d6 86db 86b5 86b5 86b5 86ca 86ca 86ca

rotina_07FBC:
  07FBC  lea.l    $df00.w, a0
  07FC0  move.b   $e7(a0), d4
  07FC4  beq.w    loc_07FE8
  07FC8  cmpi.b   #$1, d4
  07FCC  beq.b    loc_07FD6
  07FCE  lea.l    $7fb8.l, a1
  07FD4  bra.b    loc_07FDC
loc_07FD6:
  07FD6  lea.l    $7fb4.l, a1
loc_07FDC:
  07FDC  move.w   #$e520, d0
  07FE0  moveq    #$1, d2
  07FE2  jsr      mapa_da_ram_para_vram.l
loc_07FE8:
  07FE8  clr.w    d6
  07FEA  move.b   $1f(a0), d6
  07FEE  lea.l    $100(a0), a0
  07FF2  move.b   $e7(a0), d5
  07FF6  beq.w    loc_0801A
  07FFA  cmpi.b   #$1, d5
  07FFE  beq.b    loc_08008
  08000  lea.l    $7fb8.l, a1
  08006  bra.b    loc_0800E
loc_08008:
  08008  lea.l    $7fb4.l, a1
loc_0800E:
  0800E  move.w   #$e52c, d0
  08012  moveq    #$1, d2
  08014  jsr      mapa_da_ram_para_vram.l
loc_0801A:
  0801A  clr.w    d7
  0801C  move.b   $1f(a0), d7
  08020  cmp.b    d4, d5
  08022  bcc.w    loc_0804E
  08026  lea.l    $7f5c.l, a1
  0802C  move.w   #$e68e, d0
  08030  bsr.w    rotina_08142
  08034  lea.l    $7f66.l, a1
  0803A  move.w   #$e6b4, d0
  0803E  bsr.w    rotina_08142
  08042  lea.l    $fb1d.w, a4
  08046  addq.b   #$1, (a4, d6.w)
  0804A  bra.w    loc_08072
loc_0804E:
  0804E  lea.l    $7f66.l, a1
  08054  move.w   #$e68e, d0
  08058  bsr.w    rotina_08142
  0805C  lea.l    $7f5c.l, a1
  08062  move.w   #$e6b4, d0
  08066  bsr.w    rotina_08142
  0806A  lea.l    $fb22.w, a4
  0806E  addq.b   #$1, (a4, d7.w)
loc_08072:
  08072  rts

rotina_08074:
  08074  lea.l    $fb1e.w, a0
  08078  move.w   #$e922, d4
  0807C  moveq    #$0, d7
  0807E  tst.b    $ff88ef.l
  08084  beq.b    loc_0808A
  08086  moveq    #$4, d2
  08088  bra.b    loc_0808C
loc_0808A:
  0808A  moveq    #$3, d2
loc_0808C:
  0808C  moveq    #$0, d1
  0808E  move.b   (a0)+, d1
  08090  add.l    d1, d7
  08092  bsr.w    rotina_081E6
  08096  addi.w   #$100, d4
  0809A  dbra     d2, loc_0808C
  0809E  move.w   #$ec8c, d0
  080A2  bsr.w    rotina_08224
  080A6  lea.l    $fb23.w, a0
  080AA  move.w   #$e92a, d4
  080AE  moveq    #$0, d7
  080B0  tst.b    $ff88ef.l
  080B6  beq.b    loc_080BC
  080B8  moveq    #$4, d2
  080BA  bra.b    loc_080BE
loc_080BC:
  080BC  moveq    #$3, d2
loc_080BE:
  080BE  moveq    #$0, d1
  080C0  move.b   (a0)+, d1
  080C2  add.l    d1, d7
  080C4  bsr.w    rotina_081E6
  080C8  addi.w   #$100, d4
  080CC  dbra     d2, loc_080BE
  080D0  move.w   #$ecc4, d0
  080D4  bsr.w    rotina_08224
  080D8  rts

rotina_080DA:
  080DA  bsr.w    rotina_080FC
  080DE  lea.l    $c00000.l, a1
loc_080E4:
  080E4  move.w   d2, d0
loc_080E6:
  080E6  move.w   d1, (a1)
  080E8  addq.w   #$1, d1
  080EA  dbra     d0, loc_080E6
  080EE  addi.w   #$80, d4
  080F2  bsr.w    rotina_080FC
  080F6  dbra     d3, loc_080E4
  080FA  rts

rotina_080FC:
  080FC  moveq    #$0, d0
  080FE  move.w   d4, d0
  08100  lsl.l    #$2, d0
  08102  move.w   d4, d0
  08104  andi.w   #$3fff, d0
  08108  ori.w    #$4000, d0
  0810C  swap     d0
  0810E  move.l   d0, $c00004.l
  08114  rts

rotina_08116:
  08116  move.l   #$62000001, $c00004.l
  08120  lea.l    $6f82.l, a0
  08126  jsr      nemesis_para_vram.l
  0812C  move.l   #$67000001, $c00004.l
  08136  lea.l    $7208.l, a0
  0813C  jmp      nemesis_para_vram.l

rotina_08142:
  08142  movem.l  d1-d2/a1-a3, -(a7)
  08146  jsr      rotina_32210.l
  0814C  lea.l    $c00000.l, a2
  08152  move.w   (a1)+, d2
  08154  movea.l  a1, a3
loc_08156:
  08156  move.w   (a3)+, d1
  08158  bmi.w    loc_0816C
  0815C  lsl.w    #$2, d1
  0815E  addi.w   #$310, d1
  08162  or.w     d2, d1
  08164  move.w   d1, (a2)
  08166  addq.w   #$2, d1
  08168  move.w   d1, (a2)
  0816A  bra.b    loc_08156
loc_0816C:
  0816C  addi.w   #$80, d0
  08170  jsr      rotina_32210.l
loc_08176:
  08176  move.w   (a1)+, d1
  08178  bmi.w    loc_0818C
  0817C  lsl.w    #$2, d1
  0817E  addi.w   #$311, d1
  08182  or.w     d2, d1
  08184  move.w   d1, (a2)
  08186  addq.w   #$2, d1
  08188  move.w   d1, (a2)
  0818A  bra.b    loc_08176
loc_0818C:
  0818C  movem.l  (a7)+, d1-d2/a1-a3
  08190  rts

rotina_08192:
  08192  movem.l  d0-d2/a2, -(a7)
  08196  jsr      rotina_081CC.l
  0819C  lea.l    $c00000.l, a2
  081A2  move.w   d1, d2
  081A4  lsl.w    #$2, d2
  081A6  addi.w   #$8310, d2
  081AA  move.w   d2, (a2)
  081AC  addq.w   #$2, d2
  081AE  move.w   d2, (a2)
  081B0  addi.w   #$80, d0
  081B4  jsr      rotina_081CC.l
  081BA  lsl.w    #$2, d1
  081BC  addi.w   #$8311, d1
  081C0  move.w   d1, (a2)
  081C2  addq.w   #$2, d1
  081C4  move.w   d1, (a2)
  081C6  movem.l  (a7)+, d0-d2/a2
  081CA  rts

rotina_081CC:
  081CC  moveq    #$0, d2
  081CE  move.w   d0, d2
  081D0  lsl.l    #$2, d2
  081D2  move.w   d0, d2
  081D4  andi.w   #$3fff, d2
  081D8  ori.w    #$4000, d2
  081DC  swap     d2
  081DE  move.l   d2, $c00004.l
  081E4  rts

rotina_081E6:
  081E6  bsr.w    rotina_080FC
  081EA  cmpi.l   #$63, d1
  081F0  bls.b    loc_081F4
  081F2  moveq    #$63, d1
loc_081F4:
  081F4  lea.l    $821c.l, a6
  081FA  moveq    #$1, d6
loc_081FC:
  081FC  moveq    #$0, d5
  081FE  move.l   (a6)+, d3
loc_08200:
  08200  sub.l    d3, d1
  08202  bcs.w    loc_0820A
  08206  addq.w   #$1, d5
  08208  bra.b    loc_08200
loc_0820A:
  0820A  add.l    d3, d1
  0820C  addi.w   #$86c0, d5
  08210  move.w   d5, $c00000.l
  08216  dbra     d6, loc_081FC
  0821A  rts
  0821C  dc       0000 000a 0000 0001

rotina_08224:
  08224  cmpi.l   #$63, d7
  0822A  bls.b    loc_0822E
  0822C  moveq    #$63, d7
loc_0822E:
  0822E  clr.w    d4
  08230  moveq    #$1, d6
  08232  lea.l    $8260.l, a6
loc_08238:
  08238  moveq    #$0, d5
  0823A  move.l   (a6)+, d3
loc_0823C:
  0823C  or.w     d3, d3
  0823E  sub.l    d3, d7
  08240  bcs.b    loc_08246
  08242  addq.w   #$1, d5
  08244  bra.b    loc_0823C
loc_08246:
  08246  add.l    d3, d7
  08248  or.w     d5, d4
  0824A  bne.w    loc_0824E
loc_0824E:
  0824E  moveq    #$0, d1
  08250  add.l    d5, d1
  08252  jsr      rotina_08192.l
  08258  addq.w   #$4, d0
  0825A  dbra     d6, loc_08238
  0825E  rts
  08260  dc       0000 000a 0000 0001

rotina_08268:
  08268  move.w   $fb0e.w, d0
  0826C  lsl.w    #$2, d0
  0826E  add.w    $fb0e.w, d0
  08272  addi.w   #$3711, d0
  08276  move.w   d0, $fb0e.w
  0827A  lsr.w    #$8, d0
  0827C  rts

rotina_0827E:
  0827E  clr.w    $cc(a0)
  08282  move.w   $c(a0), d0
  08286  bpl.b    loc_08296
loc_08288:
  08288  move.w   #$4, $c(a0)
  0828E  move.w   #$5c, $0(a0)
  08294  rts
loc_08296:
  08296  cmpi.w   #$5a, $0(a0)
  0829C  bcs.b    loc_082FA
  0829E  beq.b    loc_082CA
  082A0  cmpi.w   #$60, $0(a0)
  082A6  beq.b    loc_082EC
  082A8  cmpi.w   #$64, $0(a0)
  082AE  beq.b    loc_082EC
  082B0  cmpi.w   #$5c, $0(a0)
  082B6  beq.b    loc_08288
  082B8  cmpi.w   #$5e, $0(a0)
  082BE  beq.b    loc_082C6
  082C0  tst.w    $a0(a0)
  082C4  beq.b    loc_082EC
loc_082C6:
  082C6  subq.w   #$1, $a0(a0)
loc_082CA:
  082CA  clr.l    $80(a0)
  082CE  clr.b    $f0(a0)
  082D2  clr.l    $ea(a0)
  082D6  clr.w    $94(a0)
  082DA  move.w   $ff0a.w, $8a(a0)
  082E0  subq.w   #$1, $8a(a0)
  082E4  bset.b   #$7, $6c(a0)
  082EA  bra.b    loc_0830E
loc_082EC:
  082EC  move.w   #$60, $0(a0)
  082F2  clr.w    $a0(a0)
  082F6  bra.w    loc_0FACC
loc_082FA:
  082FA  cmpi.w   #$4, $c(a0)
  08300  bne.b    loc_0830E
  08302  tst.l    $fb02.w
  08306  bne.b    loc_0830E
  08308  move.b   #$1, $ff1e.w
loc_0830E:
  0830E  addq.b   #$4, $6c(a0)
  08312  cmpi.w   #$6, $fb04.w
  08318  bcs.b    loc_08324
  0831A  cmpi.w   #$1, $fb02.w
  08320  bne.b    loc_08354
  08322  bra.b    loc_0834E
loc_08324:
  08324  tst.w    $fb02.w
  08328  bne.b    loc_08354
  0832A  cmpi.w   #$5, $fb04.w
  08330  bne.b    loc_0834E
  08332  tst.b    $ff8815.l
  08338  bne.b    loc_08354
  0833A  lea.l    $fb10.w, a1
  0833E  cmpa.w   #$df00, a0
  08342  beq.b    loc_08348
  08344  lea.l    $fb11.w, a1
loc_08348:
  08348  bset.b   #$0, (a1)
  0834C  bne.b    loc_08354
loc_0834E:
  0834E  bset.b   #$7, $6c(a0)
loc_08354:
  08354  move.w   $fb04.w, d0
  08358  add.w    d0, d0
  0835A  lea.l    $855a(pc), a1
  0835E  move.w   (a1, d0.w), d0
  08362  lea.l    (a1, d0.w), a1
  08366  move.w   $fb02.w, d0
  0836A  add.w    d0, d0
  0836C  adda.w   (a1, d0.w), a1
  08370  cmpi.l   #$30004, $fb02.w
  08378  bne.b    loc_08390
  0837A  cmpi.b   #$1, $fb08.w
  08380  beq.b    loc_0838A
  08382  cmpi.b   #$4, $fb08.w
  08388  bne.b    loc_08390
loc_0838A:
  0838A  lea.l    $862c(pc), a1
  0838E  bra.b    loc_083AE
loc_08390:
  08390  cmpi.l   #$5, $fb02.w
  08398  bne.b    loc_083AE
  0839A  lea.l    $8636(pc), a1
  0839E  moveq    #$0, d0
  083A0  move.b   $ff88e3.l, d0
  083A6  muls.w   #$a, d0
  083AA  lea.l    (a1, d0.w), a1
loc_083AE:
  083AE  move.w   (a1)+, $40(a0)
  083B2  move.w   (a1)+, $44(a0)
  083B6  cmpa.w   #$df00, a0
  083BA  beq.b    loc_083D2
  083BC  cmpi.l   #$30007, $fb02.w
  083C4  bne.b    loc_083CC
  083C6  subq.w   #$8, $44(a0)
  083CA  bra.b    loc_083D2
loc_083CC:
  083CC  subi.w   #$10, $44(a0)
loc_083D2:
  083D2  move.w   #$f0, $5c(a0)
  083D8  move.w   #$48, $0(a0)
  083DE  bclr.b   #$2, $6f(a0)
  083E4  move.w   $c(a0), d0
  083E8  add.w    d0, d0
  083EA  move.l   $83fe(pc, d0.w), $4c(a0)
  083F0  move.w   #$40, $3c(a0)
  083F6  clr.w    $68(a0)
  083FA  move.w   (a1)+, d0
  083FC  bra.b    loc_08446
  083FE  dc       fff8 0000 fff8 0000 fff7 4000 fff8 4000 fff8 0000 fff8 0000 fff8 0000

rotina_0841A:
  0841A  bset.b   #$7, $6c(a0)
  08420  move.w   $fb04.w, d0
  08424  add.w    d0, d0
  08426  lea.l    $855a(pc), a1
  0842A  move.w   (a1, d0.w), d0
  0842E  lea.l    (a1, d0.w), a1
  08432  move.w   $fb02.w, d0
  08436  add.w    d0, d0
  08438  adda.w   (a1, d0.w), a1
  0843C  addq.w   #$6, a1
  0843E  move.w   #$58, $0(a0)
  08444  moveq    #$22, d0
loc_08446:
  08446  add.w    (a1)+, d0
  08448  move.w   d0, $e(a0)
  0844C  lsr.w    #$1, d0
  0844E  cmpi.w   #$2f, d0
  08452  bne.b    loc_08476
  08454  move.b   #$1, $f508.w
  0845A  move.b   #$1, $ff8815.l
  08462  bset.b   #$0, $f513.w
  08468  beq.b    loc_084C6
  0846A  andi.w   #$1, $e(a0)
  08470  ori.w    #$2, $e(a0)
loc_08476:
  08476  cmpi.w   #$11, d0
  0847A  bne.b    loc_084C6
  0847C  move.l   #$ff000000, $3c(a0)
  08484  move.w   #$58, $0(a0)
  0848A  cmpi.l   #$10002, $fb02.w
  08492  bne.b    loc_084C6
  08494  cmpa.w   #$e000, a0
  08498  bne.b    loc_084C6
  0849A  tst.b    $df(a0)
  0849E  beq.b    loc_084C6
  084A0  clr.b    $df(a0)
  084A4  move.l   $df40.w, $40(a0)
  084AA  move.l   $df44.w, d0
  084AE  subi.l   #$100000, d0
  084B4  cmpi.l   #$a80000, d0
  084BA  bcc.b    loc_084C2
  084BC  move.l   #$a80000, d0
loc_084C2:
  084C2  move.l   d0, $44(a0)
loc_084C6:
  084C6  tst.w    $40(a0)
  084CA  bmi.b    loc_08528
  084CC  movem.l  a1, -(a7)
  084D0  cmpi.w   #$2, $fb04.w
  084D6  bne.b    loc_08524
  084D8  cmpi.w   #$0, $fb02.w
  084DE  beq.b    loc_084FC
  084E0  cmpi.w   #$2, $fb02.w
  084E6  bne.b    loc_08524
  084E8  cmpi.w   #$70, $ff8854.l
  084F0  bne.b    loc_08510
  084F2  cmpi.w   #$20, $3c(a0)
  084F8  ble.b    loc_08524
  084FA  bra.b    loc_08510
loc_084FC:
  084FC  move.w   #$b8, $44(a0)
  08502  cmpi.w   #$640, $40(a0)
  08508  bcs.b    loc_08524
  0850A  move.w   #$6c0, d0
  0850E  bra.b    loc_08520
loc_08510:
  08510  move.w   $44(a0), d0
  08514  subi.w   #$a0, d0
  08518  add.w    d0, d0
  0851A  neg.w    d0
  0851C  addi.w   #$128, d0
loc_08520:
  08520  move.w   d0, $40(a0)
loc_08524:
  08524  movem.l  (a7)+, a1
loc_08528:
  08528  move.w   #$4ce, d0
  0852C  cmpa.w   #$df00, a0
  08530  beq.b    loc_08542
  08532  move.w   #$519, d0
  08536  movem.l  d0/a1, -(a7)
  0853A  jsr      rotina_04FC6.l
  08540  bra.b    loc_0854C
loc_08542:
  08542  movem.l  d0/a1, -(a7)
  08546  jsr      rotina_04F90.l
loc_0854C:
  0854C  movem.l  (a7)+, d0/a1
  08550  add.w    (a1)+, d0
  08552  move.w   d0, $a(a0)
  08556  bra.w    loc_0869E
  0855A  dc       0010 0016 001c 0022 0028 0038 0048 0052 004a 005e 005e 004e 0062 0058 003e 0066
  0857A  dc       0084 007e 007e 0088 0046 0078 0078 0078 0064 006e 008c 0046 0036 0036 0036 0036
  0859A  dc       0036 0036 0036 0036 0076 0058 0058 0058 0058 006c 001c 001c 0076 ffe8 00d8 0036
  085BA  dc       0001 0000 0048 00d8 0002 0001 0000 0048 00d8 0000 0001 0000 0048 00d8 0000 0001
  085DA  dc       2000 05e8 00d8 0000 0000 0000 0048 0160 0002 0001 0000 0048 00d8 0022 0001 0000
  085FA  dc       ffe8 00d8 0002 0001 0000 ffe8 00d0 0002 0001 0000 0048 00f0 0004 0001 0000 0048
  0861A  dc       00d8 0002 0001 0000 0008 00e0 005e 0001 0000 0028 0070 0002 0001 2000 02b0 00b0
  0863A  dc       0000 0000 0000 0250 00b0 0000 0000 0000 0348 00b0 0000 0000 0000 0448 00b0 0000
  0865A  dc       0000 0000 0210 00b0 0000 0000 0000 02c8 00b0 0000 0000 0000 03c8 00b0 0000 0000
  0867A  dc       0000 04c8 00b0 0000 0001 0000 05d0 00b0 0000 0001 0000 0004 0004 0004 0004 0004
  0869A  dc       0004 0004
loc_0869E:
  0869E  move.w   $c(a0), d0
  086A2  move.w   $8690(pc, d0.w), $30(a0)
  086A8  sf.b     $1e(a0)
  086AC  clr.l    $38(a0)
  086B0  clr.l    $50(a0)
  086B4  clr.l    $54(a0)
  086B8  sf.b     $58(a0)
  086BC  clr.b    $59(a0)
  086C0  sf.b     $5a(a0)
  086C4  sf.b     $5b(a0)
  086C8  clr.w    $5e(a0)
  086CC  clr.w    $60(a0)
  086D0  sf.b     $6f(a0)
  086D4  sf.b     $98(a0)
  086D8  clr.b    $9a(a0)
  086DC  sf.b     $9b(a0)
  086E0  sf.b     $89(a0)
  086E4  sf.b     $af(a0)
  086E8  clr.b    $b4(a0)
  086EC  clr.b    $b5(a0)
  086F0  clr.b    $c0(a0)
  086F4  clr.b    $c1(a0)
  086F8  clr.w    $c2(a0)
  086FC  sf.b     $cb(a0)
  08700  sf.b     $ca(a0)
  08704  clr.w    $fa(a0)
  08708  clr.l    $fc(a0)
  0870C  clr.w    $c8(a0)
  08710  sf.b     $f7(a0)
  08714  clr.w    $f8(a0)
  08718  clr.b    $e6(a0)
  0871C  clr.b    $e8(a0)
  08720  sf.b     $e1(a0)
  08724  sf.b     $df(a0)
  08728  clr.b    $f1(a0)
  0872C  clr.b    $f2(a0)
  08730  clr.b    $f3(a0)
  08734  clr.w    $f4(a0)
  08738  clr.b    $f6(a0)
  0873C  cmpi.w   #$58, $0(a0)
  08742  bne.b    loc_0874A
  08744  bset.b   #$5, $5b(a0)
loc_0874A:
  0874A  cmpi.w   #$48, $0(a0)
  08750  beq.b    loc_08760
  08752  clr.w    $5c(a0)
  08756  bra.b    loc_08760
  08758  dc       0611 0401 0203 0500
loc_08760:
  08760  move.w   $c(a0), d0
  08764  lsr.w    #$1, d0
  08766  move.b   $8758(pc, d0.w), $1f(a0)
  0876C  bset.b   #$3, $5a(a0)
  08772  move.w   #$ffff, $a6(a0)
  08778  move.w   #$ffff, $10(a0)
  0877E  move.b   #$9c, $1e(a0)
  08784  bset.b   #$0, $86(a0)
  0878A  bclr.b   #$7, $6c(a0)
  08790  beq.b    loc_0879E
  08792  move.b   #$34, $6c(a0)
  08798  move.b   $6c(a0), $6d(a0)
loc_0879E:
  0879E  bclr.b   #$6, $1e(a0)
  087A4  tst.b    $ff8820.l
  087AA  beq.w    loc_08876
  087AE  cmpi.w   #$8, $c(a0)
  087B4  bne.b    loc_087D2
  087B6  clr.b    $88(a0)
  087BA  bset.b   #$6, $1e(a0)
  087C0  move.b   #$0, $87(a0)
  087C6  cmpa.w   #$df00, a0
  087CA  beq.b    loc_087D2
  087CC  move.b   #$2, $87(a0)
loc_087D2:
  087D2  move.w   #$78, $5c(a0)
  087D8  move.w   #$14, $0(a0)
  087DE  clr.l    $3c(a0)
  087E2  move.w   #$ff80, $38(a0)
  087E8  cmpi.w   #$2, $c(a0)
  087EE  ble.w    loc_08876
  087F2  cmpi.w   #$c, $c(a0)
  087F8  beq.b    loc_08876
  087FA  bsr.w    rotina_08902
  087FE  move.l   a2, $c4(a0)
  08802  move.w   #$68, $c(a2)
  08808  move.w   #$2, $0(a2)
  0880E  bset.b   #$3, $5a(a2)
  08814  clr.l    $3c(a2)
  08818  clr.l    $38(a2)
  0881C  move.w   #$180, $a(a2)
  08822  cmpi.w   #$7, $fb04.w
  08828  bne.b    loc_08830
  0882A  move.w   #$3ec, $a(a2)
loc_08830:
  08830  move.w   #$ffff, $10(a2)
  08836  bset.b   #$4, $1e(a2)
  0883C  bset.b   #$2, $1e(a2)
  08842  bclr.b   #$6, $1e(a2)
  08848  bset.b   #$3, $1e(a2)
  0884E  clr.w    $e(a2)
  08852  move.w   #$6, $30(a2)
  08858  bra.b    loc_08876
  0885A  dc       0000 0000 0000 0000 fff4 0004 fff4 0004 fff4 0004 fff4 0004 0000 0000
loc_08876:
  08876  bra.w    rotina_0DB34

rotina_0887A:
  0887A  clr.b    $f50d.w
  0887E  lea.l    paleta_linha0(pc), a6
  08882  jsr      paleta_carrega.l
  08888  cmpi.l   #$30004, $fb02.w
  08890  beq.b    loc_088AE
  08892  cmpi.l   #$10001, $fb02.w
  0889A  bne.b    loc_088C4
  0889C  move.b   #$1, $f50d.w
  088A2  lea.l    $88e4(pc), a6
  088A6  jsr      paleta_carrega.l
  088AC  rts
loc_088AE:
  088AE  cmpi.b   #$1, $fb08.w
  088B4  beq.b    loc_088BE
  088B6  cmpi.b   #$4, $fb08.w
  088BC  bne.b    loc_088C4
loc_088BE:
  088BE  move.b   #$1, $f511.w
loc_088C4:
  088C4  rts

paleta_linha0:
  088C6  dc       1eee 2222 36ae 426a 5026 602e 7008 8eaa 9c66 a842 baaa c666 d0ee e08e f001 1efe
  088E6  dc       2232 36be 427a 5036 603e 7018 8eba 9c76 a852 baba c676 d0fe e09e f011

rotina_08902:
  08902  movem.l  d2, -(a7)
  08906  lea.l    $f180.w, a2
  0890A  move.w   #$c, d2
loc_0890E:
  0890E  tst.w    $0(a2)
  08912  beq.b    loc_08920
  08914  lea.l    -$80(a2), a2
  08918  dbra     d2, loc_0890E
  0891C  bra.w    loc_08938
loc_08920:
  08920  clr.l    $50(a2)
  08924  clr.l    $54(a2)
  08928  clr.b    $1f(a2)
  0892C  clr.b    $58(a2)
  08930  clr.b    $5a(a2)
  08934  clr.b    $5b(a2)
loc_08938:
  08938  movem.l  (a7)+, d2
  0893C  rts

rotina_0893E:
  0893E  move.w   #$2, $0(a0)
  08944  andi.w   #$1, $e(a0)
  0894A  ori.w    #$1, $e(a0)
  08950  move.w   $fb04.w, d0
  08954  add.w    d0, d0
  08956  move.w   $89ba(pc, d0.w), d0
  0895A  lea.l    $89ba(pc, d0.w), a1
  0895E  move.w   $fb02.w, d0
  08962  add.w    d0, d0
  08964  add.w    d0, d0
  08966  move.w   (a1, d0.w), d1
  0896A  cmpa.w   #$df00, a0
  0896E  beq.b    loc_0897A
  08970  addi.w   #$100, d1
  08974  andi.w   #$fffe, $e(a0)
loc_0897A:
  0897A  move.w   d1, $40(a0)
  0897E  move.w   $2(a1, d0.w), $44(a0)
  08984  clr.w    $8a(a0)
  08988  cmpa.w   #$df00, a0
  0898C  beq.b    loc_0899A
  0898E  jsr      rotina_04FC6.l
  08994  move.w   #$2519, d0
  08998  bra.b    loc_089A4
loc_0899A:
  0899A  jsr      rotina_04F90.l
  089A0  move.w   #$4ce, d0
loc_089A4:
  089A4  move.w   d0, $a(a0)
  089A8  clr.l    $3c(a0)
  089AC  clr.l    $38(a0)
  089B0  bset.b   #$7, $6c(a0)
  089B6  bra.w    loc_0869E
  089BA  dc       0010 001c 0028 0034 0034 0040 0060 0060 0100 00c0 0100 00c0 0100 00c0 0280 00c0
  089DA  dc       0280 00c0 0280 00c0 02e0 00b0 02e0 00b0 02e0 00b0 0200 00c0 0200 00c0 0200 00c0
  089FA  dc       0020 00d8 0020 00d8 0020 00d8 0020 00d8 0020 00d8 0020 00d8 0020 00d8 0020 00d8
  08A1A  dc       0168 00d8 0168 00d8 0280 00d8 0280 00d8 0280 00d8 1efe 2232 36be 427a 5036 603e
  08A3A  dc       7018 8eba 9c76 a852 baba c676 d0fe e09e f011

rotina_08A4C:
  08A4C  bsr.w    rotina_0EF0A
  08A50  move.l   d7, d0
  08A52  swap     d0
  08A54  btst.b   #$d, d0
  08A58  beq.b    loc_08A76
  08A5A  move.w   $fb18.w, d0
  08A5E  cmpi.w   #$c, d0
  08A62  bcc.b    loc_08A72
  08A64  cmpi.w   #$6, d0
  08A68  bcc.b    loc_08A6E
  08A6A  moveq    #$0, d0
  08A6C  bra.b    loc_08A7A
loc_08A6E:
  08A6E  moveq    #$2, d0
  08A70  bra.b    loc_08A7A
loc_08A72:
  08A72  moveq    #$4, d0
  08A74  bra.b    loc_08A7A
loc_08A76:
  08A76  move.w   $fb16.w, d0
loc_08A7A:
  08A7A  beq.b    loc_08AAE
  08A7C  move.w   d7, d1
  08A7E  andi.w   #$7070, d1
  08A82  andi.w   #$8f8f, d7
  08A86  lsr.w    #$1, d1
  08A88  move.w   d1, d3
  08A8A  andi.w   #$7070, d1
  08A8E  andi.w   #$808, d3
  08A92  lsl.w    #$3, d3
  08A94  or.w     d3, d1
  08A96  cmpi.w   #$2, d0
  08A9A  bne.b    loc_08AAC
  08A9C  lsr.w    #$1, d1
  08A9E  move.w   d1, d3
  08AA0  andi.w   #$7070, d1
  08AA4  andi.w   #$808, d3
  08AA8  lsl.w    #$3, d3
  08AAA  or.w     d3, d1
loc_08AAC:
  08AAC  or.w     d1, d7
loc_08AAE:
  08AAE  rts

rotina_08AB0:
  08AB0  btst.b   #$d, d7
  08AB4  beq.b    loc_08B06
  08AB6  move.w   d7, d1
  08AB8  andi.w   #$707, d1
  08ABC  andi.w   #$f8f8, d7
  08AC0  move.w   $fb18.w, d0
  08AC4  cmpi.w   #$c, d0
  08AC8  bcc.b    loc_08AD4
  08ACA  cmpi.w   #$6, d0
  08ACE  bcs.b    loc_08AD8
  08AD0  subq.w   #$6, d0
  08AD2  bra.b    loc_08AD8
loc_08AD4:
  08AD4  subi.w   #$c, d0
loc_08AD8:
  08AD8  andi.w   #$6, d0
  08ADC  beq.b    loc_08B04
  08ADE  move.w   d1, d3
  08AE0  lsr.w    #$1, d1
  08AE2  andi.w   #$303, d1
  08AE6  andi.w   #$101, d3
  08AEA  lsl.w    #$2, d3
  08AEC  or.w     d3, d1
  08AEE  cmpi.w   #$2, d0
  08AF2  beq.b    loc_08B04
  08AF4  move.w   d1, d3
  08AF6  lsr.w    #$1, d1
  08AF8  andi.w   #$303, d1
  08AFC  andi.w   #$101, d3
  08B00  lsl.w    #$2, d3
  08B02  or.w     d3, d1
loc_08B04:
  08B04  or.w     d1, d7
loc_08B06:
  08B06  rts
