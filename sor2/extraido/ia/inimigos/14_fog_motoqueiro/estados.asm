; Fog (motoqueiro) (tipo 14) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Fog a pe. Soco curto (0A), soco duplo (17), golpe forte (18), agarra (0D). Ou esta na moto, se a entrada mandou.
loc_1C5CA:
  1C5CA  bclr.b   #$0, $de(a2)
  1C5D0  jsr      recebe_golpe.l
  1C5D6  jsr      confere_agarrao.l
  1C5DC  jsr      alvo_vulneravel_mais_proximo.l
  1C5E2  bcs.w    loc_1C622
  1C5E6  jsr      vira_para_o_alvo.l
loc_1C5EC:
  1C5EC  move.w   $ce(a2), d4
  1C5F0  add.w    d4, d4
  1C5F2  lea.l    $1c5fa(pc, d4.w), a1
  1C5F6  adda.w   (a1), a1
  1C5F8  jmp      (a1)
  1C5FA  dc       0078 00f4 00e4 009a 0086 00b2 00c6 000c 010e 011a 0158 01a4 01e2
  1C614  jsr      tatica_5_foge.l
  1C61A  jsr      alvo_mais_proximo.l
  1C620  bra.b    loc_1C5EC
loc_1C622:
  1C622  jsr      alvo_mais_proximo.l
  1C628  bcs.w    loc_1C656
  1C62C  jsr      vira_para_o_alvo.l
  1C632  move.w   #$2, $d0(a2)
  1C638  move.w   #$50, d0
  1C63C  jsr      direcao_mantendo_distancia.l
  1C642  bcs.b    loc_1C672
  1C644  tst.w    d0
  1C646  bmi.b    loc_1C672
  1C648  move.w   d0, $d2(a2)
  1C64C  move.w   #$c, $d6(a2)
  1C652  bra.w    loc_1C718
loc_1C656:
  1C656  cmpi.w   #$1, $d0(a2)
  1C65C  beq.b    loc_1C66C
  1C65E  move.w   $ce(a2), d0
  1C662  beq.w    loc_1C672
  1C666  subq.w   #$1, d0
  1C668  beq.w    loc_1C718
loc_1C66C:
  1C66C  jmp      volta_para_a_tela.l
loc_1C672:
  1C672  andi.w   #$1, $e(a2)
  1C678  ori.w    #$0, $e(a2)
loc_1C67E:
  1C67E  subq.w   #$1, $d0(a2)
  1C682  bmi.w    loc_1C836
  1C686  rts
  1C688  move.w   $d4(a2), d0
  1C68C  jsr      direcao_circundando.l
  1C692  move.w   d0, $d2(a2)
  1C696  bra.w    loc_1C6F0
  1C69A  move.w   $d4(a2), d0
  1C69E  jsr      direcao_mantendo_distancia.l
  1C6A4  bcs.w    loc_1C672
  1C6A8  tst.w    d0
  1C6AA  bmi.w    loc_1C672
  1C6AE  move.w   d0, $d2(a2)
  1C6B2  bra.w    loc_1C6F0
  1C6B6  jsr      direcao_para_o_alvo.l
  1C6BC  bcs.w    loc_1C672
  1C6C0  bchg.b   #$2, d0
  1C6C4  move.w   d0, $d2(a2)
  1C6C8  bra.w    loc_1C718
  1C6CC  jsr      direcao_para_o_alvo.l
  1C6D2  bcs.w    loc_1C672
  1C6D6  add.w    $d4(a2), d0
  1C6DA  move.w   d0, $d2(a2)
  1C6DE  bra.w    loc_1C718
  1C6E2  jsr      direcao_para_o_alvo.l
  1C6E8  bcs.w    loc_1C672
  1C6EC  move.w   d0, $d2(a2)
loc_1C6F0:
  1C6F0  btst.b   #$4, $49(a0)
  1C6F6  beq.b    loc_1C6FE
  1C6F8  jmp      tatica_2.l
loc_1C6FE:
  1C6FE  btst.b   #$7, $49(a0)
  1C704  beq.w    loc_1C718
  1C708  cmpi.w   #$7, d3
  1C70C  bhi.w    loc_1C718
  1C710  cmpi.w   #$38, d2
  1C714  bcs.w    loc_1C836
loc_1C718:
  1C718  move.w   #$2, d3
  1C71C  jsr      anda_na_direcao.l
  1C722  bra.w    loc_1C67E
  1C726  subq.w   #$1, $d0(a2)
  1C72A  bpl.w    loc_1C7B2
  1C72E  addq.w   #$1, $ce(a2)
  1C732  move.b   $fc(a2), d0
  1C736  jsr      aleatorio_mais_menos.l
  1C73C  add.b    $fc(a2), d0
  1C740  move.w   d0, $d0(a2)
  1C744  move.w   #$16, $0(a2)
  1C74A  andi.w   #$1, $e(a2)
  1C750  ori.w    #$38, $e(a2)
  1C756  move.l   #$74c, d0
  1C75C  moveq    #$0, d1
  1C75E  jsr      som_toca.l
  1C764  rts
  1C766  cmpi.w   #$7, d3
  1C76A  bhi.w    loc_1C836
  1C76E  cmpi.w   #$2c, d2
  1C772  bhi.w    loc_1C836
  1C776  subq.w   #$1, $d0(a2)
  1C77A  bpl.b    loc_1C7B2
  1C77C  addq.w   #$1, $ce(a2)
  1C780  move.b   $fd(a2), d0
  1C784  jsr      aleatorio_mais_menos.l
  1C78A  add.b    $fd(a2), d0
  1C78E  move.w   d0, $d0(a2)
  1C792  move.w   #$16, $0(a2)
  1C798  andi.w   #$1, $e(a2)
  1C79E  ori.w    #$38, $e(a2)
  1C7A4  move.l   #$74c, d0
  1C7AA  moveq    #$0, d1
  1C7AC  jsr      som_toca.l
loc_1C7B2:
  1C7B2  rts
  1C7B4  cmpi.w   #$7, d3
  1C7B8  bhi.w    loc_1C836
  1C7BC  cmpi.w   #$38, d2
  1C7C0  bhi.w    loc_1C836
  1C7C4  subq.w   #$1, $d0(a2)
  1C7C8  bpl.b    loc_1C7B2
  1C7CA  clr.w    $ce(a2)
  1C7CE  clr.w    $d0(a2)
  1C7D2  move.w   #$30, $0(a2)
  1C7D8  andi.w   #$1, $e(a2)
  1C7DE  ori.w    #$3a, $e(a2)
  1C7E4  move.l   #$74c, d0
  1C7EA  moveq    #$0, d1
  1C7EC  jsr      som_toca.l
  1C7F2  rts
  1C7F4  cmpi.w   #$7, d3
  1C7F8  bhi.w    loc_1C836
  1C7FC  cmpi.w   #$4b, d2
  1C800  bhi.w    loc_1C836
  1C804  subq.w   #$1, $d0(a2)
  1C808  bpl.w    loc_1C7B2
  1C80C  clr.w    $ce(a2)
  1C810  clr.w    $d0(a2)
  1C814  move.w   #$32, $0(a2)
  1C81A  andi.w   #$1, $e(a2)
  1C820  ori.w    #$3c, $e(a2)
  1C826  move.l   #$423, d0
  1C82C  moveq    #$0, d1
  1C82E  jsr      som_toca.l
  1C834  rts
