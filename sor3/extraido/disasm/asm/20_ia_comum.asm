; 20_ia_comum: Laco dos inimigos, tabela por tipo, alvo, direcoes, taticas, estados comuns
; ROM 0x2236A a 0x24FDF
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


obj_9E_explosao_9E:
  2236A  move.w   $0(a0), d0
  2236E  move.w   $2237a(pc, d0.w), d0
  22372  jsr      $2237c(pc, d0.w)
  22376  jmp      avanca_animacao.l
  2237C  dc       0012 0060 0186 01b8 01d4 0206 0238 0294 0342

rotina_2238E:
  2238E  clr.w    $d0(a0)
  22392  move.w   #$6, $d2(a0)

rotina_22398:
  22398  move.w   #$9e, $c(a0)
  2239E  move.w   #$8, $e(a0)
  223A4  move.w   #$4, $0(a0)
  223AA  move.w   #$85ab, $a(a0)
  223B0  ori.b    #$14, $1e(a0)
  223B6  bclr.b   #$7, $1e(a0)
  223BC  bset.b   #$7, $5a(a0)
  223C2  addq.w   #$1, $44(a0)
  223C6  move.w   #$6, $e(a0)
  223CC  move.w   #$ffff, $10(a0)
  223D2  clr.l    $48(a0)
  223D6  clr.l    $4c(a0)
  223DA  rts
loc_223DC:
  223DC  subq.w   #$1, $d0(a0)
  223E0  bpl.b    loc_22400
  223E2  subq.w   #$1, $d2(a0)
  223E6  bmi.b    loc_22402
  223E8  move.w   #$a, $d0(a0)
  223EE  moveq    #$4, d1
  223F0  moveq    #$0, d2
  223F2  move.w   #$6, d3
  223F6  moveq    #$a, d4
  223F8  moveq    #$6, d5
  223FA  moveq    #$0, d6
  223FC  bsr.w    rotina_22408
loc_22400:
  22400  rts
loc_22402:
  22402  jsr      rotina_222DE(pc)
  22406  rts

rotina_22408:
  22408  jsr      aloca_efeito(pc)
  2240C  bcs.w    loc_22490
  22410  move.w   #$9e, $c(a2)
  22416  move.w   d3, $0(a2)
  2241A  move.w   #$85ab, $a(a2)
  22420  bset.b   #$2, $1e(a2)
  22426  andi.b   #$6f, $1e(a2)
  2242C  bset.b   #$7, $5a(a2)
  22432  move.w   #$18, $30(a2)
  22438  bset.b   #$7, $58(a2)
  2243E  move.l   $40(a0), $40(a2)
  22444  move.l   $44(a0), $44(a2)
  2244A  addq.w   #$1, $44(a2)
  2244E  move.w   d5, $e(a2)
  22452  move.l   $22492(pc, d2.w), $48(a2)
  22458  move.l   $224ca(pc, d2.w), $4c(a2)
  2245E  move.w   d4, d0
  22460  jsr      aleatorio_ate.l
  22466  move.w   d0, $68(a2)
  2246A  move.w   d6, d0
  2246C  jsr      aleatorio_ate.l
  22472  swap     d0
  22474  lsr.l    #$4, d0
  22476  add.l    d0, $48(a2)
  2247A  move.w   d6, d0
  2247C  jsr      aleatorio_ate.l
  22482  swap     d0
  22484  lsr.l    #$4, d0
  22486  add.l    d0, $4c(a2)
  2248A  addq.w   #$4, d2
  2248C  dbra     d1, rotina_22408
loc_22490:
  22490  rts
  22492  dc       0004 0000 0002 8000 0000 0000 fffd 8000 fffc 0000 0002 0000 0002 0000 fffe 0000
  224B2  dc       fffe 0000 0003 0000 0002 4000 0000 0000 fffd c000 fffd 0000 0000 0000 fffd 8000
  224D2  dc       fffc 0000 fffd 8000 0000 0000 0002 0000 fffe 0000 0002 0000 fffe 0000 0000 0000
  224F2  dc       fffd c000 fffd 0000 fffd c000 0000 0000
loc_22502:
  22502  subq.w   #$1, $68(a0)
  22506  bmi.b    loc_2250A
  22508  rts
loc_2250A:
  2250A  clr.w    $68(a0)
  2250E  bset.b   #$4, $1e(a0)
  22514  btst.b   #$0, $1e(a0)
  2251A  beq.b    loc_22522
  2251C  jsr      rotina_222DE.l
loc_22522:
  22522  move.l   $48(a0), d0
  22526  add.l    d0, $40(a0)
  2252A  move.l   $4c(a0), d0
  2252E  add.l    d0, $44(a0)
  22532  rts
loc_22534:
  22534  bsr.w    rotina_22398
  22538  move.w   #$8, $e(a0)
  2253E  clr.b    $7c(a0)
  22542  move.b   #$4, $7e(a0)
  22548  move.w   #$a, $0(a0)
  2254E  rts
loc_22550:
  22550  jsr      colisao_golpe_b.l
  22556  subq.b   #$1, $7c(a0)
  2255A  bpl.b    loc_2257C
  2255C  subq.b   #$1, $7e(a0)
  22560  bmi.b    loc_2257E
  22562  move.b   #$8, $7c(a0)
  22568  moveq    #$3, d1
  2256A  moveq    #$14, d2
  2256C  move.w   #$c, d3
  22570  move.w   #$8, d4
  22574  moveq    #$8, d5
  22576  moveq    #$e, d6
  22578  bsr.w    rotina_22408
loc_2257C:
  2257C  rts
loc_2257E:
  2257E  jmp      rotina_222DE(pc)
loc_22582:
  22582  subq.w   #$1, $68(a0)
  22586  bmi.b    loc_2258A
  22588  rts
loc_2258A:
  2258A  clr.w    $68(a0)
  2258E  bset.b   #$4, $1e(a0)
  22594  btst.b   #$0, $1e(a0)
  2259A  beq.b    loc_225A2
  2259C  jsr      rotina_222DE.l
loc_225A2:
  225A2  move.l   $48(a0), d0
  225A6  add.l    d0, $40(a0)
  225AA  move.l   $4c(a0), d0
  225AE  add.l    d0, $44(a0)
  225B2  rts
loc_225B4:
  225B4  subq.w   #$1, $68(a0)
  225B8  bmi.b    loc_225BC
  225BA  rts
loc_225BC:
  225BC  clr.w    $68(a0)
  225C0  bset.b   #$4, $1e(a0)
  225C6  bclr.b   #$1, $1e(a0)
  225CC  btst.b   #$0, $1e(a0)
  225D2  beq.b    loc_225DC
  225D4  jsr      rotina_222DE.l
  225DA  rts
loc_225DC:
  225DC  move.w   $18(a0), d0
  225E0  cmpi.w   #$5, d0
  225E4  bcc.b    loc_225EE
  225E6  addi.l   #$fffde000, $3c(a0)
loc_225EE:
  225EE  rts
loc_225F0:
  225F0  bsr.w    rotina_22398
  225F4  move.w   #$c, $e(a0)
  225FA  clr.b    $7c(a0)
  225FE  move.b   #$8, $7e(a0)
  22604  move.w   #$10, $0(a0)
  2260A  clr.w    $f680.w
  2260E  rts
