; 01_transicao_de_telas: laco de modos, espera, fades, textos, troca de cena
; a2 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; laco principal  (0x0046A a 0x00499)
; ======================================================================

laco_principal:
  0046A  move.w   $fc00.w, d0
  0046E  cmpi.w   #$ffff, d0
  00472  beq.b    loc_0047E
  00474  move.w   #$ffff, $fc00.w
  0047A  move.w   d0, $fc02.w
loc_0047E:
  0047E  move.w   $fc02.w, d0
  00482  andi.l   #$7c, d0
  00488  lea.l    $118c(pc), a1
  0048C  movea.l  (a1, d0.w), a1
  00490  jsr      (a1)
  00492  bra.b    laco_principal
  00494  dc       4e75
  00496  rte
  00498  rte

; ======================================================================
; tabelas de modos e de VBlank  (0x0118C a 0x011E3)
; ======================================================================
  0118C  dc       0000 574c 0000 5a42 0000 5db4 0000 670a 0000 f830 0000 762c 0000 69be 0002 1fd4
  011AC  dc       0001 010e 0002 2f34 0000 6264 0000 11e4 0000 11e4 0000 093e 0000 11e4 0000 11e4
  011CC  dc       0000 093e 0000 11e4 0002 3564 0000 093e 0002 3564 0000 11e4

; ======================================================================
; fades  (0x01824 a 0x0191B)
; ======================================================================

paleta_fade_para_preto:
  01824  move.w   #$7, $fc30.w
  0182A  move.w   d1, $fc2e.w
  0182E  move.w   d6, $fc36.w
  01832  move.w   d7, $fc38.w
  01836  move.l   a6, $fc32.w
loc_0183A:
  0183A  move.w   $fc2e.w, $fc3a.w
loc_01840:
  01840  move.w   #$0, d1
  01844  jsr      espera_quadros.l
  0184A  subq.w   #$1, $fc3a.w
  0184E  bpl.b    loc_01840
  01850  move.w   $fc30.w, d5
  01854  move.w   $fc36.w, d6
  01858  move.w   $fc38.w, d7
  0185C  movea.l  $fc32.w, a6
  01860  bsr.w    paleta_fade_linha
  01864  move.w   #$0, d1
  01868  jsr      espera_quadros.l
  0186E  bset.b   #$6, $fdf7.w
  01874  move.w   $fdf6.w, $c00004.l
  0187C  subq.w   #$1, $fc30.w
  01880  bpl.b    loc_0183A
  01882  rts

paleta_fade_do_preto:
  01884  clr.w    $fc30.w
  01888  move.w   d1, $fc2e.w
  0188C  move.w   d6, $fc36.w
  01890  move.w   d7, $fc38.w
  01894  move.l   a6, $fc32.w
loc_01898:
  01898  move.w   $fc2e.w, $fc3a.w
loc_0189E:
  0189E  move.w   #$0, d1
  018A2  jsr      espera_quadros.l
  018A8  subq.w   #$1, $fc3a.w
  018AC  bpl.b    loc_0189E
  018AE  move.w   $fc30.w, d5
  018B2  move.w   $fc36.w, d6
  018B6  move.w   $fc38.w, d7
  018BA  movea.l  $fc32.w, a6
  018BE  bsr.w    paleta_fade_linha
  018C2  addq.w   #$1, $fc30.w
  018C6  cmpi.w   #$8, $fc30.w
  018CC  bne.b    loc_01898
  018CE  rts

paleta_fade_linha:
  018D0  lea.l    $ec00.w, a3
  018D4  adda.w   d6, a3
  018D6  andi.w   #$7, d5
  018DA  asl.w    #$1, d5
  018DC  move.w   d5, d1
  018DE  asl.w    #$4, d5
  018E0  move.w   d5, d2
  018E2  asl.w    #$4, d5
  018E4  move.w   d5, d3
loc_018E6:
  018E6  move.w   (a6)+, d4
  018E8  move.w   d4, d0
  018EA  andi.w   #$e, d0
  018EE  sub.w    d1, d0
  018F0  bpl.b    loc_018F4
  018F2  clr.w    d0
