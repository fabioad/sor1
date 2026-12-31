; Galsia com cano ou bastao (objeto $23) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa

; ---- estado 00: inicio ----
; Espera aparecer na tela (0xA59C). Le vida, dano e pontos nas tabelas pela cor ($49), ajusta pela dificuldade, define o mapping e escolhe o primeiro estado.
  0937A  jsr      inimigo_espera_aparecer(pc)
  0937E  beq.b    loc_0938A
  09380  bsr.b    inimigo_le_parametros
  09382  jsr      $b1d6(pc)
  09386  jmp      escolhe_alvo_mais_proximo(pc)
loc_0938A:
  0938A  rts      

; ---- estado 01: aproxima armado ----
; Cria o cano ou bastao ($40 = 0 ou 1) e anda ate o alvo a 2,5 px/quadro.
  0E3A0  bset.b   #$0, $31(a0)
  0E3A6  bne.b    loc_0E3CE
  0E3A8  move.w   #$280, $64(a0)
  0E3AE  bset.b   #$2, $1(a0)
  0E3B4  jsr      escolhe_alvo_mais_proximo(pc)
  0E3B8  beq.b    loc_0E3FA
  0E3BA  moveq    #$20, d0
  0E3BC  tst.b    $40(a0)
  0E3C0  beq.b    loc_0E3C4
  0E3C2  moveq    #$24, d0
loc_0E3C4:
  0E3C4  jsr      anim_define_virado_ao_alvo(pc)
  0E3C8  move.b   #$1, $d(a0)
loc_0E3CE:
  0E3CE  btst.b   #$3, $48(a0)
  0E3D4  bne.b    loc_0E3E6
  0E3D6  moveq    #$a, d0
  0E3D8  tst.b    $40(a0)
  0E3DC  beq.b    loc_0E3E0
  0E3DE  moveq    #$b, d0
loc_0E3E0:
  0E3E0  jsr      cria_arma_na_mao(pc)
  0E3E4  bne.b    loc_0E3FA
loc_0E3E6:
  0E3E6  jsr      contato_troca_estado(pc)
  0E3EA  bmi.b    loc_0E3FA
  0E3EC  jsr      ponto_ao_lado_com_recuo(pc)
  0E3F0  jsr      vai_ao_ponto(pc)
  0E3F4  bne.b    loc_0E3FC
  0E3F6  jmp      move_com_colisao(pc)
loc_0E3FA:
  0E3FA  rts      
loc_0E3FC:
  0E3FC  move.w   #$800, $30(a0)
  0E402  rts      

; ---- estado 02: atingido ----
; Levou golpe: toca B2, tira a vida (dano em $34 do atacante) e recua 2 pixels. Fica 24 quadros parado e volta ao estado 01; se a vida acaba ou o golpe derruba, vai para 03. $4A escolhe a variante (soco, golpe que levanta, queda no ar).
  09B36  bset.b   #$0, $31(a0)
  09B3C  bne.b    loc_09B6E
  09B3E  bclr.b   #$2, $1(a0)
  09B44  move.w   #$8, d0
  09B48  jsr      $969e(pc)
  09B4C  move.b   #$0, $4a(a0)
  09B52  movea.w  $3e(a0), a1
  09B56  move.b   $30(a1), d0
  09B5A  andi.b   #$fe, d0
  09B5E  cmpi.b   #$1c, d0
  09B62  bne.b    loc_09B6E
  09B64  move.b   $50(a1), d0
  09B68  addq.b   #$1, d0
  09B6A  move.b   d0, $4a(a0)
loc_09B6E:
  09B6E  moveq    #$0, d0
  09B70  move.b   $4a(a0), d0
  09B74  add.w    d0, d0
  09B76  lea.l    $9b80(pc), a1
  09B7A  adda.w   (a1, d0.w), a1
  09B7E  jmp      (a1)