loc_22610:
  22610  subq.w   #$1, $f680.w
  22614  bpl.b    loc_22628
  22616  move.w   #$14, $f680.w
  2261C  move.l   #$ff0230, d0
  22622  jsr      som_poe_na_fila.l
loc_22628:
  22628  subq.b   #$1, $7c(a0)
  2262C  bpl.b    loc_2264E
  2262E  subq.b   #$1, $7e(a0)
  22632  bmi.b    loc_22650
  22634  move.b   #$8, $7c(a0)
  2263A  moveq    #$4, d1
  2263C  moveq    #$24, d2
  2263E  move.w   #$c, d3
  22642  move.w   #$8, d4
  22646  moveq    #$4, d5
  22648  moveq    #$1e, d6
  2264A  bsr.w    rotina_22408
loc_2264E:
  2264E  rts
loc_22650:
  22650  jmp      rotina_222DE(pc)

rotina_22654:
  22654  move.w   #$e, $0(a0)
  2265A  move.w   #$9e, $c(a0)
  22660  move.w   #$85ab, $a(a0)
  22666  ori.b    #$14, $1e(a0)
  2266C  bclr.b   #$7, $1e(a0)
  22672  bset.b   #$7, $5a(a0)
  22678  addq.w   #$8, $44(a0)
  2267C  subq.w   #$8, $3c(a0)
  22680  move.w   #$6, $e(a0)
  22686  move.w   #$ffff, $10(a0)
  2268C  clr.w    $68(a0)
  22690  rts

rotina_22692:
  22692  bsr.w    rotina_22398
  22696  move.w   #$c, $e(a0)
  2269C  clr.b    $7c(a0)
  226A0  move.b   #$4, $7e(a0)
  226A6  move.w   #$12, $0(a0)
  226AC  move.w   #$18, $30(a0)
  226B2  bset.b   #$7, $58(a0)
  226B8  clr.w    $f680.w
  226BC  rts
loc_226BE:
  226BE  subq.w   #$1, $f680.w
  226C2  bpl.b    loc_226D6
  226C4  move.w   #$14, $f680.w
  226CA  move.l   #$ff0230, d0
  226D0  jsr      som_poe_na_fila.l
loc_226D6:
  226D6  jsr      rotina_250CA.l
  226DC  subq.b   #$1, $7c(a0)
  226E0  bpl.b    loc_22702
  226E2  subq.b   #$1, $7e(a0)
  226E6  bmi.b    loc_22704
  226E8  move.b   #$8, $7c(a0)
  226EE  moveq    #$3, d1
  226F0  moveq    #$14, d2
  226F2  move.w   #$c, d3
  226F6  move.w   #$8, d4
  226FA  moveq    #$8, d5
  226FC  moveq    #$e, d6
  226FE  bsr.w    rotina_22408
loc_22702:
  22702  rts
loc_22704:
  22704  jmp      rotina_222DE(pc)

rotina_22708:
  22708  tst.w    $f66e.w
  2270C  beq.b    loc_2275E
  2270E  lea.l    $c00004.l, a0
  22714  movea.w  $f66e.w, a1
  22718  move.l   $f724.w, d7
  2271C  bclr.b   #$5, $1e(a1)
  22722  beq.w    loc_2275E
  22726  move.l   #$94029390, d6
  2272C  movea.l  $78(a1), a6
  22730  move.w   #$100, $a11100.l
  22738  move.l   d6, (a0)
  2273A  move.l   $0(a6), (a0)
  2273E  move.w   $4(a6), (a0)
  22742  move.l   d7, $f700.w
  22746  move.w   $f700.w, (a0)
  2274A  move.w   $f702.w, (a0)
loc_2274E:
  2274E  move.w   (a0), d0
  22750  btst.b   #$1, d0
  22754  bne.b    loc_2274E
  22756  move.w   #$0, $a11100.l
loc_2275E:
  2275E  rts

rotina_22760:
  22760  movem.l  d4-d5, -(a7)
  22764  tst.l    $d8(a0)
  22768  beq.w    loc_227BE
  2276C  movea.l  $d8(a0), a2
  22770  moveq    #$f, d1
  22772  move.w   $0(a2), d0
  22776  beq.b    loc_227BE
  22778  cmpi.w   #$58, d0
  2277C  bcc.b    loc_227BE
  2277E  move.w   $40(a2), d2
  22782  move.w   $44(a2), d3
  22786  sub.w    $40(a0), d2
  2278A  bpl.b    loc_22792
  2278C  neg.w    d2
  2278E  bclr.b   #$0, d1
loc_22792:
  22792  sub.w    $44(a0), d3
  22796  bpl.b    loc_2279E
  22798  neg.w    d3
  2279A  bclr.b   #$1, d1
loc_2279E:
  2279E  move.w   d2, d0
  227A0  add.w    d3, d0
  227A2  andi.b   #$3, d1
  227A6  move.w   $e(a2), d5
  227AA  move.w   $e(a0), d4
  227AE  eor.w    d5, d4
  227B0  andi.w   #$1, d4
  227B4  lsl.w    #$2, d4
  227B6  or.w     d4, d1
  227B8  andi.b   #$fe, ccr
  227BC  bra.b    loc_227CA
loc_227BE:
  227BE  clr.w    $dc(a0)
  227C2  clr.l    $d8(a0)
  227C6  ori.b    #$1, ccr
loc_227CA:
  227CA  movem.l  (a7)+, d4-d5
  227CE  rts

rotina_227D0:
  227D0  movem.l  d4-d5, -(a7)
  227D4  moveq    #$f, d1
  227D6  move.w   $0(a2), d0
  227DA  beq.b    loc_2281C
  227DC  move.w   $40(a2), d2
  227E0  move.w   $44(a2), d3
  227E4  sub.w    $40(a0), d2
  227E8  bpl.b    loc_227F0
  227EA  neg.w    d2
  227EC  bclr.b   #$0, d1
loc_227F0:
  227F0  sub.w    $44(a0), d3
  227F4  bpl.b    loc_227FC
  227F6  neg.w    d3
  227F8  bclr.b   #$1, d1
loc_227FC:
  227FC  move.w   d2, d0
  227FE  add.w    d3, d0
  22800  andi.b   #$3, d1
  22804  move.w   $e(a2), d5
  22808  move.w   $e(a0), d4
  2280C  eor.w    d5, d4
  2280E  andi.w   #$1, d4
  22812  lsl.w    #$2, d4
  22814  or.w     d4, d1
  22816  andi.b   #$fe, ccr
  2281A  bra.b    loc_22820
loc_2281C:
  2281C  ori.b    #$1, ccr
loc_22820:
  22820  movem.l  (a7)+, d4-d5
  22824  rts

rotina_22826:
  22826  moveq    #$3, d1
  22828  sub.w    $40(a0), d2
  2282C  bpl.b    loc_22834
  2282E  neg.w    d2
  22830  bclr.b   #$0, d1
loc_22834:
  22834  sub.w    $44(a0), d3
  22838  bpl.b    loc_22840
  2283A  neg.w    d3
  2283C  bclr.b   #$1, d1
