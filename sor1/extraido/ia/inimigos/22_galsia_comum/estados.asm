; Galsia comum (objeto $22) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa

; ---- estado 00: inicio (22) ----
; Inicio comum; o comportamento 4 ja nasce ativo fora da tela.
  0DDA8  jsr      comum_inicio(pc)
  0DDAC  btst.b   #$0, $1(a0)
  0DDB2  bne.b    loc_0DDC8
  0DDB4  move.b   $40(a0), d0
  0DDB8  andi.b   #$f, d0
  0DDBC  cmpi.b   #$4, d0
  0DDC0  bne.b    loc_0DDC8
  0DDC2  bset.b   #$0, $1(a0)
loc_0DDC8:
  0DDC8  rts      

; ---- estado 01: escolhe acao ----
; Escolhe o alvo e o proximo estado por $40 & 15 (tabela logo apos a rotina).
  0DDCA  jsr      escolhe_alvo_mais_proximo(pc)
  0DDCE  beq.b    loc_0DDD8
  0DDD0  lea.l    $ddda(pc), a1
  0DDD4  jmp      primeiro_estado_por_40(pc)
loc_0DDD8:
  0DDD8  rts      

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
; Para 16 quadros; alinhado avanca (09), senao volta a escolher (01).
  0E07C  bset.b   #$0, $31(a0)
  0E082  bne.b    loc_0E0A2
  0E084  jsr      esta_na_tela_ou_recua(pc)
  0E088  bne.b    loc_0E0E2
  0E08A  moveq    #$0, d0
  0E08C  jsr      anim_define_virado_ao_alvo(pc)
  0E090  move.b   #$1, $a(a0)
  0E096  move.b   #$10, $50(a0)
  0E09C  bclr.b   #$2, $1(a0)
loc_0E0A2:
  0E0A2  jsr      contato_troca_estado(pc)
  0E0A6  bmi.b    loc_0E0E2
  0E0A8  bsr.b    mede_alcance_22
  0E0AA  bne.b    loc_0E0E2
  0E0AC  jsr      $92d0(pc)
  0E0B0  beq.b    loc_0E0E2
  0E0B2  subq.b   #$1, $50(a0)
  0E0B6  bne.b    loc_0E0E2
  0E0B8  movea.w  $42(a0), a1
  0E0BC  move.w   $14(a0), d0
  0E0C0  move.w   $14(a1), d1
  0E0C4  addi.w   #$10, d0
  0E0C8  subi.w   #$10, d1
  0E0CC  cmp.w    d0, d1
  0E0CE  bgt.b    loc_0E0DC
  0E0D0  subi.w   #$20, d0
  0E0D4  addi.w   #$20, d1
  0E0D8  cmp.w    d0, d1
  0E0DA  bgt.b    loc_0E0E4
loc_0E0DC:
  0E0DC  move.w   #$100, $30(a0)
loc_0E0E2:
  0E0E2  rts      
loc_0E0E4:
  0E0E4  move.w   #$900, $30(a0)
  0E0EA  rts      

; ---- estado 09: avanca para bater ----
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

; ---- estado 0B: anda para um ponto sorteado ----
; Vai a um ponto perto do alvo com deslocamento, velocidade e proximo estado sorteados (0x1031A, 0x10342, 0x10352).
  0E20A  bset.b   #$0, $31(a0)
  0E210  bne.b    loc_0E28C
  0E212  bset.b   #$2, $1(a0)
  0E218  moveq    #$0, d0
  0E21A  jsr      anim_define_virado_ao_alvo(pc)
  0E21E  move.b   #$1, $a(a0)
  0E224  jsr      sorteia(pc)
  0E228  move.b   $fb09.w, d1
  0E22C  andi.w   #$f, d0
  0E230  andi.w   #$7, d1
  0E234  lea.l    $1033a(pc), a2
  0E238  lea.l    $10342(pc), a3
  0E23C  cmpi.b   #$27, $0(a0)
  0E242  bne.b    loc_0E24C
  0E244  lea.l    $102f2(pc), a2
  0E248  lea.l    $102fa(pc), a3
