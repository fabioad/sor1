; Historia 0: depois da fase 1 e historia comum
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x045AE6-0x045B26 =====
loc_45AE6:
  45AE6  movea.l  $ff88c8.l, a1
  45AEC  move.w   (a1)+, $ff8878.l
  45AF2  move.w   (a1)+, $ff887e.l
  45AF8  move.l   a1, $ff88c8.l
  45AFE  move.w   #$c, $ff886c.l
  45B06  move.w   #$e216, d0
  45B0A  lea.l    $ff1000.l, a1
  45B10  moveq    #$0, d2
  45B12  move.w   #$0, d2
  45B16  swap     d2
  45B18  move.w   #$11, d2
  45B1C  moveq    #$b, d3
  45B1E  jsr      mapa_da_ram_para_vram.l
  45B24  rts

; ===== 0x046314-0x046334 =====
loc_46314:
  46314  addq.w   #$1, $ff8840.l
  4631A  move.w   $ff8840.l, d0
  46320  andi.w   #$ff, d0
  46324  bne.b    loc_46332
  46326  move.l   #$7f04a4, d0
  4632C  jsr      som_poe_na_fila.l
loc_46332:
  46332  bra.b    loc_4636E
