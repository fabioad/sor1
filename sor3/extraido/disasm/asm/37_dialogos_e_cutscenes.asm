; 37_dialogos_e_cutscenes: Interpretador de dialogos, retratos, texto e cutscenes entre rounds
; ROM 0x33F2A a 0x35BD7
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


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

rotina_34E52:
  34E52  moveq    #$0, d1
  34E54  move.w   $ff884a.l, d1
  34E5A  add.w    d1, d1
  34E5C  add.w    d1, d1
  34E5E  jmp      $34e62(pc, d1.w)
loc_34E62:
  34E62  bra.w    loc_34E8E
loc_34E66:
  34E66  bra.w    loc_34ED6
loc_34E6A:
  34E6A  bra.w    loc_35012
loc_34E6E:
  34E6E  bra.w    loc_350D0
loc_34E72:
  34E72  bra.w    loc_350E0
loc_34E76:
  34E76  bra.w    loc_350E4
loc_34E7A:
  34E7A  bra.w    loc_350E8
loc_34E7E:
  34E7E  bra.w    loc_350E8
loc_34E82:
  34E82  bra.w    loc_35196
loc_34E86:
  34E86  bra.w    loc_3519A
loc_34E8A:
  34E8A  bra.w    loc_3519E
loc_34E8E:
  34E8E  btst.b   #$3, $f70b.w
  34E94  beq.b    loc_34ED4
  34E96  move.w   #$c, $ff886c.l
  34E9E  move.w   $ff884a.l, d0
  34EA4  add.w    d0, d0
  34EA6  add.w    d0, d0
  34EA8  movea.l  #$255610, a1
  34EAE  adda.w   $255612.l, a1
  34EB4  move.l   (a1, d0.w), $ff88c8.l
  34EBC  movea.l  $ff88c8.l, a1
  34EC2  move.w   (a1)+, $ff8878.l
  34EC8  move.w   (a1)+, $ff887e.l
  34ECE  move.l   a1, $ff88c8.l
loc_34ED4:
  34ED4  rts
loc_34ED6:
  34ED6  btst.b   #$7, $f705.w
  34EDC  bne.w    loc_34FE6
  34EE0  btst.b   #$7, $f709.w
  34EE6  bne.w    loc_34FE6
  34EEA  cmpi.w   #$80, $ff8852.l
  34EF2  blt.w    loc_34FE4
  34EF6  beq.b    loc_34F50
  34EF8  cmpi.w   #$300, $ff8852.l
  34F00  beq.w    loc_34FA6
  34F04  cmpi.w   #$180, $ff8852.l
  34F0C  beq.b    loc_34F4A
  34F0E  cmpi.w   #$181, $ff8852.l
  34F16  bge.w    loc_34FE4
  34F1A  cmpi.w   #$100, $ff8852.l
  34F22  bne.b    loc_34F2C
  34F24  move.b   #$1, $ff8814.l
loc_34F2C:
  34F2C  move.w   $ff8852.l, d0
  34F32  andi.w   #$f, d0
  34F36  bne.b    loc_34F44
  34F38  move.l   #$363, d0
  34F3E  jsr      som_poe_na_fila.l
loc_34F44:
  34F44  jmp      loc_40038.l
loc_34F4A:
  34F4A  jmp      loc_401F6.l
loc_34F50:
  34F50  lea.l    $2b8ce4.l, a5
  34F56  adda.w   $2b8d16.l, a5
  34F5C  jsr      lista_de_tiles.l
  34F62  lea.l    $2b8ce4.l, a1
  34F68  adda.w   $2b8d18.l, a1
  34F6E  lea.l    $fa20.w, a2
  34F72  jsr      copia_32_bytes.l
  34F78  move.b   #$1, $f500.w
  34F7E  tst.b    $ff8819.l
  34F84  bne.b    loc_34F8C
  34F86  move.w   #$e180, d0
  34F8A  bra.b    loc_34F90
loc_34F8C:
  34F8C  move.w   #$c180, d0
loc_34F90:
  34F90  moveq    #$0, d4
  34F92  moveq    #$11, d2
  34F94  moveq    #$1, d3
  34F96  jsr      rotina_321D6.l
  34F9C  addi.w   #$2c, d0
  34FA0  jmp      rotina_321D6.l
loc_34FA6:
  34FA6  move.w   #$c, $ff886c.l
  34FAE  move.w   $ff884a.l, d0
  34FB4  add.w    d0, d0
  34FB6  add.w    d0, d0
  34FB8  movea.l  #$255610, a1
  34FBE  adda.w   $255612.l, a1
  34FC4  move.l   (a1, d0.w), $ff88c8.l
  34FCC  movea.l  $ff88c8.l, a1
  34FD2  move.w   (a1)+, $ff8878.l
  34FD8  move.w   (a1)+, $ff887e.l
  34FDE  move.l   a1, $ff88c8.l
