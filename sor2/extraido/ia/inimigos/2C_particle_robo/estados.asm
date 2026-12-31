; Particle / Molecule (robo) (tipo 2C) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Particle/Molecule. Anda com jatos nos pes (04). Escolhe socos de mola (0B, 0C, 0D), projetil (0E) ou choque (10).
loc_1D812:
  1D812  move.b   $fe(a2), $c8(a2)
  1D818  jsr      recebe_golpe.l
  1D81E  jsr      confere_agarrao.l
  1D824  jsr      alvo_mais_proximo.l
  1D82A  bcs.w    loc_1D834
  1D82E  jsr      vira_para_o_alvo.l
loc_1D834:
  1D834  move.w   $ce(a2), d4
  1D838  add.w    d4, d4
  1D83A  lea.l    $1d842(pc, d4.w), a1
  1D83E  adda.w   (a1), a1
  1D840  jmp      (a1)
  1D842  dc       002a 00b6 00a6 005c 0048 0074 0088 000e 00d2 01b4 0202 00d4 0116 0158
  1D85E  jsr      tatica_5_foge.l
  1D864  jsr      alvo_mais_proximo.l
  1D86A  bra.b    loc_1D834
loc_1D86C:
  1D86C  andi.w   #$1, $e(a2)
  1D872  ori.w    #$0, $e(a2)
  1D878  move.l   #$0, $44(a2)
  1D880  move.l   #$0, $40(a2)
loc_1D888:
  1D888  subq.w   #$1, $d0(a2)
  1D88C  bmi.w    loc_1DAC0
  1D890  rts
  1D892  move.w   $d4(a2), d0
  1D896  jsr      direcao_circundando.l
  1D89C  move.w   d0, $d2(a2)
  1D8A0  bra.w    loc_1D8FA
  1D8A4  move.w   $d4(a2), d0
  1D8A8  jsr      direcao_mantendo_distancia.l
  1D8AE  bcs.w    loc_1D86C
  1D8B2  tst.w    d0
  1D8B4  bmi.w    loc_1D86C
  1D8B8  move.w   d0, $d2(a2)
  1D8BC  bra.w    loc_1D8FA
  1D8C0  jsr      direcao_para_o_alvo.l
  1D8C6  bcs.w    loc_1D86C
  1D8CA  bchg.b   #$2, d0
  1D8CE  move.w   d0, $d2(a2)
  1D8D2  bra.w    loc_1D924
  1D8D6  jsr      direcao_para_o_alvo.l
  1D8DC  bcs.w    loc_1D86C
  1D8E0  add.w    $d4(a2), d0
  1D8E4  move.w   d0, $d2(a2)
  1D8E8  bra.w    loc_1D924
  1D8EC  jsr      direcao_para_o_alvo.l
  1D8F2  bcs.w    loc_1D86C
  1D8F6  move.w   d0, $d2(a2)
loc_1D8FA:
  1D8FA  jsr      testa_parede.l
  1D900  bcs.b    loc_1D924
  1D902  tst.w    $5e(a2)
  1D906  bne.w    loc_1D924
  1D90A  btst.b   #$7, $49(a0)
  1D910  beq.w    loc_1D924
  1D914  cmpi.w   #$7, d3
  1D918  bhi.w    loc_1D924
  1D91C  cmpi.w   #$dc, d2
  1D920  bcs.w    loc_1DAC0
loc_1D924:
  1D924  bsr.w    rotina_1DC8C
  1D928  bra.w    loc_1D888
  1D92C  subq.w   #$1, $d0(a2)
  1D930  bpl.w    loc_1D9B2
  1D934  jsr      conta_efeitos_livres.l
  1D93A  cmpi.w   #$4, d0
  1D93E  bcs.w    loc_1DAC0
  1D942  bsr.w    rotina_1D9F0
  1D946  clr.w    $ce(a2)
  1D94A  clr.w    $d0(a2)
  1D94E  move.w   #$18, $0(a2)
  1D954  andi.w   #$1, $e(a2)
  1D95A  ori.w    #$30, $e(a2)
  1D960  move.l   #$74e, d0
  1D966  moveq    #$0, d1
  1D968  jsr      som_toca.l
  1D96E  rts
  1D970  subq.w   #$1, $d0(a2)
  1D974  bpl.w    loc_1D9B2
  1D978  jsr      conta_efeitos_livres.l
  1D97E  cmpi.w   #$4, d0
  1D982  bcs.w    loc_1DAC0
  1D986  bsr.w    rotina_1D9F0
  1D98A  clr.w    $ce(a2)
  1D98E  clr.w    $d0(a2)
  1D992  move.w   #$1a, $0(a2)
  1D998  andi.w   #$1, $e(a2)
  1D99E  ori.w    #$32, $e(a2)
  1D9A4  move.l   #$74e, d0
  1D9AA  moveq    #$0, d1
  1D9AC  jsr      som_toca.l
loc_1D9B2:
  1D9B2  rts
  1D9B4  subq.w   #$1, $d0(a2)
  1D9B8  bpl.w    loc_1D9B2
  1D9BC  jsr      conta_efeitos_livres.l
  1D9C2  cmpi.w   #$4, d0
  1D9C6  bcs.w    loc_1DAC0
  1D9CA  bsr.w    rotina_1D9F0
  1D9CE  clr.w    $ce(a2)
  1D9D2  move.w   #$200, $d0(a2)
  1D9D8  clr.w    $d2(a2)
  1D9DC  move.w   #$1c, $0(a2)
  1D9E2  andi.w   #$1, $e(a2)
  1D9E8  ori.w    #$36, $e(a2)
  1D9EE  rts
