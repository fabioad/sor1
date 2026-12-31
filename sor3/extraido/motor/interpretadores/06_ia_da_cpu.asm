; 06_ia_da_cpu: alvo, taticas, estados comuns
; a0 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; alvo, direcoes, sorteio, taticas  (0x233D8 a 0x23D3F)
; ======================================================================

alvo_mais_proximo:
  233D8  movem.l  d4-d7/a1, -(a7)
  233DC  moveq    #$f, d1
  233DE  subq.w   #$1, $dc(a0)
  233E2  bmi.b    loc_2342A
  233E4  tst.l    $d8(a0)
  233E8  beq.b    loc_2342A
  233EA  movea.l  $d8(a0), a2
  233EE  move.w   $0(a2), d0
  233F2  move.w   $0(a2), d0
  233F6  beq.b    loc_2342A
  233F8  cmpi.w   #$58, d0
  233FC  bcc.b    loc_2342A
  233FE  move.w   $40(a2), d2
  23402  move.w   $44(a2), d3
  23406  sub.w    $40(a0), d2
  2340A  bpl.b    loc_23412
  2340C  neg.w    d2
  2340E  bclr.b   #$0, d1
loc_23412:
  23412  sub.w    $44(a0), d3
  23416  bpl.b    loc_2341E
  23418  neg.w    d3
  2341A  bclr.b   #$1, d1
loc_2341E:
  2341E  move.w   d2, d0
  23420  add.w    d3, d0
  23422  andi.b   #$3, d1
  23426  bra.w    loc_234BC
loc_2342A:
  2342A  lea.l    $df00.w, a2
  2342E  lea.l    $e000.w, a1
  23432  moveq    #$ff, d2
  23434  jsr      jogador1_vivo(pc)
  23438  bcs.b    loc_2346A
  2343A  move.w   $40(a2), d0
  2343E  move.w   $44(a2), d2
  23442  sub.w    $40(a0), d0
  23446  bpl.b    loc_2344E
  23448  neg.w    d0
  2344A  bclr.b   #$0, d1
loc_2344E:
  2344E  sub.w    $44(a0), d2
  23452  bpl.b    loc_2345A
  23454  neg.w    d2
  23456  bclr.b   #$1, d1
loc_2345A:
  2345A  move.w   d0, d4
  2345C  move.w   d2, d5
  2345E  add.w    d0, d2
  23460  moveq    #$ff, d3
  23462  jsr      jogador2_vivo(pc)
  23466  bcc.b    loc_23474
  23468  bra.b    loc_2349A
loc_2346A:
  2346A  moveq    #$ff, d3
  2346C  jsr      jogador2_vivo(pc)
  23470  bcs.w    loc_234D4
loc_23474:
  23474  move.w   $40(a1), d0
  23478  move.w   $44(a1), d3
  2347C  sub.w    $40(a0), d0
  23480  bpl.b    loc_23488
  23482  neg.w    d0
  23484  bclr.b   #$2, d1
loc_23488:
  23488  sub.w    $44(a0), d3
  2348C  bpl.b    loc_23494
  2348E  neg.w    d3
  23490  bclr.b   #$3, d1
loc_23494:
  23494  move.w   d0, d6
  23496  move.w   d3, d7
  23498  add.w    d0, d3
loc_2349A:
  2349A  move.w   d2, d0
  2349C  cmp.w    d3, d0
  2349E  bls.b    loc_234AA
  234A0  movea.l  a1, a2
  234A2  move.w   d3, d0
  234A4  move.w   d6, d4
  234A6  move.w   d7, d5
  234A8  lsr.b    #$2, d1
loc_234AA:
  234AA  andi.b   #$3, d1
  234AE  move.w   d4, d2
  234B0  move.w   d5, d3
  234B2  move.l   a2, $d8(a0)
  234B6  move.w   #$1e, $dc(a0)
loc_234BC:
  234BC  move.w   $e(a2), d5
  234C0  move.w   $e(a0), d4
  234C4  eor.w    d5, d4
  234C6  andi.w   #$1, d4
  234CA  lsl.w    #$2, d4
  234CC  or.w     d4, d1
  234CE  andi.b   #$fe, ccr
  234D2  bra.b    loc_234DC
loc_234D4:
  234D4  clr.w    $dc(a0)
  234D8  ori.b    #$1, ccr
loc_234DC:
  234DC  movem.l  (a7)+, d4-d7/a1
  234E0  rts

alvo_vulneravel_mais_proximo:
  234E2  movem.l  d4-d7/a1, -(a7)
  234E6  moveq    #$f, d1
  234E8  subq.w   #$1, $dc(a0)
  234EC  bmi.b    loc_23548
  234EE  movea.l  $d8(a0), a2
  234F2  btst.b   #$7, $58(a2)
  234F8  beq.b    loc_23548
  234FA  move.w   $0(a2), d0
  234FE  tst.w    $a(a2)
  23502  beq.b    loc_23548
  23504  cmpi.w   #$58, d0
  23508  bcc.b    loc_23548
  2350A  cmpi.w   #$a, d0
  2350E  beq.b    loc_23548
  23510  cmpi.w   #$6, d0
  23514  beq.b    loc_23548
  23516  cmpi.w   #$8, d0
  2351A  beq.b    loc_23548
  2351C  move.w   $40(a2), d2
  23520  move.w   $44(a2), d3
  23524  sub.w    $40(a0), d2
  23528  bpl.b    loc_23530
  2352A  neg.w    d2
  2352C  bclr.b   #$0, d1
loc_23530:
  23530  sub.w    $44(a0), d3
  23534  bpl.b    loc_2353C
  23536  neg.w    d3
  23538  bclr.b   #$1, d1
loc_2353C:
  2353C  move.w   d2, d0
  2353E  add.w    d3, d0
  23540  andi.b   #$3, d1
  23544  bra.w    loc_235F4
loc_23548:
  23548  lea.l    $df00.w, a2
  2354C  lea.l    $e000.w, a1
  23550  moveq    #$ff, d2
  23552  btst.b   #$7, $58(a2)
  23558  beq.b    loc_23598
  2355A  jsr      jogador1_vivo(pc)
  2355E  bcs.b    loc_23598
  23560  move.w   $40(a2), d0
  23564  move.w   $44(a2), d2
  23568  sub.w    $40(a0), d0
  2356C  bpl.b    loc_23574
  2356E  neg.w    d0
  23570  bclr.b   #$0, d1
loc_23574:
  23574  sub.w    $44(a0), d2
  23578  bpl.b    loc_23580
  2357A  neg.w    d2
  2357C  bclr.b   #$1, d1
loc_23580:
  23580  move.w   d0, d4
  23582  move.w   d2, d5
  23584  add.w    d0, d2
  23586  moveq    #$ff, d3
  23588  btst.b   #$7, $58(a1)
  2358E  beq.b    loc_235D2
  23590  jsr      jogador2_vivo(pc)
  23594  bcc.b    loc_235AC
  23596  bra.b    loc_235D2
loc_23598:
  23598  moveq    #$ff, d3
  2359A  btst.b   #$7, $58(a1)
  235A0  beq.w    loc_2360C
  235A4  jsr      jogador2_vivo(pc)
  235A8  bcs.w    loc_2360C
loc_235AC:
  235AC  move.w   $40(a1), d0
  235B0  move.w   $44(a1), d3
  235B4  sub.w    $40(a0), d0
  235B8  bpl.b    loc_235C0
  235BA  neg.w    d0
  235BC  bclr.b   #$2, d1
loc_235C0:
  235C0  sub.w    $44(a0), d3
  235C4  bpl.b    loc_235CC
  235C6  neg.w    d3
  235C8  bclr.b   #$3, d1
loc_235CC:
  235CC  move.w   d0, d6
  235CE  move.w   d3, d7
  235D0  add.w    d0, d3
loc_235D2:
  235D2  move.w   d2, d0
  235D4  cmp.w    d3, d0
  235D6  bls.b    loc_235E2
  235D8  movea.l  a1, a2
  235DA  move.w   d3, d0
  235DC  move.w   d6, d4
  235DE  move.w   d7, d5
  235E0  lsr.b    #$2, d1
loc_235E2:
  235E2  andi.b   #$3, d1
  235E6  move.w   d4, d2
  235E8  move.w   d5, d3
  235EA  move.l   a2, $d8(a0)
  235EE  move.w   #$1e, $dc(a0)
loc_235F4:
  235F4  move.w   $e(a2), d5
  235F8  move.w   $e(a0), d4
  235FC  eor.w    d5, d4
  235FE  andi.w   #$1, d4
  23602  lsl.w    #$2, d4
  23604  or.w     d4, d1
  23606  andi.b   #$fe, ccr
  2360A  bra.b    loc_23614
loc_2360C:
  2360C  clr.w    $dc(a0)
  23610  ori.b    #$1, ccr
loc_23614:
  23614  movem.l  (a7)+, d4-d7/a1
  23618  rts

rotina_2361A:
  2361A  movem.l  d1-d3/a2, -(a7)
  2361E  jsr      alvo_vulneravel_mais_proximo(pc)
  23622  bcc.b    loc_2363A
  23624  moveq    #$4, d0
  23626  bra.w    loc_2368A

direcao_para_o_alvo:
  2362A  movem.l  d1-d3/a2, -(a7)
  2362E  jsr      alvo_mais_proximo(pc)
  23632  bcc.b    loc_2363A
  23634  moveq    #$4, d0
  23636  bra.w    loc_2368A
loc_2363A:
  2363A  cmpi.w   #$2, d3
  2363E  bls.b    loc_23662
  23640  btst.b   #$1, d1
  23644  beq.b    loc_23654
  23646  cmpi.w   #$10, d2
  2364A  bls.b    loc_2367C
  2364C  btst.b   #$0, d1
  23650  beq.b    loc_23680
  23652  bra.b    loc_23676
loc_23654:
  23654  cmpi.w   #$10, d2
  23658  bls.b    loc_2366A
  2365A  btst.b   #$0, d1
  2365E  beq.b    loc_23688
  23660  bra.b    loc_2366E
loc_23662:
  23662  btst.b   #$0, d1
  23666  beq.b    loc_23684
  23668  bra.b    loc_23672
loc_2366A:
  2366A  moveq    #$0, d0
  2366C  bra.b    loc_2368A
loc_2366E:
  2366E  moveq    #$1, d0
  23670  bra.b    loc_2368A
loc_23672:
  23672  moveq    #$2, d0
  23674  bra.b    loc_2368A
loc_23676:
  23676  moveq    #$3, d0
  23678  bra.w    loc_2368A
