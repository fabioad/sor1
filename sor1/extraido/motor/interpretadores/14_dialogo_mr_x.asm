; Dialogo do Mr. X
; ROM 0x11B4C-0x11C7F


mrx_dialogo_executa:
  11B4C  tst.b    $de00.w
  11B50  bne.b    loc_11B54
  11B52  rts      
loc_11B54:
  11B54  move.w   $de04.w, d0
  11B58  lea.l    $120aa(pc), a1
  11B5C  move.b   (a1, d0.w), d1
  11B60  beq.b    loc_11B7E
  11B62  cmpi.b   #$2, d1
  11B66  beq.b    loc_11B76
  11B68  bset.b   #$4, $b859.w
  11B6E  bset.b   #$4, $b8d9.w
  11B74  bra.b    sub_11B8A
loc_11B76:
  11B76  clr.w    $b854.w
  11B7A  clr.w    $b8d4.w
loc_11B7E:
  11B7E  bclr.b   #$4, $b859.w
  11B84  bclr.b   #$4, $b8d9.w

sub_11B8A:
  11B8A  add.w    d0, d0
  11B8C  move.w   $11b94(pc, d0.w), d0
  11B90  jmp      $11b94(pc, d0.w)
tab_mrx_dialogo:
  11B94  dc.w     sub_11C2E, sub_11C7E, sub_11C8A, sub_11C18
  11B9C  dc.w     sub_11C22, sub_11CCA, sub_11CFE, sub_11C18
  11BA4  dc.w     sub_11C22, sub_11DEC, sub_11E1A, sub_11E1C
  11BAC  dc.w     sub_11E28, sub_11CFE, sub_11C18, sub_11C22
  11BB4  dc.w     sub_11ED0, sub_11E50, sub_11E1C, sub_11EA8
  11BBC  dc.w     sub_11CFE, sub_11C18, sub_11C22, sub_11ED0
  11BC4  dc.w     sub_11F10, sub_11CFE, sub_11C18, sub_11C22
  11BCC  dc.w     sub_11F1C, sub_11F4E, sub_11EA6, sub_11EA6
  11BD4  dc.w     sub_11E1C, sub_11F74, sub_11FA8, sub_11CFE
  11BDC  dc.w     sub_11C18, sub_11C22, sub_11FDA, sub_11E1C
  11BE4  dc.w     sub_12010, sub_11E72, sub_11C42, sub_11C7E
  11BEC  dc.w     sub_11C8A, sub_12028, sub_11CFE, sub_11C18
  11BF4  dc.w     sub_11C22, sub_11DEC, sub_12050, sub_11EA6
  11BFC  dc.w     sub_1206C, sub_11EA6, sub_11EA6, sub_11EA6
  11C04  dc.w     sub_11EA6, sub_11EA6, sub_11EA6, sub_11E1C
  11C0C  dc.w     sub_12074, sub_11CFE, sub_11C18, sub_11C22
  11C14  dc.w     sub_120A2, sub_11F1A

sub_11C18:
  11C18  move.w   #$1e, $de0c.w
  11C1E  addq.w   #$1, $de04.w

sub_11C22:
  11C22  subq.w   #$1, $de0c.w
  11C26  bne.b    loc_11C2C
  11C28  addq.w   #$1, $de04.w
loc_11C2C:
  11C2C  rts      

sub_11C2E:
  11C2E  move.b   #$1, $fa78.w
  11C34  btst.b   #$7, $ff44.w
  11C3A  beq.b    sub_11C42
  11C3C  move.b   #$1, $fa7a.w

sub_11C42:
  11C42  bclr.b   #$6, $b84b.w
  11C48  bclr.b   #$6, $b8cb.w
  11C4E  moveq    #$4, d0
  11C50  btst.b   #$7, $ff44.w
  11C56  beq.b    loc_11C5A
  11C58  moveq    #$6, d0
loc_11C5A:
  11C5A  jsr      mapa_enigma_carrega(pc)
  11C5E  addq.w   #$1, $de04.w
  11C62  btst.b   #$7, $ff44.w
  11C68  bne.b    loc_11C72
  11C6A  moveq    #$1a, d0
  11C6C  jmp      plc_enfileira.l
loc_11C72:
  11C72  rts      

sub_11C74:
  11C74  bclr.b   #$1, $fa78.w
  11C7A  bne.b    sub_11C7E
  11C7C  rts      

sub_11C7E:
  11C7E  tst.l    plc_fila.w
