; 09_jogadores: Max, Axel, Blaze e Skate: tabelas de estados, comandos e golpes
; ROM 0x0ACC0 a 0x0DD9D
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.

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

jog_especial_defensivo_axel:
  0AE96  tst.b    $4a(a2)
  0AE9A  beq.b    loc_0AEA2
  0AE9C  subq.b   #$1, $4a(a2)
  0AEA0  rts
loc_0AEA2:
  0AEA2  btst.b   #$0, $1e(a2)
  0AEA8  beq.b    loc_0AEDC
  0AEAA  clr.l    $5e(a2)
  0AEAE  bset.b   #$7, $49(a2)
  0AEB4  andi.w   #$1, $e(a2)
  0AEBA  ori.w    #$0, $e(a2)
  0AEC0  move.w   #$2, $0(a2)
  0AEC6  sf.b     $9e(a2)
  0AECA  tst.b    $a6(a2)
  0AECE  bne.b    loc_0AED2
  0AED0  rts
loc_0AED2:
  0AED2  sf.b     $a6(a2)
  0AED6  subq.w   #$8, $80(a2)
  0AEDA  rts
loc_0AEDC:
  0AEDC  bsr.w    rotina_04CBE
  0AEE0  btst.b   #$1, $49(a2)
  0AEE6  beq.b    loc_0AEEC
  0AEE8  st.b     $a6(a2)
loc_0AEEC:
  0AEEC  rts
  0AEEE  dc       42aa 005e 4e75

jog_golpe_de_avanco_axel:
  0AEF4  bsr.w    recebe_golpe
  0AEF8  bsr.w    confere_agarrao
  0AEFC  tst.b    $4a(a2)
  0AF00  beq.b    loc_0AF08
  0AF02  subq.b   #$1, $4a(a2)
  0AF06  rts
loc_0AF08:
  0AF08  bsr.w    rotina_04CBE
  0AF0C  btst.b   #$0, $1e(a2)
  0AF12  beq.b    loc_0AF30
  0AF14  clr.l    $5e(a2)
  0AF18  andi.w   #$1, $e(a2)
  0AF1E  ori.w    #$0, $e(a2)
  0AF24  move.w   #$2, $0(a2)
  0AF2A  sf.b     $9e(a2)
  0AF2E  rts
loc_0AF30:
  0AF30  cmpi.w   #$3, $18(a2)
  0AF36  ble.b    loc_0AF42
  0AF38  cmpi.w   #$9, $18(a2)
  0AF3E  ble.b    loc_0AF4A
  0AF40  rts
loc_0AF42:
  0AF42  bset.b   #$7, $49(a2)
  0AF48  rts
loc_0AF4A:
  0AF4A  move.b   $4b(a2), d6
  0AF4E  btst.b   #$3, d6
  0AF52  beq.b    loc_0AF5E
  0AF54  addi.l   #$18000, $40(a2)
  0AF5C  rts
loc_0AF5E:
  0AF5E  btst.b   #$2, d6
  0AF62  beq.b    loc_0AF6C
  0AF64  subi.l   #$18000, $40(a2)
loc_0AF6C:
  0AF6C  rts

jog_especial_ofensivo_axel:
  0AF6E  bsr.w    recebe_golpe
  0AF72  bsr.w    confere_agarrao
  0AF76  tst.b    $4a(a2)
  0AF7A  beq.b    loc_0AF82
  0AF7C  subq.b   #$1, $4a(a2)
loc_0AF80:
  0AF80  rts
loc_0AF82:
  0AF82  btst.b   #$0, $1e(a2)
  0AF88  beq.b    loc_0AFB0
  0AF8A  bclr.b   #$2, $48(a2)
  0AF90  clr.l    $5e(a2)
  0AF94  andi.w   #$1, $e(a2)
  0AF9A  ori.w    #$0, $e(a2)
  0AFA0  move.w   #$2, $0(a2)
  0AFA6  sf.b     $9e(a2)
  0AFAA  subq.w   #$8, $80(a2)
  0AFAE  rts
loc_0AFB0:
  0AFB0  btst.b   #$2, $48(a2)
  0AFB6  bne.b    loc_0AF80
  0AFB8  bsr.w    rotina_04CBE
  0AFBC  cmpi.w   #$4, $18(a2)
  0AFC2  bgt.b    loc_0AFDC
  0AFC4  move.l   $2e(a2), d0
  0AFC8  add.l    d0, $5e(a2)
  0AFCC  addi.l   #$4000, $2e(a2)
  0AFD4  bmi.b    loc_0AFDC
  0AFD6  tst.l    $5e(a2)
  0AFDA  bpl.b    loc_0AFDE
loc_0AFDC:
  0AFDC  rts
loc_0AFDE:
  0AFDE  bset.b   #$2, $48(a2)
  0AFE4  move.l   #$422, d0
  0AFEA  moveq    #$0, d1
  0AFEC  jsr      som_toca.l
  0AFF2  clr.l    $5e(a2)
  0AFF6  rts

jog_especial_defensivo_blaze:
  0AFF8  tst.b    $4a(a2)
  0AFFC  beq.b    loc_0B004
  0AFFE  subq.b   #$1, $4a(a2)
loc_0B002:
  0B002  rts
loc_0B004:
  0B004  btst.b   #$0, $1e(a2)
  0B00A  beq.b    loc_0B044
  0B00C  clr.l    $5e(a2)
  0B010  bclr.b   #$2, $48(a2)
  0B016  bset.b   #$7, $49(a2)
  0B01C  andi.w   #$1, $e(a2)
  0B022  ori.w    #$0, $e(a2)
  0B028  move.w   #$2, $0(a2)
  0B02E  sf.b     $9e(a2)
  0B032  tst.b    $a6(a2)
  0B036  bne.b    loc_0B03A
  0B038  rts
loc_0B03A:
  0B03A  sf.b     $a6(a2)
  0B03E  subq.w   #$8, $80(a2)
  0B042  rts
loc_0B044:
  0B044  btst.b   #$2, $48(a2)
  0B04A  bne.b    loc_0B002
  0B04C  bsr.w    rotina_04CBE
  0B050  btst.b   #$1, $49(a2)
  0B056  beq.b    loc_0B05C
  0B058  st.b     $a6(a2)
loc_0B05C:
  0B05C  cmpi.w   #$4, $18(a2)
  0B062  bgt.b    loc_0B08E
  0B064  move.l   $2e(a2), d0
  0B068  add.l    d0, $5e(a2)
  0B06C  addi.l   #$4000, $2e(a2)
  0B074  bmi.b    loc_0B07C
  0B076  tst.l    $5e(a2)
  0B07A  bpl.b    loc_0B090
loc_0B07C:
  0B07C  btst.b   #$0, $f(a2)
  0B082  beq.b    loc_0B08A
  0B084  subq.w   #$1, $40(a2)
  0B088  bra.b    loc_0B08E
loc_0B08A:
  0B08A  addq.w   #$1, $40(a2)
loc_0B08E:
  0B08E  rts
loc_0B090:
  0B090  bset.b   #$2, $48(a2)
  0B096  move.l   #$422, d0
  0B09C  moveq    #$0, d1
  0B09E  jsr      som_toca.l
  0B0A4  clr.l    $5e(a2)
  0B0A8  rts

jog_golpe_de_avanco_blaze:
  0B0AA  bsr.w    recebe_golpe
  0B0AE  bsr.w    confere_agarrao
  0B0B2  tst.b    $4a(a2)
  0B0B6  beq.b    loc_0B0BE
  0B0B8  subq.b   #$1, $4a(a2)
loc_0B0BC:
  0B0BC  rts
loc_0B0BE:
  0B0BE  btst.b   #$0, $1e(a2)
  0B0C4  beq.b    loc_0B0E8
  0B0C6  bclr.b   #$2, $48(a2)
  0B0CC  clr.l    $5e(a2)
  0B0D0  andi.w   #$1, $e(a2)
  0B0D6  ori.w    #$0, $e(a2)
  0B0DC  move.w   #$2, $0(a2)
  0B0E2  sf.b     $9e(a2)
  0B0E6  rts
loc_0B0E8:
  0B0E8  btst.b   #$2, $48(a2)
  0B0EE  bne.b    loc_0B0BC
  0B0F0  bsr.w    rotina_04CBE
  0B0F4  cmpi.w   #$7, $18(a2)
  0B0FA  bgt.b    loc_0B12C
  0B0FC  move.l   $2e(a2), d0
  0B100  add.l    d0, $5e(a2)
  0B104  addi.l   #$4000, $2e(a2)
  0B10C  bmi.b    loc_0B11A
  0B10E  bset.b   #$7, $49(a2)
  0B114  tst.l    $5e(a2)
  0B118  bpl.b    loc_0B12E
loc_0B11A:
  0B11A  btst.b   #$0, $f(a2)
  0B120  bne.b    loc_0B128
  0B122  subq.w   #$2, $40(a2)
  0B126  bra.b    loc_0B12C
loc_0B128:
  0B128  addq.w   #$2, $40(a2)
loc_0B12C:
  0B12C  rts
loc_0B12E:
  0B12E  bset.b   #$2, $48(a2)
  0B134  move.l   #$422, d0
  0B13A  moveq    #$0, d1
  0B13C  jsr      som_toca.l
  0B142  clr.l    $5e(a2)
  0B146  rts

jog_especial_ofensivo_blaze:
  0B148  bsr.w    recebe_golpe
  0B14C  bsr.w    confere_agarrao
  0B150  tst.b    $4a(a2)
  0B154  beq.b    loc_0B15C
  0B156  subq.b   #$1, $4a(a2)
  0B15A  rts
loc_0B15C:
  0B15C  btst.b   #$0, $1e(a2)
  0B162  beq.b    loc_0B184
  0B164  clr.l    $5e(a2)
  0B168  andi.w   #$1, $e(a2)
  0B16E  ori.w    #$0, $e(a2)
  0B174  move.w   #$2, $0(a2)
  0B17A  sf.b     $9e(a2)
  0B17E  subq.w   #$8, $80(a2)
  0B182  rts
loc_0B184:
  0B184  bsr.w    rotina_04CBE
  0B188  rts

jog_especial_defensivo_max:
  0B18A  tst.b    $4a(a2)
  0B18E  beq.b    loc_0B196
  0B190  subq.b   #$1, $4a(a2)
  0B194  rts
loc_0B196:
  0B196  btst.b   #$0, $1e(a2)
  0B19C  beq.b    loc_0B1D0
  0B19E  bset.b   #$7, $49(a2)
  0B1A4  clr.l    $5e(a2)
  0B1A8  andi.w   #$1, $e(a2)
  0B1AE  ori.w    #$0, $e(a2)
  0B1B4  move.w   #$2, $0(a2)
  0B1BA  sf.b     $9e(a2)
  0B1BE  tst.b    $a6(a2)
  0B1C2  bne.b    loc_0B1C6
  0B1C4  rts
loc_0B1C6:
  0B1C6  sf.b     $a6(a2)
  0B1CA  subq.w   #$8, $80(a2)
  0B1CE  rts
loc_0B1D0:
  0B1D0  bsr.w    rotina_04CBE
  0B1D4  btst.b   #$1, $49(a2)
  0B1DA  beq.b    loc_0B1E0
  0B1DC  st.b     $a6(a2)
loc_0B1E0:
  0B1E0  rts

jog_golpe_de_avanco_max:
  0B1E2  bsr.w    recebe_golpe
  0B1E6  bsr.w    confere_agarrao
  0B1EA  tst.b    $4a(a2)
  0B1EE  beq.b    loc_0B1F6
  0B1F0  subq.b   #$1, $4a(a2)
  0B1F4  rts
loc_0B1F6:
  0B1F6  cmpi.w   #$3, $18(a2)
  0B1FC  bne.b    loc_0B204
  0B1FE  bset.b   #$7, $49(a2)
loc_0B204:
  0B204  btst.b   #$0, $1e(a2)
  0B20A  beq.b    loc_0B228
  0B20C  clr.l    $5e(a2)
  0B210  andi.w   #$1, $e(a2)
  0B216  ori.w    #$0, $e(a2)
  0B21C  move.w   #$2, $0(a2)
  0B222  sf.b     $9e(a2)
  0B226  rts
loc_0B228:
  0B228  bsr.w    rotina_04CBE
  0B22C  cmpi.w   #$3, $18(a2)
  0B232  beq.b    loc_0B236
  0B234  rts
loc_0B236:
  0B236  move.l   $2a(a2), d0
  0B23A  subi.l   #$2000, $2a(a2)
  0B242  btst.b   #$0, $f(a2)
  0B248  beq.b    loc_0B250
  0B24A  add.l    d0, $40(a2)
  0B24E  rts
loc_0B250:
  0B250  sub.l    d0, $40(a2)
  0B254  rts

jog_especial_ofensivo_max:
  0B256  bsr.w    recebe_golpe
  0B25A  bsr.w    confere_agarrao
  0B25E  tst.b    $4a(a2)
  0B262  beq.b    loc_0B26A
  0B264  subq.b   #$1, $4a(a2)
  0B268  rts
loc_0B26A:
  0B26A  btst.b   #$0, $1e(a2)
  0B270  beq.b    loc_0B292
  0B272  clr.l    $5e(a2)
  0B276  andi.w   #$1, $e(a2)
  0B27C  ori.w    #$0, $e(a2)
  0B282  move.w   #$2, $0(a2)
  0B288  sf.b     $9e(a2)
  0B28C  subq.w   #$8, $80(a2)
  0B290  rts
loc_0B292:
  0B292  bsr.w    rotina_04CBE
  0B296  cmpi.w   #$11, $18(a2)
  0B29C  ble.b    loc_0B2A0
  0B29E  rts
loc_0B2A0:
  0B2A0  btst.b   #$0, $f(a2)
  0B2A6  beq.b    loc_0B2AE
  0B2A8  addq.w   #$5, $40(a2)
  0B2AC  rts
loc_0B2AE:
  0B2AE  subq.w   #$5, $40(a2)
  0B2B2  rts

