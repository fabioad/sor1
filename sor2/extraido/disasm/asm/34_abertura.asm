; 34_abertura: Abertura e texto da historia
; ROM 0x22F34 a 0x24681
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


modo_intro:
  22F34  bset.b   #$7, $fc02.w
  22F3A  beq.w    loc_23042
  22F3E  addq.w   #$1, $fc2a.w
  22F42  move.w   #$0, d1
  22F46  jsr      espera_quadros.l
  22F4C  move.b   $fc09.w, d0
  22F50  or.b     $fc0b.w, d0
  22F54  andi.b   #$f0, d0
  22F58  beq.b    loc_22F64
  22F5A  clr.w    $ff910e.l
  22F60  bra.w    loc_2342C
loc_22F64:
  22F64  moveq    #$3, d6
  22F66  lea.l    $f100.w, a5
loc_22F6A:
  22F6A  bsr.w    rotina_234CE
  22F6E  jsr      monta_sprite.l
  22F74  lea.l    $100(a5), a5
  22F78  dbra     d6, loc_22F6A
  22F7C  tst.b    $ff9110.l
  22F82  beq.b    loc_22F88
  22F84  bsr.w    rotina_2391E
loc_22F88:
  22F88  move.w   $fc44.w, d0
  22F8C  add.w    d0, d0
  22F8E  add.w    d0, d0
  22F90  lea.l    $22f96(pc, d0.w), a1
  22F94  jmp      (a1)
loc_22F96:
  22F96  bra.w    loc_230F4
loc_22F9A:
  22F9A  bra.w    loc_23136
loc_22F9E:
  22F9E  bra.w    loc_23446
loc_22FA2:
  22FA2  bra.w    loc_2345A
loc_22FA6:
  22FA6  bra.w    loc_2349E
loc_22FAA:
  22FAA  bra.w    loc_22FB2
loc_22FAE:
  22FAE  bra.w    loc_2342C
loc_22FB2:
  22FB2  tst.w    $ff910e.l
  22FB8  bne.b    loc_22FE2
  22FBA  st.b     $ff910c.l
  22FC0  move.w   #$801e, d1
  22FC4  move.w   #$0, d6
  22FC8  move.w   #$1f, d7
  22FCC  lea.l    $27a30.l, a6
  22FD2  bsr.w    rotina_23014
  22FD6  move.w   #$21c, $ff910e.l
  22FDE  addq.w   #$1, $fc44.w
loc_22FE2:
  22FE2  rts

rotina_22FE4:
  22FE4  move.b   #$1, $ff9151.l
  22FEC  move.w   #$7, $ff9158.l
  22FF4  move.w   d1, $ff915a.l
  22FFA  move.w   d1, $ff915c.l
  23000  move.w   d6, $ff915e.l
  23006  move.w   d7, $ff9160.l
  2300C  move.l   a6, $ff9162.l
  23012  rts

rotina_23014:
  23014  move.b   #$2, $ff9151.l
  2301C  clr.w    $ff9158.l
  23022  move.w   d1, $ff915a.l
  23028  move.w   d1, $ff915c.l
  2302E  move.w   d6, $ff915e.l
  23034  move.w   d7, $ff9160.l
  2303A  move.l   a6, $ff9162.l
  23040  rts
loc_23042:
  23042  bclr.b   #$6, $fdf7.w
  23048  move.w   $fdf6.w, $c00004.l
  23050  jsr      demo_toca.l
  23056  jsr      rotina_0164C.l
  2305C  clr.w    $fc1a.w
  23060  clr.w    $fc22.w
  23064  clr.w    $fc1e.w
  23068  clr.w    $fc26.w
  2306C  clr.w    $ff910e.l
  23072  clr.w    $fc5e.w
  23076  clr.w    $fc14.w
  2307A  sf.b     $ff9110.l
  23080  sf.b     $ff9150.l
  23086  sf.b     $ff9151.l
  2308C  clr.b    $ff913e.l
  23092  sf.b     $ff910d.l
  23098  sf.b     $ff9112.l
  2309E  st.b     $ff910c.l
  230A4  clr.w    $ff9104.l
  230AA  clr.w    $ff9106.l
  230B0  bsr.w    rotina_2325E
  230B4  move.l   #$10a, d0
  230BA  moveq    #$0, d1
  230BC  jsr      som_toca.l
  230C2  clr.w    $fc44.w
  230C6  move.l   #$0, $ff9026.l
  230D0  move.l   #$0, $ff901e.l
  230DA  move.l   #$0, $ff902a.l
  230E4  move.l   #$0, $ff9022.l
  230EE  bsr.w    rotina_2320E
  230F2  rts
loc_230F4:
  230F4  lea.l    $28ef6.l, a6
  230FA  move.w   #$8008, d1
  230FE  move.w   #$20, d6
  23102  move.w   #$f, d7
  23106  jsr      paleta_fade_para_preto.l
  2310C  move.w   #$12c, $ff910e.l
  23114  addq.w   #$1, $fc44.w
  23118  st.b     $ff9110.l
  2311E  clr.w    $ff9036.l
  23124  clr.w    $ff9010.l
  2312A  clr.w    $ff9012.l
  23130  bsr.w    rotina_2453E
  23134  rts
loc_23136:
  23136  tst.w    $ff910e.l
  2313C  bne.b    loc_231BC
  2313E  move.w   #$8008, d1
  23142  move.w   #$20, d6
  23146  move.w   #$2f, d7
  2314A  lea.l    $28ef6.l, a6
  23150  jsr      paleta_fade_do_preto.l
  23156  bsr.w    rotina_2449A
  2315A  ori.w    #$700, sr
  2315E  jsr      rotina_016E0.l
  23164  andi.w   #$f8ff, sr
  23168  bsr.w    rotina_23A2E
  2316C  bsr.w    rotina_231BE
  23170  lea.l    $27a70.l, a6
  23176  move.w   #$8008, d1
  2317A  move.w   #$20, d6
  2317E  move.w   #$f, d7
  23182  jsr      paleta_fade_para_preto.l
  23188  sf.b     $fc16.w
  2318C  sf.b     $ff910c.l
  23192  clr.w    $ff9102.l
  23198  move.w   #$f, $ff9100.l
  231A0  bsr.w    rotina_2453E
  231A4  clr.w    $ff9036.l
  231AA  addq.w   #$1, $ff9012.l
  231B0  move.w   #$258, $ff910e.l
  231B8  addq.w   #$1, $fc44.w
loc_231BC:
  231BC  rts

rotina_231BE:
  231BE  movea.l  #$25fe0, a0
  231C4  move.l   #$5b800001, d0
  231CA  jsr      descomprime_e_envia_vram.l
  231D0  move.w   #$8, d1
  231D4  jsr      espera_quadros.l
  231DA  movea.l  #$275c0, a0
  231E0  movea.l  #$ffffa900, a1
  231E6  jsr      descomprime_tiles.l
  231EC  move.w   sr, -(a7)
  231EE  ori.w    #$700, sr
  231F2  lea.l    $a900.w, a6
  231F6  move.l   #$60000003, d5
  231FC  moveq    #$27, d7
  231FE  moveq    #$1f, d6
  23200  move.w   #$22dc, d4
  23204  jsr      rotina_22F10.l
  2320A  move.w   (a7)+, sr
  2320C  rts

