; 10_fase_inimigos_e_ia_comum: Laco dos inimigos, interpretador da fase, leitores, estados comuns, taticas da IA
; ROM 0x0DD9E a 0x0F7FF
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


laco_dos_inimigos:
  0DD9E  lea.l    $f100.w, a2
  0DDA2  moveq    #$5, d0
loc_0DDA4:
  0DDA4  move.w   d0, -(a7)
  0DDA6  move.w   $c(a2), d0
  0DDAA  andi.w   #$ffe, d0
  0DDAE  add.w    d0, d0
  0DDB0  movea.l  $ddf0(pc, d0.w), a0
  0DDB4  move.w   $0(a2), d0
  0DDB8  andi.w   #$ffe, d0
  0DDBC  beq.b    loc_0DDE8
  0DDBE  add.w    d0, d0
  0DDC0  tst.w    $50(a2)
  0DDC4  beq.b    loc_0DDCA
  0DDC6  subq.w   #$1, $50(a2)
loc_0DDCA:
  0DDCA  movea.l  -$4(a0, d0.w), a0
  0DDCE  move.w   $80(a2), d0
  0DDD2  cmp.w    $a8(a2), d0
  0DDD6  beq.b    loc_0DDE6
  0DDD8  blt.b    loc_0DDE2
  0DDDA  addq.w   #$2, $a8(a2)
  0DDDE  bra.w    loc_0DDE6
loc_0DDE2:
  0DDE2  subq.w   #$1, $a8(a2)
loc_0DDE6:
  0DDE6  jsr      (a0)
loc_0DDE8:
  0DDE8  bclr.b   #$4, $de(a2)
  0DDEE  bne.b    loc_0DDF4
  0DDF0  bsr.w    limites_do_cenario
loc_0DDF4:
  0DDF4  move.w   (a7)+, d0
  0DDF6  lea.l    $100(a2), a2
  0DDFA  dbra     d0, loc_0DDA4
  0DDFE  rts
  0DE00  dc       0001 3a5a 0001 3a5a 0001 4426 0001 4db2 0001 58f8 0001 6350 0001 c110 0001 a976
  0DE20  dc       0001 6b6a 0001 84d2 0000 de68 0001 907e 0001 99c0 0001 751c 0001 1db0 0001 2948
  0DE40  dc       0000 de68 0000 de68 0001 d58e 0000 de68 0001 e674 0001 f626 0001 a976 0001 a976
  0DE60  dc       0001 8c30 0002 07f2
  0DE68  rts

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

leitor_de_objetos:
  0E21A  move.w   $fc44.w, d0
  0E21E  cmp.b    $1(a4), d0
  0E222  beq.b    loc_0E22E
  0E224  bhi.b    loc_0E228
loc_0E226:
  0E226  rts
loc_0E228:
  0E228  lea.l    $12(a4), a4
  0E22C  bra.b    leitor_de_objetos
loc_0E22E:
  0E22E  move.w   $fc22.w, d0
  0E232  add.w    $a(a4), d0
  0E236  cmpi.w   #$ffe0, d0
  0E23A  blt.w    loc_0E228
  0E23E  cmpi.w   #$168, d0
  0E242  bgt.w    loc_0E226
  0E246  btst.b   #$7, $2(a4)
  0E24C  bne.w    loc_0E300
  0E250  bsr.w    aloca_objeto
  0E254  bcs.w    loc_0E226
  0E258  move.w   $e(a4), $a(a0)
  0E25E  move.b   #$1c, $1e(a0)
  0E264  move.w   $a(a4), d0
  0E268  swap     d0
  0E26A  clr.w    d0
  0E26C  move.l   d0, $2(a0)
  0E270  move.l   d0, $20(a0)
  0E274  clr.l    $5a(a0)
  0E278  move.w   $c(a4), d0
  0E27C  swap     d0
  0E27E  clr.w    d0
  0E280  move.l   d0, $6(a0)
  0E284  move.l   d0, $24(a0)
  0E288  move.w   $8(a4), d0
  0E28C  swap     d0
  0E28E  clr.w    d0
  0E290  move.l   d0, $5e(a0)
  0E294  moveq    #$0, d0
  0E296  move.b   $0(a4), d0
  0E29A  move.w   d0, $c(a0)
  0E29E  move.b   $6(a4), d0
  0E2A2  move.w   d0, $e(a0)
  0E2A6  move.b   $7(a4), d0
  0E2AA  move.w   d0, $0(a0)
  0E2AE  move.b   $3(a4), d0
  0E2B2  move.w   d0, $66(a0)
  0E2B6  move.b   $4(a4), d0
  0E2BA  move.w   d0, $68(a0)
  0E2BE  move.b   $5(a4), d0
  0E2C2  move.w   d0, $6a(a0)
  0E2C6  move.b   $10(a4), d0
  0E2CA  move.b   d0, $33(a0)
  0E2CE  move.b   $2(a4), d0
  0E2D2  btst.b   #$0, d0
  0E2D6  beq.b    loc_0E2DE
  0E2D8  bset.b   #$7, $49(a0)
loc_0E2DE:
  0E2DE  btst.b   #$1, d0
  0E2E2  beq.b    loc_0E2EA
  0E2E4  bset.b   #$6, $32(a0)
loc_0E2EA:
  0E2EA  btst.b   #$2, d0
  0E2EE  beq.b    loc_0E2F6
  0E2F0  bset.b   #$7, $32(a0)
loc_0E2F6:
  0E2F6  move.w   #$3, $72(a0)
  0E2FC  bra.w    loc_0E228
loc_0E300:
  0E300  bsr.w    aloca_efeito
  0E304  bcs.w    loc_0E226
  0E308  move.w   $e(a4), $a(a0)
  0E30E  move.b   #$1c, $1e(a0)
  0E314  move.w   $a(a4), d0
  0E318  swap     d0
  0E31A  clr.w    d0
  0E31C  move.l   d0, $2(a0)
  0E320  move.w   $c(a4), d0
  0E324  swap     d0
  0E326  clr.w    d0
  0E328  move.l   d0, $6(a0)
  0E32C  move.w   $8(a4), d0
  0E330  swap     d0
  0E332  clr.w    d0
  0E334  add.l    d0, $6(a0)
  0E338  moveq    #$0, d0
  0E33A  move.b   $0(a4), d0
  0E33E  move.w   d0, $c(a0)
  0E342  move.b   $6(a4), d0
  0E346  move.w   d0, $e(a0)
  0E34A  move.b   $7(a4), d0
  0E34E  move.w   d0, $0(a0)
  0E352  bra.w    loc_0E228

aloca_efeito:
  0E356  movem.l  d2, -(a7)
  0E35A  lea.l    $fa60.w, a0
  0E35E  move.w   #$c, d2
loc_0E362:
  0E362  tst.w    $0(a0)
  0E366  beq.b    loc_0E378
  0E368  lea.l    $20(a0), a0
  0E36C  dbra     d2, loc_0E362
  0E370  ori.b    #$1, ccr
  0E374  bra.w    loc_0E38A
loc_0E378:
  0E378  move.w   #$ffff, $10(a0)
  0E37E  sf.b     $1f(a0)
  0E382  sf.b     $1e(a0)
  0E386  andi.b   #$fe, ccr
loc_0E38A:
  0E38A  movem.l  (a7)+, d2
  0E38E  rts

conta_efeitos_livres:
  0E390  movem.l  d2, -(a7)
  0E394  clr.w    d0
  0E396  lea.l    $fa60.w, a0
  0E39A  move.w   #$c, d2
loc_0E39E:
  0E39E  tst.w    $0(a0)
  0E3A2  bne.b    loc_0E3A6
  0E3A4  addq.w   #$1, d0
loc_0E3A6:
  0E3A6  lea.l    $20(a0), a0
  0E3AA  dbra     d2, loc_0E39E
  0E3AE  movem.l  (a7)+, d2
  0E3B2  rts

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
  0E5A2  bclr.b   #$0, $48(a2)
  0E5A8  bclr.b   #$6, $49(a2)
  0E5AE  bclr.b   #$7, $49(a2)
  0E5B4  move.w   #$a, $0(a2)
  0E5BA  move.w   #$2, $92(a2)
  0E5C0  move.l   #$fffd0000, $2e(a2)
  0E5C8  bra.b    loc_0E54E

rotina_0E5CA:
  0E5CA  tst.l    d1
  0E5CC  bne.w    loc_0E606
  0E5D0  lea.l    $ef00.w, a1
  0E5D4  tst.w    $0(a1)
  0E5D8  beq.b    loc_0E5E2
  0E5DA  cmpi.w   #$32, $0(a1)
  0E5E0  bcs.b    loc_0E602
loc_0E5E2:
  0E5E2  lea.l    $f000.w, a1
  0E5E6  tst.w    $0(a1)
  0E5EA  beq.b    loc_0E5F4
  0E5EC  cmpi.w   #$32, $0(a1)
  0E5F2  bcs.b    loc_0E602
loc_0E5F4:
  0E5F4  move.w   $fc26.w, d1
  0E5F8  addi.w   #$c0, d1
  0E5FC  swap     d1
  0E5FE  bra.w    loc_0E606
