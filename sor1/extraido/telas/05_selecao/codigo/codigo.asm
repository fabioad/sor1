; Tela 05_selecao: rotinas usadas so por ela
; 27 blocos; as rotinas compartilhadas estao em rotinas_compartilhadas.txt e em disasm/asm


; ==== 0x00FE2  ====

sub_00FE2:
  00FE2  jmp      sub_0B1D6.l

; ==== 0x01634 selecao_monta ====

selecao_monta:
  01634  lea.l    $ff0000.l, a1
  0163A  move.w   #$1f9, d7
  0163E  moveq    #$0, d1
loc_01640:
  01640  jsr      sub_103D0.l
  01646  dbra     d7, loc_01640
  0164A  move.w   #$12c, $f900.w
  01650  move.w   #$1, modo_vblank.w
  01656  move.w   #$40, passos_fade.w
  0165C  lea.l    $71f30.l, a6
  01662  jsr      paleta_carrega_alvo.l
  01668  move.b   #$6, jogador1.w
  0166E  move.w   #$0, $b858.w
  01674  move.w   #$20, $b810.w
  0167A  lea.l    $1708(pc), a6
  0167E  cmpi.b   #$3, jogadores_ativos.w
  01684  bne.b    loc_0169C
  01686  move.b   #$6, jogador2.w
  0168C  move.w   #$2, $b8d8.w
  01692  move.w   #$e0, $b890.w
  01698  lea.l    $1706(pc), a6
loc_0169C:
  0169C  jsr      paleta_carrega_alvo.l
  016A2  move.b   #$7, objetos.w
  016A8  move.b   #$1, $b950.w
  016AE  move.b   #$7, $b980.w
  016B4  move.b   #$0, $b9d0.w
  016BA  move.b   #$7, $ba00.w
  016C0  move.b   #$2, $ba50.w
  016C6  move.l   #$352003, d0
  016CC  jsr      arte_carrega.l
  016D2  lea.l    $71c6c.l, a0
  016D8  lea.l    $ff8000.l, a1
  016DE  jsr      kosinski.l
  016E4  moveq    #$4, d0
  016E6  jsr      mapa_cru_carrega.l
  016EC  move.l   #$14131211, d0
  016F2  jsr      mapa_bytes_carrega.l
  016F8  move.l   #$1615, d0
  016FE  jsr      mapa_bytes_carrega.l
  01704  rts      

; ==== 0x0170A selecao_executa ====

selecao_executa:
  0170A  lea.l    $171a(pc), a1
  0170E  move.w   $f904.w, d0
  01712  move.w   (a1, d0.w), d0
  01716  jmp      (a1, d0.w)
tab_0171A:
  0171A  dc.w     sub_01726, sub_01738, sub_0175A, sub_01788
  01722  dc.w     sub_01794, sub_017A2

; ==== 0x01726  ====

sub_01726:
  01726  moveq    #$8a, d7   ; som 8A
  01728  jsr      som_toca.l
  0172E  addq.w   #$2, $f904.w
  01732  jmp      objetos_executa_jogo.l

; ==== 0x01738  ====

sub_01738:
  01738  jsr      fade_para_alvo.l
  0173E  bne.b    loc_01758
  01740  addq.w   #$2, $f904.w
  01744  move.b   #$1, $b95c.w
  0174A  cmpi.b   #$3, jogadores_ativos.w
  01750  bne.b    loc_01758
  01752  move.b   #$1, $ba5c.w
loc_01758:
  01758  rts      

; ==== 0x0175A  ====

sub_0175A:
  0175A  jsr      sub_017DA(pc)
  0175E  jsr      objetos_executa_jogo.l
  01764  moveq    #$1, d0
  01766  cmpi.b   #$1, jogadores_ativos.w
  0176C  beq.b    loc_01770
  0176E  moveq    #$2, d0
loc_01770:
  01770  cmp.w    $f908.w, d0
  01774  bne.b    loc_01786
  01776  addq.w   #$2, $f904.w
  0177A  move.w   #$40, passos_fade.w
  01780  move.w   #$12, $f90a.w
loc_01786:
  01786  rts      

; ==== 0x01788  ====

sub_01788:
  01788  subq.w   #$1, $f90a.w
  0178C  bne.b    loc_01792
  0178E  addq.w   #$2, $f904.w
loc_01792:
  01792  rts      

; ==== 0x01794  ====

sub_01794:
  01794  jsr      fade_para_preto.l
  0179A  bne.b    loc_017A0
  0179C  addq.w   #$2, $f904.w
loc_017A0:
  017A0  rts      

; ==== 0x017A2  ====

