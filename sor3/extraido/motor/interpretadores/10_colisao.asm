; 10_colisao: golpes
; a0 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; caixas, testes, dano e som do golpe  (0x24FE0 a 0x262DB)
; ======================================================================

le_caixas_do_quadro:
  24FE0  tst.w    $0(a0)
  24FE4  bne.b    loc_24FE8
  24FE6  rts
loc_24FE8:
  24FE8  move.w   $2(a0), d5
  24FEC  move.w   $6(a0), d6
  24FF0  moveq    #$0, d0
  24FF2  move.b   $33(a0), d0
  24FF6  beq.b    loc_2504A
  24FF8  lea.l    caixas_de_ataque.l, a1
  24FFE  move.w   $c(a0), d1
  25002  add.w    d1, d1
  25004  movea.l  (a1, d1.w), a1
  25008  lsl.w    #$3, d0
  2500A  adda.w   d0, a1
  2500C  btst.b   #$0, $f(a0)
  25012  beq.b    loc_25016
  25014  addq.w   #$4, a1
loc_25016:
  25016  moveq    #$0, d2
  25018  move.b   (a1), d2
  2501A  ext.w    d2
  2501C  add.w    d5, d2
  2501E  move.w   d2, $20(a0)
  25022  move.b   $1(a1), d3
  25026  ext.w    d3
  25028  add.w    d3, d2
  2502A  move.w   d2, $22(a0)
  2502E  move.b   $2(a1), d2
  25032  ext.w    d2
  25034  add.w    d6, d2
  25036  move.w   d2, $24(a0)
  2503A  moveq    #$0, d3
  2503C  move.b   $3(a1), d3
  25040  ext.w    d3
  25042  add.w    d3, d2
  25044  move.w   d2, $26(a0)
  25048  bra.b    rotina_25054
loc_2504A:
  2504A  moveq    #$0, d4
  2504C  move.l   d4, $20(a0)
  25050  move.l   d4, $24(a0)

rotina_25054:
  25054  moveq    #$0, d0
  25056  move.b   $32(a0), d0
  2505A  bne.b    loc_25066
  2505C  move.l   d0, $28(a0)
  25060  move.l   d0, $2c(a0)
  25064  rts
loc_25066:
  25066  move.w   $2(a0), d5
  2506A  move.w   $6(a0), d6
  2506E  lea.l    caixas_de_corpo.l, a1
  25074  move.w   $c(a0), d1
  25078  add.w    d1, d1
  2507A  movea.l  (a1, d1.w), a1
  2507E  lsl.w    #$3, d0
  25080  adda.w   d0, a1
  25082  btst.b   #$0, $f(a0)
  25088  beq.b    loc_2508C
  2508A  addq.w   #$4, a1
loc_2508C:
  2508C  moveq    #$0, d2
  2508E  move.b   (a1), d2
  25090  ext.w    d2
  25092  add.w    d5, d2
  25094  move.w   d2, $28(a0)
  25098  move.b   $1(a1), d3
  2509C  ext.w    d3
  2509E  add.w    d3, d2
  250A0  move.w   d2, $2a(a0)
  250A4  move.b   $2(a1), d2
  250A8  ext.w    d2
  250AA  add.w    d6, d2
  250AC  move.w   d2, $2c(a0)
  250B0  moveq    #$3, d3
  250B2  move.b   $3(a1), d3
  250B6  ext.w    d3
  250B8  add.w    d3, d2
  250BA  move.w   d2, $2e(a0)
  250BE  rts

colisao_golpe_a:
  250C0  moveq    #$0, d4
  250C2  moveq    #$5, d6
  250C4  lea.l    $e200.w, a3
  250C8  bra.b    loc_250D2

rotina_250CA:
  250CA  moveq    #$0, d4
  250CC  moveq    #$7, d6
  250CE  lea.l    $df00.w, a3
loc_250D2:
  250D2  cmpa.w   a0, a3
  250D4  beq.w    loc_252F2
  250D8  tst.w    $5c(a3)
  250DC  bne.w    loc_252F2
  250E0  btst.b   #$7, $58(a3)
  250E6  beq.w    loc_252F2
  250EA  jsr      rotina_11B18.l
  250F0  bcc.w    loc_252F2
  250F4  jsr      fora_da_tela(pc)
  250F8  bcs.w    loc_252F2
  250FC  jsr      rotina_26146(pc)
  25100  bcs.w    loc_252F2
  25104  move.w   $20(a0), d0
  25108  beq.w    loc_252F2
  2510C  move.b   $58(a3), d5
  25110  move.w   $22(a0), d1
  25114  move.w   $28(a3), d2
  25118  move.w   $2a(a3), d3
  2511C  cmpi.w   #$14, $c(a3)
  25122  beq.b    loc_25136
  25124  btst.b   #$0, $f(a0)
  2512A  bne.b    loc_25132
  2512C  bset.b   #$0, d5
  25130  bra.b    loc_25136
loc_25132:
  25132  bclr.b   #$0, d5
loc_25136:
  25136  cmp.w    d0, d3
  25138  bmi.w    loc_252F2
  2513C  cmp.w    d1, d2
  2513E  bgt.w    loc_252F2
  25142  cmpa.w   #$e700, a0
  25146  bge.b    loc_2515C
  25148  btst.b   #$0, $89(a0)
  2514E  beq.b    loc_2515C
  25150  cmpi.w   #$c, $c(a0)
  25156  beq.b    loc_2515C
  25158  bchg.b   #$0, d5
loc_2515C:
  2515C  move.w   $24(a0), d0
  25160  move.w   $26(a0), d1
  25164  move.w   $2c(a3), d2
  25168  move.w   $2e(a3), d3
  2516C  cmp.w    d0, d3
  2516E  bmi.w    loc_252F2
  25172  cmp.w    d1, d2
  25174  bgt.w    loc_252F2
  25178  move.b   d5, $58(a3)
  2517C  cmpa.w   $5e(a0), a3
  25180  beq.b    loc_25188
  25182  cmpa.w   $60(a3), a0
  25186  bne.b    loc_25192
loc_25188:
  25188  btst.b   #$1, $58(a0)
  2518E  bne.w    loc_252F2
loc_25192:
  25192  bset.b   #$2, $58(a3)
  25198  move.b   $34(a0), d4
  2519C  andi.w   #$3f, d4
  251A0  lsr.w    #$2, d4
  251A2  addq.w   #$2, d4
  251A4  cmpi.w   #$8, d4
  251A8  bls.b    loc_251AE
  251AA  move.w   #$8, d4
loc_251AE:
  251AE  add.w    d4, $16(a3)
  251B2  move.b   d4, $59(a3)
  251B6  bset.b   #$3, $58(a0)
  251BC  cmpi.w   #$34, $c(a3)
  251C2  beq.w    loc_251D4
  251C6  btst.b   #$7, $34(a0)
  251CC  beq.b    loc_251D4
  251CE  bset.b   #$6, $58(a3)
loc_251D4:
  251D4  andi.w   #$3f, d0
  251D8  move.w   #$303, $62(a0)
  251DE  cmpi.w   #$8, d0
  251E2  bls.b    loc_251EA
  251E4  move.w   #$703, $62(a0)
