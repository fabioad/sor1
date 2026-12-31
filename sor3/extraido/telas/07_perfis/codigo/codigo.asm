; Perfis dos personagens (modos 44 e 46)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x04AE3C-0x04B324 =====
modo44_perfis:
  4AE3C  move.w   $ff06.w, $c00004.l
  4AE44  jsr      limpa_tela_toda.l
  4AE4A  move.w   #$9003, $c00004.l
  4AE52  move.w   #$8406, $c00004.l
  4AE5A  move.w   #$8b02, $c00004.l
  4AE62  move.w   #$3, $fb06.w
  4AE68  clr.w    $f504.w
  4AE6C  clr.w    $f506.w
  4AE70  clr.w    $f508.w
  4AE74  clr.w    $f50e.w
  4AE78  move.w   #$fffe, $f510.w
  4AE7E  move.w   #$303, $f50a.w
  4AE84  move.w   #$10, $f512.w
  4AE8A  moveq    #$d, d7
  4AE8C  lea.l    $ff0000.l, a1
  4AE92  move.w   #$140, d0
  4AE96  move.w   #$fec0, d1
loc_4AE9A:
  4AE9A  move.w   d0, (a1)+
  4AE9C  move.w   d1, $1a(a1)
  4AEA0  dbra     d7, loc_4AE9A
  4AEA4  lea.l    $270cfc.l, a6
  4AEAA  tst.b    $f502.w
  4AEAE  beq.b    loc_4AEB6
  4AEB0  lea.l    $270d1c.l, a6
loc_4AEB6:
  4AEB6  jsr      paleta_carrega.l
  4AEBC  bsr.w    rotina_4B26C
  4AEC0  move.l   #$2627, d0
  4AEC6  tst.b    $f502.w
  4AECA  beq.b    loc_4AED2
  4AECC  move.l   #$2629, d0
loc_4AED2:
  4AED2  jsr      tiles_por_numero.l
  4AED8  lea.l    $270bf0.l, a0
  4AEDE  lea.l    $ff1000.l, a1
  4AEE4  move.w   #$87c0, d0
  4AEE8  jsr      enigma.l
  4AEEE  moveq    #$27, d7
  4AEF0  move.w   #$1b, d6
  4AEF4  move.l   #$40000003, d5
  4AEFA  lea.l    $ff1000.l, a6
  4AF00  bsr.w    rotina_4B2CE
  4AF04  lea.l    $4afa0(pc), a2
  4AF08  tst.b    $f502.w
  4AF0C  beq.b    loc_4AF12
  4AF0E  lea.l    $4afb0(pc), a2
loc_4AF12:
  4AF12  move.l   (a2)+, d0
  4AF14  movea.l  (a2)+, a3
  4AF16  lea.l    $ff1000.l, a1
  4AF1C  bsr.b    rotina_4AF84
  4AF1E  move.l   (a2)+, d0
  4AF20  movea.l  (a2)+, a3
  4AF22  lea.l    $ff16c0.l, a1
  4AF28  bsr.b    rotina_4AF84
  4AF2A  bsr.w    rotina_4B2A4
  4AF2E  move.w   #$3f2, $ff8870.l
  4AF36  move.l   #$ff2000, $ff88d8.l
  4AF40  moveq    #$3, d0
  4AF42  move.w   #$a7, d1
  4AF46  tst.b    $f502.w
  4AF4A  beq.b    loc_4AF50
  4AF4C  move.w   #$a9, d1
loc_4AF50:
  4AF50  move.w   d1, $ff887e.l
  4AF56  jsr      rotina_47140.l
  4AF5C  jsr      rotina_324D8.l
  4AF62  move.l   d0, -(a7)
  4AF64  move.b   #$14, $f52b.w
  4AF6A  move.w   #$114, d0
  4AF6E  jsr      som_toca.l
  4AF74  move.l   (a7)+, d0
  4AF76  move.w   $ff04.w, $c00004.l
  4AF7E  addq.w   #$2, $fb00.w
  4AF82  rts