; ---- estado 03: derrubado, larga a arma ----
; Se estava armado solta a arma no chao, vira o tipo sem arma (ID 22, comportamento 0) e segue pela queda comum (0x991A).
  0D948  move.b   #$b, $30(a0)
  0D94E  cmpi.b   #$20, $0(a0)
  0D954  beq.b    loc_0D98A
loc_0D956:
  0D956  move.b   #$22, $0(a0)
  0D95C  clr.b    $40(a0)
  0D960  move.b   #$3, $30(a0)
loc_0D966:
  0D966  move.w   $6a(a0), d0
  0D96A  beq.b    loc_0D986
  0D96C  movea.w  d0, a1
  0D96E  move.b   #$2, $51(a1)
  0D974  move.w   #$0, $6a(a0)
  0D97A  bclr.b   #$3, $1(a1)
  0D980  bclr.b   #$3, $48(a0)
loc_0D986:
  0D986  jmp      comum_derrubado(pc)
loc_0D98A:
  0D98A  tst.w    $32(a0)
  0D98E  bmi.b    loc_0D966
  0D990  cmpi.b   #$1, $40(a0)
  0D996  beq.b    loc_0D986
  0D998  bra.b    loc_0D956

; ---- estado 04: atordoado / congelado ----
; 160 quadros atordoado pelo pimenteiro (animacao 0C). A mesma rotina segura o inimigo durante o ataque especial do carro ($FA1A) e quando nao ha jogador vivo.
  0A43E  tst.b    $fa1a.w
  0A442  bne.b    loc_0A496
  0A444  btst.b   #$1, $31(a0)
  0A44A  bne.b    loc_0A47A
  0A44C  bset.b   #$0, $31(a0)
  0A452  bne.b    loc_0A466
  0A454  bset.b   #$2, $1(a0)
  0A45A  moveq    #$c, d0
  0A45C  jsr      anim_define_virado_ao_alvo(pc)
  0A460  move.b   #$a0, $50(a0)
loc_0A466:
  0A466  jsr      contato_troca_estado(pc)
  0A46A  bmi.b    loc_0A478
  0A46C  subq.b   #$1, $50(a0)
  0A470  bne.b    loc_0A478
  0A472  move.w   #$100, $30(a0)
loc_0A478:
  0A478  rts      
loc_0A47A:
  0A47A  bset.b   #$0, $31(a0)
  0A480  bne.b    loc_0A488
  0A482  bclr.b   #$2, $1(a0)
loc_0A488:
  0A488  tst.b    jogadores_ativos.w
  0A48C  beq.b    loc_0A478
  0A48E  move.w   #$100, $30(a0)
  0A494  rts      
loc_0A496:
  0A496  bset.b   #$0, $31(a0)
  0A49C  bne.b    loc_0A4CC
  0A49E  bset.b   #$1, $31(a0)
  0A4A4  bne.b    loc_0A4BE
  0A4A6  jsr      cenario_colisao_le(pc)
  0A4AA  bne.b    loc_0A4CC
  0A4AC  bclr.b   #$2, $1(a0)
  0A4B2  moveq    #$4, d0
  0A4B4  jsr      anim_define_virado_ao_alvo(pc)
  0A4B8  move.b   #$1, $a(a0)
loc_0A4BE:
  0A4BE  jsr      gravidade_e_chao(pc)
  0A4C2  bne.b    loc_0A4CC
  0A4C4  bclr.b   #$0, $31(a0)
  0A4CA  rts      
loc_0A4CC:
  0A4CC  moveq    #$0, d0
  0A4CE  move.b   $4a(a0), d0
  0A4D2  add.w    d0, d0
  0A4D4  lea.l    $a4e0(pc), a1
  0A4D8  move.w   (a1, d0.w), d0
  0A4DC  jmp      (a1, d0.w)