loc_251EA:
  251EA  move.b   $34(a0), $37(a3)
  251F0  move.b   $34(a0), $36(a3)
  251F6  andi.w   #$c03f, $36(a3)
  251FC  move.w   #$5, $5c(a3)
  25202  move.w   $40(a3), $64(a0)
  25208  move.w   $24(a0), $66(a0)
  2520E  btst.b   #$0, $6f(a3)
  25214  beq.w    loc_2522C
  25218  move.w   #$1903, $62(a0)
  2521E  move.l   #$218, d0
  25224  jsr      som_poe_na_fila.l
  2522A  bra.b    loc_25236
loc_2522C:
  2522C  jsr      rotina_26234(pc)
  25230  bcs.b    loc_25236
  25232  jsr      som_do_golpe_por_dano(pc)
loc_25236:
  25236  cmpa.w   #$e700, a0
  2523A  bge.w    loc_25290
  2523E  movea.w  $60(a3), a4
  25242  cmpa.w   a4, a0
  25244  beq.b    loc_25290
  25246  btst.b   #$4, $58(a3)
  2524C  beq.b    loc_25290
  2524E  bclr.b   #$4, $58(a3)
  25254  exg.l    a0, a4
  25256  clr.w    $6a(a0)
  2525A  bset.b   #$7, $58(a0)
  25260  bclr.b   #$4, $58(a0)
  25266  bclr.b   #$5, $58(a0)
  2526C  clr.w    $3c(a0)
  25270  bclr.b   #$2, $6f(a0)
  25276  bclr.b   #$0, $89(a0)
  2527C  andi.w   #$1, $e(a0)
  25282  ori.w    #$0, $e(a0)
  25288  move.w   #$2, $0(a0)
  2528E  exg.l    a0, a4
loc_25290:
  25290  move.w   a3, $5e(a0)
  25294  clr.w    $60(a0)
  25298  move.w   a0, $60(a3)
  2529C  clr.w    $5e(a3)
  252A0  cmpi.w   #$34, $c(a3)
  252A6  beq.w    loc_252F2
  252AA  tst.w    $3c(a3)
  252AE  beq.b    loc_252F2
  252B0  cmpi.w   #$44, $c(a3)
  252B6  beq.w    loc_252C4
  252BA  cmpi.w   #$46, $c(a3)
  252C0  bne.w    loc_252DC
loc_252C4:
  252C4  cmpi.w   #$16, $0(a3)
  252CA  beq.w    loc_252EC
  252CE  cmpi.w   #$20, $0(a3)
  252D4  beq.w    loc_252EC
  252D8  bra.w    loc_252F2
loc_252DC:
  252DC  tst.b    $ff8820.l
  252E2  beq.b    loc_252EC
  252E4  cmpi.w   #$c, $c(a0)
  252EA  ble.b    loc_252F2
loc_252EC:
  252EC  bset.b   #$6, $58(a3)
loc_252F2:
  252F2  lea.l    $100(a3), a3
  252F6  dbra     d6, loc_250D2
  252FA  tst.b    d4
  252FC  beq.b    loc_25312
  252FE  tst.b    $59(a0)
  25302  bne.b    loc_2530C
  25304  add.w    d4, $16(a0)
  25308  move.b   d4, $59(a0)
loc_2530C:
  2530C  bset.b   #$1, $58(a0)
loc_25312:
  25312  cmpi.w   #$e, $c(a0)
  25318  bhi.b    loc_2531E
  2531A  jsr      colisao_agarrao(pc)
loc_2531E:
  2531E  rts

colisao_golpe_b:
  25320  moveq    #$0, d4
  25322  move.w   #$1, d6
  25326  lea.l    $df00.w, a3
loc_2532A:
  2532A  tst.w    $5c(a3)
  2532E  bne.w    loc_254DE
  25332  btst.b   #$7, $58(a3)
  25338  beq.w    loc_254DE
  2533C  jsr      rotina_11B18.l
  25342  bcc.w    loc_254DE
  25346  jsr      fora_da_tela(pc)
  2534A  bcs.w    loc_254DE
  2534E  jsr      rotina_26146(pc)
  25352  bcs.w    loc_254DE
  25356  move.w   $20(a0), d0
  2535A  beq.w    loc_254DE
  2535E  move.b   $58(a3), d5
  25362  move.w   $22(a0), d1
  25366  move.w   $28(a3), d2
  2536A  move.w   $2a(a3), d3
  2536E  btst.b   #$0, $f(a0)
  25374  bne.b    loc_2537C
  25376  bset.b   #$0, d5
  2537A  bra.b    loc_25380
loc_2537C:
  2537C  bclr.b   #$0, d5
loc_25380:
  25380  cmp.w    d0, d3
  25382  bmi.w    loc_254DE
  25386  cmp.w    d1, d2
  25388  bgt.w    loc_254DE
  2538C  move.w   $24(a0), d0
  25390  move.w   $26(a0), d1
  25394  move.w   $2c(a3), d2
  25398  move.w   $2e(a3), d3
  2539C  cmp.w    d0, d3
  2539E  bmi.w    loc_254DE
  253A2  cmp.w    d1, d2
  253A4  bgt.w    loc_254DE
  253A8  move.b   d5, $58(a3)
  253AC  cmpa.w   $5e(a0), a3
  253B0  beq.b    loc_253B8
  253B2  cmpa.w   $60(a3), a0
  253B6  bne.b    loc_253C2
loc_253B8:
  253B8  btst.b   #$1, $58(a0)
  253BE  bne.w    loc_254DE
loc_253C2:
  253C2  bset.b   #$2, $58(a3)
  253C8  move.w   $34(a0), d4
  253CC  andi.w   #$3f, d4
  253D0  lsr.w    #$2, d4
  253D2  addq.w   #$2, d4
  253D4  cmpi.w   #$8, d4
  253D8  bls.b    loc_253DE
  253DA  move.w   #$8, d4
loc_253DE:
  253DE  add.w    d4, $16(a3)
  253E2  move.b   d4, $59(a3)
  253E6  bset.b   #$3, $58(a0)
  253EC  btst.b   #$7, $34(a0)
  253F2  beq.b    loc_253FA
  253F4  bset.b   #$6, $58(a3)
loc_253FA:
  253FA  andi.w   #$3f, d0
  253FE  move.w   #$303, $62(a0)
  25404  cmpi.w   #$8, d0
  25408  bls.b    loc_25410
  2540A  move.w   #$703, $62(a0)
loc_25410:
  25410  move.b   $34(a0), $37(a3)
  25416  move.b   $34(a0), $36(a3)
  2541C  andi.w   #$c03f, $36(a3)
  25422  move.w   #$a, $5c(a3)
  25428  move.w   $40(a3), $64(a0)
  2542E  move.w   $24(a0), $66(a0)
  25434  cmpa.w   $e100.w, a3
  25438  bcs.w    loc_2544E
  2543C  cmpi.w   #$ca, $c(a0)
  25442  bne.b    loc_2544E
  25444  move.b   $37(a3), d0
  25448  lsr.b    #$1, d0
  2544A  move.b   d0, $37(a3)
