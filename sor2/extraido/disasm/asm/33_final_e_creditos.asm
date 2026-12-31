; 33_final_e_creditos: Final e creditos
; ROM 0x21FD4 a 0x22F33
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


modo_final:
  21FD4  bset.b   #$7, $fc02.w
  21FDA  beq.w    loc_22CB4
  21FDE  addq.w   #$1, $fc2a.w
  21FE2  move.w   #$0, d1
  21FE6  jsr      espera_quadros.l
  21FEC  move.w   $fc44.w, d0
  21FF0  add.w    d0, d0
  21FF2  add.w    d0, d0
  21FF4  lea.l    $21ffa(pc, d0.w), a1
  21FF8  jmp      (a1)
loc_21FFA:
  21FFA  bra.w    loc_22016
loc_21FFE:
  21FFE  bra.w    loc_2208A
loc_22002:
  22002  bra.w    loc_220D0
loc_22006:
  22006  bra.w    loc_2218C
loc_2200A:
  2200A  bra.w    loc_22C6C
loc_2200E:
  2200E  bra.w    loc_22168
loc_22012:
  22012  bra.w    loc_22CA0
loc_22016:
  22016  tst.w    $ff910e.l
  2201C  bne.b    loc_22070
  2201E  bclr.b   #$6, $fdf7.w
  22024  move.w   $fdf6.w, $c00004.l
  2202C  move.w   sr, -(a7)
  2202E  ori.w    #$700, sr
  22032  jsr      rotina_016EC.l
  22038  jsr      rotina_016E0.l
  2203E  move.w   (a7)+, sr
  22040  move.w   $ff9140.l, d0
  22046  add.w    d0, d0
  22048  add.w    d0, d0
  2204A  lea.l    $22072(pc, d0.w), a0
  2204E  jsr      (a0)
  22050  bsr.w    rotina_22EC0
  22054  movea.l  $ff914a.l, a6
  2205A  jsr      paleta_carrega_linha.l
  22060  bsr.w    rotina_22A56
  22064  move.w   #$1, $fc44.w
  2206A  addq.w   #$1, $ff9140.l
loc_22070:
  22070  rts
  22072  bra.w    loc_22DBE
  22076  bra.w    loc_22DE6
  2207A  bra.w    loc_22E0E
  2207E  bra.w    loc_22E36
  22082  bra.w    loc_22E5E
  22086  bra.w    loc_22E86
loc_2208A:
  2208A  tst.b    $ff9111.l
  22090  bne.b    loc_220AE
  22092  tst.w    $ff910e.l
  22098  bne.b    loc_220AC
  2209A  bsr.w    rotina_220B6
  2209E  move.w   #$78, $ff910e.l
  220A6  move.w   #$2, $fc44.w
loc_220AC:
  220AC  rts
loc_220AE:
  220AE  move.w   #$4, $fc44.w
  220B4  rts

rotina_220B6:
  220B6  move.w   #$8008, d1
  220BA  move.w   #$20, d6
  220BE  move.w   #$f, d7
  220C2  movea.l  $ff914a.l, a6
  220C8  addq.l   #$2, a6
  220CA  bsr.w    rotina_22AB8
  220CE  rts
loc_220D0:
  220D0  tst.w    $ff910e.l
  220D6  beq.w    loc_220DC
  220DA  rts
loc_220DC:
  220DC  move.w   sr, -(a7)
  220DE  ori.w    #$700, sr
  220E2  jsr      rotina_016EC.l
  220E8  move.w   (a7)+, sr

rotina_220EA:
  220EA  move.w   $ff914e.l, d0
  220F0  addq.w   #$1, $ff914e.l
  220F6  add.w    d0, d0
  220F8  add.w    d0, d0
  220FA  lea.l    $221c0(pc), a0
  220FE  lea.l    (a0, d0.w), a0
  22102  jsr      (a0)
  22104  bclr.b   #$6, $fdf7.w
  2210A  move.w   $fdf6.w, $c00004.l
  22112  moveq    #$13, d7
  22114  lea.l    $ff9164.l, a3