loc_0E602:
  0E602  move.l   $24(a1), d1
loc_0E606:
  0E606  swap     d0
  0E608  sub.w    $fc22.w, d0
  0E60C  swap     d0
  0E60E  rts

jogador1_vivo:
  0E610  tst.w    $ef00.w
  0E614  beq.b    loc_0E638
  0E616  cmpi.w   #$32, $ef00.w
  0E61C  bcc.b    loc_0E638
  0E61E  andi.b   #$fe, ccr
  0E622  rts

jogador2_vivo:
  0E624  tst.w    $f000.w
  0E628  beq.b    loc_0E638
  0E62A  cmpi.w   #$32, $f000.w
  0E630  bcc.b    loc_0E638
  0E632  andi.b   #$fe, ccr
  0E636  rts
loc_0E638:
  0E638  ori.b    #$1, ccr
  0E63C  rts

estado_espera_jogador:
  0E63E  jsr      recebe_golpe.l
  0E644  jsr      confere_agarrao.l
  0E64A  move.w   $fc22.w, d0
  0E64E  add.w    $20(a2), d0
  0E652  cmpi.w   #$30, d0
  0E656  blt.w    loc_0E678
  0E65A  jsr      alvo_mais_proximo.l
  0E660  bcs.b    loc_0E68A
  0E662  cmpi.w   #$70, d2
  0E666  bhi.b    loc_0E68A
  0E668  move.w   $24(a2), d0
  0E66C  move.w   $fc26.w, d1
  0E670  addi.w   #$da, d1
  0E674  cmp.w    d1, d0
  0E676  bhi.b    loc_0E68A
loc_0E678:
  0E678  clr.w    $ce(a2)
  0E67C  move.w   #$14, $d0(a2)
  0E682  move.w   #$2, $0(a2)
  0E688  rts
loc_0E68A:
  0E68A  bset.b   #$4, $de(a2)
  0E690  rts

estado_morto_piscando:
  0E692  clr.w    $80(a2)
  0E696  btst.b   #$2, $de(a2)
  0E69C  beq.b    loc_0E6A8
  0E69E  move.w   #$0, d1
  0E6A2  jsr      soma_pontos.l
loc_0E6A8:
  0E6A8  bset.b   #$1, $de(a2)
  0E6AE  bne.b    loc_0E6E8
  0E6B0  btst.b   #$2, $de(a2)
  0E6B6  bne.b    loc_0E6E8
  0E6B8  move.l   #$217, d0
  0E6BE  cmpi.w   #$10, $c(a2)
  0E6C4  beq.b    loc_0E6E0
  0E6C6  moveq    #$1, d0
  0E6C8  btst.b   #$2, $de(a2)
  0E6CE  bne.b    loc_0E6DA
  0E6D0  bsr.w    aleatorio
  0E6D4  andi.l   #$1, d0
loc_0E6DA:
  0E6DA  addi.l   #$20a, d0
loc_0E6E0:
  0E6E0  moveq    #$0, d1
  0E6E2  jsr      som_toca.l
loc_0E6E8:
  0E6E8  subq.w   #$1, $3a(a2)
  0E6EC  beq.b    loc_0E70E
  0E6EE  btst.b   #$2, $de(a2)
  0E6F4  bne.b    loc_0E6FE
  0E6F6  btst.b   #$1, $3b(a2)
  0E6FC  beq.b    loc_0E706
loc_0E6FE:
  0E6FE  bset.b   #$4, $1e(a2)
  0E704  rts
loc_0E706:
  0E706  bclr.b   #$4, $1e(a2)
  0E70C  rts
loc_0E70E:
  0E70E  btst.b   #$2, $de(a2)
  0E714  beq.b    loc_0E73C
  0E716  addq.w   #$1, $3a(a2)
  0E71A  bset.b   #$4, $1e(a2)
  0E720  bsr.w    conta_inimigos_vivos
  0E724  cmpi.w   #$1, d0
  0E728  bne.b    loc_0E73A
  0E72A  st.b     $fc4a.w
  0E72E  clr.w    $0(a2)
  0E732  sf.b     $1e(a2)
  0E736  clr.w    $3a(a2)
loc_0E73A:
  0E73A  rts
loc_0E73C:
  0E73C  cmpi.w   #$32, $c(a2)
  0E742  bne.b    loc_0E748
  0E744  sf.b     $fcc9.w
loc_0E748:
  0E748  clr.w    $0(a2)
  0E74C  sf.b     $1e(a2)
  0E750  rts

mata_todos_os_inimigos:
  0E752  lea.l    $f100.w, a0
  0E756  moveq    #$5, d2
loc_0E758:
  0E758  cmpa.l   a0, a2
  0E75A  beq.b    loc_0E76E
  0E75C  move.w   $0(a0), d0
  0E760  beq.b    loc_0E76E
  0E762  cmpi.w   #$6, d0
  0E766  beq.b    loc_0E76E
  0E768  cmpi.w   #$8, d0
  0E76C  bne.b    loc_0E7A4
loc_0E76E:
  0E76E  lea.l    $100(a0), a0
  0E772  dbra     d2, loc_0E758
  0E776  move.w   $fc44.w, d0
  0E77A  movea.l  $fcd6.w, a0
loc_0E77E:
  0E77E  cmp.b    $1(a0), d0
  0E782  bcs.b    loc_0E78A
  0E784  lea.l    $18(a0), a0
  0E788  bra.b    loc_0E77E
loc_0E78A:
  0E78A  move.l   a0, $fcd6.w
  0E78E  movea.l  $fcd2.w, a0
loc_0E792:
  0E792  cmp.b    $1(a0), d0
  0E796  bcs.b    loc_0E79E
  0E798  lea.l    $18(a0), a0
  0E79C  bra.b    loc_0E792
loc_0E79E:
  0E79E  move.l   a0, $fcd2.w
  0E7A2  rts
loc_0E7A4:
  0E7A4  movem.l  a2, -(a7)
  0E7A8  movea.l  a0, a2
  0E7AA  clr.w    $82(a2)
  0E7AE  clr.w    $80(a2)
  0E7B2  sf.b     $49(a2)
  0E7B6  move.w   #$2, $92(a2)
  0E7BC  move.l   #$fffac400, $2e(a2)
  0E7C4  andi.w   #$1, $e(a2)
  0E7CA  ori.w    #$14, $e(a2)
  0E7D0  move.w   #$6, $0(a2)
  0E7D6  bsr.w    pega_objeto
  0E7DA  movem.l  (a7)+, a2
  0E7DE  bra.b    loc_0E76E

estado_morto_voando:
  0E7E0  clr.w    $80(a2)
  0E7E4  cmpi.w   #$32, $c(a2)
  0E7EA  beq.b    loc_0E7F8
  0E7EC  btst.b   #$2, $de(a2)
  0E7F2  beq.b    loc_0E81C
  0E7F4  bsr.w    mata_todos_os_inimigos
loc_0E7F8:
  0E7F8  bset.b   #$5, $de(a2)
  0E7FE  bne.b    loc_0E812
  0E800  move.l   #$20b, d0
  0E806  moveq    #$0, d1
  0E808  jsr      som_toca.l
  0E80E  st.b     $fcc9.w
loc_0E812:
  0E812  move.w   #$0, d1
  0E816  jsr      soma_pontos.l
loc_0E81C:
  0E81C  tst.b    $4a(a2)
  0E820  beq.w    loc_0E82A
  0E824  subq.b   #$1, $4a(a2)
  0E828  rts
loc_0E82A:
  0E82A  btst.b   #$2, $48(a2)
  0E830  bne.w    loc_0E8A0
  0E834  move.w   $92(a2), d0
  0E838  btst.b   #$0, $f(a2)
  0E83E  beq.b    loc_0E846
  0E840  sub.w    d0, $40(a2)
  0E844  bra.b    loc_0E84A
loc_0E846:
  0E846  add.w    d0, $40(a2)
loc_0E84A:
  0E84A  move.l   $2e(a2), d0
  0E84E  add.l    d0, $5e(a2)
  0E852  addi.l   #$4000, $2e(a2)
  0E85A  bmi.b    loc_0E862
  0E85C  tst.w    $5e(a2)
  0E860  bpl.b    loc_0E864
loc_0E862:
  0E862  rts
loc_0E864:
  0E864  bsr.w    rotina_0EADE
  0E868  bset.b   #$3, $49(a2)
  0E86E  move.w   #$1509, $6c(a2)
  0E874  asr.w    $92(a2)
  0E878  bset.b   #$2, $48(a2)
  0E87E  clr.l    $44(a2)
  0E882  move.l   #$ffffffff, $5e(a2)
  0E88A  move.l   #$fffe4000, $2e(a2)
  0E892  andi.w   #$1, $e(a2)
  0E898  ori.w    #$16, $e(a2)
  0E89E  rts
loc_0E8A0:
  0E8A0  tst.w    $5e(a2)
  0E8A4  bpl.b    loc_0E8CE
  0E8A6  move.w   $92(a2), d0
  0E8AA  btst.b   #$0, $f(a2)
  0E8B0  beq.b    loc_0E8B8
  0E8B2  sub.w    d0, $40(a2)
  0E8B6  bra.b    loc_0E8BC
