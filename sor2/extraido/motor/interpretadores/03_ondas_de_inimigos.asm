; 03_ondas_de_inimigos: posicao e momento dos inimigos
; a2 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; comandos do script da fase e leitor de inimigos  (0x0DE6A a 0x0E219)
; ======================================================================

interpretador_da_fase:
  0DE6A  tst.b    $fc4a.w
  0DE6E  bne.w    loc_0DF6C
  0DE72  move.w   $fc44.w, d0
  0DE76  cmp.w    $fcce.w, d0
  0DE7A  beq.w    loc_0DED4
  0DE7E  move.w   d0, $fcce.w
  0DE82  lea.l    $1ef49c.l, a4
  0DE88  adda.w   $fc42.w, a4
  0DE8C  adda.w   (a4), a4
  0DE8E  adda.w   $fc44.w, a4
  0DE92  adda.w   (a4), a4
loc_0DE94:
  0DE94  move.w   (a4)+, d0
  0DE96  beq.w    loc_0DED4
  0DE9A  subq.w   #$1, d0
  0DE9C  beq.b    loc_0DEAC
  0DE9E  subq.w   #$1, d0
  0DEA0  beq.b    loc_0DEB2
  0DEA2  subq.w   #$1, d0
  0DEA4  beq.b    loc_0DEBC
  0DEA6  subq.w   #$1, d0
  0DEA8  beq.b    loc_0DEC6
  0DEAA  bra.b    loc_0DE94
loc_0DEAC:
  0DEAC  bsr.w    limpa_objetos
  0DEB0  bra.b    loc_0DE94
loc_0DEB2:
  0DEB2  movea.l  (a4)+, a0
  0DEB4  move.l   (a4)+, d0
  0DEB6  bsr.w    descomprime_e_envia_vram
  0DEBA  bra.b    loc_0DE94
loc_0DEBC:
  0DEBC  movea.l  (a4)+, a6
  0DEBE  jsr      paleta_carrega_linha.l
  0DEC4  bra.b    loc_0DE94
loc_0DEC6:
  0DEC6  move.l   (a4)+, $fcd2.w
  0DECA  move.l   (a4)+, $fcd6.w
  0DECE  move.l   (a4)+, $fcca.w
  0DED2  bra.b    loc_0DE94
loc_0DED4:
  0DED4  movea.l  $fcca.w, a4
  0DED8  bsr.w    leitor_de_objetos
  0DEDC  move.l   a4, $fcca.w
  0DEE0  movea.l  $fcd2.w, a4
  0DEE4  bsr.w    leitor_de_inimigos
  0DEE8  move.l   a4, $fcd2.w
  0DEEC  movea.l  $fcd6.w, a4
  0DEF0  bsr.w    leitor_de_inimigos
  0DEF4  move.l   a4, $fcd6.w
  0DEF8  bsr.w    conta_inimigos_vivos
  0DEFC  tst.w    d0
  0DEFE  bne.w    loc_0DF6C
  0DF02  movea.l  $fcd6.w, a4
  0DF06  move.w   $fc44.w, d0
  0DF0A  cmp.b    $1(a4), d0
  0DF0E  beq.b    loc_0DF6C
  0DF10  movea.l  $fcd2.w, a4
  0DF14  cmp.b    $1(a4), d0
  0DF18  beq.b    loc_0DF6C
  0DF1A  lea.l    $3996.l, a0
  0DF20  move.w   $fc42.w, d0
  0DF24  lea.l    (a0, d0.w), a0
  0DF28  adda.w   (a0), a0
  0DF2A  move.w   $fc44.w, d0
  0DF2E  lsl.w    #$2, d0
  0DF30  lea.l    (a0, d0.w), a0
  0DF34  move.w   (a0), d0
  0DF36  cmp.w    $fc22.w, d0
  0DF3A  blt.b    loc_0DF6C
  0DF3C  cmpi.w   #$c, $fc42.w
  0DF42  bne.b    loc_0DF56
  0DF44  cmpi.w   #$10, $fc44.w
  0DF4A  bne.b    loc_0DF56
  0DF4C  cmpi.w   #$100, $fc1e.w
  0DF52  beq.b    loc_0DF68
  0DF54  rts
loc_0DF56:
  0DF56  cmpi.w   #$1, $6(a0)
  0DF5C  bne.b    loc_0DF68
  0DF5E  move.w   $4(a0), d0
  0DF62  cmp.w    $fc26.w, d0
  0DF66  bne.b    loc_0DF6C
