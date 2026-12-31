; 03_utilidades_e_descompressores: Copias, sorteio, paletas, mapas, Nemesis, Enigma, Kosinski
; ROM 0x02110 a 0x02945
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


copia_128_bytes:
  02110  move.l   (a1)+, (a2)+
  02112  move.l   (a1)+, (a2)+
  02114  move.l   (a1)+, (a2)+
  02116  move.l   (a1)+, (a2)+
  02118  move.l   (a1)+, (a2)+
  0211A  move.l   (a1)+, (a2)+
  0211C  move.l   (a1)+, (a2)+
  0211E  move.l   (a1)+, (a2)+

copia_96_bytes:
  02120  move.l   (a1)+, (a2)+
  02122  move.l   (a1)+, (a2)+
  02124  move.l   (a1)+, (a2)+
  02126  move.l   (a1)+, (a2)+
  02128  move.l   (a1)+, (a2)+
  0212A  move.l   (a1)+, (a2)+
  0212C  move.l   (a1)+, (a2)+
  0212E  move.l   (a1)+, (a2)+

rotina_02130:
  02130  move.l   (a1)+, (a2)+
  02132  move.l   (a1)+, (a2)+

rotina_02134:
  02134  move.l   (a1)+, (a2)+
  02136  move.l   (a1)+, (a2)+
  02138  move.l   (a1)+, (a2)+
  0213A  move.l   (a1)+, (a2)+
  0213C  move.l   (a1)+, (a2)+
  0213E  move.l   (a1)+, (a2)+

copia_32_bytes:
  02140  move.l   (a1)+, (a2)+
  02142  move.l   (a1)+, (a2)+
  02144  move.l   (a1)+, (a2)+
  02146  move.l   (a1)+, (a2)+
  02148  move.l   (a1)+, (a2)+
  0214A  move.l   (a1)+, (a2)+
  0214C  move.l   (a1)+, (a2)+
  0214E  move.l   (a1)+, (a2)+
  02150  rts

rotina_02152:
  02152  move.l   (a1)+, (a2)
  02154  move.l   (a1)+, (a2)
  02156  move.l   (a1)+, (a2)
  02158  move.l   (a1)+, (a2)
  0215A  move.l   (a1)+, (a2)
  0215C  move.l   (a1)+, (a2)
  0215E  move.l   (a1)+, (a2)
  02160  move.l   (a1)+, (a2)
  02162  move.l   (a1)+, (a2)
  02164  move.l   (a1)+, (a2)
  02166  move.l   (a1)+, (a2)
  02168  move.l   (a1)+, (a2)

rotina_0216A:
  0216A  move.l   (a1)+, (a2)
  0216C  move.l   (a1)+, (a2)
  0216E  move.l   (a1)+, (a2)
  02170  move.l   (a1)+, (a2)
  02172  move.l   (a1)+, (a2)
  02174  move.l   (a1)+, (a2)
  02176  move.l   (a1)+, (a2)
  02178  move.l   (a1)+, (a2)
  0217A  move.l   (a1)+, (a2)
  0217C  move.l   (a1)+, (a2)
  0217E  move.l   (a1)+, (a2)
  02180  move.l   (a1)+, (a2)
  02182  move.l   (a1)+, (a2)
  02184  move.l   (a1)+, (a2)
  02186  move.l   (a1)+, (a2)
  02188  move.l   (a1)+, (a2)
  0218A  move.l   (a1)+, (a2)
  0218C  move.l   (a1)+, (a2)
  0218E  move.l   (a1)+, (a2)
  02190  move.l   (a1)+, (a2)
  02192  rts

aleatorio:
  02194  move.l   d1, -(a7)
  02196  move.l   $ff00.w, d1
  0219A  bne.b    loc_021A2
  0219C  move.l   #$2a6d365a, d1