loc_22840:
  22840  move.w   d2, d0
  22842  add.w    d3, d0
  22844  rts
  22846  dc       fd00 fd01 fe02 ff03 0003 0103 0202 0301 0300 03ff 02fe 01fd 00fd fffd fefe fdff

rotina_22866:
  22866  move.w   $d2(a0), d0
  2286A  moveq    #$0, d2
  2286C  move.w   $d6(a0), d2
  22870  swap     d2
  22872  asr.l    #$6, d2
  22874  andi.w   #$f, d0
  22878  add.w    d0, d0
  2287A  moveq    #$0, d1
  2287C  moveq    #$0, d4
  2287E  move.l   d2, d6
  22880  move.b   $22846(pc, d0.w), d1
  22884  beq.w    loc_22898
  22888  bpl.w    loc_22892
  2288C  neg.l    d6
  2288E  ext.w    d1
  22890  neg.w    d1
loc_22892:
  22892  add.l    d6, d4
  22894  dbra     d1, loc_22892
loc_22898:
  22898  add.l    d4, $54(a0)
  2289C  moveq    #$0, d1
  2289E  moveq    #$0, d4
  228A0  move.l   d2, d6
  228A2  move.b   $22847(pc, d0.w), d1
  228A6  beq.w    loc_228BA
  228AA  bpl.w    loc_228B4
  228AE  ext.w    d1
  228B0  neg.w    d1
  228B2  neg.l    d6
loc_228B4:
  228B4  add.l    d6, d4
  228B6  dbra     d1, loc_228B4
loc_228BA:
  228BA  add.l    d4, $50(a0)
  228BE  rts
  228C0  dc       fe00 ff01 0002 0101 0200 01ff 00fe ffff
loc_228D0:
  228D0  move.w   $d2(a0), d0
  228D4  moveq    #$0, d2
  228D6  move.w   $d6(a0), d2
  228DA  swap     d2
  228DC  asr.l    #$4, d2
  228DE  move.l   d2, d4
  228E0  andi.w   #$7, d0
  228E4  add.w    d0, d0
  228E6  moveq    #$0, d1
  228E8  move.b   $228c0(pc, d0.w), d1
  228EC  beq.b    loc_22906
  228EE  bpl.b    loc_228F4
  228F0  neg.l    d4
  228F2  neg.b    d1
loc_228F4:
  228F4  cmpi.b   #$2, d1
  228F8  beq.b    loc_22902
  228FA  move.l   d4, d1
  228FC  add.l    d4, d4
  228FE  add.l    d1, d4
  22900  asr.l    #$2, d4
loc_22902:
  22902  add.l    d4, $54(a0)
loc_22906:
  22906  move.l   d2, d4
  22908  moveq    #$0, d1
  2290A  move.b   $228c1(pc, d0.w), d1
  2290E  beq.b    loc_22928
  22910  bpl.b    loc_22916
  22912  neg.l    d4
  22914  neg.b    d1
loc_22916:
  22916  cmpi.b   #$2, d1
  2291A  beq.b    loc_22924
  2291C  move.l   d4, d1
  2291E  add.l    d4, d4
  22920  add.l    d1, d4
  22922  asr.l    #$2, d4
loc_22924:
  22924  add.l    d4, $50(a0)
loc_22928:
  22928  rts

rotina_2292A:
  2292A  move.w   #$2, d5

rotina_2292E:
  2292E  move.w   #$2, d3

rotina_22932:
  22932  bsr.w    rotina_22866
  22936  move.w   d5, d0
  22938  andi.w   #$1, $e(a0)
  2293E  bne.b    loc_22946
  22940  tst.l    d4
  22942  bmi.b    loc_2294C
  22944  bra.b    loc_2294A
loc_22946:
  22946  tst.l    d4
  22948  bpl.b    loc_2294C
loc_2294A:
  2294A  move.w   d3, d0
loc_2294C:
  2294C  or.w     d0, $e(a0)
  22950  move.l   $40(a0), d0
  22954  move.l   $44(a0), d1
  22958  add.l    $50(a0), d0
  2295C  add.l    $54(a0), d1
  22960  swap     d0
  22962  swap     d1
  22964  move.w   d1, d4
  22966  bsr.w    rotina_222F8
  2296A  bcc.b    loc_2299A
  2296C  move.w   $d2(a0), d0
  22970  move.w   d0, d1
  22972  andi.w   #$7, d1
  22976  bne.b    loc_22984
  22978  move.w   $f608.w, d1
  2297C  andi.w   #$10, d1
  22980  lsr.w    #$1, d1
  22982  or.w     d1, d0
loc_22984:
  22984  ori.w    #$4, d0
  22988  andi.w   #$c, d0
  2298C  move.w   d0, $d2(a0)
  22990  clr.l    $50(a0)
  22994  clr.l    $54(a0)
  22998  bra.b    rotina_22932
loc_2299A:
  2299A  move.l   $40(a0), d0
  2299E  add.l    $50(a0), d0
  229A2  move.l   $44(a0), d1
  229A6  add.l    $54(a0), d1
  229AA  move.l   $40(a0), d6
  229AE  move.l   $44(a0), d7
  229B2  swap     d0
  229B4  swap     d1
  229B6  movem.l  d0-d4/d6-d7, -(a7)
  229BA  moveq    #$0, d5
  229BC  jsr      rotina_0ED4C.l
  229C2  movem.l  (a7)+, d0-d4/d6-d7
  229C6  bcc.b    loc_229E0
  229C8  move.l   d6, $40(a0)
  229CC  move.l   d7, $44(a0)
  229D0  clr.l    $50(a0)
  229D4  clr.l    $54(a0)
  229D8  clr.w    $ce(a0)
  229DC  clr.w    $d0(a0)
loc_229E0:
  229E0  rts

rotina_229E2:
  229E2  move.w   $f65e.w, d2
  229E6  move.w   $f660.w, d3
  229EA  bsr.w    rotina_22826
  229EE  bra.w    rotina_22A10
loc_229F2:
  229F2  bsr.w    alvo_vulneravel_mais_proximo
  229F6  bcc.b    rotina_22A10
  229F8  moveq    #$8, d0
  229FA  rts

rotina_229FC:
  229FC  bsr.w    alvo_mais_proximo
  22A00  bcc.b    rotina_22A10
  22A02  moveq    #$8, d0
  22A04  rts
loc_22A06:
  22A06  bsr.w    alvo_vulneravel_mais_proximo
  22A0A  bcc.b    rotina_22A10
  22A0C  moveq    #$8, d0
  22A0E  rts

rotina_22A10:
  22A10  tst.b    $f515.w
  22A14  beq.w    loc_22A5A
  22A18  cmpi.w   #$2, d3
  22A1C  bhi.b    loc_22A24
  22A1E  moveq    #$4, d0
  22A20  bra.w    loc_22A92
loc_22A24:
  22A24  subi.w   #$10, d2
  22A28  bpl.b    loc_22A30
  22A2A  moveq    #$0, d0
  22A2C  bra.w    loc_22A92
loc_22A30:
  22A30  cmpi.w   #$c, d2
  22A34  bhi.b    loc_22A3C
  22A36  moveq    #$1, d0
  22A38  bra.w    loc_22A92
