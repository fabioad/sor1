; Interpretador das historias (modos 24 e 26)

modo24_historia:
  456BA  cmpi.w   #$5, $ff88ec.l
  456C2  bne.b    loc_456D4
  456C4  tst.b    $ff88f1.l
  456CA  bne.b    loc_456D4
  456CC  move.w   #$a, $ff88ec.l
loc_456D4:
  456D4  move.w   $ff06.w, $c00004.l
  456DC  cmpi.w   #$6, $ff88ec.l
  456E4  beq.b    loc_456EE
  456E6  jsr      limpa_tela_toda.l
  456EC  bra.b    loc_4572A
loc_456EE:
  456EE  jsr      rotina_01E86.l
  456F4  jsr      rotina_01E70.l
  456FA  move.l   #$40000000, $c00004.l
  45704  moveq    #$0, d1
  45706  lea.l    $c00000.l, a1
  4570C  jsr      preenche_vdp.l
  45712  jsr      rotina_01E9C.l
  45718  jsr      rotina_01EA8.l
  4571E  jsr      rotina_01EB4.l
  45724  jsr      rotina_01ED2.l
loc_4572A:
  4572A  move.w   #$1, $fb06.w
  45730  lea.l    $e100.w, a1
  45734  move.w   #$4a0, d7
  45738  moveq    #$0, d1
loc_4573A:
  4573A  move.l   d1, (a1)+
  4573C  dbra     d7, loc_4573A
  45740  lea.l    $f500.w, a1
  45744  moveq    #$b, d7
loc_45746:
  45746  jsr      zera_128_bytes.l
  4574C  dbra     d7, loc_45746
  45750  lea.l    $ea00.w, a1
  45754  moveq    #$0, d1
  45756  jsr      zera_128_bytes.l
  4575C  jsr      zera_128_bytes.l
  45762  jsr      zera_128_bytes.l
  45768  jsr      zera_128_bytes.l
  4576E  jsr      zera_128_bytes.l
  45774  jsr      zera_128_bytes.l
  4577A  jsr      zera_128_bytes.l
  45780  jsr      zera_128_bytes.l
  45786  jsr      zera_128_bytes.l
  4578C  jsr      zera_128_bytes.l
  45792  jsr      zera_128_bytes.l
  45798  jsr      zera_128_bytes.l
  4579E  jsr      zera_128_bytes.l
  457A4  jsr      zera_128_bytes.l
  457AA  jsr      zera_128_bytes.l
  457B0  jsr      zera_128_bytes.l
  457B6  lea.l    $ff8800.l, a1
  457BC  moveq    #$0, d1
  457BE  jsr      zera_128_bytes.l
  457C4  jsr      rotina_020AC.l
  457CA  jsr      rotina_020BC.l
  457D0  lea.l    $ff0000.l, a1
  457D6  moveq    #$0, d1
  457D8  jsr      zera_128_bytes.l
  457DE  jsr      zera_128_bytes.l
  457E4  jsr      zera_128_bytes.l
  457EA  jsr      zera_128_bytes.l
  457F0  jsr      zera_128_bytes.l
  457F6  jsr      zera_128_bytes.l
  457FC  jsr      zera_128_bytes.l
  45802  jsr      zera_128_bytes.l
  45808  jsr      zera_128_bytes.l
  4580E  jsr      zera_128_bytes.l
  45814  jsr      zera_128_bytes.l
  4581A  jsr      zera_128_bytes.l
  45820  jsr      zera_128_bytes.l
  45826  jsr      zera_128_bytes.l
  4582C  jsr      zera_128_bytes.l
  45832  jsr      zera_128_bytes.l
  45838  jsr      zera_128_bytes.l
  4583E  jsr      zera_128_bytes.l
  45844  jsr      zera_128_bytes.l
  4584A  jsr      zera_128_bytes.l
  45850  jsr      zera_128_bytes.l
  45856  jsr      zera_128_bytes.l
  4585C  jsr      zera_128_bytes.l
  45862  jsr      zera_128_bytes.l
  45868  jsr      zera_128_bytes.l
  4586E  jsr      zera_128_bytes.l
  45874  jsr      zera_128_bytes.l
  4587A  jsr      zera_128_bytes.l
  45880  jsr      zera_128_bytes.l
  45886  jsr      zera_128_bytes.l
  4588C  jsr      zera_128_bytes.l
  45892  jsr      zera_128_bytes.l
  45898  move.l   #$800, $ff8a00.l
  458A2  move.l   #$ff8900, $ff88a0.l
  458AC  move.w   #$222, $fa00.w
  458B2  move.w   #$eee, $fa02.w
  458B8  move.w   #$222, $fa1e.w
  458BE  move.l   #$0, $ff8e00.l
  458C8  move.l   #$0, $ff9200.l
  458D2  lea.l    $ff9200.l, a1
  458D8  moveq    #$0, d1
  458DA  jsr      rotina_020AC.l
  458E0  jsr      rotina_020C4.l
  458E6  clr.w    $ff8880.l
  458EC  clr.w    $ff8884.l
  458F2  clr.w    $ff8890.l
  458F8  clr.w    $ff8894.l
  458FE  move.w   #$8b02, $c00004.l
  45906  move.b   #$1, $ff8800.l
  4590E  move.b   #$0, $ff8801.l
  45916  jsr      atualiza_rolagem.l
  4591C  jsr      historia_le_registro(pc)
  45920  move.w   $ff04.w, $c00004.l
  45928  cmpi.w   #$6, $ff88ec.l
  45930  beq.b    loc_4596E
  45932  clr.l    $ff88cc.l
  45938  clr.l    $ff88d0.l
  4593E  cmpi.w   #$9, $ff88ec.l
  45946  beq.b    loc_45964
  45948  cmpi.w   #$c, $ff88ec.l
  45950  beq.b    loc_45964
  45952  cmpi.w   #$d, $ff88ec.l
  4595A  beq.b    loc_45964
  4595C  jsr      fade_entra.l
  45962  bra.b    loc_45976
