; Signal (objeto $24) - codigo dos estados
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

; ---- estado 01: aproxima ----
; Vai ate o alvo a 2 px/quadro por ate 96 quadros; em contato tenta agarrar (0C).
  0E4F6  bset.b   #$0, $31(a0)
  0E4FC  bne.b    loc_0E522
  0E4FE  bset.b   #$2, $1(a0)
  0E504  jsr      escolhe_alvo_mais_proximo(pc)
  0E508  beq.b    loc_0E544
  0E50A  moveq    #$0, d0
  0E50C  jsr      anim_define_virado_ao_alvo(pc)
  0E510  move.b   #$1, $d(a0)
  0E516  move.w   #$200, $64(a0)
  0E51C  move.b   #$60, $50(a0)
loc_0E522:
  0E522  subq.b   #$1, $50(a0)
  0E526  beq.b    loc_0E546
  0E528  jsr      $e7b0(pc)
  0E52C  bne.b    loc_0E544
  0E52E  jsr      vira_para_o_alvo(pc)
  0E532  jsr      ponto_ao_lado_com_recuo(pc)
  0E536  jsr      vai_ao_ponto(pc)
  0E53A  beq.w    move_com_colisao
  0E53E  move.w   #$a00, $30(a0)
loc_0E544:
  0E544  rts      
loc_0E546:
  0E546  move.w   #$800, $30(a0)
  0E54C  rts      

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

; ---- estado 03: derrubado ----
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

; ---- estado 06: morto ----
; Pisca (bit 0 de $01) por alguns quadros, soma os pontos ao jogador que matou, desconta os contadores da onda e apaga o objeto.
  09D16  bset.b   #$0, $31(a0)
  09D1C  bne.b    loc_09D6E
  09D1E  andi.b   #$2, $9(a0)
  09D24  ori.b    #$4, $9(a0)
  09D2A  move.b   #$2, $a(a0)
  09D30  bclr.b   #$2, $1(a0)
  09D36  move.w   #$810, $46(a0)
  09D3C  movea.w  $3e(a0), a1
  09D40  cmpa.w   #$b900, a1
  09D44  bcs.b    loc_09D56
  09D46  cmpa.w   #$c900, a1
  09D4A  bcs.b    loc_09D52
  09D4C  movea.w  $52(a1), a1
  09D50  bra.b    loc_09D56
loc_09D52:
  09D52  movea.w  $3e(a1), a1
loc_09D56:
  09D56  cmpa.w   #$b800, a1
  09D5A  beq.b    loc_09D6E
  09D5C  cmpa.w   #$b880, a1
  09D60  beq.b    loc_09D68
  09D62  movea.w  $42(a0), a1
  09D66  bra.b    loc_09D56
loc_09D68:
  09D68  bset.b   #$7, $39(a0)
loc_09D6E:
  09D6E  jsr      $92c8(pc)
  09D72  subq.b   #$1, $47(a0)
  09D76  bne.b    loc_09D8A
  09D78  subq.b   #$1, $46(a0)
  09D7C  beq.b    loc_09D8C
  09D7E  bchg.b   #$0, $1(a0)
  09D84  move.b   #$3, $47(a0)
loc_09D8A:
  09D8A  rts      
loc_09D8C:
  09D8C  subq.w   #$1, $fb1e.w
  09D90  btst.b   #$2, $fa05.w
  09D96  beq.b    loc_09DB8
  09D98  bsr.b    loc_09DC0
  09D9A  btst.b   #$3, $fa05.w
  09DA0  beq.b    loc_09DB8
  09DA2  tst.w    $fb1e.w
  09DA6  bne.b    loc_09DB8
  09DA8  btst.b   #$6, $fa05.w
  09DAE  bne.b    loc_09DB8
  09DB0  clr.b    $fa05.w
  09DB4  clr.w    onda_estado.w
loc_09DB8:
  09DB8  jsr      soma_pontos_do_inimigo(pc)
  09DBC  jmp      objeto_apaga(pc)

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