loc_22A3C:
  22A3C  cmpi.w   #$14, d2
  22A40  bhi.b    loc_22A48
  22A42  moveq    #$2, d0
  22A44  bra.w    loc_22A92
loc_22A48:
  22A48  cmpi.w   #$40, d2
  22A4C  bhi.b    loc_22A54
  22A4E  moveq    #$3, d0
  22A50  bra.w    loc_22A92
loc_22A54:
  22A54  moveq    #$4, d0
  22A56  bra.w    loc_22A92
loc_22A5A:
  22A5A  nop
  22A5C  nop
  22A5E  nop
  22A60  cmpi.w   #$2, d3
  22A64  bhi.b    loc_22A6C
  22A66  moveq    #$4, d0
  22A68  bra.w    loc_22A92
loc_22A6C:
  22A6C  cmpi.w   #$10, d2
  22A70  bhi.b    loc_22A78
  22A72  moveq    #$0, d0
  22A74  bra.w    loc_22A92
loc_22A78:
  22A78  cmpi.w   #$c, d3
  22A7C  bhi.b    loc_22A84
  22A7E  moveq    #$3, d0
  22A80  bra.w    loc_22A92
loc_22A84:
  22A84  cmpi.w   #$14, d3
  22A88  bhi.b    loc_22A90
  22A8A  moveq    #$2, d0
  22A8C  bra.w    loc_22A92
loc_22A90:
  22A90  moveq    #$1, d0
loc_22A92:
  22A92  btst.b   #$1, d1
  22A96  beq.b    loc_22A9E
  22A98  move.w   d0, d2
  22A9A  moveq    #$8, d0
  22A9C  sub.w    d2, d0
loc_22A9E:
  22A9E  btst.b   #$0, d1
  22AA2  bne.b    loc_22AAE
  22AA4  move.w   d0, d2
  22AA6  moveq    #$10, d0
  22AA8  sub.w    d2, d0
  22AAA  andi.w   #$f, d0
loc_22AAE:
  22AAE  rts

rotina_22AB0:
  22AB0  movem.l  d1-d4/a2, -(a7)
  22AB4  move.w   d0, d4
  22AB6  moveq    #$0, d0
  22AB8  move.b   $f3(a0), d0
  22ABC  move.w   d0, $d6(a0)
  22AC0  bsr.w    rotina_22760
  22AC4  bcs.b    loc_22AFE
  22AC6  move.w   d0, d2
  22AC8  sub.w    d4, d0
  22ACA  bpl.b    loc_22ACE
  22ACC  neg.w    d0
loc_22ACE:
  22ACE  cmpi.w   #$3, d0
  22AD2  bhi.b    loc_22ADA
  22AD4  move.w   #$6, $d6(a0)
loc_22ADA:
  22ADA  cmp.w    d4, d2
  22ADC  beq.b    loc_22AF8
  22ADE  bcs.b    loc_22AEC
  22AE0  moveq    #$4, d0
  22AE2  btst.b   #$0, d1
  22AE6  bne.b    loc_22AFA
  22AE8  addq.w   #$8, d0
  22AEA  bra.b    loc_22AFA
loc_22AEC:
  22AEC  moveq    #$4, d0
  22AEE  btst.b   #$0, d1
  22AF2  beq.b    loc_22AFA
  22AF4  addq.w   #$8, d0
  22AF6  bra.b    loc_22AFA
loc_22AF8:
  22AF8  moveq    #$ff, d0
loc_22AFA:
  22AFA  andi.b   #$fe, ccr
loc_22AFE:
  22AFE  movem.l  (a7)+, d1-d4/a2
  22B02  rts
loc_22B04:
  22B04  bsr.w    rotina_22760
  22B08  bsr.w    rotina_22B72
  22B0C  clr.b    $f515.w
  22B10  rts

rotina_22B12:
  22B12  bsr.w    rotina_229E2
  22B16  move.w   d0, $d2(a0)
  22B1A  bsr.w    rotina_22760
  22B1E  tst.b    $f515.w
  22B22  bne.b    loc_22B2E
  22B24  addq.w   #$1, $d0(a0)
  22B28  bsr.w    rotina_22B40
  22B2C  bra.b    loc_22B32
loc_22B2E:
  22B2E  bsr.w    rotina_22B5A
loc_22B32:
  22B32  tst.b    $f515.w
  22B36  bne.b    loc_22B3C
  22B38  bra.w    rotina_22B72
loc_22B3C:
  22B3C  bra.w    loc_22BAC

rotina_22B40:
  22B40  move.w   $40(a0), d0
  22B44  sub.w    $f65e.w, d0
  22B48  bpl.b    loc_22B4C
  22B4A  neg.w    d0
loc_22B4C:
  22B4C  cmpi.w   #$4, d0
  22B50  bhi.b    loc_22B58
  22B52  move.b   #$1, $f515.w
loc_22B58:
  22B58  rts

rotina_22B5A:
  22B5A  move.w   $44(a0), d0
  22B5E  sub.w    $f660.w, d0
  22B62  bpl.b    loc_22B66
  22B64  neg.w    d0
loc_22B66:
  22B66  cmpi.w   #$4, d0
  22B6A  bhi.b    loc_22B70
  22B6C  clr.b    $f515.w
loc_22B70:
  22B70  rts

rotina_22B72:
  22B72  move.w   $40(a2), $f65e.w
  22B78  move.w   $44(a2), $f660.w
  22B7E  move.w   #$30, d4
  22B82  tst.w    $d4(a0)
  22B86  bne.b    loc_22B90
  22B88  btst.b   #$0, d1
  22B8C  beq.b    loc_22B98
  22B8E  bra.b    loc_22B96
loc_22B90:
  22B90  btst.b   #$0, d1
  22B94  bne.b    loc_22B98
loc_22B96:
  22B96  neg.w    d4
loc_22B98:
  22B98  add.w    d4, $f660.w
  22B9C  move.w   $f660.w, d4
  22BA0  bsr.w    rotina_222F8
  22BA4  bcc.b    loc_22BAA
  22BA6  move.w   d1, $f660.w
loc_22BAA:
  22BAA  rts
loc_22BAC:
  22BAC  move.w   $44(a2), $f660.w
  22BB2  move.w   $40(a2), $f65e.w
  22BB8  move.w   #$a0, d0
  22BBC  tst.w    $d4(a0)
  22BC0  bne.b    loc_22BCA
  22BC2  btst.b   #$1, d1
  22BC6  bne.b    loc_22BD2
  22BC8  bra.b    loc_22BD0
loc_22BCA:
  22BCA  btst.b   #$1, d1
  22BCE  beq.b    loc_22BD2
loc_22BD0:
  22BD0  neg.w    d0
loc_22BD2:
  22BD2  add.w    d0, $f65e.w
  22BD6  rts
loc_22BD8:
  22BD8  bsr.w    rotina_22760
  22BDC  btst.b   #$0, d1
  22BE0  bne.b    loc_22BF2
  22BE2  move.w   $f710.w, d0
  22BE6  addi.w   #$120, d0
  22BEA  cmp.w    $40(a0), d0
  22BEE  bcs.b    loc_22C2C
  22BF0  bra.b    loc_22BFE
