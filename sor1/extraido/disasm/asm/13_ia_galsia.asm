; 13_ia_galsia: IA: Galsia (20 a 23)
; ROM 0x0D606 a 0x0E4D1
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


obj_20_galsia_com_faca:
  0D606  lea.l    tab_estados_20(pc), a1
  0D60A  jmp      estado_despacha(pc)
tab_estados_20:
  0D60E  dc.w     comum_inicio, ia20_escolhe_acao, comum_atingido, comum_derrubado_larga_a_arma
  0D616  dc.w     comum_atordoado_congelado, comum_nas_maos_do_jogador, ia20_morto_larga_a_arma, comum_afasta_e_reposiciona
  0D61E  dc.w     ia20_mede_e_decide_faca, ia20_facada, ia20_arremessa_a_faca, comum_derrubado
  0D626  dc.w     ia20_avanca_com_a_arma_corrida, ia20_aproxima_armado

ia20_morto_larga_a_arma:
  0D62A  btst.b   #$0, $31(a0)
  0D630  bne.b    loc_0D648
  0D632  tst.w    $6a(a0)
  0D636  beq.b    loc_0D648
  0D638  movea.w  $6a(a0), a1
  0D63C  move.b   #$2, $51(a1)
  0D642  bclr.b   #$3, $1(a1)
loc_0D648:
  0D648  jmp      comum_morto(pc)

cria_arma_na_mao:
  0D64C  lea.l    $c900.w, a1
  0D650  moveq    #$7, d7
loc_0D652:
  0D652  tst.b    $0(a1)
  0D656  beq.b    loc_0D672
  0D658  lea.l    $80(a1), a1
  0D65C  dbra     d7, loc_0D652
  0D660  move.b   #$22, $0(a0)
  0D666  clr.b    $40(a0)
  0D66A  move.w   #$100, $30(a0)
  0D670  rts      
loc_0D672:
  0D672  movem.l  d0/a0-a1, -(a7)
  0D676  movea.w  a1, a0
  0D678  jsr      sub_095E8(pc)
  0D67C  tst.w    $fb22.w
  0D680  beq.b    loc_0D686
  0D682  jsr      sub_095E8(pc)
loc_0D686:
  0D686  movem.l  (a7)+, d0/a0-a1
  0D68A  move.b   d0, $0(a1)
  0D68E  bset.b   #$3, $1(a1)
  0D694  move.w   a0, $52(a1)
  0D698  move.w   a1, $6a(a0)
  0D69C  move.b   #$1, $51(a1)
  0D6A2  bset.b   #$3, $48(a0)
  0D6A8  moveq    #$0, d7
  0D6AA  rts      

ia20_escolhe_acao:
  0D6AC  jsr      escolhe_alvo_mais_proximo(pc)
  0D6B0  beq.b    loc_0D6BA
  0D6B2  lea.l    $d6bc(pc), a1
  0D6B6  jmp      primeiro_estado_por_40(pc)
loc_0D6BA:
  0D6BA  rts      
  0D6BC  dc.b     0D 00 0C 00

ia20_avanca_com_a_arma_corrida:
  0D6C0  bset.b   #$0, $31(a0)
  0D6C6  bne.b    loc_0D6FC
  0D6C8  jsr      escolhe_alvo_mais_proximo(pc)
  0D6CC  beq.w    loc_0D768
  0D6D0  bset.b   #$3, $48(a0)
  0D6D6  bne.b    loc_0D6E2
  0D6D8  moveq    #$8, d0
  0D6DA  jsr      cria_arma_na_mao(pc)
  0D6DE  bne.w    loc_0D768
loc_0D6E2:
  0D6E2  moveq    #$38, d0
  0D6E4  jsr      anim_define_virado_ao_alvo(pc)
  0D6E8  move.w   #$500, d6
  0D6EC  jsr      sub_097FE(pc)
  0D6F0  bset.b   #$2, $1(a0)
  0D6F6  jsr      esta_na_tela_ou_recua(pc)
  0D6FA  bne.b    loc_0D768
loc_0D6FC:
  0D6FC  jsr      contato_troca_estado(pc)
  0D700  bmi.b    loc_0D768
  0D702  beq.b    loc_0D70A
  0D704  move.b   #$1, $7d(a1)
loc_0D70A:
  0D70A  btst.b   #$1, $31(a0)
  0D710  bne.b    loc_0D73E
  0D712  movea.w  $42(a0), a1
  0D716  move.w   $10(a1), d0
  0D71A  tst.w    $1c(a0)
  0D71E  bpl.b    loc_0D728
  0D720  cmp.w    $10(a0), d0
  0D724  bgt.b    loc_0D732
  0D726  bra.b    sub_0D72E