loc_45964:
  45964  moveq    #$1, d1
  45966  jsr      fade_entra_velocidade.l
  4596C  bra.b    loc_45976
loc_4596E:
  4596E  moveq    #$1, d1
  45970  jsr      clarao_entra.l
loc_45976:
  45976  addq.w   #$2, $fb00.w
  4597A  rts
modo26_historia_laco:
  4597C  addq.w   #$1, $ff8852.l
  45982  move.w   #$1, $ff8870.l
  4598A  move.w   $ff8880.l, $ff8872.l
  45994  move.w   $ff8884.l, $ff8874.l
  4599E  move.w   #$c000, $ff8876.l
  459A6  move.l   #$ff8a00, $ff88d4.l
  459B0  move.l   #$ff5800, $ff88d8.l
  459BA  jsr      dialogo.l
  459C0  jsr      historia_avanca_falas(pc)
  459C4  jsr      atualiza_animacoes.l
  459CA  jmp      desenha_objetos.l
historia_le_registro:
  459D0  move.w   $ff88ec.l, d0
  459D6  add.w    d0, d0
  459D8  add.w    d0, d0
  459DA  movea.l  #$255610, a1
  459E0  adda.w   $255610.l, a1
  459E6  movea.l  (a1, d0.w), a1
  459EA  move.w   $ff884c.l, d0
  459F0  mulu.w   #$12, d0
  459F4  adda.w   d0, a1
  459F6  cmpi.l   #$ffffffff, (a1)
  459FC  beq.w    loc_45A94
  45A00  move.l   (a1)+, $ff88c8.l
  45A06  movea.l  (a1)+, a5
  45A08  movem.l  a1, -(a7)
  45A0C  jsr      lista_de_tiles.l
  45A12  movem.l  (a7)+, a1
  45A16  movea.l  (a1)+, a5
  45A18  movem.l  a1, -(a7)
  45A1C  jsr      lista_de_mapas.l
  45A22  movem.l  (a7)+, a1
  45A26  movea.l  (a1)+, a5
  45A28  moveq    #$0, d0
  45A2A  move.w   (a5)+, d0
  45A2C  move.w   (a5)+, d1
  45A2E  movea.l  (a5), a2
  45A30  lea.l    $fa00.w, a3
  45A34  adda.w   d1, a3
loc_45A36:
  45A36  move.l   (a2)+, (a3)+
  45A38  dbra     d0, loc_45A36
  45A3C  move.b   #$1, $f500.w
  45A42  move.w   (a1)+, $ff884e.l
  45A48  moveq    #$0, d1
  45A4A  move.w   $ff884e.l, d1
  45A50  add.w    d1, d1
  45A52  add.w    d1, d1
  45A54  jmp      $45a58(pc, d1.w)
loc_45A58:
  45A58  bra.w    loc_45AE6
loc_45A5C:
  45A5C  bra.w    loc_45B26
loc_45A60:
  45A60  bra.w    loc_45B48
loc_45A64:
  45A64  bra.w    loc_45B26
loc_45A68:
  45A68  bra.w    loc_45BA6
loc_45A6C:
  45A6C  bra.w    loc_45D90
loc_45A70:
  45A70  bra.w    loc_45E1C
loc_45A74:
  45A74  bra.w    loc_45F38
loc_45A78:
  45A78  bra.w    loc_45FBA
loc_45A7C:
  45A7C  bra.w    loc_46020
loc_45A80:
  45A80  bra.w    loc_460B6
loc_45A84:
  45A84  bra.w    loc_46174
loc_45A88:
  45A88  bra.w    loc_4621A
loc_45A8C:
  45A8C  bra.w    loc_45B48
loc_45A90:
  45A90  bra.w    loc_4625A
loc_45A94:
  45A94  clr.w    $fb06.w
  45A98  cmpi.w   #$24, $fb00.w
  45A9E  beq.b    loc_45AC0
  45AA0  clr.l    $ff88cc.l
  45AA6  clr.l    $ff88d0.l
  45AAC  jsr      fade_sai.l
  45AB2  move.w   #$20, $fb00.w
  45AB8  clr.w    $ff886c.l
  45ABE  rts
loc_45AC0:
  45AC0  lea.l    $fa00.w, a1
  45AC4  moveq    #$0, d1
  45AC6  jsr      zera_128_bytes.l
  45ACC  lea.l    $fa80.w, a1
  45AD0  moveq    #$0, d1
  45AD2  jsr      zera_128_bytes.l
  45AD8  move.w   #$1e, $fb00.w
  45ADE  clr.w    $ff886c.l
  45AE4  rts

historia_avanca_falas:
  4629A  move.w   $ff88ec.l, d0
  462A0  add.w    d0, d0
  462A2  add.w    d0, d0
  462A4  movea.l  #$255610, a1
  462AA  adda.w   $255610.l, a1
  462B0  movea.l  (a1, d0.w), a1
  462B4  move.w   $ff884c.l, d0
  462BA  mulu.w   #$12, d0
  462BE  adda.w   d0, a1
  462C0  move.w   $10(a1), $ff884e.l
  462C8  moveq    #$0, d1
  462CA  move.w   $ff884e.l, d1
  462D0  add.w    d1, d1
  462D2  add.w    d1, d1
  462D4  jmp      $462d8(pc, d1.w)
loc_462D8:
  462D8  bra.w    loc_46314
loc_462DC:
  462DC  bra.w    loc_46DD0
loc_462E0:
  462E0  bra.w    loc_46334
loc_462E4:
  462E4  bra.w    loc_46DD0
loc_462E8:
  462E8  bra.w    loc_46450
loc_462EC:
  462EC  bra.w    loc_4679C
loc_462F0:
  462F0  bra.w    loc_46882
loc_462F4:
  462F4  bra.w    loc_46A52
loc_462F8:
  462F8  bra.w    loc_46AAE
loc_462FC:
  462FC  bra.w    loc_46B72