rotina_2320E:
  2320E  movea.l  #$27a90, a0
  23214  move.l   #$5b800001, d0
  2321A  jsr      descomprime_e_envia_vram.l
  23220  move.w   #$8, d1
  23224  jsr      espera_quadros.l
  2322A  movea.l  #$28cca, a0
  23230  movea.l  #$ffffa900, a1
  23236  jsr      descomprime_tiles.l
  2323C  move.w   sr, -(a7)
  2323E  ori.w    #$700, sr
  23242  lea.l    $a900.w, a6
  23246  move.l   #$63940003, d5
  2324C  moveq    #$13, d7
  2324E  moveq    #$d, d6
  23250  move.w   #$22dc, d4
  23254  jsr      rotina_22F10.l
  2325A  move.w   (a7)+, sr
  2325C  rts

rotina_2325E:
  2325E  move.l   #$75000000, d0
  23264  lea.l    $25722.l, a0
  2326A  jsr      descomprime_e_envia_vram.l
  23270  move.w   #$8, d1
  23274  jsr      espera_quadros.l
  2327A  move.l   #$49a00001, d0
  23280  lea.l    $25000.l, a0
  23286  jsr      descomprime_e_envia_vram.l
  2328C  move.w   #$8, d1
  23290  jsr      espera_quadros.l
  23296  lea.l    $27a30.l, a0
  2329C  lea.l    $ec00.w, a1
  232A0  moveq    #$7, d0
loc_232A2:
  232A2  move.l   (a0)+, (a1)+
  232A4  dbra     d0, loc_232A2
  232A8  lea.l    $f100.w, a2
  232AC  lea.l    $233fc.l, a3
  232B2  moveq    #$0, d1
  232B4  moveq    #$3, d0
loc_232B6:
  232B6  move.w   (a3)+, $20(a2)
  232BA  move.w   (a3)+, $24(a2)
  232BE  move.w   (a3)+, $e(a2)
  232C2  move.w   (a3)+, $a(a2)
  232C6  movea.l  (a3)+, a1
  232C8  move.l   a1, $12(a2)
  232CC  move.w   (a1), $18(a2)
  232D0  sf.b     $1e(a2)
  232D4  move.w   #$ffff, $10(a2)
  232DA  move.w   #$2, $1c(a2)
  232E0  move.l   d1, $40(a2)
  232E4  move.l   d1, $44(a2)
  232E8  move.l   d1, $5a(a2)
  232EC  move.l   d1, $5e(a2)
  232F0  lea.l    $100(a2), a2
  232F4  dbra     d0, loc_232B6
  232F8  rts
  232FA  dc       0001 0008 0002 3302 000b 0000 0000 08d0 000f 0000 e8f0 000f 0010 d010 000b 0020
  2331A  dc       08d0 200f 002c e8f0 200f 003c d010 200b 004c 08d0 400c 0058 e8f0 400c 005c e8f8
  2333A  dc       4808 0060 e800 5006 0063 d010 400b 0069 d010 6008 0075 0001 0008 0002 3358 000b
  2335A  dc       0000 0000 08d0 000f 4000 e8f0 000f 4010 d010 000b 4020 08d0 200f 402c e8f0 200f
  2337A  dc       403c d010 200b 404c 08d0 400c 4058 e8f0 400c 405c e8f8 4808 4060 e800 5006 4063
  2339A  dc       d010 400b 4069 d010 6008 4075 0001 0008 0002 33ae 000b 0000 0000 18c0 000f 0000
  233BA  dc       f8e0 000f 0010 d800 000f 0020 d020 0003 0030 c028 0805 0034 18c0 200f 0038 f8e0
  233DA  dc       200f 0048 d800 200f 0058 c820 2006 0068 18c0 400e 006e f8e0 400e 007a e000 4009
  233FA  dc       0086 0078 ff4c 0000 024d 0002 3350 00d0 ff4c 0001 024d 0002 3350 ffa0 0048 0000
  2341A  dc       01a8 0002 33a6 01a8 0048 0001 01a8 0002 33a6
loc_2342C:
  2342C  tst.w    $ff910e.l
  23432  bne.b    loc_23444
  23434  move.w   #$4, $fc00.w
  2343A  clr.w    $fc44.w
  2343E  move.b   #$0, $fc40.w
loc_23444:
  23444  rts
loc_23446:
  23446  tst.w    $ff910e.l
  2344C  bne.b    loc_23458
  2344E  st.b     $ff910d.l
  23454  addq.w   #$1, $fc44.w
loc_23458:
  23458  rts
loc_2345A:
  2345A  tst.b    $ff9112.l
  23460  beq.b    loc_2349C
  23462  tst.w    $ff910e.l
  23468  bne.b    loc_2349C
  2346A  lea.l    $f100.w, a2
  2346E  move.w   #$0, $24(a2)
  23474  move.w   #$0, $124(a2)
  2347A  move.w   #$8004, d1
  2347E  move.w   #$40, d6
  23482  move.w   #$f, d7
  23486  lea.l    $27a30.l, a6
  2348C  bsr.w    rotina_22FE4
  23490  move.w   #$3c, $ff910e.l
  23498  addq.w   #$1, $fc44.w
loc_2349C:
  2349C  rts
loc_2349E:
  2349E  tst.w    $ff910e.l
  234A4  bne.b    loc_234CC
  234A6  lea.l    $f100.w, a2
  234AA  lea.l    $232fa.l, a1
  234B0  move.l   a1, $12(a2)
  234B4  move.l   a1, $112(a2)
  234B8  move.w   (a1), $18(a2)
  234BC  move.w   (a1), $118(a2)
  234C0  move.w   #$7a0, $ff910e.l
  234C8  addq.w   #$1, $fc44.w
loc_234CC:
  234CC  rts

rotina_234CE:
  234CE  bset.b   #$4, $1e(a5)
  234D4  move.l   $40(a5), d0
  234D8  clr.l    $40(a5)
  234DC  btst.b   #$0, $f(a5)
  234E2  beq.b    loc_234E6
  234E4  neg.l    d0
loc_234E6:
  234E6  add.l    d0, $20(a5)
  234EA  move.l   $20(a5), $2(a5)
  234F0  move.l   $44(a5), d0
  234F4  clr.l    $44(a5)
  234F8  add.l    d0, $24(a5)
  234FC  move.l   $24(a5), $6(a5)
  23502  rts

rotina_23504:
  23504  tst.b    $ff910d.l
  2350A  beq.b    loc_23562
  2350C  sf.b     $ff910d.l
  23512  lea.l    $f300.w, a2
  23516  cmpi.w   #$40, $20(a2)
  2351C  bge.b    loc_23534
  2351E  move.l   #$5555, $40(a2)
  23526  move.l   #$5555, $140(a2)
  2352E  st.b     $ff910d.l
loc_23534:
  23534  tst.b    $ff910d.l
  2353A  bne.b    loc_23562
  2353C  addq.w   #$1, $ff9102.l
  23542  st.b     $ff9112.l
  23548  move.w   #$b4, $ff910e.l
  23550  moveq    #$3, d0
  23552  moveq    #$0, d1
  23554  lea.l    $ec40.w, a0
loc_23558:
  23558  move.l   d1, (a0)+
  2355A  dbra     d0, loc_23558
  2355E  st.b     $fc4b.w
loc_23562:
  23562  rts
loc_23564:
  23564  jsr      controles_do_jogo.l
  2356A  tst.b    $ff913e.l
  23570  beq.b    loc_23588
  23572  subq.b   #$1, $ff913f.l
  23578  bpl.b    loc_23588
  2357A  move.b   $ff913e.l, $ff913f.l
  23584  bsr.w    rotina_22AFE