loc_2211A:
  2211A  tst.l    (a3)
  2211C  bmi.b    loc_2213A
  2211E  beq.b    loc_2214C
  22120  movea.l  (a3)+, a0
  22122  ori.w    #$700, sr
  22126  move.w   (a0)+, $fc12.w
  2212A  jsr      escreve_texto.l
  22130  andi.w   #$f8ff, sr
  22134  dbra     d7, loc_2211A
  22138  bra.b    loc_2214C
loc_2213A:
  2213A  addq.l   #$4, a3
loc_2213C:
  2213C  tst.l    (a3)
  2213E  beq.b    loc_2214C
  22140  movea.l  (a3)+, a0
  22142  jsr      rotina_24634.l
  22148  dbra     d7, loc_2213C
loc_2214C:
  2214C  tst.b    $ff9111.l
  22152  bne.b    loc_22166
  22154  bsr.w    rotina_22A56
  22158  move.w   #$21c, $ff910e.l
  22160  move.w   #$3, $fc44.w
loc_22166:
  22166  rts
loc_22168:
  22168  tst.w    $ff910e.l
  2216E  bne.b    loc_2218A
  22170  move.w   sr, -(a7)
  22172  ori.w    #$700, sr
  22176  jsr      rotina_016EC.l
  2217C  jsr      rotina_016E0.l
  22182  move.w   (a7)+, sr
  22184  move.w   #$2, $fc44.w
loc_2218A:
  2218A  rts
loc_2218C:
  2218C  tst.w    $ff910e.l
  22192  bne.b    loc_221BE
  22194  bsr.w    rotina_22AB8
  22198  move.w   #$78, $ff910e.l
  221A0  cmpi.w   #$4, $ff914e.l
  221A8  bne.b    loc_221BA
  221AA  move.w   #$78, $ff910e.l
  221B2  move.w   #$5, $fc44.w
  221B8  bra.b    loc_221BE
loc_221BA:
  221BA  clr.w    $fc44.w
loc_221BE:
  221BE  rts
  221C0  bra.w    loc_221DC
  221C4  bra.w    loc_22234
  221C8  bra.w    loc_2228C
  221CC  bra.w    loc_222F6
  221D0  bra.w    loc_22336
  221D4  bra.w    loc_2238E
  221D8  bra.w    loc_223C8
loc_221DC:
  221DC  lea.l    $ff9164.l, a1
  221E2  move.l   #$223e4, (a1)+
  221E8  move.l   #$2240c, (a1)+
  221EE  move.l   #$2241a, (a1)+
  221F4  move.l   #$2243a, (a1)+
  221FA  move.l   #$22458, (a1)+
  22200  move.l   #$22476, (a1)+
  22206  move.l   #$22492, (a1)+
  2220C  move.l   #$224ba, (a1)+
  22212  move.l   #$223f8, (a1)+
  22218  move.l   #$2242a, (a1)+
  2221E  move.l   #$224a6, (a1)+
  22224  move.l   #$ffffffff, (a1)+
  2222A  move.l   #$224d8, (a1)+
  22230  clr.l    (a1)
  22232  rts
loc_22234:
  22234  lea.l    $ff9164.l, a1
  2223A  move.l   #$224f8, (a1)+
  22240  move.l   #$22520, (a1)+
  22246  move.l   #$22540, (a1)+
  2224C  move.l   #$22574, (a1)+
  22252  move.l   #$22594, (a1)+
  22258  move.l   #$225d0, (a1)+
  2225E  move.l   #$225e8, (a1)+
  22264  move.l   #$225fa, (a1)+
  2226A  move.l   #$2250c, (a1)+
  22270  move.l   #$2255a, (a1)+
  22276  move.l   #$225b2, (a1)+
  2227C  move.l   #$ffffffff, (a1)+
  22282  move.l   #$22616, (a1)+
  22288  clr.l    (a1)
  2228A  rts
