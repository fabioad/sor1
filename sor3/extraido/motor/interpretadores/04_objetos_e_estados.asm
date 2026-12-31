; 04_objetos_e_estados: lacos, despacho por tipo e estado
; a0 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; laco e despacho dos jogadores  (0x08B08 a 0x08BF5)
; ======================================================================

laco_do_jogador:
  08B08  cmpi.l   #$4, $fb02.w
  08B10  bne.b    loc_08B2C
  08B12  cmpi.w   #$52, $0(a0)
  08B18  bne.b    loc_08B2C
  08B1A  andi.w   #$8080, $b0(a0)
  08B20  clr.w    $b2(a0)
  08B24  clr.b    $9a(a0)
  08B28  clr.w    $a6(a0)
loc_08B2C:
  08B2C  cmpi.w   #$a, $8a(a0)
  08B32  bcs.b    loc_08B3A
  08B34  move.w   #$9, $8a(a0)
loc_08B3A:
  08B3A  tst.b    $f50e.w
  08B3E  beq.b    loc_08B44
  08B40  sf.b     $58(a0)
loc_08B44:
  08B44  move.w   $b2(a0), d7
  08B48  tst.b    $f508.w
  08B4C  beq.b    loc_08B50
  08B4E  moveq    #$0, d7
loc_08B50:
  08B50  bsr.w    rotina_08AB0
  08B54  swap     d7
  08B56  move.w   $b0(a0), d7
  08B5A  tst.b    $f508.w
  08B5E  beq.b    loc_08B6E
  08B60  andi.w   #$8080, d7
  08B64  sf.b     $b5(a0)
  08B68  andi.b   #$ae, $6f(a0)
loc_08B6E:
  08B6E  bsr.w    rotina_08A4C
  08B72  bsr.w    rotina_0FFAE
  08B76  bsr.w    rotina_0F1DA
  08B7A  bsr.w    rotina_0EEBA
  08B7E  bsr.w    rotina_0F24A
  08B82  cmpi.l   #$10003, $fb02.w
  08B8A  bne.b    loc_08BAE
  08B8C  cmpi.w   #$c4, $44(a0)
  08B92  bcc.b    loc_08BAE
  08B94  bclr.b   #$3, $58(a0)
  08B9A  sf.b     $58(a0)
  08B9E  andi.b   #$7e, $6f(a0)
  08BA4  andi.l   #$afaf, d7
  08BAA  sf.b     $9b(a0)
loc_08BAE:
  08BAE  tst.w    $5c(a0)
  08BB2  beq.b    loc_08BB8
  08BB4  subq.w   #$1, $5c(a0)
loc_08BB8:
  08BB8  bsr.w    rotina_1049C

despacho_do_jogador:
  08BBC  move.w   $c(a0), d0
  08BC0  andi.w   #$fe, d0
  08BC4  lea.l    $8bf6(pc, d0.w), a1
  08BC8  adda.w   (a1), a1
  08BCA  move.w   $0(a0), d0
  08BCE  andi.w   #$fffe, d0
  08BD2  beq.b    loc_08BE6
  08BD4  lea.l    -$2(a1, d0.w), a1
  08BD8  adda.w   (a1), a1
  08BDA  jsr      (a1)
  08BDC  tst.b    $f508.w
  08BE0  beq.b    loc_08BE6
  08BE2  clr.l    $50(a0)
loc_08BE6:
  08BE6  bsr.w    rotina_0DD46
  08BEA  jsr      avanca_animacao.l
  08BF0  jmp      rotina_125B6.l

; ======================================================================
; laco dos objetos  (0x11818 a 0x118BF)
; ======================================================================

laco_dos_objetos:
  11818  cmpi.w   #$c, $ff886c.l
  11820  bcs.b    loc_1182C
  11822  cmpi.w   #$20, $ff886c.l
  1182A  ble.b    loc_11860
loc_1182C:
  1182C  lea.l    $e700.w, a0
  11830  moveq    #$5, d7
loc_11832:
  11832  movem.w  d7, -(a7)
  11836  tst.w    $0(a0)
  1183A  beq.b    loc_11854
  1183C  move.w   $c(a0), d0
  11840  add.w    d0, d0
  11842  lea.l    $22f2e.l, a1
  11848  lea.l    -$9c(a1), a1
  1184C  movea.l  (a1, d0.w), a1
  11850  jsr      (a1)
  11852  bsr.b    rotina_11862
loc_11854:
  11854  movem.w  (a7)+, d7
  11858  lea.l    $80(a0), a0
  1185C  dbra     d7, loc_11832
loc_11860:
  11860  rts

rotina_11862:
  11862  btst.b   #$0, $5b(a0)
  11868  bne.w    rotina_0E20A
  1186C  jmp      rotina_23102.l

limpa_objetos:
  11872  lea.l    $e700.w, a1
  11876  moveq    #$5, d7