loc_23588:
  23588  tst.b    $ff9151.l
  2358E  beq.b    loc_235F0
  23590  subq.w   #$1, $ff915c.l
  23596  bmi.b    loc_235F0
  23598  move.w   $ff915a.l, $ff915c.l
  235A2  move.w   $ff9158.l, d5
  235A8  move.w   $ff915e.l, d6
  235AE  move.w   $ff9160.l, d7
  235B4  movea.l  $ff9162.l, a6
  235BA  jsr      paleta_fade_linha.l
  235C0  cmpi.b   #$1, $ff9151.l
  235C8  beq.b    loc_235E2
  235CA  addq.w   #$1, $ff9158.l
  235D0  cmpi.w   #$8, $ff9158.l
  235D8  bcs.b    loc_235F0
  235DA  sf.b     $ff9151.l
  235E0  bra.b    loc_235F0
loc_235E2:
  235E2  subq.w   #$1, $ff9158.l
  235E8  bpl.b    loc_235F0
  235EA  sf.b     $ff9151.l
loc_235F0:
  235F0  tst.w    $ff910e.l
  235F6  beq.b    loc_235FE
  235F8  subq.w   #$1, $ff910e.l
loc_235FE:
  235FE  move.w   #$8b00, d7
  23602  tst.b    $fc40.w
  23606  beq.b    loc_23666
  23608  move.w   sr, -(a7)
  2360A  ori.w    #$700, sr
  2360E  move.w   #$100, $a11100.l
loc_23616:
  23616  btst.b   #$0, $a11100.l
  2361E  bne.b    loc_23616
  23620  lea.l    $c00004.l, a4
  23626  move.w   $fdf6.w, d4
  2362A  bset.b   #$4, d4
  2362E  move.w   d4, (a4)
  23630  move.l   #$94009302, (a4)
  23636  move.l   #$96f595d8, (a4)
  2363C  move.w   #$977f, (a4)
  23640  move.w   #$4000, (a4)
  23644  move.w   #$90, -(a7)
  23648  move.w   (a7)+, (a4)
  2364A  move.w   $fdf6.w, (a4)
  2364E  move.l   #$40000010, (a4)
  23654  move.w   $ebb0.w, -$4(a4)
  2365A  move.w   #$0, $a11100.l
  23662  move.w   (a7)+, sr
  23664  bra.b    loc_236A4
loc_23666:
  23666  move.l   #$40000010, $c00004.l
  23670  tst.b    $fc55.w
  23674  beq.b    loc_2368E
  23676  move.w   $fc26.w, d0
  2367A  add.w    $fc4e.w, d0
  2367E  move.w   d0, $c00000.l
  23684  move.w   $fc1e.w, $c00000.l
  2368C  bra.b    loc_236A4
loc_2368E:
  2368E  move.w   $fc1e.w, $c00000.l
  23696  move.w   $fc26.w, d0
  2369A  add.w    $fc4e.w, d0
  2369E  move.w   d0, $c00000.l
loc_236A4:
  236A4  tst.b    $fc41.w
  236A8  beq.b    loc_2370A
  236AA  addq.w   #$3, d7
  236AC  move.w   sr, -(a7)
  236AE  ori.w    #$700, sr
  236B2  move.w   #$100, $a11100.l
loc_236BA:
  236BA  btst.b   #$0, $a11100.l
  236C2  bne.b    loc_236BA
  236C4  lea.l    $c00004.l, a4
  236CA  move.w   $fdf6.w, d4
  236CE  bset.b   #$4, d4
  236D2  move.w   d4, (a4)
  236D4  move.l   #$94029300, (a4)
  236DA  move.l   #$96f395d8, (a4)
  236E0  move.w   #$977f, (a4)
  236E4  move.w   #$5800, (a4)
  236E8  move.w   #$83, -(a7)
  236EC  move.w   (a7)+, (a4)
  236EE  move.w   $fdf6.w, (a4)
  236F2  move.l   #$58000003, (a4)
  236F8  move.w   $e7b0.w, -$4(a4)
  236FE  move.w   #$0, $a11100.l
  23706  move.w   (a7)+, sr
  23708  bra.b    loc_2373C
loc_2370A:
  2370A  move.l   #$58000003, $c00004.l
  23714  tst.b    $fc55.w
  23718  beq.b    loc_2372C
  2371A  move.w   $fc22.w, $c00000.l
  23722  move.w   $fc1a.w, $c00000.l
  2372A  bra.b    loc_2373C
loc_2372C:
  2372C  move.w   $fc1a.w, $c00000.l
  23734  move.w   $fc22.w, $c00000.l
loc_2373C:
  2373C  move.w   d7, $c00004.l
  23742  bsr.w    rotina_23504
  23746  bsr.w    rotina_23864
  2374A  bsr.w    rotina_238B0
  2374E  tst.b    $ff910c.l
  23754  bne.b    loc_23770
  23756  subq.b   #$1, $fc16.w
  2375A  bhi.b    loc_23770
  2375C  st.b     $fc4b.w
  23760  move.w   $ff9102.l, d0
  23766  add.w    d0, d0
  23768  lea.l    $23772(pc, d0.w), a0
  2376C  adda.w   (a0), a0
  2376E  jmp      (a0)
loc_23770:
  23770  rts
  23772  dc       0004 00b4

rotina_23776:
  23776  move.b   #$8, $fc16.w
  2377C  move.w   $ff9100.l, d0
  23782  subq.w   #$1, $ff9100.l
  23788  bpl.b    loc_23792
  2378A  move.w   #$f, $ff9100.l
loc_23792:
  23792  mulu.w   #$8, d0
  23796  lea.l    $237a8(pc), a0
  2379A  lea.l    (a0, d0.w), a0
  2379E  lea.l    $ec20.w, a1
  237A2  move.w   (a0)+, $14(a1)
  237A6  rts
  237A8  dc       0000 0000 0000 0000 0002 0000 0000 0200 0004 0000 0200 0400 0006 0200 0400 0600
  237C8  dc       0008 0400 0600 0400 000a 0600 0400 0200 000c 0400 0200 0000 000e 0200 0000 0000
  237E8  dc       000e 0000 0000 0000 000c 0000 0000 0200 000a 0000 0200 0400 0008 0200 0400 0600
  23808  dc       0006 0400 0600 0400 0004 0600 0400 0200 0002 0400 0200 0000 0000 0200 0000 0000
loc_23828:
  23828  bsr.w    rotina_23776
  2382C  move.w   (a0)+, $e(a1)
  23830  move.w   (a0)+, $10(a1)
  23834  move.w   (a0)+, $12(a1)
  23838  rts

rotina_2383A:
  2383A  andi.l   #$ffff, d4
  23840  andi.l   #$ffff, d5
  23846  moveq    #$0, d6
  23848  tst.w    d5
  2384A  beq.w    loc_23862
  2384E  divu.w   d5, d4
  23850  move.l   d4, d6
  23852  swap     d4
  23854  andi.l   #$ffff0000, d6
  2385A  beq.w    loc_23862
  2385E  divu.w   d5, d6
  23860  move.w   d6, d4
loc_23862:
  23862  rts

rotina_23864:
  23864  moveq    #$0, d4
  23866  move.w   $ff9104.l, d4
  2386C  beq.b    loc_238AE
  2386E  move.w   $ff910a.l, d3
  23874  bne.b    loc_23886
  23876  moveq    #$8, d5
  23878  bsr.b    rotina_2383A
  2387A  move.l   d4, $ff9128.l
  23880  move.l   d4, $ff912c.l
loc_23886:
  23886  subq.w   #$1, $ff9104.l
  2388C  subq.w   #$1, $ff912c.l
  23892  bgt.b    loc_238AE
  23894  addq.w   #$1, $ff910a.l
  2389A  move.l   $ff9128.l, d0
  238A0  add.l    d0, $ff912c.l
  238A6  lea.l    $ec42.w, a0
  238AA  bsr.w    rotina_23902
loc_238AE:
  238AE  rts