loc_2544E:
  2544E  jsr      rotina_26234(pc)
  25452  bcs.b    loc_25458
  25454  jsr      som_do_golpe_por_dano(pc)
loc_25458:
  25458  cmpa.w   #$e700, a0
  2545C  bge.w    loc_254B2
  25460  movea.w  $60(a3), a4
  25464  cmpa.w   a4, a0
  25466  beq.b    loc_254B2
  25468  btst.b   #$4, $58(a3)
  2546E  beq.b    loc_254B2
  25470  bclr.b   #$4, $58(a3)
  25476  exg.l    a0, a4
  25478  clr.w    $6a(a0)
  2547C  bset.b   #$7, $58(a0)
  25482  bclr.b   #$4, $58(a0)
  25488  bclr.b   #$5, $58(a0)
  2548E  clr.w    $3c(a0)
  25492  bclr.b   #$2, $6f(a0)
  25498  bclr.b   #$0, $89(a0)
  2549E  andi.w   #$1, $e(a0)
  254A4  ori.w    #$0, $e(a0)
  254AA  move.w   #$2, $0(a0)
  254B0  exg.l    a0, a4
loc_254B2:
  254B2  move.w   a3, $5e(a0)
  254B6  clr.w    $60(a0)
  254BA  move.w   a0, $60(a3)
  254BE  clr.w    $5e(a3)
  254C2  tst.w    $3c(a3)
  254C6  beq.b    loc_254DE
  254C8  tst.b    $ff8820.l
  254CE  beq.b    loc_254D8
  254D0  cmpi.w   #$c, $c(a0)
  254D6  ble.b    loc_254DE
loc_254D8:
  254D8  bset.b   #$6, $58(a3)
loc_254DE:
  254DE  lea.l    $100(a3), a3
  254E2  dbra     d6, loc_2532A
  254E6  tst.b    d4
  254E8  beq.b    loc_254FE
  254EA  tst.b    $59(a3)
  254EE  bne.b    loc_254F8
  254F0  add.w    d4, $16(a0)
  254F4  move.b   d4, $59(a0)
loc_254F8:
  254F8  bset.b   #$1, $58(a0)
loc_254FE:
  254FE  rts

rotina_25500:
  25500  cmpi.w   #$2, $0(a0)
  25506  bne.b    loc_25516
  25508  tst.l    $50(a0)
  2550C  bne.b    loc_25516
  2550E  tst.l    $54(a0)
  25512  bne.b    loc_25516
  25514  rts
loc_25516:
  25516  lea.l    $df00.w, a3
  2551A  move.w   #$7, d6
loc_2551E:
  2551E  cmpa.l   a0, a3
  25520  beq.w    loc_255CA
  25524  cmpi.w   #$14, $c(a3)
  2552A  beq.w    loc_255CA
  2552E  cmpi.w   #$34, $c(a3)
  25534  beq.w    loc_255CA
  25538  tst.w    $5c(a3)
  2553C  bne.w    loc_255CA
  25540  btst.b   #$7, $58(a3)
  25546  beq.w    loc_255CA
  2554A  btst.b   #$4, $58(a3)
  25550  bne.w    loc_255CA
  25554  btst.b   #$5, $58(a3)
  2555A  bne.w    loc_255CA
  2555E  tst.w    $3c(a3)
  25562  bne.w    loc_255CA
  25566  jsr      rotina_11B18.l
  2556C  bcc.w    loc_255CA
  25570  jsr      fora_da_tela(pc)
  25574  bcs.w    loc_255CA
  25578  jsr      rotina_26146(pc)
  2557C  bcs.w    loc_255CA
  25580  move.l   $28(a3), d0
  25584  move.w   $40(a0), d1
  25588  cmp.w    d0, d1
  2558A  bgt.w    loc_255CA
  2558E  swap     d0
  25590  cmp.w    d0, d1
  25592  bmi.w    loc_255CA
  25596  bclr.b   #$0, $58(a3)
  2559C  btst.b   #$0, $f(a0)
  255A2  bne.w    loc_255AC
  255A6  bset.b   #$0, $58(a3)
loc_255AC:
  255AC  bset.b   #$5, $58(a0)
  255B2  bset.b   #$4, $58(a3)
  255B8  move.w   a3, $5e(a0)
  255BC  clr.w    $60(a0)
  255C0  move.w   a0, $60(a3)
  255C4  clr.w    $5e(a3)
  255C8  rts
loc_255CA:
  255CA  lea.l    $100(a3), a3
  255CE  dbra     d6, loc_2551E
  255D2  rts

rotina_255D4:
  255D4  move.b   $f509.w, d1
  255D8  beq.b    loc_25612
  255DA  btst.b   #$4, $58(a0)
  255E0  beq.b    loc_25612
  255E2  moveq    #$64, d0
  255E4  jsr      aleatorio_ate(pc)
  255E8  cmp.b    d1, d0
  255EA  bcc.b    loc_25612
  255EC  movea.w  $60(a0), a3
  255F0  moveq    #$0, d6
  255F2  bclr.b   #$5, $58(a3)
  255F8  bclr.b   #$5, $58(a0)
  255FE  bsr.w    rotina_2561A
  25602  btst.b   #$5, $58(a0)
  25608  bne.b    loc_25610
  2560A  bset.b   #$5, $58(a3)
loc_25610:
  25610  rts
loc_25612:
  25612  move.w   #$1, d6
  25616  lea.l    $df00.w, a3

rotina_2561A:
  2561A  cmpa.l   a0, a3
  2561C  beq.w    loc_256B8
  25620  tst.w    $5c(a3)
  25624  bne.w    loc_256B8
  25628  btst.b   #$7, $58(a3)
  2562E  beq.w    loc_256B8
  25632  btst.b   #$4, $58(a3)
  25638  bne.w    loc_256B8
  2563C  btst.b   #$5, $58(a3)
  25642  bne.w    loc_256B8
  25646  tst.w    $3c(a3)
  2564A  bne.w    loc_256B8
  2564E  jsr      fora_da_tela(pc)
  25652  bcs.w    loc_256B8
  25656  jsr      rotina_26146(pc)
  2565A  bcs.w    loc_256B8
  2565E  jsr      rotina_11B18.l
  25664  bcc.w    loc_256B8
  25668  move.w   $28(a0), d0
  2566C  move.w   $2a(a0), d1
  25670  move.w   $28(a3), d2
  25674  move.w   $2a(a3), d3
  25678  cmp.w    d0, d3
  2567A  bmi.w    loc_256B8
  2567E  cmp.w    d1, d2
  25680  bgt.w    loc_256B8
  25684  bclr.b   #$0, $58(a3)
  2568A  btst.b   #$0, $f(a0)
  25690  bne.w    loc_2569A
  25694  bset.b   #$0, $58(a3)
loc_2569A:
  2569A  bset.b   #$5, $58(a0)
  256A0  bset.b   #$4, $58(a3)
  256A6  move.w   a3, $5e(a0)
  256AA  clr.w    $60(a0)
  256AE  move.w   a0, $60(a3)
  256B2  clr.w    $5e(a3)
  256B6  rts
