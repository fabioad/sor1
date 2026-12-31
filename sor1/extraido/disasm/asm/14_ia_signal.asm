; 14_ia_signal: IA: Signal (24)
; ROM 0x0E4D2 a 0x0E8EF
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


obj_24_signal:
  0E4D2  lea.l    tab_estados_24(pc), a1
  0E4D6  jmp      estado_despacha(pc)
tab_estados_24:
  0E4DA  dc.w     comum_inicio, ia24_aproxima, comum_atingido, comum_derrubado
  0E4E2  dc.w     comum_atordoado_congelado, comum_nas_maos_do_jogador, comum_morto, comum_afasta_e_reposiciona
  0E4EA  dc.w     ia24_mede_e_decide, ia24_avanca_para_agarrar, ia24_contorna, ia24_carrinho
  0E4F2  dc.w     ia24_arremesso, ia24_espera_o_alvo_levantar

ia24_aproxima:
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
  0E528  jsr      sub_0E7B0(pc)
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

ia24_contorna:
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
  0E582  jsr      sub_0E7B0(pc)
  0E586  bne.b    loc_0E5EA
  0E588  btst.b   #$1, $31(a0)
  0E58E  bne.b    sub_0E5BE
  0E590  moveq    #$0, d5
  0E592  jsr      sub_09F6A(pc)
  0E596  tst.b    d5
  0E598  bne.b    loc_0E5AA
  0E59A  move.w   $10(a0), d1
  0E59E  tst.w    $1c(a0)
  0E5A2  bpl.b    loc_0E5B2
  0E5A4  cmp.w    $60(a0), d1
  0E5A8  bge.b    loc_0E5EA
loc_0E5AA:
  0E5AA  bset.b   #$1, $31(a0)
  0E5B0  bra.b    sub_0E5BE
loc_0E5B2:
  0E5B2  cmp.w    $60(a0), d1
  0E5B6  blt.b    loc_0E5EA
  0E5B8  bset.b   #$1, $31(a0)

sub_0E5BE:
  0E5BE  moveq    #$0, d5
  0E5C0  jsr      sub_09FE6(pc)
  0E5C4  tst.b    d5
  0E5C6  beq.b    loc_0E5CC
  0E5C8  neg.w    $20(a0)
loc_0E5CC:
  0E5CC  move.w   $14(a0), d1
  0E5D0  tst.w    $20(a0)
  0E5D4  bpl.b    loc_0E5DE
  0E5D6  cmp.w    $62(a0), d1
  0E5DA  bcc.b    loc_0E5EA
  0E5DC  bra.b    sub_0E5E4
loc_0E5DE:
  0E5DE  cmp.w    $62(a0), d1
  0E5E2  bcs.b    loc_0E5EA

sub_0E5E4:
  0E5E4  move.w   #$800, $30(a0)
loc_0E5EA:
  0E5EA  rts      

ia24_mede_e_decide:
  0E5EC  bset.b   #$0, $31(a0)
  0E5F2  bne.b    loc_0E608
  0E5F4  jsr      esta_na_tela(pc)
  0E5F8  beq.w    loc_0E67C
  0E5FC  bclr.b   #$2, $1(a0)
  0E602  move.b   #$18, $50(a0)
loc_0E608:
  0E608  jsr      sub_0E7B0(pc)
  0E60C  bne.b    loc_0E672
  0E60E  jsr      sub_092D0(pc)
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
  0E638  jsr      sub_098E8(pc)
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

ia24_avanca_para_agarrar:
  0E684  bset.b   #$0, $31(a0)
  0E68A  bne.b    loc_0E6A4
  0E68C  bset.b   #$2, $1(a0)
  0E692  move.w   #$303, $c(a0)
  0E698  move.b   #$30, $50(a0)
  0E69E  move.w   #$380, $64(a0)
loc_0E6A4:
  0E6A4  jsr      sub_0E7B0(pc)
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

ia24_arremesso:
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

sub_0E7B0:
  0E7B0  movea.w  $42(a0), a1
  0E7B4  move.b   $30(a1), d0
  0E7B8  andi.b   #$fe, d0
  0E7BC  cmpi.b   #$5c, d0
  0E7C0  beq.b    loc_0E802
  0E7C2  jsr      contato_troca_estado(pc)
  0E7C6  beq.b    loc_0E7FE
  0E7C8  bmi.b    loc_0E7EE
  0E7CA  tst.w    $4c(a1)
  0E7CE  bne.b    loc_0E7F0
  0E7D0  move.w   $18(a1), d0
  0E7D4  sub.w    $18(a0), d0
  0E7D8  bpl.b    loc_0E7DC
  0E7DA  neg.w    d0
loc_0E7DC:
  0E7DC  cmpi.w   #$8, d0
  0E7E0  bcc.b    loc_0E7F0
  0E7E2  move.b   #$2, $7d(a1)
  0E7E8  move.w   #$c00, $30(a0)
loc_0E7EE:
  0E7EE  rts      
loc_0E7F0:
  0E7F0  move.b   d5, $7d(a1)
  0E7F4  move.w   $4c(a1), $7e(a1)
  0E7FA  clr.b    $7c(a1)
loc_0E7FE:
  0E7FE  moveq    #$0, d0
  0E800  rts      
loc_0E802:
  0E802  move.w   #$d00, $30(a0)
  0E808  rts      

ia24_carrinho:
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
  0E850  moveq    #$b3, d7   ; som B3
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

ia24_espera_o_alvo_levantar:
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