rotina_1D9F0:
  1D9F0  movea.l  a2, a1
  1D9F2  bsr.w    rotina_1DC24
  1D9F6  move.w   #$1e, $e(a0)
  1D9FC  bsr.w    rotina_1DC24
  1DA00  bsr.w    rotina_1DC24
  1DA04  bra.w    rotina_1DC24
  1DA08  btst.b   #$0, $1e(a2)
  1DA0E  bne.w    loc_1DAC0
  1DA12  cmpi.w   #$4, $18(a2)
  1DA18  bne.w    loc_1D9B2
  1DA1C  move.l   $2a(a2), $40(a2)
  1DA22  move.l   $2e(a2), $44(a2)
  1DA28  move.l   $c4(a2), d0
  1DA2C  addi.l   #$4000, $c4(a2)
  1DA34  add.l    d0, $5e(a2)
  1DA38  bmi.w    loc_1D9B2
  1DA3C  clr.l    $5e(a2)
  1DA40  move.w   #$1, $16(a2)
  1DA46  move.l   #$440, d0
  1DA4C  moveq    #$0, d1
  1DA4E  jsr      som_toca.l
  1DA54  bra.w    loc_1D9B2
  1DA58  btst.b   #$0, $1e(a2)
  1DA5E  bne.w    loc_1DAC0
  1DA62  move.w   $18(a2), d1
  1DA66  cmpi.w   #$a, d1
  1DA6A  bhi.w    loc_1D9B2
  1DA6E  cmpi.w   #$6, d1
  1DA72  bcs.w    loc_1D9B2
  1DA76  move.l   $2a(a2), $40(a2)
  1DA7C  move.l   $2e(a2), $44(a2)
  1DA82  move.l   $c4(a2), d0
  1DA86  addi.l   #$4000, $c4(a2)
  1DA8E  bmi.b    loc_1DA9C
  1DA90  cmpi.w   #$12, d1
  1DA94  bne.b    loc_1DA9C
  1DA96  move.w   #$1, $16(a2)
loc_1DA9C:
  1DA9C  add.l    d0, $5e(a2)
  1DAA0  bmi.w    loc_1D9B2
  1DAA4  clr.l    $5e(a2)
  1DAA8  move.w   #$1, $16(a2)
  1DAAE  move.l   #$440, d0
  1DAB4  moveq    #$0, d1
  1DAB6  jsr      som_toca.l
  1DABC  bra.w    loc_1D9B2
loc_1DAC0:
  1DAC0  andi.w   #$1, $e(a2)
  1DAC6  ori.w    #$0, $e(a2)
  1DACC  jsr      testa_parede.l
  1DAD2  bcc.b    loc_1DADA
  1DAD4  jmp      tatica_6_aproxima.l
loc_1DADA:
  1DADA  jsr      alvo_vulneravel_mais_proximo.l
  1DAE0  bcc.b    loc_1DAE8
  1DAE2  jmp      tatica_1_sem_rumo.l
loc_1DAE8:
  1DAE8  cmpi.b   #$4, $df(a2)
  1DAEE  bcs.w    loc_1DB0E
  1DAF2  tst.w    $82(a2)
  1DAF6  bne.b    loc_1DB0E
  1DAF8  cmpi.w   #$10, $80(a2)
  1DAFE  bhi.b    loc_1DB0E
  1DB00  cmpi.w   #$1e, d0
  1DB04  bls.w    loc_1DD7E
  1DB08  jmp      tatica_2.l
loc_1DB0E:
  1DB0E  cmpi.w   #$b8, d0
  1DB12  bls.b    loc_1DB1A
  1DB14  jmp      tatica_6_aproxima.l
loc_1DB1A:
  1DB1A  cmpi.w   #$7, d3
  1DB1E  bhi.b    loc_1DB4E
  1DB20  btst.b   #$7, $49(a0)
  1DB26  beq.b    loc_1DB4E
  1DB28  cmpi.w   #$56, d2
  1DB2C  bcs.w    loc_1DB8A
  1DB30  cmpi.w   #$78, d2
  1DB34  bcs.w    loc_1DBDA
  1DB38  cmpi.b   #$2, $df(a2)
  1DB3E  bcs.w    loc_1DB56
  1DB42  cmpi.w   #$dc, d2
  1DB46  bcs.w    loc_1DBF0
  1DB4A  bra.w    loc_1DB56
loc_1DB4E:
  1DB4E  jsr      sorteia_tatica.l
  1DB54  rts
loc_1DB56:
  1DB56  move.w   #$8, $ce(a2)
  1DB5C  move.w   #$10, $d6(a2)
  1DB62  cmpi.w   #$1, d3
  1DB66  bhi.b    loc_1DB6C
  1DB68  move.b   $fc11.w, d1
loc_1DB6C:
  1DB6C  andi.w   #$2, d1
  1DB70  add.w    d1, d1
  1DB72  move.w   d1, $d2(a2)
  1DB76  move.w   #$14, d0
  1DB7A  jsr      aleatorio_ate.l
  1DB80  addi.w   #$f, d0
  1DB84  move.w   d0, $d0(a2)
  1DB88  rts
loc_1DB8A:
  1DB8A  cmpi.w   #$30, $e(a0)
  1DB90  bcc.w    loc_1DBDA
  1DB94  cmpi.b   #$5, $df(a2)
  1DB9A  bcs.w    loc_1DBA6
  1DB9E  tst.w    $5e(a0)
  1DBA2  bne.w    loc_1DBC0
loc_1DBA6:
  1DBA6  move.w   #$b, $ce(a2)
  1DBAC  move.b   $fc(a2), d0
  1DBB0  jsr      aleatorio_mais_menos.l
  1DBB6  add.b    $fc(a2), d0
  1DBBA  move.w   d0, $d0(a2)
  1DBBE  rts
loc_1DBC0:
  1DBC0  move.w   #$c, $ce(a2)
  1DBC6  move.b   $fd(a2), d0
  1DBCA  jsr      aleatorio_mais_menos.l
  1DBD0  add.b    $fd(a2), d0
  1DBD4  move.w   d0, $d0(a2)
  1DBD8  rts
loc_1DBDA:
  1DBDA  move.w   #$d, $ce(a2)
  1DBE0  move.b   $fd(a2), d0
  1DBE4  jsr      aleatorio_mais_menos.l
  1DBEA  move.w   d0, $d0(a2)
  1DBEE  rts
loc_1DBF0:
  1DBF0  jsr      fora_da_tela.l
  1DBF6  bcs.w    loc_1DB56
  1DBFA  jsr      aleatorio.l
  1DC00  cmp.b    $ff(a2), d0
  1DC04  bcc.w    loc_1DB56
  1DC08  clr.w    $ce(a2)
  1DC0C  clr.w    $d0(a2)
  1DC10  move.w   #$1e, $0(a2)
  1DC16  andi.w   #$1, $e(a2)
  1DC1C  ori.w    #$34, $e(a2)
  1DC22  rts
rotina_1DC24:
  1DC24  jsr      aloca_efeito.l
  1DC2A  move.l   a0, d0
  1DC2C  subi.l   #$fffffa00, d0
  1DC32  lsr.w    #$5, d0
  1DC34  move.b   d0, $1f(a1)
  1DC38  move.w   #$2c, $c(a0)
  1DC3E  move.b   #$1c, $1e(a0)
  1DC44  move.w   $a(a2), $a(a0)
  1DC4A  move.w   #$2, $0(a0)
  1DC50  move.w   #$ffff, $10(a0)
  1DC56  move.l   $20(a2), $2(a0)
  1DC5C  move.l   $24(a2), $6(a0)
  1DC62  addi.w   #$a, $2(a0)
  1DC68  btst.b   #$0, $f(a2)
  1DC6E  bne.b    loc_1DC76
  1DC70  subi.w   #$14, $2(a0)
