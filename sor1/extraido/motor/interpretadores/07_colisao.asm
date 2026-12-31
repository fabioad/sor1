; Contato, caixas de ataque e corpo, colisao com o cenario
; ROM 0x0A9BA-0x0AD8D


contato_troca_estado:
  0A9BA  bsr.b    contato_testa
  0A9BC  beq.b    sub_0AA20
  0A9BE  add.w    d7, d7
  0A9C0  move.w   $a9c8(pc, d7.w), d7
  0A9C4  jmp      $a9c8(pc, d7.w)
tab_0A9C8:
  0A9C8  dc.w     sub_0AA20, sub_0AA14, sub_0AA02, sub_0A9D4
  0A9D0  dc.w     sub_0A9DC, sub_0A9DC

sub_0A9D4:
  0A9D4  move.w   #$500, $30(a0)
  0A9DA  bra.b    sub_0AA08

sub_0A9DC:
  0A9DC  cmpi.b   #$c, $0(a1)
  0A9E2  beq.b    loc_0AA0C
  0A9E4  move.w   #$300, $30(a0)
  0A9EA  moveq    #$0, d0
  0A9EC  cmpa.w   #$c900, a1
  0A9F0  bcc.b    loc_0A9F8
  0A9F2  subq.w   #$2, $32(a0)
  0A9F6  bra.b    sub_0AA08
loc_0A9F8:
  0A9F8  move.b   $34(a1), d0
  0A9FC  sub.w    d0, $32(a0)
  0AA00  bra.b    sub_0AA08

sub_0AA02:
  0AA02  move.w   #$200, $30(a0)

sub_0AA08:
  0AA08  moveq    #$ff, d7
  0AA0A  rts      
loc_0AA0C:
  0AA0C  move.w   #$400, $30(a0)
  0AA12  bra.b    sub_0AA08

sub_0AA14:
  0AA14  move.b   $7d(a1), d5
  0AA18  clr.b    $7d(a1)
  0AA1C  moveq    #$1, d7
  0AA1E  rts      

sub_0AA20:
  0AA20  rts      

contato_testa:
  0AA22  bsr.b    sub_0AA34
  0AA24  beq.b    loc_0AA32
  0AA26  move.w   a1, $3e(a0)
  0AA2A  move.w   a0, $7e(a1)
  0AA2E  move.b   d7, $7c(a1)
loc_0AA32:
  0AA32  rts      

sub_0AA34:
  0AA34  lea.l    $fb22.w, a4
  0AA38  move.w   (a4)+, d3
  0AA3A  beq.b    loc_0AA58
  0AA3C  moveq    #$4, d4
loc_0AA3E:
  0AA3E  move.w   (a4)+, d0
  0AA40  beq.b    loc_0AA54
  0AA42  movea.w  d0, a1
  0AA44  cmpa.w   a1, a0
  0AA46  beq.b    loc_0AA50
  0AA48  jsr      colisao_mutua_testa(pc)
  0AA4C  bne.w    loc_0AA98
loc_0AA50:
  0AA50  subq.b   #$1, d3
  0AA52  beq.b    loc_0AA58
loc_0AA54:
  0AA54  dbra     d4, loc_0AA3E
loc_0AA58:
  0AA58  btst.b   #$0, jogadores_ativos.w
  0AA5E  beq.b    loc_0AA78
  0AA60  lea.l    jogador1.w, a1
  0AA64  btst.b   #$1, $59(a1)
  0AA6A  bne.b    loc_0AA78
  0AA6C  btst.b   #$0, $7c(a1)
  0AA72  bne.b    loc_0AA9C
  0AA74  bsr.b    sub_0AAA0
  0AA76  bne.b    loc_0AA98
loc_0AA78:
  0AA78  btst.b   #$1, jogadores_ativos.w
  0AA7E  beq.b    loc_0AA9C
  0AA80  lea.l    jogador2.w, a1
  0AA84  btst.b   #$1, $59(a1)
  0AA8A  bne.b    loc_0AA9C
  0AA8C  btst.b   #$0, $7c(a1)
  0AA92  bne.b    loc_0AA9C
  0AA94  bsr.b    sub_0AAA0
  0AA96  beq.b    loc_0AA9A
loc_0AA98:
  0AA98  move.b   d7, d7
loc_0AA9A:
  0AA9A  rts      
loc_0AA9C:
  0AA9C  moveq    #$0, d7
  0AA9E  rts      

