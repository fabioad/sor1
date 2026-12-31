; 11_objetos_sprites_animacao: Interpretador de objetos, montagem de sprites e animacao
; ROM 0x0AD8E a 0x0B42D
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


objetos_executa_jogo:
  0AD8E  lea.l    jogador1.w, a0
  0AD92  clr.b    $fa75.w
  0AD96  move.w   #$fb72, $fb56.w
  0AD9C  moveq    #$1, d7
loc_0AD9E:
  0AD9E  moveq    #$0, d0
  0ADA0  move.b   (a0), d0
  0ADA2  beq.b    loc_0ADBA
  0ADA4  move.w   d7, -(a7)
  0ADA6  add.w    d0, d0
  0ADA8  lea.l    tab_objetos(pc), a1
  0ADAC  move.w   (a1, d0.w), d0
  0ADB0  movea.l  d0, a1
  0ADB2  jsr      (a1)
  0ADB4  jsr      sub_0B132(pc)
  0ADB8  move.w   (a7)+, d7
loc_0ADBA:
  0ADBA  lea.l    $80(a0), a0
  0ADBE  dbra     d7, loc_0AD9E
  0ADC2  cmpi.w   #$14, modo.w
  0ADC8  beq.b    loc_0ADD2
  0ADCA  cmpi.w   #$16, modo.w
  0ADD0  bne.b    loc_0ADDC
loc_0ADD2:
  0ADD2  jsr      sub_04478(pc)
  0ADD6  jsr      camera_executa.l
loc_0ADDC:
  0ADDC  jsr      sub_051CC(pc)
  0ADE0  jsr      sub_043AA(pc)
  0ADE4  jsr      sub_10514(pc)
  0ADE8  move.w   controle1_segura.w, $b854.w
  0ADEE  move.w   controle2_segura.w, $b8d4.w
  0ADF4  move.b   controle1_aperta.w, $fa47.w
  0ADFA  move.b   controle2_aperta.w, $fa48.w
  0AE00  lea.l    jogador1.w, a0
  0AE04  bsr.b    sub_0AE4C
  0AE06  lea.l    jogador2.w, a0
  0AE0A  bsr.b    sub_0AE4C
  0AE0C  lea.l    objetos.w, a0

objetos_laco:
  0AE10  moveq    #$41, d7
loc_0AE12:
  0AE12  moveq    #$0, d0
  0AE14  move.b   (a0), d0
  0AE16  beq.b    loc_0AE3A
  0AE18  move.w   d7, -(a7)
  0AE1A  add.w    d0, d0
  0AE1C  lea.l    tab_objetos(pc), a1
  0AE20  cmpi.w   #$120, d0
  0AE24  bcs.b    loc_0AE2A
  0AE26  bset.b   #$10, d0
loc_0AE2A:
  0AE2A  move.w   (a1, d0.w), d0
  0AE2E  movea.l  d0, a1
  0AE30  jsr      (a1)
  0AE32  jsr      sub_0B132(pc)
  0AE36  bsr.b    sub_0AE4C
  0AE38  move.w   (a7)+, d7
loc_0AE3A:
  0AE3A  lea.l    $80(a0), a0
  0AE3E  dbra     d7, loc_0AE12
  0AE42  bclr.b   #$0, $fa1b.w
  0AE48  jmp      sub_0AE96(pc)

sub_0AE4C:
  0AE4C  tst.b    (a0)
  0AE4E  beq.b    loc_0AE8C
  0AE50  btst.b   #$0, $1(a0)
  0AE56  bne.b    loc_0AE8C
  0AE58  lea.l    $e200.w, a1
  0AE5C  moveq    #$0, d1
  0AE5E  move.w   $14(a0), d0
  0AE62  bmi.b    loc_0AE6C
  0AE64  move.w   #$f0, d1
  0AE68  cmp.w    d0, d1
  0AE6A  bcc.b    loc_0AE72
loc_0AE6C:
  0AE6C  move.w   d1, $14(a0)
  0AE70  move.w   d1, d0