loc_1DC76:
  1DC76  addi.w   #$ffbc, $6(a0)
  1DC7C  move.b   #$ff, $1f(a0)
  1DC82  move.w   #$1c, $e(a0)
  1DC88  movea.l  a0, a1
  1DC8A  rts
rotina_1DC8C:
  1DC8C  move.w   $d2(a2), d0
  1DC90  moveq    #$0, d2
  1DC92  move.w   $d6(a2), d2
  1DC96  swap     d2
  1DC98  asr.l    #$4, d2
  1DC9A  andi.w   #$7, d0
  1DC9E  add.w    d0, d0
  1DCA0  moveq    #$0, d1
  1DCA2  cmp.b    $1dd04(pc, d0.w), d1
  1DCA6  beq.w    loc_1DCB8
  1DCAA  bmi.w    loc_1DCB6
  1DCAE  move.l   d2, d1
  1DCB0  neg.l    d1
  1DCB2  bra.w    loc_1DCB8
loc_1DCB6:
  1DCB6  move.l   d2, d1
loc_1DCB8:
  1DCB8  move.l   d1, $2e(a2)
  1DCBC  moveq    #$0, d1
  1DCBE  cmp.b    $1dd05(pc, d0.w), d1
  1DCC2  beq.w    loc_1DCD4
  1DCC6  bmi.w    loc_1DCD2
  1DCCA  move.l   d2, d1
  1DCCC  neg.l    d1
  1DCCE  bra.w    loc_1DCD4
loc_1DCD2:
  1DCD2  move.l   d2, d1
loc_1DCD4:
  1DCD4  move.l   d1, $2a(a2)
  1DCD8  move.w   #$ffff, $10(a2)
  1DCDE  move.w   #$6, $ce(a2)
  1DCE4  beq.w    loc_1DD40
  1DCE8  move.w   #$7, $ce(a2)
  1DCEE  beq.w    loc_1DD40
  1DCF2  jsr      aleatorio.l
  1DCF8  cmpi.w   #$3000, d0
  1DCFC  bcc.w    loc_1DD14
  1DD00  bra.w    loc_1DD40
  1DD04  dc       ff00 ff01 0001 0101 0100 01ff 00ff ffff
loc_1DD14:
  1DD14  andi.w   #$1, $e(a2)
  1DD1A  ori.w    #$2, $e(a2)
  1DD20  move.w   #$9, $ce(a2)
  1DD26  move.l   #$fffd0000, $c4(a2)
  1DD2E  move.l   #$421, d0
  1DD34  moveq    #$0, d1
  1DD36  jsr      som_toca.l
  1DD3C  bra.w    loc_1DD7C
loc_1DD40:
  1DD40  andi.w   #$1, $e(a2)
  1DD46  ori.w    #$4, $e(a2)
  1DD4C  move.w   #$a, $ce(a2)
  1DD52  move.l   #$fffb0000, $c4(a2)
  1DD5A  move.l   $2a(a2), d0
  1DD5E  asl.l    #$1, d0
  1DD60  move.l   d0, $2a(a2)
  1DD64  move.l   $2e(a2), d0
  1DD68  asl.l    #$1, d0
  1DD6A  move.l   d0, $2e(a2)
  1DD6E  move.l   #$43b, d0
  1DD74  moveq    #$0, d1
  1DD76  jsr      som_toca.l
loc_1DD7C:
  1DD7C  rts

; ---- estado 03: morto_piscando ----
; Deitado, pisca $3A quadros, soma os pontos e apaga o objeto. Este inimigo usa versao propria da rotina.
loc_1DD7E:
  1DD7E  clr.w    $80(a2)
  1DD82  bset.b   #$1, $de(a2)
  1DD88  bne.b    loc_1DD98
  1DD8A  btst.b   #$2, $de(a2)
  1DD90  beq.b    loc_1DD98
  1DD92  jsr      mata_todos_os_inimigos.l
loc_1DD98:
  1DD98  clr.w    $0(a2)
  1DD9C  sf.b     $1e(a2)
  1DDA0  sf.b     $49(a2)
  1DDA4  move.l   $20(a2), d0
  1DDA8  move.l   $24(a2), d1
  1DDAC  move.w   #$8, d2
  1DDB0  move.w   #$3, d3
  1DDB4  jsr      cria_explosao_b.l
  1DDBA  rts

; ---- estado 04: derrubado ----
; Voa para tras com gravidade, quica, fica deitado (16), levanta (18) e volta para 00 invencivel por alguns quadros ($50). Se perdeu toda a energia vai para 02. Este inimigo usa versao propria da rotina.
loc_1DDBC:
  1DDBC  tst.b    $4a(a2)
  1DDC0  beq.b    loc_1DDC8
  1DDC2  subq.b   #$1, $4a(a2)
  1DDC6  rts
loc_1DDC8:
  1DDC8  btst.b   #$2, $48(a2)
  1DDCE  bne.w    loc_1DE9C
  1DDD2  btst.b   #$3, $48(a2)
  1DDD8  bne.w    loc_1DEF6
  1DDDC  move.w   $92(a2), d0
  1DDE0  btst.b   #$0, $f(a2)
  1DDE6  beq.b    loc_1DDEE
  1DDE8  sub.w    d0, $40(a2)
  1DDEC  bra.b    loc_1DDF2
loc_1DDEE:
  1DDEE  add.w    d0, $40(a2)
loc_1DDF2:
  1DDF2  move.l   $2e(a2), d0
  1DDF6  add.l    d0, $5e(a2)
  1DDFA  addi.l   #$4000, $2e(a2)
  1DE02  bmi.b    loc_1DE0A
  1DE04  tst.w    $5e(a2)
  1DE08  bpl.b    loc_1DE1A
loc_1DE0A:
  1DE0A  btst.b   #$7, $48(a2)
  1DE10  bne.b    loc_1DE14
  1DE12  rts
loc_1DE14:
  1DE14  jmp      golpe_do_corpo_arremessado.l
loc_1DE1A:
  1DE1A  bclr.b   #$4, $49(a2)
  1DE20  bclr.b   #$7, $48(a2)
  1DE26  bne.b    loc_1DE32
  1DE28  jsr      rotina_0EADE.l
  1DE2E  bra.w    loc_1DE64