loc_46300:
  46300  bra.w    loc_46DD0
loc_46304:
  46304  bra.w    loc_46EE0
loc_46308:
  46308  bra.w    loc_46F52
loc_4630C:
  4630C  bra.w    loc_46358
loc_46310:
  46310  bra.w    loc_46334
loc_46314:
  46314  addq.w   #$1, $ff8840.l
  4631A  move.w   $ff8840.l, d0
  46320  andi.w   #$ff, d0
  46324  bne.b    loc_46332
  46326  move.l   #$7f04a4, d0
  4632C  jsr      som_poe_na_fila.l
loc_46332:
  46332  bra.b    loc_4636E
loc_46334:
  46334  addq.w   #$1, $ff8840.l
  4633A  cmpi.w   #$60, $ff8840.l
  46342  bne.b    loc_46356
  46344  clr.w    $ff8840.l
  4634A  move.l   #$860038d, d0
  46350  jsr      som_poe_na_fila.l
loc_46356:
  46356  bra.b    loc_4636E
loc_46358:
  46358  cmpi.w   #$3c, $ff8852.l
  46360  bne.b    loc_4636E
  46362  move.l   #$388, d0
  46368  jsr      som_poe_na_fila.l
loc_4636E:
  4636E  tst.b    $ff8825.l
  46374  bne.b    loc_463AC
  46376  cmpi.w   #$f0, $ff8852.l
  4637E  bge.b    loc_463AE
  46380  move.b   $f705.w, d0
  46384  andi.b   #$70, d0
  46388  bne.w    loc_463AE
  4638C  move.b   $f709.w, d0
  46390  andi.b   #$70, d0
  46394  bne.w    loc_463AE
  46398  btst.b   #$7, $f705.w
  4639E  bne.w    loc_4642C
  463A2  btst.b   #$7, $f709.w
  463A8  bne.w    loc_4642C
loc_463AC:
  463AC  rts
loc_463AE:
  463AE  btst.b   #$7, $ff8878.l
  463B6  beq.b    loc_463AC
  463B8  btst.b   #$7, $ff887e.l
  463C0  beq.b    loc_463AC
  463C2  clr.w    $ff8852.l
  463C8  movea.l  $ff88c8.l, a1
  463CE  cmpi.w   #$ffff, (a1)
  463D2  beq.b    loc_463E8
  463D4  move.w   (a1)+, $ff8878.l
  463DA  move.w   (a1)+, $ff887e.l
  463E0  move.l   a1, $ff88c8.l
  463E6  rts
loc_463E8:
  463E8  addq.w   #$1, $ff884c.l
  463EE  move.l   #$ffff0000, $ff88cc.l
  463F8  move.l   #$0, $ff88d0.l
  46402  jsr      fade_sai.l
  46408  move.w   #$c216, d0
  4640C  moveq    #$0, d4
  4640E  moveq    #$11, d2
  46410  moveq    #$b, d3
  46412  jsr      rotina_321D6.l
  46418  move.w   #$e216, d0
  4641C  moveq    #$0, d4
  4641E  moveq    #$11, d2
  46420  moveq    #$b, d3
  46422  jsr      rotina_321D6.l
  46428  jmp      historia_le_registro(pc)
loc_4642C:
  4642C  clr.l    $ff88cc.l
  46432  clr.l    $ff88d0.l
  46438  jsr      fade_sai.l
  4643E  move.w   #$20, $fb00.w
  46444  clr.w    $ff886c.l
  4644A  clr.w    $fb06.w
  4644E  rts

; rotinas de apoio (texto, janelas, objetos)
rotina_47038:
  47038  move.w   #$2, $0(a1)
  4703E  move.w   #$0, $38(a1)
  47044  move.w   #$0, $3c(a1)
  4704A  move.w   #$6185, $a(a1)
  47050  move.w   #$10a, $c(a1)
  47056  move.w   #$ffff, $10(a1)
  4705C  bset.b   #$1, $1e(a1)
  47062  bset.b   #$2, $1e(a1)
  47068  bset.b   #$7, $5a(a1)
  4706E  bset.b   #$4, $1e(a1)
  47074  bset.b   #$3, $1e(a1)
  4707A  rts
  4707C  jmp      avanca_animacao.l
rotina_47082:
  47082  cmpi.b   #$f, $ff8805.l
  4708A  beq.b    loc_470B4
  4708C  tst.b    $ff8804.l
  47092  beq.w    loc_470AE
loc_47096:
  47096  addq.b   #$1, $ff8804.l
  4709C  cmpi.b   #$4, $ff8804.l
  470A4  bne.b    loc_470AC
  470A6  clr.b    $ff8804.l
loc_470AC:
  470AC  rts
loc_470AE:
  470AE  addq.b   #$1, $ff8805.l
loc_470B4:
  470B4  move.b   #$1, $f500.w
  470BA  moveq    #$0, d0
  470BC  move.b   $ff8805.l, d0
  470C2  lsl.w    #$1, d0
  470C4  lea.l    $470de(pc), a1
  470C8  lea.l    $fa40.w, a2
  470CC  adda.w   d0, a2
  470CE  moveq    #$5, d1
loc_470D0:
  470D0  move.w   (a1)+, (a2)+
  470D2  cmpa.w   #$fa60, a2
  470D6  beq.b    loc_47096
  470D8  dbra     d1, loc_470D0
  470DC  bra.b    loc_47096
  470DE  dc       0eee 0eca 0c86 0842 0620 0400
rotina_470EA:
  470EA  addq.b   #$1, $ff8804.l
  470F0  cmpi.b   #$3c, $ff8804.l
  470F8  bne.b    loc_4713E
  470FA  clr.b    $ff8804.l
  47100  addq.b   #$1, $ff8805.l
  47106  cmpi.b   #$4, $ff8805.l
  4710E  blt.b    loc_4711A
  47110  move.b   #$4, $ff8805.l
  47118  rts
