; Silver (tipo 2A) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_2E6F4:
  2E6F4  move.w   $0(a0), d0
  2E6F8  add.w    d0, d0
  2E6FA  movea.l  $2e702(pc, d0.w), a1
  2E6FE  jsr      (a1)
  2E700  jmp      avanca_animacao.l
; tabela de estados 0x2E706
  2E706  dc.l     $2E904   ; 02
  2E70A  dc.l     $24208   ; 04
  2E70E  dc.l     $24096   ; 06
  2E712  dc.l     $2402A   ; 08
  2E716  dc.l     $24264   ; 0A
  2E71A  dc.l     $2EC48   ; 0C
  2E71E  dc.l     $2ECBE   ; 0E
  2E722  dc.l     $2496A   ; 10
  2E726  dc.l     $24C28   ; 12
  2E72A  dc.l     $2E76C   ; 14
  2E72E  dc.l     $2EF0E   ; 16
  2E732  dc.l     $2EC0E   ; 18
  2E736  dc.l     $2EE76   ; 1A
  2E73A  dc.l     $2EE76   ; 1C
  2E73E  dc.l     $2ED3A   ; 1E
  2E742  dc.l     $2ED3A   ; 20
  2E746  dc.l     $2EC0C   ; 22
  2E74A  dc.l     $2EEBE   ; 24
  2E74E  dc.l     $23FE6   ; 26

; ---- estado 02: decide_e_mira ----
; Bronz, Silver e Gold: homens de terno com pistola. Procuram a linha (Y) do jogador e atiram (16).
loc_2E904:
  2E904  clr.b    $96(a0)
  2E908  jsr      rotina_2577C.l
  2E90E  jsr      rotina_2598A.l
  2E914  jsr      alvo_vulneravel_mais_proximo.l
  2E91A  bcs.w    loc_2E964
  2E91E  jsr      rotina_232AE.l
  2E924  cmpi.w   #$10, d0
  2E928  bcc.w    loc_2E938
loc_2E92C:
  2E92C  jsr      tatica_5_foge.l
  2E932  jsr      alvo_mais_proximo.l
loc_2E938:
  2E938  move.w   $ce(a0), d0
  2E93C  add.w    d0, d0
  2E93E  lea.l    $2e946(pc, d0.w), a1
  2E942  adda.w   (a1), a1
  2E944  jmp      (a1)
  2E946  dc       007e 00fc 00ee 00b0 009c 00c4 00d6 ffd8 0150 017a 021c 021a 0218 0216 0102
loc_2E964:
  2E964  bclr.b   #$0, $de(a0)
  2E96A  jsr      alvo_mais_proximo.l
  2E970  bcs.w    loc_2E9A8
  2E974  jsr      rotina_232AE.l
  2E97A  move.w   #$2, $d0(a0)
  2E980  move.w   #$30, d0
  2E984  jsr      aleatorio_ate.l
  2E98A  addi.w   #$90, d0
  2E98E  jsr      direcao_mantendo_distancia.l
  2E994  bcs.b    loc_2E9C4
  2E996  tst.w    d0
  2E998  bmi.b    loc_2E9C4
  2E99A  move.w   d0, $d2(a0)
  2E99E  move.w   #$c, $d6(a0)
  2E9A4  bra.w    loc_2EA64
loc_2E9A8:
  2E9A8  cmpi.w   #$1, $d0(a0)
  2E9AE  beq.b    loc_2E9BE
  2E9B0  move.w   $ce(a0), d0
  2E9B4  beq.w    loc_2E9C4
  2E9B8  subq.w   #$1, d0
  2E9BA  beq.w    loc_2EA64
loc_2E9BE:
  2E9BE  jmp      volta_para_a_tela.l
loc_2E9C4:
  2E9C4  andi.w   #$1, $e(a0)
  2E9CA  ori.w    #$0, $e(a0)
  2E9D0  move.l   #$0, $54(a0)
  2E9D8  move.l   #$0, $50(a0)