jog_especial_defensivo_skate:
  0B2B4  tst.b    $4a(a2)
  0B2B8  beq.b    loc_0B2C0
  0B2BA  subq.b   #$1, $4a(a2)
  0B2BE  rts
loc_0B2C0:
  0B2C0  btst.b   #$0, $1e(a2)
  0B2C6  beq.b    loc_0B2FA
  0B2C8  bset.b   #$7, $49(a2)
  0B2CE  clr.l    $5e(a2)
  0B2D2  andi.w   #$1, $e(a2)
  0B2D8  ori.w    #$0, $e(a2)
  0B2DE  move.w   #$2, $0(a2)
  0B2E4  sf.b     $9e(a2)
  0B2E8  tst.b    $a6(a2)
  0B2EC  bne.b    loc_0B2F0
  0B2EE  rts
loc_0B2F0:
  0B2F0  sf.b     $a6(a2)
  0B2F4  subq.w   #$8, $80(a2)
  0B2F8  rts
loc_0B2FA:
  0B2FA  bsr.w    rotina_04CBE
  0B2FE  btst.b   #$1, $49(a2)
  0B304  beq.b    loc_0B30A
  0B306  st.b     $a6(a2)
loc_0B30A:
  0B30A  rts

jog_golpe_de_avanco_skate:
  0B30C  bsr.w    recebe_golpe
  0B310  bsr.w    confere_agarrao
  0B314  tst.b    $4a(a2)
  0B318  beq.b    loc_0B320
  0B31A  subq.b   #$1, $4a(a2)
loc_0B31E:
  0B31E  rts
loc_0B320:
  0B320  btst.b   #$0, $1e(a2)
  0B326  beq.b    loc_0B34A
  0B328  bclr.b   #$2, $48(a2)
  0B32E  clr.w    $5e(a2)
  0B332  andi.w   #$1, $e(a2)
  0B338  ori.w    #$0, $e(a2)
  0B33E  move.w   #$2, $0(a2)
  0B344  sf.b     $9e(a2)
loc_0B348:
  0B348  rts
loc_0B34A:
  0B34A  btst.b   #$2, $48(a2)
  0B350  bne.b    loc_0B31E
  0B352  cmpi.w   #$c, $18(a2)
  0B358  beq.b    loc_0B348
  0B35A  bsr.w    rotina_04CBE
  0B35E  move.l   $2e(a2), d0
  0B362  add.l    d0, $5e(a2)
  0B366  addi.l   #$4000, $2e(a2)
  0B36E  bmi.b    loc_0B378
  0B370  tst.l    $5e(a2)
  0B374  bpl.w    loc_0B38C
loc_0B378:
  0B378  btst.b   #$0, $f(a2)
  0B37E  beq.b    loc_0B386
  0B380  addq.w   #$4, $40(a2)
  0B384  bra.b    loc_0B38A
loc_0B386:
  0B386  subq.w   #$4, $40(a2)
loc_0B38A:
  0B38A  rts
loc_0B38C:
  0B38C  bset.b   #$2, $48(a2)
  0B392  move.l   #$422, d0
  0B398  moveq    #$0, d1
  0B39A  jsr      som_toca.l
  0B3A0  clr.l    $5e(a2)
  0B3A4  rts

jog_especial_ofensivo_skate:
  0B3A6  bsr.w    recebe_golpe
  0B3AA  bsr.w    confere_agarrao
  0B3AE  tst.b    $4a(a2)
  0B3B2  beq.b    loc_0B3BA
  0B3B4  subq.b   #$1, $4a(a2)
  0B3B8  rts
loc_0B3BA:
  0B3BA  btst.b   #$0, $1e(a2)
  0B3C0  beq.b    loc_0B3E2
  0B3C2  clr.l    $5e(a2)
  0B3C6  andi.w   #$1, $e(a2)
  0B3CC  ori.w    #$0, $e(a2)
  0B3D2  move.w   #$2, $0(a2)
  0B3D8  sf.b     $9e(a2)
  0B3DC  subq.w   #$8, $80(a2)
loc_0B3E0:
  0B3E0  rts
loc_0B3E2:
  0B3E2  cmpi.w   #$a, $18(a2)
  0B3E8  beq.b    loc_0B3E0
  0B3EA  move.w   d7, -(a7)
  0B3EC  bsr.w    rotina_04CBE
  0B3F0  move.w   (a7)+, d7
  0B3F2  move.l   $2e(a2), d0
  0B3F6  add.l    d0, $5e(a2)
  0B3FA  addi.l   #$8000, $2e(a2)
  0B402  bmi.b    loc_0B446
  0B404  bset.b   #$7, $49(a2)
  0B40A  tst.l    $5e(a2)
  0B40E  bpl.w    loc_0B448
  0B412  moveq    #$4, d0
  0B414  btst.b   #$0, $f(a2)
  0B41A  beq.b    loc_0B432
  0B41C  btst.b   #$a, d7
  0B420  beq.b    loc_0B424
  0B422  moveq    #$2, d0
loc_0B424:
  0B424  btst.b   #$b, d7
  0B428  beq.b    loc_0B42C
  0B42A  moveq    #$6, d0
loc_0B42C:
  0B42C  add.w    d0, $40(a2)
  0B430  bra.b    loc_0B446
loc_0B432:
  0B432  btst.b   #$a, d7
  0B436  beq.b    loc_0B43A
  0B438  moveq    #$6, d0
loc_0B43A:
  0B43A  btst.b   #$b, d7
  0B43E  beq.b    loc_0B442
  0B440  moveq    #$2, d0
loc_0B442:
  0B442  sub.w    d0, $40(a2)
loc_0B446:
  0B446  rts
loc_0B448:
  0B448  clr.l    $5e(a2)
  0B44C  rts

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

jog_fim_piscando:
  0B522  lea.l    $ba6c(pc), a0
  0B526  addq.w   #$1, $3a(a2)
  0B52A  move.l   $74(a2), d0
  0B52E  addi.l   #$820000, d0
  0B534  move.w   $3a(a2), d1
  0B538  andi.w   #$30, d1
  0B53C  bne.b    loc_0B548
  0B53E  subi.l   #$60000, d0
  0B544  lea.l    $b5d0(pc), a0
loc_0B548:
  0B548  lea.l    $c00000.l, a1
  0B54E  move.l   d0, $4(a1)
  0B552  jmp      rotina_01AFC.l

jog_aperte_start:
  0B558  tst.b    $fc6d.w
  0B55C  beq.b    loc_0B57C
  0B55E  lea.l    $b5d0(pc), a0
  0B562  lea.l    $c00000.l, a1
  0B568  move.l   $74(a2), d0
  0B56C  addi.l   #$7e0000, d0
  0B572  move.l   d0, $4(a1)
  0B576  jmp      rotina_01AFC.l
loc_0B57C:
  0B57C  btst.b   #$7, d7
  0B580  beq.b    loc_0B590
  0B582  move.w   #$34, $0(a2)
  0B588  bsr.w    rotina_0B776
  0B58C  bra.w    loc_0B5A2
loc_0B590:
  0B590  lea.l    $b5c0(pc), a0
  0B594  addq.w   #$1, $3a(a2)
  0B598  move.w   $3a(a2), d0
  0B59C  andi.w   #$30, d0
  0B5A0  bne.b    loc_0B5A6
loc_0B5A2:
  0B5A2  lea.l    $b5d0(pc), a0
loc_0B5A6:
  0B5A6  lea.l    $c00000.l, a1
  0B5AC  move.l   $74(a2), d0
  0B5B0  addi.l   #$7e0000, d0
  0B5B6  move.l   d0, $4(a1)
  0B5BA  jmp      rotina_01AFC.l
  0B5C0  dc       5052 4553 5320 3255 5020 5354 4152 5400 2020 2020 2020 2020 2020 2020 2020 2000

jog_escolhe_personagem:
  0B5E0  move.b   d7, d0
  0B5E2  andi.b   #$f0, d0
  0B5E6  beq.b    loc_0B612
  0B5E8  move.w   #$68, $80(a2)
  0B5EE  clr.w    $a8(a2)
  0B5F2  clr.l    $96(a2)
  0B5F6  move.l   $a572(pc), $b0(a2)
  0B5FC  clr.w    $4c(a2)
  0B600  move.w   $fd06.w, $82(a2)
  0B606  bsr.w    rotina_07E9C
  0B60A  st.b     $fc4d.w
  0B60E  bra.w    loc_0B716
loc_0B612:
  0B612  btst.b   #$2, d7
  0B616  beq.b    loc_0B64A
  0B618  move.l   #$437, d0
  0B61E  moveq    #$0, d1
  0B620  jsr      som_toca.l
loc_0B626:
  0B626  subq.w   #$2, $c(a2)
  0B62A  bpl.b    loc_0B632
  0B62C  move.w   #$6, $c(a2)
loc_0B632:
  0B632  cmpi.w   #$36, $0(a1)
  0B638  bcc.b    loc_0B688
  0B63A  tst.b    $fd11.w
  0B63E  bne.b    loc_0B64A
  0B640  move.w   $c(a1), d0
  0B644  cmp.w    $c(a2), d0
  0B648  beq.b    loc_0B626
loc_0B64A:
  0B64A  btst.b   #$3, d7
  0B64E  beq.w    loc_0B688
  0B652  move.l   #$437, d0
  0B658  moveq    #$0, d1
  0B65A  jsr      som_toca.l
loc_0B660:
  0B660  addq.w   #$2, $c(a2)
  0B664  cmpi.w   #$8, $c(a2)
  0B66A  bne.b    loc_0B670
  0B66C  clr.w    $c(a2)
loc_0B670:
  0B670  cmpi.w   #$36, $0(a1)
  0B676  bcc.b    loc_0B688
  0B678  tst.b    $fd11.w
  0B67C  bne.b    loc_0B688
  0B67E  move.w   $c(a1), d0
  0B682  cmp.w    $c(a2), d0
  0B686  beq.b    loc_0B660
loc_0B688:
  0B688  move.l   #$7e000003, d5
  0B68E  cmpa.l   #$ffffef00, a2
  0B694  beq.b    loc_0B69C
  0B696  move.l   #$7e800003, d5
loc_0B69C:
  0B69C  move.w   #$c, $90(a2)
  0B6A2  lea.l    $73b2(pc), a1
  0B6A6  lea.l    $78(a2), a0
  0B6AA  move.w   $c(a2), d0
  0B6AE  add.w    d0, d0
  0B6B0  move.w   d0, d1
  0B6B2  add.w    d0, d0
  0B6B4  btst.b   #$7, $a10001.l
  0B6BC  bne.b    loc_0B6C8
  0B6BE  cmpi.w   #$18, d0
  0B6C2  bne.b    loc_0B6C8
  0B6C4  adda.w   #$8, a1
loc_0B6C8:
  0B6C8  move.l   (a1, d0.w), (a0)+
  0B6CC  move.l   $4(a1, d0.w), (a0)
  0B6D0  lea.l    $6d22.l, a6
  0B6D6  movea.l  (a6, d1.w), a6
  0B6DA  move.w   sr, -(a7)
  0B6DC  ori.w    #$700, sr
  0B6E0  move.l   d5, $c00004.l
  0B6E6  lea.l    $c00000.l, a0
  0B6EC  move.w   #$3f, d0
loc_0B6F0:
  0B6F0  move.w   (a6)+, (a0)
  0B6F2  dbra     d0, loc_0B6F0
  0B6F6  move.w   (a7)+, sr
  0B6F8  move.l   #$87d087da, d3
  0B6FE  jsr      rotina_01CE8.l
  0B704  lea.l    $b734(pc), a0
  0B708  addq.w   #$1, $3a(a2)
  0B70C  move.w   $3a(a2), d0
  0B710  andi.w   #$30, d0
  0B714  bne.b    loc_0B71A
loc_0B716:
  0B716  lea.l    $b5d0(pc), a0
loc_0B71A:
  0B71A  lea.l    $c00000.l, a1
  0B720  move.l   $74(a2), d0
  0B724  addi.l   #$fe0000, d0
  0B72A  move.l   d0, $4(a1)
  0B72E  jmp      rotina_01AFC.l
  0B734  dc       5345 4c45 4354 2050 4c41 5945 5200

jog_continuar:
  0B742  move.b   d7, d0
  0B744  andi.b   #$f0, d0
  0B748  beq.w    loc_0B7D8
  0B74C  lea.l    $fa00.w, a0
  0B750  cmpa.l   #$ffffef00, a2
  0B756  beq.b    loc_0B75C
  0B758  lea.l    $fa20.w, a0
loc_0B75C:
  0B75C  sf.b     $1e(a0)
  0B760  tst.b    $3a(a2)
  0B764  beq.b    rotina_0B776
  0B766  move.w   #$ffff, $a4(a2)
  0B76C  move.w   #$3a, $0(a2)
  0B772  bra.w    rotina_080B0

rotina_0B776:
  0B776  clr.w    $80(a2)
  0B77A  clr.w    $a8(a2)
  0B77E  move.w   #$34, $0(a2)
  0B784  cmpi.w   #$36, $0(a1)
  0B78A  bcc.b    loc_0B7A6
  0B78C  move.w   $c(a1), d0
  0B790  cmp.w    $c(a2), d0
  0B794  bne.b    loc_0B7A6
  0B796  addq.w   #$2, $c(a2)
  0B79A  cmpi.w   #$8, $c(a2)
  0B7A0  bne.b    loc_0B7A6
  0B7A2  clr.w    $c(a2)
loc_0B7A6:
  0B7A6  lea.l    $c00000.l, a1
  0B7AC  move.l   $74(a2), d1
  0B7B0  subi.l   #$20000, d1
  0B7B6  move.l   d1, $4(a1)
  0B7BA  lea.l    $b5d0(pc), a0
  0B7BE  jsr      rotina_01AFC.l
  0B7C4  addi.l   #$fc0000, d1
  0B7CA  move.l   d1, $4(a1)
  0B7CE  lea.l    $b5d0(pc), a0
  0B7D2  jmp      rotina_01AFC.l
