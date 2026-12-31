; 07_som: driver de som
; a2 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; driver 68000  (0x40000 a 0x429CD)
; ======================================================================

som_quadro_a:
  40000  bra.w    som_canais_da_musica

som_quadro_b:
  40004  bra.w    som_canais_do_efeito

som_toca:
  40008  bra.w    som_recebe_pedido

som_inicia:
  4000C  bra.w    som_monta
  40010  dc       2020 4d55 5349 4320 4452 4956 4552 2020 4d75 636f 6d2d 4d44 2056 6572 302e 3835
  40030  dc       5072 6f67 7261 6d6d 6564 2062 7920 2020 2020 2020 2020 542e 4d61 7275 7961 6d61
  40050  dc       284d 2e4e 2e4d 2053 6f66 7477 6172 6529

som_canais_da_musica:
  40060  move.w   sr, -(a7)
  40062  ori.w    #$700, sr
  40066  movem.l  d0-d7/a0-a6, -(a7)
  4006A  lea.l    $ffa000.l, a5
  40070  btst.b   #$0, $c(a5)
  40076  bne.w    loc_400FE
  4007A  lea.l    $a04000.l, a3
  40080  lea.l    (a3), a4
  40082  moveq    #$0, d7
  40084  lea.l    $ffa014.l, a6
  4008A  bsr.w    fm_canal
  4008E  addq.w   #$1, d7
  40090  lea.l    $ffa0b4.l, a6
  40096  bsr.w    fm_canal
  4009A  addq.w   #$1, d7
  4009C  lea.l    $ffa154.l, a6
  400A2  bsr.w    fm_canal
  400A6  addq.l   #$2, a3
  400A8  moveq    #$4, d7
  400AA  lea.l    $ffa3d4.l, a6
  400B0  bsr.w    fm_canal
  400B4  addq.w   #$1, d7
  400B6  lea.l    $ffa474.l, a6
  400BC  bsr.w    fm_canal
  400C0  addq.w   #$1, d7
  400C2  lea.l    $ffa514.l, a6
  400C8  bsr.w    dac_canal
  400CC  lea.l    $c00011.l, a3
  400D2  moveq    #$0, d7
  400D4  move.b   #$80, d7
  400D8  lea.l    $ffa1f4.l, a6
  400DE  bsr.w    psg_canal
  400E2  move.b   #$a0, d7
  400E6  lea.l    $ffa294.l, a6
  400EC  bsr.w    psg_canal
  400F0  move.b   #$c0, d7
  400F4  lea.l    $ffa334.l, a6
  400FA  bsr.w    psg_canal
loc_400FE:
  400FE  move.w   #$100, $a11100.l
loc_40106:
  40106  btst.b   #$0, $a11100.l
  4010E  bne.b    loc_40106
  40110  tst.b    $a01ff6.l
  40116  bne.b    loc_40122
  40118  lea.l    $ffa514.l, a6
  4011E  sf.b     $19(a6)
loc_40122:
  40122  move.w   #$0, $a11100.l
  4012A  movem.l  (a7)+, d0-d7/a0-a6
  4012E  move.w   (a7)+, sr
  40130  rts

som_canais_do_efeito:
  40132  move.w   sr, -(a7)
  40134  ori.w    #$700, sr
  40138  movem.l  d0-d7/a0-a6, -(a7)
  4013C  lea.l    $ffa000.l, a5
  40142  lea.l    $a04000.l, a3
  40148  lea.l    (a3), a4
  4014A  move.l   #$80000001, d7
  40150  lea.l    $ffa5b4.l, a6
  40156  bsr.w    fm_canal
  4015A  addq.w   #$1, d7
  4015C  lea.l    $ffa654.l, a6
  40162  bsr.w    fm_canal
  40166  lea.l    $c00011.l, a3
  4016C  move.l   #$800000a0, d7
  40172  lea.l    $ffa6f4.l, a6
  40178  bsr.w    psg_canal
  4017C  move.b   #$c0, d7
  40180  lea.l    $ffa794.l, a6
  40186  bsr.w    psg_canal
  4018A  movem.l  (a7)+, d0-d7/a0-a6
  4018E  move.w   (a7)+, sr
  40190  rts

som_recebe_pedido:
  40192  move.w   sr, -(a7)
  40194  ori.w    #$700, sr
  40198  movem.l  d1-d7/a0-a6, -(a7)
  4019C  lea.l    $ffa000.l, a5
  401A2  tst.w    d0
  401A4  beq.w    loc_40262
  401A8  move.w   d0, d2
  401AA  andi.w   #$ff00, d2
  401AE  tst.w    d2
  401B0  bne.b    loc_401EE
  401B2  cmpi.b   #$1, d0
  401B6  beq.w    loc_40270
  401BA  cmpi.b   #$2, d0
  401BE  beq.w    loc_40406
  401C2  cmpi.b   #$3, d0
  401C6  beq.w    loc_40292
  401CA  cmpi.b   #$4, d0
  401CE  beq.w    loc_402B4
  401D2  cmpi.b   #$5, d0
  401D6  beq.w    loc_402CE
  401DA  cmpi.b   #$6, d0
  401DE  beq.w    loc_402D8
  401E2  cmpi.b   #$e0, d0
  401E6  bcc.w    loc_4035C
  401EA  bra.w    loc_409F2
loc_401EE:
  401EE  cmpi.w   #$100, d2
  401F2  beq.w    som_comeca_musica
  401F6  cmpi.w   #$200, d2
  401FA  beq.w    som_voz_pcm
  401FE  cmpi.w   #$300, d2
  40202  beq.w    loc_405FA
  40206  cmpi.w   #$400, d2
  4020A  beq.w    som_efeito_fm
  4020E  cmpi.w   #$500, d2
  40212  beq.w    loc_40708
  40216  cmpi.w   #$600, d2
  4021A  beq.w    loc_40780
  4021E  cmpi.w   #$700, d2
  40222  beq.w    som_efeito_ruido
  40226  bra.w    loc_409F2

rotina_4022A:
  4022A  lea.l    $ffa5b4.l, a6
  40230  bset.b   #$4, $0(a6)
  40236  lea.l    $a0(a6), a6
  4023A  bset.b   #$4, $0(a6)
  40240  lea.l    $a0(a6), a6
  40244  bset.b   #$4, $0(a6)
  4024A  lea.l    $a0(a6), a6
  4024E  bset.b   #$4, $0(a6)
  40254  lea.l    $d(a5), a0
  40258  clr.b    (a0)+
  4025A  clr.b    (a0)+
  4025C  clr.b    (a0)+
  4025E  clr.b    (a0)+
  40260  rts
loc_40262:
  40262  bsr.w    som_silencia_tudo
  40266  bset.b   #$0, $c(a5)
  4026C  bra.w    loc_409E8
loc_40270:
  40270  move.b   #$2, $8(a5)
  40276  move.b   #$7e, $9(a5)
  4027C  bset.b   #$1, $c(a5)
  40282  bclr.b   #$2, $c(a5)
  40288  bclr.b   #$3, $c(a5)
  4028E  bra.w    loc_409E8
loc_40292:
  40292  move.b   #$2, $8(a5)
  40298  move.b   #$a, $9(a5)
  4029E  bset.b   #$1, $c(a5)
  402A4  bclr.b   #$2, $c(a5)
  402AA  bset.b   #$3, $c(a5)
  402B0  bra.w    loc_409E8
loc_402B4:
  402B4  clr.b    $9(a5)
  402B8  bclr.b   #$1, $c(a5)
  402BE  bset.b   #$2, $c(a5)
  402C4  bclr.b   #$3, $c(a5)
  402CA  bra.w    loc_409E8
loc_402CE:
  402CE  bset.b   #$4, $c(a5)
  402D4  bra.w    loc_409E8
loc_402D8:
  402D8  moveq    #$0, d0
  402DA  btst.b   #$4, $ffa014.l
  402E2  bne.b    loc_402E8
  402E4  or.w     #$1, d0
loc_402E8:
  402E8  btst.b   #$4, $ffa0b4.l
  402F0  bne.b    loc_402F6
  402F2  or.w     #$2, d0
loc_402F6:
  402F6  btst.b   #$4, $ffa154.l
  402FE  bne.b    loc_40304
  40300  or.w     #$4, d0
loc_40304:
  40304  btst.b   #$4, $ffa1f4.l
  4030C  bne.b    loc_40312
  4030E  or.w     #$8, d0
loc_40312:
  40312  btst.b   #$4, $ffa294.l
  4031A  bne.b    loc_40320
  4031C  or.w     #$10, d0
loc_40320:
  40320  btst.b   #$4, $ffa334.l
  40328  bne.b    loc_4032E
  4032A  or.w     #$20, d0
loc_4032E:
  4032E  btst.b   #$4, $ffa3d4.l
  40336  bne.b    loc_4033C
  40338  or.w     #$40, d0
loc_4033C:
  4033C  btst.b   #$4, $ffa474.l
  40344  bne.b    loc_4034A
  40346  or.w     #$80, d0
loc_4034A:
  4034A  btst.b   #$4, $ffa514.l
  40352  bne.b    loc_40358
  40354  or.w     #$100, d0
loc_40358:
  40358  bra.w    loc_409EA
loc_4035C:
  4035C  lea.l    $ffa014.l, a6
  40362  subi.b   #$e0, d0
  40366  andi.w   #$ff, d0
  4036A  move.w   d0, d2
  4036C  cmpi.b   #$8, d2
  40370  bne.b    loc_4037A
  40372  lea.l    $ffa514.l, a6
  40378  bra.b    loc_40380
loc_4037A:
  4037A  mulu.w   #$a0, d0
  4037E  adda.l   d0, a6
loc_40380:
  40380  tst.w    d1
  40382  bne.b    loc_40394
  40384  bset.b   #$0, $1(a6)
  4038A  bclr.b   #$6, $1(a6)
  40390  bra.w    loc_409E8
loc_40394:
  40394  cmpi.b   #$8, d2
  40398  bne.b    loc_4039C
  4039A  bra.b    loc_403FC
loc_4039C:
  4039C  moveq    #$0, d7
  4039E  move.b   d2, d7
loc_403A0:
  403A0  move.w   #$100, $a11100.l
loc_403A8:
  403A8  btst.b   #$0, $a11100.l
  403B0  bne.b    loc_403A8
  403B2  btst.b   #$7, $a01ffd.l
  403BA  beq.b    loc_403CC
  403BC  move.w   #$0, $a11100.l
  403C4  nop
  403C6  nop
  403C8  nop
  403CA  bra.b    loc_403A0
loc_403CC:
  403CC  tst.b    (a4)
  403CE  bmi.b    loc_403CC
  403D0  move.b   #$28, (a4)
  403D4  nop
  403D6  nop
  403D8  nop
  403DA  nop
  403DC  nop
loc_403DE:
  403DE  tst.b    (a4)
  403E0  bmi.b    loc_403DE
  403E2  move.b   d7, $1(a4)
  403E6  nop
  403E8  nop
  403EA  nop
  403EC  nop
  403EE  nop
  403F0  move.w   #$0, $a11100.l
  403F8  bsr.w    fm_solta_nota
loc_403FC:
  403FC  bset.b   #$6, $1(a6)
  40402  bra.w    loc_409E8
loc_40406:
  40406  move.b   #$3, d1
  4040A  move.b   #$f7, d2
  4040E  move.b   #$2, d3
  40412  lea.l    $ffa014.l, a6
  40418  and.b    d2, $1(a6)
  4041C  or.b     d1, $1(a6)
  40420  lea.l    $a0(a6), a6
  40424  and.b    d2, $1(a6)
  40428  or.b     d1, $1(a6)
  4042C  lea.l    $a0(a6), a6
  40430  and.b    d2, $1(a6)
  40434  or.b     d1, $1(a6)
  40438  lea.l    $a0(a6), a6
  4043C  and.b    d2, $1(a6)
  40440  or.b     d3, $1(a6)
  40444  lea.l    $a0(a6), a6
  40448  and.b    d2, $1(a6)
  4044C  or.b     d3, $1(a6)
  40450  lea.l    $a0(a6), a6
  40454  and.b    d2, $1(a6)
  40458  or.b     d3, $1(a6)
  4045C  lea.l    $a0(a6), a6
  40460  and.b    d2, $1(a6)
  40464  or.b     d1, $1(a6)
  40468  lea.l    $a0(a6), a6
  4046C  and.b    d2, $1(a6)
  40470  or.b     d1, $1(a6)
  40474  lea.l    $a0(a6), a6
  40478  ori.b    #$4, $1(a6)
  4047E  bclr.b   #$0, $c(a5)
  40484  bra.w    loc_409E8

som_comeca_musica:
  40488  bsr.w    som_silencia_tudo
  4048C  bsr.w    rotina_4022A
loc_40490:
  40490  move.w   #$100, $a11100.l
loc_40498:
  40498  btst.b   #$0, $a11100.l
  404A0  bne.b    loc_40498
  404A2  btst.b   #$7, $a01ffd.l
  404AA  beq.b    loc_404BC
  404AC  move.w   #$0, $a11100.l
  404B4  nop
  404B6  nop
  404B8  nop
  404BA  bra.b    loc_40490
loc_404BC:
  404BC  tst.b    $a04000.l
  404C2  bmi.b    loc_404BC
  404C4  move.b   #$22, $a04000.l
  404CC  nop
  404CE  nop
  404D0  nop
  404D2  nop
  404D4  nop
loc_404D6:
  404D6  tst.b    $a04000.l
  404DC  bmi.b    loc_404D6
  404DE  move.b   #$0, $a04001.l
  404E6  nop
  404E8  nop
  404EA  nop
  404EC  nop
  404EE  nop
  404F0  move.w   #$0, $a11100.l
  404F8  lea.l    $429ce(pc), a0
  404FC  andi.w   #$ff, d0
  40500  lsl.w    #$2, d0
  40502  move.l   (a0, d0.w), d1
  40506  beq.w    loc_409F2
  4050A  adda.l   d1, a0
  4050C  sf.b     $c(a5)
  40510  sf.b     $13(a5)
  40514  addq.w   #$5, a0
  40516  move.l   a0, d1
  40518  moveq    #$0, d3
  4051A  move.b   $1(a0), d3
  4051E  lsl.w    #$8, d3
  40520  move.b   (a0), d3
  40522  addq.w   #$2, a0
  40524  add.l    d1, d3
  40526  addq.w   #$2, a0
  40528  move.l   a0, d1
  4052A  addq.w   #$1, a0
  4052C  moveq    #$0, d2
  4052E  move.b   $1(a0), d2
  40532  lsl.w    #$8, d2
  40534  move.b   (a0), d2
  40536  addq.w   #$2, a0
  40538  lea.l    $ffa014.l, a6
  4053E  bsr.w    fm_abre_canal
  40542  moveq    #$0, d2
  40544  move.b   $1(a0), d2
  40548  lsl.w    #$8, d2
  4054A  move.b   (a0), d2
  4054C  addq.w   #$2, a0
  4054E  lea.l    $ffa0b4.l, a6
  40554  bsr.w    fm_abre_canal
  40558  moveq    #$0, d2
  4055A  move.b   $1(a0), d2
  4055E  lsl.w    #$8, d2
  40560  move.b   (a0), d2
  40562  addq.w   #$2, a0
  40564  lea.l    $ffa154.l, a6
  4056A  bsr.w    fm_abre_canal
  4056E  moveq    #$0, d2
  40570  move.b   $1(a0), d2
  40574  lsl.w    #$8, d2
  40576  move.b   (a0), d2
  40578  addq.w   #$2, a0
  4057A  lea.l    $ffa1f4.l, a6
  40580  bsr.w    psg_abre_canal
  40584  moveq    #$0, d2
  40586  move.b   $1(a0), d2
  4058A  lsl.w    #$8, d2
  4058C  move.b   (a0), d2
  4058E  addq.w   #$2, a0
  40590  lea.l    $ffa294.l, a6
  40596  bsr.w    psg_abre_canal
  4059A  moveq    #$0, d2
  4059C  move.b   $1(a0), d2
  405A0  lsl.w    #$8, d2
  405A2  move.b   (a0), d2
  405A4  addq.w   #$2, a0
  405A6  lea.l    $ffa334.l, a6
  405AC  bsr.w    psg_abre_canal
  405B0  addq.l   #$4, a0
  405B2  moveq    #$0, d2
  405B4  move.b   $1(a0), d2
  405B8  lsl.w    #$8, d2
  405BA  move.b   (a0), d2
  405BC  addq.w   #$2, a0
  405BE  lea.l    $ffa3d4.l, a6
  405C4  bsr.w    fm_abre_canal
  405C8  moveq    #$0, d2
  405CA  move.b   $1(a0), d2
  405CE  lsl.w    #$8, d2
  405D0  move.b   (a0), d2
  405D2  addq.w   #$2, a0
  405D4  lea.l    $ffa474.l, a6
  405DA  bsr.w    fm_abre_canal
  405DE  addq.l   #$4, a0
  405E0  moveq    #$0, d2
  405E2  move.b   $1(a0), d2
  405E6  lsl.w    #$8, d2
  405E8  move.b   (a0), d2
  405EA  addq.w   #$2, a0
  405EC  lea.l    $ffa514.l, a6
  405F2  bsr.w    dac_abre_canal
  405F6  bra.w    loc_409E8