loc_0E8B8:
  0E8B8  add.w    d0, $40(a2)
loc_0E8BC:
  0E8BC  move.l   $2e(a2), d0
  0E8C0  add.l    d0, $5e(a2)
  0E8C4  addi.l   #$4000, $2e(a2)
  0E8CC  bmi.b    loc_0E906
loc_0E8CE:
  0E8CE  tst.w    $5e(a2)
  0E8D2  bmi.b    loc_0E906
  0E8D4  bsr.w    rotina_0EF62
  0E8D8  clr.l    $86(a2)
  0E8DC  clr.l    $8a(a2)
  0E8E0  sf.b     $49(a2)
  0E8E4  move.w   #$8, $0(a2)
  0E8EA  move.w   #$3c, $3a(a2)
  0E8F0  cmpi.w   #$32, $c(a2)
  0E8F6  beq.b    loc_0E900
  0E8F8  btst.b   #$2, $de(a2)
  0E8FE  beq.b    loc_0E906
loc_0E900:
  0E900  move.w   #$64, $3a(a2)
loc_0E906:
  0E906  rts

estado_atingido:
  0E908  jsr      recebe_golpe.l
  0E90E  cmpi.w   #$12, $e(a2)
  0E914  bcs.b    loc_0E91C
  0E916  jsr      confere_agarrao.l
loc_0E91C:
  0E91C  btst.b   #$7, $48(a2)
  0E922  bne.b    loc_0E950
  0E924  btst.b   #$0, $1e(a2)
  0E92A  beq.b    loc_0E94E
  0E92C  btst.b   #$4, $49(a2)
  0E932  bne.b    loc_0E950
  0E934  clr.w    $ce(a2)
  0E938  clr.w    $d0(a2)
  0E93C  andi.w   #$1, $e(a2)
  0E942  ori.w    #$0, $e(a2)
  0E948  move.w   #$2, $0(a2)
loc_0E94E:
  0E94E  rts
loc_0E950:
  0E950  andi.w   #$1, $e(a2)
  0E956  ori.w    #$c, $e(a2)
  0E95C  move.w   #$c, $0(a2)
  0E962  rts

estado_derrubado:
  0E964  tst.b    $4a(a2)
  0E968  beq.b    loc_0E970
  0E96A  subq.b   #$1, $4a(a2)
  0E96E  rts
loc_0E970:
  0E970  btst.b   #$2, $48(a2)
  0E976  bne.w    loc_0EA40
  0E97A  btst.b   #$3, $48(a2)
  0E980  bne.w    loc_0EA9A
  0E984  move.w   $92(a2), d0
  0E988  btst.b   #$0, $f(a2)
  0E98E  beq.b    loc_0E996
  0E990  sub.w    d0, $40(a2)
  0E994  bra.b    loc_0E99A
loc_0E996:
  0E996  add.w    d0, $40(a2)
loc_0E99A:
  0E99A  move.l   $2e(a2), d0
  0E99E  add.l    d0, $5e(a2)
  0E9A2  addi.l   #$4000, $2e(a2)
  0E9AA  bmi.b    loc_0E9B2
  0E9AC  tst.w    $5e(a2)
  0E9B0  bpl.b    loc_0E9C2
loc_0E9B2:
  0E9B2  btst.b   #$7, $48(a2)
  0E9B8  beq.b    loc_0E9C0
  0E9BA  jmp      golpe_do_corpo_arremessado.l
loc_0E9C0:
  0E9C0  rts
loc_0E9C2:
  0E9C2  bclr.b   #$4, $49(a2)
  0E9C8  bclr.b   #$7, $48(a2)
  0E9CE  bne.b    loc_0E9D8
  0E9D0  bsr.w    rotina_0EADE
  0E9D4  bra.w    loc_0EA08
loc_0E9D8:
  0E9D8  bsr.w    rotina_0EAEA
  0E9DC  move.w   $8e(a2), d0
  0E9E0  sub.w    d0, $80(a2)
  0E9E4  bhi.b    loc_0EA08
  0E9E6  tst.w    $82(a2)
  0E9EA  beq.b    loc_0E9FE
  0E9EC  subq.w   #$1, $82(a2)
  0E9F0  addi.w   #$68, $80(a2)
  0E9F6  move.w   #$c, $90(a2)
  0E9FC  bra.b    loc_0EA08
loc_0E9FE:
  0E9FE  sf.b     $49(a2)
  0EA02  move.w   #$6, $0(a2)
loc_0EA08:
  0EA08  bset.b   #$3, $49(a2)
  0EA0E  move.w   #$1509, $6c(a2)
  0EA14  asr.w    $92(a2)
  0EA18  bset.b   #$2, $48(a2)
  0EA1E  clr.l    $44(a2)
  0EA22  move.l   #$ffffffff, $5e(a2)
  0EA2A  andi.w   #$1, $e(a2)
  0EA30  ori.w    #$16, $e(a2)
  0EA36  move.l   #$fffe4000, $2e(a2)
  0EA3E  rts
loc_0EA40:
  0EA40  tst.w    $5e(a2)
  0EA44  bpl.b    loc_0EA74
  0EA46  move.w   $92(a2), d0
  0EA4A  btst.b   #$0, $f(a2)
  0EA50  beq.b    loc_0EA58
  0EA52  sub.w    d0, $40(a2)
  0EA56  bra.b    loc_0EA5C
loc_0EA58:
  0EA58  add.w    d0, $40(a2)
loc_0EA5C:
  0EA5C  move.l   $2e(a2), d0
  0EA60  add.l    d0, $5e(a2)
  0EA64  addi.l   #$4000, $2e(a2)
  0EA6C  bmi.b    loc_0EA98
  0EA6E  tst.w    $5e(a2)
  0EA72  bmi.b    loc_0EA98
loc_0EA74:
  0EA74  clr.l    $5e(a2)
  0EA78  btst.b   #$0, $1e(a2)
  0EA7E  beq.b    loc_0EA98
  0EA80  andi.w   #$1, $e(a2)
  0EA86  ori.w    #$18, $e(a2)
  0EA8C  bclr.b   #$2, $48(a2)
  0EA92  bset.b   #$3, $48(a2)
loc_0EA98:
  0EA98  rts
loc_0EA9A:
  0EA9A  btst.b   #$0, $1e(a2)
  0EAA0  beq.b    loc_0EADC
  0EAA2  andi.w   #$1, $e(a2)
  0EAA8  ori.w    #$0, $e(a2)
  0EAAE  move.w   #$2, $0(a2)
  0EAB4  bclr.b   #$4, $49(a2)
  0EABA  bset.b   #$7, $49(a2)
  0EAC0  bclr.b   #$3, $48(a2)
  0EAC6  clr.w    $ce(a2)
  0EACA  clr.w    $d0(a2)
  0EACE  btst.b   #$3, $de(a2)
  0EAD4  beq.b    loc_0EADC
  0EAD6  move.w   #$1e, $50(a2)
loc_0EADC:
  0EADC  rts

rotina_0EADE:
  0EADE  lea.l    $eb0e(pc), a0
  0EAE2  move.w   $c(a2), d0
  0EAE6  bra.w    loc_0EAF4

rotina_0EAEA:
  0EAEA  lea.l    $eb0e(pc), a0
  0EAEE  move.w   $c(a2), d0
  0EAF2  addq.w   #$1, d0
loc_0EAF4:
  0EAF4  move.b   (a0, d0.w), d1
  0EAF8  beq.b    loc_0EB0C
  0EAFA  move.b   d1, $fc4c.w
  0EAFE  move.l   #$426, d0
  0EB04  moveq    #$0, d1
  0EB06  jsr      som_toca.l
loc_0EB0C:
  0EB0C  rts
  0EB0E  dc       001f 001f 001f 001f 001f 001f 051f 1b2f 001f 001f 001f 001f 213f 0023 001f 0021
  0EB2E  dc       1f1f 1f31 233f 233f 001f 001f 2333 001f 1f27 1321 001f 001f 001f 001f 001f 001f
  0EB4E  dc       001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f
  0EB6E  dc       001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f
  0EB8E  dc       001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f
  0EBAE  dc       001f

estado_agarrado_frente:
  0EBB0  btst.b   #$7, $48(a2)
  0EBB6  beq.b    loc_0EC0E
  0EBB8  move.w   #$10, $0(a2)
  0EBBE  sf.b     $4a(a2)
  0EBC2  bsr.w    pega_objeto
  0EBC6  movea.l  $8a(a2), a3
  0EBCA  move.w   $c(a3), d2
  0EBCE  cmpi.w   #$4, d2
  0EBD2  bne.b    loc_0EBE2
  0EBD4  cmpi.w   #$4e, $e(a3)
  0EBDA  bcs.b    loc_0EBE2
  0EBDC  move.w   #$2a, d0
  0EBE0  bra.b    loc_0EBFA
loc_0EBE2:
  0EBE2  cmpi.w   #$0, d2
  0EBE6  bne.b    loc_0EBF6
  0EBE8  cmpi.w   #$50, $e(a3)
  0EBEE  bcs.b    loc_0EBF6
  0EBF0  move.w   #$2c, d0
  0EBF4  bra.b    loc_0EBFA