loc_0AE72:
  0AE72  asl.w    #$3, d0
  0AE74  andi.w   #$ffe0, d0
  0AE78  lea.l    (a1, d0.w), a1
  0AE7C  cmpi.w   #$1e, (a1)
  0AE80  bcc.b    loc_0AE8C
  0AE82  addq.w   #$2, (a1)
  0AE84  moveq    #$0, d1
  0AE86  move.w   (a1), d1
  0AE88  move.w   a0, (a1, d1.w)
loc_0AE8C:
  0AE8C  rts      

objetos_executa_telas:
  0AE8E  lea.l    jogador1.w, a0
  0AE92  jmp      objetos_laco(pc)

sub_0AE96:
  0AE96  move.b   #$0, sprite_link.w
  0AE9C  move.b   #$4f, sprites_restantes.w
  0AEA2  lea.l    tab_sprites.w, a2
  0AEA6  tst.b    $fa04.w
  0AEAA  beq.b    loc_0AEBC
  0AEAC  lea.l    $af36(pc), a1
  0AEB0  jsr      sub_1048C(pc)
  0AEB4  subq.b   #$2, sprites_restantes.w
  0AEB8  addq.b   #$2, sprite_link.w
loc_0AEBC:
  0AEBC  jsr      sub_10B70(pc)
  0AEC0  move.w   a2, sprite_ponteiro.w
  0AEC4  lea.l    $e9e0.w, a6
  0AEC8  moveq    #$3f, d7
loc_0AECA:
  0AECA  move.w   (a6), d0
  0AECC  beq.b    loc_0AEDE
  0AECE  moveq    #$2, d6
  0AED0  bsr.b    sub_0AEEE
loc_0AED2:
  0AED2  movea.w  (a6, d6.w), a0
  0AED6  bsr.b    sprite_monta
  0AED8  addq.w   #$2, d6
  0AEDA  subq.w   #$2, (a6)
  0AEDC  bne.b    loc_0AED2
loc_0AEDE:
  0AEDE  lea.l    -$20(a6), a6
  0AEE2  dbra     d7, loc_0AECA
  0AEE6  movea.w  sprite_ponteiro.w, a2
  0AEEA  clr.l    (a2)
  0AEEC  rts      

sub_0AEEE:
  0AEEE  move.w   d0, d5
  0AEF0  subq.w   #$2, d5
  0AEF2  beq.b    loc_0AF34
  0AEF4  lea.l    $2(a6), a5
loc_0AEF8:
  0AEF8  move.w   d5, d3
  0AEFA  movea.w  a5, a4
  0AEFC  movea.w  (a5)+, a0
  0AEFE  move.w   $14(a0), d4
loc_0AF02:
  0AF02  movea.w  (a5)+, a1
  0AF04  cmp.w    $14(a1), d4
  0AF08  bhi.b    loc_0AF28
  0AF0A  bcs.b    loc_0AF1C
  0AF0C  btst.b   #$7, $1(a0)
  0AF12  beq.b    loc_0AF28
  0AF14  btst.b   #$7, $1(a1)
  0AF1A  bne.b    loc_0AF28
loc_0AF1C:
  0AF1C  move.w   $14(a1), d4
  0AF20  move.w   a1, (a4)
  0AF22  move.w   a0, -$2(a5)
  0AF26  movea.w  a1, a0
loc_0AF28:
  0AF28  subq.w   #$2, d3
  0AF2A  bne.b    loc_0AF02
  0AF2C  addq.w   #$2, a4
  0AF2E  movea.w  a4, a5
  0AF30  subq.w   #$2, d5
  0AF32  bne.b    loc_0AEF8
loc_0AF34:
  0AF34  rts      
  0AF36  dc.b     00 80 03 01 00 00 00 40 00 80 03 02 00 00 00 00

sprite_monta:
  0AF46  move.l   $4(a0), d0
  0AF4A  beq.w    loc_0B0E6
  0AF4E  movea.l  d0, a1
  0AF50  move.w   $8(a0), d0
  0AF54  adda.w   (a1, d0.w), a1
  0AF58  move.b   (a1)+, d1
  0AF5A  move.b   d1, $fa40.w
  0AF5E  move.b   (a1)+, d2
  0AF60  move.w   $10(a0), d2
  0AF64  move.w   $14(a0), d3
  0AF68  asr.w    #$1, d3
  0AF6A  add.w    $18(a0), d3
  0AF6E  addi.w   #$80, d2
  0AF72  addi.w   #$80, d3
  0AF76  btst.b   #$1, $1(a0)
  0AF7C  bne.b    loc_0AF86
  0AF7E  sub.w    camera_x.w, d2
  0AF82  sub.w    camera_y.w, d3
