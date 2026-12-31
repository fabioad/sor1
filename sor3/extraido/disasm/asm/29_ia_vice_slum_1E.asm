; 29_ia_vice_slum_1E: IA: Vice e Slum
; ROM 0x2B86C a 0x2CAD3
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


obj_20_slum:
  2B86C  move.w   $0(a0), d0
  2B870  add.w    d0, d0
  2B872  movea.l  $2b87a(pc, d0.w), a1
  2B876  jsr      (a1)
  2B878  jmp      avanca_animacao.l

tab_estados_20:
  2B87E  dc       0002 bb94 0002 4208 0002 4096 0002 402a 0002 4264 0002 481a 0002 48d0 0002 496a
  2B89E  dc       0002 4c28 0002 b934 0002 4d7c 0002 4d7c 0002 c990 0002 ca84 0002 7036 0002 3fe6
  2B8BE  dc       0002 3fa0 0002 4e54 0002 3f5a 0002 4eb2

obj_1E_vice:
  2B8CE  move.w   $0(a0), d0
  2B8D2  add.w    d0, d0
  2B8D4  movea.l  $2b8dc(pc, d0.w), a1
  2B8D8  jsr      (a1)
  2B8DA  jmp      avanca_animacao.l

tab_estados_1E:
  2B8E0  dc       0002 c2e8 0002 4208 0002 4096 0002 402a 0002 4264 0002 481a 0002 48d0 0002 496a
  2B900  dc       0002 4c28 0002 c08c 0002 4d7c 0002 4d7c 0002 c80e 0002 c8ba 0002 c91a 0002 c768
  2B920  dc       0002 7036 0002 3fe6 0002 3fa0 0002 3f5a 0002 4eb2

ia20_entrada:
  2B934  clr.w    $b6(a0)
  2B938  move.w   #$8, $30(a0)
  2B93E  clr.w    d0
  2B940  move.b   $df(a0), d0
  2B944  cmpi.b   #$a, d0
  2B948  bls.b    loc_2B94E
  2B94A  move.b   #$a, d0
loc_2B94E:
  2B94E  lsl.w    #$5, d0
  2B950  lea.l    $2b9a2(pc, d0.w), a2
  2B954  lea.l    $e0(a0), a1
  2B958  moveq    #$1f, d0
loc_2B95A:
  2B95A  move.b   (a2)+, (a1)+
  2B95C  dbra     d0, loc_2B95A
  2B960  move.w   $ce(a0), d0
  2B964  clr.w    $ce(a0)
  2B968  tst.b    d0
  2B96A  beq.w    loc_2B986
  2B96E  subq.b   #$1, d0
  2B970  beq.w    loc_2BB02
  2B974  subq.b   #$1, d0
  2B976  beq.w    loc_2BB20
  2B97A  subq.b   #$1, d0
  2B97C  beq.w    loc_2BB46
  2B980  subq.w   #$1, d0
  2B982  beq.w    loc_2BB76
loc_2B986:
  2B986  bclr.b   #$0, $de(a0)
  2B98C  move.w   #$2, $0(a0)
  2B992  andi.w   #$1, $e(a0)
  2B998  ori.w    #$0, $e(a0)
  2B99E  bra.w    ia20_decide_e_anda
  2B9A2  dc       280a 1e1e 2d63 3232 281e 0602 2814 0646 1432 2805 3c32 0608 1e1e 0402 141e 0000
  2B9C2  dc       280a 1e1e 2863 2832 281e 0802 3214 0850 1428 2806 3c32 0808 1e1e 0602 0a1e 1000
  2B9E2  dc       280a 231e 2863 1e32 281e 0e04 4614 0862 1428 2809 3232 0d0a 1e1e 1004 0914 5055
  2BA02  dc       280a 231e 2363 1e32 281e 0e04 4618 0862 1428 280a 3232 0d0a 1e1e 1204 080f 7066
  2BA22  dc       280a 2819 1e63 1e28 281e 0e04 461c 0862 1e28 280b 3228 0e0a 1e1e 1404 070a 9077
  2BA42  dc       280a 2819 1e63 1e28 281e 0e04 461e 085e 1e28 280c 2828 0f0f 1e1e 1604 0608 a288
  2BA62  dc       1e0a 2d14 1963 141e 281e 0e04 4620 085a 1e28 280d 2828 100f 1e1e 1704 0506 b099
  2BA82  dc       1e0a 2d14 1963 141e 281e 0e04 4622 0862 2828 280e 281e 110f 1e1e 1804 0404 c0aa
  2BAA2  dc       1e0a 3214 1963 1414 281e 0e04 4624 085e 2828 280f 281e 1214 1e1e 1904 0304 d0bb
  2BAC2  dc       1e0a 3214 1463 1414 281e 0e04 4626 085a 2828 2810 281e 1314 1e1e 1a04 0202 e0f0
  2BAE2  dc       1e0a 3214 1463 1414 281e 1804 462a 0863 2828 281c 1e1e 201e 1e1e 1a04 0101 ffff
loc_2BB02:
  2BB02  bclr.b   #$0, $de(a0)
  2BB08  move.w   #$20, $0(a0)
  2BB0E  andi.w   #$1, $e(a0)
  2BB14  ori.w    #$1a, $e(a0)
  2BB1A  jmp      estado_espera_jogador.l
loc_2BB20:
  2BB20  bclr.b   #$7, $58(a0)
  2BB26  bclr.b   #$4, $1e(a0)
  2BB2C  bset.b   #$7, $5a(a0)
  2BB32  move.w   #$1e, $0(a0)
  2BB38  andi.w   #$1, $e(a0)
  2BB3E  ori.w    #$2, $e(a0)
  2BB44  rts
loc_2BB46:
  2BB46  move.w   #$120, $44(a0)
  2BB4C  move.w   #$120, $6(a0)
  2BB52  bclr.b   #$7, $58(a0)
  2BB58  bset.b   #$7, $5a(a0)
  2BB5E  andi.w   #$1, $e(a0)
  2BB64  ori.w    #$2, $e(a0)
  2BB6A  move.w   #$22, $0(a0)
  2BB70  jmp      ia0E_entra_pelo_fundo.l
loc_2BB76:
  2BB76  bclr.b   #$7, $58(a0)
  2BB7C  andi.w   #$1, $e(a0)
  2BB82  ori.w    #$2, $e(a0)
  2BB88  move.w   #$26, $0(a0)
  2BB8E  jmp      ia1C_espera_o_companheiro.l