; ---- estado 05: nas maos do jogador ----
; Agarrado: posicao e animacao comandadas pelo jogador por $7D (joelhadas, suplex, arremesso, salto por cima). Sai para 03 (derrubado) ou 01 (solto).
  0A04A  move.b   #$1, $44(a0)
  0A050  movea.w  $3e(a0), a1
  0A054  move.b   $7d(a1), d1
  0A058  moveq    #$0, d0
  0A05A  btst.b   #$1, $59(a1)
  0A060  bne.b    loc_0A068
  0A062  move.b   $7d(a1), d0
  0A066  add.w    d0, d0
loc_0A068:
  0A068  move.w   $a070(pc, d0.w), d0
  0A06C  movea.l  d0, a2
  0A06E  jmp      (a2)

; ---- estado 06: morto, larga a arma ----
; Avisa a arma ($51=2) e segue pela morte comum (0x9D16).
  0D62A  btst.b   #$0, $31(a0)
  0D630  bne.b    loc_0D648
  0D632  tst.w    $6a(a0)
  0D636  beq.b    loc_0D648
  0D638  movea.w  $6a(a0), a1
  0D63C  move.b   #$2, $51(a1)
  0D642  bclr.b   #$3, $1(a1)
loc_0D648:
  0D648  jmp      comum_morto(pc)

; ---- estado 07: afasta e reposiciona ----
; Recuo: anda para longe do alvo e para cima ou para baixo ate Y 0x18 ou 0x58; depois passeia por tempo e velocidade sorteados (tabelas 0x1033A e 0xDD68) ate ficar longe. Se e chamado varias vezes seguidas ($6E) o passo vertical acelera.
  0DBCC  bset.b   #$0, $31(a0)
  0DBD2  bne.w    loc_0DCA0
  0DBD6  moveq    #$0, d0
  0DBD8  cmpi.b   #$20, $0(a0)
  0DBDE  beq.b    loc_0DBEC
  0DBE0  cmpi.b   #$23, $0(a0)
  0DBE6  beq.b    loc_0DBEC
  0DBE8  jsr      anim_define_virado_ao_alvo(pc)
loc_0DBEC:
  0DBEC  move.w   #$401, $c(a0)
  0DBF2  bset.b   #$2, $1(a0)
  0DBF8  movea.w  $42(a0), a1
  0DBFC  moveq    #$0, d1
  0DBFE  bclr.b   #$2, $31(a0)
  0DC04  move.w   $10(a0), d0
  0DC08  cmp.w    $10(a1), d0
  0DC0C  blt.b    loc_0DC16
  0DC0E  neg.l    d1
  0DC10  bset.b   #$2, $31(a0)
loc_0DC16:
  0DC16  move.l   d1, $1c(a0)
  0DC1A  move.l   #$30000, d0
  0DC20  cmpi.b   #$5, $6e(a0)
  0DC26  bcs.b    loc_0DC2E
  0DC28  move.l   #$a0000, d0
loc_0DC2E:
  0DC2E  cmpi.b   #$10, $6e(a0)
  0DC34  bcs.b    loc_0DC3C
  0DC36  move.l   #$d0000, d0
loc_0DC3C:
  0DC3C  cmpi.w   #$5, fase.w
  0DC42  beq.b    loc_0DC70
  0DC44  cmpi.w   #$6, fase.w
  0DC4A  bne.b    loc_0DC56
  0DC4C  cmpi.w   #$388, $10(a0)
  0DC52  blt.b    loc_0DC70
  0DC54  bra.b    loc_0DC6E
loc_0DC56:
  0DC56  cmpi.w   #$3, fase.w
  0DC5C  beq.b    loc_0DC6E
  0DC5E  cmpi.b   #$24, $0(a0)
  0DC64  beq.b    loc_0DC70
  0DC66  cmpi.w   #$38, $14(a1)
  0DC6C  blt.b    loc_0DC70
loc_0DC6E:
  0DC6E  neg.l    d0