loc_34FE4:
  34FE4  rts
loc_34FE6:
  34FE6  clr.l    $ff88cc.l
  34FEC  clr.l    $ff88d0.l
  34FF2  jsr      fade_sai.l
  34FF8  move.w   $ff887a.l, d0
  34FFE  move.w   $ff887c.l, d1
  35004  jsr      rotina_0F38E.l
  3500A  move.w   #$20, $fb00.w
  35010  rts
loc_35012:
  35012  btst.b   #$7, $f705.w
  35018  bne.w    loc_350A4
  3501C  btst.b   #$7, $f709.w
  35022  bne.w    loc_350A4
  35026  cmpi.w   #$1e0, $ff8852.l
  3502E  beq.b    loc_35092
  35030  cmpi.w   #$f0, $ff8852.l
  35038  beq.b    loc_3507E
  3503A  cmpi.w   #$96, $ff8852.l
  35042  bne.b    loc_35050
  35044  move.l   #$7f0235, d0
  3504A  jsr      som_poe_na_fila.l
loc_35050:
  35050  cmpi.w   #$b4, $ff8852.l
  35058  bne.b    loc_35066
  3505A  move.l   #$7f0235, d0
  35060  jsr      som_poe_na_fila.l
loc_35066:
  35066  cmpi.w   #$3c, $ff8852.l
  3506E  bne.b    loc_3507C
  35070  move.l   #$f7f034e, d0
  35076  jsr      som_poe_na_fila.l
loc_3507C:
  3507C  rts
loc_3507E:
  3507E  move.l   #$f7f0378, d0
  35084  jsr      som_poe_na_fila.l
  3508A  lea.l    $ee00.w, a2
  3508E  jmp      loc_38594(pc)
loc_35092:
  35092  lea.l    $ee00.w, a1
  35096  clr.w    $0(a1)
  3509A  bclr.b   #$4, $1e(a1)
  350A0  jmp      loc_351A4(pc)
loc_350A4:
  350A4  clr.l    $ff88cc.l
  350AA  clr.l    $ff88d0.l
  350B0  jsr      fade_sai.l
  350B6  move.w   $ff887a.l, d0
  350BC  move.w   $ff887c.l, d1
  350C2  jsr      rotina_0F38E.l
  350C8  move.w   #$20, $fb00.w
  350CE  rts
loc_350D0:
  350D0  cmpi.w   #$c, $ff88e8.l
  350D8  beq.b    loc_350DC
  350DA  rts
loc_350DC:
  350DC  jmp      loc_351A4(pc)
loc_350E0:
  350E0  jmp      loc_351A4(pc)
loc_350E4:
  350E4  jmp      loc_351A4(pc)
loc_350E8:
  350E8  cmpi.w   #$8, $ff8852.l
  350F0  beq.b    loc_350F4
loc_350F2:
  350F2  rts
loc_350F4:
  350F4  clr.w    $ff8852.l
  350FA  addq.w   #$1, $ff8840.l
  35100  cmpi.w   #$14, $ff8840.l
  35108  beq.b    loc_35156
  3510A  cmpi.w   #$8, $ff8840.l
  35112  bge.b    loc_350F2
  35114  cmpi.w   #$2, $ff8840.l
  3511C  bne.b    loc_35130
  3511E  move.l   #$356, d0
  35124  jsr      som_poe_na_fila.l
  3512A  jsr      rotina_42D6C.l
loc_35130:
  35130  move.l   #$ff2020, d1
  35136  moveq    #$0, d0
  35138  move.w   $ff8840.l, d0
  3513E  mulu.w   #$a80, d0
  35142  add.w    d0, d1
  35144  move.l   #$a80, d0
  3514A  move.l   #$7f00, d3
  35150  jmp      poe_dma_na_fila.l
loc_35156:
  35156  move.w   #$c, $ff886c.l
  3515E  move.w   $ff884a.l, d0
  35164  add.w    d0, d0
  35166  add.w    d0, d0
  35168  movea.l  #$255610, a1
  3516E  adda.w   $255612.l, a1
  35174  move.l   (a1, d0.w), $ff88c8.l
  3517C  movea.l  $ff88c8.l, a1
  35182  move.w   (a1)+, $ff8878.l
  35188  move.w   (a1)+, $ff887e.l
  3518E  move.l   a1, $ff88c8.l
  35194  rts
loc_35196:
  35196  jmp      loc_351A4(pc)
loc_3519A:
  3519A  jmp      loc_351A4(pc)
loc_3519E:
  3519E  jmp      loc_351A4(pc)
  351A2  dc       4e71