ia20_decide_e_anda:
  2BB94  jsr      alvo_mais_proximo.l
  2BB9A  jsr      rotina_2577C.l
  2BBA0  jsr      rotina_2598A.l
  2BBA6  jsr      rotina_2BEEE(pc)
  2BBAA  jsr      alvo_vulneravel_mais_proximo.l
  2BBB0  bcs.w    loc_2BBEE
  2BBB4  jsr      vira_para_o_alvo.l
loc_2BBBA:
  2BBBA  move.w   $ce(a0), d4
  2BBBE  add.w    d4, d4
  2BBC0  lea.l    $2bbc8(pc, d4.w), a1
  2BBC4  adda.w   (a1), a1
  2BBC6  jmp      (a1)
  2BBC8  dc       0076 011c 00f2 00a8 0094 00c0 00d4 000a 0132 0130 0180 011e
loc_2BBE0:
  2BBE0  jsr      tatica_5_foge.l
  2BBE6  jsr      alvo_mais_proximo.l
  2BBEC  bra.b    loc_2BBBA
loc_2BBEE:
  2BBEE  jsr      alvo_mais_proximo.l
  2BBF4  bcs.w    loc_2BC22
  2BBF8  jsr      vira_para_o_alvo.l
  2BBFE  move.w   #$2, $d0(a0)
  2BC04  move.w   #$70, d0
  2BC08  jsr      direcao_mantendo_distancia.l
  2BC0E  bcs.b    loc_2BC3E
  2BC10  tst.w    d0
  2BC12  bmi.b    loc_2BC3E
  2BC14  move.w   d0, $d2(a0)
  2BC18  move.w   #$c, $d6(a0)
  2BC1E  bra.w    loc_2BCFC
loc_2BC22:
  2BC22  cmpi.w   #$1, $d0(a0)
  2BC28  beq.b    loc_2BC38
  2BC2A  move.w   $ce(a0), d0
  2BC2E  beq.w    loc_2BC3E
  2BC32  subq.w   #$1, d0
  2BC34  beq.w    loc_2BCFC
loc_2BC38:
  2BC38  jmp      volta_para_a_tela.l
loc_2BC3E:
  2BC3E  andi.w   #$1, $e(a0)
  2BC44  ori.w    #$0, $e(a0)
  2BC4A  move.l   #$0, $54(a0)
  2BC52  move.l   #$0, $50(a0)
loc_2BC5A:
  2BC5A  subq.w   #$1, $d0(a0)
  2BC5E  bmi.w    loc_2BD9E
  2BC62  rts
loc_2BC64:
  2BC64  move.w   $d4(a0), d0
  2BC68  jsr      direcao_circundando.l
  2BC6E  move.w   d0, $d2(a0)
  2BC72  bra.w    loc_2BCE6
loc_2BC76:
  2BC76  move.w   $d4(a0), d0
  2BC7A  jsr      direcao_mantendo_distancia.l
  2BC80  bcs.w    loc_2BC3E
  2BC84  tst.w    d0
  2BC86  bmi.w    loc_2BC3E
  2BC8A  move.w   d0, $d2(a0)
  2BC8E  bra.w    loc_2BCE6
loc_2BC92:
  2BC92  jsr      direcao_para_o_alvo.l
  2BC98  bcs.w    loc_2BC3E
  2BC9C  bchg.b   #$2, d0
  2BCA0  move.w   d0, $d2(a0)
  2BCA4  bra.w    loc_2BCFC
loc_2BCA8:
  2BCA8  jsr      direcao_para_o_alvo.l
  2BCAE  bcs.w    loc_2BC3E
  2BCB2  add.w    $d4(a0), d0
  2BCB6  move.w   d0, $d2(a0)
  2BCBA  bra.w    loc_2BCFC
loc_2BCBE:
  2BCBE  jsr      direcao_para_o_alvo.l
  2BCC4  bcs.w    loc_2BC3E
  2BCC8  move.w   d0, $d2(a0)
  2BCCC  btst.b   #$7, $58(a2)
  2BCD2  beq.w    loc_2BCFC
  2BCD6  cmpi.w   #$7, d3
  2BCDA  bhi.b    loc_2BCFC
  2BCDC  cmpi.w   #$28, d2
  2BCE0  bcs.w    loc_2BD9E
  2BCE4  bra.b    loc_2BCFC
loc_2BCE6:
  2BCE6  btst.b   #$7, $58(a2)
  2BCEC  beq.b    loc_2BCFC
  2BCEE  cmpi.w   #$7, d3
  2BCF2  bhi.b    loc_2BCFC
  2BCF4  cmpi.w   #$3c, d2
  2BCF8  bcs.w    loc_2BD9E
loc_2BCFC:
  2BCFC  move.w   #$4, d3
  2BD00  jsr      anda_na_direcao.l
  2BD06  bra.w    loc_2BC5A
loc_2BD0A:
  2BD0A  cmpi.w   #$7, d3
  2BD0E  bhi.w    loc_2BD9E
  2BD12  cmpi.w   #$3c, d2
  2BD16  bhi.w    loc_2BD9E
  2BD1A  subq.w   #$1, $d0(a0)
  2BD1E  bpl.w    loc_2BD5A
  2BD22  addq.w   #$1, $ce(a0)
  2BD26  move.b   $fd(a0), d0
  2BD2A  jsr      aleatorio_mais_menos.l
  2BD30  add.b    $fc(a0), d0
  2BD34  move.w   d0, $d0(a0)
  2BD38  move.w   #$16, $0(a0)
  2BD3E  andi.w   #$1, $e(a0)
  2BD44  ori.w    #$48, $e(a0)
  2BD4A  move.l   #$a30216, d0
  2BD50  jsr      som_poe_na_fila.l
  2BD56  clr.w    $b6(a0)
loc_2BD5A:
  2BD5A  rts
loc_2BD5C:
  2BD5C  cmpi.w   #$7, d3
  2BD60  bhi.w    loc_2BD9E
  2BD64  subq.w   #$1, $d0(a0)
  2BD68  bpl.b    loc_2BD5A
  2BD6A  move.w   #$7, $ce(a0)
  2BD70  clr.w    $d0(a0)
  2BD74  move.w   #$18, $0(a0)
  2BD7A  andi.w   #$1, $e(a0)
  2BD80  ori.w    #$4a, $e(a0)
  2BD86  move.l   #$a30216, d0
  2BD8C  jsr      som_poe_na_fila.l
  2BD92  clr.w    $b6(a0)
  2BD96  rts