loc_0D728:
  0D728  cmp.w    $10(a0), d0
  0D72C  blt.b    loc_0D732

sub_0D72E:
  0D72E  jmp      move_com_colisao(pc)
loc_0D732:
  0D732  bset.b   #$1, $31(a0)
  0D738  move.w   #$606, $c(a0)
loc_0D73E:
  0D73E  move.l   #$3000, d0
  0D744  move.l   $1c(a0), d1
  0D748  bmi.b    loc_0D74C
  0D74A  neg.l    d0
loc_0D74C:
  0D74C  add.l    d0, d1
  0D74E  move.l   d1, $1c(a0)
  0D752  bpl.b    loc_0D756
  0D754  neg.l    d1
loc_0D756:
  0D756  swap     d1
  0D758  cmpi.b   #$1, d1
  0D75C  blt.b    loc_0D762
  0D75E  jmp      move_com_colisao(pc)
loc_0D762:
  0D762  move.w   #$800, $30(a0)
loc_0D768:
  0D768  rts      

ia20_aproxima_armado:
  0D76A  bset.b   #$0, $31(a0)
  0D770  bne.b    loc_0D790
  0D772  jsr      escolhe_alvo_mais_proximo(pc)
  0D776  beq.b    loc_0D7B4
  0D778  bset.b   #$2, $1(a0)
  0D77E  moveq    #$1c, d0
  0D780  jsr      anim_define_virado_ao_alvo(pc)
  0D784  move.b   #$1, $d(a0)
  0D78A  move.w   #$240, $64(a0)
loc_0D790:
  0D790  btst.b   #$3, $48(a0)
  0D796  bne.b    loc_0D7A0
  0D798  moveq    #$8, d0
  0D79A  jsr      cria_arma_na_mao(pc)
  0D79E  bne.b    loc_0D7B4
loc_0D7A0:
  0D7A0  jsr      contato_troca_estado(pc)
  0D7A4  bmi.b    loc_0D7B4
  0D7A6  jsr      ponto_ao_lado_com_recuo(pc)
  0D7AA  jsr      vai_ao_ponto(pc)
  0D7AE  bne.b    loc_0D7B6
  0D7B0  jmp      move_com_colisao(pc)
loc_0D7B4:
  0D7B4  rts      
loc_0D7B6:
  0D7B6  move.w   #$800, $30(a0)
  0D7BC  rts      

ia20_mede_e_decide_faca:
  0D7BE  bset.b   #$0, $31(a0)
  0D7C4  bne.b    loc_0D7D6
  0D7C6  move.b   #$18, $50(a0)
  0D7CC  bclr.b   #$2, $1(a0)
  0D7D2  jsr      vira_para_o_alvo(pc)
loc_0D7D6:
  0D7D6  jsr      contato_troca_estado(pc)
  0D7DA  bmi.b    loc_0D830
  0D7DC  jsr      sub_092D0(pc)
  0D7E0  beq.b    loc_0D830
  0D7E2  subq.b   #$1, $50(a0)
  0D7E6  bne.b    loc_0D830
  0D7E8  cmpi.b   #$1, $40(a0)
  0D7EE  beq.w    loc_0D84E
  0D7F2  movea.w  $42(a0), a1
  0D7F6  move.w   $14(a0), d0
  0D7FA  move.w   $14(a1), d1
  0D7FE  addq.w   #$8, d0
  0D800  subq.w   #$8, d1
  0D802  cmp.w    d0, d1
  0D804  bgt.b    loc_0D826
  0D806  subi.w   #$10, d0
  0D80A  addi.w   #$10, d1
  0D80E  cmp.w    d0, d1
  0D810  blt.b    loc_0D826
  0D812  move.w   $10(a0), d0
  0D816  sub.w    $10(a1), d0
  0D81A  bpl.b    loc_0D81E
  0D81C  neg.w    d0
loc_0D81E:
  0D81E  cmpi.w   #$60, d0
  0D822  blt.b    loc_0D832
  0D824  bra.b    sub_0D840
loc_0D826:
  0D826  neg.w    $68(a0)
  0D82A  move.w   #$700, $30(a0)
loc_0D830:
  0D830  rts      
loc_0D832:
  0D832  jsr      esta_na_tela_ou_recua(pc)
  0D836  bne.b    loc_0D830
  0D838  move.w   #$900, $30(a0)
  0D83E  rts      