loc_0AF86:
  0AF86  move.w   #$ff80, d0
  0AF8A  cmpi.b   #$5, $0(a0)
  0AF90  beq.b    loc_0AFA4
  0AF92  btst.b   #$3, $1(a0)
  0AF98  bne.b    loc_0AFC2
  0AF9A  tst.w    $fa1a.w
  0AF9E  bne.b    loc_0AFC2
  0AFA0  move.w   #$fc80, d0
loc_0AFA4:
  0AFA4  cmpi.w   #$500, d2
  0AFA8  bge.w    loc_0B17A
  0AFAC  cmp.w    d0, d2
  0AFAE  blt.w    loc_0B17A
  0AFB2  cmpi.w   #$200, d3
  0AFB6  bcc.w    loc_0B17A
  0AFBA  cmpi.w   #$10, d3
  0AFBE  bcs.w    loc_0B17A
loc_0AFC2:
  0AFC2  move.w   d2, $28(a0)
  0AFC6  move.w   d3, $2c(a0)
  0AFCA  movea.w  sprite_ponteiro.w, a2
  0AFCE  moveq    #$0, d0
  0AFD0  moveq    #$0, d1
  0AFD2  move.b   $a(a0), d0
  0AFD6  add.w    d0, d0
  0AFD8  move.w   (a1, d0.w), d0
  0AFDC  subq.w   #$2, d0
  0AFDE  bclr.b   #$f, d0
  0AFE2  adda.w   d0, a1
  0AFE4  bne.b    loc_0B04A
  0AFE6  move.b   (a1)+, d1
  0AFE8  bmi.w    sub_0B0B6
  0AFEC  move.b   (a1)+, $2(a0)
  0AFF0  move.b   (a1)+, $3(a0)
  0AFF4  addq.w   #$2, a1
  0AFF6  jsr      sub_0B118(pc)
loc_0AFFA:
  0AFFA  tst.b    sprites_restantes.w
  0AFFE  beq.w    sub_0B0B6
  0B002  move.b   (a1)+, d0
  0B004  ext.w    d0
  0B006  add.w    d3, d0
  0B008  jsr      sub_0B0E8(pc)
  0B00C  bne.b    loc_0B044
  0B00E  move.w   d0, (a2)+
  0B010  move.b   (a1)+, (a2)+
  0B012  addq.b   #$1, sprite_link.w
  0B016  move.b   sprite_link.w, (a2)+
  0B01A  move.b   (a1)+, d0
  0B01C  lsl.w    #$8, d0
  0B01E  move.b   (a1)+, d0
  0B020  add.w    $e(a0), d0
  0B024  btst.b   #$4, $1(a0)
  0B02A  beq.b    loc_0B030
  0B02C  ori.w    #$8000, d0
loc_0B030:
  0B030  move.w   d0, (a2)+
  0B032  move.b   (a1)+, d0
  0B034  ext.w    d0
  0B036  add.w    d2, d0
  0B038  jsr      sub_0B0FE(pc)
  0B03C  bne.b    loc_0B044
  0B03E  move.w   d0, (a2)+
  0B040  subq.b   #$1, sprites_restantes.w
loc_0B044:
  0B044  dbra     d1, loc_0AFFA
  0B048  bra.b    sub_0B0B6
loc_0B04A:
  0B04A  move.b   (a1)+, d1
  0B04C  bmi.b    sub_0B0B6
  0B04E  addq.w   #$2, a1
  0B050  move.b   (a1)+, $2(a0)
  0B054  move.b   (a1)+, $3(a0)
  0B058  jsr      sub_0B118(pc)