loc_2228C:
  2228C  lea.l    $ff9164.l, a1
  22292  move.l   #$2262e, (a1)+
  22298  move.l   #$2265e, (a1)+
  2229E  move.l   #$22672, (a1)+
  222A4  move.l   #$2268c, (a1)+
  222AA  move.l   #$226b4, (a1)+
  222B0  move.l   #$226c8, (a1)+
  222B6  move.l   #$226dc, (a1)+
  222BC  move.l   #$226f0, (a1)+
  222C2  move.l   #$2270c, (a1)+
  222C8  move.l   #$22740, (a1)+
  222CE  move.l   #$22646, (a1)+
  222D4  move.l   #$226a0, (a1)+
  222DA  move.l   #$22726, (a1)+
  222E0  move.l   #$ffffffff, (a1)+
  222E6  move.l   #$2274c, (a1)+
  222EC  move.l   #$22760, (a1)+
  222F2  clr.l    (a1)
  222F4  rts
loc_222F6:
  222F6  lea.l    $ff9164.l, a1
  222FC  move.l   #$2277e, (a1)+
  22302  move.l   #$227a2, (a1)+
  22308  move.l   #$227c0, (a1)+
  2230E  move.l   #$227d4, (a1)+
  22314  move.l   #$227ea, (a1)+
  2231A  move.l   #$227fa, (a1)+
  22320  move.l   #$22790, (a1)+
  22326  move.l   #$ffffffff, (a1)+
  2232C  move.l   #$22806, (a1)+
  22332  clr.l    (a1)
  22334  rts
loc_22336:
  22336  lea.l    $ff9164.l, a1
  2233C  move.l   #$2281c, (a1)+
  22342  move.l   #$22840, (a1)+
  22348  move.l   #$2285e, (a1)+
  2234E  move.l   #$22882, (a1)+
  22354  move.l   #$228a2, (a1)+
  2235A  move.l   #$228be, (a1)+
  22360  move.l   #$228da, (a1)+
  22366  move.l   #$22902, (a1)+
  2236C  move.l   #$2292e, (a1)+
  22372  move.l   #$2282e, (a1)+
  22378  move.l   #$22870, (a1)+
  2237E  move.l   #$ffffffff, (a1)+
  22384  move.l   #$2294c, (a1)+
  2238A  clr.l    (a1)
  2238C  rts
loc_2238E:
  2238E  lea.l    $ff9164.l, a1
  22394  move.l   #$22962, (a1)+
  2239A  move.l   #$2297e, (a1)+
  223A0  move.l   #$2298a, (a1)+
  223A6  move.l   #$22996, (a1)+
  223AC  move.l   #$229a2, (a1)+
  223B2  move.l   #$229ae, (a1)+
  223B8  move.l   #$ffffffff, (a1)+
  223BE  move.l   #$229bc, (a1)+
  223C4  clr.l    (a1)
  223C6  rts