loc_021A2:
  021A2  move.l   d1, d0
  021A4  asl.l    #$2, d1
  021A6  add.l    d0, d1
  021A8  asl.l    #$3, d1
  021AA  add.l    d0, d1
  021AC  move.w   d1, d0
  021AE  swap     d1
  021B0  add.w    d1, d0
  021B2  move.w   d0, d1
  021B4  swap     d1
  021B6  move.l   d1, $ff00.w
  021BA  move.l   (a7)+, d1
  021BC  rts
  021BE  dc       2a4e 6108 2c4d

rotina_021C4:
  021C4  lea.l    $fa80.w, a2
  021C8  bra.b    loc_021CE

paleta_carrega:
  021CA  lea.l    $fa00.w, a2
loc_021CE:
  021CE  move.b   #$1, $f500.w
loc_021D4:
  021D4  move.w   (a6), d0
  021D6  andi.w   #$10, d0
  021DA  move.w   (a6), d1
  021DC  rol.w    #$4, d1
  021DE  andi.w   #$f, d1
  021E2  or.w     d1, d0
  021E4  move.w   (a6), d1
  021E6  andi.w   #$100, d1
  021EA  lsr.w    #$3, d1
  021EC  or.w     d1, d0
  021EE  add.w    d0, d0
  021F0  move.w   (a6)+, d2
  021F2  move.w   d2, d1
  021F4  andi.w   #$eee, d1
  021F8  move.w   d1, (a2, d0.w)
  021FC  lsr.w    #$1, d2
  021FE  bcc.b    loc_021D4
  02200  rts

espera_vblank:
  02202  st.b     $f501.w
  02206  andi.w   #$f8ff, sr
loc_0220A:
  0220A  tst.b    $f501.w
  0220E  bne.b    loc_0220A
  02210  rts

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

nemesis_para_vram:
  02424  movem.l  d0-d7/a0-a1/a3-a5, -(a7)
  02428  lea.l    loc_024E6.l, a3
  0242E  lea.l    $c00000.l, a4
  02434  bra.b    loc_02440

nemesis_para_ram:
  02436  movem.l  d0-d7/a0-a1/a3-a5, -(a7)
  0243A  lea.l    loc_024FC.l, a3
loc_02440:
  02440  lea.l    $f800.w, a1
  02444  move.w   (a0)+, d2
  02446  lsl.w    #$1, d2
  02448  bcc.b    loc_0244E
  0244A  adda.w   #$a, a3
loc_0244E:
  0244E  lsl.w    #$2, d2
  02450  movea.w  d2, a5
  02452  moveq    #$8, d3
  02454  moveq    #$0, d2
  02456  moveq    #$0, d4
  02458  bsr.w    rotina_02512
  0245C  move.b   (a0)+, d5
  0245E  asl.w    #$8, d5
  02460  move.b   (a0)+, d5
  02462  move.w   #$10, d6
  02466  bsr.b    rotina_0246E
  02468  movem.l  (a7)+, d0-d7/a0-a1/a3-a5
  0246C  rts

rotina_0246E:
  0246E  move.w   d6, d7
  02470  subq.w   #$8, d7
  02472  move.w   d5, d1
  02474  lsr.w    d7, d1
  02476  cmpi.b   #$fc, d1
  0247A  bcc.b    loc_024BA
  0247C  andi.w   #$ff, d1
  02480  add.w    d1, d1
  02482  move.b   (a1, d1.w), d0
  02486  ext.w    d0
  02488  sub.w    d0, d6
  0248A  cmpi.w   #$9, d6
  0248E  bcc.b    loc_02496
  02490  addq.w   #$8, d6
  02492  asl.w    #$8, d5
  02494  move.b   (a0)+, d5
loc_02496:
  02496  move.b   $1(a1, d1.w), d1
  0249A  move.w   d1, d0
  0249C  andi.w   #$f, d1
  024A0  andi.w   #$f0, d0
loc_024A4:
  024A4  lsr.w    #$4, d0