loc_0B05C:
  0B05C  tst.b    sprites_restantes.w
  0B060  beq.b    sub_0B0B6
  0B062  move.b   (a1)+, d0
  0B064  ext.w    d0
  0B066  add.w    d3, d0
  0B068  bsr.b    sub_0B0E8
  0B06A  bne.b    loc_0B0B2
  0B06C  move.w   d0, (a2)+
  0B06E  move.b   (a1), d4
  0B070  move.b   (a1)+, (a2)+
  0B072  addq.b   #$1, sprite_link.w
  0B076  move.b   sprite_link.w, (a2)+
  0B07A  move.b   (a1)+, d0
  0B07C  eori.b   #$8, d0
  0B080  lsl.w    #$8, d0
  0B082  move.b   (a1)+, d0
  0B084  add.w    $e(a0), d0
  0B088  btst.b   #$4, $1(a0)
  0B08E  beq.b    loc_0B094
  0B090  ori.w    #$8000, d0
loc_0B094:
  0B094  move.w   d0, (a2)+
  0B096  move.b   (a1)+, d0
  0B098  add.b    d4, d4
  0B09A  addq.b   #$8, d4
  0B09C  andi.b   #$f8, d4
  0B0A0  add.b    d4, d0
  0B0A2  neg.b    d0
  0B0A4  ext.w    d0
  0B0A6  add.w    d2, d0
  0B0A8  bsr.b    sub_0B0FE
  0B0AA  bne.b    loc_0B0B2
  0B0AC  move.w   d0, (a2)+
  0B0AE  subq.b   #$1, sprites_restantes.w
loc_0B0B2:
  0B0B2  dbra     d1, loc_0B05C

sub_0B0B6:
  0B0B6  move.w   a2, sprite_ponteiro.w
  0B0BA  andi.b   #$7f, $1(a0)
  0B0C0  btst.b   #$2, $1(a0)
  0B0C6  beq.b    loc_0B0E6
  0B0C8  subq.b   #$1, $d(a0)
  0B0CC  bne.b    loc_0B0E6
  0B0CE  move.b   $c(a0), $d(a0)
  0B0D4  addq.b   #$1, $a(a0)
  0B0D8  move.b   $fa40.w, d1
  0B0DC  cmp.b    $a(a0), d1
  0B0E0  bhi.b    loc_0B0E6
  0B0E2  clr.b    $a(a0)
loc_0B0E6:
  0B0E6  rts      

sub_0B0E8:
  0B0E8  cmpi.w   #$60, d0
  0B0EC  bcs.b    loc_0B0F8
  0B0EE  cmpi.w   #$180, d0
  0B0F2  bcc.b    loc_0B0F8
  0B0F4  moveq    #$0, d5
  0B0F6  rts      
loc_0B0F8:
  0B0F8  addq.w   #$4, a1
  0B0FA  moveq    #$ff, d5
  0B0FC  rts      

sub_0B0FE:
  0B0FE  cmpi.w   #$60, d0
  0B102  bcs.b    loc_0B10E
  0B104  cmpi.w   #$1e0, d0
  0B108  bcc.b    loc_0B10E
  0B10A  moveq    #$0, d5
  0B10C  rts      
loc_0B10E:
  0B10E  subq.b   #$1, sprite_link.w
  0B112  subq.w   #$6, a2
  0B114  moveq    #$ff, d5
  0B116  rts      

sub_0B118:
  0B118  cmpi.b   #$1, $0(a0)
  0B11E  beq.b    loc_0B128
  0B120  cmpi.b   #$7, $0(a0)
  0B126  bne.b    loc_0B130
loc_0B128:
  0B128  move.b   (a1)+, $52(a0)
  0B12C  move.b   (a1)+, $53(a0)
loc_0B130:
  0B130  rts      

sub_0B132:
  0B132  cmpa.w   #$d100, a0
  0B136  bcc.b    loc_0B178
  0B138  tst.b    $0(a0)
  0B13C  beq.b    loc_0B178
  0B13E  cmpi.w   #$16, modo.w
  0B144  bne.b    loc_0B178
  0B146  btst.b   #$6, $1(a0)
  0B14C  bne.b    loc_0B178
  0B14E  btst.b   #$5, $1(a0)
  0B154  bne.b    loc_0B178
  0B156  jsr      sub_07EA8(pc)
  0B15A  bne.b    loc_0B178
  0B15C  bset.b   #$5, $1(a0)
  0B162  move.w   a0, $3e(a6)
  0B166  move.b   #$4a, $0(a6)
  0B16C  move.b   $1(a0), d0
  0B170  andi.b   #$10, d0
  0B174  or.b     d0, $1(a6)
