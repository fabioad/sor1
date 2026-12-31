; 39_fase2: Fase 2: montagem, laco das cenas e objetos proprios do cenario
; ROM 0x36E48 a 0x385F1
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


fase2_monta_cena:
  36E48  moveq    #$0, d0
  36E4A  move.w   $fb02.w, d0
  36E4E  lsl.w    #$2, d0
  36E50  jmp      $36e56(pc, d0.w)
  36E54  dc       4e71
loc_36E56:
  36E56  bra.w    loc_36E76
loc_36E5A:
  36E5A  bra.w    loc_36FBC
loc_36E5E:
  36E5E  bra.w    loc_373EA
loc_36E62:
  36E62  bra.w    loc_373EA
loc_36E66:
  36E66  bra.w    loc_373EA
loc_36E6A:
  36E6A  bra.w    loc_373EA
loc_36E6E:
  36E6E  bra.w    loc_373EA
loc_36E72:
  36E72  bra.w    loc_373EA
loc_36E76:
  36E76  move.l   #$0, $ff8e00.l
  36E80  move.l   #$0, $ff9200.l
  36E8A  jsr      atualiza_rolagem(pc)
  36E8E  move.w   #$8b02, $c00004.l
  36E96  move.b   #$1, $ff8800.l
  36E9E  move.b   #$0, $ff8801.l
  36EA6  move.b   #$1, $ff8819.l
  36EAE  lea.l    $28c47e.l, a1
  36EB4  adda.w   $28c47e.l, a1
  36EBA  lea.l    $fa40.w, a2
  36EBE  jsr      rotina_02130.l
  36EC4  move.b   #$1, $f500.w
  36ECA  lea.l    $28c47e.l, a5
  36ED0  adda.w   $28c480.l, a5
  36ED6  jsr      lista_de_tiles.l
  36EDC  lea.l    $28c47e.l, a5
  36EE2  adda.w   $28c482.l, a5
  36EE8  jsr      lista_de_mapas.l
  36EEE  lea.l    $36f62(pc), a1
  36EF2  jsr      rotina_32F34.l
  36EF8  lea.l    $36f7c(pc), a1
  36EFC  lea.l    $ff8a00.l, a2
  36F02  jsr      copia_32_bytes.l
  36F08  lea.l    $36f9c(pc), a1
  36F0C  lea.l    $ff8c00.l, a2
  36F12  jsr      copia_32_bytes.l
  36F18  move.w   $ff8880.l, d6
  36F1E  move.w   $ff8884.l, d7
  36F24  move.w   #$e000, d0
  36F28  lea.l    $ff8a00.l, a6
  36F2E  jsr      rotina_32E60.l
  36F34  move.w   $ff8890.l, d6
  36F3A  move.w   $ff8894.l, d7
  36F40  move.w   #$c000, d0
  36F44  lea.l    $ff8c00.l, a6
  36F4A  jsr      rotina_32E60.l
  36F50  move.l   $ff8880.l, $f710.w
  36F58  move.l   $ff8884.l, $f718.w
  36F60  rts
  36F62  dc       0001 00ff 0800 0000 0000 6000 4000 00ff 1000 0000 0000 6000 4000 0000 0800 1000
  36F82  dc       1800 2000 2800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 3000 3800 4000
  36FA2  dc       4800 5000 5800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_36FBC:
  36FBC  move.l   #$0, $ff8e00.l
  36FC6  move.l   #$0, $ff9200.l
  36FD0  jsr      rotina_32D8E(pc)
  36FD4  move.w   #$5, $ff885a.l
  36FDC  move.w   #$c, $ff885e.l
  36FE4  move.w   #$8b03, $c00004.l
  36FEC  move.b   #$1, $ff8800.l
  36FF4  move.b   #$0, $ff8801.l
  36FFC  move.b   #$1, $ff8819.l
  37004  jsr      rotina_33E44.l
  3700A  tst.b    $ff88ee.l
  37010  beq.b    loc_37018
  37012  move.w   d0, $ff8880.l
loc_37018:
  37018  lea.l    $28c47e.l, a1
  3701E  adda.w   $28c484.l, a1
  37024  lea.l    $fa40.w, a2
  37028  jsr      rotina_02130.l
  3702E  move.b   #$1, $f500.w
  37034  lea.l    $28c47e.l, a5
  3703A  adda.w   $28c486.l, a5
  37040  jsr      lista_de_tiles.l
  37046  move.l   #$2e7118, d1
  3704C  add.w    $2e712a.l, d1
  37052  move.l   #$400, d0
  37058  move.l   #$2800, d3
  3705E  jsr      poe_dma_na_fila.l
  37064  move.l   #$2e7118, d1
  3706A  add.w    $2e712c.l, d1
  37070  move.l   #$400, d0
  37076  move.l   #$2c00, d3
  3707C  jsr      poe_dma_na_fila.l
  37082  move.l   #$2e7118, d1
  37088  add.w    $2e7128.l, d1
  3708E  moveq    #$20, d0
  37090  move.l   #$27e0, d3
  37096  jsr      poe_dma_na_fila.l
  3709C  lea.l    $28c47e.l, a5
  370A2  adda.w   $28c488.l, a5
  370A8  jsr      lista_de_mapas.l
  370AE  lea.l    $2e7118.l, a5
  370B4  adda.w   $2e712e.l, a5
  370BA  jsr      rotina_32E16.l
  370C0  lea.l    $ff0950.l, a1
  370C6  move.w   #$413f, d0
  370CA  swap     d0
  370CC  move.w   #$413f, d0
  370D0  jsr      rotina_3732A(pc)
  370D4  lea.l    $ff0960.l, a1
  370DA  move.w   #$493f, d0
  370DE  swap     d0
  370E0  move.w   #$493f, d0
  370E4  jsr      rotina_3732A(pc)
  370E8  lea.l    $ff096c.l, a1
  370EE  move.w   #$413f, d0
  370F2  swap     d0
  370F4  move.w   #$413f, d0
  370F8  jsr      rotina_3732A(pc)
  370FC  lea.l    $ff097c.l, a1
  37102  move.w   #$493f, d0
  37106  swap     d0
  37108  move.w   #$493f, d0
  3710C  jsr      rotina_3732A(pc)
  37110  lea.l    $ff0178.l, a1
  37116  move.w   #$413f, d0
  3711A  swap     d0
  3711C  move.w   #$413f, d0
  37120  jsr      rotina_3732A(pc)
  37124  lea.l    $ff1154.l, a1
  3712A  move.w   #$493f, d0
  3712E  swap     d0
  37130  move.w   #$493f, d0
  37134  jsr      rotina_3732A(pc)
  37138  lea.l    $37346(pc), a1
  3713C  lea.l    $ff8a00.l, a2
  37142  jsr      copia_32_bytes.l
  37148  move.w   $ff8880.l, d6
  3714E  move.w   $ff8884.l, d7
  37154  move.w   #$e000, d0
  37158  lea.l    $ff8a00.l, a6
  3715E  jsr      rotina_32E60.l
  37164  lea.l    $37366(pc), a5
  37168  jsr      lista_mapas_para_vram(pc)
  3716C  lea.l    $ff4000.l, a1
  37172  moveq    #$0, d1
  37174  jsr      zera_128_bytes.l
  3717A  jsr      zera_128_bytes.l
  37180  jsr      zera_128_bytes.l
  37186  jsr      zera_128_bytes.l
  3718C  jsr      zera_128_bytes.l
  37192  jsr      zera_128_bytes.l
  37198  jsr      zera_128_bytes.l
  3719E  jsr      zera_128_bytes.l
  371A4  jsr      zera_128_bytes.l
  371AA  jsr      zera_128_bytes.l
  371B0  jsr      zera_128_bytes.l
  371B6  jsr      zera_128_bytes.l
  371BC  jsr      zera_128_bytes.l
  371C2  jsr      zera_128_bytes.l
  371C8  jsr      zera_128_bytes.l
  371CE  jsr      zera_128_bytes.l
  371D4  lea.l    $ff4800.l, a1
  371DA  moveq    #$0, d1
  371DC  jsr      zera_128_bytes.l
  371E2  jsr      zera_128_bytes.l
  371E8  jsr      zera_128_bytes.l
  371EE  jsr      zera_128_bytes.l
  371F4  jsr      zera_128_bytes.l
  371FA  jsr      zera_128_bytes.l
  37200  jsr      zera_128_bytes.l
  37206  jsr      zera_128_bytes.l
  3720C  jsr      zera_128_bytes.l
  37212  jsr      zera_128_bytes.l
  37218  jsr      zera_128_bytes.l
  3721E  jsr      zera_128_bytes.l
  37224  jsr      zera_128_bytes.l
  3722A  jsr      zera_128_bytes.l
  37230  jsr      zera_128_bytes.l
  37236  jsr      zera_128_bytes.l
  3723C  lea.l    $ff5000.l, a1
  37242  moveq    #$0, d1
  37244  jsr      zera_128_bytes.l
  3724A  jsr      zera_128_bytes.l
  37250  jsr      zera_128_bytes.l
  37256  jsr      zera_128_bytes.l
  3725C  jsr      zera_128_bytes.l
  37262  jsr      zera_128_bytes.l
  37268  jsr      zera_128_bytes.l
  3726E  jsr      zera_128_bytes.l
  37274  jsr      zera_128_bytes.l
  3727A  jsr      zera_128_bytes.l
  37280  jsr      zera_128_bytes.l
  37286  jsr      zera_128_bytes.l
  3728C  jsr      zera_128_bytes.l
  37292  jsr      zera_128_bytes.l
  37298  jsr      zera_128_bytes.l
  3729E  jsr      zera_128_bytes.l
  372A4  lea.l    $ff5800.l, a1
  372AA  moveq    #$0, d1
  372AC  jsr      zera_128_bytes.l
  372B2  jsr      zera_128_bytes.l
  372B8  jsr      zera_128_bytes.l
  372BE  jsr      zera_128_bytes.l
  372C4  jsr      zera_128_bytes.l
  372CA  jsr      zera_128_bytes.l
  372D0  jsr      zera_128_bytes.l
  372D6  jsr      zera_128_bytes.l
  372DC  jsr      zera_128_bytes.l
  372E2  jsr      zera_128_bytes.l
  372E8  jsr      zera_128_bytes.l
  372EE  jsr      zera_128_bytes.l
  372F4  jsr      zera_128_bytes.l
  372FA  jsr      zera_128_bytes.l
  37300  jsr      zera_128_bytes.l
  37306  jsr      zera_128_bytes.l
  3730C  lea.l    $37398(pc), a5
  37310  jsr      rotina_32E16(pc)
  37314  jsr      rotina_37DA0(pc)
  37318  move.l   $ff8880.l, $f710.w
  37320  move.l   $ff8884.l, $f718.w
  37328  rts

