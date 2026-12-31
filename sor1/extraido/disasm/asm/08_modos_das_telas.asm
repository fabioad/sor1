; 08_modos_das_telas: Entrada e laco de cada modo de tela
; ROM 0x08EAC a 0x092AB
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


sega_init:
  08EAC  move.w   $ff48.w, $c00004.l
  08EB4  move.w   #$2500, sr
  08EB8  jsr      sub_07FB8(pc)
  08EBC  moveq    #$0, d1
  08EBE  move.w   #$1fa, d7
  08EC2  lea.l    $ff0000.l, a1
loc_08EC8:
  08EC8  jsr      sub_103D0(pc)
  08ECC  dbra     d7, loc_08EC8
  08ED0  clr.w    modo_vblank.w
  08ED4  lea.l    $7228a.l, a6
  08EDA  jsr      paleta_carrega(pc)
  08EDE  move.l   #$301, d0
  08EE4  jsr      arte_carrega(pc)
  08EE8  moveq    #$1, d0
  08EEA  jsr      mapa_enigma_carrega(pc)
  08EEE  moveq    #$1, d0
  08EF0  jsr      mapa_cru_carrega(pc)
  08EF4  btst.b   #$7, $ff44.w
  08EFA  beq.b    loc_08F16
  08EFC  move.l   #$45b40003, $c00004.l
  08F06  move.l   #$27d427cd, $c00000.l
  08F10  move.w   #$eee, $f422.w
loc_08F16:
  08F16  move.w   #$28, $fb02.w
  08F1C  move.w   #$40, passos_fade.w
  08F22  clr.w    $fb00.w
  08F26  clr.w    $fb0a.w
  08F2A  jsr      som_driver_carrega(pc)
  08F2E  jsr      sub_10526(pc)
  08F32  move.w   $ff46.w, $c00004.l
  08F3A  move.w   #$2700, sr
  08F3E  addq.w   #$2, modo.w
  08F42  rts      

sega_loop:
  08F44  moveq    #$0, d0
  08F46  move.w   $fb0a.w, d0
  08F4A  move.w   $8f52(pc, d0.w), d0
  08F4E  movea.l  d0, a1
  08F50  jmp      (a1)
tab_08F52:
  08F52  dc.w     sub_08F58, sub_08F7C, sub_08F8A

sub_08F58:
  08F58  bsr.b    sega_ciclo_paleta
  08F5A  beq.b    loc_08F6E
  08F5C  tst.b    controle1_b.w
  08F60  bne.b    loc_08F96
  08F62  move.b   controle1_aperta.w, d0
  08F66  or.b     controle2_aperta.w, d0
  08F6A  bmi.b    loc_08F82
  08F6C  rts      
loc_08F6E:
  08F6E  move.w   #$40, temporizador.w
  08F74  move.w   #$2, $fb0a.w
  08F7A  rts      

sub_08F7C:
  08F7C  move.w   temporizador.w, d0
  08F80  bne.b    loc_08F96
loc_08F82:
  08F82  move.w   #$4, $fb0a.w
  08F88  rts      

sub_08F8A:
  08F8A  jsr      fade_para_preto(pc)
  08F8E  bne.b    loc_08F96
  08F90  move.w   #$4, modo.w
loc_08F96:
  08F96  rts      

sega_ciclo_paleta:
  08F98  addq.w   #$1, $fb00.w
  08F9C  move.w   $fb00.w, d0
  08FA0  andi.w   #$3, d0
  08FA4  bne.b    loc_08FAA
  08FA6  subq.w   #$2, $fb02.w
loc_08FAA:
  08FAA  move.b   #$1, paleta_suja.w
  08FB0  lea.l    $7224c.l, a0
  08FB6  lea.l    $f404.w, a1
  08FBA  adda.w   $fb02.w, a0
  08FBE  move.l   (a0)+, (a1)+
  08FC0  move.l   (a0)+, (a1)+
  08FC2  move.l   (a0)+, (a1)+
  08FC4  move.l   (a0)+, (a1)+
  08FC6  move.l   (a0)+, (a1)+
  08FC8  move.w   (a0)+, (a1)+
  08FCA  move.w   $fb02.w, d0
  08FCE  rts      