rotina_238B0:
  238B0  moveq    #$0, d4
  238B2  move.w   $ff9106.l, d4
  238B8  beq.b    loc_23900
  238BA  move.w   $ff9108.l, d3
  238C0  cmpi.w   #$7, d3
  238C4  bne.b    loc_238D8
  238C6  moveq    #$8, d5
  238C8  bsr.w    rotina_2383A
  238CC  move.l   d4, $ff9120.l
  238D2  move.l   d4, $ff9124.l
loc_238D8:
  238D8  subq.w   #$1, $ff9106.l
  238DE  subq.w   #$1, $ff9124.l
  238E4  bgt.b    loc_23900
  238E6  subq.w   #$1, $ff9108.l
  238EC  move.l   $ff9120.l, d0
  238F2  add.l    d0, $ff9124.l
  238F8  lea.l    $ec42.w, a0
  238FC  bsr.w    rotina_23902
loc_23900:
  23900  rts

rotina_23902:
  23902  moveq    #$7, d5
  23904  sub.w    d3, d5
  23906  move.w   a0, d6
  23908  andi.w   #$ff, d6
  2390C  move.w   $ff911e.l, d7
  23912  movea.l  $ff911a.l, a6
  23918  jmp      paleta_fade_linha.l

rotina_2391E:
  2391E  addq.w   #$1, $ff9014.l
  23924  move.w   $ff9012.l, d0
  2392A  add.w    d0, d0
  2392C  lea.l    $23934(pc, d0.w), a1
  23930  adda.w   (a1), a1
  23932  jmp      (a1)
  23934  dc       000a 0202 022e 030c 0414
loc_2393E:
  2393E  btst.b   #$7, $a10001.l
  23946  bne.w    loc_239EA
  2394A  lea.l    $2f950.l, a0
  23950  movea.l  #$ff0000, a1
  23956  jsr      descomprime_tiles.l
  2395C  move.w   sr, -(a7)
  2395E  ori.w    #$700, sr
  23962  move.w   #$100, $a11100.l
loc_2396A:
  2396A  btst.b   #$0, $a11100.l
  23972  bne.b    loc_2396A
  23974  lea.l    $c00004.l, a4
  2397A  move.w   $fdf6.w, d4
  2397E  bset.b   #$4, d4
  23982  move.w   d4, (a4)
  23984  move.l   #$940b93c0, (a4)
  2398A  move.l   #$96809500, (a4)
  23990  move.w   #$977f, (a4)
  23994  move.w   #$4100, (a4)
  23998  move.w   #$80, -(a7)
  2399C  move.w   (a7)+, (a4)
  2399E  move.w   $fdf6.w, (a4)
  239A2  move.l   #$41000000, (a4)
  239A8  move.w   $ff0000.l, -$4(a4)
  239B0  move.w   #$0, $a11100.l
  239B8  move.w   (a7)+, sr
  239BA  lea.l    $2ff80.l, a0
  239C0  movea.l  #$ff0000, a1
  239C6  jsr      descomprime_tiles.l
  239CC  bsr.w    rotina_2449A
  239D0  move.l   #$24682, $ff9040.l
  239DA  move.b   #$2, $ff9044.l
  239E2  move.w   #$0, $fc12.w
  239E8  bra.b    loc_23A08
loc_239EA:
  239EA  move.l   #$2496e, $ff9040.l
  239F4  move.b   #$1, $ff9044.l
  239FC  jsr      rotina_01C40.l
  23A02  move.w   #$760, $fc12.w
loc_23A08:
  23A08  bsr.w    rotina_23A2E
  23A0C  addq.w   #$1, $ff9012.l
  23A12  bsr.w    rotina_23A62
  23A16  bsr.w    rotina_2453E
  23A1A  clr.w    $ff9104.l
  23A20  clr.w    $ff9106.l
  23A26  clr.w    $ff9014.l
  23A2C  rts

rotina_23A2E:
  23A2E  lea.l    $ec00.w, a0
  23A32  adda.w   #$42, a0
  23A36  bsr.w    rotina_23A48
  23A3A  lea.l    $ec00.w, a0
  23A3E  adda.w   #$62, a0
  23A42  bsr.w    rotina_23A48
  23A46  rts

rotina_23A48:
  23A48  st.b     $fc4b.w
  23A4C  lea.l    $a5de.l, a1
  23A52  adda.w   #$4, a1
  23A56  move.w   #$e, d0
loc_23A5A:
  23A5A  move.w   (a1)+, (a0)+
  23A5C  dbra     d0, loc_23A5A
  23A60  rts

rotina_23A62:
  23A62  clr.w    $ff9016.l
  23A68  clr.l    $ff901e.l
  23A6E  clr.l    $ff9000.l
  23A74  btst.b   #$7, $a10001.l
  23A7C  bne.b    loc_23A9E
  23A7E  move.l   #$180000, $ff9004.l
  23A88  move.l   #$100000, $ff9008.l
  23A92  move.l   #$30000, $ff900c.l
  23A9C  rts
loc_23A9E:
  23A9E  move.l   #$100000, $ff9004.l
  23AA8  move.l   #$80000, $ff9008.l
  23AB2  move.l   #$20000, $ff900c.l
  23ABC  rts

rotina_23ABE:
  23ABE  move.b   #$1, $fc40.w
  23AC4  move.w   $ff901e.l, $ebb0.w
  23ACC  move.w   $ff9022.l, $ebb2.w
  23AD4  btst.b   #$7, $a10001.l
  23ADC  bne.b    loc_23AE6
  23ADE  move.l   #$4000, d0
  23AE4  bra.b    loc_23AEC
loc_23AE6:
  23AE6  move.l   #$3d00, d0
loc_23AEC:
  23AEC  add.l    d0, $ff901e.l
  23AF2  add.l    d0, $ff9000.l
  23AF8  add.l    d0, $ff9004.l
  23AFE  add.l    d0, $ff9008.l
  23B04  add.l    d0, $ff900c.l
  23B0A  cmpi.w   #$8, $ff9000.l
  23B12  bge.b    loc_23B16
  23B14  rts
loc_23B16:
  23B16  subq.w   #$8, $ff9000.l
  23B1C  addq.w   #$1, $ff9016.l
  23B22  cmpi.w   #$20, $ff9016.l
  23B2A  bge.b    loc_23B2E
  23B2C  rts
loc_23B2E:
  23B2E  subi.w   #$20, $ff9016.l
  23B36  rts
loc_23B38:
  23B38  move.w   $ff9010.l, d1
  23B3E  cmpi.w   #$1, d1
  23B42  beq.b    loc_23B5E
  23B44  btst.b   #$7, $a10001.l
  23B4C  bne.b    loc_23B54
  23B4E  move.w   #$15, d0
  23B52  bra.b    loc_23B58
loc_23B54:
  23B54  move.w   #$18, d0
loc_23B58:
  23B58  bsr.w    rotina_23F70
  23B5C  rts
loc_23B5E:
  23B5E  clr.w    $ff9036.l
  23B64  rts
loc_23B66:
  23B66  cmpi.w   #$3c, $ff9014.l
  23B6E  blt.w    loc_23BA0
  23B72  move.w   $ff9010.l, d1
  23B78  cmpi.w   #$4, d1
  23B7C  beq.b    loc_23BA2
  23B7E  move.w   $ff9010.l, d0
  23B84  subq.w   #$1, d0
  23B86  mulu.w   #$3, d0
  23B8A  addq.w   #$4, d0
  23B8C  bsr.w    rotina_23F70
  23B90  tst.w    $ff9036.l
  23B96  bmi.b    loc_23B9A
  23B98  rts