loc_018F4:
  018F4  move.w   d0, (a3)
  018F6  move.w   d4, d0
  018F8  andi.w   #$e0, d0
  018FC  sub.w    d2, d0
  018FE  bpl.b    loc_01902
  01900  clr.w    d0
loc_01902:
  01902  or.w     d0, (a3)
  01904  move.w   d4, d0
  01906  andi.w   #$e00, d0
  0190A  sub.w    d3, d0
  0190C  bpl.b    loc_01910
  0190E  clr.w    d0
loc_01910:
  01910  or.w     d0, (a3)+
  01912  dbra     d7, loc_018E6
  01916  st.b     $fc4b.w
  0191A  rts

; ======================================================================
; espera e desenha  (0x01A18 a 0x01A5D)
; ======================================================================

espera_quadros:
  01A18  move.w   d1, -(a7)
  01A1A  jsr      desenha_objetos.l
  01A20  lea.l    $ec80.w, a6
  01A24  move.w   $fc14.w, d0
  01A28  bne.b    loc_01A34
  01A2A  clr.w    (a6)+
  01A2C  clr.w    (a6)+
  01A2E  clr.w    (a6)+
  01A30  clr.w    (a6)
  01A32  bra.b    loc_01A3A
loc_01A34:
  01A34  asl.w    #$3, d0
  01A36  clr.b    -$5(a6, d0.w)
loc_01A3A:
  01A3A  move.w   (a7)+, d1
  01A3C  ori.w    #$700, sr
  01A40  move.b   #$3, $fc10.w
  01A46  sf.b     $fc4b.w
  01A4A  andi.w   #$f8ff, sr
loc_01A4E:
  01A4E  tst.b    $fc10.w
  01A52  bne.b    loc_01A4E
  01A54  clr.w    $fc14.w
  01A58  dbra     d1, espera_quadros
  01A5C  rts

; ======================================================================
; escreve texto  (0x01AF2 a 0x01BB7)
; ======================================================================

escreve_texto:
  01AF2  lea.l    $c00000.l, a1
  01AF8  move.l   (a0)+, $4(a1)

rotina_01AFC:
  01AFC  moveq    #$0, d0
  01AFE  move.b   (a0)+, d0
  01B00  beq.b    loc_01B0A
  01B02  add.w    $fc12.w, d0
  01B06  move.w   d0, (a1)
  01B08  bra.b    rotina_01AFC
loc_01B0A:
  01B0A  rts

rotina_01B0C:
  01B0C  move.w   #$8f80, $c00004.l
  01B14  lea.l    $c00000.l, a0
  01B1A  move.l   d1, $4(a0)
  01B1E  andi.w   #$f, d0
  01B22  asl.w    #$1, d0
  01B24  addi.w   #$5c, d0
  01B28  add.w    $fc12.w, d0
  01B2C  move.w   d0, (a0)
  01B2E  addq.w   #$1, d0
  01B30  move.w   d0, (a0)
  01B32  move.w   #$8f02, $c00004.l
  01B3A  rts

rotina_01B3C:
  01B3C  lea.l    $96(a2), a0
  01B40  tst.b    $3(a0)
  01B44  bne.b    loc_01B48
  01B46  rts
loc_01B48:
  01B48  sf.b     $99(a2)
  01B4C  move.l   $74(a2), d1
  01B50  addi.l   #$c0000, d1
  01B56  lea.l    $c00000.l, a1
  01B5C  move.l   d1, $4(a1)
  01B60  move.w   #$2, d1