loc_4711A:
  4711A  moveq    #$0, d5
  4711C  move.b   $ff8805.l, d5
  47122  lsl.w    #$7, d5
  47124  move.l   #$257eac, d1
  4712A  add.w    d5, d1
  4712C  move.l   #$80, d0
  47132  move.l   #$2560, d3
  47138  jsr      poe_dma_na_fila.l
loc_4713E:
  4713E  rts
rotina_47140:
  47140  movem.l  d0, -(a7)
  47144  movea.l  #$245c82, a5
  4714A  adda.w   $245c8c.l, a5
  47150  moveq    #$0, d0
  47152  move.w   $ff887e.l, d0
  47158  lsl.w    #$2, d0
  4715A  adda.w   d0, a5
  4715C  movea.l  (a5), a5
  4715E  movea.l  #$245c82, a6
  47164  adda.w   $245c8a.l, a6
  4716A  movea.l  $ff88d8.l, a4
  47170  movem.l  (a7)+, d0
  47174  movem.l  d1-d7/a0-a7, -(a7)
  47178  lea.l    $24b8dc.l, a1
  4717E  jsr      fonte_escreve_fala.l
  47184  movem.l  (a7)+, d1-d7/a0-a7
  47188  bra.b    loc_471FA
  4718A  dc       1111 0801 0000 6606 0082 0000 000f 0801 0001 6606 0082 0000 00f0 0801 0002 6606
  471AA  dc       0082 0000 0f00 0801 0003 6606 0082 0000 f000 0801 0004 6606 0082 000f 0000 0801
  471CA  dc       0005 6606 0082 00f0 0000 0801 0006 6606 0082 0f00 0000 0801 0007 6606 0082 f000
  471EA  dc       0000 28c2 51cb ff92 51c8 ff84 4cdf 0001
loc_471FA:
  471FA  move.l   $ff88d8.l, d1
  47200  addq.w   #$1, d0
  47202  lsl.w    #$2, d0
  47204  lsl.w    #$5, d0
  47206  moveq    #$0, d3
  47208  move.w   $ff8870.l, d3
  4720E  lsl.w    #$5, d3
  47210  jmp      poe_dma_na_fila.l
rotina_47216:
  47216  movem.l  d0, -(a7)
  4721A  movea.l  #$245c82, a5
  47220  adda.w   $245c8c.l, a5
  47226  moveq    #$0, d0
  47228  move.w   $ff887e.l, d0
  4722E  lsl.w    #$2, d0
  47230  adda.w   d0, a5
  47232  movea.l  (a5), a5
  47234  movea.l  #$245c82, a6
  4723A  adda.w   $245c8a.l, a6
  47240  movea.l  $ff88d8.l, a4
  47246  movem.l  (a7)+, d0
  4724A  movem.l  d1-d7/a0-a7, -(a7)
  4724E  lea.l    $24b86c.l, a1
  47254  jsr      fonte_escreve_fala.l
  4725A  movem.l  (a7)+, d1-d7/a0-a7
  4725E  bra.b    loc_472D0
  47260  dc       1111 0801 0000 6606 0282 ffff fff0 0801 0001 6606 0282 ffff ff0f 0801 0002 6606
  47280  dc       0282 ffff f0ff 0801 0003 6606 0282 ffff 0fff 0801 0004 6606 0282 fff0 ffff 0801
  472A0  dc       0005 6606 0282 ff0f ffff 0801 0006 6606 0282 f0ff ffff 0801 0007 6606 0282 0fff
  472C0  dc       ffff 28c2 51cb ff92 51c8 ff84 4cdf 0001
loc_472D0:
  472D0  move.l   $ff88d8.l, d1
  472D6  addq.w   #$1, d0
  472D8  lsl.w    #$2, d0
  472DA  lsl.w    #$5, d0
  472DC  moveq    #$0, d3
  472DE  move.w   $ff8870.l, d3
  472E4  lsl.w    #$5, d3
  472E6  jmp      poe_dma_na_fila.l
rotina_472EC:
  472EC  ori.w    #$8000, d2
  472F0  move.l   #$800000, d5
  472F6  lea.l    $c00000.l, a3
loc_472FC:
  472FC  jsr      rotina_32210.l
  47302  addq.w   #$2, d0
  47304  move.w   d2, (a3)
  47306  addq.w   #$1, d2
  47308  add.l    d5, d1
  4730A  move.l   d1, $c00004.l
  47310  move.w   d2, (a3)
  47312  addq.w   #$1, d2
  47314  dbra     d3, rotina_472EC
  47318  rts
loc_4731A:
  4731A  addq.w   #$1, d2
  4731C  dbra     d3, loc_472FC
  47320  rts
rotina_47322:
  47322  move.w   #$2, $0(a1)
  47328  move.w   #$74, $40(a1)
  4732E  move.w   #$100, $44(a1)
  47334  move.w   #$0, $38(a1)
  4733A  move.w   #$0, $3c(a1)
  47340  move.w   #$617a, $a(a1)
  47346  move.w   #$11c, $c(a1)
  4734C  move.w   #$0, $e(a1)
  47352  move.w   #$ffff, $10(a1)
  47358  bclr.b   #$1, $1e(a1)
  4735E  bset.b   #$2, $1e(a1)
  47364  bset.b   #$7, $5a(a1)
  4736A  bset.b   #$4, $1e(a1)
  47370  bset.b   #$3, $1e(a1)
  47376  rts
  47378  cmpi.b   #$1, $ff8804.l
  47380  beq.b    loc_4739C
  47382  cmpi.b   #$2, $ff8804.l
  4738A  beq.b    loc_473AE
  4738C  cmpi.b   #$3, $ff8804.l
  47394  bge.b    loc_473B6
loc_47396:
  47396  jmp      avanca_animacao.l
loc_4739C:
  4739C  cmpi.w   #$98, $44(a0)
  473A2  blt.b    loc_47396
  473A4  move.l   #$ffff8000, $54(a0)
  473AC  bra.b    loc_47396
