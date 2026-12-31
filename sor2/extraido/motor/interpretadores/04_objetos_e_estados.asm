; 04_objetos_e_estados: lacos e despacho por tipo e estado
; a2 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; laco dos jogadores  (0x0B4C4 a 0x0B521)
; ======================================================================
  0B4C4  dc       f7fc f836 f870 f8aa

laco_do_jogador:
  0B4CC  tst.b    $fcc9.w
  0B4D0  beq.b    loc_0B4D4
  0B4D2  clr.w    d7
loc_0B4D4:
  0B4D4  tst.w    $82(a2)
  0B4D8  bmi.b    loc_0B4EE
  0B4DA  btst.b   #$7, d7
  0B4DE  beq.b    loc_0B4EE
  0B4E0  st.b     $fc3f.w
  0B4E4  moveq    #$0, d0
  0B4E6  moveq    #$0, d1
  0B4E8  jsr      som_toca.l
loc_0B4EE:
  0B4EE  tst.w    $50(a2)
  0B4F2  beq.b    loc_0B4F8
  0B4F4  subq.w   #$1, $50(a2)
loc_0B4F8:
  0B4F8  move.w   $c(a2), d0
  0B4FC  andi.w   #$fe, d0
  0B500  lea.l    $b4c4(pc, d0.w), a0
  0B504  adda.w   (a0), a0
  0B506  move.w   $0(a2), d0
  0B50A  andi.w   #$fe, d0
  0B50E  beq.b    loc_0B518
  0B510  lea.l    -$2(a0, d0.w), a0
  0B514  adda.w   (a0), a0
  0B516  jsr      (a0)
loc_0B518:
  0B518  jsr      rotina_01B3C.l
  0B51E  bra.w    rotina_0D6C8

; ======================================================================
; laco dos inimigos e tabela por tipo  (0x0DD9E a 0x0DE69)
; ======================================================================

laco_dos_inimigos:
  0DD9E  lea.l    $f100.w, a2
  0DDA2  moveq    #$5, d0
loc_0DDA4:
  0DDA4  move.w   d0, -(a7)
  0DDA6  move.w   $c(a2), d0
  0DDAA  andi.w   #$ffe, d0
  0DDAE  add.w    d0, d0
  0DDB0  movea.l  $ddf0(pc, d0.w), a0
  0DDB4  move.w   $0(a2), d0
  0DDB8  andi.w   #$ffe, d0
  0DDBC  beq.b    loc_0DDE8
  0DDBE  add.w    d0, d0
  0DDC0  tst.w    $50(a2)
  0DDC4  beq.b    loc_0DDCA
  0DDC6  subq.w   #$1, $50(a2)
loc_0DDCA:
  0DDCA  movea.l  -$4(a0, d0.w), a0
  0DDCE  move.w   $80(a2), d0
  0DDD2  cmp.w    $a8(a2), d0
  0DDD6  beq.b    loc_0DDE6
  0DDD8  blt.b    loc_0DDE2
  0DDDA  addq.w   #$2, $a8(a2)
  0DDDE  bra.w    loc_0DDE6
loc_0DDE2:
  0DDE2  subq.w   #$1, $a8(a2)
loc_0DDE6:
  0DDE6  jsr      (a0)
loc_0DDE8:
  0DDE8  bclr.b   #$4, $de(a2)
  0DDEE  bne.b    loc_0DDF4
  0DDF0  bsr.w    limites_do_cenario
loc_0DDF4:
  0DDF4  move.w   (a7)+, d0
  0DDF6  lea.l    $100(a2), a2
  0DDFA  dbra     d0, loc_0DDA4
  0DDFE  rts
  0DE00  dc       0001 3a5a 0001 3a5a 0001 4426 0001 4db2 0001 58f8 0001 6350 0001 c110 0001 a976
  0DE20  dc       0001 6b6a 0001 84d2 0000 de68 0001 907e 0001 99c0 0001 751c 0001 1db0 0001 2948
  0DE40  dc       0000 de68 0000 de68 0001 d58e 0000 de68 0001 e674 0001 f626 0001 a976 0001 a976
  0DE60  dc       0001 8c30 0002 07f2
  0DE68  rts

; ======================================================================
; laco dos objetos  (0x10ADA a 0x10B5F)
; ======================================================================
  10ADA  dc       0000
  10ADC  sf.b     $1e(a0)
  10AE0  move.w   #$ffff, $10(a0)
  10AE6  lea.l    $20(a0), a0
  10AEA  dbra     d0, loc_10AD8
  10AEE  rts

laco_dos_objetos:
  10AF0  lea.l    $f700.w, a2
  10AF4  moveq    #$5, d0
loc_10AF6:
  10AF6  move.l   d0, -(a7)
  10AF8  move.w   $c(a2), d0
  10AFC  andi.l   #$fffe, d0
  10B02  add.w    d0, d0
  10B04  cmpi.w   #$78, d0
  10B08  bcs.b    loc_10B24
  10B0A  movea.l  $10ada(pc, d0.w), a0
  10B0E  move.w   $0(a2), d0
  10B12  andi.w   #$ffe, d0
  10B16  beq.b    loc_10B42
  10B18  add.w    d0, d0
  10B1A  movea.l  -$4(a0, d0.w), a0
  10B1E  jsr      (a0)
  10B20  bra.w    loc_10B42
