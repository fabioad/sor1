; Tela 06_round_start: rotinas usadas so por ela
; 42 blocos; as rotinas compartilhadas estao em rotinas_compartilhadas.txt e em disasm/asm


; ==== 0x00E5C fase_carrega_posicoes_inimigos ====

fase_carrega_posicoes_inimigos:
  00E5C  lea.l    $ff6800.l, a4
  00E62  lea.l    tab_posicoes_inimigos.l, a0
  00E68  move.w   fase.w, d0
  00E6C  add.w    d0, d0
  00E6E  adda.w   (a0, d0.w), a0
  00E72  moveq    #$0, d0
  00E74  jsr      nemesis_para_ram(pc)
  00E78  move.w   #$1, $fb5a.w
  00E7E  tst.b    script_flag.w
  00E82  bne.b    loc_00E8A
  00E84  move.w   $ffc6.w, $fb5a.w
loc_00E8A:
  00E8A  cmpi.b   #$3, $ff38.w
  00E90  beq.b    loc_00E98
  00E92  move.b   jogadores_ativos.w, $ff38.w
loc_00E98:
  00E98  lea.l    tab_ondas.l, a1
  00E9E  move.w   fase.w, d0
  00EA2  add.w    d0, d0
  00EA4  adda.w   (a1, d0.w), a1
  00EA8  move.w   cena.w, d0
  00EAC  add.w    d0, d0
  00EAE  adda.w   (a1, d0.w), a1
  00EB2  move.l   (a1)+, $fc14.w
  00EB6  move.w   (a1)+, d0
  00EB8  lea.l    $1c1bc.l, a2
  00EBE  move.w   (a2, d0.w), $fb20.w
  00EC4  move.w   $2(a2, d0.w), $fb12.w
  00ECA  lea.l    paleta_carrega_alvo.l, a5
  00ED0  jsr      sub_00F46(pc)
  00ED4  jsr      ondas_le_registro_B(pc)
  00ED8  move.w   $fb20.w, d2
  00EDC  add.b    d2, $fb12.w
  00EE0  jsr      ondas_le_registro_B(pc)
  00EE4  add.b    d2, $fb12.w
  00EE8  jsr      ondas_le_registro_B(pc)
  00EEC  add.b    d2, $fb12.w
  00EF0  cmpi.w   #$2, fase.w
  00EF6  bne.b    loc_00F18
  00EF8  jsr      sub_00E46(pc)
  00EFC  move.b   #$4e, $0(a1)
  00F02  move.w   #$288, $10(a1)
  00F08  jsr      sub_00E46(pc)
  00F0C  move.b   #$4e, $0(a1)
  00F12  move.w   #$2b8, $10(a1)
loc_00F18:
  00F18  cmpi.w   #$6, fase.w
  00F1E  bne.b    loc_00F36
  00F20  moveq    #$3, d7
  00F22  moveq    #$53, d0
  00F24  lea.l    objetos.w, a1
loc_00F28:
  00F28  move.b   d0, $0(a1)
  00F2C  subq.b   #$1, d0
  00F2E  lea.l    $80(a1), a1
  00F32  dbra     d7, loc_00F28
loc_00F36:
  00F36  move.w   #$12, onda_estado.w
  00F3C  bset.b   #$2, onda_estado.w
  00F42  jmp      sub_00D70(pc)

; ==== 0x106EA fase_init ====

fase_init:
  106EA  move.w   $ff48.w, $c00004.l
  106F2  move.w   #$2500, sr
  106F6  jsr      sub_07FB8.l
  106FC  lea.l    $ff0000.l, a1
  10702  move.w   #$1f9, d7
  10706  moveq    #$0, d1
loc_10708:
  10708  jsr      sub_103D0(pc)
  1070C  dbra     d7, loc_10708
  10710  clr.w    modo_vblank.w
  10714  clr.w    cena.w
  10718  move.w   #$5a, tempo_divisor.w
  1071E  move.b   #$1, fade_entrada.w
  10724  move.w   #$40, passos_fade.w
  1072A  move.b   #$1, $fa04.w
  10730  jsr      sub_195F6.l
  10736  jsr      som_driver_carrega(pc)
  1073A  jsr      sub_119AC(pc)
  1073E  jsr      fase_carrega.l
  10744  jsr      hud_monta(pc)
  10748  jsr      ciclo_paleta_init(pc)
  1074C  jsr      sombra_paleta_monta(pc)
  10750  jsr      fase_arte_extra(pc)
  10754  jsr      fase_carrega_posicoes_inimigos.l
  1075A  jsr      sub_112C0(pc)
  1075E  jsr      sub_10526(pc)
  10762  move.w   $ff46.w, $c00004.l
  1076A  move.w   #$2700, sr
  1076E  addq.w   #$2, modo.w
  10772  jsr      sub_107F2(pc)
  10776  jsr      objetos_executa_jogo(pc)
  1077A  bra.b    sub_10780

