  01C44  movea.w  $fb56.w, a1
  01C48  move.l   $10(a0), (a1)+
  01C4C  move.l   $14(a0), (a1)+
  01C50  move.l   $18(a0), (a1)+
  01C54  jsr      $502c(pc)
  01C58  jsr      $50a6(pc)
  01C5C  jsr      $568a(pc)
  01C60  move.b   $9(a0), $48(a0)
  01C66  move.b   $a(a0), $47(a0)
  01C6C  jsr      jogador_anim_avanca(pc)
  01C70  jsr      $120ec.l
  01C76  jsr      $40a6(pc)
  01C7A  bne.w    loc_01CCA
  01C7E  jsr      $3fcc(pc)
  01C82  jsr      $333e(pc)
  01C86  jsr      $4650(pc)
  01C8A  jsr      $4f4c(pc)
  01C8E  jsr      $358c(pc)
  01C92  bne.b    loc_01CD6
  01C94  lea.l    tab_estados_jogador(pc), a1
  01C98  jsr      estado_despacha.l
  01C9E  jsr      $3fa2(pc)
  01CA2  jsr      $3886(pc)
  01CA6  jsr      $442c(pc)
  01CAA  cmpi.b   #$1, $0(a0)
  01CB0  bne.b    loc_01CD6
  01CB2  jsr      $479c(pc)
  01CB6  jsr      $3b00(pc)
  01CBA  jsr      $41ea(pc)
  01CBE  jsr      $32d8(pc)
  01CC2  jsr      $4f72(pc)
  01CC6  jsr      $4140(pc)
loc_01CCA:
  01CCA  jsr      $4d60(pc)
  01CCE  jsr      $4620(pc)
  01CD2  clr.b    $7c(a0)
loc_01CD6:
  01CD6  movea.w  $fb56.w, a1
  01CDA  addq.w   #$4, a1
  01CDC  move.w   a1, $fb56.w
  01CE0  rts      