loc_473AE:
  473AE  move.w   #$4, $e(a0)
  473B4  bra.b    loc_47396
loc_473B6:
  473B6  move.w   #$6, $e(a0)
  473BC  bra.b    loc_47396
rotina_473BE:
  473BE  cmpi.b   #$1, $ff8804.l
  473C6  blt.b    loc_473E8
  473C8  tst.b    $ff8805.l
  473CE  beq.w    loc_473EA
loc_473D2:
  473D2  addq.b   #$1, $ff8805.l
  473D8  cmpi.b   #$2, $ff8805.l
  473E0  bne.b    loc_473E8
  473E2  clr.b    $ff8805.l
loc_473E8:
  473E8  rts
loc_473EA:
  473EA  bchg.b   #$0, $ff8806.l
  473F2  move.b   #$1, $f500.w
  473F8  moveq    #$0, d0
  473FA  move.b   $ff8806.l, d0
  47400  lsl.w    #$6, d0
  47402  lea.l    $47420(pc, d0.w), a1
  47406  lea.l    $fa20.w, a2
  4740A  jsr      rotina_02130.l
  47410  lea.l    $47420(pc, d0.w), a1
  47414  lea.l    $faa0.w, a2
  47418  jsr      rotina_02130.l
  4741E  bra.b    loc_473D2
  47420  dc       0000 0aaa 0026 0004 0002 0000 000a 0002 0a66 0422 0000 0224 0000 026a 004a 0000
  47440  dc       0000 0888 0000 026a 0026 0002 000a 0004 0000 0822 0400 0666 0222 00aa 004a 0000
  47460  dc       0000 0eee 026a 0248 0226 0002 002e 0006 0eaa 0866 0422 0668 0022 06ae 008e 0220
  47480  dc       0000 0eee 0244 06ae 026a 0026 022e 0228 0022 0c66 0840 0aaa 0666 00ee 008e 0000
rotina_474A0:
  474A0  move.l   #$f7f034e, d0
  474A6  jsr      som_poe_na_fila.l
  474AC  moveq    #$3, d0
  474AE  lea.l    $47530.l, a1
loc_474B4:
  474B4  jsr      aloca_efeito.l
  474BA  bcs.w    loc_474C4
  474BE  jsr      rotina_474CE(pc)
  474C2  bra.b    loc_474C8
loc_474C4:
  474C4  adda.w   #$e, a1
loc_474C8:
  474C8  dbra     d0, loc_474B4
  474CC  rts
rotina_474CE:
  474CE  move.w   (a1)+, $e(a2)
  474D2  move.w   (a1)+, $40(a2)
  474D6  move.w   (a1)+, $44(a2)
  474DA  move.l   (a1)+, $70(a2)
  474DE  move.l   (a1)+, $74(a2)
  474E2  move.w   #$2, $0(a2)
  474E8  move.w   #$0, $38(a2)
  474EE  move.w   #$40, $3c(a2)
  474F4  move.w   #$61f7, $a(a2)
  474FA  move.w   #$11e, $c(a2)
  47500  move.w   #$ffff, $10(a2)
  47506  bset.b   #$2, $1e(a2)
  4750C  bset.b   #$7, $5a(a2)
  47512  bset.b   #$4, $1e(a2)
  47518  bset.b   #$3, $1e(a2)
  4751E  clr.l    $48(a2)
  47522  move.l   #$10000, $4c(a2)
  4752A  clr.w    $7c(a2)
  4752E  rts
  47530  dc       0002 00cc 0072 0001 0000 ffff 0000 0004 00ce 0074 0001 8000 fffe 0000 0002 00c8
  47550  dc       0078 fffe 8000 fffe 0000 0004 00cc 007c 0000 8000 ffff 8000
rotina_47568:
  47568  move.w   #$2, $0(a1)
  4756E  move.w   #$168, $40(a1)
  47574  move.w   #$0, $44(a1)
  4757A  move.w   #$0, $38(a1)
  47580  move.w   #$0, $3c(a1)
  47586  move.w   #$6327, $a(a1)
  4758C  move.w   #$120, $c(a1)
  47592  move.w   #$0, $e(a1)
  47598  move.w   #$ffff, $10(a1)
  4759E  bclr.b   #$1, $1e(a1)
  475A4  bset.b   #$2, $1e(a1)
  475AA  bset.b   #$7, $5a(a1)
  475B0  bset.b   #$4, $1e(a1)
  475B6  bset.b   #$3, $1e(a1)
  475BC  move.l   #$0, $70(a1)
  475C4  move.l   #$4000, $74(a1)
  475CC  move.l   #$fffffe00, $48(a1)
  475D4  move.l   #$0, $4c(a1)
  475DC  move.l   #$f7f0386, d0
  475E2  jsr      som_poe_na_fila.l
  475E8  rts
  475EA  move.l   $70(a0), $50(a0)
  475F0  move.l   $74(a0), $54(a0)
  475F6  move.l   $48(a0), d0
  475FA  add.l    d0, $70(a0)
  475FE  move.l   $4c(a0), d0
  47602  add.l    d0, $74(a0)
  47606  jmp      avanca_animacao.l
rotina_4760C:
  4760C  tst.b    $ff8804.l
  47612  beq.w    loc_4762E
loc_47616:
  47616  addq.b   #$1, $ff8804.l
  4761C  cmpi.b   #$a, $ff8804.l
  47624  bne.b    loc_4762C
  47626  clr.b    $ff8804.l
loc_4762C:
  4762C  rts
loc_4762E:
  4762E  addq.b   #$1, $ff8805.l
  47634  cmpi.b   #$6, $ff8805.l
  4763C  bne.b    loc_47644
  4763E  clr.b    $ff8805.l
loc_47644:
  47644  cmpi.b   #$0, $ff8805.l
  4764C  bne.b    loc_47672
  4764E  move.w   #$c2aa, d0
  47652  movea.l  #$269f66, a1
  47658  adda.w   $269f70.l, a1
  4765E  moveq    #$0, d2
  47660  move.w   #$5, d2
  47664  swap     d2
  47666  move.w   #$6, d2
  4766A  moveq    #$7, d3
  4766C  jsr      mapa_da_ram_para_vram.l