loc_2E9E0:
  2E9E0  subq.w   #$1, $d0(a0)
  2E9E4  bmi.w    loc_2EB86
  2E9E8  rts
loc_2E9EA:
  2E9EA  move.w   $d4(a0), d0
  2E9EE  jsr      direcao_circundando.l
  2E9F4  move.w   d0, $d2(a0)
  2E9F8  bra.w    loc_2EA44
loc_2E9FC:
  2E9FC  move.w   $d4(a0), d0
  2EA00  jsr      direcao_mantendo_distancia.l
  2EA06  bcs.b    loc_2E9C4
  2EA08  tst.w    d0
  2EA0A  bmi.b    loc_2E9C4
  2EA0C  move.w   d0, $d2(a0)
  2EA10  bra.w    loc_2EA44
loc_2EA14:
  2EA14  jsr      direcao_para_o_alvo.l
  2EA1A  bcs.b    loc_2E9C4
  2EA1C  bchg.b   #$2, d0
  2EA20  move.w   d0, $d2(a0)
  2EA24  bra.w    loc_2EA64
loc_2EA28:
  2EA28  jsr      direcao_para_o_alvo.l
  2EA2E  bcs.b    loc_2E9C4
  2EA30  move.w   d0, $d2(a0)
  2EA34  bra.w    loc_2EA64
loc_2EA38:
  2EA38  jsr      direcao_para_o_alvo.l
  2EA3E  bcs.b    loc_2E9C4
  2EA40  move.w   d0, $d2(a0)
loc_2EA44:
  2EA44  bclr.b   #$0, $de(a0)
  2EA4A  btst.b   #$7, $58(a2)
  2EA50  beq.w    loc_2EA64
  2EA54  cmpi.w   #$6, d3
  2EA58  bhi.w    loc_2EA64
  2EA5C  cmpi.w   #$f0, d2
  2EA60  bls.w    loc_2EB86
loc_2EA64:
  2EA64  move.w   #$2, d3
  2EA68  jsr      anda_na_direcao.l
  2EA6E  bra.w    loc_2E9E0
loc_2EA72:
  2EA72  move.w   #$e, $ce(a0)
  2EA78  move.w   #$8, $d6(a0)
  2EA7E  cmpi.w   #$1, d3
  2EA82  bhi.b    loc_2EA88
  2EA84  move.b   $f608.w, d1
loc_2EA88:
  2EA88  andi.w   #$2, d1
  2EA8C  add.w    d1, d1
  2EA8E  move.w   d1, $d2(a0)
  2EA92  move.w   #$14, d0
  2EA96  jsr      aleatorio_ate.l
  2EA9C  addi.w   #$19, d0
  2EAA0  move.w   d0, $d0(a0)
  2EAA4  rts
loc_2EAA6:
  2EAA6  move.b   #$64, d0
  2EAAA  jsr      aleatorio_mais_menos.l
  2EAB0  cmp.b    $fc(a0), d0
  2EAB4  bcs.w    loc_2EABE
  2EAB8  jmp      tatica_3_mantem_distancia.l
loc_2EABE:
  2EABE  andi.w   #$1, $e(a0)
  2EAC4  ori.w    #$52, $e(a0)
  2EACA  move.w   #$16, $0(a0)
  2EAD0  rts
loc_2EAD2:
  2EAD2  move.b   #$64, d0
  2EAD6  jsr      aleatorio_mais_menos.l
  2EADC  cmp.b    $fd(a0), d0
  2EAE0  bcc.w    loc_2EB7A
  2EAE4  andi.w   #$1, $e(a0)
  2EAEA  ori.w    #$44, $e(a0)
  2EAF0  move.w   #$18, $0(a0)
  2EAF6  rts