loc_024A6:
  024A6  lsl.l    #$4, d4
  024A8  or.b     d1, d4
  024AA  subq.w   #$1, d3
  024AC  bne.b    loc_024B4
  024AE  jmp      (a3)

rotina_024B0:
  024B0  moveq    #$0, d4
  024B2  moveq    #$8, d3
loc_024B4:
  024B4  dbra     d0, loc_024A6
  024B8  bra.b    rotina_0246E
loc_024BA:
  024BA  subq.w   #$6, d6
  024BC  cmpi.w   #$9, d6
  024C0  bcc.b    loc_024C8
  024C2  addq.w   #$8, d6
  024C4  asl.w    #$8, d5
  024C6  move.b   (a0)+, d5
loc_024C8:
  024C8  subq.w   #$7, d6
  024CA  move.w   d5, d1
  024CC  lsr.w    d6, d1
  024CE  move.w   d1, d0
  024D0  andi.w   #$f, d1
  024D4  andi.w   #$70, d0
  024D8  cmpi.w   #$9, d6
  024DC  bcc.b    loc_024A4
  024DE  addq.w   #$8, d6
  024E0  asl.w    #$8, d5
  024E2  move.b   (a0)+, d5
  024E4  bra.b    loc_024A4
loc_024E6:
  024E6  move.l   d4, (a4)
  024E8  subq.w   #$1, a5
  024EA  move.w   a5, d4
  024EC  bne.b    rotina_024B0
  024EE  rts
loc_024F0:
  024F0  eor.l    d4, d2
  024F2  move.l   d2, (a4)
  024F4  subq.w   #$1, a5
  024F6  move.w   a5, d4
  024F8  bne.b    rotina_024B0
  024FA  rts
loc_024FC:
  024FC  move.l   d4, (a4)+
  024FE  subq.w   #$1, a5
  02500  move.w   a5, d4
  02502  bne.b    rotina_024B0
  02504  rts
loc_02506:
  02506  eor.l    d4, d2
  02508  move.l   d2, (a4)+
  0250A  subq.w   #$1, a5
  0250C  move.w   a5, d4
  0250E  bne.b    rotina_024B0
  02510  rts

rotina_02512:
  02512  move.b   (a0)+, d0
loc_02514:
  02514  cmpi.b   #$ff, d0
  02518  bne.b    loc_0251C
  0251A  rts
loc_0251C:
  0251C  move.w   d0, d7
loc_0251E:
  0251E  move.b   (a0)+, d0
  02520  cmpi.b   #$80, d0
  02524  bcc.b    loc_02514
  02526  move.b   d0, d1
  02528  andi.w   #$f, d7
  0252C  andi.w   #$70, d1
  02530  or.w     d1, d7
  02532  andi.w   #$f, d0
  02536  move.b   d0, d1
  02538  lsl.w    #$8, d1
  0253A  or.w     d1, d7
  0253C  moveq    #$8, d1
  0253E  sub.w    d0, d1
  02540  bne.b    loc_0254C
  02542  move.b   (a0)+, d0
  02544  add.w    d0, d0
  02546  move.w   d7, (a1, d0.w)
  0254A  bra.b    loc_0251E
loc_0254C:
  0254C  move.b   (a0)+, d0
  0254E  lsl.w    d1, d0
  02550  add.w    d0, d0
  02552  moveq    #$1, d5
  02554  lsl.w    d1, d5
  02556  subq.w   #$1, d5
loc_02558:
  02558  move.w   d7, (a1, d0.w)
  0255C  addq.w   #$2, d0
  0255E  dbra     d5, loc_02558
  02562  bra.b    loc_0251E

