; 08_textos: dialogos e fonte
; a0 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; dialogos: janela, retrato e texto  (0x33F2A a 0x34E51)
; ======================================================================

dialogo:
  33F2A  moveq    #$0, d1
  33F2C  move.w   $ff886c.l, d1
  33F32  jmp      $33f36(pc, d1.w)
loc_33F36:
  33F36  bra.w    loc_33F62
loc_33F3A:
  33F3A  bra.w    loc_33F64
loc_33F3E:
  33F3E  bra.w    loc_33F76
loc_33F42:
  33F42  bra.w    loc_33F84
loc_33F46:
  33F46  bra.w    loc_34248
loc_33F4A:
  33F4A  bra.w    loc_34536
loc_33F4E:
  33F4E  bra.w    loc_34548
loc_33F52:
  33F52  bra.w    loc_3455C
loc_33F56:
  33F56  bra.w    loc_3456A
loc_33F5A:
  33F5A  bra.w    loc_346BA
loc_33F5E:
  33F5E  bra.w    loc_346CC
loc_33F62:
  33F62  rts
loc_33F64:
  33F64  cmpi.w   #$26, $fb00.w
  33F6A  beq.b    loc_33F70
  33F6C  jsr      rotina_34CAA(pc)
loc_33F70:
  33F70  addq.w   #$4, $ff886c.l
loc_33F76:
  33F76  cmpi.w   #$26, $fb00.w
  33F7C  beq.b    loc_33F82
  33F7E  jsr      rotina_34E52(pc)
loc_33F82:
  33F82  rts
loc_33F84:
  33F84  clr.b    $ff8825.l
  33F8A  move.w   $ff8870.l, d0
  33F90  jsr      endereco_vram(pc)
  33F94  moveq    #$ff, d1
  33F96  lea.l    $c00000.l, a1
  33F9C  jsr      preenche_vdp.l
  33FA2  move.w   #$222, $fa1e.w
  33FA8  move.b   #$1, $f500.w
  33FAE  move.l   #$11111111, d1
  33FB4  movea.l  $ff88d8.l, a1
  33FBA  adda.w   #$480, a1
  33FBE  jsr      zera_128_bytes.l
  33FC4  jsr      zera_128_bytes.l
  33FCA  jsr      zera_128_bytes.l
  33FD0  jsr      zera_128_bytes.l
  33FD6  jsr      zera_128_bytes.l
  33FDC  jsr      zera_128_bytes.l
  33FE2  jsr      zera_128_bytes.l
  33FE8  jsr      zera_128_bytes.l
  33FEE  jsr      zera_128_bytes.l
  33FF4  moveq    #$ff, d1
  33FF6  adda.w   #$f00, a1
  33FFA  jsr      zera_128_bytes.l
  34000  jsr      zera_128_bytes.l
  34006  jsr      zera_128_bytes.l
  3400C  jsr      zera_128_bytes.l
  34012  jsr      zera_128_bytes.l
  34018  jsr      zera_128_bytes.l
  3401E  jsr      zera_128_bytes.l
  34024  jsr      zera_128_bytes.l
  3402A  jsr      zera_128_bytes.l
  34030  jsr      zera_128_bytes.l
  34036  jsr      zera_128_bytes.l
  3403C  jsr      zera_128_bytes.l
  34042  jsr      zera_128_bytes.l
  34048  jsr      zera_128_bytes.l
  3404E  jsr      zera_128_bytes.l
  34054  jsr      zera_128_bytes.l
  3405A  jsr      zera_128_bytes.l
  34060  jsr      zera_128_bytes.l
  34066  jsr      zera_128_bytes.l
  3406C  jsr      zera_128_bytes.l
  34072  jsr      zera_128_bytes.l
  34078  jsr      zera_128_bytes.l
  3407E  jsr      zera_128_bytes.l
  34084  jsr      zera_128_bytes.l
  3408A  jsr      zera_128_bytes.l
  34090  jsr      zera_128_bytes.l
  34096  jsr      zera_128_bytes.l
  3409C  jsr      zera_128_bytes.l
  340A2  jsr      zera_128_bytes.l
  340A8  jsr      zera_128_bytes.l
  340AE  move.w   $ff8870.l, d0
  340B4  addq.w   #$5, d0
  340B6  jsr      endereco_vram(pc)
  340BA  move.l   #$11111111, d1
  340C0  lea.l    $c00000.l, a1
  340C6  jsr      rotina_020CE.l
  340CC  jsr      rotina_020CE.l
  340D2  jsr      rotina_020CE.l
  340D8  jsr      rotina_020CE.l
  340DE  jsr      rotina_020CE.l
  340E4  jsr      rotina_020CE.l
  340EA  jsr      rotina_020CE.l
  340F0  jsr      rotina_020CE.l
  340F6  jsr      rotina_020CE.l
  340FC  move.w   $ff8870.l, d0
  34102  addi.w   #$29, d0
  34106  jsr      endereco_vram(pc)
  3410A  moveq    #$ff, d1
  3410C  lea.l    $c00000.l, a1
  34112  jsr      rotina_020CE.l
  34118  jsr      rotina_020CE.l
  3411E  jsr      rotina_020CE.l
  34124  jsr      rotina_020CE.l
  3412A  jsr      rotina_020CE.l
  34130  jsr      rotina_020CE.l
  34136  jsr      rotina_020CE.l
  3413C  jsr      rotina_020CE.l
  34142  jsr      rotina_020CE.l
  34148  jsr      rotina_020CE.l
  3414E  jsr      rotina_020CE.l
  34154  jsr      rotina_020CE.l
  3415A  jsr      rotina_020CE.l
  34160  jsr      rotina_020CE.l
  34166  jsr      rotina_020CE.l
  3416C  jsr      rotina_020CE.l
  34172  jsr      rotina_020CE.l
  34178  jsr      rotina_020CE.l
  3417E  jsr      rotina_020CE.l
  34184  jsr      rotina_020CE.l
  3418A  jsr      rotina_020CE.l
  34190  jsr      rotina_020CE.l
  34196  jsr      rotina_020CE.l
  3419C  jsr      rotina_020CE.l
  341A2  jsr      rotina_020CE.l
  341A8  jsr      rotina_020CE.l
  341AE  jsr      rotina_020CE.l
  341B4  jsr      rotina_020CE.l
  341BA  jsr      rotina_020CE.l
  341C0  jsr      rotina_020CE.l
  341C6  moveq    #$0, d0
  341C8  move.w   $ff8870.l, d0
  341CE  addq.w   #$1, d0
  341D0  jsr      endereco_vram.l
  341D6  movea.l  #$245c82, a0
  341DC  adda.w   $245c84.l, a0
  341E2  jsr      nemesis_para_vram.l
  341E8  cmpi.w   #$26, $fb00.w
  341EE  beq.b    loc_3420E
  341F0  tst.b    $ff8819.l
  341F6  bne.b    loc_341FE
  341F8  move.w   #$e000, d0
  341FC  bra.b    loc_34202