loc_0B178:
  0B178  rts      
loc_0B17A:
  0B17A  jsr      sub_095E8(pc)

sub_0B17E:
  0B17E  movea.l  a0, a1
  0B180  moveq    #$0, d1
  0B182  bra.w    sub_103D0

estado_despacha:
  0B186  moveq    #$0, d0
  0B188  move.b   $30(a0), d0
  0B18C  add.w    d0, d0
  0B18E  move.w   (a1, d0.w), d0
  0B192  movea.l  d0, a1
  0B194  jmp      (a1)

anim_define_e_avanca:
  0B196  addq.b   #$1, $30(a0)

anim_define:
  0B19A  move.l   a1, $4(a0)
  0B19E  move.w   d1, $e(a0)

anim_define_mesmo_mapa:
  0B1A2  move.w   d0, $8(a0)
  0B1A6  moveq    #$0, d1
  0B1A8  move.b   d1, $a(a0)
  0B1AC  adda.w   (a1, d0.w), a1
  0B1B0  addq.w   #$1, a1
  0B1B2  move.b   (a1), $c(a0)
  0B1B6  move.b   (a1), $d(a0)
  0B1BA  subq.w   #$1, a1
  0B1BC  move.w   $2(a1), d0
  0B1C0  bclr.b   #$f, d0
  0B1C4  lea.l    $1(a1, d0.w), a1
  0B1C8  beq.b    loc_0B1CC
  0B1CA  addq.w   #$2, a1
loc_0B1CC:
  0B1CC  move.b   (a1)+, $2(a0)
  0B1D0  move.b   (a1)+, $3(a0)
  0B1D4  rts      

sub_0B1D6:
  0B1D6  moveq    #$0, d0
  0B1D8  bra.b    anim_define_e_avanca

sub_0B1DA:
  0B1DA  moveq    #$2, d0
  0B1DC  bra.b    anim_define_e_avanca

sub_0B1DE:
  0B1DE  moveq    #$4, d0
  0B1E0  bra.b    anim_define_e_avanca

sub_0B1E2:
  0B1E2  moveq    #$6, d0
  0B1E4  bra.b    anim_define_e_avanca

sub_0B1E6:
  0B1E6  moveq    #$8, d0
  0B1E8  bra.b    anim_define_e_avanca

sub_0B1EA:
  0B1EA  moveq    #$a, d0
  0B1EC  bra.b    anim_define_e_avanca

sub_0B1EE:
  0B1EE  moveq    #$c, d0
  0B1F0  bra.b    anim_define_e_avanca

sub_0B1F2:
  0B1F2  moveq    #$0, d0
  0B1F4  bra.b    anim_define

sub_0B1F6:
  0B1F6  moveq    #$2, d0
  0B1F8  bra.b    anim_define

sub_0B1FA:
  0B1FA  moveq    #$4, d0
  0B1FC  bra.b    anim_define

sub_0B1FE:
  0B1FE  moveq    #$6, d0
  0B200  bra.b    anim_define

sub_0B202:
  0B202  moveq    #$8, d0
  0B204  bra.b    anim_define

sub_0B206:
  0B206  moveq    #$a, d0
  0B208  bra.b    anim_define

sub_0B20A:
  0B20A  moveq    #$c, d0
  0B20C  bra.b    anim_define

objeto_move:
  0B20E  move.l   $1c(a0), d0
  0B212  add.l    d0, $10(a0)
  0B216  move.l   $20(a0), d0
  0B21A  add.l    d0, $14(a0)

sub_0B21E:
  0B21E  move.l   $24(a0), d0
  0B222  add.l    d0, $18(a0)
  0B226  rts      

objeto_para:
  0B228  moveq    #$0, d7
  0B22A  move.l   d7, $1c(a0)
  0B22E  move.l   d7, $20(a0)
  0B232  move.l   d7, $24(a0)
tab_objetos:
  0B236  rts      