rotina_3732A:
  3732A  move.l   d0, (a1)
  3732C  adda.w   #$40, a1
  37330  move.l   d0, (a1)
  37332  adda.w   #$40, a1
  37336  move.l   d0, (a1)
  37338  adda.w   #$40, a1
  3733C  move.l   d0, (a1)
  3733E  adda.w   #$40, a1
  37342  move.l   d0, (a1)
  37344  rts
  37346  dc       0000 0800 0800 0800 0800 1000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  37366  dc       0003 e000 001f 0004 8000 00ff 1800 e040 001f 0004 8000 00ff 1800 ea00 001f 000b
  37386  dc       0000 00ff 2000 ea40 001f 000b 0000 00ff 2000 0004 0007 0015 0000 0000 00ff 4940
  373A6  dc       00ff 3000 0007 0015 0000 0000 00ff 4950 00ff 3000 0007 0015 0000 0000 00ff 4960
  373C6  dc       00ff 3000 0007 0015 0000 0000 00ff 4970 00ff 3000 0013 001a 0000 0000 00ff 5154
  373E6  dc       00ff 3800
loc_373EA:
  373EA  lea.l    $eb80.w, a0
  373EE  jsr      rotina_382FE(pc)
  373F2  lea.l    $ec00.w, a0
  373F6  move.w   #$a0, $40(a0)
  373FC  move.w   #$38, $44(a0)
  37402  move.w   #$4, $0(a0)
  37408  move.w   #$4, $e(a0)
  3740E  jsr      rotina_38354(pc)
  37412  lea.l    $ec80.w, a0
  37416  move.w   #$130, $40(a0)
  3741C  move.w   #$50, $44(a0)
  37422  move.w   #$2, $0(a0)
  37428  move.w   #$2, $e(a0)
  3742E  jsr      rotina_38354(pc)
  37432  lea.l    $ed00.w, a0
  37436  jsr      rotina_3845A(pc)
  3743A  lea.l    $ed80.w, a0
  3743E  jsr      rotina_3845A(pc)
  37442  move.l   #$0, $ff8e00.l
  3744C  move.l   #$0, $ff9200.l
  37456  jsr      rotina_32D8E(pc)
  3745A  move.w   #$8b03, $c00004.l
  37462  move.b   #$1, $ff8800.l
  3746A  move.b   #$0, $ff8801.l
  37472  move.b   #$1, $ff8819.l
  3747A  lea.l    $28c47e.l, a1
  37480  adda.w   $28c48a.l, a1
  37486  lea.l    $fa40.w, a2
  3748A  jsr      rotina_02130.l
  37490  move.b   #$1, $f500.w
  37496  lea.l    $28c47e.l, a5
  3749C  adda.w   $28c48c.l, a5
  374A2  jsr      lista_de_tiles.l
  374A8  move.l   #$2e7118, d1
  374AE  add.w    $2e715c.l, d1
  374B4  move.l   #$c0, d0
  374BA  move.l   #$2c80, d3
  374C0  jsr      poe_dma_na_fila.l
  374C6  lea.l    $28c47e.l, a5
  374CC  adda.w   $28c48e.l, a5
  374D2  jsr      lista_de_mapas.l
  374D8  lea.l    $2e7118.l, a5
  374DE  adda.w   $2e715e.l, a5
  374E4  jsr      rotina_32E16.l
  374EA  lea.l    $37530(pc), a1
  374EE  lea.l    $ff8c00.l, a2
  374F4  jsr      copia_32_bytes.l
  374FA  move.w   $ff8890.l, d6
  37500  move.w   $ff8894.l, d7
  37506  move.w   #$c000, d0
  3750A  lea.l    $ff8c00.l, a6
  37510  jsr      rotina_32E60.l
  37516  lea.l    $37550(pc), a5
  3751A  jsr      lista_mapas_para_vram(pc)
  3751E  move.l   $ff8890.l, $f710.w
  37526  move.l   $ff8894.l, $f718.w
  3752E  rts
  37530  dc       0000 0800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  37550  dc       0001 e000 001f 000c 0000 00ff 1000 e040 001f 000c 0000 00ff 1800