loc_256B8:
  256B8  lea.l    $100(a3), a3
  256BC  dbra     d6, rotina_2561A
  256C0  rts

rotina_256C2:
  256C2  tst.w    $5c(a3)
  256C6  bne.w    loc_25758
  256CA  btst.b   #$7, $58(a3)
  256D0  beq.w    loc_25758
  256D4  btst.b   #$4, $58(a3)
  256DA  bne.w    loc_25758
  256DE  btst.b   #$5, $58(a3)
  256E4  bne.w    loc_25758
  256E8  tst.w    $3c(a3)
  256EC  bne.w    loc_25758
  256F0  jsr      rotina_11B18.l
  256F6  bcc.w    loc_25758
  256FA  jsr      fora_da_tela(pc)
  256FE  bcs.w    loc_25758
  25702  jsr      rotina_26146(pc)
  25706  bcs.w    loc_25758
  2570A  move.l   $28(a3), d0
  2570E  move.w   $40(a0), d1
  25712  cmp.w    d0, d1
  25714  bgt.w    loc_25758
  25718  swap     d0
  2571A  cmp.w    d0, d1
  2571C  bmi.w    loc_25758
  25720  bclr.b   #$0, $58(a3)
  25726  btst.b   #$0, $f(a0)
  2572C  bne.w    loc_25736
  25730  bset.b   #$0, $58(a3)
loc_25736:
  25736  bset.b   #$5, $58(a0)
  2573C  bset.b   #$4, $58(a3)
  25742  move.w   a3, $5e(a0)
  25746  clr.w    $60(a0)
  2574A  move.w   a0, $60(a3)
  2574E  clr.w    $5e(a3)
  25752  ori.b    #$1, ccr
  25756  rts
loc_25758:
  25758  andi.b   #$fe, ccr
  2575C  rts
loc_2575E:
  2575E  jsr      rotina_0EBFC.l
  25764  bcc.b    loc_2577A
  25766  move.w   d6, $0(a0)
  2576A  andi.w   #$1, $e(a0)
  25770  or.w     d7, $e(a0)
  25774  andi.b   #$fe, ccr
  25778  addq.w   #$4, (a7)
loc_2577A:
  2577A  rts

rotina_2577C:
  2577C  move.b   $58(a0), d6
  25780  btst.b   #$2, d6
  25784  bne.b    loc_25788
  25786  rts
loc_25788:
  25788  andi.b   #$1, $6f(a0)
  2578E  bclr.b   #$2, $58(a0)
  25794  bclr.b   #$5, $58(a0)
  2579A  move.w   #$ffff, $10(a0)
  257A0  move.b   d6, d1
  257A2  andi.w   #$1, d1
  257A6  btst.b   #$6, $36(a0)
  257AC  beq.b    loc_257B2
  257AE  eori.b   #$1, d1
loc_257B2:
  257B2  btst.b   #$0, $6f(a0)
  257B8  bne.w    loc_25896
  257BC  cmpi.w   #$40, $c(a0)
  257C2  bne.b    loc_257D0
  257C4  move.w   #$247a, $a(a0)
  257CA  bset.b   #$7, $1e(a0)
loc_257D0:
  257D0  jsr      rotina_11524.l
  257D6  movea.w  $60(a0), a3
  257DA  move.w   $36(a0), d0
  257DE  andi.w   #$3f, d0
  257E2  sub.b    d0, $6c(a0)
  257E6  ble.w    loc_2589A
loc_257EA:
  257EA  cmpi.w   #$16, $c(a0)
  257F0  bne.w    loc_257FC
  257F4  cmpi.w   #$1e, $0(a0)
  257FA  beq.b    loc_2583A
loc_257FC:
  257FC  cmpi.w   #$14, $c(a0)
  25802  beq.w    loc_25934
  25806  btst.b   #$6, d6
  2580A  bne.b    loc_2583A
  2580C  cmpi.w   #$36, $c(a0)
  25812  bne.b    loc_2581A
  25814  ori.w    #$b2, d1
  25818  bra.b    loc_2581E
loc_2581A:
  2581A  ori.w    #$10, d1
loc_2581E:
  2581E  btst.b   #$4, $58(a0)
  25824  bne.b    loc_25828
  25826  addq.w   #$2, d1
loc_25828:
  25828  move.w   d1, $e(a0)
  2582C  move.w   #$4, $0(a0)
  25832  clr.w    $36(a0)
  25836  addq.w   #$4, a7
  25838  rts
loc_2583A:
  2583A  btst.b   #$4, d6
  2583E  beq.b    loc_2584C
  25840  bclr.b   #$4, $58(a0)
  25846  bclr.b   #$5, $58(a3)
loc_2584C:
  2584C  ori.w    #$14, d1
  25850  move.w   d1, $e(a0)
  25854  bclr.b   #$6, $58(a0)
  2585A  bclr.b   #$7, $58(a0)
  25860  clr.b    $6f(a0)
  25864  clr.b    $89(a0)
  25868  move.w   #$a, $0(a0)
  2586E  move.w   #$2, $8c(a0)
  25874  jsr      rotina_25954(pc)
  25878  bcs.b    loc_25884
  2587A  move.l   #$fff8c400, $4c(a0)
  25882  bra.b    loc_2588C
loc_25884:
  25884  move.l   #$fffac400, $4c(a0)
loc_2588C:
  2588C  clr.w    $36(a0)
  25890  jsr      rotina_11F1E.l
loc_25896:
  25896  addq.w   #$4, a7
  25898  rts
loc_2589A:
  2589A  cmpi.w   #$c, $c(a0)
  258A0  bls.b    loc_258BC
  258A2  tst.w    $8a(a0)
  258A6  beq.b    loc_258BC
  258A8  subq.w   #$1, $8a(a0)
  258AC  addi.b   #$34, $6c(a0)
  258B2  move.b   #$34, $6d(a0)
  258B8  bra.w    loc_257EA
loc_258BC:
  258BC  cmpi.w   #$18, $c(a0)
  258C2  beq.b    loc_258E8
  258C4  movem.l  d1/a3, -(a7)
  258C8  lea.l    tabela_som_da_morte.l, a1
  258CE  move.l   #$f00200, d0
  258D4  move.w   $c(a0), d1
  258D8  lsr.w    #$1, d1
  258DA  move.b   (a1, d1.w), d0
  258DE  jsr      som_poe_na_fila.l
  258E4  movem.l  (a7)+, d1/a3
loc_258E8:
  258E8  clr.b    $58(a0)
  258EC  move.w   #$3, $8c(a0)
  258F2  jsr      rotina_25954(pc)
  258F6  bcs.b    loc_25902
  258F8  move.l   #$fff8c400, $4c(a0)
  25900  bra.b    loc_2590A
loc_25902:
  25902  move.l   #$fffac400, $4c(a0)
loc_2590A:
  2590A  ori.w    #$14, d1
  2590E  move.w   d1, $e(a0)
  25912  move.w   #$6, $0(a0)
  25918  btst.b   #$2, $de(a0)
  2591E  beq.b    loc_25926
  25920  move.w   #$2, $8c(a0)
loc_25926:
  25926  jsr      rotina_11F1E.l
  2592C  clr.w    $36(a0)
  25930  addq.w   #$4, a7
  25932  rts