loc_0DC70:
  0DC70  move.l   d0, $20(a0)
  0DC74  move.w   contador_quadros.w, d0
  0DC78  sub.w    $6c(a0), d0
  0DC7C  cmpi.w   #$7, d0
  0DC80  bcc.b    loc_0DC94
  0DC82  btst.b   #$0, $6e(a0)
  0DC88  bne.b    loc_0DC8E
  0DC8A  neg.l    $20(a0)
loc_0DC8E:
  0DC8E  addq.b   #$1, $6e(a0)
  0DC92  bra.b    loc_0DC9A
loc_0DC94:
  0DC94  move.b   #$0, $6e(a0)
loc_0DC9A:
  0DC9A  move.w   contador_quadros.w, $6c(a0)
loc_0DCA0:
  0DCA0  cmpi.b   #$24, $0(a0)
  0DCA6  beq.b    loc_0DCB2
  0DCA8  jsr      contato_troca_estado(pc)
  0DCAC  bmi.w    loc_0DD24
  0DCB0  bra.b    loc_0DCB8
loc_0DCB2:
  0DCB2  jsr      $e7b0(pc)
  0DCB6  bne.b    loc_0DD24
loc_0DCB8:
  0DCB8  jsr      vira_para_o_alvo(pc)
  0DCBC  btst.b   #$1, $31(a0)
  0DCC2  bne.b    loc_0DCEE
  0DCC4  tst.w    $20(a0)
  0DCC8  bmi.b    loc_0DCD6
  0DCCA  cmpi.w   #$58, $14(a0)
  0DCD0  bgt.b    loc_0DCE2
  0DCD2  jmp      move_com_colisao(pc)
loc_0DCD6:
  0DCD6  cmpi.w   #$18, $14(a0)
  0DCDC  blt.b    loc_0DCE2
  0DCDE  jmp      move_com_colisao(pc)
loc_0DCE2:
  0DCE2  bset.b   #$1, $31(a0)
  0DCE8  move.b   #$0, $50(a0)
loc_0DCEE:
  0DCEE  tst.b    $50(a0)
  0DCF2  beq.b    loc_0DD26
  0DCF4  subq.b   #$1, $50(a0)
  0DCF8  movea.w  $42(a0), a1
  0DCFC  tst.w    $1c(a0)
  0DD00  bpl.b    loc_0DD12
  0DD02  moveq    #$b0, d0
  0DD04  add.w    $10(a1), d0
  0DD08  cmp.w    $10(a0), d0
  0DD0C  bgt.b    loc_0DD1E
loc_0DD0E:
  0DD0E  jmp      $9f6a(pc)
loc_0DD12:
  0DD12  moveq    #$50, d0
  0DD14  add.w    $10(a1), d0
  0DD18  cmp.w    $10(a0), d0
  0DD1C  bgt.b    loc_0DD0E
loc_0DD1E:
  0DD1E  move.w   #$100, $30(a0)
loc_0DD24:
  0DD24  rts      
loc_0DD26:
  0DD26  jsr      sorteia(pc)
  0DD2A  andi.w   #$3, d0
  0DD2E  lea.l    $1033a.l, a1
  0DD34  move.b   (a1, d0.w), $50(a0)
  0DD3A  jsr      sorteia(pc)
  0DD3E  andi.w   #$3, d0
  0DD42  add.w    d0, d0
  0DD44  add.w    d0, d0
  0DD46  moveq    #$0, d1
  0DD48  lea.l    $dd68(pc), a1
  0DD4C  move.w   (a1, d0.w), d1
  0DD50  lsl.l    #$8, d1
  0DD52  btst.b   #$2, $31(a0)
  0DD58  beq.b    loc_0DD5C
  0DD5A  neg.l    d1
loc_0DD5C:
  0DD5C  move.l   d1, $1c(a0)
  0DD60  move.w   $2(a1, d0.w), $c(a0)
  0DD66  rts      