loc_0B7D8:
  0B7D8  andi.b   #$3, d7
  0B7DC  beq.b    loc_0B7F0
  0B7DE  move.l   #$437, d0
  0B7E4  moveq    #$0, d1
  0B7E6  jsr      som_toca.l
  0B7EC  not.b    $3a(a2)
loc_0B7F0:
  0B7F0  move.w   #$8, d1
  0B7F4  tst.b    $3a(a2)
  0B7F8  beq.b    loc_0B7FE
  0B7FA  move.w   #$18, d1
loc_0B7FE:
  0B7FE  move.w   #$1c, d2
  0B802  lea.l    $fa00.w, a0
  0B806  cmpa.l   #$ffffef00, a2
  0B80C  beq.b    loc_0B816
  0B80E  move.w   #$c4, d2
  0B812  lea.l    $fa20.w, a0
loc_0B816:
  0B816  move.w   #$780, $a(a0)
  0B81C  move.w   #$96, $c(a0)
  0B822  move.w   #$ffff, $10(a0)
  0B828  move.w   #$0, $e(a0)
  0B82E  move.b   #$10, $1e(a0)
  0B834  move.w   d2, $2(a0)
  0B838  move.w   d1, $6(a0)
  0B83C  rts

jog_digita_iniciais:
  0B83E  tst.b    d7
  0B840  beq.b    loc_0B846
  0B842  clr.w    $bc(a2)
loc_0B846:
  0B846  addq.w   #$1, $bc(a2)
  0B84A  cmpi.w   #$708, $bc(a2)
  0B850  beq.w    loc_0B9D8
  0B854  cmpi.w   #$6, $3a(a2)
  0B85A  beq.b    loc_0B8A0
  0B85C  btst.b   #$3, d7
  0B860  beq.b    loc_0B880
  0B862  move.l   #$437, d0
  0B868  moveq    #$0, d1
  0B86A  jsr      som_toca.l
  0B870  addq.w   #$1, $72(a2)
  0B874  cmpi.w   #$21, $72(a2)
  0B87A  bne.b    loc_0B880
  0B87C  clr.w    $72(a2)
loc_0B880:
  0B880  btst.b   #$2, d7
  0B884  beq.b    loc_0B8A0
  0B886  move.l   #$437, d0
  0B88C  moveq    #$0, d1
  0B88E  jsr      som_toca.l
  0B894  subq.w   #$1, $72(a2)
  0B898  bpl.b    loc_0B8A0
  0B89A  move.w   #$20, $72(a2)
loc_0B8A0:
  0B8A0  btst.b   #$5, d7
  0B8A4  beq.b    loc_0B8D0
  0B8A6  cmpi.w   #$1f, $72(a2)
  0B8AC  beq.w    loc_0B9D8
  0B8B0  addq.w   #$2, $3a(a2)
  0B8B4  move.l   #$438, d0
  0B8BA  moveq    #$0, d1
  0B8BC  jsr      som_toca.l
  0B8C2  cmpi.w   #$6, $3a(a2)
  0B8C8  bne.b    loc_0B8D0
  0B8CA  move.w   #$1f, $72(a2)
loc_0B8D0:
  0B8D0  btst.b   #$4, d7
  0B8D4  beq.b    loc_0B8F8
  0B8D6  cmpi.w   #$6, $3a(a2)
  0B8DC  beq.b    loc_0B8EE
  0B8DE  move.w   $3a(a2), d0
  0B8E2  asr.w    #$1, d0
  0B8E4  addi.w   #$b8, d0
  0B8E8  move.b   #$20, (a2, d0.w)
loc_0B8EE:
  0B8EE  tst.w    $3a(a2)
  0B8F2  beq.b    loc_0B8F8
  0B8F4  subq.w   #$2, $3a(a2)
loc_0B8F8:
  0B8F8  move.w   #$18, d1
  0B8FC  cmpa.l   #$ffffef00, a2
  0B902  beq.b    loc_0B908
  0B904  move.w   #$42, d1
loc_0B908:
  0B908  add.w    $3a(a2), d1
  0B90C  ext.l    d1
  0B90E  swap     d1
  0B910  move.l   #$51800003, d2
  0B916  add.l    d1, d2
  0B918  lea.l    $c00000.l, a1
  0B91E  move.l   d2, $4(a1)
  0B922  move.w   $72(a2), d0
  0B926  move.b   $b966(pc, d0.w), d1
  0B92A  move.w   $3a(a2), d0
  0B92E  asr.w    #$1, d0
  0B930  addi.w   #$b8, d0
  0B934  cmpi.w   #$6, $3a(a2)
  0B93A  beq.b    loc_0B950
  0B93C  cmpi.b   #$5b, d1
  0B940  bne.w    loc_0B94C
  0B944  move.b   #$20, (a2, d0.w)
  0B94A  bra.b    loc_0B950
loc_0B94C:
  0B94C  move.b   d1, (a2, d0.w)
loc_0B950:
  0B950  moveq    #$0, d0
  0B952  move.b   d1, d0
  0B954  add.w    $fc12.w, d0
  0B958  move.w   d0, (a1)
  0B95A  move.w   #$20, d0
  0B95E  add.w    $fc12.w, d0
  0B962  move.w   d0, (a1)
  0B964  rts
  0B966  dc       4142 4344 4546 4748 494a 4b4c 4d4e 4f50 5152 5354 5556 5758 595a 213f 3a2c 2e5b
  0B986  dc       2000

rotina_0B988:
  0B988  bsr.w    rotina_0BAA4
  0B98C  bcc.b    loc_0B9DC
  0B98E  move.w   #$3c, $0(a2)
  0B994  clr.w    $3a(a2)
  0B998  clr.w    $72(a2)
  0B99C  clr.w    $bc(a2)
  0B9A0  jsr      rotina_01CC4.l
  0B9A6  lea.l    $c00000.l, a1
  0B9AC  move.l   $74(a2), d1
  0B9B0  addi.l   #$fa0000, d1
  0B9B6  move.l   d1, $4(a1)
  0B9BA  lea.l    $ba80(pc), a0
  0B9BE  jsr      rotina_01AFC.l
  0B9C4  addi.l   #$800000, d1
  0B9CA  move.l   d1, $4(a1)
  0B9CE  lea.l    $ba92(pc), a0
  0B9D2  jmp      rotina_01AFC.l
loc_0B9D8:
  0B9D8  bsr.w    rotina_0BAD4
loc_0B9DC:
  0B9DC  cmpi.w   #$10, $fc42.w
  0B9E2  bne.w    loc_0B9F0
  0B9E6  move.w   #$0, $0(a2)
  0B9EC  bra.w    rotina_080B0
loc_0B9F0:
  0B9F0  tst.w    $a4(a2)
  0B9F4  bne.b    loc_0BA06
  0B9F6  move.w   #$ffff, $a4(a2)
  0B9FC  move.w   #$3a, $0(a2)
  0BA02  bra.w    rotina_080B0
loc_0BA06:
  0BA06  move.w   #$38, $0(a2)
  0BA0C  bsr.w    rotina_080B0
  0BA10  sf.b     $3a(a2)
  0BA14  lea.l    $c00000.l, a1
  0BA1A  move.l   $74(a2), d1
  0BA1E  addi.l   #$20000, d1
  0BA24  move.l   d1, $4(a1)
  0BA28  lea.l    $ba62(pc), a0
  0BA2C  jsr      rotina_01AFC.l
  0BA32  move.w   #$780, (a1)
  0BA36  move.w   $a4(a2), d0
  0BA3A  addi.w   #$30, d0
  0BA3E  add.w    $fc12.w, d0
  0BA42  move.w   d0, (a1)
  0BA44  addi.l   #$1000000, d1
  0BA4A  move.l   d1, $4(a1)
  0BA4E  lea.l    $ba6c(pc), a0
  0BA52  tst.b    $fc6d.w
  0BA56  beq.b    loc_0BA5C
  0BA58  lea.l    $ba76(pc), a0
loc_0BA5C:
  0BA5C  jmp      rotina_01AFC.l
  0BA62  dc       434f 4e54 494e 5545 0000 4741 4d45 204f 5645 5200 4e45 5720 4741 4d45 0000 2020
  0BA82  dc       2020 4e41 4d45 2020 2020 2020 2020 2000 2020 2020 2a2a 2a2a 2020 202a 2a2a 2020
  0BAA2  dc       2000

rotina_0BAA4:
  0BAA4  lea.l    $fd30.w, a1
  0BAA8  move.w   #$9, d1
loc_0BAAC:
  0BAAC  movea.l  a1, a3
  0BAAE  lea.l    $96(a2), a0
  0BAB2  move.w   #$2, d0
loc_0BAB6:
  0BAB6  cmpm.b   (a3)+, (a0)+
  0BAB8  bhi.b    loc_0BACE
  0BABA  bcs.b    loc_0BAC0
  0BABC  dbra     d0, loc_0BAB6
loc_0BAC0:
  0BAC0  lea.l    $10(a1), a1
  0BAC4  dbra     d1, loc_0BAAC
  0BAC8  andi.b   #$fe, ccr
  0BACC  rts
loc_0BACE:
  0BACE  ori.b    #$1, ccr
  0BAD2  rts

rotina_0BAD4:
  0BAD4  move.w   #$0, $54(a2)
  0BADA  lea.l    $fd30.w, a1
  0BADE  move.w   #$9, d1
loc_0BAE2:
  0BAE2  movea.l  a1, a3
  0BAE4  lea.l    $96(a2), a0
  0BAE8  move.w   #$2, d0
loc_0BAEC:
  0BAEC  cmpm.b   (a3)+, (a0)+
  0BAEE  bhi.b    loc_0BB06
  0BAF0  bcs.b    loc_0BAF6
  0BAF2  dbra     d0, loc_0BAEC
loc_0BAF6:
  0BAF6  lea.l    $10(a1), a1
  0BAFA  addi.w   #$10, $54(a2)
  0BB00  dbra     d1, loc_0BAE2
  0BB04  rts
loc_0BB06:
  0BB06  move.w   #$90, d0
  0BB0A  sub.w    $54(a2), d0
  0BB0E  beq.b    loc_0BB2C
  0BB10  asr.w    #$4, d0
  0BB12  subq.w   #$1, d0
  0BB14  lea.l    $fdd0.w, a1
loc_0BB18:
  0BB18  move.l   -$14(a1), -(a1)
  0BB1C  move.l   -$14(a1), -(a1)
  0BB20  move.l   -$14(a1), -(a1)
  0BB24  move.l   -$14(a1), -(a1)
  0BB28  dbra     d0, loc_0BB18
loc_0BB2C:
  0BB2C  lea.l    $fd30.w, a0
  0BB30  move.w   $54(a2), d0
  0BB34  lea.l    (a0, d0.w), a0
  0BB38  move.w   $96(a2), (a0)+
  0BB3C  move.b   $98(a2), (a0)+
  0BB40  move.b   $fc43.w, (a0)+
  0BB44  move.b   $d(a2), (a0)+
  0BB48  move.b   $b8(a2), (a0)+
  0BB4C  move.b   $b9(a2), (a0)+
  0BB50  move.b   $ba(a2), (a0)+
  0BB54  move.b   $fc6b.w, (a0)+
  0BB58  move.b   #$0, (a0)+
  0BB5C  move.w   $4c(a2), (a0)+
  0BB60  rts

jog_morto_piscando:
  0BB62  cmpi.w   #$2, $fc18.w
  0BB68  bne.b    loc_0BB6C
  0BB6A  rts
loc_0BB6C:
  0BB6C  subq.w   #$1, $3a(a2)
  0BB70  beq.b    loc_0BB8A
  0BB72  btst.b   #$1, $3b(a2)
  0BB78  beq.b    loc_0BB82
  0BB7A  bset.b   #$4, $1e(a2)
  0BB80  rts
loc_0BB82:
  0BB82  bclr.b   #$4, $1e(a2)
  0BB88  rts
loc_0BB8A:
  0BB8A  subq.w   #$1, $82(a2)
  0BB8E  bmi.b    loc_0BB98
  0BB90  st.b     $fc4d.w
  0BB94  bra.w    rotina_07E9C
loc_0BB98:
  0BB98  subq.w   #$1, $a4(a2)
  0BB9C  bra.w    rotina_0B988

jog_morto_caindo:
  0BBA0  tst.b    $4a(a2)
  0BBA4  beq.b    loc_0BBAC
  0BBA6  subq.b   #$1, $4a(a2)
  0BBAA  rts
loc_0BBAC:
  0BBAC  btst.b   #$2, $48(a2)
  0BBB2  bne.b    loc_0BC1C
  0BBB4  move.w   $92(a2), d0
  0BBB8  btst.b   #$0, $f(a2)
  0BBBE  beq.b    loc_0BBC6
  0BBC0  sub.w    d0, $40(a2)
  0BBC4  bra.b    loc_0BBCA
loc_0BBC6:
  0BBC6  add.w    d0, $40(a2)
loc_0BBCA:
  0BBCA  move.l   $2e(a2), d0
  0BBCE  add.l    d0, $5e(a2)
  0BBD2  addi.l   #$4000, $2e(a2)
  0BBDA  bmi.b    loc_0BBE2
  0BBDC  tst.l    $5e(a2)
  0BBE0  bpl.b    loc_0BBE4
loc_0BBE2:
  0BBE2  rts
loc_0BBE4:
  0BBE4  bset.b   #$3, $49(a2)
  0BBEA  move.w   #$1509, $6c(a2)
  0BBF0  asr.w    $92(a2)
  0BBF4  bset.b   #$2, $48(a2)
  0BBFA  clr.l    $44(a2)
  0BBFE  move.l   #$ffffffff, $5e(a2)
  0BC06  move.l   #$fffe4000, $2e(a2)
  0BC0E  andi.w   #$1, $e(a2)
  0BC14  ori.w    #$16, $e(a2)
  0BC1A  rts
loc_0BC1C:
  0BC1C  tst.l    $5e(a2)
  0BC20  bpl.b    loc_0BC4A
  0BC22  move.w   $92(a2), d0
  0BC26  btst.b   #$0, $f(a2)
  0BC2C  beq.b    loc_0BC34
  0BC2E  sub.w    d0, $40(a2)
  0BC32  bra.b    loc_0BC38