loc_25934:
  25934  andi.w   #$1, $e(a0)
  2593A  ori.w    #$12, $e(a0)
  25940  move.w   #$4, $0(a0)
  25946  move.w   #$1e, $5c(a0)
  2594C  clr.w    $36(a0)
  25950  addq.w   #$4, a7
  25952  rts

rotina_25954:
  25954  cmpi.w   #$6, $c(a3)
  2595A  bne.b    loc_25972
  2595C  moveq    #$5, d7
  2595E  lea.l    $2597e(pc), a4
loc_25962:
  25962  move.w   $e(a3), d0
  25966  andi.b   #$fe, d0
  2596A  cmp.w    (a4)+, d0
  2596C  beq.b    loc_25978
  2596E  dbra     d7, loc_25962
loc_25972:
  25972  ori.b    #$1, ccr
  25976  rts
loc_25978:
  25978  andi.b   #$fe, ccr
  2597C  rts
  2597E  dc       005e 0060 0062 008a 008c 008e

rotina_2598A:
  2598A  move.b   $58(a0), d6
  2598E  btst.b   #$4, d6
  25992  beq.w    loc_25A32
  25996  bclr.b   #$0, $6f(a0)
  2599C  jsr      rotina_11F1E.l
  259A2  move.w   #$a, $68(a0)
  259A8  movea.w  $60(a0), a3
  259AC  cmpi.w   #$e, $c(a0)
  259B2  bne.b    loc_259BC
  259B4  cmpi.w   #$16, $c(a3)
  259BA  beq.b    loc_25A0A
loc_259BC:
  259BC  move.w   $e(a0), d0
  259C0  move.w   $e(a3), d1
  259C4  eor.w    d1, d0
  259C6  btst.b   #$0, d0
  259CA  beq.b    loc_259E0
  259CC  andi.w   #$1, $e(a0)
  259D2  ori.w    #$c, $e(a0)
  259D8  move.w   #$c, $0(a0)
  259DE  bra.b    loc_259F2
loc_259E0:
  259E0  andi.w   #$1, $e(a0)
  259E6  ori.w    #$e, $e(a0)
  259EC  move.w   #$e, $0(a0)
loc_259F2:
  259F2  cmpi.w   #$40, $c(a0)
  259F8  bne.b    loc_25A06
  259FA  move.w   #$247a, $a(a0)
  25A00  bset.b   #$7, $1e(a0)
loc_25A06:
  25A06  addq.w   #$4, a7
  25A08  rts
loc_25A0A:
  25A0A  move.w   $e(a3), d1
  25A0E  andi.w   #$1, d1
  25A12  eori.b   #$1, d1
  25A16  andi.w   #$fffe, $e(a0)
  25A1C  andi.w   #$1, $e(a0)
  25A22  ori.w    #$6, $e(a0)
  25A28  move.w   #$32, $0(a0)
  25A2E  addq.w   #$4, a7
  25A30  rts
loc_25A32:
  25A32  btst.b   #$5, d6
  25A36  bne.b    loc_25A3A
  25A38  rts
loc_25A3A:
  25A3A  move.w   #$14, $68(a0)
  25A40  movea.w  $5e(a0), a3
  25A44  move.w   $e(a0), d0
  25A48  move.w   $e(a3), d1
  25A4C  eor.w    d1, d0
  25A4E  btst.b   #$0, d0
  25A52  beq.b    loc_25A70
  25A54  andi.w   #$1, $e(a0)
  25A5A  ori.w    #$8, $e(a0)
  25A60  move.w   #$1a, $0(a0)
  25A66  clr.w    $6a(a0)
  25A6A  lea.l    $25ae8(pc), a2
  25A6E  bra.b    loc_25A86
loc_25A70:
  25A70  andi.w   #$1, $e(a0)
  25A76  ori.w    #$a, $e(a0)
  25A7C  move.w   #$1c, $0(a0)
  25A82  lea.l    $25b84(pc), a2
loc_25A86:
  25A86  sf.b     $99(a0)
  25A8A  cmpi.w   #$e, $c(a0)
  25A90  bcc.b    loc_25AC0
  25A92  move.w   $40(a3), d2
  25A96  move.w   $e(a0), d0
  25A9A  andi.w   #$1, d0
  25A9E  add.w    $c(a0), d0
  25AA2  add.w    d0, d0
  25AA4  add.w    (a2, d0.w), d2
  25AA8  sub.w    $40(a0), d2
  25AAC  add.w    d2, $50(a0)
  25AB0  move.w   $44(a3), d0
  25AB4  addq.w   #$1, d0
  25AB6  sub.w    $44(a0), d0
  25ABA  add.w    d0, $54(a0)
  25ABE  bra.b    loc_25AE4
loc_25AC0:
  25AC0  move.w   $40(a3), d2
  25AC4  move.w   $e(a0), d0
  25AC8  andi.w   #$1, d0
  25ACC  add.w    $c(a0), d0
  25AD0  add.w    d0, d0
  25AD2  add.w    (a2, d0.w), d2
  25AD6  move.w   d2, $40(a0)
  25ADA  move.w   $44(a3), d0
  25ADE  addq.w   #$1, d0
  25AE0  move.w   d0, $44(a0)
loc_25AE4:
  25AE4  addq.w   #$4, a7
  25AE6  rts
  25AE8  dc       0020 ffe0 0020 ffe0 0020 ffe0 0020 ffe0 0010 fff0 0018 ffe8 0018 ffe8 0000 0000
  25B08  dc       0000 0000 0018 ffe8 0000 0000 0018 ffe8 0000 0000 0020 ffe0 0000 0000 0018 ffe8
  25B28  dc       0018 ffe8 0020 ffe0 0018 ffe8 0000 0000 0028 ffd8 0028 ffd8 0028 ffd8 0018 ffe8
  25B48  dc       0000 0000 0000 0000 0000 0000 0020 ffe0 0000 0000 0020 ffe0 0020 ffe0 0020 ffe0
  25B68  dc       0000 0000 0020 ffe0 0020 ffe0 0000 0000 0000 0000 0018 ffe8 0000 0000 0020 ffe0
  25B88  dc       0018 ffe8 0018 ffe8 0010 fff0 0010 fff0 0018 ffe8 0018 ffe8 0000 0000 0000 0000
  25BA8  dc       0010 fff0 0000 0000 0010 fff0 0018 ffe8 0010 fff0 0000 0000 0010 fff0 0010 fff0
  25BC8  dc       0000 0000 0018 ffe8 0018 ffe8 0000 0000 0000 0000 0000 0000 0018 ffe8 0000 0000
  25BE8  dc       0000 0000 0000 0000 0018 ffe8 0000 0000 0010 fff0 0010 fff0 0020 ffe0 0000 0000
  25C08  dc       0018 ffe8 0010 fff0 0000 0000 0000 0000 0000 0000 0000 0000

rotina_25C20:
  25C20  move.w   #$5, d6
  25C24  lea.l    $e100.w, a3