; ==== 0x1077C fase_roundstart_loop ====

fase_roundstart_loop:
  1077C  jmp      sub_11A50(pc)

; ==== 0x10780  ====

sub_10780:
  10780  moveq    #$15, d7
  10782  moveq    #$b, d6
  10784  lea.l    $1079a(pc), a3
  10788  jsr      texto_sprites_grandes(pc)
  1078C  subi.b   #$b, sprites_restantes.w
  10792  addi.b   #$b, sprite_link.w
  10798  rts      
  1079A  dc.b     00 D8 05 03 86 B6 00 30 00 D8 05 04 86 AE 00 40
  107AA  dc.b     00 D8 05 05 87 F8 00 50 00 D8 05 06 86 96 00 60
  107BA  dc.b     00 D8 05 07 86 92 00 70 00 4C 01 08 86 FE 01 1C
  107CA  dc.b     00 D8 05 09 86 BA 01 C0 00 D8 05 0A 87 F4 01 D0
  107DA  dc.b     00 D8 05 0B 86 9A 01 E0 00 D8 05 0C 86 B6 01 F0
  107EA  dc.b     00 D8 05 0D 87 F4 02 00

; ==== 0x107F2  ====

sub_107F2:
  107F2  btst.b   #$0, jogadores_ativos.w
  107F8  beq.b    loc_10818
  107FA  move.b   personagem_p1.w, $b850.w
  10800  move.b   #$1, jogador1.w
  10806  move.b   #$2, especiais_p1.w
  1080C  bset.b   #$2, $b859.w
  10812  bset.b   #$3, $b84b.w
loc_10818:
  10818  btst.b   #$1, jogadores_ativos.w
  1081E  beq.b    loc_1083E
  10820  move.b   personagem_p2.w, $b8d0.w
  10826  move.b   #$1, jogador2.w
  1082C  move.b   #$2, especiais_p2.w
  10832  bset.b   #$2, $b8d9.w
  10838  bset.b   #$3, $b8cb.w
loc_1083E:
  1083E  rts      

; ==== 0x10840 jogo_init ====

jogo_init:
  10840  tst.b    demo.w
  10844  beq.b    loc_10868
  10846  jsr      fase_init(pc)
  1084A  jsr      sub_107F2(pc)
  1084E  jsr      musica_fase_toca(pc)
  10852  lea.l    $1caec.l, a0
  10858  lea.l    $ff7000.l, a1
  1085E  jsr      kosinski.l
  10864  subq.w   #$2, modo.w
loc_10868:
  10868  move.w   #$40, passos_fade.w
  1086E  move.w   #$5a, tempo_divisor.w
  10874  addq.w   #$2, modo.w
  10878  rts      

; ==== 0x11090  ====

sub_11090:
  11090  move.l   $110a8(pc), (a2)
  11094  move.l   $110a8(pc), (a2)
  11098  move.l   $110a8(pc), (a2)
  1109C  move.l   d1, (a2)
  1109E  move.l   d1, (a2)
  110A0  move.l   d1, (a2)
  110A2  move.l   d1, (a2)
  110A4  move.l   d1, (a2)
  110A6  rts      

; ==== 0x110AC hud_monta ====

hud_monta:
  110AC  move.w   fase.w, d0
  110B0  addi.w   #$c, d0
  110B4  jsr      arte_carrega(pc)
  110B8  move.l   #$34210403, d0
  110BE  jsr      arte_carrega(pc)
  110C2  move.l   #$3836, d0
  110C8  jsr      arte_carrega(pc)
  110CC  move.l   #$502, d0
  110D2  jsr      mapa_enigma_carrega(pc)
  110D6  moveq    #$2, d0
  110D8  jsr      mapa_cru_carrega.l
  110DE  tst.w    fase.w
  110E2  beq.b    loc_110EA
  110E4  moveq    #$39, d0
  110E6  jsr      arte_carrega(pc)
loc_110EA:
  110EA  lea.l    $ff80f8.l, a1
  110F0  lea.l    $ff60a8.l, a2
  110F6  jsr      sub_1046C(pc)
  110FA  move.b   #$8, $fa21.w
  11100  move.b   #$8, $fa23.w
  11106  move.b   #$8, $fa25.w
  1110C  clr.b    $fa22.w
  11110  lea.l    $ff8058.l, a1
  11116  lea.l    $ff6008.l, a2
  1111C  jsr      sub_10454(pc)
  11120  jsr      sub_10484(pc)
  11124  move.w   #$9204, $c00004.l
  1112C  lea.l    $6f2f0.l, a6
  11132  jsr      paleta_carrega_alvo(pc)
  11136  move.l   #$50800003, $ff6000.l
  11140  move.w   #$27, $ff6004.l
  11148  move.w   #$2, $ff6006.l
  11150  moveq    #$10, d7
  11152  jsr      sub_10CA8(pc)
  11156  lea.l    $c00000.l, a2
  1115C  move.l   #$5f400003, $c00004.l
  11166  move.l   #$33333333, d1
  1116C  jsr      sub_11090(pc)
  11170  move.l   #$eeeeeeee, d1
  11176  jsr      sub_11090(pc)
  1117A  move.l   #$57c00003, $c00004.l
  11184  moveq    #$ff, d1
  11186  jsr      sub_11090(pc)
  1118A  move.l   #$7e400003, $c00004.l
  11194  move.l   #$11111111, d1
  1119A  jmp      sub_11090(pc)