loc_2BD98:
  2BD98  jmp      tatica_0_parado.l
loc_2BD9E:
  2BD9E  jsr      alvo_vulneravel_mais_proximo.l
  2BDA4  bcs.b    loc_2BD98
  2BDA6  btst.b   #$6, $89(a0)
  2BDAC  bne.w    loc_2BDE6
  2BDB0  jsr      rotina_23E52.l
  2BDB6  bcs.w    loc_2BE0A
  2BDBA  cmpi.w   #$b8, d0
  2BDBE  bls.b    loc_2BDC6
  2BDC0  jmp      tatica_6_aproximacao_curta.l
loc_2BDC6:
  2BDC6  cmpi.w   #$7, d3
  2BDCA  bhi.b    loc_2BDE0
  2BDCC  btst.b   #$7, $58(a2)
  2BDD2  beq.b    loc_2BDE0
  2BDD4  cmpi.w   #$3c, d2
  2BDD8  bcs.w    loc_2BE92
  2BDDC  bra.w    loc_2BE2C
loc_2BDE0:
  2BDE0  jmp      sorteia_tatica.l
loc_2BDE6:
  2BDE6  move.w   #$b, $ce(a0)
  2BDEC  move.w   #$c, $d6(a0)
  2BDF2  clr.w    $d2(a0)
  2BDF6  move.w   #$14, d0
  2BDFA  jsr      aleatorio_ate.l
  2BE00  addi.w   #$1e, d0
  2BE04  move.w   d0, $d0(a0)
  2BE08  rts
loc_2BE0A:
  2BE0A  clr.w    $ce(a0)
  2BE0E  clr.w    $d0(a0)
  2BE12  move.w   #$28, $0(a0)
  2BE18  andi.w   #$1, $e(a0)
  2BE1E  ori.w    #$1c, $e(a0)
  2BE24  bclr.b   #$7, $58(a0)
  2BE2A  rts
loc_2BE2C:
  2BE2C  move.w   #$b, $ce(a0)
  2BE32  cmpi.w   #$1, d3
  2BE36  bhi.b    loc_2BE3C
  2BE38  move.b   $f608.w, d1
loc_2BE3C:
  2BE3C  andi.w   #$2, d1
  2BE40  lsl.w    #$1, d1
  2BE42  move.w   d1, $d2(a0)
  2BE46  move.w   #$14, d0
  2BE4A  jsr      aleatorio_ate.l
  2BE50  addi.w   #$f, d0
  2BE54  move.w   d0, $d0(a0)
  2BE58  move.w   #$10, $d6(a0)
  2BE5E  rts
loc_2BE60:
  2BE60  move.w   #$b, $ce(a0)
  2BE66  moveq    #$0, d1
  2BE68  cmpi.w   #$b8, $44(a0)
  2BE6E  bhi.b    loc_2BE74
  2BE70  ori.w    #$4, d1
loc_2BE74:
  2BE74  move.w   d1, $d2(a0)
  2BE78  move.w   #$14, d0
  2BE7C  jsr      aleatorio_ate.l
  2BE82  addi.w   #$1e, d0
  2BE86  move.w   d0, $d0(a0)
  2BE8A  move.w   #$10, $d6(a0)
  2BE90  rts
loc_2BE92:
  2BE92  jsr      fora_da_tela.l
  2BE98  bcs.b    loc_2BE60
  2BE9A  move.w   #$8, $ce(a0)
  2BEA0  tst.w    $3c(a2)
  2BEA4  bne.w    loc_2C75C
  2BEA8  cmpi.w   #$58, d0
  2BEAC  bhi.w    loc_2C75C
  2BEB0  move.w   #$8, $ce(a0)
  2BEB6  move.b   $fc(a0), d0
  2BEBA  jsr      aleatorio_mais_menos.l
  2BEC0  add.b    $fc(a0), d0
  2BEC4  move.w   d0, $d0(a0)
  2BEC8  rts
  2BECA  dc       08e8 0000 006f 317c 001e 00d0 42a8 0048 0268 0001 000e 0068 0006 000e 317c 001a
  2BEEA  dc       0000 4e75

rotina_2BEEE:
  2BEEE  cmpi.w   #$7, d3
  2BEF2  bhi.b    loc_2BF54
  2BEF4  btst.b   #$2, d1
  2BEF8  beq.b    loc_2BF54
  2BEFA  cmpi.w   #$50, d2
  2BEFE  bhi.w    loc_2BF0C
  2BF02  cmpi.w   #$48, $e(a2)
  2BF08  bcc.w    loc_2BF56
loc_2BF0C:
  2BF0C  cmpi.w   #$3c, d2
  2BF10  bcc.b    loc_2BF54
  2BF12  move.w   $e(a2), d7
  2BF16  andi.b   #$fe, d7
  2BF1A  cmpi.b   #$3, $df(a0)
  2BF20  bcs.b    loc_2BF54
  2BF22  cmpi.w   #$36, d7
  2BF26  bne.b    loc_2BF54
  2BF28  jsr      rotina_2C05E(pc)
  2BF2C  bge.b    loc_2BF54
  2BF2E  jsr      rotina_23300.l
  2BF34  move.l   #$a80214, d0
  2BF3A  jsr      som_poe_na_fila.l
  2BF40  andi.w   #$1, $e(a0)
  2BF46  ori.w    #$4c, $e(a0)
  2BF4C  move.w   #$1c, $0(a0)
  2BF52  addq.w   #$4, a7
loc_2BF54:
  2BF54  rts
loc_2BF56:
  2BF56  btst.b   #$2, $58(a0)
  2BF5C  beq.b    loc_2BF6A
  2BF5E  cmpi.w   #$3, $b6(a0)
  2BF64  bcc.b    loc_2BF6A
  2BF66  addq.w   #$1, $b6(a0)
loc_2BF6A:
  2BF6A  movem.l  d0, -(a7)
  2BF6E  jsr      rotina_2BFA0(pc)
  2BF72  movem.l  (a7)+, d0
  2BF76  blt.b    loc_2BF7A
  2BF78  rts
loc_2BF7A:
  2BF7A  bset.b   #$0, $6f(a0)
  2BF80  move.w   #$1e, $d0(a0)
  2BF86  clr.l    $48(a0)
  2BF8A  andi.w   #$1, $e(a0)
  2BF90  ori.w    #$6, $e(a0)
  2BF96  move.w   #$1a, $0(a0)
  2BF9C  addq.w   #$4, a7
  2BF9E  rts