; ---- estado 08: mede e decide (cano) ----
; Para 16 quadros; alinhado avanca (0C), senao recua (07) ou avanca.
  0E404  bset.b   #$0, $31(a0)
  0E40A  bne.b    loc_0E42C
  0E40C  moveq    #$20, d0
  0E40E  tst.b    $40(a0)
  0E412  beq.b    loc_0E416
  0E414  moveq    #$24, d0
loc_0E416:
  0E416  jsr      anim_define_virado_ao_alvo(pc)
  0E41A  move.b   #$1, $a(a0)
  0E420  move.b   #$10, $50(a0)
  0E426  bclr.b   #$2, $1(a0)
loc_0E42C:
  0E42C  jsr      contato_troca_estado(pc)
  0E430  bmi.b    loc_0E474
  0E432  jsr      $92d0(pc)
  0E436  beq.b    loc_0E474
  0E438  subq.b   #$1, $50(a0)
  0E43C  bne.b    loc_0E474
  0E43E  movea.w  $42(a0), a1
  0E442  move.w   $14(a0), d0
  0E446  move.w   $14(a1), d1
  0E44A  addi.w   #$10, d0
  0E44E  subi.w   #$10, d1
  0E452  cmp.w    d0, d1
  0E454  bgt.b    loc_0E462
  0E456  subi.w   #$20, d0
  0E45A  addi.w   #$20, d1
  0E45E  cmp.w    d0, d1
  0E460  bgt.b    loc_0E476
loc_0E462:
  0E462  neg.w    $68(a0)
  0E466  btst.b   #$0, $10(a0)
  0E46C  beq.b    loc_0E476
  0E46E  move.w   #$700, $30(a0)
loc_0E474:
  0E474  rts      
loc_0E476:
  0E476  move.w   #$c00, $30(a0)
  0E47C  rts      

; ---- estado 09: golpe com cano ou bastao ----
; Animacao 30 ou 34 com o som A7.
  0E47E  bset.b   #$0, $31(a0)
  0E484  bne.b    loc_0E4A0
  0E486  moveq    #$30, d0
  0E488  tst.b    $40(a0)
  0E48C  beq.b    loc_0E490
  0E48E  moveq    #$34, d0
loc_0E490:
  0E490  jsr      anim_define_virado_ao_alvo(pc)
  0E494  bset.b   #$2, $1(a0)
  0E49A  move.w   #$303, $c(a0)
loc_0E4A0:
  0E4A0  jsr      contato_troca_estado(pc)
  0E4A4  bmi.b    loc_0E4D0
  0E4A6  btst.b   #$1, $31(a0)
  0E4AC  bne.b    loc_0E4C2
  0E4AE  cmpi.b   #$1, $a(a0)
  0E4B4  bne.b    loc_0E4C2
  0E4B6  bset.b   #$1, $31(a0)
  0E4BC  moveq    #$a7, d7
  0E4BE  jsr      som_toca(pc)
loc_0E4C2:
  0E4C2  cmpi.b   #$5, $a(a0)
  0E4C8  bne.b    loc_0E4D0
  0E4CA  move.w   #$100, $30(a0)
loc_0E4D0:
  0E4D0  rts      

; ---- estado 0A: aproxima armado ----
; Cria o cano ou bastao ($40 = 0 ou 1) e anda ate o alvo a 2,5 px/quadro.
  0E3A0  bset.b   #$0, $31(a0)
  0E3A6  bne.b    loc_0E3CE
  0E3A8  move.w   #$280, $64(a0)
  0E3AE  bset.b   #$2, $1(a0)
  0E3B4  jsr      escolhe_alvo_mais_proximo(pc)
  0E3B8  beq.b    loc_0E3FA
  0E3BA  moveq    #$20, d0
  0E3BC  tst.b    $40(a0)
  0E3C0  beq.b    loc_0E3C4
  0E3C2  moveq    #$24, d0