; ==== 0x1119E ciclo_paleta_init ====

ciclo_paleta_init:
  1119E  lea.l    $ee00.w, a5
  111A2  lea.l    tab_ciclos_paleta.l, a3
  111A8  lea.l    $ee40.w, a4
  111AC  move.w   fase.w, d0
  111B0  add.w    d0, d0
  111B2  move.w   (a3, d0.w), d0
  111B6  adda.l   d0, a3
  111B8  moveq    #$0, d4

; ==== 0x111BA  ====

sub_111BA:
  111BA  tst.w    (a3, d4.w)
  111BE  bmi.b    loc_1120C
  111C0  movea.l  a3, a6
  111C2  move.w   (a6, d4.w), d0
  111C6  adda.l   d0, a6
  111C8  move.w   #$1, (a5)+
  111CC  move.w   (a6)+, d0
  111CE  move.w   d0, (a5)+
  111D0  move.w   d0, (a5)+
  111D2  move.w   #$0, (a5)+
  111D6  move.w   (a6)+, (a5)+
  111D8  move.w   a4, (a5)+
  111DA  move.w   (a6)+, (a5)+
loc_111DC:
  111DC  move.w   (a6), d0
  111DE  andi.w   #$10, d0
  111E2  move.w   (a6), d1
  111E4  rol.w    #$4, d1
  111E6  andi.w   #$f, d1
  111EA  or.w     d1, d0
  111EC  move.w   (a6), d1
  111EE  andi.w   #$100, d1
  111F2  lsr.w    #$3, d1
  111F4  or.w     d1, d0
  111F6  add.w    d0, d0
  111F8  move.w   (a6)+, d2
  111FA  move.w   d2, d1
  111FC  andi.w   #$eee, d1
  11200  move.w   d0, (a4)+
  11202  move.w   d1, (a4)+
  11204  lsr.w    #$1, d2
  11206  bcc.b    loc_111DC
  11208  addq.w   #$2, d4
  1120A  bra.b    sub_111BA
loc_1120C:
  1120C  clr.w    (a5)
  1120E  rts      

; ==== 0x112C0  ====

sub_112C0:
  112C0  cmpi.w   #$2, fase.w
  112C6  beq.b    loc_112CE
  112C8  clr.b    $fa0c.w
  112CC  rts      
loc_112CE:
  112CE  move.b   #$1, $fa0c.w
  112D4  move.w   #$505, $fa0a.w
  112DA  clr.w    $fb1a.w
  112DE  moveq    #$0, d0
  112E0  lea.l    $65976.l, a0
  112E6  lea.l    $ff8000.l, a1
  112EC  jmp      enigma.l

; ==== 0x119AC  ====

sub_119AC:
  119AC  tst.b    demo.w
  119B0  beq.w    loc_11A1E
  119B4  lea.l    $389a0.l, a0
  119BA  lea.l    $ff7000.l, a1
  119C0  jsr      kosinski.l
  119C6  lea.l    $c00000.l, a2
  119CC  lea.l    $11a20(pc), a3
  119D0  lea.l    $ff7000.l, a4
  119D6  move.l   #$54000003, $c00004.l

; ==== 0x119E0  ====

sub_119E0:
  119E0  moveq    #$0, d0
  119E2  move.b   (a3)+, d0
  119E4  cmpi.b   #$ff, d0
  119E8  beq.b    loc_119F6
  119EA  lsl.w    #$5, d0
  119EC  lea.l    (a4, d0.w), a1
  119F0  jsr      sub_104C6(pc)
  119F4  bra.b    sub_119E0
loc_119F6:
  119F6  move.b   #$3e, $d100.w
  119FC  clr.b    personagem_p1.w
  11A00  move.b   #$2, personagem_p2.w
  11A06  move.b   #$3, vidas_p1.w
  11A0C  move.b   #$3, vidas_p2.w
  11A12  move.w   #$384, $fb52.w
  11A18  ori.b    #$3, jogadores_ativos.w
loc_11A1E:
  11A1E  rts      
  11A20  dc.b     10 12 05 13 13 13 14 01 12 14 02 15 14 14 0F 0E
  11A30  dc.b     FF 00 01 02 00 00

; ==== 0x11A50  ====

sub_11A50:
  11A50  move.w   $fb48.w, d0
  11A54  move.w   $11a5c(pc, d0.w), d0
  11A58  jmp      $11a5c(pc, d0.w)
