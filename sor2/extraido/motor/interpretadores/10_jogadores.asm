; 10_jogadores: comandos dos jogadores
; a2 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; tabelas de estados e especiais  (0x0ACC0 a 0x0AE95)
; ======================================================================
  0ACC0  dc       1046 159c 0edc 0e9c 15ee 1ab2 1ba0 2464 2686 1796 18ba 141c 1d4e 1f6e 1c24 1cd6
  0ACE0  dc       20d2 04a8 04fe 0570 1a68 1934 196a 18f8 0f90 08ee 0864 0a4c 082a 0b44 100a 1560
  0AD00  dc       0ea0 0e60 15b2 1a76 1b64 2428 264a 175a 187e 13e0 1d12 1f32 1be8 1c9a 224c 0178
  0AD20  dc       01d4 024c 18c2 18f8 192e 18bc 0f54 08b2 0828 0a10 07ee 0b08 0fce 1524 0e64 0e24
  0AD40  dc       1576 1a3a 1b28 23ec 260e 171e 1842 13a4 1cd6 1ef6 1bac 1c5e 2210 029e 034e 03ea
  0AD60  dc       1886 18bc 18f2 1880 0f18 0876 07ec 09d4 07b2 0acc 0f92 14e8 0e28 0de8 153a 19fe
  0AD80  dc       1aec 23b0 25d2 16e2 1806 1368 1c9a 1eba 1856 19be 21d4 051e 0574 060c 1be0 1880
  0ADA0  dc       18b6 1844 0edc 083a 07b0 0998 0776 0a90

rotina_0ADB0:
  0ADB0  tst.w    $5e(a2)
  0ADB4  bne.b    loc_0ADBE
  0ADB6  cmpi.w   #$8, $80(a2)
  0ADBC  bhi.b    loc_0ADC0
loc_0ADBE:
  0ADBE  rts
loc_0ADC0:
  0ADC0  btst.b   #$6, d7
  0ADC4  beq.b    loc_0AE0C
  0ADC6  clr.w    $ae(a2)
  0ADCA  bclr.b   #$4, $48(a2)
  0ADD0  move.w   d7, d0
  0ADD2  andi.w   #$c00, d0
  0ADD6  bne.b    loc_0AE16
  0ADD8  bclr.b   #$7, $49(a2)
  0ADDE  move.l   #$fffd0000, $2e(a2)
  0ADE6  andi.w   #$1, $e(a2)
  0ADEC  ori.w    #$46, $e(a2)
  0ADF2  move.w   #$24, $0(a2)
  0ADF8  moveq    #$0, d0
  0ADFA  move.w   $c(a2), d0
  0ADFE  move.w   $ae0e(pc, d0.w), d0
  0AE02  moveq    #$0, d1
  0AE04  jsr      som_toca.l
  0AE0A  addq.w   #$4, a7
loc_0AE0C:
  0AE0C  rts
  0AE0E  dc       0431 0430 0432 0433
loc_0AE16:
  0AE16  move.w   $c(a2), d0
  0AE1A  add.w    d0, d0
  0AE1C  move.l   $ae86(pc, d0.w), $2e(a2)
  0AE22  andi.w   #$1, $e(a2)
  0AE28  ori.w    #$4a, $e(a2)
  0AE2E  move.w   #$28, $0(a2)
  0AE34  cmpi.w   #$0, $c(a2)
  0AE3A  bne.w    loc_0AE4C
  0AE3E  move.l   #$229, d0
  0AE44  moveq    #$0, d1
  0AE46  jsr      som_toca.l
loc_0AE4C:
  0AE4C  cmpi.w   #$4, $c(a2)
  0AE52  bne.w    loc_0AE64
  0AE56  move.l   #$226, d0
  0AE5C  moveq    #$0, d1
  0AE5E  jsr      som_toca.l
loc_0AE64:
  0AE64  cmpi.w   #$6, $c(a2)
  0AE6A  bne.w    loc_0AE82
  0AE6E  bclr.b   #$7, $49(a2)
  0AE74  move.l   #$22a, d0
  0AE7A  moveq    #$0, d1
  0AE7C  jsr      som_toca.l
loc_0AE82:
  0AE82  addq.w   #$4, a7
  0AE84  rts
  0AE86  dc       0000 0000 fffc 0000 0000 0000 fff8 0000

