; Slum / Harlem / Casino (tipo 20) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_2B86C:
  2B86C  move.w   $0(a0), d0
  2B870  add.w    d0, d0
  2B872  movea.l  $2b87a(pc, d0.w), a1
  2B876  jsr      (a1)
  2B878  jmp      avanca_animacao.l
; tabela de estados 0x2B87E
  2B87E  dc.l     $2BB94   ; 02
  2B882  dc.l     $24208   ; 04
  2B886  dc.l     $24096   ; 06
  2B88A  dc.l     $2402A   ; 08
  2B88E  dc.l     $24264   ; 0A
  2B892  dc.l     $2481A   ; 0C
  2B896  dc.l     $248D0   ; 0E
  2B89A  dc.l     $2496A   ; 10
  2B89E  dc.l     $24C28   ; 12
  2B8A2  dc.l     $2B934   ; 14
  2B8A6  dc.l     $24D7C   ; 16
  2B8AA  dc.l     $24D7C   ; 18
  2B8AE  dc.l     $2C990   ; 1A
  2B8B2  dc.l     $2CA84   ; 1C
  2B8B6  dc.l     $27036   ; 1E
  2B8BA  dc.l     $23FE6   ; 20
  2B8BE  dc.l     $23FA0   ; 22
  2B8C2  dc.l     $24E54   ; 24
  2B8C6  dc.l     $23F5A   ; 26
  2B8CA  dc.l     $24EB2   ; 28

; ---- estado 02: decide_e_anda ----
; Slum, chutador. Jab (16, 18) e joelhada voadora (1A).
loc_2BB94:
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

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_2B934:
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
  2B99E  bra.w    loc_2BB94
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
  2BB70  jmp      loc_23FA0.l
loc_2BB76:
  2BB76  bclr.b   #$7, $58(a0)
  2BB7C  andi.w   #$1, $e(a0)
  2BB82  ori.w    #$2, $e(a0)
  2BB88  move.w   #$26, $0(a0)
  2BB8E  jmp      loc_23F5A.l

; ---- estado 1A: joelhada_voadora ----
; Sobe a perna e avanca a 3 px por quadro (06, som 214); perto emenda o chute alto (1C).
loc_2C990:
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

; ---- estado 1C: chute_alto ----
; Chute (4C). Fica na animacao de ataque ate o fim, testando a caixa do golpe a cada quadro (0x25320), e volta para 02.
loc_2CA84:
  2CA84  btst.b   #$0, $1e(a0)
  2CA8A  bne.b    loc_2CA94
  2CA8C  jsr      rotina_25320.l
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