loc_1C836:
  1C836  btst.b   #$0, $32(a2)
  1C83C  bne.b    loc_1C870
  1C83E  jsr      quebravel_a_frente.l
  1C844  bcc.b    loc_1C870
  1C846  cmpi.w   #$3e, $c(a3)
  1C84C  bne.b    loc_1C870
  1C84E  jsr      chuta_quebravel.l
  1C854  clr.w    $ce(a2)
  1C858  clr.w    $d0(a2)
  1C85C  move.w   #$46, $0(a2)
  1C862  andi.w   #$1, $e(a2)
  1C868  ori.w    #$20, $e(a2)
  1C86E  rts
loc_1C870:
  1C870  jsr      alvo_vulneravel_mais_proximo.l
  1C876  bcc.b    loc_1C87E
  1C878  jmp      tatica_0_parado.l
loc_1C87E:
  1C87E  btst.b   #$4, $49(a0)
  1C884  beq.b    loc_1C88C
  1C886  jmp      tatica_2.l
loc_1C88C:
  1C88C  cmpi.w   #$b8, d0
  1C890  bls.b    loc_1C898
  1C892  jmp      tatica_6_aproxima.l
loc_1C898:
  1C898  cmpi.w   #$1a, d0
  1C89C  bcs.w    loc_1C966
  1C8A0  cmpi.w   #$7, d3
  1C8A4  bhi.b    loc_1C8D6
  1C8A6  btst.b   #$7, $49(a0)
  1C8AC  beq.b    loc_1C8D6
  1C8AE  btst.b   #$0, $32(a2)
  1C8B4  beq.b    loc_1C8C2
  1C8B6  cmpi.w   #$4b, d2
  1C8BA  bcs.w    loc_1C946
  1C8BE  bra.w    loc_1C8DE
loc_1C8C2:
  1C8C2  cmpi.w   #$2c, d2
  1C8C6  bcs.w    loc_1C912
  1C8CA  cmpi.w   #$38, d2
  1C8CE  bcs.w    loc_1C92C
  1C8D2  bra.w    loc_1C8DE
loc_1C8D6:
  1C8D6  jsr      sorteia_tatica.l
  1C8DC  rts
loc_1C8DE:
  1C8DE  move.w   #$8, $ce(a2)
  1C8E4  move.w   #$10, $d6(a2)
  1C8EA  cmpi.w   #$1, d3
  1C8EE  bhi.b    loc_1C8F4
  1C8F0  move.b   $fc11.w, d1
loc_1C8F4:
  1C8F4  andi.w   #$2, d1
  1C8F8  add.w    d1, d1
  1C8FA  move.w   d1, $d2(a2)
  1C8FE  move.w   #$14, d0
  1C902  jsr      aleatorio_ate.l
  1C908  addi.w   #$f, d0
  1C90C  move.w   d0, $d0(a2)
  1C910  rts
loc_1C912:
  1C912  move.w   #$9, $ce(a2)
  1C918  move.b   $fc(a2), d0
  1C91C  jsr      aleatorio_mais_menos.l
  1C922  add.b    $fc(a2), d0
  1C926  move.w   d0, $d0(a2)
  1C92A  rts
loc_1C92C:
  1C92C  move.w   #$b, $ce(a2)
  1C932  move.b   $fd(a2), d0
  1C936  jsr      aleatorio_mais_menos.l
  1C93C  add.b    $fd(a2), d0
  1C940  move.w   d0, $d0(a2)
  1C944  rts
loc_1C946:
  1C946  move.w   #$c, $ce(a2)
  1C94C  move.b   $fd(a2), d0
  1C950  jsr      aleatorio_mais_menos.l
  1C956  add.b    $fd(a2), d0
  1C95A  move.w   d0, $d0(a2)
  1C95E  rts
loc_1C960:
  1C960  jmp      tatica_5_foge.l
loc_1C966:
  1C966  btst.b   #$7, $49(a0)
  1C96C  beq.w    loc_1C960
  1C970  btst.b   #$4, $49(a0)
  1C976  bne.w    loc_1C960
  1C97A  btst.b   #$5, $49(a0)
  1C980  bne.w    loc_1C960
  1C984  tst.w    $5e(a0)
  1C988  bne.w    loc_1C960
  1C98C  jsr      aleatorio.l
  1C992  cmp.b    $fe(a2), d0
  1C996  bcc.w    loc_1C8D6
  1C99A  bclr.b   #$0, $49(a0)
  1C9A0  btst.b   #$0, $f(a2)
  1C9A6  bne.b    loc_1C9AE
  1C9A8  bset.b   #$0, $49(a0)
loc_1C9AE:
  1C9AE  bset.b   #$5, $49(a2)
  1C9B4  bset.b   #$4, $49(a0)
  1C9BA  move.l   a0, $86(a2)
  1C9BE  clr.l    $8a(a2)
  1C9C2  move.l   a2, $8a(a0)
  1C9C6  clr.l    $86(a0)
  1C9CA  exg.l    a0, a2
  1C9CC  andi.w   #$1, $e(a2)
  1C9D2  ori.w    #$e, $e(a2)
  1C9D8  move.w   #$e, $0(a2)
  1C9DE  exg.l    a0, a2
  1C9E0  move.w   $e(a2), d0
  1C9E4  andi.w   #$1, d0
  1C9E8  andi.w   #$fffe, $e(a0)
  1C9EE  or.w     d0, $e(a0)
  1C9F2  move.w   #$3c, $d0(a2)
  1C9F8  clr.w    $ce(a2)
  1C9FC  jsr      confere_agarrao.l
  1CA02  rts

; ---- estado 01: atingido ----
; Levou golpe: anda para tras com o recuo $92, toca a animacao de dano 10 ou 12 e desconta a energia. Sem energia vai para 02; golpe que derruba (bit 6 de $49) vai para 04; se foi agarrado, 05; senao volta para 00. Este inimigo usa versao propria da rotina.
loc_1CFEC:
  1CFEC  tst.b    $ca(a2)
  1CFF0  bne.b    loc_1D010
  1CFF2  jmp      estado_atingido.l

; ---- estado 02: morto_voando ----
; Ultimo golpe: grita (0x20A ou 0x20B; 0x217 em alguns), voa para tras e quica no chao. No fim vai para 03. Este inimigo usa versao propria da rotina.
loc_1CFF8:
  1CFF8  tst.b    $ca(a2)
  1CFFC  bne.b    loc_1D03C
  1CFFE  jmp      estado_morto_voando.l

; ---- estado 04: derrubado ----
; Voa para tras com gravidade, quica, fica deitado (16), levanta (18) e volta para 00 invencivel por alguns quadros ($50). Se perdeu toda a energia vai para 02. Este inimigo usa versao propria da rotina.
loc_1D004:
  1D004  tst.b    $ca(a2)
  1D008  bne.b    loc_1D046
  1D00A  jmp      estado_derrubado.l
loc_1D010:
  1D010  bsr.w    rotina_1D050
  1D014  bclr.b   #$6, $49(a2)
  1D01A  bclr.b   #$7, $49(a2)
  1D020  sf.b     $48(a2)
  1D024  andi.w   #$1, $e(a2)
  1D02A  ori.w    #$14, $e(a2)
  1D030  move.w   #$a, $0(a2)
  1D036  jmp      estado_derrubado.l
loc_1D03C:
  1D03C  bsr.w    rotina_1D050
  1D040  jmp      estado_morto_voando.l
loc_1D046:
  1D046  bsr.w    rotina_1D050
  1D04A  jmp      estado_derrubado.l