; ======================================================================
; estado livre: comandos  (0x0BD06 a 0x0C25D)
; ======================================================================

jog_livre:
  0BD06  bsr.w    recebe_golpe
  0BD0A  bsr.w    confere_agarrao
  0BD0E  tst.b    $9e(a2)
  0BD12  beq.b    loc_0BD1A
  0BD14  subq.b   #$1, $9e(a2)
  0BD18  bra.b    loc_0BD1E
loc_0BD1A:
  0BD1A  clr.w    $9c(a2)
loc_0BD1E:
  0BD1E  andi.w   #$1, $e(a2)
  0BD24  ori.w    #$0, $e(a2)
  0BD2A  move.w   d7, d0
  0BD2C  andi.w   #$3030, d0
  0BD30  cmpi.w   #$3000, d0
  0BD34  bls.b    loc_0BD8A
  0BD36  btst.b   #$0, $32(a2)
  0BD3C  beq.b    loc_0BD5E
  0BD3E  move.w   #$2e, $0(a2)
  0BD44  andi.w   #$1, $e(a2)
  0BD4A  ori.w    #$58, $e(a2)
  0BD50  move.l   #$424, d0
  0BD56  moveq    #$0, d1
  0BD58  jmp      som_toca.l
loc_0BD5E:
  0BD5E  andi.w   #$1, $e(a2)
  0BD64  ori.w    #$4c, $e(a2)
  0BD6A  move.w   #$14, $0(a2)
  0BD70  move.b   #$10, $9e(a2)
  0BD76  clr.w    $9c(a2)
  0BD7A  bclr.b   #$2, $48(a2)
  0BD80  move.l   #$fffd0000, $2e(a2)
  0BD88  rts
loc_0BD8A:
  0BD8A  tst.b    $59(a2)
  0BD8E  beq.b    loc_0BDB0
  0BD90  andi.w   #$1, $e(a2)
  0BD96  ori.w    #$62, $e(a2)
  0BD9C  move.w   #$14, $0(a2)
  0BDA2  move.l   #$420, d0
  0BDA8  moveq    #$0, d1
  0BDAA  jmp      som_toca.l
loc_0BDB0:
  0BDB0  btst.b   #$5, d7
  0BDB4  beq.b    loc_0BE04
  0BDB6  move.w   d7, d0
  0BDB8  lsr.w    #$8, d0
  0BDBA  move.b   d0, $4b(a2)
  0BDBE  move.w   #$4, $3a(a2)
  0BDC4  andi.w   #$1, $e(a2)
  0BDCA  ori.w    #$4, $e(a2)
  0BDD0  move.w   #$18, $0(a2)
  0BDD6  move.w   $c(a2), d0
  0BDDA  add.w    d0, d0
  0BDDC  move.l   $bdf4(pc, d0.w), $2e(a2)
  0BDE2  clr.l    $2a(a2)
  0BDE6  move.l   #$421, d0
  0BDEC  moveq    #$0, d1
  0BDEE  jmp      som_toca.l
  0BDF4  dc       fffb 4000 fffb 4000 fffb 0000 fffb 0000
loc_0BE04:
  0BE04  btst.b   #$4, $48(a2)
  0BE0A  beq.w    loc_0BF46
  0BE0E  btst.b   #$4, d7
  0BE12  beq.w    loc_0BEA8
  0BE16  move.b   $52(a2), $4b(a2)
  0BE1C  andi.w   #$1, $e(a2)
  0BE22  ori.w    #$48, $e(a2)
  0BE28  move.w   #$26, $0(a2)
  0BE2E  clr.w    $9c(a2)
  0BE32  move.b   #$10, $9e(a2)
  0BE38  sf.b     $9f(a2)
  0BE3C  move.l   #$50000, $2a(a2)
  0BE44  move.l   #$fffc0000, $2e(a2)
  0BE4C  cmpi.w   #$0, $c(a2)
  0BE52  bne.w    loc_0BE6A
  0BE56  bclr.b   #$7, $49(a2)
  0BE5C  move.l   #$434, d0
  0BE62  moveq    #$0, d1
  0BE64  jmp      som_toca.l