loc_23B9A:
  23B9A  clr.w    $ff9036.l
loc_23BA0:
  23BA0  rts
loc_23BA2:
  23BA2  cmpi.w   #$3a2, $ff9014.l
  23BAA  bge.w    loc_23C1C
  23BAE  cmpi.w   #$397, $ff9014.l
  23BB6  beq.b    loc_23BC6
  23BB8  cmpi.w   #$396, $ff9014.l
  23BC0  beq.w    loc_2456A
  23BC4  rts
loc_23BC6:
  23BC6  subq.w   #$3, $ff9010.l
  23BCC  move.w   #$c000, $ff9032.l
loc_23BD4:
  23BD4  move.w   $ff9010.l, d1
  23BDA  move.w   d1, d0
  23BDC  subq.w   #$1, d0
  23BDE  mulu.w   #$3, d0
  23BE2  addq.w   #$4, d0
  23BE4  bsr.w    rotina_240B8
  23BE8  addq.w   #$1, $ff9010.l
  23BEE  cmpi.w   #$4, $ff9010.l
  23BF6  bne.b    loc_23BD4
  23BF8  move.l   #$a5e2, $ff911a.l
  23C02  move.w   #$e, $ff911e.l
  23C0A  move.w   #$b, $ff9106.l
  23C12  move.w   #$7, $ff9108.l
  23C1A  rts
loc_23C1C:
  23C1C  clr.w    $ff9036.l
  23C22  clr.w    $ff9014.l
  23C28  addq.w   #$1, $ff9012.l
  23C2E  beq.w    rotina_2453E
  23C32  move.w   sr, -(a7)
  23C34  ori.w    #$700, sr
  23C38  jsr      rotina_016E0.l
  23C3E  move.w   (a7)+, sr
  23C40  bsr.w    rotina_2449A
  23C44  rts
loc_23C46:
  23C46  cmpi.w   #$3c, $ff9014.l
  23C4E  blt.w    loc_23C80
  23C52  move.w   $ff9010.l, d1
  23C58  cmpi.w   #$6, d1
  23C5C  beq.b    loc_23C8A
  23C5E  move.w   $ff9010.l, d0
  23C64  subq.w   #$4, d0
  23C66  mulu.w   #$3, d0
  23C6A  addq.w   #$4, d0
  23C6C  bsr.w    rotina_23F70
  23C70  tst.w    $ff9036.l
  23C76  bmi.b    loc_23C7A
  23C78  rts
loc_23C7A:
  23C7A  clr.w    $ff9036.l
loc_23C80:
  23C80  move.b   #$1, $ff9045.l
  23C88  rts
loc_23C8A:
  23C8A  bclr.b   #$0, $ff9045.l
  23C92  bne.b    loc_23CB8
  23C94  cmpi.w   #$258, $ff9014.l
  23C9C  bge.w    loc_23D26
  23CA0  cmpi.w   #$24d, $ff9014.l
  23CA8  beq.b    loc_23CD0
  23CAA  cmpi.w   #$24c, $ff9014.l
  23CB2  beq.w    loc_2456A
  23CB6  rts
loc_23CB8:
  23CB8  bsr.w    rotina_2453E
  23CBC  clr.w    $ff911e.l
  23CC2  clr.w    $ff9104.l
  23CC8  clr.w    $ff910a.l
  23CCE  rts
loc_23CD0:
  23CD0  subq.w   #$2, $ff9010.l
  23CD6  move.w   #$c000, $ff9032.l
loc_23CDE:
  23CDE  move.w   $ff9010.l, d1
  23CE4  move.w   d1, d0
  23CE6  subq.w   #$4, d0
  23CE8  mulu.w   #$3, d0
  23CEC  addq.w   #$4, d0
  23CEE  bsr.w    rotina_240B8
  23CF2  addq.w   #$1, $ff9010.l
  23CF8  cmpi.w   #$6, $ff9010.l
  23D00  bne.b    loc_23CDE
  23D02  move.l   #$a5e2, $ff911a.l
  23D0C  move.w   #$e, $ff911e.l
  23D14  move.w   #$b, $ff9106.l
  23D1C  move.w   #$7, $ff9108.l
  23D24  rts
loc_23D26:
  23D26  clr.w    $ff9036.l
  23D2C  clr.w    $ff9014.l
  23D32  addq.w   #$1, $ff9012.l
  23D38  beq.w    rotina_2453E
  23D3C  move.w   sr, -(a7)
  23D3E  ori.w    #$700, sr
  23D42  jsr      rotina_016E0.l
  23D48  move.w   (a7)+, sr
  23D4A  bsr.w    rotina_2449A
  23D4E  rts
loc_23D50:
  23D50  cmpi.w   #$78, $ff9014.l
  23D58  blt.w    loc_23EB0
  23D5C  beq.w    rotina_2453E
  23D60  btst.b   #$7, $a10001.l
  23D68  bne.b    loc_23DAE
  23D6A  cmpi.w   #$7bc, $ff9014.l
  23D72  bge.w    loc_23EB0
  23D76  bsr.w    rotina_23ABE
  23D7A  cmpi.w   #$18, $ff9010.l
  23D82  bgt.w    loc_23EB0
  23D86  cmpi.w   #$18, $ff9004.l
  23D8E  bge.w    loc_23DF2
  23D92  cmpi.w   #$18, $ff9008.l
  23D9A  bge.w    loc_23E42
  23D9E  cmpi.w   #$18, $ff900c.l
  23DA6  bge.w    loc_23E68
  23DAA  bra.w    loc_23EB0
loc_23DAE:
  23DAE  cmpi.w   #$6c2, $ff9014.l
  23DB6  bge.w    loc_23EB0
  23DBA  bsr.w    rotina_23ABE
  23DBE  cmpi.w   #$1b, $ff9010.l
  23DC6  bgt.w    loc_23EB0
  23DCA  cmpi.w   #$10, $ff9004.l
  23DD2  bge.w    loc_23EB2
  23DD6  cmpi.w   #$10, $ff9008.l
  23DDE  bge.w    loc_23F00
  23DE2  cmpi.w   #$10, $ff900c.l
  23DEA  bge.w    loc_23F24
  23DEE  bra.w    loc_23EB0
loc_23DF2:
  23DF2  subi.w   #$18, $ff9004.l
  23DFA  move.l   #$a5e2, $ff911a.l
  23E04  move.w   #$e, $ff911e.l
  23E0C  move.w   #$b, $ff9104.l
  23E14  clr.w    $ff910a.l
  23E1A  move.w   $ff9010.l, d1
  23E20  move.w   #$c000, $ff9032.l
  23E28  move.w   #$17, d0
  23E2C  bsr.w    rotina_240B8
  23E30  move.w   #$e, d0
  23E34  bsr.w    rotina_240FC
  23E38  addq.w   #$1, $ff9010.l
  23E3E  bra.w    loc_23EB0
loc_23E42:
  23E42  subi.w   #$18, $ff9008.l
  23E4A  move.w   $ff9010.l, d1
  23E50  beq.b    loc_23EB0
  23E52  subq.w   #$1, d1
  23E54  move.w   #$e000, $ff9032.l
  23E5C  move.w   #$16, d0
  23E60  bsr.w    rotina_240B8
  23E64  bra.w    loc_23EB0
loc_23E68:
  23E68  subi.w   #$18, $ff900c.l
  23E70  move.l   #$a5e2, $ff911a.l
  23E7A  move.w   #$e, $ff911e.l
  23E82  move.w   #$b, $ff9106.l
  23E8A  move.w   #$7, $ff9108.l
  23E92  move.w   $ff9010.l, d1
  23E98  subq.w   #$3, d1
  23E9A  cmpi.w   #$6, d1
  23E9E  blt.b    loc_23EB0
  23EA0  move.w   #$c000, $ff9032.l
  23EA8  move.w   #$f, d0
  23EAC  bsr.w    rotina_240B8