loc_405FA:
  405FA  lea.l    $429ce(pc), a0
  405FE  andi.w   #$ff, d0
  40602  lsl.w    #$2, d0
  40604  move.l   (a0, d0.w), d1
  40608  beq.w    loc_409F2
  4060C  adda.l   d1, a0
  4060E  move.b   $9(a0), d2
  40612  addq.w   #$5, a0
  40614  move.l   a0, d1
  40616  moveq    #$0, d3
  40618  move.b   $1(a0), d3
  4061C  lsl.w    #$8, d3
  4061E  move.b   (a0), d3
  40620  addq.w   #$2, a0
  40622  add.l    d1, d3
  40624  addq.w   #$2, a0
  40626  move.l   a0, d1
  40628  addq.w   #$1, a0
  4062A  lea.l    $ffa0b4.l, a1
  40630  lea.l    $ffa5b4.l, a6
  40636  cmp.b    $d(a5), d2
  4063A  bcs.w    loc_409E8
  4063E  move.b   d2, $d(a5)
  40642  move.b   d2, $e(a5)
  40646  swap     d0
  40648  move.w   d0, d4
  4064A  bset.b   #$6, $1(a1)
  40650  lea.l    $a0(a1), a1
  40654  bset.b   #$6, $1(a1)
  4065A  addq.w   #$4, a0
  4065C  moveq    #$0, d2
  4065E  move.b   $1(a0), d2
  40662  lsl.w    #$8, d2
  40664  move.b   (a0), d2
  40666  addq.w   #$2, a0
  40668  bsr.w    fm_abre_canal
  4066C  move.b   d4, $78(a6)
  40670  moveq    #$0, d2
  40672  move.b   $1(a0), d2
  40676  lsl.w    #$8, d2
  40678  move.b   (a0), d2
  4067A  addq.w   #$2, a0
  4067C  lea.l    $a0(a6), a6
  40680  bsr.w    fm_abre_canal
  40684  move.b   d4, $78(a6)
  40688  bra.w    loc_409E8

som_efeito_fm:
  4068C  move.l   d1, d6
  4068E  lea.l    $429ce(pc), a0
  40692  andi.w   #$ff, d0
  40696  lsl.w    #$2, d0
  40698  move.l   (a0, d0.w), d1
  4069C  beq.w    loc_409F2
  406A0  adda.l   d1, a0
  406A2  move.b   $9(a0), d2
  406A6  addq.w   #$5, a0
  406A8  move.l   a0, d1
  406AA  moveq    #$0, d3
  406AC  move.b   $1(a0), d3
  406B0  lsl.w    #$8, d3
  406B2  move.b   (a0), d3
  406B4  addq.w   #$2, a0
  406B6  add.l    d1, d3
  406B8  addq.w   #$2, a0
  406BA  move.l   a0, d1
  406BC  addq.w   #$1, a0
  406BE  eori.b   #$1, d6
  406C2  lea.l    $d(a5), a2
  406C6  adda.w   d6, a2
  406C8  mulu.w   #$a0, d6
  406CC  lea.l    $ffa0b4.l, a1
  406D2  lea.l    $ffa5b4.l, a6
  406D8  adda.w   d6, a1
  406DA  adda.w   d6, a6
  406DC  cmp.b    (a2), d2
  406DE  bcs.w    loc_409E8
  406E2  move.b   d2, (a2)
  406E4  swap     d0
  406E6  move.w   d0, d4
  406E8  bset.b   #$6, $1(a1)
  406EE  addq.w   #$8, a0
  406F0  moveq    #$0, d2
  406F2  move.b   $1(a0), d2
  406F6  lsl.w    #$8, d2
  406F8  move.b   (a0), d2
  406FA  addq.w   #$2, a0
  406FC  bsr.w    fm_abre_canal
  40700  move.b   d4, $78(a6)
  40704  bra.w    loc_409E8
loc_40708:
  40708  bra.w    loc_409F2
  4070C  lea.l    $429ce(pc), a0
  40710  cmpi.l   #$89b98a79, (a0)
  40716  beq.b    loc_4072A
  40718  andi.w   #$ff, d0
  4071C  lsl.w    #$2, d0
  4071E  move.l   (a0, d0.w), d1
  40722  beq.w    loc_409F2
  40726  lea.l    (a0, d1.l), a0
loc_4072A:
  4072A  move.l   a0, d1
  4072C  move.l   $8(a0), d3
  40730  add.l    d1, d3
  40732  move.b   $9(a0), d0
  40736  lea.l    $18(a0), a0
  4073A  lea.l    $ffa294.l, a1
  40740  lea.l    $ffa6f4.l, a6
  40746  cmp.b    $f(a5), d0
  4074A  bcs.w    loc_409E8
  4074E  move.b   d0, $f(a5)
  40752  move.b   d0, $10(a5)
  40756  bset.b   #$6, $1(a1)
  4075C  lea.l    $a0(a1), a1
  40760  tst.b    $1a(a1)
  40764  bne.b    loc_4076C
  40766  bset.b   #$6, $1(a1)
loc_4076C:
  4076C  move.l   (a0)+, d2
  4076E  bsr.w    psg_abre_canal
  40772  move.l   (a0)+, d2
  40774  lea.l    $a0(a6), a6
  40778  bsr.w    psg_abre_canal
  4077C  bra.w    loc_409E8
loc_40780:
  40780  move.l   d1, d6
  40782  lea.l    $429ce(pc), a0
  40786  andi.w   #$ff, d0
  4078A  lsl.w    #$2, d0
  4078C  move.l   (a0, d0.w), d1
  40790  beq.w    loc_409F2
  40794  adda.l   d1, a0
  40796  move.b   $9(a0), d2
  4079A  addq.w   #$5, a0
  4079C  move.l   a0, d1
  4079E  moveq    #$0, d3
  407A0  move.b   $1(a0), d3
  407A4  lsl.w    #$8, d3
  407A6  move.b   (a0), d3
  407A8  addq.w   #$2, a0
  407AA  add.l    d1, d3
  407AC  addq.w   #$2, a0
  407AE  move.l   a0, d1
  407B0  addq.w   #$1, a0
  407B2  lea.l    $f(a5), a2
  407B6  adda.w   d6, a2
  407B8  mulu.w   #$a0, d6
  407BC  lea.l    $ffa1f4.l, a1
  407C2  lea.l    $ffa6f4.l, a6
  407C8  adda.w   d6, a1
  407CA  adda.w   d6, a6
  407CC  cmp.b    (a2), d2
  407CE  bcs.w    loc_409E8
  407D2  move.b   d2, (a2)
  407D4  swap     d0
  407D6  move.w   d0, d4
  407D8  bset.b   #$6, $1(a1)
  407DE  lea.l    $c(a0), a0
  407E2  moveq    #$0, d2
  407E4  move.b   $1(a0), d2
  407E8  lsl.w    #$8, d2
  407EA  move.b   (a0), d2
  407EC  addq.w   #$2, a0
  407EE  bsr.w    psg_abre_canal
  407F2  move.b   d4, $78(a6)
  407F6  bra.w    loc_409E8

som_efeito_ruido:
  407FA  move.l   d1, d6
  407FC  lea.l    $429ce(pc), a0
  40800  andi.w   #$ff, d0
  40804  lsl.w    #$2, d0
  40806  move.l   (a0, d0.w), d1
  4080A  beq.w    loc_409F2
  4080E  adda.l   d1, a0
  40810  move.b   $9(a0), d2
  40814  addq.w   #$5, a0
  40816  move.l   a0, d1
  40818  moveq    #$0, d3
  4081A  move.b   $1(a0), d3
  4081E  lsl.w    #$8, d3
  40820  move.b   (a0), d3
  40822  addq.w   #$2, a0
  40824  add.l    d1, d3
  40826  addq.w   #$2, a0
  40828  move.l   a0, d1
  4082A  addq.w   #$1, a0
  4082C  lea.l    $10(a5), a2
  40830  lea.l    $ffa794.l, a6
  40836  cmp.b    (a2), d2
  40838  bcs.w    loc_409E8
  4083C  move.b   d2, (a2)
  4083E  swap     d0
  40840  move.w   d0, d4
  40842  lea.l    $c(a0), a0
  40846  moveq    #$0, d2
  40848  move.b   $1(a0), d2
  4084C  lsl.w    #$8, d2
  4084E  move.b   (a0), d2
  40850  addq.w   #$2, a0
  40852  bsr.w    psg_abre_canal
  40856  move.b   d4, $78(a6)
  4085A  bra.w    loc_409E8

fm_abre_canal:
  4085E  add.l    d1, d2
  40860  move.l   d2, $2(a6)
  40864  move.l   d3, $c(a6)
  40868  clr.l    $22(a6)
  4086C  moveq    #$0, d0
  4086E  move.b   $1(a0), d0
  40872  lsl.w    #$8, d0
  40874  move.b   (a0), d0
  40876  addq.w   #$2, a0
  40878  tst.w    d0
  4087A  beq.b    loc_40882
  4087C  add.l    d1, d0
  4087E  move.l   d0, $22(a6)
loc_40882:
  40882  moveq    #$0, d0
  40884  move.b   d0, $0(a6)
  40888  move.b   #$5, $1(a6)
  4088E  move.b   d0, $74(a6)
  40892  move.w   #$101, $6(a6)
  40898  move.w   d0, $20(a6)
  4089C  move.w   d0, $7c(a6)
  408A0  move.w   d0, $8(a6)
  408A4  st.b     $77(a6)
  408A8  move.b   d0, $76(a6)
  408AC  move.b   #$3, $17(a6)
  408B2  move.b   d0, $1b(a6)
  408B6  move.b   d0, $18(a6)
  408BA  move.b   d0, $15(a6)
  408BE  move.b   #$8, $16(a6)
  408C4  move.b   d0, $1a(a6)
  408C8  move.b   d0, $27(a6)
  408CC  move.l   d0, $28(a6)
  408D0  move.l   d0, $2c(a6)
  408D4  move.b   d0, $8d(a6)
  408D8  move.b   d0, $8e(a6)
  408DC  rts

psg_abre_canal:
  408DE  add.l    d1, d2
  408E0  move.l   d2, $2(a6)
  408E4  clr.l    $22(a6)
  408E8  moveq    #$0, d0
  408EA  move.b   $1(a0), d0
  408EE  lsl.w    #$8, d0
  408F0  move.b   (a0), d0
  408F2  addq.w   #$2, a0
  408F4  tst.w    d0
  408F6  beq.b    loc_408FE
  408F8  add.l    d1, d0
  408FA  move.l   d0, $22(a6)
loc_408FE:
  408FE  moveq    #$0, d0
  40900  move.b   d0, $0(a6)
  40904  move.b   #$2, $1(a6)
  4090A  move.w   #$101, $6(a6)
  40910  move.b   d0, $74(a6)
  40914  st.b     $1c(a6)
  40918  move.w   d0, $20(a6)
  4091C  move.w   d0, $7c(a6)
  40920  move.w   d0, $8(a6)
  40924  move.b   #$4, $75(a6)
  4092A  st.b     $77(a6)
  4092E  move.b   d0, $76(a6)
  40932  move.b   d0, $18(a6)
  40936  move.b   d0, $14(a6)
  4093A  move.b   #$7, $15(a6)
  40940  move.b   #$8, $16(a6)
  40946  move.b   d0, $1a(a6)
  4094A  move.b   d0, $1b(a6)
  4094E  move.b   d0, $27(a6)
  40952  move.l   d0, $28(a6)
  40956  move.l   d0, $2c(a6)
  4095A  rts

dac_abre_canal:
  4095C  add.l    d1, d2
  4095E  move.l   d2, $2(a6)
  40962  clr.l    $22(a6)
  40966  moveq    #$0, d0
  40968  move.b   $1(a0), d0
  4096C  lsl.w    #$8, d0
  4096E  move.b   (a0), d0
  40970  addq.w   #$2, a0
  40972  tst.w    d0
  40974  beq.b    loc_4097C
  40976  add.l    d1, d0
  40978  move.l   d0, $22(a6)
loc_4097C:
  4097C  moveq    #$0, d0
  4097E  move.b   d0, $0(a6)
  40982  move.b   #$3, $1(a6)
  40988  move.w   #$101, $6(a6)
  4098E  move.b   #$3, $17(a6)
  40994  move.b   #$4, $86(a6)
  4099A  move.b   d0, $18(a6)
  4099E  move.b   d0, $27(a6)
  409A2  move.l   d0, $28(a6)
  409A6  move.l   d0, $2c(a6)
  409AA  rts

som_voz_pcm:
  409AC  and.w    #$ff, d0
  409B0  move.w   d0, d6
  409B2  lea.l    $ffa000.l, a5
  409B8  lea.l    $ffa514.l, a6
  409BE  move.b   #$80, $19(a6)
  409C4  addi.b   #$8a, d6
  409C8  move.w   #$100, $a11100.l
loc_409D0:
  409D0  btst.b   #$0, $a11100.l
  409D8  bne.b    loc_409D0
  409DA  move.b   d6, $a01fff.l
  409E0  move.w   #$0, $a11100.l
loc_409E8:
  409E8  moveq    #$0, d0
loc_409EA:
  409EA  movem.l  (a7)+, d1-d7/a0-a6
  409EE  move.w   (a7)+, sr
  409F0  rts
loc_409F2:
  409F2  moveq    #$ff, d0
  409F4  bra.b    loc_409EA

som_silencia_tudo:
  409F6  bsr.b    rotina_409FE
  409F8  bsr.w    rotina_40C16
  409FC  rts

rotina_409FE:
  409FE  movem.l  d0-d1/d6-d7/a0, -(a7)
  40A02  moveq    #$7, d1
loc_40A04:
  40A04  move.w   #$100, $a11100.l
loc_40A0C:
  40A0C  btst.b   #$0, $a11100.l
  40A14  bne.b    loc_40A0C
  40A16  btst.b   #$7, $a01ffd.l
  40A1E  beq.b    loc_40A30
  40A20  move.w   #$0, $a11100.l
  40A28  nop
  40A2A  nop
  40A2C  nop
  40A2E  bra.b    loc_40A04
loc_40A30:
  40A30  tst.b    $a04000.l
  40A36  bmi.b    loc_40A30
  40A38  move.b   #$28, $a04000.l
  40A40  nop
  40A42  nop
  40A44  nop
  40A46  nop
  40A48  nop
loc_40A4A:
  40A4A  tst.b    $a04000.l
  40A50  bmi.b    loc_40A4A
  40A52  move.b   d1, $a04001.l
  40A58  nop
  40A5A  nop
  40A5C  nop
  40A5E  nop
  40A60  nop
  40A62  move.w   #$0, $a11100.l
  40A6A  dbra     d1, loc_40A04
  40A6E  moveq    #$e, d0
  40A70  moveq    #$4e, d7
  40A72  move.w   #$8e, d6
  40A76  moveq    #$ff, d1
loc_40A78:
  40A78  move.w   #$100, $a11100.l