fase2_laco:
  3756A  moveq    #$0, d0
  3756C  move.w   $fb02.w, d0
  37570  lsl.w    #$2, d0
  37572  jmp      $37578(pc, d0.w)
  37576  dc       4e71
loc_37578:
  37578  bra.w    loc_37598
loc_3757C:
  3757C  bra.w    loc_3762C
loc_37580:
  37580  bra.w    loc_377DC
loc_37584:
  37584  bra.w    loc_377DC
loc_37588:
  37588  bra.w    loc_377DC
loc_3758C:
  3758C  bra.w    loc_377DC
loc_37590:
  37590  bra.w    loc_377DC
loc_37594:
  37594  bra.w    loc_377DC
loc_37598:
  37598  clr.b    $ff881e.l
  3759E  jsr      rotina_32FAC(pc)
  375A2  clr.l    $ff8888.l
  375A8  clr.l    $ff888c.l
  375AE  clr.l    $ff8898.l
  375B4  clr.l    $ff889c.l
  375BA  jsr      rotina_33B58(pc)
  375BE  move.l   $f70c.w, $ff8888.l
  375C6  move.l   $f714.w, $ff888c.l
  375CE  clr.l    $f70c.w
  375D2  clr.l    $f714.w
  375D6  move.l   $ff8888.l, $ff8898.l
  375E0  clr.l    $ff888c.l
  375E6  clr.l    $ff889c.l
  375EC  lea.l    $ff8880.l, a1
  375F2  lea.l    $ff8888.l, a2
  375F8  jsr      rotina_33CEC.l
  375FE  jsr      rotina_32852(pc)
  37602  jsr      rotina_32AB0(pc)
  37606  jsr      rotina_32D8E(pc)
  3760A  jsr      rotina_37926(pc)
  3760E  jsr      rotina_37984(pc)
  37612  jsr      rotina_379F6(pc)
  37616  jsr      rotina_339AE(pc)
  3761A  move.l   $ff8880.l, $f710.w
  37622  move.l   $ff8884.l, $f718.w
  3762A  rts
loc_3762C:
  3762C  clr.b    $ff881e.l
  37632  jsr      rotina_32FAC(pc)
  37636  clr.l    $ff8888.l
  3763C  clr.l    $ff888c.l
  37642  clr.l    $ff8898.l
  37648  clr.l    $ff889c.l
  3764E  jsr      rotina_33B58(pc)
  37652  move.l   $f70c.w, $ff8888.l
  3765A  move.l   $f714.w, $ff888c.l
  37662  clr.l    $f70c.w
  37666  clr.l    $f714.w
  3766A  clr.l    $ff888c.l
  37670  clr.l    $ff889c.l
  37676  lea.l    $ff8880.l, a1
  3767C  lea.l    $ff8888.l, a2
  37682  jsr      rotina_33C9A.l
  37688  jsr      rotina_32852(pc)
  3768C  jsr      rotina_32D8E(pc)
  37690  jsr      rotina_37A52(pc)
  37694  jsr      rotina_37ADA(pc)
  37698  jsr      rotina_37CF0(pc)
  3769C  jsr      rotina_37DA0(pc)
  376A0  jsr      rotina_380B0(pc)
  376A4  move.l   $ff8888.l, d0
  376AA  beq.b    loc_376C4
  376AC  addi.l   #$4000, d0
  376B2  sub.l    d0, $ff88a4.l
  376B8  addi.l   #$4000, d0
  376BE  sub.l    d0, $ff88a8.l
loc_376C4:
  376C4  move.w   $ff88a4.l, d0
  376CA  lea.l    $ff8e62.l, a1
  376D0  moveq    #$f, d1
loc_376D2:
  376D2  move.w   d0, (a1)
  376D4  adda.w   #$4, a1
  376D8  dbra     d1, loc_376D2
  376DC  move.w   $ff88a8.l, d0
  376E2  lea.l    $ff8e02.l, a1
  376E8  moveq    #$17, d1
loc_376EA:
  376EA  move.w   d0, (a1)
  376EC  adda.w   #$4, a1
  376F0  dbra     d1, loc_376EA
  376F4  move.l   $ff8888.l, d0
  376FA  btst.b   #$0, $ff8852.l
  37702  bne.b    loc_37736
  37704  subi.l   #$2000, d0
  3770A  sub.l    d0, $ff88ac.l
  37710  subi.l   #$ffffc000, d0
  37716  sub.l    d0, $ff88b0.l
  3771C  subi.l   #$6000, d0
  37722  sub.l    d0, $ff88b4.l
  37728  subi.l   #$ffff8000, d0
  3772E  sub.l    d0, $ff88b8.l
  37734  bra.b    loc_37766
loc_37736:
  37736  addi.l   #$2000, d0
  3773C  sub.l    d0, $ff88ac.l
  37742  addi.l   #$ffffc000, d0
  37748  sub.l    d0, $ff88b0.l
  3774E  addi.l   #$6000, d0
  37754  sub.l    d0, $ff88b4.l
  3775A  addi.l   #$ffff8000, d0
  37760  sub.l    d0, $ff88b8.l
loc_37766:
  37766  move.w   $ff88ac.l, d0
  3776C  lea.l    $ff9082.l, a1
  37772  moveq    #$7, d1
loc_37774:
  37774  move.w   d0, (a1)
  37776  adda.w   #$4, a1
  3777A  dbra     d1, loc_37774
  3777E  move.w   $ff88b0.l, d0
  37784  lea.l    $ff90a2.l, a1
  3778A  moveq    #$7, d1
loc_3778C:
  3778C  move.w   d0, (a1)
  3778E  adda.w   #$4, a1
  37792  dbra     d1, loc_3778C
  37796  move.w   $ff88b4.l, d0
  3779C  lea.l    $ff90c2.l, a1
  377A2  moveq    #$17, d1
loc_377A4:
  377A4  move.w   d0, (a1)
  377A6  adda.w   #$4, a1
  377AA  dbra     d1, loc_377A4
  377AE  move.w   $ff88b8.l, d0
  377B4  lea.l    $ff9122.l, a1
  377BA  moveq    #$17, d1
loc_377BC:
  377BC  move.w   d0, (a1)
  377BE  adda.w   #$4, a1
  377C2  dbra     d1, loc_377BC
  377C6  jsr      rotina_339AE(pc)
  377CA  move.l   $ff8880.l, $f710.w
  377D2  move.l   $ff8884.l, $f718.w
  377DA  rts
loc_377DC:
  377DC  tst.b    $f60d.w
  377E0  beq.b    loc_377EA
  377E2  jsr      rotina_0F2CE.l
  377E8  bcc.b    loc_377EE
loc_377EA:
  377EA  jsr      rotina_32FAC(pc)
loc_377EE:
  377EE  tst.b    $ff881d.l
  377F4  beq.b    loc_377FE
  377F6  move.b   #$1, $ff8815.l
loc_377FE:
  377FE  clr.b    $ff881e.l
  37804  clr.l    $ff8888.l
  3780A  clr.l    $ff888c.l
  37810  clr.l    $ff8898.l
  37816  clr.l    $ff889c.l
  3781C  jsr      rotina_33B58(pc)
  37820  move.l   $f70c.w, $ff8898.l
  37828  move.l   $f714.w, $ff889c.l
  37830  clr.l    $f70c.w
  37834  clr.l    $f714.w
  37838  move.l   $ff8898.l, $ff8888.l
  37842  clr.l    $ff888c.l
  37848  clr.l    $ff889c.l
  3784E  lea.l    $ff8890.l, a1
  37854  lea.l    $ff8898.l, a2
  3785A  jsr      rotina_33CEC.l
  37860  jsr      rotina_32AB0(pc)
  37864  move.w   $ff8880.l, d1
  3786A  move.l   $ff8888.l, d0
  37870  add.l    d0, $ff8880.l
  37876  bpl.b    loc_37884
  37878  clr.w    $ff8880.l
  3787E  clr.l    $ff8888.l