loc_01B64:
  01B64  clr.w    d0
  01B66  move.b   (a0), d0
  01B68  lsr.b    #$4, d0
  01B6A  bne.b    loc_01B98
  01B6C  move.b   #$3b, d0
  01B70  add.w    $fc12.w, d0
  01B74  move.w   d0, (a1)
  01B76  move.b   (a0)+, d0
  01B78  andi.w   #$f, d0
  01B7C  bne.b    loc_01BA8
  01B7E  tst.w    d1
  01B80  beq.b    loc_01BA8
  01B82  move.b   #$3b, d0
  01B86  add.w    $fc12.w, d0
  01B8A  move.w   d0, (a1)
  01B8C  dbra     d1, loc_01B64
  01B90  rts
loc_01B92:
  01B92  clr.w    d0
  01B94  move.b   (a0), d0
  01B96  lsr.b    #$4, d0
loc_01B98:
  01B98  addi.b   #$30, d0
  01B9C  add.w    $fc12.w, d0
  01BA0  move.w   d0, (a1)
  01BA2  move.b   (a0)+, d0
  01BA4  andi.w   #$f, d0
loc_01BA8:
  01BA8  addi.b   #$30, d0
  01BAC  add.w    $fc12.w, d0
  01BB0  move.w   d0, (a1)
  01BB2  dbra     d1, loc_01B92
  01BB6  rts

; ======================================================================
; fim de cena: proxima cena e proxima fase  (0x081B2 a 0x08811)
; ======================================================================
  081B2  dc       015c 0168 0174 0184 019a 01a4 01ae 01c0 01ca
loc_081C4:
  081C4  rts
  081C6  dc       000e 000e 0012 0018 000c 000c 0014 000c 0010
loc_081D8:
  081D8  rts

fim_de_cena:
  081DA  bclr.b   #$4, $fa5e.w
  081E0  tst.b    $fc4a.w
  081E4  beq.b    loc_081D8
  081E6  move.w   $fc42.w, d0
  081EA  lea.l    $81b2(pc, d0.w), a0
  081EE  adda.w   (a0), a0
  081F0  move.w   $fc44.w, d0
  081F4  lea.l    (a0, d0.w), a0
  081F8  adda.w   (a0), a0
  081FA  jsr      (a0)
  081FC  move.w   #$9900, $fc3c.w
  08202  sf.b     $fc3e.w
  08206  bsr.w    rotina_01CA6
  0820A  sf.b     $fc4a.w
  0820E  addq.w   #$2, $fc44.w
  08212  move.w   $fc42.w, d0
  08216  move.w   $fc44.w, d1
  0821A  cmp.w    $81c6(pc, d0.w), d1
  0821E  bne.w    carrega_cena
  08222  clr.w    $fc44.w
  08226  addq.w   #$2, $fc42.w
  0822A  cmpi.w   #$10, $fc42.w
  08230  bne.w    carrega_cena
  08234  lea.l    $ef00.w, a2
  08238  bsr.w    rotina_082A2
  0823C  lea.l    $f000.w, a2
  08240  bsr.w    rotina_082A2
  08244  move.w   $ef00.w, d0
  08248  or.w     $f000.w, d0
  0824C  beq.b    loc_0829A
  0824E  move.w   #$4, d1
  08252  move.w   #$0, d6
  08256  move.w   #$f, d7
  0825A  lea.l    $a5e0.l, a6
  08260  bsr.w    paleta_fade_para_preto
loc_08264:
  08264  move.w   #$0, d1
  08268  jsr      espera_quadros.l
  0826E  lea.l    $f000.w, a1
  08272  lea.l    $ef00.w, a2
  08276  move.w   $fc6e.w, d7
  0827A  bsr.w    laco_do_jogador
  0827E  lea.l    $ef00.w, a1
  08282  lea.l    $f000.w, a2
  08286  move.w   $fc70.w, d7
  0828A  bsr.w    laco_do_jogador
  0828E  move.w   $ef00.w, d0
  08292  or.w     $f000.w, d0
  08296  beq.b    loc_0829A
  08298  bra.b    loc_08264
loc_0829A:
  0829A  move.w   #$1c, $fc00.w
  082A0  rts

rotina_082A2:
  082A2  cmpi.w   #$3c, $0(a2)
  082A8  bne.b    loc_082B6
  082AA  rts
