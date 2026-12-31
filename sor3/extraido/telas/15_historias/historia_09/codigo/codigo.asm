; Historia 9: antes do round 1: a bomba
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x045D90-0x045E1C =====
loc_45D90:
  45D90  lea.l    $ff18a0.l, a2
  45D96  move.w   #$412b, d1
  45D9A  move.w   d1, (a2)+
  45D9C  addq.w   #$1, d1
  45D9E  move.w   d1, (a2)
  45DA0  addq.w   #$1, d1
  45DA2  lea.l    $ff18c4.l, a2
  45DA8  move.w   d1, (a2)+
  45DAA  addq.w   #$1, d1
  45DAC  move.w   d1, (a2)
  45DAE  move.l   #$257eac, d1
  45DB4  move.l   #$80, d0
  45DBA  move.l   #$2560, d3
  45DC0  jsr      poe_dma_na_fila.l
  45DC6  movea.l  $ff88c8.l, a1
  45DCC  move.w   (a1)+, $ff8878.l
  45DD2  move.w   (a1)+, $ff887e.l
  45DD8  move.l   a1, $ff88c8.l
  45DDE  move.w   #$c216, d0
  45DE2  lea.l    $ff1000.l, a1
  45DE8  moveq    #$0, d2
  45DEA  move.w   #$0, d2
  45DEE  swap     d2
  45DF0  move.w   #$11, d2
  45DF4  moveq    #$b, d3
  45DF6  jsr      mapa_da_ram_para_vram.l
  45DFC  move.w   #$e216, d0
  45E00  lea.l    $ff1800.l, a1
  45E06  moveq    #$0, d2
  45E08  move.w   #$0, d2
  45E0C  swap     d2
  45E0E  move.w   #$11, d2
  45E12  moveq    #$b, d3
  45E14  jsr      mapa_da_ram_para_vram.l
  45E1A  rts

; ===== 0x04679C-0x046882 =====
loc_4679C:
  4679C  jsr      rotina_470EA(pc)
  467A0  addq.w   #$1, $ff8840.l
  467A6  cmpi.w   #$168, $ff8840.l
  467AE  blt.b    loc_467C8
  467B0  move.w   $ff8840.l, d0
  467B6  andi.w   #$ff, d0
  467BA  bne.b    loc_467C8
  467BC  move.l   #$7f04a4, d0
  467C2  jsr      som_poe_na_fila.l
loc_467C8:
  467C8  tst.b    $ff8825.l
  467CE  bne.b    loc_46822
  467D0  btst.b   #$7, $f705.w
  467D6  bne.w    loc_4685E
  467DA  btst.b   #$7, $f709.w
  467E0  bne.w    loc_4685E
  467E4  cmpi.w   #$f0, $ff8840.l
  467EC  beq.b    loc_467F2
  467EE  bgt.b    loc_46800
  467F0  rts
loc_467F2:
  467F2  move.w   #$c, $ff886c.l
  467FA  clr.w    $ff8852.l
loc_46800:
  46800  cmpi.w   #$f0, $ff8852.l
  46808  bge.b    loc_46824
  4680A  move.b   $f705.w, d0
  4680E  andi.b   #$70, d0
  46812  bne.w    loc_46824
  46816  move.b   $f709.w, d0
  4681A  andi.b   #$70, d0
  4681E  bne.w    loc_46824
loc_46822:
  46822  rts
loc_46824:
  46824  btst.b   #$7, $ff8878.l
  4682C  beq.b    loc_46822
  4682E  btst.b   #$7, $ff887e.l
  46836  beq.b    loc_46822
  46838  clr.w    $ff8852.l
  4683E  movea.l  $ff88c8.l, a1
  46844  cmpi.w   #$ffff, (a1)
  46848  beq.b    loc_4685E
  4684A  move.w   (a1)+, $ff8878.l
  46850  move.w   (a1)+, $ff887e.l
  46856  move.l   a1, $ff88c8.l
  4685C  rts
loc_4685E:
  4685E  clr.l    $ff88cc.l
  46864  clr.l    $ff88d0.l
  4686A  jsr      fade_sai.l
  46870  move.w   #$28, $fb00.w
  46876  clr.w    $ff886c.l
  4687C  clr.w    $fb06.w
  46880  rts