loc_0BE6A:
  0BE6A  cmpi.w   #$2, $c(a2)
  0BE70  bne.w    loc_0BE88
  0BE74  bclr.b   #$7, $49(a2)
  0BE7A  move.l   #$216, d0
  0BE80  moveq    #$0, d1
  0BE82  jmp      som_toca.l
loc_0BE88:
  0BE88  cmpi.w   #$4, $c(a2)
  0BE8E  bne.w    loc_0BEA6
  0BE92  bclr.b   #$7, $49(a2)
  0BE98  move.l   #$225, d0
  0BE9E  moveq    #$0, d1
  0BEA0  jmp      som_toca.l
loc_0BEA6:
  0BEA6  rts
loc_0BEA8:
  0BEA8  cmpi.w   #$6, $c(a2)
  0BEAE  bne.w    loc_0BF46
  0BEB2  btst.b   #$b, d7
  0BEB6  beq.b    loc_0BEF6
  0BEB8  btst.b   #$3, d7
  0BEBC  beq.b    loc_0BECC
  0BEBE  move.l   #$435, d0
  0BEC4  moveq    #$0, d1
  0BEC6  jsr      som_toca.l
loc_0BECC:
  0BECC  addi.l   #$34000, $40(a2)
  0BED4  btst.b   #$0, $f(a2)
  0BEDA  bne.b    loc_0BEE6
  0BEDC  clr.w    $ae(a2)
  0BEE0  bclr.b   #$4, $48(a2)
loc_0BEE6:
  0BEE6  move.w   #$51, $e(a2)
  0BEEC  move.w   #$2, $ae(a2)
  0BEF2  bra.w    rotina_052B4
loc_0BEF6:
  0BEF6  btst.b   #$a, d7
  0BEFA  beq.b    loc_0BF3A
  0BEFC  btst.b   #$2, d7
  0BF00  beq.b    loc_0BF10
  0BF02  move.l   #$435, d0
  0BF08  moveq    #$0, d1
  0BF0A  jsr      som_toca.l
loc_0BF10:
  0BF10  subi.l   #$34000, $40(a2)
  0BF18  btst.b   #$0, $f(a2)
  0BF1E  beq.b    loc_0BF2A
  0BF20  clr.w    $ae(a2)
  0BF24  bclr.b   #$4, $48(a2)
loc_0BF2A:
  0BF2A  move.w   #$50, $e(a2)
  0BF30  move.w   #$2, $ae(a2)
  0BF36  bra.w    rotina_052B4
loc_0BF3A:
  0BF3A  clr.w    $ae(a2)
  0BF3E  bclr.b   #$4, $48(a2)
  0BF44  rts
loc_0BF46:
  0BF46  btst.b   #$4, d7
  0BF4A  beq.w    loc_0C03C
  0BF4E  btst.b   #$0, $32(a2)
  0BF54  beq.b    loc_0BF7E
  0BF56  cmpi.w   #$46, $38(a2)
  0BF5C  bne.b    loc_0BF7E
  0BF5E  move.w   #$2e, $0(a2)
  0BF64  andi.w   #$1, $e(a2)
  0BF6A  ori.w    #$58, $e(a2)
  0BF70  move.l   #$424, d0
  0BF76  moveq    #$0, d1
  0BF78  jmp      som_toca.l
loc_0BF7E:
  0BF7E  bsr.w    procura_objeto_no_chao
  0BF82  bcc.b    loc_0BF9E
  0BF84  bclr.b   #$7, $49(a2)
  0BF8A  andi.w   #$1, $e(a2)
  0BF90  ori.w    #$1c, $e(a2)
  0BF96  move.w   #$2c, $0(a2)
  0BF9C  rts
loc_0BF9E:
  0BF9E  btst.b   #$0, $32(a2)
  0BFA4  beq.b    loc_0BFFC
  0BFA6  andi.w   #$1, $e(a2)
  0BFAC  movea.l  $34(a2), a0
  0BFB0  move.w   $c(a0), d0
  0BFB4  addi.w   #$18, d0
  0BFB8  add.w    d0, $e(a2)
  0BFBC  move.w   #$30, $0(a2)
  0BFC2  move.w   $e(a2), d0
  0BFC6  andi.w   #$fffe, d0
  0BFCA  cmpi.w   #$56, d0
  0BFCE  bne.b    loc_0BFDE
  0BFD0  move.l   #$423, d0
  0BFD6  moveq    #$0, d1
  0BFD8  jmp      som_toca.l
