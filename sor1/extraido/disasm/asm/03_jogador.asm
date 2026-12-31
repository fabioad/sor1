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

jog_entra_na_fase:
  01E0E  bclr.b   #$3, $4b(a0)
  01E14  bne.b    loc_01E1A
  01E16  jsr      inimigos_derruba_todos(pc)
loc_01E1A:
  01E1A  jsr      sub_195F6.l
  01E20  jsr      sub_04F62(pc)
  01E24  bset.b   #$0, $4b(a0)
  01E2A  bset.b   #$3, $1(a0)
  01E30  move.w   fase.w, d2
  01E34  muls.w   #$a, d2
  01E38  lea.l    $1f2c(pc), a6
  01E3C  bclr.b   #$2, $59(a0)
  01E42  beq.b    loc_01E8A
  01E44  bclr.b   #$0, $1(a0)
  01E4A  move.w   camera_x.w, $10(a0)
  01E50  cmpi.w   #$7, fase.w
  01E56  bne.b    loc_01E5E
  01E58  addi.w   #$100, $10(a0)
loc_01E5E:
  01E5E  move.w   #$40, $14(a0)
  01E64  move.w   #$0, $18(a0)
  01E6A  cmpi.w   #$6, fase.w
  01E70  bne.b    loc_01E7A
  01E72  addi.w   #$30, $10(a0)
  01E78  bra.b    sub_01E9C
loc_01E7A:
  01E7A  cmpi.w   #$5, fase.w
  01E80  bne.b    sub_01E9C
  01E82  addi.w   #$28, $14(a0)
  01E88  bra.b    sub_01E9C
loc_01E8A:
  01E8A  move.w   (a6, d2.w), $10(a0)
  01E90  move.w   $2(a6, d2.w), $14(a0)
  01E96  move.w   $4(a6, d2.w), $18(a0)

sub_01E9C:
  01E9C  cmpa.w   #$b800, a0
  01EA0  beq.b    loc_01EA8
  01EA2  subi.w   #$20, $14(a0)
loc_01EA8:
  01EA8  moveq    #$0, d0
  01EAA  move.b   $50(a0), d0
  01EAE  lsl.w    #$2, d0
  01EB0  movea.l  $1f20(pc, d0.w), a1
  01EB4  moveq    #$0, d1
  01EB6  cmpa.w   #$b800, a0
  01EBA  beq.b    loc_01EBE
  01EBC  moveq    #$40, d1
loc_01EBE:
  01EBE  moveq    #$0, d0
  01EC0  cmpi.w   #$7, fase.w
  01EC6  bne.b    loc_01ECA
  01EC8  moveq    #$2, d0
loc_01ECA:
  01ECA  jsr      anim_define_e_avanca.l
  01ED0  move.b   $6(a6, d2.w), d0
  01ED4  add.b    d0, $30(a0)
  01ED8  move.b   $7(a6, d2.w), d0
  01EDC  or.b     d0, $1(a0)
  01EE0  move.b   $8(a6, d2.w), $28(a0)
  01EE6  move.b   #$1, $51(a0)
  01EEC  jsr      anim_duracao_le(pc)
  01EF0  lea.l    especiais_p1.w, a1
  01EF4  cmpa.w   #$b800, a0
  01EF8  beq.b    loc_01EFE
  01EFA  lea.l    especiais_p2.w, a1
loc_01EFE:
  01EFE  cmpi.w   #$7, fase.w
  01F04  bne.b    loc_01F0A
  01F06  clr.b    (a1)
  01F08  bra.b    sub_01F12
loc_01F0A:
  01F0A  move.b   $ff35.w, d7
  01F0E  addq.b   #$1, d7
  01F10  move.b   d7, (a1)

sub_01F12:
  01F12  moveq    #$50, d7
  01F14  jsr      energia_soma(pc)
  01F18  jsr      hud_vidas_especiais(pc)
  01F1C  jmp      sub_04CD0(pc)
  01F20  dc.b     00 04 9A E0 00 05 3E FE 00 05 E9 0A 03 20 00 40
  01F30  dc.b     00 A0 01 00 00 A0 03 20 00 40 00 A0 01 00 00 A0
  01F40  dc.b     03 20 00 40 00 A0 01 00 00 A0 03 20 00 40 00 A0
  01F50  dc.b     01 10 00 A0 03 20 00 40 00 A0 01 10 00 A0 03 20
  01F60  dc.b     00 40 00 A0 01 00 00 A0 03 00 00 40 00 A0 01 00
  01F70  dc.b     00 00 13 E0 00 40 00 A0 02 00 01 A8

jog_parado:
  01F7C  clr.l    $24(a0)
  01F80  subq.b   #$1, $d(a0)
  01F84  bne.w    jog_comandos_desarmado
  01F88  moveq    #$4, d0
  01F8A  jmp      sub_02EE8(pc)

jog_parado_variante:
  01F8E  clr.l    $24(a0)
  01F92  jsr      anim_avanca(pc)
  01F96  moveq    #$2, d0
  01F98  cmpi.b   #$1, $50(a0)
  01F9E  bne.b    loc_01FA2
  01FA0  moveq    #$b, d0
loc_01FA2:
  01FA2  cmp.b    $a(a0), d0
  01FA6  bne.w    jog_comandos_desarmado
  01FAA  moveq    #$2, d0
  01FAC  jmp      sub_02EE8(pc)

jog_anda_na_horizontal:
  01FB0  clr.l    $24(a0)
  01FB4  jsr      jog_velocidade_do_estado(pc)
  01FB8  jsr      anim_avanca(pc)
  01FBC  jmp      jog_comandos_desarmado(pc)

jog_agacha_para_pular:
  01FC0  subq.b   #$1, $d(a0)
  01FC4  bne.b    loc_01FDA
  01FC6  moveq    #$0, d0
  01FC8  move.b   $30(a0), d0
  01FCC  addq.b   #$2, d0
  01FCE  jsr      sub_02EF2(pc)
  01FD2  jsr      sub_03832(pc)
  01FD6  jmp      sub_0384E(pc)
loc_01FDA:
  01FDA  rts      

jog_pulo:
  01FDC  jsr      jog_gravidade(pc)
  01FE0  jsr      sub_038C0(pc)
  01FE4  jmp      sub_03914(pc)

jog_aterrissa:
  01FE8  subq.b   #$1, $d(a0)
  01FEC  bne.b    loc_01FFE
  01FEE  move.b   $30(a0), d0
  01FF2  andi.w   #$fe, d0
  01FF6  subi.b   #$12, d0
  01FFA  jmp      sub_02EE8(pc)
loc_01FFE:
  01FFE  rts      

jog_voadora:
  02000  jsr      sub_021B4(pc)
  02004  bne.b    loc_0201C
  02006  jsr      sub_038AE(pc)
  0200A  cmpi.b   #$2, $50(a0)
  02010  bne.b    loc_0201C
  02012  cmpi.b   #$3, $a(a0)
  02018  bne.w    anim_avanca
loc_0201C:
  0201C  rts      

jog_soco_1:
  0201E  jsr      anim_avanca(pc)
  02022  jsr      sub_04462(pc)
  02026  cmpi.b   #$2, $7c(a0)
  0202C  bne.b    loc_0203A
  0202E  bset.b   #$0, $59(a0)
  02034  move.b   #$a, $5c(a0)
loc_0203A:
  0203A  cmpi.b   #$1a, $30(a0)
  02040  bcc.b    loc_02074
  02042  btst.b   #$4, $55(a0)
  02048  beq.b    loc_02074
  0204A  bset.b   #$5, $58(a0)
  02050  bne.b    loc_02074
  02052  btst.b   #$0, $59(a0)
  02058  bne.b    loc_02074
  0205A  move.b   #$6, $c(a0)
  02060  move.b   #$1, $d(a0)
  02066  cmpi.b   #$1, $a(a0)
  0206C  beq.b    loc_02074
  0206E  move.b   #$2, $d(a0)
loc_02074:
  02074  jsr      sub_0399A(pc)
  02078  moveq    #$3, d0
  0207A  cmpi.b   #$1, $50(a0)
  02080  bne.b    loc_0208C
  02082  cmpi.b   #$1c, $30(a0)
  02088  bcs.b    loc_0208C
  0208A  moveq    #$6, d0
loc_0208C:
  0208C  cmp.b    $a(a0), d0
  02090  beq.w    jog_comandos_desarmado
  02094  rts      

jog_golpe_final:
  02096  jsr      anim_avanca(pc)
  0209A  jsr      sub_04462(pc)
  0209E  cmpi.b   #$2, $50(a0)
  020A4  beq.b    loc_020BA
loc_020A6:
  020A6  moveq    #$0, d0
  020A8  move.b   $50(a0), d0
  020AC  move.b   $20e8(pc, d0.w), d0
  020B0  cmp.b    $a(a0), d0
  020B4  beq.w    jog_comandos_desarmado
  020B8  rts      
loc_020BA:
  020BA  cmpi.b   #$3, $a(a0)
  020C0  bcs.b    loc_020A6
  020C2  tst.l    $24(a0)
  020C6  bne.b    loc_020E4
  020C8  move.l   #$fff90000, $24(a0)
  020D0  move.l   #$7000, d0
  020D6  btst.b   #$0, $30(a0)
  020DC  bne.b    loc_020E0
  020DE  neg.l    d0
loc_020E0:
  020E0  move.l   d0, $1c(a0)
loc_020E4:
  020E4  jmp      sub_038AE(pc)
  020E8  dc.b     04 04 05 00

jog_ataque_para_tras:
  020EC  jsr      anim_avanca(pc)
  020F0  jsr      sub_04462(pc)
  020F4  cmpi.b   #$3, $a(a0)
  020FA  beq.w    jog_comandos_desarmado
  020FE  rts      

jog_ataque_para_tras_impulso:
  02100  subq.b   #$1, $d(a0)
  02104  bne.b    loc_0211A
  02106  moveq    #$0, d0
  02108  move.b   $30(a0), d0
  0210C  addq.b   #$2, d0
  0210E  jsr      sub_02EF2(pc)
  02112  move.l   #$fff9c000, $24(a0)
loc_0211A:
  0211A  rts      

jog_ataque_para_tras_no_ar:
  0211C  cmpi.b   #$2, $a(a0)
  02122  beq.b    loc_02128
  02124  jsr      anim_avanca(pc)
loc_02128:
  02128  jmp      jog_gravidade(pc)

jog_pega_item_ou_arma:
  0212C  subq.b   #$1, $d(a0)
  02130  bne.b    loc_0213E
  02132  tst.b    $60(a0)
  02136  bne.w    jog_comandos_armado
  0213A  jmp      jog_comandos_desarmado(pc)
loc_0213E:
  0213E  rts      

jog_parado_armado:
  02140  clr.l    $24(a0)
  02144  jmp      jog_comandos_armado(pc)

jog_anda_armado_horizontal:
  02148  clr.l    $24(a0)
  0214C  jsr      jog_velocidade_do_estado(pc)
  02150  jsr      anim_avanca(pc)
  02154  jmp      jog_comandos_armado(pc)

jog_agacha_para_pular_armado:
  02158  subq.b   #$1, $d(a0)
  0215C  bne.b    loc_02172
  0215E  moveq    #$0, d0
  02160  move.b   $30(a0), d0
  02164  addq.b   #$2, d0
  02166  jsr      sub_02DF0(pc)
  0216A  jsr      sub_03832(pc)
  0216E  jmp      sub_0384E(pc)
loc_02172:
  02172  rts      

jog_pulo_armado:
  02174  jsr      jog_gravidade(pc)
  02178  jsr      sub_038C0(pc)
  0217C  jmp      sub_03914(pc)

jog_aterrissa_armado:
  02180  subq.b   #$1, $d(a0)
  02184  bne.b    loc_02196
  02186  move.b   $30(a0), d0
  0218A  andi.w   #$fe, d0
  0218E  subi.b   #$10, d0
  02192  jmp      sub_02DE6(pc)
loc_02196:
  02196  rts      

jog_voadora_armado:
  02198  bsr.b    sub_021B4
  0219A  bne.b    loc_021B2
  0219C  jsr      sub_038AE(pc)
  021A0  cmpi.b   #$2, $50(a0)
  021A6  bne.b    loc_021B2
  021A8  cmpi.b   #$3, $a(a0)
  021AE  bne.w    anim_avanca
loc_021B2:
  021B2  rts      

sub_021B4:
  021B4  btst.b   #$7, $59(a0)
  021BA  beq.b    loc_021CA
  021BC  subq.b   #$1, $4f(a0)
  021C0  bne.b    loc_021DE
  021C2  bclr.b   #$7, $59(a0)
  021C8  rts      
loc_021CA:
  021CA  cmpi.b   #$2, $7c(a0)
  021D0  bne.b    loc_021E2
  021D2  bset.b   #$7, $59(a0)
  021D8  move.b   #$4, $4f(a0)
loc_021DE:
  021DE  moveq    #$1, d7
  021E0  rts      
loc_021E2:
  021E2  moveq    #$0, d7
  021E4  rts      

jog_arremessa_a_arma_ou_estocada:
  021E6  moveq    #$2, d1

sub_021E8:
  021E8  jsr      anim_avanca(pc)
  021EC  move.b   $30(a0), d0
  021F0  andi.b   #$fe, d0
  021F4  cmpi.b   #$44, d0
  021F8  bne.b    loc_0222E
  021FA  movea.w  $5e(a0), a1
  021FE  tst.b    $51(a1)
  02202  beq.b    loc_0222E
  02204  cmpi.b   #$8, $0(a1)
  0220A  beq.b    loc_02214
  0220C  cmpi.b   #$c, $0(a1)
  02212  bne.b    loc_0222E
loc_02214:
  02214  cmpi.b   #$1, $a(a0)
  0221A  bne.b    loc_0222E
  0221C  move.b   #$3, $51(a1)
  02222  clr.b    $60(a0)
  02226  moveq    #$a8, d7   ; som A8
  02228  jsr      sub_035D6(pc)
  0222C  bra.b    sub_02248