loc_0E24C:
  0E24C  move.b   (a2, d1.w), $50(a0)
  0E252  add.w    d0, d0
  0E254  lea.l    $1031a(pc), a1
  0E258  move.b   (a1, d0.w), d2
  0E25C  move.b   $1(a1, d0.w), d3
  0E260  ext.w    d2
  0E262  ext.w    d3
  0E264  jsr      ponto_ao_lado_com_recuo(pc)
  0E268  add.w    d2, $60(a0)
  0E26C  add.w    d3, $62(a0)
  0E270  move.w   $10(a0), d0
  0E274  andi.w   #$3, d0
  0E278  add.w    d0, d0
  0E27A  add.w    d0, d0
  0E27C  move.w   (a3, d0.w), $64(a0)
  0E282  move.w   $2(a3, d0.w), $c(a0)
  0E288  jsr      vai_ao_ponto(pc)
loc_0E28C:
  0E28C  jsr      contato_troca_estado(pc)
  0E290  bmi.b    loc_0E2D0
  0E292  cmpi.b   #$27, $0(a0)
  0E298  beq.b    loc_0E2A0
  0E29A  jsr      testa_soco_22(pc)
  0E29E  bne.b    loc_0E2D0
loc_0E2A0:
  0E2A0  cmpi.b   #$1, $a(a0)
  0E2A6  bne.b    loc_0E2D2
  0E2A8  btst.b   #$3, $31(a0)
  0E2AE  beq.b    loc_0E2D8
  0E2B0  move.b   $fb09.w, d0
  0E2B4  andi.w   #$7, d0
  0E2B8  add.w    d0, d0
  0E2BA  lea.l    $10352(pc), a1
  0E2BE  cmpi.b   #$27, $0(a0)
  0E2C4  bne.b    loc_0E2CA
  0E2C6  lea.l    $1030a(pc), a1
loc_0E2CA:
  0E2CA  move.w   (a1, d0.w), $30(a0)
loc_0E2D0:
  0E2D0  rts      
loc_0E2D2:
  0E2D2  bset.b   #$3, $31(a0)
loc_0E2D8:
  0E2D8  jmp      move_com_colisao(pc)

; ---- estado 0C: parado ----
; Espera um tempo sorteado e volta a andar (0B); bate se o alvo chega no alcance.
  0E2DC  bset.b   #$0, $31(a0)
  0E2E2  bne.b    loc_0E308
  0E2E4  moveq    #$0, d0
  0E2E6  jsr      anim_define_virado_ao_alvo(pc)
  0E2EA  move.b   #$1, $a(a0)
  0E2F0  bclr.b   #$2, $1(a0)
  0E2F6  move.b   $fb09.w, d0
  0E2FA  andi.w   #$3, d0
  0E2FE  lea.l    $e322(pc), a1
  0E302  move.b   (a1, d0.w), $50(a0)
loc_0E308:
  0E308  jsr      contato_troca_estado(pc)
  0E30C  bmi.b    loc_0E320
  0E30E  jsr      mede_alcance_22(pc)
  0E312  bne.b    loc_0E320
  0E314  subq.b   #$1, $50(a0)
  0E318  bne.b    loc_0E320
  0E31A  move.w   #$b00, $30(a0)
loc_0E320:
  0E320  rts      

; ---- estado 0D: afasta e reposiciona ----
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

; ---- estado 0E: aproxima ----
; Vai ate o lado do alvo a 2,5 px/quadro por ate 80 quadros.
  0E01E  bset.b   #$0, $31(a0)
  0E024  bne.b    loc_0E050
  0E026  jsr      escolhe_alvo_mais_proximo(pc)
  0E02A  beq.b    loc_0E06A
  0E02C  move.b   #$50, $50(a0)
  0E032  move.w   #$280, $64(a0)
  0E038  bset.b   #$2, $1(a0)
  0E03E  moveq    #$0, d0
  0E040  jsr      anim_define_virado_ao_alvo(pc)
  0E044  move.b   #$1, $a(a0)
  0E04A  move.b   #$1, $d(a0)
loc_0E050:
  0E050  jsr      contato_troca_estado(pc)
  0E054  bmi.b    loc_0E06A
  0E056  subq.b   #$1, $50(a0)
  0E05A  beq.b    loc_0E074
  0E05C  jsr      ponto_ao_lado_com_recuo(pc)
  0E060  jsr      vai_ao_ponto(pc)
  0E064  bne.b    loc_0E06C
  0E066  jmp      move_com_colisao(pc)
loc_0E06A:
  0E06A  rts      