loc_341FE:
  341FE  move.w   #$c000, d0
loc_34202:
  34202  moveq    #$0, d4
  34204  moveq    #$3f, d2
  34206  moveq    #$4, d3
  34208  jsr      rotina_321D6.l
loc_3420E:
  3420E  cmpi.w   #$26, $fb00.w
  34214  beq.b    loc_34242
  34216  lea.l    $df00.w, a1
  3421A  move.b   $1e(a1), $ff8827.l
  34222  bclr.b   #$4, $1e(a1)
  34228  clr.b    $86(a1)
  3422C  lea.l    $e000.w, a1
  34230  move.b   $1e(a1), $ff8828.l
  34238  bclr.b   #$4, $1e(a1)
  3423E  clr.b    $86(a1)
loc_34242:
  34242  addq.w   #$4, $ff886c.l
loc_34248:
  34248  cmpi.w   #$2b, $ff886e.l
  34250  bge.w    loc_3436C
  34254  cmpi.w   #$d, $ff886e.l
  3425C  bge.w    loc_344B0
  34260  lea.l    $344ce.l, a4
  34266  lea.l    $34502.l, a5
  3426C  move.w   $ff886e.l, d1
  34272  lsl.w    #$2, d1
  34274  adda.w   d1, a4
  34276  adda.w   d1, a5
  34278  move.w   $ff8870.l, d5
  3427E  move.w   $ff8872.l, d6
  34284  move.w   $ff8874.l, d7
  3428A  move.w   $ff8876.l, d0
  34290  movea.l  $ff88d4.l, a6
  34296  cmpi.w   #$ffff, (a4)
  3429A  beq.b    loc_342B0
  3429C  add.w    (a4), d7
  3429E  movem.l  a4-a5, -(a7)
  342A2  jsr      rotina_346DA(pc)
  342A6  jsr      rotina_3474A.l
  342AC  movem.l  (a7)+, a4-a5
loc_342B0:
  342B0  adda.w   #$2, a4
  342B4  move.w   $ff8870.l, d5
  342BA  move.w   $ff8872.l, d6
  342C0  move.w   $ff8874.l, d7
  342C6  move.w   $ff8876.l, d0
  342CC  movea.l  $ff88d4.l, a6
  342D2  cmpi.w   #$ffff, (a4)
  342D6  beq.b    loc_342EC
  342D8  add.w    (a4), d7
  342DA  movem.l  a4-a5, -(a7)
  342DE  jsr      rotina_346DA(pc)
  342E2  jsr      rotina_3474A.l
  342E8  movem.l  (a7)+, a4-a5
loc_342EC:
  342EC  adda.w   #$2, a4
  342F0  move.w   $ff8870.l, d5
  342F6  move.w   $ff8872.l, d6
  342FC  move.w   $ff8874.l, d7
  34302  move.w   $ff8876.l, d0
  34308  movea.l  $ff88d4.l, a6
  3430E  cmpi.w   #$ffff, (a5)
  34312  beq.b    loc_34328
  34314  add.w    (a5), d6
  34316  movem.l  a4-a5, -(a7)
  3431A  jsr      rotina_346DA(pc)
  3431E  jsr      rotina_34788.l
  34324  movem.l  (a7)+, a4-a5
loc_34328:
  34328  adda.w   #$2, a5
  3432C  move.w   $ff8870.l, d5
  34332  move.w   $ff8872.l, d6
  34338  move.w   $ff8874.l, d7
  3433E  move.w   $ff8876.l, d0
  34344  movea.l  $ff88d4.l, a6
  3434A  cmpi.w   #$ffff, (a5)
  3434E  beq.b    loc_34364
  34350  add.w    (a5), d6
  34352  movem.l  a4-a5, -(a7)
  34356  jsr      rotina_346DA(pc)
  3435A  jsr      rotina_34788.l
  34360  movem.l  (a7)+, a4-a5
