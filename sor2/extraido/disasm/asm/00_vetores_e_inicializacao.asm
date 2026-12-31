; 00_vetores_e_inicializacao: Inicializacao, conferencia da soma da ROM, ranking inicial
; ROM 0x00200 a 0x00469
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.

  00200  nop
loc_00202:
  00202  bra.b    loc_00202
  00204  dc       4e73
  00206  rte
  00208  tst.l    $a10008.l
  0020E  bne.b    loc_00216
  00210  tst.w    $a1000c.l
loc_00216:
  00216  bne.b    loc_00294
  00218  lea.l    $296(pc), a5
  0021C  movem.w  (a5)+, d5-d7
  00220  movem.l  (a5)+, a0-a4
  00224  move.b   -$10ff(a1), d0
  00228  andi.b   #$f, d0
  0022C  beq.b    loc_00236
  0022E  move.l   #$53454741, $2f00(a1)
loc_00236:
  00236  move.w   (a4), d0
  00238  moveq    #$0, d0
  0023A  movea.l  d0, a6
  0023C  move     a6, usp
  0023E  moveq    #$17, d1
loc_00240:
  00240  move.b   (a5)+, d5
  00242  move.w   d5, (a4)
  00244  add.w    d7, d5
  00246  dbra     d1, loc_00240
  0024A  move.l   (a5)+, (a4)
  0024C  move.w   d0, (a3)
  0024E  move.w   d7, (a1)
  00250  move.w   d7, (a2)
loc_00252:
  00252  btst.l   d0, (a1)
  00254  bne.b    loc_00252
  00256  moveq    #$25, d2
loc_00258:
  00258  move.b   (a5)+, (a0)+
  0025A  dbra     d2, loc_00258
  0025E  move.w   d0, (a2)
  00260  move.w   d0, (a1)
  00262  move.w   d7, (a2)
loc_00264:
  00264  move.l   d0, -(a6)
  00266  dbra     d6, loc_00264
  0026A  move.l   (a5)+, (a4)
  0026C  move.l   (a5)+, (a4)
  0026E  moveq    #$1f, d3
loc_00270:
  00270  move.l   d0, (a3)
  00272  dbra     d3, loc_00270
  00276  move.l   (a5)+, (a4)
  00278  moveq    #$13, d4
loc_0027A:
  0027A  move.l   d0, (a3)
  0027C  dbra     d4, loc_0027A
  00280  moveq    #$3, d5
loc_00282:
  00282  move.b   (a5)+, $11(a3)
  00286  dbra     d5, loc_00282
  0028A  move.w   d0, (a2)
  0028C  movem.l  (a6), d0-d7/a0-a6
  00290  move.w   #$2700, sr
loc_00294:
  00294  bra.b    loc_00302
  00296  dc       8000 3fff 0100 00a0 0000 00a1 1100 00a1 1200 00c0 0000 00c0 0004 0414 303c 076c
  002B6  dc       0000 0000 ff00 8137 0001 0100 00ff ff00 0080 4000 0080 af01 d91f 1127 0021 2600
  002D6  dc       f977 edb0 dde1 fde1 ed47 ed4f d1e1 f108 d9c1 d1e1 f1f9 f3ed 5636 e9e9 8104 8f02
  002F6  dc       c000 0000 4000 0010 9fbf dfff
loc_00302:
  00302  tst.w    $c00004.l
loc_00308:
  00308  move.w   $c00004.l, d0
  0030E  btst.b   #$1, d0
  00312  bne.b    loc_00308
  00314  jsr      demo_toca.l
  0031A  jsr      rotina_0164C.l
  00320  lea.l    $1a4.w, a0
  00324  move.l   (a0), d1
  00326  addq.l   #$1, d1
  00328  movea.l  #$200, a0
  0032E  sub.l    a0, d1
  00330  asr.l    #$1, d1
  00332  move.w   d1, d2
  00334  subq.w   #$1, d2
  00336  swap     d1
  00338  moveq    #$0, d0
loc_0033A:
  0033A  add.w    (a0)+, d0
  0033C  dbra     d2, loc_0033A
  00340  dbra     d1, loc_0033A
  00344  cmp.w    $18e.w, d0
  00348  beq.w    loc_00400
loc_0034C:
  0034C  move.l   #$c0000000, $c00004.l
  00356  move.w   #$e, $c00000.l
  0035E  bra.b    loc_0034C
  00360  dc       1000 0000 0059 2e4b 0400 0032 0000 0000 0900 0000 0441 2e4b 0400 0028 0000 0000
  00380  dc       0800 0000 0259 2e54 0400 002d 0000 0000 0700 0000 064d 2e49 0400 0023 0000 0000
  003A0  dc       0600 0000 004b 2e4d 0400 001e 0000 0000 0500 0000 0241 2e49 0400 0019 0000 0000
  003C0  dc       0400 0000 044b 2e55 0400 0014 0000 0000 0300 0000 0641 2e4b 0400 000f 0000 0000
  003E0  dc       0200 0000 0254 2e57 0400 000a 0000 0000 0100 0000 064b 2e54 0400 0005 0000 0000
loc_00400:
  00400  btst.b   #$6, $a1000d.l
  00408  bne.w    loc_0044E
  0040C  move.w   #$4, $fd04.w
  00412  move.w   #$2, $fd06.w
  00418  clr.w    $fd08.w
  0041C  clr.w    $fd0a.w
  00420  clr.w    $fd0c.w
  00424  clr.w    $fd0e.w
  00428  clr.w    $fd28.w
  0042C  clr.w    $fd12.w
  00430  sf.b     $fd14.w
  00434  sf.b     $fd11.w
  00438  move.w   #$27, d0
  0043C  lea.l    $360.l, a0
  00442  lea.l    $fd30.w, a1
loc_00446:
  00446  move.l   (a0)+, (a1)+
  00448  dbra     d0, loc_00446
  0044C  nop
loc_0044E:
  0044E  lea.l    $e7b0.w, a0
  00452  move.w   #$553, d0
loc_00456:
  00456  clr.l    (a0)+
  00458  dbra     d0, loc_00456
  0045C  bsr.w    rotina_01998
  00460  jsr      som_inicia.l
  00466  andi.w   #$f8ff, sr