loc_10B24:
  10B24  movea.l  d0, a0
  10B26  adda.l   #$de00, a0
  10B2C  movea.l  -$10(a0), a0
  10B30  move.w   $0(a2), d0
  10B34  andi.w   #$ffe, d0
  10B38  beq.b    loc_10B42
  10B3A  add.w    d0, d0
  10B3C  movea.l  -$4(a0, d0.w), a0
  10B40  jsr      (a0)
loc_10B42:
  10B42  bsr.w    rotina_10F0C
  10B46  move.l   (a7)+, d0
  10B48  lea.l    $80(a2), a2
  10B4C  dbra     d0, loc_10AF6
  10B50  rts
  10B52  dc       0001 09ba 0001 09da 0001 09ba 0001

; ======================================================================
; leitor dos objetos da fase  (0x0E21A a 0x0E355)
; ======================================================================

leitor_de_objetos:
  0E21A  move.w   $fc44.w, d0
  0E21E  cmp.b    $1(a4), d0
  0E222  beq.b    loc_0E22E
  0E224  bhi.b    loc_0E228
loc_0E226:
  0E226  rts
loc_0E228:
  0E228  lea.l    $12(a4), a4
  0E22C  bra.b    leitor_de_objetos
loc_0E22E:
  0E22E  move.w   $fc22.w, d0
  0E232  add.w    $a(a4), d0
  0E236  cmpi.w   #$ffe0, d0
  0E23A  blt.w    loc_0E228
  0E23E  cmpi.w   #$168, d0
  0E242  bgt.w    loc_0E226
  0E246  btst.b   #$7, $2(a4)
  0E24C  bne.w    loc_0E300
  0E250  bsr.w    aloca_objeto
  0E254  bcs.w    loc_0E226
  0E258  move.w   $e(a4), $a(a0)
  0E25E  move.b   #$1c, $1e(a0)
  0E264  move.w   $a(a4), d0
  0E268  swap     d0
  0E26A  clr.w    d0
  0E26C  move.l   d0, $2(a0)
  0E270  move.l   d0, $20(a0)
  0E274  clr.l    $5a(a0)
  0E278  move.w   $c(a4), d0
  0E27C  swap     d0
  0E27E  clr.w    d0
  0E280  move.l   d0, $6(a0)
  0E284  move.l   d0, $24(a0)
  0E288  move.w   $8(a4), d0
  0E28C  swap     d0
  0E28E  clr.w    d0
  0E290  move.l   d0, $5e(a0)
  0E294  moveq    #$0, d0
  0E296  move.b   $0(a4), d0
  0E29A  move.w   d0, $c(a0)
  0E29E  move.b   $6(a4), d0
  0E2A2  move.w   d0, $e(a0)
  0E2A6  move.b   $7(a4), d0
  0E2AA  move.w   d0, $0(a0)
  0E2AE  move.b   $3(a4), d0
  0E2B2  move.w   d0, $66(a0)
  0E2B6  move.b   $4(a4), d0
  0E2BA  move.w   d0, $68(a0)
  0E2BE  move.b   $5(a4), d0
  0E2C2  move.w   d0, $6a(a0)
  0E2C6  move.b   $10(a4), d0
  0E2CA  move.b   d0, $33(a0)
  0E2CE  move.b   $2(a4), d0
  0E2D2  btst.b   #$0, d0
  0E2D6  beq.b    loc_0E2DE
  0E2D8  bset.b   #$7, $49(a0)
loc_0E2DE:
  0E2DE  btst.b   #$1, d0
  0E2E2  beq.b    loc_0E2EA
  0E2E4  bset.b   #$6, $32(a0)
loc_0E2EA:
  0E2EA  btst.b   #$2, d0
  0E2EE  beq.b    loc_0E2F6
  0E2F0  bset.b   #$7, $32(a0)
loc_0E2F6:
  0E2F6  move.w   #$3, $72(a0)
  0E2FC  bra.w    loc_0E228
loc_0E300:
  0E300  bsr.w    aloca_efeito
  0E304  bcs.w    loc_0E226
  0E308  move.w   $e(a4), $a(a0)
  0E30E  move.b   #$1c, $1e(a0)
  0E314  move.w   $a(a4), d0
  0E318  swap     d0
  0E31A  clr.w    d0
  0E31C  move.l   d0, $2(a0)
  0E320  move.w   $c(a4), d0
  0E324  swap     d0
  0E326  clr.w    d0
  0E328  move.l   d0, $6(a0)
  0E32C  move.w   $8(a4), d0
  0E330  swap     d0
  0E332  clr.w    d0
  0E334  add.l    d0, $6(a0)
  0E338  moveq    #$0, d0
  0E33A  move.b   $0(a4), d0
  0E33E  move.w   d0, $c(a0)
  0E342  move.b   $6(a4), d0
  0E346  move.w   d0, $e(a0)
  0E34A  move.b   $7(a4), d0
  0E34E  move.w   d0, $0(a0)
  0E352  bra.w    loc_0E228