enigma:
  02564  movem.l  d0-d7/a1-a5, -(a7)
  02568  movea.w  d0, a3
  0256A  move.b   (a0)+, d0
  0256C  ext.w    d0
  0256E  movea.w  d0, a5
  02570  move.b   (a0)+, d4
  02572  lsl.b    #$3, d4
  02574  movea.w  (a0)+, a2
  02576  adda.w   a3, a2
  02578  movea.w  (a0)+, a4
  0257A  adda.w   a3, a4
  0257C  move.b   (a0)+, d5
  0257E  asl.w    #$8, d5
  02580  move.b   (a0)+, d5
  02582  moveq    #$10, d6
loc_02584:
  02584  moveq    #$7, d0
  02586  move.w   d6, d7
  02588  sub.w    d0, d7
  0258A  move.w   d5, d1
  0258C  lsr.w    d7, d1
  0258E  andi.w   #$7f, d1
  02592  move.w   d1, d2
  02594  cmpi.w   #$40, d1
  02598  bcc.b    loc_0259E
  0259A  moveq    #$6, d0
  0259C  lsr.w    #$1, d2
loc_0259E:
  0259E  bsr.w    rotina_026D2
  025A2  andi.w   #$f, d2
  025A6  lsr.w    #$4, d1
  025A8  add.w    d1, d1
  025AA  jmp      $25fa(pc, d1.w)
loc_025AE:
  025AE  move.w   a2, (a1)+
  025B0  addq.w   #$1, a2
  025B2  dbra     d2, loc_025AE
  025B6  bra.b    loc_02584
loc_025B8:
  025B8  move.w   a4, (a1)+
  025BA  dbra     d2, loc_025B8
  025BE  bra.b    loc_02584
loc_025C0:
  025C0  bsr.w    rotina_02622
loc_025C4:
  025C4  move.w   d1, (a1)+
  025C6  dbra     d2, loc_025C4
  025CA  bra.b    loc_02584
loc_025CC:
  025CC  bsr.w    rotina_02622
loc_025D0:
  025D0  move.w   d1, (a1)+
  025D2  addq.w   #$1, d1
  025D4  dbra     d2, loc_025D0
  025D8  bra.b    loc_02584
loc_025DA:
  025DA  bsr.w    rotina_02622
loc_025DE:
  025DE  move.w   d1, (a1)+
  025E0  subq.w   #$1, d1
  025E2  dbra     d2, loc_025DE
  025E6  bra.b    loc_02584
loc_025E8:
  025E8  cmpi.w   #$f, d2
  025EC  beq.b    loc_0260A
loc_025EE:
  025EE  bsr.w    rotina_02622
  025F2  move.w   d1, (a1)+
  025F4  dbra     d2, loc_025EE
  025F8  bra.b    loc_02584
loc_025FA:
  025FA  bra.b    loc_025AE
loc_025FC:
  025FC  bra.b    loc_025AE
loc_025FE:
  025FE  bra.b    loc_025B8
loc_02600:
  02600  bra.b    loc_025B8
loc_02602:
  02602  bra.b    loc_025C0
loc_02604:
  02604  bra.b    loc_025CC
loc_02606:
  02606  bra.b    loc_025DA
loc_02608:
  02608  bra.b    loc_025E8
loc_0260A:
  0260A  subq.w   #$1, a0
  0260C  cmpi.w   #$10, d6
  02610  bne.b    loc_02614
  02612  subq.w   #$1, a0
loc_02614:
  02614  move.w   a0, d0
  02616  lsr.w    #$1, d0
  02618  bcc.b    loc_0261C
  0261A  addq.w   #$1, a0
loc_0261C:
  0261C  movem.l  (a7)+, d0-d7/a1-a5
  02620  rts

rotina_02622:
  02622  move.w   a3, d3
  02624  move.b   d4, d1
  02626  add.b    d1, d1
  02628  bcc.b    loc_02634
  0262A  subq.w   #$1, d6
  0262C  btst.l   d6, d5
  0262E  beq.b    loc_02634
  02630  ori.w    #$8000, d3
loc_02634:
  02634  add.b    d1, d1
  02636  bcc.b    loc_02642
  02638  subq.w   #$1, d6
  0263A  btst.l   d6, d5
  0263C  beq.b    loc_02642
  0263E  addi.w   #$4000, d3