loc_082AC:
  082AC  move.w   #$0, $0(a2)
  082B2  bra.w    rotina_080B0
loc_082B6:
  082B6  cmpi.w   #$32, $0(a2)
  082BC  bhi.b    loc_082AC
  082BE  bsr.w    rotina_0BAA4
  082C2  bcc.b    loc_082AC
  082C4  move.w   #$3c, $0(a2)
  082CA  move.w   #$0, $3a(a2)
  082D0  move.w   #$0, $72(a2)
  082D6  jsr      rotina_01CC4.l
  082DC  lea.l    $c00000.l, a1
  082E2  move.l   $74(a2), d1
  082E6  addi.l   #$fa0000, d1
  082EC  move.l   d1, $4(a1)
  082F0  lea.l    $ba80(pc), a0
  082F4  jsr      rotina_01AFC.l
  082FA  addi.l   #$800000, d1
  08300  move.l   d1, $4(a1)
  08304  lea.l    $ba92(pc), a0
  08308  jmp      rotina_01AFC.l
  0830E  dc       008e 008c 008a 01f2 0086 013a 0664 0080 007e 007c 01e4 0302 0076 0656 0132 01e4
  0832E  dc       01e2 0122 0120 011e 0066 0064 0644 0060 011e 005c 005a 020c 0056 0054 0052 0050
  0834E  dc       004e 00ca 062c 0048 01ba 01b8 0042 0040 0620 003c 00f0 0038 0036 0034 0614 0030
  0836E  dc       002e 00e2 002a 0028 0026 0024 0022 0020 0600 0190 001c 001a 0018 0016 05ec 0184
  0838E  dc       0182 0180 017e 017c 017a 0178 0176
  0839C  rts
  0839E  lea.l    $ef00.w, a2
  083A2  tst.w    $82(a2)
  083A6  bmi.b    loc_083C2
  083A8  bsr.w    rotina_083E8
  083AC  bcs.b    loc_083C2
  083AE  addi.w   #$20, $80(a2)
  083B4  cmpi.w   #$68, $80(a2)
  083BA  bls.b    loc_083C2
  083BC  move.w   #$68, $80(a2)
loc_083C2:
  083C2  lea.l    $100(a2), a2
  083C6  tst.w    $82(a2)
  083CA  bmi.b    loc_083E6
  083CC  bsr.w    rotina_083E8
  083D0  bcs.b    loc_083E6
  083D2  addi.w   #$20, $80(a2)
  083D8  cmpi.w   #$68, $80(a2)
  083DE  bls.b    loc_083E6
  083E0  move.w   #$68, $80(a2)
loc_083E6:
  083E6  rts

rotina_083E8:
  083E8  cmpi.w   #$0, $80(a2)
  083EE  ble.b    loc_083F6
  083F0  andi.b   #$fe, ccr
  083F4  rts
loc_083F6:
  083F6  subq.w   #$1, $82(a2)
  083FA  bmi.w    loc_0840C
  083FE  st.b     $fc4d.w
  08402  bsr.w    rotina_07E9C
  08406  ori.b    #$1, ccr
  0840A  rts
loc_0840C:
  0840C  subq.w   #$1, $a4(a2)
  08410  bsr.w    rotina_0B988
  08414  ori.b    #$1, ccr
  08418  rts
loc_0841A:
  0841A  tst.l    $fc74.w
  0841E  bmi.b    loc_0844A
  08420  move.w   #$0, d1
  08424  jsr      espera_quadros.l
  0842A  clr.w    $fc6e.w
  0842E  clr.w    $fc70.w
  08432  bsr.w    rotina_08790
  08436  move.l   $fc74.w, d0
  0843A  add.l    d0, $fc1e.w
  0843E  beq.b    loc_0841A
  08440  subi.l   #$1000, $fc74.w
  08448  bra.b    loc_0841A
loc_0844A:
  0844A  move.l   #$ffffffff, $fc74.w
  08452  moveq    #$1, d0
  08454  moveq    #$0, d1
  08456  jsr      som_toca.l
  0845C  bsr.w    rotina_084C0
  08460  move.w   #$b4, d0