loc_2367C:
  2367C  moveq    #$4, d0
  2367E  bra.b    loc_2368A
loc_23680:
  23680  moveq    #$5, d0
  23682  bra.b    loc_2368A
loc_23684:
  23684  moveq    #$6, d0
  23686  bra.b    loc_2368A
loc_23688:
  23688  moveq    #$7, d0
loc_2368A:
  2368A  andi.b   #$fe, ccr
  2368E  movem.l  (a7)+, d1-d3/a2
  23692  rts

direcao_circundando:
  23694  movem.l  d1-d4/a2, -(a7)
  23698  move.b   d0, d4
  2369A  jsr      alvo_mais_proximo(pc)
  2369E  bcs.b    loc_236D0
  236A0  cmpi.w   #$2, d3
  236A4  bls.b    loc_236C8
  236A6  btst.b   #$1, d1
  236AA  beq.b    loc_236BA
  236AC  cmpi.w   #$10, d2
  236B0  bls.b    loc_236E0
  236B2  btst.b   #$0, d1
  236B6  beq.b    loc_236E4
  236B8  bra.b    loc_236DC
loc_236BA:
  236BA  cmpi.w   #$10, d2
  236BE  bls.b    loc_236D0
  236C0  btst.b   #$0, d1
  236C4  beq.b    loc_236EC
  236C6  bra.b    loc_236D4
loc_236C8:
  236C8  btst.b   #$0, d1
  236CC  beq.b    loc_236E8
  236CE  bra.b    loc_236D8
loc_236D0:
  236D0  moveq    #$0, d0
  236D2  bra.b    loc_236EE
loc_236D4:
  236D4  moveq    #$2, d0
  236D6  bra.b    loc_236EE
loc_236D8:
  236D8  moveq    #$4, d0
  236DA  bra.b    loc_236EE
loc_236DC:
  236DC  moveq    #$6, d0
  236DE  bra.b    loc_236EE
loc_236E0:
  236E0  moveq    #$8, d0
  236E2  bra.b    loc_236EE
loc_236E4:
  236E4  moveq    #$a, d0
  236E6  bra.b    loc_236EE
loc_236E8:
  236E8  moveq    #$c, d0
  236EA  bra.b    loc_236EE
loc_236EC:
  236EC  moveq    #$e, d0
loc_236EE:
  236EE  andi.w   #$1, d4
  236F2  add.w    d4, d0
  236F4  move.b   $23702(pc, d0.w), d0
  236F8  andi.b   #$fe, ccr
  236FC  movem.l  (a7)+, d1-d4/a2
  23700  rts
  23702  dc       0206 0307 0400 0501 0602 0703 0004 0105

direcao_mantendo_distancia:
  23712  movem.l  d1-d4/a2, -(a7)
  23716  move.l   a0, d4
  23718  subi.l   #$e100, d4
  2371E  lsr.w    #$5, d4
  23720  subi.w   #$14, d4
  23724  add.w    d0, d4
  23726  clr.w    d0
  23728  move.b   $f3(a0), d0
  2372C  move.w   d0, $d6(a0)
  23730  jsr      alvo_mais_proximo(pc)
  23734  bcs.b    loc_2376E
  23736  move.w   d0, d2
  23738  sub.w    d4, d0
  2373A  bpl.b    loc_2373E
  2373C  neg.w    d0
loc_2373E:
  2373E  cmpi.w   #$3, d0
  23742  bhi.b    loc_2374A
  23744  move.w   #$6, $d6(a0)
loc_2374A:
  2374A  cmp.w    d4, d2
  2374C  beq.b    loc_23768
  2374E  bcs.b    loc_2375C
  23750  moveq    #$2, d0
  23752  btst.b   #$0, d1
  23756  bne.b    loc_2376A
  23758  addq.w   #$4, d0
  2375A  bra.b    loc_2376A
loc_2375C:
  2375C  moveq    #$2, d0
  2375E  btst.b   #$0, d1
  23762  beq.b    loc_2376A
  23764  addq.w   #$4, d0
  23766  bra.b    loc_2376A
loc_23768:
  23768  moveq    #$ff, d0
loc_2376A:
  2376A  andi.b   #$fe, ccr
loc_2376E:
  2376E  movem.l  (a7)+, d1-d4/a2
  23772  rts

rotina_23774:
  23774  move.l   $40(a2), d4
  23778  move.l   $44(a2), d5

mira_no_alvo:
  2377C  andi.w   #$fffe, $e(a0)
  23782  andi.w   #$1, d1
  23786  or.w     d1, $e(a0)
  2378A  move.l   d4, d0
  2378C  addi.l   #$c0000, d0
  23792  btst.b   #$0, $f(a0)
  23798  beq.b    loc_237A0
  2379A  subi.l   #$180000, d0
loc_237A0:
  237A0  sub.l    $40(a0), d0
  237A4  asr.l    #$8, d0
  237A6  move.l   d5, d1
  237A8  sub.l    $44(a0), d1
  237AC  asr.l    #$8, d1
  237AE  move.l   d0, d2
  237B0  add.l    d1, d2
  237B2  bne.b    loc_237BA
  237B4  move.l   #$10000, d0
loc_237BA:
  237BA  move.l   d0, d2
  237BC  bpl.b    loc_237C0
  237BE  neg.l    d2
loc_237C0:
  237C0  move.l   d1, d3
  237C2  bpl.b    loc_237C6
  237C4  neg.l    d3
loc_237C6:
  237C6  btst.b   #$10, d2
  237CA  bne.b    loc_237DC
  237CC  btst.b   #$10, d3
  237D0  bne.b    loc_237DC
  237D2  lsl.l    #$1, d2
  237D4  lsl.l    #$1, d3
  237D6  asl.l    #$1, d0
  237D8  asl.l    #$1, d1
  237DA  bra.b    loc_237C6
loc_237DC:
  237DC  move.l   d0, $48(a0)
  237E0  move.l   d1, $4c(a0)
  237E4  rts

jogador1_vivo:
  237E6  tst.w    $df00.w
  237EA  beq.b    loc_2380E
  237EC  cmpi.w   #$58, $df00.w
  237F2  bcc.b    loc_2380E
  237F4  andi.b   #$fe, ccr
  237F8  rts

jogador2_vivo:
  237FA  tst.w    $e000.w
  237FE  beq.b    loc_2380E
  23800  cmpi.w   #$58, $e000.w
  23806  bcc.b    loc_2380E
  23808  andi.b   #$fe, ccr
  2380C  rts
loc_2380E:
  2380E  ori.b    #$1, ccr
  23812  rts

conta_jogadores_vivos:
  23814  moveq    #$0, d1
  23816  jsr      jogador1_vivo(pc)
  2381A  bcs.b    loc_2381E
  2381C  addq.w   #$1, d1
loc_2381E:
  2381E  jsr      jogador2_vivo(pc)
  23822  bcs.b    loc_23826
  23824  addq.w   #$1, d1
loc_23826:
  23826  rts
  23828  dc       ff00 ff01 0001 0101 0100 01ff 00ff ffff

anda_na_direcao:
  23838  moveq    #$0, d4
  2383A  moveq    #$0, d5
  2383C  move.w   $d2(a0), d0
  23840  moveq    #$0, d2
  23842  move.w   $d6(a0), d2
  23846  swap     d2
  23848  asr.l    #$4, d2
  2384A  andi.w   #$7, d0
  2384E  add.w    d0, d0
  23850  moveq    #$0, d1
  23852  cmp.b    $23828(pc, d0.w), d1
  23856  beq.b    loc_23862
  23858  bmi.b    loc_23860
  2385A  move.l   d2, d1
  2385C  neg.l    d1
  2385E  bra.b    loc_23862
loc_23860:
  23860  move.l   d2, d1
loc_23862:
  23862  add.l    d1, $54(a0)
  23866  moveq    #$0, d1
  23868  cmp.b    $23829(pc, d0.w), d1
  2386C  beq.b    loc_23878
  2386E  bmi.b    loc_23876
  23870  move.l   d2, d1
  23872  neg.l    d1
  23874  bra.b    loc_23878
loc_23876:
  23876  move.l   d2, d1
loc_23878:
  23878  add.l    d1, $50(a0)
  2387C  move.w   #$2, d0
  23880  andi.w   #$1, $e(a0)
  23886  bne.b    loc_2388E
  23888  tst.l    d1
  2388A  bmi.b    loc_23894
  2388C  bra.b    loc_23892
loc_2388E:
  2388E  tst.l    d1
  23890  bpl.b    loc_23894
loc_23892:
  23892  move.w   d3, d0
loc_23894:
  23894  or.w     d0, $e(a0)
  23898  move.w   $d2(a0), d0
  2389C  andi.w   #$7, d0
  238A0  lsl.w    #$2, d0
  238A2  jmp      $238a6(pc, d0.w)
loc_238A6:
  238A6  bra.w    loc_238C6
loc_238AA:
  238AA  bra.w    loc_238E2
loc_238AE:
  238AE  bra.w    loc_23904
loc_238B2:
  238B2  bra.w    loc_2391A
loc_238B6:
  238B6  bra.w    loc_2393A
loc_238BA:
  238BA  bra.w    loc_23954
loc_238BE:
  238BE  bra.w    loc_23974
loc_238C2:
  238C2  bra.w    loc_2398A
loc_238C6:
  238C6  moveq    #$0, d5
  238C8  moveq    #$0, d4
  238CA  move.w   $30(a0), d5
  238CE  swap     d5
  238D0  neg.l    d5
  238D2  jsr      rotina_239AA(pc)
  238D6  beq.b    loc_238E0
  238D8  clr.w    $d0(a0)
  238DC  clr.l    $50(a0)
loc_238E0:
  238E0  rts
loc_238E2:
  238E2  moveq    #$0, d5
  238E4  moveq    #$14, d4
  238E6  move.w   $30(a0), d5
  238EA  swap     d5
  238EC  neg.l    d5
  238EE  swap     d4
  238F0  jsr      rotina_239AA(pc)
  238F4  beq.b    loc_23902
  238F6  clr.w    $d0(a0)
  238FA  clr.l    $50(a0)
  238FE  clr.l    $54(a0)
loc_23902:
  23902  rts
loc_23904:
  23904  moveq    #$0, d5
  23906  moveq    #$14, d4
  23908  swap     d4
  2390A  jsr      rotina_239AA(pc)
  2390E  beq.b    loc_23918
  23910  clr.w    $d0(a0)
  23914  clr.l    $50(a0)
loc_23918:
  23918  rts