tab_11A5C:
  11A5C  dc.w     sub_11A68, sub_11A76, sub_11AB8, sub_11AC4
  11A64  dc.w     sub_11AB8, sub_11B04

; ==== 0x11A68  ====

sub_11A68:
  11A68  moveq    #$10, d6
  11A6A  jsr      sub_105CE(pc)
  11A6E  bne.b    loc_11A74
  11A70  addq.w   #$2, $fb48.w
loc_11A74:
  11A74  rts      

; ==== 0x11A76  ====

sub_11A76:
  11A76  lea.l    $da10.w, a1
  11A7A  moveq    #$4, d7
loc_11A7C:
  11A7C  addq.w   #$4, $6(a1)
  11A80  lea.l    $8(a1), a1
  11A84  dbra     d7, loc_11A7C
  11A88  addq.w   #$4, $0(a1)
  11A8C  lea.l    $8(a1), a1
  11A90  moveq    #$4, d7
loc_11A92:
  11A92  addi.w   #$fffc, $6(a1)
  11A98  lea.l    $8(a1), a1
  11A9C  dbra     d7, loc_11A92
  11AA0  cmpi.w   #$178, -$2(a1)
  11AA6  bcc.b    loc_11AB6
  11AA8  addq.w   #$2, $fb48.w
  11AAC  move.w   #$60, $fb4a.w
  11AB2  jmp      musica_fase_toca(pc)
loc_11AB6:
  11AB6  rts      

; ==== 0x11AB8  ====

sub_11AB8:
  11AB8  subq.w   #$1, $fb4a.w
  11ABC  bne.b    loc_11AC2
  11ABE  addq.w   #$2, $fb48.w
loc_11AC2:
  11AC2  rts      

; ==== 0x11AC4  ====

sub_11AC4:
  11AC4  lea.l    $da10.w, a1
  11AC8  moveq    #$4, d7
loc_11ACA:
  11ACA  addi.w   #$fffa, $6(a1)
  11AD0  lea.l    $8(a1), a1
  11AD4  dbra     d7, loc_11ACA
  11AD8  addi.w   #$fffa, $0(a1)
  11ADE  lea.l    $8(a1), a1
  11AE2  moveq    #$4, d7
loc_11AE4:
  11AE4  addq.w   #$6, $6(a1)
  11AE8  lea.l    $8(a1), a1
  11AEC  dbra     d7, loc_11AE4
  11AF0  cmpi.w   #$200, -$2(a1)
  11AF6  bcs.b    loc_11B02
  11AF8  addq.w   #$2, $fb48.w
  11AFC  move.w   #$30, $fb4a.w
loc_11B02:
  11B02  rts      

; ==== 0x11B04  ====

sub_11B04:
  11B04  move.w   #$40, passos_fade.w
  11B0A  move.w   #$14, modo.w
  11B10  rts      

; ==== 0x196A4 scroll_envia ====

scroll_envia:
  196A4  move.w   camera_A.w, d0
  196A8  add.w    d0, d0
  196AA  move.w   $196b2(pc, d0.w), d0
  196AE  jmp      $196b2(pc, d0.w)
tab_196B2:
  196B2  dc.w     sub_196CA, sub_197D8, sub_19758, sub_197D8
  196BA  dc.w     sub_196CA, sub_197D8, sub_19758, sub_197D8
  196C2  dc.w     sub_196CA, sub_197D8, sub_19758, sub_197D8

; ==== 0x196CA  ====

sub_196CA:
  196CA  cmpi.w   #$2, fase.w
  196D0  beq.w    sub_19758
  196D4  move.w   #$100, $a11100.l
  196DC  lea.l    $c00004.l, a6
  196E2  move.w   #$8f20, (a6)
  196E6  move.l   #$93209400, (a6)
  196EC  move.w   #$9500, (a6)
  196F0  move.w   #$96a8, (a6)
  196F4  move.w   #$977f, (a6)
  196F8  move.l   #$74000083, $fc00.w
  19700  move.w   $fc00.w, (a6)
  19704  move.w   $fc02.w, (a6)
  19708  move.w   #$8f02, (a6)
  1970C  move.w   #$0, $a11100.l
  19714  move.w   #$100, $a11100.l
  1971C  lea.l    $c00004.l, a6
  19722  move.w   #$8f20, (a6)
  19726  move.l   #$93209400, (a6)
  1972C  move.w   #$9500, (a6)
  19730  move.w   #$96aa, (a6)
  19734  move.w   #$977f, (a6)
  19738  move.l   #$74020083, $fc00.w
  19740  move.w   $fc00.w, (a6)
  19744  move.w   $fc02.w, (a6)
  19748  move.w   #$8f02, (a6)
  1974C  move.w   #$0, $a11100.l
  19754  jmp      sub_197D8(pc)

; ==== 0x19758  ====