sub_0D840:
  0D840  jsr      esta_na_tela_ou_recua(pc)
  0D844  bne.b    loc_0D830
  0D846  move.w   #$a00, $30(a0)
  0D84C  rts      
loc_0D84E:
  0D84E  move.w   #$100, $30(a0)
  0D854  rts      

ia20_facada:
  0D856  bset.b   #$0, $31(a0)
  0D85C  bne.b    loc_0D86A
  0D85E  bset.b   #$2, $1(a0)
  0D864  move.w   #$300, $64(a0)
loc_0D86A:
  0D86A  jsr      contato_troca_estado(pc)
  0D86E  bmi.b    loc_0D8CC
  0D870  beq.b    loc_0D878
  0D872  moveq    #$a5, d7   ; som A5
  0D874  jsr      som_toca(pc)
loc_0D878:
  0D878  btst.b   #$1, $31(a0)
  0D87E  bne.b    loc_0D8A8
  0D880  move.w   #$14, d1
  0D884  btst.b   #$1, $9(a0)
  0D88A  beq.b    loc_0D890
  0D88C  move.w   #$15, d1
loc_0D890:
  0D890  jsr      alcance_do_golpe_testa(pc)
  0D894  beq.b    loc_0D8D6
  0D896  bset.b   #$1, $31(a0)
  0D89C  moveq    #$2c, d0
  0D89E  jsr      anim_define_virado_ao_alvo(pc)
  0D8A2  move.w   #$404, $c(a0)
loc_0D8A8:
  0D8A8  cmpi.b   #$2, $a(a0)
  0D8AE  bne.b    loc_0D8CC
  0D8B0  move.w   #$14, d1
  0D8B4  btst.b   #$1, $9(a0)
  0D8BA  beq.b    loc_0D8C0
  0D8BC  move.w   #$15, d1
loc_0D8C0:
  0D8C0  jsr      alcance_do_golpe_testa(pc)
  0D8C4  bne.b    loc_0D8CE
  0D8C6  move.w   #$100, $30(a0)
loc_0D8CC:
  0D8CC  rts      
loc_0D8CE:
  0D8CE  move.b   #$0, $a(a0)
  0D8D4  rts      
loc_0D8D6:
  0D8D6  moveq    #$20, d1
  0D8D8  jsr      ponto_ao_lado_do_alvo(pc)
  0D8DC  jsr      vai_ao_ponto(pc)
  0D8E0  beq.w    move_com_colisao
  0D8E4  move.w   #$700, $30(a0)
  0D8EA  rts      

ia20_arremessa_a_faca:
  0D8EC  bset.b   #$0, $31(a0)
  0D8F2  bne.b    loc_0D900
  0D8F4  bset.b   #$2, $1(a0)
  0D8FA  moveq    #$28, d0
  0D8FC  jsr      anim_define_virado_ao_alvo(pc)
loc_0D900:
  0D900  jsr      contato_troca_estado(pc)
  0D904  bmi.b    loc_0D946
  0D906  btst.b   #$1, $31(a0)
  0D90C  bne.b    loc_0D938
  0D90E  cmpi.b   #$1, $a(a0)
  0D914  bne.b    loc_0D946
  0D916  bset.b   #$1, $31(a0)
  0D91C  movea.w  $6a(a0), a1
  0D920  move.b   #$3, $51(a1)
  0D926  bclr.b   #$3, $1(a1)
  0D92C  bclr.b   #$3, $48(a0)
  0D932  moveq    #$a8, d7   ; som A8
  0D934  jsr      som_toca(pc)
loc_0D938:
  0D938  cmpi.b   #$2, $a(a0)
  0D93E  bne.b    loc_0D946
  0D940  move.w   #$100, $30(a0)
loc_0D946:
  0D946  rts      

comum_derrubado_larga_a_arma:
  0D948  move.b   #$b, $30(a0)
  0D94E  cmpi.b   #$20, $0(a0)
  0D954  beq.b    loc_0D98A

sub_0D956:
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
  0D998  bra.b    sub_0D956

obj_21_galsia_que_agarra_por_tras:
  0D99A  lea.l    tab_estados_21(pc), a1
  0D99E  jmp      estado_despacha(pc)