loc_0DF68:
  0DF68  st.b     $fc4a.w
loc_0DF6C:
  0DF6C  rts

leitor_de_inimigos:
  0DF6E  tst.w    $fcd0.w
  0DF72  ble.b    loc_0DF7C
  0DF74  subq.w   #$1, $fcd0.w
  0DF78  bra.w    loc_0E05A
loc_0DF7C:
  0DF7C  cmpi.b   #$ff, (a4)
  0DF80  beq.w    loc_0E05A
  0DF84  move.w   $fc44.w, d0
  0DF88  cmp.b    $1(a4), d0
  0DF8C  beq.w    loc_0DF9A
  0DF90  bcs.w    loc_0E05A
loc_0DF94:
  0DF94  lea.l    $18(a4), a4
  0DF98  bra.b    leitor_de_inimigos
loc_0DF9A:
  0DF9A  clr.w    d0
  0DF9C  move.b   $2(a4), d0
  0DFA0  move.w   d0, d1
  0DFA2  lsr.w    #$4, d1
  0DFA4  lsl.w    #$1, d1
  0DFA6  beq.b    loc_0DFB6
  0DFA8  bsr.w    jogador1_vivo
  0DFAC  bcs.b    loc_0DFB6
  0DFAE  bsr.w    jogador2_vivo
  0DFB2  bcs.b    loc_0DFB6
  0DFB4  subq.w   #$2, d1
loc_0DFB6:
  0DFB6  cmp.w    $fc6a.w, d1
  0DFBA  bhi.w    loc_0DF94
  0DFBE  andi.b   #$7, d0
  0DFC2  beq.w    loc_0DFEE
  0DFC6  tst.w    $fcd0.w
  0DFCA  bmi.w    loc_0E05A
  0DFCE  subq.b   #$1, d0
  0DFD0  beq.w    loc_0DFFE
  0DFD4  subq.b   #$1, d0
  0DFD6  beq.w    loc_0E024
  0DFDA  subq.b   #$1, d0
  0DFDC  beq.w    loc_0DFE2
  0DFE0  bra.b    loc_0DF94
loc_0DFE2:
  0DFE2  move.w   $6(a4), d0
  0DFE6  add.w    d0, d0
  0DFE8  move.w   d0, $fcd0.w
  0DFEC  bra.b    loc_0DF94
loc_0DFEE:
  0DFEE  move.l   $8(a4), d0
  0DFF2  move.l   $a(a4), d1
  0DFF6  clr.w    d0
  0DFF8  clr.w    d1
  0DFFA  bra.w    loc_0E072
loc_0DFFE:
  0DFFE  move.w   $6(a4), d0
  0E002  bsr.w    jogador1_vivo
  0E006  bcs.b    loc_0E010
  0E008  cmp.w    $ef20.w, d0
  0E00C  bcs.w    loc_0E05C
loc_0E010:
  0E010  bsr.w    jogador2_vivo
  0E014  bcs.w    loc_0E05A
  0E018  cmp.w    $f020.w, d0
  0E01C  bcs.w    loc_0E05C
  0E020  bra.w    loc_0E05A
loc_0E024:
  0E024  move.w   $6(a4), d1
  0E028  cmpi.w   #$7, d1
  0E02C  bcs.w    loc_0E050
  0E030  move.w   d1, d3
  0E032  andi.w   #$ff00, d1
  0E036  andi.w   #$ff, d3
  0E03A  cmp.w    $fc3c.w, d1
  0E03E  bcc.w    loc_0E05C
  0E042  bsr.w    conta_inimigos_vivos
  0E046  cmp.w    d3, d0
  0E048  bls.w    loc_0E05C
  0E04C  bra.w    loc_0E05A
loc_0E050:
  0E050  bsr.w    conta_inimigos_vivos
  0E054  cmp.w    d1, d0
  0E056  bls.w    loc_0E05C
loc_0E05A:
  0E05A  rts
loc_0E05C:
  0E05C  move.l   $8(a4), d0
  0E060  clr.w    d0
  0E062  move.l   $a(a4), d1
  0E066  clr.w    d1
  0E068  tst.w    $6(a4)
  0E06C  beq.b    loc_0E072
  0E06E  bsr.w    rotina_0E5CA