rotina_2BFA0:
  2BFA0  moveq    #$0, d7
  2BFA2  move.b   $df(a0), d7
  2BFA6  cmpi.b   #$a, d7
  2BFAA  bls.b    loc_2BFB0
  2BFAC  move.b   #$a, d7
loc_2BFB0:
  2BFB0  move.w   $9c(a2), d6
  2BFB4  bne.b    loc_2BFB8
  2BFB6  addq.w   #$2, d6
loc_2BFB8:
  2BFB8  lsr.w    #$1, d6
  2BFBA  andi.w   #$3, d6
  2BFBE  mulu.w   #$b, d6
  2BFC2  add.w    d7, d6
  2BFC4  lea.l    $2bfd2(pc, d6.w), a1
  2BFC8  move.w   #$64, d0
  2BFCC  jsr      aleatorio_mais_menos.l
  2BFD2  cmp.b    (a1), d0
  2BFD4  rts
  2BFD6  dc       023c 00fe 4e75 0203 0405 0607 0809 0a0f 140a 0a0a 0a0c 0c0d 0d0f 0f63 1e32 4650
  2BFF6  dc       5055 555a 5a5a 631e 3246 5050 5555 5a5a 5a63

rotina_2C008:
  2C008  moveq    #$0, d7
  2C00A  move.b   $df(a0), d7
  2C00E  cmpi.b   #$a, d7
  2C012  bls.b    loc_2C018
  2C014  move.b   #$a, d7
loc_2C018:
  2C018  move.w   $b6(a0), d6
  2C01C  beq.b    loc_2C03A
  2C01E  lsr.w    #$1, d6
  2C020  andi.w   #$3, d6
  2C024  mulu.w   #$b, d6
  2C028  add.w    d7, d6
  2C02A  lea.l    $2c032(pc, d6.w), a1
  2C02E  move.w   #$64, d0
  2C032  jsr      aleatorio_mais_menos.l
  2C038  cmp.b    (a1), d0
loc_2C03A:
  2C03A  rts
  2C03C  dc       0000 0000 0000 0000 0000 0005 0a14 141e 1e23 282d 2d32 2832 3c46 5050 5555 5a63
  2C05C  dc       6300

rotina_2C05E:
  2C05E  moveq    #$0, d7
  2C060  move.b   $df(a0), d7
  2C064  cmpi.b   #$a, d7
  2C068  bls.b    loc_2C06E
  2C06A  move.b   #$a, d7
loc_2C06E:
  2C06E  lea.l    $2c076(pc, d7.w), a1
  2C072  move.w   #$64, d0
  2C076  jsr      aleatorio_mais_menos.l
  2C07C  cmp.b    (a1), d0
  2C07E  rts
  2C080  dc       0005 0a14 1e1e 2328 2d2d 3200

ia1E_entrada:
  2C08C  move.w   #$8, $30(a0)
  2C092  clr.w    d0
  2C094  move.b   $df(a0), d0
  2C098  cmpi.b   #$a, d0
  2C09C  bls.b    loc_2C0A2
  2C09E  move.b   #$a, d0
loc_2C0A2:
  2C0A2  lsl.w    #$5, d0
  2C0A4  lea.l    $2c0f6(pc, d0.w), a2
  2C0A8  lea.l    $e0(a0), a1
  2C0AC  moveq    #$1f, d0
loc_2C0AE:
  2C0AE  move.b   (a2)+, (a1)+
  2C0B0  dbra     d0, loc_2C0AE
  2C0B4  move.w   $ce(a0), d0
  2C0B8  clr.w    $ce(a0)
  2C0BC  tst.b    d0
  2C0BE  beq.w    loc_2C0DA
  2C0C2  subq.b   #$1, d0
  2C0C4  beq.w    loc_2C256
  2C0C8  subq.b   #$1, d0
  2C0CA  beq.w    loc_2C274
  2C0CE  subq.b   #$1, d0
  2C0D0  beq.w    loc_2C29A
  2C0D4  subq.w   #$1, d0
  2C0D6  beq.w    loc_2C2CA
loc_2C0DA:
  2C0DA  bclr.b   #$0, $de(a0)
  2C0E0  move.w   #$2, $0(a0)
  2C0E6  andi.w   #$1, $e(a0)
  2C0EC  ori.w    #$0, $e(a0)
  2C0F2  bra.w    ia20_decide_e_anda
  2C0F6  dc       1e05 1914 1e05 323c 3228 0404 3206 033c 1432 3c04 1e14 0510 1e1e 0602 4030 1e0a
  2C116  dc       1e05 1914 1e0a 283c 2828 0605 3c0a 0346 1432 3c06 1e1e 0a0f 1e1e 0702 3530 140f
  2C136  dc       1e05 190f 1e0a 1e3c 1e28 0808 4610 0846 3228 3c07 2828 0f0e 1e1e 0e04 1720 0a0f
  2C156  dc       1e05 1e0f 1e0f 1e3c 1e28 0908 4611 0846 3228 3c08 2832 120d 1e1e 0e04 1415 0914
  2C176  dc       1905 1e0f 1e0f 1e28 1e1e 0a08 4612 0850 2828 320a 283c 140c 1e1e 1004 1210 0814
  2C196  dc       1905 230f 1e14 1e28 1e1e 0b08 4613 0850 1e28 320b 3246 140b 1e1e 1004 1008 0719
  2C1B6  dc       1905 230a 1e14 1e1e 141e 0c08 3c14 0858 281e 280c 3250 190a 2814 1204 0806 0619
  2C1D6  dc       1405 280a 141e 1e1e 141e 0d08 3c15 0858 1e1e 280d 325a 1909 2814 1404 0604 051e
  2C1F6  dc       1405 280a 141e 1e1e 141e 0e08 3c16 0858 281e 280e 3c5a 1e08 2814 1404 0404 041e
  2C216  dc       1405 2d0a 1428 1e1e 141e 0f08 3c17 0858 141e 280f 3c5a 1e07 2814 1404 0202 0328
  2C236  dc       1405 2d0a 143c 1e1e 141e 1608 3c1c 0863 321e 281e 5a5a 2306 2814 1404 0101 0232
loc_2C256:
  2C256  bclr.b   #$0, $de(a0)
  2C25C  move.w   #$24, $0(a0)
  2C262  andi.w   #$1, $e(a0)
  2C268  ori.w    #$1a, $e(a0)
  2C26E  jmp      estado_espera_jogador.l