loc_2391A:
  2391A  moveq    #$0, d5
  2391C  moveq    #$14, d4
  2391E  move.w   $30(a0), d5
  23922  swap     d5
  23924  swap     d4
  23926  jsr      rotina_239AA(pc)
  2392A  beq.b    loc_23938
  2392C  clr.w    $d0(a0)
  23930  clr.l    $50(a0)
  23934  clr.l    $54(a0)
loc_23938:
  23938  rts
loc_2393A:
  2393A  moveq    #$0, d5
  2393C  moveq    #$0, d4
  2393E  move.w   $30(a0), d5
  23942  swap     d5
  23944  jsr      rotina_239AA(pc)
  23948  beq.b    loc_23952
  2394A  clr.w    $d0(a0)
  2394E  clr.l    $54(a0)
loc_23952:
  23952  rts
loc_23954:
  23954  moveq    #$0, d5
  23956  moveq    #$f6, d4
  23958  move.w   $30(a0), d5
  2395C  swap     d5
  2395E  swap     d4
  23960  jsr      rotina_239AA(pc)
  23964  beq.b    loc_23972
  23966  clr.w    $d0(a0)
  2396A  clr.l    $50(a0)
  2396E  clr.l    $54(a0)
loc_23972:
  23972  rts
loc_23974:
  23974  moveq    #$0, d5
  23976  moveq    #$ec, d4
  23978  swap     d4
  2397A  jsr      rotina_239AA(pc)
  2397E  beq.b    loc_23988
  23980  clr.w    $d0(a0)
  23984  clr.l    $50(a0)
loc_23988:
  23988  rts
loc_2398A:
  2398A  moveq    #$0, d5
  2398C  moveq    #$0, d4
  2398E  move.w   $30(a0), d5
  23992  swap     d5
  23994  neg.l    d5
  23996  jsr      rotina_239AA(pc)
  2399A  beq.b    loc_239A8
  2399C  clr.w    $d0(a0)
  239A0  clr.l    $50(a0)
  239A4  clr.l    $54(a0)
loc_239A8:
  239A8  rts

rotina_239AA:
  239AA  move.l   $40(a0), d0
  239AE  add.l    $50(a0), d0
  239B2  add.l    d4, d0
  239B4  move.l   $44(a0), d1
  239B8  add.l    $54(a0), d1
  239BC  add.l    d5, d1
  239BE  move.l   $40(a0), d6
  239C2  move.l   $44(a0), d7
  239C6  move.l   d0, $40(a0)
  239CA  move.l   d1, $44(a0)
  239CE  swap     d0
  239D0  swap     d1
  239D2  movem.l  d0-d4/d6-d7, -(a7)
  239D6  moveq    #$0, d5
  239D8  jsr      rotina_0ED4C.l
  239DE  movem.l  (a7)+, d0-d4/d6-d7
  239E2  move.b   $89(a0), d0
  239E6  andi.b   #$1f, d0
  239EA  lsl.w    #$5, d5
  239EC  or.b     d5, d0
  239EE  move.b   d0, $89(a0)
  239F2  move.l   d6, $40(a0)
  239F6  move.l   d7, $44(a0)
  239FA  tst.b    d5
  239FC  rts

rotina_239FE:
  239FE  move.l   $40(a0), d0
  23A02  add.l    $50(a0), d0
  23A06  move.l   $44(a0), d1
  23A0A  add.l    $54(a0), d1
  23A0E  move.l   $40(a0), d6
  23A12  move.l   $44(a0), d7
  23A16  move.l   d0, $40(a0)
  23A1A  move.l   d1, $44(a0)
  23A1E  swap     d0
  23A20  swap     d1
  23A22  movem.l  d0-d4/d6-d7, -(a7)
  23A26  jsr      rotina_0ED4C.l
  23A2C  movem.l  (a7)+, d0-d4/d6-d7
  23A30  move.b   $89(a0), d0
  23A34  andi.b   #$1f, d0
  23A38  lsl.w    #$5, d5
  23A3A  or.b     d5, d0
  23A3C  move.b   d0, $89(a0)
  23A40  tst.w    d5
  23A42  beq.b    loc_23A5E
  23A44  clr.w    $d0(a0)
  23A48  clr.l    $50(a0)
  23A4C  clr.l    $54(a0)
  23A50  move.l   d6, $40(a0)
  23A54  move.l   d7, $44(a0)
  23A58  ori.b    #$1, ccr
  23A5C  rts
loc_23A5E:
  23A5E  move.l   d6, $40(a0)
  23A62  move.l   d7, $44(a0)
  23A66  andi.b   #$fe, ccr
  23A6A  rts

vira_para_o_alvo:
  23A6C  move.b   $f609.w, d4
  23A70  andi.b   #$7, d4
  23A74  bne.w    loc_23A88
  23A78  move.w   d1, d4
  23A7A  andi.w   #$fffe, $e(a0)
  23A80  andi.w   #$1, d4
  23A84  or.w     d4, $e(a0)
loc_23A88:
  23A88  rts

volta_para_a_tela:
  23A8A  move.w   $40(a0), d0
  23A8E  sub.w    $f710.w, d0
  23A92  clr.w    d1
  23A94  cmpi.w   #$a0, d0
  23A98  bgt.w    loc_23AA0
  23A9C  bset.b   #$0, d1
loc_23AA0:
  23AA0  andi.w   #$fffe, $e(a0)
  23AA6  or.w     d1, $e(a0)
  23AAA  cmpi.w   #$0, d0
  23AAE  blt.b    loc_23AC6
  23AB0  cmpi.w   #$140, d0
  23AB4  bgt.b    loc_23AD2
  23AB6  jsr      aleatorio_byte(pc)
  23ABA  cmpi.b   #$a0, d0
  23ABE  bcs.w    tatica_0_parado
  23AC2  bra.w    tatica_1_sem_rumo
loc_23AC6:
  23AC6  jsr      tatica_1_sem_rumo(pc)
  23ACA  move.w   #$2, $d2(a0)
  23AD0  rts
loc_23AD2:
  23AD2  jsr      tatica_1_sem_rumo(pc)
  23AD6  move.w   #$6, $d2(a0)
  23ADC  rts

sorteia_tatica:
  23ADE  moveq    #$64, d0
  23AE0  jsr      aleatorio_ate(pc)
  23AE4  sub.b    $e0(a0), d0
  23AE8  bcs.w    tatica_0_parado
  23AEC  sub.b    $e1(a0), d0
  23AF0  bcs.w    tatica_1_sem_rumo
  23AF4  sub.b    $e2(a0), d0
  23AF8  bcs.w    tatica_2_aproxima
  23AFC  sub.b    $e3(a0), d0
  23B00  bcs.w    tatica_3_mantem_distancia
  23B04  sub.b    $e4(a0), d0
  23B08  bcs.w    tatica_4_circunda
  23B0C  ori.b    #$1, ccr
  23B10  rts
loc_23B12:
  23B12  cmpi.w   #$36, $c(a0)
  23B18  bne.b    loc_23B22
  23B1A  move.w   $ae(a0), d0
  23B1E  add.w    d0, $d6(a0)
loc_23B22:
  23B22  andi.b   #$fe, ccr
  23B26  rts

tatica_0_parado:
  23B28  clr.w    $ce(a0)
  23B2C  move.b   $e7(a0), d0
  23B30  jsr      aleatorio_mais_menos(pc)
  23B34  add.b    $e6(a0), d0
  23B38  move.w   d0, $d0(a0)
  23B3C  bra.b    loc_23B12

tatica_1_sem_rumo:
  23B3E  move.w   #$1, $ce(a0)
  23B44  move.b   $eb(a0), d0
  23B48  jsr      aleatorio_mais_menos(pc)
  23B4C  add.b    $ea(a0), d0
  23B50  move.w   d0, $d6(a0)
  23B54  moveq    #$8, d0
  23B56  btst.b   #$1, $de(a0)
  23B5C  beq.b    loc_23B60
  23B5E  moveq    #$10, d0
loc_23B60:
  23B60  jsr      aleatorio_ate(pc)
  23B64  move.w   d0, $d2(a0)
  23B68  move.b   $e9(a0), d0
  23B6C  jsr      aleatorio_mais_menos(pc)
  23B70  add.b    $e8(a0), d0
  23B74  move.w   d0, $d0(a0)
  23B78  bra.b    loc_23B12

tatica_2_aproxima:
  23B7A  move.w   #$2, $ce(a0)
  23B80  move.b   $ee(a0), d0
  23B84  jsr      aleatorio_mais_menos(pc)
  23B88  add.b    $ed(a0), d0
  23B8C  move.w   d0, $d6(a0)
  23B90  move.b   $ec(a0), d0
  23B94  move.w   d0, $d0(a0)
  23B98  bra.w    loc_23B12

tatica_3_mantem_distancia:
  23B9C  move.w   #$3, $ce(a0)
  23BA2  move.b   $f2(a0), d0
  23BA6  jsr      aleatorio_mais_menos(pc)
  23BAA  add.b    $f1(a0), d0
  23BAE  move.w   d0, $d0(a0)
  23BB2  move.b   $f0(a0), d0
  23BB6  jsr      aleatorio_mais_menos(pc)
  23BBA  add.b    $ef(a0), d0
  23BBE  move.w   d0, $d4(a0)
  23BC2  move.b   $f3(a0), d0
  23BC6  move.w   d0, $d6(a0)
  23BCA  bra.w    loc_23B12

tatica_4_circunda:
  23BCE  move.w   #$4, $ce(a0)
  23BD4  move.b   $f7(a0), d0
  23BD8  jsr      aleatorio_mais_menos(pc)
  23BDC  add.b    $f6(a0), d0
  23BE0  move.w   d0, $d6(a0)
  23BE4  moveq    #$2, d0
  23BE6  jsr      aleatorio_ate(pc)
  23BEA  move.w   d0, $d4(a0)
  23BEE  move.b   $f5(a0), d0
  23BF2  jsr      aleatorio_mais_menos(pc)
  23BF6  add.b    $f4(a0), d0
  23BFA  move.w   d0, $d0(a0)
  23BFE  bra.w    loc_23B12

tatica_5_foge:
  23C02  move.w   #$5, $ce(a0)
  23C08  move.b   $fb(a0), d0
  23C0C  jsr      aleatorio_mais_menos(pc)
  23C10  add.b    $fa(a0), d0
  23C14  move.w   d0, $d6(a0)
  23C18  move.b   $f9(a0), d0
  23C1C  jsr      aleatorio_mais_menos(pc)
  23C20  add.b    $f8(a0), d0
  23C24  move.w   d0, $d0(a0)
  23C28  bra.w    loc_23B12