loc_37884:
  37884  move.w   $ff8880.l, d0
  3788A  neg.w    d0
  3788C  move.w   d0, $ff8e02.l
  37892  tst.b    $ff8815.l
  37898  beq.b    loc_378B6
  3789A  addq.b   #$1, $ff8808.l
  378A0  cmpi.b   #$b9, $ff8808.l
  378A8  bne.b    loc_378B6
  378AA  clr.b    $ff8815.l
  378B0  clr.b    $ff8808.l
loc_378B6:
  378B6  jsr      rotina_32D8E(pc)
  378BA  jsr      rotina_37BCC(pc)
  378BE  jsr      rotina_37C3E(pc)
  378C2  jsr      rotina_38174(pc)
  378C6  jsr      rotina_381F4(pc)
  378CA  move.w   #$2, $ff884a.l
  378D2  move.w   #$16a, $ff8870.l
  378DA  move.w   $ff8890.l, $ff8872.l
  378E4  move.w   $ff8894.l, $ff8874.l
  378EE  move.w   #$c000, $ff8876.l
  378F6  move.l   #$ff8c00, $ff88d4.l
  37900  move.l   #$ff5800, $ff88d8.l
  3790A  jsr      dialogo.l
  37910  jsr      rotina_339AE(pc)
  37914  move.l   $ff8890.l, $f710.w
  3791C  move.l   $ff8894.l, $f718.w
  37924  rts

rotina_37926:
  37926  tst.b    $ff8804.l
  3792C  beq.w    loc_37948
loc_37930:
  37930  addq.b   #$1, $ff8804.l
  37936  cmpi.b   #$5, $ff8804.l
  3793E  bne.b    loc_37946
  37940  clr.b    $ff8804.l
loc_37946:
  37946  rts
loc_37948:
  37948  addq.b   #$1, $ff8805.l
  3794E  cmpi.b   #$7, $ff8805.l
  37956  bne.b    loc_3795E
  37958  clr.b    $ff8805.l
loc_3795E:
  3795E  move.b   #$1, $f500.w
  37964  moveq    #$0, d0
  37966  move.b   $ff8805.l, d0
  3796C  add.w    d0, d0
  3796E  move.w   $37976(pc, d0.w), $fa42.w
  37974  bra.b    loc_37930
  37976  dc       002e 002e 002e 0026 0026 0000 0000

rotina_37984:
  37984  tst.b    $ff8806.l
  3798A  beq.w    loc_379A6
loc_3798E:
  3798E  addq.b   #$1, $ff8806.l
  37994  cmpi.b   #$6, $ff8806.l
  3799C  bne.b    loc_379A4
  3799E  clr.b    $ff8806.l
loc_379A4:
  379A4  rts
loc_379A6:
  379A6  addq.b   #$1, $ff8807.l
  379AC  cmpi.b   #$2, $ff8807.l
  379B4  bne.b    loc_379BC
  379B6  clr.b    $ff8807.l
loc_379BC:
  379BC  move.b   #$1, $f500.w
  379C2  moveq    #$0, d0
  379C4  move.b   $ff8807.l, d0
  379CA  lsl.w    #$3, d0
  379CC  move.w   $379e6(pc, d0.w), $fa48.w
  379D2  move.w   $379e8(pc, d0.w), $fa4a.w
  379D8  move.w   $379ea(pc, d0.w), $fa4e.w
  379DE  move.w   $379ec(pc, d0.w), $fa50.w
  379E4  bra.b    loc_3798E
  379E6  dc       00ce 022e 00e0 0c4e 0c4e 0e08 0cee 00ce

rotina_379F6:
  379F6  tst.b    $ff8808.l
  379FC  beq.w    loc_37A18
loc_37A00:
  37A00  addq.b   #$1, $ff8808.l
  37A06  cmpi.b   #$6, $ff8808.l
  37A0E  bne.b    loc_37A16
  37A10  clr.b    $ff8808.l
loc_37A16:
  37A16  rts
loc_37A18:
  37A18  addq.b   #$1, $ff8809.l
  37A1E  cmpi.b   #$2, $ff8809.l
  37A26  bne.b    loc_37A2E
  37A28  clr.b    $ff8809.l
loc_37A2E:
  37A2E  move.l   #$2e7118, d1
  37A34  add.w    $2e7148.l, d1
  37A3A  moveq    #$0, d2
  37A3C  move.b   $ff8809.l, d2
  37A42  mulu.w   #$60, d2
  37A46  add.w    d2, d1
  37A48  moveq    #$60, d0
  37A4A  moveq    #$20, d3
  37A4C  jsr      poe_dma_na_fila(pc)
  37A50  bra.b    loc_37A00

rotina_37A52:
  37A52  tst.b    $ff8804.l
  37A58  beq.w    loc_37A74
loc_37A5C:
  37A5C  addq.b   #$1, $ff8804.l
  37A62  cmpi.b   #$20, $ff8804.l
  37A6A  bne.b    loc_37A72
  37A6C  clr.b    $ff8804.l
loc_37A72:
  37A72  rts
loc_37A74:
  37A74  addq.b   #$1, $ff8805.l
  37A7A  cmpi.b   #$2, $ff8805.l
  37A82  bne.b    loc_37A8A
  37A84  clr.b    $ff8805.l
loc_37A8A:
  37A8A  move.b   #$1, $f500.w
  37A90  moveq    #$0, d0
  37A92  move.b   $ff8805.l, d0
  37A98  mulu.w   #$c, d0
  37A9C  move.w   $37ac2(pc, d0.w), $fa74.w
  37AA2  move.w   $37ac4(pc, d0.w), $fa76.w
  37AA8  move.w   $37ac6(pc, d0.w), $fa78.w
  37AAE  move.w   $37ac8(pc, d0.w), $fa7a.w
  37AB4  move.w   $37aca(pc, d0.w), $fa7c.w
  37ABA  move.w   $37acc(pc, d0.w), $fa7e.w
  37AC0  bra.b    loc_37A5C
  37AC2  dc       0022 0200 0066 00cc 0200 0200 0200 0404 0200 0200 0608 080e

rotina_37ADA:
  37ADA  tst.b    $ff8806.l
  37AE0  beq.w    loc_37AFC
loc_37AE4:
  37AE4  addq.b   #$1, $ff8806.l
  37AEA  cmpi.b   #$4, $ff8806.l
  37AF2  bne.b    loc_37AFA
  37AF4  clr.b    $ff8806.l
loc_37AFA:
  37AFA  rts
loc_37AFC:
  37AFC  addq.b   #$1, $ff8807.l
  37B02  cmpi.b   #$a, $ff8807.l
  37B0A  bne.b    loc_37B12
  37B0C  clr.b    $ff8807.l