loc_351A4:
  351A4  move.w   #$c, $ff886c.l
  351AC  move.w   $ff884a.l, d0
  351B2  add.w    d0, d0
  351B4  add.w    d0, d0
  351B6  movea.l  #$255610, a1
  351BC  adda.w   $255612.l, a1
  351C2  move.l   (a1, d0.w), $ff88c8.l
  351CA  movea.l  $ff88c8.l, a1
  351D0  move.w   (a1)+, $ff8878.l
  351D6  move.w   (a1)+, $ff887e.l
  351DC  move.l   a1, $ff88c8.l
  351E2  rts

rotina_351E4:
  351E4  moveq    #$0, d1
  351E6  move.w   $ff884a.l, d1
  351EC  add.w    d1, d1
  351EE  add.w    d1, d1
  351F0  jmp      $351f4(pc, d1.w)
loc_351F4:
  351F4  bra.w    loc_35220
loc_351F8:
  351F8  bra.w    loc_35220
loc_351FC:
  351FC  bra.w    loc_35234
loc_35200:
  35200  bra.w    loc_35248
loc_35204:
  35204  bra.w    loc_35248
loc_35208:
  35208  bra.w    loc_35250
loc_3520C:
  3520C  bra.w    loc_3528E
loc_35210:
  35210  bra.w    loc_3528E
loc_35214:
  35214  bra.w    loc_352A6
loc_35218:
  35218  bra.w    loc_352A6
loc_3521C:
  3521C  bra.w    loc_352A6
loc_35220:
  35220  move.l   #$386, d0
  35226  jsr      som_poe_na_fila.l
  3522C  clr.w    $ff8852.l
  35232  rts
loc_35234:
  35234  move.l   #$40038c, d0
  3523A  jsr      som_poe_na_fila.l
  35240  clr.w    $ff8852.l
  35246  rts
loc_35248:
  35248  clr.w    $ff8852.l
  3524E  rts
loc_35250:
  35250  move.l   #$40038c, d0
  35256  jsr      som_poe_na_fila.l
  3525C  lea.l    $2cc608.l, a1
  35262  adda.w   $2cc620.l, a1
  35268  lea.l    $fa20.w, a2
  3526C  jsr      copia_32_bytes.l
  35272  move.b   #$1, $f500.w
  35278  movea.l  #$2cc608, a1
  3527E  adda.w   $2cc620.l, a1
  35284  lea.l    $faa0.w, a2
  35288  jmp      copia_32_bytes.l
loc_3528E:
  3528E  lea.l    $49134.l, a1
  35294  lea.l    $fa20.w, a2
  35298  jsr      copia_32_bytes.l
  3529E  clr.w    $ff8852.l
  352A4  rts
loc_352A6:
  352A6  clr.w    $ff8852.l
  352AC  rts

rotina_352AE:
  352AE  moveq    #$0, d1
  352B0  move.w   $ff884a.l, d1
  352B6  add.w    d1, d1
  352B8  add.w    d1, d1
  352BA  jmp      $352be(pc, d1.w)
loc_352BE:
  352BE  bra.w    loc_352EA
loc_352C2:
  352C2  bra.w    loc_352EE
loc_352C6:
  352C6  bra.w    loc_352F2
loc_352CA:
  352CA  bra.w    loc_3539A
loc_352CE:
  352CE  bra.w    loc_35440
loc_352D2:
  352D2  bra.w    loc_354E4
loc_352D6:
  352D6  bra.w    loc_35588
loc_352DA:
  352DA  bra.w    loc_356C6
loc_352DE:
  352DE  bra.w    loc_35804
loc_352E2:
  352E2  bra.w    loc_35808
loc_352E6:
  352E6  bra.w    loc_35896
loc_352EA:
  352EA  jmp      loc_359D6(pc)
loc_352EE:
  352EE  jmp      loc_35940(pc)
loc_352F2:
  352F2  cmpi.w   #$f0, $ff8852.l
  352FA  bge.b    loc_35322
  352FC  move.b   $f705.w, d0
  35300  andi.b   #$70, d0
  35304  bne.b    loc_35322
  35306  move.b   $f709.w, d0
  3530A  andi.b   #$70, d0
  3530E  bne.b    loc_35322
  35310  btst.b   #$7, $f705.w
  35316  bne.b    loc_3536E
  35318  btst.b   #$7, $f709.w
  3531E  bne.b    loc_3536E
loc_35320:
  35320  rts