loc_02642:
  02642  add.b    d1, d1
  02644  bcc.b    loc_02650
  02646  subq.w   #$1, d6
  02648  btst.l   d6, d5
  0264A  beq.b    loc_02650
  0264C  addi.w   #$2000, d3
loc_02650:
  02650  add.b    d1, d1
  02652  bcc.b    loc_0265E
  02654  subq.w   #$1, d6
  02656  btst.l   d6, d5
  02658  beq.b    loc_0265E
  0265A  ori.w    #$1000, d3
loc_0265E:
  0265E  add.b    d1, d1
  02660  bcc.b    loc_0266C
  02662  subq.w   #$1, d6
  02664  btst.l   d6, d5
  02666  beq.b    loc_0266C
  02668  ori.w    #$800, d3
loc_0266C:
  0266C  move.w   d5, d1
  0266E  move.w   d6, d7
  02670  sub.w    a5, d7
  02672  bcc.b    loc_0269C
  02674  move.w   d7, d6
  02676  addi.w   #$10, d6
  0267A  neg.w    d7
  0267C  lsl.w    d7, d1
  0267E  move.b   (a0), d5
  02680  rol.b    d7, d5
  02682  add.w    d7, d7
  02684  and.w    $26b0(pc, d7.w), d5
  02688  add.w    d5, d1
loc_0268A:
  0268A  move.w   a5, d0
  0268C  add.w    d0, d0
  0268E  and.w    $26b0(pc, d0.w), d1
  02692  add.w    d3, d1
  02694  move.b   (a0)+, d5
  02696  lsl.w    #$8, d5
  02698  move.b   (a0)+, d5
  0269A  rts
loc_0269C:
  0269C  beq.b    loc_026AE
  0269E  lsr.w    d7, d1
  026A0  move.w   a5, d0
  026A2  add.w    d0, d0
  026A4  and.w    $26b0(pc, d0.w), d1
  026A8  add.w    d3, d1
  026AA  move.w   a5, d0
  026AC  bra.b    rotina_026D2
loc_026AE:
  026AE  moveq    #$10, d6
  026B0  bra.b    loc_0268A
  026B2  dc       0001 0003 0007 000f 001f 003f 007f 00ff 01ff 03ff 07ff 0fff 1fff 3fff 7fff ffff

rotina_026D2:
  026D2  sub.w    d0, d6
  026D4  cmpi.w   #$9, d6
  026D8  bcc.b    loc_026E0
  026DA  addq.w   #$8, d6
  026DC  asl.w    #$8, d5
  026DE  move.b   (a0)+, d5
loc_026E0:
  026E0  rts

rotina_026E2:
  026E2  movem.l  a1-a2, -(a7)
  026E6  lea.l    $2900(pc), a1
  026EA  add.w    d0, d0
  026EC  move.w   (a1, d0.w), d0
  026F0  lea.l    (a1, d0.w), a1
  026F4  lea.l    $f490.w, a2
loc_026F8:
  026F8  tst.l    (a2)
  026FA  beq.b    loc_02700
  026FC  addq.w   #$6, a2
  026FE  bra.b    loc_026F8
loc_02700:
  02700  move.w   (a1)+, d0
  02702  bmi.b    loc_0270C
loc_02704:
  02704  move.l   (a1)+, (a2)+
  02706  move.w   (a1)+, (a2)+
  02708  dbra     d0, loc_02704
loc_0270C:
  0270C  movem.l  (a7)+, a1-a2
  02710  rts
loc_02712:
  02712  movem.l  a1-a2, -(a7)
  02716  lea.l    $2900(pc), a1
  0271A  add.w    d0, d0
  0271C  move.w   (a1, d0.w), d0
  02720  lea.l    (a1, d0.w), a1
  02724  lea.l    $f490.w, a2
  02728  moveq    #$3f, d0