loc_37B12:
  37B12  move.b   #$1, $f500.w
  37B18  moveq    #$0, d0
  37B1A  move.b   $ff8807.l, d0
  37B20  lsl.w    #$3, d0
  37B22  move.w   $37b7c(pc, d0.w), $fa54.w
  37B28  move.w   $37b7e(pc, d0.w), $fa56.w
  37B2E  move.w   $37b80(pc, d0.w), $fa58.w
  37B34  move.w   $37b82(pc, d0.w), $fa5a.w
  37B3A  moveq    #$0, d0
  37B3C  move.b   $ff8807.l, d0
  37B42  move.b   $37b72(pc, d0.w), $ff880b.l
  37B4A  move.l   #$2e7118, d1
  37B50  add.w    $2e7128.l, d1
  37B56  moveq    #$0, d2
  37B58  move.b   $ff880b.l, d2
  37B5E  lsl.w    #$5, d2
  37B60  add.w    d2, d1
  37B62  moveq    #$20, d0
  37B64  move.l   #$27e0, d3
  37B6A  jsr      poe_dma_na_fila(pc)
  37B6E  bra.w    loc_37AE4
  37B72  dc       0001 0203 0405 0403 0201 0222 0622 0a24 08aa 0222 0622 0824 08aa 0422 0624 0846
  37B92  dc       0aca 0422 0624 0848 0cca 0424 0844 0848 0ccc 0624 0846 086a 0eec 0424 0844 0848
  37BB2  dc       0ccc 0422 0624 0848 0cca 0422 0624 0846 0aca 0222 0622 0824 08aa

rotina_37BCC:
  37BCC  tst.b    $ff8804.l
  37BD2  beq.w    loc_37BEE
loc_37BD6:
  37BD6  addq.b   #$1, $ff8804.l
  37BDC  cmpi.b   #$3, $ff8804.l
  37BE4  bne.b    loc_37BEC
  37BE6  clr.b    $ff8804.l
loc_37BEC:
  37BEC  rts
loc_37BEE:
  37BEE  addq.b   #$1, $ff8805.l
  37BF4  cmpi.b   #$2, $ff8805.l
  37BFC  bne.b    loc_37C04
  37BFE  clr.b    $ff8805.l
loc_37C04:
  37C04  move.b   #$1, $f500.w
  37C0A  moveq    #$0, d0
  37C0C  move.b   $ff8805.l, d0
  37C12  lsl.w    #$3, d0
  37C14  move.w   $37c2e(pc, d0.w), $fa5c.w
  37C1A  move.w   $37c30(pc, d0.w), $fa5e.w
  37C20  move.w   $37c32(pc, d0.w), $fa7c.w
  37C26  move.w   $37c34(pc, d0.w), $fa7e.w
  37C2C  bra.b    loc_37BD6
  37C2E  dc       0c6e 0a2e 0ec4 0888 086a 062e 0888 0ec4

rotina_37C3E:
  37C3E  cmpi.b   #$2, $ff8814.l
  37C46  beq.b    loc_37C70
  37C48  tst.b    $ff8814.l
  37C4E  beq.b    loc_37C70
  37C50  tst.b    $ff8806.l
  37C56  beq.w    loc_37C72
loc_37C5A:
  37C5A  addq.b   #$1, $ff8806.l
  37C60  cmpi.b   #$20, $ff8806.l
  37C68  bne.b    loc_37C70
  37C6A  clr.b    $ff8806.l
loc_37C70:
  37C70  rts
loc_37C72:
  37C72  addq.b   #$1, $ff8807.l
  37C78  cmpi.b   #$3, $ff8807.l
  37C80  beq.b    loc_37CA6
  37C82  move.b   #$1, $f500.w
  37C88  moveq    #$0, d0
  37C8A  move.b   $ff8807.l, d0
  37C90  mulu.w   #$12, d0
  37C94  lea.l    $37cba(pc, d0.w), a1
  37C98  lea.l    $fa44.w, a2
  37C9C  moveq    #$8, d1
loc_37C9E:
  37C9E  move.w   (a1)+, (a2)+
  37CA0  dbra     d1, loc_37C9E
  37CA4  bra.b    loc_37C5A
loc_37CA6:
  37CA6  move.b   #$2, $ff8814.l
  37CAE  lea.l    $eb80.w, a0
  37CB2  bclr.b   #$4, $1e(a0)
  37CB8  rts
  37CBA  dc       0000 0220 0442 0000 0664 0ccc 0220 0620 0020 0200 0442 0664 0020 0886 0ccc 0220
  37CDA  dc       0620 0020 0422 0664 0886 0242 0aa8 0ccc 0220 0620 0020

rotina_37CF0:
  37CF0  tst.b    $ff8808.l
  37CF6  beq.b    loc_37D20
  37CF8  cmpi.b   #$1, $ff8808.l
  37D00  beq.b    loc_37D72
loc_37D02:
  37D02  addq.b   #$1, $ff8808.l
  37D08  cmpi.b   #$c, $ff8808.l
  37D10  bne.b    loc_37D18
  37D12  clr.b    $ff8808.l
loc_37D18:
  37D18  rts
  37D1A  dc       0001 0203 0201
loc_37D20:
  37D20  addq.b   #$1, $ff880a.l
  37D26  cmpi.b   #$6, $ff880a.l
  37D2E  bne.b    loc_37D36
  37D30  clr.b    $ff880a.l
loc_37D36:
  37D36  moveq    #$0, d0
  37D38  move.b   $ff880a.l, d0
  37D3E  move.b   $37d1a(pc, d0.w), $ff8809.l
  37D46  move.l   #$2e7118, d1
  37D4C  add.w    $2e712a.l, d1
  37D52  moveq    #$0, d2
  37D54  move.b   $ff8809.l, d2
  37D5A  mulu.w   #$400, d2
  37D5E  add.w    d2, d1
  37D60  move.l   #$400, d0
  37D66  move.l   #$2800, d3
  37D6C  jsr      poe_dma_na_fila(pc)
  37D70  bra.b    loc_37D02
loc_37D72:
  37D72  move.l   #$2e7118, d1
  37D78  add.w    $2e712c.l, d1
  37D7E  moveq    #$0, d2
  37D80  move.b   $ff8809.l, d2
  37D86  mulu.w   #$400, d2
  37D8A  add.w    d2, d1
  37D8C  move.l   #$400, d0
  37D92  move.l   #$2c00, d3
  37D98  jsr      poe_dma_na_fila(pc)
  37D9C  bra.w    loc_37D02

rotina_37DA0:
  37DA0  addq.w   #$1, $ff8840.l
  37DA6  moveq    #$0, d0
  37DA8  move.b   $ff8814.l, d0
  37DAE  jmp      $37db2(pc, d0.w)
loc_37DB2:
  37DB2  bra.w    loc_37DCA
loc_37DB6:
  37DB6  bra.w    loc_37E42
loc_37DBA:
  37DBA  bra.w    loc_37E92
loc_37DBE:
  37DBE  bra.w    loc_37EEA
loc_37DC2:
  37DC2  bra.w    loc_37F2C
loc_37DC6:
  37DC6  bra.w    loc_37F84
loc_37DCA:
  37DCA  addq.b   #$4, $ff8814.l
  37DD0  clr.l    $ff8898.l
  37DD6  jsr      rotina_38032(pc)
  37DDA  lea.l    $37e10(pc), a5
  37DDE  jsr      lista_mapas_para_vram(pc)
  37DE2  move.w   #$20, $ff8840.l
  37DEA  tst.b    $ff88ee.l
  37DF0  bne.b    loc_37E0E
  37DF2  lea.l    $37fd2(pc), a1
  37DF6  lea.l    $fa20.w, a2
  37DFA  jsr      copia_32_bytes.l
  37E00  lea.l    $fa20.w, a1
  37E04  lea.l    $faa0.w, a2
  37E08  jsr      copia_32_bytes.l