rotina_1D050:
  1D050  tst.b    $ca(a2)
  1D054  beq.w    loc_1D0E6
  1D058  sf.b     $ca(a2)
  1D05C  movea.l  $c0(a2), a0
  1D060  bsr.w    rotina_1CB44
  1D064  exg.l    a0, a2
  1D066  bset.b   #$4, $1e(a2)
  1D06C  bclr.b   #$7, $49(a2)
  1D072  bclr.b   #$0, $32(a2)
  1D078  clr.w    $ce(a2)
  1D07C  move.w   #$1e, $0(a2)
  1D082  move.w   $c8(a2), d0
  1D086  andi.w   #$1, d0
  1D08A  addi.w   #$3e, d0
  1D08E  move.w   d0, $e(a2)
  1D092  moveq    #$0, d0
  1D094  move.b   $ff(a2), d0
  1D098  swap     d0
  1D09A  lsr.l    #$4, d0
  1D09C  move.l   d0, $2a(a2)
  1D0A0  jsr      aleatorio.l
  1D0A6  btst.b   #$0, d0
  1D0AA  beq.b    loc_1D0BE
  1D0AC  move.l   #$2000, $aa(a2)
  1D0B4  move.w   #$a, $d0(a2)
  1D0BA  bra.w    loc_1D0C8
loc_1D0BE:
  1D0BE  clr.l    $aa(a2)
  1D0C2  move.w   #$50, $d0(a2)
loc_1D0C8:
  1D0C8  exg.l    a0, a2
  1D0CA  addi.l   #$ffd80000, $5e(a2)
  1D0D2  move.w   #$2, $92(a2)
  1D0D8  move.l   #$fffc0000, $2e(a2)
  1D0E0  bclr.b   #$0, $de(a2)
loc_1D0E6:
  1D0E6  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_1C2EA:
  1C2EA  clr.w    d0
  1C2EC  move.b   $df(a2), d0
  1C2F0  cmpi.b   #$9, d0
  1C2F4  bls.b    loc_1C2FA
  1C2F6  move.b   #$9, d0
loc_1C2FA:
  1C2FA  lsl.w    #$5, d0
  1C2FC  lea.l    $1c1a0(pc), a0
  1C300  lea.l    (a0, d0.w), a0
  1C304  lea.l    $e0(a2), a1
  1C308  moveq    #$1f, d0
loc_1C30A:
  1C30A  move.b   (a0)+, (a1)+
  1C30C  dbra     d0, loc_1C30A
  1C310  move.w   $fc6a.w, d0
  1C314  lsr.w    #$1, d0
  1C316  move.b   $1c2e0(pc, d0.w), $ff(a2)
  1C31C  sf.b     $ca(a2)
  1C320  move.w   $ce(a2), d0
  1C324  andi.b   #$f, d0
  1C328  cmpi.b   #$7, d0
  1C32C  beq.w    loc_1C4A2
  1C330  bclr.b   #$7, $cf(a2)
  1C336  beq.b    loc_1C33C
  1C338  bsr.w    rotina_1C4EC
loc_1C33C:
  1C33C  move.w   $ce(a2), d0
  1C340  clr.w    $ce(a2)
  1C344  tst.b    d0
  1C346  beq.b    loc_1C390
  1C348  subq.b   #$1, d0
  1C34A  beq.w    loc_1C3AC
  1C34E  subq.b   #$1, d0
  1C350  beq.w    loc_1C3D0
  1C354  subq.b   #$1, d0
  1C356  beq.w    loc_1C3D8
  1C35A  subq.b   #$1, d0
  1C35C  beq.w    loc_1C3E0
  1C360  subq.b   #$1, d0
  1C362  beq.w    loc_1C3EC
  1C366  subq.b   #$1, d0
  1C368  beq.w    loc_1C3F4
  1C36C  subq.b   #$1, d0
  1C36E  beq.w    loc_1C4A2
  1C372  subq.b   #$1, d0
  1C374  beq.w    loc_1C3FC
  1C378  subq.b   #$1, d0
  1C37A  beq.w    loc_1C41A
  1C37E  subq.b   #$1, d0
  1C380  beq.w    loc_1C448
  1C384  subq.b   #$1, d0
  1C386  beq.w    loc_1C466
  1C38A  subq.b   #$1, d0
  1C38C  beq.w    loc_1C484
loc_1C390:
  1C390  bclr.b   #$0, $de(a2)
  1C396  move.w   #$2, $0(a2)
  1C39C  andi.w   #$1, $e(a2)
  1C3A2  ori.w    #$0, $e(a2)
  1C3A8  bra.w    loc_1C5CA
loc_1C3AC:
  1C3AC  sf.b     $cb(a2)
loc_1C3B0:
  1C3B0  move.w   #$42, $0(a2)
  1C3B6  andi.w   #$1, $e(a2)
  1C3BC  ori.w    #$30, $e(a2)
  1C3C2  st.b     $ca(a2)
  1C3C6  bclr.b   #$4, $1e(a2)
  1C3CC  bra.w    loc_1CA04
loc_1C3D0:
  1C3D0  move.b   #$1, $cb(a2)
  1C3D6  bra.b    loc_1C3B0
loc_1C3D8:
  1C3D8  move.b   #$2, $cb(a2)
  1C3DE  bra.b    loc_1C3B0
loc_1C3E0:
  1C3E0  bsr.w    rotina_1C566
  1C3E4  move.b   #$3, $cb(a2)
  1C3EA  bra.b    loc_1C3B0
loc_1C3EC:
  1C3EC  move.b   #$4, $cb(a2)
  1C3F2  bra.b    loc_1C3B0
loc_1C3F4:
  1C3F4  move.b   #$5, $cb(a2)
  1C3FA  bra.b    loc_1C3B0
loc_1C3FC:
  1C3FC  bclr.b   #$0, $de(a2)
  1C402  move.w   #$20, $0(a2)
  1C408  andi.w   #$1, $e(a2)
  1C40E  ori.w    #$20, $e(a2)
  1C414  jmp      estado_espera_jogador.l
loc_1C41A:
  1C41A  move.l   #$ffe80000, $5e(a2)
  1C422  addi.l   #$ffe80000, $6(a2)
  1C42A  bclr.b   #$7, $49(a2)
  1C430  move.w   #$22, $0(a2)
  1C436  andi.w   #$1, $e(a2)
  1C43C  ori.w    #$22, $e(a2)
  1C442  jmp      loc_1D4C2.l
loc_1C448:
  1C448  bclr.b   #$7, $49(a2)
  1C44E  move.w   #$24, $0(a2)
  1C454  andi.w   #$1, $e(a2)
  1C45A  ori.w    #$1a, $e(a2)
  1C460  jmp      loc_1D49A.l
loc_1C466:
  1C466  bclr.b   #$7, $49(a2)
  1C46C  move.w   #$26, $0(a2)
  1C472  andi.w   #$1, $e(a2)
  1C478  ori.w    #$1c, $e(a2)
  1C47E  jmp      loc_1D49A.l
loc_1C484:
  1C484  bclr.b   #$7, $49(a2)
  1C48A  move.w   #$28, $0(a2)
  1C490  andi.w   #$1, $e(a2)
  1C496  ori.w    #$1e, $e(a2)
  1C49C  jmp      loc_1D49A.l
loc_1C4A2:
  1C4A2  move.w   $ce(a2), d0
  1C4A6  clr.w    $ce(a2)
  1C4AA  andi.w   #$f0, d0
  1C4AE  lsr.w    #$4, d0
  1C4B0  clr.w    $ce(a2)
  1C4B4  move.w   d0, $d2(a2)
  1C4B8  bclr.b   #$7, $49(a2)
  1C4BE  bset.b   #$7, $a(a2)
  1C4C4  addi.l   #$100000, $6(a2)
  1C4CC  subi.l   #$500000, $24(a2)
  1C4D4  move.w   #$2e, $0(a2)
  1C4DA  andi.w   #$1, $e(a2)
  1C4E0  ori.w    #$0, $e(a2)
  1C4E6  jmp      loc_1D276.l
