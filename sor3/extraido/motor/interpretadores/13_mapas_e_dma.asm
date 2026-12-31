; 13_mapas_e_dma: mapas e DMA
; a0 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; mapa direto da ROM para a VRAM  (0x01EFA a 0x0208B)
; ======================================================================

desenha_mapa_direto:
  01EFA  lea.l    $c00000.l, a5
  01F00  move.l   #$800000, d3
loc_01F06:
  01F06  move.l   d5, $4(a5)
  01F0A  move.w   d7, d4
loc_01F0C:
  01F0C  move.w   (a6)+, (a5)
  01F0E  dbra     d4, loc_01F0C
  01F12  add.l    d3, d5
  01F14  dbra     d6, loc_01F06
  01F18  rts

rotina_01F1A:
  01F1A  lea.l    $c00000.l, a5
  01F20  move.l   #$800000, d3
loc_01F26:
  01F26  move.l   d5, $4(a5)
  01F2A  move.w   d7, d2
loc_01F2C:
  01F2C  move.w   d4, (a5)
  01F2E  dbra     d2, loc_01F2C
  01F32  add.l    d3, d5
  01F34  dbra     d6, loc_01F26
  01F38  rts

desenha_mapa_soma_d1:
  01F3A  lea.l    $c00000.l, a5
  01F40  move.l   #$800000, d3
loc_01F46:
  01F46  move.l   d5, $4(a5)
  01F4A  move.w   d7, d4
loc_01F4C:
  01F4C  move.w   (a6)+, d2
  01F4E  add.w    d1, d2
  01F50  move.w   d2, (a5)
  01F52  dbra     d4, loc_01F4C
  01F56  add.l    d3, d5
  01F58  dbra     d6, loc_01F46
  01F5C  rts
loc_01F5E:
  01F5E  lea.l    $c00000.l, a5
  01F64  move.l   #$800000, d3
loc_01F6A:
  01F6A  move.l   d5, $4(a5)
  01F6E  move.w   d7, d4
loc_01F70:
  01F70  moveq    #$0, d2
  01F72  move.b   (a6)+, d2
  01F74  add.w    d1, d2
  01F76  move.w   d2, (a5)
  01F78  dbra     d4, loc_01F70
  01F7C  add.l    d3, d5
  01F7E  dbra     d6, loc_01F6A
  01F82  rts

rotina_01F84:
  01F84  lea.l    $f7b0.w, a2
  01F88  move.w   #$100, $a11100.l
  01F90  lea.l    $a10003.l, a1
  01F96  lea.l    $f704.w, a0
  01F9A  bsr.b    rotina_01FAE
  01F9C  lea.l    $a10005.l, a1
  01FA2  bsr.b    rotina_01FAE
  01FA4  move.w   #$0, $a11100.l
  01FAC  rts

rotina_01FAE:
  01FAE  move.b   #$40, $6(a1)
  01FB4  move.b   #$40, (a1)
  01FB8  nop
  01FBA  nop
  01FBC  nop
  01FBE  nop
  01FC0  move.b   (a1), d1
  01FC2  andi.b   #$3f, d1
  01FC6  move.b   d1, d4
  01FC8  move.b   #$0, (a1)
  01FCC  nop
  01FCE  nop
  01FD0  nop
  01FD2  nop
  01FD4  move.b   (a1), d0
  01FD6  move.b   d0, d3
  01FD8  lsl.b    #$2, d0
  01FDA  andi.b   #$c0, d0
  01FDE  or.b     d1, d0
  01FE0  not.b    d0
  01FE2  move.b   d0, d1
  01FE4  move.b   (a0), d2
  01FE6  eor.b    d2, d0
  01FE8  tst.b    $fb13.w
  01FEC  beq.b    loc_01FFE
  01FEE  movea.l  (a2), a3
  01FF0  andi.b   #$80, d1
  01FF4  or.b     (a3)+, d1
  01FF6  andi.b   #$80, d0
  01FFA  or.b     (a3)+, d0
  01FFC  move.l   a3, (a2)