sub_19758:
  19758  move.w   #$100, $a11100.l
  19760  lea.l    $c00004.l, a6
  19766  move.w   #$8f04, (a6)
  1976A  move.l   #$93009401, (a6)
  19770  move.w   #$9500, (a6)
  19774  move.w   #$96ad, (a6)
  19778  move.w   #$977f, (a6)
  1977C  move.l   #$74000083, $fc00.w
  19784  move.w   $fc00.w, (a6)
  19788  move.w   $fc02.w, (a6)
  1978C  move.w   #$8f02, (a6)
  19790  move.w   #$0, $a11100.l
  19798  move.w   #$100, $a11100.l
  197A0  lea.l    $c00004.l, a6
  197A6  move.w   #$8f04, (a6)
  197AA  move.l   #$93009401, (a6)
  197B0  move.w   #$9500, (a6)
  197B4  move.w   #$96ac, (a6)
  197B8  move.w   #$977f, (a6)
  197BC  move.l   #$74020083, $fc00.w
  197C4  move.w   $fc00.w, (a6)
  197C8  move.w   $fc02.w, (a6)
  197CC  move.w   #$8f02, (a6)
  197D0  move.w   #$0, $a11100.l

; ==== 0x197D8  ====

sub_197D8:
  197D8  move.w   #$80, d2
  197DC  move.w   #$efff, d3
  197E0  moveq    #$3, d4
  197E2  move.w   #$ff7f, d5
  197E6  lea.l    camera_A.w, a2
  197EA  lea.l    $ea00.w, a3
  197EE  lea.l    $ec40.w, a4
  197F2  bsr.b    sub_19800
  197F4  lea.l    camera_B.w, a2
  197F8  lea.l    $eb20.w, a3
  197FC  lea.l    $ece0.w, a4

; ==== 0x19800  ====

sub_19800:
  19800  move.w   (a4), d0
  19802  beq.b    sub_19818
  19804  clr.w    (a4)+
  19806  move.w   (a4)+, d7
loc_19808:
  19808  move.w   d0, (a0)
  1980A  move.w   d4, (a0)
  1980C  move.l   (a4)+, (a1)
  1980E  add.w    d2, d0
  19810  and.w    d3, d0
  19812  dbra     d7, loc_19808
  19816  bra.b    sub_19800

; ==== 0x19818  ====

sub_19818:
  19818  move.w   (a3), d0
  1981A  beq.b    loc_19846
  1981C  move.w   #$0, (a3)+
  19820  move.w   (a3)+, d7
  19822  beq.b    loc_19846
  19824  lea.l    $80(a3), a4
  19828  move.w   d0, d1
loc_1982A:
  1982A  move.w   d1, (a0)
  1982C  move.w   d4, (a0)
  1982E  move.l   (a3)+, (a1)
  19830  move.w   d1, d6
  19832  add.w    d2, d6
  19834  move.w   d6, (a0)
  19836  move.w   d4, (a0)
  19838  move.l   (a4)+, (a1)
  1983A  addq.w   #$4, d1
  1983C  and.w    d5, d1
  1983E  dbra     d7, loc_1982A
  19842  movea.l  a4, a3
  19844  bra.b    sub_19818
loc_19846:
  19846  rts      

; ==== 0x19848 fase_carrega ====

fase_carrega:
  19848  jsr      sub_0804C.l
  1984E  lea.l    $ff0000.l, a1
  19854  moveq    #$0, d1
  19856  move.w   #$7f, d7
loc_1985A:
  1985A  jsr      sub_103D0.l
  19860  dbra     d7, loc_1985A
  19864  lea.l    tab_fases.l, a2
  1986A  move.w   fase.w, d0
  1986E  add.w    d0, d0
  19870  lea.l    $199b6(pc), a1
  19874  move.w   (a1, d0.w), $c00004.l
  1987C  adda.w   (a2, d0.w), a2
  19880  moveq    #$1, d7
loc_19882:
  19882  move.l   (a2)+, $c00004.l
  19888  movea.l  (a2)+, a0
  1988A  movem.l  d7/a2, -(a7)
  1988E  lea.l    $ff8000.l, a1
  19894  jsr      kosinski.l
  1989A  lea.l    $ff8000.l, a1
  198A0  lea.l    $c00000.l, a2
  198A6  move.w   #$96, d7
loc_198AA:
  198AA  jsr      sub_10496.l
  198B0  dbra     d7, loc_198AA
  198B4  movem.l  (a7)+, d7/a2
  198B8  dbra     d7, loc_19882
  198BC  moveq    #$2, d7
  198BE  moveq    #$0, d0
  198C0  lea.l    $199aa(pc), a3
loc_198C4:
  198C4  movea.l  (a2)+, a0
  198C6  movea.l  (a3)+, a1
  198C8  movem.l  d7/a2-a3, -(a7)
  198CC  tst.w    d7
  198CE  beq.b    loc_198D8
  198D0  jsr      enigma.l
  198D6  bra.b    sub_198DE
