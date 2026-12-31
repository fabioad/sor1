; Historia 4: depois da fase 5: o general
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x04625A-0x04629A =====
loc_4625A:
  4625A  movea.l  $ff88c8.l, a1
  46260  move.w   (a1)+, $ff8878.l
  46266  move.w   (a1)+, $ff887e.l
  4626C  move.l   a1, $ff88c8.l
  46272  move.w   #$c, $ff886c.l
  4627A  move.w   #$e216, d0
  4627E  lea.l    $ff1000.l, a1
  46284  moveq    #$0, d2
  46286  move.w   #$0, d2
  4628A  swap     d2
  4628C  move.w   #$11, d2
  46290  moveq    #$b, d3
  46292  jsr      mapa_da_ram_para_vram.l
  46298  rts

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