tab_0B238:
  0B238  dc.w     jogador_executa    ; ID 01
  0B23A  dc.w     sub_0B36A    ; ID 02
  0B23C  dc.w     sub_0B36A    ; ID 03
  0B23E  dc.w     sub_08E2C    ; ID 04
  0B240  dc.w     sub_0597C    ; ID 05
  0B242  dc.w     sub_018D4    ; ID 06
  0B244  dc.w     sub_01A12    ; ID 07
  0B246  dc.w     sub_05C1E    ; ID 08
  0B248  dc.w     sub_06114    ; ID 09
  0B24A  dc.w     sub_061F6    ; ID 0A
  0B24C  dc.w     sub_06226    ; ID 0B
  0B24E  dc.w     sub_06256    ; ID 0C
  0B250  dc.w     sub_063F6    ; ID 0D
  0B252  dc.w     sub_0654E    ; ID 0E
  0B254  dc.w     sub_05218    ; ID 0F
  0B256  dc.w     sub_056E6    ; ID 10
  0B258  dc.w     sub_06AF4    ; ID 11
  0B25A  dc.w     sub_06E2A    ; ID 12
  0B25C  dc.w     sub_06DDC    ; ID 13
  0B25E  dc.w     sub_06D40    ; ID 14
  0B260  dc.w     sub_0760C    ; ID 15
  0B262  dc.w     sub_07214    ; ID 16
  0B264  dc.w     sub_06F7C    ; ID 17
  0B266  dc.w     sub_070C4    ; ID 18
  0B268  dc.w     sub_06C84    ; ID 19
  0B26A  dc.w     sub_077B6    ; ID 1A
  0B26C  dc.w     sub_07370    ; ID 1B
  0B26E  dc.w     sub_07448    ; ID 1C
  0B270  dc.w     sub_0746A    ; ID 1D
  0B272  dc.w     sub_061BE    ; ID 1E
  0B274  dc.w     sub_07CBC    ; ID 1F
  0B276  dc.w     obj_20_galsia_com_faca    ; ID 20
  0B278  dc.w     obj_21_galsia_que_agarra_por_tras    ; ID 21
  0B27A  dc.w     obj_22_galsia_comum    ; ID 22
  0B27C  dc.w     obj_23_galsia_com_cano_ou_bastao    ; ID 23
  0B27E  dc.w     obj_24_signal    ; ID 24
  0B280  dc.w     obj_25_haku_oh    ; ID 25
  0B282  dc.w     obj_26_nora    ; ID 26
  0B284  dc.w     obj_27_jack    ; ID 27
  0B286  dc.w     obj_28_machados_e_tochas_de_jack_projetil_malabarismo    ; ID 28
  0B288  dc.w     sub_0B3C0    ; ID 29
  0B28A  dc.w     obj_2a_haku_oh_em_trio    ; ID 2A
  0B28C  dc.w     sub_0B36A    ; ID 2B
  0B28E  dc.w     sub_0B36A    ; ID 2C
  0B290  dc.w     sub_0B36A    ; ID 2D
  0B292  dc.w     sub_0B36A    ; ID 2E
  0B294  dc.w     sub_0B36A    ; ID 2F
  0B296  dc.w     sub_0B36C    ; ID 30
  0B298  dc.w     sub_0B372    ; ID 31
  0B29A  dc.w     obj_22_galsia_comum    ; ID 32
  0B29C  dc.w     sub_0B37E    ; ID 33
  0B29E  dc.w     sub_0B384    ; ID 34
  0B2A0  dc.w     sub_0B378    ; ID 35
  0B2A2  dc.w     sub_0B38A    ; ID 36
  0B2A4  dc.w     sub_0B390    ; ID 37
  0B2A6  dc.w     sub_0B396    ; ID 38
  0B2A8  dc.w     sub_0B39C    ; ID 39
  0B2AA  dc.w     sub_0B36A    ; ID 3A
  0B2AC  dc.w     sub_0B36A    ; ID 3B
  0B2AE  dc.w     sub_0B36A    ; ID 3C
  0B2B0  dc.w     sub_0B36A    ; ID 3D
  0B2B2  dc.w     sub_0673C    ; ID 3E
  0B2B4  dc.w     sub_068E2    ; ID 3F
  0B2B6  dc.w     sub_06904    ; ID 40
  0B2B8  dc.w     sub_0791A    ; ID 41
  0B2BA  dc.w     sub_07A6C    ; ID 42
  0B2BC  dc.w     sub_07C70    ; ID 43
  0B2BE  dc.w     sub_07644    ; ID 44
  0B2C0  dc.w     sub_07534    ; ID 45
  0B2C2  dc.w     sub_07662    ; ID 46
  0B2C4  dc.w     sub_06988    ; ID 47
  0B2C6  dc.w     sub_067A4    ; ID 48
  0B2C8  dc.w     sub_06862    ; ID 49
  0B2CA  dc.w     sub_06894    ; ID 4A
  0B2CC  dc.w     sub_06926    ; ID 4B
  0B2CE  dc.w     sub_06948    ; ID 4C
  0B2D0  dc.w     sub_06E9E    ; ID 4D
  0B2D2  dc.w     sub_071DC    ; ID 4E
  0B2D4  dc.w     sub_06968    ; ID 4F
  0B2D6  dc.w     sub_07D4A    ; ID 50
  0B2D8  dc.w     sub_07D7A    ; ID 51
  0B2DA  dc.w     sub_07DF0    ; ID 52
  0B2DC  dc.w     sub_07E20    ; ID 53
  0B2DE  dc.w     sub_0B3BA    ; ID 54
  0B2E0  dc.w     obj_55_souther    ; ID 55
  0B2E2  dc.w     obj_56_antonio    ; ID 56
  0B2E4  dc.w     obj_57_bongo    ; ID 57
  0B2E6  dc.w     obj_58_onihime_e_yasha    ; ID 58
  0B2E8  dc.w     sub_0B36A    ; ID 59
  0B2EA  dc.w     sub_0B36A    ; ID 5A
  0B2EC  dc.w     sub_0B36A    ; ID 5B
  0B2EE  dc.w     sub_0B36A    ; ID 5C
  0B2F0  dc.w     sub_0B36A    ; ID 5D
  0B2F2  dc.w     sub_0B36A    ; ID 5E
  0B2F4  dc.w     sub_0B36A    ; ID 5F
  0B2F6  dc.w     sub_0CD22    ; ID 60
  0B2F8  dc.w     sub_0D112    ; ID 61
  0B2FA  dc.w     sub_0D210    ; ID 62
  0B2FC  dc.w     sub_0D2A4    ; ID 63
  0B2FE  dc.w     sub_0CBE6    ; ID 64
  0B300  dc.w     sub_0CCE8    ; ID 65
  0B302  dc.w     sub_0D32C    ; ID 66
  0B304  dc.w     sub_0D362    ; ID 67
  0B306  dc.w     sub_0D39C    ; ID 68
  0B308  dc.w     sub_0CD66    ; ID 69
  0B30A  dc.w     sub_0CA7C    ; ID 6A
  0B30C  dc.w     sub_0CFB8    ; ID 6B
  0B30E  dc.w     sub_0D150    ; ID 6C
  0B310  dc.w     sub_0D08E    ; ID 6D
  0B312  dc.w     sub_0C6E0    ; ID 6E
  0B314  dc.w     sub_0C756    ; ID 6F
  0B316  dc.w     sub_0C618    ; ID 70
  0B318  dc.w     sub_0D3D6    ; ID 71
  0B31A  dc.w     sub_0D444    ; ID 72
  0B31C  dc.w     sub_0D4B2    ; ID 73
  0B31E  dc.w     sub_0D0AC    ; ID 74
  0B320  dc.w     sub_0C7D0    ; ID 75
  0B322  dc.w     sub_0C846    ; ID 76
  0B324  dc.w     sub_0C394    ; ID 77
  0B326  dc.w     sub_0C924    ; ID 78
  0B328  dc.w     sub_0C58C    ; ID 79
  0B32A  dc.w     sub_0C97A    ; ID 7A
  0B32C  dc.w     sub_0C9D0    ; ID 7B
  0B32E  dc.w     sub_0CA26    ; ID 7C
  0B330  dc.w     sub_0D548    ; ID 7D
  0B332  dc.w     sub_0C36E    ; ID 7E
  0B334  dc.w     sub_0D5C8    ; ID 7F
  0B336  dc.w     sub_0C89C    ; ID 80
  0B338  dc.w     sub_0C492    ; ID 81
  0B33A  dc.w     sub_0C114    ; ID 82
  0B33C  dc.w     sub_0C17C    ; ID 83
  0B33E  dc.w     sub_0BF76    ; ID 84
  0B340  dc.w     sub_0BEBA    ; ID 85
  0B342  dc.w     sub_0BF00    ; ID 86
  0B344  dc.w     sub_0BBEE    ; ID 87
  0B346  dc.w     sub_0C8F2    ; ID 88
  0B348  dc.w     sub_0BC5C    ; ID 89
  0B34A  dc.w     sub_0BCA2    ; ID 8A
  0B34C  dc.w     sub_0BD10    ; ID 8B
  0B34E  dc.w     sub_0BB94    ; ID 8C
  0B350  dc.w     sub_0BB18    ; ID 8D
  0B352  dc.w     sub_0BB58    ; ID 8E
  0B354  dc.w     sub_0B36A    ; ID 8F
  0B356  dc.w     $1B36A    ; ID 90
  0B358  dc.w     $1B36A    ; ID 91
  0B35A  dc.w     $1B36A    ; ID 92
  0B35C  dc.w     $1B36A    ; ID 93
  0B35E  dc.w     $1B36A    ; ID 94
  0B360  dc.w     $1B36A    ; ID 95
  0B362  dc.w     obj_96_bumerangue_de_antonio    ; ID 96
  0B364  dc.w     sub_17858    ; ID 97
  0B366  dc.w     sub_16C60    ; ID 98
  0B368  dc.w     sub_16C24    ; ID 99