loc_25C28:
  25C28  cmpa.l   a0, a3
  25C2A  beq.w    loc_25CE2
  25C2E  tst.w    $5c(a3)
  25C32  bne.w    loc_25CE2
  25C36  btst.b   #$7, $58(a3)
  25C3C  beq.w    loc_25CE2
  25C40  jsr      rotina_11B18.l
  25C46  bcc.w    loc_25CE2
  25C4A  cmpa.w   $60(a0), a3
  25C4E  beq.w    loc_25CE2
  25C52  jsr      fora_da_tela(pc)
  25C56  bcs.w    loc_25CE2
  25C5A  jsr      rotina_26146(pc)
  25C5E  bcs.w    loc_25CE2
  25C62  move.l   $28(a3), d0
  25C66  move.w   $40(a0), d1
  25C6A  cmp.w    d0, d1
  25C6C  bgt.w    loc_25CE2
  25C70  swap     d0
  25C72  cmp.w    d0, d1
  25C74  bmi.w    loc_25CE2
  25C78  move.l   $2c(a3), d0
  25C7C  move.w   $6(a0), d1
  25C80  cmp.w    d0, d1
  25C82  bgt.w    loc_25CE2
  25C86  swap     d0
  25C88  cmp.w    d0, d1
  25C8A  bmi.w    loc_25CE2
  25C8E  bclr.b   #$0, $58(a3)
  25C94  btst.b   #$0, $f(a0)
  25C9A  bne.w    loc_25CA4
  25C9E  bset.b   #$0, $58(a3)
loc_25CA4:
  25CA4  bset.b   #$2, $58(a3)
  25CAA  bset.b   #$6, $58(a3)
  25CB0  move.w   #$10, $36(a3)
  25CB6  addq.w   #$8, $16(a3)
  25CBA  move.b   #$8, $59(a3)
  25CC0  cmpi.w   #$a, $0(a0)
  25CC6  bne.b    loc_25CD2
  25CC8  addq.w   #$8, $16(a0)
  25CCC  move.b   #$8, $59(a0)
loc_25CD2:
  25CD2  jsr      som_do_golpe_por_dano(pc)
  25CD6  move.w   $60(a0), $60(a3)
  25CDC  clr.w    $5e(a3)
  25CE0  rts
loc_25CE2:
  25CE2  lea.l    $100(a3), a3
  25CE6  dbra     d6, loc_25C28
  25CEA  lea.l    $eb80.w, a3
  25CEE  moveq    #$c, d6
loc_25CF0:
  25CF0  btst.b   #$6, $5b(a3)
  25CF6  beq.b    loc_25D4E
  25CF8  btst.b   #$7, $58(a3)
  25CFE  beq.b    loc_25D4E
  25D00  jsr      rotina_11B18.l
  25D06  bcc.b    loc_25D4E
  25D08  move.w   $28(a3), d0
  25D0C  cmp.w    $2a(a0), d0
  25D10  bgt.b    loc_25D4E
  25D12  move.w   $2a(a3), d0
  25D16  cmp.w    $28(a0), d0
  25D1A  blt.b    loc_25D4E
  25D1C  move.w   $2c(a3), d0
  25D20  cmp.w    $2e(a0), d0
  25D24  bgt.b    loc_25D4E
  25D26  move.w   $2e(a3), d0
  25D2A  cmp.w    $2c(a0), d0
  25D2E  blt.b    loc_25D4E
  25D30  bset.b   #$5, $5a(a3)
  25D36  cmpi.w   #$a, $0(a0)
  25D3C  bne.b    loc_25D48
  25D3E  addq.w   #$6, $16(a0)
  25D42  move.b   #$6, $59(a0)
loc_25D48:
  25D48  move.w   a0, $60(a3)
  25D4C  rts
loc_25D4E:
  25D4E  lea.l    $80(a3), a3
  25D52  dbra     d6, loc_25CF0
  25D56  rts

rotina_25D58:
  25D58  move.w   #$1, d6
  25D5C  btst.b   #$1, $5b(a0)
  25D62  bne.b    loc_25D68
  25D64  move.w   #$7, d6
loc_25D68:
  25D68  lea.l    $df00.w, a3
loc_25D6C:
  25D6C  cmpa.w   $70(a0), a3
  25D70  beq.w    loc_25E7C
  25D74  tst.w    $5c(a3)
  25D78  bne.w    loc_25E7C
  25D7C  btst.b   #$7, $58(a3)
  25D82  beq.w    loc_25E7C
  25D86  jsr      rotina_11B18.l
  25D8C  bcc.w    loc_25E7C
  25D90  jsr      fora_da_tela(pc)
  25D94  bcs.w    loc_25E7C
  25D98  jsr      rotina_26146(pc)
  25D9C  bcs.w    loc_25E7C
  25DA0  move.w   $20(a0), d0
  25DA4  beq.w    loc_25E7C
  25DA8  move.w   $22(a0), d1
  25DAC  move.w   $28(a3), d2
  25DB0  move.w   $2a(a3), d3
  25DB4  cmp.w    d0, d3
  25DB6  bmi.w    loc_25E7C
  25DBA  cmp.w    d1, d2
  25DBC  bgt.w    loc_25E7C
  25DC0  move.w   $24(a0), d0
  25DC4  move.w   $26(a0), d1
  25DC8  move.w   $2c(a3), d2
  25DCC  move.w   $2e(a3), d3
  25DD0  cmp.w    d0, d3
  25DD2  bmi.w    loc_25E7C
  25DD6  cmp.w    d1, d2
  25DD8  bgt.w    loc_25E7C
  25DDC  bset.b   #$2, $58(a3)
  25DE2  move.b   $34(a0), d0
  25DE6  tst.b    $ff88ee.l
  25DEC  bne.b    loc_25E0E
  25DEE  cmpa.w   #$e000, a3
  25DF2  bhi.b    loc_25E0E
  25DF4  cmpi.w   #$e000, $70(a0)
  25DFA  bhi.b    loc_25E0E
  25DFC  move.b   d0, d1
  25DFE  andi.b   #$c0, d1
  25E02  andi.b   #$3f, d0
  25E06  lsr.b    #$2, d0
  25E08  or.b     d1, d0
  25E0A  move.b   d0, $34(a0)
loc_25E0E:
  25E0E  andi.w   #$3f, d0
  25E12  lsr.w    #$2, d0
  25E14  addq.w   #$4, d0
  25E16  cmpi.w   #$8, d0
  25E1A  bls.b    loc_25E20
  25E1C  move.w   #$8, d0
loc_25E20:
  25E20  add.w    d0, $16(a0)
  25E24  add.w    d0, $16(a3)
  25E28  move.b   d0, $59(a0)
  25E2C  move.b   d0, $59(a3)
  25E30  bclr.b   #$0, $58(a3)
  25E36  btst.b   #$0, $f(a0)
  25E3C  bne.b    loc_25E44
  25E3E  bset.b   #$0, $58(a3)
loc_25E44:
  25E44  bset.b   #$3, $58(a0)
  25E4A  bset.b   #$6, $58(a3)
  25E50  move.w   #$703, $62(a0)
  25E56  move.b   $34(a0), $37(a3)
  25E5C  move.b   $34(a0), $36(a3)
  25E62  andi.w   #$c03f, $36(a3)
  25E68  move.w   $40(a3), $64(a0)
  25E6E  move.w   $24(a0), $66(a0)
  25E74  move.w   $70(a0), $5e(a3)
  25E7A  bsr.b    som_da_arma_acertando