loc_1DE32:
  1DE32  jsr      rotina_0EAEA.l
  1DE38  move.w   $8e(a2), d0
  1DE3C  sub.w    d0, $80(a2)
  1DE40  bhi.b    loc_1DE64
  1DE42  tst.w    $82(a2)
  1DE46  beq.b    loc_1DE5A
  1DE48  subq.w   #$1, $82(a2)
  1DE4C  addi.w   #$68, $80(a2)
  1DE52  move.w   #$c, $90(a2)
  1DE58  bra.b    loc_1DE64
loc_1DE5A:
  1DE5A  sf.b     $49(a2)
  1DE5E  move.w   #$6, $0(a2)
loc_1DE64:
  1DE64  bset.b   #$3, $49(a2)
  1DE6A  move.w   #$1509, $6c(a2)
  1DE70  asr.w    $92(a2)
  1DE74  bset.b   #$2, $48(a2)
  1DE7A  clr.l    $44(a2)
  1DE7E  move.l   #$ffffffff, $5e(a2)
  1DE86  andi.w   #$1, $e(a2)
  1DE8C  ori.w    #$16, $e(a2)
  1DE92  move.l   #$fffe4000, $2e(a2)
  1DE9A  rts
loc_1DE9C:
  1DE9C  tst.w    $5e(a2)
  1DEA0  bpl.b    loc_1DED0
  1DEA2  move.w   $92(a2), d0
  1DEA6  btst.b   #$0, $f(a2)
  1DEAC  beq.b    loc_1DEB4
  1DEAE  sub.w    d0, $40(a2)
  1DEB2  bra.b    loc_1DEB8
loc_1DEB4:
  1DEB4  add.w    d0, $40(a2)
loc_1DEB8:
  1DEB8  move.l   $2e(a2), d0
  1DEBC  add.l    d0, $5e(a2)
  1DEC0  addi.l   #$4000, $2e(a2)
  1DEC8  bmi.b    loc_1DEF4
  1DECA  tst.w    $5e(a2)
  1DECE  bmi.b    loc_1DEF4
loc_1DED0:
  1DED0  clr.l    $5e(a2)
  1DED4  btst.b   #$0, $1e(a2)
  1DEDA  beq.b    loc_1DEF4
  1DEDC  andi.w   #$1, $e(a2)
  1DEE2  ori.w    #$18, $e(a2)
  1DEE8  bclr.b   #$2, $48(a2)
  1DEEE  bset.b   #$3, $48(a2)
loc_1DEF4:
  1DEF4  rts
loc_1DEF6:
  1DEF6  btst.b   #$0, $1e(a2)
  1DEFC  beq.b    loc_1DF3A
  1DEFE  andi.w   #$1, $e(a2)
  1DF04  ori.w    #$0, $e(a2)
  1DF0A  move.w   #$2, $0(a2)
  1DF10  bclr.b   #$4, $49(a2)
  1DF16  bset.b   #$7, $49(a2)
  1DF1C  bclr.b   #$3, $48(a2)
  1DF22  clr.w    $ce(a2)
  1DF26  clr.w    $d0(a2)
  1DF2A  btst.b   #$3, $de(a2)
  1DF30  beq.b    loc_1DF38
  1DF32  move.w   #$14, $50(a2)
loc_1DF38:
  1DF38  rts
loc_1DF3A:
  1DF3A  cmpi.w   #$1, $16(a2)
  1DF40  bne.b    loc_1DF38
  1DF42  cmpi.w   #$2, $18(a2)
  1DF48  bne.b    loc_1DF38
  1DF4A  move.l   #$ffe00000, $40(a2)
  1DF52  btst.b   #$0, $f(a2)
  1DF58  beq.b    loc_1DF5E
  1DF5A  neg.l    $40(a2)
loc_1DF5E:
  1DF5E  rts

; ---- estado 05: agarrado_de_frente ----
; Preso pelo jogador. A posicao e as animacoes vem do estado do jogador; joelhadas usam 0C. Solta-se se o jogador larga ou apanha. Este inimigo usa versao propria da rotina.
loc_1E3F8:
  1E3F8  btst.b   #$7, $48(a2)
  1E3FE  beq.b    loc_1E452
  1E400  move.w   #$10, $0(a2)
  1E406  sf.b     $4a(a2)
  1E40A  movea.l  $8a(a2), a3
  1E40E  move.w   $c(a3), d2
  1E412  cmpi.w   #$4, d2
  1E416  bne.b    loc_1E426
  1E418  cmpi.w   #$4e, $e(a3)
  1E41E  bcs.b    loc_1E426
  1E420  move.w   #$2a, d0
  1E424  bra.b    loc_1E43E
loc_1E426:
  1E426  cmpi.w   #$0, d2
  1E42A  bne.b    loc_1E43A
  1E42C  cmpi.w   #$50, $e(a3)
  1E432  bcs.b    loc_1E43A
  1E434  move.w   #$2c, d0
  1E438  bra.b    loc_1E43E
loc_1E43A:
  1E43A  move.w   $1e44a(pc, d2.w), d0
loc_1E43E:
  1E43E  andi.w   #$1, $e(a2)
  1E444  or.w     d0, $e(a2)
  1E448  rts
  1E44A  dc       0024 0024 0024 0024
loc_1E452:
  1E452  movea.l  $8a(a2), a3
  1E456  btst.b   #$5, $49(a3)
  1E45C  beq.w    loc_1E512
  1E460  jsr      recebe_golpe.l
  1E466  cmpi.w   #$1a, $0(a3)
  1E46C  bne.b    loc_1E474
  1E46E  subq.b   #$1, $c8(a2)
  1E472  bmi.b    loc_1E4D6
loc_1E474:
  1E474  rts

; ---- estado 06: agarrado_por_tras ----
; Igual a 05, com o jogador as costas (0E). Este inimigo usa versao propria da rotina.
loc_1E476:
  1E476  btst.b   #$7, $48(a2)
  1E47C  beq.b    loc_1E4A8
  1E47E  move.w   #$12, $0(a2)
  1E484  sf.b     $4a(a2)
  1E488  movea.l  $8a(a2), a3
  1E48C  move.w   $c(a3), d2
  1E490  move.w   $1e4a0(pc, d2.w), d0
  1E494  andi.w   #$1, $e(a2)
  1E49A  or.w     d0, $e(a2)
  1E49E  rts
  1E4A0  dc       0028 0026 0028 0026