loc_0222E:
  0222E  cmpi.b   #$1, $a(a0)
  02234  bne.b    sub_02248
  02236  move.b   $a(a0), d3
  0223A  move.b   $47(a0), d2
  0223E  eor.b    d2, d3
  02240  beq.b    sub_02248
  02242  moveq    #$a6, d7   ; som A6
  02244  jsr      sub_035D6(pc)

sub_02248:
  02248  cmp.b    $a(a0), d1
  0224C  bne.b    loc_0225A
  0224E  tst.b    $60(a0)
  02252  beq.w    jog_comandos_desarmado
  02256  jmp      jog_comandos_armado(pc)
loc_0225A:
  0225A  rts      

jog_golpe_com_cano_ou_bastao:
  0225C  moveq    #$3, d1
  0225E  bra.b    sub_021E8

jog_segura_o_inimigo_pela_frente:
  02260  bsr.b    sub_022A4
  02262  bne.b    loc_0227C
  02264  clr.l    $24(a0)
  02268  jsr      sub_02CA8(pc)
  0226C  bne.b    loc_0227C
  0226E  jsr      sub_02FE4(pc)
  02272  bne.b    loc_0227E
  02274  jsr      sub_02BA8(pc)
  02278  beq.w    loc_0235A
loc_0227C:
  0227C  rts      
loc_0227E:
  0227E  tst.b    $fa43.w
  02282  bne.b    loc_0227C
  02284  movea.w  $4c(a0), a1
  02288  cmpi.b   #$1, $0(a1)
  0228E  bne.b    loc_0227C
  02290  bset.b   #$6, $59(a0)
  02296  move.b   #$5, $4e(a0)
  0229C  move.w   #$90, d0
  022A0  jmp      sub_02C74(pc)

sub_022A4:
  022A4  movea.w  $4c(a0), a1
  022A8  cmpi.b   #$35, $0(a1)
  022AE  bne.b    loc_022DC
  022B0  cmpi.b   #$a, $30(a1)
  022B6  bne.b    loc_022BE
  022B8  cmpa.w   $5c(a1), a0
  022BC  beq.b    loc_022DC
loc_022BE:
  022BE  clr.w    $4c(a0)
  022C2  move.b   $60(a0), d1
  022C6  beq.b    loc_022D2
  022C8  moveq    #$30, d0
  022CA  jsr      sub_02DE6(pc)
  022CE  moveq    #$ff, d7
  022D0  rts      
loc_022D2:
  022D2  moveq    #$2, d0
  022D4  jsr      sub_02EE8(pc)
  022D8  moveq    #$ff, d7
  022DA  rts      
loc_022DC:
  022DC  moveq    #$0, d7
  022DE  rts      

jog_segura_o_inimigo_por_tras:
  022E0  jsr      sub_022A4(pc)
  022E4  bne.b    loc_0231C
  022E6  clr.l    $24(a0)
  022EA  jsr      sub_02CA8(pc)
  022EE  bne.b    loc_0231C
  022F0  bclr.b   #$3, $37(a0)
  022F6  bne.b    loc_0231E
  022F8  movea.w  $4c(a0), a1
  022FC  cmpi.b   #$1, $0(a1)
  02302  bne.b    loc_02312
  02304  move.b   $30(a1), d0
  02308  andi.b   #$fe, d0
  0230C  cmpi.b   #$7c, d0
  02310  beq.b    loc_0231C
loc_02312:
  02312  jsr      sub_02FE4(pc)
  02316  bne.b    loc_0231C
  02318  bsr.b    sub_02332
  0231A  beq.b    loc_0235A
loc_0231C:
  0231C  rts      
loc_0231E:
  0231E  move.b   #$5, $4e(a0)
  02324  addi.w   #$10, $18(a0)
  0232A  move.w   #$82, d0
  0232E  jmp      sub_02EE8(pc)

sub_02332:
  02332  btst.b   #$4, $55(a0)
  02338  beq.b    loc_02358
  0233A  movea.w  $4c(a0), a1
  0233E  cmpi.b   #$1, $0(a1)
  02344  bne.b    loc_0234C
  02346  move.b   #$4, $7d(a1)
loc_0234C:
  0234C  moveq    #$68, d0
  0234E  jsr      sub_02C74(pc)
  02352  jsr      sub_035DC(pc)
  02356  moveq    #$ff, d7
loc_02358:
  02358  rts      
loc_0235A:
  0235A  move.b   $54(a0), d0
  0235E  move.w   $8(a0), d1
  02362  btst.b   #$2, d0
  02366  bne.b    loc_02376
  02368  btst.b   #$3, d0
  0236C  beq.b    loc_023B2
  0236E  btst.b   #$1, d1
  02372  bne.b    loc_0237C
  02374  rts      
loc_02376:
  02376  btst.b   #$1, d1
  0237A  bne.b    loc_023B2
loc_0237C:
  0237C  subq.b   #$1, $63(a0)
  02380  bpl.b    loc_023B2
  02382  movea.w  $4c(a0), a1
  02386  cmpi.b   #$1, $0(a1)
  0238C  bne.b    loc_02390
  0238E  move.b   #$5, $7d(a1)
  02394  clr.b    $7d(a0)
  02398  clr.w    $4c(a0)
  0239C  moveq    #$2, d0
  0239E  bchg.b   #$0, $30(a0)
  023A4  move.b   $60(a0), d1
  023A8  beq.w    sub_02EE8
  023AC  moveq    #$30, d0
  023AE  jmp      sub_02DE6(pc)
loc_023B2:
  023B2  rts      

jog_arremesso_para_tras:
  023B4  moveq    #$2, d5
  023B6  bra.b    sub_023BA

jog_arremesso_para_tras_blaze:
  023B8  moveq    #$3, d5

sub_023BA:
  023BA  move.b   $a(a0), d7
  023BE  jsr      anim_avanca(pc)
  023C2  cmp.b    $a(a0), d5
  023C6  bne.b    loc_023D4
  023C8  move.b   $60(a0), d0
  023CC  bne.w    jog_comandos_armado
  023D0  jmp      jog_comandos_desarmado(pc)
loc_023D4:
  023D4  rts      

jog_suplex:
  023D6  jsr      anim_avanca(pc)
  023DA  cmpi.b   #$4, $a(a0)
  023E0  bne.b    loc_023F6
  023E2  addq.b   #$8, $30(a0)
  023E6  move.b   #$2, $d(a0)
  023EC  subq.b   #$1, $a(a0)
  023F0  move.b   #$1, $51(a0)
loc_023F6:
  023F6  rts      

jog_fim_do_suplex:
  023F8  subq.b   #$1, $d(a0)
  023FC  bne.b    loc_02416
  023FE  cmpi.b   #$1, $a(a0)
  02404  beq.b    loc_02418
  02406  subq.b   #$1, $a(a0)
  0240A  move.b   #$2, $d(a0)
  02410  move.b   #$1, $51(a0)
loc_02416:
  02416  rts      
loc_02418:
  02418  moveq    #$0, d0
  0241A  move.b   $60(a0), d0
  0241E  bne.w    jog_comandos_armado
  02422  jmp      jog_comandos_desarmado(pc)

jog_volta_a_guarda:
  02426  move.b   $a(a0), d1
  0242A  jsr      anim_avanca(pc)
  0242E  cmpi.b   #$2, $a(a0)
  02434  bne.b    loc_02442
  02436  move.b   $60(a0), d0
  0243A  bne.w    jog_comandos_armado
  0243E  jmp      jog_comandos_desarmado(pc)
loc_02442:
  02442  rts      

jog_golpe_no_agarrao_1:
  02444  subq.b   #$1, $d(a0)
  02448  bne.b    loc_02450
  0244A  moveq    #$60, d0
  0244C  jmp      sub_02C74(pc)
loc_02450:
  02450  rts      

jog_golpe_final_do_agarrao:
  02452  jsr      anim_avanca(pc)
  02456  jsr      sub_035E2(pc)
  0245A  movea.w  $4c(a0), a1
  0245E  cmpi.b   #$1, $0(a1)
  02464  bne.b    loc_0246C
  02466  move.b   #$c, $7d(a1)
loc_0246C:
  0246C  cmpi.b   #$2, $50(a0)
  02472  beq.b    loc_02490
  02474  cmpi.b   #$2, $a(a0)
  0247A  bne.b    loc_0248E
  0247C  clr.w    $4c(a0)
  02480  moveq    #$0, d0
  02482  move.b   $60(a0), d0
  02486  bne.w    jog_comandos_armado
  0248A  jmp      jog_comandos_desarmado(pc)
loc_0248E:
  0248E  rts      
loc_02490:
  02490  cmpi.b   #$3, $a(a0)
  02496  bcs.b    loc_024C2
  02498  clr.w    $4c(a0)
  0249C  tst.l    $24(a0)
  024A0  bne.b    loc_024BE
  024A2  move.l   #$fff90000, $24(a0)
  024AA  move.l   #$7000, d0
  024B0  btst.b   #$0, $30(a0)
  024B6  bne.b    loc_024BA
  024B8  neg.l    d0
loc_024BA:
  024BA  move.l   d0, $1c(a0)
loc_024BE:
  024BE  jmp      sub_038AE(pc)
loc_024C2:
  024C2  rts      

jog_preso_pela_frente:
  024C4  lea.l    $24cc(pc), a1
  024C8  jmp      sub_025A4(pc)
tab_024CC:
  024CC  dc.w     sub_02516, sub_02516, sub_02516, sub_024E6
  024D4  dc.w     sub_02516, sub_024EA, sub_024F4, sub_02502
  024DC  dc.w     sub_02550, sub_0253A, sub_02516, sub_02548
  024E4  dc.w     sub_0256C

sub_024E6:
  024E6  jmp      sub_034E6(pc)

sub_024EA:
  024EA  clr.w    $4c(a0)
  024EE  moveq    #$2, d0
  024F0  jmp      sub_02EE8(pc)

sub_024F4:
  024F4  move.b   #$5, $4e(a0)
  024FA  move.w   #$82, d0
  024FE  jmp      sub_02EE8(pc)

sub_02502:
  02502  bclr.b   #$6, $59(a0)
  02508  move.b   #$5, $4e(a0)
  0250E  move.w   #$90, d0
  02512  jmp      sub_02C74(pc)

sub_02516:
  02516  subq.b   #$1, $d(a0)
  0251A  bne.b    loc_02538
  0251C  movea.w  $4c(a0), a1
  02520  cmpi.b   #$1, $0(a1)
  02526  bne.b    loc_02530
  02528  bset.b   #$1, $37(a0)
  0252E  bra.b    sub_024EA
loc_02530:
  02530  bset.b   #$2, $37(a1)
  02536  bra.b    sub_024EA
loc_02538:
  02538  rts      

sub_0253A:
  0253A  move.b   #$5, $4e(a0)
  02540  move.w   #$88, d0
  02544  jmp      sub_02EE8(pc)

sub_02548:
  02548  move.w   #$8c, d0
  0254C  jmp      sub_02EE8(pc)

sub_02550:
  02550  jsr      jog_recebe_dano(pc)
  02554  bne.w    loc_033E4
  02558  moveq    #$a2, d7   ; som A2
  0255A  jsr      sub_035D6(pc)
  0255E  move.b   #$8, $41(a0)
  02564  move.w   #$8a, d0
  02568  jmp      sub_02EE8(pc)

sub_0256C:
  0256C  movea.w  $4c(a0), a1
  02570  moveq    #$1, d0
  02572  cmpi.b   #$2, $50(a1)
  02578  bne.b    loc_0257C
  0257A  moveq    #$3, d0
loc_0257C:
  0257C  cmp.b    $a(a1), d0
  02580  bne.b    loc_02538
  02582  andi.b   #$fe, $30(a0)
  02588  movea.w  $4c(a0), a1
  0258C  move.w   $10(a0), d0
  02590  cmp.w    $10(a1), d0
  02594  bcc.b    loc_0259A
  02596  addq.b   #$1, $30(a0)
loc_0259A:
  0259A  move.w   #$101, $7c(a0)
  025A0  jmp      sub_03496(pc)

sub_025A4:
  025A4  clr.l    $24(a0)
  025A8  moveq    #$0, d0
  025AA  move.b   $7d(a0), d0
  025AE  add.w    d0, d0
  025B0  move.w   (a1, d0.w), d0
  025B4  jmp      (a1, d0.w)

jog_preso_por_tras:
  025B8  lea.l    $25c0(pc), a1
  025BC  jmp      sub_025A4(pc)
tab_025C0:
  025C0  dc.w     sub_02606, sub_02606, sub_025DA, sub_02606
  025C8  dc.w     sub_025DE, sub_025F4, sub_02606, sub_02606
  025D0  dc.w     sub_02606, sub_02606, sub_02606, sub_025FE
  025D8  dc.w     sub_02606

sub_025DA:
  025DA  jmp      sub_034EA(pc)

sub_025DE:
  025DE  clr.b    $40(a0)
  025E2  move.b   #$2, $41(a0)
  025E8  move.w   #$84, d0
  025EC  jsr      sub_02EE8(pc)
  025F0  jmp      jog_larga_arma(pc)

sub_025F4:
  025F4  clr.w    $4c(a0)
  025F8  moveq    #$2, d0
  025FA  jmp      sub_02EE8(pc)

sub_025FE:
  025FE  move.w   #$8c, d0
  02602  jmp      sub_02EE8(pc)

sub_02606:
  02606  movea.w  $4c(a0), a6
  0260A  cmpi.b   #$1, $0(a6)
  02610  sne.b    d6
  02612  btst.b   #$7, $58(a0)
  02618  beq.b    loc_02658
  0261A  subq.b   #$1, $62(a0)
  0261E  beq.b    loc_02652
  02620  btst.b   #$4, $55(a0)
  02626  beq.b    loc_02658
  02628  bset.b   #$3, $37(a6)
  0262E  moveq    #$7e, d0
  02630  jsr      sub_02C74(pc)
  02634  cmpi.b   #$2, $50(a0)
  0263A  bne.b    loc_02652
  0263C  andi.w   #$2, $8(a0)
  02642  addi.w   #$80, $8(a0)
  02648  move.b   #$f, $c(a0)
  0264E  jsr      anim_duracao_le(pc)