loc_0E072:
  0E072  btst.b   #$3, $2(a4)
  0E078  bne.b    loc_0E082
  0E07A  btst.b   #$7, $4(a4)
  0E080  beq.b    loc_0E08C
loc_0E082:
  0E082  bsr.w    cria_inimigo_grande
  0E086  bcs.b    loc_0E05A
  0E088  bra.w    loc_0E092
loc_0E08C:
  0E08C  bsr.w    cria_inimigo
  0E090  bcs.b    loc_0E05A
loc_0E092:
  0E092  move.l   d0, $20(a0)
  0E096  move.l   d1, $24(a0)
  0E09A  moveq    #$0, d0
  0E09C  move.b   $0(a4), d0
  0E0A0  move.w   d0, $c(a0)
  0E0A4  move.b   $c(a4), d0
  0E0A8  move.l   d0, d1
  0E0AA  andi.b   #$f, d0
  0E0AE  lsr.b    #$4, d1
  0E0B0  mulu.w   #$c, d1
  0E0B4  add.w    d1, d0
  0E0B6  move.w   $fc6a.w, d2
  0E0BA  beq.b    loc_0E0F0
  0E0BC  subq.w   #$2, d2
  0E0BE  beq.b    loc_0E0E6
  0E0C0  subq.w   #$2, d2
  0E0C2  beq.b    loc_0E0F2
  0E0C4  subq.w   #$2, d2
  0E0C6  beq.b    loc_0E0DC
  0E0C8  subq.w   #$2, d2
  0E0CA  beq.b    loc_0E0D2
  0E0CC  add.w    d0, d0
  0E0CE  bra.w    loc_0E0F2
loc_0E0D2:
  0E0D2  move.w   d0, d2
  0E0D4  lsr.w    #$1, d2
  0E0D6  add.w    d2, d0
  0E0D8  bra.w    loc_0E0F2
loc_0E0DC:
  0E0DC  move.w   d0, d2
  0E0DE  lsr.w    #$2, d2
  0E0E0  add.w    d2, d0
  0E0E2  bra.w    loc_0E0F2
loc_0E0E6:
  0E0E6  move.w   d0, d2
  0E0E8  lsr.w    #$2, d2
  0E0EA  sub.w    d2, d0
  0E0EC  bra.w    loc_0E0F2
loc_0E0F0:
  0E0F0  lsr.w    #$1, d0
loc_0E0F2:
  0E0F2  divu.w   #$c, d0
  0E0F6  move.l   d0, d1
  0E0F8  swap     d0
  0E0FA  tst.w    d1
  0E0FC  beq.b    loc_0E108
  0E0FE  tst.w    d0
  0E100  bne.b    loc_0E108
  0E102  move.w   #$c, d0
  0E106  subq.w   #$1, d1
loc_0E108:
  0E108  cmpi.w   #$4, d1
  0E10C  bls.b    loc_0E112
  0E10E  move.w   #$4, d1
loc_0E112:
  0E112  move.w   d1, $82(a0)
  0E116  move.w   d0, $90(a0)
  0E11A  moveq    #$0, d0
  0E11C  move.b   $3(a4), d0
  0E120  move.w   d0, d1
  0E122  andi.b   #$f, d0
  0E126  move.w   $fc6a.w, d2
  0E12A  lsr.w    #$1, d2
  0E12C  cmpi.w   #$5, d2
  0E130  bne.b    loc_0E136
  0E132  move.w   #$14, d2
loc_0E136:
  0E136  add.w    d2, d0
  0E138  bsr.w    jogador1_vivo
  0E13C  bcs.b    loc_0E146
  0E13E  bsr.w    jogador2_vivo
  0E142  bcs.b    loc_0E146
  0E144  addq.b   #$2, d0