loc_34364:
  34364  adda.w   #$2, a5
  34368  bra.w    loc_344B0
loc_3436C:
  3436C  cmpi.w   #$30, $ff886e.l
  34374  bne.b    loc_343D4
  34376  move.l   #$f7f0390, d0
  3437C  jsr      som_poe_na_fila.l
  34382  move.w   $ff8870.l, d5
  34388  move.w   $ff8872.l, d6
  3438E  move.w   $ff8874.l, d7
  34394  movea.l  $ff88d4.l, a6
  3439A  addi.w   #$10, d6
  3439E  addi.w   #$b0, d7
  343A2  movea.l  #$245c82, a1
  343A8  adda.w   $245c86.l, a1
  343AE  move.w   $ff8876.l, d0
  343B4  jsr      rotina_346DA(pc)
  343B8  jsr      rotina_34860(pc)
  343BC  addq.w   #$8, d6
  343BE  addi.w   #$10, d7
  343C2  adda.w   #$130, a1
  343C6  move.w   $ff8876.l, d0
  343CC  jsr      rotina_346DA(pc)
  343D0  jsr      rotina_34860(pc)
loc_343D4:
  343D4  cmpi.w   #$32, $ff886e.l
  343DC  bne.b    loc_34458
  343DE  move.w   $ff8870.l, d5
  343E4  move.w   $ff8872.l, d6
  343EA  move.w   $ff8874.l, d7
  343F0  movea.l  $ff88d4.l, a6
  343F6  addi.w   #$10, d6
  343FA  addi.w   #$a8, d7
  343FE  movea.l  #$245c82, a1
  34404  adda.w   $245c86.l, a1
  3440A  move.w   $ff8876.l, d0
  34410  jsr      rotina_346DA(pc)
  34414  jsr      rotina_34860(pc)
  34418  addq.w   #$8, d6
  3441A  addi.w   #$10, d7
  3441E  move.w   $ff8876.l, d0
  34424  jsr      rotina_346DA(pc)
  34428  jsr      rotina_34860(pc)
  3442C  addq.w   #$8, d6
  3442E  addi.w   #$10, d7
  34432  adda.w   #$98, a1
  34436  move.w   $ff8876.l, d0
  3443C  jsr      rotina_346DA(pc)
  34440  jsr      rotina_34860(pc)
  34444  addq.w   #$8, d6
  34446  addi.w   #$10, d7
  3444A  move.w   $ff8876.l, d0
  34450  jsr      rotina_346DA(pc)
  34454  jsr      rotina_34860(pc)
loc_34458:
  34458  cmpi.w   #$34, $ff886e.l
  34460  bne.b    loc_344B0
  34462  move.w   $ff8870.l, d5
  34468  move.w   $ff8872.l, d6
  3446E  move.w   $ff8874.l, d7
  34474  move.w   $ff8876.l, d0
  3447A  movea.l  $ff88d4.l, a6
  34480  addi.w   #$10, d6
  34484  addi.w   #$a0, d7
  34488  movea.l  #$245c82, a1
  3448E  adda.w   $245c86.l, a1
  34494  moveq    #$5, d1
loc_34496:
  34496  movem.l  d0-d1, -(a7)
  3449A  jsr      rotina_346DA(pc)
  3449E  jsr      rotina_34860(pc)
  344A2  movem.l  (a7)+, d0-d1
  344A6  addq.w   #$8, d6
  344A8  addi.w   #$10, d7
  344AC  dbra     d1, loc_34496
loc_344B0:
  344B0  addq.w   #$1, $ff886e.l
  344B6  cmpi.w   #$35, $ff886e.l
  344BE  bne.b    loc_344CC
  344C0  clr.w    $ff886e.l
  344C6  addq.w   #$4, $ff886c.l
loc_344CC:
  344CC  rts
  344CE  dc       00f8 ffff 00f0 ffff 00e8 ffff 00e0 ffff 00d8 ffff 00d0 ffff 00c8 ffff 00c0 ffff
  344EE  dc       00b8 ffff 00b0 ffff 00a8 0000 00a0 0008 0098 0010 ffff ffff ffff ffff ffff ffff
  3450E  dc       ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff
  3452E  dc       0008 0140 0010 0138
loc_34536:
  34536  cmpi.w   #$26, $fb00.w
  3453C  beq.b    loc_34542
  3453E  jsr      rotina_351E4(pc)
loc_34542:
  34542  addq.w   #$4, $ff886c.l
loc_34548:
  34548  cmpi.w   #$26, $fb00.w
  3454E  beq.b    loc_34554
  34550  jsr      rotina_352AE(pc)
loc_34554:
  34554  jsr      dialogo_texto(pc)
  34558  jmp      dialogo_retrato(pc)
loc_3455C:
  3455C  move.w   #$c, $ff886e.l
  34564  addq.w   #$4, $ff886c.l