loc_25E7C:
  25E7C  lea.l    $100(a3), a3
  25E80  dbra     d6, loc_25D6C
  25E84  bra.w    colisao_agarrao

som_da_arma_acertando:
  25E88  move.w   $c(a0), d0
  25E8C  cmpi.w   #$58, d0
  25E90  beq.b    loc_25EC2
  25E92  cmpi.w   #$5e, d0
  25E96  beq.b    loc_25EC2
  25E98  cmpi.w   #$5c, d0
  25E9C  beq.b    loc_25EB6
  25E9E  cmpi.w   #$62, d0
  25EA2  beq.b    loc_25ECE
  25EA4  cmpi.w   #$64, d0
  25EA8  beq.b    loc_25ECE
  25EAA  move.l   #$d00221, d0
  25EB0  jmp      som_poe_na_fila.l
loc_25EB6:
  25EB6  move.l   #$d00231, d0
  25EBC  jmp      som_poe_na_fila.l
loc_25EC2:
  25EC2  move.l   #$1060034f, d0
  25EC8  jmp      som_poe_na_fila.l
loc_25ECE:
  25ECE  move.l   #$1060035e, d0
  25ED4  jmp      som_poe_na_fila.l
loc_25EDA:
  25EDA  cmpa.l   #$e700, a0
  25EE0  bcs.b    loc_25EE8
  25EE2  andi.b   #$fe, ccr
  25EE6  rts
loc_25EE8:
  25EE8  move.w   #$5, d6
  25EEC  lea.l    $e700.w, a3
loc_25EF0:
  25EF0  btst.b   #$7, $6f(a0)
  25EF6  bne.w    loc_25F58
  25EFA  btst.b   #$6, $5b(a3)
  25F00  beq.w    loc_25F58
  25F04  btst.b   #$7, $58(a3)
  25F0A  beq.w    loc_25F58
  25F0E  jsr      rotina_11B18.l
  25F14  bcc.w    loc_25F58
  25F18  jsr      fora_da_tela(pc)
  25F1C  bcs.w    loc_25F58
  25F20  jsr      rotina_26146(pc)
  25F24  bcs.w    loc_25F58
  25F28  move.w   $40(a3), d0
  25F2C  add.w    $28(a3), d0
  25F30  move.w   $40(a0), d1
  25F34  sub.w    $28(a0), d1
  25F38  sub.w    d1, d0
  25F3A  bmi.w    loc_25F58
  25F3E  move.w   $28(a0), d1
  25F42  add.w    d1, d1
  25F44  add.w    $28(a3), d1
  25F48  add.w    $28(a3), d1
  25F4C  cmp.w    d1, d0
  25F4E  bgt.w    loc_25F58
  25F52  ori.b    #$1, ccr
  25F56  rts
loc_25F58:
  25F58  lea.l    $80(a3), a3
  25F5C  dbra     d6, loc_25EF0
  25F60  andi.b   #$fe, ccr
  25F64  rts

rotina_25F66:
  25F66  lea.l    $eb80.w, a3
  25F6A  move.w   #$c, d6
loc_25F6E:
  25F6E  tst.w    $0(a3)
  25F72  beq.w    loc_25FEC
  25F76  btst.b   #$4, $5b(a3)
  25F7C  bne.b    loc_25FEC
  25F7E  cmpi.w   #$126, $c(a3)
  25F84  bne.b    loc_25F8E
  25F86  cmpi.w   #$4, $0(a3)
  25F8C  beq.b    loc_25F98
loc_25F8E:
  25F8E  btst.b   #$7, $58(a3)
  25F94  beq.w    loc_25FEC
loc_25F98:
  25F98  jsr      rotina_11B18.l
  25F9E  bcc.w    loc_25FEC
  25FA2  jsr      rotina_26146(pc)
  25FA6  bcs.w    loc_25FEC
  25FAA  andi.b   #$9f, $5a(a0)
  25FB0  move.b   $5a(a0), d5
  25FB4  move.w   $28(a0), d0
  25FB8  move.w   $2a(a0), d1
  25FBC  move.w   $28(a3), d2
  25FC0  move.w   $2a(a3), d3
  25FC4  cmp.w    d0, d3
  25FC6  bmi.w    loc_25FEC
  25FCA  cmp.w    d1, d2
  25FCC  bgt.w    loc_25FEC
  25FD0  bset.b   #$5, d5
  25FD4  move.w   $40(a3), d0
  25FD8  cmp.w    $40(a0), d0
  25FDC  bcc.b    loc_25FE2
  25FDE  bset.b   #$6, d5
loc_25FE2:
  25FE2  move.b   d5, $5a(a0)
  25FE6  ori.b    #$1, ccr
  25FEA  rts
loc_25FEC:
  25FEC  lea.l    $80(a3), a3
  25FF0  dbra     d6, loc_25F6E
  25FF4  andi.b   #$fe, ccr
  25FF8  rts

colisao_agarrao:
  25FFA  btst.b   #$5, $58(a0)
  26000  bne.w    loc_26144
  26004  lea.l    $eb80.w, a3
  26008  move.w   #$c, d6
  2600C  moveq    #$0, d4
loc_2600E:
  2600E  cmpa.w   a0, a3
  26010  beq.w    loc_26132
  26014  tst.w    $0(a3)
  26018  beq.w    loc_26132
  2601C  btst.b   #$7, $58(a3)
  26022  beq.w    loc_26132
  26026  jsr      rotina_11B18.l
  2602C  bcc.w    loc_26132
  26030  jsr      fora_da_tela(pc)
  26034  bcs.w    loc_26132
  26038  jsr      rotina_26146(pc)
  2603C  bcs.w    loc_26132
  26040  cmpi.w   #$34, $c(a0)
  26046  bne.b    loc_26052
  26048  cmpi.w   #$34, $c(a3)
  2604E  beq.w    loc_26132
loc_26052:
  26052  cmpi.w   #$34, $c(a3)
  26058  bne.b    loc_26064
  2605A  cmpi.w   #$18, $0(a3)
  26060  beq.w    loc_26132
loc_26064:
  26064  tst.l    $20(a0)
  26068  beq.w    loc_26132
  2606C  tst.l    $24(a0)
  26070  beq.w    loc_26132
  26074  tst.l    $28(a3)
  26078  beq.w    loc_26132
  2607C  tst.l    $2c(a3)
  26080  beq.w    loc_26132
  26084  move.b   $5a(a3), d5
  26088  andi.b   #$9f, d5
  2608C  move.w   $20(a0), d0
  26090  move.w   $22(a0), d1
  26094  move.w   $28(a3), d2
  26098  move.w   $2a(a3), d3
  2609C  cmp.w    d0, d3
  2609E  bmi.w    loc_26132
  260A2  cmp.w    d1, d2
  260A4  bgt.w    loc_26132
  260A8  move.w   $24(a0), d0
  260AC  move.w   $26(a0), d1
  260B0  move.w   $2c(a3), d2
  260B4  move.w   $2e(a3), d3
  260B8  cmp.w    d0, d3
  260BA  bmi.w    loc_26132
  260BE  cmp.w    d1, d2
  260C0  bgt.w    loc_26132
  260C4  move.b   $34(a0), d4
  260C8  andi.w   #$3f, d4
  260CC  lsr.w    #$2, d4
  260CE  addq.w   #$4, d4
  260D0  cmpi.w   #$8, d4
  260D4  bls.b    loc_260DA
  260D6  move.w   #$8, d4