sub_0AAA0:
  0AAA0  lea.l    $64(a1), a2
  0AAA4  tst.w    (a2)+
  0AAA6  beq.b    colisao_ataque_testa
  0AAA8  moveq    #$0, d1
  0AAAA  move.b   $3(a0), d1
  0AAAE  beq.b    colisao_ataque_testa
  0AAB0  bsr.b    colisao_caixas_compara
  0AAB2  beq.b    colisao_ataque_testa
  0AAB4  tst.b    $34(a1)
  0AAB8  beq.b    loc_0AADC
  0AABA  cmpi.w   #$78, $28(a0)
  0AAC0  bcs.b    loc_0AB20
  0AAC2  cmpi.w   #$1c8, $28(a0)
  0AAC8  bcc.b    loc_0AB20
  0AACA  move.b   $42(a1), d0
  0AACE  andi.b   #$fe, $37(a0)
  0AAD4  or.b     d0, $37(a0)
  0AAD8  moveq    #$2, d7
  0AADA  rts      
loc_0AADC:
  0AADC  tst.w    $4c(a1)
  0AAE0  bne.b    loc_0AB20
  0AAE2  cmpi.b   #$3, $7c(a1)
  0AAE8  beq.b    loc_0AB20
  0AAEA  move.w   $18(a1), d2
  0AAEE  sub.w    $18(a0), d2
  0AAF2  bpl.b    loc_0AAF6
  0AAF4  neg.w    d2
loc_0AAF6:
  0AAF6  cmpi.w   #$8, d2
  0AAFA  bgt.b    loc_0AB20
  0AAFC  moveq    #$3, d7
  0AAFE  rts      
colisao_ataque_testa:
  0AB00  moveq    #$0, d1
  0AB02  move.b   $2(a0), d1
  0AB06  beq.b    loc_0AB20
  0AB08  lea.l    $70(a1), a2
  0AB0C  tst.w    (a2)+
  0AB0E  beq.b    loc_0AB20
  0AB10  bsr.b    colisao_caixas_compara
  0AB12  beq.b    loc_0AB20
  0AB14  btst.b   #$0, $7c(a1)
  0AB1A  bne.b    loc_0AB20
  0AB1C  moveq    #$1, d7
  0AB1E  rts      
loc_0AB20:
  0AB20  moveq    #$0, d7
  0AB22  rts      

colisao_caixas_compara:
  0AB24  lea.l    tab_caixas_colisao.l, a5
  0AB2A  cmpi.b   #$58, $0(a0)
  0AB30  bne.b    loc_0AB38
  0AB32  lea.l    $1aba8.l, a5
loc_0AB38:
  0AB38  move.w   d1, d0
  0AB3A  add.w    d1, d1
  0AB3C  add.w    d1, d1
  0AB3E  add.w    d0, d1
  0AB40  lea.l    (a5, d1.w), a3
  0AB44  moveq    #$0, d6
  0AB46  move.w   $10(a0), d1
  0AB4A  cmp.w    $10(a1), d1
  0AB4E  blt.b    loc_0AB52
  0AB50  moveq    #$2, d6
loc_0AB52:
  0AB52  bsr.b    sub_0AB88
  0AB54  beq.b    loc_0AB86
  0AB56  adda.w   #$6, a2
  0AB5A  move.w   $14(a0), d1
  0AB5E  moveq    #$0, d0
  0AB60  move.b   (a3)+, d0
  0AB62  movem.l  a3, -(a7)
  0AB66  lea.l    tab_faixas_profundidade.l, a3
  0AB6C  add.w    d0, d0
  0AB6E  lea.l    (a3, d0.w), a3
  0AB72  bsr.b    sub_0AB88
  0AB74  movem.l  (a7)+, a3
  0AB78  tst.b    d7
  0AB7A  beq.b    loc_0AB86
  0AB7C  adda.w   #$6, a2
  0AB80  move.w   $18(a0), d1
  0AB84  bra.b    sub_0AB88
loc_0AB86:
  0AB86  rts      

sub_0AB88:
  0AB88  move.b   (a3)+, d5
  0AB8A  ext.w    d5
  0AB8C  add.w    d5, d1
  0AB8E  cmp.w    (a2), d1
  0AB90  bgt.b    loc_0ABA0
  0AB92  move.b   (a3)+, d5
  0AB94  ext.w    d5
  0AB96  add.w    d5, d1
  0AB98  cmp.w    -(a2), d1
  0AB9A  blt.b    loc_0ABA0
  0AB9C  moveq    #$1, d7
  0AB9E  rts      
loc_0ABA0:
  0ABA0  moveq    #$0, d7
  0ABA2  rts      