loc_35322:
  35322  btst.b   #$7, $ff8878.l
  3532A  beq.b    loc_35320
  3532C  btst.b   #$7, $ff887e.l
  35334  beq.b    loc_35320
  35336  clr.w    $ff8852.l
  3533C  movea.l  $ff88c8.l, a1
  35342  cmpi.w   #$ffff, (a1)
  35346  beq.b    loc_3536E
  35348  move.w   (a1)+, $ff8878.l
  3534E  move.w   (a1)+, $ff887e.l
  35354  cmpi.w   #$1a, $ff887e.l
  3535C  bne.b    loc_35366
  3535E  move.b   #$1, $ff8816.l
loc_35366:
  35366  move.l   a1, $ff88c8.l
  3536C  rts
loc_3536E:
  3536E  clr.l    $ff88cc.l
  35374  clr.l    $ff88d0.l
  3537A  jsr      fade_sai.l
  35380  move.w   $ff887a.l, d0
  35386  move.w   $ff887c.l, d1
  3538C  jsr      rotina_0F38E.l
  35392  move.w   #$20, $fb00.w
  35398  rts
loc_3539A:
  3539A  cmpi.w   #$f0, $ff8852.l
  353A2  bge.b    loc_353CA
  353A4  move.b   $f705.w, d0
  353A8  andi.b   #$70, d0
  353AC  bne.b    loc_353CA
  353AE  move.b   $f709.w, d0
  353B2  andi.b   #$70, d0
  353B6  bne.b    loc_353CA
  353B8  btst.b   #$7, $f705.w
  353BE  bne.b    loc_35404
  353C0  btst.b   #$7, $f709.w
  353C6  bne.b    loc_35404
loc_353C8:
  353C8  rts
loc_353CA:
  353CA  btst.b   #$7, $ff8878.l
  353D2  beq.b    loc_353C8
  353D4  btst.b   #$7, $ff887e.l
  353DC  beq.b    loc_353C8
  353DE  clr.w    $ff8852.l
  353E4  movea.l  $ff88c8.l, a1
  353EA  cmpi.w   #$ffff, (a1)
  353EE  beq.b    loc_35404
  353F0  move.w   (a1)+, $ff8878.l
  353F6  move.w   (a1)+, $ff887e.l
  353FC  move.l   a1, $ff88c8.l
  35402  rts
loc_35404:
  35404  clr.l    $ff88cc.l
  3540A  clr.l    $ff88d0.l
  35410  jsr      fade_sai.l
  35416  move.w   $ff887a.l, d0
  3541C  move.w   $ff887c.l, d1
  35422  jsr      rotina_0F38E.l
  35428  move.b   #$9, $ff88e3.l
  35430  move.b   #$1, $ff88f1.l
  35438  move.w   #$20, $fb00.w
  3543E  rts
loc_35440:
  35440  cmpi.w   #$f0, $ff8852.l
  35448  bge.b    loc_35470
  3544A  move.b   $f705.w, d0
  3544E  andi.b   #$70, d0
  35452  bne.b    loc_35470
  35454  move.b   $f709.w, d0
  35458  andi.b   #$70, d0
  3545C  bne.b    loc_35470
  3545E  btst.b   #$7, $f705.w
  35464  bne.b    loc_354AA
  35466  btst.b   #$7, $f709.w
  3546C  bne.b    loc_354AA
loc_3546E:
  3546E  rts
loc_35470:
  35470  btst.b   #$7, $ff8878.l
  35478  beq.b    loc_3546E
  3547A  btst.b   #$7, $ff887e.l
  35482  beq.b    loc_3546E
  35484  clr.w    $ff8852.l
  3548A  movea.l  $ff88c8.l, a1
  35490  cmpi.w   #$ffff, (a1)
  35494  beq.b    loc_354AA
  35496  move.w   (a1)+, $ff8878.l
  3549C  move.w   (a1)+, $ff887e.l
  354A2  move.l   a1, $ff88c8.l
  354A8  rts
loc_354AA:
  354AA  clr.l    $ff88cc.l
  354B0  clr.l    $ff88d0.l
  354B6  jsr      fade_sai.l
  354BC  move.w   $ff887a.l, d0
  354C2  move.w   $ff887c.l, d1
  354C8  jsr      rotina_0F38E.l
  354CE  move.b   #$9, $ff88e3.l
  354D6  clr.b    $ff88f1.l
  354DC  move.w   #$20, $fb00.w
  354E2  rts
loc_354E4:
  354E4  cmpi.w   #$f0, $ff8852.l
  354EC  bge.b    loc_35518
  354EE  move.b   $f705.w, d0
  354F2  andi.b   #$70, d0
  354F6  bne.b    loc_35518
  354F8  move.b   $f709.w, d0
  354FC  andi.b   #$70, d0
  35500  bne.b    loc_35518
  35502  btst.b   #$7, $f705.w
  35508  bne.w    loc_35568
  3550C  btst.b   #$7, $f709.w
  35512  bne.w    loc_35568