loc_0BC34:
  0BC34  add.w    d0, $40(a2)
loc_0BC38:
  0BC38  move.l   $2e(a2), d0
  0BC3C  add.l    d0, $5e(a2)
  0BC40  addi.l   #$4000, $2e(a2)
  0BC48  bmi.b    loc_0BC76
loc_0BC4A:
  0BC4A  tst.l    $5e(a2)
  0BC4E  bmi.b    loc_0BC76
  0BC50  sf.b     $49(a2)
  0BC54  move.w   #$3c, $3a(a2)
  0BC5A  move.w   #$8, $0(a2)
  0BC60  moveq    #$0, d0
  0BC62  move.w   $c(a2), d0
  0BC66  lea.l    $bc78(pc), a0
  0BC6A  move.w   (a0, d0.w), d0
  0BC6E  moveq    #$0, d1
  0BC70  jsr      som_toca.l
loc_0BC76:
  0BC76  rts
  0BC78  dc       0223 0234 0217 0218

jog_entra_em_cena:
  0BC80  move.w   #$9900, $fc3c.w
  0BC86  sf.b     $fc3e.w
  0BC8A  jsr      rotina_01CA6.l
  0BC90  btst.b   #$2, $48(a2)
  0BC96  bne.b    loc_0BCD8
  0BC98  move.l   $2e(a2), d0
  0BC9C  add.l    d0, $5e(a2)
  0BCA0  addi.l   #$4000, $2e(a2)
  0BCA8  bmi.b    loc_0BD04
  0BCAA  tst.l    $5e(a2)
  0BCAE  bmi.b    loc_0BD04
  0BCB0  bset.b   #$2, $48(a2)
  0BCB6  move.l   #$422, d0
  0BCBC  moveq    #$0, d1
  0BCBE  jsr      som_toca.l
  0BCC4  clr.l    $44(a2)
  0BCC8  clr.l    $5e(a2)
  0BCCC  andi.w   #$1, $e(a2)
  0BCD2  ori.w    #$1e, $e(a2)
loc_0BCD8:
  0BCD8  btst.b   #$0, $1e(a2)
  0BCDE  beq.b    loc_0BD04
  0BCE0  andi.w   #$1, $e(a2)
  0BCE6  ori.w    #$0, $e(a2)
  0BCEC  move.w   #$2, $0(a2)
  0BCF2  bclr.b   #$2, $48(a2)
  0BCF8  bset.b   #$7, $49(a2)
  0BCFE  move.w   #$78, $50(a2)
loc_0BD04:
  0BD04  rts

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

jog_atingido:
  0C25E  clr.l    $5a(a2)
  0C262  bsr.w    rotina_0ADB0
  0C266  bsr.w    recebe_golpe
  0C26A  cmpi.w   #$12, $e(a2)
  0C270  bcs.b    loc_0C276
  0C272  bsr.w    confere_agarrao
loc_0C276:
  0C276  btst.b   #$7, $48(a2)
  0C27C  bne.b    loc_0C2A2
  0C27E  btst.b   #$0, $1e(a2)
  0C284  beq.b    loc_0C2A0
  0C286  btst.b   #$4, $49(a2)
  0C28C  bne.b    loc_0C2A2
  0C28E  andi.w   #$1, $e(a2)
  0C294  ori.w    #$0, $e(a2)
  0C29A  move.w   #$2, $0(a2)
loc_0C2A0:
  0C2A0  rts
loc_0C2A2:
  0C2A2  andi.w   #$1, $e(a2)
  0C2A8  ori.w    #$c, $e(a2)
  0C2AE  move.w   #$c, $0(a2)
  0C2B4  rts

jog_derrubado:
  0C2B6  clr.l    $5a(a2)
  0C2BA  tst.b    $4a(a2)
  0C2BE  beq.b    loc_0C2C6
  0C2C0  subq.b   #$1, $4a(a2)
  0C2C4  rts
loc_0C2C6:
  0C2C6  btst.b   #$2, $48(a2)
  0C2CC  bne.w    loc_0C3C2
  0C2D0  btst.b   #$3, $48(a2)
  0C2D6  bne.w    loc_0C41C
  0C2DA  move.w   $92(a2), d0
  0C2DE  btst.b   #$0, $f(a2)
  0C2E4  beq.b    loc_0C2EC
  0C2E6  sub.w    d0, $40(a2)
  0C2EA  bra.b    loc_0C2F0
loc_0C2EC:
  0C2EC  add.w    d0, $40(a2)
loc_0C2F0:
  0C2F0  move.l   $2e(a2), d0
  0C2F4  add.l    d0, $5e(a2)
  0C2F8  addi.l   #$4000, $2e(a2)
  0C300  bmi.b    loc_0C308
  0C302  tst.w    $5e(a2)
  0C306  bpl.b    loc_0C314
loc_0C308:
  0C308  btst.b   #$7, $48(a2)
  0C30E  bne.w    golpe_do_corpo_arremessado
  0C312  rts
loc_0C314:
  0C314  bclr.b   #$4, $49(a2)
  0C31A  bclr.b   #$7, $48(a2)
  0C320  beq.b    loc_0C38A
  0C322  bclr.b   #$6, $48(a2)
  0C328  beq.b    loc_0C34C
  0C32A  btst.b   #$8, d7
  0C32E  beq.w    loc_0C34C
  0C332  btst.b   #$d, d7
  0C336  beq.w    loc_0C34C
  0C33A  move.l   #$422, d0
  0C340  moveq    #$0, d1
  0C342  jsr      som_toca.l
  0C348  bra.w    loc_0C424
loc_0C34C:
  0C34C  move.b   #$1f, $fc4c.w
  0C352  move.l   #$426, d0
  0C358  moveq    #$0, d1
  0C35A  jsr      som_toca.l
  0C360  move.w   $8e(a2), d0
  0C364  cmpi.w   #$2, $fc18.w
  0C36A  beq.b    loc_0C37A
  0C36C  movea.l  $8a(a2), a0
  0C370  cmpa.l   #$fffff000, a0
  0C376  bhi.b    loc_0C37A
  0C378  lsr.w    #$2, d0
loc_0C37A:
  0C37A  sub.w    d0, $80(a2)
  0C37E  bhi.b    loc_0C38A
  0C380  sf.b     $49(a2)
  0C384  move.w   #$6, $0(a2)
loc_0C38A:
  0C38A  andi.w   #$1, $e(a2)
  0C390  ori.w    #$16, $e(a2)
  0C396  bset.b   #$3, $49(a2)
  0C39C  move.w   #$1509, $6c(a2)
  0C3A2  asr.w    $92(a2)
  0C3A6  bset.b   #$2, $48(a2)
  0C3AC  clr.l    $44(a2)
  0C3B0  move.l   #$ffffffff, $5e(a2)
  0C3B8  move.l   #$fffe4000, $2e(a2)
  0C3C0  rts
loc_0C3C2:
  0C3C2  tst.w    $5e(a2)
  0C3C6  bpl.b    loc_0C3F6
  0C3C8  move.w   $92(a2), d0
  0C3CC  btst.b   #$0, $f(a2)
  0C3D2  beq.b    loc_0C3DA
  0C3D4  sub.w    d0, $40(a2)
  0C3D8  bra.b    loc_0C3DE
loc_0C3DA:
  0C3DA  add.w    d0, $40(a2)
loc_0C3DE:
  0C3DE  move.l   $2e(a2), d0
  0C3E2  add.l    d0, $5e(a2)
  0C3E6  addi.l   #$4000, $2e(a2)
  0C3EE  bmi.b    loc_0C41A
  0C3F0  tst.w    $5e(a2)
  0C3F4  bmi.b    loc_0C41A
loc_0C3F6:
  0C3F6  clr.l    $5e(a2)
  0C3FA  btst.b   #$0, $1e(a2)
  0C400  beq.b    loc_0C41A
  0C402  andi.w   #$1, $e(a2)
  0C408  ori.w    #$18, $e(a2)
  0C40E  bclr.b   #$2, $48(a2)
  0C414  bset.b   #$3, $48(a2)
loc_0C41A:
  0C41A  rts
loc_0C41C:
  0C41C  btst.b   #$0, $1e(a2)
  0C422  beq.b    loc_0C466
loc_0C424:
  0C424  andi.w   #$1, $e(a2)
  0C42A  ori.w    #$0, $e(a2)
  0C430  move.w   #$2, $0(a2)
  0C436  bclr.b   #$4, $49(a2)
  0C43C  bset.b   #$7, $49(a2)
  0C442  bclr.b   #$2, $48(a2)
  0C448  bclr.b   #$3, $48(a2)
  0C44E  clr.l    $5e(a2)
  0C452  move.w   #$3c, $50(a2)
  0C458  cmpi.w   #$2, $fc18.w
  0C45E  bne.b    loc_0C466
  0C460  move.w   #$1e, $50(a2)
loc_0C466:
  0C466  rts

jog_combo:
  0C468  btst.b   #$0, $1e(a2)
  0C46E  beq.b    loc_0C4BC
  0C470  clr.l    $5e(a2)
  0C474  bclr.b   #$2, $48(a2)
  0C47A  move.w   $5a(a2), $40(a2)
  0C480  clr.w    $5a(a2)
  0C484  andi.w   #$1, $e(a2)
  0C48A  ori.w    #$0, $e(a2)
  0C490  move.w   #$2, $0(a2)
  0C496  tst.b    $9f(a2)
  0C49A  beq.b    loc_0C4B6
  0C49C  move.w   $e(a2), d0
  0C4A0  lsr.w    #$1, d0
  0C4A2  cmpi.w   #$26, d0
  0C4A6  beq.b    loc_0C4B6
  0C4A8  cmpi.w   #$6, $9c(a2)
  0C4AE  beq.b    loc_0C4B6
  0C4B0  addq.w   #$2, $9c(a2)
  0C4B4  rts
loc_0C4B6:
  0C4B6  clr.w    $9c(a2)
  0C4BA  rts
loc_0C4BC:
  0C4BC  cmpi.w   #$4, $c(a2)
  0C4C2  bne.b    loc_0C4F8
  0C4C4  move.w   $e(a2), d0
  0C4C8  lsr.w    #$1, d0
  0C4CA  cmpi.w   #$1f, d0
  0C4CE  bne.b    loc_0C4F8
  0C4D0  lea.l    $c572.l, a0
  0C4D6  move.w   $18(a2), d1
  0C4DA  cmpi.w   #$1, $16(a2)
  0C4E0  bne.b    loc_0C4E4
  0C4E2  subq.w   #$1, d1
loc_0C4E4:
  0C4E4  asl.w    #$2, d1
  0C4E6  move.w   $e(a2), d0
  0C4EA  andi.w   #$1, d0
  0C4EE  add.w    d0, d0
  0C4F0  add.w    d1, d0
  0C4F2  move.w   (a0, d0.w), $5a(a2)
loc_0C4F8:
  0C4F8  cmpi.w   #$6, $c(a2)
  0C4FE  bne.b    loc_0C560
  0C500  move.w   $e(a2), d0
  0C504  lsr.w    #$1, d0
  0C506  cmpi.w   #$26, d0
  0C50A  bne.b    loc_0C560
  0C50C  btst.b   #$2, $48(a2)
  0C512  bne.b    loc_0C55C
  0C514  cmpi.w   #$6, $18(a2)
  0C51A  bgt.b    loc_0C560
  0C51C  move.l   $2e(a2), d0
  0C520  add.l    d0, $5e(a2)
  0C524  addi.l   #$4000, $2e(a2)
  0C52C  bmi.b    loc_0C534
  0C52E  tst.l    $5e(a2)
  0C532  bpl.b    loc_0C548
loc_0C534:
  0C534  btst.b   #$0, $f(a2)
  0C53A  beq.b    loc_0C542
  0C53C  subq.w   #$2, $40(a2)
  0C540  bra.b    loc_0C560
loc_0C542:
  0C542  addq.w   #$2, $40(a2)
  0C546  bra.b    loc_0C560
loc_0C548:
  0C548  bset.b   #$2, $48(a2)
  0C54E  move.l   #$422, d0
  0C554  moveq    #$0, d1
  0C556  jsr      som_toca.l
loc_0C55C:
  0C55C  clr.l    $5e(a2)
loc_0C560:
  0C560  bsr.w    recebe_golpe
  0C564  bsr.w    rotina_04CBE
  0C568  btst.b   #$1, $49(a2)
  0C56E  beq.b    loc_0C574
  0C570  st.b     $9f(a2)
loc_0C574:
  0C574  rts
  0C576  dc       ffe0 0020 ffe0 0020 ffe0 0020 ffe0 0020 0000 0000 0000 0000

jog_golpe_no_agarrado:
  0C58E  bsr.w    recebe_golpe
  0C592  btst.b   #$0, $1e(a2)
  0C598  beq.w    rotina_04CBE
  0C59C  movea.l  $86(a2), a3
  0C5A0  cmpi.w   #$6, $0(a3)
  0C5A6  beq.b    loc_0C5C8
  0C5A8  addq.w   #$2, $72(a2)
  0C5AC  cmpi.w   #$6, $72(a2)
  0C5B2  beq.b    loc_0C5C8
  0C5B4  andi.w   #$1, $e(a2)
  0C5BA  ori.w    #$8, $e(a2)
  0C5C0  move.w   #$1a, $0(a2)
  0C5C6  rts
loc_0C5C8:
  0C5C8  bclr.b   #$5, $49(a2)
  0C5CE  clr.w    $72(a2)
  0C5D2  andi.w   #$1, $e(a2)
  0C5D8  ori.w    #$0, $e(a2)
  0C5DE  move.w   #$2, $0(a2)
  0C5E4  rts

jog_usa_arma:
  0C5E6  btst.b   #$0, $1e(a2)
  0C5EC  bne.b    loc_0C5F6
  0C5EE  bsr.w    recebe_golpe
  0C5F2  bra.w    rotina_04CBE