loc_40A80:
  40A80  btst.b   #$0, $a11100.l
  40A88  bne.b    loc_40A80
  40A8A  btst.b   #$7, $a01ffd.l
  40A92  beq.b    loc_40AA4
  40A94  move.w   #$0, $a11100.l
  40A9C  nop
  40A9E  nop
  40AA0  nop
  40AA2  bra.b    loc_40A78
loc_40AA4:
  40AA4  tst.b    $a04000.l
  40AAA  bmi.b    loc_40AA4
  40AAC  move.b   d7, $a04000.l
  40AB2  nop
  40AB4  nop
  40AB6  nop
  40AB8  nop
  40ABA  nop
loc_40ABC:
  40ABC  tst.b    $a04000.l
  40AC2  bmi.b    loc_40ABC
  40AC4  move.b   d1, $a04001.l
  40ACA  nop
  40ACC  nop
  40ACE  nop
  40AD0  nop
  40AD2  nop
  40AD4  move.w   #$0, $a11100.l
loc_40ADC:
  40ADC  move.w   #$100, $a11100.l
loc_40AE4:
  40AE4  btst.b   #$0, $a11100.l
  40AEC  bne.b    loc_40AE4
  40AEE  btst.b   #$7, $a01ffd.l
  40AF6  beq.b    loc_40B08
  40AF8  move.w   #$0, $a11100.l
  40B00  nop
  40B02  nop
  40B04  nop
  40B06  bra.b    loc_40ADC
loc_40B08:
  40B08  tst.b    $a04000.l
  40B0E  bmi.b    loc_40B08
  40B10  move.b   d6, $a04000.l
  40B16  nop
  40B18  nop
  40B1A  nop
  40B1C  nop
  40B1E  nop
loc_40B20:
  40B20  tst.b    $a04000.l
  40B26  bmi.b    loc_40B20
  40B28  move.b   d1, $a04001.l
  40B2E  nop
  40B30  nop
  40B32  nop
  40B34  nop
  40B36  nop
  40B38  move.w   #$0, $a11100.l
loc_40B40:
  40B40  move.w   #$100, $a11100.l
loc_40B48:
  40B48  btst.b   #$0, $a11100.l
  40B50  bne.b    loc_40B48
  40B52  btst.b   #$7, $a01ffd.l
  40B5A  beq.b    loc_40B6C
  40B5C  move.w   #$0, $a11100.l
  40B64  nop
  40B66  nop
  40B68  nop
  40B6A  bra.b    loc_40B40
loc_40B6C:
  40B6C  tst.b    $a04000.l
  40B72  bmi.b    loc_40B6C
  40B74  move.b   d7, $a04002.l
  40B7A  nop
  40B7C  nop
  40B7E  nop
  40B80  nop
  40B82  nop
loc_40B84:
  40B84  tst.b    $a04000.l
  40B8A  bmi.b    loc_40B84
  40B8C  move.b   d1, $a04003.l
  40B92  nop
  40B94  nop
  40B96  nop
  40B98  nop
  40B9A  nop
  40B9C  move.w   #$0, $a11100.l
loc_40BA4:
  40BA4  move.w   #$100, $a11100.l
loc_40BAC:
  40BAC  btst.b   #$0, $a11100.l
  40BB4  bne.b    loc_40BAC
  40BB6  btst.b   #$7, $a01ffd.l
  40BBE  beq.b    loc_40BD0
  40BC0  move.w   #$0, $a11100.l
  40BC8  nop
  40BCA  nop
  40BCC  nop
  40BCE  bra.b    loc_40BA4
loc_40BD0:
  40BD0  tst.b    $a04000.l
  40BD6  bmi.b    loc_40BD0
  40BD8  move.b   d6, $a04002.l
  40BDE  nop
  40BE0  nop
  40BE2  nop
  40BE4  nop
  40BE6  nop
loc_40BE8:
  40BE8  tst.b    $a04000.l
  40BEE  bmi.b    loc_40BE8
  40BF0  move.b   d1, $a04003.l
  40BF6  nop
  40BF8  nop
  40BFA  nop
  40BFC  nop
  40BFE  nop
  40C00  move.w   #$0, $a11100.l
  40C08  subq.w   #$1, d6
  40C0A  subq.w   #$1, d7
  40C0C  dbra     d0, loc_40A78
  40C10  movem.l  (a7)+, d0-d1/d6-d7/a0
  40C14  rts

rotina_40C16:
  40C16  lea.l    $c00011.l, a0
  40C1C  move.b   #$9f, (a0)
  40C20  move.b   #$bf, (a0)
  40C24  move.b   #$df, (a0)
  40C28  move.b   #$ff, (a0)
  40C2C  rts

som_monta:
  40C2E  lea.l    $ffa000.l, a5
  40C34  move.l   a5, -(a7)
  40C36  move.l   #$833, d0
loc_40C3C:
  40C3C  clr.b    (a5)+
  40C3E  dbra     d0, loc_40C3C
  40C42  movea.l  (a7)+, a5
  40C44  bset.b   #$0, $c(a5)
  40C4A  move.b   #$3, $a(a5)
  40C50  lea.l    $ffa014.l, a0
  40C56  moveq    #$8, d0
loc_40C58:
  40C58  clr.w    $0(a0)
  40C5C  bset.b   #$4, $0(a0)
  40C62  lea.l    $a0(a0), a0
  40C66  dbra     d0, loc_40C58
  40C6A  lea.l    $ffa5b4.l, a0
  40C70  moveq    #$3, d0
loc_40C72:
  40C72  bset.b   #$4, $0(a0)
  40C78  lea.l    $a0(a0), a0
  40C7C  dbra     d0, loc_40C72
  40C80  bsr.w    som_carrega_z80
  40C84  move.w   #$100, $a11100.l
loc_40C8C:
  40C8C  btst.b   #$0, $a11100.l
  40C94  bne.b    loc_40C8C
  40C96  clr.b    $a01ff6.l
  40C9C  clr.b    $a01ffd.l
  40CA2  move.w   #$0, $a11100.l
loc_40CAA:
  40CAA  move.w   #$100, $a11100.l
loc_40CB2:
  40CB2  btst.b   #$0, $a11100.l
  40CBA  bne.b    loc_40CB2
  40CBC  btst.b   #$7, $a01ffd.l
  40CC4  beq.b    loc_40CD6
  40CC6  move.w   #$0, $a11100.l
  40CCE  nop
  40CD0  nop
  40CD2  nop
  40CD4  bra.b    loc_40CAA
loc_40CD6:
  40CD6  tst.b    $a04000.l
  40CDC  bmi.b    loc_40CD6
  40CDE  move.b   #$2b, $a04000.l
  40CE6  nop
  40CE8  nop
  40CEA  nop
  40CEC  nop
  40CEE  nop
loc_40CF0:
  40CF0  tst.b    $a04000.l
  40CF6  bmi.b    loc_40CF0
  40CF8  move.b   #$0, $a04001.l
  40D00  nop
  40D02  nop
  40D04  nop
  40D06  nop
  40D08  nop
  40D0A  move.w   #$0, $a11100.l
loc_40D12:
  40D12  move.w   #$100, $a11100.l
loc_40D1A:
  40D1A  btst.b   #$0, $a11100.l
  40D22  bne.b    loc_40D1A
  40D24  btst.b   #$7, $a01ffd.l
  40D2C  beq.b    loc_40D3E
  40D2E  move.w   #$0, $a11100.l
  40D36  nop
  40D38  nop
  40D3A  nop
  40D3C  bra.b    loc_40D12
loc_40D3E:
  40D3E  tst.b    $a04000.l
  40D44  bmi.b    loc_40D3E
  40D46  move.b   #$27, $a04000.l
  40D4E  nop
  40D50  nop
  40D52  nop
  40D54  nop
  40D56  nop
loc_40D58:
  40D58  tst.b    $a04000.l
  40D5E  bmi.b    loc_40D58
  40D60  move.b   #$3f, $a04001.l
  40D68  nop
  40D6A  nop
  40D6C  nop
  40D6E  nop
  40D70  nop
  40D72  move.w   #$0, $a11100.l
  40D7A  bsr.w    som_silencia_tudo
  40D7E  rts

som_carrega_z80:
  40D80  ori.w    #$700, sr
  40D84  movem.l  a1-a2, -(a7)
  40D88  move.w   #$100, $a11100.l
  40D90  move.w   #$100, $a11200.l
loc_40D98:
  40D98  btst.b   #$0, $a11100.l
  40DA0  bne.b    loc_40D98
  40DA2  lea.l    $559c2.l, a1
  40DA8  lea.l    $a00000.l, a2
  40DAE  move.w   #$1fff, d0
loc_40DB2:
  40DB2  move.b   (a1)+, (a2)+
  40DB4  dbra     d0, loc_40DB2
  40DB8  move.w   #$0, $a11200.l
  40DC0  move.w   #$0, $a11100.l
  40DC8  nop
  40DCA  nop
  40DCC  nop
  40DCE  nop
  40DD0  nop
  40DD2  move.w   #$100, $a11200.l
  40DDA  movem.l  (a7)+, a1-a2
  40DDE  andi.w   #$f5ff, sr
  40DE2  rts

rotina_40DE4:
  40DE4  move.b   $7e(a6), $84(a6)
  40DEA  move.b   $7f(a6), $85(a6)
  40DF0  move.w   $82(a6), $86(a6)
  40DF6  move.w   $80(a6), d6
  40DFA  lsr.w    #$1, d6
  40DFC  move.w   d6, $88(a6)
  40E00  move.w   #$0, $7c(a6)
  40E06  rts

vibrato_passo:
  40E08  btst.b   #$6, $0(a6)
  40E0E  beq.b    loc_40E44
  40E10  tst.b    $84(a6)
  40E14  beq.b    loc_40E1C
  40E16  subq.b   #$1, $84(a6)
  40E1A  bra.b    loc_40E44
loc_40E1C:
  40E1C  subq.b   #$1, $85(a6)
  40E20  bne.b    loc_40E44
  40E22  move.b   $7f(a6), $85(a6)
  40E28  tst.w    $88(a6)
  40E2C  bne.b    loc_40E38
  40E2E  neg.w    $86(a6)
  40E32  move.w   $80(a6), $88(a6)
loc_40E38:
  40E38  subq.w   #$1, $88(a6)
  40E3C  move.w   $86(a6), d0
  40E40  add.w    d0, $7c(a6)
loc_40E44:
  40E44  rts

fm_canal:
  40E46  move.b   d7, $12(a5)
  40E4A  btst.b   #$4, $0(a6)
  40E50  beq.b    loc_40E54
  40E52  rts
loc_40E54:
  40E54  btst.b   #$2, d7
  40E58  beq.b    loc_40E5C
  40E5A  subq.w   #$4, d7
loc_40E5C:
  40E5C  subq.b   #$1, $7(a6)
  40E60  bne.w    loc_40EF8
  40E64  btst.b   #$1, $0(a6)
  40E6A  bne.w    loc_40EF8
  40E6E  bclr.b   #$2, $0(a6)
  40E74  btst.b   #$5, $74(a6)
  40E7A  bne.b    loc_40EE0
  40E7C  btst.b   #$6, $1(a6)
  40E82  bne.b    loc_40EDE
loc_40E84:
  40E84  move.w   #$100, $a11100.l
loc_40E8C:
  40E8C  btst.b   #$0, $a11100.l
  40E94  bne.b    loc_40E8C
  40E96  btst.b   #$7, $a01ffd.l
  40E9E  beq.b    loc_40EB0
  40EA0  move.w   #$0, $a11100.l
  40EA8  nop
  40EAA  nop
  40EAC  nop
  40EAE  bra.b    loc_40E84
loc_40EB0:
  40EB0  tst.b    (a4)
  40EB2  bmi.b    loc_40EB0
  40EB4  move.b   #$28, (a4)
  40EB8  nop
  40EBA  nop
  40EBC  nop
  40EBE  nop
  40EC0  nop
loc_40EC2:
  40EC2  tst.b    (a4)
  40EC4  bmi.b    loc_40EC2
  40EC6  move.b   $12(a5), $1(a4)
  40ECC  nop
  40ECE  nop
  40ED0  nop
  40ED2  nop
  40ED4  nop
  40ED6  move.w   #$0, $a11100.l
loc_40EDE:
  40EDE  bra.b    loc_40EF8
loc_40EE0:
  40EE0  moveq    #$0, d0
  40EE2  move.b   $16(a6), d0
  40EE6  add.b    $73(a6), d0
  40EEA  lsr.b    #$1, d0
  40EEC  lea.l    $4291a(pc), a1
  40EF0  move.b   (a1, d0.w), d0
  40EF4  bsr.w    rotina_41A9A
loc_40EF8:
  40EF8  subq.b   #$1, $6(a6)
  40EFC  bne.w    loc_41054
  40F00  andi.b   #$f2, $0(a6)
loc_40F06:
  40F06  movea.l  $2(a6), a0
  40F0A  moveq    #$0, d2
  40F0C  move.b   (a0)+, d2
  40F0E  cmpi.b   #$f0, d2
  40F12  bcc.w    loc_41B4C
  40F16  tst.b    d2
  40F18  bne.b    loc_40F22
  40F1A  bsr.w    fm_00_fim
  40F1E  bra.w    loc_41B5A
loc_40F22:
  40F22  bclr.b   #$7, d2
  40F26  bne.b    loc_40F9E
  40F28  bset.b   #$2, $0(a6)
  40F2E  moveq    #$0, d0
  40F30  move.b   (a0)+, d0
  40F32  move.b   $77(a6), $76(a6)
  40F38  move.b   d0, $77(a6)
  40F3C  move.b   $76(a6), d3
  40F40  cmp.b    $77(a6), d3
  40F44  bne.b    loc_40F4E
  40F46  btst.b   #$1, $0(a6)
  40F4C  bne.b    loc_40F52
loc_40F4E:
  40F4E  bsr.w    rotina_40DE4
loc_40F52:
  40F52  move.w   d0, d3
  40F54  andi.b   #$f, d0
  40F58  add.w    d0, d0
  40F5A  lea.l    $4293e(pc), a2
  40F5E  move.w   (a2, d0.w), d1
  40F62  andi.w   #$f0, d3
  40F66  lsl.w    #$7, d3
  40F68  or.w     d3, d1
  40F6A  move.w   d1, $a(a6)
  40F6E  move.b   d2, $6(a6)
  40F72  move.b   $18(a6), d6
  40F76  cmp.b    d6, d2
  40F78  bhi.b    loc_40F7E
  40F7A  moveq    #$1, d2
  40F7C  bra.b    loc_40F80
loc_40F7E:
  40F7E  sub.b    d6, d2
loc_40F80:
  40F80  move.b   d2, $7(a6)
  40F84  bset.b   #$5, $1(a6)
  40F8A  btst.b   #$5, $74(a6)
  40F90  beq.w    loc_41034
  40F94  bset.b   #$1, $1(a6)
  40F9A  bra.w    loc_41034
loc_40F9E:
  40F9E  btst.b   #$1, $0(a6)
  40FA4  bne.w    loc_4102C
  40FA8  btst.b   #$4, $74(a6)
  40FAE  bne.b    loc_40FB8
  40FB0  btst.b   #$5, $74(a6)
  40FB6  bne.b    loc_41020
loc_40FB8:
  40FB8  btst.b   #$6, $1(a6)
  40FBE  bne.b    loc_4101A
loc_40FC0:
  40FC0  move.w   #$100, $a11100.l
loc_40FC8:
  40FC8  btst.b   #$0, $a11100.l
  40FD0  bne.b    loc_40FC8
  40FD2  btst.b   #$7, $a01ffd.l
  40FDA  beq.b    loc_40FEC
  40FDC  move.w   #$0, $a11100.l
  40FE4  nop
  40FE6  nop
  40FE8  nop
  40FEA  bra.b    loc_40FC0
loc_40FEC:
  40FEC  tst.b    (a4)
  40FEE  bmi.b    loc_40FEC
  40FF0  move.b   #$28, (a4)
  40FF4  nop
  40FF6  nop
  40FF8  nop
  40FFA  nop
  40FFC  nop