loc_0EBF6:
  0EBF6  move.w   $ec06(pc, d2.w), d0
loc_0EBFA:
  0EBFA  andi.w   #$1, $e(a2)
  0EC00  or.w     d0, $e(a2)
  0EC04  rts
  0EC06  dc       0024 0024 0024 0024
loc_0EC0E:
  0EC0E  movea.l  $8a(a2), a3
  0EC12  btst.b   #$5, $49(a3)
  0EC18  beq.b    solta_agarrado
  0EC1A  jsr      recebe_golpe.l
  0EC20  rts

solta_agarrado:
  0EC22  clr.w    $ce(a2)
  0EC26  clr.w    $d0(a2)
  0EC2A  bset.b   #$7, $49(a2)
  0EC30  bclr.b   #$4, $49(a2)
  0EC36  bclr.b   #$5, $49(a2)
  0EC3C  clr.w    $5e(a2)
  0EC40  andi.w   #$1, $e(a2)
  0EC46  ori.w    #$0, $e(a2)
  0EC4C  move.w   #$2, $0(a2)
  0EC52  rts

estado_agarrado_costas:
  0EC54  btst.b   #$7, $48(a2)
  0EC5A  beq.b    loc_0EC8A
  0EC5C  move.w   #$12, $0(a2)
  0EC62  sf.b     $4a(a2)
  0EC66  bsr.w    pega_objeto
  0EC6A  movea.l  $8a(a2), a3
  0EC6E  move.w   $c(a3), d2
  0EC72  move.w   $ec82(pc, d2.w), d0
  0EC76  andi.w   #$1, $e(a2)
  0EC7C  or.w     d0, $e(a2)
  0EC80  rts
  0EC82  dc       0028 0026 0028 0026
loc_0EC8A:
  0EC8A  movea.l  $8a(a2), a3
  0EC8E  btst.b   #$5, $49(a3)
  0EC94  beq.b    solta_agarrado
  0EC96  jsr      recebe_golpe.l
  0EC9C  rts

estado_arremessado_a:
  0EC9E  jsr      golpe_do_corpo_arremessado.l
  0ECA4  bclr.b   #$7, $49(a2)
  0ECAA  move.w   $18(a2), d1
  0ECAE  cmpi.w   #$1, $16(a2)
  0ECB4  bne.b    loc_0ECB8
  0ECB6  subq.w   #$1, d1
loc_0ECB8:
  0ECB8  asl.w    #$3, d1
  0ECBA  move.w   $e(a2), d0
  0ECBE  andi.w   #$1, d0
  0ECC2  add.w    d0, d0
  0ECC4  add.w    d1, d0
  0ECC6  movea.l  $8a(a2), a3
  0ECCA  move.w   $c(a3), d2
  0ECCE  move.w   $e(a2), d7
  0ECD2  andi.w   #$fffe, d7
  0ECD6  cmpi.w   #$2a, d7
  0ECDA  bne.b    loc_0ECE6
  0ECDC  lea.l    $d1d6(pc), a0
  0ECE0  lea.l    $d558(pc), a1
  0ECE4  bra.b    loc_0ED2C
loc_0ECE6:
  0ECE6  move.w   $e(a2), d7
  0ECEA  andi.w   #$fffe, d7
  0ECEE  cmpi.w   #$2c, d7
  0ECF2  bne.b    loc_0ED1E
  0ECF4  lea.l    $d1da(pc), a0
  0ECF8  lea.l    $d550(pc), a1
  0ECFC  move.w   $2(a0), d2
  0ED00  adda.w   (a0), a0
  0ED02  move.w   (a0, d0.w), $5a(a2)
  0ED08  move.w   $4(a0, d0.w), $5e(a2)
  0ED0E  move.w   $5e(a3), d0
  0ED12  add.w    d0, $5e(a2)
  0ED16  cmp.w    d2, d1
  0ED18  beq.w    loc_0ED9C
  0ED1C  rts
loc_0ED1E:
  0ED1E  lea.l    $d460(pc), a1
  0ED22  add.w    d2, d2
  0ED24  lea.l    $d1de(pc), a0
  0ED28  lea.l    (a0, d2.w), a0
loc_0ED2C:
  0ED2C  move.w   $2(a0), d2
  0ED30  adda.w   (a0), a0
  0ED32  move.w   (a0, d0.w), $5a(a2)
  0ED38  move.w   $4(a0, d0.w), $5e(a2)
  0ED3E  cmp.w    d2, d1
  0ED40  beq.w    loc_0ED9C
  0ED44  rts

estado_arremessado_b:
  0ED46  jsr      golpe_do_corpo_arremessado.l
  0ED4C  bclr.b   #$7, $49(a2)
  0ED52  move.w   $18(a2), d1
  0ED56  cmpi.w   #$1, $16(a2)
  0ED5C  bne.b    loc_0ED60
  0ED5E  subq.w   #$1, d1
loc_0ED60:
  0ED60  asl.w    #$3, d1
  0ED62  move.w   $e(a2), d0
  0ED66  andi.w   #$1, d0
  0ED6A  add.w    d0, d0
  0ED6C  add.w    d1, d0
  0ED6E  movea.l  $8a(a2), a3
  0ED72  move.w   $c(a3), d2
  0ED76  add.w    d2, d2
  0ED78  lea.l    $d3e8(pc), a0
  0ED7C  lea.l    (a0, d2.w), a0
  0ED80  move.w   $2(a0), d2
  0ED84  adda.w   (a0), a0
  0ED86  move.w   (a0, d0.w), $5a(a2)
  0ED8C  move.w   $4(a0, d0.w), $5e(a2)
  0ED92  lea.l    $d558(pc), a1
  0ED96  cmp.w    d2, d1
  0ED98  beq.b    loc_0ED9C
  0ED9A  rts
loc_0ED9C:
  0ED9C  move.w   $5a(a2), $40(a2)
  0EDA2  clr.w    $5a(a2)
  0EDA6  bclr.b   #$7, $49(a2)
  0EDAC  andi.b   #$80, $48(a2)
  0EDB2  move.w   #$a, $0(a2)
  0EDB8  move.w   $c(a3), d0
  0EDBC  add.w    d0, d0
  0EDBE  add.w    d0, d0
  0EDC0  move.l   (a1, d0.w), $2e(a2)
  0EDC6  beq.b    loc_0EDCE
  0EDC8  bset.b   #$6, $48(a2)
loc_0EDCE:
  0EDCE  move.w   $4(a1, d0.w), $92(a2)
  0EDD4  move.w   $6(a1, d0.w), $8e(a2)
  0EDDA  rts

limites_do_cenario:
  0EDDC  sf.b     d3
  0EDDE  sf.b     d5
  0EDE0  move.w   $fc22.w, d1
  0EDE4  neg.w    d1
  0EDE6  move.w   d1, d2
  0EDE8  move.w   #$ffc0, d1
  0EDEC  move.w   #$1000, d2
  0EDF0  move.l   $20(a2), d0
  0EDF4  add.l    $40(a2), d0
  0EDF8  swap     d0
  0EDFA  lea.l    $d890(pc), a0
  0EDFE  move.w   $fc42.w, d7
  0EE02  lea.l    (a0, d7.w), a0
  0EE06  adda.w   (a0), a0
  0EE08  move.w   $fc44.w, d7
  0EE0C  lsl.w    #$3, d7
  0EE0E  move.w   $c(a0, d7.w), d6
  0EE12  btst.b   #$0, d6
  0EE16  beq.b    loc_0EE58
  0EE18  btst.b   #$2, d6
  0EE1C  beq.b    loc_0EE2C
  0EE1E  cmp.w    $4(a0, d7.w), d0
  0EE22  bge.b    loc_0EE58
  0EE24  move.w   $4(a0, d7.w), d0
  0EE28  st.b     d3
  0EE2A  bra.b    loc_0EE60
loc_0EE2C:
  0EE2C  cmp.w    $4(a0, d7.w), d0
  0EE30  blt.b    loc_0EE58
  0EE32  cmp.w    $6(a0, d7.w), d0
  0EE36  bge.b    loc_0EE58
  0EE38  move.w   $24(a2), d4
  0EE3C  sub.w    (a0, d7.w), d4
  0EE40  add.w    d4, d4
  0EE42  neg.w    d4
  0EE44  add.w    $6(a0, d7.w), d4
  0EE48  cmp.w    d2, d4
  0EE4A  bge.b    loc_0EE58
  0EE4C  cmp.w    d4, d0
  0EE4E  bgt.b    loc_0EE60
  0EE50  move.w   d4, d0
  0EE52  st.b     d3
  0EE54  st.b     d5
  0EE56  bra.b    loc_0EE60
loc_0EE58:
  0EE58  cmp.w    d1, d0
  0EE5A  bgt.b    loc_0EE60
  0EE5C  move.w   d1, d0
  0EE5E  st.b     d5