sub_0B36A:
  0B36A  rts      

sub_0B36C:
  0B36C  jmp      obj_30_abadede.l

sub_0B372:
  0B372  jmp      sub_15794.l

sub_0B378:
  0B378  jmp      obj_35_mr_x.l

sub_0B37E:
  0B37E  jmp      sub_12B5C.l

sub_0B384:
  0B384  jmp      sub_12F14.l

sub_0B38A:
  0B38A  jmp      sub_140DC.l

sub_0B390:
  0B390  jmp      sub_14266.l

sub_0B396:
  0B396  jmp      sub_12FB4.l

sub_0B39C:
  0B39C  jmp      sub_14318.l

obj_55_souther:
  0B3A2  jmp      sub_15E70.l

obj_56_antonio:
  0B3A8  jmp      sub_16CE4.l

obj_57_bongo:
  0B3AE  jmp      sub_174E0.l

obj_58_onihime_e_yasha:
  0B3B4  jmp      sub_158C4.l

sub_0B3BA:
  0B3BA  jmp      sub_101C8.l

sub_0B3C0:
  0B3C0  jmp      sub_100B6.l

staff_monta:
  0B3C6  jsr      sub_07FB8.l
  0B3CC  jsr      sub_3F284.l
  0B3D2  move.l   #$2e2d2c2b, d0
  0B3D8  jsr      arte_carrega(pc)
  0B3DC  move.l   #$302f, d0
  0B3E2  jsr      arte_carrega(pc)
  0B3E6  moveq    #$0, d7
  0B3E8  jsr      cena_kosinski_carrega(pc)
  0B3EC  moveq    #$d, d7
  0B3EE  jsr      cena_kosinski_carrega(pc)
  0B3F2  lea.l    $ff0000.l, a1
  0B3F8  lea.l    $c00000.l, a2
  0B3FE  moveq    #$b, d7
loc_0B400:
  0B400  jsr      sub_10496.l
  0B406  dbra     d7, loc_0B400
  0B40A  lea.l    $ff0620.l, a1
  0B410  moveq    #$0, d1
  0B412  moveq    #$b, d7
loc_0B414:
  0B414  jsr      sub_103D0.l
  0B41A  dbra     d7, loc_0B414
  0B41E  moveq    #$1, d0
  0B420  jsr      sub_3F65E.l
  0B426  move.b   #$3, $fa0e.w
  0B42C  rts      