loc_35516:
  35516  rts
loc_35518:
  35518  btst.b   #$7, $ff8878.l
  35520  beq.b    loc_35516
  35522  btst.b   #$7, $ff887e.l
  3552A  beq.b    loc_35516
  3552C  clr.w    $ff8852.l
  35532  movea.l  $ff88c8.l, a1
  35538  cmpi.w   #$ffff, (a1)
  3553C  beq.b    loc_35568
  3553E  move.w   (a1)+, $ff8878.l
  35544  move.w   (a1)+, $ff887e.l
  3554A  cmpi.w   #$64, $ff887e.l
  35552  beq.b    loc_35556
  35554  bra.b    loc_35560
loc_35556:
  35556  lea.l    $ec80.w, a2
  3555A  jsr      rotina_42852.l
loc_35560:
  35560  move.l   a1, $ff88c8.l
  35566  rts
loc_35568:
  35568  lea.l    $ec80.w, a2
  3556C  tst.w    $0(a2)
  35570  beq.b    loc_35578
  35572  move.w   #$c, $0(a2)
loc_35578:
  35578  move.w   #$1c, $ff886c.l
  35580  clr.w    $ff8852.l
  35586  rts
loc_35588:
  35588  addq.w   #$1, $ff8842.l
  3558E  cmpi.w   #$2d0, $ff8842.l
  35596  beq.b    loc_355A4
  35598  cmpi.w   #$2d4, $ff8842.l
  355A0  beq.b    loc_355BC
  355A2  bra.b    loc_355E6
loc_355A4:
  355A4  lea.l    $ec80.w, a2
  355A8  move.w   #$2, $0(a2)
  355AE  jsr      rotina_42968.l
  355B4  move.w   #$a34c, $a(a2)
  355BA  bra.b    loc_355E6
loc_355BC:
  355BC  lea.l    $ed00.w, a2
  355C0  move.w   #$8, $0(a2)
  355C6  jsr      rotina_42968.l
  355CC  move.w   #$a34c, $a(a2)
  355D2  addq.w   #$1, $44(a2)
  355D6  subq.w   #$1, $3c(a2)
  355DA  move.l   #$7f0382, d0
  355E0  jsr      som_poe_na_fila.l
loc_355E6:
  355E6  cmpi.w   #$7f8, $ff8842.l
  355EE  blt.b    loc_35606
  355F0  cmpi.w   #$8ac, $ff8842.l
  355F8  bgt.b    loc_35606
  355FA  jsr      rotina_42BCA.l
  35600  jsr      rotina_42CA2.l
loc_35606:
  35606  cmpi.w   #$21c, $ff8842.l
  3560E  blt.b    loc_35642
  35610  bne.b    loc_35634
  35612  moveq    #$0, d0
  35614  jsr      som_toca.l
  3561A  jsr      espera_vblank.l
  35620  move.l   d0, -(a7)
  35622  move.b   #$20, $f52b.w
  35628  move.w   #$120, d0
  3562C  jsr      som_toca.l
  35632  move.l   (a7)+, d0
loc_35634:
  35634  move.b   #$1, $ff881d.l
  3563C  jsr      rotina_42AEC.l
loc_35642:
  35642  cmpi.w   #$b4, $ff8852.l
  3564A  bge.b    loc_3564E
loc_3564C:
  3564C  rts
loc_3564E:
  3564E  btst.b   #$7, $ff8878.l
  35656  beq.b    loc_3564C
  35658  btst.b   #$7, $ff887e.l
  35660  beq.b    loc_3564C
  35662  clr.w    $ff8852.l
  35668  movea.l  $ff88c8.l, a1
  3566E  cmpi.w   #$ffff, (a1)
  35672  beq.b    loc_35688
  35674  move.w   (a1)+, $ff8878.l
  3567A  move.w   (a1)+, $ff887e.l
  35680  move.l   a1, $ff88c8.l
  35686  bra.b    loc_3564C
loc_35688:
  35688  moveq    #$1, d0
  3568A  jsr      som_toca.l
  35690  moveq    #$1, d1
  35692  jsr      rotina_32748.l
  35698  move.w   $ff887a.l, d0
  3569E  move.w   $ff887c.l, d1
  356A4  jsr      rotina_0F38E.l
  356AA  jsr      rotina_066F0.l
  356B0  jsr      rotina_0EE6C.l
  356B6  move.w   #$6, $ff88ec.l
  356BE  move.w   #$24, $fb00.w
  356C4  rts
loc_356C6:
  356C6  addq.w   #$1, $ff8842.l
  356CC  cmpi.w   #$2d0, $ff8842.l
  356D4  beq.b    loc_356E2
  356D6  cmpi.w   #$2d4, $ff8842.l
  356DE  beq.b    loc_356FA
  356E0  bra.b    loc_35724