loc_1E4A8:
  1E4A8  movea.l  $8a(a2), a3
  1E4AC  btst.b   #$5, $49(a3)
  1E4B2  beq.w    loc_1E512
  1E4B6  jsr      recebe_golpe.l
  1E4BC  cmpi.w   #$1c, $0(a3)
  1E4C2  bne.b    loc_1E4D4
  1E4C4  cmpi.b   #$3, $df(a2)
  1E4CA  bcs.w    loc_1E4D4
  1E4CE  subq.b   #$1, $c8(a2)
  1E4D2  bmi.b    loc_1E4D6
loc_1E4D4:
  1E4D4  rts
loc_1E4D6:
  1E4D6  movea.l  $8a(a2), a3
  1E4DA  bclr.b   #$4, $49(a2)
  1E4E0  bclr.b   #$5, $49(a3)
  1E4E6  tst.w    $82(a2)
  1E4EA  bne.b    loc_1E4F8
  1E4EC  cmpi.w   #$10, $80(a2)
  1E4F2  bhi.b    loc_1E4F8
  1E4F4  bra.w    loc_1DD7E
loc_1E4F8:
  1E4F8  move.w   #$14, $50(a2)
  1E4FE  andi.w   #$1, $e(a2)
  1E504  ori.w    #$38, $e(a2)
  1E50A  move.w   #$22, $0(a2)
  1E510  rts
loc_1E512:
  1E512  clr.w    $ce(a2)
  1E516  clr.w    $d0(a2)
  1E51A  bset.b   #$7, $49(a2)
  1E520  bclr.b   #$4, $49(a2)
  1E526  bclr.b   #$5, $49(a2)
  1E52C  andi.w   #$1, $e(a2)
  1E532  ori.w    #$0, $e(a2)
  1E538  move.w   #$2, $0(a2)
  1E53E  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_1D5DE:
  1D5DE  clr.w    d0
  1D5E0  move.b   $df(a2), d0
  1D5E4  cmpi.b   #$a, d0
  1D5E8  bls.b    loc_1D5EE
  1D5EA  move.b   #$a, d0
loc_1D5EE:
  1D5EE  lsl.w    #$5, d0
  1D5F0  lea.l    $1d63c(pc, d0.w), a0
  1D5F4  lea.l    $e0(a2), a1
  1D5F8  moveq    #$1f, d0
loc_1D5FA:
  1D5FA  move.b   (a0)+, (a1)+
  1D5FC  dbra     d0, loc_1D5FA
  1D600  move.w   $ce(a2), d0
  1D604  clr.w    $ce(a2)
  1D608  tst.b    d0
  1D60A  beq.w    loc_1D620
  1D60E  subq.b   #$1, d0
  1D610  beq.w    loc_1D79C
  1D614  subq.b   #$1, d0
  1D616  beq.w    loc_1D7BA
  1D61A  subq.b   #$1, d0
  1D61C  beq.w    loc_1D7E6
loc_1D620:
  1D620  bclr.b   #$0, $de(a2)
  1D626  move.w   #$2, $0(a2)
  1D62C  andi.w   #$1, $e(a2)
  1D632  ori.w    #$0, $e(a2)
  1D638  bra.w    loc_1D812
  1D63C  dc       0a0f 0f14 6300 3c28 281e 0804 2808 0458 2832 3208 3228 0a04 1e1e 0804 5a50 6300
  1D65C  dc       0a0f 0f14 6300 2828 281e 0a04 280a 0458 2832 320a 321e 0c04 1e1e 0a04 3c32 5000
  1D67C  dc       0a0f 0f14 6300 1e28 281e 0e04 2810 0858 2832 3210 5046 1704 1e1e 1004 1810 4608
  1D69C  dc       0a0f 0f14 6300 1e1e 281e 0e04 2814 0858 2832 3210 5046 1704 1e1e 1004 140e 3c10
  1D6BC  dc       0a0f 140f 6300 1e1e 281e 0e04 2816 0850 2832 3210 3c3c 1804 1e1e 1004 120c 2820
  1D6DC  dc       0a0f 140f 6300 1e1e 281e 0e04 2818 0850 2832 3210 3c3c 1804 1e1e 1004 0f0a 1e30
  1D6FC  dc       0a14 190a 6300 1e14 281e 0e04 3219 0850 2832 3210 2832 1904 1e1e 1004 0c08 1950
  1D71C  dc       0a14 1e0a 6300 1414 281e 0e04 321a 0850 2832 3210 2832 1904 1e1e 1004 0906 1470
  1D73C  dc       0a14 1e0a 6300 1414 281e 0e04 3c1b 0850 2832 3210 2832 1904 1e1e 1004 0604 10a0
  1D75C  dc       0a14 1e0a 6300 140a 281e 0e04 3c1c 0850 2832 3210 2832 1904 1e1e 1004 0202 0ac0
  1D77C  dc       0a14 1e0a 6300 140a 281e 0e04 3c1c 0850 2832 3210 2832 1904 1e1e 1004 0101 04e0
loc_1D79C:
  1D79C  bclr.b   #$0, $de(a2)
  1D7A2  move.w   #$16, $0(a2)
  1D7A8  andi.w   #$1, $e(a2)
  1D7AE  ori.w    #$0, $e(a2)
  1D7B4  jmp      estado_espera_jogador.l
loc_1D7BA:
  1D7BA  move.l   #$ff000000, $5e(a2)
  1D7C2  addi.l   #$ff000000, $6(a2)
  1D7CA  bset.b   #$7, $a(a2)
  1D7D0  move.w   #$24, $0(a2)
  1D7D6  andi.w   #$1, $e(a2)
  1D7DC  ori.w    #$0, $e(a2)
  1D7E2  bra.w    loc_1E576
loc_1D7E6:
  1D7E6  move.l   #$ff000000, $5e(a2)
  1D7EE  addi.l   #$ff000000, $6(a2)
  1D7F6  bset.b   #$7, $a(a2)
  1D7FC  move.w   #$26, $0(a2)
  1D802  andi.w   #$1, $e(a2)
  1D808  ori.w    #$0, $e(a2)
  1D80E  bra.w    loc_1E59C