rotina_4AF84:
  4AF84  moveq    #$7, d7
loc_4AF86:
  4AF86  movea.l  (a3)+, a0
  4AF88  movem.l  d0/d7/a1-a3, -(a7)
  4AF8C  jsr      enigma.l
  4AF92  movem.l  (a7)+, d0/d7/a1-a3
  4AF96  lea.l    $d8(a1), a1
  4AF9A  dbra     d7, loc_4AF86
  4AF9E  rts
  4AFA0  dc       0000 a001 0027 5a5c 0000 c001 0027 5be4 0000 a001 0027 a7da 0000 c001 0027 a942
modo46_perfis_laco:
  4AFC0  cmpi.w   #$7, $f504.w
  4AFC6  beq.b    loc_4AFDA
  4AFC8  cmpi.w   #$6, $f504.w
  4AFCE  beq.b    loc_4AFE8
  4AFD0  move.b   $f704.w, d0
  4AFD4  btst.b   #$7, d0
  4AFD8  bne.b    loc_4AFEC
loc_4AFDA:
  4AFDA  move.w   $f504.w, d0
  4AFDE  add.w    d0, d0
  4AFE0  move.w   $4b00e(pc, d0.w), d0
  4AFE4  jmp      $4b00e(pc, d0.w)
loc_4AFE8:
  4AFE8  moveq    #$34, d0
  4AFEA  bra.b    loc_4AFEE
loc_4AFEC:
  4AFEC  moveq    #$8, d0
loc_4AFEE:
  4AFEE  move.w   #$8b0a, $c00004.l
  4AFF6  move.w   d0, $f514.w
  4AFFA  clr.w    $f506.w
  4AFFE  move.w   #$7, $f504.w
  4B004  moveq    #$1, d0
  4B006  jsr      som_toca.l
  4B00C  rts
  4B00E  dc       0010 0058 0064 008c 00b0 0058 0058 0138
loc_4B01E:
  4B01E  moveq    #$d, d7
  4B020  lea.l    $ff0000.l, a1
  4B026  move.w   #$fff4, d0
  4B02A  move.w   #$c, d1
loc_4B02E:
  4B02E  add.w    d0, (a1)+
  4B030  add.w    d1, $1a(a1)
  4B034  dbra     d7, loc_4B02E
  4B038  tst.w    $ff0000.l
  4B03E  bpl.b    loc_4B064
  4B040  move.w   #$2, $f506.w
  4B046  addq.w   #$1, $f504.w
  4B04A  move.w   #$8b00, $c00004.l
  4B052  move.w   #$1e, $f50c.w
  4B058  move.l   #$358, d0
  4B05E  jsr      som_poe_na_fila.l
loc_4B064:
  4B064  rts
rotina_4B066:
  4B066  subq.w   #$1, $f50c.w
  4B06A  bne.b    loc_4B070
  4B06C  addq.w   #$1, $f504.w
loc_4B070:
  4B070  rts
loc_4B072:
  4B072  subq.b   #$1, $f50a.w
  4B076  bne.b    loc_4B098
  4B078  move.b   $f50b.w, $f50a.w
  4B07E  addq.w   #$1, $f508.w
  4B082  bsr.w    rotina_4B26C
  4B086  cmpi.w   #$7, $f508.w
  4B08C  bcs.b    loc_4B098
  4B08E  addq.w   #$1, $f504.w
  4B092  move.w   #$30, $f50c.w
loc_4B098:
  4B098  rts
loc_4B09A:
  4B09A  bsr.b    rotina_4B066
  4B09C  move.w   $f50c.w, d0
  4B0A0  move.w   d0, d1
  4B0A2  andi.w   #$7, d0
  4B0A6  bne.b    loc_4B0BC
  4B0A8  moveq    #$2e, d0
  4B0AA  btst.b   #$3, d1
  4B0AE  beq.b    loc_4B0B2
  4B0B0  moveq    #$0, d0