loc_22BF2:
  22BF2  move.w   $f710.w, d0
  22BF6  addq.w   #$1, d0
  22BF8  cmp.w    $40(a0), d0
  22BFC  bcc.b    loc_22C2C
loc_22BFE:
  22BFE  cmp.w    d4, d2
  22C00  bcc.b    loc_22C1C
  22C02  move.w   $40(a2), d2
  22C06  add.w    d4, d2
  22C08  move.w   $44(a2), d3
  22C0C  move.b   #$1, $f515.w
  22C12  bsr.w    rotina_22826
  22C16  bsr.w    rotina_22A10
  22C1A  bra.b    loc_22C26
loc_22C1C:
  22C1C  moveq    #$0, d0
  22C1E  btst.b   #$1, d1
  22C22  beq.b    loc_22C26
  22C24  moveq    #$8, d0
loc_22C26:
  22C26  andi.w   #$fffe, sr
  22C2A  rts
loc_22C2C:
  22C2C  ori.w    #$1, sr
  22C30  rts

rotina_22C32:
  22C32  movem.l  d1-d3, -(a7)
  22C36  move.w   $40(a2), d2
  22C3A  add.w    d4, d2
  22C3C  move.w   $44(a2), d3
  22C40  move.b   #$1, $f515.w
  22C46  bsr.w    rotina_22826
  22C4A  bsr.w    rotina_22A10
  22C4E  movem.l  (a7)+, d1-d3
  22C52  rts

para_a_musica:
  22C54  tst.b    $f519.w
  22C58  beq.b    loc_22C8A
  22C5A  moveq    #$1, d0
  22C5C  jsr      som_toca.l
  22C62  clr.b    $f52b.w
  22C66  moveq    #$2, d0
  22C68  clr.b    $f519.w
loc_22C6C:
  22C6C  move.w   $f66c.w, $f624.w
  22C72  lea.l    $f72c.w, a1
  22C76  lea.l    $de00.w, a2
  22C7A  jsr      rotina_02134.l
  22C80  jsr      espera_vblank.l
  22C86  dbra     d0, loc_22C6C
loc_22C8A:
  22C8A  rts

rotina_22C8C:
  22C8C  tst.b    $f520.w
  22C90  beq.b    loc_22CB6
  22C92  clr.b    $f520.w
  22C96  move.w   $f710.w, d0
  22C9A  addi.w   #$20, d0
  22C9E  cmp.w    $40(a0), d0
  22CA2  bge.b    loc_22CB2
  22CA4  move.w   $f710.w, d0
  22CA8  addi.w   #$110, d0
  22CAC  cmp.w    $40(a0), d0
  22CB0  bge.b    loc_22CB6
loc_22CB2:
  22CB2  move.w   d0, $40(a0)
loc_22CB6:
  22CB6  rts

rotina_22CB8:
  22CB8  move.w   $f710.w, d7
  22CBC  addi.w   #$fff8, d7
  22CC0  cmp.w    $40(a0), d7
  22CC4  bgt.w    loc_22CD8
  22CC8  move.w   $f710.w, d7
  22CCC  addi.w   #$138, d7
  22CD0  cmp.w    $40(a0), d7
  22CD4  bge.w    loc_22D18
loc_22CD8:
  22CD8  movea.l  $d8(a0), a2
  22CDC  moveq    #$0, d0
  22CDE  cmpi.w   #$c2, $44(a2)
  22CE4  bhi.b    loc_22CE8
  22CE6  moveq    #$1, d0
loc_22CE8:
  22CE8  move.w   $f710.w, d1
  22CEC  addi.w   #$a0, d1
  22CF0  cmp.w    $40(a2), d1
  22CF4  bcc.b    loc_22CFA
  22CF6  bchg.b   #$0, d0
loc_22CFA:
  22CFA  move.w   d0, $d4(a0)
  22CFE  moveq    #$0, d0
  22D00  move.b   $f6(a0), d0
  22D04  add.b    $f7(a0), d0
  22D08  move.w   d0, $d6(a0)
  22D0C  move.w   #$3c, $d0(a0)
  22D12  move.w   #$7, $ce(a0)
loc_22D18:
  22D18  rts

musica_do_chefe_atrasada:
  22D1A  tst.w    $f674.w
  22D1E  beq.b    loc_22D48
  22D20  subq.b   #$1, $f675.w
  22D24  beq.b    loc_22D4A
  22D26  bpl.b    loc_22D48
  22D28  moveq    #$0, d0
  22D2A  move.b   $f674.w, d0
  22D2E  move.b   d0, $f52b.w
  22D32  addi.w   #$100, d0
  22D36  movem.l  d1-d7/a0-a6, -(a7)
  22D3A  jsr      som_toca.l
  22D40  movem.l  (a7)+, d1-d7/a0-a6
  22D44  clr.w    $f674.w
loc_22D48:
  22D48  rts
loc_22D4A:
  22D4A  moveq    #$0, d0
  22D4C  jsr      som_toca.l
  22D52  rts

rotina_22D54:
  22D54  jmp      ondas_inicia.l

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

laco_dos_inimigos:
  22DF0  cmpi.w   #$7, $fb04.w
  22DF6  bne.b    loc_22E14
  22DF8  cmpi.w   #$3, $fb02.w
  22DFE  beq.b    loc_22E14
  22E00  move.w   $ff886c.l, d0
  22E06  cmpi.w   #$c, d0
  22E0A  bcs.b    loc_22E14
  22E0C  cmpi.w   #$21, d0
  22E10  bcc.b    loc_22E14
  22E12  rts
loc_22E14:
  22E14  tst.b    $f60c.w
  22E18  beq.w    loc_22E24
  22E1C  sf.b     $f60c.w
  22E20  jsr      rotina_23212(pc)
loc_22E24:
  22E24  tst.l    $f56e.w
  22E28  beq.b    loc_22E30
  22E2A  subq.l   #$1, $f56e.w
  22E2E  bra.b    loc_22E36
loc_22E30:
  22E30  jsr      ondas_por_quadro.l
loc_22E36:
  22E36  lea.l    $e100.w, a0
  22E3A  move.w   #$5, d7
loc_22E3E:
  22E3E  movem.l  d7/a0, -(a7)
  22E42  tst.w    $0(a0)
  22E46  beq.b    loc_22E66
  22E48  tst.w    $5c(a0)
  22E4C  beq.b    loc_22E52
  22E4E  subq.w   #$1, $5c(a0)
loc_22E52:
  22E52  move.w   $c(a0), d0
  22E56  add.w    d0, d0
  22E58  movea.l  $22e92(pc, d0.w), a1
  22E5C  jsr      (a1)
  22E5E  jsr      rotina_23102(pc)
  22E62  jsr      rotina_22C8C(pc)
loc_22E66:
  22E66  movem.l  (a7)+, d7/a0
  22E6A  lea.l    $100(a0), a0
  22E6E  dbra     d7, loc_22E3E
  22E72  jsr      rotina_23EBA(pc)
  22E76  andi.w   #$f8ff, sr
  22E7A  rts

rotina_22E7C:
  22E7C  ori.w    #$700, sr
  22E80  lea.l    $f764.w, a1