rotina_1C4EC:
  1C4EC  jsr      aloca_objeto.l
  1C4F2  bcs.w    loc_1C564
  1C4F6  move.l   a0, $34(a2)
  1C4FA  bset.b   #$0, $32(a2)
  1C500  move.w   #$3e, $38(a2)
  1C506  move.l   a2, $34(a0)
  1C50A  move.w   #$3e, $c(a0)
  1C510  move.w   #$22e, $a(a0)
  1C516  move.b   #$80, $49(a0)
  1C51C  move.b   #$1c, $1e(a0)
  1C522  moveq    #$0, d0
  1C524  moveq    #$0, d1
  1C526  jsr      posiciona_objeto_na_mao.l
  1C52C  moveq    #$0, d0
  1C52E  jsr      define_sombra.l
  1C534  move.w   #$2, $0(a0)
  1C53A  move.w   #$8, d0
  1C53E  move.w   #$18, $66(a0)
  1C544  move.w   d0, $68(a0)
  1C548  move.w   d0, $6a(a0)
  1C54C  bset.b   #$7, $32(a0)
  1C552  bset.b   #$0, $32(a0)
  1C558  move.w   #$3, $72(a0)
  1C55E  move.w   #$18, $28(a0)
loc_1C564:
  1C564  rts
rotina_1C566:
  1C566  jsr      aloca_objeto.l
  1C56C  bcs.w    loc_1C564
  1C570  move.l   a0, $34(a2)
  1C574  bset.b   #$0, $32(a2)
  1C57A  move.w   #$46, $38(a2)
  1C580  move.l   a2, $34(a0)
  1C584  move.w   #$46, $c(a0)
  1C58A  move.w   #$24a, $a(a0)
  1C590  sf.b     $49(a0)
  1C594  move.b   #$1c, $1e(a0)
  1C59A  moveq    #$0, d0
  1C59C  moveq    #$0, d1
  1C59E  jsr      posiciona_objeto_na_mao.l
  1C5A4  moveq    #$0, d0
  1C5A6  jsr      define_sombra.l
  1C5AC  move.w   #$e, $0(a0)
  1C5B2  move.w   #$8, d0
  1C5B6  move.w   d0, $66(a0)
  1C5BA  move.w   d0, $68(a0)
  1C5BE  move.w   d0, $6a(a0)
  1C5C2  bset.b   #$0, $32(a0)
  1C5C8  rts

; ---- estado 0B: moto_sai_da_tela ----
; De moto a 6 px por quadro. Ao sair 88 px da tela passa a frear (14). Som 0x214.
loc_1CB80:
  1CB80  jsr      recebe_golpe.l
  1CB86  bsr.w    rotina_1CFD0
  1CB8A  move.l   #$60000, $2a(a2)
  1CB92  move.l   $2a(a2), $40(a2)
  1CB98  btst.b   #$0, $f(a2)
  1CB9E  bne.b    loc_1CBA4
  1CBA0  neg.l    $40(a2)
loc_1CBA4:
  1CBA4  jsr      limites_do_cenario.l
  1CBAA  tst.b    d5
  1CBAC  bne.w    loc_1CD36
  1CBB0  move.w   $fc22.w, d0
  1CBB4  add.w    $20(a2), d0
  1CBB8  cmpi.w   #$ffa8, d0
  1CBBC  blt.b    loc_1CBD8
  1CBBE  cmpi.w   #$198, d0
  1CBC2  bgt.b    loc_1CBD8
  1CBC4  move.w   #$2a, $0(a2)
  1CBCA  move.l   #$214, d0
  1CBD0  moveq    #$0, d1
  1CBD2  jsr      som_toca.l
loc_1CBD8:
  1CBD8  rts

; ---- estado 0C: agarra_por_tras ----
; Segura e solta depois de $D0 quadros.
loc_1D436:
  1D436  jsr      recebe_golpe.l
  1D43C  movea.l  $86(a2), a0
  1D440  btst.b   #$5, $49(a2)
  1D446  beq.w    loc_1D45C
  1D44A  btst.b   #$4, $49(a0)
  1D450  beq.w    loc_1D45C
  1D454  subq.w   #$1, $d0(a2)
  1D458  beq.b    loc_1D45C
  1D45A  rts
loc_1D45C:
  1D45C  bset.b   #$7, $49(a2)
  1D462  bclr.b   #$4, $49(a2)
  1D468  bclr.b   #$5, $49(a2)
  1D46E  move.w   #$b, $ce(a2)
  1D474  move.b   $fd(a2), d0
  1D478  jsr      aleatorio_mais_menos.l
  1D47E  add.b    $fd(a2), d0
  1D482  move.w   d0, $d0(a2)
  1D486  andi.w   #$1, $e(a2)
  1D48C  ori.w    #$0, $e(a2)
  1D492  move.w   #$2, $0(a2)
  1D498  rts

; ---- estado 0E: moto_batendo ----
; A moto sem piloto (3E, 40, 42): cai, desliza e explode (objetos 38, som 0x219).
loc_1D0E8:
  1D0E8  cmpi.w   #$2, $ce(a2)
  1D0EE  beq.w    loc_1D196
  1D0F2  tst.l    $5e(a2)
  1D0F6  bne.b    loc_1D144
  1D0F8  subq.w   #$1, $d0(a2)
  1D0FC  bne.b    loc_1D144
  1D0FE  tst.w    $ce(a2)
  1D102  beq.w    loc_1D120
  1D106  andi.w   #$1, $e(a2)
  1D10C  ori.w    #$42, $e(a2)
  1D112  move.w   #$32, $d0(a2)
  1D118  addq.w   #$1, $ce(a2)
  1D11C  bra.w    loc_1D144
loc_1D120:
  1D120  andi.w   #$1, $e(a2)
  1D126  ori.w    #$40, $e(a2)
  1D12C  move.w   #$1e, $d0(a2)
  1D132  addq.w   #$1, $ce(a2)
  1D136  move.l   #$219, d0
  1D13C  moveq    #$0, d1
  1D13E  jsr      som_toca.l
loc_1D144:
  1D144  move.l   $2a(a2), $40(a2)
  1D14A  tst.l    $5e(a2)
  1D14E  beq.b    loc_1D16A
  1D150  move.l   $2e(a2), d0
  1D154  addi.l   #$8000, $2e(a2)
  1D15C  add.l    d0, $5e(a2)
  1D160  bmi.b    loc_1D16A
  1D162  clr.l    $5e(a2)
  1D166  bra.w    loc_1D19E
loc_1D16A:
  1D16A  btst.b   #$0, $f(a2)
  1D170  bne.b    loc_1D176
  1D172  neg.l    $40(a2)
loc_1D176:
  1D176  move.l   $aa(a2), d0
  1D17A  sub.l    d0, $2a(a2)
  1D17E  bpl.b    loc_1D184
  1D180  clr.l    $2a(a2)
loc_1D184:
  1D184  jsr      rotina_1D56E.l
  1D18A  jsr      limites_do_cenario.l
  1D190  tst.b    d5
  1D192  bne.b    loc_1D19E
  1D194  rts
loc_1D196:
  1D196  subq.w   #$1, $d0(a2)
  1D19A  bmi.b    loc_1D19E