loc_0E3C4:
  0E3C4  jsr      anim_define_virado_ao_alvo(pc)
  0E3C8  move.b   #$1, $d(a0)
loc_0E3CE:
  0E3CE  btst.b   #$3, $48(a0)
  0E3D4  bne.b    loc_0E3E6
  0E3D6  moveq    #$a, d0
  0E3D8  tst.b    $40(a0)
  0E3DC  beq.b    loc_0E3E0
  0E3DE  moveq    #$b, d0
loc_0E3E0:
  0E3E0  jsr      cria_arma_na_mao(pc)
  0E3E4  bne.b    loc_0E3FA
loc_0E3E6:
  0E3E6  jsr      contato_troca_estado(pc)
  0E3EA  bmi.b    loc_0E3FA
  0E3EC  jsr      ponto_ao_lado_com_recuo(pc)
  0E3F0  jsr      vai_ao_ponto(pc)
  0E3F4  bne.b    loc_0E3FC
  0E3F6  jmp      move_com_colisao(pc)
loc_0E3FA:
  0E3FA  rts      
loc_0E3FC:
  0E3FC  move.w   #$800, $30(a0)
  0E402  rts      

; ---- estado 0B: derrubado ----
; Voa para tras (X 7, Z -9; X 10 quando morre), quica no chao com o som A3, espera um tempo sorteado e levanta. Com a vida negativa toca o grito de morte (D5 mulher; D8 ou D9 homem) e vai para o estado de morte.
  0991A  bset.b   #$0, $31(a0)
  09920  bne.b    loc_09966
  09922  move.b   #$0, $4a(a0)
  09928  moveq    #$b2, d7
  0992A  jsr      som_toca(pc)
  0992E  move.w   #$7, $1c(a0)
  09934  move.w   #$fff7, $24(a0)
  0993A  tst.w    $32(a0)
  0993E  bpl.b    loc_09948
  09940  move.w   #$a, $1c(a0)
  09946  bsr.b    loc_0997E
loc_09948:
  09948  bclr.b   #$0, $48(a0)
  0994E  bset.b   #$2, $1(a0)
  09954  bset.b   #$6, $31(a0)
  0995A  moveq    #$6, d0
  0995C  jsr      $969e(pc)
  09960  bne.b    loc_09966
  09962  neg.w    $1c(a0)
loc_09966:
  09966  moveq    #$0, d0
  09968  move.b   $4a(a0), d0
  0996C  add.w    d0, d0
  0996E  lea.l    $9978(pc), a1
  09972  adda.w   (a1, d0.w), a1
  09976  jmp      (a1)

; ---- estado 0C: avanca com a arma ----
; Ate 48 quadros a 3,5 px/quadro; chegando a 0x40 do alvo bate (09).
  0E348  bset.b   #$0, $31(a0)
  0E34E  bne.b    loc_0E368
  0E350  bset.b   #$2, $1(a0)
  0E356  move.w   #$303, $c(a0)
  0E35C  move.b   #$30, $50(a0)
  0E362  move.w   #$380, $64(a0)
loc_0E368:
  0E368  jsr      contato_troca_estado(pc)
  0E36C  bmi.b    loc_0E388
  0E36E  subq.b   #$1, $50(a0)
  0E372  bmi.b    loc_0E38A
  0E374  jsr      vira_para_o_alvo(pc)
  0E378  moveq    #$40, d1
  0E37A  jsr      ponto_ao_lado_do_alvo(pc)
  0E37E  jsr      vai_ao_ponto(pc)
  0E382  bne.b    loc_0E392
  0E384  jmp      move_com_colisao(pc)
loc_0E388:
  0E388  rts      
loc_0E38A:
  0E38A  move.w   #$100, $30(a0)
  0E390  rts      
loc_0E392:
  0E392  jsr      esta_na_tela_ou_recua(pc)
  0E396  bne.b    loc_0E388
  0E398  move.w   #$900, $30(a0)
  0E39E  rts      