loc_0EE60:
  0EE60  btst.b   #$1, d6
  0EE64  beq.b    loc_0EE90
  0EE66  cmp.w    $8(a0, d7.w), d0
  0EE6A  blt.b    loc_0EE90
  0EE6C  cmp.w    $a(a0, d7.w), d0
  0EE70  bge.b    loc_0EE90
  0EE72  move.w   $24(a2), d4
  0EE76  sub.w    (a0, d7.w), d4
  0EE7A  add.w    d4, d4
  0EE7C  add.w    $8(a0, d7.w), d4
  0EE80  cmp.w    d2, d4
  0EE82  bge.b    loc_0EE90
  0EE84  cmp.w    d4, d0
  0EE86  blt.b    loc_0EE98
  0EE88  move.w   d4, d0
  0EE8A  st.b     d3
  0EE8C  st.b     d5
  0EE8E  bra.b    loc_0EE98
loc_0EE90:
  0EE90  cmp.w    d2, d0
  0EE92  blt.b    loc_0EE98
  0EE94  move.w   d2, d0
  0EE96  st.b     d5
loc_0EE98:
  0EE98  swap     d0
  0EE9A  move.l   d0, $20(a2)
  0EE9E  add.l    $5a(a2), d0
  0EEA2  move.l   d0, $2(a2)
  0EEA6  clr.l    $40(a2)
  0EEAA  tst.b    d5
  0EEAC  beq.b    loc_0EEF2
  0EEAE  btst.b   #$5, $49(a2)
  0EEB4  beq.b    loc_0EEF2
  0EEB6  movea.l  $86(a2), a3
  0EEBA  move.w   $e(a2), d0
  0EEBE  move.w   $e(a3), d1
  0EEC2  eor.w    d1, d0
  0EEC4  btst.b   #$0, d0
  0EEC8  bne.b    loc_0EED2
  0EECA  lea.l    $5692.l, a1
  0EED0  bra.b    loc_0EED8
loc_0EED2:
  0EED2  lea.l    $561a.l, a1
loc_0EED8:
  0EED8  move.w   $20(a2), d2
  0EEDC  move.w   $e(a2), d0
  0EEE0  andi.w   #$1, d0
  0EEE4  add.w    $c(a2), d0
  0EEE8  add.w    d0, d0
  0EEEA  sub.w    (a1, d0.w), d2
  0EEEE  move.w   d2, $20(a3)
loc_0EEF2:
  0EEF2  move.w   $fc26.w, d2
  0EEF6  move.w   (a0, d7.w), d1
  0EEFA  addi.w   #$d8, d2
  0EEFE  move.l   $24(a2), d0
  0EF02  add.l    $44(a2), d0
  0EF06  swap     d0
  0EF08  tst.w    $44(a2)
  0EF0C  bmi.b    loc_0EF16
  0EF0E  cmp.w    d2, d0
  0EF10  blt.b    loc_0EF4E
  0EF12  move.w   d2, d0
  0EF14  bra.b    loc_0EF4E
loc_0EF16:
  0EF16  btst.b   #$0, d6
  0EF1A  bne.b    loc_0EF32
  0EF1C  btst.b   #$1, d6
  0EF20  beq.b    loc_0EF40
  0EF22  move.w   $a(a0, d7.w), d6
  0EF26  cmp.w    $20(a2), d6
  0EF2A  bgt.b    loc_0EF40
  0EF2C  move.w   $2(a0, d7.w), d1
  0EF30  bra.b    loc_0EF40
loc_0EF32:
  0EF32  move.w   $4(a0, d7.w), d6
  0EF36  cmp.w    $20(a2), d6
  0EF3A  bgt.b    loc_0EF40
  0EF3C  move.w   $2(a0, d7.w), d1
loc_0EF40:
  0EF40  tst.b    d3
  0EF42  beq.b    loc_0EF48
  0EF44  move.w   $24(a2), d0
loc_0EF48:
  0EF48  cmp.w    d1, d0
  0EF4A  bgt.b    loc_0EF4E
  0EF4C  move.w   d1, d0
loc_0EF4E:
  0EF4E  swap     d0
  0EF50  move.l   d0, $24(a2)
  0EF54  add.l    $5e(a2), d0
  0EF58  move.l   d0, $6(a2)
  0EF5C  clr.l    $44(a2)
  0EF60  rts

rotina_0EF62:
  0EF62  move.l   a2, -(a7)
  0EF64  lea.l    $99(a2), a1
  0EF68  movea.l  $8a(a2), a2
  0EF6C  cmpa.l   #$ffffef00, a2
  0EF72  beq.b    loc_0EF7E
  0EF74  cmpa.l   #$fffff000, a2
  0EF7A  bne.w    loc_0EF8C
loc_0EF7E:
  0EF7E  jsr      soma_pontos_bcd.l
  0EF84  addq.w   #$1, $4c(a2)
  0EF88  addq.w   #$1, $4e(a2)
loc_0EF8C:
  0EF8C  movea.l  (a7)+, a2
  0EF8E  rts
  0EF90  dc       ff00 ff01 0001 0101 0100 01ff 00ff ffff

anda_na_direcao:
  0EFA0  move.w   $d2(a2), d0
  0EFA4  moveq    #$0, d2
  0EFA6  move.w   $d6(a2), d2
  0EFAA  swap     d2
  0EFAC  asr.l    #$4, d2
  0EFAE  andi.w   #$7, d0
  0EFB2  add.w    d0, d0
  0EFB4  moveq    #$0, d1
  0EFB6  cmp.b    $ef90(pc, d0.w), d1
  0EFBA  beq.w    loc_0EFCC
  0EFBE  bmi.w    loc_0EFCA
  0EFC2  move.l   d2, d1
  0EFC4  neg.l    d1
  0EFC6  bra.w    loc_0EFCC
loc_0EFCA:
  0EFCA  move.l   d2, d1
loc_0EFCC:
  0EFCC  add.l    d1, $44(a2)
  0EFD0  moveq    #$0, d1
  0EFD2  cmp.b    $ef91(pc, d0.w), d1
  0EFD6  beq.w    loc_0EFE8
  0EFDA  bmi.w    loc_0EFE6
  0EFDE  move.l   d2, d1
  0EFE0  neg.l    d1
  0EFE2  bra.w    loc_0EFE8
loc_0EFE6:
  0EFE6  move.l   d2, d1
loc_0EFE8:
  0EFE8  add.l    d1, $40(a2)
  0EFEC  move.w   #$2, d0
  0EFF0  andi.w   #$1, $e(a2)
  0EFF6  bne.w    loc_0F004
  0EFFA  tst.l    d1
  0EFFC  bmi.w    loc_0F00C
  0F000  bra.w    loc_0F00A
loc_0F004:
  0F004  tst.l    d1
  0F006  bpl.w    loc_0F00C
loc_0F00A:
  0F00A  move.w   d3, d0
loc_0F00C:
  0F00C  or.w     d0, $e(a2)
  0F010  move.l   $20(a2), d6
  0F014  move.l   $24(a2), d7
  0F018  movem.l  d6-d7, -(a7)
  0F01C  bsr.w    limites_do_cenario
  0F020  movem.l  (a7)+, d6-d7
  0F024  tst.b    d5
  0F026  bne.b    loc_0F034
  0F028  cmp.l    $20(a2), d6
  0F02C  bne.b    loc_0F038
  0F02E  cmp.l    $24(a2), d7
  0F032  bne.b    loc_0F038
loc_0F034:
  0F034  clr.w    $d0(a2)
loc_0F038:
  0F038  rts

estado_golpe_simples:
  0F03A  jsr      recebe_golpe.l
  0F040  jsr      confere_agarrao.l
  0F046  btst.b   #$0, $1e(a2)
  0F04C  bne.b    fim_do_golpe
  0F04E  jsr      aplica_golpe.l
  0F054  rts

fim_do_golpe:
  0F056  andi.w   #$1, $e(a2)
  0F05C  ori.w    #$0, $e(a2)
  0F062  move.w   #$2, $0(a2)
  0F068  rts

vira_para_o_alvo:
  0F06A  move.b   $fc11.w, d4
  0F06E  andi.b   #$7, d4
  0F072  bne.w    loc_0F086
  0F076  move.w   d1, d4
  0F078  andi.w   #$fffe, $e(a2)
  0F07E  andi.w   #$1, d4
  0F082  or.w     d4, $e(a2)
loc_0F086:
  0F086  rts

volta_para_a_tela:
  0F088  move.w   $fc22.w, d0
  0F08C  add.w    $20(a2), d0
  0F090  clr.w    d1
  0F092  cmpi.w   #$a0, d0
  0F096  bgt.w    loc_0F09E
  0F09A  bset.b   #$0, d1
loc_0F09E:
  0F09E  andi.w   #$fffe, $e(a2)
  0F0A4  or.w     d1, $e(a2)
  0F0A8  cmpi.w   #$0, d0
  0F0AC  blt.w    loc_0F0C8
  0F0B0  cmpi.w   #$140, d0
  0F0B4  bgt.w    loc_0F0D4
  0F0B8  bsr.w    aleatorio
  0F0BC  cmpi.b   #$a0, d0
  0F0C0  bcs.w    tatica_0_parado
  0F0C4  bra.w    tatica_1_sem_rumo