loc_23EB0:
  23EB0  rts
loc_23EB2:
  23EB2  subi.w   #$10, $ff9004.l
  23EBA  move.l   #$a5e2, $ff911a.l
  23EC4  move.w   #$e, $ff911e.l
  23ECC  move.w   #$b, $ff9104.l
  23ED4  clr.w    $ff910a.l
  23EDA  move.w   $ff9010.l, d1
  23EE0  move.w   #$c000, $ff9032.l
  23EE8  move.w   #$17, d0
  23EEC  bsr.w    rotina_240B8
  23EF0  move.w   #$d, d0
  23EF4  bsr.w    rotina_240FC
  23EF8  addq.w   #$1, $ff9010.l
  23EFE  bra.b    loc_23EB0
loc_23F00:
  23F00  subi.w   #$10, $ff9008.l
  23F08  move.w   $ff9010.l, d1
  23F0E  beq.b    loc_23EB0
  23F10  subq.w   #$1, d1
  23F12  move.w   #$e000, $ff9032.l
  23F1A  move.w   #$16, d0
  23F1E  bsr.w    rotina_240B8
  23F22  bra.b    loc_23EB0
loc_23F24:
  23F24  subi.w   #$10, $ff900c.l
  23F2C  move.l   #$a5e2, $ff911a.l
  23F36  move.w   #$e, $ff911e.l
  23F3E  move.w   #$b, $ff9106.l
  23F46  move.w   #$7, $ff9108.l
  23F4E  move.w   $ff9010.l, d1
  23F54  subq.w   #$5, d1
  23F56  cmpi.w   #$6, d1
  23F5A  blt.w    loc_23EB0
  23F5E  move.w   #$c000, $ff9032.l
  23F66  move.w   #$e, d0
  23F6A  bsr.w    rotina_240B8
  23F6E  rts

rotina_23F70:
  23F70  tst.w    $ff9036.l
  23F76  bmi.w    loc_2400A
  23F7A  beq.b    loc_23FB8
  23F7C  subq.w   #$1, $ff9038.l
  23F82  beq.b    loc_23FB8
  23F84  cmpi.w   #$1, $ff9104.l
  23F8C  bne.w    loc_2400A
  23F90  move.b   $ff9044.l, d1
  23F96  sub.b    d1, $ff9034.l
  23F9C  subq.w   #$1, $ff9036.l
  23FA2  move.w   #$e000, $ff9032.l
  23FAA  bsr.w    rotina_24028
  23FAE  tst.w    $ff9036.l
  23FB4  bge.b    loc_2400A
  23FB6  rts
loc_23FB8:
  23FB8  btst.b   #$7, $a10001.l
  23FC0  bne.b    loc_23FD4
  23FC2  move.w   #$b, $ff9038.l
  23FCA  move.w   #$a, $ff9104.l
  23FD2  bra.b    loc_23FE4
loc_23FD4:
  23FD4  move.w   #$7, $ff9038.l
  23FDC  move.w   #$6, $ff9104.l
loc_23FE4:
  23FE4  move.l   #$a5e2, $ff911a.l
  23FEE  move.w   #$e, $ff911e.l
  23FF6  clr.w    $ff910a.l
  23FFC  move.w   #$c000, $ff9032.l
  24004  bsr.w    rotina_24028
  24008  rts
loc_2400A:
  2400A  tst.w    $ff9104.l
  24010  beq.w    rotina_2453E
  24014  rts

rotina_24016:
  24016  add.w    $ff9016.l, d2
  2401C  cmpi.w   #$20, d2
  24020  blt.b    loc_24026
  24022  subi.w   #$20, d2
loc_24026:
  24026  rts

rotina_24028:
  24028  move.w   d0, d2
  2402A  bsr.b    rotina_24016
  2402C  move.w   $ff9010.l, d0
  24032  add.w    d0, d0
  24034  movea.l  $ff9040.l, a0
  2403A  adda.w   d0, a0
  2403C  adda.w   (a0), a0
  2403E  move.w   $ff9036.l, d0
  24044  bne.b    loc_24052
  24046  bsr.w    rotina_2422A
  2404A  move.b   d0, $ff9034.l
  24050  bra.b    loc_2405E
loc_24052:
  24052  moveq    #$0, d1
  24054  move.b   $ff9044.l, d1
  2405A  mulu.w   d1, d0
  2405C  adda.w   d0, a0
loc_2405E:
  2405E  move.w   #$0, d0
  24062  move.b   $ff9034.l, d0
  24068  moveq    #$0, d1
  2406A  move.w   #$c000, d1
  2406E  add.w    d0, d1
  24070  add.w    d0, d1
  24072  mulu.w   #$80, d2
  24076  add.w    d2, d1
  24078  btst.b   #$7, $a10001.l
  24080  bne.b    loc_2408C
  24082  move.w   (a0), d0
  24084  beq.b    loc_240A8
  24086  bsr.w    rotina_242BE
  2408A  bra.b    loc_24094
loc_2408C:
  2408C  move.b   (a0), d0
  2408E  beq.b    loc_240A8
  24090  bsr.w    rotina_24456
loc_24094:
  24094  move.b   $ff9044.l, d0
  2409A  add.b    d0, $ff9034.l
  240A0  addq.w   #$1, $ff9036.l
  240A6  rts
loc_240A8:
  240A8  addq.w   #$1, $ff9010.l
  240AE  move.w   #$ffff, $ff9036.l
  240B6  rts

rotina_240B8:
  240B8  move.w   d0, d2
  240BA  bsr.w    rotina_24016
  240BE  move.b   d2, $ff9035.l
  240C4  add.w    d1, d1
  240C6  movea.l  $ff9040.l, a0
  240CC  adda.w   d1, a0
  240CE  adda.w   (a0), a0
  240D0  bsr.w    rotina_2422A
  240D4  moveq    #$0, d1
  240D6  move.w   #$c000, d1
  240DA  add.w    d0, d1
  240DC  add.w    d0, d1
  240DE  mulu.w   #$80, d2
  240E2  add.w    d2, d1
  240E4  move.w   d1, d0
  240E6  btst.b   #$7, $a10001.l
  240EE  bne.b    loc_240F6
  240F0  bsr.w    rotina_24282
  240F4  rts
loc_240F6:
  240F6  bsr.w    rotina_242A0
  240FA  rts

rotina_240FC:
  240FC  btst.b   #$7, $a10001.l
  24104  bne.b    loc_2413C
  24106  move.w   d0, d2
  24108  movem.l  d2, -(a7)
  2410C  bsr.w    rotina_24016
  24110  subq.w   #$3, d2
  24112  move.b   d2, $ff9035.l
  24118  bsr.w    rotina_244C0
  2411C  movem.l  (a7)+, d2
  24120  bsr.w    rotina_24016
  24124  moveq    #$0, d1
  24126  move.w   #$c000, d1
  2412A  mulu.w   #$80, d2
  2412E  add.w    d2, d1
  24130  move.w   d1, d0
  24132  lea.l    $24182(pc), a0
  24136  bsr.w    rotina_24282
  2413A  rts
loc_2413C:
  2413C  move.w   d0, d2
  2413E  bsr.w    rotina_24016
  24142  move.w   #$c000, d1
  24146  mulu.w   #$80, d2
  2414A  add.w    d2, d1
  2414C  move.w   d1, d0
  2414E  lea.l    $24158(pc), a0
  24152  bsr.w    rotina_242A0
  24156  rts
  24158  dc       2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020
  24178  dc       2020 2020 2020 2020 0000 0001 0001 0001 0001 0001 0001 0001 0001 0001 0001 0001
  24198  dc       0001 0001 0001 0001 0001 0001 0001 0001 0001 0000
  241AC  move.w   d0, d2
  241AE  addq.w   #$2, d2