loc_2EAF8:
  2EAF8  move.b   #$64, d0
  2EAFC  jsr      aleatorio_mais_menos.l
  2EB02  cmp.b    $ff(a0), d0
  2EB06  bcc.w    loc_2EB38
  2EB0A  andi.w   #$1, $e(a0)
  2EB10  ori.w    #$48, $e(a0)
  2EB16  move.w   #$20, $0(a0)
  2EB1C  rts
loc_2EB1E:
  2EB1E  move.w   d2, $d0(a0)
  2EB22  cmpi.w   #$28, d2
  2EB26  bcs.w    loc_2EB32
  2EB2A  jsr      tatica_6_aproximacao_curta.l
  2EB30  rts
loc_2EB32:
  2EB32  jmp      tatica_4_circunda.l
loc_2EB38:
  2EB38  jmp      tatica_5_foge.l
loc_2EB3E:
  2EB3E  jsr      tatica_2_aproxima.l
  2EB44  rts
loc_2EB46:
  2EB46  move.b   #$c8, d0
  2EB4A  jsr      aleatorio_mais_menos.l
  2EB50  cmp.b    $fc(a0), d0
  2EB54  bcs.w    loc_2EB62
  2EB58  jsr      direcao_circundando.l
  2EB5E  bra.w    loc_2EBE8
loc_2EB62:
  2EB62  andi.w   #$1, $e(a0)
  2EB68  ori.w    #$52, $e(a0)
  2EB6E  move.w   #$16, $0(a0)
  2EB74  rts
loc_2EB76:
  2EB76  bra.w    loc_2EBE8
loc_2EB7A:
  2EB7A  jmp      tatica_6_aproximacao_curta.l
loc_2EB80:
  2EB80  jmp      tatica_0_parado.l
loc_2EB86:
  2EB86  jsr      alvo_vulneravel_mais_proximo.l
  2EB8C  bcs.b    loc_2EB80
  2EB8E  cmpi.w   #$110, d0
  2EB92  bhi.b    loc_2EB7A
  2EB94  jsr      fora_da_tela.l
  2EB9A  bcs.b    loc_2EB1E
  2EB9C  cmpi.w   #$7, d3
  2EBA0  bhi.b    loc_2EBCC
  2EBA2  btst.b   #$7, $58(a2)
  2EBA8  beq.b    loc_2EBE8
  2EBAA  cmpi.w   #$20, d2
  2EBAE  bcs.w    loc_2EAF8
  2EBB2  cmpi.w   #$48, d2
  2EBB6  bcs.w    loc_2EAD2
  2EBBA  cmpi.w   #$90, d2
  2EBBE  bcs.b    loc_2EB46
  2EBC0  cmpi.w   #$120, d2
  2EBC4  bcs.w    loc_2EAA6
  2EBC8  bra.w    loc_2EA72
loc_2EBCC:
  2EBCC  cmpi.w   #$18, d3
  2EBD0  bhi.w    loc_2EBE8
  2EBD4  cmpi.w   #$70, d2
  2EBD8  bcs.w    loc_2EB3E
  2EBDC  cmpi.w   #$f0, d2
  2EBE0  bcs.w    loc_2EAA6
  2EBE4  bra.w    loc_2EA72
loc_2EBE8:
  2EBE8  jsr      sorteia_tatica.l
  2EBEE  rts
loc_2EBF0:
  2EBF0  andi.w   #$1, $e(a0)
  2EBF6  ori.w    #$0, $e(a0)
  2EBFC  move.w   #$2, $0(a0)
  2EC02  clr.w    $ce(a0)
  2EC06  clr.w    $d0(a0)
  2EC0A  rts