loc_4B0B2:
  4B0B2  move.w   d0, $fa0c.w
  4B0B6  bset.b   #$0, $f500.w
loc_4B0BC:
  4B0BC  rts
loc_4B0BE:
  4B0BE  subq.w   #$1, $f512.w
  4B0C2  bne.b    loc_4B0BC
  4B0C4  addq.w   #$2, $f510.w
  4B0C8  move.w   #$2, $f512.w
  4B0CE  cmpi.w   #$34, $f510.w
  4B0D4  bcs.b    loc_4B0EC
  4B0D6  addq.w   #$2, $f50e.w
  4B0DA  cmpi.w   #$8, $f50e.w
  4B0E0  bcc.b    loc_4B12A
  4B0E2  clr.w    $f510.w
  4B0E6  move.w   #$10, $f512.w
loc_4B0EC:
  4B0EC  move.l   #$357, d0
  4B0F2  jsr      som_poe_na_fila.l
  4B0F8  lea.l    $4b136(pc), a6
  4B0FC  move.w   #$3f2, d2
  4B100  bsr.b    rotina_4B10A
  4B102  lea.l    $4b13e(pc), a6
  4B106  move.w   #$4c2, d2
rotina_4B10A:
  4B10A  move.w   $f50e.w, d6
  4B10E  move.w   (a6, d6.w), d0
  4B112  move.w   $f510.w, d5
  4B116  nop
  4B118  add.w    d5, d0
  4B11A  muls.w   #$1a, d6
  4B11E  add.w    d6, d2
  4B120  add.w    d5, d2
  4B122  moveq    #$0, d3
  4B124  jmp      loc_4B2EE.l
loc_4B12A:
  4B12A  move.w   #$b4, $f50c.w
  4B130  addq.w   #$1, $f504.w
  4B134  rts
  4B136  dc       c118 c518 c818 cb18 cf04 d304 d604 d904
loc_4B146:
  4B146  moveq    #$d, d7
  4B148  lea.l    $ff0000.l, a1
  4B14E  move.w   #$10, d0
  4B152  move.w   #$fff0, d1
loc_4B156:
  4B156  add.w    d0, (a1)+
  4B158  add.w    d1, $1a(a1)
  4B15C  dbra     d7, loc_4B156
  4B160  cmpi.w   #$170, $ff0000.l
  4B168  ble.b    loc_4B19E
  4B16A  move.w   $f514.w, $fb00.w
  4B170  move.w   $ff06.w, $c00004.l
  4B178  move.w   #$8b00, $c00004.l
  4B180  move.w   #$9001, $c00004.l
  4B188  lea.l    $ff0000.l, a1
  4B18E  move.w   #$df, d7
loc_4B192:
  4B192  clr.l    (a1)+
  4B194  dbra     d7, loc_4B192
  4B198  clr.w    $f506.w
  4B19C  bsr.b    rotina_4B1A0
loc_4B19E:
  4B19E  rts
rotina_4B1A0:
  4B1A0  move.l   #$40000010, $c00004.l
  4B1AA  move.w   #$0, $c00000.l
  4B1B2  move.w   #$0, $c00000.l
  4B1BA  move.w   $f506.w, d0
  4B1BE  move.w   $4b1c6(pc, d0.w), d0
  4B1C2  jmp      $4b1c6(pc, d0.w)
  4B1C6  dc       0024 0004
loc_4B1CA:
  4B1CA  move.l   #$74000003, $c00004.l
  4B1D4  move.w   #$0, $c00000.l
  4B1DC  move.w   #$0, $c00000.l
  4B1E4  bsr.w    rotina_4B2A4
  4B1E8  rts