loc_11878:
  11878  move.w   #$4e, $c(a1)
  1187E  move.w   #$564, $a(a1)
  11884  sf.b     $1e(a1)
  11888  move.w   #$0, $e(a1)
  1188E  move.w   #$0, $0(a1)
  11894  move.w   #$ffff, $10(a1)
  1189A  sf.b     $6f(a1)
  1189E  sf.b     $58(a1)
  118A2  move.b   #$80, $5b(a1)
  118A8  move.w   #$3, $6a(a1)
  118AE  move.w   #$18, $34(a1)
  118B4  move.w   #$8, $28(a1)
  118BA  move.w   #$8, $2c(a1)

; ======================================================================
; laco dos inimigos  (0x22DF0 a 0x22E91)
; ======================================================================

laco_dos_inimigos:
  22DF0  cmpi.w   #$7, $fb04.w
  22DF6  bne.b    loc_22E14
  22DF8  cmpi.w   #$3, $fb02.w
  22DFE  beq.b    loc_22E14
  22E00  move.w   $ff886c.l, d0
  22E06  cmpi.w   #$c, d0
  22E0A  bcs.b    loc_22E14
  22E0C  cmpi.w   #$21, d0
  22E10  bcc.b    loc_22E14
  22E12  rts
loc_22E14:
  22E14  tst.b    $f60c.w
  22E18  beq.w    loc_22E24
  22E1C  sf.b     $f60c.w
  22E20  jsr      rotina_23212(pc)
loc_22E24:
  22E24  tst.l    $f56e.w
  22E28  beq.b    loc_22E30
  22E2A  subq.l   #$1, $f56e.w
  22E2E  bra.b    loc_22E36
loc_22E30:
  22E30  jsr      ondas_por_quadro.l
loc_22E36:
  22E36  lea.l    $e100.w, a0
  22E3A  move.w   #$5, d7
loc_22E3E:
  22E3E  movem.l  d7/a0, -(a7)
  22E42  tst.w    $0(a0)
  22E46  beq.b    loc_22E66
  22E48  tst.w    $5c(a0)
  22E4C  beq.b    loc_22E52
  22E4E  subq.w   #$1, $5c(a0)
loc_22E52:
  22E52  move.w   $c(a0), d0
  22E56  add.w    d0, d0
  22E58  movea.l  $22e92(pc, d0.w), a1
  22E5C  jsr      (a1)
  22E5E  jsr      rotina_23102(pc)
  22E62  jsr      rotina_22C8C(pc)
loc_22E66:
  22E66  movem.l  (a7)+, d7/a0
  22E6A  lea.l    $100(a0), a0
  22E6E  dbra     d7, loc_22E3E
  22E72  jsr      rotina_23EBA(pc)
  22E76  andi.w   #$f8ff, sr
  22E7A  rts

rotina_22E7C:
  22E7C  ori.w    #$700, sr
  22E80  lea.l    $f764.w, a1
loc_22E84:
  22E84  move.w   (a1)+, d0
  22E86  beq.w    loc_22EA8
  22E8A  movea.w  d0, a0
  22E8C  move.l   a1, -(a7)
  22E8E  tst.w    $0(a0)

; ======================================================================
; tabela de rotinas por tipo  (0x22E92 a 0x22F8F)
; ======================================================================

tabela_de_rotinas_por_tipo:
  22E92  beq.b    loc_22EA4
  22E94  move.w   $c(a0), d0
  22E98  add.w    d0, d0
  22E9A  movea.l  $22e92(pc, d0.w), a1
  22E9E  jsr      (a1)
  22EA0  jsr      rotina_23102(pc)
loc_22EA4:
  22EA4  movea.l  (a7)+, a1
  22EA6  bra.b    loc_22E84
loc_22EA8:
  22EA8  andi.w   #$f8ff, sr
  22EAC  rts
  22EAE  dc       0002 62dc 0002 62dc 0002 79d8 0002 82d2 0002 939c 0002 a3ca 0002 82d2 0002 af2e
  22ECE  dc       0002 b8ce 0002 b86c 0002 cad4 0002 cad4 0002 cad4 0002 e6f4 0002 e6f4 0002 e6f4
  22EEE  dc       0002 f000 0002 fa5a 0001 dad6 0002 7400 0001 8d2a 0001 dad6 0001 b4bc 0001 b4bc
  22F0E  dc       0001 ce86 0001 4dd8 0001 9c24 0001 f07e 0001 f07e 0003 1034 0002 0ba8 0003 0598
  22F2E  dc       0001 1b48 0001 1b48 0001 1b48 0001 1b48 0001 1b48 0001 1b88 0001 1b88 0001 1b88
  22F4E  dc       0001 1b88 0001 1b80 0001 1b88 0001 1b88 0000 fe02 0001 0bb0 0001 2178 0001 2078
  22F6E  dc       0001 2178 0001 2178 0001 2178 0001 2178 0001 2256 0001 2178 0001 2274 0001 2178
  22F8E  dc       0001