; ---- estado 0C: agarrado ----
; Preso de frente: solta-se com a coronhada (20).
loc_2EC48:
  2EC48  tst.b    $96(a0)
  2EC4C  beq.w    loc_2ECB0
  2EC50  movea.w  $60(a0), a2
  2EC54  btst.b   #$0, $89(a2)
  2EC5A  bne.w    loc_2ECB8
  2EC5E  btst.b   #$7, $6f(a0)
  2EC64  bne.w    loc_2ECB8
  2EC68  cmpi.w   #$22, $0(a2)
  2EC6E  beq.w    loc_2ECB8
  2EC72  subq.b   #$1, $96(a0)
  2EC76  bne.w    loc_2ECB8
  2EC7A  bset.b   #$7, $58(a0)
  2EC80  andi.b   #$cf, $58(a0)
  2EC86  bclr.b   #$5, $58(a2)
  2EC8C  clr.w    $3c(a0)
  2EC90  addq.w   #$2, $44(a0)
  2EC94  andi.w   #$1, $e(a0)
  2EC9A  ori.w    #$48, $e(a0)
  2ECA0  move.w   #$20, $0(a0)
  2ECA6  clr.w    $ce(a0)
  2ECAA  clr.w    $d0(a0)
  2ECAE  rts
loc_2ECB0:
  2ECB0  move.b   $fe(a0), d0
  2ECB4  move.b   d0, $96(a0)
loc_2ECB8:
  2ECB8  jmp      rotina_2481A.l

; ---- estado 0E: agarrado_por_tras ----
; Preso pelas costas.
loc_2ECBE:
  2ECBE  tst.b    $96(a0)
  2ECC2  beq.w    loc_2ED2C
  2ECC6  movea.w  $60(a0), a2
  2ECCA  btst.b   #$0, $89(a2)
  2ECD0  bne.w    loc_2ED34
  2ECD4  btst.b   #$7, $6f(a0)
  2ECDA  bne.w    loc_2ED34
  2ECDE  cmpi.w   #$22, $0(a2)
  2ECE4  beq.w    loc_2ED34
  2ECE8  subq.b   #$1, $96(a0)
  2ECEC  bne.w    loc_2ED34
  2ECF0  bset.b   #$7, $58(a0)
  2ECF6  andi.b   #$cf, $58(a0)
  2ECFC  bclr.b   #$5, $58(a2)
  2ED02  clr.w    $3c(a0)
  2ED06  addq.w   #$2, $44(a0)
  2ED0A  move.w   #$14, $5c(a0)
  2ED10  andi.w   #$1, $e(a0)
  2ED16  ori.w    #$46, $e(a0)
  2ED1C  move.w   #$1e, $0(a0)
  2ED22  clr.w    $ce(a0)
  2ED26  clr.w    $d0(a0)
  2ED2A  rts
loc_2ED2C:
  2ED2C  move.b   $fe(a0), d0
  2ED30  move.b   d0, $96(a0)
loc_2ED34:
  2ED34  jmp      rotina_248D0.l

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_2E76C:
  2E76C  move.w   #$8, $30(a0)
  2E772  clr.w    d0
  2E774  move.b   $df(a0), d0
  2E778  cmpi.b   #$6, d0
  2E77C  bls.b    loc_2E782
  2E77E  move.b   #$6, d0
loc_2E782:
  2E782  lsl.w    #$5, d0
  2E784  lea.l    $2e824(pc), a3
  2E788  lea.l    (a3, d0.w), a3
  2E78C  lea.l    $e0(a0), a2
  2E790  moveq    #$1f, d0
loc_2E792:
  2E792  move.b   (a3)+, (a2)+
  2E794  dbra     d0, loc_2E792
  2E798  move.w   #$ffff, $10(a0)
  2E79E  bset.b   #$4, $1e(a0)
  2E7A4  move.w   $ce(a0), d0
  2E7A8  clr.w    $ce(a0)
  2E7AC  tst.w    d0
  2E7AE  beq.b    loc_2E7BC
  2E7B0  subq.w   #$1, d0
  2E7B2  beq.b    loc_2E7D6
  2E7B4  subq.w   #$1, d0
  2E7B6  beq.b    loc_2E7F0
  2E7B8  subq.w   #$1, d0
  2E7BA  beq.b    loc_2E80A