loc_4B1EA:
  4B1EA  move.w   #$100, $a11100.l
  4B1F2  lea.l    $c00004.l, a6
  4B1F8  move.w   #$8f20, (a6)
  4B1FC  move.l   #$931c9400, (a6)
  4B202  move.w   #$9500, (a6)
  4B206  move.w   #$9680, (a6)
  4B20A  move.w   #$977f, (a6)
  4B20E  move.l   #$74000083, $f700.w
  4B216  move.w   $f700.w, (a6)
  4B21A  move.w   $f702.w, (a6)
  4B21E  move.w   #$8f02, (a6)
  4B222  move.w   #$0, $a11100.l
  4B22A  move.w   #$100, $a11100.l
  4B232  lea.l    $c00004.l, a6
  4B238  move.w   #$8f20, (a6)
  4B23C  move.l   #$931c9400, (a6)
  4B242  move.w   #$9500, (a6)
  4B246  move.w   #$9680, (a6)
  4B24A  move.w   #$977f, (a6)
  4B24E  move.l   #$74020083, $f700.w
  4B256  move.w   $f700.w, (a6)
  4B25A  move.w   $f702.w, (a6)
  4B25E  move.w   #$8f02, (a6)
  4B262  move.w   #$0, $a11100.l
  4B26A  rts
rotina_4B26C:
  4B26C  lea.l    $275b88.l, a6
  4B272  tst.b    $f502.w
  4B276  beq.b    loc_4B27E
  4B278  lea.l    $27a8ea.l, a6
loc_4B27E:
  4B27E  bsr.b    rotina_4B292
  4B280  lea.l    $275d00.l, a6
  4B286  tst.b    $f502.w
  4B28A  beq.b    rotina_4B292
  4B28C  lea.l    $27aa82.l, a6
rotina_4B292:
  4B292  move.w   $f508.w, d0
  4B296  add.w    d0, d0
  4B298  add.w    d0, d0
  4B29A  movea.l  (a6, d0.w), a6
  4B29E  jmp      paleta_carrega.l
rotina_4B2A4:
  4B2A4  move.w   $f508.w, d0
  4B2A8  muls.w   #$d8, d0
  4B2AC  lea.l    $ff1000.l, a0
  4B2B2  lea.l    (a0, d0.w), a6
  4B2B6  lea.l    $6c0(a6), a4
  4B2BA  move.l   #$41040003, d5
  4B2C0  bsr.b    rotina_4B2CA
  4B2C2  move.l   #$4f3a0003, d5
  4B2C8  movea.l  a4, a6
rotina_4B2CA:
  4B2CA  moveq    #$8, d7
  4B2CC  moveq    #$b, d6
rotina_4B2CE:
  4B2CE  lea.l    $c00000.l, a5
  4B2D4  move.l   #$1000000, d3
loc_4B2DA:
  4B2DA  move.l   d5, $4(a5)
  4B2DE  move.w   d7, d4
loc_4B2E0:
  4B2E0  move.w   (a6)+, (a5)
  4B2E2  dbra     d4, loc_4B2E0
  4B2E6  add.l    d3, d5
  4B2E8  dbra     d6, loc_4B2DA
  4B2EC  rts
loc_4B2EE:
  4B2EE  ori.w    #$8000, d2
  4B2F2  move.l   #$1000000, d5
  4B2F8  lea.l    $c00000.l, a3
loc_4B2FE:
  4B2FE  jsr      rotina_32210.l
  4B304  addq.w   #$2, d0
  4B306  move.w   d2, (a3)
  4B308  addq.w   #$1, d2
  4B30A  add.l    d5, d1
  4B30C  move.l   d1, $c00004.l
  4B312  move.w   d2, (a3)
  4B314  addq.w   #$1, d2
  4B316  dbra     d3, loc_4B2EE
  4B31A  rts
loc_4B31C:
  4B31C  addq.w   #$1, d2
  4B31E  dbra     d3, loc_4B2FE
  4B322  rts