loc_02652:
  02652  bclr.b   #$7, $58(a0)
loc_02658:
  02658  cmpi.b   #$58, $0(a6)
  0265E  beq.b    loc_02688
  02660  move.b   $30(a6), d0
  02664  andi.b   #$fe, d0
  02668  cmpi.b   #$76, d0
  0266C  beq.b    loc_02688
  0266E  cmpi.b   #$80, d0
  02672  beq.b    loc_02688
  02674  btst.b   #$5, $55(a0)
  0267A  beq.b    loc_02688
  0267C  moveq    #$a0, d7   ; som A0
  0267E  jsr      sub_035D6(pc)
  02682  moveq    #$7c, d0
  02684  jmp      sub_02C74(pc)
loc_02688:
  02688  subq.b   #$1, $d(a0)
  0268C  bne.b    loc_026AE
  0268E  movea.w  $4c(a0), a1
  02692  cmpi.b   #$1, $0(a1)
  02698  bne.b    loc_026A4
  0269A  bset.b   #$1, $37(a0)
  026A0  bra.w    sub_025F4
loc_026A4:
  026A4  bset.b   #$2, $37(a1)
  026AA  bra.w    sub_025F4
loc_026AE:
  026AE  rts      

jog_chute_duplo_enquanto_preso:
  026B0  cmpi.b   #$5, $7d(a0)
  026B6  beq.b    loc_026D8
  026B8  jsr      anim_avanca(pc)
  026BC  cmpi.b   #$3, $a(a0)
  026C2  bne.b    loc_026D6
  026C4  bset.b   #$7, $58(a0)
  026CA  move.b   #$8, $62(a0)
  026D0  moveq    #$7a, d0
  026D2  jmp      sub_02C74(pc)
loc_026D6:
  026D6  rts      
loc_026D8:
  026D8  clr.w    $4c(a0)
  026DC  moveq    #$2, d0
  026DE  jmp      sub_02EE8(pc)

jog_salto_por_cima_do_inimigo:
  026E2  jsr      anim_avanca(pc)
  026E6  cmpi.b   #$3, $a(a0)
  026EC  bne.b    loc_02742
  026EE  tst.b    $51(a0)
  026F2  beq.b    loc_026FA
  026F4  jsr      sub_027CE(pc)
  026F8  bne.b    loc_02716
loc_026FA:
  026FA  moveq    #$30, d1
  026FC  btst.b   #$0, $30(a0)
  02702  beq.b    loc_02706
  02704  moveq    #$d0, d1
loc_02706:
  02706  jsr      sub_0AD18.l
  0270C  cmpi.w   #$60, d6
  02710  beq.b    loc_02716
  02712  tst.w    d6
  02714  bne.b    loc_02742
loc_02716:
  02716  moveq    #$0, d1
  02718  move.b   $30(a0), d1
  0271C  andi.b   #$fe, d1
  02720  moveq    #$76, d0
  02722  cmpi.b   #$78, $30(a0)
  02728  bcc.b    loc_0272E
  0272A  move.w   #$80, d0
loc_0272E:
  0272E  btst.b   #$0, $30(a0)
  02734  bne.b    loc_02738
  02736  addq.b   #$1, d0
loc_02738:
  02738  jsr      sub_02C7E(pc)
  0273C  move.b   #$3, $a(a0)
loc_02742:
  02742  cmpi.b   #$6, $a(a0)
  02748  bne.b    loc_02788
  0274A  bset.b   #$7, $4b(a0)
  02750  bne.b    loc_0278A
  02752  move.b   $30(a0), d0
  02756  addq.b   #$1, d0
  02758  andi.w   #$1, d0
  0275C  moveq    #$60, d1
  0275E  moveq    #$2, d2
  02760  cmpi.b   #$80, $30(a0)
  02766  bcc.b    loc_0276C
  02768  moveq    #$66, d1
  0276A  moveq    #$3, d2
loc_0276C:
  0276C  movea.w  $4c(a0), a1
  02770  cmpi.b   #$1, $0(a1)
  02776  bne.b    loc_0277C
  02778  move.b   d2, $7d(a1)
loc_0277C:
  0277C  add.b    d1, d0
  0277E  jsr      sub_02C7E(pc)

sub_02782:
  02782  moveq    #$a1, d7   ; som A1
  02784  jmp      sub_035D6(pc)
loc_02788:
  02788  rts      
loc_0278A:
  0278A  bchg.b   #$0, $30(a0)
  02790  move.b   $60(a0), d0
  02794  bne.b    loc_0279E
  02796  moveq    #$14, d0
  02798  jsr      sub_02EE8(pc)
  0279C  bra.b    sub_027A4
loc_0279E:
  0279E  moveq    #$40, d0
  027A0  jsr      sub_02DE6(pc)

sub_027A4:
  027A4  movea.w  $4c(a0), a1
  027A8  cmpi.b   #$1, $0(a1)
  027AE  beq.b    loc_027B6
  027B0  clr.b    $7d(a0)
  027B4  bra.b    sub_02782
loc_027B6:
  027B6  moveq    #$f0, d0
  027B8  btst.b   #$0, $30(a0)
  027BE  beq.b    loc_027C2
  027C0  moveq    #$10, d0
loc_027C2:
  027C2  add.w    d0, $10(a0)
  027C6  move.b   #$5, $7d(a1)
  027CC  bra.b    sub_02782

sub_027CE:
  027CE  move.w   $10(a0), d1
  027D2  addi.w   #$fff8, d1
  027D6  move.w   d1, d2
  027D8  addi.w   #$10, d2
  027DC  move.w   $14(a0), d3
  027E0  addi.w   #$fff4, d3
  027E4  move.w   d3, d4
  027E6  addi.w   #$18, d4
  027EA  lea.l    objetos.w, a1
  027EE  moveq    #$43, d7
loc_027F0:
  027F0  btst.b   #$0, $3a(a1)
  027F6  beq.b    sub_0283E
  027F8  move.w   $10(a0), d0
  027FC  btst.b   #$0, $30(a0)
  02802  beq.b    loc_0280C
  02804  cmp.w    $10(a1), d0
  02808  bcc.b    loc_02812
  0280A  bra.b    sub_0283E
loc_0280C:
  0280C  cmp.w    $10(a1), d0
  02810  bcc.b    sub_0283E
loc_02812:
  02812  move.w   $10(a1), d0
  02816  addi.w   #$ffe8, d0
  0281A  cmp.w    d2, d0
  0281C  bgt.b    sub_0283E
  0281E  addi.w   #$30, d0
  02822  cmp.w    d1, d0
  02824  blt.b    sub_0283E
  02826  move.w   $14(a1), d0
  0282A  addi.w   #$fff6, d0
  0282E  cmp.w    d4, d0
  02830  bgt.b    sub_0283E
  02832  addi.w   #$14, d0
  02836  cmp.w    d3, d0
  02838  blt.b    sub_0283E
  0283A  moveq    #$ff, d7
  0283C  rts      

sub_0283E:
  0283E  lea.l    $80(a1), a1
  02842  dbra     d7, loc_027F0
  02846  moveq    #$0, d7
  02848  rts      

jog_levado_no_arremesso_do_inimigo:
  0284A  jsr      sub_0354E(pc)
  0284E  subq.b   #$1, $4e(a0)
  02852  bne.b    loc_0286C
  02854  cmpi.b   #$2, $a(a0)
  0285A  beq.b    loc_0286E
  0285C  move.b   #$3, $4e(a0)
  02862  addq.b   #$1, $a(a0)
  02866  move.b   #$1, $51(a0)
loc_0286C:
  0286C  rts      
loc_0286E:
  0286E  moveq    #$20, d0
  02870  btst.b   #$0, $30(a0)
  02876  beq.b    loc_0287A
  02878  neg.w    d0
loc_0287A:
  0287A  add.w    d0, $10(a0)
  0287E  jsr      sub_034CA(pc)
  02882  move.w   #$fffd, $24(a0)
  02888  move.l   #$38000, d0
  0288E  tst.w    $1c(a0)
  02892  bmi.b    loc_02896
  02894  neg.l    d0
loc_02896:
  02896  move.l   d0, $1c(a0)
  0289A  move.b   #$1, $45(a0)
  028A0  rts      

jog_levado_no_arremesso_variante:
  028A2  jsr      sub_0354E(pc)
  028A6  subq.b   #$1, $4e(a0)
  028AA  bne.b    loc_028E8
  028AC  tst.b    $a(a0)
  028B0  bne.b    loc_028D0
  028B2  bset.b   #$1, $40(a0)
  028B8  bne.b    loc_028D0
  028BA  moveq    #$1e, d0
  028BC  btst.b   #$0, $30(a0)
  028C2  beq.b    loc_028C6
  028C4  neg.w    d0
loc_028C6:
  028C6  add.w    d0, $10(a0)
  028CA  addq.w   #$8, $18(a0)
  028CE  bra.b    sub_028E2
loc_028D0:
  028D0  cmpi.b   #$1, $a(a0)
  028D6  beq.b    loc_028EA
  028D8  addq.b   #$1, $a(a0)
  028DC  move.b   #$1, $51(a0)

sub_028E2:
  028E2  move.b   #$3, $4e(a0)
loc_028E8:
  028E8  rts      
loc_028EA:
  028EA  moveq    #$20, d0
  028EC  btst.b   #$0, $30(a0)
  028F2  beq.b    loc_028F6
  028F4  neg.w    d0
loc_028F6:
  028F6  add.w    d0, $10(a0)
  028FA  jsr      sub_034CA(pc)
  028FE  move.w   #$fffd, $24(a0)
  02904  move.l   #$38000, d0
  0290A  tst.w    $1c(a0)
  0290E  bmi.b    loc_02912
  02910  neg.l    d0
loc_02912:
  02912  move.l   d0, $1c(a0)
  02916  move.b   #$1, $45(a0)
  0291C  rts      

jog_erguido_por_chefe:
  0291E  jsr      sub_0354E(pc)
  02922  subq.b   #$1, $41(a0)
  02926  beq.b    loc_0292A
  02928  rts      
loc_0292A:
  0292A  addq.b   #$1, $40(a0)
  0292E  move.b   #$4, $41(a0)
  02934  moveq    #$0, d0
  02936  move.b   $40(a0), d0
  0293A  add.w    d0, d0
  0293C  move.w   $2942(pc, d0.w), d0
  02940  jmp      $2944(pc, d0.w)
tab_02944:
  02944  dc.w     sub_0294E, sub_02972, sub_02994, sub_029AC
  0294C  dc.w     sub_029D0

sub_0294E:
  0294E  movea.w  $4c(a0), a1
  02952  cmpi.b   #$1, $0(a1)
  02958  beq.b    loc_0296A
  0295A  moveq    #$10, d0
  0295C  btst.b   #$1, $9(a0)
  02962  bne.b    loc_02966
  02964  neg.w    d0
loc_02966:
  02966  add.w    d0, $10(a0)
loc_0296A:
  0296A  addi.w   #$fff8, $18(a0)
  02970  rts      

sub_02972:
  02972  andi.w   #$2, $8(a0)
  02978  addi.w   #$90, $8(a0)
  0297E  move.b   #$1, $51(a0)
  02984  clr.w    $4c(a0)
  02988  jsr      jog_velocidade_do_estado(pc)
  0298C  addi.w   #$ffd8, $18(a0)
  02992  rts      

sub_02994:
  02994  moveq    #$10, d0
  02996  btst.b   #$0, $30(a0)
  0299C  bne.b    loc_029A0
  0299E  neg.w    d0
loc_029A0:
  029A0  add.w    d0, $10(a0)
  029A4  addi.w   #$10, $18(a0)
  029AA  rts      

sub_029AC:
  029AC  moveq    #$20, d0
  029AE  btst.b   #$0, $30(a0)
  029B4  bne.b    loc_029B8
  029B6  neg.w    d0
loc_029B8:
  029B8  add.w    d0, $10(a0)
  029BC  addi.w   #$20, $18(a0)
  029C2  move.b   #$1, $a(a0)
  029C8  move.b   #$1, $51(a0)
  029CE  rts      

sub_029D0:
  029D0  moveq    #$2, d0
  029D2  btst.b   #$0, $30(a0)
  029D8  bne.b    loc_029DC
  029DA  neg.w    d0
loc_029DC:
  029DC  add.w    d0, $1c(a0)
  029E0  clr.b    $40(a0)
  029E4  move.l   #$fffc0000, $24(a0)
  029EC  andi.b   #$1, $30(a0)
  029F2  addi.b   #$72, $30(a0)
  029F8  jsr      treme_a_tela(pc)
  029FC  moveq    #$0, d7
  029FE  move.b   $56(a0), d7
  02A02  clr.b    $56(a0)
  02A06  jsr      sub_0352E(pc)
  02A0A  bne.w    loc_033E4
  02A0E  rts      

jog_arremessado_por_um_inimigo:
  02A10  jmp      jog_gravidade(pc)

jog_preso_solta_em_seguida:
  02A14  subq.b   #$1, $41(a0)
  02A18  bne.b    loc_02A20
  02A1A  moveq    #$78, d0
  02A1C  jmp      sub_02EE8(pc)
loc_02A20:
  02A20  rts      

jog_arremessado_pelo_outro_jogador:
  02A22  subq.b   #$1, $4e(a0)
  02A26  bne.b    loc_02A40
  02A28  move.b   #$4, $4e(a0)
  02A2E  cmpi.b   #$2, $a(a0)
  02A34  beq.b    loc_02A42
  02A36  addq.b   #$1, $a(a0)
  02A3A  move.b   #$1, $51(a0)
loc_02A40:
  02A40  rts      
loc_02A42:
  02A42  movea.w  $4c(a0), a1
  02A46  clr.w    $4c(a0)
  02A4A  move.b   #$5, $7d(a1)
  02A50  move.w   #$fffd, $24(a0)
  02A56  subi.w   #$18, $18(a0)
  02A5C  move.b   #$2, $41(a0)
  02A62  moveq    #$0, d0
  02A64  move.b   $30(a0), d0
  02A68  addq.b   #$2, d0
  02A6A  jmp      sub_02C7E(pc)