loc_223C8:
  223C8  lea.l    $ff9164.l, a1
  223CE  move.l   #$229e2, (a1)+
  223D4  move.l   #$22a06, (a1)+
  223DA  move.l   #$22a2e, (a1)+
  223E0  clr.l    (a1)
  223E2  rts
  223E4  dc       c760 631a 0003 4d41 494e 2050 4c41 4e4e 494e 4700 8760 639a 0003 2a2a 2a2a 2a2a
  22404  dc       2a2a 2a2a 2a2a 2a00 8760 6422 0003 4341 444d 4958 0000 c760 65a0 0003 504c 414e
  22424  dc       4e49 4e47 0000 8760 6620 0003 2a2a 2a2a 2a2a 2a2a 0000 8760 6692 0003 5441 4c4b
  22444  dc       2055 4348 494d 5552 4128 5348 4f55 5421 4457 2900 8760 6792 0003 4159 414e 4f20
  22464  dc       4b4f 5348 4952 4f28 414e 4349 454e 5429 0000 8760 6894 0003 4d49 4b49 544f 2049
  22484  dc       4348 494b 4157 4128 4d4e 4d29 0000 c760 6a1c 0003 5359 5354 454d 2044 4553 4947
  224A4  dc       4e00 8760 6a9c 0003 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 2a00 8760 6b12 0003 5441 4c4b
  224C4  dc       2055 4348 494d 5552 4128 5348 4f55 5421 4457 2900 6112 0003 6192 0003 00b7 00b1
  224E4  dc       00bd 00b5 0001 00b4 00b5 00c3 00b9 00b7 00be 0000 c760 631c 0003 4d41 494e 2050
  22504  dc       524f 4752 414d 0000 8760 639c 0003 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 0000 8760 6410
  22524  dc       0003 414b 4954 4f53 4849 204b 4157 414e 4f28 5348 4f55 5421 4457 2900 c760 6596
  22544  dc       0003 4d41 494e 2045 4e45 4d59 2050 524f 4752 414d 0000 8760 6616 0003 2a2a 2a2a
  22564  dc       2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 0000 8760 6690 0003 5955 4b49 4f20 5441 4b41
  22584  dc       4841 5348 4928 414e 4349 454e 5429 0000 c760 6812 0003 454e 454d 5920 414e 4420
  225A4  dc       4445 4d4f 2050 524f 4752 414d 0000 8760 6892 0003 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a
  225C4  dc       2a2a 2a2a 2a2a 2a2a 2a2a 0000 8760 6918 0003 5441 5453 5559 4120 5341 544f 2848
  225E4  dc       4943 2900 8760 6a1e 0003 444a 494e 4e49 2848 4943 2900 8760 6b14 0003 4e4f 5249
  22604  dc       5441 4b41 2059 414b 4954 4128 4849 4329 0000 611a 0003 619a 0003 00c0 00c2 00bf
  22624  dc       00b7 00c2 00b1 00bd 0000 c760 6298 0003 4d55 5349 4320 434f 4d50 4f53 4954 494f
  22644  dc       4e00 8760 6318 0003 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 2a00 8760 639c 0003
  22664  dc       5955 5a4f 204b 4f53 4849 524f 0000 8760 6496 0003 4d4f 544f 4849 524f 204b 4157
  22684  dc       4153 4849 4d41 0000 c760 659c 0003 534f 554e 4420 4546 4645 4354 0000 8760 661c
  226A4  dc       0003 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 0000 8760 669c 0003 5955 5a4f 204b 4f53 4849
  226C4  dc       524f 0000 c760 679c 0003 534f 554e 4420 4452 4956 4552 0000 8760 681c 0003 2a2a
  226E4  dc       2a2a 2a2a 2a2a 2a2a 2a2a 0000 8760 6894 0003 5441 4b45 5348 4920 4d41 5255 5941
  22704  dc       4d41 284d 4e4d 2900 c760 6c16 0003 5052 4f4a 4543 5420 4d41 4e41 4745 4d45 4e54
  22724  dc       0000 8760 6c96 0003 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 0000 8760 6d24
  22744  dc       0003 5741 4e54 4100 60a0 0003 6120 0003 00bd 00c5 00c3 00b9 00b3 0000 6a14 0003
  22764  dc       6a94 0003 00bd 00b1 00be 00b1 00b7 00b5 00bd 00b5 00be 00c4 0000 c760 631e 0003
  22784  dc       4f42 4a20 4445 5349 474e 0000 8760 639e 0003 2a2a 2a2a 2a2a 2a2a 2a2a 0000 8760
  227A4  dc       6492 0003 4159 414e 4f20 4b4f 5348 4952 4f28 414e 4349 454e 5429 0000 8760 659c
  227C4  dc       0003 4849 544f 5348 4920 4152 4947 4100 8760 669a 0003 544f 4d4f 4841 5255 2053
  227E4  dc       4149 544f 4800 8760 67a0 0003 414e 5954 4849 4e47 0000 8760 68a4 0003 504f 4348
  22804  dc       4900 611c 0003 619c 0003 00b4 00b5 00c3 00b9 00b7 00be 0000 c760 631e 0003 4d41
  22824  dc       494e 2044 4553 4947 4e00 8760 639e 0003 2a2a 2a2a 2a2a 2a2a 2a2a 2a00 8760 6412
  22844  dc       0003 4159 414e 4f20 4b4f 5348 4952 4f28 414e 4349 454e 5429 0000 c760 659e 0003
  22864  dc       422e 472e 2044 4553 4947 4e00 8760 661e 0003 2a2a 2a2a 2a2a 2a2a 2a2a 2a00 8760
  22884  dc       6690 0003 4b4f 4a49 2055 5453 554e 4f4d 4959 4128 5348 4f55 5421 4457 2900 8760
  228A4  dc       6794 0003 5453 5552 5547 4920 4f44 4128 5348 4f55 5421 4457 2900 8760 6894 0003
  228C4  dc       414b 4953 4849 2049 4d41 4928 5348 4f55 5421 4457 2900 8760 698a 0003 4b4f 5548
  228E4  dc       4549 2049 4348 494b 4157 4120 2020 2020 5341 544f 5348 4920 4e41 4b41 4900 8760
  22904  dc       6a86 0003 4b4f 4943 4849 524f 204b 4f42 4159 4153 4849 2020 2041 5453 554d 4959
  22924  dc       4120 5345 4953 4849 0000 8760 6b92 0003 4159 414e 4f20 4b4f 5348 4952 4f28 414e
  22944  dc       4349 454e 5429 0000 611c 0003 619c 0003 00b4 00b5 00c3 00b9 00b7 00be 0000 8760
  22964  dc       6314 0003 5445 414d 2053 5452 4545 5453 204f 4620 5241 4745 0000 8760 6424 0003
  22984  dc       5a4f 5a4f 0000 8760 6524 0003 544f 444f 0000 8760 6624 0003 592e 4b2e 4b00 8760
  229A4  dc       6724 0003 4841 5353 5900 8760 6822 0003 4b59 4f54 454e 0000 610c 0003 618c 0003
  229C4  dc       00c3 00c0 00b5 00b3 00b9 00b1 00bc 0001 00c4 00b8 00b1 00be 00bb 00c3 0000 8760
  229E4  dc       6a08 0003 464f 5220 4120 5350 4543 4941 4c20 4348 414c 4c45 4e47 452c 5748 454e
  22A04  dc       0000 8760 6b08 0003 5345 4c45 4354 494e 4720 4f50 5449 4f4e 532c 5052 4553 5320
  22A24  dc       5448 4520 4120 414e 4400 8760 6c08 0003 4220 4255 5454 4f4e 5320 4f4e 2054 4845
  22A44  dc       2032 5020 434f 4e54 524f 4c20 5041 442e 0000