loc_241B0:
  241B0  cmpi.w   #$1f, d2
  241B4  ble.b    loc_241BC
  241B6  subi.w   #$20, d2
  241BA  bra.b    loc_241B0
loc_241BC:
  241BC  mulu.w   #$80, d2
  241C0  moveq    #$0, d1
  241C2  move.w   #$c000, d1
  241C6  add.w    d2, d1
  241C8  andi.l   #$ffff, d1
  241CE  moveq    #$0, d2
  241D0  move.l   d2, d3
  241D2  move.l   d1, d2
  241D4  andi.l   #$3fff, d1
  241DA  addi.l   #$4000, d1
  241E0  swap     d1
  241E2  moveq    #$e, d3
  241E4  lsr.w    d3, d2
  241E6  add.l    d2, d1
  241E8  lea.l    $c00000.l, a1
  241EE  move.l   d1, $4(a1)
  241F2  add.w    d0, d0
  241F4  lea.l    $24200(pc), a0
  241F8  jsr      rotina_01AFC.l
  241FE  rts
  24200  dc       2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020
  24220  dc       2020 2020 2020 2020 0000

rotina_2422A:
  2422A  btst.b   #$7, $a10001.l
  24232  bne.b    loc_24250
  24234  bsr.w    rotina_2426C
  24238  subi.w   #$28, d0
  2423C  bgt.b    loc_2424C
  2423E  neg.w    d0
  24240  lsr.w    #$1, d0
  24242  btst.b   #$0, d0
  24246  beq.b    loc_2424A
  24248  addq.w   #$1, d0
loc_2424A:
  2424A  rts
loc_2424C:
  2424C  clr.l    d0
  2424E  rts
loc_24250:
  24250  move.w   #$5, d0
  24254  rts
  24256  movem.l  a1, -(a7)
  2425A  movea.l  a0, a1
loc_2425C:
  2425C  tst.b    (a1)+
  2425E  bne.b    loc_2425C
  24260  suba.l   a0, a1
  24262  move.l   a1, d0
  24264  subq.l   #$1, d0
  24266  movem.l  (a7)+, a1
  2426A  rts

rotina_2426C:
  2426C  movem.l  a1, -(a7)
  24270  movea.l  a0, a1
loc_24272:
  24272  tst.w    (a1)+
  24274  bne.b    loc_24272
  24276  suba.l   a0, a1
  24278  move.l   a1, d0
  2427A  subq.l   #$2, d0
  2427C  movem.l  (a7)+, a1
  24280  rts

rotina_24282:
  24282  move.w   d0, d5
  24284  movea.l  a0, a1
loc_24286:
  24286  move.w   d5, d1
  24288  moveq    #$0, d0
  2428A  move.w   (a1)+, d0
  2428C  beq.b    loc_2429E
  2428E  movem.l  d5/a1, -(a7)
  24292  bsr.w    rotina_242BE
  24296  movem.l  (a7)+, d5/a1
  2429A  addq.w   #$4, d5
  2429C  bra.b    loc_24286
loc_2429E:
  2429E  rts

rotina_242A0:
  242A0  move.w   d0, d5
  242A2  movea.l  a0, a1
loc_242A4:
  242A4  move.w   d5, d1
  242A6  moveq    #$0, d0
  242A8  move.b   (a1)+, d0
  242AA  beq.b    loc_242BC
  242AC  movem.l  d5/a1, -(a7)
  242B0  bsr.w    rotina_24456
  242B4  movem.l  (a7)+, d5/a1
  242B8  addq.w   #$2, d5
  242BA  bra.b    loc_242A4
loc_242BC:
  242BC  rts

rotina_242BE:
  242BE  cmpi.w   #$2f, d0
  242C2  bgt.b    loc_242D4
  242C4  subq.w   #$1, d0
  242C6  lsl.w    #$2, d0
  242C8  andi.l   #$ffff, d0
  242CE  addq.w   #$8, d0
  242D0  bra.w    loc_243D8
loc_242D4:
  242D4  subi.w   #$30, d0
  242D8  move.w   d0, d3
  242DA  add.w    d0, d0
  242DC  lea.l    $ff8700.l, a1
  242E2  adda.w   d0, a1
  242E4  move.w   (a1), d0
  242E6  bge.w    loc_243CE
  242EA  movem.l  d1/a0, -(a7)
  242EE  bsr.w    rotina_2450E
  242F2  move.w   d0, (a1)
  242F4  lsl.w    #$2, d0
  242F6  andi.l   #$ffff, d0
  242FC  mulu.w   #$20, d0
  24300  move.l   d0, d5
  24302  addi.l   #$1880, d5
  24308  andi.l   #$ffff, d3
  2430E  mulu.w   #$80, d3
  24312  addi.l   #$ff0000, d3
  24318  lea.l    $ff9018.l, a6
  2431E  lsr.l    #$1, d3
  24320  move.w   #$9695, d1
  24324  movep.w  d1, $0(a6)
  24328  movep.w  d3, $1(a6)
  2432C  move.l   (a6), d1
  2432E  swap     d1
  24330  move.l   d1, (a6)+
  24332  move.w   #$977f, (a6)
  24336  suba.l   #$4, a6
  2433C  andi.l   #$ffff, d5
  24342  moveq    #$0, d1
  24344  move.l   d1, d2
  24346  move.l   d5, d1
  24348  andi.l   #$3fff, d5
  2434E  addi.l   #$4000, d5
  24354  swap     d5
  24356  moveq    #$e, d2
  24358  lsr.w    d2, d1
  2435A  add.l    d1, d5
  2435C  move.w   sr, -(a7)
  2435E  ori.w    #$700, sr
  24362  move.w   #$100, $a11100.l
loc_2436A:
  2436A  btst.b   #$0, $a11100.l
  24372  bne.b    loc_2436A
  24374  lea.l    $c00004.l, a4
  2437A  move.w   $fdf6.w, d4
  2437E  bset.b   #$4, d4
  24382  move.w   d4, (a4)
  24384  move.l   #$94009340, (a4)
  2438A  move.l   (a6)+, (a4)
  2438C  move.w   (a6), (a4)
  2438E  ori.w    #$80, d5
  24392  move.w   d5, -(a7)
  24394  swap     d5
  24396  move.w   d5, (a4)
  24398  move.w   (a7)+, (a4)
  2439A  move.w   $fdf6.w, (a4)
  2439E  swap     d5
  243A0  move.l   d5, (a4)
  243A2  moveq    #$0, d0
  243A4  move.b   $1(a6), d0
  243A8  lsl.l    #$8, d0
  243AA  move.b   -$1(a6), d0
  243AE  lsl.l    #$8, d0
  243B0  move.b   -$3(a6), d0
  243B4  add.l    d0, d0
  243B6  movea.l  d0, a0
  243B8  move.w   (a0), -$4(a4)
  243BC  move.w   #$0, $a11100.l
  243C4  move.w   (a7)+, sr
  243C6  movem.l  (a7)+, d1/a0
  243CA  move.w   (a1), d0
  243CC  bra.b    loc_243D2
loc_243CE:
  243CE  bsr.w    rotina_244F6
loc_243D2:
  243D2  lsl.w    #$2, d0
  243D4  addi.w   #$c4, d0