loc_0BFDE:
  0BFDE  cmpi.w   #$5a, d0
  0BFE2  bne.b    loc_0BFF2
  0BFE4  move.l   #$21c, d0
  0BFEA  moveq    #$0, d1
  0BFEC  jmp      som_toca.l
loc_0BFF2:
  0BFF2  rts
  0BFF4  dc       003a 003a 003c 003e
loc_0BFFC:
  0BFFC  andi.w   #$1, $e(a2)
  0C002  move.w   $9c(a2), d0
  0C006  move.w   $bff4(pc, d0.w), d1
  0C00A  cmpi.w   #$6, d0
  0C00E  bne.b    loc_0C01A
  0C010  cmpi.b   #$e, $9e(a2)
  0C016  bcs.b    loc_0C01A
  0C018  addq.w   #$2, d1
loc_0C01A:
  0C01A  add.w    d1, $e(a2)
  0C01E  move.w   #$14, $0(a2)
  0C024  move.b   #$10, $9e(a2)
  0C02A  sf.b     $9f(a2)
  0C02E  move.l   #$420, d0
  0C034  moveq    #$0, d1
  0C036  jmp      som_toca.l
loc_0C03C:
  0C03C  bsr.w    rotina_0ADB0
  0C040  moveq    #$0, d3
  0C042  move.w   $c(a2), d0
  0C046  lea.l    $c0ea(pc), a0
  0C04A  move.w   (a0, d0.w), d3
  0C04E  asl.l    #$8, d3
  0C050  move.l   d3, d4
  0C052  lsr.l    #$1, d4
  0C054  btst.b   #$b, d7
  0C058  beq.b    loc_0C082
  0C05A  btst.b   #$0, $f(a2)
  0C060  bne.b    loc_0C066
  0C062  clr.w    $ae(a2)
loc_0C066:
  0C066  ori.w    #$1, $e(a2)
  0C06C  tst.b    $9e(a2)
  0C070  bne.w    loc_0C0E8
  0C074  add.l    d3, $40(a2)
  0C078  move.w   #$3, $e(a2)
  0C07E  bsr.w    rotina_052B4
loc_0C082:
  0C082  btst.b   #$a, d7
  0C086  beq.b    loc_0C0AE
  0C088  btst.b   #$0, $f(a2)
  0C08E  beq.b    loc_0C094
  0C090  clr.w    $ae(a2)
loc_0C094:
  0C094  andi.w   #$fffe, $e(a2)
  0C09A  tst.b    $9e(a2)
  0C09E  bne.b    loc_0C0E8
  0C0A0  sub.l    d3, $40(a2)
  0C0A4  move.w   #$2, $e(a2)
  0C0AA  bsr.w    rotina_052B4
loc_0C0AE:
  0C0AE  tst.b    $9e(a2)
  0C0B2  bne.b    loc_0C0E8
  0C0B4  btst.b   #$9, d7
  0C0B8  beq.b    loc_0C0CE
  0C0BA  add.l    d4, $44(a2)
  0C0BE  andi.w   #$1, $e(a2)
  0C0C4  ori.w    #$2, $e(a2)
  0C0CA  bra.w    rotina_052B4
loc_0C0CE:
  0C0CE  btst.b   #$8, d7
  0C0D2  beq.b    loc_0C0E8
  0C0D4  sub.l    d4, $44(a2)
  0C0D8  andi.w   #$1, $e(a2)
  0C0DE  ori.w    #$2, $e(a2)
  0C0E4  bra.w    rotina_052B4
loc_0C0E8:
  0C0E8  rts
  0C0EA  dc       0100 0140 0180 01a0

jog_pulo:
  0C0F2  bsr.w    recebe_golpe
  0C0F6  bsr.w    confere_agarrao
  0C0FA  tst.b    $4a(a2)
  0C0FE  beq.b    loc_0C106
  0C100  subq.b   #$1, $4a(a2)
  0C104  rts
loc_0C106:
  0C106  btst.b   #$1, $48(a2)
  0C10C  beq.b    loc_0C112
  0C10E  bsr.w    rotina_04CBE