rotina_22A56:
  22A56  move.w   sr, -(a7)
  22A58  ori.w    #$700, sr
  22A5C  move.l   #$40000003, d5
  22A62  move.w   #$e1a8, d6
  22A66  move.w   #$6ff, d7
  22A6A  jsr      rotina_016C2.l
  22A70  move.w   (a7)+, sr
  22A72  bset.b   #$6, $fdf7.w
  22A78  move.w   $fdf6.w, $c00004.l
  22A80  lea.l    $22aa8(pc), a0
  22A84  move.l   a0, $ff9154.l
  22A8A  move.b   $7.w, $ff913e.l
  22A92  clr.b    $ff913f.l
  22A98  st.b     $ff9150.l
  22A9E  move.w   #$8, $ff9152.l
  22AA6  rts
  22AA8  dc       0184 0162 0138 0116 00f4 00d2 00b0 008e

rotina_22AB8:
  22AB8  bset.b   #$6, $fdf7.w
  22ABE  move.w   $fdf6.w, $c00004.l
  22AC6  lea.l    $22aee(pc), a0
  22ACA  move.l   a0, $ff9154.l
  22AD0  move.b   $7.w, $ff913e.l
  22AD8  clr.b    $ff913f.l
  22ADE  st.b     $ff9150.l
  22AE4  move.w   #$8, $ff9152.l
  22AEC  rts
  22AEE  dc       0076 0094 00b2 00d0 00ee 0114 0132 0150

rotina_22AFE:
  22AFE  tst.b    $ff9150.l
  22B04  beq.b    loc_22B42
  22B06  movea.l  $ff9154.l, a0
  22B0C  movea.l  a0, a1
  22B0E  adda.w   (a0)+, a1
  22B10  move.w   sr, -(a7)
  22B12  ori.w    #$700, sr
  22B16  moveq    #$f, d1
  22B18  move.l   #$75000000, $c00004.l