tatica_6_aproximacao_curta:
  23C2C  move.w   #$6, $ce(a0)
  23C32  move.w   #$18, $d6(a0)
  23C38  move.w   #$1e, $d0(a0)
  23C3E  moveq    #$3, d0
  23C40  jsr      aleatorio_ate(pc)
  23C44  subq.w   #$1, d0
  23C46  move.w   d0, $d4(a0)
  23C4A  bra.w    loc_23B12

rotina_23C4E:
  23C4E  bclr.b   #$4, $58(a0)
  23C54  beq.b    loc_23C66
  23C56  movea.w  $60(a0), a3
  23C5A  bclr.b   #$5, $58(a3)
  23C60  move.w   #$3c, $5c(a3)
loc_23C66:
  23C66  rts
  23C68  dc       3228 0044 9278 f718 0641 0080

rotina_23C74:
  23C74  move.w   $40(a0), d0
  23C78  sub.w    $f710.w, d0
  23C7C  addi.w   #$80, d0
  23C80  rts

rotina_23C82:
  23C82  jsr      rotina_23C74(pc)
  23C86  cmpi.w   #$58, d0
  23C8A  bcs.b    loc_23CAC
  23C8C  cmpi.w   #$1f0, d0
  23C90  bcc.b    loc_23CAC
  23C92  rts

rotina_23C94:
  23C94  jsr      rotina_23C74(pc)
  23C98  cmpi.w   #$58, d0
  23C9C  bcs.b    loc_23CAC
  23C9E  rts

rotina_23CA0:
  23CA0  jsr      rotina_23C74(pc)
  23CA4  cmpi.w   #$1f0, d0
  23CA8  bcc.b    loc_23CAC
  23CAA  rts
loc_23CAC:
  23CAC  clr.w    $0(a0)
  23CB0  sf.b     $1e(a0)
  23CB4  addq.w   #$4, a7
  23CB6  rts

aleatorio_mais_menos:
  23CB8  andi.w   #$ff, d0
  23CBC  beq.b    loc_23CCE
  23CBE  move.l   d1, -(a7)
  23CC0  move.w   d0, d1
  23CC2  jsr      aleatorio_byte(pc)
  23CC6  mulu.w   d0, d1
  23CC8  swap     d1
  23CCA  move.w   d1, d0
  23CCC  move.l   (a7)+, d1
loc_23CCE:
  23CCE  rts

aleatorio_ate:
  23CD0  tst.w    d0
  23CD2  beq.b    loc_23CE4
  23CD4  move.l   d1, -(a7)
  23CD6  move.w   d0, d1
  23CD8  jsr      aleatorio_byte(pc)
  23CDC  mulu.w   d0, d1
  23CDE  swap     d1
  23CE0  move.w   d1, d0
  23CE2  move.l   (a7)+, d1
loc_23CE4:
  23CE4  rts

aleatorio_byte:
  23CE6  move.w   d1, -(a7)
  23CE8  move.w   $f60e.w, d0
  23CEC  move.w   d0, d1
  23CEE  rol.w    #$2, d1
  23CF0  eor.w    d0, d1
  23CF2  lsr.w    #$1, d1
  23CF4  addx.w   d0, d0
  23CF6  move.w   d0, $f60e.w
  23CFA  move.w   (a7)+, d1
  23CFC  rts

fora_da_tela:
  23CFE  movem.l  d0, -(a7)
  23D02  move.w   $40(a0), d0
  23D06  sub.w    $f710.w, d0
  23D0A  cmpi.w   #$0, d0
  23D0E  blt.b    loc_23D1C
  23D10  cmpi.w   #$140, d0
  23D14  bgt.b    loc_23D1C
  23D16  andi.b   #$fe, ccr
  23D1A  bra.b    loc_23D20
loc_23D1C:
  23D1C  ori.b    #$1, ccr
loc_23D20:
  23D20  movem.l  (a7)+, d0
  23D24  rts

rotina_23D26:
  23D26  jsr      fora_da_tela(pc)
  23D2A  bcs.w    loc_23D80
  23D2E  move.w   #$5, d6
  23D32  lea.l    $e700.w, a3
loc_23D36:
  23D36  btst.b   #$7, $5b(a3)
  23D3C  beq.b    loc_23D78
  23D3E  btst.b   #$0, $5b(a3)

; ======================================================================
; estados comuns  (0x23FE6 a 0x24FDF)
; ======================================================================

estado_espera_jogador:
  23FE6  jsr      rotina_2577C.l
  23FEC  jsr      rotina_2598A.l
  23FF2  jsr      fora_da_tela(pc)
  23FF6  bcs.b    loc_24028
  23FF8  move.w   $f710.w, d0
  23FFC  add.w    $40(a0), d0
  24000  cmpi.w   #$30, d0
  24004  blt.w    loc_24016
  24008  jsr      alvo_mais_proximo.l
  2400E  bcs.b    loc_24028
  24010  cmpi.w   #$70, d2
  24014  bhi.b    loc_24028
loc_24016:
  24016  clr.w    $ce(a0)
  2401A  move.w   #$14, $d0(a0)
  24020  move.w   #$2, $0(a0)
  24026  rts
loc_24028:
  24028  rts

ia0E_morto_piscando:
  2402A  clr.b    $6c(a0)
  2402E  subq.w   #$1, $d0(a0)
  24032  bmi.b    loc_24036
  24034  rts
loc_24036:
  24036  clr.w    $d0(a0)
  2403A  move.l   #$217, d0
  24040  cmpi.w   #$1c, $c(a0)
  24046  beq.b    loc_2405A
  24048  moveq    #$1, d0
  2404A  bsr.w    aleatorio_byte
  2404E  andi.l   #$1, d0
  24054  addi.l   #$20a, d0
loc_2405A:
  2405A  subq.w   #$1, $68(a0)
  2405E  beq.b    loc_24078
  24060  btst.b   #$1, $69(a0)
  24066  beq.b    loc_24070
  24068  bset.b   #$4, $1e(a0)
  2406E  rts
loc_24070:
  24070  bclr.b   #$4, $1e(a0)
  24076  rts
loc_24078:
  24078  sf.b     $f60a.w

rotina_2407C:
  2407C  subq.b   #$1, $f55c.w
loc_24080:
  24080  clr.w    $0(a0)
  24084  clr.b    $1e(a0)
  24088  clr.b    $58(a0)
  2408C  clr.w    $5e(a0)
  24090  clr.w    $60(a0)
  24094  rts

ia0E_morrendo:
  24096  clr.b    $6c(a0)
  2409A  btst.b   #$2, $de(a0)
  240A0  beq.b    loc_240A8
  240A2  move.b   #$1, $f519.w
loc_240A8:
  240A8  btst.b   #$4, $de(a0)
  240AE  beq.b    loc_240B6
  240B0  move.b   #$1, $f520.w
loc_240B6:
  240B6  tst.b    $59(a0)
  240BA  beq.w    loc_240C4
  240BE  subq.b   #$1, $59(a0)
  240C2  rts
loc_240C4:
  240C4  btst.b   #$2, $6f(a0)
  240CA  bne.w    loc_2418A
  240CE  move.w   $8c(a0), d0
  240D2  btst.b   #$0, $f(a0)
  240D8  beq.b    loc_240E0
  240DA  sub.w    d0, $50(a0)
  240DE  bra.b    loc_240E4
loc_240E0:
  240E0  add.w    d0, $50(a0)
loc_240E4:
  240E4  move.l   $4c(a0), d0
  240E8  add.l    d0, $3c(a0)
  240EC  addi.l   #$4000, $4c(a0)
  240F4  bmi.b    loc_24116
  240F6  btst.b   #$4, $89(a0)
  240FC  beq.b    loc_24110
  240FE  tst.w    $3c(a0)
  24102  bmi.b    loc_24110
  24104  cmpi.w   #$80, $3c(a0)
  2410A  bhi.w    loc_244AA
  2410E  rts
loc_24110:
  24110  tst.w    $3c(a0)
  24114  bpl.b    loc_24118
loc_24116:
  24116  rts
loc_24118:
  24118  jsr      rotina_2447C(pc)
  2411C  bcc.b    loc_24120
  2411E  rts
loc_24120:
  24120  move.l   #$10600346, d0
  24126  jsr      som_poe_na_fila.l
  2412C  bset.b   #$3, $58(a0)
  24132  move.w   #$1509, $62(a0)
  24138  asr.w    $8c(a0)
  2413C  bset.b   #$2, $6f(a0)
  24142  clr.l    $54(a0)
  24146  move.l   #$ffffffff, $3c(a0)
  2414E  move.l   #$fffe4000, $4c(a0)
  24156  cmpi.w   #$18, $c(a0)
  2415C  beq.w    loc_2416E
  24160  andi.w   #$1, $e(a0)
  24166  ori.w    #$16, $e(a0)
  2416C  rts
loc_2416E:
  2416E  move.w   $e(a0), d0
  24172  andi.w   #$fffe, d0
  24176  cmpi.w   #$44, d0
  2417A  beq.b    loc_24188
  2417C  andi.w   #$1, $e(a0)
  24182  ori.w    #$16, $e(a0)
loc_24188:
  24188  rts
loc_2418A:
  2418A  btst.b   #$4, $89(a0)
  24190  bne.b    loc_24198
  24192  tst.w    $3c(a0)
  24196  bpl.b    loc_241C0
loc_24198:
  24198  move.w   $8c(a0), d0
  2419C  btst.b   #$0, $f(a0)
  241A2  beq.b    loc_241AA
  241A4  sub.w    d0, $50(a0)
  241A8  bra.b    loc_241AE
loc_241AA:
  241AA  add.w    d0, $50(a0)
loc_241AE:
  241AE  move.l   $4c(a0), d0
  241B2  add.l    d0, $3c(a0)
  241B6  addi.l   #$4000, $4c(a0)
  241BE  bmi.b    loc_24206
loc_241C0:
  241C0  tst.w    $3c(a0)
  241C4  bmi.b    loc_24206
  241C6  jsr      rotina_2447C(pc)
  241CA  bcc.b    loc_241DE
  241CC  btst.b   #$4, $89(a0)
  241D2  beq.b    loc_241DE
  241D4  cmpi.w   #$80, $3c(a0)
  241DA  bcs.w    loc_24206
loc_241DE:
  241DE  jsr      rotina_052C4.l
  241E4  clr.w    $5e(a0)
  241E8  clr.w    $60(a0)
  241EC  clr.b    $58(a0)
  241F0  move.w   #$8, $0(a0)
  241F6  move.w   #$3c, $68(a0)
  241FC  clr.w    $d0(a0)
  24200  move.w   #$64, $68(a0)