loc_01FFE:
  01FFE  move.b   d1, (a0)+
  02000  and.b    d1, d0
  02002  move.b   d0, (a0)+
  02004  bclr.b   #$5, (a0)
  02008  move.b   #$40, (a1)
  0200C  nop
  0200E  nop
  02010  nop
  02012  nop
  02014  move.b   (a1), d0
  02016  move.b   #$0, (a1)
  0201A  nop
  0201C  nop
  0201E  nop
  02020  nop
  02022  move.b   (a1), d0
  02024  move.b   #$40, (a1)
  02028  nop
  0202A  nop
  0202C  nop
  0202E  nop
  02030  move.b   (a1), d0
  02032  move.b   #$0, (a1)
  02036  nop
  02038  nop
  0203A  nop
  0203C  nop
  0203E  move.b   (a1), d0
  02040  andi.b   #$f, d0
  02044  bne.b    loc_0206C
  02046  move.b   #$40, (a1)
  0204A  nop
  0204C  nop
  0204E  move.b   (a1), d0
  02050  not.b    d0
  02052  move.b   d0, d1
  02054  move.b   (a0), d2
  02056  eor.b    d2, d0
  02058  bset.b   #$5, d1
  0205C  bclr.b   #$4, d1
  02060  move.b   d1, (a0)+
  02062  and.b    d1, d0
  02064  move.b   d0, (a0)+
  02066  move.b   #$40, (a1)
  0206A  bra.b    loc_0207E
loc_0206C:
  0206C  move.b   #$40, (a1)
  02070  move.w   #$0, (a0)+
  02074  cmp.b    d3, d4
  02076  bne.b    loc_0207E
  02078  bset.b   #$4, -$2(a0)
loc_0207E:
  0207E  tst.b    $fb13.w
  02082  beq.b    loc_0208A
  02084  move.w   #$0, -$2(a0)
loc_0208A:
  0208A  rts

; ======================================================================
; mapas e tiles por numero  (0x02212 a 0x02423)
; ======================================================================

mapas_por_numero:
  02212  moveq    #$3, d2
loc_02214:
  02214  moveq    #$0, d1
  02216  move.b   d0, d1
  02218  beq.b    loc_02234
  0221A  add.w    d1, d1
  0221C  add.w    d1, d1
  0221E  move.w   d1, d3
  02220  add.w    d1, d1
  02222  add.w    d3, d1
  02224  lea.l    $2230(pc, d1.w), a5
  02228  movea.l  (a5)+, a6
  0222A  move.l   (a5)+, d5
  0222C  move.w   (a5)+, d7
  0222E  move.w   (a5)+, d6
  02230  jsr      desenha_mapa_direto(pc)
loc_02234:
  02234  ror.l    #$8, d0
  02236  dbra     d2, loc_02214
  0223A  rts
  0223C  dc       0023 a350 461c 0003 000b 0003 00ff 1000 420a 0003 001c 000f 00ff 0000 6000 0003
  0225C  dc       0027 001f 00ff 0000 420a 0003 001e 000e 00ff 2000 6018 0003 0012 001f 00ff 2000
  0227C  dc       620a 0003 001e 000e

tiles_por_numero:
  02284  lea.l    $c00004.l, a5
  0228A  moveq    #$3, d2
loc_0228C:
  0228C  moveq    #$0, d1
  0228E  move.b   d0, d1
  02290  beq.b    loc_022A4
  02292  lsl.w    #$3, d1
  02294  lea.l    $22ac(pc), a0
  02298  move.l   -$8(a0, d1.w), (a5)
  0229C  movea.l  -$4(a0, d1.w), a0
  022A0  jsr      nemesis_para_vram(pc)
