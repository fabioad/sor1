; Shiva (tipo 32) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Shiva. Aproxima (46), socos (0A, 0B), chute alto (0E), salto com chute (16, 1A), corrida (17-1B), defesa com contragolpe (12, 13).
loc_1F800:
  1F800  move.b   $fe(a2), $c8(a2)
  1F806  jsr      recebe_golpe.l
  1F80C  jsr      confere_agarrao.l
  1F812  jsr      alvo_vulneravel_mais_proximo.l
  1F818  bcs.w    loc_1F858
  1F81C  jsr      vira_para_o_alvo.l
loc_1F822:
  1F822  move.w   $ce(a2), d4
  1F826  add.w    d4, d4
  1F828  lea.l    $1f830(pc, d4.w), a1
  1F82C  adda.w   (a1), a1
  1F82E  jmp      (a1)
  1F830  dc       0066 00f2 00e2 0098 0084 00b0 00c4 000c 010a 0116 0152 018e 01cc
  1F84A  jsr      tatica_5_foge.l
  1F850  jsr      alvo_mais_proximo.l
  1F856  bra.b    loc_1F822
loc_1F858:
  1F858  jsr      alvo_mais_proximo.l
  1F85E  bcs.w    loc_1F896
  1F862  jsr      vira_para_o_alvo.l
  1F868  move.w   #$2, $d0(a2)
  1F86E  move.w   #$80, d0
  1F872  jsr      direcao_mantendo_distancia.l
  1F878  bcs.b    loc_1F896
  1F87A  tst.w    d0
  1F87C  bmi.b    loc_1F896
  1F87E  move.w   d0, $d2(a2)
  1F882  move.w   #$c, $d6(a2)
  1F888  bra.w    loc_1F94A
loc_1F88C:
  1F88C  move.w   #$2, $d0(a2)
  1F892  clr.w    $ce(a2)
loc_1F896:
  1F896  andi.w   #$1, $e(a2)
  1F89C  ori.w    #$0, $e(a2)
  1F8A2  move.l   #$0, $44(a2)
  1F8AA  move.l   #$0, $40(a2)
loc_1F8B2:
  1F8B2  subq.w   #$1, $d0(a2)
  1F8B6  bmi.w    loc_1FA44
  1F8BA  rts
  1F8BC  move.w   $d4(a2), d0
  1F8C0  jsr      direcao_circundando.l
  1F8C6  move.w   d0, $d2(a2)
  1F8CA  bra.w    loc_1F924
  1F8CE  move.w   $d4(a2), d0
  1F8D2  jsr      direcao_mantendo_distancia.l
  1F8D8  bcs.w    loc_1F896
  1F8DC  tst.w    d0
  1F8DE  bmi.w    loc_1F896
  1F8E2  move.w   d0, $d2(a2)
  1F8E6  bra.w    loc_1F924
  1F8EA  jsr      direcao_para_o_alvo.l
  1F8F0  bcs.w    loc_1F896
  1F8F4  bchg.b   #$2, d0
  1F8F8  move.w   d0, $d2(a2)
  1F8FC  bra.w    loc_1F94A
  1F900  jsr      direcao_para_o_alvo.l
  1F906  bcs.w    loc_1F896
  1F90A  add.w    $d4(a2), d0
  1F90E  move.w   d0, $d2(a2)
  1F912  bra.w    loc_1F94A
  1F916  jsr      direcao_para_o_alvo.l
  1F91C  bcs.w    loc_1F896
  1F920  move.w   d0, $d2(a2)
loc_1F924:
  1F924  btst.b   #$7, $49(a0)
  1F92A  beq.w    loc_1F94A
  1F92E  move.w   d2, d0
  1F930  add.w    d3, d0
  1F932  cmpi.w   #$18, d0
  1F936  bcs.w    loc_1FA44
  1F93A  cmpi.w   #$7, d3
  1F93E  bhi.w    loc_1F94A
  1F942  cmpi.w   #$c8, d2
  1F946  bcs.w    loc_1FA44
loc_1F94A:
  1F94A  move.w   #$46, d3
  1F94E  jsr      anda_na_direcao.l
  1F954  bra.w    loc_1F8B2
  1F958  subq.w   #$1, $d0(a2)
  1F95C  bpl.b    loc_1F9D2
  1F95E  addq.w   #$1, $ce(a2)
  1F962  move.b   $c0(a2), d0
  1F966  jsr      aleatorio_mais_menos.l
  1F96C  add.b    $c0(a2), d0
  1F970  move.w   d0, $d0(a2)
  1F974  move.w   #$16, $0(a2)
  1F97A  andi.w   #$1, $e(a2)
  1F980  ori.w    #$30, $e(a2)
  1F986  move.l   #$74c, d0
  1F98C  moveq    #$0, d1
  1F98E  jsr      som_toca.l
  1F994  rts
  1F996  subq.w   #$1, $d0(a2)
  1F99A  bpl.b    loc_1F9D2
  1F99C  addq.w   #$1, $ce(a2)
  1F9A0  move.b   $c1(a2), d0
  1F9A4  jsr      aleatorio_mais_menos.l
  1F9AA  add.b    $c1(a2), d0
  1F9AE  move.w   d0, $d0(a2)
  1F9B2  move.w   #$18, $0(a2)
  1F9B8  andi.w   #$1, $e(a2)
  1F9BE  ori.w    #$32, $e(a2)
  1F9C4  move.l   #$74d, d0
  1F9CA  moveq    #$0, d1
  1F9CC  jsr      som_toca.l
loc_1F9D2:
  1F9D2  rts
  1F9D4  cmpi.w   #$7, d3
  1F9D8  bhi.w    loc_1FA44
  1F9DC  cmpi.w   #$44, d2
  1F9E0  bhi.w    loc_1FA44
  1F9E4  subq.w   #$1, $d0(a2)
  1F9E8  bpl.b    loc_1F9D2
  1F9EA  clr.w    $ce(a2)
  1F9EE  clr.w    $d0(a2)
  1F9F2  move.w   #$1e, $0(a2)
  1F9F8  andi.w   #$1, $e(a2)
  1F9FE  ori.w    #$34, $e(a2)
  1FA04  move.l   #$74d, d0
  1FA0A  moveq    #$0, d1
  1FA0C  jsr      som_toca.l
  1FA12  rts
  1FA14  subq.w   #$1, $d0(a2)
  1FA18  bpl.b    loc_1F9D2
  1FA1A  clr.w    $ce(a2)
  1FA1E  clr.w    $d0(a2)
  1FA22  move.w   #$28, $0(a2)
  1FA28  andi.w   #$1, $e(a2)
  1FA2E  ori.w    #$3e, $e(a2)
  1FA34  move.l   #$74e, d0
  1FA3A  moveq    #$0, d1
  1FA3C  jsr      som_toca.l
  1FA42  rts