loc_08464:
  08464  move.w   d0, -(a7)
  08466  move.w   #$0, d1
  0846A  jsr      espera_quadros.l
  08470  lea.l    $fc6e.w, a0
  08474  lea.l    $ef00.w, a2
  08478  bsr.w    rotina_08496
  0847C  lea.l    $fc70.w, a0
  08480  lea.l    $100(a2), a2
  08484  bsr.w    rotina_08496
  08488  bsr.w    rotina_08790
  0848C  move.w   (a7)+, d0
  0848E  dbra     d0, loc_08464
  08492  bra.w    loc_08512

rotina_08496:
  08496  clr.w    (a0)
  08498  tst.w    $82(a2)
  0849C  bpl.b    loc_084A0
  0849E  rts
loc_084A0:
  084A0  bset.b   #$3, (a0)
  084A4  st.b     d7
  084A6  cmpi.w   #$6, $fc42.w
  084AC  bne.w    loc_084BE
  084B0  cmpi.w   #$14, $fc44.w
  084B6  bne.w    loc_084BE
  084BA  bset.b   #$1, (a0)
loc_084BE:
  084BE  rts

rotina_084C0:
  084C0  lea.l    $ef00.w, a2
  084C4  tst.w    $82(a2)
  084C8  bmi.b    loc_084E2
  084CA  bsr.w    rotina_083E8
  084CE  bcs.b    loc_084E2
  084D0  addq.w   #$8, $80(a2)
  084D4  cmpi.w   #$68, $80(a2)
  084DA  bls.b    loc_084E2
  084DC  move.w   #$68, $80(a2)
loc_084E2:
  084E2  lea.l    $100(a2), a2
  084E6  tst.w    $82(a2)
  084EA  bmi.b    loc_08504
  084EC  bsr.w    rotina_083E8
  084F0  bcs.b    loc_08504
  084F2  addq.w   #$8, $80(a2)
  084F6  cmpi.w   #$68, $80(a2)
  084FC  bls.b    loc_08504
  084FE  move.w   #$68, $80(a2)
loc_08504:
  08504  rts
  08506  moveq    #$1, d0
  08508  moveq    #$0, d1
  0850A  jsr      som_toca.l
  08510  bsr.b    rotina_084C0
loc_08512:
  08512  bsr.w    fade_sai
  08516  lea.l    $f100.w, a0
  0851A  move.w   #$2bf, d0
loc_0851E:
  0851E  clr.l    (a0)+
  08520  dbra     d0, loc_0851E
  08524  lea.l    $fa40.w, a0
  08528  move.w   #$5a0, $a(a0)
  0852E  move.w   #$9c, $c(a0)
  08534  clr.w    $e(a0)
  08538  move.w   #$ffff, $10(a0)
  0853E  move.w   #$100, $2(a0)
  08544  move.w   #$50, $6(a0)
  0854A  sf.b     $1e(a0)
  0854E  rts
  08550  bsr.w    rotina_084C0
  08554  move.w   #$78, d0
loc_08558:
  08558  move.w   d0, -(a7)
  0855A  move.w   #$0, d1
  0855E  jsr      espera_quadros.l
  08564  lea.l    $f000.w, a1
  08568  lea.l    $ef00.w, a2
  0856C  clr.w    d7
  0856E  move.w   $2(a2), d0
  08572  andi.w   #$ff0, d0
  08576  cmpi.w   #$780, d0
  0857A  beq.b    loc_08590
  0857C  move.w   $2(a2), d0
  08580  cmpi.w   #$780, d0
  08584  bhi.b    loc_0858C
  08586  bset.b   #$b, d7
  0858A  bra.b    loc_08590
loc_0858C:
  0858C  bset.b   #$a, d7