; ---- estado 0B: braco_de_mola_reto ----
; A bola de espinhos sai reta: 10 quadros indo e 10 voltando; a distancia vem da tabela 0x1E626 (potencia de 2) e 3 elos sao desenhados entre a bola e o corpo.
loc_1E08A:
  1E08A  jsr      recebe_golpe.l
  1E090  jsr      confere_agarrao.l
  1E096  move.b   $1f(a2), d0
  1E09A  ext.w    d0
  1E09C  lsl.w    #$5, d0
  1E09E  lea.l    $fa00.w, a0
  1E0A2  lea.l    (a0, d0.w), a0
  1E0A6  bsr.w    rotina_1E33E
  1E0AA  addq.w   #$1, $d0(a2)
  1E0AE  move.w   $d0(a2), d4
  1E0B2  cmpi.w   #$9, d4
  1E0B6  bls.w    loc_1E0CE
  1E0BA  cmpi.w   #$13, d4
  1E0BE  bls.w    loc_1E0E6
  1E0C2  jsr      apaga_elos.l
  1E0C8  bra.w    loc_1E034
  1E0CC  dc       4e75
loc_1E0CE:
  1E0CE  moveq    #$9, d0
  1E0D0  sub.w    d4, d0
  1E0D2  lsl.w    #$1, d0
  1E0D4  lea.l    $1e626(pc), a1
  1E0D8  moveq    #$0, d1
  1E0DA  move.w   (a1, d0.w), d1
  1E0DE  divu.w   #$128, d1
  1E0E2  bra.w    rotina_1E196
loc_1E0E6:
  1E0E6  move.w   d4, d0
  1E0E8  subi.w   #$a, d0
  1E0EC  lsl.w    #$1, d0
  1E0EE  lea.l    $1e626(pc), a1
  1E0F2  moveq    #$0, d1
  1E0F4  move.w   (a1, d0.w), d1
  1E0F8  divu.w   #$128, d1
  1E0FC  bra.w    rotina_1E196

; ---- estado 0C: braco_de_mola_diagonal ----
; Igual a 0B, subindo na diagonal: golpe contra quem pula.
loc_1E100:
  1E100  jsr      recebe_golpe.l
  1E106  jsr      confere_agarrao.l
  1E10C  move.b   $1f(a2), d0
  1E110  ext.w    d0
  1E112  lsl.w    #$5, d0
  1E114  lea.l    $fa00.w, a0
  1E118  lea.l    (a0, d0.w), a0
  1E11C  bsr.w    rotina_1E33E
  1E120  addq.w   #$1, $d0(a2)
  1E124  move.w   $d0(a2), d4
  1E128  cmpi.w   #$9, d4
  1E12C  bls.w    loc_1E144
  1E130  cmpi.w   #$13, d4
  1E134  bls.w    loc_1E16C
  1E138  jsr      apaga_elos.l
  1E13E  bra.w    loc_1E034
  1E142  dc       4e75
loc_1E144:
  1E144  moveq    #$9, d0
  1E146  sub.w    d4, d0
  1E148  lsl.w    #$1, d0
  1E14A  lea.l    $1e626(pc), a1
  1E14E  moveq    #$0, d1
  1E150  move.w   (a1, d0.w), d1
  1E154  move.l   d1, d5
  1E156  move.l   a0, d6
  1E158  divu.w   #$128, d1
  1E15C  bsr.w    rotina_1E196
  1E160  move.l   d5, d1
  1E162  movea.l  d6, a0
  1E164  divu.w   #$159, d1
  1E168  bra.w    loc_1E1E6
loc_1E16C:
  1E16C  move.w   d4, d0
  1E16E  subi.w   #$a, d0
  1E172  lsl.w    #$1, d0
  1E174  lea.l    $1e626(pc), a1
  1E178  moveq    #$0, d1
  1E17A  move.w   (a1, d0.w), d1
  1E17E  move.l   d1, d5
  1E180  move.l   a0, d6
  1E182  divu.w   #$128, d1
  1E186  bsr.w    rotina_1E196
  1E18A  move.l   d5, d1
  1E18C  movea.l  d6, a0
  1E18E  divu.w   #$159, d1
  1E192  bra.w    loc_1E1E6
rotina_1E196:
  1E196  moveq    #$50, d0
  1E198  sub.w    d1, d0
  1E19A  subi.w   #$a, d0
  1E19E  move.w   d0, d1
  1E1A0  bsr.w    rotina_1E1CA
  1E1A4  lsr.w    #$2, d1
  1E1A6  move.w   d1, d2
  1E1A8  move.w   d1, d0
  1E1AA  bsr.w    rotina_1E1BA
  1E1AE  add.w    d2, d1
  1E1B0  move.w   d1, d0
  1E1B2  bsr.w    rotina_1E1BA
  1E1B6  add.w    d2, d1
  1E1B8  move.w   d1, d0
rotina_1E1BA:
  1E1BA  move.b   $1f(a0), d3
  1E1BE  ext.w    d3
  1E1C0  lsl.w    #$5, d3
  1E1C2  lea.l    $fa00.w, a0
  1E1C6  lea.l    (a0, d3.w), a0
rotina_1E1CA:
  1E1CA  addi.w   #$a, d0
  1E1CE  swap     d0
  1E1D0  clr.w    d0
  1E1D2  btst.b   #$0, $f(a2)
  1E1D8  bne.b    loc_1E1DC
  1E1DA  neg.l    d0
loc_1E1DC:
  1E1DC  add.l    $20(a2), d0
  1E1E0  move.l   d0, $2(a0)
  1E1E4  rts
loc_1E1E6:
  1E1E6  move.w   #$80, d0
  1E1EA  sub.w    d1, d0
  1E1EC  subi.w   #$44, d0
  1E1F0  move.w   d0, d1
  1E1F2  bsr.w    rotina_1E21C
  1E1F6  lsr.w    #$2, d1
  1E1F8  move.w   d1, d2
  1E1FA  move.w   d1, d0
  1E1FC  bsr.w    rotina_1E20C
  1E200  add.w    d2, d1
  1E202  move.w   d1, d0
  1E204  bsr.w    rotina_1E20C
  1E208  add.w    d2, d1
  1E20A  move.w   d1, d0
rotina_1E20C:
  1E20C  move.b   $1f(a0), d3
  1E210  ext.w    d3
  1E212  lsl.w    #$5, d3
  1E214  lea.l    $fa00.w, a0
  1E218  lea.l    (a0, d3.w), a0
rotina_1E21C:
  1E21C  addi.w   #$44, d0
  1E220  swap     d0
  1E222  clr.w    d0
  1E224  neg.l    d0
  1E226  add.l    $24(a2), d0
  1E22A  move.l   d0, $6(a0)
  1E22E  rts