loc_24206:
  24206  rts

estado_atingido:
  24208  jsr      rotina_2577C.l
  2420E  cmpi.w   #$12, $e(a0)
  24214  bcs.b    loc_2421C
  24216  jsr      rotina_2598A.l
loc_2421C:
  2421C  btst.b   #$7, $6f(a0)
  24222  bne.b    loc_24250
  24224  btst.b   #$0, $1e(a0)
  2422A  beq.b    loc_2424E
  2422C  btst.b   #$4, $58(a0)
  24232  bne.b    loc_24250
  24234  clr.w    $ce(a0)
  24238  clr.w    $d0(a0)
  2423C  andi.w   #$1, $e(a0)
  24242  ori.w    #$0, $e(a0)
  24248  move.w   #$2, $0(a0)
loc_2424E:
  2424E  rts
loc_24250:
  24250  andi.w   #$1, $e(a0)
  24256  ori.w    #$c, $e(a0)
  2425C  move.w   #$c, $0(a0)
  24262  rts

estado_derrubado:
  24264  tst.b    $59(a0)
  24268  beq.b    loc_24270
  2426A  subq.b   #$1, $59(a0)
  2426E  rts
loc_24270:
  24270  btst.b   #$4, $89(a0)
  24276  bne.w    loc_2428E
  2427A  btst.b   #$2, $6f(a0)
  24280  bne.w    loc_244C0
  24284  btst.b   #$3, $6f(a0)
  2428A  bne.w    loc_24538
loc_2428E:
  2428E  btst.b   #$2, $de(a0)
  24294  beq.b    loc_242D2
  24296  btst.b   #$7, $6f(a0)
  2429C  beq.b    loc_242D2
  2429E  cmpi.w   #$3a, $c(a0)
  242A4  beq.b    loc_242D2
  242A6  cmpi.w   #$3c, $c(a0)
  242AC  beq.b    loc_242D2
  242AE  move.w   $8a(a0), d2
  242B2  mulu.w   #$34, d2
  242B6  moveq    #$0, d3
  242B8  move.b   $6c(a0), d3
  242BC  add.w    d3, d2
  242BE  move.w   $36(a0), d3
  242C2  andi.w   #$3fff, d3
  242C6  sub.w    d3, d2
  242C8  beq.b    loc_242CC
  242CA  bpl.b    loc_242D2
loc_242CC:
  242CC  move.b   #$1, $f519.w
loc_242D2:
  242D2  move.w   $8c(a0), d0
  242D6  btst.b   #$0, $f(a0)
  242DC  beq.b    loc_242E4
  242DE  sub.w    d0, $50(a0)
  242E2  bra.b    loc_242E8
loc_242E4:
  242E4  add.w    d0, $50(a0)
loc_242E8:
  242E8  move.l   $4c(a0), d0
  242EC  add.l    d0, $3c(a0)
  242F0  addi.l   #$4000, $4c(a0)
  242F8  bmi.b    loc_2431A
  242FA  btst.b   #$4, $89(a0)
  24300  beq.b    loc_24314
  24302  tst.w    $3c(a0)
  24306  bmi.b    loc_24314
  24308  cmpi.w   #$80, $3c(a0)
  2430E  bhi.w    loc_244AA
  24312  rts
loc_24314:
  24314  tst.w    $3c(a0)
  24318  bpl.b    loc_2432A
loc_2431A:
  2431A  btst.b   #$7, $6f(a0)
  24320  beq.b    loc_24328
  24322  jmp      rotina_25C20.l
loc_24328:
  24328  rts
loc_2432A:
  2432A  btst.b   #$7, $6f(a0)
  24330  bne.b    loc_2433E
  24332  move.l   #$10600346, d0
  24338  jsr      som_poe_na_fila.l
loc_2433E:
  2433E  bclr.b   #$4, $58(a0)
  24344  bclr.b   #$6, $6f(a0)
  2434A  beq.w    loc_2436C
  2434E  cmpi.w   #$3c, $c(a0)
  24354  beq.w    loc_24426
  24358  cmpi.w   #$3a, $c(a0)
  2435E  beq.w    loc_24426
  24362  cmpi.w   #$48, $c(a0)
  24368  beq.w    loc_24410
loc_2436C:
  2436C  jsr      rotina_2447C(pc)
  24370  bcc.b    loc_24374
  24372  rts
loc_24374:
  24374  bclr.b   #$7, $6f(a0)
  2437A  bne.b    loc_24380
  2437C  bra.w    loc_243D8
loc_24380:
  24380  move.b   #$1, $ff881d.l
  24388  move.l   #$10600346, d0
  2438E  jsr      som_poe_na_fila.l
  24394  move.w   $36(a0), d0
  24398  clr.w    $36(a0)
  2439C  sub.b    d0, $6c(a0)
  243A0  bhi.b    loc_243D8
  243A2  tst.w    $8a(a0)
  243A6  beq.b    loc_243C6
  243A8  subq.w   #$1, $8a(a0)
  243AC  addi.b   #$34, $6c(a0)
  243B2  move.b   #$34, $6d(a0)
  243B8  move.l   #$10600346, d0
  243BE  jsr      som_poe_na_fila.l
  243C4  bra.b    loc_243D8
loc_243C6:
  243C6  jsr      rotina_247C2(pc)
  243CA  clr.b    $58(a0)
  243CE  move.w   #$6, $0(a0)
  243D4  clr.b    $89(a0)
loc_243D8:
  243D8  bset.b   #$3, $58(a0)
  243DE  move.w   #$1509, $62(a0)
  243E4  asr.w    $8c(a0)
  243E8  bset.b   #$2, $6f(a0)
  243EE  clr.l    $54(a0)
  243F2  move.l   #$ffffffff, $3c(a0)
  243FA  andi.w   #$1, $e(a0)
  24400  ori.w    #$16, $e(a0)
  24406  move.l   #$fffe4000, $4c(a0)
  2440E  rts
loc_24410:
  24410  andi.w   #$1, $e(a0)
  24416  ori.w    #$1e, $e(a0)
  2441C  move.w   #$1e, $0(a0)
  24422  bra.w    loc_24452
loc_24426:
  24426  movea.w  $60(a0), a4
  2442A  cmpi.w   #$2, $c(a4)
  24430  beq.w    loc_2436C
  24434  move.l   #$342, d0
  2443A  jsr      som_poe_na_fila.l
  24440  andi.w   #$1, $e(a0)
  24446  ori.w    #$6, $e(a0)
  2444C  move.w   #$20, $0(a0)
loc_24452:
  24452  bclr.b   #$7, $6f(a0)
  24458  bclr.b   #$4, $58(a0)
  2445E  bset.b   #$7, $58(a0)
  24464  bclr.b   #$2, $6f(a0)
  2446A  bclr.b   #$3, $6f(a0)
  24470  clr.l    $3c(a0)
  24474  move.w   #$3c, $5c(a0)
  2447A  rts

rotina_2447C:
  2447C  movem.l  d0-d2/a1, -(a7)
  24480  moveq    #$0, d4
  24482  moveq    #$0, d5
  24484  jsr      rotina_239FE(pc)
  24488  movem.l  (a7)+, d0-d2/a1
  2448C  btst.b   #$6, $89(a0)
  24492  beq.b    loc_244A4
  24494  bset.b   #$4, $89(a0)
  2449A  jsr      rotina_247C2(pc)
  2449E  ori.b    #$1, ccr
  244A2  rts
loc_244A4:
  244A4  andi.b   #$fe, ccr
  244A8  rts
loc_244AA:
  244AA  clr.b    $89(a0)
  244AE  clr.w    $8a(a0)
  244B2  clr.b    $6c(a0)
  244B6  jsr      rotina_052C4.l
  244BC  jmp      rotina_2407C(pc)
loc_244C0:
  244C0  tst.w    $3c(a0)
  244C4  bpl.b    loc_24512
  244C6  move.w   $8c(a0), d0
  244CA  btst.b   #$0, $f(a0)
  244D0  beq.b    loc_244D8
  244D2  sub.w    d0, $50(a0)
  244D6  bra.b    loc_244DC
loc_244D8:
  244D8  add.w    d0, $50(a0)
loc_244DC:
  244DC  move.l   $4c(a0), d0
  244E0  add.l    d0, $3c(a0)
  244E4  addi.l   #$4000, $4c(a0)
  244EC  bmi.b    loc_24536
  244EE  btst.b   #$4, $89(a0)
  244F4  beq.b    loc_24506
  244F6  tst.w    $3c(a0)
  244FA  bmi.b    loc_24506
  244FC  cmpi.w   #$80, $3c(a0)
  24502  bhi.b    loc_244AA
  24504  rts
loc_24506:
  24506  tst.w    $3c(a0)
  2450A  bmi.b    loc_24536
  2450C  jsr      rotina_2447C(pc)
  24510  bcs.b    loc_24536
loc_24512:
  24512  clr.l    $3c(a0)
  24516  btst.b   #$0, $1e(a0)
  2451C  beq.b    loc_24536
  2451E  andi.w   #$1, $e(a0)
  24524  ori.w    #$18, $e(a0)
  2452A  bclr.b   #$2, $6f(a0)
  24530  bset.b   #$3, $6f(a0)
loc_24536:
  24536  rts
loc_24538:
  24538  cmpi.w   #$42, $c(a0)
  2453E  beq.w    loc_245D6
  24542  cmpi.w   #$40, $c(a0)
  24548  beq.w    loc_246D0
loc_2454C:
  2454C  btst.b   #$0, $1e(a0)
  24552  beq.b    loc_24596
  24554  cmpi.w   #$1c, $c(a0)
  2455A  beq.b    loc_24598
  2455C  andi.w   #$1, $e(a0)
  24562  ori.w    #$0, $e(a0)
  24568  move.w   #$2, $0(a0)
  2456E  bclr.b   #$4, $58(a0)
  24574  bset.b   #$7, $58(a0)
  2457A  bclr.b   #$3, $6f(a0)
  24580  clr.w    $ce(a0)
  24584  clr.w    $d0(a0)
  24588  btst.b   #$3, $de(a0)
  2458E  beq.b    loc_24596
  24590  move.w   #$1e, $5c(a0)
loc_24596:
  24596  rts
loc_24598:
  24598  andi.w   #$1, $e(a0)
  2459E  ori.w    #$6, $e(a0)
  245A4  bsr.w    alvo_mais_proximo
  245A8  cmpi.w   #$40, d0
  245AC  bhi.w    loc_245BE
  245B0  addq.b   #$1, $92(a0)
  245B4  cmpi.b   #$7, $92(a0)
  245BA  bcc.b    loc_245BE
  245BC  rts