sub_017A2:
  017A2  moveq    #$3, d0
  017A4  move.w   d0, $ff1a.w
  017A8  move.w   d0, $ff1c.w
  017AC  move.w   $ffca.w, d0
  017B0  add.w    d0, d0
  017B2  addq.w   #$1, d0
  017B4  move.b   d0, vidas_p1.w
  017B8  move.b   d0, vidas_p2.w
  017BC  clr.b    $ff22.w
  017C0  clr.b    $ff25.w
  017C4  clr.b    especiais_p1.w
  017C8  clr.b    especiais_p2.w
  017CC  move.w   #$28, modo.w
  017D2  moveq    #$e1, d7   ; som E1
  017D4  jmp      som_toca.l

; ==== 0x017DA  ====

sub_017DA:
  017DA  subq.w   #$1, $f900.w
  017DE  bne.b    loc_017FE
  017E0  move.w   #$8, d0
  017E4  bchg.b   #$0, $f903.w
  017EA  beq.b    loc_017F0
  017EC  move.w   #$12c, d0
loc_017F0:
  017F0  move.w   d0, $f900.w
  017F4  move.w   $f902.w, d0
  017F8  move.b   $1800(pc, d0.w), $f906.w
loc_017FE:
  017FE  rts      
  01800  dc.b     06 07

; ==== 0x018D4  ====

sub_018D4:
  018D4  lea.l    controle1_segura.w, a1
  018D8  cmpa.w   #$b800, a0
  018DC  beq.b    loc_018E2
  018DE  lea.l    controle2_segura.w, a1
loc_018E2:
  018E2  move.w   $54(a0), d0
  018E6  or.w     (a1), d0
  018E8  move.w   d0, $54(a0)
  018EC  lea.l    $18f6(pc), a1
  018F0  jmp      estado_despacha.l
tab_018F6:
  018F6  dc.w     sub_018FA, sub_01916

; ==== 0x018FA  ====

sub_018FA:
  018FA  move.w   #$a, $18(a0)
  01900  moveq    #$0, d1
  01902  lea.l    $71efc.l, a1
  01908  cmpa.w   #$b800, a0
  0190C  beq.w    sub_00FE2
  01910  jmp      sub_0B1DA.l

; ==== 0x01916  ====

sub_01916:
  01916  move.b   $5a(a0), d0
  0191A  bne.w    loc_019BA
  0191E  move.b   $55(a0), d6
  01922  beq.w    loc_019BA
  01926  andi.b   #$f0, d6
  0192A  bne.w    loc_019BC
  0192E  move.b   $55(a0), d6
  01932  lea.l    $19e4(pc), a2
  01936  andi.b   #$8, d6
  0193A  bne.b    loc_01940
  0193C  lea.l    $19ea(pc), a2
loc_01940:
  01940  move.w   $58(a0), d0
  01944  add.w    d0, d0
  01946  move.w   (a2, d0.w), d1
  0194A  cmpi.b   #$1, jogadores_ativos.w
  01950  beq.b    loc_0196E
  01952  lea.l    jogador1.w, a3
  01956  cmpa.w   #$b800, a0
  0195A  bne.b    loc_01960
  0195C  lea.l    jogador2.w, a3
loc_01960:
  01960  move.w   $58(a3), d2
  01964  eor.w    d1, d2
  01966  bne.b    loc_0196E
  01968  add.w    d1, d1
  0196A  move.w   (a2, d1.w), d1
loc_0196E:
  0196E  move.w   d1, $58(a0)
  01972  move.w   d0, d2
  01974  add.w    d2, d2
  01976  lea.l    $1a02(pc), a1
  0197A  movea.l  (a1, d2.w), a1
  0197E  clr.b    $5c(a1)
  01982  lsl.w    #$2, d1
  01984  lea.l    $1a02(pc), a1
  01988  movea.l  (a1, d1.w), a1
  0198C  move.b   #$1, $5c(a1)
  01992  lea.l    $19f0(pc, d0.w), a6
  01996  jsr      paleta_carrega.l
  0199C  move.w   $58(a0), d0
  019A0  add.w    d0, d0
  019A2  move.w   $19fc(pc, d0.w), $10(a0)
  019A8  lea.l    $19f6(pc, d0.w), a6
  019AC  jsr      paleta_carrega.l
  019B2  moveq    #$b9, d7   ; som B9
  019B4  jmp      som_toca.l
loc_019BA:
  019BA  rts      
loc_019BC:
  019BC  move.b   #$1, $5a(a0)
  019C2  addq.w   #$1, $f908.w
  019C6  lea.l    personagem_p1.w, a2
  019CA  cmpa.w   #$b800, a0
  019CE  beq.b    loc_019D4
  019D0  lea.l    personagem_p2.w, a2