colisao_mutua_testa:
  0ABA4  moveq    #$0, d0
  0ABA6  move.b   $2(a1), d0
  0ABAA  beq.b    loc_0ABCC
  0ABAC  moveq    #$0, d1
  0ABAE  move.b   $3(a0), d1
  0ABB2  beq.b    loc_0ABCC
  0ABB4  bsr.b    sub_0ABF8
  0ABB6  beq.b    loc_0ABCC
  0ABB8  cmpi.w   #$78, $28(a0)
  0ABBE  bcs.b    loc_0ABF4
  0ABC0  cmpi.w   #$1c8, $28(a0)
  0ABC6  bcc.b    loc_0ABF4
  0ABC8  moveq    #$5, d7
  0ABCA  bra.b    sub_0ABF2
loc_0ABCC:
  0ABCC  moveq    #$0, d1
  0ABCE  move.b   $2(a0), d1
  0ABD2  beq.b    loc_0ABF4
  0ABD4  moveq    #$0, d0
  0ABD6  move.b   $3(a1), d0
  0ABDA  beq.b    loc_0ABF4
  0ABDC  bsr.b    sub_0ABF8
  0ABDE  beq.b    sub_0ABF2
  0ABE0  cmpi.w   #$78, $28(a0)
  0ABE6  bcs.b    loc_0ABF4
  0ABE8  cmpi.w   #$1c8, $28(a0)
  0ABEE  bcc.b    loc_0ABF4
  0ABF0  moveq    #$4, d7

sub_0ABF2:
  0ABF2  rts      
loc_0ABF4:
  0ABF4  moveq    #$0, d7
  0ABF6  rts      

sub_0ABF8:
  0ABF8  lea.l    tab_caixas_colisao.l, a5
  0ABFE  move.w   d0, d2
  0AC00  add.w    d0, d0
  0AC02  add.w    d0, d0
  0AC04  add.w    d2, d0
  0AC06  lea.l    (a5, d0.w), a2
  0AC0A  cmpi.b   #$58, $0(a0)
  0AC10  bne.b    loc_0AC18
  0AC12  lea.l    $1aba8.l, a5
loc_0AC18:
  0AC18  move.w   d1, d2
  0AC1A  add.w    d1, d1
  0AC1C  add.w    d1, d1
  0AC1E  add.w    d2, d1
  0AC20  lea.l    (a5, d1.w), a3
  0AC24  move.w   $10(a1), d0
  0AC28  move.w   $10(a0), d1
  0AC2C  moveq    #$0, d6
  0AC2E  cmp.w    d0, d1
  0AC30  blt.b    loc_0AC34
  0AC32  moveq    #$2, d6
loc_0AC34:
  0AC34  bsr.b    sub_0AC78
  0AC36  beq.b    loc_0AC76
  0AC38  moveq    #$0, d0
  0AC3A  moveq    #$0, d1
  0AC3C  move.b   (a2)+, d1
  0AC3E  move.b   (a3)+, d0
  0AC40  movem.l  a2-a3, -(a7)
  0AC44  lea.l    tab_faixas_profundidade.l, a5
  0AC4A  add.w    d0, d0
  0AC4C  add.w    d1, d1
  0AC4E  lea.l    (a5, d0.w), a3
  0AC52  lea.l    (a5, d1.w), a2
  0AC56  move.w   $14(a1), d0
  0AC5A  move.w   $14(a0), d1
  0AC5E  bsr.b    sub_0AC78
  0AC60  movem.l  (a7)+, a2-a3
  0AC64  tst.b    d7
  0AC66  beq.b    loc_0AC76
  0AC68  move.w   $18(a1), d0
  0AC6C  move.w   $18(a0), d1
  0AC70  bsr.b    sub_0AC78
  0AC72  beq.b    loc_0AC76
  0AC74  moveq    #$1, d7
loc_0AC76:
  0AC76  rts      

sub_0AC78:
  0AC78  move.b   (a2)+, d5
  0AC7A  ext.w    d5
  0AC7C  add.w    d5, d0
  0AC7E  move.b   (a2), d5
  0AC80  ext.w    d5
  0AC82  add.w    d5, d0
  0AC84  move.b   (a3)+, d5
  0AC86  ext.w    d5
  0AC88  add.w    d5, d1
  0AC8A  cmp.w    d0, d1
  0AC8C  bgt.b    loc_0ACA2
  0AC8E  move.b   (a2)+, d5
  0AC90  ext.w    d5
  0AC92  sub.w    d5, d0
  0AC94  move.b   (a3)+, d5
  0AC96  ext.w    d5
  0AC98  add.w    d5, d1
  0AC9A  cmp.w    d0, d1
  0AC9C  blt.b    loc_0ACA2
  0AC9E  moveq    #$1, d7
  0ACA0  rts      