loc_022A4:
  022A4  ror.l    #$8, d0
  022A6  dbra     d2, loc_0228C
  022AA  rts
  022AC  dc       4020 0000 0023 a000 4020 0000 0023 a3f2 7280 0003 0023 a60c 5000 0003 0023 a75a
  022CC  dc       6e00 0002 0023 a8b8 6e00 0002 0023 aa20 6c80 0002 0023 aba2 4fc0 0002 0023 aa20
  022EC  dc       6e00 0002 0023 ac48 7ec0 0002 0023 bd16 7ba0 0002 0023 bc78 6e00 0002 0023 add8
  0230C  dc       6c80 0002 0023 af1c 5320 0002 0023 a8b8 7d40 0002 0023 bdde 7800 0003 0026 d24e
  0232C  dc       7800 0003 0026 d72e 7800 0003 0026 da80 7800 0003 0026 df4a 7800 0003 0026 e2ae
  0234C  dc       7800 0003 0026 e9e2 7800 0003 0026 ee16 7800 0003 0026 e576 7800 0003 0026 f6cc
  0236C  dc       7800 0003 0026 fac6 7800 0003 0026 ff34 7800 0003 0027 02f0 7800 0003 0026 f2be
  0238C  dc       56a0 0003 0026 cdb8 71c0 0002 0023 bbb6 7560 0002 0023 bea2 56c0 0002 0023 add8
  023AC  dc       7000 0000 0026 b32c 4020 0000 002f 0000 7000 0000 002f 18d8 4c00 0001 002f 2276
  023CC  dc       6000 0001 002f 1f8e 7800 0003 0027 088a 4020 0000 0027 0d3c 4020 0000 0027 0d3c
  023EC  dc       4020 0000 0027 5d50 4020 0000 0027 5d50 4040 0000 002f 2c02 4020 0000 002f 46cc
  0240C  dc       4020 0000 002f 5c54 7000 0000 002f 74e2 6c80 0002 002f feb4

; ======================================================================
; mapa da RAM para a VRAM e fila de DMA  (0x3220E a 0x32511)
; ======================================================================

endereco_vram:
  3220E  asl.w    #$5, d0

rotina_32210:
  32210  clr.l    d1
  32212  move.w   d0, d1
  32214  lsl.l    #$2, d1
  32216  move.w   d0, d1
  32218  andi.w   #$3fff, d1
  3221C  ori.w    #$4000, d1
  32220  swap     d1
  32222  move.l   d1, $c00004.l
  32228  rts

mapa_da_ram_para_vram:
  3222A  movem.l  d0-d7/a1-a3, -(a7)
  3222E  moveq    #$0, d5
  32230  move.w   #$80, d5
  32234  swap     d5
  32236  move.l   d2, d6
  32238  swap     d6
  3223A  jsr      rotina_32210(pc)
  3223E  lea.l    $c00004.l, a2
  32244  lea.l    $c00000.l, a3
  3224A  btst.b   #$1c, d2
  3224E  bne.b    loc_32272
  32250  btst.b   #$1b, d2
  32254  bne.b    loc_322B2
loc_32256:
  32256  move.l   d1, (a2)
  32258  moveq    #$0, d4
  3225A  move.w   d2, d4
loc_3225C:
  3225C  move.w   (a1)+, d0
  3225E  add.w    d6, d0
  32260  move.w   d0, (a3)
  32262  dbra     d4, loc_3225C
  32266  add.l    d5, d1
  32268  dbra     d3, loc_32256
loc_3226C:
  3226C  movem.l  (a7)+, d0-d7/a1-a3
  32270  rts
loc_32272:
  32272  btst.b   #$1b, d2
  32276  bne.b    loc_322DE
  32278  moveq    #$0, d7
  3227A  moveq    #$0, d0
  3227C  move.w   d3, d7
loc_3227E:
  3227E  add.w    d2, d0
  32280  addq.w   #$1, d0
  32282  dbra     d7, loc_3227E
  32286  sub.w    d2, d0
  32288  subq.w   #$1, d0
  3228A  add.w    d0, d0
  3228C  adda.w   d0, a1
loc_3228E:
  3228E  move.l   d1, (a2)
  32290  moveq    #$0, d4
  32292  move.w   d2, d4
loc_32294:
  32294  move.w   (a1)+, d0
  32296  add.w    d6, d0
  32298  move.w   d0, (a3)
  3229A  dbra     d4, loc_32294
  3229E  add.l    d5, d1
  322A0  suba.w   d2, a1
  322A2  suba.w   d2, a1
  322A4  suba.w   d2, a1
  322A6  suba.w   d2, a1
  322A8  suba.w   #$4, a1
  322AC  dbra     d3, loc_3228E
  322B0  bra.b    loc_3226C