loc_47672:
  47672  cmpi.b   #$1, $ff8805.l
  4767A  bne.b    loc_476A0
  4767C  move.w   #$c2aa, d0
  47680  movea.l  #$269f66, a1
  47686  adda.w   $269f72.l, a1
  4768C  moveq    #$0, d2
  4768E  move.w   #$5, d2
  47692  swap     d2
  47694  move.w   #$6, d2
  47698  moveq    #$7, d3
  4769A  jsr      mapa_da_ram_para_vram.l
loc_476A0:
  476A0  cmpi.b   #$2, $ff8805.l
  476A8  bne.b    loc_476CE
  476AA  move.w   #$c2aa, d0
  476AE  movea.l  #$269f66, a1
  476B4  adda.w   $269f74.l, a1
  476BA  moveq    #$0, d2
  476BC  move.w   #$5, d2
  476C0  swap     d2
  476C2  move.w   #$6, d2
  476C6  moveq    #$7, d3
  476C8  jsr      mapa_da_ram_para_vram.l
loc_476CE:
  476CE  cmpi.b   #$3, $ff8805.l
  476D6  bne.b    loc_476FC
  476D8  move.w   #$c2aa, d0
  476DC  movea.l  #$269f66, a1
  476E2  adda.w   $269f76.l, a1
  476E8  moveq    #$0, d2
  476EA  move.w   #$5, d2
  476EE  swap     d2
  476F0  move.w   #$6, d2
  476F4  moveq    #$7, d3
  476F6  jsr      mapa_da_ram_para_vram.l
loc_476FC:
  476FC  cmpi.b   #$4, $ff8805.l
  47704  bne.b    loc_4772A
  47706  move.w   #$c2aa, d0
  4770A  movea.l  #$269f66, a1
  47710  adda.w   $269f78.l, a1
  47716  moveq    #$0, d2
  47718  move.w   #$5, d2
  4771C  swap     d2
  4771E  move.w   #$6, d2
  47722  moveq    #$7, d3
  47724  jsr      mapa_da_ram_para_vram.l
loc_4772A:
  4772A  cmpi.b   #$5, $ff8805.l
  47732  bne.b    loc_47758
  47734  move.w   #$c2aa, d0
  47738  movea.l  #$269f66, a1
  4773E  adda.w   $269f7a.l, a1
  47744  moveq    #$0, d2
  47746  move.w   #$5, d2
  4774A  swap     d2
  4774C  move.w   #$6, d2
  47750  moveq    #$7, d3
  47752  jsr      mapa_da_ram_para_vram.l
loc_47758:
  47758  bra.w    loc_47616
rotina_4775C:
  4775C  addq.w   #$1, $ff8842.l
  47762  move.w   $ff8842.l, d0
  47768  subi.w   #$78, d0
  4776C  divu.w   #$f0, d0
  47770  andi.l   #$ffff0000, d0
  47776  bne.b    loc_47784
  47778  move.l   #$f7f035a, d0
  4777E  jsr      som_poe_na_fila.l
loc_47784:
  47784  rts
rotina_47786:
  47786  move.w   $ff8884.l, d0
  4778C  move.w   $ff8894.l, d1
  47792  eor.w    d0, d1
  47794  btst.b   #$3, d1
  47798  bne.b    loc_4779C
loc_4779A:
  4779A  rts
loc_4779C:
  4779C  moveq    #$0, d0
  4779E  move.w   $ff8884.l, d0
  477A4  andi.w   #$fff8, d0
  477A8  lsl.w    #$4, d0
  477AA  addi.w   #$f00, d0
  477AE  andi.w   #$f80, d0
  477B2  addi.w   #$c000, d0
  477B6  jsr      rotina_32210.l
  477BC  lea.l    $c00000.l, a1
  477C2  moveq    #$0, d1
  477C4  jsr      rotina_020CE.l
  477CA  bclr.b   #$0, $ff8806.l
  477D2  bne.b    loc_4782A
  477D4  movea.l  $ff88a4.l, a6
  477DA  tst.w    (a6)
  477DC  bmi.b    loc_4779A
  477DE  move.w   (a6), d0
  477E0  lsl.w    #$3, d0
  477E2  cmp.w    $ff8884.l, d0
  477E8  bne.b    loc_4779A
  477EA  adda.w   #$2, a6
  477EE  moveq    #$0, d0
  477F0  move.w   $ff8884.l, d0
  477F6  andi.w   #$fff8, d0
  477FA  lsl.w    #$4, d0
  477FC  addi.w   #$f00, d0
  47800  andi.w   #$f80, d0
  47804  addi.w   #$c018, d0
  47808  add.w    (a6)+, d0
  4780A  moveq    #$0, d2
  4780C  move.w   (a6)+, d2
  4780E  move.w   #$e5, d6
  47812  move.b   #$1, $ff8806.l
  4781A  or.w     (a6)+, d6
  4781C  movea.l  (a6)+, a1
  4781E  jsr      rotina_4786A(pc)
  47822  move.l   a6, $ff88a4.l
  47828  rts
loc_4782A:
  4782A  movea.l  $ff88a4.l, a6
  47830  suba.w   #$a, a6
  47834  moveq    #$0, d0
  47836  move.w   $ff8884.l, d0
  4783C  subq.w   #$8, d0
  4783E  andi.w   #$fff8, d0
  47842  lsl.w    #$4, d0
  47844  addi.w   #$f00, d0
  47848  andi.w   #$f80, d0
  4784C  addi.w   #$c018, d0
  47850  add.w    (a6)+, d0
  47852  moveq    #$0, d2
  47854  move.w   (a6)+, d2
  47856  move.w   #$e5, d6
  4785A  or.w     (a6)+, d6
  4785C  movea.l  (a6)+, a1
  4785E  jsr      rotina_4786A(pc)
  47862  move.l   a6, $ff88a4.l
  47868  rts