loc_198D8:
  198D8  jsr      kosinski.l

; ==== 0x198DE  ====

sub_198DE:
  198DE  movem.l  (a7)+, d7/a2-a3
  198E2  dbra     d7, loc_198C4
  198E6  movea.l  (a2)+, a6
  198E8  movea.l  a2, a5
  198EA  jsr      paleta_carrega_alvo.l
  198F0  movea.l  a5, a2
  198F2  move.l   #$ff4000, $e032.w
  198FA  move.l   #$ff4800, $e132.w
  19902  lea.l    camera_A.w, a1
  19906  lea.l    $ff0000.l, a4
  1990C  bsr.b    sub_19922
  1990E  lea.l    camera_B.w, a1
  19912  lea.l    $ff2000.l, a4
  19918  bsr.b    sub_19922
  1991A  jsr      sub_19BD8(pc)
  1991E  jmp      fase_desenha_tela_inicial(pc)

; ==== 0x19922  ====

sub_19922:
  19922  move.l   a4, $2a(a1)
  19926  move.w   (a2)+, $2e(a1)
  1992A  move.w   (a2)+, $30(a1)
  1992E  move.w   (a2)+, d0
  19930  move.w   d0, $42(a1)
  19934  lsl.w    #$3, d0
  19936  cmpi.w   #$6, fase.w
  1993C  bne.b    loc_19946
  1993E  cmpa.w   #$e000, a1
  19942  bne.b    loc_19946
  19944  addq.w   #$8, d0
loc_19946:
  19946  move.w   $1998a(pc, d0.w), $26(a1)
  1994C  move.w   $1998c(pc, d0.w), $22(a1)
  19952  move.w   $1998e(pc, d0.w), $1e(a1)
  19958  move.w   $19990(pc, d0.w), $1a(a1)
  1995E  move.w   (a2)+, d0
  19960  move.w   d0, $2(a1)
  19964  move.w   d0, $6(a1)
  19968  move.w   (a2)+, d0
  1996A  move.w   d0, $e(a1)
  1996E  move.w   d0, $12(a1)
  19972  move.w   (a2)+, $0(a1)
  19976  move.w   fase.w, d0
  1997A  lsl.w    #$2, d0
  1997C  cmpa.w   #$e000, a1
  19980  beq.b    loc_19984
  19982  addq.w   #$2, d0
loc_19984:
  19984  jsr      fase_expande_chunks(pc)
  19988  rts      
  1998A  dc.b     00 00 00 00 03 00 04 C0 00 00 00 00 11 00 12 C0
  1999A  dc.b     05 00 05 00 03 00 03 00 00 00 00 00 03 00 03 00
  199AA  dc.b     00 FF 40 00 00 FF 48 00 00 FF A0 00 8B 00 8B 00
  199BA  dc.b     8B 03 8B 03 8B 02 8B 02 8B 00 8B 02

; ==== 0x199C6 fase_expande_chunks ====

fase_expande_chunks:
  199C6  movem.l  a1-a2, -(a7)
  199CA  lea.l    tab_chunks.l, a2
  199D0  adda.w   (a2, d0.w), a2
  199D4  movem.l  a1, -(a7)
  199D8  lea.l    $ff8000.l, a1
  199DE  moveq    #$0, d0
  199E0  movea.l  (a2)+, a0
  199E2  movem.l  d2/d5/d7/a1-a2/a4, -(a7)
  199E6  jsr      kosinski.l
  199EC  movem.l  (a7)+, d2/d5/d7/a1-a2/a4
  199F0  movem.l  (a7)+, a1
  199F4  move.w   (a2)+, $44(a1)
  199F8  moveq    #$0, d2

; ==== 0x199FA  ====

sub_199FA:
  199FA  move.w   (a2)+, d7
  199FC  bmi.w    sub_19A6A
  19A00  move.w   d7, $46(a1, d2.w)
  19A04  move.w   $2e(a1), d6
  19A08  subq.w   #$1, d6
  19A0A  move.w   d6, $4a(a1, d2.w)
  19A0E  move.l   (a2)+, $4c(a1, d2.w)
  19A12  move.w   (a2)+, $48(a1, d2.w)
  19A16  cmpi.w   #$2, $42(a1)
  19A1C  beq.b    loc_19A70
  19A1E  movea.l  a4, a5
  19A20  lea.l    $ff8000.l, a0
  19A26  move.w   #$140, d1
  19A2A  cmpi.w   #$7, fase.w
  19A30  bne.b    sub_19A36
  19A32  move.w   #$130, d1

; ==== 0x19A36  ====

sub_19A36:
  19A36  movea.l  a5, a6
  19A38  move.w   (a2)+, d0
  19A3A  bmi.b    loc_19A5C
  19A3C  mulu.w   #$100, d0
  19A40  lea.l    (a0, d0.w), a3
  19A44  move.w   d7, d6
loc_19A46:
  19A46  moveq    #$3, d4