loc_40FFE:
  40FFE  tst.b    (a4)
  41000  bmi.b    loc_40FFE
  41002  move.b   $12(a5), $1(a4)
  41008  nop
  4100A  nop
  4100C  nop
  4100E  nop
  41010  nop
  41012  move.w   #$0, $a11100.l
loc_4101A:
  4101A  move.w   #$ffff, $8(a6)
loc_41020:
  41020  bclr.b   #$2, $0(a6)
  41026  bset.b   #$3, $0(a6)
loc_4102C:
  4102C  move.b   d2, $6(a6)
  41030  move.b   d2, $7(a6)
loc_41034:
  41034  bclr.b   #$1, $0(a6)
  4103A  beq.b    loc_41042
  4103C  bset.b   #$0, $0(a6)
loc_41042:
  41042  cmpi.b   #$fd, (a0)
  41046  bne.b    loc_41050
  41048  bset.b   #$1, $0(a6)
  4104E  addq.w   #$1, a0
loc_41050:
  41050  move.l   a0, $2(a6)
loc_41054:
  41054  bsr.w    vibrato_passo
  41058  btst.b   #$1f, d7
  4105C  bne.w    loc_410F4
  41060  btst.b   #$2, $c(a5)
  41066  beq.b    loc_41090
  41068  subq.b   #$1, $71(a6)
  4106C  bne.w    loc_410F4
  41070  move.b   $72(a6), d0
  41074  sub.b    d0, $70(a6)
  41078  move.b   $9(a5), d0
  4107C  cmp.b    $70(a6), d0
  41080  bne.b    loc_410E8
  41082  bclr.b   #$3, $c(a5)
  41088  bclr.b   #$2, $c(a5)
  4108E  bra.b    loc_410E8
loc_41090:
  41090  btst.b   #$1, $c(a5)
  41096  beq.b    loc_410F4
  41098  bset.b   #$3, $1(a6)
  4109E  bne.b    loc_410B0
  410A0  clr.b    $70(a6)
  410A4  move.b   $8(a5), $72(a6)
  410AA  move.b   $a(a5), $71(a6)
loc_410B0:
  410B0  subq.b   #$1, $71(a6)
  410B4  bne.b    loc_410F4
  410B6  move.b   $72(a6), d0
  410BA  add.b    d0, $70(a6)
  410BE  move.b   $70(a6), d0
  410C2  cmp.b    $9(a5), d0
  410C6  bcs.b    loc_410E8
  410C8  move.b   $9(a5), $70(a6)
  410CE  btst.b   #$3, $c(a5)
  410D4  bne.b    loc_410E8
  410D6  clr.l    $22(a6)
  410DA  bset.b   #$4, $0(a6)
  410E0  bset.b   #$0, $c(a5)
  410E6  bra.b    loc_410F4
loc_410E8:
  410E8  move.b   $a(a5), $71(a6)
  410EE  bset.b   #$1, $1(a6)
loc_410F4:
  410F4  bclr.b   #$0, $1(a6)
  410FA  bne.w    loc_416B0
loc_410FE:
  410FE  bclr.b   #$2, $1(a6)
  41104  bne.w    loc_41A14
loc_41108:
  41108  bclr.b   #$1, $1(a6)
  4110E  bne.w    loc_41A90
loc_41112:
  41112  bclr.b   #$7, $0(a6)
  41118  bne.w    loc_41996
loc_4111C:
  4111C  move.w   $a(a6), d0
  41120  add.w    $20(a6), d0
  41124  add.w    $7c(a6), d0
  41128  cmp.w    $8(a6), d0
  4112C  beq.w    loc_41500
  41130  move.w   d0, $8(a6)
  41134  btst.b   #$6, $1(a6)
  4113A  bne.w    loc_41500
  4113E  tst.b    $1a(a6)
  41142  beq.w    loc_41446
  41146  move.b   d7, d1
  41148  andi.b   #$3, d1
  4114C  cmpi.b   #$2, d1
  41150  bne.w    loc_41446
  41154  lea.l    $1c(a6), a0
  41158  moveq    #$0, d2
  4115A  move.w   d0, d1
  4115C  move.b   (a0)+, d2
  4115E  add.w    d2, d1
  41160  move.w   d1, d3
  41162  lsr.w    #$8, d3
loc_41164:
  41164  move.w   #$100, $a11100.l
loc_4116C:
  4116C  btst.b   #$0, $a11100.l
  41174  bne.b    loc_4116C
  41176  btst.b   #$7, $a01ffd.l
  4117E  beq.b    loc_41190
  41180  move.w   #$0, $a11100.l
  41188  nop
  4118A  nop
  4118C  nop
  4118E  bra.b    loc_41164
loc_41190:
  41190  tst.b    (a4)
  41192  bmi.b    loc_41190
  41194  move.b   #$a6, (a3)
  41198  nop
  4119A  nop
  4119C  nop
  4119E  nop
  411A0  nop
loc_411A2:
  411A2  tst.b    (a4)
  411A4  bmi.b    loc_411A2
  411A6  move.b   d3, $1(a3)
  411AA  nop
  411AC  nop
  411AE  nop
  411B0  nop
  411B2  nop
  411B4  move.w   #$0, $a11100.l
loc_411BC:
  411BC  move.w   #$100, $a11100.l
loc_411C4:
  411C4  btst.b   #$0, $a11100.l
  411CC  bne.b    loc_411C4
  411CE  btst.b   #$7, $a01ffd.l
  411D6  beq.b    loc_411E8
  411D8  move.w   #$0, $a11100.l
  411E0  nop
  411E2  nop
  411E4  nop
  411E6  bra.b    loc_411BC
loc_411E8:
  411E8  tst.b    (a4)
  411EA  bmi.b    loc_411E8
  411EC  move.b   #$a2, (a3)
  411F0  nop
  411F2  nop
  411F4  nop
  411F6  nop
  411F8  nop
loc_411FA:
  411FA  tst.b    (a4)
  411FC  bmi.b    loc_411FA
  411FE  move.b   d1, $1(a3)
  41202  nop
  41204  nop
  41206  nop
  41208  nop
  4120A  nop
  4120C  move.w   #$0, $a11100.l
  41214  move.w   d0, d1
  41216  move.b   (a0)+, d2
  41218  add.w    d2, d1
  4121A  move.w   d1, d3
  4121C  ror.w    #$8, d3
loc_4121E:
  4121E  move.w   #$100, $a11100.l
loc_41226:
  41226  btst.b   #$0, $a11100.l
  4122E  bne.b    loc_41226
  41230  btst.b   #$7, $a01ffd.l
  41238  beq.b    loc_4124A
  4123A  move.w   #$0, $a11100.l
  41242  nop
  41244  nop
  41246  nop
  41248  bra.b    loc_4121E
loc_4124A:
  4124A  tst.b    (a4)
  4124C  bmi.b    loc_4124A
  4124E  move.b   #$ac, (a3)
  41252  nop
  41254  nop
  41256  nop
  41258  nop
  4125A  nop
loc_4125C:
  4125C  tst.b    (a4)
  4125E  bmi.b    loc_4125C
  41260  move.b   d3, $1(a3)
  41264  nop
  41266  nop
  41268  nop
  4126A  nop
  4126C  nop
  4126E  move.w   #$0, $a11100.l
loc_41276:
  41276  move.w   #$100, $a11100.l
loc_4127E:
  4127E  btst.b   #$0, $a11100.l
  41286  bne.b    loc_4127E
  41288  btst.b   #$7, $a01ffd.l
  41290  beq.b    loc_412A2
  41292  move.w   #$0, $a11100.l
  4129A  nop
  4129C  nop
  4129E  nop
  412A0  bra.b    loc_41276
loc_412A2:
  412A2  tst.b    (a4)
  412A4  bmi.b    loc_412A2
  412A6  move.b   #$a8, (a3)
  412AA  nop
  412AC  nop
  412AE  nop
  412B0  nop
  412B2  nop
loc_412B4:
  412B4  tst.b    (a4)
  412B6  bmi.b    loc_412B4
  412B8  move.b   d1, $1(a3)
  412BC  nop
  412BE  nop
  412C0  nop
  412C2  nop
  412C4  nop
  412C6  move.w   #$0, $a11100.l
  412CE  move.w   d0, d1
  412D0  move.b   (a0)+, d2
  412D2  add.w    d2, d1
  412D4  move.w   d1, d3
  412D6  ror.w    #$8, d3
loc_412D8:
  412D8  move.w   #$100, $a11100.l
loc_412E0:
  412E0  btst.b   #$0, $a11100.l
  412E8  bne.b    loc_412E0
  412EA  btst.b   #$7, $a01ffd.l
  412F2  beq.b    loc_41304
  412F4  move.w   #$0, $a11100.l
  412FC  nop
  412FE  nop
  41300  nop
  41302  bra.b    loc_412D8
loc_41304:
  41304  tst.b    (a4)
  41306  bmi.b    loc_41304
  41308  move.b   #$ae, (a3)
  4130C  nop
  4130E  nop
  41310  nop
  41312  nop
  41314  nop
loc_41316:
  41316  tst.b    (a4)
  41318  bmi.b    loc_41316
  4131A  move.b   d3, $1(a3)
  4131E  nop
  41320  nop
  41322  nop
  41324  nop
  41326  nop
  41328  move.w   #$0, $a11100.l
loc_41330:
  41330  move.w   #$100, $a11100.l
loc_41338:
  41338  btst.b   #$0, $a11100.l
  41340  bne.b    loc_41338
  41342  btst.b   #$7, $a01ffd.l
  4134A  beq.b    loc_4135C
  4134C  move.w   #$0, $a11100.l
  41354  nop
  41356  nop
  41358  nop
  4135A  bra.b    loc_41330
loc_4135C:
  4135C  tst.b    (a4)
  4135E  bmi.b    loc_4135C
  41360  move.b   #$aa, (a3)
  41364  nop
  41366  nop
  41368  nop
  4136A  nop
  4136C  nop
loc_4136E:
  4136E  tst.b    (a4)
  41370  bmi.b    loc_4136E
  41372  move.b   d1, $1(a3)
  41376  nop
  41378  nop
  4137A  nop
  4137C  nop
  4137E  nop
  41380  move.w   #$0, $a11100.l
  41388  move.w   d0, d1
  4138A  move.b   (a0)+, d2
  4138C  add.w    d2, d1
  4138E  move.w   d1, d3
  41390  lsr.w    #$8, d3
loc_41392:
  41392  move.w   #$100, $a11100.l
loc_4139A:
  4139A  btst.b   #$0, $a11100.l
  413A2  bne.b    loc_4139A
  413A4  btst.b   #$7, $a01ffd.l
  413AC  beq.b    loc_413BE
  413AE  move.w   #$0, $a11100.l
  413B6  nop
  413B8  nop
  413BA  nop
  413BC  bra.b    loc_41392
loc_413BE:
  413BE  tst.b    (a4)
  413C0  bmi.b    loc_413BE
  413C2  move.b   #$ad, (a3)
  413C6  nop
  413C8  nop
  413CA  nop
  413CC  nop
  413CE  nop
loc_413D0:
  413D0  tst.b    (a4)
  413D2  bmi.b    loc_413D0
  413D4  move.b   d3, $1(a3)
  413D8  nop
  413DA  nop
  413DC  nop
  413DE  nop
  413E0  nop
  413E2  move.w   #$0, $a11100.l
loc_413EA:
  413EA  move.w   #$100, $a11100.l
loc_413F2:
  413F2  btst.b   #$0, $a11100.l
  413FA  bne.b    loc_413F2
  413FC  btst.b   #$7, $a01ffd.l
  41404  beq.b    loc_41416
  41406  move.w   #$0, $a11100.l
  4140E  nop
  41410  nop
  41412  nop
  41414  bra.b    loc_413EA
loc_41416:
  41416  tst.b    (a4)
  41418  bmi.b    loc_41416
  4141A  move.b   #$a9, (a3)
  4141E  nop
  41420  nop
  41422  nop
  41424  nop
  41426  nop
loc_41428:
  41428  tst.b    (a4)
  4142A  bmi.b    loc_41428
  4142C  move.b   d1, $1(a3)
  41430  nop
  41432  nop
  41434  nop
  41436  nop
  41438  nop
  4143A  move.w   #$0, $a11100.l
  41442  bra.w    loc_41500
loc_41446:
  41446  move.w   d0, d1
  41448  ror.w    #$8, d0
  4144A  addi.b   #$a4, d7
loc_4144E:
  4144E  move.w   #$100, $a11100.l
loc_41456:
  41456  btst.b   #$0, $a11100.l
  4145E  bne.b    loc_41456
  41460  btst.b   #$7, $a01ffd.l
  41468  beq.b    loc_4147A
  4146A  move.w   #$0, $a11100.l
  41472  nop
  41474  nop
  41476  nop
  41478  bra.b    loc_4144E
loc_4147A:
  4147A  tst.b    (a4)
  4147C  bmi.b    loc_4147A
  4147E  move.b   d7, (a3)
  41480  nop
  41482  nop
  41484  nop
  41486  nop
  41488  nop
loc_4148A:
  4148A  tst.b    (a4)
  4148C  bmi.b    loc_4148A
  4148E  move.b   d0, $1(a3)
  41492  nop
  41494  nop
  41496  nop
  41498  nop
  4149A  nop
  4149C  move.w   #$0, $a11100.l
  414A4  subq.b   #$4, d7
loc_414A6:
  414A6  move.w   #$100, $a11100.l
loc_414AE:
  414AE  btst.b   #$0, $a11100.l
  414B6  bne.b    loc_414AE
  414B8  btst.b   #$7, $a01ffd.l
  414C0  beq.b    loc_414D2
  414C2  move.w   #$0, $a11100.l
  414CA  nop
  414CC  nop
  414CE  nop
  414D0  bra.b    loc_414A6
loc_414D2:
  414D2  tst.b    (a4)
  414D4  bmi.b    loc_414D2
  414D6  move.b   d7, (a3)
  414D8  nop
  414DA  nop
  414DC  nop
  414DE  nop
  414E0  nop
loc_414E2:
  414E2  tst.b    (a4)
  414E4  bmi.b    loc_414E2
  414E6  move.b   d1, $1(a3)
  414EA  nop
  414EC  nop
  414EE  nop
  414F0  nop
  414F2  nop
  414F4  move.w   #$0, $a11100.l
  414FC  subi.b   #$a0, d7
loc_41500:
  41500  move.w   #$100, $a11100.l
loc_41508:
  41508  btst.b   #$0, $a11100.l
  41510  bne.b    loc_41508
  41512  btst.b   #$7, $a01ffd.l
  4151A  beq.b    loc_4152C
  4151C  move.w   #$0, $a11100.l
  41524  nop
  41526  nop
  41528  nop
  4152A  bra.b    loc_41500
loc_4152C:
  4152C  tst.b    (a4)
  4152E  bmi.b    loc_4152C
  41530  move.b   #$27, (a4)
  41534  nop
  41536  nop
  41538  nop
  4153A  nop
  4153C  nop
loc_4153E:
  4153E  tst.b    (a4)
  41540  bmi.b    loc_4153E
  41542  move.b   $1a(a6), $1(a4)
  41548  nop
  4154A  nop
  4154C  nop
  4154E  nop
  41550  nop
  41552  move.w   #$0, $a11100.l
  4155A  bclr.b   #$5, $1(a6)
  41560  beq.w    loc_41640
  41564  move.b   $12(a5), d6
  41568  ori.b    #$f0, d6
  4156C  btst.b   #$5, $74(a6)
  41572  beq.b    loc_415E0
  41574  btst.b   #$0, $0(a6)
  4157A  bne.w    loc_41640
  4157E  btst.b   #$6, $1(a6)
  41584  bne.b    loc_415E0
loc_41586:
  41586  move.w   #$100, $a11100.l
loc_4158E:
  4158E  btst.b   #$0, $a11100.l
  41596  bne.b    loc_4158E
  41598  btst.b   #$7, $a01ffd.l
  415A0  beq.b    loc_415B2
  415A2  move.w   #$0, $a11100.l
  415AA  nop
  415AC  nop
  415AE  nop
  415B0  bra.b    loc_41586