loc_22B22:
  22B22  move.w   (a1)+, $c00000.l
  22B28  dbra     d1, loc_22B22
  22B2C  move.w   (a7)+, sr
  22B2E  move.l   a0, $ff9154.l
  22B34  subq.w   #$1, $ff9152.l
  22B3A  bgt.b    loc_22B42
  22B3C  sf.b     $ff9150.l
loc_22B42:
  22B42  rts
  22B44  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  22B64  dc       f000 0000 0000 f000 f000 0000 0000 f000 f000 0000 0000 f000 f000 0000 0000 f000
  22B84  dc       ff00 0000 0000 ff00 ff00 0000 0000 ff00 ff00 0000 0000 ff00 ff00 0000 0000 ff00
  22BA4  dc       fff0 0000 0000 fff0 fff0 0000 0000 fff0 fff0 0000 0000 fff0 fff0 0000 0000 fff0
  22BC4  dc       ffff 0000 0000 ffff ffff 0000 0000 ffff ffff 0000 0000 ffff ffff 0000 0000 ffff
  22BE4  dc       ffff f000 f000 ffff ffff f000 f000 ffff ffff ffff ffff f000 f000 ffff ffff f000
  22C04  dc       f000 ffff ffff ffff ffff ff00 ff00 ffff ffff ff00 ff00 ffff ffff ff00 ff00 ffff
  22C24  dc       ffff ff00 ff00 ffff ffff fff0 fff0 ffff ffff fff0 fff0 ffff ffff fff0 fff0 ffff
  22C44  dc       ffff fff0 fff0 ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff
  22C64  dc       ffff ffff ffff ffff
loc_22C6C:
  22C6C  cmpi.w   #$474, $ff910e.l
  22C74  bge.b    loc_22C9E
  22C76  tst.w    $ff910e.l
  22C7C  beq.b    loc_22C8C
  22C7E  move.b   $fc09.w, d0
  22C82  or.b     $fc0b.w, d0
  22C86  andi.b   #$f0, d0
  22C8A  beq.b    loc_22C9E
loc_22C8C:
  22C8C  bsr.w    rotina_220B6
  22C90  move.w   #$6, $fc44.w
  22C96  move.w   #$78, $ff910e.l
loc_22C9E:
  22C9E  rts
loc_22CA0:
  22CA0  tst.w    $ff910e.l
  22CA6  bne.b    loc_22CB2
  22CA8  move.w   #$28, $fc00.w
  22CAE  clr.w    $fc44.w
loc_22CB2:
  22CB2  rts
loc_22CB4:
  22CB4  bclr.b   #$6, $fdf7.w
  22CBA  move.w   $fdf6.w, $c00004.l
  22CC2  jsr      demo_toca.l
  22CC8  jsr      rotina_0164C.l
  22CCE  jsr      rotina_01C40.l
  22CD4  clr.w    $fc22.w
  22CD8  clr.w    $fc26.w
  22CDC  bsr.w    rotina_24590
  22CE0  sf.b     $fc17.w
  22CE4  sf.b     $ff9111.l
  22CEA  sf.b     $ff9150.l
  22CF0  sf.b     $ff9151.l
  22CF6  st.b     $ff910c.l
  22CFC  clr.w    $fc44.w
  22D00  clr.w    $ff9140.l
  22D06  clr.w    $ff910e.l
  22D0C  clr.w    $ff914e.l
  22D12  clr.b    $ff913e.l
  22D18  sf.b     $ff910d.l
  22D1E  clr.w    $ff9104.l
  22D24  clr.w    $ff9106.l
  22D2A  move.w   sr, -(a7)
  22D2C  ori.w    #$700, sr
  22D30  move.l   #$75000000, $c00004.l
  22D3A  moveq    #$f, d0
  22D3C  move.w   #$ffff, d1
