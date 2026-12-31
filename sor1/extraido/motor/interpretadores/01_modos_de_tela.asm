; Laco principal: le o modo em $FF00 e salta pela tabela 0x3BA
; ROM 0x003A2-0x00435

; 01_loop_principal_e_ondas: Laco principal (tabela de modos) e interpretador das ondas de inimigos
; ROM 0x003A2 a 0x00FE7
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


loop_principal:
  003A2  moveq    #$0, d0
  003A4  move.w   modo.w, d0
  003A8  add.w    d0, d0
  003AA  move.l   $3ba(pc, d0.w), d0
  003AE  movea.l  d0, a0
  003B0  jsr      (a0)
  003B2  jsr      sub_10502.l
  003B8  bra.b    loop_principal
tab_modos:
  003BA  dc.l     sega_init, sega_loop, intro_init, intro_loop
  003CA  dc.l     titulo_init, titulo_loop, ranking_init, ranking_loop
  003DA  dc.l     menu_init, menu_loop, jogo_init, jogo_loop
  003EA  dc.l     roundclear_init, roundclear_loop, final_init, final_loop
  003FA  dc.l     selecao_init, selecao_loop, staff_init, staff_loop
  0040A  dc.l     fase_init, fase_roundstart_loop
loc_00412:
  00412  jsr      sub_07F50.l
  00418  lea.l    $c00000.l, a1
  0041E  move.l   #$e000e, d1
  00424  move.l   #$c0000000, $c00004.l
  0042E  jsr      sub_103F0.l

sub_00434:
  00434  bra.b    sub_00434
