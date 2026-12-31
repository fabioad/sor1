; Avanco da animacao, tabela de duracoes, escolha da animacao, montagem dos sprites e DMA dos jogadores
; ROM 0x039C6-0x03B89, 0x0B196-0x0B20D, 0x0AF46-0x0B185, 0x1A0B4-0x1A15F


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

; 30_dma_jogadores_e_tabelas: DMA dos quadros e tabelas (caixas, ondas, paletas)
; ROM 0x1A0B4 a 0x1C5FF
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


jogadores_dma:
  1A0B4  lea.l    jogador1.w, a1
  1A0B8  move.l   #$70000082, d7
  1A0BE  move.l   #$74000082, d6
  1A0C4  bsr.b    sub_1A0D6
  1A0C6  lea.l    jogador2.w, a1
  1A0CA  move.l   #$78000082, d7
  1A0D0  move.l   #$7c000082, d6

sub_1A0D6:
  1A0D6  tst.b    $51(a1)
  1A0DA  beq.w    loc_1A164
  1A0DE  move.b   #$0, $51(a1)
  1A0E4  moveq    #$0, d0
  1A0E6  move.b   $52(a1), d0
  1A0EA  beq.b    loc_1A124
  1A0EC  add.w    d0, d0
  1A0EE  move.w   d0, d1
  1A0F0  add.w    d0, d0
  1A0F2  add.w    d1, d0
  1A0F4  lea.l    tab_dma_segmento1.l, a5
  1A0FA  move.w   #$100, $a11100.l
  1A102  move.l   #$93209402, (a0)
  1A108  move.l   (a5, d0.w), (a0)
  1A10C  move.w   $4(a5, d0.w), (a0)
  1A110  move.l   d7, $fc00.w
  1A114  move.w   $fc00.w, (a0)
  1A118  move.w   $fc02.w, (a0)
  1A11C  move.w   #$0, $a11100.l
loc_1A124:
  1A124  moveq    #$0, d0
  1A126  move.b   $53(a1), d0
  1A12A  beq.b    loc_1A164
  1A12C  add.w    d0, d0
  1A12E  move.w   d0, d1
  1A130  add.w    d0, d0
  1A132  add.w    d1, d0
  1A134  lea.l    tab_dma_segmento2.l, a5
  1A13A  move.w   #$100, $a11100.l
  1A142  move.l   #$93009402, (a0)
  1A148  move.l   (a5, d0.w), (a0)
  1A14C  move.w   $4(a5, d0.w), (a0)
  1A150  move.l   d6, $fc00.w
  1A154  move.w   $fc00.w, (a0)
  1A158  move.w   $fc02.w, (a0)
  1A15C  move.w   #$0, $a11100.l
