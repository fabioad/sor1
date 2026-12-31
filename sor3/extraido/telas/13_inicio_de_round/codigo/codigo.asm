; ROUND n START (modos 28 e 2A)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x005558-0x005CAC =====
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
