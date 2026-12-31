; Historia 2: depois da fase 3
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x045B48-0x045BA6 =====
loc_45B48:
  45B48  movea.l  $ff88c8.l, a1
  45B4E  move.w   (a1)+, $ff8878.l
  45B54  move.w   (a1)+, $ff887e.l
  45B5A  move.l   a1, $ff88c8.l
  45B60  move.w   #$c, $ff886c.l
  45B68  move.w   #$e216, d0
  45B6C  lea.l    $ff1000.l, a1
  45B72  moveq    #$0, d2
  45B74  move.w   #$0, d2
  45B78  swap     d2
  45B7A  move.w   #$11, d2
  45B7E  moveq    #$b, d3
  45B80  jsr      mapa_da_ram_para_vram.l
  45B86  move.w   #$c216, d0
  45B8A  lea.l    $ff1800.l, a1
  45B90  moveq    #$0, d2
  45B92  move.w   #$0, d2
  45B96  swap     d2
  45B98  move.w   #$11, d2
  45B9C  moveq    #$b, d3
  45B9E  jsr      mapa_da_ram_para_vram.l
  45BA4  rts

; ===== 0x046334-0x046358 =====
loc_46334:
  46334  addq.w   #$1, $ff8840.l
  4633A  cmpi.w   #$60, $ff8840.l
  46342  bne.b    loc_46356
  46344  clr.w    $ff8840.l
  4634A  move.l   #$860038d, d0
  46350  jsr      som_poe_na_fila.l
loc_46356:
  46356  bra.b    loc_4636E
