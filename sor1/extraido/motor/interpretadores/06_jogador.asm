; Personagens selecionaveis: maquina de estados e tabela estado -> animacao. Os estados estao em personagens/codigo
; ROM 0x01C2E-0x01E0D, 0x02F2C-0x02FDF


jogador_anim:
  01C2E  movea.l  $4(a0), a1
  01C32  jsr      anim_define_mesmo_mapa.l
  01C38  jsr      anim_duracao_le(pc)
  01C3C  move.b   #$1, $51(a0)
  01C42  rts      
; 03_jogador: Jogadores: estados, comandos, combo, agarrao, fisica
; ROM 0x01C44 a 0x040A5
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


jogador_executa:
  01C44  movea.w  $fb56.w, a1
  01C48  move.l   $10(a0), (a1)+
  01C4C  move.l   $14(a0), (a1)+
  01C50  move.l   $18(a0), (a1)+
  01C54  jsr      sub_0502C(pc)
  01C58  jsr      sub_050A6(pc)
  01C5C  jsr      sub_0568A(pc)
  01C60  move.b   $9(a0), $48(a0)
  01C66  move.b   $a(a0), $47(a0)
  01C6C  jsr      jogador_anim_avanca(pc)
  01C70  jsr      mrx_dialogo_escolha.l
  01C76  jsr      sub_040A6(pc)
  01C7A  bne.w    loc_01CCA
  01C7E  jsr      sub_03FCC(pc)
  01C82  jsr      sub_0333E(pc)
  01C86  jsr      sub_04650(pc)
  01C8A  jsr      sub_04F4C(pc)
  01C8E  jsr      sub_0358C(pc)
  01C92  bne.b    loc_01CD6
  01C94  lea.l    tab_estados_jogador(pc), a1
  01C98  jsr      estado_despacha.l
  01C9E  jsr      sub_03FA2(pc)
  01CA2  jsr      sub_03886(pc)
  01CA6  jsr      sub_0442C(pc)
  01CAA  cmpi.b   #$1, $0(a0)
  01CB0  bne.b    loc_01CD6
  01CB2  jsr      sub_0479C(pc)
  01CB6  jsr      sub_03B00(pc)
  01CBA  jsr      sub_041EA(pc)
  01CBE  jsr      sub_032D8(pc)
  01CC2  jsr      sub_04F72(pc)
  01CC6  jsr      sub_04140(pc)
loc_01CCA:
  01CCA  jsr      sub_04D60(pc)
  01CCE  jsr      sub_04620(pc)
  01CD2  clr.b    $7c(a0)
loc_01CD6:
  01CD6  movea.w  $fb56.w, a1
  01CDA  addq.w   #$4, a1
  01CDC  move.w   a1, $fb56.w
  01CE0  rts      