tab_estados_21:
  0D9A2  dc.w     comum_inicio, ia21_aproxima, comum_atingido, comum_derrubado
  0D9AA  dc.w     comum_atordoado_congelado, comum_nas_maos_do_jogador, comum_morto, comum_afasta_e_reposiciona
  0D9B2  dc.w     ia21_agarra_por_tras, ia21_segura_o_jogador, ia21_soco, ia21_avanca_para_bater
  0D9BA  dc.w     ia21_espera_a_chance_de_agarrar

ia21_aproxima:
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

ia21_espera_a_chance_de_agarrar:
  0DA10  bset.b   #$0, $31(a0)
  0DA16  bne.b    loc_0DA24
  0DA18  bclr.b   #$2, $1(a0)
  0DA1E  move.b   #$28, $50(a0)
loc_0DA24:
  0DA24  jsr      contato_troca_estado(pc)
  0DA28  bmi.b    loc_0DA52
  0DA2A  jsr      sub_092D0(pc)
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

alvo_esta_de_costas:
  0DA6C  movea.w  $42(a0), a1
  0DA70  move.w   $10(a0), d0
  0DA74  cmp.w    $10(a1), d0
  0DA78  bgt.b    loc_0DA86
  0DA7A  btst.b   #$1, $9(a1)
  0DA80  bne.b    loc_0DA90
  0DA82  jmp      sub_0DA94(pc)
loc_0DA86:
  0DA86  btst.b   #$1, $9(a1)
  0DA8C  bne.w    sub_0DA94
loc_0DA90:
  0DA90  moveq    #$0, d7
  0DA92  rts      

sub_0DA94:
  0DA94  moveq    #$1, d7
  0DA96  rts      

ia21_agarra_por_tras:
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

ia21_segura_o_jogador:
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
  0DB66  jsr      sub_09328(pc)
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
  0DB90  bra.b    sub_0DBC0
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

sub_0DBC0:
  0DBC0  move.w   #$100, $30(a0)
  0DBC6  rts      

sub_0DBC8:
  0DBC8  move.b   (a4), d0
  0DBCA  move.b   d0, d3

comum_afasta_e_reposiciona:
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
  0DC54  bra.b    sub_0DC6E
loc_0DC56:
  0DC56  cmpi.w   #$3, fase.w
  0DC5C  beq.b    sub_0DC6E
  0DC5E  cmpi.b   #$24, $0(a0)
  0DC64  beq.b    loc_0DC70
  0DC66  cmpi.w   #$38, $14(a1)
  0DC6C  blt.b    loc_0DC70

sub_0DC6E:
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
  0DC92  bra.b    sub_0DC9A
loc_0DC94:
  0DC94  move.b   #$0, $6e(a0)

sub_0DC9A:
  0DC9A  move.w   contador_quadros.w, $6c(a0)
loc_0DCA0:
  0DCA0  cmpi.b   #$24, $0(a0)
  0DCA6  beq.b    loc_0DCB2
  0DCA8  jsr      contato_troca_estado(pc)
  0DCAC  bmi.w    loc_0DD24
  0DCB0  bra.b    sub_0DCB8
loc_0DCB2:
  0DCB2  jsr      sub_0E7B0(pc)
  0DCB6  bne.b    loc_0DD24

sub_0DCB8:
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
  0DD0E  jmp      sub_09F6A(pc)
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
  0DD68  dc.b     02 80 06 01 03 00 05 01 04 00 04 01 05 00 04 01

obj_22_galsia_comum:
  0DD78  lea.l    tab_estados_22(pc), a1
  0DD7C  jmp      estado_despacha(pc)
tab_estados_22:
  0DD80  dc.w     ia22_inicio_22, ia22_escolhe_acao, comum_atingido, comum_derrubado
  0DD88  dc.w     comum_atordoado_congelado, comum_nas_maos_do_jogador, comum_morto, comum_afasta_e_reposiciona
  0DD90  dc.w     ia22_mede_e_decide, ia21_avanca_para_bater, ia21_soco, ia22_anda_para_um_ponto_sorteado
  0DD98  dc.w     ia22_parado, comum_afasta_e_reposiciona, ia22_aproxima, ia22_ronda_na_beirada_da_tela
  0DDA0  dc.w     ia22_aproxima_rapido, ia22_sequencia_de_socos, ia22_caido_espera, ia22_entra_pela_borda_sobe_na_balaustrada

ia22_inicio_22:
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

ia22_escolhe_acao:
  0DDCA  jsr      escolhe_alvo_mais_proximo(pc)
  0DDCE  beq.b    loc_0DDD8
  0DDD0  lea.l    $ddda(pc), a1
  0DDD4  jmp      primeiro_estado_por_40(pc)