loc_245BE:
  245BE  andi.w   #$1, $e(a0)
  245C4  ori.w    #$3a, $e(a0)
  245CA  move.w   #$1e, $0(a0)
  245D0  clr.b    $92(a0)
  245D4  rts
loc_245D6:
  245D6  move.w   $18(a0), d0
  245DA  cmpi.w   #$4, d0
  245DE  beq.w    loc_24690
  245E2  cmpi.w   #$3, d0
  245E6  beq.w    loc_24690
  245EA  cmpi.w   #$2, d0
  245EE  beq.w    loc_24690
  245F2  cmpi.w   #$1, $16(a0)
  245F8  bne.b    loc_24596
  245FA  cmpi.w   #$5, d0
  245FE  bne.w    loc_2454C
  24602  clr.l    $3c(a0)
  24606  bsr.w    alvo_vulneravel_mais_proximo
  2460A  bcs.b    loc_24672
  2460C  cmpi.w   #$7, d3
  24610  bhi.b    loc_24672
  24612  cmpi.w   #$6e, d2
  24616  bhi.b    loc_24672
  24618  move.w   $e(a0), d4
  2461C  andi.w   #$1, d4
  24620  andi.w   #$1, d1
  24624  eor.w    d1, d4
  24626  bne.b    loc_24672
  24628  clr.l    $4c(a0)
  2462C  move.l   #$fffa0000, $48(a0)
  24634  move.l   #$1000, $ba(a0)
  2463C  btst.b   #$0, $f(a0)
  24642  beq.b    loc_2464C
  24644  neg.l    $48(a0)
  24648  neg.l    $ba(a0)
loc_2464C:
  2464C  andi.b   #$6f, $58(a0)
  24652  bset.b   #$7, $58(a0)
  24658  bclr.b   #$3, $6f(a0)
  2465E  andi.w   #$1, $e(a0)
  24664  ori.w    #$50, $e(a0)
  2466A  move.w   #$3c, $0(a0)
  24670  rts
loc_24672:
  24672  move.l   #$18000, $48(a0)
  2467A  move.l   #$fffc8000, $4c(a0)
  24682  btst.b   #$0, $f(a0)
  24688  bne.b    loc_2468E
  2468A  neg.l    $48(a0)
loc_2468E:
  2468E  rts
loc_24690:
  24690  move.l   $48(a0), $50(a0)
  24696  move.l   $4c(a0), d0
  2469A  addi.l   #$3000, $4c(a0)
  246A2  add.l    d0, $3c(a0)
  246A6  bmi.w    loc_2454C
  246AA  move.l   #$342, d0
  246B0  jsr      som_poe_na_fila.l
  246B6  clr.l    $3c(a0)
  246BA  clr.l    $50(a0)
  246BE  clr.l    $48(a0)
  246C2  clr.l    $4c(a0)
  246C6  move.w   #$1, $16(a0)
  246CC  bra.w    loc_2454C
loc_246D0:
  246D0  btst.b   #$0, $1e(a0)
  246D6  bne.w    loc_2454C
  246DA  move.w   $18(a0), d0
  246DE  cmpi.w   #$1, d0
  246E2  beq.b    loc_24738
  246E4  cmpi.w   #$2, d0
  246E8  beq.b    loc_24730
  246EA  cmpi.w   #$3, d0
  246EE  bne.w    loc_24596
  246F2  cmpi.w   #$1, $16(a0)
  246F8  bne.w    loc_24596
  246FC  move.l   #$fffc8000, $4c(a0)
  24704  move.l   #$ffff8000, $48(a0)
  2470C  jsr      alvo_vulneravel_mais_proximo.l
  24712  bcc.b    loc_24718
  24714  move.w   $e(a0), d1
loc_24718:
  24718  ori.w    #$1, $e(a0)
  2471E  btst.b   #$0, d1
  24722  bne.b    loc_2472E
  24724  andi.w   #$fffe, $e(a0)
  2472A  neg.l    $48(a0)
loc_2472E:
  2472E  rts
loc_24730:
  24730  cmpi.w   #$1, $16(a0)
  24736  bne.b    loc_24744
loc_24738:
  24738  bclr.b   #$7, $1e(a0)
  2473E  move.w   #$2187, $a(a0)
loc_24744:
  24744  move.l   $48(a0), $50(a0)
  2474A  move.l   $4c(a0), d0
  2474E  addi.l   #$3000, $4c(a0)
  24756  cmpi.w   #$2, $18(a0)
  2475C  bne.b    loc_24764
  2475E  tst.w    $4c(a0)
  24762  beq.b    loc_24790
loc_24764:
  24764  add.l    d0, $3c(a0)
  24768  bmi.w    loc_2454C
  2476C  clr.l    $3c(a0)
  24770  clr.l    $50(a0)
  24774  clr.l    $48(a0)
  24778  clr.l    $4c(a0)
  2477C  move.w   #$2, $16(a0)
  24782  move.l   #$342, d0
  24788  jsr      som_poe_na_fila.l
  2478E  rts
loc_24790:
  24790  bclr.b   #$7, $1e(a0)
  24796  move.w   #$2180, $a(a0)
  2479C  move.w   #$1, $16(a0)
  247A2  addi.l   #$180000, $3c(a0)
  247AA  move.w   #$ffc0, $50(a0)
  247B0  btst.b   #$0, $f(a0)
  247B6  bne.w    loc_2454C
  247BA  neg.w    $50(a0)
  247BE  bra.w    loc_2454C

rotina_247C2:
  247C2  movem.l  d0-d1, -(a7)
  247C6  move.w   $c(a0), d1
  247CA  cmpi.w   #$18, d1
  247CE  beq.b    loc_247E8

som_da_morte:
  247D0  cmpi.w   #$4e, d1
  247D4  bhi.b    loc_247E8
  247D6  lsr.w    #$1, d1
  247D8  move.l   #$810200, d0
  247DE  or.b     $247ee(pc, d1.w), d0
  247E2  jsr      som_toca.l
loc_247E8:
  247E8  movem.l  (a7)+, d0-d1
  247EC  rts

tabela_som_da_morte:
  247EE  dc       3310 0840 3334 3412 1212 1212 1212 3312 1212 1212 1212 1233 1212 1204 1033 3304
  2480E  dc       1010 1010 3410 1004 1012 1212

ia0E_agarrado_de_frente:
  2481A  jsr      rotina_11F1E.l
  24820  jsr      rotina_2577C.l
  24826  movea.w  $60(a0), a2
  2482A  move.w   $e(a2), d0
  2482E  andi.w   #$fffe, d0
  24832  btst.b   #$7, $6f(a0)
  24838  beq.b    loc_24894
  2483A  bclr.b   #$1, $89(a0)
  24840  move.w   #$10, $0(a0)
  24846  sf.b     $59(a0)
  2484A  move.w   $c(a2), d2
  2484E  cmpi.w   #$8, d2
  24852  bne.b    loc_24860
  24854  cmpi.w   #$6a, d0
  24858  bne.b    loc_24860
  2485A  move.w   #$2a, d0
  2485E  bra.b    loc_24888
loc_24860:
  24860  cmpi.w   #$a, d2
  24864  bne.b    loc_24878
  24866  move.w   $e(a2), d0
  2486A  lsr.w    #$1, d0
  2486C  cmpi.w   #$34, d0
  24870  beq.b    loc_24878
  24872  move.w   #$20, d0
  24876  bra.b    loc_24888
loc_24878:
  24878  cmpi.w   #$0, d2
  2487C  bne.b    loc_24884
  2487E  move.w   #$2e, d0
  24882  bra.b    loc_24888
loc_24884:
  24884  move.w   #$24, d0
loc_24888:
  24888  andi.w   #$1, $e(a0)
  2488E  or.w     d0, $e(a0)
  24892  rts
loc_24894:
  24894  btst.b   #$5, $58(a2)
  2489A  beq.b    solta_agarrado
  2489C  rts

solta_agarrado:
  2489E  clr.w    $ce(a0)
  248A2  clr.w    $d0(a0)
  248A6  bset.b   #$7, $58(a0)
  248AC  bclr.b   #$4, $58(a0)
  248B2  bclr.b   #$5, $58(a0)
  248B8  clr.w    $3c(a0)
  248BC  andi.w   #$1, $e(a0)
  248C2  ori.w    #$0, $e(a0)
  248C8  move.w   #$2, $0(a0)
  248CE  rts

ia0E_agarrado_por_tras:
  248D0  jsr      rotina_11F1E.l
  248D6  jsr      rotina_2577C.l
  248DC  movea.w  $60(a0), a2
  248E0  move.w   $e(a2), d0
  248E4  lsr.w    #$1, d0
  248E6  btst.b   #$7, $6f(a0)
  248EC  beq.b    loc_2495E
  248EE  sf.b     $59(a0)
  248F2  cmpi.w   #$a, $c(a2)
  248F8  bne.b    loc_24900
  248FA  cmpi.w   #$34, d0
  248FE  beq.b    loc_24936
loc_24900:
  24900  move.w   #$12, $0(a0)
  24906  cmpi.w   #$4, $c(a2)
  2490C  bne.b    estado_agarrado_costas
  2490E  cmpi.w   #$25, d0
  24912  beq.b    loc_24928

estado_agarrado_costas:
  24914  move.w   $c(a2), d2
  24918  move.w   $24950(pc, d2.w), d0
  2491C  andi.w   #$1, $e(a0)
  24922  or.w     d0, $e(a0)
  24926  rts
loc_24928:
  24928  andi.w   #$1, $e(a0)
  2492E  ori.w    #$30, $e(a0)
  24934  rts
loc_24936:
  24936  bset.b   #$1, $89(a0)
  2493C  move.w   #$10, $0(a0)
  24942  andi.w   #$1, $e(a0)
  24948  ori.w    #$24, $e(a0)
  2494E  rts
  24950  dc       002c 0026 0032 0026 0028 0024 0026
loc_2495E:
  2495E  btst.b   #$5, $58(a2)
  24964  beq.w    solta_agarrado
  24968  rts

ia0E_arremessado_a:
  2496A  jsr      rotina_25C20.l
  24970  bclr.b   #$7, $58(a0)
  24976  movea.w  $60(a0), a1
  2497A  cmpi.w   #$16, $c(a0)
  24980  bne.b    loc_249BA
  24982  cmpi.w   #$a, $0(a1)
  24988  bne.b    loc_249BA
  2498A  move.w   $38(a0), $50(a0)
  24990  clr.w    $38(a0)
  24994  andi.b   #$80, $6f(a0)
  2499A  move.w   #$a, $0(a0)
  249A0  clr.l    $4c(a0)
  249A4  clr.w    $8c(a0)
  249A8  clr.w    $36(a0)
  249AC  bclr.b   #$1, $89(a0)
  249B2  bclr.b   #$2, $5a(a0)
  249B8  rts