loc_1D19C:
  1D19C  rts
loc_1D19E:
  1D19E  jsr      conta_efeitos_livres.l
  1D1A4  cmpi.w   #$4, d0
  1D1A8  bcs.w    loc_1D19C
  1D1AC  clr.w    $0(a2)
  1D1B0  sf.b     $49(a2)
  1D1B4  sf.b     $1e(a2)
  1D1B8  move.l   $20(a2), d0
  1D1BC  move.l   $24(a2), d1
  1D1C0  move.w   #$a, d2
  1D1C4  move.w   #$3, d3
  1D1C8  jsr      cria_explosao_b.l
  1D1CE  rts
rotina_1D1D0:
  1D1D0  bclr.b   #$0, $32(a2)
  1D1D6  beq.w    loc_1D1EA
  1D1DA  movea.l  $34(a2), a0
  1D1DE  clr.w    $0(a0)
  1D1E2  sf.b     $49(a0)
  1D1E6  sf.b     $1e(a0)
loc_1D1EA:
  1D1EA  clr.w    $0(a2)
  1D1EE  sf.b     $49(a2)
  1D1F2  sf.b     $1e(a2)
  1D1F6  rts
loc_1D1F8:
  1D1F8  bsr.b    rotina_1D1D0
  1D1FA  movea.l  $c0(a2), a0
  1D1FE  exg.l    a0, a2
  1D200  bsr.b    rotina_1D1D0
  1D202  exg.l    a0, a2
  1D204  rts

; ---- estado 10: sentado_na_moto_parada ----
; Encostado (22). Quando o jogador chega a 96 px, salta (19).
loc_1D4C2:
  1D4C2  jsr      recebe_golpe.l
  1D4C8  jsr      confere_agarrao.l
  1D4CE  move.w   $fc22.w, d0
  1D4D2  add.w    $20(a2), d0
  1D4D6  cmpi.w   #$20, d0
  1D4DA  blt.w    loc_1D4EC
  1D4DE  jsr      alvo_mais_proximo.l
  1D4E4  bcs.b    loc_1D522
  1D4E6  cmpi.w   #$60, d2
  1D4EA  bhi.b    loc_1D522
loc_1D4EC:
  1D4EC  move.w   #$34, $0(a2)
  1D4F2  andi.w   #$1, $e(a2)
  1D4F8  ori.w    #$4, $e(a2)
  1D4FE  clr.w    $ce(a2)
  1D502  clr.w    $d0(a2)
  1D506  clr.l    $2a(a2)
  1D50A  clr.l    $2e(a2)
  1D50E  bset.b   #$7, $49(a2)
  1D514  bclr.b   #$0, $de(a2)
  1D51A  bclr.b   #$7, $a(a2)
  1D520  rts
loc_1D522:
  1D522  bset.b   #$4, $de(a2)
  1D528  rts

; ---- estado 11: torcida_a ----
; De bracos erguidos (1A) ate morrer o inimigo do lugar $F100.
loc_1D49A:
  1D49A  tst.w    $f100.w
  1D49E  bne.w    loc_1D4C0
  1D4A2  bclr.b   #$0, $de(a2)
  1D4A8  bset.b   #$7, $49(a2)
  1D4AE  move.w   #$2, $0(a2)
  1D4B4  andi.w   #$1, $e(a2)
  1D4BA  ori.w    #$0, $e(a2)
loc_1D4C0:
  1D4C0  rts

; ---- estado 14: moto_freia ----
; Fora da tela: perde 0,25 px/quadro ate parar, espera 30 quadros.
loc_1CBDA:
  1CBDA  jsr      recebe_golpe.l
  1CBE0  bsr.w    rotina_1CFD0
  1CBE4  move.l   $2a(a2), $40(a2)
  1CBEA  btst.b   #$0, $f(a2)
  1CBF0  bne.b    loc_1CBF6
  1CBF2  neg.l    $40(a2)
loc_1CBF6:
  1CBF6  jsr      limites_do_cenario.l
  1CBFC  tst.b    d5
  1CBFE  bne.w    loc_1CD36
  1CC02  subi.l   #$4000, $2a(a2)
  1CC0A  bpl.b    loc_1CC2A
  1CC0C  clr.l    $2a(a2)
  1CC10  move.w   #$1e, $d0(a2)
  1CC16  move.w   #$2c, $0(a2)
  1CC1C  move.l   #$214, d0
  1CC22  moveq    #$0, d1
  1CC24  jsr      som_toca.l
loc_1CC2A:
  1CC2A  rts

; ---- estado 15: moto_ataca ----
; Vira, mira a linha (Y) do jogador e acelera 1 px/quadro ate o limite $FF/16, que depende da dificuldade. Atropela quem estiver na frente (menos em VERY EASY). Se bate no cenario ou leva golpe, cai da moto.
loc_1CC2C:
  1CC2C  jsr      recebe_golpe.l
  1CC32  bsr.w    rotina_1CFD0
  1CC36  tst.w    $d0(a2)
  1CC3A  beq.b    loc_1CC42
  1CC3C  subq.w   #$1, $d0(a2)
  1CC40  rts
loc_1CC42:
  1CC42  move.l   $2a(a2), $40(a2)
  1CC48  btst.b   #$0, $f(a2)
  1CC4E  bne.b    loc_1CC54
  1CC50  neg.l    $40(a2)
loc_1CC54:
  1CC54  moveq    #$0, d0
  1CC56  move.b   $ff(a2), d0
  1CC5A  swap     d0
  1CC5C  lsr.l    #$4, d0
  1CC5E  addi.l   #$10000, $2a(a2)
  1CC66  cmp.l    $2a(a2), d0
  1CC6A  bcc.b    loc_1CC70
  1CC6C  move.l   d0, $2a(a2)
loc_1CC70:
  1CC70  move.w   #$1, d1
  1CC74  move.w   $fc22.w, d0
  1CC78  add.w    $20(a2), d0
  1CC7C  cmpi.w   #$ffb0, d0
  1CC80  blt.b    loc_1CC8C
  1CC82  cmpi.w   #$190, d0
  1CC86  blt.b    loc_1CCD4
  1CC88  move.w   #$0, d1
loc_1CC8C:
  1CC8C  cmpi.b   #$1, $cb(a2)
  1CC92  beq.w    loc_1D1F8
  1CC96  andi.w   #$fffe, $e(a2)
  1CC9C  or.w     d1, $e(a2)
  1CCA0  jsr      alvo_mais_proximo.l
  1CCA6  bcs.b    loc_1CCAE
  1CCA8  move.l   $24(a0), $24(a2)
loc_1CCAE:
  1CCAE  move.w   $e(a2), $c8(a2)
  1CCB4  moveq    #$0, d0
  1CCB6  move.b   $ff(a2), d0
  1CCBA  swap     d0
  1CCBC  lsr.l    #$4, d0
  1CCBE  move.l   d0, $2a(a2)
  1CCC2  move.w   #$18, $0(a2)
  1CCC8  andi.w   #$1, $e(a2)
  1CCCE  ori.w    #$30, $e(a2)
loc_1CCD4:
  1CCD4  jsr      rotina_1D56E.l
  1CCDA  tst.l    $40(a2)
  1CCDE  beq.b    loc_1CCEC
  1CCE0  jsr      limites_do_cenario.l
  1CCE6  tst.b    d5
  1CCE8  bne.w    loc_1CD36
loc_1CCEC:
  1CCEC  rts