rotina_4786A:
  4786A  jsr      rotina_32210.l
  47870  lea.l    $c00004.l, a2
  47876  lea.l    $c00000.l, a3
loc_4787C:
  4787C  move.l   d1, (a2)
  4787E  move.w   (a1)+, d0
  47880  add.w    d0, d0
  47882  add.w    d6, d0
  47884  move.w   d0, (a3)
  47886  addi.l   #$800000, d1
  4788C  move.l   d1, (a2)
  4788E  addq.w   #$1, d0
  47890  move.w   d0, (a3)
  47892  subi.l   #$7e0000, d1
  47898  dbra     d2, loc_4787C
  4789C  rts
loc_4789E:
  4789E  lea.l    $fa20.w, a0
  478A2  lea.l    $faa0.w, a1
  478A6  move.l   #$6880688, d1
  478AC  moveq    #$f, d0
loc_478AE:
  478AE  move.l   (a0), (a1)+
  478B0  move.l   d1, (a0)+
  478B2  dbra     d0, loc_478AE
  478B6  moveq    #$0, d7
  478B8  move.w   #$40, d7
loc_478BC:
  478BC  subq.w   #$1, d7
  478BE  jsr      rotina_47904(pc)
  478C2  movem.l  d7, -(a7)
  478C6  jsr      espera_vblank.l
  478CC  movem.l  (a7)+, d7
  478D0  tst.w    d7
  478D2  bne.b    loc_478BC
  478D4  rts
rotina_478D6:
  478D6  lea.l    $fa20.w, a0
  478DA  lea.l    $faa0.w, a1
  478DE  moveq    #$f, d0
loc_478E0:
  478E0  move.l   (a0)+, (a1)+
  478E2  dbra     d0, loc_478E0
  478E6  moveq    #$0, d7
loc_478E8:
  478E8  addq.w   #$1, d7
  478EA  jsr      rotina_47904(pc)
  478EE  movem.l  d7, -(a7)
  478F2  jsr      espera_vblank.l
  478F8  movem.l  (a7)+, d7
  478FC  cmpi.w   #$40, d7
  47900  bne.b    loc_478E8
  47902  rts
rotina_47904:
  47904  lea.l    $fa20.w, a0
  47908  lea.l    $faa0.w, a1
  4790C  move.w   #$40, d5
  47910  sub.w    d7, d5
  47912  moveq    #$1f, d3