; ---- estado 0D: bola_giratoria ----
; A bola gira em volta do corpo: angulo em 36 passos (seno em 0x1E646), raio de 1760 diminuindo 24 por quadro.
loc_1E230:
  1E230  jsr      recebe_golpe.l
  1E236  jsr      confere_agarrao.l
  1E23C  move.b   $1f(a2), d0
  1E240  ext.w    d0
  1E242  lsl.w    #$5, d0
  1E244  lea.l    $fa00.w, a0
  1E248  lea.l    (a0, d0.w), a0
  1E24C  bsr.w    rotina_1E33E
  1E250  moveq    #$1, d0
  1E252  btst.b   #$0, $f(a2)
  1E258  bne.b    loc_1E25C
  1E25A  neg.w    d0
loc_1E25C:
  1E25C  add.w    d0, $d2(a2)
  1E260  bmi.b    loc_1E274
  1E262  cmpi.w   #$24, $d2(a2)
  1E268  bcs.b    loc_1E27A
  1E26A  subi.w   #$24, $d2(a2)
  1E270  bra.w    loc_1E27A
loc_1E274:
  1E274  addi.w   #$24, $d2(a2)
loc_1E27A:
  1E27A  moveq    #$18, d0
  1E27C  tst.w    $ce(a2)
  1E280  beq.b    loc_1E284
  1E282  neg.w    d0
loc_1E284:
  1E284  add.w    d0, $d0(a2)
  1E288  cmpi.w   #$6e0, $d0(a2)
  1E28E  bgt.b    loc_1E2A2
  1E290  cmpi.w   #$a0, $d0(a2)
  1E296  bge.b    loc_1E2AC
  1E298  jsr      apaga_elos.l
  1E29E  bra.w    loc_1E034
loc_1E2A2:
  1E2A2  addq.w   #$1, $ce(a2)
  1E2A6  move.w   #$6e0, $d0(a2)
loc_1E2AC:
  1E2AC  move.w   $d2(a2), d0
  1E2B0  lea.l    $1e646(pc), a1
  1E2B4  move.b   (a1, d0.w), d1
  1E2B8  move.b   $9(a1, d0.w), d2
  1E2BC  ext.w    d1
  1E2BE  ext.w    d2
  1E2C0  move.w   $d0(a2), d0
  1E2C4  muls.w   d0, d1
  1E2C6  muls.w   d0, d2
  1E2C8  asr.l    #$6, d1
  1E2CA  asr.l    #$6, d2
  1E2CC  asr.l    #$5, d1
  1E2CE  asr.l    #$4, d2
  1E2D0  swap     d1
  1E2D2  swap     d2
  1E2D4  clr.w    d1
  1E2D6  clr.w    d2
  1E2D8  move.l   #$b0000, d0
  1E2DE  btst.b   #$0, $f(a2)
  1E2E4  bne.b    loc_1E2E8
  1E2E6  neg.l    d0
loc_1E2E8:
  1E2E8  move.l   d1, d4
  1E2EA  move.l   d2, d5
  1E2EC  asr.l    #$2, d4
  1E2EE  asr.l    #$2, d5
  1E2F0  move.l   d4, d6
  1E2F2  move.l   d5, d7
  1E2F4  bsr.w    rotina_1E324
  1E2F8  move.l   d4, d1
  1E2FA  move.l   d5, d2
  1E2FC  bsr.w    rotina_1E314
  1E300  add.l    d6, d4
  1E302  add.l    d7, d5
  1E304  move.l   d4, d1
  1E306  move.l   d5, d2
  1E308  bsr.w    rotina_1E314
  1E30C  add.l    d6, d4
  1E30E  add.l    d7, d5
  1E310  move.l   d4, d1
  1E312  move.l   d5, d2
rotina_1E314:
  1E314  move.b   $1f(a0), d3
  1E318  ext.w    d3
  1E31A  lsl.w    #$5, d3
  1E31C  lea.l    $fa00.w, a0
  1E320  lea.l    (a0, d3.w), a0
rotina_1E324:
  1E324  add.l    d0, d2
  1E326  subi.l   #$440000, d1
  1E32C  add.l    $20(a2), d2
  1E330  move.l   d2, $2(a0)
  1E334  add.l    $24(a2), d1
  1E338  move.l   d1, $6(a0)
  1E33C  rts
rotina_1E33E:
  1E33E  movea.l  a0, a1
  1E340  jsr      aloca_objeto.l
  1E346  bcs.w    loc_1E3F4
  1E34A  sf.b     $32(a0)
  1E34E  bset.b   #$1, $32(a0)
  1E354  move.l   $2(a1), $2(a0)
  1E35A  move.l   $2(a1), $20(a0)
  1E360  move.l   $24(a2), d0
  1E364  move.l   d0, $24(a0)
  1E368  move.l   $6(a1), d1
  1E36C  move.l   d1, $6(a0)
  1E370  sub.l    d0, d1
  1E372  move.l   d1, $5e(a0)
  1E376  move.l   a2, $34(a0)
  1E37A  move.w   #$8, $66(a0)
  1E380  move.w   #$8, $68(a0)
  1E386  move.w   #$8, $6a(a0)
  1E38C  move.w   #$14, $28(a0)
  1E392  move.w   $e(a2), $e(a0)
  1E398  clr.b    $4a(a0)
  1E39C  exg.l    a0, a2
  1E39E  jsr      golpe_de_projetil.l
  1E3A4  exg.l    a0, a2
  1E3A6  tst.b    $4a(a0)
  1E3AA  beq.b    loc_1E3E8
  1E3AC  bset.b   #$3, $49(a2)
  1E3B2  move.w   #$703, $6c(a2)
  1E3B8  move.w   $2(a1), d0
  1E3BC  sub.w    $20(a2), d0
  1E3C0  btst.b   #$0, $f(a2)
  1E3C6  bne.b    loc_1E3CA
  1E3C8  neg.w    d0
loc_1E3CA:
  1E3CA  move.w   d0, $6e(a2)
  1E3CE  move.w   $24(a2), d0
  1E3D2  sub.w    $6(a1), d0
  1E3D6  move.w   d0, $70(a2)
  1E3DA  move.l   #$441, d0
  1E3E0  moveq    #$0, d1
  1E3E2  jsr      som_toca.l
loc_1E3E8:
  1E3E8  clr.w    $0(a0)
  1E3EC  sf.b     $49(a0)
  1E3F0  sf.b     $1e(a0)
loc_1E3F4:
  1E3F4  movea.l  a1, a0
  1E3F6  rts

; ---- estado 0E: atira ----
; Agacha (34) e no quadro 9 cria um projetil (20) a 16 px por quadro, som 0x43E, dano 0x14.
loc_1DF60:
  1DF60  jsr      recebe_golpe.l
  1DF66  jsr      confere_agarrao.l
  1DF6C  cmpi.w   #$1, $16(a2)
  1DF72  bne.b    loc_1DF7C
  1DF74  cmpi.w   #$9, $18(a2)
  1DF7A  beq.b    loc_1DF88
