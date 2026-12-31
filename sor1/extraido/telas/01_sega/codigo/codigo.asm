; Tela 01_sega: rotinas usadas so por ela
; 6 blocos; as rotinas compartilhadas estao em rotinas_compartilhadas.txt e em disasm/asm


; ==== 0x08EAC sega_init ====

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

; ==== 0x08F44 sega_loop ====

sega_loop:
  08F44  moveq    #$0, d0
  08F46  move.w   $fb0a.w, d0
  08F4A  move.w   $8f52(pc, d0.w), d0
  08F4E  movea.l  d0, a1
  08F50  jmp      (a1)
tab_08F52:
  08F52  dc.w     sub_08F58, sub_08F7C, sub_08F8A

; ==== 0x08F58  ====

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

; ==== 0x08F7C  ====

sub_08F7C:
  08F7C  move.w   temporizador.w, d0
  08F80  bne.b    loc_08F96
loc_08F82:
  08F82  move.w   #$4, $fb0a.w
  08F88  rts      

; ==== 0x08F8A  ====

sub_08F8A:
  08F8A  jsr      fade_para_preto(pc)
  08F8E  bne.b    loc_08F96
  08F90  move.w   #$4, modo.w
loc_08F96:
  08F96  rts      

; ==== 0x08F98 sega_ciclo_paleta ====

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