loc_3456A:
  3456A  lea.l    $344ce.l, a4
  34570  lea.l    $34502.l, a5
  34576  move.w   $ff886e.l, d1
  3457C  lsl.w    #$2, d1
  3457E  adda.w   d1, a4
  34580  adda.w   d1, a5
  34582  move.w   $ff8870.l, d5
  34588  move.w   $ff8872.l, d6
  3458E  move.w   $ff8874.l, d7
  34594  move.w   $ff8876.l, d0
  3459A  movea.l  $ff88d4.l, a6
  345A0  cmpi.w   #$ffff, (a4)
  345A4  beq.b    loc_345BE
  345A6  add.w    (a4), d7
  345A8  movem.l  a4-a5, -(a7)
  345AC  jsr      rotina_346DA(pc)
  345B0  jsr      rotina_34712(pc)
  345B4  jsr      rotina_347B8.l
  345BA  movem.l  (a7)+, a4-a5
loc_345BE:
  345BE  adda.w   #$2, a4
  345C2  move.w   $ff8870.l, d5
  345C8  move.w   $ff8872.l, d6
  345CE  move.w   $ff8874.l, d7
  345D4  move.w   $ff8876.l, d0
  345DA  movea.l  $ff88d4.l, a6
  345E0  cmpi.w   #$ffff, (a4)
  345E4  beq.b    loc_345FE
  345E6  add.w    (a4), d7
  345E8  movem.l  a4-a5, -(a7)
  345EC  jsr      rotina_346DA(pc)
  345F0  jsr      rotina_34712(pc)
  345F4  jsr      rotina_347B8.l
  345FA  movem.l  (a7)+, a4-a5
loc_345FE:
  345FE  adda.w   #$2, a4
  34602  move.w   $ff8870.l, d5
  34608  move.w   $ff8872.l, d6
  3460E  move.w   $ff8874.l, d7
  34614  move.w   $ff8876.l, d0
  3461A  movea.l  $ff88d4.l, a6
  34620  cmpi.w   #$ffff, (a5)
  34624  beq.b    loc_3463E
  34626  add.w    (a5), d6
  34628  movem.l  a4-a5, -(a7)
  3462C  jsr      rotina_346DA(pc)
  34630  jsr      rotina_34712(pc)
  34634  jsr      rotina_34814.l
  3463A  movem.l  (a7)+, a4-a5
loc_3463E:
  3463E  adda.w   #$2, a5
  34642  move.w   $ff8870.l, d5
  34648  move.w   $ff8872.l, d6
  3464E  move.w   $ff8874.l, d7
  34654  move.w   $ff8876.l, d0
  3465A  movea.l  $ff88d4.l, a6
  34660  cmpi.w   #$ffff, (a5)
  34664  beq.b    loc_3467E
  34666  add.w    (a5), d6
  34668  movem.l  a4-a5, -(a7)
  3466C  jsr      rotina_346DA(pc)
  34670  jsr      rotina_34712(pc)
  34674  jsr      rotina_34814.l
  3467A  movem.l  (a7)+, a4-a5
loc_3467E:
  3467E  adda.w   #$2, a5
  34682  subq.w   #$1, $ff886e.l
  34688  bpl.b    loc_346B8
  3468A  clr.w    $ff886e.l
  34690  move.w   #$24, $ff886c.l
  34698  cmpi.w   #$26, $fb00.w
  3469E  beq.b    loc_346B8
  346A0  lea.l    $df00.w, a1
  346A4  move.b   $ff8827.l, $1e(a1)
  346AC  lea.l    $e000.w, a1
  346B0  move.b   $ff8828.l, $1e(a1)
loc_346B8:
  346B8  rts
loc_346BA:
  346BA  cmpi.w   #$26, $fb00.w
  346C0  beq.b    loc_346C6
  346C2  jsr      rotina_35A4A(pc)
loc_346C6:
  346C6  addq.w   #$4, $ff886c.l
loc_346CC:
  346CC  cmpi.w   #$26, $fb00.w
  346D2  beq.b    loc_346D8
  346D4  jsr      rotina_35AF4(pc)
loc_346D8:
  346D8  rts

rotina_346DA:
  346DA  andi.w   #$fff8, d6
  346DE  andi.w   #$fff8, d7
  346E2  tst.w    d6
  346E4  beq.b    loc_346E8
  346E6  subq.w   #$8, d6
loc_346E8:
  346E8  tst.w    d7
  346EA  beq.b    loc_346EE
  346EC  subq.w   #$8, d7
loc_346EE:
  346EE  move.w   d6, d2
  346F0  lsr.w    #$3, d2
  346F2  andi.w   #$3f, d2
  346F6  add.w    d2, d2
  346F8  andi.w   #$fff, d2
  346FC  add.w    d2, d0
  346FE  move.w   d7, d2
  34700  lsr.w    #$3, d2
  34702  andi.w   #$1f, d2
  34706  lsl.w    #$7, d2
  34708  andi.w   #$fff, d2
  3470C  add.w    d2, d0
  3470E  jmp      rotina_32210(pc)