loc_0E06C:
  0E06C  move.w   #$b00, $30(a0)
  0E072  rts      
loc_0E074:
  0E074  move.w   #$c00, $30(a0)
  0E07A  rts      

; ---- estado 0F: ronda na beirada da tela ----
; Fica do lado oposto da tela a 4 px/quadro; ataca quando o alvo chega perto e corre (10) se o alvo cai.
  0DF52  bset.b   #$0, $31(a0)
  0DF58  bne.b    loc_0DF7A
  0DF5A  jsr      escolhe_alvo_mais_proximo(pc)
  0DF5E  beq.w    loc_0E002
  0DF62  bset.b   #$2, $1(a0)
  0DF68  moveq    #$0, d0
  0DF6A  jsr      anim_define_virado_ao_alvo(pc)
  0DF6E  move.w   #$400, $64(a0)
  0DF74  move.b   #$60, $50(a0)
loc_0DF7A:
  0DF7A  jsr      contato_troca_estado(pc)
  0DF7E  bmi.w    loc_0E002
  0DF82  move.w   #$130, d0
  0DF86  movea.w  $42(a0), a1
  0DF8A  move.w   $10(a1), d1
  0DF8E  cmp.w    $10(a0), d1
  0DF92  blt.b    loc_0DF96
  0DF94  moveq    #$10, d0
loc_0DF96:
  0DF96  add.w    camera_x.w, d0
  0DF9A  move.w   d0, $60(a0)
  0DF9E  move.w   #$10, $62(a0)
  0DFA4  jsr      vira_para_o_alvo(pc)
  0DFA8  jsr      vai_ao_ponto(pc)
  0DFAC  beq.b    loc_0E004
  0DFAE  move.b   #$1, $a(a0)
  0DFB4  move.b   #$1, $d(a0)
  0DFBA  movea.w  $42(a0), a1
  0DFBE  move.w   $10(a1), d0
  0DFC2  sub.w    $10(a0), d0
  0DFC6  bpl.b    loc_0DFCA
  0DFC8  neg.w    d0
loc_0DFCA:
  0DFCA  cmpi.w   #$58, d0
  0DFCE  bcs.b    loc_0E00E
  0DFD0  move.b   $30(a1), d0
  0DFD4  bclr.b   #$0, d0
  0DFD8  cmpi.b   #$5c, d0
  0DFDC  beq.b    loc_0E016
  0DFDE  cmpi.b   #$7a, d0
  0DFE2  beq.b    loc_0E016
  0DFE4  cmpi.b   #$4, d0
  0DFE8  beq.b    loc_0E016
  0DFEA  bclr.b   #$2, $1(a0)
  0DFF0  subq.b   #$1, $50(a0)
  0DFF4  bne.b    loc_0E002
  0DFF6  move.w   #$a00, $30(a0)
  0DFFC  bset.b   #$2, $31(a0)
loc_0E002:
  0E002  rts      
loc_0E004:
  0E004  bset.b   #$2, $1(a0)
  0E00A  jmp      move_com_colisao(pc)
loc_0E00E:
  0E00E  move.w   #$700, $30(a0)
  0E014  rts      
loc_0E016:
  0E016  move.w   #$1000, $30(a0)
  0E01C  rts      

; ---- estado 10: aproxima rapido ----
; Aproxima a 5 px/quadro e vai para 11.
  0DEC6  bset.b   #$0, $31(a0)
  0DECC  bne.b    loc_0DEF0
  0DECE  bset.b   #$2, $1(a0)
  0DED4  moveq    #$0, d0
  0DED6  move.w   d0, $68(a0)
  0DEDA  jsr      anim_define_virado_ao_alvo(pc)
  0DEDE  move.w   #$301, $c(a0)
  0DEE4  move.w   #$20, $66(a0)
  0DEEA  move.w   #$500, $64(a0)
loc_0DEF0:
  0DEF0  jsr      contato_troca_estado(pc)
  0DEF4  bmi.b    loc_0DF08
  0DEF6  jsr      ponto_ao_lado_com_recuo(pc)
  0DEFA  jsr      vai_ao_ponto(pc)
  0DEFE  beq.w    move_com_colisao
  0DF02  move.w   #$1100, $30(a0)
loc_0DF08:
  0DF08  rts      