loc_2C274:
  2C274  bclr.b   #$7, $58(a0)
  2C27A  bclr.b   #$4, $1e(a0)
  2C280  bset.b   #$7, $5a(a0)
  2C286  move.w   #$22, $0(a0)
  2C28C  andi.w   #$1, $e(a0)
  2C292  ori.w    #$2, $e(a0)
  2C298  rts
loc_2C29A:
  2C29A  move.w   #$120, $44(a0)
  2C2A0  move.w   #$120, $6(a0)
  2C2A6  bclr.b   #$7, $58(a0)
  2C2AC  bset.b   #$7, $5a(a0)
  2C2B2  andi.w   #$1, $e(a0)
  2C2B8  ori.w    #$2, $e(a0)
  2C2BE  move.w   #$26, $0(a0)
  2C2C4  jmp      ia0E_entra_pelo_fundo.l
loc_2C2CA:
  2C2CA  bclr.b   #$7, $58(a0)
  2C2D0  andi.w   #$1, $e(a0)
  2C2D6  ori.w    #$2, $e(a0)
  2C2DC  move.w   #$28, $0(a0)
  2C2E2  jmp      ia1C_espera_o_companheiro.l

ia1E_decide_e_anda:
  2C2E8  jsr      rotina_2577C.l
  2C2EE  jsr      rotina_2598A.l
  2C2F4  jsr      alvo_vulneravel_mais_proximo.l
  2C2FA  bcs.w    loc_2C33C
  2C2FE  jsr      vira_para_o_alvo.l
loc_2C304:
  2C304  move.w   $ce(a0), d4
  2C308  add.w    d4, d4
  2C30A  lea.l    $2c312(pc, d4.w), a1
  2C30E  adda.w   (a1), a1
  2C310  jmp      (a1)
  2C312  dc       007a 011e 00f6 00ac 0098 00c4 00d8 000e 0142 0140 018c 018a 01c0 0128
loc_2C32E:
  2C32E  jsr      tatica_5_foge.l
  2C334  jsr      alvo_mais_proximo.l
  2C33A  bra.b    loc_2C304
loc_2C33C:
  2C33C  jsr      alvo_mais_proximo.l
  2C342  bcs.w    loc_2C370
  2C346  jsr      vira_para_o_alvo.l
  2C34C  move.w   #$2, $d0(a0)
  2C352  move.w   #$c0, d0
  2C356  jsr      direcao_mantendo_distancia.l
  2C35C  bcs.b    loc_2C38C
  2C35E  tst.w    d0
  2C360  bmi.b    loc_2C38C
  2C362  move.w   d0, $d2(a0)
  2C366  move.w   #$c, $d6(a0)
  2C36C  bra.w    loc_2C454
loc_2C370:
  2C370  cmpi.w   #$1, $d0(a0)
  2C376  beq.b    loc_2C386
  2C378  move.w   $ce(a0), d0
  2C37C  beq.w    loc_2C38C
  2C380  subq.w   #$1, d0
  2C382  beq.w    loc_2C454
loc_2C386:
  2C386  jmp      volta_para_a_tela.l
loc_2C38C:
  2C38C  andi.w   #$1, $e(a0)
  2C392  ori.w    #$0, $e(a0)
  2C398  move.l   #$0, $54(a0)
  2C3A0  move.l   #$0, $50(a0)
loc_2C3A8:
  2C3A8  subq.w   #$1, $d0(a0)
  2C3AC  bmi.w    loc_2C566
  2C3B0  rts
loc_2C3B2:
  2C3B2  move.w   $d4(a0), d0
  2C3B6  jsr      direcao_circundando.l
  2C3BC  move.w   d0, $d2(a0)
  2C3C0  bra.w    loc_2C454
loc_2C3C4:
  2C3C4  move.w   $d4(a0), d0
  2C3C8  jsr      direcao_mantendo_distancia.l
  2C3CE  bcs.w    loc_2C38C
  2C3D2  tst.w    d0
  2C3D4  bmi.w    loc_2C38C
  2C3D8  move.w   d0, $d2(a0)
  2C3DC  bra.w    loc_2C432
loc_2C3E0:
  2C3E0  jsr      direcao_para_o_alvo.l
  2C3E6  bcs.w    loc_2C38C
  2C3EA  bchg.b   #$2, d0
  2C3EE  move.w   d0, $d2(a0)
  2C3F2  bra.w    loc_2C454
loc_2C3F6:
  2C3F6  jsr      direcao_para_o_alvo.l
  2C3FC  bcs.w    loc_2C38C
  2C400  add.w    $d4(a0), d0
  2C404  move.w   d0, $d2(a0)
  2C408  bra.w    loc_2C454
loc_2C40C:
  2C40C  jsr      direcao_para_o_alvo.l
  2C412  bcs.w    loc_2C38C
  2C416  move.w   d0, $d2(a0)
  2C41A  btst.b   #$7, $58(a2)
  2C420  beq.b    loc_2C454
  2C422  cmpi.w   #$7, d3
  2C426  bhi.b    loc_2C454
  2C428  cmpi.w   #$28, d2
  2C42C  bcs.w    loc_2C566
  2C430  bra.b    loc_2C454
loc_2C432:
  2C432  btst.b   #$7, $58(a2)
  2C438  beq.b    loc_2C454
  2C43A  move.w   d2, d0
  2C43C  add.w    d3, d0
  2C43E  cmpi.w   #$37, d0
  2C442  bcs.w    loc_2C566
  2C446  cmpi.w   #$7, d3
  2C44A  bhi.b    loc_2C454
  2C44C  cmpi.w   #$50, d2
  2C450  bcs.w    loc_2C566
loc_2C454:
  2C454  move.w   #$4, d3
  2C458  jsr      anda_na_direcao.l
  2C45E  bra.w    loc_2C3A8
  2C462  dc       4e75
loc_2C464:
  2C464  cmpi.w   #$7, d3
  2C468  bhi.w    loc_2C566
  2C46C  cmpi.w   #$3c, d2
  2C470  bhi.w    loc_2C566
  2C474  subq.w   #$1, $d0(a0)
  2C478  bpl.w    loc_2C4B0
  2C47C  addq.w   #$1, $ce(a0)
  2C480  move.b   $fd(a0), d0
  2C484  jsr      aleatorio_mais_menos.l
  2C48A  add.b    $fc(a0), d0
  2C48E  move.w   d0, $d0(a0)
  2C492  move.w   #$16, $0(a0)
  2C498  andi.w   #$1, $e(a0)
  2C49E  ori.w    #$48, $e(a0)
  2C4A4  move.l   #$a30216, d0
  2C4AA  jsr      som_poe_na_fila.l