; ---- estado 08: mede e decide ----
; Para 24 quadros; perto avanca (09) ou da carrinho (0B se $40 <> 0 e alinhado); longe volta a 01.
  0E5EC  bset.b   #$0, $31(a0)
  0E5F2  bne.b    loc_0E608
  0E5F4  jsr      esta_na_tela(pc)
  0E5F8  beq.w    loc_0E67C
  0E5FC  bclr.b   #$2, $1(a0)
  0E602  move.b   #$18, $50(a0)
loc_0E608:
  0E608  jsr      $e7b0(pc)
  0E60C  bne.b    loc_0E672
  0E60E  jsr      $92d0(pc)
  0E612  beq.b    loc_0E672
  0E614  movea.w  $42(a0), a1
  0E618  move.b   $30(a1), d0
  0E61C  bclr.b   #$0, d0
  0E620  cmpi.b   #$4a, d0
  0E624  beq.b    loc_0E67C
  0E626  subi.b   #$54, d0
  0E62A  bmi.b    loc_0E632
  0E62C  subi.b   #$9, d0
  0E630  bmi.b    loc_0E67C
loc_0E632:
  0E632  subq.b   #$1, $50(a0)
  0E636  bne.b    loc_0E672
  0E638  jsr      $98e8(pc)
  0E63C  cmpi.l   #$800000, d0
  0E642  bcc.b    loc_0E674
  0E644  tst.b    $40(a0)
  0E648  beq.b    loc_0E66C
  0E64A  movea.w  $42(a0), a2
  0E64E  move.w   $14(a2), d0
  0E652  subq.w   #$8, d0
  0E654  cmp.w    $14(a0), d0
  0E658  bcc.b    loc_0E66C
  0E65A  addi.w   #$10, d0
  0E65E  cmp.w    $14(a0), d0
  0E662  bcs.b    loc_0E66C
  0E664  move.w   #$b00, $30(a0)
  0E66A  rts      
loc_0E66C:
  0E66C  move.w   #$900, $30(a0)
loc_0E672:
  0E672  rts      
loc_0E674:
  0E674  move.w   #$100, $30(a0)
  0E67A  rts      
loc_0E67C:
  0E67C  move.w   #$700, $30(a0)
  0E682  rts      

; ---- estado 09: avanca para agarrar ----
; Ate 48 quadros a 3,5 px/quadro; desiste se o alvo ataca (estados 4A, 5C, 78, 82 do jogador).
  0E684  bset.b   #$0, $31(a0)
  0E68A  bne.b    loc_0E6A4
  0E68C  bset.b   #$2, $1(a0)
  0E692  move.w   #$303, $c(a0)
  0E698  move.b   #$30, $50(a0)
  0E69E  move.w   #$380, $64(a0)
loc_0E6A4:
  0E6A4  jsr      $e7b0(pc)
  0E6A8  bne.b    loc_0E6E8
  0E6AA  subq.b   #$1, $50(a0)
  0E6AE  bmi.b    loc_0E6EA
  0E6B0  movea.w  $42(a0), a1
  0E6B4  move.b   $30(a1), d0
  0E6B8  bclr.b   #$0, d0
  0E6BC  cmpi.b   #$5c, d0
  0E6C0  beq.b    loc_0E6EA
  0E6C2  cmpi.b   #$4a, d0
  0E6C6  beq.b    loc_0E6EA
  0E6C8  cmpi.b   #$78, d0
  0E6CC  beq.b    loc_0E6EA
  0E6CE  cmpi.b   #$82, d0
  0E6D2  beq.b    loc_0E6EA
  0E6D4  jsr      vira_para_o_alvo(pc)
  0E6D8  moveq    #$0, d1
  0E6DA  jsr      ponto_ao_lado_do_alvo(pc)
  0E6DE  jsr      vai_ao_ponto(pc)
  0E6E2  bne.b    loc_0E6EA
  0E6E4  jsr      move_com_colisao(pc)
loc_0E6E8:
  0E6E8  rts      
loc_0E6EA:
  0E6EA  move.w   #$100, $30(a0)
  0E6F0  rts      

; ---- estado 0A: contorna ----
; Anda com velocidade fixa (2,5 e 2) ate passar do ponto marcado.
  0E54E  bset.b   #$0, $31(a0)
  0E554  bne.b    loc_0E582
  0E556  jsr      ponto_ao_lado_com_recuo(pc)
  0E55A  move.l   #$28000, d2
  0E560  cmp.w    $10(a0), d0
  0E564  bgt.b    loc_0E568
  0E566  neg.l    d2