loc_1FA44:
  1FA44  jsr      alvo_vulneravel_mais_proximo.l
  1FA4A  bcc.b    loc_1FA52
  1FA4C  jmp      tatica_0_parado.l
loc_1FA52:
  1FA52  cmpi.w   #$20, d0
  1FA56  bcs.w    loc_1FBFE
  1FA5A  cmpi.w   #$30, $e(a0)
  1FA60  bcc.w    loc_1FA64
loc_1FA64:
  1FA64  cmpi.w   #$b8, d0
  1FA68  bls.b    loc_1FA6E
  1FA6A  bra.w    loc_1FBC2
loc_1FA6E:
  1FA6E  cmpi.w   #$7, d3
  1FA72  bhi.b    loc_1FAC6
  1FA74  btst.b   #$2, d1
  1FA78  beq.b    loc_1FA9C
  1FA7A  move.l   d0, d4
  1FA7C  jsr      aleatorio.l
  1FA82  exg.l    d0, d4
  1FA84  cmp.b    $fd(a2), d4
  1FA88  bhi.b    loc_1FA9C
  1FA8A  cmpi.w   #$46, d2
  1FA8E  bhi.w    loc_1FA9C
  1FA92  cmpi.w   #$30, $e(a0)
  1FA98  bcc.w    loc_1FB62
loc_1FA9C:
  1FA9C  btst.b   #$7, $49(a0)
  1FAA2  beq.b    loc_1FAC6
  1FAA4  tst.w    $50(a0)
  1FAA8  bne.b    loc_1FACE
  1FAAA  cmpi.w   #$44, d2
  1FAAE  bcs.w    loc_1FB02
  1FAB2  cmpi.w   #$82, d2
  1FAB6  bcs.w    loc_1FBC2
  1FABA  cmpi.w   #$c8, d2
  1FABE  bcs.w    loc_1FB86
  1FAC2  bra.w    loc_1FACE
loc_1FAC6:
  1FAC6  jsr      sorteia_tatica.l
  1FACC  rts
loc_1FACE:
  1FACE  move.w   #$8, $ce(a2)
  1FAD4  move.w   #$10, $d6(a2)
  1FADA  cmpi.w   #$1, d3
  1FADE  bhi.b    loc_1FAE4
  1FAE0  move.b   $fc11.w, d1
loc_1FAE4:
  1FAE4  andi.w   #$2, d1
  1FAE8  add.w    d1, d1
  1FAEA  move.w   d1, $d2(a2)
  1FAEE  move.w   #$14, d0
  1FAF2  jsr      aleatorio_ate.l
  1FAF8  addi.w   #$f, d0
  1FAFC  move.w   d0, $d0(a2)
  1FB00  rts
loc_1FB02:
  1FB02  cmpi.w   #$30, $e(a0)
  1FB08  bcc.w    loc_1FB48
  1FB0C  tst.w    $5e(a0)
  1FB10  bne.w    loc_1FB2E
  1FB14  move.w   #$9, $ce(a2)
  1FB1A  move.b   $fc(a2), d0
  1FB1E  jsr      aleatorio_mais_menos.l
  1FB24  add.b    $fc(a2), d0
  1FB28  move.w   d0, $d0(a2)
  1FB2C  rts
loc_1FB2E:
  1FB2E  move.w   #$b, $ce(a2)
  1FB34  move.b   $c1(a2), d0
  1FB38  jsr      aleatorio_mais_menos.l
  1FB3E  add.b    $c1(a2), d0
  1FB42  move.w   d0, $d0(a2)
  1FB46  rts
loc_1FB48:
  1FB48  move.w   #$c, $ce(a2)
  1FB4E  move.b   $c2(a2), d0
  1FB52  jsr      aleatorio_mais_menos.l
  1FB58  add.b    $c2(a2), d0
  1FB5C  move.w   d0, $d0(a2)
  1FB60  rts
loc_1FB62:
  1FB62  bset.b   #$0, $48(a2)
  1FB68  move.w   #$f, $d0(a2)
  1FB6E  clr.l    $2a(a2)
  1FB72  andi.w   #$1, $e(a2)
  1FB78  ori.w    #$20, $e(a2)
  1FB7E  move.w   #$26, $0(a2)
  1FB84  rts
loc_1FB86:
  1FB86  jsr      aleatorio.l
  1FB8C  cmp.b    $c3(a2), d0
  1FB90  bcs.b    loc_1FB96
  1FB92  bra.w    loc_1FACE
loc_1FB96:
  1FB96  move.w   d1, d4
  1FB98  andi.w   #$fffe, $e(a2)
  1FB9E  andi.w   #$1, d4
  1FBA2  or.w     d4, $e(a2)
  1FBA6  clr.w    $ce(a2)
  1FBAA  clr.w    $d0(a2)
  1FBAE  move.w   #$30, $0(a2)
  1FBB4  andi.w   #$1, $e(a2)
  1FBBA  ori.w    #$1a, $e(a2)
  1FBC0  rts
loc_1FBC2:
  1FBC2  jsr      aleatorio.l
  1FBC8  cmp.b    $c4(a2), d0
  1FBCC  bcs.b    loc_1FBD2
  1FBCE  bra.w    loc_1FACE
loc_1FBD2:
  1FBD2  move.w   d1, d4
  1FBD4  andi.w   #$fffe, $e(a2)
  1FBDA  andi.w   #$1, d4
  1FBDE  or.w     d4, $e(a2)
  1FBE2  clr.w    $ce(a2)
  1FBE6  clr.w    $d0(a2)
  1FBEA  andi.w   #$1, $e(a2)
  1FBF0  ori.w    #$4, $e(a2)
  1FBF6  move.w   #$2e, $0(a2)
  1FBFC  rts
loc_1FBFE:
  1FBFE  btst.b   #$7, $49(a0)
  1FC04  beq.w    loc_1FA6E
  1FC08  btst.b   #$4, $49(a0)
  1FC0E  bne.w    loc_1FA6E
  1FC12  btst.b   #$5, $49(a0)
  1FC18  bne.w    loc_1FA6E
  1FC1C  tst.w    $5e(a0)
  1FC20  bne.w    loc_1FA6E
  1FC24  tst.w    $50(a0)
  1FC28  bne.w    loc_1FA6E
  1FC2C  jsr      aleatorio.l
  1FC32  cmp.b    $ff(a2), d0
  1FC36  bcc.w    loc_1F88C
  1FC3A  bclr.b   #$0, $49(a0)
  1FC40  btst.b   #$0, $f(a2)
  1FC46  bne.b    loc_1FC4E
  1FC48  bset.b   #$0, $49(a0)