loc_22E84:
  22E84  move.w   (a1)+, d0
  22E86  beq.w    loc_22EA8
  22E8A  movea.w  d0, a0
  22E8C  move.l   a1, -(a7)
  22E8E  tst.w    $0(a0)

tabela_de_rotinas_por_tipo:
  22E92  beq.b    loc_22EA4
  22E94  move.w   $c(a0), d0
  22E98  add.w    d0, d0
  22E9A  movea.l  $22e92(pc, d0.w), a1
  22E9E  jsr      (a1)
  22EA0  jsr      rotina_23102(pc)
loc_22EA4:
  22EA4  movea.l  (a7)+, a1
  22EA6  bra.b    loc_22E84
loc_22EA8:
  22EA8  andi.w   #$f8ff, sr
  22EAC  rts
  22EAE  dc       0002 62dc 0002 62dc 0002 79d8 0002 82d2 0002 939c 0002 a3ca 0002 82d2 0002 af2e
  22ECE  dc       0002 b8ce 0002 b86c 0002 cad4 0002 cad4 0002 cad4 0002 e6f4 0002 e6f4 0002 e6f4
  22EEE  dc       0002 f000 0002 fa5a 0001 dad6 0002 7400 0001 8d2a 0001 dad6 0001 b4bc 0001 b4bc
  22F0E  dc       0001 ce86 0001 4dd8 0001 9c24 0001 f07e 0001 f07e 0003 1034 0002 0ba8 0003 0598
  22F2E  dc       0001 1b48 0001 1b48 0001 1b48 0001 1b48 0001 1b48 0001 1b88 0001 1b88 0001 1b88
  22F4E  dc       0001 1b88 0001 1b80 0001 1b88 0001 1b88 0000 fe02 0001 0bb0 0001 2178 0001 2078
  22F6E  dc       0001 2178 0001 2178 0001 2178 0001 2178 0001 2256 0001 2178 0001 2274 0001 2178
  22F8E  dc       0001 2256 0001 2178 0001 2256 0001 1b88 0003 3dfa 0002 cb92 0002 8328 0000 0000
  22FAE  dc       0001 b4bc 0001 b4bc 0001 4dd8 0001 dad6 0001 dad6 0001 dad6 0001 dad6 0001 dad6
  22FCE  dc       0002 236a 0002 236a 0003 b6e2 0003 b77a 0003 b800 0003 834e 0003 9934 0003 9794
  22FEE  dc       0003 9adc 0003 9d70 0003 9de2 0004 44dc 0004 454a 0004 4940 0004 45cc 0003 8386
  2300E  dc       0003 8502 0004 1742 0004 1940 0003 6cc4 0003 6d34 0003 3bfa 0003 b8ae 0003 f1da
  2302E  dc       0003 f250 0003 f5b2 0003 fb2e 0003 fb2e 0003 fb2e 0003 f41a 0003 f48e 0003 f73e
  2304E  dc       0004 1b6e 0004 1a44 0004 199e 0003 fb2e 0004 1c74 0004 239a 0004 246e 0004 2404
  2306E  dc       0004 2636 0004 24e4 0003 fb2e 0003 fb2e 0004 1d2e 0004 2550 0004 2814 0004 2814
  2308E  dc       0003 d0d6 0004 46da 0004 469c 0003 fc3c 0003 fe88 0004 1756 0004 707c 0004 0256
  230AE  dc       0004 01d2 0004 28ac 0004 29b6 0004 2b86 0004 2b86 0004 4f80 0004 8fae 0004 7378
  230CE  dc       0003 fb2e 0004 75ea 0003 85de 0003 1e50 0003 1e72 0003 1be8 0002 e752 0002 a428
  230EE  dc       0002 ae50 0000 5abc 0000 6b5c 0000 6c5e 0004 b5d6

rotina_23102:
  23102  moveq    #$0, d5
  23104  jmp      loc_0E688.l

aloca_efeito:
  2310A  movem.l  d1-d2/a1, -(a7)
  2310E  lea.l    $eb80.w, a2
  23112  move.w   #$c, d2
loc_23116:
  23116  tst.w    $0(a2)
  2311A  beq.b    loc_2312A
  2311C  lea.l    $80(a2), a2
  23120  dbra     d2, loc_23116
  23124  ori.b    #$1, ccr
  23128  bra.b    loc_2313E
loc_2312A:
  2312A  moveq    #$0, d1
  2312C  movea.l  a2, a1
  2312E  jsr      zera_128_bytes.l
  23134  move.w   #$ffff, $10(a2)
  2313A  andi.b   #$fe, ccr
loc_2313E:
  2313E  movem.l  (a7)+, d1-d2/a1
  23142  rts

conta_efeitos_livres:
  23144  movem.l  d2, -(a7)
  23148  clr.w    d0
  2314A  lea.l    $eb80.w, a2
  2314E  move.w   #$c, d2
loc_23152:
  23152  tst.w    $0(a2)
  23156  bne.b    loc_2315A
  23158  addq.w   #$1, d0
loc_2315A:
  2315A  lea.l    $80(a2), a2
  2315E  dbra     d2, loc_23152
  23162  movem.l  (a7)+, d2
  23166  rts

rotina_23168:
  23168  movem.l  d1-d2/a1, -(a7)
  2316C  lea.l    $e100.w, a2
  23170  moveq    #$5, d2
loc_23172:
  23172  tst.w    $0(a2)
  23176  beq.b    loc_23190
  23178  adda.l   #$100, a2
  2317E  dbra     d2, loc_23172
  23182  movem.l  (a7)+, d1-d2/a1
  23186  lea.l    $0.w, a2
  2318A  ori.b    #$1, ccr
  2318E  rts
loc_23190:
  23190  moveq    #$0, d1
  23192  movea.l  a2, a1
  23194  jsr      zera_128_bytes.l
  2319A  jsr      zera_128_bytes.l
  231A0  move.w   #$ffff, $10(a2)
  231A6  movem.l  (a7)+, d1-d2/a1
  231AA  andi.b   #$fe, ccr
  231AE  rts

conta_inimigos_vivos:
  231B0  lea.l    $e100.w, a3
  231B4  moveq    #$5, d2
  231B6  moveq    #$0, d0
loc_231B8:
  231B8  tst.w    $0(a3)
  231BC  beq.w    loc_231C2
  231C0  addq.w   #$1, d0
loc_231C2:
  231C2  lea.l    $100(a3), a3
  231C6  dbra     d2, loc_231B8
  231CA  tst.w    d0
  231CC  rts
loc_231CE:
  231CE  tst.l    d1
  231D0  bne.w    loc_23208
  231D4  lea.l    $df00.w, a4
  231D8  tst.w    $0(a4)
  231DC  beq.b    loc_231E6
  231DE  cmpi.w   #$58, $0(a4)
  231E4  bcs.b    loc_23204
loc_231E6:
  231E6  lea.l    $e000.w, a4
  231EA  tst.w    $0(a4)
  231EE  beq.b    loc_231F8
  231F0  cmpi.w   #$58, $0(a4)
  231F6  bcs.b    loc_23204
loc_231F8:
  231F8  move.l   #$c0, d1
  231FE  swap     d1
  23200  bra.w    loc_23208
loc_23204:
  23204  move.l   $44(a4), d1