loc_22D40:
  22D40  move.w   d1, $c00000.l
  22D46  dbra     d0, loc_22D40
  22D4A  move.w   (a7)+, sr
  22D4C  jsr      rotina_01C40.l
  22D52  lea.l    $22d7a.l, a6
  22D58  jsr      paleta_carrega_linha.l
  22D5E  lea.l    $22d9c.l, a6
  22D64  jsr      paleta_carrega_linha.l
  22D6A  move.l   #$11b, d0
  22D70  moveq    #$0, d1
  22D72  jsr      som_toca.l
  22D78  rts
  22D7A  dc       000f 0000 0eee 0eee 0eee 0eee 0eee 000e 0eee 0eee 0eee 0eee 0eee 0eee 0eee 0eee
  22D9A  dc       0444 400f 0000 00ee 00ee 00ee 00ee 00ee 000e 00ee 00ee 00ee 00ee 00ee 00ee 00ee
  22DBA  dc       00ee 0044
loc_22DBE:
  22DBE  move.l   #$28f56, $ff9142.l
  22DC8  move.l   #$2eec6, $ff9146.l
  22DD2  move.l   #$2f884, $ff914a.l
  22DDC  move.w   #$168, $ff910e.l
  22DE4  rts
loc_22DE6:
  22DE6  move.l   #$29faa, $ff9142.l
  22DF0  move.l   #$2f07c, $ff9146.l
  22DFA  move.l   #$2f8a6, $ff914a.l
  22E04  move.w   #$168, $ff910e.l
  22E0C  rts
loc_22E0E:
  22E0E  move.l   #$2aa04, $ff9142.l
  22E18  move.l   #$2f222, $ff9146.l
  22E22  move.l   #$2f8c8, $ff914a.l
  22E2C  move.w   #$168, $ff910e.l
  22E34  rts
loc_22E36:
  22E36  move.l   #$2bb5a, $ff9142.l
  22E40  move.l   #$2f3b2, $ff9146.l
  22E4A  move.l   #$2f8ea, $ff914a.l
  22E54  move.w   #$168, $ff910e.l
  22E5C  rts
loc_22E5E:
  22E5E  move.l   #$2cb40, $ff9142.l
  22E68  move.l   #$2f524, $ff9146.l
  22E72  move.l   #$2f90c, $ff914a.l
  22E7C  move.w   #$168, $ff910e.l
  22E84  rts
loc_22E86:
  22E86  move.l   #$2ddb2, $ff9142.l
  22E90  move.l   #$2f6d2, $ff9146.l
  22E9A  move.l   #$2f92e, $ff914a.l
  22EA4  move.w   #$4b0, $ff910e.l
  22EAC  st.b     $ff9111.l
  22EB2  cmpi.w   #$8, $fc6a.w
  22EB8  bne.b    loc_22EBE
  22EBA  bsr.w    rotina_220EA
loc_22EBE:
  22EBE  rts

rotina_22EC0:
  22EC0  movea.l  $ff9142.l, a0
  22EC6  move.l   #$5b800001, d0
  22ECC  jsr      descomprime_e_envia_vram.l
  22ED2  move.w   #$8, d1
  22ED6  jsr      espera_quadros.l
  22EDC  movea.l  $ff9146.l, a0
  22EE2  movea.l  #$ffffa900, a1
  22EE8  jsr      descomprime_tiles.l
  22EEE  move.w   sr, -(a7)
  22EF0  ori.w    #$700, sr
  22EF4  lea.l    $a900.w, a6
  22EF8  move.l   #$63940003, d5
  22EFE  moveq    #$11, d7
  22F00  moveq    #$b, d6
  22F02  move.w   #$22dc, d4
  22F06  jsr      rotina_22F10.l
  22F0C  move.w   (a7)+, sr
  22F0E  rts

rotina_22F10:
  22F10  lea.l    $c00000.l, a5
  22F16  move.l   #$800000, d3
loc_22F1C:
  22F1C  move.l   d5, $4(a5)
  22F20  move.w   d7, d2
loc_22F22:
  22F22  move.w   (a6)+, d1
  22F24  add.w    d4, d1
  22F26  move.w   d1, (a5)
  22F28  dbra     d2, loc_22F22
  22F2C  add.l    d3, d5
  22F2E  dbra     d6, loc_22F1C
  22F32  rts