loc_1FC4E:
  1FC4E  bset.b   #$5, $49(a2)
  1FC54  bset.b   #$4, $49(a0)
  1FC5A  move.l   a0, $86(a2)
  1FC5E  clr.l    $8a(a2)
  1FC62  move.l   a2, $8a(a0)
  1FC66  clr.l    $86(a0)
  1FC6A  exg.l    a0, a2
  1FC6C  move.w   $e(a2), d0
  1FC70  move.w   $e(a0), d1
  1FC74  eor.w    d1, d0
  1FC76  btst.b   #$0, d0
  1FC7A  beq.b    loc_1FC92
  1FC7C  andi.w   #$1, $e(a2)
  1FC82  ori.w    #$c, $e(a2)
  1FC88  move.w   #$c, $0(a2)
  1FC8E  bra.w    loc_1FCA4
loc_1FC92:
  1FC92  andi.w   #$1, $e(a2)
  1FC98  ori.w    #$e, $e(a2)
  1FC9E  move.w   #$e, $0(a2)
loc_1FCA4:
  1FCA4  exg.l    a0, a2
  1FCA6  clr.w    d0
  1FCA8  move.b   $fe(a2), d0
  1FCAC  move.w   d0, $d0(a2)
  1FCB0  clr.w    $ce(a2)
  1FCB4  jsr      confere_agarrao.l
  1FCBA  rts

; ---- estado 01: atingido ----
; Levou golpe: anda para tras com o recuo $92, toca a animacao de dano 10 ou 12 e desconta a energia. Sem energia vai para 02; golpe que derruba (bit 6 de $49) vai para 04; se foi agarrado, 05; senao volta para 00. Este inimigo usa versao propria da rotina.
loc_2076A:
  2076A  jsr      recebe_golpe.l
  20770  cmpi.w   #$12, $e(a2)
  20776  bcs.b    loc_2077E
  20778  jsr      confere_agarrao.l
loc_2077E:
  2077E  btst.b   #$7, $48(a2)
  20784  bne.b    loc_207D2
  20786  btst.b   #$0, $1e(a2)
  2078C  beq.b    loc_207D0
  2078E  btst.b   #$4, $49(a2)
  20794  bne.b    loc_207D2
  20796  clr.w    $ce(a2)
  2079A  clr.w    $d0(a2)
  2079E  andi.w   #$1, $e(a2)
  207A4  ori.w    #$0, $e(a2)
  207AA  move.w   #$2, $0(a2)
  207B0  move.l   $8a(a2), d0
  207B4  cmp.l    $b0(a2), d0
  207B8  beq.b    loc_207D0
  207BA  move.l   d0, $b0(a2)
  207BE  move.w   #$28, $0(a2)
  207C4  andi.w   #$1, $e(a2)
  207CA  ori.w    #$3e, $e(a2)
loc_207D0:
  207D0  rts
loc_207D2:
  207D2  andi.w   #$1, $e(a2)
  207D8  ori.w    #$c, $e(a2)
  207DE  move.w   #$c, $0(a2)
  207E4  rts

; ---- estado 04: derrubado ----
; Voa para tras com gravidade, quica, fica deitado (16), levanta (18) e volta para 00 invencivel por alguns quadros ($50). Se perdeu toda a energia vai para 02. Este inimigo usa versao propria da rotina.
loc_1FF3C:
  1FF3C  tst.b    $4a(a2)
  1FF40  beq.b    loc_1FF48
  1FF42  subq.b   #$1, $4a(a2)
  1FF46  rts
loc_1FF48:
  1FF48  btst.b   #$2, $48(a2)
  1FF4E  bne.w    loc_20066
  1FF52  btst.b   #$3, $48(a2)
  1FF58  bne.w    loc_200C0
  1FF5C  move.w   $92(a2), d0
  1FF60  btst.b   #$0, $f(a2)
  1FF66  beq.b    loc_1FF6E
  1FF68  sub.w    d0, $40(a2)
  1FF6C  bra.b    loc_1FF72
loc_1FF6E:
  1FF6E  add.w    d0, $40(a2)
loc_1FF72:
  1FF72  move.l   $2e(a2), d0
  1FF76  add.l    d0, $5e(a2)
  1FF7A  addi.l   #$4000, $2e(a2)
  1FF82  bmi.b    loc_1FF8A
  1FF84  tst.l    $5e(a2)
  1FF88  bpl.b    loc_1FF9A
loc_1FF8A:
  1FF8A  btst.b   #$7, $48(a2)
  1FF90  beq.b    loc_1FF98
  1FF92  jmp      golpe_do_corpo_arremessado.l
loc_1FF98:
  1FF98  rts
loc_1FF9A:
  1FF9A  bclr.b   #$4, $49(a2)
  1FFA0  bclr.b   #$7, $48(a2)
  1FFA6  bne.b    loc_1FFB2
  1FFA8  jsr      rotina_0EADE.l
  1FFAE  bra.w    loc_2002E
loc_1FFB2:
  1FFB2  bclr.b   #$6, $48(a2)
  1FFB8  beq.b    loc_1FFFC
  1FFBA  move.l   #$422, d0
  1FFC0  moveq    #$0, d1
  1FFC2  jsr      som_toca.l
  1FFC8  clr.l    $5e(a2)
  1FFCC  clr.w    $ce(a2)
  1FFD0  move.w   #$14, $d0(a2)
  1FFD6  andi.w   #$1, $e(a2)
  1FFDC  ori.w    #$22, $e(a2)
  1FFE2  move.w   #$24, $0(a2)
  1FFE8  bclr.b   #$4, $49(a2)
  1FFEE  bset.b   #$7, $49(a2)
  1FFF4  bclr.b   #$3, $48(a2)
  1FFFA  rts
loc_1FFFC:
  1FFFC  jsr      rotina_0EAEA.l
  20002  move.w   $8e(a2), d0
  20006  sub.w    d0, $80(a2)
  2000A  bhi.b    loc_2002E
  2000C  tst.w    $82(a2)
  20010  beq.b    loc_20024
  20012  subq.w   #$1, $82(a2)
  20016  addi.w   #$68, $80(a2)
  2001C  move.w   #$c, $90(a2)
  20022  bra.b    loc_2002E