loc_08590:
  08590  bsr.w    rotina_0B44E
  08594  lea.l    $ef00.w, a1
  08598  lea.l    $f000.w, a2
  0859C  clr.w    d7
  0859E  move.w   $2(a2), d0
  085A2  andi.w   #$ff0, d0
  085A6  cmpi.w   #$7c0, d0
  085AA  beq.b    loc_085C0
  085AC  move.w   $2(a2), d0
  085B0  cmpi.w   #$7c0, d0
  085B4  bhi.b    loc_085BC
  085B6  bset.b   #$b, d7
  085BA  bra.b    loc_085C0
loc_085BC:
  085BC  bset.b   #$a, d7
loc_085C0:
  085C0  bsr.w    rotina_0B44E
  085C4  jsr      laco_dos_objetos.l
  085CA  move.w   (a7)+, d0
  085CC  dbra     d0, loc_08558
  085D0  lea.l    $ef00.w, a0
  085D4  move.w   #$d, d0
loc_085D8:
  085D8  bclr.b   #$3, $1e(a0)
  085DE  lea.l    $100(a0), a0
  085E2  dbra     d0, loc_085D8
loc_085E6:
  085E6  move.w   #$0, d1
  085EA  jsr      espera_quadros.l
  085F0  lea.l    $f000.w, a1
  085F4  lea.l    $ef00.w, a2
  085F8  move.w   $fc6e.w, d7
  085FC  bsr.w    rotina_0B44E
  08600  lea.l    $ef00.w, a1
  08604  lea.l    $f000.w, a2
  08608  move.w   $fc70.w, d7
  0860C  bsr.w    rotina_0B44E
  08610  jsr      laco_dos_objetos.l
  08616  subq.w   #$1, $fc1e.w
  0861A  cmpi.w   #$fff0, $fc1e.w
  08620  bne.b    loc_085E6
  08622  bra.w    loc_08512
  08626  bsr.w    rotina_084C0
  0862A  lea.l    $fa60.w, a0
  0862E  move.w   #$67, d0
loc_08632:
  08632  clr.l    (a0)+
  08634  dbra     d0, loc_08632
  08638  sf.b     $fcfc.w
loc_0863C:
  0863C  move.w   #$0, d1
  08640  jsr      espera_quadros.l
  08646  lea.l    $fc6e.w, a0
  0864A  lea.l    $ef00.w, a2
  0864E  bsr.w    rotina_086EA
  08652  lea.l    $fc70.w, a0
  08656  lea.l    $100(a2), a2
  0865A  bsr.w    rotina_086EA
  0865E  bsr.w    rotina_087A8
  08662  lea.l    $fa60.w, a0
  08666  lea.l    $fca0.w, a1
  0866A  lea.l    $86d0.l, a2
  08670  move.w   #$c, d7
loc_08674:
  08674  tst.w    $0(a0)
  08678  beq.b    loc_086A2
  0867A  move.b   (a1), d0
  0867C  move.b   (a2)+, d2
  0867E  sub.b    d2, (a1)+
  08680  move.b   (a1), d1
  08682  move.b   (a2)+, d2
  08684  add.b    d2, (a1)+
  08686  ext.w    d0
  08688  asr.w    #$1, d0
  0868A  ext.w    d1
  0868C  asr.w    #$1, d0
  0868E  add.w    d0, $2(a0)
  08692  add.w    d1, $6(a0)
  08696  cmpi.w   #$100, $6(a0)
  0869C  bcs.b    loc_086A2
  0869E  clr.w    $0(a0)
loc_086A2:
  086A2  lea.l    $20(a0), a0
  086A6  dbra     d7, loc_08674
  086AA  cmpi.w   #$280, $ef20.w
  086B0  bcs.b    loc_0863C
  086B2  cmpi.w   #$280, $f020.w
  086B8  bcs.b    loc_0863C
  086BA  lea.l    $fa60.w, a0
  086BE  move.w   #$67, d0
loc_086C2:
  086C2  clr.l    (a0)+
  086C4  dbra     d0, loc_086C2
  086C8  sf.b     $fcfd.w
  086CC  bra.w    loc_08512
  086D0  dc       0101 0102 0203 0201 0303 0302 0401 0402 0303 0201 0102 0002 0001