loc_260DA:
  260DA  add.w    d4, $16(a3)
  260DE  move.b   d4, $59(a3)
  260E2  bset.b   #$5, d5
  260E6  move.w   $40(a3), d0
  260EA  cmp.w    $40(a0), d0
  260EE  bcc.b    loc_260F4
  260F0  bset.b   #$6, d5
loc_260F4:
  260F4  move.b   d5, $5a(a3)
  260F8  bset.b   #$3, $58(a0)
  260FE  move.b   $34(a0), $37(a3)
  26104  move.b   $34(a0), $36(a3)
  2610A  andi.w   #$c03f, $36(a3)
  26110  move.w   #$303, $62(a0)
  26116  move.w   $40(a3), $64(a0)
  2611C  move.w   $24(a0), $66(a0)
  26122  move.w   a3, $5e(a0)
  26126  clr.w    $60(a0)
  2612A  move.w   a0, $60(a3)
  2612E  clr.w    $5e(a3)
loc_26132:
  26132  lea.l    $80(a3), a3
  26136  dbra     d6, loc_2600E
  2613A  tst.b    d4
  2613C  beq.b    loc_26144
  2613E  bset.b   #$1, $58(a0)
loc_26144:
  26144  rts

rotina_26146:
  26146  movem.l  d0, -(a7)
  2614A  move.w   $40(a3), d0
  2614E  sub.w    $f710.w, d0
  26152  cmpi.w   #$fff8, d0
  26156  bhi.b    loc_26170
  26158  cmpi.w   #$0, d0
  2615C  blt.b    loc_2616C
  2615E  cmpi.w   #$148, d0
  26162  bgt.b    loc_2616C
  26164  andi.b   #$fe, ccr
  26168  bra.w    loc_26170
loc_2616C:
  2616C  ori.b    #$1, ccr
loc_26170:
  26170  movem.l  (a7)+, d0
  26174  rts
loc_26176:
  26176  movem.l  d0-d2/a6, -(a7)
  2617A  cmpi.w   #$e, $c(a0)
  26180  bcs.b    loc_261BC
  26182  cmpi.w   #$e, $c(a3)
  26188  bcc.b    loc_261BC
  2618A  jsr      conta_jogadores_vivos(pc)
  2618E  bcs.b    loc_261BC
  26190  subq.w   #$1, d1
  26192  move.w   $fb14.w, d0
  26196  lsr.w    #$1, d0
  26198  add.b    $261d4(pc, d0.w), d1
  2619C  moveq    #$0, d0
  2619E  move.b   $34(a0), d0
  261A2  move.w   d0, d2
  261A4  andi.b   #$c0, d2
  261A8  lsl.w    #$8, d2
  261AA  andi.b   #$3f, d0
  261AE  add.w    d1, d0
  261B0  or.w     d2, d0
  261B2  move.w   d0, $36(a3)
  261B6  movem.l  (a7)+, d0-d2/a6
  261BA  rts
loc_261BC:
  261BC  move.b   $34(a0), $37(a3)
  261C2  move.b   $34(a0), $36(a3)
  261C8  andi.w   #$c03f, $36(a3)
  261CE  movem.l  (a7)+, d0-d2/a6
  261D2  rts
  261D4  dc       0000 0001 0203 0400

som_do_golpe_por_dano:
  261DC  movem.l  d0-d7/a0-a6, -(a7)
  261E0  moveq    #$0, d4
  261E2  move.b   $34(a0), d3
  261E6  andi.b   #$3f, d3
  261EA  cmpi.w   #$3, d3
  261EE  bcs.b    loc_26202
  261F0  addq.w   #$1, d4
  261F2  cmpi.w   #$5, d3
  261F6  bcs.b    loc_26202
  261F8  addq.w   #$1, d4
  261FA  cmpi.w   #$7, d3
  261FE  bcs.b    loc_26202
  26200  addq.w   #$1, d4
loc_26202:
  26202  andi.w   #$3, d4
  26206  move.l   #$d00200, d0
  2620C  or.b     $2621c(pc, d4.w), d0
  26210  jsr      som_poe_na_fila.l
  26216  movem.l  (a7)+, d0-d7/a0-a6
  2621A  rts
  2621C  dc       1826 2132

rotina_26220:
  26220  cmpi.w   #$34, $c(a3)
  26226  beq.b    loc_2622E
  26228  andi.b   #$fe, ccr
  2622C  rts
loc_2622E:
  2622E  ori.b    #$1, ccr
  26232  rts

rotina_26234:
  26234  movem.l  d0-d1/a6, -(a7)
  26238  jsr      rotina_26220(pc)
  2623C  bcs.b    loc_2625A
  2623E  moveq    #$5, d1
  26240  lea.l    $26264(pc), a6
  26244  move.w   $c(a0), d0
loc_26248:
  26248  cmp.w    (a6)+, d0
  2624A  beq.b    loc_2625A
  2624C  dbra     d1, loc_26248
  26250  movem.l  (a7)+, d0-d1/a6
  26254  andi.b   #$fe, ccr
  26258  rts
loc_2625A:
  2625A  movem.l  (a7)+, d0-d1/a6
  2625E  ori.b    #$1, ccr
  26262  rts
  26264  dc       001c 00ce 00da 00d0 00de 00f6

rotina_26270:
  26270  moveq    #$0, d4
  26272  move.w   #$1, d6
  26276  lea.l    $df00.w, a3
loc_2627A:
  2627A  jsr      fora_da_tela(pc)
  2627E  bcs.w    loc_262D0
  26282  jsr      rotina_26146(pc)
  26286  bcs.w    loc_262D0
  2628A  cmpi.w   #$58, $0(a3)
  26290  bcc.b    loc_262D0
  26292  move.w   $20(a0), d0
  26296  beq.w    loc_262D0
  2629A  move.w   $22(a0), d1
  2629E  move.w   $28(a3), d2
  262A2  move.w   $2a(a3), d3
  262A6  cmp.w    d0, d3
  262A8  bmi.w    loc_262D0
  262AC  cmp.w    d1, d2
  262AE  bgt.w    loc_262D0
  262B2  move.w   $24(a0), d0
  262B6  move.w   $26(a0), d1
  262BA  move.w   $2c(a3), d2
  262BE  move.w   $2e(a3), d3
  262C2  cmp.w    d0, d3
  262C4  bmi.w    loc_262D0
  262C8  cmp.w    d1, d2
  262CA  bgt.w    loc_262D0
  262CE  addq.w   #$1, d4
loc_262D0:
  262D0  lea.l    $100(a3), a3
  262D4  dbra     d6, loc_2627A
  262D8  tst.b    d4
  262DA  rts