loc_20024:
  20024  sf.b     $49(a2)
  20028  move.w   #$6, $0(a2)
loc_2002E:
  2002E  bset.b   #$3, $49(a2)
  20034  move.w   #$1509, $6c(a2)
  2003A  asr.w    $92(a2)
  2003E  bset.b   #$2, $48(a2)
  20044  clr.l    $44(a2)
  20048  move.l   #$ffffffff, $5e(a2)
  20050  andi.w   #$1, $e(a2)
  20056  ori.w    #$16, $e(a2)
  2005C  move.l   #$fffe4000, $2e(a2)
  20064  rts
loc_20066:
  20066  tst.l    $5e(a2)
  2006A  bpl.b    loc_20094
  2006C  move.w   $92(a2), d0
  20070  btst.b   #$0, $f(a2)
  20076  beq.b    loc_2007E
  20078  sub.w    d0, $40(a2)
  2007C  bra.b    loc_20082
loc_2007E:
  2007E  add.w    d0, $40(a2)
loc_20082:
  20082  move.l   $2e(a2), d0
  20086  add.l    d0, $5e(a2)
  2008A  addi.l   #$4000, $2e(a2)
  20092  bmi.b    loc_200BE
loc_20094:
  20094  tst.l    $5e(a2)
  20098  bmi.b    loc_200BE
  2009A  btst.b   #$0, $1e(a2)
  200A0  beq.b    loc_200BE
  200A2  andi.w   #$1, $e(a2)
  200A8  ori.w    #$18, $e(a2)
  200AE  bclr.b   #$2, $48(a2)
  200B4  bset.b   #$3, $48(a2)
  200BA  clr.l    $5e(a2)
loc_200BE:
  200BE  rts
loc_200C0:
  200C0  move.w   $18(a2), d0
  200C4  cmpi.w   #$4, d0
  200C8  beq.b    loc_20142
  200CA  cmpi.w   #$3, d0
  200CE  beq.b    loc_20142
  200D0  cmpi.w   #$2, d0
  200D4  beq.b    loc_20142
  200D6  cmpi.w   #$1, $16(a2)
  200DC  bne.b    loc_200E4
  200DE  cmpi.w   #$5, d0
  200E2  beq.b    loc_20120
loc_200E4:
  200E4  btst.b   #$0, $1e(a2)
  200EA  beq.b    loc_2011E
  200EC  clr.w    $ce(a2)
  200F0  clr.w    $d0(a2)
  200F4  andi.w   #$1, $e(a2)
  200FA  ori.w    #$0, $e(a2)
  20100  move.w   #$2, $0(a2)
  20106  bclr.b   #$4, $49(a2)
  2010C  bset.b   #$7, $49(a2)
  20112  bclr.b   #$3, $48(a2)
  20118  move.w   #$14, $50(a2)
loc_2011E:
  2011E  rts
loc_20120:
  20120  clr.l    $5e(a2)
  20124  move.l   #$20000, $2a(a2)
  2012C  move.l   #$fffe8000, $2e(a2)
  20134  btst.b   #$0, $f(a2)
  2013A  bne.b    loc_200E4
  2013C  neg.l    $2a(a2)
  20140  bra.b    loc_200E4
loc_20142:
  20142  move.l   $2a(a2), $40(a2)
  20148  move.l   $2e(a2), d0
  2014C  addi.l   #$3000, $2e(a2)
  20154  add.l    d0, $5e(a2)
  20158  bmi.b    loc_200E4
  2015A  clr.l    $5e(a2)
  2015E  clr.l    $40(a2)
  20162  clr.l    $2a(a2)
  20166  clr.l    $2e(a2)
  2016A  move.w   #$1, $16(a2)
  20170  bra.w    loc_200E4

; ---- estado 05: agarrado_de_frente ----
; Preso pelo jogador. A posicao e as animacoes vem do estado do jogador; joelhadas usam 0C. Solta-se se o jogador larga ou apanha. Este inimigo usa versao propria da rotina.
loc_201DA:
  201DA  btst.b   #$7, $48(a2)
  201E0  beq.b    loc_20234
  201E2  move.w   #$10, $0(a2)
  201E8  sf.b     $4a(a2)
  201EC  movea.l  $8a(a2), a3
  201F0  move.w   $c(a3), d2
  201F4  cmpi.w   #$4, d2
  201F8  bne.b    loc_20208
  201FA  cmpi.w   #$4e, $e(a3)
  20200  bcs.b    loc_20208
  20202  move.w   #$2a, d0
  20206  bra.b    loc_20220
loc_20208:
  20208  cmpi.w   #$0, d2
  2020C  bne.b    loc_2021C
  2020E  cmpi.w   #$50, $e(a3)
  20214  bcs.b    loc_2021C
  20216  move.w   #$2c, d0
  2021A  bra.b    loc_20220
loc_2021C:
  2021C  move.w   $2022c(pc, d2.w), d0
loc_20220:
  20220  andi.w   #$1, $e(a2)
  20226  or.w     d0, $e(a2)
  2022A  rts
  2022C  dc       0024 0024 0024 0024
loc_20234:
  20234  movea.l  $8a(a2), a3
  20238  btst.b   #$5, $49(a3)
  2023E  beq.w    loc_1FDCE
  20242  jsr      recebe_golpe.l
  20248  cmpi.w   #$1a, $0(a3)
  2024E  bne.b    loc_20256
  20250  subq.b   #$1, $c8(a2)
  20254  bmi.b    loc_202AE
loc_20256:
  20256  rts

; ---- estado 06: agarrado_por_tras ----
; Igual a 05, com o jogador as costas (0E). Este inimigo usa versao propria da rotina.
loc_20258:
  20258  btst.b   #$7, $48(a2)
  2025E  beq.b    loc_2028A
  20260  move.w   #$12, $0(a2)
  20266  sf.b     $4a(a2)
  2026A  movea.l  $8a(a2), a3
  2026E  move.w   $c(a3), d2
  20272  move.w   $20282(pc, d2.w), d0
  20276  andi.w   #$1, $e(a2)
  2027C  or.w     d0, $e(a2)
  20280  rts
  20282  dc       0028 0026 0028 0026
loc_2028A:
  2028A  movea.l  $8a(a2), a3
  2028E  btst.b   #$5, $49(a3)
  20294  beq.w    loc_1FDCE
  20298  jsr      recebe_golpe.l
  2029E  cmpi.w   #$1c, $0(a3)
  202A4  bne.b    loc_202AC
  202A6  subq.b   #$1, $c8(a2)
  202AA  bmi.b    loc_202AE