loc_0DDD8:
  0DDD8  rts      
  0DDDA  dc.b     09 00 0F 00 12 00 0E 00 13 00 12 00

ia22_entra_pela_borda_sobe_na_balaustrada:
  0DDE6  bset.b   #$0, $31(a0)
  0DDEC  bne.b    loc_0DE30
  0DDEE  bset.b   #$7, $48(a0)
  0DDF4  moveq    #$0, d0
  0DDF6  jsr      anim_define_virado_ao_alvo(pc)
  0DDFA  move.w   #$2, $8(a0)
  0DE00  move.w   #$0, $14(a0)
  0DE06  jsr      sub_00E46.l
  0DE0C  move.b   #$54, $0(a1)
  0DE12  jsr      sub_09328(pc)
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
  0DE58  jsr      sub_0B21E(pc)
  0DE5C  jsr      cenario_colisao_le(pc)
  0DE60  beq.b    loc_0DE76
  0DE62  move.w   d6, $18(a0)
  0DE66  bclr.b   #$6, $1(a0)
  0DE6C  clr.b    $40(a0)
  0DE70  move.w   #$100, $30(a0)
loc_0DE76:
  0DE76  rts      

ia22_caido_espera:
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

ia22_aproxima_rapido:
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

ia22_sequencia_de_socos:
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
  0DF30  bne.b    sub_0DF4A
  0DF32  cmpi.b   #$6, $a(a0)
  0DF38  bne.b    loc_0DF48
  0DF3A  move.b   #$0, $a(a0)
  0DF40  subq.b   #$1, $50(a0)
  0DF44  bne.b    loc_0DF48
  0DF46  bra.b    sub_0DF4A
loc_0DF48:
  0DF48  rts      

sub_0DF4A:
  0DF4A  move.w   #$100, $30(a0)
  0DF50  rts      

ia22_ronda_na_beirada_da_tela:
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

ia22_aproxima:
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

ia22_mede_e_decide:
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
  0E0AC  jsr      sub_092D0(pc)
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

mede_alcance_22:
  0E0EC  movea.w  $42(a0), a1
  0E0F0  move.w   $10(a1), d0
  0E0F4  sub.w    $10(a0), d0
  0E0F8  bpl.b    loc_0E0FC
  0E0FA  neg.w    d0
loc_0E0FC:
  0E0FC  cmpi.w   #$30, d0
  0E100  blt.b    loc_0E11C

testa_soco_22:
  0E102  moveq    #$12, d1
  0E104  btst.b   #$1, $9(a0)
  0E10A  beq.b    loc_0E10E
  0E10C  moveq    #$13, d1
loc_0E10E:
  0E10E  jsr      alcance_do_golpe_testa(pc)
  0E112  beq.b    loc_0E11A
  0E114  move.w   #$a00, $30(a0)
loc_0E11A:
  0E11A  rts      
loc_0E11C:
  0E11C  move.w   #$700, $30(a0)
  0E122  rts      

ia21_avanca_para_bater:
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

ia21_soco:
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

ia22_anda_para_um_ponto_sorteado:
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

ia22_parado:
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
  0E322  dc.b     23 04 14 08

obj_23_galsia_com_cano_ou_bastao:
  0E326  lea.l    tab_estados_23(pc), a1
  0E32A  jmp      estado_despacha(pc)
tab_estados_23:
  0E32E  dc.w     comum_inicio, ia23_aproxima_armado, comum_atingido, comum_derrubado_larga_a_arma
  0E336  dc.w     comum_atordoado_congelado, comum_nas_maos_do_jogador, ia20_morto_larga_a_arma, comum_afasta_e_reposiciona
  0E33E  dc.w     ia23_mede_e_decide_cano, ia23_golpe_com_cano_ou_bastao, ia23_aproxima_armado, comum_derrubado
  0E346  dc.w     ia23_avanca_com_a_arma

ia23_avanca_com_a_arma:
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

ia23_aproxima_armado:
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

ia23_mede_e_decide_cano:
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
  0E432  jsr      sub_092D0(pc)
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

ia23_golpe_com_cano_ou_bastao:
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
  0E4BC  moveq    #$a7, d7   ; som A7
  0E4BE  jsr      som_toca(pc)
loc_0E4C2:
  0E4C2  cmpi.b   #$5, $a(a0)
  0E4C8  bne.b    loc_0E4D0
  0E4CA  move.w   #$100, $30(a0)
loc_0E4D0:
  0E4D0  rts      