tab_estados_jogador:
  01CE2  dc.w     jog_entra_na_fase, jog_entra_na_fase, jog_parado, jog_parado
  01CEA  dc.w     jog_parado_variante, jog_parado_variante, jog_anda_na_horizontal, jog_anda_na_horizontal
  01CF2  dc.w     jog_anda_na_horizontal, jog_anda_na_horizontal, jog_anda_na_horizontal, jog_anda_na_horizontal
  01CFA  dc.w     jog_anda_na_horizontal, jog_anda_na_horizontal, jog_anda_na_horizontal, jog_anda_na_horizontal
  01D02  dc.w     jog_agacha_para_pular, jog_agacha_para_pular, jog_pulo, jog_pulo
  01D0A  dc.w     jog_aterrissa, jog_aterrissa, jog_voadora, jog_voadora
  01D12  dc.w     jog_soco_1, jog_soco_1, jog_soco_1, jog_soco_1
  01D1A  dc.w     jog_soco_1, jog_soco_1, jog_golpe_final, jog_golpe_final
  01D22  dc.w     jog_ataque_para_tras, jog_ataque_para_tras, jog_ataque_para_tras_impulso, jog_ataque_para_tras_impulso
  01D2A  dc.w     jog_ataque_para_tras_no_ar, jog_ataque_para_tras_no_ar, $0, $0
  01D32  dc.w     jog_pega_item_ou_arma, jog_pega_item_ou_arma, $0, $0
  01D3A  dc.w     $0, $0, $0, $0
  01D42  dc.w     jog_parado_armado, jog_parado_armado, jog_anda_armado_horizontal, jog_anda_armado_horizontal
  01D4A  dc.w     jog_anda_armado_horizontal, jog_anda_armado_horizontal, jog_anda_armado_horizontal, jog_anda_armado_horizontal
  01D52  dc.w     jog_anda_armado_horizontal, jog_anda_armado_horizontal, jog_anda_armado_horizontal, jog_anda_armado_horizontal
  01D5A  dc.w     jog_agacha_para_pular_armado, jog_agacha_para_pular_armado, jog_pulo_armado, jog_pulo_armado
  01D62  dc.w     jog_aterrissa_armado, jog_aterrissa_armado, jog_voadora_armado, jog_voadora_armado
  01D6A  dc.w     jog_arremessa_a_arma_ou_estocada, jog_arremessa_a_arma_ou_estocada, jog_arremessa_a_arma_ou_estocada, jog_arremessa_a_arma_ou_estocada
  01D72  dc.w     jog_golpe_com_cano_ou_bastao, jog_golpe_com_cano_ou_bastao, jog_golpe_com_cano_ou_bastao, jog_golpe_com_cano_ou_bastao
  01D7A  dc.w     jog_ataque_para_tras_impulso, jog_ataque_para_tras_impulso, jog_ataque_para_tras_no_ar, jog_ataque_para_tras_no_ar
  01D82  dc.w     jog_fim_da_vida, jog_fim_da_vida, jog_cai_de_uma_beirada_ou_e_solto, jog_cai_de_uma_beirada_ou_e_solto
  01D8A  dc.w     jog_caido_no_chao, jog_caido_no_chao, jog_morrendo, jog_morrendo
  01D92  dc.w     jog_morto_no_chao, jog_morto_no_chao, jog_atingido, jog_atingido
  01D9A  dc.w     jog_derrubado, jog_derrubado, jog_levanta, jog_levanta
  01DA2  dc.w     jog_segura_o_inimigo_pela_frente, jog_segura_o_inimigo_pela_frente, jog_arremesso_para_tras, jog_arremesso_para_tras
  01DAA  dc.w     jog_arremesso_para_tras_blaze, jog_arremesso_para_tras_blaze, jog_segura_o_inimigo_por_tras, jog_segura_o_inimigo_por_tras
  01DB2  dc.w     jog_suplex, jog_suplex, jog_golpe_no_agarrao_1, jog_golpe_no_agarrao_1
  01DBA  dc.w     jog_golpe_no_agarrao_1, jog_golpe_no_agarrao_1, jog_golpe_final_do_agarrao, jog_golpe_final_do_agarrao
  01DC2  dc.w     jog_fim_do_suplex, jog_fim_do_suplex, jog_arremessado_por_um_inimigo, jog_arremessado_por_um_inimigo
  01DCA  dc.w     jog_volta_a_guarda, jog_volta_a_guarda, jog_salto_por_cima_do_inimigo, jog_salto_por_cima_do_inimigo
  01DD2  dc.w     jog_preso_pela_frente, jog_preso_pela_frente, jog_preso_por_tras, jog_preso_por_tras
  01DDA  dc.w     jog_chute_duplo_enquanto_preso, jog_chute_duplo_enquanto_preso, jog_arremesso_para_tras, jog_arremesso_para_tras
  01DE2  dc.b     26 E2 26 E2 28 4A 28 4A 29 1E 29 1E 00 00 00 00
  01DF2  dc.b     28 A2 28 A2 2A 14 2A 14 2A A4 2A A4 28 4A 28 4A
  01E02  dc.b     2A 22 2A 22 2A 6E 2A 6E 2A A0 2A A0

tab_anim_por_estado:
  02F2C  dc.b     00 00 00 02 04 06 08 0A 08 0A 08 0A 08 0A 08 0A
  02F3C  dc.b     0C 0E 10 12 0C 0E 14 16 18 1A 18 1A 1C 1E 20 22
  02F4C  dc.b     24 26 0C 0E 24 26 00 00 44 46 00 00 00 00 00 00
  02F5C  dc.b     28 2A 30 32 30 32 30 32 30 32 30 32 0C 0E 10 12
  02F6C  dc.b     0C 0E 14 16 38 3A 3C 3E 40 42 24 26 0C 0E 24 26
  02F7C  dc.b     00 00 10 12 54 56 50 52 88 8A 4C 4E 50 52 84 86
  02F8C  dc.b     5C 5E 58 5A 58 5A 60 62 64 66 68 6A 68 6A 6C 6E
  02F9C  dc.b     64 66 64 66 48 4A 7C 7E 70 72 74 76 78 7A 58 5A
  02FAC  dc.b     7C 7E 8C 8E 74 76 74 76 8C 8E 4C 4E 54 56 8C 8E
  02FBC  dc.b     9C 9E 94 96 98 9A 00 00 00 00 00 00 00 00 00 00

jog_pulo_testa:
  02FCC  btst.b   #$5, $55(a0)
  02FD2  beq.b    sub_02FE2
  02FD4  moveq    #$a0, d7   ; som A0
  02FD6  jsr      sub_035D6(pc)
  02FDA  moveq    #$10, d0
  02FDC  jsr      sub_02EE8(pc)