loc_202AC:
  202AC  rts
loc_202AE:
  202AE  movea.l  $8a(a2), a3
  202B2  bclr.b   #$4, $49(a2)
  202B8  bclr.b   #$5, $49(a3)
  202BE  move.w   #$19, $50(a2)
  202C4  andi.w   #$1, $e(a2)
  202CA  ori.w    #$3e, $e(a2)
  202D0  move.w   #$28, $0(a2)
  202D6  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_1F69A:
  1F69A  clr.w    d0
  1F69C  move.b   $df(a2), d0
  1F6A0  cmpi.b   #$5, d0
  1F6A4  bls.b    loc_1F6AA
  1F6A6  move.b   #$5, d0
loc_1F6AA:
  1F6AA  lsl.w    #$5, d0
  1F6AC  lea.l    $1f710(pc), a0
  1F6B0  lea.l    (a0, d0.w), a0
  1F6B4  lea.l    $e0(a2), a1
  1F6B8  moveq    #$1f, d1
loc_1F6BA:
  1F6BA  move.b   (a0)+, (a1)+
  1F6BC  dbra     d1, loc_1F6BA
  1F6C0  lsr.w    #$2, d0
  1F6C2  lea.l    $1f7d0(pc), a0
  1F6C6  lea.l    (a0, d0.w), a0
  1F6CA  lea.l    $c0(a2), a1
  1F6CE  moveq    #$7, d1
loc_1F6D0:
  1F6D0  move.b   (a0)+, (a1)+
  1F6D2  dbra     d1, loc_1F6D0
  1F6D6  move.w   $ce(a2), d0
  1F6DA  clr.w    $ce(a2)
  1F6DE  bset.b   #$3, $de(a2)
  1F6E4  bclr.b   #$7, $49(a2)
  1F6EA  move.w   #$20, $0(a2)
  1F6F0  andi.w   #$1, $e(a2)
  1F6F6  ori.w    #$42, $e(a2)
  1F6FC  move.l   #$1100000, $5e(a2)
  1F704  addi.l   #$1100000, $6(a2)
  1F70C  bra.w    loc_1FDFC
  1F710  dc       1905 2319 6300 1428 1e1e 1402 3c1e 045a 1428 320c 2814 1404 1e14 1606 06d0 1e60
  1F730  dc       1905 2814 6300 141e 1e1e 1602 3c20 045e 1e28 280c 281e 1604 1e14 1806 04d8 1990
  1F750  dc       1905 2d0f 6300 141e 141e 1802 3c22 0460 281e 280c 2828 1804 1e14 1a06 03e0 14b0
  1F770  dc       1905 320a 6300 1414 141e 1a02 3c24 0462 321e 1e0c 2832 1a04 1e14 1c06 02ef 0fc0
  1F790  dc       1905 3205 6300 1414 1414 1c02 3c26 0463 3c1e 1e0c 283c 1c04 1e14 1e06 01ff 0ae0
  1F7B0  dc       1905 3205 6300 1414 1414 2002 3c2c 0463 3c1e 1e14 283c 2204 1e14 2406 01ff 02ff
  1F7D0  dc       0f0f 1480 6000 0000 0a0a 0c90 7000 0000 0708 0698 8800 0000 0506 03b0 9000 0000
  1F7F0  dc       0304 01c0 9800 0000 0101 01d0 b000 0000

; ---- estado 0C: agarra_de_frente ----
; Segura $D0 quadros e bate 3 vezes (14).
loc_1FCBC:
  1FCBC  jsr      recebe_golpe.l
  1FCC2  movea.l  $86(a2), a0
  1FCC6  btst.b   #$5, $49(a2)
  1FCCC  beq.w    loc_1FDCE
  1FCD0  btst.b   #$4, $49(a0)
  1FCD6  beq.w    loc_1FDCE
  1FCDA  subq.w   #$1, $d0(a2)
  1FCDE  beq.b    loc_1FCE2
  1FCE0  rts
loc_1FCE2:
  1FCE2  move.w   #$3, $d0(a2)
  1FCE8  andi.w   #$1, $e(a2)
  1FCEE  ori.w    #$3a, $e(a2)
  1FCF4  move.w   #$2a, $0(a2)
  1FCFA  rts

; ---- estado 0D: agarra_por_tras ----
; Segura (0A) e arremessa com grito 0x21D (10).
loc_1FCFC:
  1FCFC  jsr      recebe_golpe.l
  1FD02  movea.l  $86(a2), a0
  1FD06  btst.b   #$5, $49(a2)
  1FD0C  beq.w    loc_1FDCE
  1FD10  btst.b   #$4, $49(a0)
  1FD16  beq.w    loc_1FDCE
  1FD1A  subq.w   #$1, $d0(a2)
  1FD1E  beq.b    loc_1FD22
  1FD20  rts
loc_1FD22:
  1FD22  move.l   #$fffd0000, $2e(a2)
  1FD2A  movea.l  $86(a2), a3
  1FD2E  bset.b   #$7, $48(a3)
  1FD34  bclr.b   #$5, $49(a2)
  1FD3A  bclr.b   #$7, $49(a3)
  1FD40  bclr.b   #$7, $49(a2)
  1FD46  bset.b   #$0, $de(a2)
  1FD4C  move.l   #$21d, d0
  1FD52  moveq    #$0, d1
  1FD54  jsr      som_toca.l
  1FD5A  andi.w   #$1, $e(a2)
  1FD60  ori.w    #$40, $e(a2)
  1FD66  move.w   #$22, $0(a2)
  1FD6C  rts

; ---- estado 0F: bracos_cruzados ----
; Ao lado do trono de Mr. X, invisivel para a mira, ate ele mandar ($CE diferente de 0).
loc_1FDFC:
  1FDFC  tst.w    $ce(a2)
  1FE00  bne.b    loc_1FE0A
  1FE02  bset.b   #$4, $de(a2)
  1FE08  rts
loc_1FE0A:
  1FE0A  move.b   #$9c, $1e(a2)
  1FE10  clr.l    $5e(a2)
  1FE14  subi.l   #$1100000, $6(a2)
  1FE1C  addi.l   #$100000, $24(a2)
  1FE24  andi.w   #$1, $e(a2)
  1FE2A  ori.w    #$44, $e(a2)
  1FE30  move.w   #$3a, $0(a2)
  1FE36  rts