loc_0C5F6:
  0C5F6  clr.w    $5e(a2)
  0C5FA  bset.b   #$7, $49(a2)
  0C600  bclr.b   #$5, $49(a2)
  0C606  clr.w    $72(a2)
  0C60A  andi.w   #$1, $e(a2)
  0C610  ori.w    #$0, $e(a2)
  0C616  move.w   #$2, $0(a2)
  0C61C  rts

jog_pega_item:
  0C61E  bclr.b   #$7, $49(a2)
  0C624  btst.b   #$0, $1e(a2)
  0C62A  bne.b    loc_0C62E
  0C62C  rts
loc_0C62E:
  0C62E  clr.w    $5e(a2)
  0C632  bset.b   #$7, $49(a2)
  0C638  bclr.b   #$5, $49(a2)
  0C63E  clr.w    $72(a2)
  0C642  andi.w   #$1, $e(a2)
  0C648  ori.w    #$0, $e(a2)
  0C64E  move.w   #$2, $0(a2)
  0C654  rts

jog_arremessa_arma:
  0C656  cmpi.w   #$2, $18(a2)
  0C65C  beq.b    loc_0C66E
  0C65E  btst.b   #$0, $1e(a2)
  0C664  bne.w    loc_0C704
loc_0C668:
  0C668  bsr.w    recebe_golpe
  0C66C  rts
loc_0C66E:
  0C66E  bclr.b   #$0, $32(a2)
  0C674  beq.b    loc_0C668
  0C676  movea.l  $34(a2), a0
  0C67A  bclr.b   #$0, $32(a0)
  0C680  move.l   $20(a2), $20(a0)
  0C686  move.l   $24(a2), $24(a0)
  0C68C  move.w   #$6, $0(a0)
  0C692  bset.b   #$4, $1e(a0)
  0C698  lea.l    $c718(pc), a1
  0C69C  move.w   $c(a0), d0
  0C6A0  subi.w   #$3c, d0
  0C6A4  asl.w    #$2, d0
  0C6A6  move.w   $e(a2), d1
  0C6AA  andi.w   #$1, d1
  0C6AE  or.w     (a1, d0.w), d1
  0C6B2  move.w   d1, $e(a0)
  0C6B6  move.l   $2(a1, d0.w), $2a(a0)
  0C6BC  clr.w    $2e(a0)
  0C6C0  move.w   $6(a1, d0.w), $30(a0)
  0C6C6  move.l   #$ffc40000, d0
  0C6CC  move.l   #$ffcc0000, $5e(a0)
  0C6D4  clr.l    $5a(a0)
  0C6D8  btst.b   #$0, $f(a0)
  0C6DE  beq.b    loc_0C6E6
  0C6E0  neg.l    d0
  0C6E2  neg.l    $2a(a0)
loc_0C6E6:
  0C6E6  add.l    d0, $20(a0)
  0C6EA  move.l   $20(a0), $2(a0)
  0C6F0  move.l   $24(a0), $6(a0)
  0C6F6  move.l   #$424, d0
  0C6FC  moveq    #$0, d1
  0C6FE  jmp      som_toca.l
loc_0C704:
  0C704  andi.w   #$1, $e(a2)
  0C70A  ori.w    #$0, $e(a2)
  0C710  move.w   #$2, $0(a2)
  0C716  rts
  0C718  dc       000c fff8 0000 0032 0014 fffb 0000 0050 0000 0000 0000 0000 0014 fffc 0000 0064
  0C738  dc       000c fffa 0000 0043 0014 fffd 0000 0085 0000 0000 0000 0000

jog_golpe_final_no_agarrado_max_skate:
  0C750  bsr.w    recebe_golpe
  0C754  movea.l  $86(a2), a3
  0C758  cmpi.w   #$6, $0(a3)
  0C75E  beq.w    loc_0C836
  0C762  cmpi.w   #$a, $0(a3)
  0C768  beq.w    loc_0C836
  0C76C  btst.b   #$0, $1e(a2)
  0C772  bne.w    loc_0C836
  0C776  jmp      rotina_04CBE.l

jog_agarrado:
  0C77C  btst.b   #$7, $48(a2)
  0C782  beq.w    loc_0C810
  0C786  move.w   #$10, $0(a2)
  0C78C  sf.b     $4a(a2)
  0C790  bsr.w    pega_objeto
  0C794  movea.l  $8a(a2), a3
  0C798  move.w   $c(a3), d2
  0C79C  cmpi.w   #$4, d2
  0C7A0  bne.b    loc_0C7B0
  0C7A2  cmpi.w   #$4e, $e(a3)
  0C7A8  bcs.b    loc_0C7B0
  0C7AA  move.w   #$2a, d0
  0C7AE  bra.b    loc_0C7C8
loc_0C7B0:
  0C7B0  cmpi.w   #$0, d2
  0C7B4  bne.b    loc_0C7C4
  0C7B6  cmpi.w   #$50, $e(a3)
  0C7BC  bcs.b    loc_0C7C4
  0C7BE  move.w   #$2c, d0
  0C7C2  bra.b    loc_0C7C8
loc_0C7C4:
  0C7C4  move.w   $c7d4(pc, d2.w), d0
loc_0C7C8:
  0C7C8  andi.w   #$1, $e(a2)
  0C7CE  or.w     d0, $e(a2)
  0C7D2  rts
  0C7D4  dc       0024 0024 0024 0024 0024 0024 0024 0024 0024 0024 0024 0024 0024 0024 0024 0024
  0C7F4  dc       0024 0024 0024 0024 0024 0024 0024 0024 0024 0024 0024 0024 0024 0024
loc_0C810:
  0C810  movea.l  $8a(a2), a3
  0C814  cmpi.w   #$20, $c(a3)
  0C81A  beq.b    loc_0C828
  0C81C  andi.w   #$7f, d7
  0C820  beq.b    loc_0C828
  0C822  subq.w   #$1, $3a(a2)
  0C826  beq.b    loc_0C836
loc_0C828:
  0C828  btst.b   #$5, $49(a3)
  0C82E  beq.b    loc_0C836
  0C830  bsr.w    recebe_golpe
  0C834  rts
loc_0C836:
  0C836  bset.b   #$7, $49(a2)
  0C83C  bclr.b   #$4, $49(a2)
  0C842  bclr.b   #$5, $49(a2)
  0C848  clr.w    $5e(a2)
  0C84C  bclr.b   #$2, $48(a2)
  0C852  bclr.b   #$0, $9b(a2)
  0C858  andi.w   #$1, $e(a2)
  0C85E  ori.w    #$0, $e(a2)
  0C864  move.w   #$2, $0(a2)
  0C86A  rts

jog_agarrado_por_tras:
  0C86C  btst.b   #$7, $48(a2)
  0C872  beq.b    loc_0C8D6
  0C874  move.w   #$12, $0(a2)
  0C87A  sf.b     $4a(a2)
  0C87E  bsr.w    pega_objeto
  0C882  movea.l  $8a(a2), a3
  0C886  move.w   $c(a3), d2
  0C88A  move.w   $c89a(pc, d2.w), d0
  0C88E  andi.w   #$1, $e(a2)
  0C894  or.w     d0, $e(a2)
  0C898  rts
  0C89A  dc       0028 0026 0028 0024 0026 0026 0026 0026 0026 0026 0026 0026 0026 0026 0026 0026
  0C8BA  dc       0026 0028 0026 0028 0026 0026 0026 0026 0026 0026 0026 0026 0026 0026
loc_0C8D6:
  0C8D6  movea.l  $8a(a2), a3
  0C8DA  cmpi.w   #$20, $c(a3)
  0C8E0  beq.b    loc_0C8F0
  0C8E2  andi.w   #$7f, d7
  0C8E6  beq.b    loc_0C8F0
  0C8E8  subq.w   #$1, $3a(a2)
  0C8EC  beq.w    loc_0C836
loc_0C8F0:
  0C8F0  btst.b   #$5, $49(a3)
  0C8F6  beq.w    loc_0C836
  0C8FA  bsr.w    recebe_golpe
  0C8FE  rts

jog_arremesso_axel_blaze_max:
  0C900  bclr.b   #$7, $49(a2)
  0C906  btst.b   #$0, $1e(a2)
  0C90C  beq.w    loc_0C91E
  0C910  lea.l    $c97b(pc), a1
  0C914  jsr      soma_pontos_bcd.l
  0C91A  bra.w    loc_0C836
loc_0C91E:
  0C91E  cmpi.w   #$4, $c(a2)
  0C924  bne.b    loc_0C976
  0C926  cmpi.w   #$4e, $e(a2)
  0C92C  bcs.b    loc_0C976
  0C92E  cmpi.w   #$3, $18(a2)
  0C934  bhi.b    loc_0C976
  0C936  cmpi.w   #$1, $18(a2)
  0C93C  beq.b    loc_0C956
  0C93E  addi.l   #$18000, $40(a2)
  0C946  btst.b   #$0, $f(a2)
  0C94C  beq.b    loc_0C956
  0C94E  subi.l   #$30000, $40(a2)
loc_0C956:
  0C956  move.l   $2e(a2), d0
  0C95A  add.l    d0, $5e(a2)
  0C95E  addi.l   #$4000, $2e(a2)
  0C966  bmi.b    loc_0C976
  0C968  tst.l    $5e(a2)
  0C96C  bmi.b    loc_0C976
  0C96E  clr.l    $44(a2)
  0C972  clr.l    $5e(a2)
loc_0C976:
  0C976  rts
  0C978  dc       0002 0000

jog_golpe_final_no_agarrado_skate:
  0C97C  bclr.b   #$7, $49(a2)
  0C982  bclr.b   #$7, $49(a2)
  0C988  btst.b   #$0, $1e(a2)
  0C98E  beq.w    loc_0C9A6
  0C992  bset.b   #$7, $49(a2)
  0C998  lea.l    $c97b(pc), a1
  0C99C  jsr      soma_pontos_bcd.l
  0C9A2  bra.w    loc_0C836
loc_0C9A6:
  0C9A6  cmpi.w   #$1, $18(a2)
  0C9AC  bne.b    loc_0C9B2
  0C9AE  clr.l    $5e(a2)
loc_0C9B2:
  0C9B2  rts

jog_arremesso_por_tras_axel_blaze_max:
  0C9B4  bclr.b   #$7, $49(a2)
  0C9BA  btst.b   #$0, $1e(a2)
  0C9C0  beq.w    loc_0C9D2
  0C9C4  lea.l    $c97b(pc), a1
  0C9C8  jsr      soma_pontos_bcd.l
  0C9CE  bra.w    loc_0C836
loc_0C9D2:
  0C9D2  cmpi.w   #$2, $c(a2)
  0C9D8  bne.b    loc_0CA22
  0C9DA  cmpi.w   #$4, $18(a2)
  0C9E0  bhi.b    loc_0CA22
  0C9E2  cmpi.w   #$1, $18(a2)
  0C9E8  beq.b    loc_0CA02
  0C9EA  addi.l   #$18000, $40(a2)
  0C9F2  btst.b   #$0, $f(a2)
  0C9F8  bne.b    loc_0CA02
  0C9FA  subi.l   #$30000, $40(a2)
loc_0CA02:
  0CA02  move.l   $2e(a2), d0
  0CA06  add.l    d0, $5e(a2)
  0CA0A  addi.l   #$4000, $2e(a2)
  0CA12  bmi.b    loc_0CA22
  0CA14  tst.l    $5e(a2)
  0CA18  bmi.b    loc_0CA22
  0CA1A  clr.l    $44(a2)
  0CA1E  clr.l    $5e(a2)
loc_0CA22:
  0CA22  rts
  0CA24  dc       0b0a

jog_segurando_de_frente:
  0CA26  movea.l  $86(a2), a3
  0CA2A  btst.b   #$4, $49(a3)
  0CA30  beq.w    loc_0C836
  0CA34  bsr.w    recebe_golpe
  0CA38  move.w   $e(a2), d0
  0CA3C  andi.w   #$1, d0
  0CA40  move.b   $ca24(pc, d0.w), d1
  0CA44  move.w   d7, d2
  0CA46  andi.w   #$c00, d2
  0CA4A  beq.w    loc_0CAB2
  0CA4E  btst.l   d1, d7
  0CA50  beq.w    loc_0CB2E
  0CA54  subq.w   #$1, $3a(a2)
  0CA58  beq.w    loc_0C836
  0CA5C  btst.b   #$4, d7
  0CA60  beq.w    loc_0CB58
  0CA64  cmpi.w   #$6, $c(a2)
  0CA6A  beq.w    loc_0CB06
  0CA6E  andi.w   #$1, $e(a2)
  0CA74  ori.w    #$30, $e(a2)
loc_0CA7A:
  0CA7A  moveq    #$0, d0
  0CA7C  move.w   $c(a2), d0
  0CA80  lea.l    $cdaa.l, a0
  0CA86  move.w   (a0, d0.w), d0
  0CA8A  moveq    #$0, d1
  0CA8C  jsr      som_toca.l
  0CA92  move.w   #$1e, $0(a2)
  0CA98  bclr.b   #$7, $49(a3)
  0CA9E  bclr.b   #$7, $49(a2)
  0CAA4  bset.b   #$7, $48(a3)
  0CAAA  bclr.b   #$5, $49(a2)
  0CAB0  rts
loc_0CAB2:
  0CAB2  btst.b   #$4, d7
  0CAB6  beq.w    loc_0CB58
  0CABA  cmpi.w   #$4, $c(a2)
  0CAC0  bne.b    loc_0CAD8
  0CAC2  andi.w   #$1, $e(a2)
  0CAC8  ori.w    #$4e, $e(a2)
  0CACE  move.l   #$fffd0000, $2e(a2)
  0CAD6  bra.b    loc_0CA7A
loc_0CAD8:
  0CAD8  cmpi.w   #$0, $c(a2)
  0CADE  bne.b    loc_0CAFA
  0CAE0  andi.w   #$1, $e(a2)
  0CAE6  ori.w    #$4e, $e(a2)
  0CAEC  move.w   #$2a, $0(a2)
  0CAF2  bset.b   #$0, $9b(a2)
  0CAF8  rts
loc_0CAFA:
  0CAFA  cmpi.w   #$6, $c(a2)
  0CB00  beq.w    loc_0CB3A
  0CB04  bra.b    loc_0CB14