loc_0E146:
  0E146  move.b   d0, $df(a0)
  0E14A  andi.w   #$30, d1
  0E14E  lsl.w    #$8, d1
  0E150  lsl.w    #$1, d1
  0E152  move.b   $5(a4), d0
  0E156  move.w   d0, $ce(a0)
  0E15A  move.w   $10(a4), d0
  0E15E  lsl.l    #$8, d0
  0E160  lsl.l    #$4, d0
  0E162  move.l   d0, $96(a0)
  0E166  move.w   #$0, $e(a0)
  0E16C  move.b   $4(a4), $1e(a0)
  0E172  or.w     $16(a4), d1
  0E176  move.w   d1, $a(a0)
  0E17A  move.w   #$14, $0(a0)
  0E180  move.b   #$80, $49(a0)
  0E186  move.l   $20(a0), $2(a0)
  0E18C  move.l   $24(a0), $6(a0)
  0E192  move.w   $90(a0), d0
  0E196  addq.w   #$1, d0
  0E198  asl.w    #$3, d0
  0E19A  move.w   d0, $80(a0)
  0E19E  move.w   d0, $a8(a0)
  0E1A2  clr.w    $9c(a0)
  0E1A6  clr.w    $ae(a0)
  0E1AA  clr.l    $86(a0)
  0E1AE  clr.l    $8a(a0)
  0E1B2  sf.b     $4a(a0)
  0E1B6  sf.b     $a6(a0)
  0E1BA  st.b     $9a(a0)
  0E1BE  sf.b     $32(a0)
  0E1C2  sf.b     $1f(a0)
  0E1C6  moveq    #$0, d0
  0E1C8  move.b   $d(a4), d0
  0E1CC  move.w   d0, $66(a0)
  0E1D0  move.b   $e(a4), d0
  0E1D4  move.w   d0, $68(a0)
  0E1D8  move.b   $f(a4), d0
  0E1DC  move.w   d0, $6a(a0)
  0E1E0  move.b   #$1, $de(a0)
  0E1E6  clr.w    $d0(a0)
  0E1EA  clr.w    $d2(a0)
  0E1EE  clr.w    $d4(a0)
  0E1F2  clr.w    $d6(a0)
  0E1F6  clr.w    $dc(a0)
  0E1FA  movea.l  $12(a4), a1
  0E1FE  move.l   (a1)+, $78(a0)
  0E202  move.l   (a1), $7c(a0)
  0E206  tst.w    $fcd0.w
  0E20A  bmi.b    loc_0E212
  0E20C  move.w   #$32, $fcd0.w
loc_0E212:
  0E212  lea.l    $18(a4), a4
  0E216  bra.w    leitor_de_inimigos

; ======================================================================
; vagas, criacao e contagem de inimigos  (0x0E3B4 a 0x0E59F)
; ======================================================================

aloca_inimigo:
  0E3B4  movem.l  d2, -(a7)
  0E3B8  lea.l    $f600.w, a0
  0E3BC  moveq    #$5, d2
loc_0E3BE:
  0E3BE  tst.w    $0(a0)
  0E3C2  beq.b    loc_0E3D8
  0E3C4  suba.l   #$100, a0
  0E3CA  dbra     d2, loc_0E3BE
  0E3CE  ori.b    #$1, ccr
  0E3D2  movem.l  (a7)+, d2
  0E3D6  rts
loc_0E3D8:
  0E3D8  movem.l  (a7)+, d2
loc_0E3DC:
  0E3DC  move.w   #$ffff, $10(a0)
  0E3E2  clr.l    $40(a0)
  0E3E6  clr.l    $44(a0)
  0E3EA  clr.l    $5a(a0)
  0E3EE  clr.l    $5e(a0)
  0E3F2  sf.b     $1e(a0)
  0E3F6  sf.b     $49(a0)
  0E3FA  sf.b     $48(a0)
  0E3FE  sf.b     $32(a0)
  0E402  sf.b     $1f(a0)
  0E406  sf.b     $9b(a0)
  0E40A  andi.b   #$fe, ccr
  0E40E  rts

cria_inimigo:
  0E410  movem.l  d2, -(a7)
  0E414  lea.l    $f500.w, a0
  0E418  moveq    #$4, d2
  0E41A  bsr.w    jogador1_vivo
  0E41E  bcs.b    loc_0E42C
  0E420  bsr.w    jogador2_vivo
  0E424  bcs.b    loc_0E42C
  0E426  lea.l    $f600.w, a0
  0E42A  moveq    #$5, d2
loc_0E42C:
  0E42C  tst.w    $0(a0)
  0E430  beq.b    loc_0E446
  0E432  suba.l   #$100, a0
  0E438  dbra     d2, loc_0E42C
  0E43C  ori.b    #$1, ccr
  0E440  movem.l  (a7)+, d2
  0E444  rts
loc_0E446:
  0E446  movem.l  (a7)+, d2
  0E44A  bra.b    loc_0E3DC

cria_inimigo_grande:
  0E44C  lea.l    $f100.w, a0
  0E450  tst.w    $0(a0)
  0E454  beq.w    loc_0E3DC
  0E458  ori.b    #$1, ccr
  0E45C  rts