loc_415B2:
  415B2  tst.b    (a4)
  415B4  bmi.b    loc_415B2
  415B6  move.b   #$28, (a4)
  415BA  nop
  415BC  nop
  415BE  nop
  415C0  nop
  415C2  nop
loc_415C4:
  415C4  tst.b    (a4)
  415C6  bmi.b    loc_415C4
  415C8  move.b   $12(a5), $1(a4)
  415CE  nop
  415D0  nop
  415D2  nop
  415D4  nop
  415D6  nop
  415D8  move.w   #$0, $a11100.l
loc_415E0:
  415E0  btst.b   #$6, $1(a6)
  415E6  bne.b    loc_41640
loc_415E8:
  415E8  move.w   #$100, $a11100.l
loc_415F0:
  415F0  btst.b   #$0, $a11100.l
  415F8  bne.b    loc_415F0
  415FA  btst.b   #$7, $a01ffd.l
  41602  beq.b    loc_41614
  41604  move.w   #$0, $a11100.l
  4160C  nop
  4160E  nop
  41610  nop
  41612  bra.b    loc_415E8
loc_41614:
  41614  tst.b    (a4)
  41616  bmi.b    loc_41614
  41618  move.b   #$28, (a4)
  4161C  nop
  4161E  nop
  41620  nop
  41622  nop
  41624  nop
loc_41626:
  41626  tst.b    (a4)
  41628  bmi.b    loc_41626
  4162A  move.b   d6, $1(a4)
  4162E  nop
  41630  nop
  41632  nop
  41634  nop
  41636  nop
  41638  move.w   #$0, $a11100.l
loc_41640:
  41640  move.b   $12(a5), d7
  41644  rts

fm_solta_nota:
  41646  add.w    #$80, d7
  4164A  moveq    #$ff, d1
  4164C  moveq    #$3, d0
loc_4164E:
  4164E  move.w   #$100, $a11100.l
loc_41656:
  41656  btst.b   #$0, $a11100.l
  4165E  bne.b    loc_41656
  41660  btst.b   #$7, $a01ffd.l
  41668  beq.b    loc_4167A
  4166A  move.w   #$0, $a11100.l
  41672  nop
  41674  nop
  41676  nop
  41678  bra.b    loc_4164E
loc_4167A:
  4167A  tst.b    (a4)
  4167C  bmi.b    loc_4167A
  4167E  move.b   d7, (a3)
  41680  nop
  41682  nop
  41684  nop
  41686  nop
  41688  nop
loc_4168A:
  4168A  tst.b    (a4)
  4168C  bmi.b    loc_4168A
  4168E  move.b   d1, $1(a3)
  41692  nop
  41694  nop
  41696  nop
  41698  nop
  4169A  nop
  4169C  move.w   #$0, $a11100.l
  416A4  addq.w   #$4, d7
  416A6  dbra     d0, loc_4164E
  416AA  subi.w   #$90, d7
  416AE  rts
loc_416B0:
  416B0  btst.b   #$6, $1(a6)
  416B6  bne.w    loc_41984
  416BA  btst.b   #$5, $74(a6)
  416C0  beq.b    loc_41724
  416C2  btst.b   #$4, $74(a6)
  416C8  bne.b    loc_41724
loc_416CA:
  416CA  move.w   #$100, $a11100.l
loc_416D2:
  416D2  btst.b   #$0, $a11100.l
  416DA  bne.b    loc_416D2
  416DC  btst.b   #$7, $a01ffd.l
  416E4  beq.b    loc_416F6
  416E6  move.w   #$0, $a11100.l
  416EE  nop
  416F0  nop
  416F2  nop
  416F4  bra.b    loc_416CA
loc_416F6:
  416F6  tst.b    (a4)
  416F8  bmi.b    loc_416F6
  416FA  move.b   #$28, (a4)
  416FE  nop
  41700  nop
  41702  nop
  41704  nop
  41706  nop
loc_41708:
  41708  tst.b    (a4)
  4170A  bmi.b    loc_41708
  4170C  move.b   $12(a5), $1(a4)
  41712  nop
  41714  nop
  41716  nop
  41718  nop
  4171A  nop
  4171C  move.w   #$0, $a11100.l
loc_41724:
  41724  bsr.w    fm_solta_nota
  41728  moveq    #$0, d1
  4172A  move.b   $14(a6), d1
  4172E  movea.l  $c(a6), a0
  41732  mulu.w   #$19, d1
  41736  lea.l    (a0, d1.w), a0
  4173A  move.l   a0, $10(a6)
  4173E  bra.b    loc_41744
  41740  dc       206e 0010
loc_41744:
  41744  addi.w   #$30, d7
  41748  move.b   (a0)+, d1
loc_4174A:
  4174A  move.w   #$100, $a11100.l
loc_41752:
  41752  btst.b   #$0, $a11100.l
  4175A  bne.b    loc_41752
  4175C  btst.b   #$7, $a01ffd.l
  41764  beq.b    loc_41776
  41766  move.w   #$0, $a11100.l
  4176E  nop
  41770  nop
  41772  nop
  41774  bra.b    loc_4174A
loc_41776:
  41776  tst.b    (a4)
  41778  bmi.b    loc_41776
  4177A  move.b   d7, (a3)
  4177C  nop
  4177E  nop
  41780  nop
  41782  nop
  41784  nop
loc_41786:
  41786  tst.b    (a4)
  41788  bmi.b    loc_41786
  4178A  move.b   d1, $1(a3)
  4178E  nop
  41790  nop
  41792  nop
  41794  nop
  41796  nop
  41798  move.w   #$0, $a11100.l
  417A0  addq.w   #$4, d7
  417A2  move.b   (a0)+, d1
loc_417A4:
  417A4  move.w   #$100, $a11100.l
loc_417AC:
  417AC  btst.b   #$0, $a11100.l
  417B4  bne.b    loc_417AC
  417B6  btst.b   #$7, $a01ffd.l
  417BE  beq.b    loc_417D0
  417C0  move.w   #$0, $a11100.l
  417C8  nop
  417CA  nop
  417CC  nop
  417CE  bra.b    loc_417A4
loc_417D0:
  417D0  tst.b    (a4)
  417D2  bmi.b    loc_417D0
  417D4  move.b   d7, (a3)
  417D6  nop
  417D8  nop
  417DA  nop
  417DC  nop
  417DE  nop
loc_417E0:
  417E0  tst.b    (a4)
  417E2  bmi.b    loc_417E0
  417E4  move.b   d1, $1(a3)
  417E8  nop
  417EA  nop
  417EC  nop
  417EE  nop
  417F0  nop
  417F2  move.w   #$0, $a11100.l
  417FA  addq.w   #$4, d7
  417FC  move.b   (a0)+, d1
loc_417FE:
  417FE  move.w   #$100, $a11100.l
loc_41806:
  41806  btst.b   #$0, $a11100.l
  4180E  bne.b    loc_41806
  41810  btst.b   #$7, $a01ffd.l
  41818  beq.b    loc_4182A
  4181A  move.w   #$0, $a11100.l
  41822  nop
  41824  nop
  41826  nop
  41828  bra.b    loc_417FE
loc_4182A:
  4182A  tst.b    (a4)
  4182C  bmi.b    loc_4182A
  4182E  move.b   d7, (a3)
  41830  nop
  41832  nop
  41834  nop
  41836  nop
  41838  nop
loc_4183A:
  4183A  tst.b    (a4)
  4183C  bmi.b    loc_4183A
  4183E  move.b   d1, $1(a3)
  41842  nop
  41844  nop
  41846  nop
  41848  nop
  4184A  nop
  4184C  move.w   #$0, $a11100.l
  41854  addq.w   #$4, d7
  41856  move.b   (a0)+, d1
loc_41858:
  41858  move.w   #$100, $a11100.l
loc_41860:
  41860  btst.b   #$0, $a11100.l
  41868  bne.b    loc_41860
  4186A  btst.b   #$7, $a01ffd.l
  41872  beq.b    loc_41884
  41874  move.w   #$0, $a11100.l
  4187C  nop
  4187E  nop
  41880  nop
  41882  bra.b    loc_41858
loc_41884:
  41884  tst.b    (a4)
  41886  bmi.b    loc_41884
  41888  move.b   d7, (a3)
  4188A  nop
  4188C  nop
  4188E  nop
  41890  nop
  41892  nop
loc_41894:
  41894  tst.b    (a4)
  41896  bmi.b    loc_41894
  41898  move.b   d1, $1(a3)
  4189C  nop
  4189E  nop
  418A0  nop
  418A2  nop
  418A4  nop
  418A6  move.w   #$0, $a11100.l
  418AE  addq.w   #$4, d7
  418B0  addq.l   #$4, a0
  418B2  moveq    #$f, d5
  418B4  addi.w   #$10, d7
loc_418B8:
  418B8  move.b   (a0)+, d1
loc_418BA:
  418BA  move.w   #$100, $a11100.l
loc_418C2:
  418C2  btst.b   #$0, $a11100.l
  418CA  bne.b    loc_418C2
  418CC  btst.b   #$7, $a01ffd.l
  418D4  beq.b    loc_418E6
  418D6  move.w   #$0, $a11100.l
  418DE  nop
  418E0  nop
  418E2  nop
  418E4  bra.b    loc_418BA
loc_418E6:
  418E6  tst.b    (a4)
  418E8  bmi.b    loc_418E6
  418EA  move.b   d7, (a3)
  418EC  nop
  418EE  nop
  418F0  nop
  418F2  nop
  418F4  nop
loc_418F6:
  418F6  tst.b    (a4)
  418F8  bmi.b    loc_418F6
  418FA  move.b   d1, $1(a3)
  418FE  nop
  41900  nop
  41902  nop
  41904  nop
  41906  nop
  41908  move.w   #$0, $a11100.l
  41910  addq.w   #$4, d7
  41912  dbra     d5, loc_418B8
  41916  subi.w   #$90, d7
  4191A  move.b   (a0)+, d1
  4191C  move.b   d1, $19(a6)
  41920  addi.w   #$b0, d7
loc_41924:
  41924  move.w   #$100, $a11100.l
loc_4192C:
  4192C  btst.b   #$0, $a11100.l
  41934  bne.b    loc_4192C
  41936  btst.b   #$7, $a01ffd.l
  4193E  beq.b    loc_41950
  41940  move.w   #$0, $a11100.l
  41948  nop
  4194A  nop
  4194C  nop
  4194E  bra.b    loc_41924
loc_41950:
  41950  tst.b    (a4)
  41952  bmi.b    loc_41950
  41954  move.b   d7, (a3)
  41956  nop
  41958  nop
  4195A  nop
  4195C  nop
  4195E  nop
loc_41960:
  41960  tst.b    (a4)
  41962  bmi.b    loc_41960
  41964  move.b   d1, $1(a3)
  41968  nop
  4196A  nop
  4196C  nop
  4196E  nop
  41970  nop
  41972  move.w   #$0, $a11100.l
  4197A  subi.w   #$b0, d7
  4197E  ori.b    #$6, $1(a6)
loc_41984:
  41984  bclr.b   #$7, $1(a6)
  4198A  beq.w    loc_410FE
  4198E  move.w   d0, $8(a6)
  41992  bra.w    loc_410FE
loc_41996:
  41996  btst.b   #$6, $1(a6)
  4199C  bne.b    loc_41A0A
  4199E  move.w   $7a(a6), d2
  419A2  subq.w   #$1, d2
  419A4  lea.l    $90(a6), a1
loc_419A8:
  419A8  move.w   #$100, $a11100.l
loc_419B0:
  419B0  btst.b   #$0, $a11100.l
  419B8  bne.b    loc_419B0
  419BA  btst.b   #$7, $a01ffd.l
  419C2  beq.b    loc_419D4
  419C4  move.w   #$0, $a11100.l
  419CC  nop
  419CE  nop
  419D0  nop
  419D2  bra.b    loc_419A8
loc_419D4:
  419D4  tst.b    (a4)
  419D6  bmi.b    loc_419D4
  419D8  move.b   (a1)+, (a3)
  419DA  nop
  419DC  nop
  419DE  nop
  419E0  nop
  419E2  nop
loc_419E4:
  419E4  tst.b    (a4)
  419E6  bmi.b    loc_419E4
  419E8  move.b   (a1)+, $1(a3)
  419EC  nop
  419EE  nop
  419F0  nop
  419F2  nop
  419F4  nop
  419F6  move.w   #$0, $a11100.l
  419FE  dbra     d2, loc_419A8
  41A02  move.w   #$0, $7a(a6)
  41A08  bra.b    loc_41A10
loc_41A0A:
  41A0A  bset.b   #$7, $0(a6)
loc_41A10:
  41A10  bra.w    loc_4111C
loc_41A14:
  41A14  move.b   $17(a6), d2
  41A18  ror.b    #$2, d2
  41A1A  or.b     $1b(a6), d2
  41A1E  addi.b   #$b4, d7
  41A22  btst.b   #$6, $1(a6)
  41A28  bne.b    loc_41A80
loc_41A2A:
  41A2A  move.w   #$100, $a11100.l
loc_41A32:
  41A32  btst.b   #$0, $a11100.l
  41A3A  bne.b    loc_41A32
  41A3C  btst.b   #$7, $a01ffd.l
  41A44  beq.b    loc_41A56
  41A46  move.w   #$0, $a11100.l
  41A4E  nop
  41A50  nop
  41A52  nop
  41A54  bra.b    loc_41A2A
loc_41A56:
  41A56  tst.b    (a4)
  41A58  bmi.b    loc_41A56
  41A5A  move.b   d7, (a3)
  41A5C  nop
  41A5E  nop
  41A60  nop
  41A62  nop
  41A64  nop
loc_41A66:
  41A66  tst.b    (a4)
  41A68  bmi.b    loc_41A66
  41A6A  move.b   d2, $1(a3)
  41A6E  nop
  41A70  nop
  41A72  nop
  41A74  nop
  41A76  nop
  41A78  move.w   #$0, $a11100.l
loc_41A80:
  41A80  subi.b   #$b4, d7
  41A84  bra.w    loc_41108
  41A88  dc       0101 0101 0307 070f
loc_41A90:
  41A90  move.b   $15(a6), d0
  41A94  bsr.b    rotina_41A9A
  41A96  bra.w    loc_41112

rotina_41A9A:
  41A9A  btst.b   #$6, $1(a6)
  41AA0  bne.w    loc_41B4A
  41AA4  movea.l  $10(a6), a1
  41AA8  addq.l   #$4, a1
  41AAA  move.b   $19(a6), d2
  41AAE  and.w    #$7, d2
  41AB2  move.b   $41a88(pc, d2.w), d2
  41AB6  ror.b    #$3, d2
  41AB8  moveq    #$3, d3
  41ABA  moveq    #$40, d4
  41ABC  add.b    d7, d4
loc_41ABE:
  41ABE  move.b   (a1)+, d1
  41AC0  btst.b   #$0, d2
  41AC4  beq.b    loc_41AEC
  41AC6  move.b   d0, d1
  41AC8  add.b    $0(a5), d1
  41ACC  bcs.b    loc_41AE8
  41ACE  btst.b   #$7, d1
  41AD2  bne.b    loc_41AE8
  41AD4  btst.b   #$3, $1(a6)
  41ADA  beq.b    loc_41AE2
  41ADC  add.b    $70(a6), d1
  41AE0  bcs.b    loc_41AE8
loc_41AE2:
  41AE2  btst.b   #$7, d1
  41AE6  beq.b    loc_41AEC
loc_41AE8:
  41AE8  move.b   #$7f, d1
loc_41AEC:
  41AEC  move.w   #$100, $a11100.l
loc_41AF4:
  41AF4  btst.b   #$0, $a11100.l
  41AFC  bne.b    loc_41AF4
  41AFE  btst.b   #$7, $a01ffd.l
  41B06  beq.b    loc_41B18
  41B08  move.w   #$0, $a11100.l
  41B10  nop
  41B12  nop
  41B14  nop
  41B16  bra.b    loc_41AEC
