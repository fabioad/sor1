; Historia 10: depois da fase 6, general nao salvo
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

; ===== 0x046358-0x046450 =====
loc_46358:
  46358  cmpi.w   #$3c, $ff8852.l
  46360  bne.b    loc_4636E
  46362  move.l   #$388, d0
  46368  jsr      som_poe_na_fila.l
loc_4636E:
  4636E  tst.b    $ff8825.l
  46374  bne.b    loc_463AC
  46376  cmpi.w   #$f0, $ff8852.l
  4637E  bge.b    loc_463AE
  46380  move.b   $f705.w, d0
  46384  andi.b   #$70, d0
  46388  bne.w    loc_463AE
  4638C  move.b   $f709.w, d0
  46390  andi.b   #$70, d0
  46394  bne.w    loc_463AE
  46398  btst.b   #$7, $f705.w
  4639E  bne.w    loc_4642C
  463A2  btst.b   #$7, $f709.w
  463A8  bne.w    loc_4642C
loc_463AC:
  463AC  rts
loc_463AE:
  463AE  btst.b   #$7, $ff8878.l
  463B6  beq.b    loc_463AC
  463B8  btst.b   #$7, $ff887e.l
  463C0  beq.b    loc_463AC
  463C2  clr.w    $ff8852.l
  463C8  movea.l  $ff88c8.l, a1
  463CE  cmpi.w   #$ffff, (a1)
  463D2  beq.b    loc_463E8
  463D4  move.w   (a1)+, $ff8878.l
  463DA  move.w   (a1)+, $ff887e.l
  463E0  move.l   a1, $ff88c8.l
  463E6  rts
loc_463E8:
  463E8  addq.w   #$1, $ff884c.l
  463EE  move.l   #$ffff0000, $ff88cc.l
  463F8  move.l   #$0, $ff88d0.l
  46402  jsr      fade_sai.l
  46408  move.w   #$c216, d0
  4640C  moveq    #$0, d4
  4640E  moveq    #$11, d2
  46410  moveq    #$b, d3
  46412  jsr      rotina_321D6.l
  46418  move.w   #$e216, d0
  4641C  moveq    #$0, d4
  4641E  moveq    #$11, d2
  46420  moveq    #$b, d3
  46422  jsr      rotina_321D6.l
  46428  jmp      historia_le_registro(pc)
loc_4642C:
  4642C  clr.l    $ff88cc.l
  46432  clr.l    $ff88d0.l
  46438  jsr      fade_sai.l
  4643E  move.w   #$20, $fb00.w
  46444  clr.w    $ff886c.l
  4644A  clr.w    $fb06.w
  4644E  rts