loc_2C4B0:
  2C4B0  rts
loc_2C4B2:
  2C4B2  cmpi.w   #$7, d3
  2C4B6  bhi.w    loc_2C566
  2C4BA  subq.w   #$1, $d0(a0)
  2C4BE  bpl.b    loc_2C4B0
  2C4C0  move.w   #$7, $ce(a0)
  2C4C6  clr.w    $d0(a0)
  2C4CA  move.w   #$18, $0(a0)
  2C4D0  andi.w   #$1, $e(a0)
  2C4D6  ori.w    #$4a, $e(a0)
  2C4DC  move.l   #$a40216, d0
  2C4E2  jsr      som_poe_na_fila.l
  2C4E8  rts
loc_2C4EA:
  2C4EA  jsr      alvo_vulneravel_mais_proximo.l
  2C4F0  bcs.w    loc_2C38C
  2C4F4  btst.b   #$7, $58(a2)
  2C4FA  beq.w    loc_2C566
  2C4FE  btst.b   #$4, $58(a2)
  2C504  bne.w    loc_2C566
  2C508  tst.w    $3c(a2)
  2C50C  bne.w    loc_2C55E
  2C510  subq.w   #$1, $d0(a0)
  2C514  beq.b    loc_2C566
  2C516  move.w   d2, d0
  2C518  add.w    d3, d0
  2C51A  cmpi.w   #$14, d0
  2C51E  bcs.b    loc_2C566
  2C520  jsr      fora_da_tela.l
  2C526  bcs.b    loc_2C566
  2C528  move.l   $48(a0), $50(a0)
  2C52E  move.l   $4c(a0), $54(a0)
  2C534  rts
loc_2C536:
  2C536  clr.w    $ce(a0)
  2C53A  clr.w    $d0(a0)
  2C53E  move.w   #$2a, $0(a0)
  2C544  andi.w   #$1, $e(a0)
  2C54A  ori.w    #$1c, $e(a0)
  2C550  bclr.b   #$7, $58(a0)
  2C556  rts
loc_2C558:
  2C558  jmp      tatica_6_aproximacao_curta.l
loc_2C55E:
  2C55E  clr.w    $d0(a0)
  2C562  bra.w    loc_2C75C
loc_2C566:
  2C566  jsr      fora_da_tela.l
  2C56C  bcs.b    loc_2C55E
  2C56E  btst.b   #$6, $89(a0)
  2C574  bne.w    loc_2C624
  2C578  jsr      rotina_23E52.l
  2C57E  bcs.b    loc_2C536
  2C580  jsr      alvo_vulneravel_mais_proximo.l
  2C586  bcc.b    loc_2C58E
  2C588  jmp      tatica_0_parado.l
loc_2C58E:
  2C58E  btst.b   #$4, $58(a2)
  2C594  beq.b    loc_2C5B0
  2C596  jsr      rotina_232CC.l
  2C59C  bcc.b    loc_2C55E
  2C59E  cmpi.w   #$b8, d0
  2C5A2  bhi.w    loc_2C762
  2C5A6  cmpi.w   #$58, d2
  2C5AA  bcs.w    loc_2C648
  2C5AE  bra.b    loc_2C61C
loc_2C5B0:
  2C5B0  cmpi.w   #$b8, d0
  2C5B4  bhi.b    loc_2C558
  2C5B6  tst.l    $3c(a2)
  2C5BA  bne.b    loc_2C5F2
  2C5BC  btst.b   #$7, $58(a2)
  2C5C2  beq.w    loc_2C5F2
  2C5C6  btst.b   #$4, $58(a2)
  2C5CC  bne.w    loc_2C614
  2C5D0  btst.b   #$5, $58(a2)
  2C5D6  bne.w    loc_2C5F2
  2C5DA  tst.w    $3c(a2)
  2C5DE  bne.w    loc_2C5F2
  2C5E2  cmpi.w   #$50, d0
  2C5E6  bhi.w    loc_2C66A
  2C5EA  cmpi.w   #$1e, d0
  2C5EE  bcs.w    loc_2C6C2
loc_2C5F2:
  2C5F2  cmpi.w   #$7, d3
  2C5F6  bhi.b    loc_2C61C
  2C5F8  btst.b   #$7, $58(a2)
  2C5FE  beq.b    loc_2C61C
  2C600  jsr      rotina_232CC.l
  2C606  bcs.w    loc_2C55E
  2C60A  jsr      fora_da_tela.l
  2C610  bcs.w    loc_2C55E
loc_2C614:
  2C614  cmpi.w   #$58, d2
  2C618  bcs.w    loc_2C648
loc_2C61C:
  2C61C  jsr      sorteia_tatica.l
  2C622  rts
loc_2C624:
  2C624  move.w   #$d, $ce(a0)
  2C62A  move.w   #$8, $d6(a0)
  2C630  clr.w    $d2(a0)
  2C634  move.w   #$14, d0
  2C638  jsr      aleatorio_ate.l
  2C63E  addi.w   #$14, d0
  2C642  move.w   d0, $d0(a0)
  2C646  rts
loc_2C648:
  2C648  cmpi.w   #$58, d0
  2C64C  bhi.w    loc_2C75C
  2C650  move.w   #$8, $ce(a0)
  2C656  move.b   $fc(a0), d0
  2C65A  jsr      aleatorio_mais_menos.l
  2C660  add.b    $fc(a0), d0
  2C664  move.w   d0, $d0(a0)
  2C668  rts
loc_2C66A:
  2C66A  move.b   $e5(a0), d0
  2C66E  jsr      aleatorio_mais_menos.l
  2C674  cmp.b    $e5(a0), d0
  2C678  bcs.b    loc_2C61C
  2C67A  jsr      alvo_mais_proximo.l
  2C680  bcs.w    loc_2C61C
  2C684  jsr      rotina_23774.l
  2C68A  asr.l    #$1, d0
  2C68C  asr.l    #$1, d1
  2C68E  add.l    d1, $4c(a0)
  2C692  bclr.b   #$0, $f(a0)
  2C698  add.l    d0, $48(a0)
  2C69C  bmi.b    loc_2C6A4
  2C69E  bset.b   #$0, $f(a0)