loc_0272A:
  0272A  move.w   #$0, (a2)+
  0272E  dbra     d0, loc_0272A
  02732  lea.l    $f490.w, a2
  02736  move.w   (a1)+, d0
  02738  bmi.b    loc_02742
loc_0273A:
  0273A  move.l   (a1)+, (a2)+
  0273C  move.w   (a1)+, (a2)+
  0273E  dbra     d0, loc_0273A
loc_02742:
  02742  movem.l  (a7)+, a1-a2
  02746  rts

fila_nemesis_quadro:
  02748  tst.l    $f490.w
  0274C  beq.b    loc_0279C
  0274E  tst.w    $f4e8.w
  02752  bne.b    loc_0279C
  02754  movea.l  $f490.w, a0
  02758  lea.l    loc_024E6.l, a3
  0275E  lea.l    $f800.w, a1
  02762  move.w   (a0)+, d2
  02764  bpl.b    loc_0276A
  02766  adda.w   #$a, a3
loc_0276A:
  0276A  andi.w   #$7fff, d2
  0276E  move.w   d2, $f4e8.w
  02772  bsr.w    rotina_02512
  02776  move.b   (a0)+, d5
  02778  asl.w    #$8, d5
  0277A  move.b   (a0)+, d5
  0277C  moveq    #$10, d6
  0277E  moveq    #$0, d0
  02780  move.l   a0, $f490.w
  02784  move.l   a3, $f4d0.w
  02788  move.l   d0, $f4d4.w
  0278C  move.l   d0, $f4d8.w
  02790  move.l   d0, $f4dc.w
  02794  move.l   d5, $f4e0.w
  02798  move.l   d6, $f4e4.w
loc_0279C:
  0279C  rts

fila_nemesis_poe:
  0279E  tst.w    $f4e8.w
  027A2  beq.b    loc_0281E
  027A4  lea.l    $c00004.l, a4
  027AA  move.w   $f494.w, d0
  027AE  andi.l   #$ffff, d0
  027B4  lsl.l    #$2, d0
  027B6  lsr.w    #$2, d0
  027B8  ori.w    #$4000, d0
  027BC  swap     d0
  027BE  move.l   d0, (a4)
  027C0  subq.w   #$4, a4
  027C2  movea.l  $f490.w, a0
  027C6  movea.l  $f4d0.w, a3
  027CA  move.l   $f4d4.w, d0
  027CE  move.l   $f4d8.w, d1
  027D2  move.l   $f4dc.w, d2
  027D6  move.l   $f4e0.w, d5
  027DA  move.l   $f4e4.w, d6
  027DE  lea.l    $f800.w, a1
  027E2  move.w   #$5, $f4ea.w
loc_027E8:
  027E8  movea.w  #$8, a5
  027EC  bsr.w    rotina_024B0
  027F0  subq.w   #$1, $f4e8.w
  027F4  beq.b    loc_02820
  027F6  subq.w   #$1, $f4ea.w
  027FA  bne.b    loc_027E8
  027FC  addi.w   #$a0, $f494.w
  02802  move.l   a0, $f490.w
  02806  move.l   a3, $f4d0.w
  0280A  move.l   d0, $f4d4.w
  0280E  move.l   d1, $f4d8.w
  02812  move.l   d2, $f4dc.w
  02816  move.l   d5, $f4e0.w
  0281A  move.l   d6, $f4e4.w
loc_0281E:
  0281E  rts
loc_02820:
  02820  lea.l    $f490.w, a0
  02824  moveq    #$b, d0
loc_02826:
  02826  move.l   $6(a0), (a0)+
  0282A  dbra     d0, loc_02826
  0282E  rts

kosinski:
  02830  subq.l   #$2, a7
  02832  move.b   (a0)+, $1(a7)
  02836  move.b   (a0)+, (a7)
  02838  move.w   (a7), d5
  0283A  moveq    #$f, d4