loc_0CB06:
  0CB06  move.l   #$22b, d0
  0CB0C  moveq    #$0, d1
  0CB0E  jsr      som_toca.l
loc_0CB14:
  0CB14  move.w   #$4, $72(a2)
  0CB1A  andi.w   #$1, $e(a2)
  0CB20  ori.w    #$4e, $e(a2)
  0CB26  move.w   #$16, $0(a2)
  0CB2C  rts
loc_0CB2E:
  0CB2E  move.w   #$14, $3a(a2)
  0CB34  btst.b   #$4, d7
  0CB38  beq.b    loc_0CB58
loc_0CB3A:
  0CB3A  move.w   d0, $e(a2)
  0CB3E  move.w   $72(a2), d0
  0CB42  move.w   $cb52(pc, d0.w), d0
  0CB46  or.w     d0, $e(a2)
  0CB4A  move.w   #$16, $0(a2)
  0CB50  rts
  0CB52  dc       0042 0042 0044
loc_0CB58:
  0CB58  btst.b   #$5, d7
  0CB5C  beq.b    loc_0CBC8
  0CB5E  andi.w   #$1, $e(a2)
  0CB64  ori.w    #$6, $e(a2)
  0CB6A  move.w   #$22, $0(a2)
  0CB70  bclr.b   #$7, $49(a3)
  0CB76  bclr.b   #$7, $49(a2)
  0CB7C  cmpi.w   #$0, $c(a2)
  0CB82  bne.b    loc_0CBB2
  0CB84  move.w   d7, d0
  0CB86  lsr.w    #$8, d0
  0CB88  move.b   d0, $4b(a2)
  0CB8C  move.w   #$4, $3a(a2)
  0CB92  move.l   #$fffc0000, $2e(a2)
  0CB9A  clr.l    $2a(a2)
  0CB9E  btst.b   #$0, $f(a2)
  0CBA4  bne.b    loc_0CBAC
  0CBA6  addq.w   #$8, $40(a3)
  0CBAA  rts
loc_0CBAC:
  0CBAC  subq.w   #$8, $40(a3)
  0CBB0  rts
loc_0CBB2:
  0CBB2  move.l   $20(a3), d0
  0CBB6  move.l   $20(a2), d1
  0CBBA  sub.l    d1, d0
  0CBBC  move.l   d0, $5a(a2)
  0CBC0  move.w   #$ffc0, $5e(a2)
  0CBC6  rts
loc_0CBC8:
  0CBC8  cmpi.w   #$8, $80(a2)
  0CBCE  bls.b    loc_0CC18
  0CBD0  btst.b   #$6, d7
  0CBD4  beq.b    loc_0CC18
  0CBD6  btst.b   #$a, d7
  0CBDA  beq.b    loc_0CBE2
  0CBDC  clr.w    $e(a2)
  0CBE0  bra.b    loc_0CBEE
loc_0CBE2:
  0CBE2  btst.b   #$b, d7
  0CBE6  beq.b    loc_0CC1A
  0CBE8  move.w   #$1, $e(a2)
loc_0CBEE:
  0CBEE  ori.w    #$4a, $e(a2)
  0CBF4  move.w   #$28, $0(a2)
  0CBFA  move.w   $c(a2), d0
  0CBFE  add.w    d0, d0
  0CC00  lea.l    $ae86.l, a0
  0CC06  move.l   (a0, d0.w), $2e(a2)
  0CC0C  bclr.b   #$5, $49(a2)
  0CC12  bclr.b   #$4, $49(a3)
loc_0CC18:
  0CC18  rts
loc_0CC1A:
  0CC1A  andi.w   #$1, $e(a2)
  0CC20  ori.w    #$46, $e(a2)
  0CC26  move.w   #$24, $0(a2)
  0CC2C  move.l   #$fffd0000, $2e(a2)
  0CC34  bclr.b   #$7, $49(a2)
  0CC3A  bclr.b   #$5, $49(a2)
  0CC40  bclr.b   #$4, $49(a3)
  0CC46  rts

jog_segurando_por_tras:
  0CC48  movea.l  $86(a2), a3
  0CC4C  btst.b   #$4, $49(a3)
  0CC52  beq.w    loc_0C836
  0CC56  bsr.w    recebe_golpe
  0CC5A  cmpi.w   #$8, $80(a2)
  0CC60  bls.b    loc_0CC96
  0CC62  btst.b   #$6, d7
  0CC66  beq.b    loc_0CC96
  0CC68  andi.w   #$1, $e(a2)
  0CC6E  ori.w    #$46, $e(a2)
  0CC74  move.w   #$24, $0(a2)
  0CC7A  move.l   #$fffd0000, $2e(a2)
  0CC82  bclr.b   #$7, $49(a2)
  0CC88  bclr.b   #$5, $49(a2)
  0CC8E  bclr.b   #$4, $49(a3)
  0CC94  rts
loc_0CC96:
  0CC96  btst.b   #$5, d7
  0CC9A  beq.b    loc_0CD00
  0CC9C  andi.w   #$1, $e(a2)
  0CCA2  ori.w    #$6, $e(a2)
  0CCA8  move.w   #$22, $0(a2)
  0CCAE  bclr.b   #$7, $49(a3)
  0CCB4  bclr.b   #$7, $49(a2)
  0CCBA  cmpi.w   #$0, $c(a2)
  0CCC0  bne.b    loc_0CCDE
  0CCC2  move.w   d7, d0
  0CCC4  lsr.w    #$8, d0
  0CCC6  move.b   d0, $4b(a2)
  0CCCA  move.w   #$4, $3a(a2)
  0CCD0  move.l   #$fffc0000, $2e(a2)
  0CCD8  clr.l    $2a(a2)
  0CCDC  rts
loc_0CCDE:
  0CCDE  move.l   $20(a3), d0
  0CCE2  move.l   $20(a2), d1
  0CCE6  sub.l    d1, d0
  0CCE8  move.l   d0, $5a(a2)
  0CCEC  move.w   #$ffc0, $5e(a2)
  0CCF2  andi.w   #$1, $e(a3)
  0CCF8  ori.w    #$c, $e(a3)
  0CCFE  rts
loc_0CD00:
  0CD00  move.w   $e(a2), d0
  0CD04  andi.w   #$1, d0
  0CD08  lea.l    $ca24.l, a0
  0CD0E  move.b   (a0, d0.w), d1
  0CD12  btst.l   d1, d7
  0CD14  beq.b    loc_0CD20
  0CD16  subq.w   #$1, $3a(a2)
  0CD1A  bne.b    loc_0CD26
  0CD1C  bra.w    loc_0C836
loc_0CD20:
  0CD20  move.w   #$14, $3a(a2)
loc_0CD26:
  0CD26  btst.b   #$4, d7
  0CD2A  beq.w    loc_0CDA8
  0CD2E  cmpi.w   #$6, $c(a2)
  0CD34  bne.b    loc_0CD5A
  0CD36  bset.b   #$0, $9b(a2)
  0CD3C  btst.b   #$0, $f(a2)
  0CD42  bne.b    loc_0CD4C
  0CD44  subi.w   #$18, $40(a2)
  0CD4A  bra.b    loc_0CD52
loc_0CD4C:
  0CD4C  addi.w   #$18, $40(a2)
loc_0CD52:
  0CD52  move.w   #$ffd8, $5e(a2)
  0CD58  bra.b    loc_0CD7E
loc_0CD5A:
  0CD5A  move.l   #$fffd0000, $2e(a2)
  0CD62  movea.l  $86(a2), a3
  0CD66  bset.b   #$7, $48(a3)
  0CD6C  bclr.b   #$5, $49(a2)
  0CD72  bclr.b   #$7, $49(a3)
  0CD78  bclr.b   #$7, $49(a2)
loc_0CD7E:
  0CD7E  moveq    #$0, d0
  0CD80  move.w   $c(a2), d0
  0CD84  lea.l    $cdaa.l, a0
  0CD8A  move.w   (a0, d0.w), d0
  0CD8E  moveq    #$0, d1
  0CD90  jsr      som_toca.l
  0CD96  andi.w   #$1, $e(a2)
  0CD9C  ori.w    #$32, $e(a2)
  0CDA2  move.w   #$20, $0(a2)
loc_0CDA8:
  0CDA8  rts
  0CDAA  dc       0215 0206 0227 0207

jog_passa_por_cima_max:
  0CDB2  bsr.w    recebe_golpe
  0CDB6  movea.l  $86(a2), a3
  0CDBA  subq.w   #$1, $3a(a2)
  0CDBE  bmi.b    loc_0CDD6
  0CDC0  btst.b   #$2, d7
  0CDC4  bne.b    loc_0CDCC
  0CDC6  btst.b   #$3, d7
  0CDCA  beq.b    loc_0CDD4
loc_0CDCC:
  0CDCC  move.w   d7, d0
  0CDCE  lsr.w    #$8, d0
  0CDD0  move.b   d0, $4b(a2)
loc_0CDD4:
  0CDD4  rts
loc_0CDD6:
  0CDD6  btst.b   #$2, $48(a2)
  0CDDC  bne.w    loc_0CF48
  0CDE0  move.l   $2e(a2), d0
  0CDE4  add.l    d0, $5e(a2)
  0CDE8  addi.l   #$4000, $2e(a2)
  0CDF0  bmi.b    loc_0CDFA
  0CDF2  tst.l    $5e(a2)
  0CDF6  bpl.w    loc_0CEF0
loc_0CDFA:
  0CDFA  move.b   $4b(a2), d6
  0CDFE  andi.b   #$c, d6
  0CE02  tst.w    $5e(a2)
  0CE06  beq.w    loc_0CE90
  0CE0A  btst.b   #$4, d7
  0CE0E  beq.w    loc_0CE90
  0CE12  move.w   $e(a2), d0
  0CE16  move.w   $e(a3), d1
  0CE1A  eor.w    d1, d0
  0CE1C  btst.b   #$0, d0
  0CE20  beq.w    loc_0CE5A
  0CE24  tst.w    $2e(a2)
  0CE28  bpl.b    loc_0CE90
  0CE2A  lea.l    $c97b(pc), a1
  0CE2E  jsr      soma_pontos_bcd.l
  0CE34  andi.w   #$1, $e(a2)
  0CE3A  ori.w    #$50, $e(a2)
  0CE40  bset.b   #$7, $48(a3)
  0CE46  bclr.b   #$5, $49(a2)
  0CE4C  bclr.b   #$7, $49(a2)
  0CE52  bclr.b   #$7, $49(a3)
  0CE58  rts
loc_0CE5A:
  0CE5A  tst.w    $2e(a2)
  0CE5E  bmi.b    loc_0CE90
  0CE60  lea.l    $c97b(pc), a1
  0CE64  jsr      soma_pontos_bcd.l
  0CE6A  bclr.b   #$7, $49(a2)
  0CE70  bset.b   #$7, $49(a3)
  0CE76  andi.w   #$1, $e(a2)
  0CE7C  ori.w    #$52, $e(a2)
  0CE82  andi.w   #$1, $e(a3)
  0CE88  ori.w    #$2e, $e(a3)
  0CE8E  rts
loc_0CE90:
  0CE90  move.l   $2a(a2), d0
  0CE94  btst.b   #$3, d6
  0CE98  beq.b    loc_0CEAE
  0CE9A  addi.l   #$4000, d0
  0CEA0  cmpi.l   #$20000, d0
  0CEA6  bge.b    loc_0CEC6
  0CEA8  move.l   d0, $2a(a2)
  0CEAC  bra.b    loc_0CEC6
loc_0CEAE:
  0CEAE  btst.b   #$2, d6
  0CEB2  beq.b    loc_0CECA
  0CEB4  subi.l   #$4000, d0
  0CEBA  cmpi.l   #$fffe0000, d0
  0CEC0  ble.b    loc_0CEC6
  0CEC2  move.l   d0, $2a(a2)
loc_0CEC6:
  0CEC6  add.l    d0, $40(a2)
loc_0CECA:
  0CECA  cmpi.w   #$10, $0(a3)
  0CED0  bne.b    loc_0CED4
  0CED2  rts
loc_0CED4:
  0CED4  move.l   $5e(a2), $5e(a3)
  0CEDA  move.l   $40(a2), $40(a3)
  0CEE0  clr.l    $44(a3)
  0CEE4  move.l   a2, -(a7)
  0CEE6  movea.l  a3, a2
  0CEE8  bsr.w    rotina_0D6C8
  0CEEC  movea.l  (a7)+, a2
  0CEEE  rts
loc_0CEF0:
  0CEF0  move.l   #$422, d0
  0CEF6  moveq    #$0, d1
  0CEF8  jsr      som_toca.l
  0CEFE  movea.l  $86(a2), a3
  0CF02  clr.l    $44(a2)
  0CF06  clr.l    $44(a3)
  0CF0A  clr.l    $5e(a2)
  0CF0E  clr.l    $5e(a3)
  0CF12  bset.b   #$2, $48(a2)
  0CF18  move.w   $e(a2), d0
  0CF1C  andi.w   #$fffe, d0
  0CF20  cmpi.w   #$52, d0
  0CF24  bne.w    loc_0C836
  0CF28  move.w   #$a, $3a(a2)
  0CF2E  move.b   #$1f, $fc4c.w
  0CF34  move.l   #$426, d0
  0CF3A  moveq    #$0, d1
  0CF3C  jsr      som_toca.l
  0CF42  jmp      rotina_04CBE.l
loc_0CF48:
  0CF48  bclr.b   #$2, $48(a2)
  0CF4E  bset.b   #$7, $49(a2)
  0CF54  andi.w   #$1, $e(a2)
  0CF5A  ori.w    #$0, $e(a2)
  0CF60  move.w   #$2, $0(a2)
  0CF66  rts