loc_019D4:
  019D4  move.w   $58(a0), d0
  019D8  move.b   $1a0e(pc, d0.w), (a2)
  019DC  moveq    #$ba, d7   ; som BA
  019DE  jmp      som_toca.l
  019E4  dc.b     00 01 00 02 00 00 00 02 00 00 00 01 ED DD ED CD
  019F4  dc.b     EC DD E3 DF ED 45 E2 3D 00 20 00 80 00 E0 00 FF
  01A04  dc.b     B9 00 00 FF B9 80 00 FF BA 00 01 00 02 00

; ==== 0x01A12  ====

sub_01A12:
  01A12  jsr      sub_01BDC(pc)
  01A16  lea.l    $1a20(pc), a1
  01A1A  jmp      estado_despacha.l
tab_01A20:
  01A20  dc.w     sub_01A44, sub_01A44, sub_01AAE, sub_01AAE
  01A28  dc.w     sub_01ACA, sub_01ACA, sub_01AF6, sub_01AF6
  01A30  dc.w     sub_01AF6, sub_01AF6, sub_01AF6, sub_01AF6
  01A38  dc.w     sub_01B34, sub_01B34, sub_01BB4, sub_01BB4
  01A40  dc.w     sub_01BC2, sub_01BC2

; ==== 0x01A44  ====

sub_01A44:
  01A44  moveq    #$0, d6
  01A46  move.b   $50(a0), d6
  01A4A  lsl.w    #$2, d6
  01A4C  movea.l  $1a8a(pc, d6.w), a1
  01A50  add.w    d6, d6
  01A52  move.w   $1a9c(pc, d6.w), d1
  01A56  move.w   $1a96(pc, d6.w), $10(a0)
  01A5C  move.w   $1a98(pc, d6.w), $14(a0)
  01A62  move.w   $1a9a(pc, d6.w), $18(a0)
  01A68  addq.b   #$1, $30(a0)
  01A6C  move.b   #$1, $51(a0)
  01A72  cmpi.b   #$1, $50(a0)
  01A78  bne.b    loc_01A80
  01A7A  jsr      sub_00FE2(pc)
  01A7E  bra.b    sub_01A86
loc_01A80:
  01A80  jsr      sub_0B1DA.l

; ==== 0x01A86  ====

sub_01A86:
  01A86  jmp      anim_duracao_le(pc)
  01A8A  dc.b     00 04 9A E0 00 05 3E FE 00 05 E9 0A 00 B0 00 20
  01A9A  dc.b     00 C0 00 40 00 30 00 20 00 C0 00 00 01 18 00 20
  01AAA  dc.b     00 C0 01 00

; ==== 0x01AAE  ====

sub_01AAE:
  01AAE  subq.b   #$1, $d(a0)
  01AB2  bne.b    loc_01AC8
  01AB4  addq.b   #$2, $30(a0)
  01AB8  moveq    #$4, d0
  01ABA  cmpi.b   #$1, $50(a0)
  01AC0  beq.b    loc_01AC4
  01AC2  moveq    #$6, d0
loc_01AC4:
  01AC4  jmp      jogador_anim(pc)
loc_01AC8:
  01AC8  rts      

; ==== 0x01ACA  ====

sub_01ACA:
  01ACA  jsr      anim_avanca(pc)
  01ACE  moveq    #$2, d0
  01AD0  cmpi.b   #$1, $50(a0)
  01AD6  bne.b    loc_01ADA
  01AD8  moveq    #$b, d0
loc_01ADA:
  01ADA  cmp.b    $a(a0), d0
  01ADE  bne.b    loc_01AF4
  01AE0  subq.b   #$2, $30(a0)
  01AE4  moveq    #$0, d0
  01AE6  cmpi.b   #$1, $50(a0)
  01AEC  beq.b    loc_01AF0
  01AEE  moveq    #$2, d0
loc_01AF0:
  01AF0  jmp      jogador_anim(pc)
loc_01AF4:
  01AF4  rts      

; ==== 0x01AF6  ====

sub_01AF6:
  01AF6  jsr      anim_avanca(pc)
  01AFA  moveq    #$3, d0
  01AFC  cmpi.b   #$1, $50(a0)
  01B02  bne.b    loc_01B0E
  01B04  cmpi.b   #$a, $30(a0)
  01B0A  bcs.b    loc_01B0E
  01B0C  moveq    #$6, d0
