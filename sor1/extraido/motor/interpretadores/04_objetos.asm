; Lista de objetos, despacho por estado e tabela de IDs
; ROM 0x0AD8E-0x0AF45, 0x0B186-0x0B195, 0x0B20E-0x0B3C5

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


estado_despacha:
  0B186  moveq    #$0, d0
  0B188  move.b   $30(a0), d0
  0B18C  add.w    d0, d0
  0B18E  move.w   (a1, d0.w), d0
  0B192  movea.l  d0, a1
  0B194  jmp      (a1)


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