loc_2E7BC:
  2E7BC  move.w   #$2, $0(a0)
  2E7C2  andi.w   #$1, $e(a0)
  2E7C8  ori.w    #$0, $e(a0)
  2E7CE  bset.b   #$7, $58(a0)
  2E7D4  rts
loc_2E7D6:
  2E7D6  move.w   #$2, $0(a0)
  2E7DC  andi.w   #$1, $e(a0)
  2E7E2  ori.w    #$2, $e(a0)
  2E7E8  bset.b   #$7, $58(a0)
  2E7EE  rts
loc_2E7F0:
  2E7F0  bclr.b   #$0, $de(a0)
  2E7F6  move.w   #$26, $0(a0)
  2E7FC  andi.w   #$1, $e(a0)
  2E802  ori.w    #$54, $e(a0)
  2E808  rts
loc_2E80A:
  2E80A  bclr.b   #$0, $de(a0)
  2E810  move.w   #$26, $0(a0)
  2E816  andi.w   #$1, $e(a0)
  2E81C  ori.w    #$0, $e(a0)
  2E822  rts
  2E824  dc       1919 140a 6300 3232 1428 0304 3c06 0450 141e 3c06 321e 0606 0a1e 0604 0508 3214
  2E844  dc       190f 1414 6300 3228 1428 0405 3c08 065a 141e 3c08 3228 0808 0a1e 0806 0a14 2b1e
  2E864  dc       1905 140a 6300 2828 1428 0506 3c0c 0864 321e 3c0c 3c1e 0a10 0a1e 1004 0f1e 2228
  2E884  dc       0f05 1414 6300 1e28 1428 0608 3c0e 0c6e 281e 3c0d 3c28 0c11 0a1e 1004 1428 1a32
  2E8A4  dc       0a05 0a14 6300 1e28 1428 080a 3c10 0c78 1e1e 320d 461e 0e12 0a1e 1004 1e32 143c
  2E8C4  dc       0505 0a14 6300 1428 1428 0a0c 3212 0e82 141e 280e 461e 1014 0a1e 1004 283c 0e46
  2E8E4  dc       0505 050a 6300 141e 1428 0c0e 2818 108c 0a14 1e0f 461e 1216 1414 1004 3246 0c50

; ---- estado 16: atira ----
; Mira (52) e dispara: o tiro e o objeto 12A. A arma recarrega entre os tiros.
loc_2EF0E:
  2EF0E  jsr      rotina_2577C.l
  2EF14  jsr      rotina_2598A.l
  2EF1A  cmpi.w   #$1, $16(a0)
  2EF20  bne.b    loc_2EF32
  2EF22  cmpi.w   #$5, $18(a0)
  2EF28  beq.b    loc_2EF44
  2EF2A  cmpi.w   #$3, $18(a0)
  2EF30  beq.b    loc_2EF44
loc_2EF32:
  2EF32  btst.b   #$0, $1e(a0)
  2EF38  bne.w    loc_2EBF0
  2EF3C  jsr      rotina_25320.l
  2EF42  rts
loc_2EF44:
  2EF44  jsr      aloca_efeito.l
  2EF4A  bcs.w    loc_2EF32
  2EF4E  move.l   #$366, d0
  2EF54  jsr      som_poe_na_fila.l
  2EF5A  move.w   #$12a, $c(a2)
  2EF60  clr.b    $1f(a2)
  2EF64  move.w   #$2, $0(a2)
  2EF6A  move.w   #$0, $e(a2)
  2EF70  ori.b    #$14, $1e(a2)
  2EF76  andi.b   #$77, $1e(a2)
  2EF7C  bset.b   #$7, $58(a2)
  2EF82  bset.b   #$4, $5b(a2)
  2EF88  move.w   $a(a0), $a(a2)
  2EF8E  move.w   #$ffff, $10(a2)
  2EF94  move.l   $40(a0), $40(a2)
  2EF9A  move.l   $44(a0), $44(a2)
  2EFA0  move.w   #$5, $30(a2)
  2EFA6  move.l   #$fffb0000, $48(a2)
  2EFAE  move.b   $f(a0), d1
  2EFB2  andi.w   #$1, d1
  2EFB6  beq.b    loc_2EFBC
  2EFB8  neg.l    $48(a2)