jog_no_ar_depois_do_arremesso:
  02A6E  jsr      sub_038A6(pc)
  02A72  move.b   $a(a0), d6
  02A76  jsr      anim_avanca(pc)
  02A7A  move.b   $a(a0), d5
  02A7E  eor.b    d5, d6
  02A80  beq.b    loc_02A9E
  02A82  tst.b    d5
  02A84  bne.b    loc_02A9E
  02A86  subq.b   #$1, $41(a0)
  02A8A  bne.b    loc_02A9E
  02A8C  addi.w   #$10, $18(a0)
  02A92  moveq    #$0, d0
  02A94  move.b   $30(a0), d0
  02A98  addq.b   #$2, d0
  02A9A  jmp      sub_02C7E(pc)
loc_02A9E:
  02A9E  rts      
jog_queda_ainda_pode_cair_de_pe:
  02AA0  jmp      sub_038AE(pc)
jog_queda_sem_controle:
  02AA4  jsr      sub_0354E(pc)
  02AA8  moveq    #$2, d0
  02AAA  cmpi.b   #$5, $7d(a0)
  02AB0  beq.w    sub_02EE8
  02AB4  bclr.b   #$0, $44(a0)
  02ABA  beq.b    loc_02ADA
  02ABC  jsr      sub_034CA(pc)
  02AC0  move.l   #$38000, d0
  02AC6  btst.b   #$1, $9(a0)
  02ACC  beq.b    loc_02AD0
  02ACE  neg.l    d0
loc_02AD0:
  02AD0  move.l   d0, $1c(a0)
  02AD4  move.b   #$1, $45(a0)
loc_02ADA:
  02ADA  rts

jog_cai_de_uma_beirada_ou_e_solto:
  02ADC  jmp      jog_gravidade(pc)

jog_fim_da_vida:
  02AE0  subq.b   #$1, $d(a0)
  02AE4  bne.b    loc_02AEE
  02AE6  jsr      sub_03448(pc)
  02AEA  jsr      sub_02B48(pc)
loc_02AEE:
  02AEE  rts      

jog_atingido:
  02AF0  jsr      anim_avanca(pc)
  02AF4  subq.b   #$1, $41(a0)
  02AF8  bne.b    loc_02B0E
  02AFA  bclr.b   #$1, $59(a0)
  02B00  clr.b    $60(a0)
  02B04  clr.w    $5e(a0)
  02B08  moveq    #$2, d0
  02B0A  jmp      sub_02EE8(pc)
loc_02B0E:
  02B0E  rts      

jog_derrubado:
  02B10  jmp      jog_gravidade(pc)

jog_caido_no_chao:
  02B14  moveq    #$5e, d0
  02B16  subq.b   #$1, $41(a0)
  02B1A  beq.w    sub_02EE8
  02B1E  rts      

jog_levanta:
  02B20  jsr      anim_avanca(pc)
  02B24  cmpi.b   #$4, $a(a0)
  02B2A  bne.b    loc_02B36
  02B2C  jsr      sub_04F62(pc)
  02B30  moveq    #$74, d0
  02B32  jmp      sub_02EE8(pc)
loc_02B36:
  02B36  rts      

jog_morrendo:
  02B38  jmp      jog_gravidade(pc)

jog_morto_no_chao:
  02B3C  jsr      anim_avanca(pc)
  02B40  subq.b   #$1, $41(a0)
  02B44  beq.b    sub_02B48
  02B46  rts      

sub_02B48:
  02B48  lea.l    vidas_p1.w, a4
  02B4C  cmpa.w   #$b800, a0
  02B50  beq.b    loc_02B56
  02B52  lea.l    vidas_p2.w, a4
loc_02B56:
  02B56  move.b   $50(a0), d0
  02B5A  jsr      sub_0B17E.l
  02B60  move.b   d0, $50(a0)
  02B64  tst.b    (a4)
  02B66  beq.b    loc_02B7E
  02B68  move.b   #$1, $0(a0)
  02B6E  bset.b   #$2, $59(a0)
  02B74  bset.b   #$0, $1(a0)
  02B7A  jmp      jog_entra_na_fase(pc)
loc_02B7E:
  02B7E  lea.l    pontos_p1.w, a1
  02B82  cmpa.w   #$b800, a0
  02B86  beq.b    loc_02B8C
  02B88  lea.l    pontos_p2.w, a1
loc_02B8C:
  02B8C  move.b   #$f, $0(a0)
  02B92  bset.b   #$0, $1(a0)
  02B98  jsr      sub_12730.l
  02B9E  beq.b    loc_02BA6
  02BA0  bset.b   #$7, $4b(a0)
loc_02BA6:
  02BA6  rts      

sub_02BA8:
  02BA8  btst.b   #$4, $55(a0)
  02BAE  bne.b    loc_02BBA
  02BB0  moveq    #$60, d0
  02BB2  jsr      sub_02C74(pc)
  02BB6  moveq    #$0, d7
  02BB8  rts      
loc_02BBA:
  02BBA  movea.w  $4c(a0), a1
  02BBE  cmpi.b   #$1, $0(a1)
  02BC4  sne.b    d6
  02BC6  move.b   $54(a0), d1
  02BCA  andi.b   #$c, d1
  02BCE  beq.b    sub_02BE8
  02BD0  andi.b   #$4, d1
  02BD4  bne.b    loc_02BE0
  02BD6  btst.b   #$0, $30(a0)
  02BDC  bne.b    loc_02C26
  02BDE  bra.b    sub_02BE8
loc_02BE0:
  02BE0  btst.b   #$0, $30(a0)
  02BE6  beq.b    loc_02C26

sub_02BE8:
  02BE8  moveq    #$6a, d0
  02BEA  moveq    #$8, d2
  02BEC  bset.b   #$6, $58(a0)
  02BF2  beq.b    loc_02C12
  02BF4  moveq    #$0, d1
  02BF6  move.b   $61(a0), d1
  02BFA  cmpi.b   #$6a, d1
  02BFE  bcs.b    loc_02C12
  02C00  cmpi.b   #$6e, d1
  02C04  bcc.b    loc_02C12
  02C06  move.w   d1, d0
  02C08  addq.w   #$2, d0
  02C0A  cmpi.b   #$6e, d0
  02C0E  bcs.b    loc_02C12
  02C10  moveq    #$c, d2
loc_02C12:
  02C12  tst.b    d6
  02C14  bne.b    loc_02C1A
  02C16  move.b   d2, $7d(a1)
loc_02C1A:
  02C1A  move.b   d0, $61(a0)
  02C1E  jsr      sub_02C74(pc)
  02C22  moveq    #$ff, d7
  02C24  rts      
loc_02C26:
  02C26  jsr      sub_035DC(pc)
  02C2A  tst.b    d6
  02C2C  bne.b    loc_02C40
  02C2E  move.b   #$7, $7d(a1)
  02C34  tst.b    $fa43.w
  02C38  beq.b    loc_02C40
  02C3A  move.b   #$6, $7d(a1)
loc_02C40:
  02C40  cmpi.b   #$2, $50(a0)
  02C46  beq.b    loc_02C5C
  02C48  moveq    #$62, d0
  02C4A  move.b   $30(a0), d1
  02C4E  andi.w   #$3, d1
  02C52  add.b    $2c70(pc, d1.w), d0
  02C56  bsr.b    sub_02C7E
  02C58  moveq    #$ff, d7
  02C5A  rts      
loc_02C5C:
  02C5C  tst.b    $fa43.w
  02C60  beq.b    loc_02C68
  02C62  move.b   #$9, $7d(a1)
loc_02C68:
  02C68  moveq    #$64, d0
  02C6A  bsr.b    sub_02C74
  02C6C  moveq    #$ff, d7
  02C6E  rts      

sub_02C70:
  02C70  btst.l   d0, d0
  02C72  btst.l   d0, d0

sub_02C74:
  02C74  move.b   $30(a0), d1
  02C78  andi.b   #$1, d1
  02C7C  add.b    d1, d0

sub_02C7E:
  02C7E  move.b   $30(a0), d1
  02C82  eor.b    d0, d1
  02C84  beq.b    loc_02CA6
  02C86  move.b   d0, $30(a0)
  02C8A  lea.l    tab_anim_por_estado(pc), a1
  02C8E  move.b   (a1, d0.w), d0
  02C92  movea.l  $4(a0), a1
  02C96  jsr      sub_035D0(pc)
  02C9A  jsr      anim_duracao_le(pc)
  02C9E  jsr      jog_velocidade_do_estado(pc)
  02CA2  jsr      sub_03936(pc)
loc_02CA6:
  02CA6  rts      

sub_02CA8:
  02CA8  movea.w  $4c(a0), a1
  02CAC  bclr.b   #$1, $37(a1)
  02CB2  beq.b    loc_02CC6
  02CB4  clr.w    $4c(a0)
  02CB8  move.b   $60(a0), d1
  02CBC  beq.b    loc_02CC8
  02CBE  moveq    #$30, d0
  02CC0  jsr      sub_02DE6(pc)
  02CC4  moveq    #$ff, d7
loc_02CC6:
  02CC6  rts      
loc_02CC8:
  02CC8  moveq    #$2, d0
  02CCA  jsr      sub_02EE8(pc)
  02CCE  moveq    #$ff, d7
  02CD0  rts      

jog_comandos_desarmado:
  02CD2  jsr      jog_agarrao_testa(pc)
  02CD6  bne.b    loc_02CEA
  02CD8  jsr      jog_ataque_para_tras_testa(pc)
  02CDC  bne.b    loc_02CEA
  02CDE  jsr      jog_pulo_testa(pc)
  02CE2  bne.b    loc_02CEA
  02CE4  jsr      jog_combo_soco(pc)
  02CE8  beq.b    sub_02CEC
loc_02CEA:
  02CEA  rts      

sub_02CEC:
  02CEC  moveq    #$0, d0
  02CEE  move.b   $54(a0), d0
  02CF2  andi.b   #$f, d0
  02CF6  add.w    d0, d0
  02CF8  move.w   $2d00(pc, d0.w), d0
  02CFC  jmp      $2d00(pc, d0.w)
tab_02D00:
  02D00  dc.w     sub_02E6C, sub_02E92, sub_02E96, sub_02E92
  02D08  dc.w     sub_02E8A, sub_02E7A, sub_02E82, sub_02E7A
  02D10  dc.w     sub_02E8E, sub_02E7E, sub_02E86, sub_02E7E
  02D18  dc.w     sub_02E8E, sub_02E7E, sub_02E86, sub_02E7E
  02D20  dc.w     sub_07BBA, sub_03244, sub_09312, sub_07BBA
  02D28  dc.w     sub_03202, sub_0930C, sub_07BBA, sub_02FE2
  02D30  bne.b    loc_02D38
  02D32  jsr      sub_03084(pc)
  02D36  beq.b    loc_02D3A
loc_02D38:
  02D38  rts      
loc_02D3A:
  02D3A  movea.w  $5e(a0), a2
  02D3E  cmpi.b   #$4, $30(a2)
  02D44  bne.b    loc_02D62
  02D46  movea.w  $52(a2), a1
  02D4A  cmpa.w   a1, a0
  02D4C  bne.b    loc_02D62
  02D4E  moveq    #$0, d0
  02D50  move.b   $54(a0), d0
  02D54  andi.b   #$f, d0
  02D58  add.w    d0, d0
  02D5A  move.w   $2d6c(pc, d0.w), d0
  02D5E  jmp      $2d6c(pc, d0.w)
loc_02D62:
  02D62  clr.b    $60(a0)
  02D66  clr.w    $5e(a0)
  02D6A  bra.b    sub_02CEC
tab_02D6C:
  02D6C  dc.w     sub_02D8C, sub_02DA8, sub_02DAC, sub_02DA8
  02D74  dc.w     sub_02DA0, sub_02D90, sub_02D98, sub_02D90
  02D7C  dc.w     sub_02DA4, sub_02D94, sub_02D9C, sub_02D94
  02D84  dc.w     sub_02DA4, sub_02D94, sub_02D9C, sub_02D94

sub_02D8C:
  02D8C  moveq    #$30, d0
  02D8E  bra.b    sub_02DE6

sub_02D90:
  02D90  moveq    #$35, d0
  02D92  bra.b    sub_02DCA

sub_02D94:
  02D94  moveq    #$34, d0
  02D96  bra.b    sub_02DCA

sub_02D98:
  02D98  moveq    #$39, d0
  02D9A  bra.b    sub_02DCA

sub_02D9C:
  02D9C  moveq    #$38, d0
  02D9E  bra.b    sub_02DCA

sub_02DA0:
  02DA0  moveq    #$33, d0
  02DA2  bra.b    sub_02DCA

sub_02DA4:
  02DA4  moveq    #$32, d0
  02DA6  bra.b    sub_02DCA

sub_02DA8:
  02DA8  moveq    #$36, d0
  02DAA  bra.b    sub_02DAE

sub_02DAC:
  02DAC  moveq    #$3a, d0

sub_02DAE:
  02DAE  bset.b   #$0, $58(a0)
  02DB4  beq.b    loc_02DC8
  02DB6  bset.b   #$1, $58(a0)
  02DBC  move.b   $a(a0), $5a(a0)
  02DC2  move.b   $d(a0), $5b(a0)
loc_02DC8:
  02DC8  bra.b    sub_02DE6

sub_02DCA:
  02DCA  bset.b   #$0, $58(a0)
  02DD0  beq.b    loc_02DE4
  02DD2  bset.b   #$1, $58(a0)
  02DD8  move.b   $a(a0), $5a(a0)
  02DDE  move.b   $d(a0), $5b(a0)
loc_02DE4:
  02DE4  bra.b    sub_02DF0

sub_02DE6:
  02DE6  move.b   $30(a0), d1
  02DEA  andi.b   #$1, d1
  02DEE  add.b    d1, d0

