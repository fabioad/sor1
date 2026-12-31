; Logotipo SEGA (modos 00 e 02)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x003180-0x003346 =====
modo02_sega_laco:
  03180  moveq    #$0, d0
  03182  move.w   $f604.w, d0
  03186  move.w   $318e(pc, d0.w), d0
  0318A  jmp      $318e(pc, d0.w)
  0318E  dc       0004 0016
loc_03192:
  03192  bsr.b    rotina_031C0
  03194  bne.b    loc_031A2
  03196  move.w   #$40, $f602.w
  0319C  move.w   #$2, $f604.w
loc_031A2:
  031A2  rts
loc_031A4:
  031A4  subq.w   #$1, $f602.w
  031A8  bne.b    loc_031BE
  031AA  jsr      fade_sai.l
  031B0  move.w   #$24, $fb00.w
  031B6  move.w   #$b, $ff88ec.l
loc_031BE:
  031BE  rts
rotina_031C0:
  031C0  addq.w   #$1, $f602.w
  031C4  move.w   $f602.w, d0
  031C8  andi.w   #$3, d0
  031CC  bne.b    loc_031D2
  031CE  subq.w   #$2, $f600.w
loc_031D2:
  031D2  move.b   #$1, $f500.w
  031D8  lea.l    $23a3b0.l, a0
  031DE  lea.l    $fa04.w, a1
  031E2  adda.w   $f600.w, a0
  031E6  move.l   (a0)+, (a1)+
  031E8  move.l   (a0)+, (a1)+
  031EA  move.l   (a0)+, (a1)+
  031EC  move.l   (a0)+, (a1)+
  031EE  move.l   (a0)+, (a1)+
  031F0  move.w   (a0)+, (a1)+
  031F2  move.w   $f600.w, d0
  031F6  rts
modo00_sega:
  031F8  moveq    #$0, d0
  031FA  jsr      som_toca.l
  03200  move.w   $ff06.w, $c00004.l
  03208  jsr      limpa_tela_toda(pc)
  0320C  clr.w    $fb06.w
  03210  clr.w    $f604.w
  03214  clr.w    $f602.w
  03218  move.l   #$0, $ff8e00.l
  03222  move.l   #$0, $ff9200.l
  0322C  clr.w    $ff8880.l
  03232  clr.w    $ff8884.l
  03238  clr.w    $ff8890.l
  0323E  clr.w    $ff8894.l
  03244  move.w   #$8b02, $c00004.l
  0324C  move.b   #$1, $ff8800.l
  03254  move.b   #$0, $ff8801.l
  0325C  jsr      atualiza_rolagem.l
  03262  move.w   #$28, $f600.w
  03268  lea.l    $23a3ee.l, a6
  0326E  jsr      paleta_carrega.l
  03274  moveq    #$1, d0
  03276  jsr      tiles_por_numero.l
  0327C  moveq    #$1, d0
  0327E  jsr      mapas_por_numero(pc)
  03282  btst.b   #$6, $a10001.l
  0328A  beq.b    loc_03294
  0328C  move.w   #$6ee, d7
loc_03290:
  03290  dbra     d7, loc_03290
loc_03294:
  03294  move.w   #$100, $a11100.l
  0329C  lea.l    $c00004.l, a6
  032A2  move.l   #$93409400, (a6)
  032A8  move.w   #$9500, (a6)
  032AC  move.w   #$96fd, (a6)
  032B0  move.w   #$977f, (a6)
  032B4  move.l   #$c0000080, (a6)
  032BA  move.w   #$0, $a11100.l
  032C2  move.w   $ff04.w, $c00004.l
  032CA  addq.w   #$2, $fb00.w
rotina_032CE:
  032CE  clr.b    $ff88e0.l
  032D4  clr.b    $ff88e1.l
  032DA  clr.b    $ff88e3.l
  032E0  move.w   #$2, $ff88e8.l
  032E8  clr.w    $ff88ec.l
  032EE  clr.b    $ff88ee.l
  032F4  clr.b    $ff88f1.l
  032FA  clr.w    $fb04.w
  032FE  clr.w    $fb02.w
  03302  clr.b    $ff88f2.l
  03308  clr.b    $fb08.w
  0330C  clr.w    $fb02.w
  03310  clr.w    $fb04.w
  03314  sf.b     $fb09.w
  03318  sf.b     $fb10.w
  0331C  sf.b     $fb11.w
  03320  sf.b     $ff1c.w
  03324  clr.w    $ff2c.w
  03328  sf.b     $ff1d.w
  0332C  sf.b     $ff1e.w
  03330  sf.b     $ff1f.w
  03334  sf.b     $ff20.w
  03338  sf.b     $ff21.w
  0333C  sf.b     $fb0c.w
  03340  sf.b     $fb0d.w
  03344  rts
