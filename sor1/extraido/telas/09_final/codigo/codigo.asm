; Tela 09_final: rotinas usadas so por ela
; 39 blocos; as rotinas compartilhadas estao em rotinas_compartilhadas.txt e em disasm/asm


; ==== 0x087C6 final_monta ====

final_monta:
  087C6  lea.l    jogador1.w, a1
  087CA  moveq    #$0, d1
  087CC  move.w   #$34, d7
loc_087D0:
  087D0  jsr      sub_103D0(pc)
  087D4  dbra     d7, loc_087D0
  087D8  moveq    #$8f, d7   ; som 8F
  087DA  jsr      som_toca(pc)
  087DE  lea.l    $f910.w, a1
  087E2  jsr      sub_10408(pc)
  087E6  move.w   #$3, modo_vblank.w
  087EC  move.w   #$1, camera_A.w
  087F2  move.l   #$2726, d0
  087F8  jsr      arte_carrega(pc)
  087FC  lea.l    $389a0.l, a0
  08802  lea.l    $ff7000.l, a1
  08808  jsr      kosinski.l
  0880E  moveq    #$31, d7
  08810  move.l   #$78000003, $c00004.l
  0881A  lea.l    $ff7000.l, a1
  08820  lea.l    $c00000.l, a2
loc_08826:
  08826  jsr      sub_104C6(pc)
  0882A  dbra     d7, loc_08826
  0882E  moveq    #$0, d0
  08830  move.b   personagem_p1.w, d0
  08834  tst.b    $ff22.w
  08838  beq.b    loc_0883E
  0883A  move.b   personagem_p2.w, d0
loc_0883E:
  0883E  move.w   d0, $f90c.w
  08842  lea.l    $1f596.l, a0
  08848  lea.l    $ff8000.l, a1
  0884E  jsr      kosinski.l
  08854  moveq    #$2, d0
  08856  jsr      mapa_cru_carrega(pc)
  0885A  lea.l    $8880(pc), a1
  0885E  movea.l  (a1)+, a6
  08860  jsr      paleta_carrega_alvo(pc)
  08864  move.w   $f90c.w, d0
  08868  lsl.w    #$2, d0
  0886A  movea.l  (a1, d0.w), a6
  0886E  jsr      paleta_carrega_alvo(pc)
  08872  move.w   #$40, passos_fade.w
  08878  move.b   #$4, objetos.w
  0887E  rts      
  08880  dc.b     00 01 F9 22 00 01 F9 4C 00 01 F9 62 00 01 F9 78

; ==== 0x08890 final_executa ====

final_executa:
  08890  move.w   $f910.w, d0
  08894  move.w   $88a0(pc, d0.w), d0
  08898  jsr      $88a0(pc, d0.w)
  0889C  jmp      objetos_executa_jogo(pc)
tab_final_passos:
  088A0  dc.w     sub_088D2, sub_088DE, sub_088E8, sub_088F2
  088A8  dc.w     sub_08942, sub_089BC, sub_089C8, sub_089D4
  088B0  dc.w     sub_089DE, sub_089F2, sub_089F8, sub_08A0C
  088B8  dc.w     sub_08A4C, sub_08A62, sub_08D6A, sub_08D74
  088C0  dc.w     sub_089BC, sub_089C8, sub_08D76, sub_08D82
  088C8  dc.w     sub_08DD4, sub_08DDC, sub_08DF2, sub_08DF6
  088D0  dc.w     sub_08E1E

; ==== 0x088D2  ====

sub_088D2:
  088D2  jsr      fade_para_alvo(pc)
  088D6  bne.b    loc_088DC
  088D8  addq.w   #$2, $f910.w
loc_088DC:
  088DC  rts      

; ==== 0x088DE  ====

sub_088DE:
  088DE  lea.l    $898e(pc), a1
  088E2  jmp      sub_088F6.l

; ==== 0x088E8  ====

sub_088E8:
  088E8  lea.l    $898e(pc), a1
  088EC  jmp      sub_08946.l

; ==== 0x088F2  ====

sub_088F2:
  088F2  lea.l    $89a8(pc), a1

; ==== 0x088F6  ====