intro_init:
  08FD0  move.w   $ff48.w, $c00004.l
  08FD8  move.w   #$2500, sr
  08FDC  lea.l    $ff4a.w, a1
  08FE0  moveq    #$9, d7
loc_08FE2:
  08FE2  andi.b   #$3f, (a1)
  08FE6  adda.w   #$c, a1
  08FEA  dbra     d7, loc_08FE2
  08FEE  clr.w    fase.w
  08FF2  clr.w    cena.w
  08FF6  clr.l    pontos_p1.w
  08FFA  clr.l    $ff0c.w
  08FFE  clr.l    pontos_p2.w
  09002  clr.l    $ff14.w
  09006  clr.b    demo.w
  0900A  clr.b    $ff22.w
  0900E  clr.b    $ff25.w
  09012  clr.b    $ff34.w
  09016  clr.b    $ff26.w
  0901A  clr.b    $ff27.w
  0901E  clr.b    $ff36.w
  09022  clr.w    $ff38.w
  09026  move.w   #$83, d7   ; som 83
  0902A  jsr      som_toca(pc)
  0902E  jsr      sub_10502.l
  09034  jsr      intro_monta(pc)
  09038  move.w   #$2, modo_vblank.w
  0903E  move.w   $ff46.w, $c00004.l
  09046  move.w   #$2700, sr
  0904A  addq.w   #$2, modo.w

intro_loop:
  0904E  btst.b   #$7, controle1_aperta.w
  09054  bne.b    loc_09078
  09056  jsr      script_cena_interpreta.l
  0905C  cmpi.w   #$6, modo.w
  09062  beq.b    loc_09074
  09064  tst.w    modo.w
  09068  beq.w    loc_090AA
  0906C  move.w   #$ffe1, d7   ; som E1
  09070  jsr      som_toca(pc)
loc_09074:
  09074  jmp      objetos_executa_telas(pc)
loc_09078:
  09078  move.w   #$ffe1, d7   ; som E1
  0907C  jsr      som_toca(pc)
  09080  cmpi.b   #$16, script_passo.w
  09086  bge.b    loc_0909C
  09088  jsr      objetos_limpa.l
  0908E  move.b   #$7f, jogador1.w
  09094  move.w   #$8, modo.w
  0909A  rts      
loc_0909C:
  0909C  move.w   #$10, modo.w
  090A2  rts      
loc_090A4:
  090A4  jsr      objetos_limpa.l
loc_090AA:
  090AA  move.w   #$14, modo.w
  090B0  move.b   #$1, demo.w
  090B6  move.l   #$ff7000, $ff2c.w
  090BE  move.l   #$ff8000, $ff30.w
  090C6  rts      

titulo_init:
  090C8  tst.b    $b858.w
  090CC  beq.b    loc_090FE
  090CE  lea.l    jogador1.w, a0
  090D2  jsr      sub_12B02.l
  090D8  move.w   $ff48.w, $c00004.l
  090E0  move.w   #$2500, sr
  090E4  jsr      titulo_monta(pc)
  090E8  move.w   $ff46.w, $c00004.l
  090F0  move.w   #$2700, sr
  090F4  move.w   #$12c, $fa10.w
  090FA  addq.w   #$2, modo.w
loc_090FE:
  090FE  jmp      objetos_executa_telas(pc)

titulo_loop:
  09102  move.b   #$0, $fa0e.w
  09108  btst.b   #$7, controle1_aperta.w
  0910E  bne.b    loc_0911A
  09110  subq.w   #$1, $fa10.w
  09114  beq.b    loc_090A4
  09116  jmp      objetos_executa_telas(pc)
loc_0911A:
  0911A  jsr      objetos_limpa.l
  09120  move.w   #$10, modo.w
  09126  rts      