loc_0F0C8:
  0F0C8  bsr.w    tatica_1_sem_rumo
  0F0CC  move.w   #$2, $d2(a2)
  0F0D2  rts
loc_0F0D4:
  0F0D4  bsr.w    tatica_1_sem_rumo
  0F0D8  move.w   #$6, $d2(a2)
  0F0DE  rts

sorteia_tatica:
  0F0E0  moveq    #$64, d0
  0F0E2  bsr.w    aleatorio_ate
  0F0E6  sub.b    $e0(a2), d0
  0F0EA  bcs.w    tatica_0_parado
  0F0EE  sub.b    $e1(a2), d0
  0F0F2  bcs.w    tatica_1_sem_rumo
  0F0F6  sub.b    $e2(a2), d0
  0F0FA  bcs.w    tatica_2
  0F0FE  sub.b    $e3(a2), d0
  0F102  bcs.w    tatica_3_distancia
  0F106  sub.b    $e4(a2), d0
  0F10A  bcs.w    tatica_4_circunda
  0F10E  ori.b    #$1, ccr
  0F112  rts
loc_0F114:
  0F114  andi.b   #$fe, ccr
  0F118  rts

tatica_0_parado:
  0F11A  clr.w    $ce(a2)
  0F11E  move.b   $e7(a2), d0
  0F122  bsr.w    aleatorio_mais_menos
  0F126  add.b    $e6(a2), d0
  0F12A  move.w   d0, $d0(a2)
  0F12E  bra.b    loc_0F114

tatica_1_sem_rumo:
  0F130  move.w   #$1, $ce(a2)
  0F136  move.b   $eb(a2), d0
  0F13A  bsr.w    aleatorio_mais_menos
  0F13E  add.b    $ea(a2), d0
  0F142  move.w   d0, $d6(a2)
  0F146  moveq    #$8, d0
  0F148  bsr.w    aleatorio_ate
  0F14C  move.w   d0, $d2(a2)
  0F150  move.b   $e9(a2), d0
  0F154  bsr.w    aleatorio_mais_menos
  0F158  add.b    $e8(a2), d0
  0F15C  move.w   d0, $d0(a2)
  0F160  bra.b    loc_0F114

tatica_2:
  0F162  move.w   #$2, $ce(a2)
  0F168  move.b   $ee(a2), d0
  0F16C  bsr.w    aleatorio_mais_menos
  0F170  add.b    $ed(a2), d0
  0F174  move.w   d0, $d6(a2)
  0F178  move.b   $ec(a2), d0
  0F17C  move.w   d0, $d0(a2)
  0F180  bra.b    loc_0F114

tatica_3_distancia:
  0F182  move.w   #$3, $ce(a2)
  0F188  move.b   $f2(a2), d0
  0F18C  bsr.w    aleatorio_mais_menos
  0F190  add.b    $f1(a2), d0
  0F194  move.w   d0, $d0(a2)
  0F198  move.b   $f0(a2), d0
  0F19C  bsr.w    aleatorio_mais_menos
  0F1A0  add.b    $ef(a2), d0
  0F1A4  move.w   d0, $d4(a2)
  0F1A8  move.b   $f3(a2), d0
  0F1AC  move.w   d0, $d6(a2)
  0F1B0  bra.w    loc_0F114

tatica_4_circunda:
  0F1B4  move.w   #$4, $ce(a2)
  0F1BA  move.b   $f7(a2), d0
  0F1BE  bsr.w    aleatorio_mais_menos
  0F1C2  add.b    $f6(a2), d0
  0F1C6  move.w   d0, $d6(a2)
  0F1CA  moveq    #$2, d0
  0F1CC  bsr.w    aleatorio_ate
  0F1D0  move.w   d0, $d4(a2)
  0F1D4  move.b   $f5(a2), d0
  0F1D8  bsr.w    aleatorio_mais_menos
  0F1DC  add.b    $f4(a2), d0
  0F1E0  move.w   d0, $d0(a2)
  0F1E4  bra.w    loc_0F114

tatica_5_foge:
  0F1E8  move.w   #$5, $ce(a2)
  0F1EE  move.b   $fb(a2), d0
  0F1F2  bsr.w    aleatorio_mais_menos
  0F1F6  add.b    $fa(a2), d0
  0F1FA  move.w   d0, $d6(a2)
  0F1FE  move.b   $f9(a2), d0
  0F202  bsr.w    aleatorio_mais_menos
  0F206  add.b    $f8(a2), d0
  0F20A  move.w   d0, $d0(a2)
  0F20E  bra.w    loc_0F114

tatica_6_aproxima:
  0F212  move.w   #$6, $ce(a2)
  0F218  move.w   #$18, $d6(a2)
  0F21E  move.w   #$1e, $d0(a2)
  0F224  moveq    #$3, d0
  0F226  bsr.w    aleatorio_ate
  0F22A  subq.w   #$1, d0
  0F22C  move.w   d0, $d4(a2)
  0F230  bra.w    loc_0F114

alvo_mais_proximo:
  0F234  movem.l  d4-d7/a1, -(a7)
  0F238  moveq    #$f, d1
  0F23A  subq.w   #$1, $dc(a2)
  0F23E  bmi.w    loc_0F282
  0F242  movea.l  $d8(a2), a0
  0F246  move.w   $0(a0), d0
  0F24A  beq.w    loc_0F282
  0F24E  cmpi.w   #$32, d0
  0F252  bcc.w    loc_0F282
  0F256  move.w   $20(a0), d2
  0F25A  move.w   $24(a0), d3
  0F25E  sub.w    $20(a2), d2
  0F262  bpl.b    loc_0F26A
  0F264  neg.w    d2
  0F266  bclr.b   #$0, d1
loc_0F26A:
  0F26A  sub.w    $24(a2), d3
  0F26E  bpl.b    loc_0F276
  0F270  neg.w    d3
  0F272  bclr.b   #$1, d1
loc_0F276:
  0F276  move.w   d2, d0
  0F278  add.w    d3, d0
  0F27A  andi.b   #$3, d1
  0F27E  bra.w    loc_0F31A
loc_0F282:
  0F282  lea.l    $ef00.w, a0
  0F286  lea.l    $f000.w, a1
  0F28A  moveq    #$ff, d2
  0F28C  bsr.w    jogador1_vivo
  0F290  bcs.w    loc_0F2C8
  0F294  move.w   $20(a0), d0
  0F298  move.w   $24(a0), d2
  0F29C  sub.w    $20(a2), d0
  0F2A0  bpl.b    loc_0F2A8
  0F2A2  neg.w    d0
  0F2A4  bclr.b   #$0, d1
loc_0F2A8:
  0F2A8  sub.w    $24(a2), d2
  0F2AC  bpl.b    loc_0F2B4
  0F2AE  neg.w    d2
  0F2B0  bclr.b   #$1, d1
loc_0F2B4:
  0F2B4  move.w   d0, d4
  0F2B6  move.w   d2, d5
  0F2B8  add.w    d0, d2
  0F2BA  moveq    #$ff, d3
  0F2BC  bsr.w    jogador2_vivo
  0F2C0  bcc.w    loc_0F2D2
  0F2C4  bra.w    loc_0F2F8
loc_0F2C8:
  0F2C8  moveq    #$ff, d3
  0F2CA  bsr.w    jogador2_vivo
  0F2CE  bcs.w    loc_0F334
loc_0F2D2:
  0F2D2  move.w   $20(a1), d0
  0F2D6  move.w   $24(a1), d3
  0F2DA  sub.w    $20(a2), d0
  0F2DE  bpl.b    loc_0F2E6
  0F2E0  neg.w    d0
  0F2E2  bclr.b   #$2, d1
loc_0F2E6:
  0F2E6  sub.w    $24(a2), d3
  0F2EA  bpl.b    loc_0F2F2
  0F2EC  neg.w    d3
  0F2EE  bclr.b   #$3, d1
loc_0F2F2:
  0F2F2  move.w   d0, d6
  0F2F4  move.w   d3, d7
  0F2F6  add.w    d0, d3
loc_0F2F8:
  0F2F8  move.w   d2, d0
  0F2FA  cmp.w    d3, d0
  0F2FC  bls.b    loc_0F308
  0F2FE  movea.l  a1, a0
  0F300  move.w   d3, d0
  0F302  move.w   d6, d4
  0F304  move.w   d7, d5
  0F306  lsr.b    #$2, d1
loc_0F308:
  0F308  andi.b   #$3, d1
  0F30C  move.w   d4, d2
  0F30E  move.w   d5, d3
  0F310  move.l   a0, $d8(a2)
  0F314  move.w   #$1e, $dc(a2)
loc_0F31A:
  0F31A  move.w   $e(a0), d5
  0F31E  move.w   $e(a2), d4
  0F322  eor.w    d5, d4
  0F324  andi.w   #$1, d4
  0F328  lsl.w    #$2, d4
  0F32A  or.w     d4, d1
  0F32C  andi.b   #$fe, ccr
  0F330  bra.w    loc_0F33C
loc_0F334:
  0F334  clr.w    $dc(a2)
  0F338  ori.b    #$1, ccr