loc_2C6A4:
  2C6A4  move.w   #$c, $ce(a0)
  2C6AA  moveq    #$0, d0
  2C6AC  move.b   $ff(a0), d0
  2C6B0  move.w   d0, $d0(a0)
  2C6B4  andi.w   #$1, $e(a0)
  2C6BA  ori.w    #$4, $e(a0)
  2C6C0  rts
loc_2C6C2:
  2C6C2  bclr.b   #$0, $58(a2)
  2C6C8  btst.b   #$0, $f(a0)
  2C6CE  bne.b    loc_2C6D6
  2C6D0  bset.b   #$0, $58(a2)
loc_2C6D6:
  2C6D6  bset.b   #$5, $58(a0)
  2C6DC  bset.b   #$4, $58(a2)
  2C6E2  move.w   a2, $5e(a0)
  2C6E6  clr.w    $60(a0)
  2C6EA  move.w   a0, $60(a2)
  2C6EE  clr.w    $5e(a2)
  2C6F2  move.w   #$e, $d0(a0)
  2C6F8  clr.w    $ce(a0)
  2C6FC  move.w   #$78, $94(a0)
  2C702  jsr      rotina_2598A.l
  2C708  rts
loc_2C70A:
  2C70A  jsr      alvo_mais_proximo.l
  2C710  bcs.w    loc_2C61C
  2C714  jsr      rotina_23774.l
  2C71A  asr.l    #$1, d0
  2C71C  asr.l    #$1, d1
  2C71E  add.l    d1, $4c(a0)
  2C722  bclr.b   #$0, $f(a0)
  2C728  add.l    d0, $48(a0)
  2C72C  bmi.b    loc_2C734
  2C72E  bset.b   #$0, $f(a0)
loc_2C734:
  2C734  moveq    #$0, d0
  2C736  move.b   $fe(a0), d0
  2C73A  jsr      aleatorio_mais_menos.l
  2C740  add.b    $fe(a0), d0
  2C744  move.w   d0, $d0(a2)
  2C748  move.w   #$20, $0(a0)
  2C74E  andi.w   #$1, $e(a0)
  2C754  ori.w    #$4, $e(a0)
  2C75A  rts
loc_2C75C:
  2C75C  jmp      tatica_4_circunda.l
loc_2C762:
  2C762  jmp      tatica_2_aproxima.l

ia1E_espera_a_vez:
  2C768  jsr      rotina_2577C.l
  2C76E  jsr      fora_da_tela.l
  2C774  bcs.b    loc_2C79E
  2C776  jsr      alvo_vulneravel_mais_proximo.l
  2C77C  bcs.b    loc_2C79E
  2C77E  cmpi.w   #$f, d3
  2C782  bhi.b    loc_2C790
  2C784  move.w   d2, d0
  2C786  add.w    d3, d0
  2C788  cmpi.w   #$1e, d0
  2C78C  bcs.w    loc_2C7B6
loc_2C790:
  2C790  move.l   $48(a0), $50(a0)
  2C796  move.l   $4c(a0), $54(a0)
  2C79C  rts
loc_2C79E:
  2C79E  clr.w    $ce(a0)
  2C7A2  move.w   #$2, $0(a0)
  2C7A8  andi.w   #$1, $e(a0)
  2C7AE  ori.w    #$2, $e(a0)
  2C7B4  rts
loc_2C7B6:
  2C7B6  jsr      rotina_255D4.l
  2C7BC  move.w   $5e(a0), d7
  2C7C0  beq.b    loc_2C79E
  2C7C2  movea.w  d7, a2
  2C7C4  cmpa.w   #$e100, a2
  2C7C8  bcc.b    loc_2C79E
  2C7CA  btst.b   #$7, $58(a2)
  2C7D0  beq.b    loc_2C79E
  2C7D2  btst.b   #$4, $58(a2)
  2C7D8  beq.b    loc_2C79E
  2C7DA  btst.b   #$5, $58(a2)
  2C7E0  beq.b    loc_2C79E
  2C7E2  bclr.b   #$0, $58(a2)
  2C7E8  btst.b   #$0, $f(a0)
  2C7EE  bne.b    loc_2C7F6
  2C7F0  bset.b   #$0, $58(a2)
loc_2C7F6:
  2C7F6  move.w   #$e, $d0(a0)
  2C7FC  clr.w    $ce(a0)
  2C800  move.w   #$3c, $94(a0)
  2C806  jsr      rotina_2598A.l
  2C80C  rts

ia1E_agarra_de_frente:
  2C80E  btst.b   #$7, $6f(a0)
  2C814  beq.b    loc_2C83C
  2C816  bclr.b   #$5, $58(a0)
  2C81C  bclr.b   #$4, $58(a0)
  2C822  bset.b   #$2, $5a(a0)
  2C828  move.w   #$10, $0(a0)
  2C82E  andi.w   #$1, $e(a0)
  2C834  ori.w    #$24, $e(a0)
  2C83A  rts
loc_2C83C:
  2C83C  jsr      rotina_2577C.l
  2C842  move.w   $5e(a0), d0
  2C846  beq.b    rotina_2C898
  2C848  movea.w  d0, a2
  2C84A  btst.b   #$5, $58(a0)
  2C850  beq.w    rotina_2C898
  2C854  btst.b   #$4, $58(a2)
  2C85A  beq.w    rotina_2C898
  2C85E  subq.w   #$1, $d0(a0)
  2C862  beq.b    loc_2C866
  2C864  rts
loc_2C866:
  2C866  clr.w    d0
  2C868  move.b   $df(a0), d0
  2C86C  addq.w   #$1, d0
  2C86E  move.w   d0, $d0(a0)
  2C872  move.l   #$a80216, d0
  2C878  jsr      som_poe_na_fila.l
  2C87E  andi.w   #$1, $e(a0)
  2C884  ori.w    #$4c, $e(a0)
  2C88A  move.w   #$1e, $0(a0)
  2C890  bset.b   #$7, $58(a0)
  2C896  rts

rotina_2C898:
  2C898  andi.w   #$1, $e(a0)
  2C89E  ori.w    #$0, $e(a0)
  2C8A4  move.w   #$2, $0(a0)
  2C8AA  jsr      solta_agarrado.l
  2C8B0  clr.w    $94(a0)
  2C8B4  jmp      tatica_5_foge.l