loc_37E0E:
  37E0E  rts
  37E10  dc       0003 c280 001f 001a 0000 00ff 5800 c2c0 001f 001a 0000 00ff 5800 c284 000f 0015
  37E30  dc       0000 00ff 2800 c2ac 000f 0015 0000 00ff 2800
loc_37E42:
  37E42  cmpi.w   #$100, $ff8840.l
  37E4A  beq.b    loc_37E82
  37E4C  lea.l    $ff92a0.l, a2
  37E52  move.l   #$400, d2
  37E58  move.l   d2, d3
  37E5A  btst.b   #$6, $ff8841.l
  37E62  bne.b    loc_37E68
  37E64  neg.l    d2
  37E66  neg.l    d3
loc_37E68:
  37E68  moveq    #$3f, d1
loc_37E6A:
  37E6A  add.l    d3, d2
  37E6C  add.l    d2, (a2)+
  37E6E  add.l    d3, d2
  37E70  add.l    d2, (a2)+
  37E72  add.l    d3, d2
  37E74  add.l    d2, (a2)+
  37E76  add.l    d3, d2
  37E78  add.l    d2, (a2)+
  37E7A  dbra     d1, loc_37E6A
  37E7E  jmp      loc_3806A(pc)
loc_37E82:
  37E82  clr.w    $ff8840.l
  37E88  move.b   #$8, $ff8814.l
  37E90  rts
loc_37E92:
  37E92  addq.b   #$4, $ff8814.l
  37E98  clr.l    $ff8898.l
  37E9E  jsr      rotina_38032(pc)
  37EA2  lea.l    $37ed0(pc), a5
  37EA6  jsr      lista_mapas_para_vram(pc)
  37EAA  tst.b    $ff88ee.l
  37EB0  bne.b    loc_37ECE
  37EB2  lea.l    $38012(pc), a1
  37EB6  lea.l    $fa20.w, a2
  37EBA  jsr      copia_32_bytes.l
  37EC0  lea.l    $fa20.w, a1
  37EC4  lea.l    $faa0.w, a2
  37EC8  jsr      copia_32_bytes.l
loc_37ECE:
  37ECE  rts
  37ED0  dc       0001 c280 001f 001a 6000 00ff 4940 c2c0 001f 001a 6000 00ff 4940
loc_37EEA:
  37EEA  cmpi.w   #$100, $ff8840.l
  37EF2  beq.b    loc_37F1C
  37EF4  lea.l    $ff92a0.l, a2
  37EFA  move.l   #$30000, d2
  37F00  move.l   #$ff, d1
loc_37F06:
  37F06  cmpi.w   #$60, d1
  37F0A  bge.b    loc_37F12
  37F0C  addi.l   #$200, d2
loc_37F12:
  37F12  add.l    d2, (a2)+
  37F14  dbra     d1, loc_37F06
  37F18  jmp      loc_3806A(pc)
loc_37F1C:
  37F1C  clr.w    $ff8840.l
  37F22  move.b   #$10, $ff8814.l
  37F2A  rts
loc_37F2C:
  37F2C  addq.b   #$4, $ff8814.l
  37F32  clr.l    $ff8898.l
  37F38  jsr      rotina_38032(pc)
  37F3C  lea.l    $37f6a(pc), a5
  37F40  jsr      lista_mapas_para_vram(pc)
  37F44  tst.b    $ff88ee.l
  37F4A  bne.b    loc_37F68
  37F4C  lea.l    $37ff2(pc), a1
  37F50  lea.l    $fa20.w, a2
  37F54  jsr      copia_32_bytes.l
  37F5A  lea.l    $fa20.w, a1
  37F5E  lea.l    $faa0.w, a2
  37F62  jsr      copia_32_bytes.l
loc_37F68:
  37F68  rts
  37F6A  dc       0001 c280 001f 001a e000 00ff 5140 c2c0 001f 001a 0000 00ff 5800
loc_37F84:
  37F84  cmpi.w   #$100, $ff8840.l
  37F8C  beq.b    loc_37FC4
  37F8E  lea.l    $ff92a0.l, a2
  37F94  move.l   #$10000, d2
  37F9A  move.l   d2, d3
  37F9C  btst.b   #$2, $ff8841.l
  37FA4  bne.b    loc_37FAA
  37FA6  neg.l    d2
  37FA8  neg.l    d3
loc_37FAA:
  37FAA  moveq    #$3f, d1
loc_37FAC:
  37FAC  add.l    d3, d2
  37FAE  add.l    d2, (a2)+
  37FB0  add.l    d3, d2
  37FB2  add.l    d2, (a2)+
  37FB4  add.l    d3, d2
  37FB6  add.l    d2, (a2)+
  37FB8  add.l    d3, d2
  37FBA  add.l    d2, (a2)+
  37FBC  dbra     d1, loc_37FAC
  37FC0  jmp      loc_3806A(pc)
loc_37FC4:
  37FC4  clr.w    $ff8840.l
  37FCA  clr.b    $ff8814.l
  37FD0  rts
  37FD2  dc       0000 0cce 0022 068e 024a 0028 020e 020a 0c8c 0a48 0624 088a 0446 02ce 026e 0002
  37FF2  dc       0000 0eee 0022 02ce 008a 0046 004e 0028 0acc 0a88 0664 08aa 0466 00ee 00ae 0000
  38012  dc       0000 0eee 0240 06cc 0288 0044 024a 0026 0ec8 0c84 0860 0ac8 0684 02ec 02ac 0000

rotina_38032:
  38032  moveq    #$3f, d0
  38034  lea.l    $ff8e00.l, a1
  3803A  moveq    #$0, d1
  3803C  moveq    #$4, d2
loc_3803E:
  3803E  move.w   d1, (a1)
  38040  adda.w   d2, a1
  38042  move.w   d1, (a1)
  38044  adda.w   d2, a1
  38046  move.w   d1, (a1)
  38048  adda.w   d2, a1
  3804A  move.w   d1, (a1)
  3804C  adda.w   d2, a1
  3804E  dbra     d0, loc_3803E
  38052  moveq    #$3f, d0
  38054  lea.l    $ff92a0.l, a1
  3805A  moveq    #$0, d1
loc_3805C:
  3805C  move.l   d1, (a1)+
  3805E  move.l   d1, (a1)+
  38060  move.l   d1, (a1)+
  38062  move.l   d1, (a1)+
  38064  dbra     d0, loc_3805C
  38068  rts
loc_3806A:
  3806A  lea.l    $ff9340.l, a2
  38070  lea.l    $ff8ea0.l, a3
  38076  moveq    #$1a, d1
  38078  moveq    #$2, d2
loc_3807A:
  3807A  move.w   (a2)+, (a3)+
  3807C  adda.w   d2, a2
  3807E  adda.w   d2, a3
  38080  move.w   (a2)+, (a3)+
  38082  adda.w   d2, a2
  38084  adda.w   d2, a3
  38086  move.w   (a2)+, (a3)+
  38088  adda.w   d2, a2
  3808A  adda.w   d2, a3
  3808C  move.w   (a2)+, (a3)+
  3808E  adda.w   d2, a2
  38090  adda.w   d2, a3
  38092  move.w   (a2)+, (a3)+
  38094  adda.w   d2, a2
  38096  adda.w   d2, a3
  38098  move.w   (a2)+, (a3)+
  3809A  adda.w   d2, a2
  3809C  adda.w   d2, a3
  3809E  move.w   (a2)+, (a3)+
  380A0  adda.w   d2, a2
  380A2  adda.w   d2, a3
  380A4  move.w   (a2)+, (a3)+
  380A6  adda.w   d2, a2
  380A8  adda.w   d2, a3
  380AA  dbra     d1, loc_3807A
  380AE  rts