sub_088F6:
  088F6  move.w   $f912.w, d0
  088FA  moveq    #$0, d1
  088FC  move.b   $4(a1, d0.w), d1
  08900  cmpi.b   #$fe, d1
  08904  beq.b    loc_08938
  08906  cmpi.b   #$ff, d1
  0890A  beq.b    loc_08938
  0890C  cmpi.b   #$0, d1
  08910  bne.b    loc_08918
  08912  addq.w   #$1, $f912.w
  08916  bra.b    sub_088F6
loc_08918:
  08918  addi.w   #$67c0, d1
  0891C  move.w   d1, $f918.w
  08920  move.w   (a1)+, d1
  08922  add.w    d0, d0
  08924  add.w    d0, d1
  08926  move.w   d1, $f914.w
  0892A  move.w   (a1), $f916.w
  0892E  clr.w    $f91a.w
  08932  addq.w   #$2, $f910.w
  08936  rts      
loc_08938:
  08938  addq.w   #$4, $f910.w
  0893C  clr.w    $f912.w
  08940  rts      

; ==== 0x08942  ====

sub_08942:
  08942  lea.l    $89a8(pc), a1

; ==== 0x08946  ====

sub_08946:
  08946  move.w   $f91a.w, d0
  0894A  cmpi.w   #$7, d0
  0894E  bne.b    loc_0897A
  08950  move.w   $f912.w, d0
  08954  moveq    #$0, d1
  08956  move.b   $4(a1, d0.w), d1
  0895A  addi.w   #$7c0, d1
  0895E  move.w   d1, $f918.w
  08962  move.w   (a1)+, d1
  08964  add.w    d0, d0
  08966  add.w    d0, d1
  08968  move.w   d1, $f914.w
  0896C  move.w   (a1), $f916.w
  08970  subq.w   #$2, $f910.w
  08974  addq.w   #$1, $f912.w
  08978  moveq    #$0, d0
loc_0897A:
  0897A  muls.w   #$222, d0
  0897E  move.w   d0, $f462.w
  08982  addq.w   #$1, $f91a.w
  08986  move.b   #$1, paleta_suja.w
  0898C  rts      
  0898E  dc.b     41 14 00 03 19 0F 15 00 02 05 03 01 0D 05 00 14
  0899E  dc.b     08 05 00 02 0F 13 13 2E FE 00 42 16 00 03 19 0F
  089AE  dc.b     15 00 01 12 05 00 07 12 05 01 14 2E FF 00

; ==== 0x089BC  ====

sub_089BC:
  089BC  move.w   #$28, $f91c.w
  089C2  addq.w   #$2, $f910.w
  089C6  rts      

; ==== 0x089C8  ====

sub_089C8:
  089C8  subq.w   #$1, $f91c.w
  089CC  bne.b    loc_089D2
  089CE  addq.w   #$2, $f910.w
loc_089D2:
  089D2  rts      

; ==== 0x089D4  ====

sub_089D4:
  089D4  addq.w   #$2, $f910.w
  089D8  clr.w    $f912.w
  089DC  rts      

; ==== 0x089DE  ====

sub_089DE:
  089DE  move.w   #$eee, $f462.w
  089E4  move.b   #$1, paleta_suja.w
  089EA  lea.l    $898e(pc), a1
  089EE  jmp      sub_088DE(pc)

; ==== 0x089F2  ====

sub_089F2:
  089F2  lea.l    $898e(pc), a1
  089F6  bra.b    sub_08A10

; ==== 0x089F8  ====

sub_089F8:
  089F8  move.w   #$eee, $f462.w
  089FE  move.b   #$1, paleta_suja.w
  08A04  lea.l    $89a8(pc), a1
  08A08  jmp      sub_088F2(pc)

; ==== 0x08A0C  ====

sub_08A0C:
  08A0C  lea.l    $89a8(pc), a1

; ==== 0x08A10  ====

sub_08A10:
  08A10  move.w   $f462.w, d0
  08A14  subi.w   #$222, d0
  08A18  bne.b    loc_08A40
  08A1A  move.w   $f912.w, d0
  08A1E  moveq    #$0, d1
  08A20  move.w   #$7c0, $f918.w
  08A26  move.w   (a1)+, d1
  08A28  add.w    d0, d0
  08A2A  add.w    d0, d1
  08A2C  move.w   d1, $f914.w
  08A30  move.w   (a1), $f916.w
  08A34  subq.w   #$2, $f910.w
  08A38  addq.w   #$1, $f912.w
  08A3C  move.w   #$eee, d0