loc_23208:
  23208  swap     d0
  2320A  sub.w    $f710.w, d0
  2320E  swap     d0
  23210  rts

rotina_23212:
  23212  lea.l    $e100.w, a0
  23216  moveq    #$5, d2
loc_23218:
  23218  move.w   $0(a0), d0
  2321C  beq.b    loc_2323A
  2321E  cmpi.w   #$14, $c(a0)
  23224  beq.b    loc_2323A
  23226  btst.b   #$0, $de(a0)
  2322C  bne.b    loc_2323A
  2322E  cmpi.w   #$6, d0
  23232  bcs.b    loc_23246
  23234  cmpi.w   #$14, d0
  23238  bhi.b    loc_23246
loc_2323A:
  2323A  adda.l   #$100, a0
  23240  dbra     d2, loc_23218
  23244  rts
loc_23246:
  23246  btst.b   #$4, $58(a0)
  2324C  beq.b    loc_2325E
  2324E  movea.w  $60(a0), a2
  23252  bclr.b   #$4, $58(a0)
  23258  bclr.b   #$5, $58(a2)
loc_2325E:
  2325E  btst.b   #$5, $58(a0)
  23264  beq.b    loc_23276
  23266  movea.w  $5e(a0), a2
  2326A  bclr.b   #$5, $58(a0)
  23270  bclr.b   #$4, $58(a2)
loc_23276:
  23276  bclr.b   #$0, $6f(a0)
  2327C  bclr.b   #$6, $58(a0)
  23282  bclr.b   #$7, $58(a0)
  23288  andi.w   #$1, $e(a0)
  2328E  ori.w    #$14, $e(a0)
  23294  move.w   #$a, $0(a0)
  2329A  clr.b    $89(a0)
  2329E  move.w   #$2, $8c(a0)
  232A4  move.l   #$fffd0000, $4c(a0)
  232AC  bra.b    loc_2323A

rotina_232AE:
  232AE  move.b   $f609.w, d4
  232B2  andi.b   #$7, d4
  232B6  bne.w    loc_232CA
  232BA  move.w   d1, d4
  232BC  andi.w   #$fffe, $e(a0)
  232C2  andi.w   #$1, d4
  232C6  or.w     d4, $e(a0)
loc_232CA:
  232CA  rts

rotina_232CC:
  232CC  movem.l  d0-d1, -(a7)
  232D0  move.b   $f(a2), d0
  232D4  move.b   $f(a0), d1
  232D8  eor.b    d1, d0
  232DA  andi.b   #$1, d0
  232DE  bne.b    loc_232EA
  232E0  andi.b   #$fe, ccr
  232E4  movem.l  (a7)+, d0-d1
  232E8  rts
loc_232EA:
  232EA  ori.b    #$1, ccr
  232EE  movem.l  (a7)+, d0-d1
  232F2  rts
loc_232F4:
  232F4  move.b   $f609.w, d4
  232F8  andi.b   #$7, d4
  232FC  beq.b    rotina_23300
  232FE  rts

rotina_23300:
  23300  movem.w  d0-d1, -(a7)
  23304  bclr.b   #$0, $f(a0)
  2330A  move.w   $40(a2), d0
  2330E  cmp.w    $40(a0), d0
  23312  bcs.b    loc_2331A
  23314  bset.b   #$0, $f(a0)
loc_2331A:
  2331A  movem.w  (a7)+, d0-d1
  2331E  rts
loc_23320:
  23320  move.b   $f609.w, d4
  23324  andi.b   #$7, d4
  23328  beq.b    rotina_2332C
  2332A  rts

rotina_2332C:
  2332C  movem.w  d0-d1, -(a7)
  23330  bclr.b   #$0, $f(a0)
  23336  move.w   $40(a0), d0
  2333A  sub.w    $f710.w, d0
  2333E  bmi.b    loc_23346
  23340  cmpi.w   #$a0, d0
  23344  bcc.b    loc_2334C
loc_23346:
  23346  bset.b   #$0, $f(a0)
loc_2334C:
  2334C  movem.w  (a7)+, d0-d1
  23350  rts
  23352  dc       3028 0040 9078 f710 3028 0044 9078 f718 4e75

rotina_23364:
  23364  movem.l  a1, -(a7)
  23368  lea.l    $df00.w, a2
  2336C  lea.l    $e000.w, a1
  23370  moveq    #$ff, d0
  23372  moveq    #$0, d2
  23374  btst.b   #$7, $58(a2)
  2337A  beq.b    loc_23390
  2337C  jsr      jogador1_vivo(pc)
  23380  bcs.b    loc_23390
  23382  moveq    #$1, d2
  23384  move.w   $40(a2), d0
  23388  sub.w    $40(a0), d0
  2338C  bpl.b    loc_23390
  2338E  neg.w    d0
loc_23390:
  23390  moveq    #$ff, d1
  23392  btst.b   #$7, $58(a1)
  23398  beq.b    loc_233B0
  2339A  jsr      jogador2_vivo(pc)
  2339E  bcs.b    loc_233B0
  233A0  ori.b    #$2, d2
  233A4  move.w   $40(a1), d1
  233A8  sub.w    $40(a0), d1
  233AC  bpl.b    loc_233B0
  233AE  neg.w    d1
loc_233B0:
  233B0  tst.w    d2
  233B2  beq.b    loc_233CE
  233B4  subq.w   #$1, d2
  233B6  beq.b    loc_233C4
  233B8  subq.w   #$1, d2
  233BA  beq.b    loc_233C0
  233BC  cmp.w    d0, d1
  233BE  bcs.b    loc_233C4
loc_233C0:
  233C0  movea.l  a1, a2
  233C2  move.l   d1, d0
loc_233C4:
  233C4  movem.l  (a7)+, a1
  233C8  andi.b   #$fe, ccr
  233CC  rts
loc_233CE:
  233CE  movem.l  (a7)+, a1
  233D2  ori.b    #$1, ccr
  233D6  rts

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
  23D44  bne.b    loc_23D78
  23D46  btst.b   #$7, $58(a3)
  23D4C  beq.b    loc_23D78
  23D4E  jsr      rotina_11B18.l
  23D54  bcc.b    loc_23D78
  23D56  move.w   $28(a0), d0
  23D5A  cmp.w    $2a(a3), d0
  23D5E  bpl.b    loc_23D78
  23D60  move.w   $2a(a0), d0
  23D64  cmp.w    $28(a3), d0
  23D68  bmi.b    loc_23D78
  23D6A  cmpi.w   #$4e, $c(a3)
  23D70  bcs.b    loc_23D78
  23D72  ori.b    #$1, ccr
  23D76  rts
loc_23D78:
  23D78  lea.l    $80(a3), a3
  23D7C  dbra     d6, loc_23D36
loc_23D80:
  23D80  andi.b   #$fe, ccr
  23D84  rts

rotina_23D86:
  23D86  move.w   a0, $70(a3)
  23D8A  move.w   a3, $70(a0)
  23D8E  move.l   $40(a0), $40(a3)
  23D94  move.l   $44(a0), $44(a3)
  23D9A  movea.l  a3, a2
  23D9C  jsr      rotina_11F68.l
  23DA2  bset.b   #$0, $5b(a0)
  23DA8  bset.b   #$0, $5b(a3)
  23DAE  move.w   $c(a3), $74(a0)
  23DB4  bset.b   #$1, $5b(a3)
  23DBA  rts