rotina_380B0:
  380B0  tst.b    $ff88ee.l
  380B6  bne.b    loc_380C4
  380B8  move.w   $ff8852.l, d0
  380BE  btst.b   #$9, d0
  380C2  bne.b    loc_380C6
loc_380C4:
  380C4  rts
loc_380C6:
  380C6  move.l   d0, d1
  380C8  andi.l   #$180, d1
  380CE  bne.b    loc_380C4
  380D0  andi.l   #$f, d0
  380D6  cmpi.b   #$f, d0
  380DA  beq.b    loc_3815A
  380DC  cmpi.b   #$2, d0
  380E0  bge.b    loc_3813E
  380E2  cmpi.b   #$1, d0
  380E6  beq.b    loc_380EA
  380E8  rts
loc_380EA:
  380EA  lea.l    $fa20.w, a1
  380EE  lea.l    $faa0.w, a2
  380F2  jsr      copia_96_bytes.l
  380F8  lea.l    $fa20.w, a1
  380FC  lea.l    $ff4000.l, a2
  38102  moveq    #$2f, d0
loc_38104:
  38104  move.w   (a1)+, d1
  38106  move.w   d1, d2
  38108  andi.w   #$e00, d2
  3810C  lsr.w    #$3, d2
  3810E  addi.w   #$100, d2
  38112  andi.w   #$e00, d2
  38116  move.w   d1, d3
  38118  andi.w   #$e0, d3
  3811C  lsr.w    #$3, d3
  3811E  addi.w   #$10, d3
  38122  andi.w   #$e0, d3
  38126  move.w   d1, d4
  38128  andi.w   #$e, d4
  3812C  lsr.w    #$3, d4
  3812E  addq.w   #$1, d4
  38130  andi.w   #$e, d4
  38134  or.w     d2, d3
  38136  or.w     d3, d4
  38138  move.w   d4, (a2)+
  3813A  dbra     d0, loc_38104
loc_3813E:
  3813E  lea.l    $ff4000.l, a1
  38144  lea.l    $fa20.w, a2
  38148  jsr      copia_96_bytes.l
  3814E  move.w   d1, $fa00.w
  38152  move.b   #$1, $f500.w
  38158  rts
loc_3815A:
  3815A  lea.l    $faa0.w, a1
  3815E  lea.l    $fa20.w, a2
  38162  jsr      copia_96_bytes.l
  38168  clr.w    $fa00.w
  3816C  move.b   #$1, $f500.w
  38172  rts

rotina_38174:
  38174  tst.b    $ff8815.l
  3817A  bne.b    loc_381C6
  3817C  move.l   $ff8888.l, d0
  38182  addi.l   #$2000, d0
  38188  lea.l    $ff92a0.l, a1
  3818E  moveq    #$8, d1
loc_38190:
  38190  sub.l    d0, (a1)+
  38192  sub.l    d0, (a1)+
  38194  subi.l   #$4000, d0
  3819A  sub.l    d0, (a1)+
  3819C  sub.l    d0, (a1)+
  3819E  addi.l   #$4000, d0
  381A4  dbra     d1, loc_38190
loc_381A8:
  381A8  lea.l    $ff92a0.l, a2
  381AE  lea.l    $ff8ec2.l, a1
  381B4  moveq    #$23, d1
loc_381B6:
  381B6  move.w   (a2)+, (a1)+
  381B8  adda.w   #$2, a1
  381BC  adda.w   #$2, a2
  381C0  dbra     d1, loc_381B6
  381C4  rts
loc_381C6:
  381C6  move.l   $ff8888.l, d0
  381CC  addi.l   #$8000, d0
  381D2  lea.l    $ff92a0.l, a1
  381D8  moveq    #$8, d1
loc_381DA:
  381DA  sub.l    d0, (a1)+
  381DC  sub.l    d0, (a1)+
  381DE  subi.l   #$10000, d0
  381E4  sub.l    d0, (a1)+
  381E6  sub.l    d0, (a1)+
  381E8  addi.l   #$10000, d0
  381EE  dbra     d1, loc_381DA
  381F2  bra.b    loc_381A8

rotina_381F4:
  381F4  cmpi.b   #$3, $ff8816.l
  381FC  beq.w    loc_38296
  38200  cmpi.b   #$2, $ff8816.l
  38208  beq.b    loc_38256
  3820A  cmpi.b   #$1, $ff8816.l
  38212  beq.b    loc_38216
loc_38214:
  38214  rts
loc_38216:
  38216  move.l   #$2e7118, d1
  3821C  add.w    $2e715c.l, d1
  38222  addi.w   #$c0, d1
  38226  move.l   #$c0, d0
  3822C  move.l   #$2c80, d3
  38232  jsr      poe_dma_na_fila(pc)
  38236  addq.b   #$1, $ff8809.l
  3823C  cmpi.b   #$4, $ff8809.l
  38244  bne.b    loc_38214
  38246  move.b   #$2, $ff8816.l
  3824E  clr.b    $ff8809.l
  38254  rts
loc_38256:
  38256  move.l   #$2e7118, d1
  3825C  add.w    $2e715c.l, d1
  38262  addi.w   #$180, d1
  38266  move.l   #$c0, d0
  3826C  move.l   #$2c80, d3
  38272  jsr      poe_dma_na_fila(pc)
  38276  addq.b   #$1, $ff8809.l
  3827C  cmpi.b   #$4, $ff8809.l
  38284  bne.b    loc_38214
  38286  move.b   #$3, $ff8816.l
  3828E  clr.b    $ff8809.l
  38294  rts
loc_38296:
  38296  tst.b    $ff8809.l
  3829C  beq.w    loc_382B8
loc_382A0:
  382A0  addq.b   #$1, $ff8809.l
  382A6  cmpi.b   #$2, $ff8809.l
  382AE  bne.b    loc_382B6
  382B0  clr.b    $ff8809.l
loc_382B6:
  382B6  rts
loc_382B8:
  382B8  addq.b   #$1, $ff880a.l
  382BE  cmpi.b   #$2, $ff880a.l
  382C6  bne.b    loc_382CE
  382C8  clr.b    $ff880a.l
loc_382CE:
  382CE  move.l   #$2e7118, d1
  382D4  add.w    $2e715c.l, d1
  382DA  moveq    #$0, d2
  382DC  move.b   $ff880a.l, d2
  382E2  mulu.w   #$c0, d2
  382E6  add.w    d2, d1
  382E8  addi.w   #$240, d1
  382EC  move.l   #$c0, d0
  382F2  move.l   #$2c80, d3
  382F8  jsr      poe_dma_na_fila(pc)
  382FC  bra.b    loc_382A0

rotina_382FE:
  382FE  move.w   #$2, $0(a0)
  38304  move.w   #$140, $40(a0)
  3830A  move.w   #$50, $44(a0)
  38310  move.w   #$0, $38(a0)
  38316  move.w   #$0, $3c(a0)
  3831C  move.w   #$e11a, $a(a0)
  38322  move.w   #$a8, $c(a0)
  38328  move.w   #$0, $e(a0)
  3832E  move.w   #$ffff, $10(a0)
  38334  bset.b   #$1, $1e(a0)
  3833A  bset.b   #$2, $1e(a0)
  38340  bset.b   #$4, $1e(a0)
  38346  bset.b   #$7, $5a(a0)
  3834C  rts