loc_0C112:
  0C112  btst.b   #$2, $48(a2)
  0C118  bne.w    loc_0C234
  0C11C  subq.w   #$1, $3a(a2)
  0C120  bmi.b    loc_0C138
  0C122  btst.b   #$2, d7
  0C126  bne.b    loc_0C12E
  0C128  btst.b   #$3, d7
  0C12C  beq.b    loc_0C136
loc_0C12E:
  0C12E  move.w   d7, d0
  0C130  lsr.w    #$8, d0
  0C132  move.b   d0, $4b(a2)
loc_0C136:
  0C136  rts
loc_0C138:
  0C138  move.l   $2e(a2), d0
  0C13C  add.l    d0, $5e(a2)
  0C140  addi.l   #$4000, $2e(a2)
  0C148  bmi.b    loc_0C152
  0C14A  tst.l    $5e(a2)
  0C14E  bpl.w    loc_0C1EC
loc_0C152:
  0C152  move.b   $4b(a2), d6
  0C156  andi.b   #$c, d6
  0C15A  btst.b   #$4, d7
  0C15E  beq.b    loc_0C1B0
  0C160  btst.b   #$1, $48(a2)
  0C166  bne.b    loc_0C1B0
  0C168  bset.b   #$1, $48(a2)
  0C16E  andi.w   #$1, $e(a2)
  0C174  ori.w    #$34, $e(a2)
  0C17A  moveq    #$0, d0
  0C17C  move.w   $c(a2), d0
  0C180  lea.l    $c256(pc), a0
  0C184  move.w   (a0, d0.w), d0
  0C188  moveq    #$0, d1
  0C18A  jsr      som_toca.l
  0C190  tst.b    d6
  0C192  beq.b    loc_0C198
  0C194  addq.w   #$2, $e(a2)
loc_0C198:
  0C198  btst.b   #$9, d7
  0C19C  beq.b    loc_0C1B0
  0C19E  andi.w   #$1, $e(a2)
  0C1A4  ori.w    #$38, $e(a2)
  0C1AA  bset.b   #$5, $48(a2)
loc_0C1B0:
  0C1B0  move.l   $2a(a2), d0
  0C1B4  btst.b   #$3, d6
  0C1B8  beq.b    loc_0C1CE
  0C1BA  addi.l   #$4000, d0
  0C1C0  cmpi.l   #$20000, d0
  0C1C6  bge.b    loc_0C1E6
  0C1C8  move.l   d0, $2a(a2)
  0C1CC  bra.b    loc_0C1E6
loc_0C1CE:
  0C1CE  btst.b   #$2, d6
  0C1D2  beq.b    loc_0C1EA
  0C1D4  subi.l   #$4000, d0
  0C1DA  cmpi.l   #$fffe0000, d0
  0C1E0  ble.b    loc_0C1E6
  0C1E2  move.l   d0, $2a(a2)
loc_0C1E6:
  0C1E6  add.l    d0, $40(a2)
loc_0C1EA:
  0C1EA  rts
loc_0C1EC:
  0C1EC  bset.b   #$2, $48(a2)
  0C1F2  andi.w   #$1, $e(a2)
  0C1F8  ori.w    #$1e, $e(a2)
  0C1FE  move.l   #$422, d0
  0C204  moveq    #$0, d1
  0C206  jsr      som_toca.l
  0C20C  clr.l    $44(a2)
  0C210  clr.l    $5e(a2)
  0C214  bclr.b   #$1, $48(a2)
  0C21A  beq.b    loc_0C232
  0C21C  bclr.b   #$5, $48(a2)
  0C222  bne.b    loc_0C232
  0C224  move.b   $4b(a2), d6
  0C228  andi.b   #$c, d6
  0C22C  beq.b    loc_0C232
  0C22E  addq.w   #$2, $e(a2)
loc_0C232:
  0C232  rts
loc_0C234:
  0C234  btst.b   #$0, $1e(a2)
  0C23A  beq.b    loc_0C254
  0C23C  andi.w   #$1, $e(a2)
  0C242  ori.w    #$0, $e(a2)
  0C248  move.w   #$2, $0(a2)
  0C24E  bclr.b   #$2, $48(a2)
loc_0C254:
  0C254  rts
  0C256  dc       0228 0206 0224 0207