loc_1DF7C:
  1DF7C  btst.b   #$0, $1e(a2)
  1DF82  bne.w    loc_1E034
  1DF86  rts
loc_1DF88:
  1DF88  jsr      aloca_objeto.l
  1DF8E  bcs.w    loc_1DF7C
  1DF92  move.l   a2, $34(a0)
  1DF96  move.w   #$2c, $c(a0)
  1DF9C  move.w   $a(a2), $a(a0)
  1DFA2  andi.w   #$9fff, $a(a0)
  1DFA8  move.b   #$1c, $1e(a0)
  1DFAE  bset.b   #$1, $32(a0)
  1DFB4  move.l   #$ffeb0000, d0
  1DFBA  move.l   #$ffca0000, d1
  1DFC0  jsr      posiciona_objeto_na_mao.l
  1DFC6  moveq    #$20, d0
  1DFC8  jsr      define_sombra.l
  1DFCE  move.w   #$20, $0(a0)
  1DFD4  move.w   #$10, $66(a0)
  1DFDA  move.w   #$2, $68(a0)
  1DFE0  move.w   #$8, $6a(a0)
  1DFE6  move.w   #$14, $28(a0)
  1DFEC  move.l   #$fff00000, $2a(a0)
  1DFF4  andi.w   #$fffe, $e(a0)
  1DFFA  btst.b   #$0, $f(a2)
  1E000  beq.b    loc_1E00C
  1E002  neg.l    $2a(a0)
  1E006  ori.w    #$1, $e(a0)
loc_1E00C:
  1E00C  move.l   $5a(a0), d0
  1E010  clr.l    $5a(a0)
  1E014  add.l    d0, $20(a0)
  1E018  add.l    d0, $2(a0)
  1E01C  move.b   #$3c, $52(a0)
  1E022  move.l   #$43e, d0
  1E028  moveq    #$0, d1
  1E02A  jsr      som_toca.l
  1E030  bra.w    loc_1DF7C
loc_1E034:
  1E034  andi.w   #$1, $e(a2)
  1E03A  ori.w    #$0, $e(a2)
  1E040  move.w   #$2, $0(a2)
  1E046  clr.w    $ce(a2)
  1E04A  clr.w    $d0(a2)
  1E04E  rts

; ---- estado 0F: projetil ----
; O tiro: anda reto ate 60 quadros ou bater no cenario.
loc_1E050:
  1E050  jsr      golpe_de_projetil.l
  1E056  move.l   $2a(a2), $40(a2)
  1E05C  subq.b   #$1, $52(a2)
  1E060  beq.w    loc_1E07C
  1E064  jsr      testa_parede.l
  1E06A  bcs.w    loc_1E07C
  1E06E  jsr      limites_do_cenario.l
  1E074  tst.b    d5
  1E076  bne.w    loc_1E07C
  1E07A  rts
loc_1E07C:
  1E07C  clr.w    $0(a2)
  1E080  sf.b     $49(a2)
  1E084  sf.b     $1e(a2)
  1E088  rts

; ---- estado 10: choque ----
; Descarga em volta do corpo (38); quem encosta fica eletrocutado (animacao 1A do jogador).
loc_1E540:
  1E540  jsr      recebe_golpe.l
  1E546  jsr      confere_agarrao.l
  1E54C  btst.b   #$0, $1e(a2)
  1E552  bne.w    loc_1E034
  1E556  jsr      aplica_golpe.l
  1E55C  btst.b   #$1, $49(a2)
  1E562  beq.b    loc_1E574
  1E564  movea.l  $86(a2), a0
  1E568  andi.w   #$1, $e(a0)
  1E56E  ori.w    #$1a, $e(a0)
loc_1E574:
  1E574  rts

; ---- estado 11: espera_na_esteira ----
; Espera o jogador a 80 px.
loc_1E576:
  1E576  move.w   $fc22.w, d0
  1E57A  add.w    $20(a2), d0
  1E57E  cmpi.w   #$10, d0
  1E582  blt.w    loc_1E59C
  1E586  jsr      alvo_mais_proximo.l
  1E58C  bcs.b    loc_1E594
  1E58E  cmpi.w   #$50, d2
  1E592  bls.b    loc_1E59C
loc_1E594:
  1E594  bset.b   #$4, $de(a2)
  1E59A  rts

; ---- estado 12: acorda ----
; Liga e salta (06).
loc_1E59C:
  1E59C  bclr.b   #$0, $de(a2)
  1E5A2  bclr.b   #$7, $a(a2)
  1E5A8  move.w   #$28, $0(a2)
  1E5AE  andi.w   #$1, $e(a2)
  1E5B4  ori.w    #$6, $e(a2)
  1E5BA  clr.l    $2a(a2)
  1E5BE  clr.l    $2e(a2)
  1E5C2  rts

; ---- estado 13: cai ----
; Cai com o som 0x426 e comeca.
loc_1E5C4:
  1E5C4  jsr      recebe_golpe.l
  1E5CA  jsr      confere_agarrao.l
  1E5D0  btst.b   #$0, $1e(a2)
  1E5D6  bne.w    loc_1E034
  1E5DA  cmpi.w   #$6, $18(a2)
  1E5E0  bne.b    loc_1E624
  1E5E2  move.l   $2a(a2), $40(a2)
  1E5E8  move.l   $2e(a2), d0
  1E5EC  addi.l   #$6000, $2e(a2)
  1E5F4  add.l    d0, $5e(a2)
  1E5F8  bmi.b    loc_1E624
  1E5FA  clr.l    $5e(a2)
  1E5FE  clr.l    $40(a2)
  1E602  clr.l    $2a(a2)
  1E606  clr.l    $2e(a2)
  1E60A  move.w   #$1, $16(a2)
  1E610  move.b   #$1f, $fc4c.w
  1E616  move.l   #$426, d0
  1E61C  moveq    #$0, d1
  1E61E  jsr      som_toca.l
loc_1E624:
  1E624  rts
  1E626  dc       0000 0100 0400 0900 1000 1900 2400 3100 4000 5100 6400 7900 9000 a900 c400 e100
  1E646  dc       000a 1520 2831 373c 3e40 3e3c 3731 2820 150a 00f6 ebe0 d8cf c9c4 c2c0 c2c4 c9cf
  1E666  dc       d8e0 ebf6 000a 1520 2831 373c 3e00