loc_47914:
  47914  moveq    #$0, d4
  47916  move.w   (a1)+, d0
  47918  move.w   d7, d6
  4791A  mulu.w   #$6, d6
  4791E  moveq    #$0, d1
  47920  move.w   d0, d1
  47922  lsr.w    #$8, d1
  47924  mulu.w   d5, d1
  47926  add.w    d6, d1
  47928  lsr.w    #$6, d1
  4792A  lsl.w    #$8, d1
  4792C  move.w   d1, d4
  4792E  move.w   d7, d6
  47930  mulu.w   #$8, d6
  47934  moveq    #$0, d1
  47936  move.w   d0, d1
  47938  andi.w   #$e0, d1
  4793C  lsr.w    #$4, d1
  4793E  mulu.w   d5, d1
  47940  add.w    d6, d1
  47942  lsr.w    #$6, d1
  47944  lsl.w    #$4, d1
  47946  or.w     d1, d4
  47948  move.w   d7, d6
  4794A  mulu.w   #$8, d6
  4794E  moveq    #$0, d1
  47950  move.w   d0, d1
  47952  andi.w   #$e, d1
  47956  mulu.w   d5, d1
  47958  add.w    d6, d1
  4795A  lsr.w    #$6, d1
  4795C  or.w     d1, d4
  4795E  move.w   d4, (a0)+
  47960  dbra     d3, loc_47914
  47964  move.b   #$1, $f500.w
  4796A  rts
  4796C  dc       000e 0012 0012 0008 0018 000d 000e 0011 0008 0018 0014 000a 0008 0018 0014 0008
  4798C  dc       000c 0000 0008 000d 0022 000f 000b 0000 000d 000d 0004 0011 0016 0000 000d 0013
  479AC  dc       0004 0011 0012 0007 0008 000d 000a 000e 000d 0022 000f 000b 0000 000d 000d 0004
  479CC  dc       0011 0019 000e 0019 000e 0013 000e 0013 0000 000b 0022 0003 0004 0012 0008 0006
  479EC  dc       000d 0000 0013 0014 000c 0008 0018 0000 0022 0012 0004 0008 0012 0008 000c 0004
  47A0C  dc       0002 0007 0000 000d 0008 0002 0022 0003 0004 0012 0008 0006 000d 0011 0018 0014
  47A2C  dc       0011 0018 0014 0002 0007 0000 0011 0000 0002 0013 0004 0011 0022 0003 0004 0012
  47A4C  dc       0008 0006 000d 001a 001a 001a 0011 0018 0014 0011 0018 0014 000c 0000 001c 000a
  47A6C  dc       0014 000d 000a 0000 0012 0004 0008 0019 0008 000d 0009 0014 000d 0013 0000 0011
  47A8C  dc       000e 0012 0002 0004 000d 0004 0022 0003 0004 0012 0008 0006 000d 000a 0000 0019
  47AAC  dc       0022 0004 0016 0000 0012 0000 0016 0000 000d 000e 000e 000c 0008 000d 000a 0000
  47ACC  dc       000d 0009 0008 0008 000c 0000 0008 000d 0022 000f 0011 000e 0006 0011 0000 000c
  47AEC  dc       000c 000e 000c 000e 000d 0006 0000 0022 000c 000e 000c 000e 0004 000d 0004 000c
  47B0C  dc       0018 0022 000f 0011 000e 0006 0011 0000 000c 0013 0000 000a 000e 0012 0014 000a
  47B2C  dc       0004 0002 0007 0000 0013 0000 000d 0000 0006 0008 0012 0000 000c 0011 001a 000d
  47B4C  dc       000e 0001 000e 0003 0018 0012 0002 0004 000d 0004 0022 000f 0011 000e 0006 0011
  47B6C  dc       0000 000c 0013 000e 000d 0012 0018 0014 000d 0012 000f 0004 0002 0008 0000 000b
  47B8C  dc       0022 0013 0007 0000 000d 000a 0012 0012 0000 0018 0022 0000 0013 0004 0013 0012
  47BAC  dc       0014 000e 0022 000a 0008 0013 0000 000e 000a 0000 0007 0000 0012 0012 0018 0013
  47BCC  dc       000e 0003 000e 0011 000e 000a 0008 0022 0013 0000 0008 0018 000e 000c 0008 0018
  47BEC  dc       0000 000a 000e 0011 000e 000c 0008 0005 000e 0014 0011 0015 000e 0008 0002 0004
  47C0C  dc       0012 0000 0011 0014 0022 000c 0000 000d 0004 000b 0008 000b 0008 000d 000a 0000
  47C2C  dc       000c 0008 0007 0000 000c 0000 000a 000e 0018 000e 0012 0012 0018 0012 000e 0014
  47C4C  dc       000d 0003 0022 000f 0011 000e 0003 0014 0002 0004 0011 0018 0014 0019 000e 0022
  47C6C  dc       000a 000e 0012 0007 0008 0011 000e 0012 000e 0014 000d 0003 0022 0002 000e 000c
  47C8C  dc       000f 000e 0012 0004 0011 000c 000e 0013 000e 0007 0008 0011 000e 0022 000a 0000
  47CAC  dc       0016 0000 0012 0007 0008 000c 0000 0012 000e 0014 000d 0003 0022 000f 0011 000e
  47CCC  dc       0006 0011 0000 000c 0004 0011 0000 000a 0008 0011 0000 0022 000a 000e 0018 0000
  47CEC  dc       000c 0000 0012 0013 0000 0005 0005 000f 0011 000e 0003 0014 0002 0004 0011 0003
  47D0C  dc       0008 0011 0004 0002 0013 000e 0011 000f 000b 0000 000d 000d 0004 0011 0003 0004
  47D2C  dc       0012 0008 0006 000d 0004 0011 000f 0011 000e 0006 0011 0000 000c 0004 0011 0012
  47D4C  dc       000e 0014 000d 0003 000f 0011 000e 0003 0014 0002 0004 0003 0022 0001 0018 0022
  47D6C  dc       001d 001e 001f 0020 0021 0000 000a 0004 0000 0004 7cf0 001c 0000 0007 0000 0004
  47D8C  dc       7cfa 0020 0008 0004 0000 0004 796c 0023 0008 0007 0000 0004 7976 003c 0000 0007
  47DAC  dc       0000 0004 7d0a 0042 0008 0002 0000 0004 7986 005c 0000 0006 0000 0004 7d1a 0060
  47DCC  dc       0002 000b 6000 0004 798c 0062 0008 0005 0000 0004 79a4 0067 0002 000e 6000 0004
  47DEC  dc       79b0 0069 0008 0003 0000 0004 79ce 0080 0000 0007 0000 0004 7d28 0094 0002 000b
  47E0C  dc       6000 0004 79d6 0096 0008 000c 0000 0004 79ee 0099 0002 000e 6000 0004 7a08 009b
  47E2C  dc       0008 0005 0000 0004 7a26 009e 0002 000f 6000 0004 7a32 00a0 0008 0002 0000 0004
  47E4C  dc       7a52 00a2 0008 0005 0000 0004 7a58 00a4 0008 0007 0000 0004 7a70 00a6 0008 0006
  47E6C  dc       0000 0004 7a80 00a8 0008 0005 0000 0004 7a64 00ab 0002 000b 6000 0004 7a8e 00ad
  47E8C  dc       0008 000a 0000 0004 7aa6 00af 0008 0005 0000 0004 7abc 00b1 0008 0005 0000 0004
  47EAC  dc       7ac8 00c0 0000 0008 0000 0004 7d38 00d2 0002 000b 6000 0004 7ad4 00d4 0008 000b
  47ECC  dc       0000 0004 7aec 00d8 0002 000c 6000 0004 7b04 00da 0008 0007 0000 0004 7b1e 00dc
  47EEC  dc       0008 0004 0000 0004 7b2e 00de 0008 0005 0000 0004 7b38 00e0 0008 0008 0000 0004
  47F0C  dc       7b44 00e4 0002 000c 6000 0004 7b56 00e6 0008 0006 0000 0004 7b70 00fc 0000 0004
  47F2C  dc       0000 0004 7d4a 0100 0002 000d 6000 0004 7c46 0102 0008 000b 0000 0004 7c62 0105
  47F4C  dc       0002 000d 6000 0004 7c7a 0107 0008 0011 0000 0004 7c96 010a 0002 000e 6000 0004
  47F6C  dc       7cba 010c 0008 000b 0000 0004 7cd8 011e 0000 0004 0000 0004 7c02 0122 0008 0007
  47F8C  dc       0000 0004 7c0c 0124 0008 0005 0000 0004 7c1c 0126 0008 0003 0000 0004 7c28 0128
  47FAC  dc       0008 0005 0000 0004 7c30 012a 0008 0004 0000 0004 7c3c 013c 0000 000d 0000 0004
  47FCC  dc       7b7e 0140 0008 0004 0000 0004 7b9a 0142 0008 0004 0000 0004 7ba4 0144 0008 0008
  47FEC  dc       0000 0004 7bae 0146 0008 0004 0000 0004 7bc0 0148 0008 000d 0000 0004 7bca 014a
  4800C  dc       0008 0003 0000 0004 7be6 014c 0008 0005 0000 0004 7bee 014e 0008 0003 0000 0004
  4802C  dc       7bfa ffff