obj_A8_coluna_A8:
  3834E  jmp      avanca_animacao.l

rotina_38354:
  38354  move.w   #$0, $38(a0)
  3835A  move.w   #$0, $3c(a0)
  38360  move.w   #$60ec, $a(a0)
  38366  move.w   #$bc, $c(a0)
  3836C  move.w   #$ffff, $10(a0)
  38372  bset.b   #$2, $1e(a0)
  38378  bset.b   #$4, $1e(a0)
  3837E  bset.b   #$7, $5a(a0)
  38384  rts

obj_BC_peixe_BC:
  38386  move.w   $0(a0), d0
  3838A  andi.w   #$fff, d0
  3838E  add.w    d0, d0
  38390  movea.l  $38392(pc,d0.w), a1
  38394  jmp      (a1)

tab_estados_A8:
  38396  dc       0003 839e 0003 83fc

objA8_estado_02:
  3839E  btst.b   #$0, $f(a0)
  383A4  bne.b    loc_383B0
  383A6  move.l   #$ffff0000, $50(a0)
  383AE  bra.b    loc_383B8
loc_383B0:
  383B0  move.l   #$10000, $50(a0)
loc_383B8:
  383B8  tst.b    $ff8815.l
  383BE  beq.b    loc_383D6
  383C0  move.w   #$4, $0(a0)
  383C6  move.w   $e(a0), d0
  383CA  andi.w   #$1, d0
  383CE  ori.w    #$4, d0
  383D2  move.w   d0, $e(a0)
loc_383D6:
  383D6  cmpi.w   #$0, $2(a0)
  383DC  ble.b    loc_383E8
  383DE  cmpi.w   #$200, $2(a0)
  383E4  bge.b    loc_383F0
  383E6  bra.b    loc_383F6
loc_383E8:
  383E8  bset.b   #$0, $f(a0)
  383EE  bra.b    loc_383F6
loc_383F0:
  383F0  bclr.b   #$0, $f(a0)
loc_383F6:
  383F6  jmp      avanca_animacao.l

objA8_estado_04:
  383FC  btst.b   #$0, $f(a0)
  38402  bne.b    loc_3840E
  38404  move.l   #$fffd0000, $50(a0)
  3840C  bra.b    loc_38416
loc_3840E:
  3840E  move.l   #$30000, $50(a0)
loc_38416:
  38416  tst.b    $ff8815.l
  3841C  bne.b    loc_38434
  3841E  move.w   #$2, $0(a0)
  38424  move.w   $e(a0), d0
  38428  andi.w   #$1, d0
  3842C  ori.w    #$2, d0
  38430  move.w   d0, $e(a0)
loc_38434:
  38434  cmpi.w   #$0, $2(a0)
  3843A  ble.b    loc_38446
  3843C  cmpi.w   #$200, $2(a0)
  38442  bge.b    loc_3844E
  38444  bra.b    loc_38454
loc_38446:
  38446  bset.b   #$0, $f(a0)
  3844C  bra.b    loc_38454
loc_3844E:
  3844E  bclr.b   #$0, $f(a0)
loc_38454:
  38454  jmp      avanca_animacao.l

rotina_3845A:
  3845A  move.w   #$2, $0(a0)
  38460  jsr      aleatorio.l
  38466  andi.l   #$f, d0
  3846C  add.w    d0, d0
  3846E  move.w   $384e2(pc, d0.w), $40(a0)
  38474  move.w   #$52, $44(a0)
  3847A  move.w   #$0, $38(a0)
  38480  move.w   #$0, $3c(a0)
  38486  move.w   #$be, $c(a0)
  3848C  move.w   #$ffff, $10(a0)
  38492  bset.b   #$1, $1e(a0)
  38498  bset.b   #$2, $1e(a0)
  3849E  bset.b   #$4, $1e(a0)
  384A4  bset.b   #$7, $5a(a0)
  384AA  clr.w    $7c(a0)
  384AE  move.l   #$2000, $4c(a0)
  384B6  clr.l    $74(a0)
  384BA  jsr      aleatorio.l
  384C0  btst.b   #$0, d0
  384C4  bne.b    loc_384D4
  384C6  move.w   #$e14a, $a(a0)
  384CC  move.w   #$2, $e(a0)
  384D2  rts
loc_384D4:
  384D4  move.w   #$e155, $a(a0)
  384DA  move.w   #$8, $e(a0)
  384E0  rts
  384E2  dc       0078 0080 0088 0090 00b0 00b8 00b8 0110 0128 0130 0140 0148 0150 0170 0178 0180

obj_BE_garrafa_BE:
  38502  tst.b    $ff8815.l
  38508  beq.w    loc_38552
  3850C  addq.w   #$1, $7c(a0)
  38510  cmpi.w   #$b8, $7c(a0)
  38516  beq.b    loc_38588
  38518  cmpi.w   #$a1, $7c(a0)
  3851E  bcc.b    loc_38580
  38520  cmpi.w   #$a0, $7c(a0)
  38526  beq.b    loc_3856E
  38528  cmpi.w   #$81, $7c(a0)
  3852E  bcc.b    loc_38558
  38530  cmpi.w   #$80, $7c(a0)
  38536  beq.b    loc_38568
  38538  btst.b   #$2, $7d(a0)
  3853E  bne.b    loc_3854A
  38540  addi.l   #$4000, $40(a0)
  38548  bra.b    loc_38552
loc_3854A:
  3854A  subi.l   #$4000, $40(a0)
loc_38552:
  38552  jmp      avanca_animacao.l
loc_38558:
  38558  move.l   $4c(a0), d0
  3855C  add.l    d0, $74(a0)
  38560  move.l   $74(a0), $54(a0)
  38566  bra.b    loc_38552
loc_38568:
  38568  addq.w   #$2, $e(a0)
  3856C  bra.b    loc_38552
loc_3856E:
  3856E  move.l   #$34e, d0
  38574  jsr      som_poe_na_fila.l
  3857A  addq.w   #$2, $e(a0)
  3857E  bra.b    loc_38552
loc_38580:
  38580  bchg.b   #$4, $1e(a0)
  38586  bra.b    loc_38552
loc_38588:
  38588  jsr      rotina_3845A(pc)
  3858C  bra.b    loc_38552
  3858E  dc       42a8 0054 60be
loc_38594:
  38594  move.w   #$2, $0(a2)
  3859A  move.w   #$130, $40(a2)
  385A0  move.w   #$f0, $44(a2)
  385A6  move.w   #$0, $38(a2)
  385AC  move.w   #$ff10, $3c(a2)
  385B2  move.w   #$8180, $a(a2)
  385B8  move.w   #$122, $c(a2)
  385BE  move.w   #$0, $e(a2)
  385C4  move.w   #$ffff, $10(a2)
  385CA  bset.b   #$2, $1e(a2)
  385D0  bset.b   #$4, $1e(a2)
  385D6  bset.b   #$7, $5a(a2)
  385DC  rts
  385DE  btst.b   #$0, $1e(a0)
  385E4  beq.b    loc_385EC
  385E6  addi.w   #$3c, $3c(a0)
loc_385EC:
  385EC  jmp      avanca_animacao.l