loc_19A48:
  19A48  move.l   (a3)+, (a6)+
  19A4A  dbra     d4, loc_19A48
  19A4E  lea.l    (a6, d1.w), a6
  19A52  dbra     d6, loc_19A46
  19A56  lea.l    $10(a5), a5
  19A5A  bra.b    sub_19A36
loc_19A5C:
  19A5C  move.w   (a2)+, d0
  19A5E  lea.l    (a4, d0.w), a4
  19A62  addi.w   #$12, d2
  19A66  jmp      sub_199FA(pc)

; ==== 0x19A6A  ====

sub_19A6A:
  19A6A  movem.l  (a7)+, a1-a2
  19A6E  rts      
loc_19A70:
  19A70  moveq    #$5, d7
  19A72  moveq    #$4, d6
  19A74  lea.l    $ff8000.l, a3
loc_19A7A:
  19A7A  move.w   d6, d4
loc_19A7C:
  19A7C  move.w   (a2)+, d0
  19A7E  lsl.w    #$8, d0
  19A80  lea.l    (a3, d0.w), a1
  19A84  move.w   d7, d0
  19A86  add.w    d0, d0
  19A88  move.w   $19aca(pc, d0.w), d0
  19A8C  lea.l    (a4, d0.w), a5
  19A90  move.w   d4, d0
  19A92  add.w    d0, d0
  19A94  move.w   $19ac0(pc, d0.w), d0
  19A98  movem.l  a1-a2, -(a7)
  19A9C  lea.l    (a5, d0.w), a5
  19AA0  moveq    #$f, d5
loc_19AA2:
  19AA2  movea.l  a5, a2
  19AA4  jsr      sub_1048C.l
  19AAA  lea.l    $50(a5), a5
  19AAE  dbra     d5, loc_19AA2
  19AB2  movem.l  (a7)+, a1-a2
  19AB6  dbra     d4, loc_19A7C
  19ABA  dbra     d7, loc_19A7A
  19ABE  bra.b    sub_19A6A
  19AC0  dc.b     00 40 00 30 00 20 00 10 00 00 19 00 14 00 0F 00
  19AD0  dc.b     0A 00 05 00 00 00

; ==== 0x19AD6 fase_desenha_tela_inicial ====

fase_desenha_tela_inicial:
  19AD6  lea.l    camera_A.w, a1
  19ADA  lea.l    $ff0000.l, a2
  19AE0  lea.l    $ea00.w, a3
  19AE4  bsr.b    sub_19AF4
  19AE6  lea.l    camera_B.w, a1
  19AEA  lea.l    $ff2000.l, a2
  19AF0  lea.l    $eb20.w, a3

; ==== 0x19AF4  ====

sub_19AF4:
  19AF4  move.l   $e(a1), d6
  19AF8  cmpi.w   #$2, $42(a1)
  19AFE  beq.b    loc_19B74
  19B00  move.w   $44(a1), d2
  19B04  movea.l  a1, a0
loc_19B06:
  19B06  move.w   $46(a0), d3
loc_19B0A:
  19B0A  movem.l  d2-d3/d6/a0-a3, -(a7)
  19B0E  move.w   $50(a0), d0
  19B12  subi.w   #$60, d0
  19B16  move.w   $e(a1), d1
  19B1A  move.w   $2e(a1), d4
  19B1E  lsl.w    #$4, d4
  19B20  move.w   #$100, d5
  19B24  moveq    #$0, d6
  19B26  jsr      mapa_calcula_endereco(pc)
  19B2A  move.w   d2, (a3)+
  19B2C  movea.l  $32(a1), a6
  19B30  moveq    #$1f, d1
  19B32  move.w   d1, (a3)+
loc_19B34:
  19B34  moveq    #$0, d0
  19B36  move.b   (a5)+, d0
  19B38  lsl.w    #$3, d0
  19B3A  move.l   (a6, d0.w), (a3)+
  19B3E  move.l   $4(a6, d0.w), $7c(a3)
  19B44  dbra     d1, loc_19B34
  19B48  lea.l    $c00004.l, a0
  19B4E  lea.l    $c00000.l, a1
  19B54  jsr      scroll_envia(pc)
  19B58  movem.l  (a7)+, d2-d3/d6/a0-a3
  19B5C  addi.w   #$10, $e(a1)
  19B62  dbra     d3, loc_19B0A
  19B66  adda.w   #$12, a0
  19B6A  dbra     d2, loc_19B06
  19B6E  move.l   d6, $e(a1)
  19B72  rts      
loc_19B74:
  19B74  moveq    #$f, d2
loc_19B76:
  19B76  movem.l  d2/d6/a1-a3, -(a7)
  19B7A  movea.l  a3, a4
  19B7C  move.w   $2(a1), d0
  19B80  subi.w   #$60, d0
  19B84  move.w   $e(a1), d1
  19B88  moveq    #$0, d6
  19B8A  move.w   #$500, d4
  19B8E  move.w   #$600, d5
  19B92  jsr      mapa_calcula_endereco(pc)
  19B96  move.w   d2, (a3)+
  19B98  movea.l  $32(a1), a6
  19B9C  moveq    #$1f, d1
  19B9E  move.w   d1, (a3)+