rotina_34712:
  34712  move.l   d6, d0
  34714  lsr.w    #$8, d0
  34716  add.w    d0, d0
  34718  move.l   d7, d2
  3471A  lsr.w    #$8, d2
  3471C  lsl.w    #$5, d2
  3471E  add.w    d0, d2
  34720  adda.w   d2, a6
  34722  move.l   #$ff0000, d4
  34728  add.w    (a6), d4
  3472A  movea.l  d4, a2
  3472C  move.l   d6, d0
  3472E  andi.l   #$ff, d0
  34734  lsr.w    #$3, d0
  34736  add.w    d0, d0
  34738  move.l   d7, d2
  3473A  andi.l   #$ff, d2
  34740  lsr.w    #$3, d2
  34742  lsl.w    #$6, d2
  34744  add.w    d0, d2
  34746  adda.w   d2, a2
  34748  rts

rotina_3474A:
  3474A  ori.w    #$8000, d5
  3474E  tst.b    $ff8829.l
  34754  beq.b    loc_3475A
  34756  ori.w    #$a000, d5
loc_3475A:
  3475A  lea.l    $c00000.l, a4
  34760  moveq    #$28, d0
loc_34762:
  34762  move.l   d1, $4(a4)
  34766  move.w   d5, (a4)
  34768  move.l   d1, d2
  3476A  addi.l   #$20000, d1
  34770  move.l   d1, d3
  34772  eor.l    d2, d3
  34774  btst.b   #$17, d3
  34778  beq.b    loc_34782
  3477A  andi.l   #$ff80ffff, d2
  34780  move.l   d2, d1
loc_34782:
  34782  dbra     d0, loc_34762
  34786  rts

rotina_34788:
  34788  ori.w    #$8000, d5
  3478C  tst.b    $ff8829.l
  34792  beq.b    loc_34798
  34794  ori.w    #$a000, d5
loc_34798:
  34798  lea.l    $c00000.l, a4
  3479E  moveq    #$1f, d0
loc_347A0:
  347A0  move.l   d1, $4(a4)
  347A4  move.w   d5, (a4)
  347A6  addi.l   #$800000, d1
  347AC  andi.l   #$efffffff, d1
  347B2  dbra     d0, loc_347A0
  347B6  rts

rotina_347B8:
  347B8  lea.l    $c00000.l, a4
  347BE  moveq    #$28, d0
loc_347C0:
  347C0  move.l   d1, $4(a4)
  347C4  move.w   (a2), (a4)
  347C6  move.l   d1, d2
  347C8  addi.l   #$20000, d1
  347CE  move.l   d1, d3
  347D0  eor.l    d2, d3
  347D2  btst.b   #$17, d3
  347D6  beq.b    loc_347E0
  347D8  andi.l   #$ff80ffff, d2
  347DE  move.l   d2, d1
loc_347E0:
  347E0  move.w   a2, d2
  347E2  adda.w   #$2, a2
  347E6  move.w   a2, d3
  347E8  eor.w    d2, d3
  347EA  btst.b   #$6, d3
  347EE  beq.b    loc_3480E
  347F0  adda.w   #$2, a6
  347F4  move.l   #$ff0000, d4
  347FA  add.w    (a6), d4
  347FC  movea.l  d4, a3
  347FE  move.l   a2, d2
  34800  subi.w   #$40, d2
  34804  andi.l   #$7ff, d2
  3480A  adda.w   d2, a3
  3480C  movea.l  a3, a2
loc_3480E:
  3480E  dbra     d0, loc_347C0
  34812  rts

rotina_34814:
  34814  lea.l    $c00000.l, a4
  3481A  moveq    #$12, d0
loc_3481C:
  3481C  move.l   d1, $4(a4)
  34820  move.w   (a2), (a4)
  34822  addi.l   #$800000, d1
  34828  andi.l   #$efffffff, d1
  3482E  move.w   a2, d2
  34830  adda.w   #$40, a2
  34834  move.w   a2, d3
  34836  eor.w    d2, d3
  34838  btst.b   #$b, d3
  3483C  beq.b    loc_3485A
  3483E  adda.w   #$20, a6
  34842  move.l   #$ff0000, d4
  34848  add.w    (a6), d4
  3484A  movea.l  d4, a2
  3484C  move.l   d6, d2
  3484E  andi.l   #$ff, d2
  34854  lsr.w    #$3, d2
  34856  add.w    d2, d2
  34858  adda.w   d2, a2
loc_3485A:
  3485A  dbra     d0, loc_3481C
  3485E  rts

rotina_34860:
  34860  lea.l    $c00000.l, a4
  34866  moveq    #$25, d0
loc_34868:
  34868  move.l   d1, $4(a4)
  3486C  move.w   (a1)+, d2
  3486E  add.w    d5, d2
  34870  addq.w   #$1, d2
  34872  ori.w    #$8000, d2
  34876  tst.b    $ff8829.l
  3487C  beq.b    loc_34882
  3487E  ori.w    #$a000, d2
loc_34882:
  34882  move.w   d2, (a4)
  34884  move.l   d1, d2
  34886  addi.l   #$20000, d1
  3488C  move.l   d1, d3
  3488E  eor.l    d2, d3
  34890  btst.b   #$17, d3
  34894  beq.b    loc_3489E
  34896  andi.l   #$ff80ffff, d2
  3489C  move.l   d2, d1
loc_3489E:
  3489E  dbra     d0, loc_34868
  348A2  rts