jog_passa_por_cima_axel_blaze_skate:
  0CF68  movea.l  $86(a2), a3
  0CF6C  bclr.b   #$7, $49(a2)
  0CF72  bclr.b   #$7, $49(a3)
  0CF78  btst.b   #$0, $1e(a2)
  0CF7E  beq.w    loc_0D020
  0CF82  bset.b   #$7, $49(a2)
  0CF88  bset.b   #$7, $49(a3)
  0CF8E  clr.l    $5a(a2)
  0CF92  clr.l    $5e(a2)
  0CF96  andi.w   #$1, $e(a2)
  0CF9C  ori.w    #$8, $e(a2)
  0CFA2  eori.w   #$1, $e(a2)
  0CFA8  move.w   #$1a, $0(a2)
  0CFAE  clr.w    $72(a2)
  0CFB2  move.w   #$14, $3a(a2)
  0CFB8  move.w   $e(a2), d0
  0CFBC  move.w   $e(a3), d1
  0CFC0  eor.w    d0, d1
  0CFC2  btst.b   #$0, d1
  0CFC6  bne.b    loc_0CFE8
  0CFC8  addq.w   #$2, $e(a2)
  0CFCC  addq.w   #$2, $0(a2)
  0CFD0  lea.l    $5692(pc), a0
  0CFD4  andi.w   #$1, $e(a3)
  0CFDA  ori.w    #$e, $e(a3)
  0CFE0  move.w   #$e, $0(a3)
  0CFE6  bra.b    loc_0CFFE
loc_0CFE8:
  0CFE8  lea.l    $561a(pc), a0
  0CFEC  andi.w   #$1, $e(a3)
  0CFF2  ori.w    #$c, $e(a3)
  0CFF8  move.w   #$c, $0(a3)
loc_0CFFE:
  0CFFE  move.w   $20(a3), d2
  0D002  andi.w   #$1, d0
  0D006  add.w    $c(a2), d0
  0D00A  add.w    d0, d0
  0D00C  add.w    (a0, d0.w), d2
  0D010  move.w   d2, $20(a2)
  0D014  bset.b   #$0, $53(a2)
  0D01A  bne.w    loc_0C836
  0D01E  rts
loc_0D020:
  0D020  cmpi.w   #$3, $18(a2)
  0D026  bne.w    loc_0D130
  0D02A  cmpi.w   #$6, $c(a2)
  0D030  bne.w    loc_0D0D2
  0D034  btst.b   #$4, d7
  0D038  beq.w    loc_0D0D2
  0D03C  clr.l    $5a(a2)
  0D040  move.l   #$22c, d0
  0D046  moveq    #$0, d1
  0D048  jsr      som_toca.l
  0D04E  andi.w   #$1, $e(a2)
  0D054  ori.w    #$52, $e(a2)
  0D05A  move.w   #$2a, $0(a2)
  0D060  bclr.b   #$7, $49(a3)
  0D066  bclr.b   #$7, $49(a2)
  0D06C  bset.b   #$7, $48(a3)
  0D072  bclr.b   #$5, $49(a2)
  0D078  move.w   $e(a2), d0
  0D07C  move.w   $e(a3), d1
  0D080  eor.w    d0, d1
  0D082  btst.b   #$0, d1
  0D086  bne.b    loc_0D0A0
  0D088  lea.l    $5692(pc), a0
  0D08C  andi.w   #$1, $e(a3)
  0D092  ori.w    #$e, $e(a3)
  0D098  move.w   #$e, $0(a3)
  0D09E  bra.b    loc_0D0B6
loc_0D0A0:
  0D0A0  lea.l    $561a(pc), a0
  0D0A4  andi.w   #$1, $e(a3)
  0D0AA  ori.w    #$c, $e(a3)
  0D0B0  move.w   #$c, $0(a3)
loc_0D0B6:
  0D0B6  move.w   $20(a3), d2
  0D0BA  andi.w   #$1, d0
  0D0BE  eori.w   #$1, d0
  0D0C2  add.w    $c(a2), d0
  0D0C6  add.w    d0, d0
  0D0C8  add.w    (a0, d0.w), d2
  0D0CC  move.w   d2, $20(a2)
  0D0D0  rts
loc_0D0D2:
  0D0D2  cmpi.w   #$1, $16(a2)
  0D0D8  bne.b    loc_0D130
  0D0DA  move.w   $2(a2), -(a7)
  0D0DE  move.w   $e(a2), d0
  0D0E2  move.w   $e(a3), d1
  0D0E6  eor.w    d0, d1
  0D0E8  btst.b   #$0, d1
  0D0EC  beq.b    loc_0D0F4
  0D0EE  lea.l    $5692(pc), a0
  0D0F2  bra.b    loc_0D0F8
loc_0D0F4:
  0D0F4  lea.l    $561a(pc), a0
loc_0D0F8:
  0D0F8  move.w   $2(a3), d2
  0D0FC  andi.w   #$1, d0
  0D100  eori.w   #$1, d0
  0D104  add.w    $c(a2), d0
  0D108  add.w    d0, d0
  0D10A  add.w    (a0, d0.w), d2
  0D10E  move.w   d2, $2(a2)
  0D112  jsr      rotina_04B18.l
  0D118  bcc.b    loc_0D126
  0D11A  eori.w   #$1, $e(a2)
  0D120  move.w   (a7)+, $2(a2)
  0D124  rts
loc_0D126:
  0D126  eori.b   #$1, $49(a3)
  0D12C  move.w   (a7)+, $2(a2)
loc_0D130:
  0D130  rts

jog_arremessado_a:
  0D132  jsr      golpe_do_corpo_arremessado.l
  0D138  bclr.b   #$7, $49(a2)
  0D13E  move.w   $18(a2), d1
  0D142  cmpi.w   #$1, $16(a2)
  0D148  bne.b    loc_0D14C
  0D14A  subq.w   #$1, d1
loc_0D14C:
  0D14C  asl.w    #$3, d1
  0D14E  move.w   $e(a2), d0
  0D152  andi.w   #$1, d0
  0D156  add.w    d0, d0
  0D158  add.w    d1, d0
  0D15A  movea.l  $8a(a2), a3
  0D15E  move.w   $c(a3), d2
  0D162  move.w   $e(a2), d7
  0D166  andi.w   #$fffe, d7
  0D16A  cmpi.w   #$2a, d7
  0D16E  bne.b    loc_0D17A
  0D170  lea.l    $d1d6(pc), a0
  0D174  lea.l    $d558(pc), a1
  0D178  bra.b    loc_0D1BC
loc_0D17A:
  0D17A  move.w   $e(a2), d7
  0D17E  andi.w   #$fffe, d7
  0D182  cmpi.w   #$2c, d7
  0D186  bne.b    loc_0D1B2
  0D188  lea.l    $d1da(pc), a0
  0D18C  lea.l    $d550(pc), a1
  0D190  move.w   $2(a0), d2
  0D194  adda.w   (a0), a0
  0D196  move.w   (a0, d0.w), $5a(a2)
  0D19C  move.w   $4(a0, d0.w), $5e(a2)
  0D1A2  move.w   $5e(a3), d0
  0D1A6  add.w    d0, $5e(a2)
  0D1AA  cmp.w    d2, d1
  0D1AC  beq.w    loc_0D3A8
  0D1B0  rts
loc_0D1B2:
  0D1B2  lea.l    $d460(pc), a1
  0D1B6  add.w    d2, d2
  0D1B8  lea.l    $d1de(pc, d2.w), a0
loc_0D1BC:
  0D1BC  move.w   $2(a0), d2
  0D1C0  adda.w   (a0), a0
  0D1C2  move.w   (a0, d0.w), $5a(a2)
  0D1C8  move.w   $4(a0, d0.w), $5e(a2)
  0D1CE  cmp.w    d2, d1
  0D1D0  beq.w    loc_0D3A8
  0D1D4  rts
  0D1D6  dc       0078 0008 008c 0008 0098 0008 00ac 0018 00c8 0010 00dc 0018 00d8 0018 00d4 0018
  0D1F6  dc       00d0 0018 00ec 0010 00c8 0018 0104 0010 00c0 0018 0114 0018 00b8 0018 00b4 0018
  0D216  dc       00b0 0018 00ac 0018 00a8 0018 00a4 0018 00a0 0018 009c 0018 0098 0018 0094 0018
  0D236  dc       0090 0018 008c 0018 0088 0018 0084 0018 00d8 0018 00d4 0018 0078 0018 0074 0018
  0D256  dc       0000 0000 0000 0000 0000 0000 0000 0000 ffe8 0018 0000 0000 0010 fff0 ffe0 ffe0
  0D276  dc       ffe8 0018 ffa8 ffa8 ff98 0068 0000 0000 ff98 0068 0000 0000 ffb8 0048 ffd8 ffd8
  0D296  dc       ffe0 0020 ffe0 ffe0 fff0 0010 0000 0000 ffc8 0038 ffe8 ffe8 ffe0 0020 fff8 fff8
  0D2B6  dc       fff0 0010 0000 0000 ffa8 0058 ffe8 ffe8 ffc8 0038 ffe8 ffe8 fff8 0008 0000 0000
  0D2D6  dc       fff0 0010 0000 0000 0000 0000 ffd8 ffd8 fff8 fff0 fff0 fff0 fff8 fff0 fff8 fff8
  0D2F6  dc       ffc0 0040 ffc0 ffc0 ffd0 0030 ffd0 ffd0 fff8 0008 ffe8 ffe8 fff8 0008 fff8 fff8
  0D316  dc       ffc0 0040 ffc8 ffc8 ffd0 0030 ffd0 ffd0 fff8 0008 ffe8 ffe8 fff8 0008 fff8 fff8
  0D336  dc       ffc0 0040 ffc8 ffc8 ffd0 0030 ffd0 ffd0 fff8 0008 ffe8 ffe8 fff8 0008 fff8 fff8

jog_arremessado_b:
  0D356  jsr      golpe_do_corpo_arremessado.l
  0D35C  bclr.b   #$7, $49(a2)
  0D362  move.w   $18(a2), d1
  0D366  cmpi.w   #$1, $16(a2)
  0D36C  bne.b    loc_0D370
  0D36E  subq.w   #$1, d1
loc_0D370:
  0D370  asl.w    #$3, d1
  0D372  move.w   $e(a2), d0
  0D376  andi.w   #$1, d0
  0D37A  add.w    d0, d0
  0D37C  add.w    d1, d0
  0D37E  movea.l  $8a(a2), a3
  0D382  move.w   $c(a3), d2
  0D386  add.w    d2, d2
  0D388  lea.l    $d3e8(pc, d2.w), a0
  0D38C  move.w   $2(a0), d2
  0D390  adda.w   (a0), a0
  0D392  move.w   (a0, d0.w), $5a(a2)
  0D398  move.w   $4(a0, d0.w), $5e(a2)
  0D39E  lea.l    $d558(pc), a1
  0D3A2  cmp.w    d2, d1
  0D3A4  beq.b    loc_0D3A8
  0D3A6  rts
loc_0D3A8:
  0D3A8  move.w   $5a(a2), $40(a2)
  0D3AE  clr.w    $5a(a2)
  0D3B2  bclr.b   #$7, $49(a2)
  0D3B8  andi.b   #$80, $48(a2)
  0D3BE  move.w   #$a, $0(a2)
  0D3C4  move.w   $c(a3), d0
  0D3C8  add.w    d0, d0
  0D3CA  add.w    d0, d0
  0D3CC  move.l   (a1, d0.w), $2e(a2)
  0D3D2  beq.b    loc_0D3DA
  0D3D4  bset.b   #$6, $48(a2)
loc_0D3DA:
  0D3DA  move.w   $4(a1, d0.w), $92(a2)
  0D3E0  move.w   $6(a1, d0.w), $8e(a2)
  0D3E6  rts
  0D3E8  dc       0258 0008 0274 0008 0298 0008 02a4 0018 0000 0000 0000 0000 0000 0000 0000 0000
  0D408  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0D428  dc       0000 0000 0214 0008 0000 0000 020c 0008 0000 0000 0000 0000 0000 0000 0000 0000
  0D448  dc       0000 0000 0214 0008 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 fffe 0022
  0D468  dc       fffd 4000 fffc 0018 fffc 4000 fffd 001c fffc 4000 0003 001e 0000 0000 0000 0000
  0D488  dc       0000 0000 0000 0000 0000 0000 0000 0000 fffc 4000 fffd 0010 0000 0000 0000 0000
  0D4A8  dc       fffc 4000 fffd 000c 0000 0000 0000 0000 fffc 4000 fffd 0010 0000 0000 0000 0000
  0D4C8  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0D4E8  dc       0000 0000 fffe 0020 0000 0000 0000 0000 fffc 4000 fffd 0014 0000 0000 0000 0000
  0D508  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0D528  dc       0000 0000 0002 0010 fffc 4000 fffd 0010 fffc 4000 fffd 0010 0000 0000 0000 0000
  0D548  dc       0000 0000 0000 0000 fffe 0000 0002 0028 0000 0000 0002 003e 0000 0000 0002 001c
  0D568  dc       0000 0000 0002 0020 fffc 4000 fffd 001e 0000 0000 0000 0000 0000 0000 0000 0000
  0D588  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0D5A8  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0D5C8  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0002 0010
  0D5E8  dc       0000 0000 0000 0000 0000 0000 0002 0020 0000 0000 0000 0000 0000 0000 0000 0000
  0D608  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0002 0010
  0D628  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0D648  dc       0058 ffa8 0000 0000 0050 ffb0 0000 0000 0020 ffe0 ffe0 ffe0 fff8 0008 0000 0000
  0D668  dc       0028 ffd8 0000 0000 0020 ffe0 fff0 fff0 0010 fff0 ffd8 ffd8 0010 fff0 fff8 fff8
  0D688  dc       fff0 0010 0000 0000 0030 ffd0 0000 0000 0030 ffd0 0008 0008 0010 fff0 fff8 fff8
  0D6A8  dc       fff0 0010 0000 0000 0000 0000 ffd8 ffd8 fff8 0008 fff0 fff0 fff8 0008 fff8 fff8

