; Continuar, iniciais e GAME OVER (dentro do modo 0E)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x003556-0x00368C =====
rotina_03556:
  03556  tst.w    $dfa0.w
  0355A  bpl.w    loc_035BC
  0355E  cmpi.w   #$5c, $e000.w
  03564  beq.b    loc_0356C
  03566  tst.w    $e0a0.w
  0356A  bpl.b    loc_035BC
loc_0356C:
  0356C  move.w   #$60, $e000.w
  03572  sf.b     $f505.w
  03576  move.b   #$1, $f518.w
  0357C  move.w   #$12c, $f668.w
  03582  move.l   d0, -(a7)
  03584  move.b   #$16, $f52b.w
  0358A  move.w   #$116, d0
  0358E  jsr      som_toca.l
  03594  move.l   (a7)+, d0
loc_03596:
  03596  bsr.w    rotina_034EA
  0359A  jsr      espera_vblank(pc)
  0359E  subq.w   #$1, $f668.w
  035A2  bne.b    loc_03596
  035A4  jsr      fade_sai.l
  035AA  moveq    #$3c, d0
loc_035AC:
  035AC  jsr      espera_vblank(pc)
  035B0  dbra     d0, loc_035AC
  035B4  move.w   #$34, $fb00.w
  035BA  addq.w   #$4, a7
loc_035BC:
  035BC  rts
rotina_035BE:
  035BE  cmpi.w   #$fffe, $ff886a.l
  035C6  beq.b    loc_035D2
  035C8  cmpi.w   #$40, $ff886a.l
  035D0  bne.b    loc_0360A
loc_035D2:
  035D2  moveq    #$0, d0
  035D4  lea.l    $f705.w, a1
  035D8  lea.l    $df00.w, a2
  035DC  bsr.b    rotina_0360C
  035DE  lea.l    $f709.w, a1
  035E2  lea.l    $100(a2), a2
  035E6  bsr.b    rotina_0360C
  035E8  tst.b    d0
  035EA  beq.b    loc_0360A
  035EC  bchg.b   #$0, $f505.w
  035F2  beq.b    loc_03602
  035F4  move.l   d0, -(a7)
  035F6  moveq    #$2, d0
  035F8  jsr      som_toca.l
  035FE  move.l   (a7)+, d0
  03600  rts
loc_03602:
  03602  moveq    #$0, d0
  03604  jsr      som_toca.l
loc_0360A:
  0360A  rts
rotina_0360C:
  0360C  cmpi.w   #$5a, $0(a2)
  03612  bcc.b    loc_0361C
  03614  btst.b   #$7, (a1)
  03618  beq.b    loc_0361C
  0361A  moveq    #$1, d0
loc_0361C:
  0361C  rts
rotina_0361E:
  0361E  cmpi.l   #$2, $fb02.w
  03626  bne.b    loc_03632
  03628  moveq    #$0, d0
  0362A  move.b   $ff8815.l, d0
  03630  bne.b    loc_03634
loc_03632:
  03632  rts
loc_03634:
  03634  add.w    d0, d0
  03636  add.w    d0, d0
  03638  move.l   $367c(pc, d0.w), d0
  0363C  tst.b    $ff8814.l
  03642  bne.b    loc_03646
  03644  neg.l    d0
loc_03646:
  03646  lea.l    $df00.w, a0
  0364A  moveq    #$7, d7
loc_0364C:
  0364C  tst.w    $0(a0)
  03650  beq.b    loc_03676
  03652  tst.w    $3c(a0)
  03656  bpl.b    loc_03676
  03658  cmpi.w   #$16, $c(a0)
  0365E  beq.b    loc_03676
  03660  btst.b   #$5, $5b(a0)
  03666  bne.b    loc_03676
  03668  move.b   $58(a0), d1
  0366C  andi.b   #$30, d1
  03670  bne.b    loc_03676
  03672  add.l    d0, $40(a0)
loc_03676:
  03676  lea.l    $100(a0), a0
  0367A  dbra     d7, loc_0364C
  0367E  rts
  03680  dc       0000 6824 0001 3880 0002 08c8
