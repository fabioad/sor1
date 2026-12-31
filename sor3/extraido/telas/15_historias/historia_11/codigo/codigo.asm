; Historia 11: abertura: Wood Oak City
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x045F38-0x045FBA =====
loc_45F38:
  45F38  move.w   #$0, $fa00.w
  45F3E  move.w   #$a2, $ff8870.l
  45F46  move.l   #$ff5800, $ff88d8.l
  45F50  clr.w    $ff887e.l
  45F56  moveq    #$0, d0
  45F58  jsr      rotina_47140(pc)
  45F5C  move.w   #$c396, d0
  45F60  move.w   $ff8870.l, d2
  45F66  move.w   #$13, d3
  45F6A  jsr      rotina_472EC(pc)
  45F6E  move.w   #$c616, d0
  45F72  move.w   $ff8870.l, d2
  45F78  addi.w   #$28, d2
  45F7C  move.w   #$13, d3
  45F80  jsr      rotina_472EC(pc)
  45F84  move.w   #$c796, d0
  45F88  move.w   $ff8870.l, d2
  45F8E  addi.w   #$50, d2
  45F92  move.w   #$13, d3
  45F96  jsr      rotina_472EC(pc)
  45F9A  move.w   #$0, $fa00.w
  45FA0  move.w   #$eee, $fa02.w
  45FA6  move.w   #$0, $fa1e.w
  45FAC  move.l   #$f7f035a, d0
  45FB2  jsr      som_poe_na_fila.l
  45FB8  rts

; ===== 0x046A52-0x046AAE =====
loc_46A52:
  46A52  cmpi.w   #$f0, $ff8852.l
  46A5A  bge.b    loc_46A6A
  46A5C  move.b   $f705.w, d0
  46A60  andi.b   #$f0, d0
  46A64  bne.w    loc_46A90
  46A68  rts
loc_46A6A:
  46A6A  clr.l    $ff88cc.l
  46A70  clr.l    $ff88d0.l
  46A76  jsr      fade_sai.l
  46A7C  move.w   #$8, $ff88ec.l
  46A84  move.w   #$24, $fb00.w
  46A8A  clr.w    $fb06.w
  46A8E  rts
loc_46A90:
  46A90  clr.l    $ff88cc.l
  46A96  clr.l    $ff88d0.l
  46A9C  jsr      fade_sai.l
  46AA2  move.w   #$8, $fb00.w
  46AA8  clr.w    $fb06.w
  46AAC  rts