rotina_0D6C8:
  0D6C8  sf.b     d3
  0D6CA  sf.b     d5
  0D6CC  move.w   $fc22.w, d1
  0D6D0  neg.w    d1
  0D6D2  move.w   d1, d2
  0D6D4  addi.w   #$10, d1
  0D6D8  addi.w   #$130, d2
  0D6DC  move.l   $20(a2), d0
  0D6E0  add.l    $40(a2), d0
  0D6E4  swap     d0
  0D6E6  lea.l    $d890(pc), a0
  0D6EA  move.w   $fc42.w, d7
  0D6EE  lea.l    (a0, d7.w), a0
  0D6F2  adda.w   (a0), a0
  0D6F4  move.w   $fc44.w, d7
  0D6F8  lsl.w    #$3, d7
  0D6FA  move.w   $c(a0, d7.w), d6
  0D6FE  btst.b   #$0, d6
  0D702  beq.b    loc_0D744
  0D704  btst.b   #$2, d6
  0D708  beq.b    loc_0D718
  0D70A  cmp.w    $4(a0, d7.w), d0
  0D70E  bge.b    loc_0D744
  0D710  move.w   $4(a0, d7.w), d0
  0D714  st.b     d3
  0D716  bra.b    loc_0D74C
loc_0D718:
  0D718  cmp.w    $4(a0, d7.w), d0
  0D71C  blt.b    loc_0D744
  0D71E  cmp.w    $6(a0, d7.w), d0
  0D722  bge.b    loc_0D744
  0D724  move.w   $24(a2), d4
  0D728  sub.w    (a0, d7.w), d4
  0D72C  add.w    d4, d4
  0D72E  neg.w    d4
  0D730  add.w    $6(a0, d7.w), d4
  0D734  cmp.w    d2, d4
  0D736  bge.b    loc_0D744
  0D738  cmp.w    d4, d0
  0D73A  bgt.b    loc_0D744
  0D73C  move.w   d4, d0
  0D73E  st.b     d3
  0D740  st.b     d5
  0D742  bra.b    loc_0D74C
loc_0D744:
  0D744  cmp.w    d1, d0
  0D746  bgt.b    loc_0D74C
  0D748  move.w   d1, d0
  0D74A  st.b     d5
loc_0D74C:
  0D74C  btst.b   #$1, d6
  0D750  beq.b    loc_0D77C
  0D752  cmp.w    $8(a0, d7.w), d0
  0D756  blt.b    loc_0D77C
  0D758  cmp.w    $a(a0, d7.w), d0
  0D75C  bge.b    loc_0D77C
  0D75E  move.w   $24(a2), d4
  0D762  sub.w    (a0, d7.w), d4
  0D766  add.w    d4, d4
  0D768  add.w    $8(a0, d7.w), d4
  0D76C  cmp.w    d2, d4
  0D76E  bge.b    loc_0D77C
  0D770  cmp.w    d4, d0
  0D772  blt.b    loc_0D784
  0D774  move.w   d4, d0
  0D776  st.b     d3
  0D778  st.b     d5
  0D77A  bra.b    loc_0D784
loc_0D77C:
  0D77C  cmp.w    d2, d0
  0D77E  blt.b    loc_0D784
  0D780  move.w   d2, d0
  0D782  st.b     d5
loc_0D784:
  0D784  swap     d0
  0D786  move.l   $20(a2), -(a7)
  0D78A  movem.w  d3/d6, -(a7)
  0D78E  move.l   d0, $20(a2)
  0D792  add.l    $5a(a2), d0
  0D796  move.l   d0, $2(a2)
  0D79A  clr.l    $40(a2)
  0D79E  jsr      rotina_04B18.l
  0D7A4  bcc.b    loc_0D7B6
  0D7A6  move.l   $4(a7), d0
  0D7AA  move.l   d0, $20(a2)
  0D7AE  add.l    $5a(a2), d0
  0D7B2  move.l   d0, $2(a2)
loc_0D7B6:
  0D7B6  movem.w  (a7)+, d3/d6
  0D7BA  move.l   (a7)+, d0
  0D7BC  tst.b    d5
  0D7BE  beq.b    loc_0D804
  0D7C0  btst.b   #$5, $49(a2)
  0D7C6  beq.b    loc_0D804
  0D7C8  movea.l  $86(a2), a3
  0D7CC  move.w   $e(a2), d0
  0D7D0  move.w   $e(a3), d1
  0D7D4  eor.w    d1, d0
  0D7D6  btst.b   #$0, d0
  0D7DA  bne.b    loc_0D7E4
  0D7DC  lea.l    $5692.l, a1
  0D7E2  bra.b    loc_0D7EA
loc_0D7E4:
  0D7E4  lea.l    $561a.l, a1
loc_0D7EA:
  0D7EA  move.w   $20(a2), d2
  0D7EE  move.w   $e(a2), d0
  0D7F2  andi.w   #$1, d0
  0D7F6  add.w    $c(a2), d0
  0D7FA  add.w    d0, d0
  0D7FC  sub.w    (a1, d0.w), d2
  0D800  move.w   d2, $20(a3)
loc_0D804:
  0D804  move.w   $fc26.w, d2
  0D808  move.w   (a0, d7.w), d1
  0D80C  addi.w   #$d8, d2
  0D810  move.l   $24(a2), d0
  0D814  add.l    $44(a2), d0
  0D818  swap     d0
  0D81A  tst.w    $44(a2)
  0D81E  bmi.b    loc_0D828
  0D820  cmp.w    d2, d0
  0D822  blt.b    loc_0D860
  0D824  move.w   d2, d0
  0D826  bra.b    loc_0D860
loc_0D828:
  0D828  btst.b   #$0, d6
  0D82C  bne.b    loc_0D844
  0D82E  btst.b   #$1, d6
  0D832  beq.b    loc_0D852
  0D834  move.w   $a(a0, d7.w), d6
  0D838  cmp.w    $20(a2), d6
  0D83C  bgt.b    loc_0D852
  0D83E  move.w   $2(a0, d7.w), d1
  0D842  bra.b    loc_0D852
loc_0D844:
  0D844  move.w   $4(a0, d7.w), d6
  0D848  cmp.w    $20(a2), d6
  0D84C  bgt.b    loc_0D852
  0D84E  move.w   $2(a0, d7.w), d1
loc_0D852:
  0D852  tst.b    d3
  0D854  beq.b    loc_0D85A
  0D856  move.w   $24(a2), d0
loc_0D85A:
  0D85A  cmp.w    d1, d0
  0D85C  bgt.b    loc_0D860
  0D85E  move.w   d1, d0
loc_0D860:
  0D860  swap     d0
  0D862  move.l   $24(a2), -(a7)
  0D866  move.l   d0, $24(a2)
  0D86A  add.l    $5e(a2), d0
  0D86E  move.l   d0, $6(a2)
  0D872  clr.l    $44(a2)
  0D876  jsr      rotina_04B18.l
  0D87C  bcc.b    loc_0D88C
  0D87E  move.l   (a7), d0
  0D880  move.l   d0, $24(a2)
  0D884  add.l    $5e(a2), d0
  0D888  move.l   d0, $6(a2)
loc_0D88C:
  0D88C  move.l   (a7)+, d0
  0D88E  rts
  0D890  dc       0012 0080 00ee 017c 023a 0298 02f6 0394 03f2 0098 0098 0000 0000 0000 0000 0000
  0D8B0  dc       0000 0098 0198 0000 0000 0308 0508 0002 0000 0098 0198 0000 0000 0308 0508 0002
  0D8D0  dc       0000 0198 0198 0000 0000 0b50 0c50 0002 0000 00a8 00a8 0000 0000 0000 0000 0000
  0D8F0  dc       0000 00a8 00a8 0000 0000 0000 0000 0000 0000 00a0 00a0 ff80 0060 01c0 0300 0003
  0D910  dc       0000 00a8 00a8 0000 0000 0000 0000 0000 0000 00a8 00a8 0000 0000 0000 0000 0000
  0D930  dc       0000 00a8 00a8 0000 0000 0000 0000 0000 0000 00a8 00a8 0000 0000 0b48 0c48 0002
  0D950  dc       0000 00b0 00b0 ff80 0030 01d0 0300 0003 0000 00a8 00a8 0000 0000 0000 0000 0000
  0D970  dc       0000 00a8 00a8 0000 0000 0000 0000 0000 0000 00b8 00b8 0000 0000 0000 0000 0000
  0D990  dc       0000 00a8 01a8 0000 0000 0058 0260 0002 0000 00b0 00b0 0000 0000 0000 0000 0000
  0D9B0  dc       0000 00b0 00b0 0000 0000 0000 0000 0000 0000 00b8 00b8 ff80 0088 0000 0000 0001
  0D9D0  dc       0000 00b8 00b8 0000 0000 0000 0000 0000 0000 00b0 00b0 0000 0000 0000 0000 0000
  0D9F0  dc       0000 00b0 00b0 0000 0000 0000 0000 0000 0000 00b0 00b0 0000 0000 0000 0000 0000
  0DA10  dc       0000 00a8 00a8 0000 0000 0000 0000 0000 0000 00a8 00a8 0000 0000 0000 0000 0000
  0DA30  dc       0000 00b8 00b8 ff80 0048 0000 0000 0001 0000 00b8 00b8 0000 0000 0000 0000 0000
  0DA50  dc       0000 00b8 00b8 0000 0000 0000 0000 0000 0000 00b8 00b8 ff80 0050 00f8 0200 0003
  0DA70  dc       0000 00b8 00b8 ff80 0050 00f8 0200 0003 0000 00b8 00b8 ff80 0050 00f8 0200 0003
  0DA90  dc       0000 00b8 00b8 ff80 0050 00f8 0200 0003 0000 00b8 00b8 ff80 0050 00f8 0200 0003
  0DAB0  dc       0000 00b8 00b8 ff80 0050 00f8 0200 0003 0000 00b8 00b8 0000 0000 0000 0000 0000
  0DAD0  dc       0000 00a8 00a8 0000 0000 0298 0400 0002 0000 00a8 00a8 0000 0000 0000 0000 0000
  0DAF0  dc       0000 00a8 00a8 0000 0000 02a8 0400 0002 0000 00a0 00a0 0080 0080 0000 0000 0005
  0DB10  dc       0000 00a0 00a0 0000 0000 0000 0000 0000 0000 00a0 00a0 0000 0000 08a8 0a00 0002
  0DB30  dc       0000 00a8 00a8 0000 0000 0000 0000 0000 0000 00a8 00a8 0000 0000 0000 0000 0000
  0DB50  dc       0000 0098 0198 0000 0000 0140 0340 0002 0000 0198 0198 0000 0000 0000 0000 0000
  0DB70  dc       0000 0198 0198 0000 0000 0000 0000 0000 0000 0198 0198 0000 0000 0000 0000 0000
  0DB90  dc       0000 00a8 00a8 0000 0000 0000 0000 0000 0000 00a8 00a8 0000 0000 0000 0000 0000
  0DBB0  dc       0000 00a8 00a8 0000 0000 0000 0000 0000 0000 00a8 00a8 0000 0000 00b8 0200 0002
  0DBD0  dc       0000 00a8 00a8 0000 0000 00b8 0200 0002 0000 00a8 00a8 0000 0000 00b8 0200 0002
  0DBF0  dc       0000 00a8 00a8 0000 0000 00b8 0200 0002 0000 00a8 00a8 0000 0000 00b8 0200 0002
  0DC10  dc       0000 00a8 00a8 0000 0000 00b8 0200 0002 0000 00a8 00a8 0000 0000 0000 0000 0000
  0DC30  dc       0000 00a8 00a8 0000 0000 0000 0000 0000 0000 00c8 00c8 ff80 0090 0160 0300 0003
  0DC50  dc       0000 00c8 00c8 ff80 0090 0160 0300 0003 0000 00c8 00c8 ff80 0090 0160 0300 0003
  0DC70  dc       0000 00c8 00c8 ff80 0090 0160 0300 0003 0000 00a8 00a8 0000 0000 0000 0000 0000
  0DC90  dc       0000 00a0 00a0 0000 0000 0000 0000 0000 0000 00b0 00b0 0000 0000 0000 0000 0000
  0DCB0  dc       0000 00b8 00b8 0000 0000 0000 0000 0000 0000 00b8 00b8 0000 0000 0000 0000 0000
  0DCD0  dc       0000 00a0 00a0 0000 0000 0000 0000 0000 0000 00a8 00a8 0000 0000 0000 0000 0000
  0DCF0  dc       0000 00a8 00a8 0000 0000 0000 0000 0000 0000 00a8 00a8 0000 0000 0000 0000 0000
  0DD10  dc       0000

rotina_0DD12:
  0DD12  lea.l    $f100.w, a2
  0DD16  moveq    #$5, d0
loc_0DD18:
  0DD18  move.w   #$8, $c(a2)
  0DD1E  move.w   #$220, $a(a2)
  0DD24  sf.b     $1e(a2)
  0DD28  move.w   #$0, $e(a2)
  0DD2E  move.w   #$0, $0(a2)
  0DD34  move.w   #$ffff, $10(a2)
  0DD3A  sf.b     $48(a2)
  0DD3E  sf.b     $9b(a2)
  0DD42  sf.b     $49(a2)
  0DD46  sf.b     $1f(a2)
  0DD4A  clr.l    $5a(a2)
  0DD4E  clr.l    $5e(a2)
  0DD52  clr.l    $40(a2)
  0DD56  clr.l    $44(a2)
  0DD5A  adda.l   #$100, a2
  0DD60  dbra     d0, loc_0DD18
  0DD64  move.w   #$ffff, $fcce.w
  0DD6A  clr.w    $fcd0.w
  0DD6E  move.w   #$7f28, $fcda.w
  0DD74  rts

rotina_0DD76:
  0DD76  move.w   #$ffff, $fcd0.w
  0DD7C  bsr.w    interpretador_da_fase
  0DD80  move.w   #$32, $fcd0.w
  0DD86  bra.w    laco_dos_inimigos

fase_e_inimigos:
  0DD8A  tst.b    $fc4d.w
  0DD8E  beq.w    loc_0DD9A
  0DD92  sf.b     $fc4d.w
  0DD96  bsr.w    rotina_0E526
loc_0DD9A:
  0DD9A  bsr.w    interpretador_da_fase