loc_0283C:
  0283C  lsr.w    #$1, d5
  0283E  move.w   sr, d6
  02840  dbra     d4, loc_0284E
  02844  move.b   (a0)+, $1(a7)
  02848  move.b   (a0)+, (a7)
  0284A  move.w   (a7), d5
  0284C  moveq    #$f, d4
loc_0284E:
  0284E  move.w   d6, ccr
  02850  bcc.b    loc_02856
  02852  move.b   (a0)+, (a1)+
  02854  bra.b    loc_0283C
loc_02856:
  02856  moveq    #$0, d3
  02858  lsr.w    #$1, d5
  0285A  move.w   sr, d6
  0285C  dbra     d4, loc_0286A
  02860  move.b   (a0)+, $1(a7)
  02864  move.b   (a0)+, (a7)
  02866  move.w   (a7), d5
  02868  moveq    #$f, d4
loc_0286A:
  0286A  move.w   d6, ccr
  0286C  bcs.b    loc_0289A
  0286E  lsr.w    #$1, d5
  02870  dbra     d4, loc_0287E
  02874  move.b   (a0)+, $1(a7)
  02878  move.b   (a0)+, (a7)
  0287A  move.w   (a7), d5
  0287C  moveq    #$f, d4
loc_0287E:
  0287E  roxl.w   #$1, d3
  02880  lsr.w    #$1, d5
  02882  dbra     d4, loc_02890
  02886  move.b   (a0)+, $1(a7)
  0288A  move.b   (a0)+, (a7)
  0288C  move.w   (a7), d5
  0288E  moveq    #$f, d4
loc_02890:
  02890  roxl.w   #$1, d3
  02892  addq.w   #$1, d3
  02894  moveq    #$ff, d2
  02896  move.b   (a0)+, d2
  02898  bra.b    loc_028B0
loc_0289A:
  0289A  move.b   (a0)+, d0
  0289C  move.b   (a0)+, d1
  0289E  moveq    #$ff, d2
  028A0  move.b   d1, d2
  028A2  lsl.w    #$5, d2
  028A4  move.b   d0, d2
  028A6  andi.w   #$7, d1
  028AA  beq.b    loc_028BC
  028AC  move.b   d1, d3
  028AE  addq.w   #$1, d3
loc_028B0:
  028B0  move.b   (a1, d2.w), d0
  028B4  move.b   d0, (a1)+
  028B6  dbra     d3, loc_028B0
  028BA  bra.b    loc_0283C
loc_028BC:
  028BC  move.b   (a0)+, d1
  028BE  beq.b    loc_028CC
  028C0  cmpi.b   #$1, d1
  028C4  beq.w    loc_0283C
  028C8  move.b   d1, d3
  028CA  bra.b    loc_028B0
loc_028CC:
  028CC  addq.l   #$2, a7
  028CE  rts
loc_028D0:
  028D0  lea.l    $2900(pc), a1
  028D4  add.w    d0, d0
  028D6  move.w   (a1, d0.w), d0
  028DA  lea.l    (a1, d0.w), a1
  028DE  move.w   (a1)+, d1
loc_028E0:
  028E0  movea.l  (a1)+, a0
  028E2  moveq    #$0, d0
  028E4  move.w   (a1)+, d0
  028E6  lsl.l    #$2, d0
  028E8  lsr.w    #$2, d0
  028EA  ori.w    #$4000, d0
  028EE  swap     d0
  028F0  move.l   d0, $c00004.l
  028F6  bsr.w    nemesis_para_vram
  028FA  dbra     d1, loc_028E0
  028FE  rts
  02900  dc       0008 0016 0024 0038 0001 002b 385a 1180 002b 0c6c 1220 0001 002b 387a 1180 002b
  02920  dc       16b0 1220 0002 002b 387a 1180 002b 2048 1220 002b 3db4 3e60 0001 002b 389a 1180
  02940  dc       002b 2b8a 1220