loc_0F33C:
  0F33C  movem.l  (a7)+, d4-d7/a1
  0F340  rts

alvo_vulneravel_mais_proximo:
  0F342  movem.l  d4-d7/a1, -(a7)
  0F346  moveq    #$f, d1
  0F348  subq.w   #$1, $dc(a2)
  0F34C  bmi.w    loc_0F3A8
  0F350  movea.l  $d8(a2), a0
  0F354  move.w   $0(a0), d0
  0F358  beq.w    loc_0F3A8
  0F35C  cmpi.w   #$32, d0
  0F360  bcc.w    loc_0F3A8
  0F364  cmpi.w   #$a, d0
  0F368  beq.w    loc_0F3A8
  0F36C  cmpi.w   #$6, d0
  0F370  beq.w    loc_0F3A8
  0F374  cmpi.w   #$8, d0
  0F378  beq.w    loc_0F3A8
  0F37C  move.w   $20(a0), d2
  0F380  move.w   $24(a0), d3
  0F384  sub.w    $20(a2), d2
  0F388  bpl.b    loc_0F390
  0F38A  neg.w    d2
  0F38C  bclr.b   #$0, d1
loc_0F390:
  0F390  sub.w    $24(a2), d3
  0F394  bpl.b    loc_0F39C
  0F396  neg.w    d3
  0F398  bclr.b   #$1, d1
loc_0F39C:
  0F39C  move.w   d2, d0
  0F39E  add.w    d3, d0
  0F3A0  andi.b   #$3, d1
  0F3A4  bra.w    loc_0F45E
loc_0F3A8:
  0F3A8  lea.l    $ef00.w, a0
  0F3AC  lea.l    $f000.w, a1
  0F3B0  moveq    #$ff, d2
  0F3B2  btst.b   #$7, $49(a0)
  0F3B8  beq.w    loc_0F402
  0F3BC  bsr.w    jogador1_vivo
  0F3C0  bcs.w    loc_0F402
  0F3C4  move.w   $20(a0), d0
  0F3C8  move.w   $24(a0), d2
  0F3CC  sub.w    $20(a2), d0
  0F3D0  bpl.b    loc_0F3D8
  0F3D2  neg.w    d0
  0F3D4  bclr.b   #$0, d1
loc_0F3D8:
  0F3D8  sub.w    $24(a2), d2
  0F3DC  bpl.b    loc_0F3E4
  0F3DE  neg.w    d2
  0F3E0  bclr.b   #$1, d1
loc_0F3E4:
  0F3E4  move.w   d0, d4
  0F3E6  move.w   d2, d5
  0F3E8  add.w    d0, d2
  0F3EA  moveq    #$ff, d3
  0F3EC  btst.b   #$7, $49(a1)
  0F3F2  beq.w    loc_0F43C
  0F3F6  bsr.w    jogador2_vivo
  0F3FA  bcc.w    loc_0F416
  0F3FE  bra.w    loc_0F43C
loc_0F402:
  0F402  moveq    #$ff, d3
  0F404  btst.b   #$7, $49(a1)
  0F40A  beq.w    loc_0F478
  0F40E  bsr.w    jogador2_vivo
  0F412  bcs.w    loc_0F478
loc_0F416:
  0F416  move.w   $20(a1), d0
  0F41A  move.w   $24(a1), d3
  0F41E  sub.w    $20(a2), d0
  0F422  bpl.b    loc_0F42A
  0F424  neg.w    d0
  0F426  bclr.b   #$2, d1
loc_0F42A:
  0F42A  sub.w    $24(a2), d3
  0F42E  bpl.b    loc_0F436
  0F430  neg.w    d3
  0F432  bclr.b   #$3, d1
loc_0F436:
  0F436  move.w   d0, d6
  0F438  move.w   d3, d7
  0F43A  add.w    d0, d3
loc_0F43C:
  0F43C  move.w   d2, d0
  0F43E  cmp.w    d3, d0
  0F440  bls.b    loc_0F44C
  0F442  movea.l  a1, a0
  0F444  move.w   d3, d0
  0F446  move.w   d6, d4
  0F448  move.w   d7, d5
  0F44A  lsr.b    #$2, d1
loc_0F44C:
  0F44C  andi.b   #$3, d1
  0F450  move.w   d4, d2
  0F452  move.w   d5, d3
  0F454  move.l   a0, $d8(a2)
  0F458  move.w   #$1e, $dc(a2)
loc_0F45E:
  0F45E  move.w   $e(a0), d5
  0F462  move.w   $e(a2), d4
  0F466  eor.w    d5, d4
  0F468  andi.w   #$1, d4
  0F46C  lsl.w    #$2, d4
  0F46E  or.w     d4, d1
  0F470  andi.b   #$fe, ccr
  0F474  bra.w    loc_0F480
loc_0F478:
  0F478  clr.w    $dc(a2)
  0F47C  ori.b    #$1, ccr
loc_0F480:
  0F480  movem.l  (a7)+, d4-d7/a1
  0F484  rts
  0F486  movem.l  d1-d3/a0, -(a7)
  0F48A  bsr.w    alvo_vulneravel_mais_proximo
  0F48E  bcc.b    loc_0F4A6
  0F490  moveq    #$4, d0
  0F492  bra.w    loc_0F516

direcao_para_o_alvo:
  0F496  movem.l  d1-d3/a0, -(a7)
  0F49A  bsr.w    alvo_mais_proximo
  0F49E  bcc.b    loc_0F4A6
  0F4A0  moveq    #$4, d0
  0F4A2  bra.w    loc_0F516
loc_0F4A6:
  0F4A6  cmpi.w   #$2, d3
  0F4AA  bls.w    loc_0F4DE
  0F4AE  btst.b   #$1, d1
  0F4B2  beq.w    loc_0F4CA
  0F4B6  cmpi.w   #$10, d2
  0F4BA  bls.w    loc_0F502
  0F4BE  btst.b   #$0, d1
  0F4C2  beq.w    loc_0F508
  0F4C6  bra.w    loc_0F4FC
loc_0F4CA:
  0F4CA  cmpi.w   #$10, d2
  0F4CE  bls.w    loc_0F4EA
  0F4D2  btst.b   #$0, d1
  0F4D6  beq.w    loc_0F514
  0F4DA  bra.w    loc_0F4F0
loc_0F4DE:
  0F4DE  btst.b   #$0, d1
  0F4E2  beq.w    loc_0F50E
  0F4E6  bra.w    loc_0F4F6
loc_0F4EA:
  0F4EA  moveq    #$0, d0
  0F4EC  bra.w    loc_0F516
loc_0F4F0:
  0F4F0  moveq    #$1, d0
  0F4F2  bra.w    loc_0F516
loc_0F4F6:
  0F4F6  moveq    #$2, d0
  0F4F8  bra.w    loc_0F516
loc_0F4FC:
  0F4FC  moveq    #$3, d0
  0F4FE  bra.w    loc_0F516
loc_0F502:
  0F502  moveq    #$4, d0
  0F504  bra.w    loc_0F516
loc_0F508:
  0F508  moveq    #$5, d0
  0F50A  bra.w    loc_0F516
loc_0F50E:
  0F50E  moveq    #$6, d0
  0F510  bra.w    loc_0F516
loc_0F514:
  0F514  moveq    #$7, d0
loc_0F516:
  0F516  andi.b   #$fe, ccr
  0F51A  movem.l  (a7)+, d1-d3/a0
  0F51E  rts

direcao_circundando:
  0F520  movem.l  d1-d4/a0, -(a7)
  0F524  move.b   d0, d4
  0F526  bsr.w    alvo_mais_proximo
  0F52A  bcs.b    loc_0F562
  0F52C  cmpi.w   #$2, d3
  0F530  bls.b    loc_0F558
  0F532  btst.b   #$1, d1
  0F536  beq.b    loc_0F548
  0F538  cmpi.w   #$10, d2
  0F53C  bls.b    loc_0F57A
  0F53E  btst.b   #$0, d1
  0F542  beq.b    loc_0F580
  0F544  bra.w    loc_0F574
loc_0F548:
  0F548  cmpi.w   #$10, d2
  0F54C  bls.b    loc_0F562
  0F54E  btst.b   #$0, d1
  0F552  beq.b    loc_0F58C
  0F554  bra.w    loc_0F568
loc_0F558:
  0F558  btst.b   #$0, d1
  0F55C  beq.b    loc_0F586
  0F55E  bra.w    loc_0F56E
loc_0F562:
  0F562  moveq    #$0, d0
  0F564  bra.w    loc_0F58E
loc_0F568:
  0F568  moveq    #$2, d0
  0F56A  bra.w    loc_0F58E
loc_0F56E:
  0F56E  moveq    #$4, d0
  0F570  bra.w    loc_0F58E
loc_0F574:
  0F574  moveq    #$6, d0
  0F576  bra.w    loc_0F58E
loc_0F57A:
  0F57A  moveq    #$8, d0
  0F57C  bra.w    loc_0F58E
loc_0F580:
  0F580  moveq    #$a, d0
  0F582  bra.w    loc_0F58E
loc_0F586:
  0F586  moveq    #$c, d0
  0F588  bra.w    loc_0F58E