dialogo_retrato:
  348A4  btst.b   #$7, $ff8878.l
  348AC  bne.w    loc_34A24
  348B0  tst.b    $ff8825.l
  348B6  bne.w    loc_349D2
  348BA  movea.l  #$245c82, a5
  348C0  adda.w   $245c88.l, a5
  348C6  move.w   $ff8878.l, d0
  348CC  andi.w   #$7ff0, d0
  348D0  adda.w   d0, a5
  348D2  movea.l  $ff88d8.l, a6
  348D8  movea.l  (a5), a1
  348DA  lea.l    $fa00.w, a2
  348DE  tst.b    $ff8829.l
  348E4  beq.b    loc_348EA
  348E6  adda.w   #$20, a2
loc_348EA:
  348EA  jsr      copia_32_bytes.l
  348F0  move.b   #$1, $f500.w
  348F6  movea.l  (a5)+, a1
  348F8  lea.l    $fa80.w, a2
  348FC  tst.b    $ff8829.l
  34902  beq.b    loc_34908
  34904  adda.w   #$20, a2
loc_34908:
  34908  jsr      copia_32_bytes.l
  3490E  cmpi.w   #$26, $fb00.w
  34914  bne.b    loc_3491C
  34916  move.w   #$222, $fa00.w
loc_3491C:
  3491C  movea.l  (a5)+, a3
  3491E  movea.l  a3, a1
  34920  movea.l  a6, a2
  34922  jsr      copia_128_bytes.l
  34928  jsr      copia_128_bytes.l
  3492E  jsr      copia_128_bytes.l
  34934  jsr      copia_128_bytes.l
  3493A  jsr      copia_128_bytes.l
  34940  jsr      copia_128_bytes.l
  34946  jsr      copia_128_bytes.l
  3494C  jsr      copia_128_bytes.l
  34952  jsr      copia_128_bytes.l
  34958  moveq    #$0, d1
  3495A  move.b   (a5)+, d1
  3495C  beq.w    loc_349D2
  34960  subq.b   #$1, d1
  34962  moveq    #$0, d2
  34964  move.b   (a5)+, d2
  34966  subq.b   #$1, d2
  34968  moveq    #$0, d3
  3496A  move.b   (a5)+, d3
  3496C  lsl.w    #$5, d3
  3496E  movea.l  a3, a1
  34970  adda.w   d3, a1
  34972  moveq    #$0, d4
  34974  move.b   (a5)+, d4
  34976  lsl.w    #$5, d4
  34978  movea.l  a6, a2
  3497A  adda.w   d4, a2
loc_3497C:
  3497C  movem.l  d1/a2, -(a7)
loc_34980:
  34980  jsr      copia_32_bytes.l
  34986  dbra     d1, loc_34980
  3498A  movem.l  (a7)+, d1/a2
  3498E  adda.w   #$c0, a2
  34992  dbra     d2, loc_3497C
  34996  moveq    #$0, d1
  34998  move.b   (a5)+, d1
  3499A  beq.b    loc_349D2
  3499C  subq.b   #$1, d1
  3499E  moveq    #$0, d2
  349A0  move.b   (a5)+, d2
  349A2  subq.b   #$1, d2
  349A4  moveq    #$0, d3
  349A6  move.b   (a5)+, d3
  349A8  lsl.w    #$5, d3
  349AA  movea.l  a3, a1
  349AC  adda.w   d3, a1
  349AE  moveq    #$0, d4
  349B0  move.b   (a5)+, d4
  349B2  lsl.w    #$5, d4
  349B4  movea.l  a6, a2
  349B6  adda.w   d4, a2
loc_349B8:
  349B8  movem.l  d1/a2, -(a7)
loc_349BC:
  349BC  jsr      copia_32_bytes.l
  349C2  dbra     d1, loc_349BC
  349C6  movem.l  (a7)+, d1/a2
  349CA  adda.w   #$c0, a2
  349CE  dbra     d2, loc_349B8
loc_349D2:
  349D2  movea.l  $ff88d8.l, a1
  349D8  movea.l  a1, a2
  349DA  adda.w   #$480, a2
  349DE  moveq    #$23, d6
  349E0  jsr      rotina_34B52(pc)
  349E4  move.l   $ff88d8.l, d1
  349EA  addi.w   #$480, d1
  349EE  move.l   #$480, d0
  349F4  moveq    #$0, d3
  349F6  move.w   $ff8870.l, d3
  349FC  addq.w   #$5, d3
  349FE  lsl.w    #$5, d3
  34A00  jsr      poe_dma_na_fila.l
  34A06  addq.b   #$1, $ff8825.l
  34A0C  cmpi.b   #$9, $ff8825.l
  34A14  bne.b    loc_34A24
  34A16  clr.b    $ff8825.l
  34A1C  bset.b   #$7, $ff8878.l
loc_34A24:
  34A24  rts