rotina_086EA:
  086EA  clr.w    (a0)
  086EC  tst.w    $82(a2)
  086F0  bpl.b    loc_086FA
  086F2  move.w   #$280, $20(a2)
  086F8  rts
loc_086FA:
  086FA  sf.b     $49(a2)
  086FE  cmpi.w   #$b8, $24(a2)
  08704  beq.b    loc_08712
  08706  bcc.b    loc_0870E
  08708  bset.b   #$1, (a0)
  0870C  bra.b    loc_08712
loc_0870E:
  0870E  bset.b   #$0, (a0)
loc_08712:
  08712  cmpi.w   #$1e0, $20(a2)
  08718  bcc.b    loc_08720
  0871A  bset.b   #$3, (a0)
  0871E  rts
loc_08720:
  08720  tst.b    $fcfc.w
  08724  bne.b    loc_0878A
  08726  st.b     $fcfc.w
  0872A  bset.b   #$6, $1(a0)
  08730  move.w   $fc22.w, $fc1a.w
  08736  lea.l    $fa60.w, a0
  0873A  lea.l    $fca0.w, a1
  0873E  move.w   #$c, d0
loc_08742:
  08742  move.w   #$2, $0(a0)
  08748  move.w   #$e000, $a(a0)
  0874E  move.w   #$64, $c(a0)
  08754  move.w   d0, d1
  08756  andi.w   #$3, d1
  0875A  add.w    d1, d1
  0875C  move.w   d1, $e(a0)
  08760  move.w   #$ffff, $10(a0)
  08766  move.w   #$1f0, $2(a0)
  0876C  move.w   #$40, $6(a0)
  08772  move.w   #$1c00, $1e(a0)
  08778  move.w   #$800, (a1)+
  0877C  lea.l    $20(a0), a0
  08780  dbra     d0, loc_08742
  08784  addq.w   #$1, $20(a2)
  08788  rts
loc_0878A:
  0878A  bset.b   #$3, (a0)
  0878E  rts

rotina_08790:
  08790  clr.l    $fc60.w
  08794  move.w   #$10, $efae.w
  0879A  sf.b     $ef58.w
  0879E  move.w   #$10, $f0ae.w
  087A4  sf.b     $f058.w

rotina_087A8:
  087A8  cmpi.w   #$2, $fc18.w
  087AE  bne.b    loc_087B2
  087B0  rts
loc_087B2:
  087B2  lea.l    $f000.w, a1
  087B6  lea.l    $ef00.w, a2
  087BA  move.w   $fc6e.w, d7
  087BE  bsr.w    rotina_0B44E
  087C2  bsr.w    barra_de_energia_do_jogador
  087C6  lea.l    $ef00.w, a1
  087CA  lea.l    $f000.w, a2
  087CE  move.w   $fc70.w, d7
  087D2  bsr.w    rotina_0B44E
  087D6  bsr.w    barra_de_energia_do_jogador
  087DA  jsr      laco_dos_objetos.l
  087E0  jsr      camera.l
  087E6  cmpi.w   #$2, $fc42.w
  087EC  bne.w    loc_087FC
  087F0  cmpi.w   #$8, $fc44.w
  087F6  bne.w    loc_087FC
  087FA  rts
loc_087FC:
  087FC  cmpi.w   #$6, $fc42.w
  08802  bne.w    rolagem_do_fundo
  08806  cmpi.w   #$12, $fc44.w
  0880C  bne.w    rolagem_do_fundo
  08810  rts

; ======================================================================
; fades do jogo  (0x08812 a 0x0897D)
; ======================================================================

fade_sai:
  08812  st.b     $fc3f.w
  08816  clr.w    $fc30.w
  0881A  move.w   d6, $fc36.w
  0881E  move.w   d7, $fc38.w
  08822  move.l   a6, $fc32.w
loc_08826:
  08826  move.w   #$4, $fc3a.w