loc_0E568:
  0E568  move.l   d2, $1c(a0)
  0E56C  move.l   #$20000, d2
  0E572  move.w   $62(a0), d1
  0E576  cmp.w    $14(a0), d1
  0E57A  bgt.b    loc_0E57E
  0E57C  neg.l    d2
loc_0E57E:
  0E57E  move.l   d2, $20(a0)
loc_0E582:
  0E582  jsr      $e7b0(pc)
  0E586  bne.b    loc_0E5EA
  0E588  btst.b   #$1, $31(a0)
  0E58E  bne.b    loc_0E5BE
  0E590  moveq    #$0, d5
  0E592  jsr      $9f6a(pc)
  0E596  tst.b    d5
  0E598  bne.b    loc_0E5AA
  0E59A  move.w   $10(a0), d1
  0E59E  tst.w    $1c(a0)
  0E5A2  bpl.b    loc_0E5B2
  0E5A4  cmp.w    $60(a0), d1
  0E5A8  bge.b    loc_0E5EA
loc_0E5AA:
  0E5AA  bset.b   #$1, $31(a0)
  0E5B0  bra.b    loc_0E5BE
loc_0E5B2:
  0E5B2  cmp.w    $60(a0), d1
  0E5B6  blt.b    loc_0E5EA
  0E5B8  bset.b   #$1, $31(a0)
loc_0E5BE:
  0E5BE  moveq    #$0, d5
  0E5C0  jsr      $9fe6(pc)
  0E5C4  tst.b    d5
  0E5C6  beq.b    loc_0E5CC
  0E5C8  neg.w    $20(a0)
loc_0E5CC:
  0E5CC  move.w   $14(a0), d1
  0E5D0  tst.w    $20(a0)
  0E5D4  bpl.b    loc_0E5DE
  0E5D6  cmp.w    $62(a0), d1
  0E5DA  bcc.b    loc_0E5EA
  0E5DC  bra.b    loc_0E5E4
loc_0E5DE:
  0E5DE  cmp.w    $62(a0), d1
  0E5E2  bcs.b    loc_0E5EA
loc_0E5E4:
  0E5E4  move.w   #$800, $30(a0)
loc_0E5EA:
  0E5EA  rts      

; ---- estado 0B: carrinho ----
; Desliza a 7 px/quadro com atrito, som B3.
  0E80A  bset.b   #$0, $31(a0)
  0E810  bne.b    loc_0E82C
  0E812  jsr      esta_na_tela(pc)
  0E816  beq.w    loc_0E8B0
  0E81A  bset.b   #$2, $1(a0)
  0E820  moveq    #$18, d0
  0E822  jsr      anim_define_virado_ao_alvo(pc)
  0E826  move.b   #$1a, $50(a0)
loc_0E82C:
  0E82C  btst.b   #$2, $31(a0)
  0E832  bne.b    loc_0E8A2
  0E834  jsr      contato_troca_estado(pc)
  0E838  bmi.b    loc_0E8AE
  0E83A  beq.b    loc_0E842
  0E83C  move.b   #$1, $7d(a1)
loc_0E842:
  0E842  btst.b   #$2, $1(a0)
  0E848  beq.b    loc_0E876
  0E84A  tst.b    $a(a0)
  0E84E  beq.b    loc_0E8AE
  0E850  moveq    #$b3, d7
  0E852  jsr      som_toca(pc)
  0E856  bclr.b   #$2, $1(a0)
  0E85C  move.l   #$70000, d0
  0E862  btst.b   #$1, $9(a0)
  0E868  beq.b    loc_0E86C
  0E86A  neg.l    d0
loc_0E86C:
  0E86C  move.l   d0, $1c(a0)
  0E870  moveq    #$0, d0
  0E872  move.l   d0, $20(a0)
loc_0E876:
  0E876  move.l   #$ffffd800, d0
  0E87C  tst.w    $1c(a0)
  0E880  bpl.b    loc_0E884
  0E882  neg.l    d0