sub_02DF0:
  02DF0  move.b   $30(a0), d1
  02DF4  eor.b    d0, d1
  02DF6  beq.b    loc_02E2C
  02DF8  move.b   d0, $30(a0)
  02DFC  lea.l    tab_anim_por_estado(pc), a1
  02E00  move.b   (a1, d0.w), d0
  02E04  movea.l  $4(a0), a1
  02E08  jsr      sub_035D0(pc)
  02E0C  jsr      anim_duracao_le(pc)
  02E10  jsr      jog_velocidade_do_estado(pc)
  02E14  jsr      sub_03936(pc)
  02E18  bclr.b   #$1, $58(a0)
  02E1E  beq.b    loc_02E2C
  02E20  move.b   $5a(a0), $a(a0)
  02E26  move.b   $5b(a0), $d(a0)
loc_02E2C:
  02E2C  jsr      sub_02E32(pc)
  02E30  rts      

sub_02E32:
  02E32  move.w   $8(a0), d1
  02E36  andi.b   #$fc, d1
  02E3A  cmpi.w   #$28, d1
  02E3E  beq.b    loc_02E46
  02E40  cmpi.w   #$30, d1
  02E44  bne.b    loc_02E58
loc_02E46:
  02E46  move.b   $60(a0), d1
  02E4A  beq.b    loc_02E58
  02E4C  subq.b   #$8, d1
  02E4E  add.w    d1, d1
  02E50  move.w   $2e5a(pc, d1.w), d1
  02E54  jmp      $2e5a(pc, d1.w)
loc_02E58:
  02E58  rts      
tab_02E5A:
  02E5A  dc.w     sub_02E64, sub_02E64, sub_02E66, sub_02E66
  02E62  dc.w     sub_02E64

sub_02E64:
  02E64  rts      

sub_02E66:
  02E66  addq.w   #$4, $8(a0)
  02E6A  rts      

sub_02E6C:
  02E6C  cmpi.b   #$6, $30(a0)
  02E72  bcs.b    loc_02E78
  02E74  moveq    #$2, d0
  02E76  bra.b    sub_02EE8
loc_02E78:
  02E78  rts      

sub_02E7A:
  02E7A  moveq    #$9, d0
  02E7C  bra.b    sub_02EB4

sub_02E7E:
  02E7E  moveq    #$8, d0
  02E80  bra.b    sub_02EB4

sub_02E82:
  02E82  moveq    #$d, d0
  02E84  bra.b    sub_02EB4

sub_02E86:
  02E86  moveq    #$c, d0
  02E88  bra.b    sub_02EB4

sub_02E8A:
  02E8A  moveq    #$7, d0
  02E8C  bra.b    sub_02EB4

sub_02E8E:
  02E8E  moveq    #$6, d0
  02E90  bra.b    sub_02EB4

sub_02E92:
  02E92  moveq    #$a, d0
  02E94  bra.b    sub_02E98

sub_02E96:
  02E96  moveq    #$e, d0

sub_02E98:
  02E98  bset.b   #$0, $58(a0)
  02E9E  beq.b    loc_02EB2
  02EA0  bset.b   #$1, $58(a0)
  02EA6  move.b   $a(a0), $5a(a0)
  02EAC  move.b   $d(a0), $5b(a0)
loc_02EB2:
  02EB2  bra.b    sub_02EE8

sub_02EB4:
  02EB4  bset.b   #$0, $58(a0)
  02EBA  beq.b    loc_02ECE
  02EBC  bset.b   #$1, $58(a0)
  02EC2  move.b   $a(a0), $5a(a0)
  02EC8  move.b   $d(a0), $5b(a0)
loc_02ECE:
  02ECE  bra.b    sub_02EF2

sub_02ED0:
  02ED0  move.w   $7e(a0), d1
  02ED4  beq.w    sub_02EF2
  02ED8  movea.w  d1, a1
  02EDA  move.w   $10(a0), d2
  02EDE  cmp.w    $10(a1), d2
  02EE2  bcs.b    sub_02EF2
  02EE4  addq.w   #$1, d0
  02EE6  bra.b    sub_02EF2

sub_02EE8:
  02EE8  move.b   $30(a0), d1
  02EEC  andi.b   #$1, d1
  02EF0  add.b    d1, d0

sub_02EF2:
  02EF2  move.b   $30(a0), d1
  02EF6  eor.b    d0, d1
  02EF8  beq.b    loc_02F2A
  02EFA  move.b   d0, $30(a0)
  02EFE  move.b   $2f2c(pc, d0.w), d0
  02F02  movea.l  $4(a0), a1
  02F06  jsr      sub_035D0(pc)
  02F0A  jsr      anim_duracao_le(pc)
  02F0E  jsr      jog_velocidade_do_estado(pc)
  02F12  jsr      sub_03936(pc)
  02F16  bclr.b   #$1, $58(a0)
  02F1C  beq.b    loc_02F2A
  02F1E  move.b   $5a(a0), $a(a0)
  02F24  move.b   $5b(a0), $d(a0)
loc_02F2A:
  02F2A  rts      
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
  02FE0  moveq    #$ff, d7

sub_02FE2:
  02FE2  rts      

sub_02FE4:
  02FE4  btst.b   #$5, $55(a0)
  02FEA  beq.b    loc_0300E
  02FEC  moveq    #$a0, d7   ; som A0
  02FEE  jsr      sub_035D6(pc)
  02FF2  moveq    #$76, d0
  02FF4  moveq    #$0, d1
  02FF6  cmpi.b   #$66, $30(a0)
  02FFC  bcs.b    loc_03004
  02FFE  move.w   #$80, d0
  03002  moveq    #$1, d1
loc_03004:
  03004  move.b   d1, $4a(a0)
  03008  jsr      sub_02C74(pc)
  0300C  moveq    #$ff, d7
loc_0300E:
  0300E  rts      

sub_03010:
  03010  btst.b   #$5, $55(a0)
  03016  beq.b    loc_03026
  03018  moveq    #$a0, d7   ; som A0
  0301A  jsr      sub_035D6(pc)
  0301E  moveq    #$3c, d0
  03020  jsr      sub_02DE6(pc)
  03024  moveq    #$ff, d7
loc_03026:
  03026  rts      

jog_combo_soco:
  03028  bclr.b   #$5, $58(a0)
  0302E  bne.b    loc_0303A
  03030  btst.b   #$4, $55(a0)
  03036  bne.b    loc_0304C
  03038  rts      
loc_0303A:
  0303A  bset.b   #$1, $58(a0)
  03040  move.b   #$1, $5a(a0)
  03046  move.b   #$2, $5b(a0)
loc_0304C:
  0304C  jsr      jog_procura_item(pc)
  03050  bne.b    loc_03080
  03052  bclr.b   #$0, $59(a0)
  03058  beq.b    loc_03070
  0305A  bclr.b   #$1, $58(a0)
  03060  move.b   $5d(a0), d0
  03064  andi.w   #$fe, d0
  03068  addq.w   #$2, d0
  0306A  cmpi.b   #$20, d0
  0306E  bcs.b    loc_03078
loc_03070:
  03070  move.b   #$10, $5c(a0)
  03076  moveq    #$18, d0
loc_03078:
  03078  move.b   d0, $5d(a0)
  0307C  jsr      sub_02EE8(pc)
loc_03080:
  03080  moveq    #$ff, d7
  03082  rts      

sub_03084:
  03084  btst.b   #$4, $55(a0)
  0308A  beq.w    loc_03134
  0308E  jsr      jog_procura_item(pc)
  03092  bne.w    loc_03132
  03096  move.b   $60(a0), d1
  0309A  moveq    #$48, d0
  0309C  cmpi.b   #$a, d1
  030A0  beq.b    loc_0311C
  030A2  cmpi.b   #$b, d1
  030A6  beq.b    loc_0311C
  030A8  moveq    #$44, d0
  030AA  cmpi.b   #$c, d1
  030AE  beq.b    sub_0312E
  030B0  cmpi.b   #$9, d1
  030B4  bne.b    loc_030C4
  030B6  movea.w  $5e(a0), a1
  030BA  tst.b    $54(a1)
  030BE  beq.b    sub_0312E
  030C0  moveq    #$46, d0
  030C2  bra.b    sub_0312E
loc_030C4:
  030C4  lea.l    objetos.w, a1
  030C8  moveq    #$1f, d7
  030CA  move.w   $10(a0), d1
  030CE  move.w   $14(a0), d2
  030D2  subi.w   #$c, d2
  030D6  move.w   d2, d3
  030D8  addi.w   #$18, d3
loc_030DC:
  030DC  tst.b    $0(a1)
  030E0  beq.b    loc_03124
  030E2  cmpi.b   #$16, $0(a1)
  030E8  beq.b    loc_03124
  030EA  move.w   $10(a1), d4
  030EE  sub.w    d1, d4
  030F0  bcs.b    loc_030FC
  030F2  btst.b   #$0, $30(a0)
  030F8  bne.b    loc_03124
  030FA  bra.b    sub_03106
loc_030FC:
  030FC  btst.b   #$0, $30(a0)
  03102  beq.b    loc_03124
  03104  neg.w    d4

sub_03106:
  03106  cmpi.w   #$90, d4
  0310A  bcc.b    loc_03124
  0310C  move.w   $14(a1), d4
  03110  cmp.w    d2, d4
  03112  bcs.b    loc_03124
  03114  cmp.w    d3, d4
  03116  bcc.b    loc_03124
  03118  moveq    #$46, d0
  0311A  bra.b    sub_0312E
loc_0311C:
  0311C  moveq    #$a7, d7   ; som A7
  0311E  jsr      sub_035D6(pc)
  03122  bra.b    sub_0312E
loc_03124:
  03124  lea.l    $80(a1), a1
  03128  dbra     d7, loc_030DC
  0312C  moveq    #$44, d0

sub_0312E:
  0312E  jsr      sub_02DE6(pc)
loc_03132:
  03132  moveq    #$ff, d7
loc_03134:
  03134  rts      

jog_procura_item:
  03136  move.b   $30(a0), d0
  0313A  andi.b   #$fe, d0
  0313E  cmpi.b   #$28, d0
  03142  beq.w    loc_03226
  03146  move.w   $10(a0), d1
  0314A  addi.w   #$ffec, d1
  0314E  move.w   d1, d2
  03150  addi.w   #$28, d2
  03154  move.w   $14(a0), d3
  03158  addi.w   #$fff0, d3
  0315C  move.w   d3, d4
  0315E  addi.w   #$20, d4
  03162  move.w   $18(a0), d5
  03166  addi.w   #$fff8, d5
  0316A  move.w   d5, d6
  0316C  addq.w   #$8, d6
  0316E  lea.l    objetos.w, a1
  03172  moveq    #$43, d7
loc_03174:
  03174  move.w   $10(a1), d0
  03178  cmp.w    d0, d1
  0317A  bgt.w    loc_0321E
  0317E  cmp.w    d0, d2
  03180  blt.w    loc_0321E
  03184  move.w   $14(a1), d0
  03188  cmp.w    d0, d3
  0318A  bgt.w    loc_0321E
  0318E  cmp.w    d0, d4
  03190  blt.w    loc_0321E
  03194  move.w   $18(a1), d0
  03198  cmp.w    d0, d5
  0319A  bgt.w    loc_0321E
  0319E  cmp.w    d0, d6
  031A0  blt.w    loc_0321E
  031A4  cmpi.b   #$8, $0(a1)
  031AA  bcs.b    loc_031EE
  031AC  cmpi.b   #$d, $0(a1)
  031B2  bcc.b    loc_031EE
  031B4  tst.b    $51(a1)
  031B8  bne.b    loc_031EE
  031BA  cmpi.b   #$3, $50(a1)
  031C0  bcc.b    loc_031EE
  031C2  tst.b    $60(a0)
  031C6  beq.b    loc_031D0
  031C8  movea.w  $5e(a0), a2
  031CC  clr.b    $51(a2)
loc_031D0:
  031D0  move.b   $0(a1), $60(a0)
  031D6  move.w   a1, $5e(a0)
loc_031DA:
  031DA  move.w   a0, $52(a1)
  031DE  move.b   #$1, $51(a1)
  031E4  moveq    #$28, d0
  031E6  jsr      sub_02DE6(pc)
  031EA  moveq    #$ff, d7
  031EC  rts      
loc_031EE:
  031EE  cmpi.b   #$47, $0(a1)
  031F4  beq.b    loc_031DA
  031F6  cmpi.b   #$4b, $0(a1)
  031FC  beq.b    loc_031DA
  031FE  cmpi.b   #$4c, $0(a1)
  03204  beq.b    loc_031DA
  03206  cmpi.b   #$4f, $0(a1)
  0320C  beq.b    loc_031DA
  0320E  cmpi.b   #$3f, $0(a1)
  03214  beq.b    loc_031DA
  03216  cmpi.b   #$40, $0(a1)
  0321C  beq.b    loc_031DA
loc_0321E:
  0321E  lea.l    $80(a1), a1
  03222  dbra     d7, loc_03174
loc_03226:
  03226  moveq    #$0, d7
  03228  rts      

jog_ataque_para_tras_testa:
  0322A  btst.b   #$4, $54(a0)
  03230  beq.b    loc_03264
  03232  btst.b   #$5, $55(a0)
  03238  bne.b    loc_0324A
  0323A  btst.b   #$5, $54(a0)
  03240  beq.b    loc_03264
  03242  btst.b   #$4, $55(a0)
  03248  beq.b    loc_03264
loc_0324A:
  0324A  moveq    #$20, d0
  0324C  move.b   $60(a0), d1
  03250  beq.b    loc_03254
  03252  moveq    #$4a, d0
loc_03254:
  03254  cmpi.b   #$1, $50(a0)
  0325A  bne.b    loc_0325E
  0325C  addq.b   #$2, d0
loc_0325E:
  0325E  jsr      sub_02EE8(pc)
  03262  moveq    #$ff, d7
loc_03264:
  03264  rts      

jog_agarrao_testa:
  03266  cmpi.b   #$3, $7c(a0)
  0326C  bne.b    loc_032B4
  0326E  bclr.b   #$7, $4b(a0)
  03274  movea.w  $7e(a0), a1
  03278  move.w   $8(a0), d0
  0327C  andi.b   #$2, d0
  03280  move.w   $8(a1), d1
  03284  andi.b   #$2, d1
  03288  eor.b    d0, d1
  0328A  bne.b    loc_032B8
  0328C  move.w   $10(a1), d1
  03290  tst.b    d0
  03292  bne.b    loc_0329C
  03294  cmp.w    $10(a0), d1
  03298  bcc.b    loc_032BE
  0329A  bra.b    sub_032A2