loc_0882C:
  0882C  move.w   #$0, d1
  08830  jsr      espera_quadros.l
  08836  subq.w   #$1, $fc3a.w
  0883A  bpl.b    loc_0882C
  0883C  lea.l    $fc68.w, a6
  08840  move.w   #$0, d6
  08844  move.w   #$0, d7
  08848  move.w   $fc30.w, d5
  0884C  bsr.w    paleta_fade_linha
  08850  lea.l    $a5e2(pc), a6
  08854  move.w   #$2, d6
  08858  move.w   #$e, d7
  0885C  move.w   $fc30.w, d5
  08860  bsr.w    paleta_fade_linha
  08864  cmpi.w   #$2, $fc18.w
  0886A  bne.b    loc_0888C
  0886C  move.w   $f00c.w, d0
  08870  add.w    d0, d0
  08872  lea.l    $1090a.l, a6
  08878  movea.l  (a6, d0.w), a6
  0887C  move.w   #$20, d6
  08880  move.w   #$f, d7
  08884  move.w   $fc30.w, d5
  08888  bsr.w    paleta_fade_linha
loc_0888C:
  0888C  lea.l    $983c(pc), a6
  08890  move.w   $fc42.w, d0
  08894  lea.l    (a6, d0.w), a6
  08898  adda.w   (a6), a6
  0889A  move.w   $fc44.w, d0
  0889E  lea.l    (a6, d0.w), a6
  088A2  adda.w   (a6), a6
  088A4  move.w   #$40, d6
  088A8  move.w   #$1f, d7
  088AC  move.w   $fc30.w, d5
  088B0  bsr.w    paleta_fade_linha
  088B4  addq.w   #$1, $fc30.w
  088B8  cmpi.w   #$8, $fc30.w
  088BE  bne.w    loc_08826
  088C2  rts

fade_entra:
  088C4  move.w   #$7, $fc30.w
  088CA  move.w   d6, $fc36.w
  088CE  move.w   d7, $fc38.w
  088D2  move.l   a6, $fc32.w
loc_088D6:
  088D6  move.w   #$4, $fc3a.w
loc_088DC:
  088DC  move.w   #$0, d1
  088E0  jsr      espera_quadros.l
  088E6  subq.w   #$1, $fc3a.w
  088EA  bpl.b    loc_088DC
  088EC  lea.l    $fc68.w, a6
  088F0  move.w   #$0, d6
  088F4  move.w   #$0, d7
  088F8  move.w   $fc30.w, d5
  088FC  bsr.w    paleta_fade_linha
  08900  lea.l    $a5e2(pc), a6
  08904  move.w   #$2, d6
  08908  move.w   #$e, d7
  0890C  move.w   $fc30.w, d5
  08910  bsr.w    paleta_fade_linha
  08914  cmpi.w   #$2, $fc18.w
  0891A  bne.b    loc_0893C
  0891C  move.w   $f00c.w, d0
  08920  add.w    d0, d0
  08922  lea.l    $1090a.l, a6
  08928  movea.l  (a6, d0.w), a6
  0892C  move.w   #$20, d6
  08930  move.w   #$f, d7
  08934  move.w   $fc30.w, d5
  08938  bsr.w    paleta_fade_linha
loc_0893C:
  0893C  lea.l    $983c(pc), a6
  08940  move.w   $fc42.w, d0
  08944  lea.l    (a6, d0.w), a6
  08948  adda.w   (a6), a6
  0894A  move.w   $fc44.w, d0
  0894E  lea.l    (a6, d0.w), a6
  08952  adda.w   (a6), a6
  08954  move.w   #$40, d6
  08958  move.w   #$1f, d7
  0895C  move.w   $fc30.w, d5
  08960  bsr.w    paleta_fade_linha
  08964  bsr.w    camera
  08968  bsr.w    rolagem_do_fundo
  0896C  subq.w   #$1, $fc30.w
  08970  bpl.w    loc_088D6
  08974  rts
  08976  st.b     $fcfe.w
  0897A  sf.b     $fcc9.w
