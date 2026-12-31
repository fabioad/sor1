; Haku-Oh em trio (objeto $2A) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa

; ---- estado 00: inicio (trio) ----
; O primeiro cria outros dois objetos 2A e guarda os ponteiros em $70, $72 e $74: os tres atacam em grupo.
  0F7D8  jsr      comum_inicio(pc)
  0F7DC  beq.w    loc_0F874
  0F7E0  move.w   a0, $70(a0)
  0F7E4  move.b   #$2, $40(a0)
  0F7EA  move.w   #$800, $30(a0)
  0F7F0  moveq    #$1, d7
loc_0F7F2:
  0F7F2  jsr      $e46.l
  0F7F8  move.b   #$2a, $0(a1)
  0F7FE  bset.b   #$3, $1(a1)
  0F804  jsr      $9328(pc)
  0F808  move.l   $4(a0), $4(a1)
  0F80E  move.w   $e(a0), $e(a1)
  0F814  move.w   $42(a0), $42(a1)
  0F81A  move.w   $32(a0), $32(a1)
  0F820  move.w   $70(a0), $70(a1)
  0F826  move.b   $41(a0), $41(a1)
  0F82C  move.b   $49(a0), $49(a1)
  0F832  move.b   $39(a0), $39(a1)
  0F838  move.l   $66(a0), $66(a1)
  0F83E  moveq    #$20, d0
  0F840  moveq    #$0, d1
  0F842  add.b    d7, $41(a1)
  0F846  move.b   d7, $40(a1)
  0F84A  bne.b    loc_0F850
  0F84C  moveq    #$40, d0
  0F84E  moveq    #$2, d1
loc_0F850:
  0F850  cmpi.w   #$4, fase.w
  0F856  bne.b    loc_0F85E
  0F858  bset.b   #$4, $1(a1)
loc_0F85E:
  0F85E  add.w    d0, $10(a1)
  0F862  move.w   #$800, $30(a1)
  0F868  addq.w   #$1, $fb1e.w
  0F86C  move.w   a1, $72(a0, d1.w)
  0F870  dbra     d7, loc_0F7F2
loc_0F874:
  0F874  rts      

; ---- estado 01: toma posicao no trio ----
; Cada um vai para sua marca (0x60 a 0xA0 do centro). Quando os tres chegaram ($76 = 7) atacam juntos (08).
  0F876  bset.b   #$0, $31(a0)
  0F87C  bne.b    loc_0F8CE
  0F87E  jsr      escolhe_alvo_mais_proximo(pc)
  0F882  beq.w    loc_0F914
  0F886  bset.b   #$2, $1(a0)
  0F88C  moveq    #$0, d0
  0F88E  jsr      anim_define_virado_ao_alvo(pc)
  0F892  move.b   #$1, $a(a0)
  0F898  move.w   #$301, $c(a0)
  0F89E  move.w   #$400, $64(a0)
  0F8A4  jsr      $f996(pc)
  0F8A8  bne.w    loc_0F914
  0F8AC  cmpi.b   #$2, $a(a0)
  0F8B2  bne.b    loc_0F8CE
  0F8B4  jsr      escolhe_alvo_mais_proximo(pc)
  0F8B8  beq.b    loc_0F914
  0F8BA  movea.w  $72(a0), a1
  0F8BE  move.w   $42(a0), $42(a1)
  0F8C4  movea.w  $74(a0), a1
  0F8C8  move.w   $42(a0), $42(a1)
loc_0F8CE:
  0F8CE  jsr      contato_troca_estado(pc)
  0F8D2  bmi.b    loc_0F914
  0F8D4  movea.w  $70(a0), a1
  0F8D8  cmpi.b   #$7, $76(a1)
  0F8DE  beq.b    loc_0F92E
  0F8E0  bsr.b    loc_0F93C
  0F8E2  moveq    #$0, d0
  0F8E4  jsr      vira_para_o_alvo(pc)
  0F8E8  jsr      vai_ao_ponto(pc)
  0F8EC  beq.b    loc_0F916
  0F8EE  move.w   $60(a0), $10(a0)
  0F8F4  bclr.b   #$2, $1(a0)
  0F8FA  move.b   #$1, $d(a0)
  0F900  movea.w  $70(a0), a1
  0F904  moveq    #$0, d0
  0F906  move.b   $40(a0), d0
  0F90A  bset.b   d0, $76(a1)
  0F90E  move.w   #$f00, $30(a0)