loc_0E45E:
  0E45E  move.w   #$ffff, $10(a2)
  0E464  clr.l    $40(a2)
  0E468  clr.l    $44(a2)
  0E46C  clr.l    $5a(a2)
  0E470  clr.l    $5e(a2)
  0E474  sf.b     $49(a2)
  0E478  sf.b     $48(a2)
  0E47C  sf.b     $32(a2)
  0E480  sf.b     $1f(a2)
  0E484  move.w   #$3, $72(a2)
  0E48A  clr.w    d0
  0E48C  move.b   $33(a2), d0
  0E490  mulu.w   #$12, d0
  0E494  lea.l    $1f0cee.l, a0
  0E49A  lea.l    (a0, d0.w), a0
  0E49E  move.w   (a0)+, d0
  0E4A0  btst.b   #$0, d0
  0E4A4  beq.b    loc_0E4AC
  0E4A6  bset.b   #$7, $49(a2)
loc_0E4AC:
  0E4AC  btst.b   #$1, d0
  0E4B0  beq.b    loc_0E4B8
  0E4B2  bset.b   #$6, $32(a2)
loc_0E4B8:
  0E4B8  btst.b   #$2, d0
  0E4BC  beq.b    loc_0E4C4
  0E4BE  bset.b   #$7, $32(a2)
loc_0E4C4:
  0E4C4  move.w   (a0)+, $c(a2)
  0E4C8  move.w   (a0)+, d1
  0E4CA  ror.w    #$3, d1
  0E4CC  move.w   (a0)+, $e(a2)
  0E4D0  move.w   (a0)+, $0(a2)
  0E4D4  move.w   (a0)+, $66(a2)
  0E4D8  move.w   (a0)+, $68(a2)
  0E4DC  move.w   (a0)+, $6a(a2)
  0E4E0  move.w   (a0)+, d0
  0E4E2  andi.w   #$9fff, d0
  0E4E6  or.w     d1, d0
  0E4E8  move.w   d0, $a(a2)
  0E4EC  move.b   #$1c, $1e(a2)
  0E4F2  clr.l    $5a(a2)
  0E4F6  clr.l    $5e(a2)
  0E4FA  move.b   #$ff, $33(a2)
  0E500  move.w   #$3, $72(a2)
  0E506  rts

conta_inimigos_vivos:
  0E508  lea.l    $f100.w, a1
  0E50C  moveq    #$5, d2
  0E50E  moveq    #$0, d0
loc_0E510:
  0E510  tst.w    $0(a1)
  0E514  beq.w    loc_0E51A
  0E518  addq.w   #$1, d0
loc_0E51A:
  0E51A  adda.l   #$100, a1
  0E520  dbra     d2, loc_0E510
  0E524  rts

rotina_0E526:
  0E526  lea.l    $f100.w, a2
  0E52A  moveq    #$5, d2
loc_0E52C:
  0E52C  move.w   $0(a2), d0
  0E530  beq.b    loc_0E54E
  0E532  btst.b   #$0, $de(a2)
  0E538  bne.b    loc_0E54E
  0E53A  btst.b   #$0, $9b(a2)
  0E540  bne.b    loc_0E54E
  0E542  cmpi.w   #$6, d0
  0E546  bcs.b    loc_0E55A
  0E548  cmpi.w   #$14, d0
  0E54C  bhi.b    loc_0E55A
loc_0E54E:
  0E54E  adda.l   #$100, a2
  0E554  dbra     d2, loc_0E52C
  0E558  rts
loc_0E55A:
  0E55A  tst.b    $1f(a2)
  0E55E  ble.b    loc_0E566
  0E560  jsr      apaga_elos.l
loc_0E566:
  0E566  btst.b   #$4, $49(a2)
  0E56C  beq.b    loc_0E57E
  0E56E  movea.l  $8a(a2), a0
  0E572  bclr.b   #$4, $49(a2)
  0E578  bclr.b   #$5, $49(a0)
loc_0E57E:
  0E57E  btst.b   #$5, $49(a2)
  0E584  beq.b    loc_0E596
  0E586  movea.l  $86(a2), a0
  0E58A  bclr.b   #$5, $49(a2)
  0E590  bclr.b   #$4, $49(a0)
loc_0E596:
  0E596  andi.w   #$1, $e(a2)
  0E59C  ori.w    #$14, $e(a2)