; ---- estado 11: sequencia de socos ----
; Animacao 14 repetida 3 vezes.
  0DF0A  bset.b   #$0, $31(a0)
  0DF10  bne.b    loc_0DF2A
  0DF12  jsr      esta_na_tela_ou_recua(pc)
  0DF16  bne.b    loc_0DF48
  0DF18  moveq    #$14, d0
  0DF1A  jsr      anim_define_virado_ao_alvo(pc)
  0DF1E  move.w   #$303, $c(a0)
  0DF24  move.b   #$3, $50(a0)
loc_0DF2A:
  0DF2A  jsr      contato_troca_estado(pc)
  0DF2E  bmi.b    loc_0DF48
  0DF30  bne.b    loc_0DF4A
  0DF32  cmpi.b   #$6, $a(a0)
  0DF38  bne.b    loc_0DF48
  0DF3A  move.b   #$0, $a(a0)
  0DF40  subq.b   #$1, $50(a0)
  0DF44  bne.b    loc_0DF48
  0DF46  bra.b    loc_0DF4A
loc_0DF48:
  0DF48  rts      
loc_0DF4A:
  0DF4A  move.w   #$100, $30(a0)
  0DF50  rts      

; ---- estado 12: caido, espera ----
; Fica caido 128 quadros ou ate o alvo chegar perto (< 0x50) e levanta.
  0DE78  bset.b   #$0, $31(a0)
  0DE7E  bne.b    loc_0DE98
  0DE80  bclr.b   #$2, $1(a0)
  0DE86  moveq    #$4, d0
  0DE88  jsr      anim_define_virado_ao_alvo(pc)
  0DE8C  move.b   #$3, $a(a0)
  0DE92  move.b   #$80, $50(a0)
loc_0DE98:
  0DE98  jsr      escolhe_alvo_mais_proximo(pc)
  0DE9C  subq.b   #$1, $50(a0)
  0DEA0  beq.b    loc_0DEB8
  0DEA2  movea.w  $42(a0), a1
  0DEA6  move.w   $10(a1), d0
  0DEAA  sub.w    $10(a0), d0
  0DEAE  bpl.b    loc_0DEB2
  0DEB0  neg.w    d0
loc_0DEB2:
  0DEB2  cmpi.w   #$50, d0
  0DEB6  bcc.b    loc_0DEC4
loc_0DEB8:
  0DEB8  move.w   #$100, $30(a0)
  0DEBE  move.b   #$0, $40(a0)
loc_0DEC4:
  0DEC4  rts      

; ---- estado 13: entra pela borda (sobe na balaustrada) ----
; Nasce atras do cenario preso a um objeto 54, salta e so depois entra no chao de jogo.
  0DDE6  bset.b   #$0, $31(a0)
  0DDEC  bne.b    loc_0DE30
  0DDEE  bset.b   #$7, $48(a0)
  0DDF4  moveq    #$0, d0
  0DDF6  jsr      anim_define_virado_ao_alvo(pc)
  0DDFA  move.w   #$2, $8(a0)
  0DE00  move.w   #$0, $14(a0)
  0DE06  jsr      $e46.l
  0DE0C  move.b   #$54, $0(a1)
  0DE12  jsr      $9328(pc)
  0DE16  addq.w   #$1, $14(a1)
  0DE1A  move.w   a0, $3e(a1)
  0DE1E  addi.w   #$20, $10(a0)
  0DE24  subi.w   #$12, $18(a0)
  0DE2A  bset.b   #$6, $1(a0)
loc_0DE30:
  0DE30  btst.b   #$2, $31(a0)
  0DE36  beq.b    loc_0DE76
  0DE38  bset.b   #$3, $31(a0)
  0DE3E  bne.b    loc_0DE58
  0DE40  move.w   #$1, $24(a0)
  0DE46  bset.b   #$2, $1(a0)
  0DE4C  bclr.b   #$7, $48(a0)
  0DE52  move.w   #$3, $14(a0)
loc_0DE58:
  0DE58  jsr      $b21e(pc)
  0DE5C  jsr      cenario_colisao_le(pc)
  0DE60  beq.b    loc_0DE76
  0DE62  move.w   d6, $18(a0)
  0DE66  bclr.b   #$6, $1(a0)
  0DE6C  clr.b    $40(a0)
  0DE70  move.w   #$100, $30(a0)
loc_0DE76:
  0DE76  rts      