loc_0329C:
  0329C  cmp.w    $10(a0), d1
  032A0  bcs.b    loc_032BE

sub_032A2:
  032A2  cmpi.b   #$1, $0(a1)
  032A8  bne.b    loc_032B0
  032AA  move.b   #$5, $7d(a1)
loc_032B0:
  032B0  clr.b    $7d(a0)
loc_032B4:
  032B4  moveq    #$0, d7
  032B6  rts      
loc_032B8:
  032B8  moveq    #$1, d1
  032BA  moveq    #$60, d0
  032BC  bra.b    sub_032C2
loc_032BE:
  032BE  moveq    #$2, d1
  032C0  moveq    #$66, d0

sub_032C2:
  032C2  move.b   d1, $7d(a0)
  032C6  move.w   a1, $4c(a0)
  032CA  jsr      sub_02C74(pc)
  032CE  move.b   #$3, $63(a0)
  032D4  moveq    #$ff, d7
  032D6  rts      

sub_032D8:
  032D8  moveq    #$0, d0
  032DA  move.b   $30(a0), d0
  032DE  lsr.w    #$1, d0
  032E0  move.b   $32f2(pc, d0.w), d0
  032E4  bmi.b    loc_032EC
  032E6  move.b   d0, $7d(a0)
  032EA  rts      
loc_032EC:
  032EC  clr.b    $7d(a0)
  032F0  rts      
  032F2  dc.b     FF FF FF FF FF FF FF FF FF FF FF FF FF FF FF FF
  03302  dc.b     FF FF FF FF FF FF FF FF FF FF FF FF FF FF FF FF
  03312  dc.b     FF FF FF FF FF FF FF FF FF FF FF FF FF FF FF FF
  03322  dc.b     01 05 07 02 06 03 03 04 06 06 FF 09 FF FF 0A 08
  03332  dc.b     09 FF FF FF FF FF FF FF FF FF FF FF

sub_0333E:
  0333E  btst.b   #$1, $59(a0)
  03344  bne.w    sub_033E2
  03348  cmpi.b   #$50, $30(a0)
  0334E  bcs.b    loc_03360
  03350  cmpi.b   #$60, $30(a0)
  03356  bcc.b    loc_03360
  03358  bset.b   #$1, $59(a0)
  0335E  rts      
loc_03360:
  03360  tst.w    $32(a0)
  03364  bmi.b    loc_033E4
  03366  beq.b    loc_033E4
  03368  cmpi.b   #$1, $7c(a0)
  0336E  bne.b    sub_033E2
  03370  clr.b    $37(a0)
  03374  move.w   $4c(a0), d0
  03378  beq.b    sub_033B8
  0337A  movea.w  d0, a1
  0337C  cmpi.b   #$1, $0(a1)
  03382  bne.b    loc_03392
  03384  move.b   #$5, $7d(a1)
  0338A  bset.b   #$1, $37(a0)
  03390  bra.b    sub_033B8
loc_03392:
  03392  cmpi.b   #$78, $30(a0)
  03398  bcs.b    loc_033AA
  0339A  cmpi.b   #$7e, $30(a0)
  033A0  bcc.b    loc_033AA
  033A2  bset.b   #$2, $37(a1)
  033A8  bra.b    sub_033B8
loc_033AA:
  033AA  moveq    #$0, d0
  033AC  move.b   $7d(a0), d0
  033B0  move.b   #$5, $7d(a0)
  033B6  bra.b    sub_033BE

sub_033B8:
  033B8  moveq    #$0, d0
  033BA  move.b   $7d(a0), d0

sub_033BE:
  033BE  add.w    d0, d0
  033C0  move.w   $33c8(pc, d0.w), d0
  033C4  jmp      $33c8(pc, d0.w)
tab_033C8:
  033C8  dc.w     sub_03468, sub_03496, sub_034EA, sub_034E6
  033D0  dc.w     sub_033E2, sub_033E2, sub_033E2, sub_033E2
  033D8  dc.w     sub_033E2, sub_033E2, sub_033E2, sub_033E2
  033E0  dc.w     sub_033E2

sub_033E2:
  033E2  rts      
loc_033E4:
  033E4  tst.b    $30(a0)
  033E8  bne.b    loc_033EC
  033EA  rts      
loc_033EC:
  033EC  jsr      sub_106DA.l
  033F2  jsr      jog_larga_arma(pc)
  033F6  bset.b   #$1, $59(a0)
  033FC  move.w   $4c(a0), d0
  03400  beq.b    loc_03418
  03402  movea.w  d0, a1
  03404  moveq    #$2, d0
  03406  cmpi.b   #$1, $0(a1)
  0340C  bne.b    loc_03410
  0340E  moveq    #$1, d0
loc_03410:
  03410  bset.b   d0, $37(a0)
  03414  clr.w    $4c(a0)
loc_03418:
  03418  move.w   $7e(a0), d0
  0341C  beq.b    loc_03436
  0341E  movea.w  d0, a1
  03420  move.w   $10(a1), d0
  03424  move.b   #$0, $30(a0)
  0342A  cmp.w    $10(a0), d0
  0342E  bcc.b    loc_03436
  03430  move.b   #$1, $30(a0)
loc_03436:
  03436  clr.b    $40(a0)
  0343A  moveq    #$56, d0
  0343C  jsr      sub_02EE8(pc)
  03440  move.l   #$fff70000, $24(a0)

sub_03448:
  03448  lea.l    especiais_p1.w, a6
  0344C  cmpa.w   #$b800, a0
  03450  beq.b    loc_03456
  03452  lea.l    especiais_p2.w, a6
loc_03456:
  03456  tst.b    -$1(a6)
  0345A  beq.b    loc_03464
  0345C  moveq    #$c, d7
  0345E  jsr      sub_10DCA.l
loc_03464:
  03464  jmp      hud_vidas_especiais(pc)

sub_03468:
  03468  tst.l    $24(a0)
  0346C  bne.b    sub_03496
  0346E  jsr      jog_recebe_dano(pc)
  03472  bne.w    loc_033E4
  03476  moveq    #$a2, d7   ; som A2
  03478  jsr      sub_035D6(pc)
  0347C  jsr      jog_larga_arma(pc)
  03480  bset.b   #$1, $59(a0)
  03486  moveq    #$5a, d0
  03488  jsr      sub_02ED0(pc)
  0348C  move.b   #$a, $41(a0)
  03492  jmp      sub_0357C(pc)

sub_03496:
  03496  moveq    #$a2, d7
  03498  movea.w  $7e(a0), a1
  0349C  cmpi.b   #$26, $0(a1)
  034A2  bne.b    loc_034A6
  034A4  moveq    #$a4, d7   ; som A4
loc_034A6:
  034A6  jsr      sub_035D6(pc)
  034AA  andi.b   #$fe, $30(a0)
  034B0  movea.w  $7e(a0), a1
  034B4  move.w   $10(a0), d0
  034B8  cmp.w    $10(a1), d0
  034BC  bcs.b    loc_034C2
  034BE  addq.b   #$1, $30(a0)
loc_034C2:
  034C2  jsr      jog_recebe_dano(pc)
  034C6  bne.w    loc_033E4

sub_034CA:
  034CA  bset.b   #$1, $59(a0)
  034D0  jsr      jog_larga_arma(pc)
  034D4  moveq    #$5c, d0
  034D6  jsr      sub_02EE8(pc)
  034DA  move.l   #$fffb0000, $24(a0)
  034E2  jmp      sub_0357C(pc)

sub_034E6:
  034E6  moveq    #$7a, d0
  034E8  bra.b    sub_034EC

sub_034EA:
  034EA  moveq    #$78, d0

sub_034EC:
  034EC  jsr      jog_larga_arma(pc)
  034F0  jsr      sub_02EE8(pc)
  034F4  jsr      sub_0357C(pc)
  034F8  move.w   $7e(a0), $4c(a0)
  034FE  clr.l    $24(a0)
  03502  rts      

jog_larga_arma:
  03504  move.b   $60(a0), d1
  03508  beq.b    loc_0351C
  0350A  clr.b    $60(a0)
  0350E  movea.w  $5e(a0), a1
  03512  move.b   #$2, $51(a1)
  03518  clr.w    $5e(a0)
loc_0351C:
  0351C  rts      

jog_recebe_dano:
  0351E  movea.w  $7e(a0), a1
  03522  moveq    #$0, d7
  03524  move.b   $34(a1), d7
  03528  bne.b    sub_0352E
  0352A  move.b   $56(a0), d7

sub_0352E:
  0352E  clr.b    $56(a0)
  03532  andi.b   #$fb, $4b(a0)
  03538  neg.w    d7
  0353A  jsr      energia_soma(pc)
  0353E  tst.w    $32(a0)
  03542  bmi.b    loc_0354A
  03544  beq.b    loc_0354A
  03546  moveq    #$0, d7
  03548  rts      
loc_0354A:
  0354A  moveq    #$ff, d7
  0354C  rts      

sub_0354E:
  0354E  tst.b    $56(a0)
  03552  bne.b    loc_0355A
  03554  andi.b   #$4, $4b(a0)
loc_0355A:
  0355A  btst.b   #$2, $4b(a0)
  03560  bne.b    loc_0357A
  03562  move.w   $4c(a0), d0
  03566  beq.b    loc_0357A
  03568  movea.w  d0, a1
  0356A  move.b   $34(a1), d0
  0356E  beq.b    loc_0357A
  03570  move.b   d0, $56(a0)
  03574  ori.b    #$4, $4b(a0)
loc_0357A:
  0357A  rts      

sub_0357C:
  0357C  tst.w    $4c(a0)
  03580  beq.b    loc_03586
  03582  clr.w    $4c(a0)
loc_03586:
  03586  clr.b    $40(a0)
  0358A  rts      

sub_0358C:
  0358C  cmpi.w   #$1c0, $18(a0)
  03592  bcs.b    loc_035CC
  03594  cmpi.w   #$7, fase.w
  0359A  beq.b    loc_035C0
  0359C  tst.w    $32(a0)
  035A0  bne.b    loc_035AE
  035A2  jsr      sub_106DA.l
  035A8  jsr      hud_vidas_especiais(pc)
  035AC  bra.b    sub_035B2
loc_035AE:
  035AE  jsr      sub_03448(pc)

sub_035B2:
  035B2  jsr      sub_02B48(pc)
  035B6  jsr      sub_106DA.l
  035BC  moveq    #$ff, d7
  035BE  rts      
loc_035C0:
  035C0  move.b   #$1, saindo_da_fase.w
  035C6  move.w   #$40, passos_fade.w
loc_035CC:
  035CC  moveq    #$0, d7
  035CE  rts      

sub_035D0:
  035D0  jmp      anim_define_mesmo_mapa.l

sub_035D6:
  035D6  jmp      som_toca.l

sub_035DC:
  035DC  jmp      sub_106CA.l

sub_035E2:
  035E2  move.b   $a(a0), d0
  035E6  moveq    #$1, d2
  035E8  cmpi.b   #$2, $50(a0)
  035EE  bne.b    loc_035F2
  035F0  moveq    #$3, d2
loc_035F2:
  035F2  cmp.b    d2, d0
  035F4  bne.b    loc_0360E
  035F6  move.b   $47(a0), d1
  035FA  eor.b    d1, d0
  035FC  beq.b    loc_0360E
  035FE  moveq    #$0, d7
  03600  move.b   $50(a0), d7
  03604  move.b   $3610(pc, d7.w), d7
  03608  jmp      som_toca.l
loc_0360E:
  0360E  rts      
  03610  dc.b     AF B0 B1 00

jog_velocidade_do_estado:
  03614  moveq    #$0, d1
  03616  move.b   $50(a0), d1
  0361A  lsl.w    #$2, d1
  0361C  movea.l  $3664(pc, d1.w), a1
  03620  move.b   $30(a0), d1
  03624  andi.b   #$fe, d1
  03628  bclr.b   #$2, $58(a0)
  0362E  bne.b    loc_0364A
  03630  moveq    #$0, d2
  03632  move.b   (a1, d1.w), d2
  03636  ext.w    d2
  03638  swap     d2
  0363A  asr.l    #$4, d2
  0363C  btst.b   #$0, $30(a0)
  03642  beq.b    loc_03646
  03644  neg.l    d2
loc_03646:
  03646  move.l   d2, $1c(a0)
loc_0364A:
  0364A  bclr.b   #$2, $58(a0)
  03650  bne.b    loc_03662
  03652  moveq    #$0, d2
  03654  move.b   $1(a1, d1.w), d2
  03658  ext.w    d2
  0365A  swap     d2
  0365C  asr.l    #$4, d2
  0365E  move.l   d2, $20(a0)
loc_03662:
  03662  rts      
tab_velocidade_jogadores:
  03664  dc.b     00 00 36 70 00 00 37 06 00 00 37 9C 00 00 00 00
  03674  dc.b     00 00 30 00 24 E0 00 DA 24 20 00 26 00 00 00 00
  03684  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  03694  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 30 00
  036A4  dc.b     24 E0 00 DA 24 20 00 26 00 00 00 00 00 00 00 00
  036B4  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  036C4  dc.b     00 00 C0 00 00 00 00 00 DC 00 00 00 00 00 00 00
  036D4  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 E4 00 00 00
  036E4  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  036F4  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 38 00
  03704  dc.b     50 00 00 00 00 00 00 00 28 00 1C EC 00 E8 1C 14
  03714  dc.b     00 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  03724  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  03734  dc.b     00 00 00 00 28 00 1C EC 00 E8 1C 14 00 18 00 00
  03744  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  03754  dc.b     00 00 00 00 00 00 00 00 C0 00 00 00 00 00 DC 00
  03764  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  03774  dc.b     00 00 E4 00 00 00 00 00 00 00 00 00 00 00 00 00
  03784  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  03794  dc.b     00 00 00 00 38 00 50 00 00 00 00 00 00 00 34 00
  037A4  dc.b     34 E6 00 E6 34 1A 00 1A 00 00 00 00 00 00 00 00
  037B4  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  037C4  dc.b     00 00 00 00 00 00 00 00 00 00 34 00 34 E6 00 E6
  037D4  dc.b     34 1A 00 1A 00 00 00 00 00 00 00 00 00 00 00 00
  037E4  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 C0 00
  037F4  dc.b     00 00 00 00 DC 00 00 00 00 00 00 00 00 00 00 00
  03804  dc.b     00 00 00 00 00 00 00 00 E4 00 00 00 00 00 00 00
  03814  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  03824  dc.b     00 00 00 00 00 00 00 00 00 00 38 00 50 00

