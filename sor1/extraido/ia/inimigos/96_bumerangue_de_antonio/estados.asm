; Bumerangue de Antonio (objeto $96) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa

; ---- estado 00: bumerangue na mao ----
; Preso ao quadro de animacao de Antonio (tabela 0x17494); solto com X 14 e Y 4,5.
  173D8  bclr.b   #$0, $1(a0)
  173DE  bclr.b   #$6, $1(a0)
  173E4  cmpi.b   #$9, $30(a1)
  173EA  beq.b    loc_17400
  173EC  movea.w  $6e(a0), a1
  173F0  move.w   $8(a1), d1
  173F4  lsr.w    #$1, d1
  173F6  lea.l    $17494(pc), a2
  173FA  move.b   (a2, d1.w), d1
  173FE  bne.b    loc_1740E
loc_17400:
  17400  bset.b   #$0, $1(a0)
  17406  bset.b   #$6, $1(a0)
  1740C  rts      
loc_1740E:
  1740E  lea.l    (a2, d1.w), a2
  17412  move.b   $a(a1), d1
  17416  move.b   (a2, d1.w), d1
  1741A  lsl.w    #$2, d1
  1741C  lea.l    $173a0(pc, d1.w), a2
  17420  move.b   (a2)+, d1
  17422  ext.w    d1
  17424  add.w    $10(a1), d1
  17428  move.w   d1, $10(a0)
  1742C  moveq    #$0, d1
  1742E  move.b   (a2)+, d1
  17430  add.w    $14(a1), d1
  17434  move.w   d1, $14(a0)
  17438  move.w   $18(a1), d0
  1743C  move.b   (a2)+, d1
  1743E  sub.w    d1, d0
  17440  move.w   d0, $18(a0)
  17444  moveq    #$0, d0
  17446  move.b   (a2)+, d0
  17448  cmp.w    $8(a0), d0
  1744C  bne.b    loc_17450
  1744E  rts      
loc_17450:
  17450  cmpi.w   #$40, d0
  17454  bcs.b    loc_17488
  17456  bne.b    loc_17462
  17458  move.l   #$e0000, $1c(a0)
  17460  bra.b    loc_1746A
loc_17462:
  17462  move.l   #$fff20000, $1c(a0)
loc_1746A:
  1746A  move.l   #$48000, $20(a0)
  17472  addq.b   #$1, $30(a0)
  17476  move.b   #$20, $6b(a0)
  1747C  move.w   d0, -(a7)
  1747E  moveq    #$b5, d7
  17480  jsr      som_toca.l
  17486  move.w   (a7)+, d0
loc_17488:
  17488  lea.l    $2e8b4.l, a1
  1748E  jmp      anim_define_mesmo_mapa.l

; ---- estado 01: bumerangue indo ----
; Desacelera 0x7000 por quadro durante 32 quadros.
loc_17286:
  17286  move.b   #$b, $7b(a0)
  1728C  move.w   #$fff5, $24(a0)
  17292  move.w   #$4, $20(a0)
  17298  move.l   $1c(a0), d0
  1729C  asr.l    #$3, d0
  1729E  neg.l    d0
  172A0  move.l   d0, $1c(a0)
  172A4  move.b   #$3, $30(a0)
  172AA  moveq    #$b7, d7
  172AC  jmp      som_toca.l
  172B2  jsr      contato_testa.l
  172B8  cmpi.b   #$3, d7
  172BC  bne.b    loc_172C2
  172BE  clr.b    $7c(a1)
loc_172C2:
  172C2  cmpi.w   #$1, d7
  172C6  bne.b    loc_172CE
  172C8  move.b   #$1, $7d(a1)
loc_172CE:
  172CE  cmpi.b   #$2, d7
  172D2  beq.b    loc_17286
  172D4  move.l   #$7000, d1
  172DA  cmpi.w   #$40, $8(a0)
  172E0  bne.b    loc_172E4
  172E2  neg.l    d1
loc_172E4:
  172E4  add.l    d1, $1c(a0)
  172E8  addi.l   #$ffffd000, $20(a0)
  172F0  subq.b   #$1, $6b(a0)
  172F4  bne.b    loc_1731C
  172F6  lea.l    $64(a0), a1
  172FA  jsr      $17a94(pc)
  172FE  jsr      $17b2c(pc)
  17302  move.w   $14(a1), $52(a0)
  17308  clr.l    $1c(a0)
  1730C  clr.l    $20(a0)
  17310  addq.b   #$1, $30(a0)
  17314  moveq    #$b5, d7
  17316  jsr      som_toca.l
loc_1731C:
  1731C  jmp      chefe_move(pc)

; ---- estado 02: bumerangue voltando ----
; Volta acelerando e corrigindo a profundidade ate a mao de Antonio.
loc_171F6:
  171F6  movea.l  a0, a2
  171F8  moveq    #$0, d1
  171FA  moveq    #$f, d7
loc_171FC:
  171FC  move.l   d1, (a2)+
  171FE  move.l   d1, (a2)+
  17200  dbra     d7, loc_171FC
  17204  rts      
        ...
loc_17286:
  17286  move.b   #$b, $7b(a0)
  1728C  move.w   #$fff5, $24(a0)
  17292  move.w   #$4, $20(a0)
  17298  move.l   $1c(a0), d0
  1729C  asr.l    #$3, d0
  1729E  neg.l    d0
  172A0  move.l   d0, $1c(a0)
  172A4  move.b   #$3, $30(a0)
  172AA  moveq    #$b7, d7
  172AC  jmp      som_toca.l
        ...
  17320  jsr      contato_testa.l
  17326  cmpi.b   #$3, d7
  1732A  bne.b    loc_17330
  1732C  clr.b    $7c(a1)
loc_17330:
  17330  cmpi.w   #$1, d7
  17334  bne.b    loc_1733C
  17336  move.b   #$1, $7d(a1)
loc_1733C:
  1733C  cmpi.b   #$2, d7
  17340  beq.w    loc_17286
  17344  move.l   #$7000, d1
  1734A  cmpi.w   #$40, $8(a0)
  17350  bne.b    loc_17354
  17352  neg.l    d1
loc_17354:
  17354  add.l    d1, $1c(a0)
  17358  move.w   $14(a0), d1
  1735C  sub.w    $52(a0), d1
  17360  bpl.b    loc_17364
  17362  neg.w    d1
loc_17364:
  17364  cmpi.w   #$4, d1
  17368  bcs.b    loc_17384
  1736A  tst.b    $61(a0)
  1736E  beq.b    loc_1737A
  17370  subi.l   #$3000, $20(a0)
  17378  bra.b    loc_17388
loc_1737A:
  1737A  addi.l   #$3000, $20(a0)
  17382  bra.b    loc_17388
loc_17384:
  17384  clr.l    $20(a0)
loc_17388:
  17388  move.w   $28(a0), d1
  1738C  cmpi.w   #$ff80, d1
  17390  blt.w    loc_171F6
  17394  cmpi.w   #$2c0, d1
  17398  bge.w    loc_171F6
  1739C  jmp      chefe_move(pc)

; ---- estado 03: bumerangue rebatido ----
; Cai por 11 quadros e some.
loc_171F6:
  171F6  movea.l  a0, a2
  171F8  moveq    #$0, d1
  171FA  moveq    #$f, d7
loc_171FC:
  171FC  move.l   d1, (a2)+
  171FE  move.l   d1, (a2)+
  17200  dbra     d7, loc_171FC
  17204  rts      
        ...
  1727A  subq.b   #$1, $7b(a0)
  1727E  beq.w    loc_171F6
  17282  jmp      chefe_move(pc)