ranking_init:
  09128  move.w   $ff48.w, $c00004.l
  09130  move.w   #$2500, sr
  09134  jsr      sub_07FB8(pc)
  09138  jsr      ranking_monta.l
  0913E  jsr      sub_10526(pc)
  09142  move.w   $ff46.w, $c00004.l
  0914A  move.w   #$2700, sr
  0914E  addq.w   #$2, modo.w

ranking_loop:
  09152  tst.w    temporizador.w
  09156  beq.b    loc_09168
  09158  tst.b    controle1_b.w
  0915C  bne.b    loc_0916E
  0915E  move.b   controle1_aperta.w, d0
  09162  or.b     controle2_aperta.w, d0
  09166  bpl.b    loc_0916E
loc_09168:
  09168  move.w   #$0, modo.w
loc_0916E:
  0916E  rts      

menu_init:
  09170  move.w   $ff48.w, $c00004.l
  09178  move.w   #$2500, sr
  0917C  jsr      sub_07FB8(pc)
  09180  jsr      menu_monta.l
  09186  jsr      sub_10526(pc)
  0918A  move.w   $ff46.w, $c00004.l
  09192  move.w   #$2700, sr
  09196  addq.w   #$2, modo.w

menu_loop:
  0919A  jmp      menu_executa.l

roundclear_init:
  091A0  move.w   $ff48.w, $c00004.l
  091A8  move.w   #$2500, sr
  091AC  jsr      sub_07F18(pc)
  091B0  jsr      sub_07F24(pc)
  091B4  jsr      sub_0804C(pc)
  091B8  jsr      roundclear_monta.l
  091BE  move.w   $ff46.w, $c00004.l
  091C6  move.w   #$2700, sr
  091CA  addq.w   #$2, modo.w

roundclear_loop:
  091CE  jmp      roundclear_executa.l

staff_init:
  091D4  move.w   $ff48.w, $c00004.l
  091DC  move.w   #$2500, sr
  091E0  moveq    #$0, d1
  091E2  move.w   #$1fa, d7
  091E6  lea.l    $ff0000.l, a1
loc_091EC:
  091EC  jsr      sub_103D0(pc)
  091F0  dbra     d7, loc_091EC
  091F4  move.w   #$2, modo_vblank.w
  091FA  jsr      staff_monta(pc)
  091FE  moveq    #$91, d7   ; som 91
  09200  jsr      som_toca(pc)
  09204  move.w   $ff46.w, $c00004.l
  0920C  move.w   #$2700, sr
  09210  addq.w   #$2, modo.w

staff_loop:
  09214  cmpi.b   #$12, script_passo.w
  0921A  blt.b    loc_0922C
  0921C  cmpi.w   #$3e8, temporizador.w
  09222  bgt.b    loc_0922C
  09224  btst.b   #$7, controle1_aperta.w
  0922A  bne.b    loc_09242
loc_0922C:
  0922C  jsr      script_cena_interpreta(pc)
  09230  jmp      objetos_executa_telas(pc)

sub_09234:
  09234  jsr      objetos_limpa.l
  0923A  move.w   #$0, modo.w
  09240  rts      
loc_09242:
  09242  jsr      objetos_limpa.l
  09248  move.w   #$c, modo.w
  0924E  rts      

final_init:
  09250  move.w   $ff48.w, $c00004.l
  09258  move.w   #$2500, sr
  0925C  jsr      sub_07FB8(pc)
  09260  jsr      final_monta(pc)
  09264  jsr      sub_10526(pc)
  09268  move.w   $ff46.w, $c00004.l
  09270  move.w   #$2700, sr
  09274  addq.w   #$2, modo.w

final_loop:
  09278  jmp      final_executa(pc)

selecao_init:
  0927C  move.w   $ff48.w, $c00004.l
  09284  move.w   #$2500, sr
  09288  jsr      sub_07FB8(pc)
  0928C  jsr      selecao_monta(pc)
  09290  jsr      som_driver_carrega(pc)
  09294  jsr      sub_10526(pc)
  09298  move.w   $ff46.w, $c00004.l
  092A0  move.w   #$2700, sr
  092A4  addq.w   #$2, modo.w

selecao_loop:
  092A8  jmp      selecao_executa(pc)
