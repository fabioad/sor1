; Interpretador das tabelas de cena (introducao, titulo e staff)
; ROM 0x0B6DE-0x0B817


script_cena_interpreta:
  0B6DE  tst.w    temporizador.w
  0B6E2  bne.b    loc_0B70E
  0B6E4  moveq    #$0, d7
  0B6E6  move.b   script_passo.w, d7
  0B6EA  addq.b   #$1, script_passo.w
  0B6EE  move.b   script_total.w, d0
  0B6F2  cmp.b    script_passo.w, d0
  0B6F6  blt.b    loc_0B6FC
  0B6F8  jmp      script_cena_cria_objeto(pc)
loc_0B6FC:
  0B6FC  moveq    #$0, d0
  0B6FE  move.b   script_modo_final.w, d0
  0B702  move.w   d0, modo.w
  0B706  tst.b    script_flag.w
  0B70A  bne.b    loc_0B70E
  0B70C  rts      
loc_0B70E:
  0B70E  rts      

script_cena_cria_objeto:
  0B710  lsl.w    #$3, d7
  0B712  movea.l  script_ponteiro.w, a0
  0B716  moveq    #$0, d0
  0B718  move.w   (a0, d7.w), d0
  0B71C  jsr      objeto_acha_livre(pc)
  0B720  move.w   $2(a0, d7.w), d0
  0B724  move.b   d0, $0(a1)
  0B728  move.w   $4(a0, d7.w), temporizador.w
  0B72E  move.w   $6(a0, d7.w), $66(a1)
  0B734  rts      

cena_ponteiro_paleta:
  0B736  lea.l    $3f29c.l, a6
  0B73C  add.w    d0, d0
  0B73E  move.w   (a6, d0.w), d0
  0B742  lea.l    (a6, d0.w), a6
  0B746  rts      

cena_kosinski_carrega:
  0B748  movem.l  d0/d7/a0, -(a7)
  0B74C  lea.l    tab_cena_kosinski.l, a0
  0B752  lsl.w    #$3, d7
  0B754  movea.l  $4(a0, d7.w), a1
  0B758  movea.l  (a0, d7.w), a0
  0B75C  jsr      kosinski.l
  0B762  movem.l  (a7)+, d0/d7/a0
  0B766  rts      
tab_cena_kosinski:
  0B768  dc.b     00 03 89 A0 00 FF 00 00 00 03 8B B0 00 FF 06 20
  0B778  dc.b     00 03 9B E0 00 FF 0B E0 00 03 9B 80 00 FF 1A C0
  0B788  dc.b     00 03 8D 20 00 FF 1C C0 00 03 73 60 00 FF 37 00
  0B798  dc.b     00 03 5C 50 00 FF 00 00 00 03 B8 B8 00 FF 13 20
  0B7A8  dc.b     00 03 AF 38 00 FF 00 00 00 03 AA C8 00 FF 11 80
  0B7B8  dc.b     00 03 65 A0 00 FF 16 00 00 03 5A D0 00 FF 2C 00
  0B7C8  dc.b     00 03 A5 38 00 FF 30 80 00 03 ED A4 00 FF 0F 40

sub_0B7D8:
  0B7D8  move.b   #$1, paleta_suja.w
  0B7DE  lea.l    paleta_atual.w, a1
  0B7E2  lsl.w    #$5, d0
  0B7E4  adda.w   d0, a1
  0B7E6  moveq    #$0, d1
  0B7E8  jsr      sub_10400.l
  0B7EE  adda.w   #$60, a1
  0B7F2  jmp      sub_10400.l

sub_0B7F8:
  0B7F8  move.l   #$40000003, $c00004.l
  0B802  lea.l    $c00000.l, a1
  0B808  moveq    #$0, d1
  0B80A  move.w   #$7f, d7
loc_0B80E:
  0B80E  jsr      sub_10412(pc)
  0B812  dbra     d7, loc_0B80E
  0B816  rts      