loc_0F914:
  0F914  rts      
loc_0F916:
  0F916  bset.b   #$2, $1(a0)
  0F91C  movea.w  $70(a0), a1
  0F920  moveq    #$0, d0
  0F922  move.b   $40(a0), d0
  0F926  bclr.b   d0, $76(a1)
  0F92A  jmp      move_com_colisao(pc)
loc_0F92E:
  0F92E  move.w   #$800, $30(a0)
  0F934  bset.b   #$3, $31(a0)
  0F93A  rts      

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

; ---- estado 08: ataque em grupo ----
; Corre no alvo a 4 px/quadro; perto o 0 vai para 09, o 1 da a voadora (0B) e o 2 o salto mortal (0C).
  0FB40  bset.b   #$0, $31(a0)
  0FB46  bne.b    loc_0FB94
  0FB48  btst.b   #$3, $31(a0)
  0FB4E  beq.b    loc_0FB6A
  0FB50  bclr.b   #$2, $1(a0)
  0FB56  moveq    #$4, d0
  0FB58  jsr      anim_define_virado_ao_alvo(pc)
  0FB5C  move.b   #$3, $a(a0)
  0FB62  move.b   #$a, $50(a0)
  0FB68  bra.b    loc_0FB94
loc_0FB6A:
  0FB6A  movea.w  $70(a0), a1
  0FB6E  move.b   #$0, $76(a1)
  0FB74  bset.b   #$2, $1(a0)
  0FB7A  move.l   #$40000, $1c(a0)
  0FB82  moveq    #$0, d0
  0FB84  jsr      anim_define_virado_ao_alvo(pc)
  0FB88  beq.b    loc_0FB8E
  0FB8A  neg.l    $1c(a0)
loc_0FB8E:
  0FB8E  move.w   #$301, $c(a0)
loc_0FB94:
  0FB94  btst.b   #$3, $31(a0)
  0FB9A  beq.b    loc_0FBAA
  0FB9C  subq.b   #$1, $50(a0)
  0FBA0  bne.b    loc_0FBDC
  0FBA2  move.w   #$800, $30(a0)
  0FBA8  rts      
loc_0FBAA:
  0FBAA  jsr      contato_troca_estado(pc)
  0FBAE  bmi.b    loc_0FBDC
  0FBB0  jsr      move_com_colisao(pc)
  0FBB4  movea.w  $42(a0), a1
  0FBB8  move.w   $14(a1), $14(a0)
  0FBBE  move.w   $10(a0), d1
  0FBC2  sub.w    $10(a1), d1
  0FBC6  bpl.b    loc_0FBCA
  0FBC8  neg.w    d1
loc_0FBCA:
  0FBCA  lea.l    $fbde(pc), a1
  0FBCE  moveq    #$0, d0
  0FBD0  move.b   $40(a0), d0
  0FBD4  add.w    d0, d0
  0FBD6  adda.w   (a1, d0.w), a1
  0FBDA  jmp      (a1)
loc_0FBDC:
  0FBDC  rts      

; ---- estado 09: para e solta o golpe ----
; Parado 16 quadros e vai para 0E.
  0F9B6  bset.b   #$0, $31(a0)
  0F9BC  bne.b    loc_0F9D6
  0F9BE  bclr.b   #$2, $1(a0)
  0F9C4  moveq    #$0, d0
  0F9C6  jsr      anim_define_virado_ao_alvo(pc)
  0F9CA  move.b   #$1, $a(a0)
  0F9D0  move.b   #$10, $50(a0)
loc_0F9D6:
  0F9D6  jsr      contato_troca_estado(pc)
  0F9DA  bmi.b    loc_0F9EE
  0F9DC  jsr      $92d0(pc)
  0F9E0  beq.b    loc_0F9EE
  0F9E2  subq.b   #$1, $50(a0)
  0F9E6  bne.b    loc_0F9EE
  0F9E8  move.w   #$e00, $30(a0)