loc_249BA:
  249BA  move.w   $18(a0), d1
  249BE  cmpi.w   #$1, $16(a0)
  249C4  bne.b    loc_249C8
  249C6  subq.w   #$1, d1
loc_249C8:
  249C8  add.w    d1, d1
  249CA  move.w   $c(a1), d2
  249CE  btst.b   #$2, $5a(a0)
  249D4  beq.b    loc_249E4
  249D6  movea.w  $5e(a0), a1
  249DA  move.w   $c(a1), d2
  249DE  lea.l    $24ba8(pc), a2
  249E2  bra.b    loc_24A3C
loc_249E4:
  249E4  move.w   $e(a0), d7
  249E8  andi.w   #$fffe, d7
  249EC  cmpi.w   #$2a, d7
  249F0  bne.b    loc_249FC
  249F2  lea.l    $24ac2(pc), a2
  249F6  lea.l    $24ae6(pc), a3
  249FA  bra.b    loc_24A44
loc_249FC:
  249FC  cmpi.w   #$2e, d7
  24A00  bne.b    loc_24A08
  24A02  move.b   #$1, $f50a.w
loc_24A08:
  24A08  cmpi.w   #$a, $c(a1)
  24A0E  bne.b    loc_24A36
  24A10  move.w   $e(a1), d7
  24A14  lsr.w    #$1, d7
  24A16  cmpi.w   #$34, d7
  24A1A  bne.b    loc_24A36
  24A1C  lea.l    $24c08(pc), a2
  24A20  move.w   $e(a1), d7
  24A24  move.w   $e(a0), d0
  24A28  eor.w    d0, d7
  24A2A  btst.b   #$0, d7
  24A2E  bne.b    loc_24A40
  24A30  lea.l    $24c18(pc), a2
  24A34  bra.b    loc_24A40
loc_24A36:
  24A36  lea.l    $24b1e.l, a2
loc_24A3C:
  24A3C  lea.l    (a2, d2.w), a2
loc_24A40:
  24A40  lea.l    $24b70(pc), a3
loc_24A44:
  24A44  adda.w   (a2), a2
  24A46  move.w   (a2)+, d0
  24A48  move.b   (a2, d1.w), d2
  24A4C  ext.w    d2
  24A4E  btst.b   #$0, $f(a0)
  24A54  beq.b    loc_24A58
  24A56  neg.w    d2
loc_24A58:
  24A58  move.w   d2, $38(a0)
  24A5C  move.b   $1(a2, d1.w), d2
  24A60  ext.w    d2
  24A62  move.w   d2, $3c(a0)
  24A66  cmp.w    d0, d1
  24A68  beq.b    loc_24A6C
  24A6A  rts
loc_24A6C:
  24A6C  move.w   $38(a0), $50(a0)
  24A72  clr.w    $38(a0)
  24A76  andi.b   #$80, $6f(a0)
  24A7C  move.w   #$a, $0(a0)
  24A82  move.w   $c(a1), d0
  24A86  add.w    d0, d0
  24A88  add.w    d0, d0
  24A8A  move.l   (a3, d0.w), $4c(a0)
  24A90  beq.b    loc_24A98
  24A92  bset.b   #$6, $6f(a0)
loc_24A98:
  24A98  move.w   $4(a3, d0.w), $8c(a0)
  24A9E  move.w   $6(a3, d0.w), $36(a0)
  24AA4  bclr.b   #$2, $5a(a0)
  24AAA  beq.b    loc_24AB4
  24AAC  tst.w    $8c(a0)
  24AB0  bmi.b    loc_24AC0
  24AB2  bra.b    loc_24ABC
loc_24AB4:
  24AB4  bclr.b   #$1, $89(a0)
  24ABA  beq.b    loc_24AC0
loc_24ABC:
  24ABC  neg.w    $8c(a0)
loc_24AC0:
  24AC0  rts
  24AC2  dc       0002 0002 0000 0000 f6f8 ec00 fffe 4000 0002 0011 fffe 4000 0002 000f 0000 0000
  24AE2  dc       fffe 000f fffe 4000 0002 0011 fffe 4000 0002 000f fffe 4000 0002 000f 0000 0000
  24B02  dc       0002 000e 0000 0000 0002 0010 fffe 4000 fffd 000f 0000 0000 0002 001f 000e 0018
  24B22  dc       0016 0022 002e 003a 001c 0002 0000 0000 e0c8 c0c8 e0c8 0006 0000 0000 0000 b8c0
  24B42  dc       b8c8 f8d0 0004 0000 0000 b8e8 c4e3 e0f8 e800 0004 0000 0000 a8e0 c8e8 0000 f800
  24B62  dc       0002 0000 18e8 0ef0 0000 0000 0000 0000 0000 0003 000e fffd 4000 fffc 000c fffe
  24B82  dc       4000 fffd 0011 fffe 4000 fffc 000c fffe 4000 fffd 000e fffe 4000 0003 000f 0000
  24BA2  dc       0000 0003 000f 000e 000c 0016 0022 002e 003a 0046 0002 0000 0000 e0c8 c0c8 e0c8
  24BC2  dc       0004 0000 0000 d8c8 d8c8 f8e8 f8ec 0004 0000 0000 d0d0 d0d0 00e8 00e8 0004 0000
  24BE2  dc       0000 d8d8 d8d8 f0f0 f0f0 0004 0000 d8d8 d8d8 d8d8 fcf0 fcf0 0004 0000 0000 d8d8
  24C02  dc       d8d8 f8f8 f8f8 0002 0004 0000 0000 20d8 20d8 00f8 00f8 0002 0004 0000 0000 e0d8
  24C22  dc       e0d8 08f8 08f8

ia0E_arremessado_b:
  24C28  jsr      rotina_25C20.l
  24C2E  bclr.b   #$7, $58(a0)
  24C34  movea.w  $60(a0), a1
  24C38  cmpi.w   #$16, $c(a0)
  24C3E  bne.b    loc_24C78
  24C40  cmpi.w   #$a, $0(a1)
  24C46  bne.b    loc_24C78
  24C48  move.w   $38(a0), $50(a0)
  24C4E  clr.w    $38(a0)
  24C52  andi.b   #$80, $6f(a0)
  24C58  move.w   #$a, $0(a0)
  24C5E  clr.l    $4c(a0)
  24C62  clr.w    $8c(a0)
  24C66  clr.w    $36(a0)
  24C6A  bclr.b   #$1, $89(a0)
  24C70  bclr.b   #$2, $5a(a0)
  24C76  rts
loc_24C78:
  24C78  move.w   $18(a0), d1
  24C7C  cmpi.w   #$1, $16(a0)
  24C82  bne.b    loc_24C86
  24C84  subq.w   #$1, d1
loc_24C86:
  24C86  add.w    d1, d1
  24C88  move.w   $c(a1), d2
  24C8C  cmpi.w   #$4, d2
  24C90  bne.b    loc_24CA8
  24C92  move.w   $e(a0), d0
  24C96  lsr.w    #$1, d0
  24C98  cmpi.w   #$19, d0
  24C9C  bne.b    loc_24CA8
  24C9E  lea.l    $24d3a(pc), a2
  24CA2  lea.l    $24ace(pc), a3
  24CA6  bra.b    loc_24CB2
loc_24CA8:
  24CA8  lea.l    $24d12(pc, d2.w), a2
  24CAC  lea.l    $24ae6(pc), a3
  24CB0  adda.w   (a2), a2
loc_24CB2:
  24CB2  move.w   (a2)+, d0
  24CB4  move.b   (a2, d1.w), d2
  24CB8  ext.w    d2
  24CBA  btst.b   #$0, $f(a0)
  24CC0  beq.b    loc_24CC4
  24CC2  neg.w    d2
loc_24CC4:
  24CC4  move.w   d2, $38(a0)
  24CC8  move.b   $1(a2, d1.w), d2
  24CCC  ext.w    d2
  24CCE  move.w   d2, $3c(a0)
  24CD2  cmp.w    d0, d1
  24CD4  beq.b    loc_24CD8
  24CD6  rts
loc_24CD8:
  24CD8  move.w   $38(a0), $50(a0)
  24CDE  clr.w    $38(a0)
  24CE2  andi.b   #$80, $6f(a0)
  24CE8  move.w   #$a, $0(a0)
  24CEE  move.w   $c(a1), d0
  24CF2  add.w    d0, d0
  24CF4  add.w    d0, d0
  24CF6  move.l   (a3, d0.w), $4c(a0)
  24CFC  beq.b    loc_24D04
  24CFE  bset.b   #$6, $6f(a0)
loc_24D04:
  24D04  move.w   $4(a3, d0.w), $8c(a0)
  24D0A  move.w   $6(a3, d0.w), $36(a0)
  24D10  rts
  24D12  dc       000e 0018 003a 0046 0052 0042 0040 0002 0000 60a8 60a8 38b0 18b0 0002 0000 2800
  24D32  dc       2be1 1bc0 02e2 f5ee 0002 0000 0000 f8d8 30d0 14d0 30d0 14d0 30d0 14d0 04d8 0006
  24D52  dc       0000 0000 0000 30b8 0cc0 f4e0 0002 0000 2800 38f0 18b4 10f0 0000 0004 0000 5000
  24D72  dc       5000 5000 38e4 10f0 0000

ia0E_soco_2:
  24D7C  jsr      rotina_2577C.l
  24D82  jsr      rotina_2598A.l
  24D88  btst.b   #$0, $1e(a0)
  24D8E  bne.b    loc_24D98
  24D90  jsr      colisao_golpe_b.l
  24D96  rts
loc_24D98:
  24D98  andi.w   #$1, $e(a0)
  24D9E  ori.w    #$0, $e(a0)
  24DA4  move.w   #$2, $0(a0)
  24DAA  rts
loc_24DAC:
  24DAC  lea.l    $faa0.w, a1
  24DB0  lea.l    $fa20.w, a2
  24DB4  moveq    #$4, d0
  24DB6  jsr      rotina_2209C.l
  24DBC  bcc.b    loc_24DEC
  24DBE  bclr.b   #$5, $a(a0)
  24DC4  bclr.b   #$7, $f574.w
  24DCA  bclr.b   #$7, $5a(a0)
  24DD0  bset.b   #$7, $58(a0)
  24DD6  bclr.b   #$0, $de(a0)
  24DDC  jsr      alvo_vulneravel_mais_proximo.l
  24DE2  jsr      rotina_23300(pc)
  24DE6  move.w   #$2, $0(a0)