loc_08A40:
  08A40  move.w   d0, $f462.w
  08A44  move.b   #$1, paleta_suja.w
  08A4A  rts      

; ==== 0x08A4C  ====

sub_08A4C:
  08A4C  move.l   #$8ae8, $f922.w
  08A54  addq.w   #$2, $f910.w
  08A58  lea.l    $1f98c.l, a6
  08A5E  jsr      paleta_carrega(pc)

; ==== 0x08A62  ====

sub_08A62:
  08A62  move.w   camera_y.w, d0
  08A66  andi.w   #$f, d0
  08A6A  bne.b    loc_08AD4
  08A6C  tst.w    $e010.w
  08A70  bne.b    loc_08AD4
  08A72  movea.l  $f922.w, a1
  08A76  moveq    #$0, d0
  08A78  move.b   (a1), d0
  08A7A  lsl.w    #$4, d0
  08A7C  move.w   camera_y.w, d2
  08A80  eor.w    d0, d2
  08A82  beq.b    loc_08A88
  08A84  move.w   camera_y.w, d0
loc_08A88:
  08A88  lea.l    $f926.w, a2
  08A8C  move.w   #$87c0, d4
  08A90  addi.w   #$f0, d0
  08A94  andi.w   #$ff, d0
  08A98  lsl.w    #$4, d0
  08A9A  andi.w   #$ff00, d0
  08A9E  addq.w   #$4, d0
  08AA0  ori.w    #$4000, d0
  08AA4  move.w   d0, (a2)+
  08AA6  addq.w   #$1, a1
  08AA8  moveq    #$28, d7
  08AAA  tst.w    d2
  08AAC  bne.b    sub_08ACA

; ==== 0x08AAE  ====

sub_08AAE:
  08AAE  moveq    #$0, d1
  08AB0  move.b   (a1)+, d1
  08AB2  cmpi.b   #$fe, d1
  08AB6  beq.b    loc_08AC6
  08AB8  cmpi.b   #$ff, d1
  08ABC  beq.b    loc_08ADE
  08ABE  add.w    d4, d1
  08AC0  move.w   d1, (a2)+
  08AC2  subq.w   #$1, d7
  08AC4  bra.b    sub_08AAE
loc_08AC6:
  08AC6  move.l   a1, $f922.w

; ==== 0x08ACA  ====

sub_08ACA:
  08ACA  subq.b   #$1, d7
  08ACC  bmi.b    loc_08AD4
  08ACE  moveq    #$0, d1
  08AD0  move.w   d1, (a2)+
  08AD2  bra.b    sub_08ACA
loc_08AD4:
  08AD4  addi.l   #$8000, camera_y.w
  08ADC  rts      