loc_0F9EE:
  0F9EE  rts      

; ---- estado 0A: soco antes do salto ----
; Animacao 14 e emenda no salto mortal (0C).
  0EB6E  bset.b   #$0, $31(a0)
  0EB74  bne.b    loc_0EB90
  0EB76  jsr      esta_na_tela_ou_recua(pc)
  0EB7A  bne.b    loc_0EBAA
  0EB7C  move.w   #$14, d0
  0EB80  jsr      anim_define_virado_ao_alvo(pc)
  0EB84  bset.b   #$2, $1(a0)
  0EB8A  bclr.b   #$0, $48(a0)
loc_0EB90:
  0EB90  jsr      contato_troca_estado(pc)
  0EB94  bmi.b    loc_0EBAA
  0EB96  cmpi.b   #$3, $a(a0)
  0EB9C  bne.b    loc_0EBAA
  0EB9E  move.w   #$c00, $30(a0)
  0EBA4  bset.b   #$2, $31(a0)
loc_0EBAA:
  0EBAA  rts      

; ---- estado 0B: voadora ----
; Salto com chute, X 10 e Z -10; volta a tentar se acerta.
  0EDD8  bset.b   #$0, $31(a0)
  0EDDE  bne.b    loc_0EE10
  0EDE0  moveq    #$a0, d7
  0EDE2  jsr      som_toca(pc)
  0EDE6  bset.b   #$2, $1(a0)
  0EDEC  move.w   #$18, d0
  0EDF0  jsr      anim_define_virado_ao_alvo(pc)
  0EDF4  move.l   #$fff60000, $24(a0)
  0EDFC  move.l   #$a0000, d0
  0EE02  btst.b   #$1, $9(a0)
  0EE08  beq.b    loc_0EE0C
  0EE0A  neg.l    d0
loc_0EE0C:
  0EE0C  move.l   d0, $1c(a0)
loc_0EE10:
  0EE10  jsr      contato_troca_estado(pc)
  0EE14  bmi.b    loc_0EE60
  0EE16  beq.b    loc_0EE22
  0EE18  movea.w  $3e(a0), a1
  0EE1C  move.b   #$1, $7d(a1)
loc_0EE22:
  0EE22  btst.b   #$2, $1(a0)
  0EE28  beq.b    loc_0EE38
  0EE2A  cmpi.b   #$1, $a(a0)
  0EE30  bne.b    loc_0EE38
  0EE32  bclr.b   #$2, $1(a0)
loc_0EE38:
  0EE38  jsr      $9f56(pc)
  0EE3C  jsr      gravidade_e_chao(pc)
  0EE40  beq.b    loc_0EE5E
  0EE42  moveq    #$a1, d7
  0EE44  jsr      som_toca(pc)
  0EE48  btst.b   #$7, $31(a0)
  0EE4E  bne.b    loc_0EE58
  0EE50  move.w   #$100, $30(a0)
  0EE56  rts      
loc_0EE58:
  0EE58  move.w   #$e00, $30(a0)
loc_0EE5E:
  0EE5E  rts      
loc_0EE60:
  0EE60  cmpi.b   #$3, $7c(a1)
  0EE66  bne.b    loc_0EE7C
  0EE68  move.b   #$0, $7c(a1)
  0EE6E  move.w   #$b00, $30(a0)
  0EE74  bset.b   #$0, $31(a0)
  0EE7A  bra.b    loc_0EE22
loc_0EE7C:
  0EE7C  move.b   #$2, $7c(a1)
  0EE82  move.w   #$300, $30(a0)
  0EE88  rts      

; ---- estado 0C: salto mortal ----
; Pula por cima do alvo (Z -16 e X 5, ou Z -14 e X -3 para tras).
  0EE8A  bset.b   #$0, $31(a0)
  0EE90  bne.b    loc_0EED6
  0EE92  moveq    #$a0, d7
  0EE94  jsr      som_toca(pc)
  0EE98  bset.b   #$2, $1(a0)
  0EE9E  moveq    #$1c, d0
  0EEA0  jsr      anim_define_virado_ao_alvo(pc)
  0EEA4  move.l   #$fff00000, $24(a0)
  0EEAC  move.l   #$50000, d0
  0EEB2  btst.b   #$2, $31(a0)
  0EEB8  beq.b    loc_0EEC8
  0EEBA  move.l   #$fff20000, $24(a0)
  0EEC2  move.l   #$fffd0000, d0