loc_243D8:
  243D8  add.w    $ff9032.l, d0
  243DE  lea.l    $c00000.l, a0
  243E4  move.w   d1, d2
  243E6  andi.l   #$ffff, d2
  243EC  moveq    #$0, d3
  243EE  move.l   d3, d4
  243F0  move.l   d2, d3
  243F2  andi.l   #$3fff, d2
  243F8  addi.l   #$4000, d2
  243FE  swap     d2
  24400  moveq    #$e, d4
  24402  lsr.w    d4, d3
  24404  add.l    d3, d2
  24406  ori.w    #$700, sr
  2440A  move.l   d2, $4(a0)
  2440E  bsr.w    rotina_2444C
  24412  andi.w   #$f8ff, sr
  24416  addi.w   #$80, d1
  2441A  andi.l   #$ffff, d1
  24420  moveq    #$0, d2
  24422  move.l   d2, d3
  24424  move.l   d1, d2
  24426  andi.l   #$3fff, d1
  2442C  addi.l   #$4000, d1
  24432  swap     d1
  24434  moveq    #$e, d3
  24436  lsr.w    d3, d2
  24438  add.l    d2, d1
  2443A  ori.w    #$700, sr
  2443E  move.l   d1, $4(a0)
  24442  bsr.w    rotina_2444C
  24446  andi.w   #$f8ff, sr
  2444A  rts

rotina_2444C:
  2444C  move.w   d0, (a0)
  2444E  addq.w   #$1, d0
  24450  move.w   d0, (a0)
  24452  addq.w   #$1, d0
  24454  rts

rotina_24456:
  24456  andi.w   #$ff, d0
  2445A  add.w    $fc12.w, d0
  2445E  add.w    $ff9032.l, d0
  24464  andi.l   #$ffff, d1
  2446A  moveq    #$0, d3
  2446C  move.l   d3, d4
  2446E  move.l   d1, d3
  24470  andi.l   #$3fff, d1
  24476  addi.l   #$4000, d1
  2447C  swap     d1
  2447E  moveq    #$e, d4
  24480  lsr.w    d4, d3
  24482  add.l    d3, d1
  24484  lea.l    $c00000.l, a0
  2448A  ori.w    #$700, sr
  2448E  move.l   d1, $4(a0)
  24492  move.w   d0, (a0)
  24494  andi.w   #$f8ff, sr
  24498  rts

rotina_2449A:
  2449A  movea.l  #$ff8700, a0
  244A0  move.w   #$10d, d0
loc_244A4:
  244A4  move.w   #$ffff, (a0)+
  244A8  dbra     d0, loc_244A4
  244AC  movea.l  #$ff891c, a0
  244B2  move.w   #$18, d0
loc_244B6:
  244B6  move.w   #$ffff, (a0)+
  244BA  dbra     d0, loc_244B6
  244BE  rts

rotina_244C0:
  244C0  move.b   $ff9035.l, d1
  244C6  movea.l  #$ff891c, a0
  244CC  clr.w    d0
loc_244CE:
  244CE  cmp.b    (a0), d1
  244D0  bne.b    loc_244EA
  244D2  move.b   #$ff, (a0)
  244D6  clr.w    d3
  244D8  movea.l  #$ff86fe, a1
loc_244DE:
  244DE  adda.w   #$2, a1
  244E2  cmp.w    (a1), d0
  244E4  bne.b    loc_244DE
  244E6  move.w   #$ffff, (a1)
loc_244EA:
  244EA  addq.l   #$1, a0
  244EC  addq.w   #$1, d0
  244EE  cmpi.w   #$32, d0
  244F2  bne.b    loc_244CE
  244F4  rts

rotina_244F6:
  244F6  movem.l  a0, -(a7)
  244FA  movea.l  #$ff891c, a0
  24500  move.b   $ff9035.l, (a0, d0.w)
  24508  movem.l  (a7)+, a0
  2450C  rts

rotina_2450E:
  2450E  movem.l  a0, -(a7)
  24512  movea.l  #$ff891c, a0
  24518  clr.w    d0
loc_2451A:
  2451A  cmpi.b   #$ff, (a0, d0.w)
  24520  beq.b    loc_24530
  24522  addq.w   #$1, d0
  24524  cmpi.w   #$32, d0
  24528  blt.b    loc_2451A
  2452A  nop
  2452C  clr.w    d0
  2452E  nop
loc_24530:
  24530  move.b   $ff9035.l, (a0, d0.w)
  24538  movem.l  (a7)+, a0
  2453C  rts

rotina_2453E:
  2453E  lea.l    $2454a.l, a6
  24544  jmp      paleta_carrega_linha.l
  2454A  dc       420e 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_2456A:
  2456A  btst.b   #$7, $a10001.l
  24572  bne.b    loc_24580
  24574  lea.l    $2458c.l, a6
  2457A  jmp      paleta_carrega_linha.l
loc_24580:
  24580  lea.l    $ec00.w, a0
  24584  adda.w   #$42, a0
  24588  bra.w    rotina_23A48
  2458C  dc       4200 0eee

rotina_24590:
  24590  lea.l    $2ff80.l, a0
  24596  movea.l  #$ff0000, a1
  2459C  jsr      descomprime_tiles.l
  245A2  move.l   #$41000000, d5
  245A8  move.w   #$7f, d7
  245AC  jsr      rotina_016F6.l
  245B2  move.w   sr, -(a7)
  245B4  ori.w    #$700, sr
  245B8  move.w   #$100, $a11100.l
loc_245C0:
  245C0  btst.b   #$0, $a11100.l
  245C8  bne.b    loc_245C0
  245CA  lea.l    $c00004.l, a4
  245D0  move.w   $fdf6.w, d4
  245D4  bset.b   #$4, d4
  245D8  move.w   d4, (a4)
  245DA  move.l   #$94069380, (a4)
  245E0  move.l   #$96a09540, (a4)
  245E6  move.w   #$977f, (a4)
  245EA  move.w   #$4180, (a4)
  245EE  move.w   #$80, -(a7)
  245F2  move.w   (a7)+, (a4)
  245F4  move.w   $fdf6.w, (a4)
  245F8  move.l   #$41800000, (a4)
  245FE  move.w   $ff4080.l, -$4(a4)
  24606  move.w   #$0, $a11100.l
  2460E  move.w   (a7)+, sr
  24610  move.w   #$8000, $ff9032.l
  24618  rts

rotina_2461A:
  2461A  cmpi.w   #$1, d0
  2461E  beq.b    loc_2462E
  24620  subi.w   #$b1, d0
  24624  add.w    d0, d0
  24626  add.w    d0, d0
  24628  addi.w   #$c, d0
  2462C  rts
loc_2462E:
  2462E  move.w   #$8, d0
  24632  rts

rotina_24634:
  24634  lea.l    $c00000.l, a1
  2463A  ori.w    #$700, sr
  2463E  move.l   (a0)+, $4(a1)
  24642  movem.l  a0, -(a7)
  24646  adda.l   #$4, a0
  2464C  bsr.w    rotina_2466E
  24650  movem.l  (a7)+, a0
  24654  move.l   (a0)+, $4(a1)
  24658  addq.w   #$2, $ff9032.l
  2465E  bsr.w    rotina_2466E
  24662  subq.w   #$2, $ff9032.l
  24668  andi.w   #$f8ff, sr
loc_2466C:
  2466C  rts

rotina_2466E:
  2466E  move.w   (a0)+, d0
  24670  beq.b    loc_2466C
  24672  bsr.b    rotina_2461A
  24674  add.w    $ff9032.l, d0
  2467A  move.w   d0, (a1)
  2467C  addq.w   #$1, d0
  2467E  move.w   d0, (a1)
  24680  bra.b    rotina_2466E