loc_0E884:
  0E884  add.l    d0, $1c(a0)
  0E888  subq.b   #$1, $50(a0)
  0E88C  bne.w    move_com_colisao
  0E890  bset.b   #$2, $31(a0)
  0E896  move.b   #$8, $50(a0)
  0E89C  move.b   #$3, $a(a0)
loc_0E8A2:
  0E8A2  subq.b   #$1, $50(a0)
  0E8A6  bne.b    loc_0E8AE
  0E8A8  move.w   #$100, $30(a0)
loc_0E8AE:
  0E8AE  rts      
loc_0E8B0:
  0E8B0  move.w   #$700, $30(a0)
  0E8B6  rts      

; ---- estado 0C: arremesso ----
; Agarra e joga o jogador para o lado do centro da tela (alvo $7D=2 e depois 6).
  0E6F2  bset.b   #$0, $31(a0)
  0E6F8  bne.b    loc_0E76E
  0E6FA  bclr.b   #$2, $37(a0)
  0E700  bset.b   #$2, $1(a0)
  0E706  moveq    #$14, d0
  0E708  jsr      anim_define_virado_ao_alvo(pc)
  0E70C  bclr.b   #$1, $9(a0)
  0E712  cmpi.w   #$6, fase.w
  0E718  beq.b    loc_0E72E
  0E71A  move.w   camera_x.w, d0
  0E71E  addi.w   #$a0, d0
  0E722  cmp.w    $10(a0), d0
  0E726  bgt.b    loc_0E72E
  0E728  bset.b   #$1, $9(a0)
loc_0E72E:
  0E72E  movea.w  $3e(a0), a1
  0E732  move.b   #$2, $7d(a1)
  0E738  bclr.b   #$1, $9(a1)
  0E73E  andi.b   #$fe, $30(a1)
  0E744  moveq    #$d0, d0
  0E746  btst.b   #$1, $9(a0)
  0E74C  beq.b    loc_0E75C
  0E74E  bset.b   #$1, $9(a1)
  0E754  ori.b    #$1, $30(a1)
  0E75A  moveq    #$30, d0
loc_0E75C:
  0E75C  add.w    $10(a0), d0
  0E760  move.w   d0, $10(a1)
  0E764  move.w   $14(a0), $14(a1)
  0E76A  subq.w   #$1, $14(a1)
loc_0E76E:
  0E76E  bclr.b   #$2, $37(a0)
  0E774  bne.b    loc_0E7A8
  0E776  move.b   #$1, $44(a0)
  0E77C  cmpi.b   #$1, $d(a0)
  0E782  bne.b    loc_0E7A0
  0E784  bset.b   #$2, $31(a0)
  0E78A  bne.b    loc_0E796
  0E78C  movea.w  $3e(a0), a1
  0E790  move.b   #$6, $7d(a1)
loc_0E796:
  0E796  movea.w  $3e(a0), a1
  0E79A  move.b   #$1, $44(a1)
loc_0E7A0:
  0E7A0  cmpi.b   #$3, $a(a0)
  0E7A6  bne.b    loc_0E7AE
loc_0E7A8:
  0E7A8  move.w   #$100, $30(a0)
loc_0E7AE:
  0E7AE  rts      

; ---- estado 0D: espera o alvo levantar ----
; Parado enquanto o jogador esta no estado 5C (derrubado).
  0E8B8  bset.b   #$0, $31(a0)
  0E8BE  bne.b    loc_0E8CC
  0E8C0  moveq    #$0, d0
  0E8C2  jsr      anim_define_virado_ao_alvo(pc)
  0E8C6  bclr.b   #$2, $1(a0)
loc_0E8CC:
  0E8CC  movea.w  $42(a0), a1
  0E8D0  move.b   $30(a1), d0
  0E8D4  andi.b   #$fe, d0
  0E8D8  cmpi.b   #$5c, d0
  0E8DC  bne.b    loc_0E8E8
  0E8DE  jsr      contato_troca_estado(pc)
  0E8E2  bmi.b    loc_0E8EE
  0E8E4  jmp      vira_para_o_alvo(pc)
loc_0E8E8:
  0E8E8  move.w   #$100, $30(a0)
loc_0E8EE:
  0E8EE  rts      