loc_0EEC8:
  0EEC8  btst.b   #$1, $9(a0)
  0EECE  beq.b    loc_0EED2
  0EED0  neg.l    d0
loc_0EED2:
  0EED2  move.l   d0, $1c(a0)
loc_0EED6:
  0EED6  btst.b   #$2, $1(a0)
  0EEDC  beq.b    loc_0EEEC
  0EEDE  cmpi.b   #$5, $a(a0)
  0EEE4  bne.b    loc_0EEEC
  0EEE6  bclr.b   #$2, $1(a0)
loc_0EEEC:
  0EEEC  jsr      $9f56(pc)
  0EEF0  jsr      gravidade_e_chao(pc)
  0EEF4  beq.b    loc_0EF08
  0EEF6  moveq    #$a1, d7
  0EEF8  jsr      som_toca(pc)
  0EEFC  moveq    #$0, d0
  0EEFE  move.l   d0, $24(a0)
  0EF02  move.w   #$e00, $30(a0)
loc_0EF08:
  0EF08  rts      

; ---- estado 0D: chute voador curto ----
; Avanca a 7 px/quadro com salto baixo (sons A0 e A1); depois sorteia 01, 0C ou 0F.
  0EBAC  bset.b   #$0, $31(a0)
  0EBB2  bne.b    loc_0EC18
  0EBB4  jsr      esta_na_tela_ou_recua(pc)
  0EBB8  bne.w    loc_0EC6A
  0EBBC  jsr      escolhe_alvo_mais_proximo(pc)
  0EBC0  moveq    #$a0, d7
  0EBC2  jsr      som_toca(pc)
  0EBC6  move.l   #$70000, $1c(a0)
  0EBCE  move.l   #$fffd0000, $24(a0)
  0EBD6  bclr.b   #$2, $1(a0)
  0EBDC  move.w   #$14, d0
  0EBE0  jsr      anim_define_virado_ao_alvo(pc)
  0EBE4  beq.b    loc_0EBEA
  0EBE6  neg.l    $1c(a0)
loc_0EBEA:
  0EBEA  move.b   #$1, $d(a0)
  0EBF0  movea.w  $42(a0), a1
  0EBF4  move.w   $10(a1), d0
  0EBF8  sub.w    $10(a0), d0
  0EBFC  bpl.b    loc_0EC00
  0EBFE  neg.w    d0
loc_0EC00:
  0EC00  cmpi.w   #$30, d0
  0EC04  bgt.b    loc_0EC18
  0EC06  bset.b   #$1, $31(a0)
  0EC0C  bset.b   #$2, $1(a0)
  0EC12  move.b   #$1, $a(a0)
loc_0EC18:
  0EC18  jsr      contato_troca_estado(pc)
  0EC1C  bmi.b    loc_0EC6A
  0EC1E  btst.b   #$1, $31(a0)
  0EC24  bne.b    loc_0EC42
  0EC26  jsr      $9f56(pc)
  0EC2A  jsr      gravidade_e_chao(pc)
  0EC2E  beq.b    loc_0EC6A
  0EC30  moveq    #$a1, d7
  0EC32  jsr      som_toca(pc)
  0EC36  bset.b   #$1, $31(a0)
  0EC3C  bset.b   #$2, $1(a0)
loc_0EC42:
  0EC42  cmpi.b   #$3, $a(a0)
  0EC48  bne.b    loc_0EC6A
  0EC4A  jsr      sorteia(pc)
  0EC4E  andi.b   #$3, d0
  0EC52  tst.b    d0
  0EC54  beq.b    loc_0EC6C
  0EC56  cmpi.b   #$25, $0(a0)
  0EC5C  bne.b    loc_0EC64
  0EC5E  cmpi.b   #$1, d0
  0EC62  beq.b    loc_0EC7A