loc_0F58C:
  0F58C  moveq    #$e, d0
loc_0F58E:
  0F58E  andi.w   #$1, d4
  0F592  add.w    d4, d0
  0F594  move.b   $f5a2(pc, d0.w), d0
  0F598  andi.b   #$fe, ccr
  0F59C  movem.l  (a7)+, d1-d4/a0
  0F5A0  rts
  0F5A2  dc       0206 0307 0400 0501 0602 0703 0004 0105

direcao_mantendo_distancia:
  0F5B2  movem.l  d1-d4/a0, -(a7)
  0F5B6  move.l   a2, d4
  0F5B8  subi.l   #$fffff100, d4
  0F5BE  lsr.w    #$5, d4
  0F5C0  subi.w   #$14, d4
  0F5C4  add.w    d0, d4
  0F5C6  clr.w    d0
  0F5C8  move.b   $f3(a2), d0
  0F5CC  move.w   d0, $d6(a2)
  0F5D0  bsr.w    alvo_mais_proximo
  0F5D4  bcs.b    loc_0F612
  0F5D6  move.w   d0, d2
  0F5D8  sub.w    d4, d0
  0F5DA  bpl.b    loc_0F5DE
  0F5DC  neg.w    d0
loc_0F5DE:
  0F5DE  cmpi.w   #$3, d0
  0F5E2  bhi.b    loc_0F5EA
  0F5E4  move.w   #$6, $d6(a2)
loc_0F5EA:
  0F5EA  cmp.w    d4, d2
  0F5EC  beq.b    loc_0F60C
  0F5EE  bcs.b    loc_0F5FE
  0F5F0  moveq    #$2, d0
  0F5F2  btst.b   #$0, d1
  0F5F6  bne.b    loc_0F60E
  0F5F8  addq.w   #$4, d0
  0F5FA  bra.w    loc_0F60E
loc_0F5FE:
  0F5FE  moveq    #$2, d0
  0F600  btst.b   #$0, d1
  0F604  beq.b    loc_0F60E
  0F606  addq.w   #$4, d0
  0F608  bra.w    loc_0F60E
loc_0F60C:
  0F60C  moveq    #$ff, d0
loc_0F60E:
  0F60E  andi.b   #$fe, ccr
loc_0F612:
  0F612  movem.l  (a7)+, d1-d4/a0
  0F616  rts

mira_no_alvo:
  0F618  andi.w   #$fffe, $e(a2)
  0F61E  andi.w   #$1, d1
  0F622  or.w     d1, $e(a2)
  0F626  move.l   $20(a0), d0
  0F62A  addi.l   #$c0000, d0
  0F630  btst.b   #$0, $f(a2)
  0F636  beq.b    loc_0F63E
  0F638  subi.l   #$180000, d0
loc_0F63E:
  0F63E  sub.l    $20(a2), d0
  0F642  asr.l    #$8, d0
  0F644  move.l   $24(a0), d1
  0F648  sub.l    $24(a2), d1
  0F64C  asr.l    #$8, d1
  0F64E  move.l   d0, d2
  0F650  add.l    d1, d2
  0F652  bne.b    loc_0F65A
  0F654  move.l   #$10000, d0
loc_0F65A:
  0F65A  move.l   d0, d2
  0F65C  bpl.b    loc_0F660
  0F65E  neg.l    d2
loc_0F660:
  0F660  move.l   d1, d3
  0F662  bpl.b    loc_0F666
  0F664  neg.l    d3
loc_0F666:
  0F666  btst.b   #$10, d2
  0F66A  bne.b    loc_0F67C
  0F66C  btst.b   #$10, d3
  0F670  bne.b    loc_0F67C
  0F672  lsl.l    #$1, d2
  0F674  lsl.l    #$1, d3
  0F676  asl.l    #$1, d0
  0F678  asl.l    #$1, d1
  0F67A  bra.b    loc_0F666
loc_0F67C:
  0F67C  move.l   d0, $2a(a2)
  0F680  move.l   d1, $2e(a2)
  0F684  rts

aleatorio_mais_menos:
  0F686  andi.w   #$ff, d0
  0F68A  beq.w    loc_0F69E
  0F68E  move.l   d1, -(a7)
  0F690  move.w   d0, d1
  0F692  bsr.w    aleatorio
  0F696  mulu.w   d0, d1
  0F698  swap     d1
  0F69A  move.w   d1, d0
  0F69C  move.l   (a7)+, d1
loc_0F69E:
  0F69E  rts

aleatorio_ate:
  0F6A0  tst.w    d0
  0F6A2  beq.w    loc_0F6B6
  0F6A6  move.l   d1, -(a7)
  0F6A8  move.w   d0, d1
  0F6AA  bsr.w    aleatorio
  0F6AE  mulu.w   d0, d1
  0F6B0  swap     d1
  0F6B2  move.w   d1, d0
  0F6B4  move.l   (a7)+, d1
loc_0F6B6:
  0F6B6  rts

aleatorio:
  0F6B8  move.w   d1, -(a7)
  0F6BA  move.w   $fcda.w, d0
  0F6BE  move.w   d0, d1
  0F6C0  rol.w    #$2, d1
  0F6C2  eor.w    d0, d1
  0F6C4  lsr.w    #$1, d1
  0F6C6  addx.w   d0, d0
  0F6C8  move.w   d0, $fcda.w
  0F6CC  move.w   (a7)+, d1
  0F6CE  rts

descomprime_e_envia_vram:
  0F6D0  movem.l  d0-d7/a0-a6, -(a7)
loc_0F6D4:
  0F6D4  move.w   #$0, d1
  0F6D8  jsr      espera_quadros.l
  0F6DE  btst.b   #$0, $fc54.w
  0F6E4  bne.b    loc_0F6D4
  0F6E6  move.l   (a7), d0
  0F6E8  movea.l  $20(a7), a0
  0F6EC  lea.l    $a900.w, a1
  0F6F0  jsr      descomprime_tiles.l
  0F6F6  move.l   d0, $fc56.w
  0F6FA  move.l   a1, d0
  0F6FC  lea.l    $a900.w, a1
  0F700  sub.l    a1, d0
  0F702  lsr.w    #$1, d0
  0F704  move.w   d0, d1
  0F706  lsr.w    #$8, d0
  0F708  andi.w   #$ff, d0
  0F70C  addi.w   #$9400, d0
  0F710  move.w   d0, $fc5a.w
  0F714  andi.w   #$ff, d1
  0F718  addi.w   #$9300, d1
  0F71C  move.w   d1, $fc5c.w
  0F720  move.w   #$0, d1
  0F724  jsr      espera_quadros.l
  0F72A  bset.b   #$0, $fc54.w
  0F730  movem.l  (a7)+, d0-d7/a0-a6
  0F734  rts

quebravel_a_frente:
  0F736  move.w   #$5, d6
  0F73A  lea.l    $f700.w, a3
loc_0F73E:
  0F73E  btst.b   #$7, $32(a3)
  0F744  beq.w    loc_0F79E
  0F748  btst.b   #$0, $32(a3)
  0F74E  bne.w    loc_0F79E
  0F752  btst.b   #$7, $49(a3)
  0F758  beq.w    loc_0F79E
  0F75C  jsr      rotina_0F800.l
  0F762  bcc.w    loc_0F79E
  0F766  move.w   $2(a3), d0
  0F76A  add.w    $66(a3), d0
  0F76E  move.w   $2(a2), d1
  0F772  sub.w    $66(a2), d1
  0F776  sub.w    d1, d0
  0F778  bmi.w    loc_0F79E
  0F77C  move.w   $66(a2), d1
  0F780  add.w    d1, d1
  0F782  add.w    $66(a3), d1
  0F786  add.w    $66(a3), d1
  0F78A  cmp.w    d1, d0
  0F78C  bpl.w    loc_0F79E
  0F790  cmpi.w   #$8c, $c(a3)
  0F796  bcc.b    loc_0F79E
  0F798  ori.b    #$1, ccr
  0F79C  rts
loc_0F79E:
  0F79E  lea.l    $80(a3), a3
  0F7A2  dbra     d6, loc_0F73E
  0F7A6  andi.b   #$fe, ccr
  0F7AA  rts

chuta_quebravel:
  0F7AC  bset.b   #$0, $32(a2)
  0F7B2  beq.b    loc_0F7DE
  0F7B4  movea.l  $34(a2), a0
  0F7B8  bclr.b   #$0, $32(a0)
  0F7BE  move.l   $20(a3), $20(a0)
  0F7C4  move.l   $24(a3), $24(a0)
  0F7CA  clr.l    $5e(a0)
  0F7CE  clr.l    $5a(a0)
  0F7D2  move.w   #$8, $0(a0)
  0F7D8  move.w   #$4, $e(a0)
loc_0F7DE:
  0F7DE  bset.b   #$0, $32(a3)
  0F7E4  move.w   $c(a3), $38(a2)
  0F7EA  move.l   a2, $34(a3)
  0F7EE  move.l   a3, $34(a2)
  0F7F2  move.w   #$2, $0(a3)
  0F7F8  bclr.b   #$1, $32(a3)
  0F7FE  rts