loc_2EFBC:
  2EFBC  or.b     d1, $f(a2)
  2EFC0  move.l   a2, $a2(a0)
  2EFC4  rts
loc_2EFC6:
  2EFC6  clr.b    $59(a0)
  2EFCA  jsr      rotina_25320.l
  2EFD0  tst.b    $59(a0)
  2EFD4  bne.w    loc_2EFE0
  2EFD8  move.l   $48(a0), $50(a0)
  2EFDE  rts
loc_2EFE0:
  2EFE0  move.w   #$4, $0(a0)
  2EFE6  bclr.b   #$7, $58(a0)
  2EFEC  rts
loc_2EFEE:
  2EFEE  clr.w    $0(a0)
  2EFF2  clr.w    $c(a0)
  2EFF6  sf.b     $58(a0)
  2EFFA  sf.b     $1e(a0)
  2EFFE  rts

; ---- estado 18: coronhada ----
; Bate com a pistola (44).
loc_2EC0E:
  2EC0E  jsr      rotina_2577C.l
  2EC14  jsr      rotina_2598A.l
  2EC1A  btst.b   #$0, $1e(a0)
  2EC20  bne.w    loc_2EC2C
  2EC24  jsr      rotina_25320.l
  2EC2A  rts
loc_2EC2C:
  2EC2C  andi.w   #$1, $e(a0)
  2EC32  ori.w    #$2, $e(a0)
  2EC38  move.w   #$2, $0(a0)
  2EC3E  clr.w    $ce(a0)
  2EC42  clr.w    $d0(a0)
  2EC46  rts

; ---- estado 1A: agarra ----
; Segura o jogador (08) e arremessa (24).
loc_2EE76:
  2EE76  andi.w   #$1, $e(a0)
  2EE7C  ori.w    #$4c, $e(a0)
  2EE82  subq.w   #$1, $d0(a0)
  2EE86  movea.w  $5e(a0), a2
  2EE8A  bclr.b   #$5, $58(a0)
  2EE90  beq.w    loc_2EEE0
  2EE94  bclr.b   #$4, $58(a2)
  2EE9A  beq.w    loc_2EEE0
  2EE9E  bset.b   #$0, $de(a0)
  2EEA4  bclr.b   #$7, $58(a0)
  2EEAA  bset.b   #$7, $6f(a2)
  2EEB0  bclr.b   #$7, $58(a2)
  2EEB6  move.w   #$24, $0(a0)
  2EEBC  rts

; ---- estado 1E: revida_agarrado ----
; Golpe em quem segura por tras.
loc_2ED3A:
  2ED3A  jsr      rotina_2577C.l
  2ED40  jsr      rotina_2598A.l
  2ED46  btst.b   #$0, $1e(a0)
  2ED4C  bne.w    loc_2ED66
  2ED50  jsr      rotina_25320.l
  2ED56  btst.b   #$1, $58(a0)
  2ED5C  beq.b    loc_2ED64
  2ED5E  bset.b   #$0, $90(a0)
loc_2ED64:
  2ED64  rts
loc_2ED66:
  2ED66  bclr.b   #$0, $90(a0)
  2ED6C  beq.w    loc_2EBF0
  2ED70  move.w   $5e(a0), d0
  2ED74  bne.b    loc_2ED7A
  2ED76  move.w   $60(a0), d0