dialogo_texto:
  34A26  btst.b   #$7, $ff8878.l
  34A2E  beq.w    loc_34B50
  34A32  btst.b   #$7, $ff887e.l
  34A3A  bne.w    loc_34B50
  34A3E  tst.b    $ff8825.l
  34A44  bne.w    loc_34AF8
  34A48  movea.l  #$245c82, a5
  34A4E  adda.w   $245c8c.l, a5
  34A54  moveq    #$0, d0
  34A56  move.w   $ff887e.l, d0
  34A5C  lsl.w    #$2, d0
  34A5E  adda.w   d0, a5
  34A60  movea.l  (a5), a5
  34A62  movea.l  #$245c82, a6
  34A68  adda.w   $245c8a.l, a6
  34A6E  movea.l  $ff88d8.l, a4
  34A74  adda.w   #$900, a4
  34A78  moveq    #$5, d0
  34A7A  movem.l  d1-d7/a0-a7, -(a7)
  34A7E  lea.l    $24b8dc.l, a1
  34A84  jsr      fonte_escreve_fala.l
  34A8A  movem.l  (a7)+, d1-d7/a0-a7
  34A8E  bra.b    loc_34AF8
  34A90  dc       0000 6606 0082 0000 000f 0801 0001 6606 0082 0000 00f0 0801 0002 6606 0082 0000
  34AB0  dc       0f00 0801 0003 6606 0082 0000 f000 0801 0004 6606 0082 000f 0000 0801 0005 6606
  34AD0  dc       0082 00f0 0000 0801 0006 6606 0082 0f00 0000 0801 0007 6606 0082 f000 0000 28c2
  34AF0  dc       51cb ff92 51c8 ff84
loc_34AF8:
  34AF8  movea.l  $ff88d8.l, a1
  34AFE  adda.w   #$900, a1
  34B02  movea.l  a1, a2
  34B04  adda.w   #$f00, a2
  34B08  moveq    #$77, d6
  34B0A  jsr      rotina_34B52(pc)
  34B0E  move.l   $ff88d8.l, d1
  34B14  addi.w   #$1800, d1
  34B18  move.l   #$f00, d0
  34B1E  moveq    #$0, d3
  34B20  move.w   $ff8870.l, d3
  34B26  addi.w   #$29, d3
  34B2A  lsl.w    #$5, d3
  34B2C  jsr      poe_dma_na_fila.l
  34B32  addq.b   #$1, $ff8825.l
  34B38  cmpi.b   #$9, $ff8825.l
  34B40  bne.b    loc_34B50
  34B42  clr.b    $ff8825.l
  34B48  bset.b   #$7, $ff887e.l
loc_34B50:
  34B50  rts

rotina_34B52:
  34B52  lea.l    $34b8a(pc), a3
  34B56  moveq    #$0, d0
  34B58  move.b   $ff8825.l, d0
  34B5E  lsl.w    #$5, d0
  34B60  adda.w   d0, a3
loc_34B62:
  34B62  movem.l  a3, -(a7)
  34B66  moveq    #$7, d5
loc_34B68:
  34B68  move.l   (a2), d0
  34B6A  move.l   (a3)+, d1
  34B6C  and.l    d1, d0
  34B6E  eori.l   #$ffffffff, d1
  34B74  move.l   (a1)+, d2
  34B76  and.l    d1, d2
  34B78  or.l     d0, d2
  34B7A  move.l   d2, (a2)+
  34B7C  dbra     d5, loc_34B68
  34B80  movem.l  (a7)+, a3
  34B84  dbra     d6, loc_34B62
  34B88  rts
  34B8A  dc       ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff
  34BAA  dc       0fff ffff ffff ff0f f0ff ffff ffff fff0 0fff ffff ffff ff0f f0ff ffff ffff fff0
  34BCA  dc       0fff 0fff ff0f ff0f f0ff f0ff fff0 fff0 0fff 0fff ff0f ff0f f0ff f0ff fff0 fff0
  34BEA  dc       0f0f 0fff ff0f 0f0f f0f0 f0ff fff0 f0f0 0f0f 0fff ff0f 0f0f f0f0 f0ff fff0 f0f0
  34C0A  dc       0f0f 0f0f 0f0f 0f0f f0f0 f0f0 f0f0 f0f0 0f0f 0f0f 0f0f 0f0f f0f0 f0f0 f0f0 f0f0
  34C2A  dc       000f 0f0f 0f0f 000f f000 f0f0 f0f0 f000 000f 0f0f 0f0f 000f f000 f0f0 f0f0 f000
  34C4A  dc       000f 000f 000f 000f f000 f000 f000 f000 000f 000f 000f 000f f000 f000 f000 f000
  34C6A  dc       0000 000f 000f 0000 0000 f000 f000 0000 0000 000f 000f 0000 0000 f000 f000 0000
  34C8A  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000

rotina_34CAA:
  34CAA  moveq    #$0, d1
  34CAC  move.w   $ff884a.l, d1
  34CB2  add.w    d1, d1
  34CB4  add.w    d1, d1
  34CB6  jmp      $34cba(pc, d1.w)
loc_34CBA:
  34CBA  bra.w    loc_34CE6
loc_34CBE:
  34CBE  bra.w    loc_34CEA
loc_34CC2:
  34CC2  bra.w    loc_34CEE
loc_34CC6:
  34CC6  bra.w    loc_34D04
loc_34CCA:
  34CCA  bra.w    loc_34D24
loc_34CCE:
  34CCE  bra.w    loc_34D30
loc_34CD2:
  34CD2  bra.w    loc_34D62
loc_34CD6:
  34CD6  bra.w    loc_34D62
loc_34CDA:
  34CDA  bra.w    loc_34E18
loc_34CDE:
  34CDE  bra.w    loc_34E1C
loc_34CE2:
  34CE2  bra.w    loc_34E20
loc_34CE6:
  34CE6  jmp      loc_34E26(pc)