loc_0EC64:
  0EC64  move.w   #$100, $30(a0)
loc_0EC6A:
  0EC6A  rts      
loc_0EC6C:
  0EC6C  move.w   #$c00, $30(a0)
  0EC72  bset.b   #$2, $31(a0)
  0EC78  rts      
loc_0EC7A:
  0EC7A  move.w   #$f00, $30(a0)
  0EC80  bset.b   #$1, $31(a0)
  0EC86  rts      

; ---- estado 0E: corre para bater ----
; Ate 128 quadros a 4,5 px/quadro; conforme o alcance soca (0A) ou chuta (0D).
  0EF0A  bset.b   #$0, $31(a0)
  0EF10  bne.b    loc_0EF30
  0EF12  bset.b   #$2, $1(a0)
  0EF18  moveq    #$0, d0
  0EF1A  jsr      anim_define_virado_ao_alvo(pc)
  0EF1E  move.w   #$301, $c(a0)
  0EF24  move.b   #$1, $a(a0)
  0EF2A  move.b   #$80, $50(a0)
loc_0EF30:
  0EF30  subq.b   #$1, $50(a0)
  0EF34  beq.w    loc_0EFAE
  0EF38  jsr      contato_troca_estado(pc)
  0EF3C  bmi.b    loc_0EFA4
  0EF3E  moveq    #$38, d3
  0EF40  move.w   #$480, d6
  0EF44  btst.b   #$1, $31(a0)
  0EF4A  beq.b    loc_0EF50
  0EF4C  move.w   #$580, d6
loc_0EF50:
  0EF50  btst.b   #$5, $40(a0)
  0EF56  beq.b    loc_0EF5C
  0EF58  move.w   #$300, d6
loc_0EF5C:
  0EF5C  jsr      $9800(pc)
  0EF60  jsr      move_com_colisao(pc)
  0EF64  moveq    #$6, d1
  0EF66  btst.b   #$1, $9(a0)
  0EF6C  beq.b    loc_0EF70
  0EF6E  moveq    #$7, d1
loc_0EF70:
  0EF70  jsr      alcance_do_golpe_testa(pc)
  0EF74  bne.b    loc_0EFA6
  0EF76  movea.w  $42(a0), a1
  0EF7A  move.w   $14(a0), d0
  0EF7E  sub.w    $14(a1), d0
  0EF82  bpl.b    loc_0EF86
  0EF84  neg.w    d0
loc_0EF86:
  0EF86  cmpi.w   #$8, d0
  0EF8A  bcc.b    loc_0EFA4
  0EF8C  move.w   $10(a0), d0
  0EF90  sub.w    $10(a1), d0
  0EF94  bpl.b    loc_0EF98
  0EF96  neg.w    d0
loc_0EF98:
  0EF98  cmpi.w   #$48, d0
  0EF9C  bcc.b    loc_0EFA4
  0EF9E  move.w   #$d00, $30(a0)
loc_0EFA4:
  0EFA4  rts      
loc_0EFA6:
  0EFA6  move.w   #$a00, $30(a0)
  0EFAC  rts      
loc_0EFAE:
  0EFAE  move.w   #$100, $30(a0)
  0EFB4  rts      

; ---- estado 0F: espera os companheiros ----
; Parado na marca. Se um companheiro sumiu vira um Haku-Oh comum (ID 25).
  0FA92  bset.b   #$0, $31(a0)
  0FA98  bne.b    loc_0FAA6
  0FA9A  bclr.b   #$2, $1(a0)
  0FAA0  move.b   #$1, $a(a0)
loc_0FAA6:
  0FAA6  movea.w  $70(a0), a1
  0FAAA  cmpi.b   #$7, $76(a1)
  0FAB0  beq.b    loc_0FB1A
  0FAB2  jsr      contato_troca_estado(pc)
  0FAB6  bmi.b    loc_0FB10
  0FAB8  cmpi.b   #$2, $40(a0)
  0FABE  bne.b    loc_0FAD2
  0FAC0  movea.w  $72(a0), a1
  0FAC4  cmpi.b   #$2a, $0(a1)
  0FACA  bne.b    loc_0FB28
  0FACC  movea.w  $74(a0), a1
  0FAD0  bra.b    loc_0FAD6