loc_2ED7A:
  2ED7A  movea.w  d0, a2
  2ED7C  move.w   $0(a2), d0
  2ED80  cmpi.w   #$a, d0
  2ED84  beq.w    loc_2EBF0
  2ED88  cmpi.w   #$6, d0
  2ED8C  beq.w    loc_2EBF0
  2ED90  btst.b   #$7, $58(a2)
  2ED96  beq.w    loc_2EBF0
  2ED9A  btst.b   #$4, $58(a2)
  2EDA0  bne.w    loc_2EBF0
  2EDA4  bclr.b   #$0, $58(a2)
  2EDAA  btst.b   #$0, $f(a0)
  2EDB0  bne.b    loc_2EDB8
  2EDB2  bset.b   #$0, $58(a2)
loc_2EDB8:
  2EDB8  bset.b   #$5, $58(a0)
  2EDBE  bset.b   #$4, $58(a2)
  2EDC4  bclr.b   #$7, $58(a0)
  2EDCA  bclr.b   #$7, $58(a2)
  2EDD0  bset.b   #$7, $6f(a2)
  2EDD6  move.w   a2, $5e(a0)
  2EDDA  clr.w    $60(a0)
  2EDDE  move.w   a0, $60(a2)
  2EDE2  clr.w    $5e(a2)
  2EDE6  exg.l    a2, a0
  2EDE8  andi.w   #$1, $e(a0)
  2EDEE  ori.w    #$c, $e(a0)
  2EDF4  move.w   #$c, $0(a0)
  2EDFA  exg.l    a2, a0
  2EDFC  move.w   $40(a0), d0
  2EE00  sub.w    $f710.w, d0
  2EE04  cmpi.w   #$38, d0
  2EE08  ble.w    loc_2EE24
  2EE0C  cmpi.w   #$108, d0
  2EE10  blt.w    loc_2EE30
  2EE14  bset.b   #$0, $f(a0)
  2EE1A  addi.w   #$18, $40(a2)
  2EE20  bra.w    loc_2EE30
loc_2EE24:
  2EE24  bclr.b   #$0, $f(a0)
  2EE2A  subi.w   #$18, $40(a2)
loc_2EE30:
  2EE30  move.w   $e(a0), d0
  2EE34  andi.w   #$1, d0
  2EE38  eori.b   #$1, d0
  2EE3C  andi.w   #$fffe, $e(a2)
  2EE42  or.w     d0, $e(a2)
  2EE46  move.w   #$e, $d0(a0)
  2EE4C  clr.w    $ce(a0)
  2EE50  jsr      rotina_2598A.l
  2EE56  rts
  2EE58  dc       0268 0001 000e 0068 0008 000e 317c 001a 0000 4268 00ce 317c 000e 00d0 4e75

; ---- estado 22: nada ----
; Rotina vazia: volta sem fazer nada.
loc_2EC0C:
  2EC0C  rts

; ---- estado 24: arremessa ----
; Joga o jogador (4C).
loc_2EEBE:
  2EEBE  bclr.b   #$7, $58(a0)
  2EEC4  btst.b   #$0, $1e(a0)
  2EECA  bne.b    loc_2EECE
  2EECC  rts
loc_2EECE:
  2EECE  move.w   #$1e, $5c(a0)
  2EED4  bclr.b   #$0, $de(a0)
  2EEDA  eori.w   #$1, $e(a0)
loc_2EEE0:
  2EEE0  bset.b   #$7, $58(a0)
  2EEE6  bclr.b   #$4, $58(a0)
  2EEEC  bclr.b   #$5, $58(a0)
  2EEF2  clr.w    $ce(a0)
  2EEF6  clr.w    $d0(a0)
  2EEFA  andi.w   #$1, $e(a0)
  2EF00  ori.w    #$0, $e(a0)
  2EF06  move.w   #$2, $0(a0)
  2EF0C  rts