loc_0ACA2:
  0ACA2  moveq    #$0, d7
  0ACA4  rts      

sub_0ACA6:
  0ACA6  movea.w  a0, a1
  0ACA8  lea.l    tab_caixas_colisao.l, a2
  0ACAE  cmpi.b   #$58, $0(a0)
  0ACB4  bne.b    loc_0ACBC
  0ACB6  lea.l    $1aba8.l, a2
loc_0ACBC:
  0ACBC  moveq    #$0, d3
  0ACBE  move.b   $3(a1), d3
  0ACC2  move.w   d3, d4
  0ACC4  add.w    d3, d3
  0ACC6  add.w    d3, d3
  0ACC8  add.w    d4, d3
  0ACCA  lea.l    (a2, d3.w), a2
  0ACCE  move.w   $10(a1), d3
  0ACD2  move.w   d0, d5
  0ACD4  bsr.b    sub_0ACE8
  0ACD6  beq.b    loc_0AD02
  0ACD8  move.w   $14(a1), d3
  0ACDC  move.w   d1, d5
  0ACDE  bsr.b    sub_0ACE8
  0ACE0  beq.b    loc_0AD02
  0ACE2  move.w   $18(a1), d3
  0ACE6  move.w   d2, d5

sub_0ACE8:
  0ACE8  move.b   (a2)+, d4
  0ACEA  ext.w    d4
  0ACEC  add.w    d4, d3
  0ACEE  cmp.w    d5, d3
  0ACF0  bgt.b    loc_0AD00
  0ACF2  move.b   (a2)+, d4
  0ACF4  ext.w    d4
  0ACF6  add.w    d4, d3
  0ACF8  cmp.w    d5, d3
  0ACFA  blt.b    loc_0AD00
  0ACFC  moveq    #$1, d7
  0ACFE  rts      
loc_0AD00:
  0AD00  moveq    #$0, d7
loc_0AD02:
  0AD02  rts      

alcance_do_golpe_testa:
  0AD04  movea.w  $42(a0), a1
  0AD08  lea.l    $70(a1), a2
  0AD0C  tst.w    (a2)+
  0AD0E  beq.b    loc_0AD14
  0AD10  jmp      colisao_caixas_compara(pc)
loc_0AD14:
  0AD14  moveq    #$0, d7
  0AD16  rts      

sub_0AD18:
  0AD18  moveq    #$0, d2
  0AD1A  moveq    #$0, d3
  0AD1C  bra.b    sub_0AD30

sub_0AD1E:
  0AD1E  moveq    #$0, d1
  0AD20  moveq    #$0, d3
  0AD22  bra.b    sub_0AD30

sub_0AD24:
  0AD24  moveq    #$0, d1
  0AD26  moveq    #$0, d2
  0AD28  bra.b    sub_0AD30

cenario_colisao_le:
  0AD2A  moveq    #$0, d1
  0AD2C  moveq    #$0, d2
  0AD2E  moveq    #$0, d3

sub_0AD30:
  0AD30  add.w    $10(a0), d1
  0AD34  bpl.b    loc_0AD38
  0AD36  moveq    #$0, d1
loc_0AD38:
  0AD38  add.w    $18(a0), d3
  0AD3C  bpl.b    loc_0AD40
  0AD3E  moveq    #$0, d3
loc_0AD40:
  0AD40  add.w    $14(a0), d2
  0AD44  bpl.b    loc_0AD48
  0AD46  moveq    #$0, d2
loc_0AD48:
  0AD48  move.w   d1, d4
  0AD4A  lsr.w    #$4, d1
  0AD4C  lsr.w    #$3, d2
  0AD4E  muls.w   $e02e.w, d2
  0AD52  add.w    d1, d2
  0AD54  lea.l    $ffa000.l, a6
  0AD5A  move.b   (a6, d2.w), d7
  0AD5E  andi.b   #$f, d4
  0AD62  cmpi.b   #$8, d4
  0AD66  bcc.b    loc_0AD6A
  0AD68  lsr.b    #$4, d7
loc_0AD6A:
  0AD6A  andi.w   #$f, d7
  0AD6E  move.w   d7, d6
  0AD70  movea.l  $fc34.w, a6
  0AD74  move.b   (a6, d7.w), d7
  0AD78  add.w    d6, d6
  0AD7A  movea.l  $fc38.w, a6
  0AD7E  move.w   (a6, d6.w), d6
  0AD82  cmp.w    d6, d3
  0AD84  bcs.b    loc_0AD8A
  0AD86  move.b   d7, d7
  0AD88  rts      
loc_0AD8A:
  0AD8A  moveq    #$0, d7
  0AD8C  rts      