loc_08ADE:
  08ADE  addq.w   #$2, $f910.w
  08AE2  clr.w    -$2(a2)
  08AE6  rts      
  08AE8  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  08AF8  dc.b     13 14 01 06 06 FE 0E 00 00 00 00 00 00 00 00 00
  08B08  dc.b     00 07 01 0D 05 00 04 05 13 09 07 0E 05 04 00 02
  08B18  dc.b     19 FE 0F 14 08 05 12 05 00 09 13 00 2C 0E 0F 2C
  08B28  dc.b     00 01 03 03 0F 15 0E 14 09 0E 07 00 06 0F 12 00
  08B38  dc.b     14 01 13 14 05 13 29 FE 18 00 00 00 00 00 00 00
  08B48  dc.b     00 00 00 07 01 0D 05 00 04 05 13 09 07 0E 05 04
  08B58  dc.b     00 02 19 FE 19 00 00 00 00 00 00 00 00 00 00 00
  08B68  dc.b     00 00 00 00 14 09 0E 0F 0E FE 1F 00 00 00 00 00
  08B78  dc.b     00 00 00 00 00 10 12 0F 07 12 01 0D 0D 05 04 00
  08B88  dc.b     02 19 FE 20 00 00 00 00 00 00 00 00 00 00 00 0D
  08B98  dc.b     0F 0D 0F 0E 07 01 00 0D 0F 0D 0F FE 21 00 00 00
  08BA8  dc.b     00 00 00 00 00 00 00 00 00 0C 09 14 14 0C 05 00
  08BB8  dc.b     13 15 0E FE 28 00 00 00 00 00 00 00 00 00 00 00
  08BC8  dc.b     00 04 05 13 09 07 0E 05 04 00 02 19 FE 29 00 00
  08BD8  dc.b     00 00 00 00 00 00 00 00 00 00 00 0E 01 0E 04 05
  08BE8  dc.b     0D 0F FE 2A 00 00 00 00 00 00 00 00 00 00 00 01
  08BF8  dc.b     14 13 15 0D 09 19 01 00 13 05 09 13 08 09 FE 2B
  08C08  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  08C18  dc.b     15 04 09 FE 2C 00 00 00 00 00 00 00 00 00 00 00
  08C28  dc.b     12 01 13 03 01 0C 00 06 15 0B 15 26 03 08 01 0E
  08C38  dc.b     FE 32 00 00 00 00 00 00 00 00 00 00 00 00 00 0D
  08C48  dc.b     15 13 09 03 00 02 19 FE 33 00 00 00 00 00 00 00
  08C58  dc.b     00 00 00 00 19 15 1A 0F 00 0B 0F 13 08 09 12 0F
  08C68  dc.b     FE 3A 00 00 00 00 00 00 00 00 00 00 13 0F 15 0E
  08C78  dc.b     04 00 01 13 13 09 13 14 05 04 FE 3B 00 00 00 00
  08C88  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 14 29 0E FE
  08C98  dc.b     41 00 00 00 00 00 00 00 00 00 00 13 10 05 03 09
  08CA8  dc.b     01 0C 00 14 08 01 0E 0B 13 FE 42 00 00 00 00 00
  08CB8  dc.b     00 00 00 00 00 00 00 00 00 00 00 02 0F FE 43 00
  08CC8  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0F
  08CD8  dc.b     12 05 FE 44 00 00 00 00 00 00 00 00 00 00 00 00
  08CE8  dc.b     00 00 00 0B 0F 14 14 15 FE 45 00 00 00 00 00 00
  08CF8  dc.b     00 00 00 00 00 00 00 00 14 08 15 0E 04 05 12 FE
  08D08  dc.b     46 00 00 00 00 00 00 00 00 00 00 00 00 00 00 19
  08D18  dc.b     01 0D 01 09 03 08 09 FE 47 00 00 00 00 00 00 00
  08D28  dc.b     00 00 00 00 00 00 00 00 13 03 0F 14 14 FE 58 00
  08D38  dc.b     00 00 00 00 00 00 00 00 00 00 00 10 12 05 13 05
  08D48  dc.b     0E 14 05 04 00 02 19 FE 5A 00 00 00 00 00 00 00
  08D58  dc.b     00 00 00 00 00 00 13 05 07 01 00 1C 24 24 1C FE
  08D68  dc.b     6C FF

; ==== 0x08D6A  ====

sub_08D6A:
  08D6A  move.b   #$2, $b930.w
  08D70  addq.w   #$2, $f910.w

; ==== 0x08D74  ====

sub_08D74:
  08D74  rts      

; ==== 0x08D76  ====

sub_08D76:
  08D76  move.w   #$404, $f91c.w
  08D7C  addq.w   #$2, $f910.w
  08D80  rts      

; ==== 0x08D82  ====

sub_08D82:
  08D82  subq.b   #$1, $f91c.w
  08D86  bne.b    loc_08DC6
  08D88  addq.w   #$2, $f91e.w
  08D8C  move.w   $f91e.w, d3
  08D90  cmpi.w   #$c, d3
  08D94  bcc.b    loc_08DC8
  08D96  move.b   $f91d.w, $f91c.w
  08D9C  lea.l    $1f716.l, a1
  08DA2  move.w   -$2(a1, d3.w), d1
  08DA6  lea.l    (a1, d1.w), a6
  08DAA  jsr      paleta_carrega(pc)
  08DAE  move.w   $f90c.w, d1
  08DB2  addq.w   #$1, d1
  08DB4  muls.w   #$a, d1
  08DB8  add.w    d1, d3
  08DBA  move.w   -$2(a1, d3.w), d1
  08DBE  lea.l    (a1, d1.w), a6
  08DC2  jmp      paleta_carrega(pc)