; ---- estado 10: arremessa ----
; Joga o jogador (40).
loc_1FD6E:
  1FD6E  bclr.b   #$7, $49(a2)
  1FD74  btst.b   #$0, $1e(a2)
  1FD7A  bne.w    loc_1FDC4
  1FD7E  cmpi.w   #$4, $18(a2)
  1FD84  bhi.b    loc_1FDC2
  1FD86  cmpi.w   #$1, $18(a2)
  1FD8C  beq.b    loc_1FDA6
  1FD8E  addi.l   #$18000, $40(a2)
  1FD96  btst.b   #$0, $f(a2)
  1FD9C  bne.b    loc_1FDA6
  1FD9E  subi.l   #$30000, $40(a2)
loc_1FDA6:
  1FDA6  move.l   $2e(a2), d0
  1FDAA  add.l    d0, $5e(a2)
  1FDAE  addi.l   #$4000, $2e(a2)
  1FDB6  bmi.b    loc_1FDC2
  1FDB8  tst.l    $5e(a2)
  1FDBC  bmi.b    loc_1FDC2
  1FDBE  clr.l    $5e(a2)
loc_1FDC2:
  1FDC2  rts
loc_1FDC4:
  1FDC4  clr.l    $5e(a2)
  1FDC8  bclr.b   #$0, $de(a2)
loc_1FDCE:
  1FDCE  bset.b   #$7, $49(a2)
  1FDD4  bclr.b   #$4, $49(a2)
  1FDDA  bclr.b   #$5, $49(a2)
  1FDE0  clr.w    $ce(a2)
  1FDE4  clr.w    $d0(a2)
  1FDE8  andi.w   #$1, $e(a2)
  1FDEE  ori.w    #$0, $e(a2)
  1FDF4  move.w   #$2, $0(a2)
  1FDFA  rts

; ---- estado 11: pausa ----
; Espera $D0 quadros.
loc_1FF0C:
  1FF0C  jsr      recebe_golpe.l
  1FF12  jsr      confere_agarrao.l
  1FF18  subq.w   #$1, $d0(a2)
  1FF1C  beq.b    loc_1FF20
  1FF1E  rts
loc_1FF20:
  1FF20  andi.w   #$1, $e(a2)
  1FF26  ori.w    #$0, $e(a2)
  1FF2C  move.w   #$2, $0(a2)
  1FF32  clr.w    $ce(a2)
  1FF36  clr.w    $d0(a2)
  1FF3A  rts

; ---- estado 12: defesa ----
; Guarda com um braco (20): golpe so empurra 3 px e soma 10 quadros.
loc_20174:
  20174  bclr.b   #$6, $49(a2)
  2017A  bclr.b   #$2, $49(a2)
  20180  beq.b    loc_20190
  20182  move.l   #$30000, $2a(a2)
  2018A  addi.w   #$a, $d0(a2)
loc_20190:
  20190  move.l   $2a(a2), $40(a2)
  20196  subi.l   #$4000, $2a(a2)
  2019E  bpl.b    loc_201A4
  201A0  clr.l    $2a(a2)
loc_201A4:
  201A4  btst.b   #$0, $f(a2)
  201AA  beq.b    loc_201B0
  201AC  neg.l    $40(a2)
loc_201B0:
  201B0  subq.w   #$1, $d0(a2)
  201B4  bpl.b    loc_201D8
  201B6  bclr.b   #$0, $48(a2)
  201BC  move.w   #$7, $ce(a2)
  201C2  clr.w    $d0(a2)
  201C6  andi.w   #$1, $e(a2)
  201CC  ori.w    #$0, $e(a2)
  201D2  move.w   #$2, $0(a2)
loc_201D8:
  201D8  rts

; ---- estado 13: contragolpe ----
; Chute flamejante (3E) 2 quadros invencivel, logo depois da defesa.
loc_207E6:
  207E6  move.w   #$2, $50(a2)
  207EC  jmp      estado_golpe_simples.l

; ---- estado 14: golpes_no_agarrado ----
; Tres golpes (3A) no jogador preso; as vezes passa por cima dele (15).
loc_202D8:
  202D8  jsr      recebe_golpe.l
  202DE  tst.b    $4a(a2)
  202E2  beq.b    loc_202EA
  202E4  subq.b   #$1, $4a(a2)
  202E8  rts
loc_202EA:
  202EA  movea.l  $86(a2), a0
  202EE  btst.b   #$4, $49(a0)
  202F4  beq.w    loc_1FDCE
  202F8  btst.b   #$0, $1e(a2)
  202FE  bne.b    loc_20308
  20300  jsr      aplica_golpe.l
loc_20306:
  20306  rts
loc_20308:
  20308  subq.w   #$1, $d0(a2)
  2030C  bne.w    loc_20306
  20310  movea.l  $86(a2), a0
  20314  move.w   #$2c, $0(a2)
  2031A  andi.w   #$1, $e(a2)
  20320  ori.w    #$6, $e(a2)
  20326  move.l   $20(a0), d0
  2032A  move.l   $20(a2), d1
  2032E  sub.l    d1, d0
  20330  move.l   d0, $5a(a2)
  20334  move.w   #$ffc0, $5e(a2)
  2033A  andi.w   #$1, $e(a0)
  20340  ori.w    #$e, $e(a0)
  20346  move.w   #$e, $0(a0)
  2034C  rts

; ---- estado 15: passa_por_cima ----
; Vira por cima do jogador agarrado (06) e fica as costas dele: segue em 0C ou 0D.
loc_2034E:
  2034E  movea.l  $86(a2), a3
  20352  bclr.b   #$7, $49(a2)
  20358  bclr.b   #$7, $49(a3)
  2035E  btst.b   #$0, $1e(a2)
  20364  beq.w    loc_203F2
  20368  bset.b   #$7, $49(a2)
  2036E  bset.b   #$7, $49(a3)
  20374  clr.l    $5a(a2)
  20378  clr.l    $5e(a2)
  2037C  andi.w   #$1, $e(a2)
  20382  ori.w    #$8, $e(a2)
  20388  eori.w   #$1, $e(a2)
  2038E  move.w   #$1a, $0(a2)
  20394  eori.b   #$1, $49(a3)
  2039A  move.w   $20(a3), d2
  2039E  move.w   $e(a2), d0
  203A2  move.w   $e(a3), d1
  203A6  eor.w    d1, d0
  203A8  btst.b   #$0, d0
  203AC  bne.b    loc_203BE
  203AE  addq.w   #$2, $e(a2)
  203B2  addq.w   #$2, $0(a2)
  203B6  lea.l    $5692.l, a0
  203BC  bra.b    loc_203C4
loc_203BE:
  203BE  lea.l    $561a.l, a0