loc_322B2:
  322B2  adda.w   d2, a1
  322B4  adda.w   d2, a1
  322B6  adda.w   #$2, a1
loc_322BA:
  322BA  move.l   d1, (a2)
  322BC  moveq    #$0, d4
  322BE  move.w   d2, d4
loc_322C0:
  322C0  move.w   -(a1), d0
  322C2  add.w    d6, d0
  322C4  move.w   d0, (a3)
  322C6  dbra     d4, loc_322C0
  322CA  add.l    d5, d1
  322CC  adda.w   d2, a1
  322CE  adda.w   d2, a1
  322D0  adda.w   d2, a1
  322D2  adda.w   d2, a1
  322D4  adda.w   #$4, a1
  322D8  dbra     d3, loc_322BA
  322DC  bra.b    loc_3226C
loc_322DE:
  322DE  moveq    #$0, d7
  322E0  moveq    #$0, d0
  322E2  move.w   d3, d7
loc_322E4:
  322E4  add.w    d2, d0
  322E6  addq.w   #$1, d0
  322E8  dbra     d7, loc_322E4
  322EC  add.w    d0, d0
  322EE  adda.w   d0, a1
loc_322F0:
  322F0  move.l   d1, (a2)
  322F2  moveq    #$0, d4
  322F4  move.w   d2, d4
loc_322F6:
  322F6  move.w   -(a1), d0
  322F8  add.w    d6, d0
  322FA  move.w   d0, (a3)
  322FC  dbra     d4, loc_322F6
  32300  add.l    d5, d1
  32302  dbra     d3, loc_322F0
  32306  bra.w    loc_3226C

rotina_3230A:
  3230A  move.l   #$40000010, $c00004.l
  32314  tst.b    $ff8801.l
  3231A  bne.b    loc_32328
  3231C  move.l   $ff9200.l, $c00000.l
  32326  bra.b    loc_3233A
loc_32328:
  32328  lea.l    $ff9200.l, a1
  3232E  lea.l    $c00000.l, a2
  32334  jsr      rotina_0216A.l
loc_3233A:
  3233A  move.l   #$74000003, $c00004.l
  32344  tst.b    $ff8800.l
  3234A  bne.b    loc_3235A
  3234C  move.l   $ff8e00.l, $c00000.l
  32356  bra.w    loc_32474
loc_3235A:
  3235A  cmpi.w   #$2, $fb06.w
  32360  bne.b    loc_3239E
  32362  move.w   #$100, $a11100.l
  3236A  lea.l    $c00004.l, a6
  32370  move.l   #$93009402, (a6)
  32376  move.w   #$9500, (a6)
  3237A  move.w   #$96c7, (a6)
  3237E  move.w   #$977f, (a6)
  32382  move.l   #$78000082, $f700.w
  3238A  move.w   $f700.w, (a6)
  3238E  move.w   $f702.w, (a6)
  32392  move.w   #$0, $a11100.l
  3239A  bra.w    loc_32474
loc_3239E:
  3239E  move.w   #$100, $a11100.l
  323A6  lea.l    $c00004.l, a6
  323AC  move.l   #$93009402, (a6)
  323B2  move.w   #$9500, (a6)
  323B6  move.w   #$96c7, (a6)
  323BA  move.w   #$977f, (a6)
  323BE  move.l   #$74000083, $f700.w
  323C6  move.w   $f700.w, (a6)
  323CA  move.w   $f702.w, (a6)
  323CE  move.w   #$0, $a11100.l
  323D6  cmpi.w   #$c, $ff886c.l
  323DE  ble.b    loc_323EE
  323E0  cmpi.w   #$24, $ff886c.l
  323E8  bge.b    loc_323EE
  323EA  bra.w    loc_32474
loc_323EE:
  323EE  move.w   #$8f04, $c00004.l
  323F6  tst.b    $ff8819.l
  323FC  bne.b    loc_3240A
  323FE  move.l   #$74020003, $c00004.l
  32408  bra.b    loc_32414
