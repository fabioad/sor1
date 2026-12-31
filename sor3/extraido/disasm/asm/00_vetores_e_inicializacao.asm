; 00_vetores_e_inicializacao: Vetores, trava regional, conferencia da soma da ROM, inicializacao e laco principal (0x3DA)
; ROM 0x00200 a 0x003FF
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.

  00200  nop
  00202  jmp      entrada(pc)

entrada:
  00206  tst.l    $a10008.l
  0020C  bne.b    loc_00214
  0020E  tst.w    $a1000c.l
loc_00214:
  00214  bne.b    loc_00292
  00216  lea.l    $294(pc), a5
  0021A  movem.w  (a5)+, d5-d7
  0021E  movem.l  (a5)+, a0-a4
  00222  move.b   -$10ff(a1), d0
  00226  andi.b   #$f, d0
  0022A  beq.b    loc_00234
  0022C  move.l   #$53454741, $2f00(a1)
loc_00234:
  00234  move.w   (a4), d0
  00236  moveq    #$0, d0
  00238  movea.l  d0, a6
  0023A  move     a6, usp
  0023C  moveq    #$17, d1
loc_0023E:
  0023E  move.b   (a5)+, d5
  00240  move.w   d5, (a4)
  00242  add.w    d7, d5
  00244  dbra     d1, loc_0023E
  00248  move.l   (a5)+, (a4)
  0024A  move.w   d0, (a3)
  0024C  move.w   d7, (a1)
  0024E  move.w   d7, (a2)
loc_00250:
  00250  btst.l   d0, (a1)
  00252  bne.b    loc_00250
  00254  moveq    #$25, d2
loc_00256:
  00256  move.b   (a5)+, (a0)+
  00258  dbra     d2, loc_00256
  0025C  move.w   d0, (a2)
  0025E  move.w   d0, (a1)
  00260  move.w   d7, (a2)
loc_00262:
  00262  move.l   d0, -(a6)
  00264  dbra     d6, loc_00262
  00268  move.l   (a5)+, (a4)
  0026A  move.l   (a5)+, (a4)
  0026C  moveq    #$1f, d3
loc_0026E:
  0026E  move.l   d0, (a3)
  00270  dbra     d3, loc_0026E
  00274  move.l   (a5)+, (a4)
  00276  moveq    #$13, d4
loc_00278:
  00278  move.l   d0, (a3)
  0027A  dbra     d4, loc_00278
  0027E  moveq    #$3, d5
loc_00280:
  00280  move.b   (a5)+, $11(a3)
  00284  dbra     d5, loc_00280
  00288  move.w   d0, (a2)
  0028A  movem.l  (a6), d0-d7/a0-a6
  0028E  move.w   #$2700, sr
loc_00292:
  00292  bra.b    loc_00300
  00294  dc       8000 3fff 0100 00a0 0000 00a1 1100 00a1 1200 00c0 0000 00c0 0004 0414 303c 076c
  002B4  dc       0000 0000 ff00 8137 0001 0100 00ff ff00 0080 4000 0080 af01 d91f 1127 0021 2600
  002D4  dc       f977 edb0 dde1 fde1 ed47 ed4f d1e1 f108 d9c1 d1e1 f1f9 f3ed 5636 e9e9 8104 8f02
  002F4  dc       c000 0000 4000 0010 9fbf dfff
loc_00300:
  00300  tst.w    $c00004.l
loc_00306:
  00306  move.w   $c00004.l, d0
  0030C  btst.b   #$1, d0
  00310  bne.b    loc_00306
  00312  btst.b   #$6, $a1000d.l
  0031A  bne.b    loc_00386
  0031C  lea.l    $ff00.w, a1
  00320  moveq    #$0, d1
  00322  jsr      zera_128_bytes(pc)
  00326  jsr      zera_128_bytes(pc)
  0032A  moveq    #$27, d0
  0032C  lea.l    $498(pc), a0
  00330  lea.l    $ff30.w, a1
loc_00334:
  00334  move.l   (a0)+, (a1)+
  00336  dbra     d0, loc_00334
  0033A  move.b   #$5, $ff23.w
  00340  move.w   #$4, $ff08.w
  00346  move.w   #$3, $ff0a.w
  0034C  clr.w    $ff0c.w
  00350  clr.w    $ff0e.w
  00354  clr.w    $ff10.w
  00358  clr.w    $ff12.w
  0035C  clr.w    $ff14.w
  00360  clr.w    $ff16.w
  00364  movea.l  #$200, a0
  0036A  movea.l  #$1a4, a1
  00370  move.l   (a1), d0
  00372  moveq    #$0, d2
loc_00374:
  00374  add.w    (a0)+, d2
  00376  cmp.l    a0, d0
  00378  bcc.b    loc_00374
  0037A  movea.l  #$18e, a1
  00380  cmp.w    (a1), d2
  00382  bne.w    loc_003EC
loc_00386:
  00386  jsr      som_inicia.l
  0038C  jsr      rotina_01DCE(pc)
  00390  jsr      limpa_tela_toda(pc)
  00394  jsr      rotina_006D0(pc)
  00398  lea.l    $ff0000.l, a1
  0039E  moveq    #$0, d1
  003A0  move.w   #$13d, d7
loc_003A4:
  003A4  jsr      zera_128_bytes(pc)
  003A8  dbra     d7, loc_003A4
  003AC  lea.l    $ffa900.l, a1
  003B2  moveq    #$0, d1
  003B4  move.w   #$a9, d7
loc_003B8:
  003B8  jsr      zera_128_bytes(pc)
  003BC  dbra     d7, loc_003B8
  003C0  clr.b    $fb09.w
  003C4  clr.b    $ff1c.w
  003C8  clr.b    $ff88e3.l
  003CE  clr.w    $fb00.w
  003D2  clr.w    $fb06.w
  003D6  andi.w   #$f8ff, sr

laco_principal:
  003DA  move.w   $fb00.w, d0
  003DE  add.w    d0, d0
  003E0  movea.l  $400(pc, d0.w), a0
  003E4  jsr      (a0)
  003E6  jsr      espera_vblank(pc)
  003EA  bra.b    laco_principal
loc_003EC:
  003EC  move.l   #$c0000000, $c00004.l
  003F6  move.w   #$e, $c00000.l
  003FE  bra.b    loc_003EC