loc_0FAD2:
  0FAD2  movea.w  $70(a0), a1
loc_0FAD6:
  0FAD6  cmpi.b   #$2a, $0(a1)
  0FADC  bne.b    loc_0FB28
  0FADE  jsr      $f93c(pc)
  0FAE2  jsr      vai_ao_ponto(pc)
  0FAE6  beq.b    loc_0FB12
  0FAE8  jsr      $f996(pc)
  0FAEC  bne.b    loc_0FB10
  0FAEE  movea.w  $42(a0), a1
  0FAF2  move.w   $10(a0), d0
  0FAF6  sub.w    $10(a1), d0
  0FAFA  bpl.b    loc_0FAFE
  0FAFC  neg.w    d0
loc_0FAFE:
  0FAFE  cmpi.w   #$30, d0
  0FB02  bcc.b    loc_0FB10
  0FB04  move.w   #$1000, $30(a0)
  0FB0A  bset.b   #$6, $31(a0)
loc_0FB10:
  0FB10  rts      
loc_0FB12:
  0FB12  move.w   #$100, $30(a0)
  0FB18  rts      
loc_0FB1A:
  0FB1A  move.w   #$800, $30(a0)
  0FB20  bset.b   #$3, $31(a0)
  0FB26  rts      
loc_0FB28:
  0FB28  jsr      inimigo_le_parametros(pc)
  0FB2C  move.b   #$25, $0(a0)
  0FB32  move.w   #$100, $30(a0)
  0FB38  move.b   #$0, $40(a0)
  0FB3E  rts      

; ---- estado 10: salto para trocar de lado ----
; Salto mortal para o outro lado da tela.
  0F9F0  bset.b   #$0, $31(a0)
  0F9F6  bne.b    loc_0FA4A
  0F9F8  bset.b   #$2, $1(a0)
  0F9FE  moveq    #$1c, d0
  0FA00  jsr      anim_define_virado_ao_alvo(pc)
  0FA04  move.l   #$fff00000, $24(a0)
  0FA0C  move.w   camera_x.w, d0
  0FA10  addi.w   #$a0, d0
  0FA14  sub.w    $10(a0), d0
  0FA18  bpl.b    loc_0FA1C
  0FA1A  neg.w    d0
loc_0FA1C:
  0FA1C  andi.w   #$ff, d0
  0FA20  lsr.w    #$6, d0
  0FA22  move.b   $fa8e(pc, d0.w), d0
  0FA26  ext.w    d0
  0FA28  bclr.b   #$6, $31(a0)
  0FA2E  beq.b    loc_0FA3A
  0FA30  btst.b   #$1, $9(a0)
  0FA36  bne.b    loc_0FA44
  0FA38  bra.b    loc_0FA46
loc_0FA3A:
  0FA3A  movea.w  $70(a0), a1
  0FA3E  tst.b    $77(a1)
  0FA42  beq.b    loc_0FA46
loc_0FA44:
  0FA44  neg.w    d0
loc_0FA46:
  0FA46  move.w   d0, $1c(a0)
loc_0FA4A:
  0FA4A  btst.b   #$2, $1(a0)
  0FA50  beq.b    loc_0FA60
  0FA52  cmpi.b   #$5, $a(a0)
  0FA58  bne.b    loc_0FA60
  0FA5A  bclr.b   #$2, $1(a0)
loc_0FA60:
  0FA60  jsr      $9f56(pc)
  0FA64  jsr      gravidade_e_chao(pc)
  0FA68  beq.b    loc_0FA8C
  0FA6A  move.w   #$100, $30(a0)
  0FA70  movea.w  $42(a0), a1
  0FA74  move.w   $10(a1), d0
  0FA78  sub.w    $10(a0), d0
  0FA7C  bpl.b    loc_0FA80
  0FA7E  neg.w    d0
loc_0FA80:
  0FA80  cmpi.w   #$30, d0
  0FA84  bcc.b    loc_0FA8C
  0FA86  move.w   #$e00, $30(a0)
loc_0FA8C:
  0FA8C  rts      