loc_41B18:
  41B18  tst.b    (a4)
  41B1A  bmi.b    loc_41B18
  41B1C  move.b   d4, (a3)
  41B1E  nop
  41B20  nop
  41B22  nop
  41B24  nop
  41B26  nop
loc_41B28:
  41B28  tst.b    (a4)
  41B2A  bmi.b    loc_41B28
  41B2C  move.b   d1, $1(a3)
  41B30  nop
  41B32  nop
  41B34  nop
  41B36  nop
  41B38  nop
  41B3A  move.w   #$0, $a11100.l
  41B42  addq.b   #$4, d4
  41B44  rol.b    #$1, d2
  41B46  dbra     d3, loc_41ABE
loc_41B4A:
  41B4A  rts
loc_41B4C:
  41B4C  subi.b   #$f0, d2
  41B50  add.w    d2, d2
  41B52  move.w   $41b74(pc, d2.w), d2
  41B56  jsr      $41b74(pc, d2.w)
loc_41B5A:
  41B5A  btst.b   #$4, $0(a6)
  41B60  bne.b    loc_41B6A
  41B62  move.l   a0, $2(a6)
  41B66  bra.w    loc_40F06
loc_41B6A:
  41B6A  move.l   a0, $2(a6)
  41B6E  move.b   $12(a5), d7
  41B72  rts
  41B74  dc       0080 008e 00c8 00ea 0304 0278 0298 048e 00f2 08b4 0100 024c 039a 0128 02dc 0020
loc_41B94:
  41B94  moveq    #$0, d2
  41B96  move.b   (a0)+, d2
  41B98  subi.b   #$f0, d2
  41B9C  add.w    d2, d2
  41B9E  move.w   $41ba8(pc, d2.w), d2
  41BA2  jsr      $41ba8(pc, d2.w)
  41BA6  rts
  41BA8  dc       0880 0880 0884 000c 002c 001a
  41BB4  move.b   (a0)+, d0
  41BB6  move.b   d0, $73(a6)
loc_41BBA:
  41BBA  bset.b   #$5, $74(a6)
  41BC0  rts
  41BC2  move.b   (a0)+, d0
  41BC4  bne.b    loc_41BBA
  41BC6  bclr.b   #$5, $74(a6)
  41BCC  bset.b   #$1, $1(a6)
  41BD2  rts
  41BD4  move.b   (a0)+, d0
  41BD6  beq.b    loc_41BE0
  41BD8  bset.b   #$4, $74(a6)
  41BDE  rts
loc_41BE0:
  41BE0  bclr.b   #$4, $74(a6)
  41BE6  rts
  41BE8  dc       1018 3b40 0002 4e75 1018 4e75

fm_F0_instrumento:
  41BF4  move.b   (a0)+, d0
  41BF6  move.b   d0, $14(a6)
  41BFA  bset.b   #$0, $1(a6)
  41C00  rts

fm_F1_volume:
  41C02  moveq    #$0, d0
  41C04  move.b   (a0)+, d0
  41C06  btst.b   #$1f, d7
  41C0A  beq.b    loc_41C12
  41C0C  add.b    $78(a6), d0
  41C10  bra.b    loc_41C14
loc_41C12:
  41C12  subq.b   #$2, d0
loc_41C14:
  41C14  tst.b    d0
  41C16  bcc.b    loc_41C1C
  41C18  moveq    #$0, d0
  41C1A  bra.b    loc_41C24
loc_41C1C:
  41C1C  cmpi.b   #$13, d0
  41C20  bls.b    loc_41C24
  41C22  moveq    #$13, d0
loc_41C24:
  41C24  move.b   d0, $16(a6)
loc_41C28:
  41C28  lea.l    $4291a(pc), a1
  41C2C  move.b   (a1, d0.w), d0
  41C30  move.b   d0, $15(a6)
  41C34  bset.b   #$1, $1(a6)
  41C3A  rts

fm_F2_desafinacao:
  41C3C  sf.b     $77(a6)
  41C40  move.b   $1(a0), d0
  41C44  lsl.w    #$8, d0
  41C46  move.b   (a0), d0
  41C48  addq.w   #$2, a0
  41C4A  bsr.w    rotina_41F00
  41C4E  tst.b    (a0)+
  41C50  bne.b    loc_41C58
  41C52  move.w   d0, $20(a6)
  41C56  rts
loc_41C58:
  41C58  add.w    d0, $20(a6)
  41C5C  rts

cmd_F3_quantizacao:
  41C5E  move.b   (a0)+, d0
  41C60  move.b   d0, $18(a6)
  41C64  rts

fm_F8_panorama:
  41C66  move.b   (a0)+, d0
  41C68  move.b   d0, $17(a6)
  41C6C  bset.b   #$2, $1(a6)
  41C72  rts

fm_FA_registro:
  41C74  cmpi.w   #$8, $7a(a6)
  41C7A  beq.b    loc_41C9A
  41C7C  move.b   (a0)+, d0
  41C7E  move.b   (a0)+, d1
  41C80  lea.l    $90(a6), a1
  41C84  move.w   $7a(a6), d2
  41C88  add.w    d2, d2
  41C8A  adda.w   d2, a1
  41C8C  move.b   d0, (a1)+
  41C8E  move.b   d1, (a1)+
  41C90  bset.b   #$7, $0(a6)
  41C96  addq.w   #$1, $7a(a6)
loc_41C9A:
  41C9A  rts

cmd_FD_ligadura:
  41C9C  bset.b   #$1, $0(a6)
  41CA2  rts

fm_00_fim:
  41CA4  tst.l    $22(a6)
  41CA8  beq.b    loc_41CBE
  41CAA  btst.b   #$1f, d7
  41CAE  bne.b    loc_41CB8
  41CB0  btst.b   #$4, $c(a5)
  41CB6  bne.b    loc_41CBE
loc_41CB8:
  41CB8  movea.l  $22(a6), a0
  41CBC  rts
loc_41CBE:
  41CBE  btst.b   #$6, $1(a6)
  41CC4  bne.b    loc_41D20
loc_41CC6:
  41CC6  move.w   #$100, $a11100.l
loc_41CCE:
  41CCE  btst.b   #$0, $a11100.l
  41CD6  bne.b    loc_41CCE
  41CD8  btst.b   #$7, $a01ffd.l
  41CE0  beq.b    loc_41CF2
  41CE2  move.w   #$0, $a11100.l
  41CEA  nop
  41CEC  nop
  41CEE  nop
  41CF0  bra.b    loc_41CC6
loc_41CF2:
  41CF2  tst.b    (a4)
  41CF4  bmi.b    loc_41CF2
  41CF6  move.b   #$28, (a4)
  41CFA  nop
  41CFC  nop
  41CFE  nop
  41D00  nop
  41D02  nop
loc_41D04:
  41D04  tst.b    (a4)
  41D06  bmi.b    loc_41D04
  41D08  move.b   $12(a5), $1(a4)
  41D0E  nop
  41D10  nop
  41D12  nop
  41D14  nop
  41D16  nop
  41D18  move.w   #$0, $a11100.l
loc_41D20:
  41D20  bset.b   #$4, $0(a6)
  41D26  clr.b    $1a(a6)
  41D2A  btst.b   #$1f, d7
  41D2E  beq.w    loc_41DBE
  41D32  bsr.w    fm_solta_nota
  41D36  lea.l    -$500(a6), a1
  41D3A  bclr.b   #$6, $1(a1)
  41D40  bset.b   #$0, $1(a1)
  41D46  bset.b   #$7, $1(a1)
  41D4C  lea.l    $d(a5), a1
  41D50  move.w   d7, d0
  41D52  subq.w   #$1, d0
  41D54  clr.b    (a1, d0.w)
  41D58  move.b   d7, d0
  41D5A  andi.b   #$3, d0
  41D5E  cmpi.b   #$2, d0
  41D62  bne.b    loc_41DBE
loc_41D64:
  41D64  move.w   #$100, $a11100.l
loc_41D6C:
  41D6C  btst.b   #$0, $a11100.l
  41D74  bne.b    loc_41D6C
  41D76  btst.b   #$7, $a01ffd.l
  41D7E  beq.b    loc_41D90
  41D80  move.w   #$0, $a11100.l
  41D88  nop
  41D8A  nop
  41D8C  nop
  41D8E  bra.b    loc_41D64
loc_41D90:
  41D90  tst.b    (a4)
  41D92  bmi.b    loc_41D90
  41D94  move.b   #$27, (a4)
  41D98  nop
  41D9A  nop
  41D9C  nop
  41D9E  nop
  41DA0  nop
loc_41DA2:
  41DA2  tst.b    (a4)
  41DA4  bmi.b    loc_41DA2
  41DA6  move.b   #$f, $1(a4)
  41DAC  nop
  41DAE  nop
  41DB0  nop
  41DB2  nop
  41DB4  nop
  41DB6  move.w   #$0, $a11100.l
loc_41DBE:
  41DBE  rts

fm_FB_volume_relativo:
  41DC0  moveq    #$0, d0
  41DC2  move.b   (a0)+, d0
  41DC4  add.b    d0, $16(a6)
  41DC8  bpl.b    loc_41DD0
  41DCA  sf.b     $16(a6)
  41DCE  bra.b    loc_41DDE
loc_41DD0:
  41DD0  cmpi.b   #$13, $16(a6)
  41DD6  bls.b    loc_41DDE
  41DD8  move.b   #$13, $16(a6)
loc_41DDE:
  41DDE  move.b   $16(a6), d0
  41DE2  bra.w    loc_41C28
  41DE6  dc       2d48 0022 4e75

cmd_F5_repete_inicio:
  41DEC  addq.w   #$2, a0
  41DEE  moveq    #$0, d0
  41DF0  move.b   $27(a6), d0
  41DF4  lea.l    $28(a6), a1
  41DF8  lea.l    $30(a6), a2
  41DFC  clr.b    (a1, d0.w)
  41E00  lsl.w    #$2, d0
  41E02  move.l   a0, (a2, d0.w)
  41E06  addq.b   #$1, $27(a6)
  41E0A  rts

cmd_F6_repete_fim:
  41E0C  moveq    #$0, d0
  41E0E  move.b   $27(a6), d0
  41E12  subq.b   #$1, d0
  41E14  lea.l    $28(a6), a1
  41E18  lea.l    $30(a6), a2
  41E1C  move.w   d0, d1
  41E1E  lsl.w    #$2, d1
  41E20  tst.b    (a1, d0.w)
  41E24  bne.b    loc_41E3C
  41E26  addq.w   #$1, a0
  41E28  move.b   (a0)+, (a1, d0.w)
  41E2C  addq.w   #$2, a0
  41E2E  move.l   a2, -(a7)
  41E30  lea.l    $50(a6), a2
  41E34  move.l   a0, (a2, d1.w)
  41E38  movea.l  (a7)+, a2
  41E3A  subq.l   #$4, a0
loc_41E3C:
  41E3C  subq.b   #$1, (a1, d0.w)
  41E40  beq.b    loc_41E48
  41E42  movea.l  (a2, d1.w), a0
  41E46  bra.b    loc_41E4E
loc_41E48:
  41E48  addq.l   #$4, a0
  41E4A  subq.b   #$1, $27(a6)
loc_41E4E:
  41E4E  rts

cmd_FE_sai_na_ultima:
  41E50  addq.w   #$2, a0
  41E52  moveq    #$0, d0
  41E54  move.b   $27(a6), d0
  41E58  subq.b   #$1, d0
  41E5A  lea.l    $28(a6), a1
  41E5E  lea.l    $50(a6), a2
  41E62  move.w   d0, d1
  41E64  lsl.w    #$2, d1
  41E66  cmpi.b   #$1, (a1, d0.w)
  41E6C  bne.b    loc_41E76
  41E6E  movea.l  (a2, d1.w), a0
  41E72  subq.b   #$1, $27(a6)
loc_41E76:
  41E76  rts

cmd_F4_vibrato:
  41E78  moveq    #$0, d0
  41E7A  move.b   (a0)+, d0
  41E7C  add.w    d0, d0
  41E7E  move.w   $41e88(pc, d0.w), d0
  41E82  jsr      $41e88(pc, d0.w)
  41E86  rts
  41E88  dc       000e 001e 0026 002e 003a 0046 0068
  41E96  bsr.b    rotina_41EB6
  41E98  bsr.b    rotina_41EC2
  41E9A  bsr.b    rotina_41ED8
  41E9C  bsr.b    rotina_41EF0
  41E9E  bset.b   #$6, $0(a6)
  41EA4  rts
  41EA6  bclr.b   #$6, $0(a6)
  41EAC  rts
  41EAE  bset.b   #$6, $0(a6)
  41EB4  rts

rotina_41EB6:
  41EB6  move.b   (a0)+, d0
  41EB8  move.b   d0, $7e(a6)
  41EBC  move.b   d0, $84(a6)
  41EC0  rts

rotina_41EC2:
  41EC2  move.b   (a0)+, d0
  41EC4  move.b   d0, $7f(a6)
  41EC8  move.b   d0, $85(a6)
  41ECC  rts
  41ECE  bsr.b    rotina_41ED8
  41ED0  move.b   $7f(a6), $85(a6)
  41ED6  rts

rotina_41ED8:
  41ED8  moveq    #$0, d0
  41EDA  move.b   $1(a0), d0
  41EDE  lsl.w    #$8, d0
  41EE0  move.b   (a0), d0
  41EE2  addq.w   #$2, a0
  41EE4  bsr.b    rotina_41F00
  41EE6  move.w   d0, $82(a6)
  41EEA  move.w   d0, $86(a6)
  41EEE  rts

rotina_41EF0:
  41EF0  moveq    #$0, d0
  41EF2  move.b   (a0)+, d0
  41EF4  move.w   d0, $80(a6)
  41EF8  lsr.w    #$1, d0
  41EFA  move.w   d0, $88(a6)
  41EFE  rts

rotina_41F00:
  41F00  cmpi.b   #$80, d7
  41F04  bcs.b    loc_41F0C
  41F06  muls.w   #$10a, d0
  41F0A  asr.l    #$8, d0
loc_41F0C:
  41F0C  rts

fm_FC_lfo:
  41F0E  lea.l    $8a(a6), a1
  41F12  move.b   (a0)+, (a1)+
  41F14  move.b   (a0)+, (a1)+
  41F16  move.b   (a0)+, (a1)+
  41F18  lea.l    $8a(a6), a1
  41F1C  move.b   (a1)+, d0
  41F1E  ori.b    #$8, d0
  41F22  btst.b   #$6, $1(a6)
  41F28  bne.b    loc_41F82
loc_41F2A:
  41F2A  move.w   #$100, $a11100.l
loc_41F32:
  41F32  btst.b   #$0, $a11100.l
  41F3A  bne.b    loc_41F32
  41F3C  btst.b   #$7, $a01ffd.l
  41F44  beq.b    loc_41F56
  41F46  move.w   #$0, $a11100.l
  41F4E  nop
  41F50  nop
  41F52  nop
  41F54  bra.b    loc_41F2A
loc_41F56:
  41F56  tst.b    (a4)
  41F58  bmi.b    loc_41F56
  41F5A  move.b   #$22, (a4)
  41F5E  nop
  41F60  nop
  41F62  nop
  41F64  nop
  41F66  nop
loc_41F68:
  41F68  tst.b    (a4)
  41F6A  bmi.b    loc_41F68
  41F6C  move.b   d0, $1(a4)
  41F70  nop
  41F72  nop
  41F74  nop
  41F76  nop
  41F78  nop
  41F7A  move.w   #$0, $a11100.l
loc_41F82:
  41F82  move.b   (a1)+, d0
  41F84  move.b   (a1)+, d1
  41F86  lsl.b    #$4, d1
  41F88  or.b     d1, d0
  41F8A  move.b   d0, $1b(a6)
  41F8E  move.b   $17(a6), d2
  41F92  ror.b    #$2, d2
  41F94  and.b    #$c0, d2
  41F98  or.b     d0, d2
  41F9A  addi.b   #$b4, d7
  41F9E  btst.b   #$6, $1(a6)
  41FA4  bne.b    loc_41FFC
loc_41FA6:
  41FA6  move.w   #$100, $a11100.l