loc_01B0E:
  01B0E  cmp.b    $a(a0), d0
  01B12  bne.b    loc_01B32
  01B14  moveq    #$a6, d7   ; som A6
  01B16  jsr      som_toca.l
  01B1C  addq.b   #$2, $30(a0)
  01B20  move.w   $8(a0), d0
  01B24  cmpi.b   #$a, $30(a0)
  01B2A  bcs.b    loc_01B2E
  01B2C  addq.w   #$4, d0
loc_01B2E:
  01B2E  jmp      jogador_anim(pc)
loc_01B32:
  01B32  rts      

; ==== 0x01B34  ====

sub_01B34:
  01B34  jsr      anim_avanca(pc)
  01B38  cmpi.b   #$2, $50(a0)
  01B3E  beq.b    loc_01B70
loc_01B40:
  01B40  moveq    #$0, d0
  01B42  move.b   $50(a0), d0
  01B46  move.b   $1b6c(pc, d0.w), d0
  01B4A  cmp.b    $a(a0), d0
  01B4E  bne.b    loc_01B6A
  01B50  move.w   #$12, $5e(a0)
  01B56  addq.b   #$2, $30(a0)
  01B5A  moveq    #$0, d0
  01B5C  cmpi.b   #$1, $50(a0)
  01B62  beq.b    loc_01B66
  01B64  moveq    #$2, d0
loc_01B66:
  01B66  jmp      jogador_anim(pc)
loc_01B6A:
  01B6A  rts      
  01B6C  dc.b     04 04 05 00
loc_01B70:
  01B70  cmpi.b   #$3, $a(a0)
  01B76  bcs.b    loc_01B40
  01B78  tst.l    $24(a0)
  01B7C  bne.b    loc_01B86
  01B7E  move.l   #$fff90000, $24(a0)
loc_01B86:
  01B86  jsr      objeto_move.l
  01B8C  cmpi.w   #$c0, $18(a0)
  01B92  bcs.w    sub_038AE
  01B96  clr.l    $24(a0)
  01B9A  move.w   #$c0, $18(a0)
  01BA0  move.b   #$10, $30(a0)
  01BA6  moveq    #$e, d0
  01BA8  jsr      jogador_anim(pc)
  01BAC  moveq    #$a1, d7   ; som A1
  01BAE  jmp      som_toca.l

; ==== 0x01BB4  ====

sub_01BB4:
  01BB4  subq.w   #$1, $5e(a0)
  01BB8  bne.b    loc_01BC0
  01BBA  move.b   #$2, $30(a0)
loc_01BC0:
  01BC0  rts      

; ==== 0x01BC2  ====

sub_01BC2:
  01BC2  subq.b   #$1, $d(a0)
  01BC6  bne.b    loc_01BDA
  01BC8  move.w   #$12, $5e(a0)
  01BCE  move.b   #$e, $30(a0)
  01BD4  moveq    #$2, d0
  01BD6  jmp      jogador_anim(pc)
loc_01BDA:
  01BDA  rts      

; ==== 0x01BDC  ====

sub_01BDC:
  01BDC  cmpi.b   #$6, $30(a0)
  01BE2  bcc.b    loc_01C08
  01BE4  tst.b    $5c(a0)
  01BE8  beq.b    loc_01C2C
  01BEA  move.b   #$6, $30(a0)
  01BF0  moveq    #$18, d0
  01BF2  cmpi.b   #$1, $50(a0)
  01BF8  beq.b    sub_01BFC
  01BFA  addq.w   #$2, d0

; ==== 0x01BFC  ====

sub_01BFC:
  01BFC  jsr      jogador_anim(pc)
  01C00  moveq    #$a6, d7   ; som A6
  01C02  jmp      som_toca.l
loc_01C08:
  01C08  tst.b    $5c(a0)
  01C0C  bne.b    loc_01C2C
  01C0E  clr.l    $24(a0)
  01C12  move.w   #$c0, $18(a0)
  01C18  move.b   #$2, $30(a0)
  01C1E  moveq    #$0, d0
  01C20  cmpi.b   #$1, $50(a0)
  01C26  beq.b    sub_01BFC
  01C28  addq.w   #$2, d0
  01C2A  bra.b    sub_01BFC
loc_01C2C:
  01C2C  rts      

; ==== 0x01C2E jogador_anim ====

jogador_anim:
  01C2E  movea.l  $4(a0), a1
  01C32  jsr      anim_define_mesmo_mapa.l
  01C38  jsr      anim_duracao_le(pc)
  01C3C  move.b   #$1, $51(a0)
  01C42  rts      

; ==== 0x0927C selecao_init ====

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

; ==== 0x092A8 selecao_loop ====

selecao_loop:
  092A8  jmp      selecao_executa(pc)
