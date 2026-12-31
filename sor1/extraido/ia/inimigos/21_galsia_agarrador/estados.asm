; Galsia que agarra por tras (objeto $21) - codigo dos estados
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
; Vai ate o lado do alvo a 2 px/quadro por ate 80 quadros.
  0D9BC  bset.b   #$0, $31(a0)
  0D9C2  bne.b    loc_0D9E8
  0D9C4  jsr      escolhe_alvo_mais_proximo(pc)
  0D9C8  beq.b    loc_0DA06
  0D9CA  bset.b   #$2, $1(a0)
  0D9D0  moveq    #$0, d0
  0D9D2  jsr      anim_define_virado_ao_alvo(pc)
  0D9D6  move.w   #$200, $64(a0)
  0D9DC  move.b   #$1, $d(a0)
  0D9E2  move.b   #$50, $50(a0)
loc_0D9E8:
  0D9E8  subq.b   #$1, $50(a0)
  0D9EC  beq.b    loc_0DA08
  0D9EE  jsr      contato_troca_estado(pc)
  0D9F2  bmi.b    loc_0DA06
  0D9F4  jsr      ponto_ao_lado_com_recuo(pc)
  0D9F8  jsr      vira_para_o_alvo(pc)
  0D9FC  jsr      vai_ao_ponto(pc)
  0DA00  bne.b    loc_0DA08
  0DA02  jmp      move_com_colisao(pc)
loc_0DA06:
  0DA06  rts      
loc_0DA08:
  0DA08  move.w   #$c00, $30(a0)
  0DA0E  rts      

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

; ---- estado 08: agarra por tras ----
; Corre a 4,5 px/quadro para as costas do alvo. No contato segura o jogador (alvo $7D=3) e vai para 09.
  0DA98  bset.b   #$0, $31(a0)
  0DA9E  bne.b    loc_0DAB2
  0DAA0  jsr      escolhe_alvo_mais_proximo(pc)
  0DAA4  beq.b    loc_0DADA
  0DAA6  move.b   #$3, $c(a0)
  0DAAC  move.w   #$480, $64(a0)
loc_0DAB2:
  0DAB2  jsr      alvo_esta_de_costas(pc)
  0DAB6  beq.b    loc_0DAD4
  0DAB8  move.b   #$1e, $2(a0)
  0DABE  jsr      contato_troca_estado(pc)
  0DAC2  bmi.b    loc_0DADA
  0DAC4  bne.b    loc_0DADC
  0DAC6  moveq    #$0, d1
  0DAC8  jsr      ponto_ao_lado_do_alvo(pc)
  0DACC  jsr      vai_ao_ponto(pc)
  0DAD0  beq.w    move_com_colisao
loc_0DAD4:
  0DAD4  move.w   #$100, $30(a0)
loc_0DADA:
  0DADA  rts      
loc_0DADC:
  0DADC  tst.w    $4c(a1)
  0DAE0  bne.b    loc_0DB0A
  0DAE2  move.b   $30(a1), d0
  0DAE6  andi.b   #$fe, d0
  0DAEA  cmpi.b   #$7a, d0
  0DAEE  beq.b    loc_0DB0A
  0DAF0  cmpi.b   #$7c, d0
  0DAF4  beq.b    loc_0DB0A
  0DAF6  cmpi.b   #$7e, d0
  0DAFA  beq.b    loc_0DB0A
  0DAFC  move.b   #$3, $7d(a1)
  0DB02  move.w   #$900, $30(a0)
  0DB08  rts      
loc_0DB0A:
  0DB0A  move.b   #$1, $7d(a1)
  0DB10  move.w   #$c00, $30(a0)
  0DB16  rts      

; ---- estado 09: segura o jogador ----
; Prende o jogador por tras para os outros baterem. Solta se ele escapa; se e arremessado por cima do ombro vai para 05.
  0DB18  bset.b   #$0, $31(a0)
  0DB1E  bne.b    loc_0DB36
  0DB20  move.w   $3e(a0), $5a(a0)
  0DB26  bclr.b   #$2, $1(a0)
  0DB2C  moveq    #$0, d0
  0DB2E  move.l   d0, $1c(a0)
  0DB32  move.l   d0, $20(a0)
loc_0DB36:
  0DB36  move.b   #$1, $44(a0)
  0DB3C  movea.w  $3e(a0), a1
  0DB40  lea.l    $dbc8(pc), a2
  0DB44  moveq    #$0, d1
  0DB46  move.b   $50(a1), d1
  0DB4A  move.b   (a2, d1.w), d1
  0DB4E  moveq    #$18, d0
  0DB50  btst.b   #$1, $9(a1)
  0DB56  beq.b    loc_0DB5C
  0DB58  moveq    #$1a, d0
  0DB5A  neg.w    d1
loc_0DB5C:
  0DB5C  move.w   d0, $8(a0)
  0DB60  move.b   #$0, $a(a0)
  0DB66  jsr      $9328(pc)
  0DB6A  add.w    d1, $10(a1)
  0DB6E  subq.w   #$1, $14(a1)
  0DB72  movea.w  $3e(a0), a1
  0DB76  move.b   $30(a1), d0
  0DB7A  andi.b   #$fe, d0
  0DB7E  cmpi.b   #$7a, d0
  0DB82  beq.b    loc_0DB92
  0DB84  cmpi.b   #$7c, d0
  0DB88  beq.b    loc_0DB92
  0DB8A  cmpi.b   #$7e, d0
  0DB8E  beq.b    loc_0DB92
  0DB90  bra.b    loc_0DBC0