loc_41FAE:
  41FAE  btst.b   #$0, $a11100.l
  41FB6  bne.b    loc_41FAE
  41FB8  btst.b   #$7, $a01ffd.l
  41FC0  beq.b    loc_41FD2
  41FC2  move.w   #$0, $a11100.l
  41FCA  nop
  41FCC  nop
  41FCE  nop
  41FD0  bra.b    loc_41FA6
loc_41FD2:
  41FD2  tst.b    (a4)
  41FD4  bmi.b    loc_41FD2
  41FD6  move.b   d7, (a3)
  41FD8  nop
  41FDA  nop
  41FDC  nop
  41FDE  nop
  41FE0  nop
loc_41FE2:
  41FE2  tst.b    (a4)
  41FE4  bmi.b    loc_41FE2
  41FE6  move.b   d2, $1(a3)
  41FEA  nop
  41FEC  nop
  41FEE  nop
  41FF0  nop
  41FF2  nop
  41FF4  move.w   #$0, $a11100.l
loc_41FFC:
  41FFC  subi.b   #$b4, d7
  42000  rts

fm_F7_canal3_especial:
  42002  lea.l    $1c(a6), a1
  42006  move.b   (a0)+, (a1)+
  42008  move.b   (a0)+, (a1)+
  4200A  move.b   (a0)+, (a1)+
  4200C  move.b   (a0)+, (a1)+
  4200E  move.b   d7, d1
  42010  andi.b   #$3, d1
  42014  cmpi.b   #$2, d1
  42018  bne.b    loc_42026
  4201A  tst.l    $1c(a6)
  4201E  beq.b    loc_42028
  42020  move.b   #$40, $1a(a6)
loc_42026:
  42026  rts
loc_42028:
  42028  clr.b    $1a(a6)
  4202C  rts
loc_4202E:
  4202E  rts

psg_canal:
  42030  move.b   d7, $12(a5)
  42034  tst.b    $1a(a6)
  42038  beq.b    loc_4203E
  4203A  move.b   $1a(a6), d7
loc_4203E:
  4203E  btst.b   #$4, $0(a6)
  42044  beq.b    loc_42048
  42046  rts
loc_42048:
  42048  subq.b   #$1, $7(a6)
  4204C  bne.b    loc_42098
  4204E  btst.b   #$1, $0(a6)
  42054  bne.b    loc_42098
  42056  bclr.b   #$2, $0(a6)
  4205C  btst.b   #$4, $1(a6)
  42062  bne.b    loc_4208E
  42064  btst.b   #$5, $74(a6)
  4206A  bne.b    loc_42076
  4206C  sf.b     $1c(a6)
  42070  bsr.w    rotina_422B4
  42074  bra.b    loc_42098
loc_42076:
  42076  move.b   $16(a6), d0
  4207A  sub.b    $73(a6), d0
  4207E  lsr.b    #$1, d0
  42080  eori.b   #$f, d0
  42084  move.b   d0, $15(a6)
  42088  bsr.w    rotina_422C4
  4208C  bra.b    loc_42098
loc_4208E:
  4208E  andi.b   #$f8, $74(a6)
  42094  bsr.w    rotina_42376
loc_42098:
  42098  subq.b   #$1, $6(a6)
  4209C  bne.w    loc_42194
  420A0  andi.b   #$f2, $0(a6)
loc_420A6:
  420A6  movea.l  $2(a6), a0
  420AA  moveq    #$0, d2
  420AC  move.b   (a0)+, d2
  420AE  cmpi.b   #$f0, d2
  420B2  bcc.w    loc_423C4
  420B6  tst.b    d2
  420B8  bne.b    loc_420C2
  420BA  bsr.w    psg_00_fim
  420BE  bra.w    loc_423D2
loc_420C2:
  420C2  bclr.b   #$7, d2
  420C6  bne.w    loc_4214C
  420CA  bclr.b   #$3, $0(a6)
  420D0  bset.b   #$2, $0(a6)
  420D6  moveq    #$0, d3
  420D8  move.b   (a0)+, d3
  420DA  move.b   $77(a6), $76(a6)
  420E0  move.b   d3, $77(a6)
  420E4  cmp.b    $76(a6), d3
  420E8  bne.b    loc_420F2
  420EA  btst.b   #$1, $0(a6)
  420F0  bne.b    loc_42116
loc_420F2:
  420F2  bsr.w    rotina_40DE4
  420F6  btst.b   #$4, $1(a6)
  420FC  beq.b    loc_42116
  420FE  move.b   #$1, $74(a6)
  42104  move.b   $8a(a6), $1c(a6)
  4210A  movem.l  d2-d3, -(a7)
  4210E  bsr.w    rotina_42388
  42112  movem.l  (a7)+, d2-d3
loc_42116:
  42116  move.w   d3, d4
  42118  lea.l    $42956(pc), a2
  4211C  andi.b   #$f, d3
  42120  add.w    d3, d3
  42122  move.w   (a2, d3.w), d0
  42126  lsr.w    #$4, d4
  42128  lsr.w    d4, d0
  4212A  move.b   d4, $75(a6)
  4212E  move.w   d0, $a(a6)
  42132  move.b   d2, $6(a6)
  42136  move.b   $18(a6), d6
  4213A  cmp.b    d6, d2
  4213C  bhi.b    loc_42144
  4213E  move.b   $6(a6), d2
  42142  bra.b    loc_42146
loc_42144:
  42144  sub.b    d6, d2
loc_42146:
  42146  move.b   d2, $7(a6)
  4214A  bra.b    loc_4217C
loc_4214C:
  4214C  btst.b   #$1, $0(a6)
  42152  bne.b    loc_42174
  42154  btst.b   #$4, $74(a6)
  4215A  bne.b    loc_42164
  4215C  btst.b   #$5, $74(a6)
  42162  bne.b    loc_4216E
loc_42164:
  42164  bsr.w    rotina_422B4
  42168  move.w   #$ffff, $8(a6)
loc_4216E:
  4216E  bset.b   #$3, $0(a6)
loc_42174:
  42174  move.b   d2, $6(a6)
  42178  move.b   d2, $7(a6)
loc_4217C:
  4217C  bclr.b   #$1, $0(a6)
  42182  cmpi.b   #$fd, (a0)
  42186  bne.b    loc_42190
  42188  bset.b   #$1, $0(a6)
  4218E  addq.w   #$1, a0
loc_42190:
  42190  move.l   a0, $2(a6)
loc_42194:
  42194  btst.b   #$4, $1(a6)
  4219A  beq.b    loc_421A2
  4219C  bsr.w    rotina_422F8
  421A0  bra.b    loc_421BA
loc_421A2:
  421A2  btst.b   #$2, $0(a6)
  421A8  beq.b    loc_421BA
  421AA  move.b   $16(a6), d0
  421AE  eori.b   #$f, d0
  421B2  move.b   d0, $15(a6)
  421B6  bsr.w    rotina_422C4
loc_421BA:
  421BA  bsr.w    vibrato_passo
  421BE  btst.b   #$1f, d7
  421C2  bne.w    loc_4225E
  421C6  btst.b   #$2, $c(a5)
  421CC  beq.b    loc_421F6
  421CE  subq.b   #$1, $71(a6)
  421D2  bne.w    loc_4225E
  421D6  move.b   $72(a6), d0
  421DA  sub.b    d0, $70(a6)
  421DE  move.b   $9(a5), d0
  421E2  cmp.b    $70(a6), d0
  421E6  bne.b    loc_4224E
  421E8  bclr.b   #$3, $c(a5)
  421EE  bclr.b   #$2, $c(a5)
  421F4  bra.b    loc_4224E
loc_421F6:
  421F6  btst.b   #$1, $c(a5)
  421FC  beq.b    loc_4225E
  421FE  bset.b   #$3, $1(a6)
  42204  bne.b    loc_42216
  42206  clr.b    $70(a6)
  4220A  move.b   $8(a5), $72(a6)
  42210  move.b   $a(a5), $71(a6)
loc_42216:
  42216  subq.b   #$1, $71(a6)
  4221A  bne.b    loc_4225E
  4221C  move.b   $72(a6), d0
  42220  add.b    d0, $70(a6)
  42224  move.b   $70(a6), d0
  42228  cmp.b    $9(a5), d0
  4222C  bcs.b    loc_4224E
  4222E  move.b   $9(a5), $70(a6)
  42234  btst.b   #$3, $c(a5)
  4223A  bne.b    loc_4224E
  4223C  clr.l    $22(a6)
  42240  bset.b   #$4, $0(a6)
  42246  bset.b   #$0, $c(a5)
  4224C  bra.b    loc_4225E
loc_4224E:
  4224E  move.b   $a(a5), $71(a6)
  42254  btst.b   #$2, $0(a6)
  4225A  bne.b    loc_4225E
  4225C  bsr.b    rotina_422C4
loc_4225E:
  4225E  move.w   $20(a6), d0
  42262  add.w    $7c(a6), d0
  42266  moveq    #$0, d1
  42268  move.b   $75(a6), d1
  4226C  asr.w    d1, d0
  4226E  add.w    $a(a6), d0
  42272  cmpi.w   #$1, d0
  42276  bge.b    loc_4227C
  42278  moveq    #$1, d0
  4227A  bra.b    loc_42286
loc_4227C:
  4227C  cmpi.w   #$3ff, d0
  42280  ble.b    loc_42286
  42282  move.w   #$3ff, d0
loc_42286:
  42286  cmp.w    $8(a6), d0
  4228A  beq.b    loc_422B2
  4228C  move.w   d0, $8(a6)
  42290  tst.b    $1a(a6)
  42294  bne.b    loc_422B2
  42296  btst.b   #$6, $1(a6)
  4229C  bne.b    loc_422B2
  4229E  move.w   d0, d1
  422A0  andi.b   #$f, d0
  422A4  or.b     $12(a5), d0
  422A8  move.b   d0, (a3)
  422AA  lsr.w    #$4, d1
  422AC  andi.b   #$3f, d1
  422B0  move.b   d1, (a3)
loc_422B2:
  422B2  rts

rotina_422B4:
  422B4  moveq    #$1f, d0
  422B6  or.b     d7, d0
  422B8  btst.b   #$6, $1(a6)
  422BE  bne.b    loc_422C2
  422C0  move.b   d0, (a3)
loc_422C2:
  422C2  rts

rotina_422C4:
  422C4  move.b   $15(a6), d0
  422C8  btst.b   #$3, $1(a6)
  422CE  beq.b    loc_422D8
  422D0  move.b   $70(a6), d1
  422D4  lsr.b    #$3, d1
  422D6  add.b    d1, d0
loc_422D8:
  422D8  btst.b   #$4, d0
  422DC  beq.b    loc_422E0
  422DE  moveq    #$f, d0
loc_422E0:
  422E0  ori.b    #$10, d0
  422E4  move.b   d7, d1
  422E6  andi.b   #$f0, d1
  422EA  or.b     d1, d0
  422EC  btst.b   #$6, $1(a6)
  422F2  bne.b    loc_422F6
  422F4  move.b   d0, (a3)
loc_422F6:
  422F6  rts

rotina_422F8:
  422F8  btst.b   #$0, $74(a6)
  422FE  beq.b    loc_42322
  42300  move.b   $1c(a6), d0
  42304  move.b   $8b(a6), d1
  42308  add.b    d1, d0
  4230A  bcc.b    loc_42310
  4230C  move.b   #$ff, d0
loc_42310:
  42310  move.b   d0, $1c(a6)
  42314  cmpi.b   #$ff, d0
  42318  bne.b    rotina_42388
  4231A  eori.b   #$3, $74(a6)
  42320  bra.b    rotina_42388
loc_42322:
  42322  btst.b   #$1, $74(a6)
  42328  beq.b    loc_42350
  4232A  move.b   $1c(a6), d0
  4232E  move.b   $8c(a6), d1
  42332  move.b   $8d(a6), d2
  42336  sub.b    d1, d0
  42338  bcs.b    loc_4233E
  4233A  cmp.b    d2, d0
  4233C  bcc.b    loc_42340
loc_4233E:
  4233E  move.b   d2, d0
loc_42340:
  42340  move.b   d0, $1c(a6)
  42344  cmp.b    d2, d0
  42346  bne.b    rotina_42388
  42348  eori.b   #$6, $74(a6)
  4234E  bra.b    rotina_42388
loc_42350:
  42350  btst.b   #$2, $74(a6)
  42356  beq.b    rotina_42376
  42358  move.b   $1c(a6), d0
  4235C  move.b   $8e(a6), d1
  42360  sub.b    d1, d0
  42362  bcc.b    loc_42366
  42364  moveq    #$0, d0
loc_42366:
  42366  move.b   d0, $1c(a6)
  4236A  tst.b    d0
  4236C  bne.b    rotina_42388
  4236E  andi.b   #$f8, $74(a6)
  42374  bra.b    rotina_42388

rotina_42376:
  42376  move.b   $1c(a6), d0
  4237A  move.b   $8f(a6), d1
  4237E  sub.b    d1, d0
  42380  bcc.b    loc_42384
  42382  moveq    #$0, d0
loc_42384:
  42384  move.b   d0, $1c(a6)

rotina_42388:
  42388  moveq    #$0, d0
  4238A  move.b   $1c(a6), d0
  4238E  moveq    #$0, d2
  42390  move.b   $16(a6), d2
  42394  addq.b   #$1, d2
  42396  mulu.w   d2, d0
  42398  lsr.w    #$8, d0
  4239A  btst.b   #$2, $0(a6)
  423A0  bne.b    loc_423B0
  423A2  btst.b   #$5, $74(a6)
  423A8  beq.b    loc_423B0
  423AA  add.b    $73(a6), d0
  423AE  lsr.b    #$1, d0
loc_423B0:
  423B0  eori.b   #$f, d0
  423B4  move.b   d0, $15(a6)
  423B8  bsr.w    rotina_422C4
  423BC  move.b   $1c(a6), $17(a6)
  423C2  rts
loc_423C4:
  423C4  subi.b   #$f0, d2
  423C8  add.w    d2, d2
  423CA  move.w   $423e8(pc, d2.w), d2
  423CE  jsr      $423e8(pc, d2.w)
loc_423D2:
  423D2  btst.b   #$4, $0(a6)
  423D8  bne.b    loc_423E2
  423DA  move.l   a0, $2(a6)
  423DE  bra.w    loc_420A6
loc_423E2:
  423E2  move.l   a0, $2(a6)
  423E6  rts
  423E8  dc       0074 00ac 0020 f876 fa90 fa04 fa24 00fc 0178 0040 005c 00cc fc46 f8b4 fa68 f7ac
loc_42408:
  42408  move.w   #$0, $8(a6)
  4240E  move.b   $1(a0), d0
  42412  lsl.w    #$8, d0
  42414  move.b   (a0), d0
  42416  addq.w   #$2, a0
  42418  tst.b    (a0)+
  4241A  bne.b    loc_42422
  4241C  move.w   d0, $20(a6)
  42420  rts
loc_42422:
  42422  add.w    d0, $20(a6)
  42426  rts
loc_42428:
  42428  move.b   (a0)+, d0
  4242A  rts
  4242C  move.b   (a0)+, d0
  4242E  move.b   (a0)+, d0
  42430  rts
loc_42432:
  42432  move.b   (a0)+, d0
  42434  move.b   (a0)+, d0
  42436  move.b   (a0)+, d0
  42438  rts
loc_4243A:
  4243A  move.b   (a0)+, d0
  4243C  move.b   (a0)+, d0
  4243E  move.b   (a0)+, d0
  42440  move.b   (a0)+, d0
  42442  rts
loc_42444:
  42444  lea.l    $8a(a6), a1
  42448  move.b   (a0)+, (a1)+
  4244A  move.b   (a0)+, (a1)+
  4244C  move.b   (a0)+, (a1)+
  4244E  move.b   (a0)+, (a1)+
  42450  move.b   (a0)+, (a1)+
  42452  move.b   (a0)+, (a1)+
  42454  bset.b   #$4, $1(a6)
  4245A  rts