ia1E_segura_por_tras:
  2C8BA  btst.b   #$7, $6f(a0)
  2C8C0  beq.b    loc_2C8E8
  2C8C2  bclr.b   #$5, $58(a0)
  2C8C8  bclr.b   #$4, $58(a0)
  2C8CE  bset.b   #$2, $5a(a0)
  2C8D4  move.w   #$10, $0(a0)
  2C8DA  andi.w   #$1, $e(a0)
  2C8E0  ori.w    #$24, $e(a0)
loc_2C8E6:
  2C8E6  rts
loc_2C8E8:
  2C8E8  movea.w  $5e(a0), a2
  2C8EC  btst.b   #$0, $5a(a2)
  2C8F2  bne.b    loc_2C8E6
  2C8F4  jsr      rotina_2577C.l
  2C8FA  subq.w   #$1, $94(a0)
  2C8FE  bcs.b    rotina_2C898
  2C900  movea.w  $5e(a0), a2
  2C904  btst.b   #$5, $58(a0)
  2C90A  beq.w    rotina_2C898
  2C90E  btst.b   #$4, $58(a2)
  2C914  beq.w    rotina_2C898
  2C918  rts

ia1E_bate_no_agarrado:
  2C91A  jsr      rotina_2577C.l
  2C920  tst.b    $59(a0)
  2C924  beq.b    loc_2C92C
  2C926  subq.b   #$1, $59(a0)
  2C92A  rts
loc_2C92C:
  2C92C  movea.w  $5e(a0), a2
  2C930  btst.b   #$4, $58(a2)
  2C936  beq.b    loc_2C968
  2C938  btst.b   #$0, $1e(a0)
  2C93E  bne.b    loc_2C956
  2C940  jsr      colisao_golpe_b.l
  2C946  rts
loc_2C948:
  2C948  move.l   #$a50216, d0
  2C94E  jsr      som_poe_na_fila.l
  2C954  rts
loc_2C956:
  2C956  btst.b   #$7, $58(a2)
  2C95C  beq.w    loc_2C968
  2C960  subq.w   #$1, $d0(a0)
  2C964  bne.w    loc_2C948
loc_2C968:
  2C968  movea.w  $5e(a0), a2
  2C96C  bclr.b   #$4, $58(a2)
  2C972  bsr.w    rotina_2C898
  2C976  jsr      tatica_5_foge.l
  2C97C  move.w   #$2, $0(a0)
  2C982  andi.w   #$1, $e(a0)
  2C988  ori.w    #$2, $e(a0)
  2C98E  rts

ia20_joelhada_voadora:
  2C990  jsr      rotina_2598A.l
  2C996  bclr.b   #$6, $58(a0)
  2C99C  bclr.b   #$2, $58(a0)
  2C9A2  beq.b    loc_2C9F8
  2C9A4  jsr      alvo_mais_proximo.l
  2C9AA  bcs.w    loc_2CA24
  2C9AE  jsr      rotina_2C008(pc)
  2C9B2  blt.w    loc_2CA66
  2C9B6  move.l   #$30000, $48(a0)
  2C9BE  addi.w   #$a, $d0(a0)
  2C9C4  movea.w  $60(a0), a2
  2C9C8  move.w   $0(a2), d0
  2C9CC  cmpi.w   #$24, d0
  2C9D0  bcs.w    loc_2C9E0
  2C9D4  cmpi.w   #$28, d0
  2C9D8  bhi.w    loc_2C9E0
  2C9DC  bra.w    loc_2C9EA
loc_2C9E0:
  2C9E0  bchg.b   #$0, $a8(a0)
  2C9E6  beq.w    loc_2C9F8
loc_2C9EA:
  2C9EA  subq.b   #$1, $6c(a0)
  2C9EE  cmpi.b   #$1, $6c(a0)
  2C9F4  ble.w    loc_2CA42
loc_2C9F8:
  2C9F8  move.l   $48(a0), $50(a0)
  2C9FE  subi.l   #$8000, $48(a0)
  2CA06  bpl.b    loc_2CA0C
  2CA08  clr.l    $48(a0)
loc_2CA0C:
  2CA0C  btst.b   #$0, $f(a0)
  2CA12  beq.b    loc_2CA18
  2CA14  neg.l    $50(a0)
loc_2CA18:
  2CA18  tst.w    $d0(a0)
  2CA1C  beq.b    loc_2CA24
  2CA1E  subq.w   #$1, $d0(a0)
  2CA22  bpl.b    loc_2CA64
loc_2CA24:
  2CA24  jsr      rotina_239FE.l
  2CA2A  btst.b   #$6, $89(a0)
  2CA30  beq.b    loc_2CA42
  2CA32  move.w   #$24, $0(a0)
  2CA38  clr.l    $48(a0)
  2CA3C  clr.l    $4c(a0)
  2CA40  rts
loc_2CA42:
  2CA42  bclr.b   #$0, $6f(a0)
  2CA48  clr.w    $d0(a0)
  2CA4C  andi.w   #$1, $e(a0)
  2CA52  ori.w    #$0, $e(a0)
  2CA58  move.w   #$2, $0(a0)
  2CA5E  jsr      tatica_4_circunda.l
loc_2CA64:
  2CA64  rts
loc_2CA66:
  2CA66  move.l   #$a80214, d0
  2CA6C  jsr      som_poe_na_fila.l
  2CA72  andi.w   #$1, $e(a0)
  2CA78  ori.w    #$4c, $e(a0)
  2CA7E  move.w   #$1c, $0(a0)

ia20_chute_alto:
  2CA84  btst.b   #$0, $1e(a0)
  2CA8A  bne.b    loc_2CA94
  2CA8C  jsr      colisao_golpe_b.l
  2CA92  rts
loc_2CA94:
  2CA94  bclr.b   #$6, $58(a0)
  2CA9A  bclr.b   #$2, $58(a0)
  2CAA0  bclr.b   #$0, $6f(a0)
  2CAA6  clr.w    $ce(a0)
  2CAAA  clr.w    $d0(a0)
  2CAAE  andi.w   #$1, $e(a0)
  2CAB4  ori.w    #$0, $e(a0)
  2CABA  move.w   #$2, $0(a0)
  2CAC0  jsr      tatica_4_circunda.l
  2CAC6  cmpi.w   #$3, $b6(a0)
  2CACC  bcs.b    loc_2CAD2
  2CACE  clr.w    $b6(a0)
loc_2CAD2:
  2CAD2  rts