sub_03832:
  03832  moveq    #$0, d0
  03834  move.b   $50(a0), d0
  03838  lsl.w    #$2, d0
  0383A  move.l   $3842(pc, d0.w), $24(a0)
  03840  rts      
tab_impulso_pulo:
  03842  dc.b     FF F8 80 00 FF F7 80 00 FF F6 80 00

sub_0384E:
  0384E  move.l   #$30000, d0
  03854  btst.b   #$2, $54(a0)
  0385A  bne.b    loc_03872
  0385C  btst.b   #$3, $54(a0)
  03862  beq.b    loc_03884
  03864  bclr.b   #$0, $30(a0)
  0386A  bclr.b   #$1, $9(a0)
  03870  bra.b    sub_03880
loc_03872:
  03872  neg.l    d0
  03874  bset.b   #$0, $30(a0)
  0387A  bset.b   #$1, $9(a0)

sub_03880:
  03880  move.l   d0, $1c(a0)
loc_03884:
  03884  rts      

sub_03886:
  03886  cmpi.l   #$c0000, $24(a0)
  0388E  blt.b    loc_03898
  03890  move.l   #$c0000, $24(a0)
loc_03898:
  03898  rts      

jog_gravidade:
  0389A  move.l   #$e800, d0

sub_038A0:
  038A0  add.l    d0, $24(a0)
  038A4  rts      

sub_038A6:
  038A6  move.l   #$3800, d0
  038AC  bra.b    sub_038A0

sub_038AE:
  038AE  tst.l    $24(a0)
  038B2  bmi.b    jog_gravidade
  038B4  move.l   #$8800, d0
  038BA  add.l    d0, $24(a0)
  038BE  rts      

sub_038C0:
  038C0  btst.b   #$3, $54(a0)
  038C6  bne.b    loc_038E4
  038C8  btst.b   #$2, $54(a0)
  038CE  beq.b    loc_03912
  038D0  bset.b   #$0, $30(a0)
  038D6  bset.b   #$1, $9(a0)
  038DC  move.l   #$ffffa000, d0
  038E2  bra.b    sub_038F6
loc_038E4:
  038E4  bclr.b   #$0, $30(a0)
  038EA  bclr.b   #$1, $9(a0)
  038F0  move.l   #$6000, d0

sub_038F6:
  038F6  add.l    d0, $1c(a0)
  038FA  move.l   #$fffc8000, d0
  03900  cmp.l    $1c(a0), d0
  03904  bge.b    loc_0390E
  03906  neg.l    d0
  03908  cmp.l    $1c(a0), d0
  0390C  bge.b    loc_03912
loc_0390E:
  0390E  move.l   d0, $1c(a0)
loc_03912:
  03912  rts      

sub_03914:
  03914  btst.b   #$4, $55(a0)
  0391A  beq.b    loc_03934
  0391C  bset.b   #$2, $58(a0)
  03922  move.b   $30(a0), d0
  03926  andi.w   #$fe, d0
  0392A  addq.b   #$4, d0
  0392C  jsr      sub_02EE8(pc)
  03930  jmp      sub_035DC(pc)
loc_03934:
  03934  rts      

sub_03936:
  03936  move.b   #$1, $51(a0)
  0393C  moveq    #$0, d7
  0393E  move.b   $30(a0), d7
  03942  lsr.w    #$1, d7
  03944  move.b   $394e(pc, d7.w), d7
  03948  and.b    d7, $58(a0)
  0394C  rts      
  0394E  dc.b     00 10 10 13 13 13 13 13 00 00 00 00 30 30 30 00
  0395E  dc.b     00 00 00 00 00 00 00 00 00 03 03 03 03 03 00 00
  0396E  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  0397E  dc.b     40 00 00 00 00 40 40 00 00 00 00 00 00 80 00 00
  0398E  dc.b     00 00 00 00 00 00 00 00 00 00 00 00

sub_0399A:
  0399A  move.b   $54(a0), d2
  0399E  andi.b   #$c, d2
  039A2  beq.b    loc_039B6
  039A4  btst.b   #$2, d2
  039A8  beq.b    loc_039B8
  039AA  bset.b   #$0, $30(a0)
  039B0  bset.b   #$1, $9(a0)
loc_039B6:
  039B6  rts      
loc_039B8:
  039B8  bclr.b   #$0, $30(a0)
  039BE  bclr.b   #$1, $9(a0)
  039C4  rts      

jogador_anim_avanca:
  039C6  btst.b   #$0, $59(a0)
  039CC  beq.b    loc_039E6
  039CE  subq.b   #$1, $5c(a0)
  039D2  bne.b    loc_039E6
  039D4  bclr.b   #$5, $58(a0)
  039DA  bclr.b   #$4, $58(a0)
  039E0  bclr.b   #$0, $59(a0)
loc_039E6:
  039E6  rts      

anim_avanca:
  039E8  subq.b   #$1, $d(a0)
  039EC  bne.b    loc_03A12
  039EE  move.b   #$1, $51(a0)
  039F4  movea.l  $4(a0), a1
  039F8  move.w   $8(a0), d0
  039FC  adda.w   (a1, d0.w), a1
  03A00  addq.b   #$1, $a(a0)
  03A04  move.b   $a(a0), d0
  03A08  cmp.b    (a1), d0
  03A0A  bcs.b    loc_03A10
  03A0C  clr.b    $a(a0)
loc_03A10:
  03A10  bra.b    anim_duracao_le
loc_03A12:
  03A12  rts      

anim_duracao_le:
  03A14  moveq    #$0, d0
  03A16  move.b   $c(a0), d0
  03A1A  add.w    d0, d0
  03A1C  lea.l    tab_duracoes(pc), a2
  03A20  adda.w   (a2, d0.w), a2
  03A24  move.b   $a(a0), d0
  03A28  move.b   (a2, d0.w), $d(a0)
  03A2E  rts      
tab_duracoes:
  03A30  dc.b     00 48 00 48 00 49 00 4C 00 50 00 51 00 55 00 59
  03A40  dc.b     00 5E 00 62 00 65 00 69 00 6A 00 6D 00 6F 00 70
  03A50  dc.b     00 73 00 78 00 79 00 7C 00 80 00 87 00 8A 00 8E
  03A60  dc.b     00 92 00 9C 00 A0 00 A4 00 A8 00 AD 00 AF 00 BB
  03A70  dc.b     00 C2 00 C7 00 CA 00 CE 64 0C 08 01 06 06 06 06
  03A80  dc.b     05 01 05 01 02 01 02 01 01 01 01 07 01 02 01 05
  03A90  dc.b     02 01 03 05 02 03 03 09 02 07 06 06 04 01 01 06
  03AA0  dc.b     05 0F 04 06 04 04 12 08 08 06 08 02 04 06 02 04
  03AB0  dc.b     03 03 03 03 03 03 06 08 0C 02 03 03 03 03 02 05
  03AC0  dc.b     01 02 02 04 05 02 04 04 04 04 03 03 04 06 02 02
  03AD0  dc.b     03 08 03 02 06 04 0C 04 06 06 06 06 06 06 06 02
  03AE0  dc.b     03 03 03 02 08 02 03 02 02 02 03 01 02 02 06 02
  03AF0  dc.b     02 02 01 03 08 03 02 05 08 02 02 02 02 02 1E 00

sub_03B00:
  03B00  bsr.b    sub_03B12
  03B02  jsr      colisao_com_objetos(pc)
  03B06  jsr      sub_03B4E(pc)
  03B0A  jsr      sub_03C92(pc)
  03B0E  jmp      sub_03CE2(pc)

sub_03B12:
  03B12  movea.l  $4(a0), a1
  03B16  move.w   $8(a0), d0
  03B1A  adda.w   (a1, d0.w), a1
  03B1E  moveq    #$0, d0
  03B20  move.b   $a(a0), d0
  03B24  add.w    d0, d0
  03B26  move.w   $2(a1, d0.w), d0
  03B2A  bclr.b   #$f, d0
  03B2E  adda.w   d0, a1
  03B30  bne.b    loc_03B40
  03B32  move.b   $1(a1), $2(a0)
  03B38  move.b   $2(a1), $3(a0)
  03B3E  rts      
loc_03B40:
  03B40  move.b   $3(a1), $2(a0)
  03B46  move.b   $4(a1), $3(a0)
  03B4C  rts      

sub_03B4E:
  03B4E  tst.l    $20(a0)
  03B52  beq.b    sub_03B88
  03B54  cmpi.w   #$6, fase.w
  03B5A  beq.b    sub_03B88
  03B5C  jsr      cenario_colisao_le(pc)
  03B60  moveq    #$f8, d1
  03B62  add.w    $18(a0), d1
  03B66  cmp.w    d1, d6
  03B68  bcc.b    sub_03B88
  03B6A  add.w    d7, d7
  03B6C  move.w   $3b74(pc, d7.w), d7
  03B70  jmp      $3b74(pc, d7.w)
tab_03B74:
  03B74  dc.w     sub_03B88, sub_03B7C, sub_03B88, sub_03B88

sub_03B7C:
  03B7C  move.l   $20(a0), d4
  03B80  sub.l    d4, $14(a0)
  03B84  clr.l    $20(a0)

sub_03B88:
  03B88  rts      

colisao_com_objetos:
  03B8A  move.w   $10(a0), d0
  03B8E  move.w   $14(a0), d1
  03B92  lea.l    objetos.w, a1
  03B96  moveq    #$41, d7
loc_03B98:
  03B98  btst.b   #$0, $3a(a1)
  03B9E  beq.b    loc_03BA4
  03BA0  bsr.b    sub_03BAE
  03BA2  bne.b    loc_03BAC
loc_03BA4:
  03BA4  lea.l    $80(a1), a1
  03BA8  dbra     d7, loc_03B98
loc_03BAC:
  03BAC  rts      

sub_03BAE:
  03BAE  cmpi.b   #$1, $0(a0)
  03BB4  bne.b    loc_03BC4
  03BB6  cmpi.b   #$45, $0(a1)
  03BBC  bne.b    loc_03BC4
  03BBE  tst.l    $1c(a1)
  03BC2  bne.b    loc_03BAC
loc_03BC4:
  03BC4  moveq    #$0, d4
  03BC6  cmpi.b   #$11, $0(a1)
  03BCC  beq.b    loc_03C00
  03BCE  cmpi.b   #$19, $0(a1)
  03BD4  beq.b    loc_03C00
  03BD6  moveq    #$8, d4
  03BD8  cmpi.b   #$18, $0(a1)
  03BDE  beq.b    loc_03C00
  03BE0  moveq    #$10, d4
  03BE2  cmpi.b   #$1d, $0(a1)
  03BE8  beq.b    loc_03C00
  03BEA  moveq    #$18, d4
  03BEC  cmpi.b   #$1f, $0(a1)
  03BF2  beq.b    loc_03C00
  03BF4  moveq    #$20, d4
  03BF6  cmpi.b   #$41, $0(a1)
  03BFC  beq.b    loc_03C00
  03BFE  nop      
loc_03C00:
  03C00  lea.l    $3c6a(pc, d4.w), a2
  03C04  move.w   $10(a1), d4
  03C08  add.w    (a2)+, d4
  03C0A  cmp.w    d0, d4
  03C0C  bcc.b    loc_03C66
  03C0E  add.w    (a2)+, d4
  03C10  cmp.w    d4, d0
  03C12  bcc.b    loc_03C66
  03C14  move.w   $14(a1), d4
  03C18  add.w    (a2)+, d4
  03C1A  cmp.w    d1, d4
  03C1C  bcc.b    loc_03C66
  03C1E  add.w    (a2)+, d4
  03C20  cmp.w    d4, d1
  03C22  bcc.b    loc_03C66
  03C24  move.l   $1c(a0), d4
  03C28  sub.l    d4, $10(a0)
  03C2C  move.l   $20(a0), d4
  03C30  sub.l    d4, $14(a0)
  03C34  tst.l    $20(a0)
  03C38  bne.b    sub_03C5A
  03C3A  move.w   $10(a1), d4
  03C3E  cmp.w    $10(a0), d4
  03C42  bcc.b    loc_03C52
  03C44  add.w    -$8(a2), d4
  03C48  add.w    -$6(a2), d4
  03C4C  move.w   d4, $10(a0)
  03C50  bra.b    sub_03C5A
loc_03C52:
  03C52  add.w    -$8(a2), d4
  03C56  move.w   d4, $10(a0)

sub_03C5A:
  03C5A  clr.l    $20(a0)
  03C5E  clr.l    $1c(a0)
  03C62  moveq    #$ff, d6
  03C64  rts      
loc_03C66:
  03C66  moveq    #$0, d6
  03C68  rts      
  03C6A  dc.b     FF E4 00 38 FF F6 00 0E FF E4 00 38 FF F0 00 14
  03C7A  dc.b     FF E2 00 3C FF E4 00 20 FF E2 00 3C FF EC 00 18
  03C8A  dc.b     FF DC 00 48 FF EC 00 18

sub_03C92:
  03C92  moveq    #$0, d2
  03C94  moveq    #$f8, d3
  03C96  moveq    #$8, d1
  03C98  tst.w    $1c(a0)
  03C9C  bpl.b    loc_03CA0
  03C9E  neg.w    d1