loc_08DC6:
  08DC6  rts      
loc_08DC8:
  08DC8  addq.w   #$2, $f910.w
  08DCC  move.w   #$eee, $f402.w
  08DD2  rts      

; ==== 0x08DD4  ====

sub_08DD4:
  08DD4  lea.l    $8de6(pc), a1
  08DD8  jmp      sub_088F6(pc)

; ==== 0x08DDC  ====

sub_08DDC:
  08DDC  lea.l    $8de6(pc), a1
  08DE0  jmp      sub_08946.l
  08DE6  dc.b     4D 20 00 03 02 01 04 00 05 0E 04 FF

; ==== 0x08DF2  ====

sub_08DF2:
  08DF2  addq.w   #$2, $f910.w

; ==== 0x08DF6  ====

sub_08DF6:
  08DF6  move.b   controle1_aperta.w, d1
  08DFA  move.b   $f90e.w, d0
  08DFE  beq.b    loc_08E04
  08E00  move.b   controle2_aperta.w, d1
loc_08E04:
  08E04  btst.b   #$7, d1
  08E08  beq.b    loc_08E1C
  08E0A  addq.w   #$2, $f910.w
  08E0E  move.w   #$40, passos_fade.w
  08E14  moveq    #$e0, d7   ; som E0
  08E16  jmp      som_toca.l
loc_08E1C:
  08E1C  rts      

; ==== 0x08E1E  ====

sub_08E1E:
  08E1E  jsr      fade_para_preto(pc)
  08E22  bne.b    loc_08E2A
  08E24  move.w   #$0, modo.w
loc_08E2A:
  08E2A  rts      

; ==== 0x08E2C  ====

sub_08E2C:
  08E2C  lea.l    $8e34(pc), a1
  08E30  jmp      estado_despacha(pc)
tab_08E34:
  08E34  dc.w     sub_08E3E, sub_08E7A, sub_08E7C, sub_08E96
  08E3C  dc.w     sub_08EAA

; ==== 0x08E3E  ====

sub_08E3E:
  08E3E  bset.b   #$1, $1(a0)
  08E44  move.w   $f90c.w, d0
  08E48  lsl.w    #$2, d0
  08E4A  movea.l  $8e62(pc, d0.w), a1
  08E4E  move.w   $8e6e(pc, d0.w), $10(a0)
  08E54  move.w   $8e70(pc, d0.w), $18(a0)
  08E5A  move.w   #$4100, d1
  08E5E  jmp      sub_0B1D6(pc)
  08E62  dc.b     00 01 F9 90 00 07 27 2C 00 01 FA 46 00 88 00 70
  08E72  dc.b     00 80 00 70 00 80 00 80

; ==== 0x08E7A  ====

sub_08E7A:
  08E7A  rts      

; ==== 0x08E7C  ====

sub_08E7C:
  08E7C  moveq    #$2, d0
  08E7E  bset.b   #$2, $1(a0)
  08E84  move.b   #$5a, $f91c.w
  08E8A  addq.b   #$1, $30(a0)

; ==== 0x08E8E  ====

sub_08E8E:
  08E8E  movea.l  $4(a0), a1
  08E92  jmp      anim_define_mesmo_mapa(pc)

; ==== 0x08E96  ====

sub_08E96:
  08E96  subq.b   #$1, $f91c.w
  08E9A  bne.b    loc_08EA8
  08E9C  addq.w   #$2, $f910.w
  08EA0  addq.b   #$1, $30(a0)
  08EA4  moveq    #$0, d0
  08EA6  bra.b    sub_08E8E
loc_08EA8:
  08EA8  rts      

; ==== 0x08EAA  ====

sub_08EAA:
  08EAA  rts      

; ==== 0x09250 final_init ====

final_init:
  09250  move.w   $ff48.w, $c00004.l
  09258  move.w   #$2500, sr
  0925C  jsr      sub_07FB8(pc)
  09260  jsr      final_monta(pc)
  09264  jsr      sub_10526(pc)
  09268  move.w   $ff46.w, $c00004.l
  09270  move.w   #$2700, sr
  09274  addq.w   #$2, modo.w

; ==== 0x09278 final_loop ====

final_loop:
  09278  jmp      final_executa(pc)