loc_203C4:
  203C4  move.w   $20(a3), d2
  203C8  move.w   $e(a2), d0
  203CC  andi.w   #$1, d0
  203D0  add.w    $c(a2), d0
  203D4  add.w    d0, d0
  203D6  add.w    (a0, d0.w), d2
  203DA  move.w   d2, $20(a2)
  203DE  clr.w    $72(a2)
  203E2  move.w   #$14, $3a(a2)
  203E8  clr.w    d0
  203EA  move.b   $fe(a2), d0
  203EE  move.w   d0, $d0(a2)
loc_203F2:
  203F2  rts

; ---- estado 16: salto ----
; Salta X 2, Z -5,5 (sons 0x421 e 0x422). A menos de 90 px joelhada (36), entre 90 e 100 voadora (38, grito 0x21D).
loc_2051E:
  2051E  jsr      recebe_golpe.l
  20524  jsr      confere_agarrao.l
  2052A  move.w   $18(a2), d0
  2052E  cmpi.w   #$2, d0
  20532  beq.w    loc_2058E
  20536  cmpi.w   #$3, d0
  2053A  beq.w    loc_2058E
  2053E  cmpi.w   #$1, $16(a2)
  20544  bne.w    loc_20550
  20548  cmpi.w   #$4, d0
  2054C  beq.w    loc_2055C
loc_20550:
  20550  btst.b   #$0, $1e(a2)
  20556  bne.w    loc_1FF20
  2055A  rts
loc_2055C:
  2055C  move.l   #$421, d0
  20562  moveq    #$0, d1
  20564  jsr      som_toca.l
  2056A  clr.l    $5e(a2)
  2056E  move.l   #$20000, $2a(a2)
  20576  move.l   #$fffa8000, $2e(a2)
  2057E  btst.b   #$0, $f(a2)
  20584  bne.w    loc_20550
  20588  neg.l    $2a(a2)
  2058C  bra.b    loc_20550
loc_2058E:
  2058E  move.l   $2a(a2), $40(a2)
  20594  move.l   $2e(a2), d0
  20598  addi.l   #$4000, $2e(a2)
  205A0  add.l    d0, $5e(a2)
  205A4  bmi.w    loc_205CE
  205A8  clr.l    $5e(a2)
  205AC  clr.l    $40(a2)
  205B0  clr.l    $2a(a2)
  205B4  clr.l    $2e(a2)
  205B8  move.w   #$1, $16(a2)
  205BE  move.l   #$422, d0
  205C4  moveq    #$0, d1
  205C6  jsr      som_toca.l
  205CC  bra.b    loc_20550
loc_205CE:
  205CE  move.w   $0(a2), d0
  205D2  cmpi.w   #$36, d0
  205D6  beq.w    loc_20550
  205DA  cmpi.w   #$36, d0
  205DE  beq.w    loc_20550
  205E2  jsr      alvo_mais_proximo.l
  205E8  bcs.w    loc_20550
  205EC  cmpi.w   #$9, d3
  205F0  bhi.w    loc_20550
  205F4  cmpi.w   #$64, d2
  205F8  bhi.w    loc_20550
  205FC  cmpi.w   #$5a, d2
  20600  bhi.w    loc_20618
  20604  andi.w   #$1, $e(a2)
  2060A  ori.w    #$36, $e(a2)
  20610  move.w   #$36, $0(a2)
  20616  rts
loc_20618:
  20618  andi.w   #$1, $e(a2)
  2061E  ori.w    #$38, $e(a2)
  20624  move.w   #$36, $0(a2)
  2062A  move.l   #$21d, d0
  20630  moveq    #$0, d1
  20632  jsr      som_toca.l
  20638  rts

; ---- estado 17: toma_impulso ----
; Agacha (1A) e dispara a 7 px por quadro por 20 quadros (som 0x434).
loc_203F4:
  203F4  jsr      recebe_golpe.l
  203FA  jsr      confere_agarrao.l
  20400  btst.b   #$0, $1e(a2)
  20406  beq.w    loc_20440
  2040A  move.l   #$70000, $2a(a2)
  20412  move.l   #$ffffe000, $aa(a2)
  2041A  move.w   #$14, $d0(a2)
  20420  move.w   #$32, $0(a2)
  20426  andi.w   #$1, $e(a2)
  2042C  ori.w    #$1c, $e(a2)
  20432  move.l   #$434, d0
  20438  moveq    #$0, d1
  2043A  jsr      som_toca.l
loc_20440:
  20440  rts

; ---- estado 18: deslizada ----
; Desliza (1C). Se o alvo fica entre 90 e 110 px, solta o chute flamejante (1B, grito 0x22D); senao freia (19).
loc_20442:
  20442  jsr      recebe_golpe.l
  20448  jsr      confere_agarrao.l
  2044E  subq.w   #$1, $d0(a2)
  20452  beq.w    loc_204B4
  20456  move.l   $2a(a2), $40(a2)
  2045C  move.l   $aa(a2), d0
  20460  add.l    d0, $2a(a2)
  20464  btst.b   #$0, $f(a2)
  2046A  bne.b    loc_20470
  2046C  neg.l    $40(a2)
loc_20470:
  20470  jsr      alvo_vulneravel_mais_proximo.l
  20476  bcs.b    loc_204B2
  20478  cmpi.w   #$8, d3
  2047C  bhi.b    loc_204B2
  2047E  cmpi.w   #$5a, d2
  20482  bls.b    loc_204B2
  20484  cmpi.w   #$6e, d2
  20488  bhi.b    loc_204B2
  2048A  move.l   #$ffff4000, $aa(a2)
  20492  andi.w   #$1, $e(a2)
  20498  ori.w    #$3c, $e(a2)
  2049E  move.w   #$38, $0(a2)
  204A4  move.l   #$22d, d0
  204AA  moveq    #$0, d1
  204AC  jsr      som_toca.l
loc_204B2:
  204B2  rts
loc_204B4:
  204B4  move.l   #$ffff8000, $aa(a2)
  204BC  move.w   #$34, $0(a2)
  204C2  andi.w   #$1, $e(a2)
  204C8  ori.w    #$1e, $e(a2)
  204CE  rts

; ---- estado 19: freia ----
; Levanta da deslizada (1E).
loc_204D0:
  204D0  jsr      recebe_golpe.l
  204D6  jsr      confere_agarrao.l
  204DC  btst.b   #$0, $1e(a2)
  204E2  bne.w    loc_1FF20
  204E6  cmpi.w   #$2, $18(a2)
  204EC  bne.b    loc_2051C
  204EE  move.l   $2a(a2), $40(a2)
  204F4  move.l   $aa(a2), d0
  204F8  add.l    d0, $2a(a2)
  204FC  bpl.b    loc_20510
  204FE  clr.l    $2a(a2)
  20502  move.w   #$1, $16(a2)
  20508  addi.l   #$200000, $40(a2)