loc_24DEC:
  24DEC  rts

rotina_24DEE:
  24DEE  bset.b   #$7, $f574.w
  24DF4  bne.b    loc_24E4E
  24DF6  lea.l    $fa00.w, a4
  24DFA  lea.l    $faa0.w, a5
  24DFE  clr.l    $20(a4)
  24E02  move.l   (a4)+, (a5)+
  24E04  clr.l    $20(a4)
  24E08  move.l   (a4)+, (a5)+
  24E0A  clr.l    $20(a4)
  24E0E  move.l   (a4)+, (a5)+
  24E10  clr.l    $20(a4)
  24E14  move.l   (a4)+, (a5)+
  24E16  clr.l    $20(a4)
  24E1A  move.l   (a4)+, (a5)+
  24E1C  clr.l    $20(a4)
  24E20  move.l   (a4)+, (a5)+
  24E22  clr.l    $20(a4)
  24E26  move.l   (a4)+, (a5)+
  24E28  clr.l    $20(a4)
  24E2C  move.l   (a4)+, (a5)+
  24E2E  move.b   #$1, $f500.w
  24E34  bset.b   #$4, $1e(a0)
  24E3A  bset.b   #$5, $a(a0)
  24E40  clr.b    $f50b.w
  24E44  clr.b    $f50c.w
  24E48  andi.b   #$fe, ccr
  24E4C  rts
loc_24E4E:
  24E4E  ori.b    #$1, ccr
  24E52  rts

ia12_cai_no_buraco:
  24E54  move.l   $4c(a0), d0
  24E58  add.l    $3c(a0), d0
  24E5C  move.l   d0, $3c(a0)
  24E60  swap     d0
  24E62  cmpi.w   #$f000, d0
  24E66  bhi.b    loc_24E6E
  24E68  cmpi.w   #$40, d0
  24E6C  bhi.b    loc_24EAA
loc_24E6E:
  24E6E  addi.l   #$4000, $4c(a0)
  24E76  cmpi.w   #$10, $4c(a0)
  24E7C  bcs.b    loc_24E86
  24E7E  move.l   #$100000, $4c(a0)
loc_24E86:
  24E86  tst.b    $6c(a0)
  24E8A  beq.b    loc_24EA8
  24E8C  subq.b   #$1, $6c(a0)
  24E90  bne.b    loc_24EA8
  24E92  tst.w    $8a(a0)
  24E96  beq.b    loc_24EA8
  24E98  subq.w   #$1, $8a(a0)
  24E9C  addi.b   #$34, $6c(a0)
  24EA2  move.b   #$34, $6d(a0)
loc_24EA8:
  24EA8  rts
loc_24EAA:
  24EAA  jsr      rotina_247C2(pc)
  24EAE  jmp      rotina_2407C(pc)

ia1E_levanta_e_comeca:
  24EB2  btst.b   #$0, $1e(a0)
  24EB8  bne.b    loc_24EC8
  24EBA  jsr      rotina_2577C.l
  24EC0  jsr      rotina_2598A.l
  24EC6  rts
loc_24EC8:
  24EC8  andi.w   #$1, $e(a0)
  24ECE  ori.w    #$0, $e(a0)
  24ED4  move.w   #$2, $0(a0)
  24EDA  bset.b   #$7, $58(a0)
  24EE0  rts
loc_24EE2:
  24EE2  lea.l    $24f4e(pc), a4
  24EE6  moveq    #$0, d1
  24EE8  move.b   $df6c.w, d1
  24EEC  bsr.w    rotina_24F7E
  24EF0  bsr.w    rotina_24F0A
  24EF4  moveq    #$0, d1
  24EF6  move.b   $e06c.w, d1
  24EFA  bsr.w    rotina_24F7E
  24EFE  bsr.w    rotina_24F0A
  24F02  move.w   $dfc0.w, d1
  24F06  bsr.w    rotina_24F7E

rotina_24F0A:
  24F0A  lea.l    $f200.w, a3
  24F0E  move.w   $f606.w, d0
  24F12  lsl.w    #$3, d0
  24F14  adda.w   d0, a3
  24F16  moveq    #$1, d3
loc_24F18:
  24F18  cmpi.w   #$50, $f606.w
  24F1E  beq.w    loc_24F4C
  24F22  move.w   (a4)+, (a3)+
  24F24  move.w   (a4)+, d0
  24F26  addq.w   #$1, $f606.w
  24F2A  add.w    $f606.w, d0
  24F2E  move.w   d0, (a3)+
  24F30  move.w   (a4)+, d0
  24F32  lea.l    $24fb8(pc), a1
  24F36  move.w   d1, d2
  24F38  lsr.w    #$4, d1
  24F3A  andi.w   #$f, d2
  24F3E  add.w    d2, d2
  24F40  add.w    (a1, d2.w), d0
  24F44  move.w   d0, (a3)+
  24F46  move.w   (a4)+, (a3)+
  24F48  dbra     d3, loc_24F18
loc_24F4C:
  24F4C  rts
  24F4E  dc       00a8 0000 8000 00d8 00a8 0000 8000 00d0 00a8 0000 8000 00f0 00a8 0000 8000 00e8
  24F6E  dc       00a8 0000 8000 0108 00a8 0000 8000 0100

rotina_24F7E:
  24F7E  movem.l  d2-d5/a1-a2, -(a7)
  24F82  lea.l    $24faa(pc), a1
  24F86  lea.l    $24fb2(pc), a2
  24F8A  moveq    #$0, d5
loc_24F8C:
  24F8C  moveq    #$ff, d3
  24F8E  move.w   (a1)+, d2
  24F90  beq.b    loc_24FA2
loc_24F92:
  24F92  move.w   (a2)+, d4
loc_24F94:
  24F94  addq.w   #$1, d3
  24F96  sub.w    d2, d1
  24F98  bpl.b    loc_24F94
  24F9A  add.w    d2, d1
  24F9C  lsl.w    d4, d3
  24F9E  or.w     d3, d5
  24FA0  bra.b    loc_24F8C
loc_24FA2:
  24FA2  move.w   d5, d1
  24FA4  movem.l  (a7)+, d2-d5/a1-a2
  24FA8  rts
  24FAA  dc       0064 000a 0001 0000 0008 0004 0000 86c0 86c1 86c2 86c3 86c4 86c5 86c6 86c7 86c8
  24FCA  dc       86c9 86ce 86cf 86d0 86d1 86d2 86d3 86d4 86c7 86c8 86c9

; ======================================================================
; energia e nivel pela dificuldade  (0x49DDE a 0x49ED7)
; ======================================================================

inimigo_energia_e_nivel:
  49DDE  cmpi.b   #$1b, $5(a1)
  49DE4  beq.w    loc_49E3E
  49DE8  move.w   $fb14.w, d0
  49DEC  lsr.w    #$1, d0
  49DEE  subq.w   #$2, d0
  49DF0  jsr      conta_jogadores_vivos.l
  49DF6  subq.b   #$1, d1
  49DF8  bmi.b    loc_49DFC
  49DFA  moveq    #$0, d1
loc_49DFC:
  49DFC  add.w    d0, d1
  49DFE  moveq    #$0, d0
  49E00  move.b   $9(a1), d0
  49E04  andi.b   #$f, d0
  49E08  add.b    d1, d0
  49E0A  bpl.b    loc_49E0E
  49E0C  moveq    #$0, d0
loc_49E0E:
  49E0E  move.b   d0, $df(a2)
  49E12  lsl.w    #$2, d1
  49E14  moveq    #$1, d0
  49E16  move.b   $13(a1), d0
  49E1A  add.w    d1, d0
  49E1C  bmi.b    loc_49E24
  49E1E  cmpi.w   #$4, d0
  49E22  bcc.b    loc_49E26
loc_49E24:
  49E24  moveq    #$4, d0
loc_49E26:
  49E26  move.b   d0, $6c(a2)
  49E2A  move.b   d0, $6d(a2)
  49E2E  move.b   $12(a1), $8b(a2)
  49E34  jsr      rotina_49EA8.l
  49E3A  bra.w    loc_49E90
loc_49E3E:
  49E3E  move.w   $fb14.w, d1
  49E42  lsr.w    #$1, d1
  49E44  subq.w   #$2, d1
  49E46  moveq    #$0, d0
  49E48  move.b   $9(a1), d0
  49E4C  andi.b   #$f, d0
  49E50  add.b    d1, d0
  49E52  bpl.b    loc_49E56
  49E54  moveq    #$0, d0
loc_49E56:
  49E56  move.b   d0, $df(a2)
  49E5A  moveq    #$0, d0
  49E5C  tst.w    d1
  49E5E  beq.b    loc_49E6C
  49E60  move.b   #$18, d0
  49E64  cmpi.w   #$1, d1
  49E68  beq.b    loc_49E6C
  49E6A  add.w    d0, d0
loc_49E6C:
  49E6C  move.b   $13(a1), d0
  49E70  add.w    d1, d0
  49E72  bmi.b    loc_49E7A
  49E74  cmpi.w   #$4, d0
  49E78  bcc.b    loc_49E7C
loc_49E7A:
  49E7A  moveq    #$4, d0
loc_49E7C:
  49E7C  move.b   d0, $6c(a2)
  49E80  move.b   d0, $6d(a2)
  49E84  move.b   $12(a1), $8b(a2)
  49E8A  jsr      rotina_49EA8.l
loc_49E90:
  49E90  moveq    #$0, d2
  49E92  move.b   $9(a1), d2
  49E96  andi.b   #$20, d2
  49E9A  move.w   $16(a1), d0
  49E9E  lsl.w    #$8, d2
  49EA0  or.w     d2, d0
  49EA2  move.w   d0, $a(a2)
  49EA6  rts

rotina_49EA8:
  49EA8  moveq    #$0, d0
  49EAA  move.b   $6c(a2), d0
loc_49EAE:
  49EAE  subi.w   #$34, d0
  49EB2  beq.b    loc_49EBC
  49EB4  bmi.b    loc_49ECA
  49EB6  addq.w   #$1, $8a(a2)
  49EBA  bra.b    loc_49EAE
loc_49EBC:
  49EBC  move.b   #$34, $6c(a2)
  49EC2  move.b   #$34, $6d(a2)
  49EC8  rts
loc_49ECA:
  49ECA  addi.w   #$34, d0
  49ECE  move.b   d0, $6c(a2)
  49ED2  move.b   d0, $6d(a2)
  49ED6  rts