loc_19BA0:
  19BA0  moveq    #$0, d0
  19BA2  move.b   (a5)+, d0
  19BA4  lsl.w    #$3, d0
  19BA6  move.l   (a6, d0.w), (a3)+
  19BAA  move.l   $4(a6, d0.w), $7c(a3)
  19BB0  dbra     d1, loc_19BA0
  19BB4  lea.l    $c00004.l, a0
  19BBA  lea.l    $c00000.l, a1
  19BC0  jsr      scroll_envia(pc)
  19BC4  movem.l  (a7)+, d2/d6/a1-a3
  19BC8  addi.w   #$10, $e(a1)
  19BCE  dbra     d2, loc_19B76
  19BD2  move.l   d6, $e(a1)
  19BD6  rts      

; ==== 0x19BD8  ====

sub_19BD8:
  19BD8  lea.l    $19c04(pc), a1
  19BDC  move.w   fase.w, d0
  19BE0  add.w    d0, d0
  19BE2  adda.w   (a1, d0.w), a1
  19BE6  move.w   (a1), d1
  19BE8  lea.l    (a1, d1.w), a2
  19BEC  move.l   a2, $fc34.w
  19BF0  move.w   $2(a1), d1
  19BF4  lea.l    (a1, d1.w), a2
  19BF8  move.l   a2, $fc38.w
  19BFC  move.w   $19c4c(pc, d0.w), d0
  19C00  jmp      $19c4c(pc, d0.w)
  19C04  dc.b     00 10 00 10 00 10 00 10 00 10 00 1A 00 2E 00 3E
  19C14  dc.b     00 04 00 06 00 01 10 00 00 A0 00 04 00 0A 00 01
  19C24  dc.b     01 02 03 00 10 00 00 A0 00 00 00 A0 00 A0 00 04
  19C34  dc.b     00 08 00 01 01 01 10 00 00 88 00 00 00 60 00 04
  19C44  dc.b     00 06 00 01 10 00 00 A8
tab_19C4C:
  19C4C  dc.w     sub_19CBC, sub_19CBC, sub_19C5C, sub_19C92
  19C54  dc.w     sub_19C62, sub_19CBC, sub_19D06, sub_19CBC

; ==== 0x19C5C  ====

sub_19C5C:
  19C5C  jsr      sub_19D08(pc)
  19C60  bra.b    sub_19CBC

; ==== 0x19C62  ====

sub_19C62:
  19C62  move.b   #$1, $e0b2.w
  19C68  move.b   #$1, $e1b2.w
  19C6E  move.b   #$1, $e1b3.w
  19C74  move.w   #$20, $fb50.w
  19C7A  move.l   #$fffff800, $e1aa.w
  19C82  move.w   #$1428, $e1a8.w

; ==== 0x19C86  ====

sub_19C86:
  19C86  lsl.l    d0, d0
  19C88  move.l   #$0, $e1ae.w
  19C90  bra.b    sub_19CBC

; ==== 0x19C92  ====

sub_19C92:
  19C92  move.l   #$4000, $fc18.w
  19C9A  move.l   #$20000, $fc1c.w
  19CA2  move.l   #$100010, $fb32.w
  19CAA  moveq    #$1f, d7
loc_19CAC:
  19CAC  movem.l  d7, -(a7)
  19CB0  jsr      sub_191E0(pc)
  19CB4  movem.l  (a7)+, d7
  19CB8  dbra     d7, loc_19CAC

; ==== 0x19CBC  ====

sub_19CBC:
  19CBC  lea.l    camera_A.w, a1
  19CC0  bsr.b    sub_19CC6
  19CC2  lea.l    camera_B.w, a1

; ==== 0x19CC6  ====

sub_19CC6:
  19CC6  move.w   $2(a1), d0
  19CCA  ext.l    d0
  19CCC  move.w   $e(a1), d1
  19CD0  move.w   $2e(a1), d2
  19CD4  subq.w   #$1, d2
  19CD6  move.w   $44(a1), d7
  19CDA  lea.l    $46(a1), a2
loc_19CDE:
  19CDE  move.w   d2, $4(a2)
  19CE2  move.l   d0, d3
  19CE4  muls.w   $6(a2), d3
  19CE8  divs.w   $8(a2), d3
  19CEC  move.w   d3, $a(a2)
  19CF0  move.w   d3, $c(a2)
  19CF4  move.w   d1, $e(a2)
  19CF8  move.w   d1, $10(a2)
  19CFC  adda.w   #$12, a2
  19D00  dbra     d7, loc_19CDE
  19D04  rts      

; ==== 0x19D06  ====

sub_19D06:
  19D06  rts      