loc_03CA0:
  03CA0  jsr      sub_0AD30(pc)
  03CA4  add.w    d7, d7
  03CA6  move.w   $3cae(pc, d7.w), d7
  03CAA  jmp      $3cae(pc, d7.w)
tab_03CAE:
  03CAE  dc.w     sub_03CE0, sub_03CB6, sub_03CB6, sub_03CB6

sub_03CB6:
  03CB6  tst.w    d6
  03CB8  bne.b    loc_03CC8
  03CBA  movea.w  $fb56.w, a1
  03CBE  move.l   (a1)+, $10(a0)
  03CC2  move.l   (a1)+, $14(a0)
  03CC6  bra.b    sub_03CD8
loc_03CC8:
  03CC8  move.l   $1c(a0), d4
  03CCC  sub.l    d4, $10(a0)
  03CD0  move.l   $20(a0), d4
  03CD4  sub.l    d4, $14(a0)

sub_03CD8:
  03CD8  clr.l    $1c(a0)
  03CDC  clr.l    $20(a0)

sub_03CE0:
  03CE0  rts      

sub_03CE2:
  03CE2  move.l   $24(a0), d5
  03CE6  bpl.b    loc_03D34
  03CE8  moveq    #$0, d1
  03CEA  moveq    #$0, d2
  03CEC  moveq    #$c0, d3
  03CEE  jsr      sub_0AD30(pc)
  03CF2  add.w    d7, d7
  03CF4  move.w   $3cfc(pc, d7.w), d7
  03CF8  jmp      $3cfc(pc, d7.w)
tab_03CFC:
  03CFC  dc.w     sub_03D12, sub_03D04, sub_03D04, sub_03D04

sub_03D04:
  03D04  move.l   $24(a0), d4
  03D08  sub.l    d4, $18(a0)
  03D0C  clr.l    $24(a0)
  03D10  rts      

sub_03D12:
  03D12  tst.b    $45(a0)
  03D16  beq.b    loc_03D32
  03D18  btst.b   #$5, $55(a0)
  03D1E  beq.b    loc_03D32
  03D20  btst.b   #$0, $54(a0)
  03D26  beq.b    loc_03D32
  03D28  clr.b    $45(a0)
  03D2C  move.b   #$1, $46(a0)
loc_03D32:
  03D32  rts      
loc_03D34:
  03D34  move.b   $30(a0), d0
  03D38  andi.b   #$fe, d0
  03D3C  cmpi.b   #$94, d0
  03D40  beq.b    loc_03D48
  03D42  jsr      cenario_colisao_le(pc)
  03D46  bra.b    sub_03D52
loc_03D48:
  03D48  moveq    #$0, d1
  03D4A  moveq    #$0, d2
  03D4C  moveq    #$18, d3
  03D4E  jsr      sub_0AD30(pc)

sub_03D52:
  03D52  add.w    d7, d7
  03D54  move.w   $3d5c(pc, d7.w), d7
  03D58  jmp      $3d5c(pc, d7.w)
tab_03D5C:
  03D5C  dc.w     sub_03D64, sub_03E78, sub_03E4A, sub_03E52

sub_03D64:
  03D64  tst.b    $45(a0)
  03D68  beq.b    loc_03D84
  03D6A  btst.b   #$5, $55(a0)
  03D70  beq.b    loc_03D84
  03D72  btst.b   #$0, $54(a0)
  03D78  beq.b    loc_03D84
  03D7A  clr.b    $45(a0)
  03D7E  move.b   #$1, $46(a0)
loc_03D84:
  03D84  move.b   $30(a0), d0
  03D88  andi.b   #$fe, d0
  03D8C  cmpi.b   #$56, d0
  03D90  beq.b    loc_03DDA
  03D92  cmpi.b   #$72, d0
  03D96  beq.b    loc_03DDA
  03D98  cmpi.b   #$76, d0
  03D9C  beq.b    loc_03DDA
  03D9E  cmpi.b   #$80, d0
  03DA2  beq.b    loc_03DDA
  03DA4  cmpi.b   #$82, d0
  03DA8  beq.b    loc_03DDA
  03DAA  cmpi.b   #$84, d0
  03DAE  beq.b    loc_03DDA
  03DB0  cmpi.b   #$88, d0
  03DB4  beq.b    loc_03DDA
  03DB6  cmpi.b   #$8c, d0
  03DBA  beq.b    loc_03DDA
  03DBC  cmpi.b   #$90, d0
  03DC0  beq.b    loc_03DDA
  03DC2  cmpi.b   #$92, d0
  03DC6  beq.b    loc_03DDA
  03DC8  cmpi.b   #$94, d0
  03DCC  beq.b    loc_03DDA
  03DCE  eori.b   #$52, d0
  03DD2  beq.b    loc_03DDA
  03DD4  tst.l    $24(a0)
  03DD8  beq.b    loc_03DDC
loc_03DDA:
  03DDA  rts      
loc_03DDC:
  03DDC  move.w   $4c(a0), d0
  03DE0  beq.b    sub_03E1C
  03DE2  movea.w  d0, a1
  03DE4  cmpi.b   #$1, $0(a1)
  03DEA  bne.b    loc_03E0C
  03DEC  movem.l  a0, -(a7)
  03DF0  movea.w  a1, a0
  03DF2  move.b   $60(a0), d1
  03DF6  beq.b    loc_03E00
  03DF8  moveq    #$30, d0
  03DFA  jsr      sub_02DE6(pc)
  03DFE  bra.b    sub_03E06
loc_03E00:
  03E00  moveq    #$2, d0
  03E02  jsr      sub_02EE8(pc)

sub_03E06:
  03E06  movem.l  (a7)+, a0
  03E0A  bra.b    sub_03E1C
loc_03E0C:
  03E0C  clr.b    $7d(a0)
  03E10  bset.b   #$1, $37(a0)
  03E16  bset.b   #$2, $37(a1)

sub_03E1C:
  03E1C  clr.l    $1c(a0)
  03E20  move.l   #$18000, $24(a0)
  03E28  moveq    #$52, d0
  03E2A  jsr      sub_02EE8(pc)
  03E2E  tst.b    $60(a0)
  03E32  beq.b    loc_03E48
  03E34  clr.b    $60(a0)
  03E38  move.l   a0, -(a7)
  03E3A  movea.w  $5e(a0), a0
  03E3E  jsr      sub_0B17E(pc)
  03E42  movea.l  (a7)+, a0
  03E44  clr.w    $5e(a0)
loc_03E48:
  03E48  rts      

sub_03E4A:
  03E4A  move.l   #$10000, d0
  03E50  bra.b    sub_03E58

sub_03E52:
  03E52  move.l   #$ffff0000, d0

sub_03E58:
  03E58  move.w   $4c(a0), d1
  03E5C  beq.b    loc_03E74
  03E5E  movea.w  d1, a1
  03E60  cmpi.b   #$1, $0(a1)
  03E66  bne.b    loc_03E74
  03E68  bset.b   #$0, $fa75.w
  03E6E  bne.b    sub_03E78
  03E70  add.l    d0, $10(a1)
loc_03E74:
  03E74  add.l    d0, $10(a0)

sub_03E78:
  03E78  bclr.b   #$0, $4b(a0)
  03E7E  tst.w    d6
  03E80  bne.b    loc_03E8C
  03E82  addi.w   #$fff0, $10(a0)
  03E88  move.w   #$a0, d6
loc_03E8C:
  03E8C  move.w   d6, $18(a0)
  03E90  clr.w    $1a(a0)
  03E94  tst.l    $24(a0)
  03E98  beq.w    loc_03DDA
  03E9C  move.b   $30(a0), d0
  03EA0  andi.b   #$fe, d0
  03EA4  cmpi.b   #$56, d0
  03EA8  beq.b    loc_03F02
  03EAA  cmpi.b   #$5c, d0
  03EAE  beq.b    loc_03F24
  03EB0  cmpi.b   #$72, d0
  03EB4  beq.b    loc_03F24
  03EB6  cmpi.b   #$88, d0
  03EBA  beq.b    loc_03F24
  03EBC  cmpi.b   #$94, d0
  03EC0  bne.b    loc_03EDC
  03EC2  moveq    #$f0, d0
  03EC4  cmpi.b   #$2, $50(a0)
  03ECA  bne.b    loc_03ECE
  03ECC  moveq    #$10, d0
loc_03ECE:
  03ECE  btst.b   #$0, $30(a0)
  03ED4  beq.b    loc_03ED8
  03ED6  neg.w    d0
loc_03ED8:
  03ED8  add.w    d0, $10(a0)
loc_03EDC:
  03EDC  andi.b   #$fb, $4b(a0)
  03EE2  clr.b    $56(a0)
  03EE6  moveq    #$a1, d7   ; som A1
  03EE8  jsr      sub_035D6(pc)
  03EEC  clr.l    $24(a0)
  03EF0  tst.b    $60(a0)
  03EF4  bne.b    loc_03EFC
  03EF6  moveq    #$14, d0
  03EF8  jmp      sub_02EE8(pc)
loc_03EFC:
  03EFC  moveq    #$40, d0
  03EFE  jmp      sub_02DE6(pc)
loc_03F02:
  03F02  moveq    #$a3, d7   ; som A3
  03F04  jsr      sub_035D6(pc)
  03F08  addq.b   #$1, $40(a0)
  03F0C  cmpi.b   #$2, $40(a0)
  03F12  bcs.b    loc_03F76
  03F14  clr.l    $24(a0)
  03F18  move.b   #$26, $41(a0)
  03F1E  moveq    #$58, d0
  03F20  jmp      sub_02EE8(pc)
loc_03F24:
  03F24  bclr.b   #$1, $59(a0)
  03F2A  bclr.b   #$0, $46(a0)
  03F30  bne.b    loc_03EDC
  03F32  addq.b   #$1, $40(a0)
  03F36  cmpi.b   #$1, $40(a0)
  03F3C  bne.b    loc_03F58
  03F3E  bclr.b   #$2, $4b(a0)
  03F44  beq.b    loc_03F58
  03F46  moveq    #$0, d7
  03F48  move.b   $56(a0), d7
  03F4C  clr.b    $56(a0)
  03F50  jsr      sub_0352E(pc)
  03F54  bne.w    loc_033E4
loc_03F58:
  03F58  moveq    #$a3, d7   ; som A3
  03F5A  jsr      sub_035D6(pc)
  03F5E  cmpi.b   #$2, $40(a0)
  03F64  bcs.b    loc_03F76
  03F66  move.b   #$a, $41(a0)
  03F6C  clr.l    $24(a0)
  03F70  moveq    #$54, d0
  03F72  jmp      sub_02EE8(pc)
loc_03F76:
  03F76  moveq    #$54, d0
  03F78  move.b   $30(a0), d1
  03F7C  andi.b   #$1, d1
  03F80  add.b    d1, d1
  03F82  add.b    d1, d0
  03F84  move.w   d0, $8(a0)
  03F88  clr.b    $a(a0)
  03F8C  neg.l    $24(a0)
  03F90  move.l   $24(a0), d0
  03F94  asr.l    #$1, d0
  03F96  move.l   d0, $24(a0)
  03F9A  move.b   #$1, $51(a0)
  03FA0  rts      

sub_03FA2:
  03FA2  cmpi.w   #$6, fase.w
  03FA8  bne.b    loc_03FCA
  03FAA  andi.b   #$ef, $1(a0)
  03FB0  btst.b   #$0, $4b(a0)
  03FB6  bne.b    loc_03FCA
  03FB8  jsr      cenario_colisao_le.l
  03FBE  cmpi.w   #$1000, d6
  03FC2  bne.b    loc_03FCA
  03FC4  ori.b    #$10, $1(a0)
loc_03FCA:
  03FCA  rts      

sub_03FCC:
  03FCC  btst.b   #$6, $55(a0)
  03FD2  beq.w    loc_040A4
  03FD6  tst.w    $32(a0)
  03FDA  beq.w    loc_040A4
  03FDE  tst.b    fade_entrada.w
  03FE2  bne.w    loc_040A4
  03FE6  btst.b   #$0, $4b(a0)
  03FEC  bne.w    loc_040A4
  03FF0  cmpi.w   #$6, fase.w
  03FF6  bne.b    loc_04010
  03FF8  tst.b    $fa0d.w
  03FFC  bne.w    loc_040A4
  04000  tst.b    $fa14.w
  04004  bne.w    loc_040A4
  04008  tst.b    $fa15.w
  0400C  bne.w    loc_040A4
loc_04010:
  04010  tst.b    $fa1a.w
  04014  bne.w    loc_040A4
  04018  moveq    #$0, d0
  0401A  lea.l    especiais_p1.w, a1
  0401E  cmpa.w   #$b800, a0
  04022  beq.b    loc_0402A
  04024  moveq    #$1, d0
  04026  lea.l    especiais_p2.w, a1
loc_0402A:
  0402A  tst.b    (a1)
  0402C  beq.b    loc_040A4
  0402E  subq.b   #$1, (a1)
  04030  move.b   d0, $fa1c.w
  04034  jsr      hud_vidas_especiais(pc)
  04038  clr.b    $fa51.w
  0403C  clr.b    $fa41.w
  04040  clr.w    $fb40.w
  04044  clr.b    $fa44.w
  04048  jsr      inimigos_congela_especial(pc)
  0404C  move.w   #$101, $fa1a.w
  04052  lea.l    paleta_atual.w, a1
  04056  lea.l    $dd80.w, a2
  0405A  jsr      sub_10454.l
  04060  cmpi.w   #$2, fase.w
  04066  bne.b    loc_0406E
  04068  move.w   #$668, $ddda.w
loc_0406E:
  0406E  cmpi.w   #$6, fase.w
  04074  beq.b    loc_040A4
  04076  clr.l    camera_y.w
  0407A  clr.l    $e10e.w
  0407E  clr.l    $e012.w
  04082  clr.l    $e112.w
  04086  cmpi.w   #$4, fase.w
  0408C  bne.b    loc_040A4
  0408E  move.l   #$fffff800, $e1aa.w
  04096  move.w   #$1428, $e1a8.w
  0409C  move.l   #$0, $e1ae.w
loc_040A4:
  040A4  rts      