loc_3240A:
  3240A  move.l   #$74000003, $c00004.l
loc_32414:
  32414  lea.l    $c00000.l, a1
  3241A  moveq    #$0, d1
  3241C  move.w   d1, (a1)
  3241E  move.w   d1, (a1)
  32420  move.w   d1, (a1)
  32422  move.w   d1, (a1)
  32424  move.w   d1, (a1)
  32426  move.w   d1, (a1)
  32428  move.w   d1, (a1)
  3242A  move.w   d1, (a1)
  3242C  move.w   d1, (a1)
  3242E  move.w   d1, (a1)
  32430  move.w   d1, (a1)
  32432  move.w   d1, (a1)
  32434  move.w   d1, (a1)
  32436  move.w   d1, (a1)
  32438  move.w   d1, (a1)
  3243A  move.w   d1, (a1)
  3243C  move.w   d1, (a1)
  3243E  move.w   d1, (a1)
  32440  move.w   d1, (a1)
  32442  move.w   d1, (a1)
  32444  move.w   d1, (a1)
  32446  move.w   d1, (a1)
  32448  move.w   d1, (a1)
  3244A  move.w   d1, (a1)
  3244C  move.w   d1, (a1)
  3244E  move.w   d1, (a1)
  32450  move.w   d1, (a1)
  32452  move.w   d1, (a1)
  32454  move.w   d1, (a1)
  32456  move.w   d1, (a1)
  32458  move.w   d1, (a1)
  3245A  move.w   d1, (a1)
  3245C  move.w   d1, (a1)
  3245E  move.w   d1, (a1)
  32460  move.w   d1, (a1)
  32462  move.w   d1, (a1)
  32464  move.w   d1, (a1)
  32466  move.w   d1, (a1)
  32468  move.w   d1, (a1)
  3246A  move.w   d1, (a1)
  3246C  move.w   #$8f02, $c00004.l
loc_32474:
  32474  rts

poe_dma_na_fila:
  32476  movea.l  $ff88a0.l, a3
  3247C  moveq    #$0, d2
  3247E  lsr.w    #$1, d0
  32480  move.w   d0, d2
  32482  andi.w   #$ff, d0
  32486  ori.w    #$9300, d0
  3248A  move.w   d0, (a3)+
  3248C  lsr.w    #$8, d2
  3248E  ori.w    #$9400, d2
  32492  move.w   d2, (a3)+
  32494  moveq    #$0, d2
  32496  lsr.l    #$1, d1
  32498  move.w   d1, d2
  3249A  andi.w   #$ff, d2
  3249E  ori.w    #$9500, d2
  324A2  move.w   d2, (a3)+
  324A4  move.w   d1, d2
  324A6  lsr.w    #$8, d2
  324A8  ori.w    #$9600, d2
  324AC  move.w   d2, (a3)+
  324AE  swap     d1
  324B0  ori.w    #$9700, d1
  324B4  move.w   d1, (a3)+
  324B6  move.l   #$200000, d0
  324BC  move.w   d3, d0
  324BE  lsl.l    #$2, d0
  324C0  move.w   d3, d0
  324C2  andi.w   #$3fff, d0
  324C6  ori.w    #$4000, d0
  324CA  move.w   d0, (a3)+
  324CC  swap     d0
  324CE  move.w   d0, (a3)+
  324D0  move.l   a3, $ff88a0.l
  324D6  rts

rotina_324D8:
  324D8  move.w   #$100, $a11100.l
  324E0  lea.l    $c00004.l, a6
  324E6  lea.l    $ff8900.l, a1
  324EC  moveq    #$0, d1
loc_324EE:
  324EE  move.l   (a1), d0
  324F0  beq.b    loc_324FE
  324F2  move.l   d0, (a6)
  324F4  move.l   d1, (a1)+
  324F6  move.l   (a1)+, (a6)
  324F8  move.l   (a1)+, (a6)
  324FA  move.w   (a1)+, (a6)
  324FC  bra.b    loc_324EE
loc_324FE:
  324FE  move.w   #$0, $a11100.l
  32506  move.l   #$ff8900, $ff88a0.l
  32510  rts