loc_356E2:
  356E2  lea.l    $ec80.w, a2
  356E6  move.w   #$2, $0(a2)
  356EC  jsr      rotina_42968.l
  356F2  move.w   #$a34c, $a(a2)
  356F8  bra.b    loc_35724
loc_356FA:
  356FA  lea.l    $ed00.w, a2
  356FE  move.w   #$8, $0(a2)
  35704  jsr      rotina_42968.l
  3570A  move.w   #$a34c, $a(a2)
  35710  addq.w   #$1, $44(a2)
  35714  subq.w   #$1, $3c(a2)
  35718  move.l   #$7f0382, d0
  3571E  jsr      som_poe_na_fila.l
loc_35724:
  35724  cmpi.w   #$690, $ff8842.l
  3572C  blt.b    loc_35744
  3572E  cmpi.w   #$744, $ff8842.l
  35736  bgt.b    loc_35744
  35738  jsr      rotina_42BCA.l
  3573E  jsr      rotina_42CA2.l
loc_35744:
  35744  cmpi.w   #$21c, $ff8842.l
  3574C  blt.b    loc_35780
  3574E  bne.b    loc_35772
  35750  moveq    #$0, d0
  35752  jsr      som_toca.l
  35758  jsr      espera_vblank.l
  3575E  move.l   d0, -(a7)
  35760  move.b   #$20, $f52b.w
  35766  move.w   #$120, d0
  3576A  jsr      som_toca.l
  35770  move.l   (a7)+, d0
loc_35772:
  35772  move.b   #$1, $ff881d.l
  3577A  jsr      rotina_42AEC.l
loc_35780:
  35780  cmpi.w   #$b4, $ff8852.l
  35788  bge.b    loc_3578C
loc_3578A:
  3578A  rts
loc_3578C:
  3578C  btst.b   #$7, $ff8878.l
  35794  beq.b    loc_3578A
  35796  btst.b   #$7, $ff887e.l
  3579E  beq.b    loc_3578A
  357A0  clr.w    $ff8852.l
  357A6  movea.l  $ff88c8.l, a1
  357AC  cmpi.w   #$ffff, (a1)
  357B0  beq.b    loc_357C6
  357B2  move.w   (a1)+, $ff8878.l
  357B8  move.w   (a1)+, $ff887e.l
  357BE  move.l   a1, $ff88c8.l
  357C4  bra.b    loc_3578A
loc_357C6:
  357C6  moveq    #$1, d0
  357C8  jsr      som_toca.l
  357CE  moveq    #$1, d1
  357D0  jsr      rotina_32748.l
  357D6  move.w   $ff887a.l, d0
  357DC  move.w   $ff887c.l, d1
  357E2  jsr      rotina_0F38E.l
  357E8  jsr      rotina_066F0.l
  357EE  jsr      rotina_0EE6C.l
  357F4  move.w   #$6, $ff88ec.l
  357FC  move.w   #$24, $fb00.w
  35802  rts
loc_35804:
  35804  jmp      loc_359D6(pc)
loc_35808:
  35808  cmpi.w   #$f0, $ff8852.l
  35810  bge.b    loc_35838
  35812  move.b   $f705.w, d0
  35816  andi.b   #$70, d0
  3581A  bne.b    loc_35838
  3581C  move.b   $f709.w, d0
  35820  andi.b   #$70, d0
  35824  bne.b    loc_35838
  35826  btst.b   #$7, $f705.w
  3582C  bne.b    loc_35884
  3582E  btst.b   #$7, $f709.w
  35834  bne.b    loc_35884
loc_35836:
  35836  rts
loc_35838:
  35838  btst.b   #$7, $ff8878.l
  35840  beq.b    loc_35836
  35842  btst.b   #$7, $ff887e.l
  3584A  beq.b    loc_35836
  3584C  clr.w    $ff8852.l
  35852  movea.l  $ff88c8.l, a1
  35858  cmpi.w   #$ffff, (a1)
  3585C  beq.b    loc_3588C
  3585E  move.w   (a1)+, $ff8878.l
  35864  move.w   (a1)+, $ff887e.l
  3586A  cmpi.w   #$9e, $ff887e.l
  35872  bne.b    loc_3587C
  35874  move.b   #$1, $ff8817.l
loc_3587C:
  3587C  move.l   a1, $ff88c8.l
  35882  rts
loc_35884:
  35884  move.b   #$1, $ff8817.l
loc_3588C:
  3588C  move.w   #$1c, $ff886c.l
  35894  rts
