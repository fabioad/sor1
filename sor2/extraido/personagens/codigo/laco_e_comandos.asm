; Laco dos jogadores, leitura dos especiais e tabelas de estados (0xACC0-0xAE96)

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

rotina_0B44E:
  0B44E  tst.b    $fcc9.w
  0B452  beq.b    loc_0B456
  0B454  clr.w    d7
loc_0B456:
  0B456  move.w   $c(a2), d0
  0B45A  andi.w   #$fe, d0
  0B45E  lea.l    $b4c4(pc, d0.w), a0
  0B462  adda.w   (a0), a0
  0B464  move.w   #$78, $50(a2)
  0B46A  move.w   $0(a2), d0
  0B46E  andi.w   #$fe, d0
  0B472  beq.b    loc_0B47C
  0B474  lea.l    -$2(a0, d0.w), a0
  0B478  adda.w   (a0), a0
  0B47A  jsr      (a0)
loc_0B47C:
  0B47C  jsr      rotina_01B3C.l
  0B482  move.w   $fc22.w, d1
  0B486  neg.w    d1
  0B488  move.w   d1, d2
  0B48A  addi.w   #$10, d1
  0B48E  addi.w   #$130, d2
  0B492  move.l   $20(a2), d0
  0B496  add.l    $40(a2), d0
  0B49A  move.l   d0, $20(a2)
  0B49E  add.l    $5a(a2), d0
  0B4A2  move.l   d0, $2(a2)
  0B4A6  clr.l    $40(a2)
  0B4AA  move.l   $24(a2), d0
  0B4AE  add.l    $44(a2), d0
  0B4B2  move.l   d0, $24(a2)
  0B4B6  add.l    $5e(a2), d0
  0B4BA  move.l   d0, $6(a2)
  0B4BE  clr.l    $44(a2)
  0B4C2  rts
  0B4C4  dc       f7fc f836 f870 f8aa
rotina_0B4CC:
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