loc_34CEA:
  34CEA  jmp      loc_34E26(pc)
loc_34CEE:
  34CEE  lea.l    $28c47e.l, a5
  34CF4  adda.w   $28c490.l, a5
  34CFA  jsr      lista_de_tiles.l
  34D00  jmp      loc_34E26(pc)
loc_34D04:
  34D04  move.b   #$1, $ff8829.l
  34D0C  move.w   #$a, $ff88e8.l
  34D14  move.l   #$381, d0
  34D1A  jsr      som_poe_na_fila.l
  34D20  jmp      loc_34E26(pc)
loc_34D24:
  34D24  move.b   #$1, $ff8829.l
  34D2C  jmp      loc_34E26(pc)
loc_34D30:
  34D30  lea.l    $2cc608.l, a5
  34D36  adda.w   $2cc61c.l, a5
  34D3C  jsr      lista_de_tiles.l
  34D42  lea.l    $2cc608.l, a1
  34D48  adda.w   $2cc620.l, a1
  34D4E  lea.l    $fa20.w, a2
  34D52  jsr      copia_32_bytes.l
  34D58  move.b   #$1, $f500.w
  34D5E  jmp      loc_34E26(pc)
loc_34D62:
  34D62  lea.l    $ec80.w, a2
  34D66  tst.w    $0(a2)
  34D6A  beq.b    loc_34D7A
  34D6C  move.w   #$a, $0(a2)
  34D72  lea.l    $ed00.w, a2
  34D76  clr.w    $0(a2)
loc_34D7A:
  34D7A  lea.l    $eb80.w, a1
  34D7E  clr.w    $0(a1)
  34D82  bclr.b   #$4, $1e(a1)
  34D88  lea.l    $ec00.w, a1
  34D8C  clr.w    $0(a1)
  34D90  bclr.b   #$4, $1e(a1)
  34D96  movea.l  #$2cc608, a0
  34D9C  adda.w   $2cc624.l, a0
  34DA2  lea.l    $ff2000.l, a4
  34DA8  jsr      nemesis_para_ram.l
  34DAE  move.w   #$c280, d0
  34DB2  jsr      rotina_32210(pc)
  34DB6  moveq    #$0, d1
  34DB8  lea.l    $c00000.l, a1
  34DBE  moveq    #$1a, d2
loc_34DC0:
  34DC0  jsr      rotina_020CE.l
  34DC6  dbra     d2, loc_34DC0
  34DCA  move.w   #$3f8, d0
  34DCE  jsr      endereco_vram(pc)
  34DD2  lea.l    $ff2020.l, a1
  34DD8  lea.l    $c00000.l, a2
  34DDE  moveq    #$14, d2
loc_34DE0:
  34DE0  jsr      rotina_02152.l
  34DE6  dbra     d2, loc_34DE0
  34DEA  move.w   #$c2a2, d0
  34DEE  movea.l  #$2cc608, a1
  34DF4  adda.w   $2cc626.l, a1
  34DFA  moveq    #$0, d2
  34DFC  move.w   #$e3f8, d2
  34E00  swap     d2
  34E02  move.w   #$6, d2
  34E06  moveq    #$b, d3
  34E08  jsr      mapa_da_ram_para_vram.l
  34E0E  clr.w    $ff8840.l
  34E14  jmp      loc_34E26(pc)
loc_34E18:
  34E18  jmp      loc_34E26(pc)
loc_34E1C:
  34E1C  jmp      loc_34E26(pc)
loc_34E20:
  34E20  jmp      loc_34E26(pc)
  34E24  dc       4e71
loc_34E26:
  34E26  lea.l    $df00.w, a1
  34E2A  move.w   $0(a1), $ff887a.l
  34E32  move.w   #$64, $0(a1)
  34E38  lea.l    $e000.w, a1
  34E3C  move.w   $0(a1), $ff887c.l
  34E44  move.w   #$64, $0(a1)
  34E4A  clr.w    $ff8852.l
  34E50  rts

; ======================================================================
; desenho das letras  (0x24B6B2 a 0x24B79F)
; ======================================================================

fonte_escreve_6:
  24B6B2  dc       7007 4eb9 0004 7216 4e75 7006 4eb9 0004 7216 4e75 7008 4eb9 0004 7216 4e75 7009
  24B6D2  dc       4eb9 0004 7216 4e75 7a00 1a3b 005e 4eba 0092 103b 0066 4e75 7800 7600 0c40 0006
  24B6F2  dc       660c 163b 0046 9605 183b 305a 603a 0c40 0007 660c 163b 0034 9605 183b 3058 6028
  24B712  dc       0c40 0008 660c 163b 0022 9605 183b 304a 6016 0c40 0009 660c 163b 0010 9605 183b
  24B732  dc       303d 6004 183b 000e 4e75 0200 0107 0b01 0f03 0404 1321 2119 0d1d 1d21 2167 531d
  24B752  dc       ba33 404a 3131 3131 3131 3131 3131 3131 3131 3131 1814 1f20 1921 1715 171d 1d1d
  24B772  dc       1d1d 7c00 7607 45f9 00ff 7900 48e7 0020 24c6 51cb fffc 4cdf 0400 4eba ff5c 45f9
  24B792  dc       00ff 7900 7e00 1e1d 0807 0007 661c