loc_35896:
  35896  cmpi.w   #$f0, $ff8852.l
  3589E  bge.b    loc_358C6
  358A0  move.b   $f705.w, d0
  358A4  andi.b   #$70, d0
  358A8  bne.b    loc_358C6
  358AA  move.b   $f709.w, d0
  358AE  andi.b   #$70, d0
  358B2  bne.b    loc_358C6
  358B4  btst.b   #$7, $f705.w
  358BA  bne.b    loc_35900
  358BC  btst.b   #$7, $f709.w
  358C2  bne.b    loc_35900
loc_358C4:
  358C4  rts
loc_358C6:
  358C6  btst.b   #$7, $ff8878.l
  358CE  beq.b    loc_358C4
  358D0  btst.b   #$7, $ff887e.l
  358D8  beq.b    loc_358C4
  358DA  clr.w    $ff8852.l
  358E0  movea.l  $ff88c8.l, a1
  358E6  cmpi.w   #$ffff, (a1)
  358EA  beq.b    loc_35900
  358EC  move.w   (a1)+, $ff8878.l
  358F2  move.w   (a1)+, $ff887e.l
  358F8  move.l   a1, $ff88c8.l
  358FE  rts
loc_35900:
  35900  clr.l    $ff88cc.l
  35906  clr.l    $ff88d0.l
  3590C  jsr      fade_sai.l
  35912  move.w   $ff887a.l, d0
  35918  move.w   $ff887c.l, d1
  3591E  jsr      rotina_0F38E.l
  35924  jsr      rotina_066F0.l
  3592A  jsr      rotina_0EE6C.l
  35930  move.w   #$7, $ff88ec.l
  35938  move.w   #$24, $fb00.w
  3593E  rts
loc_35940:
  35940  cmpi.w   #$f0, $ff8852.l
  35948  bge.b    loc_35970
  3594A  move.b   $f705.w, d0
  3594E  andi.b   #$70, d0
  35952  bne.b    loc_35970
  35954  move.b   $f709.w, d0
  35958  andi.b   #$70, d0
  3595C  bne.b    loc_35970
  3595E  btst.b   #$7, $f705.w
  35964  bne.b    loc_359AA
  35966  btst.b   #$7, $f709.w
  3596C  bne.b    loc_359AA
loc_3596E:
  3596E  rts
loc_35970:
  35970  btst.b   #$7, $ff8878.l
  35978  beq.b    loc_3596E
  3597A  btst.b   #$7, $ff887e.l
  35982  beq.b    loc_3596E
  35984  clr.w    $ff8852.l
  3598A  movea.l  $ff88c8.l, a1
  35990  cmpi.w   #$ffff, (a1)
  35994  beq.b    loc_359AA
  35996  move.w   (a1)+, $ff8878.l
  3599C  move.w   (a1)+, $ff887e.l
  359A2  move.l   a1, $ff88c8.l
  359A8  rts
loc_359AA:
  359AA  clr.l    $ff88cc.l
  359B0  clr.l    $ff88d0.l
  359B6  jsr      fade_sai.l
  359BC  move.w   $ff887a.l, d0
  359C2  move.w   $ff887c.l, d1
  359C8  jsr      rotina_0F38E.l
  359CE  move.w   #$20, $fb00.w
  359D4  rts
loc_359D6:
  359D6  cmpi.w   #$f0, $ff8852.l
  359DE  bge.b    loc_35A06
  359E0  move.b   $f705.w, d0
  359E4  andi.b   #$70, d0
  359E8  bne.b    loc_35A06
  359EA  move.b   $f709.w, d0
  359EE  andi.b   #$70, d0
  359F2  bne.b    loc_35A06
  359F4  btst.b   #$7, $f705.w
  359FA  bne.b    loc_35A40
  359FC  btst.b   #$7, $f709.w
  35A02  bne.b    loc_35A40
loc_35A04:
  35A04  rts
loc_35A06:
  35A06  btst.b   #$7, $ff8878.l
  35A0E  beq.b    loc_35A04
  35A10  btst.b   #$7, $ff887e.l
  35A18  beq.b    loc_35A04
  35A1A  clr.w    $ff8852.l
  35A20  movea.l  $ff88c8.l, a1
  35A26  cmpi.w   #$ffff, (a1)
  35A2A  beq.b    loc_35A40
  35A2C  move.w   (a1)+, $ff8878.l
  35A32  move.w   (a1)+, $ff887e.l
  35A38  move.l   a1, $ff88c8.l
  35A3E  rts
loc_35A40:
  35A40  move.w   #$1c, $ff886c.l
  35A48  rts

rotina_35A4A:
  35A4A  moveq    #$0, d1
  35A4C  move.w   $ff884a.l, d1
  35A52  add.w    d1, d1
  35A54  add.w    d1, d1
  35A56  jmp      $35a5a(pc, d1.w)