aloca_item:
  23DBC  movem.l  d1-d2/a1, -(a7)
  23DC0  lea.l    $e700.w, a2
  23DC4  move.w   #$4, d2
loc_23DC8:
  23DC8  tst.w    $0(a2)
  23DCC  beq.b    loc_23DE4
  23DCE  lea.l    $80(a2), a2
  23DD2  dbra     d2, loc_23DC8
  23DD6  movem.l  (a7)+, d1-d2/a1
  23DDA  lea.l    $0.w, a2
  23DDE  ori.b    #$1, ccr
  23DE2  rts
loc_23DE4:
  23DE4  moveq    #$0, d1
  23DE6  movea.l  a2, a1
  23DE8  jsr      zera_128_bytes.l
  23DEE  move.w   #$ffff, $10(a2)
  23DF4  move.w   #$3, $6a(a2)
  23DFA  movem.l  (a7)+, d1-d2/a1
  23DFE  andi.b   #$fe, ccr
  23E02  rts

posiciona_objeto_na_mao:
  23E04  move.l   $40(a0), $40(a2)
  23E0A  move.l   $44(a0), $44(a2)
  23E10  move.l   $40(a2), $2(a2)
  23E16  move.l   $44(a2), $6(a2)
  23E1C  move.l   d0, $38(a2)
  23E20  move.l   d1, $3c(a2)
  23E24  andi.w   #$fffe, $e(a2)
  23E2A  btst.b   #$0, $f(a0)
  23E30  beq.b    loc_23E3C
  23E32  neg.l    $38(a2)
  23E36  ori.w    #$1, $e(a2)
loc_23E3C:
  23E3C  rts

define_sombra:
  23E3E  btst.b   #$0, $f(a0)
  23E44  beq.b    loc_23E48
  23E46  addq.w   #$1, d0
loc_23E48:
  23E48  move.w   d0, $e(a2)
  23E4C  andi.w   #$fffe, d0
  23E50  rts

rotina_23E52:
  23E52  btst.b   #$0, $5b(a0)
  23E58  bne.b    loc_23E80
  23E5A  move.b   $6c(a0), d0
  23E5E  cmp.b    $6d(a0), d0
  23E62  beq.b    loc_23E80
  23E64  cmpi.w   #$4, d0
  23E68  bhi.b    loc_23E80
  23E6A  jsr      rotina_23D26(pc)
  23E6E  bcc.b    loc_23E80
  23E70  cmpi.w   #$4e, $c(a3)
  23E76  beq.b    loc_23E86
  23E78  cmpi.w   #$56, $c(a3)
  23E7E  beq.b    loc_23E8C
loc_23E80:
  23E80  andi.b   #$fe, ccr
  23E84  rts
loc_23E86:
  23E86  move.w   #$34, d1
  23E8A  bra.b    rotina_23E90
loc_23E8C:
  23E8C  move.w   #$14, d1

rotina_23E90:
  23E90  move.b   $6c(a0), d0
  23E94  add.w    d1, d0
  23E96  cmp.b    $6d(a0), d0
  23E9A  ble.b    loc_23EA0
  23E9C  move.b   $6d(a0), d0
loc_23EA0:
  23EA0  move.b   d0, $6c(a0)
  23EA4  clr.w    $c(a3)
  23EA8  clr.b    $1e(a3)
  23EAC  clr.w    $0(a3)
  23EB0  clr.b    $5b(a3)
  23EB4  ori.b    #$1, ccr
  23EB8  rts

rotina_23EBA:
  23EBA  cmpi.w   #$5, $fb04.w
  23EC0  bne.w    loc_23F58
  23EC4  cmpi.w   #$0, $fb02.w
  23ECA  bne.w    loc_23F58
  23ECE  cmpi.b   #$4, $ff881a.l
  23ED6  bne.w    loc_23F58
  23EDA  lea.l    $e100.w, a1
  23EDE  moveq    #$5, d7
loc_23EE0:
  23EE0  tst.w    $0(a1)
  23EE4  beq.w    loc_23F50
  23EE8  subq.b   #$1, $6c(a1)
  23EEC  bne.b    loc_23F50
  23EEE  tst.b    $8a(a1)
  23EF2  beq.b    loc_23F06
  23EF4  subq.b   #$1, $8a(a1)
  23EF8  addi.b   #$34, $6c(a1)
  23EFE  move.b   #$34, $6d(a1)
  23F04  bra.b    loc_23F50
loc_23F06:
  23F06  bclr.b   #$4, $58(a1)
  23F0C  move.w   $e(a1), d1
  23F10  andi.w   #$1, d1
  23F14  ori.w    #$14, d1
  23F18  move.w   d1, $e(a1)
  23F1C  bclr.b   #$6, $58(a1)
  23F22  bclr.b   #$7, $58(a1)
  23F28  clr.w    $5e(a1)
  23F2C  clr.w    $60(a1)
  23F30  clr.b    $6f(a1)
  23F34  clr.b    $89(a1)
  23F38  move.w   #$6, $0(a1)
  23F3E  move.w   #$2, $8c(a1)
  23F44  move.l   #$fffac400, $4c(a1)
  23F4C  clr.w    $36(a1)
loc_23F50:
  23F50  lea.l    $100(a1), a1
  23F54  dbra     d7, loc_23EE0
loc_23F58:
  23F58  rts

ia1C_espera_o_companheiro:
  23F5A  btst.b   #$7, $e1de.w
  23F60  beq.b    loc_23F9E
  23F62  bclr.b   #$0, $de(a0)
  23F68  bset.b   #$7, $58(a0)
  23F6E  andi.w   #$1, $e(a0)
  23F74  ori.w    #$0, $e(a0)
  23F7A  move.w   #$2, $0(a0)
  23F80  lea.l    $e200.w, a2
  23F84  moveq    #$4, d1
  23F86  moveq    #$0, d0
loc_23F88:
  23F88  tst.w    $0(a2)
  23F8C  bne.b    loc_23F9E
  23F8E  addq.w   #$1, d0
  23F90  lea.l    $100(a2), a2
  23F94  dbra     d1, loc_23F88
  23F98  bclr.b   #$7, $e1de.w
loc_23F9E:
  23F9E  rts

ia0E_entra_pelo_fundo:
  23FA0  cmpi.w   #$d8, $44(a0)
  23FA6  bcs.b    loc_23FBC
  23FA8  move.l   #$ffff0000, $54(a0)
  23FB0  jsr      alvo_mais_proximo(pc)
  23FB4  bcs.w    rotina_2332C
  23FB8  jmp      rotina_23300(pc)
loc_23FBC:
  23FBC  clr.l    $54(a0)
  23FC0  andi.w   #$1, $e(a0)
  23FC6  ori.w    #$0, $e(a0)
  23FCC  move.w   #$2, $0(a0)
  23FD2  bclr.b   #$0, $de(a0)
  23FD8  bclr.b   #$7, $5a(a0)
  23FDE  bset.b   #$7, $58(a0)
  23FE4  rts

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