loc_20510:
  20510  btst.b   #$0, $f(a2)
  20516  bne.b    loc_2051C
  20518  neg.l    $40(a2)
loc_2051C:
  2051C  rts

; ---- estado 1A: chute_no_ar ----
; Ataque durante o salto; cai e volta a 00.
loc_2063A:
  2063A  jsr      recebe_golpe.l
  20640  jsr      confere_agarrao.l
  20646  tst.b    $4a(a2)
  2064A  beq.b    loc_20652
  2064C  subq.b   #$1, $4a(a2)
  20650  rts
loc_20652:
  20652  btst.b   #$0, $1e(a2)
  20658  bne.w    loc_1FF20
  2065C  jsr      aplica_golpe.l
  20662  move.w   $18(a2), d0
  20666  cmpi.w   #$2, d0
  2066A  beq.w    loc_2058E
  2066E  bra.w    loc_20550

; ---- estado 1B: chute_flamejante ----
; Mortal com a perna em fogo (3C): vira de lado, sobe Z -3 e fica 28 quadros invencivel.
loc_20672:
  20672  jsr      recebe_golpe.l
  20678  jsr      confere_agarrao.l
  2067E  jsr      aplica_golpe.l
  20684  btst.b   #$0, $1e(a2)
  2068A  bne.w    loc_1FF20
  2068E  move.w   $18(a2), d0
  20692  cmpi.w   #$7, d0
  20696  bcc.b    loc_206F0
  20698  cmpi.w   #$5, d0
  2069C  beq.w    loc_20736
  206A0  cmpi.w   #$4, d0
  206A4  beq.w    loc_20736
  206A8  cmpi.w   #$3, d0
  206AC  beq.w    loc_20736
  206B0  cmpi.w   #$2, d0
  206B4  beq.w    loc_20736
loc_206B8:
  206B8  move.w   $18(a2), d0
  206BC  cmpi.w   #$1, $16(a2)
  206C2  bne.w    loc_206DE
  206C6  cmpi.w   #$9, d0
  206CA  beq.w    loc_206E8
  206CE  cmpi.w   #$6, d0
  206D2  beq.w    loc_20712
  206D6  cmpi.w   #$5, d0
  206DA  beq.w    loc_206E0
loc_206DE:
  206DE  rts
loc_206E0:
  206E0  bchg.b   #$0, $f(a2)
  206E6  bra.b    loc_206DE
loc_206E8:
  206E8  move.w   #$1c, $50(a2)
  206EE  bra.b    loc_206DE
loc_206F0:
  206F0  move.l   $2a(a2), $40(a2)
  206F6  move.l   $aa(a2), d0
  206FA  add.l    d0, $2a(a2)
  206FE  bpl.b    loc_20704
  20700  clr.l    $2a(a2)
loc_20704:
  20704  btst.b   #$0, $f(a2)
  2070A  bne.b    loc_206B8
  2070C  neg.l    $40(a2)
  20710  bra.b    loc_206B8
loc_20712:
  20712  clr.l    $5e(a2)
  20716  move.l   #$8000, $2a(a2)
  2071E  move.l   #$fffd0000, $2e(a2)
  20726  btst.b   #$0, $f(a2)
  2072C  bne.w    loc_206DE
  20730  neg.l    $2a(a2)
  20734  bra.b    loc_206DE
loc_20736:
  20736  move.l   $2a(a2), $40(a2)
  2073C  move.l   $2e(a2), d0
  20740  addi.l   #$4000, $2e(a2)
  20748  add.l    d0, $5e(a2)
  2074C  bmi.w    loc_206B8
  20750  clr.l    $5e(a2)
  20754  clr.l    $40(a2)
  20758  clr.l    $2a(a2)
  2075C  clr.l    $2e(a2)
  20760  move.w   #$1, $16(a2)
  20766  bra.w    loc_206B8

; ---- estado 1C: desce_do_trono ----
; Pula para a arena (44) e comeca, 10 quadros invencivel.
loc_1FE38:
  1FE38  move.w   $18(a2), d0
  1FE3C  cmpi.w   #$4, d0
  1FE40  beq.w    loc_1FE9E
  1FE44  cmpi.w   #$3, d0
  1FE48  beq.w    loc_1FE9E
  1FE4C  cmpi.w   #$1, $16(a2)
  1FE52  bne.w    loc_1FE5E
  1FE56  cmpi.w   #$5, d0
  1FE5A  beq.w    loc_1FE6A
loc_1FE5E:
  1FE5E  btst.b   #$0, $1e(a2)
  1FE64  bne.w    loc_1FEDE
  1FE68  rts
loc_1FE6A:
  1FE6A  move.l   #$421, d0
  1FE70  moveq    #$0, d1
  1FE72  jsr      som_toca.l
  1FE78  clr.l    $5e(a2)
  1FE7C  move.l   #$ffff0000, $2a(a2)
  1FE84  move.l   #$fff90000, $2e(a2)
  1FE8C  btst.b   #$0, $f(a2)
  1FE92  bne.w    loc_20550
  1FE96  neg.l    $2a(a2)
  1FE9A  bra.w    loc_20550
loc_1FE9E:
  1FE9E  move.l   $2a(a2), $44(a2)
  1FEA4  move.l   $2e(a2), d0
  1FEA8  addi.l   #$4000, $2e(a2)
  1FEB0  add.l    d0, $5e(a2)
  1FEB4  bmi.w    loc_1FE5E
  1FEB8  clr.l    $5e(a2)
  1FEBC  clr.l    $40(a2)
  1FEC0  clr.l    $2a(a2)
  1FEC4  clr.l    $2e(a2)
  1FEC8  move.w   #$1, $16(a2)
  1FECE  move.l   #$422, d0
  1FED4  moveq    #$0, d1
  1FED6  jsr      som_toca.l
  1FEDC  bra.b    loc_1FE5E
loc_1FEDE:
  1FEDE  clr.w    $ce(a2)
  1FEE2  clr.w    $d0(a2)
  1FEE6  andi.w   #$1, $e(a2)
  1FEEC  ori.w    #$0, $e(a2)
  1FEF2  move.w   #$2, $0(a2)
  1FEF8  bclr.b   #$0, $de(a2)
  1FEFE  bset.b   #$7, $49(a2)
  1FF04  move.w   #$a, $50(a2)
  1FF0A  rts