; ---- estado 16: na_rampa_espera ----
; No fundo do cenario, espera o jogador a 96 px. A cada 50 quadros joga algo (1F); depois de $D2 vezes vai embora (23).
loc_1D276:
  1D276  tst.w    $ce(a2)
  1D27A  bne.b    loc_1D296
  1D27C  jsr      alvo_mais_proximo.l
  1D282  bcs.w    loc_1D2C4
  1D286  cmpi.w   #$60, d2
  1D28A  bhi.w    loc_1D2C4
  1D28E  addq.w   #$1, $ce(a2)
  1D292  clr.w    $d0(a2)
loc_1D296:
  1D296  subq.w   #$1, $d0(a2)
  1D29A  bpl.b    loc_1D2C4
  1D29C  move.w   #$32, $d0(a2)
  1D2A2  subq.w   #$1, $d2(a2)
  1D2A6  bmi.w    loc_1D2CC
  1D2AA  move.w   #$40, $0(a2)
  1D2B0  andi.w   #$1, $e(a2)
  1D2B6  ori.w    #$6, $e(a2)
  1D2BC  subi.l   #$100000, $6(a2)
loc_1D2C4:
  1D2C4  bset.b   #$4, $de(a2)
  1D2CA  rts
loc_1D2CC:
  1D2CC  move.w   #$1e, $d0(a2)
  1D2D2  move.l   #$10000, $2e(a2)
  1D2DA  move.w   #$48, $0(a2)
  1D2E0  andi.w   #$1, $e(a2)
  1D2E6  ori.w    #$0, $e(a2)
  1D2EC  bra.b    loc_1D2C4

; ---- estado 19: salta_da_moto ----
; Pulo mortal ao largar a moto (04): X 2, Z -3; cai em pe e vai para 00.
loc_1D206:
  1D206  jsr      recebe_golpe.l
  1D20C  jsr      confere_agarrao.l
  1D212  cmpi.w   #$3, $18(a2)
  1D218  beq.w    loc_1D228
loc_1D21C:
  1D21C  btst.b   #$0, $1e(a2)
  1D222  bne.w    loc_1D25A
  1D226  rts
loc_1D228:
  1D228  move.l   $2a(a2), $40(a2)
  1D22E  move.l   $2e(a2), d0
  1D232  addi.l   #$4000, $2e(a2)
  1D23A  add.l    d0, $5e(a2)
  1D23E  bmi.w    loc_1D21C
  1D242  clr.l    $5e(a2)
  1D246  clr.l    $40(a2)
  1D24A  clr.l    $2a(a2)
  1D24E  clr.l    $2e(a2)
  1D252  move.w   #$1, $16(a2)
  1D258  bra.b    loc_1D21C
loc_1D25A:
  1D25A  andi.w   #$1, $e(a2)
  1D260  ori.w    #$0, $e(a2)
  1D266  move.w   #$2, $0(a2)
  1D26C  clr.w    $ce(a2)
  1D270  clr.w    $d0(a2)
  1D274  rts

; ---- estado 1A: moto_passa_e_salta ----
; Entra de moto e, com a tela entre 80 e 240, pula fora (19) deixando a moto ir.
loc_1CCEE:
  1CCEE  jsr      recebe_golpe.l
  1CCF4  bsr.w    rotina_1CFD0
  1CCF8  jsr      rotina_1D56E.l
  1CCFE  move.l   $2a(a2), $40(a2)
  1CD04  btst.b   #$0, $f(a2)
  1CD0A  bne.b    loc_1CD10
  1CD0C  neg.l    $40(a2)
loc_1CD10:
  1CD10  move.w   $fc22.w, d0
  1CD14  add.w    $20(a2), d0
  1CD18  cmpi.w   #$50, d0
  1CD1C  blt.b    loc_1CD28
  1CD1E  cmpi.w   #$f0, d0
  1CD22  bgt.b    loc_1CD28
  1CD24  bra.w    loc_1CD36
loc_1CD28:
  1CD28  jsr      limites_do_cenario.l
  1CD2E  tst.b    d5
  1CD30  bne.w    loc_1CD36
  1CD34  rts
loc_1CD36:
  1CD36  bsr.w    rotina_1D050
  1CD3A  move.l   #$214, d0
  1CD40  moveq    #$0, d1
  1CD42  jsr      som_toca.l
  1CD48  move.w   #$34, $0(a2)
  1CD4E  andi.w   #$1, $e(a2)
  1CD54  ori.w    #$4, $e(a2)
  1CD5A  move.l   #$20000, $2a(a2)
  1CD62  move.l   #$fffd0000, $2e(a2)
  1CD6A  move.l   #$ffd80000, $5e(a2)
  1CD72  bclr.b   #$0, $de(a2)
  1CD78  btst.b   #$0, $f(a2)
  1CD7E  bne.w    loc_1CD86
  1CD82  neg.l    $2a(a2)
loc_1CD86:
  1CD86  rts

; ---- estado 1B: moto_com_granada ----
; Atravessa a tela; ao entrar nela tira a granada (sons 0x220, 0x43D) e a solta: vira o objeto 46 com velocidade X 2, Z -4.
loc_1CD88:
  1CD88  jsr      recebe_golpe.l
  1CD8E  bsr.w    rotina_1CFD0
  1CD92  jsr      rotina_1D56E.l
  1CD98  move.l   $2a(a2), $40(a2)
  1CD9E  btst.b   #$0, $f(a2)
  1CDA4  bne.b    loc_1CDAA
  1CDA6  neg.l    $40(a2)
loc_1CDAA:
  1CDAA  jsr      limites_do_cenario.l
  1CDB0  tst.b    d5
  1CDB2  bne.w    loc_1CD36
  1CDB6  move.w   $fc22.w, d0
  1CDBA  add.w    $20(a2), d0
  1CDBE  cmpi.w   #$8, d0
  1CDC2  blt.w    loc_1CE96
  1CDC6  cmpi.w   #$138, d0
  1CDCA  bgt.w    loc_1CE96
  1CDCE  move.l   #$220, d0
  1CDD4  moveq    #$0, d1
  1CDD6  jsr      som_toca.l
  1CDDC  move.l   #$43d, d0
  1CDE2  moveq    #$0, d1
  1CDE4  jsr      som_toca.l
  1CDEA  move.w   #$3a, $0(a2)
  1CDF0  andi.w   #$1, $e(a2)
  1CDF6  ori.w    #$44, $e(a2)
  1CDFC  bclr.b   #$0, $32(a2)
  1CE02  beq.w    loc_1CE96
  1CE06  movea.l  $34(a2), a0
  1CE0A  bclr.b   #$0, $32(a0)
  1CE10  move.l   $20(a2), $20(a0)
  1CE16  move.l   $24(a2), $24(a0)
  1CE1C  bset.b   #$4, $1e(a0)
  1CE22  move.w   #$6, $0(a0)
  1CE28  move.w   #$14, $e(a0)
  1CE2E  move.l   #$fffe0000, $2a(a0)
  1CE36  move.l   #$fffc0000, $2e(a0)
  1CE3E  move.l   #$4000, $78(a0)
  1CE46  btst.b   #$0, $fc11.w
  1CE4C  beq.b    loc_1CE52
  1CE4E  neg.l    $78(a0)
loc_1CE52:
  1CE52  bclr.b   #$0, $de(a0)
  1CE58  move.l   #$fff00000, d0
  1CE5E  move.l   #$ffb00000, d1
  1CE64  btst.b   #$0, $f(a2)
  1CE6A  beq.b    loc_1CE78
  1CE6C  neg.l    d0
  1CE6E  neg.l    $2a(a0)
  1CE72  bset.b   #$0, $f(a0)