loc_35A5A:
  35A5A  bra.w    loc_35A86
loc_35A5E:
  35A5E  bra.w    loc_35A86
loc_35A62:
  35A62  bra.w    loc_35A86
loc_35A66:
  35A66  bra.w    loc_35A86
loc_35A6A:
  35A6A  bra.w    loc_35A86
loc_35A6E:
  35A6E  bra.w    loc_35A88
loc_35A72:
  35A72  bra.w    loc_35ABC
loc_35A76:
  35A76  bra.w    loc_35ABC
loc_35A7A:
  35A7A  bra.w    loc_35ABE
loc_35A7E:
  35A7E  bra.w    loc_35ABE
loc_35A82:
  35A82  bra.w    loc_35AF2
loc_35A86:
  35A86  rts
loc_35A88:
  35A88  moveq    #$0, d0
  35A8A  jsr      som_toca.l
  35A90  jsr      espera_vblank.l
  35A96  move.l   d0, -(a7)
  35A98  move.b   #$1, $f52b.w
  35A9E  move.w   #$101, d0
  35AA2  jsr      som_toca.l
  35AA8  move.l   (a7)+, d0
  35AAA  move.w   $ff887a.l, d0
  35AB0  move.w   $ff887c.l, d1
  35AB6  jmp      rotina_0F33A.l
loc_35ABC:
  35ABC  rts
loc_35ABE:
  35ABE  moveq    #$0, d0
  35AC0  jsr      som_toca.l
  35AC6  jsr      espera_vblank.l
  35ACC  move.l   d0, -(a7)
  35ACE  move.b   #$1, $f52b.w
  35AD4  move.w   #$101, d0
  35AD8  jsr      som_toca.l
  35ADE  move.l   (a7)+, d0
  35AE0  move.w   $ff887a.l, d0
  35AE6  move.w   $ff887c.l, d1
  35AEC  jmp      rotina_0F33A.l
loc_35AF2:
  35AF2  rts

rotina_35AF4:
  35AF4  moveq    #$0, d1
  35AF6  move.w   $ff884a.l, d1
  35AFC  add.w    d1, d1
  35AFE  add.w    d1, d1
  35B00  jmp      $35b04(pc, d1.w)
loc_35B04:
  35B04  bra.w    loc_35B30
loc_35B08:
  35B08  bra.w    loc_35B52
loc_35B0C:
  35B0C  bra.w    loc_35B52
loc_35B10:
  35B10  bra.w    loc_35B52
loc_35B14:
  35B14  bra.w    loc_35B52
loc_35B18:
  35B18  bra.w    loc_35B62
loc_35B1C:
  35B1C  bra.w    loc_35BA2
loc_35B20:
  35B20  bra.w    loc_35BA2
loc_35B24:
  35B24  bra.w    loc_35BA2
loc_35B28:
  35B28  bra.w    loc_35BB2
loc_35B2C:
  35B2C  bra.w    loc_35BC8
loc_35B30:
  35B30  btst.b   #$3, $f70b.w
  35B36  beq.b    loc_35B50
  35B38  move.w   $ff887a.l, d0
  35B3E  move.w   $ff887c.l, d1
  35B44  jsr      rotina_0F33A.l
  35B4A  clr.w    $ff886c.l
loc_35B50:
  35B50  rts
loc_35B52:
  35B52  clr.b    $f506.w
  35B56  clr.b    $f507.w
  35B5A  clr.w    $ff886c.l
  35B60  rts
loc_35B62:
  35B62  addq.w   #$2, $ff884a.l
  35B68  lea.l    $2cc608.l, a5
  35B6E  adda.w   $2cc61e.l, a5
  35B74  jsr      lista_de_tiles.l
  35B7A  move.w   #$2aa, $ff8870.l
  35B82  move.b   #$3, $ff8814.l
  35B8A  move.w   #$0, $ff8850.l
  35B92  clr.b    $f506.w
  35B96  clr.b    $f507.w
  35B9A  clr.w    $ff886c.l
  35BA0  rts
loc_35BA2:
  35BA2  clr.b    $f506.w
  35BA6  clr.b    $f507.w
  35BAA  clr.w    $ff886c.l
  35BB0  rts
loc_35BB2:
  35BB2  addq.w   #$1, $ff884a.l
  35BB8  clr.b    $f506.w
  35BBC  clr.b    $f507.w
  35BC0  clr.w    $ff886c.l
  35BC6  rts
loc_35BC8:
  35BC8  clr.b    $f506.w
  35BCC  clr.b    $f507.w
  35BD0  clr.w    $ff886c.l
  35BD6  rts