psg_F0_envelope:
  4245C  moveq    #$0, d0
  4245E  move.b   (a0)+, d0
  42460  move.b   d0, $14(a6)
  42464  lea.l    $4296e(pc), a1
  42468  lea.l    $8a(a6), a2
  4246C  add.w    d0, d0
  4246E  adda.w   d0, a1
  42470  add.w    d0, d0
  42472  adda.w   d0, a1
  42474  move.b   (a1)+, (a2)+
  42476  move.b   (a1)+, (a2)+
  42478  move.b   (a1)+, (a2)+
  4247A  move.b   (a1)+, (a2)+
  4247C  move.b   (a1)+, (a2)+
  4247E  move.b   (a1)+, (a2)+
  42480  bset.b   #$4, $1(a6)
  42486  bclr.b   #$7, $1(a6)
  4248C  beq.b    loc_42492
  4248E  move.w   d0, $8(a6)
loc_42492:
  42492  rts

psg_F1_volume:
  42494  move.b   (a0)+, d0
  42496  btst.b   #$1f, d7
  4249A  beq.b    loc_424A0
  4249C  add.b    $78(a6), d0
loc_424A0:
  424A0  tst.b    d0
  424A2  bpl.b    loc_424A6
  424A4  moveq    #$0, d0
loc_424A6:
  424A6  move.b   d0, $16(a6)
  424AA  eori.b   #$f, d0
  424AE  move.b   d0, $15(a6)
  424B2  rts
loc_424B4:
  424B4  moveq    #$0, d0
  424B6  move.b   (a0)+, d0
  424B8  add.b    d0, $16(a6)
  424BC  cmpi.b   #$f, $16(a6)
  424C2  ble.b    loc_424CC
  424C4  move.b   #$f, $16(a6)
  424CA  bra.b    loc_424D6
loc_424CC:
  424CC  tst.b    $16(a6)
  424D0  bge.b    loc_424D6
  424D2  sf.b     $16(a6)
loc_424D6:
  424D6  move.b   $16(a6), d0
  424DA  eori.b   #$f, d0
  424DE  move.b   d0, $15(a6)
  424E2  rts

psg_F7_modo_ruido:
  424E4  move.b   (a0)+, d0
  424E6  cmpi.b   #$8, d0
  424EA  beq.b    loc_42542
  424EC  btst.b   #$6, $1(a6)
  424F2  bne.b    loc_424F6
  424F4  move.b   d7, (a3)
loc_424F6:
  424F6  btst.b   #$1f, d7
  424FA  bne.b    loc_42508
  424FC  move.w   d7, d0
  424FE  lsr.w    #$5, d0
  42500  subq.w   #$3, d0
  42502  move.b   d0, $13(a5)
  42506  bra.b    loc_42528
loc_42508:
  42508  tst.b    $13(a5)
  4250C  beq.b    loc_42528
  4250E  moveq    #$0, d0
  42510  move.b   $13(a5), d0
  42514  subq.w   #$1, d0
  42516  mulu.w   #$a0, d0
  4251A  lea.l    $ffa1f4.l, a1
  42520  adda.w   d0, a1
  42522  bset.b   #$6, $1(a1)
loc_42528:
  42528  move.b   #$e0, d0
  4252C  move.b   d0, $1a(a6)
  42530  move.b   d0, d7
  42532  or.b     #$4, d0
  42536  btst.b   #$6, $1(a6)
  4253C  bne.b    loc_42540
  4253E  move.b   d0, (a3)
loc_42540:
  42540  rts
loc_42542:
  42542  btst.b   #$1f, d7
  42546  bne.b    loc_4254C
  42548  sf.b     $13(a5)
loc_4254C:
  4254C  sf.b     $1a(a6)
  42550  move.b   $12(a5), d7
  42554  btst.b   #$6, $1(a6)
  4255A  bne.b    loc_4255E
  4255C  move.b   d7, (a3)
loc_4255E:
  4255E  rts

psg_F8_freq_ruido:
  42560  move.b   (a0)+, d0
  42562  moveq    #$0, d1
  42564  cmpi.b   #$b, d0
  42568  bls.b    loc_42576
  4256A  cmpi.b   #$16, d0
  4256E  bhi.b    loc_42574
  42570  moveq    #$1, d1
  42572  bra.b    loc_42576
loc_42574:
  42574  moveq    #$2, d1
loc_42576:
  42576  btst.b   #$6, $1(a6)
  4257C  bne.b    loc_42580
  4257E  move.b   d7, (a3)
loc_42580:
  42580  move.b   d1, $1b(a6)
  42584  move.b   $1a(a6), d0
  42588  or.b     $1b(a6), d0
  4258C  or.b     #$4, d0
  42590  btst.b   #$6, $1(a6)
  42596  bne.b    loc_4259A
  42598  move.b   d0, (a3)
loc_4259A:
  4259A  move.b   $1a(a6), d7
  4259E  rts

psg_00_fim:
  425A0  tst.l    $22(a6)
  425A4  beq.b    loc_425BA
  425A6  btst.b   #$1f, d7
  425AA  bne.b    loc_425BA
  425AC  btst.b   #$4, $c(a5)
  425B2  bne.b    loc_425BA
  425B4  movea.l  $22(a6), a0
  425B8  rts
loc_425BA:
  425BA  bset.b   #$4, $0(a6)
  425C0  btst.b   #$1f, d7
  425C4  beq.b    loc_4262C
  425C6  tst.b    $1a(a6)
  425CA  cmp.b    #$e0, d7
  425CE  bne.b    loc_4260E
  425D0  sf.b     $1a(a6)
  425D4  moveq    #$0, d1
  425D6  move.b   $13(a5), d1
  425DA  beq.b    loc_4262C
  425DC  subq.w   #$1, d1
  425DE  mulu.w   #$a0, d1
  425E2  lea.l    $ffa1f4.l, a2
  425E8  adda.w   d1, a2
  425EA  bclr.b   #$6, $1(a2)
  425F0  move.b   $1a(a2), d0
  425F4  beq.b    loc_42608
  425F6  or.b     $1b(a2), d0
  425FA  or.b     #$4, d0
  425FE  btst.b   #$6, $1(a6)
  42604  bne.b    loc_42608
  42606  move.b   d0, (a3)
loc_42608:
  42608  sf.b     $10(a5)
  4260C  bra.b    loc_4262C
loc_4260E:
  4260E  lea.l    -$500(a6), a1
  42612  move.w   #$0, $8(a1)
  42618  bclr.b   #$6, $1(a1)
  4261E  lea.l    $f(a5), a1
  42622  move.w   d7, d0
  42624  lsr.w    #$5, d0
  42626  subq.w   #$5, d0
  42628  sf.b     (a1, d0.w)
loc_4262C:
  4262C  rts

dac_canal:
  4262E  move.b   d7, $12(a5)
  42632  btst.b   #$4, $0(a6)
  42638  beq.b    loc_4263C
  4263A  rts
loc_4263C:
  4263C  btst.b   #$2, d7
  42640  beq.b    loc_42644
  42642  subq.b   #$4, d7
loc_42644:
  42644  subq.b   #$1, $7(a6)
  42648  bne.w    loc_4264C
loc_4264C:
  4264C  subq.b   #$1, $6(a6)
  42650  bne.b    loc_426CC
  42652  andi.b   #$f0, $0(a6)
loc_42658:
  42658  movea.l  $2(a6), a0
  4265C  moveq    #$0, d2
  4265E  move.b   (a0)+, d2
  42660  cmpi.b   #$f0, d2
  42664  bcc.w    loc_42836
  42668  tst.b    d2
  4266A  bne.b    loc_42674
  4266C  bsr.w    rotina_4289A
  42670  bra.w    loc_42844
loc_42674:
  42674  bclr.b   #$7, d2
  42678  bne.b    loc_426B4
  4267A  bclr.b   #$3, $0(a6)
  42680  bset.b   #$2, $0(a6)
  42686  moveq    #$0, d0
  42688  move.b   (a0)+, d0
  4268A  move.w   d0, $a(a6)
  4268E  move.b   d2, $6(a6)
  42692  move.b   $18(a6), d6
  42696  cmp.b    d6, d2
  42698  bhi.b    loc_426A2
  4269A  move.b   #$1, $7(a6)
  426A0  bra.b    loc_426A8
loc_426A2:
  426A2  sub.b    d6, d2
  426A4  move.b   d2, $7(a6)
loc_426A8:
  426A8  move.l   a0, $2(a6)
  426AC  bset.b   #$5, $1(a6)
  426B2  bra.b    loc_426CC
loc_426B4:
  426B4  bset.b   #$3, $0(a6)
  426BA  bclr.b   #$2, $0(a6)
  426C0  move.b   d2, $6(a6)
  426C4  move.b   d2, $7(a6)
  426C8  move.l   a0, $2(a6)
loc_426CC:
  426CC  btst.b   #$2, $c(a5)
  426D2  beq.b    loc_426FC
  426D4  subq.b   #$1, $71(a6)
  426D8  bne.w    loc_42760
  426DC  move.b   $72(a6), d0
  426E0  sub.b    d0, $70(a6)
  426E4  move.b   $9(a5), d0
  426E8  cmp.b    $70(a6), d0
  426EC  bne.b    loc_42754
  426EE  bclr.b   #$3, $c(a5)
  426F4  bclr.b   #$2, $c(a5)
  426FA  bra.b    loc_42754
loc_426FC:
  426FC  btst.b   #$1, $c(a5)
  42702  beq.b    loc_42760
  42704  bset.b   #$3, $1(a6)
  4270A  bne.b    loc_4271C
  4270C  clr.b    $70(a6)
  42710  move.b   $8(a5), $72(a6)
  42716  move.b   $a(a5), $71(a6)
loc_4271C:
  4271C  subq.b   #$1, $71(a6)
  42720  bne.b    loc_42760
  42722  move.b   $72(a6), d0
  42726  add.b    d0, $70(a6)
  4272A  move.b   $70(a6), d0
  4272E  cmp.b    $9(a5), d0
  42732  bcs.b    loc_42754
  42734  move.b   $9(a5), $70(a6)
  4273A  btst.b   #$3, $c(a5)
  42740  bne.b    loc_42754
  42742  clr.l    $22(a6)
  42746  bset.b   #$4, $0(a6)
  4274C  bset.b   #$0, $c(a5)
  42752  bra.b    loc_42760
loc_42754:
  42754  move.b   $a(a5), $71(a6)
  4275A  bset.b   #$1, $1(a6)
loc_42760:
  42760  bclr.b   #$2, $1(a6)
  42766  bne.b    loc_427C6
loc_42768:
  42768  nop
  4276A  bclr.b   #$5, $1(a6)
  42770  beq.b    loc_427C0
  42772  btst.b   #$6, $1(a6)
  42778  bne.b    loc_427C0
  4277A  btst.b   #$1, $0(a6)
  42780  bne.b    loc_427C0
  42782  btst.b   #$3, $1(a6)
  42788  beq.b    loc_42792
  4278A  cmpi.b   #$20, $70(a6)
  42790  bcc.b    loc_427C0
loc_42792:
  42792  tst.b    $19(a6)
  42796  bne.b    loc_427C0
  42798  move.b   $14(a6), d6
  4279C  addi.b   #$80, d6
  427A0  move.w   #$100, $a11100.l
loc_427A8:
  427A8  btst.b   #$0, $a11100.l
  427B0  bne.b    loc_427A8
  427B2  move.b   d6, $a01fff.l
  427B8  move.w   #$0, $a11100.l
loc_427C0:
  427C0  move.b   $12(a5), d7
  427C4  rts
loc_427C6:
  427C6  move.b   $17(a6), d2
  427CA  ror.b    #$2, d2
  427CC  addi.b   #$b4, d7
  427D0  btst.b   #$6, $1(a6)
  427D6  bne.b    loc_4282E
loc_427D8:
  427D8  move.w   #$100, $a11100.l
loc_427E0:
  427E0  btst.b   #$0, $a11100.l
  427E8  bne.b    loc_427E0
  427EA  btst.b   #$7, $a01ffd.l
  427F2  beq.b    loc_42804
  427F4  move.w   #$0, $a11100.l
  427FC  nop
  427FE  nop
  42800  nop
  42802  bra.b    loc_427D8
loc_42804:
  42804  tst.b    (a4)
  42806  bmi.b    loc_42804
  42808  move.b   d7, (a3)
  4280A  nop
  4280C  nop
  4280E  nop
  42810  nop
  42812  nop
loc_42814:
  42814  tst.b    (a4)
  42816  bmi.b    loc_42814
  42818  move.b   d2, $1(a3)
  4281C  nop
  4281E  nop
  42820  nop
  42822  nop
  42824  nop
  42826  move.w   #$0, $a11100.l
loc_4282E:
  4282E  subi.b   #$b4, d7
  42832  bra.w    loc_42768
loc_42836:
  42836  subi.b   #$f0, d2
  4283A  add.w    d2, d2
  4283C  move.w   $4285a(pc, d2.w), d2
  42840  jsr      $4285a(pc, d2.w)
loc_42844:
  42844  btst.b   #$4, $0(a6)
  4284A  bne.b    loc_42854
  4284C  move.l   a0, $2(a6)
  42850  bra.w    loc_42658
loc_42854:
  42854  move.l   a0, $2(a6)
  42858  rts
  4285A  dc       f39a f3a8 fbd8 f404 f61e f592 f5b2 fbe0 f40c fbce 005c f566 f7d4 f442 f5f6 0020
loc_4287A:
  4287A  moveq    #$0, d2
  4287C  move.b   (a0)+, d2
  4287E  subi.b   #$f0, d2
  42882  add.w    d2, d2
  42884  move.w   $4288e(pc, d2.w), d2
  42888  jsr      $4288e(pc, d2.w)
  4288C  rts
  4288E  dc       fb9a fb9a fb9e fb9a fb9a fb9a

rotina_4289A:
  4289A  tst.l    $22(a6)
  4289E  beq.b    loc_428AE
  428A0  btst.b   #$4, $c(a5)
  428A6  bne.b    loc_428AE
  428A8  movea.l  $22(a6), a0
  428AC  rts
loc_428AE:
  428AE  bset.b   #$4, $0(a6)
  428B4  rts
loc_428B6:
  428B6  move.b   (a0)+, d0
  428B8  move.b   (a0)+, d1
  428BA  btst.b   #$6, $1(a6)
  428C0  bne.b    loc_42918
loc_428C2:
  428C2  move.w   #$100, $a11100.l
loc_428CA:
  428CA  btst.b   #$0, $a11100.l
  428D2  bne.b    loc_428CA
  428D4  btst.b   #$7, $a01ffd.l
  428DC  beq.b    loc_428EE
  428DE  move.w   #$0, $a11100.l
  428E6  nop
  428E8  nop
  428EA  nop
  428EC  bra.b    loc_428C2
loc_428EE:
  428EE  tst.b    (a4)
  428F0  bmi.b    loc_428EE
  428F2  move.b   d0, (a4)
  428F4  nop
  428F6  nop
  428F8  nop
  428FA  nop
  428FC  nop
loc_428FE:
  428FE  tst.b    (a4)
  42900  bmi.b    loc_428FE
  42902  move.b   d1, $1(a4)
  42906  nop
  42908  nop
  4290A  nop
  4290C  nop
  4290E  nop
  42910  move.w   #$0, $a11100.l
loc_42918:
  42918  rts
  4291A  dc       3633 302d 2a28 2522 201d 1a18 1512 100d 0a08 0502 0000 0000 0000 0000 0000 0000
  4293A  dc       0000 0000 0284 02ab 02d3 02fe 032d 035c 038f 03c5 03ff 043c 047c 04c0 0d5c 0c9c
  4295A  dc       0be8 0b3c 0a9c 0a04 0974 08ec 086c 07f0 0780 0714 ffff ffff 00ff ffff ffc8 000a
  4297A  dc       ffff ffc8 010a ffff ffbe 000a ffff ffbe 010a ffff ffaa 000a 2846 0ebe 000f 781e
  4299A  dc       ffff 000a ffff ffe1 080f ffff ff01 ffff ffff ffc8 08ff ffff ffdc 1408 ffff ffff
  429BA  dc       000a ffff ffff 000a 7850 ffff 00ff ffff ffdc 00ff