loc_0DB92:
  0DB92  jsr      contato_troca_estado(pc)
  0DB96  bmi.b    loc_0DBB4
  0DB98  jsr      move_com_colisao(pc)
  0DB9C  movea.w  $3e(a0), a1
  0DBA0  cmpi.b   #$8, $7d(a1)
  0DBA6  bne.b    loc_0DBB2
  0DBA8  move.w   #$500, $30(a0)
  0DBAE  jmp      comum_nas_maos_do_jogador(pc)
loc_0DBB2:
  0DBB2  rts      
loc_0DBB4:
  0DBB4  movea.w  $5a(a0), a1
  0DBB8  move.b   #$5, $7d(a1)
  0DBBE  rts      
loc_0DBC0:
  0DBC0  move.w   #$100, $30(a0)
  0DBC6  rts      

; ---- estado 0A: soco ----
; Animacao 14; se o primeiro golpe acerta sai o segundo, senao volta a escolher.
  0E190  bset.b   #$0, $31(a0)
  0E196  bne.b    loc_0E1BA
  0E198  jsr      esta_na_tela_ou_recua(pc)
  0E19C  bne.b    loc_0E1F8
  0E19E  bset.b   #$2, $1(a0)
  0E1A4  move.w   #$14, d0
  0E1A8  jsr      anim_define_virado_ao_alvo(pc)
  0E1AC  btst.b   #$2, $31(a0)
  0E1B2  beq.b    loc_0E1BA
  0E1B4  move.w   #$404, $c(a0)
loc_0E1BA:
  0E1BA  jsr      contato_troca_estado(pc)
  0E1BE  bmi.b    loc_0E1F8
  0E1C0  bne.b    loc_0E1FA
  0E1C2  btst.b   #$1, $31(a0)
  0E1C8  bne.b    loc_0E1EA
  0E1CA  cmpi.b   #$6, $a(a0)
  0E1D0  bne.b    loc_0E1EA
  0E1D2  bset.b   #$1, $31(a0)
  0E1D8  moveq    #$3e, d1
  0E1DA  btst.b   #$1, $9(a0)
  0E1E0  beq.b    loc_0E1E4
  0E1E2  moveq    #$3f, d1
loc_0E1E4:
  0E1E4  jsr      alcance_do_golpe_testa(pc)
  0E1E8  beq.b    loc_0E1F2
loc_0E1EA:
  0E1EA  cmpi.b   #$9, $a(a0)
  0E1F0  bne.b    loc_0E1F8
loc_0E1F2:
  0E1F2  move.w   #$100, $30(a0)
loc_0E1F8:
  0E1F8  rts      
loc_0E1FA:
  0E1FA  cmpi.b   #$7, $a(a0)
  0E200  bcs.b    loc_0E1EA
  0E202  move.b   #$1, $7d(a1)
  0E208  rts      

; ---- estado 0B: avanca para bater ----
; Ate 48 quadros a 4,5 px/quadro (3 com o bit 5 de $40); com o alvo no alcance do golpe vai para 0A.
  0E124  bset.b   #$0, $31(a0)
  0E12A  bne.b    loc_0E15E
  0E12C  moveq    #$0, d0
  0E12E  jsr      anim_define_virado_ao_alvo(pc)
  0E132  bset.b   #$2, $1(a0)
  0E138  move.w   #$301, $c(a0)
  0E13E  bclr.b   #$0, $48(a0)
  0E144  move.b   #$30, $50(a0)
  0E14A  move.w   #$480, $64(a0)
  0E150  btst.b   #$5, $40(a0)
  0E156  beq.b    loc_0E15E
  0E158  move.w   #$300, $64(a0)
loc_0E15E:
  0E15E  jsr      contato_troca_estado(pc)
  0E162  bmi.b    loc_0E17E
  0E164  subq.b   #$1, $50(a0)
  0E168  beq.b    loc_0E180
  0E16A  moveq    #$20, d1
  0E16C  jsr      ponto_ao_lado_do_alvo(pc)
  0E170  jsr      vai_ao_ponto(pc)
  0E174  bne.b    loc_0E188
  0E176  jsr      move_com_colisao(pc)
  0E17A  jsr      testa_soco_22(pc)
loc_0E17E:
  0E17E  rts      
loc_0E180:
  0E180  move.w   #$100, $30(a0)
  0E186  rts      
loc_0E188:
  0E188  move.w   #$700, $30(a0)
  0E18E  rts      

; ---- estado 0C: espera a chance de agarrar ----
; Ate 40 quadros parado; se o alvo der as costas (0xDA6C) vai para 08.
  0DA10  bset.b   #$0, $31(a0)
  0DA16  bne.b    loc_0DA24
  0DA18  bclr.b   #$2, $1(a0)
  0DA1E  move.b   #$28, $50(a0)
loc_0DA24:
  0DA24  jsr      contato_troca_estado(pc)
  0DA28  bmi.b    loc_0DA52
  0DA2A  jsr      $92d0(pc)
  0DA2E  beq.b    loc_0DA52
  0DA30  jsr      ponto_ao_lado_com_recuo(pc)
  0DA34  jsr      vai_ao_ponto(pc)
  0DA38  beq.b    loc_0DA54
  0DA3A  subq.b   #$1, $50(a0)
  0DA3E  beq.b    loc_0DA54
  0DA40  jsr      alvo_esta_de_costas(pc)
  0DA44  beq.b    loc_0DA52
  0DA46  bset.b   #$2, $1(a0)
  0DA4C  move.w   #$800, $30(a0)
loc_0DA52:
  0DA52  rts      
loc_0DA54:
  0DA54  cmpi.b   #$1, $40(a0)
  0DA5A  beq.b    loc_0DA64
  0DA5C  move.w   #$700, $30(a0)
  0DA62  rts      
loc_0DA64:
  0DA64  move.w   #$b00, $30(a0)
  0DA6A  rts      