loc_1CE78:
  1CE78  add.l    d0, $20(a0)
  1CE7C  clr.l    $5a(a0)
  1CE80  move.l   d1, $5e(a0)
  1CE84  move.l   $20(a0), $2(a0)
  1CE8A  move.l   $24(a0), $6(a0)
  1CE90  move.w   #$c8, $4c(a0)
loc_1CE96:
  1CE96  rts

; ---- estado 1C: moto_atravessa ----
; Depois de jogar a granada segue ate sair da tela e apaga piloto e moto.
loc_1CE98:
  1CE98  jsr      recebe_golpe.l
  1CE9E  bsr.w    rotina_1CFD0
  1CEA2  jsr      rotina_1D56E.l
  1CEA8  move.l   $2a(a2), $40(a2)
  1CEAE  btst.b   #$0, $f(a2)
  1CEB4  bne.b    loc_1CEBA
  1CEB6  neg.l    $40(a2)
loc_1CEBA:
  1CEBA  jsr      limites_do_cenario.l
  1CEC0  tst.b    d5
  1CEC2  bne.w    loc_1CD36
  1CEC6  move.w   $fc22.w, d0
  1CECA  add.w    $20(a2), d0
  1CECE  cmpi.w   #$ffd0, d0
  1CED2  blt.w    loc_1D1F8
  1CED6  cmpi.w   #$170, d0
  1CEDA  bgt.w    loc_1D1F8
  1CEDE  rts

; ---- estado 1D: moto_no_ar ----
; Salta com a moto (32), com gravidade 0,25.
loc_1CEE0:
  1CEE0  jsr      recebe_golpe.l
  1CEE6  bsr.w    rotina_1CFD0
  1CEEA  jsr      rotina_1D57E.l
  1CEF0  move.l   $2a(a2), $40(a2)
  1CEF6  move.l   $2e(a2), d0
  1CEFA  addi.l   #$4000, $2e(a2)
  1CF02  add.l    d0, $5e(a2)
  1CF06  bmi.b    loc_1CF2C
  1CF08  clr.l    $5e(a2)
  1CF0C  clr.l    $2e(a2)
  1CF10  move.w   #$2, $d0(a2)
  1CF16  clr.w    $d2(a2)
  1CF1A  move.w   #$3e, $0(a2)
  1CF20  andi.w   #$1, $e(a2)
  1CF26  ori.w    #$30, $e(a2)
loc_1CF2C:
  1CF2C  rts

; ---- estado 1E: moto_aterrissa ----
; Amortece a queda em 4 passos (30, 34, 30, 32) e segue.
loc_1CF2E:
  1CF2E  move.w   $fc22.w, d0
  1CF32  add.w    $20(a2), d0
  1CF36  cmpi.w   #$ffb0, d0
  1CF3A  blt.w    loc_1D1F8
  1CF3E  cmpi.w   #$190, d0
  1CF42  bgt.w    loc_1D1F8
  1CF46  jsr      recebe_golpe.l
  1CF4C  bsr.w    rotina_1CFD0
  1CF50  jsr      rotina_1D56E.l
  1CF56  move.l   $2a(a2), $40(a2)
  1CF5C  subq.w   #$1, $d0(a2)
  1CF60  bne.b    loc_1CFCE
  1CF62  move.w   $d2(a2), d0
  1CF66  beq.b    loc_1CF74
  1CF68  subq.w   #$1, d0
  1CF6A  beq.b    loc_1CF8E
  1CF6C  subq.w   #$1, d0
  1CF6E  beq.b    loc_1CFA8
  1CF70  subq.w   #$1, d0
  1CF72  beq.b    loc_1CFC2
loc_1CF74:
  1CF74  move.w   #$5, $d0(a2)
  1CF7A  addq.w   #$1, $d2(a2)
  1CF7E  andi.w   #$1, $e(a2)
  1CF84  ori.w    #$34, $e(a2)
  1CF8A  bra.w    loc_1CFCE
loc_1CF8E:
  1CF8E  move.w   #$2, $d0(a2)
  1CF94  addq.w   #$1, $d2(a2)
  1CF98  andi.w   #$1, $e(a2)
  1CF9E  ori.w    #$30, $e(a2)
  1CFA4  bra.w    loc_1CFCE
loc_1CFA8:
  1CFA8  move.w   #$5, $d0(a2)
  1CFAE  addq.w   #$1, $d2(a2)
  1CFB2  andi.w   #$1, $e(a2)
  1CFB8  ori.w    #$32, $e(a2)
  1CFBE  bra.w    loc_1CFCE
loc_1CFC2:
  1CFC2  andi.w   #$1, $e(a2)
  1CFC8  ori.w    #$30, $e(a2)
loc_1CFCE:
  1CFCE  rts
rotina_1CFD0:
  1CFD0  bclr.b   #$4, $49(a2)
  1CFD6  beq.w    loc_1CFEA
  1CFDA  movea.l  $8a(a2), a0
  1CFDE  bclr.b   #$5, $49(a0)
  1CFE4  move.w   #$3c, $50(a2)
loc_1CFEA:
  1CFEA  rts

; ---- estado 1F: joga_do_fundo ----
; Do fundo do cenario, joga um objeto (06).
loc_1D30E:
  1D30E  btst.b   #$0, $1e(a2)
  1D314  bne.b    loc_1D332
  1D316  cmpi.w   #$2, $18(a2)
  1D31C  bne.b    loc_1D32A
  1D31E  cmpi.w   #$1, $16(a2)
  1D324  bne.b    loc_1D32A
  1D326  bsr.w    rotina_1D34E
loc_1D32A:
  1D32A  bset.b   #$4, $de(a2)
  1D330  rts
loc_1D332:
  1D332  move.w   #$2e, $0(a2)
  1D338  andi.w   #$1, $e(a2)
  1D33E  ori.w    #$0, $e(a2)
  1D344  addi.l   #$100000, $6(a2)
  1D34C  bra.b    loc_1D32A
rotina_1D34E:
  1D34E  jsr      aloca_objeto.l
  1D354  bcs.w    loc_1D434
  1D358  move.l   a2, $34(a0)
  1D35C  move.w   #$46, $c(a0)
  1D362  move.w   #$24a, $a(a0)
  1D368  move.b   #$1c, $1e(a0)
  1D36E  move.l   #$ffed0000, d0
  1D374  move.l   #$ffb50000, d1
  1D37A  jsr      posiciona_objeto_na_mao.l
  1D380  moveq    #$14, d0
  1D382  jsr      define_sombra.l
  1D388  move.w   #$c, $0(a0)
  1D38E  move.w   #$8, d0
  1D392  move.w   d0, $66(a0)
  1D396  move.w   d0, $68(a0)
  1D39A  move.w   d0, $6a(a0)
  1D39E  move.w   #$10, $28(a0)
  1D3A4  moveq    #$0, d0
  1D3A6  jsr      aleatorio.l
  1D3AC  subi.l   #$8000, d0
  1D3B2  move.l   d0, $2a(a0)
  1D3B6  move.l   #$fffa0000, $2e(a0)
  1D3BE  moveq    #$0, d0
  1D3C0  jsr      aleatorio.l
  1D3C6  lsr.l    #$1, d0
  1D3C8  addi.l   #$3000, d0
  1D3CE  move.l   d0, $78(a0)
  1D3D2  andi.w   #$fffe, $e(a0)
  1D3D8  btst.b   #$0, $f(a2)
  1D3DE  beq.b    loc_1D3E6
  1D3E0  ori.w    #$1, $e(a0)
loc_1D3E6:
  1D3E6  move.l   $5a(a0), d0
  1D3EA  clr.l    $5a(a0)
  1D3EE  add.l    d0, $20(a0)
  1D3F2  add.l    d0, $2(a0)
  1D3F6  addi.l   #$500000, $24(a0)
  1D3FE  move.l   #$ffb50000, $5e(a0)
  1D406  move.w   #$c8, d0
  1D40A  jsr      aleatorio_ate.l
  1D410  addi.w   #$50, d0
  1D414  move.w   d0, $4c(a0)
  1D418  move.l   #$220, d0
  1D41E  moveq    #$0, d1
  1D420  jsr      som_toca.l
  1D426  move.l   #$43d, d0
  1D42C  moveq    #$0, d1
  1D42E  jsr      som_toca.l
loc_1D434:
  1D434  rts

; ---- estado 20: monta_na_moto ----
; Cria a moto como segundo objeto e escolhe 0B, 1A, 1B ou 1D.
loc_1CA04:
  1CA04  jsr      aloca_inimigo.l
  1CA0A  bcc.w    loc_1CA12
  1CA0E  bra.w    rotina_1D1D0
loc_1CA12:
  1CA12  bsr.w    rotina_1CB44
  1CA16  bclr.b   #$4, $1e(a0)
  1CA1C  bclr.b   #$7, $49(a0)
  1CA22  move.l   a0, $c0(a2)
  1CA26  move.l   a2, $c0(a0)
  1CA2A  jsr      alvo_mais_proximo.l
  1CA30  andi.w   #$fffe, $e(a2)
  1CA36  andi.w   #$1, d1
  1CA3A  or.w     d1, $e(a2)
  1CA3E  move.w   $e(a2), $c8(a2)
  1CA44  bset.b   #$4, $1e(a2)
  1CA4A  moveq    #$0, d0
  1CA4C  move.b   $ff(a2), d0
  1CA50  swap     d0
  1CA52  lsr.l    #$4, d0
  1CA54  move.l   d0, $2a(a2)
  1CA58  cmpi.b   #$2, $cb(a2)
  1CA5E  beq.b    loc_1CA8E
  1CA60  cmpi.b   #$3, $cb(a2)
  1CA66  beq.b    loc_1CAA4
  1CA68  cmpi.b   #$4, $cb(a2)
  1CA6E  beq.b    loc_1CABA
  1CA70  cmpi.b   #$5, $cb(a2)
  1CA76  beq.b    loc_1CAE6
  1CA78  move.w   #$18, $0(a2)
  1CA7E  andi.w   #$1, $e(a2)
  1CA84  ori.w    #$30, $e(a2)
  1CA8A  bra.w    loc_1CB80
loc_1CA8E:
  1CA8E  move.w   #$36, $0(a2)
  1CA94  andi.w   #$1, $e(a2)
  1CA9A  ori.w    #$30, $e(a2)
  1CAA0  bra.w    loc_1CCEE
loc_1CAA4:
  1CAA4  move.w   #$38, $0(a2)
  1CAAA  andi.w   #$1, $e(a2)
  1CAB0  ori.w    #$36, $e(a2)
  1CAB6  bra.w    loc_1CD88
loc_1CABA:
  1CABA  move.w   $fc22.w, d0
  1CABE  neg.w    d0
  1CAC0  ext.l    d0
  1CAC2  swap     d0
  1CAC4  addi.l   #$ffb00000, d0
  1CACA  move.l   d0, $20(a2)
  1CACE  moveq    #$0, d0
  1CAD0  move.b   $ff(a2), d0
  1CAD4  swap     d0
  1CAD6  lsr.l    #$4, d0
  1CAD8  move.l   d0, $2a(a2)
  1CADC  bset.b   #$0, $f(a2)
  1CAE2  bra.w    loc_1CB10
loc_1CAE6:
  1CAE6  move.w   $fc22.w, d0
  1CAEA  neg.w    d0
  1CAEC  ext.l    d0
  1CAEE  swap     d0
  1CAF0  addi.l   #$1900000, d0
  1CAF6  move.l   d0, $20(a2)
  1CAFA  moveq    #$0, d0
  1CAFC  move.b   $ff(a2), d0
  1CB00  swap     d0
  1CB02  lsr.l    #$4, d0
  1CB04  neg.l    d0
  1CB06  move.l   d0, $2a(a2)
  1CB0A  bclr.b   #$0, $f(a2)
loc_1CB10:
  1CB10  move.l   #$ffa00000, $5e(a2)
  1CB18  move.l   #$fffc0000, $2e(a2)
  1CB20  move.w   #$3c, $0(a2)
  1CB26  andi.w   #$1, $e(a2)
  1CB2C  ori.w    #$32, $e(a2)
  1CB32  move.l   #$214, d0
  1CB38  moveq    #$0, d1
  1CB3A  jsr      som_toca.l
  1CB40  bra.w    loc_1CEE0
rotina_1CB44:
  1CB44  move.l   a0, d0
  1CB46  move.l   a2, d2
  1CB48  move.w   #$7f, d1
loc_1CB4C:
  1CB4C  move.w   (a2)+, (a0)+
  1CB4E  dbra     d1, loc_1CB4C
  1CB52  movea.l  d0, a2
  1CB54  movea.l  d2, a0
  1CB56  bclr.b   #$0, $32(a2)
  1CB5C  move.w   #$44, $0(a2)
  1CB62  andi.w   #$1, $e(a2)
  1CB68  ori.w    #$3e, $e(a2)
  1CB6E  exg.l    a0, a2
  1CB70  rts

; ---- estado 21: moto_acoplada ----
; Objeto da moto: fica apagado enquanto o piloto a desenha.
loc_1CB72:
  1CB72  bclr.b   #$4, $1e(a2)
  1CB78  bclr.b   #$7, $49(a2)
  1CB7E  rts

; ---- estado 22: pega_ou_chuta ----
; Agacha (20) para pegar a arma do chao.
loc_1D52A:
  1D52A  btst.b   #$0, $1e(a2)
  1D530  bne.b    loc_1D540
  1D532  jsr      recebe_golpe.l
  1D538  jsr      confere_agarrao.l
  1D53E  rts
loc_1D540:
  1D540  cmpi.w   #$3e, $38(a2)
  1D546  beq.b    loc_1D55A
  1D548  bchg.b   #$0, $f(a2)
  1D54E  jsr      pega_objeto.l
  1D554  bchg.b   #$0, $f(a2)
loc_1D55A:
  1D55A  andi.w   #$1, $e(a2)
  1D560  ori.w    #$0, $e(a2)
  1D566  move.w   #$2, $0(a2)
  1D56C  rts
rotina_1D56E:
  1D56E  cmpi.w   #$0, $fc6a.w
  1D574  beq.b    loc_1D57C
  1D576  jmp      aplica_golpe.l
loc_1D57C:
  1D57C  rts
rotina_1D57E:
  1D57E  cmpi.w   #$2, $fc6a.w
  1D584  bls.b    loc_1D58C
  1D586  jmp      aplica_golpe.l
loc_1D58C:
  1D58C  rts

; ---- estado 23: cai_do_fundo ----
; Pula para fora do cenario e apaga.
loc_1D2EE:
  1D2EE  move.l   $2e(a2), d0
  1D2F2  add.l    d0, $6(a2)
  1D2F6  addi.l   #$4000, $2e(a2)
  1D2FE  subq.w   #$1, $d0(a2)
  1D302  beq.w    rotina_1D1D0
  1D306  bset.b   #$4, $de(a2)
  1D30C  rts
