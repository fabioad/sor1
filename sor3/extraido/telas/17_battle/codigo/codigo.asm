; BATTLE (modos 30 e 32)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x003F2C-0x004184 =====
modo30_battle:
  03F2C  move.w   $ff06.w, $c00004.l
  03F34  jsr      limpa_tela_toda(pc)
  03F38  lea.l    $e100.w, a1
  03F3C  move.w   #$4a0, d7
  03F40  moveq    #$0, d1
loc_03F42:
  03F42  move.l   d1, (a1)+
  03F44  dbra     d7, loc_03F42
  03F48  lea.l    $f500.w, a1
  03F4C  moveq    #$b, d7
loc_03F4E:
  03F4E  jsr      zera_128_bytes.l
  03F54  dbra     d7, loc_03F4E
  03F58  jsr      limpa_objetos.l
  03F5E  jsr      monta_cena.l
  03F64  lea.l    $df00.w, a0
  03F68  move.w   $ff18.w, $c(a0)
  03F6E  jsr      rotina_0893E(pc)
  03F72  lea.l    $e000.w, a0
  03F76  move.w   $ff1a.w, $c(a0)
  03F7C  jsr      rotina_0893E(pc)
  03F80  bsr.w    toca_musica_da_cena
  03F84  lea.l    paleta_linha0(pc), a6
  03F88  jsr      paleta_carrega.l
  03F8E  lea.l    paleta_linha1(pc), a6
  03F92  jsr      paleta_carrega.l
  03F98  move.w   $df0c.w, d1
  03F9C  move.w   $e00c.w, d0
  03FA0  eor.w    d0, d1
  03FA2  bne.b    loc_03FB0
  03FA4  add.w    d0, d0
  03FA6  movea.l  $4010(pc, d0.w), a6
  03FAA  jsr      paleta_carrega.l
loc_03FB0:
  03FB0  jsr      rotina_04B84(pc)
  03FB4  move.l   #$b0a0403, d0
  03FBA  jsr      tiles_por_numero.l
  03FC0  move.l   #$1f1e0f20, d0
  03FC6  jsr      tiles_por_numero.l
  03FCC  move.l   #$90e080d, d0
  03FD2  jsr      tiles_por_numero.l
  03FD8  move.w   #$300, $f664.w
  03FDE  jsr      rotina_0677C.l
  03FE4  jsr      rotina_0687C.l
  03FEA  clr.l    $f704.w
  03FEE  clr.l    $f708.w
  03FF2  move.w   $ff04.w, $c00004.l
  03FFA  addq.w   #$2, $fb00.w
  03FFE  clr.w    $ff886a.l
  04004  jsr      fade_da_fase_comeca.l
  0400A  jmp      fade_da_fase_passo.l
paletas_do_battle:
  04010  dc       0000 402c 0000 402c 0000 4064 0000 402c 0000 4040 0000 4054 0000 4072 1ede 605e
  04030  dc       7038 8694 9472 a250 bc9c c674 dafe e2bd 2430 6a72 7832 8ebe 9a5a a838 b698 c454
  04050  dc       d4da e69b 1cfc 6c74 7832 8aba 9676 a054 d6d8 e8b7 6c76 7850 849e 923a a018 def6
  04070  dc       ee95 34be 407a 5034 6c72 7850 849e 903e a018 daba eeb5
modo32_battle_laco:
  04086  bsr.w    rotina_035BE
  0408A  btst.b   #$0, $f505.w
  04090  bne.b    loc_040D6
  04092  bsr.w    rotina_0368C
  04096  bsr.w    rotina_0361E
  0409A  lea.l    $df00.w, a0
  0409E  move.l   $f704.w, $b0(a0)
  040A4  jsr      laco_do_jogador(pc)
  040A8  lea.l    $e000.w, a0
  040AC  move.l   $f708.w, $b0(a0)
  040B2  jsr      laco_do_jogador(pc)
  040B6  jsr      rotina_0DB46.l
  040BC  jsr      laco_da_cena.l
  040C2  jsr      rotina_04A4C(pc)
  040C6  jsr      laco_dos_objetos.l
  040CC  jsr      atualiza_animacoes.l
  040D2  bsr.w    battle_confere_fim
loc_040D6:
  040D6  jsr      desenha_objetos(pc)
  040DA  jsr      rotina_22268.l
  040E0  jmp      fade_da_fase_passo.l
battle_confere_fim:
  040E6  lea.l    $df00.w, a0
  040EA  lea.l    $e000.w, a1
  040EE  tst.w    $f664.w
  040F2  bne.b    loc_04108
  040F4  move.b   $6c(a1), d0
  040F8  cmp.b    $6c(a0), d0
  040FC  bgt.b    loc_0411E
  040FE  bne.b    loc_04104
loc_04100:
  04100  moveq    #$1, d0
  04102  bra.b    loc_04124
loc_04104:
  04104  exg.l    a0, a1
  04106  bra.b    loc_0411E
loc_04108:
  04108  bsr.b    rotina_0410E
  0410A  bcs.b    loc_0417E
  0410C  exg.l    a0, a1
rotina_0410E:
  0410E  cmpi.w   #$8, $0(a0)
  04114  bne.b    loc_0417E
  04116  cmpi.w   #$8, $0(a1)
  0411C  beq.b    loc_04100
loc_0411E:
  0411E  addq.b   #$1, $e7(a1)
  04122  moveq    #$0, d0
loc_04124:
  04124  movem.l  a0-a1, -(a7)
  04128  jsr      rotina_069C4.l
  0412E  clr.l    $f704.w
  04132  clr.l    $f708.w
  04136  movem.l  (a7)+, a0-a1
  0413A  cmpi.b   #$2, $e7(a1)
  04140  bcc.b    loc_0415C
  04142  move.b   $e7(a1), d0
  04146  add.b    $e7(a0), d0
  0414A  cmpi.b   #$3, d0
  0414E  bcc.b    loc_0415C
  04150  addq.w   #$1, $fb0a.w
  04154  move.w   #$30, $fb00.w
  0415A  bra.b    loc_04166
loc_0415C:
  0415C  move.w   #$40, $fb00.w
  04162  clr.l    $fb02.w
loc_04166:
  04166  clr.l    $ff88cc.l
  0416C  clr.l    $ff88d0.l
  04172  jsr      fade_sai.l
  04178  ori.b    #$1, ccr
  0417C  rts
loc_0417E:
  0417E  andi.b   #$fe, ccr
  04182  rts

; ===== 0x00677C-0x007A0A =====
rotina_0677C:
  0677C  move.l   #$70000000, $c00004.l
  06786  lea.l    $6f82.l, a0
  0678C  jsr      nemesis_para_vram.l
  06792  move.l   #$75000000, $c00004.l
  0679C  lea.l    $7208.l, a0
  067A2  jsr      nemesis_para_vram.l
  067A8  move.l   #$42800001, $c00004.l
  067B2  lea.l    $7836.l, a0
  067B8  jsr      nemesis_para_vram.l
  067BE  jsr      aloca_efeito.l
  067C4  bcc.b    loc_067C8
  067C6  rts
loc_067C8:
  067C8  movea.l  a2, a0
  067CA  move.w   #$6, $0(a0)
  067D0  move.w   #$4, $e(a0)
  067D6  move.w   #$132, $c(a0)
  067DC  clr.b    $1f(a0)
  067E0  ori.b    #$18, $1e(a0)
  067E6  andi.b   #$7b, $1e(a0)
  067EC  bclr.b   #$7, $58(a0)
  067F2  bset.b   #$7, $5a(a0)
  067F8  move.w   #$8180, $a(a0)
  067FE  move.w   #$ffff, $10(a0)
  06804  clr.w    $38(a0)
  06808  move.w   #$100, $44(a0)
  0680E  move.w   #$90, $40(a0)
  06814  move.w   #$ff28, $3c(a0)
  0681A  jsr      aloca_efeito.l
  06820  bcc.b    loc_06824
  06822  rts
loc_06824:
  06824  move.l   a0, $6c(a2)
  06828  movea.l  a2, a0
  0682A  move.w   #$4, $0(a0)
  06830  move.w   #$2, $e(a0)
  06836  move.w   #$132, $c(a0)
  0683C  clr.b    $1f(a0)
  06840  ori.b    #$18, $1e(a0)
  06846  andi.b   #$7b, $1e(a0)
  0684C  bclr.b   #$7, $58(a0)
  06852  bset.b   #$7, $5a(a0)
  06858  move.w   #$8180, $a(a0)
  0685E  move.w   #$ffff, $10(a0)
  06864  clr.w    $38(a0)
  06868  move.w   #$100, $44(a0)
  0686E  move.w   #$a0, $40(a0)
  06874  move.w   #$ff28, $3c(a0)
  0687A  rts
rotina_0687C:
  0687C  sf.b     $f528.w
  06880  jsr      aloca_efeito.l
  06886  bcc.b    loc_0688A
  06888  rts
loc_0688A:
  0688A  movea.l  a2, a0
  0688C  move.w   #$4, $0(a0)
  06892  move.w   #$2, $e(a0)
  06898  move.w   #$134, $c(a0)
  0689E  clr.b    $1f(a0)
  068A2  ori.b    #$18, $1e(a0)
  068A8  andi.b   #$7b, $1e(a0)
  068AE  bclr.b   #$7, $58(a0)
  068B4  bset.b   #$7, $5a(a0)
  068BA  move.w   #$81a8, $a(a0)
  068C0  move.w   #$ffff, $10(a0)
  068C6  clr.w    $38(a0)
  068CA  move.w   #$100, $44(a0)
  068D0  move.w   #$a0, $40(a0)
  068D6  move.w   #$ff58, $3c(a0)
  068DC  jsr      aloca_efeito.l
  068E2  bcc.b    loc_068E6
  068E4  rts
loc_068E6:
  068E6  movea.l  a2, a0
  068E8  move.w   #$4, $0(a0)
  068EE  move.w   $fb0a.w, d0
  068F2  add.w    d0, d0
  068F4  cmpi.w   #$10, d0
  068F8  bls.b    loc_068FE
  068FA  move.w   #$10, d0
loc_068FE:
  068FE  addq.w   #$8, d0
  06900  move.w   d0, $e(a0)
  06904  move.w   #$134, $c(a0)
  0690A  clr.b    $1f(a0)
  0690E  ori.b    #$18, $1e(a0)
  06914  andi.b   #$7b, $1e(a0)
  0691A  bclr.b   #$7, $58(a0)
  06920  bset.b   #$7, $5a(a0)
  06926  move.w   #$8180, $a(a0)
  0692C  move.w   #$ffff, $10(a0)
  06932  clr.w    $38(a0)
  06936  move.w   #$100, $44(a0)
  0693C  move.w   #$98, $40(a0)
  06942  move.w   #$ff58, $3c(a0)
  06948  bsr.w    rotina_0694E
  0694C  rts
rotina_0694E:
  0694E  lea.l    $df00.w, a0
  06952  move.b   $e7(a0), d4
  06956  beq.w    loc_06970
  0695A  move.w   #$182, d0
  0695E  bsr.w    rotina_06994
  06962  subq.b   #$1, d4
  06964  beq.w    loc_06970
  06968  move.w   #$188, d0
  0696C  bsr.w    rotina_06994
loc_06970:
  06970  lea.l    $100(a0), a0
  06974  move.b   $e7(a0), d4
  06978  beq.w    loc_06992
  0697C  move.w   #$1c8, d0
  06980  bsr.w    rotina_06994
  06984  subq.b   #$1, d4
  06986  beq.w    loc_06992
  0698A  move.w   #$1c2, d0
  0698E  bsr.w    rotina_06994
loc_06992:
  06992  rts
rotina_06994:
  06994  tst.b    $ff8819.l
  0699A  beq.b    loc_069A2
  0699C  addi.w   #$c000, d0
  069A0  bra.b    loc_069A6
loc_069A2:
  069A2  addi.w   #$e000, d0
loc_069A6:
  069A6  moveq    #$2, d2
  069A8  moveq    #$1, d3
  069AA  lea.l    $69b8.l, a1
  069B0  jsr      mapa_da_ram_para_vram.l
  069B6  rts
  069B8  dc       8214 8215 8216 8217 8218 8219
rotina_069C4:
  069C4  movem.l  d0/a1, -(a7)
loc_069C8:
  069C8  tst.b    $f528.w
  069CC  beq.w    loc_06A04
  069D0  lea.l    $df00.w, a0
  069D4  move.l   $f704.w, $b0(a0)
  069DA  jsr      laco_do_jogador.l
  069E0  lea.l    $e000.w, a0
  069E4  move.l   $f708.w, $b0(a0)
  069EA  jsr      laco_do_jogador.l
  069F0  jsr      atualiza_animacoes.l
  069F6  jsr      desenha_objetos.l
  069FC  jsr      espera_vblank.l
  06A02  bra.b    loc_069C8
loc_06A04:
  06A04  lea.l    $ea00.w, a0
  06A08  move.w   #$f, d1
loc_06A0C:
  06A0C  cmpi.w   #$132, $c(a0)
  06A12  bne.b    loc_06A1A
  06A14  bset.b   #$1, $1e(a0)
loc_06A1A:
  06A1A  lea.l    $80(a0), a0
  06A1E  dbra     d1, loc_06A0C
  06A22  bsr.w    rotina_0694E
  06A26  movem.l  (a7)+, d0/a1
  06A2A  jsr      aloca_efeito.l
  06A30  bcc.b    loc_06A34
  06A32  rts
loc_06A34:
  06A34  movea.l  a2, a0
  06A36  tst.b    d0
  06A38  beq.b    loc_06A42
  06A3A  move.w   #$4, $e(a0)
  06A40  bra.b    loc_06A48
loc_06A42:
  06A42  move.w   #$0, $e(a0)
loc_06A48:
  06A48  move.w   #$2, $0(a0)
  06A4E  move.w   #$134, $c(a0)
  06A54  clr.b    $1f(a0)
  06A58  ori.b    #$18, $1e(a0)
  06A5E  andi.b   #$7b, $1e(a0)
  06A64  bclr.b   #$7, $58(a0)
  06A6A  bset.b   #$7, $5a(a0)
  06A70  move.w   #$81a8, $a(a0)
  06A76  move.w   #$ffff, $10(a0)
  06A7C  clr.w    $38(a0)
  06A80  move.w   #$100, $44(a0)
  06A86  move.w   #$a0, $40(a0)
  06A8C  move.w   #$ff58, $3c(a0)
  06A92  tst.b    d0
  06A94  bne.w    loc_06B02
  06A98  jsr      aloca_efeito.l
  06A9E  bcc.b    loc_06AA2
  06AA0  rts
loc_06AA2:
  06AA2  movea.l  a2, a0
  06AA4  cmpa.w   #$df00, a1
  06AA8  beq.b    loc_06AB2
  06AAA  move.w   #$a, $e(a0)
  06AB0  bra.b    loc_06AB8
loc_06AB2:
  06AB2  move.w   #$8, $e(a0)
loc_06AB8:
  06AB8  move.w   #$2, $0(a0)
  06ABE  move.w   #$134, $c(a0)
  06AC4  clr.b    $1f(a0)
  06AC8  ori.b    #$18, $1e(a0)
  06ACE  andi.b   #$7b, $1e(a0)
  06AD4  bclr.b   #$7, $58(a0)
  06ADA  bset.b   #$7, $5a(a0)
  06AE0  move.w   #$8180, $a(a0)
  06AE6  move.w   #$ffff, $10(a0)
  06AEC  clr.w    $38(a0)
  06AF0  move.w   #$100, $44(a0)
  06AF6  move.w   #$98, $40(a0)
  06AFC  move.w   #$ff58, $3c(a0)
loc_06B02:
  06B02  sf.b     $f517.w
loc_06B06:
  06B06  jsr      rotina_0368C.l
  06B0C  jsr      rotina_0361E.l
  06B12  lea.l    $df00.w, a0
  06B16  move.l   $f704.w, $b0(a0)
  06B1C  jsr      laco_do_jogador.l
  06B22  lea.l    $e000.w, a0
  06B26  move.l   $f708.w, $b0(a0)
  06B2C  jsr      laco_do_jogador.l
  06B32  jsr      rotina_0DB46.l
  06B38  jsr      laco_da_cena.l
  06B3E  jsr      atualiza_animacoes.l
  06B44  jsr      desenha_objetos.l
  06B4A  jsr      rotina_04A4C(pc)
loc_06B4E:
  06B4E  jsr      espera_vblank.l
  06B54  tst.b    $f517.w
  06B58  beq.b    loc_06B06
  06B5A  rts
loc_06B5C:
  06B5C  move.w   $0(a0), d0
  06B60  add.w    d0, d0
  06B62  movea.l  $6b6a(pc, d0.w), a1
  06B66  jsr      (a1)
  06B68  jmp      avanca_animacao.l
  06B6E  dc       0000
loc_06B70:
  06B70  bmi.b    loc_06B4E
  06B72  ori.b    #$a0, d0
  06B76  ori.b    #$82, d0
  06B7A  ori.b    #$be, d0
  06B7E  ori.b    #$de, d0
  06B82  btst.b   #$0, $1e(a0)
  06B88  beq.w    loc_06B9E
  06B8C  move.w   #$2, $0(a0)
  06B92  andi.w   #$1, $e(a0)
  06B98  ori.w    #$0, $e(a0)
loc_06B9E:
  06B9E  rts
loc_06BA0:
  06BA0  btst.b   #$0, $1e(a0)
  06BA6  beq.w    loc_06BBC
  06BAA  movea.l  $6c(a0), a2
  06BAE  cmpi.w   #$1, $18(a2)
  06BB4  bne.b    loc_06BBC
  06BB6  move.w   #$8, $0(a0)
loc_06BBC:
  06BBC  rts
  06BBE  dc       0828 0000 001e 6700 0014 317c 000a 0000 0268 0001 000e 0068 0000 000e 4e75
loc_06BDC:
  06BDC  rts
loc_06BDE:
  06BDE  st.b     $f528.w
  06BE2  clr.w    $f664.w
  06BE6  jsr      aloca_efeito.l
  06BEC  bcc.b    loc_06BF0
  06BEE  rts
loc_06BF0:
  06BF0  move.w   #$1a, $e(a2)
  06BF6  move.w   #$a, $0(a2)
  06BFC  move.w   #$134, $c(a2)
  06C02  clr.b    $1f(a2)
  06C06  ori.b    #$18, $1e(a2)
  06C0C  andi.b   #$7b, $1e(a2)
  06C12  bclr.b   #$7, $58(a2)
  06C18  bset.b   #$7, $5a(a2)
  06C1E  move.w   #$81a8, $a(a2)
  06C24  move.w   #$ffff, $10(a2)
  06C2A  clr.w    $38(a2)
  06C2E  move.w   #$100, $44(a2)
  06C34  move.w   #$a8, $40(a2)
  06C3A  move.w   #$ff58, $3c(a2)
  06C40  move.w   #$2, $0(a0)
  06C46  rts
  06C48  dc       4268 0000 4268 000c 51e8 0058 51e8 001e 4278 f664 4e75
loc_06C5E:
  06C5E  move.w   $0(a0), d0
  06C62  add.w    d0, d0
  06C64  movea.l  $6c6c(pc, d0.w), a1
  06C68  jsr      (a1)
  06C6A  jmp      avanca_animacao.l
loc_06C70:
  06C70  ori.b    #$84, d0
  06C74  ori.b    #$84, d0
  06C78  ori.b    #$84, d0
  06C7C  ori.b    #$94, d0
  06C80  ori.b    #$aa, d0
  06C84  btst.b   #$0, $1e(a0)
  06C8A  beq.b    loc_06C92
  06C8C  move.w   #$8, $0(a0)
loc_06C92:
  06C92  rts
  06C94  dc       4268 0000 4268 000c 51e8 0058 51e8 001e 50f8 f517 4e75
loc_06CAA:
  06CAA  move.b   #$1, $f508.w
  06CB0  btst.b   #$0, $1e(a0)
  06CB6  beq.w    loc_06CD2
  06CBA  clr.b    $f508.w
  06CBE  clr.b    $f528.w
  06CC2  clr.w    $0(a0)
  06CC6  clr.w    $c(a0)
  06CCA  sf.b     $58(a0)
  06CCE  sf.b     $1e(a0)
loc_06CD2:
  06CD2  rts
  06CD4  dc       0028 0030 0080 007e 007c 007a 012e 0136 013e 00c4 00cc 00d4 00dc 00e4 00ec 00f4
  06CF4  dc       00fc 0104 010c 0132 0001 0258 0000 6e36 0000 000a 001e 0000 6ea2 0000 001e 0000
  06D14  dc       6e96 0000 001e 0000 6e8a 0000 001e 0000 6e7e 0000 001e 0000 6e72 0000 001e 0000
  06D34  dc       6e66 0000 001e 0000 6e5a 0000 001e 0000 6e4e 0000 001e 0000 6e42 0000 001e 0000
  06D54  dc       6e36 0000 000a 012c 0000 6ea2 0000 012c 0000 6e96 0000 012c 0000 6e8a 0000 012c
  06D74  dc       0000 6e7e 0000 012c 0000 6e72 0000 012c 0000 6e66 0000 012c 0000 6e5a 0000 012c
  06D94  dc       0000 6e4e 0000 012c 0000 6e42 0000 012c 0000 6e36 0000 0001 0064 0000 6e36 0000
  06DB4  dc       0001 0064 0000 6e42 0000 0001 0064 0000 6e4e 0000 0001 0064 0000 6e5a 0000 0001
  06DD4  dc       0064 0000 6e66 0000 0001 0064 0000 6e72 0000 0001 0064 0000 6e7e 0000 0001 0064
  06DF4  dc       0000 6e8a 0000 0001 0064 0000 6e96 0000 0001 0064 0000 6ea2 0000 0001 0064 0000
  06E14  dc       6eae 0000 0001 0064 0000 6eec 0000 0001 0064 0000 6f2a 0000 0001 0064 0000 6f5e
  06E34  dc       0000 0000 0000 0000 0005 0000 0000 0000 0000 0000 0005 0004 0000 0000 0000 0000
  06E54  dc       0005 0008 0000 0000 0000 0000 0005 000c 0000 0000 0000 0000 0005 0010 0000 0000
  06E74  dc       0000 0000 0005 0014 0000 0000 0000 0000 0005 0018 0000 0000 0000 0000 0005 001c
  06E94  dc       0000 0000 0000 0000 0005 0020 0000 0000 0000 0000 0005 0024 0000 000a 0000 0000
  06EB4  dc       0005 003c 9000 0500 2ca0 0005 0000 b000 0500 60c0 0005 0010 d000 0500 44e0 0005
  06ED4  dc       0058 1000 0500 2020 0005 0034 3000 0500 4840 0005 0068 5000 000a 0000 0000 0005
  06EF4  dc       0044 a000 0500 38b0 0005 0050 c000 0500 34d0 0005 000c e000 0500 1410 0005 0020
  06F14  dc       2000 0500 1830 0005 001c 4000 0500 4c50 0005 0068 6000 0008 0000 0000 0005 000c
  06F34  dc       b800 0500 44c8 0005 0000 d800 0500 58e8 0005 0030 0800 0500 0018 0005 004c 2800
  06F54  dc       0500 0838 0005 001c 4800 0005 0000 0000 0005 004c b000 0500 20c0 0005 0030 d000
  06F74  dc       0500 10e0 0005 0050 1000 0500 3c20 0028 8004 0713 0125 1134 0646 2c55 1368 ee76
  06F94  dc       2e81 0300 1766 2630 3515 4770 5634 78f2 8305 1217 7b26 2f47 6a84 0778 28ef 3775
  06FB4  dc       8518 f427 6787 08f3 18f5 2774 8d06 3617 6b26 2d36 3247 718e 1773 276f 476e 5776
  06FD4  dc       8f05 1414 0525 1034 0447 7256 31ff 6ac4 7ef8 8bd5 c5b0 16a5 60e2 424a 4675 23a2
  06FF4  dc       91de b1de aded 5c47 6c36 6ad9 09a8 eee7 3516 28da 635d 9561 212a 4467 523a 2b8e
  07014  dc       f80d e97a 3eb4 2122 8d0b a39a c1cc 8d44 7165 1b32 e698 94c7 e166 3ce6 3c4c 7e3a
  07034  dc       6253 1b4f 35d7 669f 39fb 56d6 adad 5b32 b092 b7a2 b7aa b7e5 15b9 ab7b 56d6 ad99
  07054  dc       5919 27a3 8ec2 f416 a0b5 4d55 c141 2301 e8c3 a447 5237 38d5 41fd df20 7138 d5b7
  07074  dc       4545 e683 2a38 e2bc 2184 933a 3faa 1f09 1468 59a1 d0ff ffff fe43 fdc7 9028 36b0
  07094  dc       6b6a f752 6b77 7098 fc75 83d9 1c4e 8c8c 9fe1 7ec7 5432 4b51 f321 5cd4 8d06 788f
  070B4  dc       e39f e22b fef9 2f47 d684 2451 a174 7358 39b0 be23 222d 57ac 0484 907a 238f 3423
  070D4  dc       c422 3f1d fe1f f19c 4e37 5d56 fdf3 7ecd 4e4a 45aa 6aa4 4849 48ce a474 523b d4ee
  070F4  dc       0750 22d4 aa14 643e 43fd c2f4 16a0 b7ca a713 c84c 79d8 3f28 c37c 47ec c7fb 7fc3
  07114  dc       4389 c743 d8ff ffff f56e 1112 c247 f8aa ffb7 4ef4 7e68 6491 4685 8b3a 5d74 c4c4
  07134  dc       ac1a d85b 1ad0 8955 c7f5 47f1 d475 80de 82f8 07b7 0d8e 91e4 c956 df67 b43b 2451
  07154  dc       a166 126f e2c5 4743 41d6 8e37 2ea8 6498 23e2 7947 c87f b8e2 71bb b84c 4ac1 e8c3
  07174  dc       a447 5237 38d5 41c5 7840 e279 3e87 b151 7c06 4a38 af08 6124 ce8f ea87 c245 1a16
  07194  dc       2ce9 75d7 3e8e 3b0d 4a32 80b5 2b00 44aa e3fa a3f8 ea3a c06f 417c 03db 86c7 48f2
  071B4  dc       64ab 6e8a 8bcd 0654 71c5 7843 0926 7475 a9a0 ea46 e5d5 0c93 047c 4f2b 3471 d86a
  071D4  dc       5194 05a9 5807 12e0 7fab 180f 36a0 fca3 0df1 17d0 8b54 e106 4683 d5b7 4545 e683
  071F4  dc       2a38 e2bc 2184 933a 3faa 1f09 1468 58b3 a5d7 7700 006c 8005 1013 0225 1234 0646
  07214  dc       2d56 2e68 ee76 2b81 0300 1631 2634 3514 48e5 5630 78f5 8305 1117 7326 2f38 f147
  07234  dc       6f84 2774 48ef 8527 7548 f468 f687 08f7 276d 48e4 8d07 7117 7026 2c37 6b46 328e
  07254  dc       08f0 1776 276a 376e 476c 8f06 2a13 0125 1334 0748 f256 3378 f3ff bb1b 4766 17c8
  07274  dc       6b42 c30a 4c44 45c7 59c0 6de5 ff20 d4e2 f716 1542 cece b05f de5f d33f dd23 2381
  07294  dc       11d2 247a 1feb 9fea 11b0 8de4 6470 2b35 9b52 4372 1798 0d64 6470 ab18 ff87 d872
  072B4  dc       11de 46c2 37d5 8e43 8faa cd67 82fe f222 f98b 262c 7d1e 1cb1 5fd5 446d 98e9 31a9
  072D4  dc       ef78 7074 1e4e d3ae 1490 dc85 e603 5919 1c08 8e91 23d0 8e42 3bc8 d846 fa84 321c
  072F4  dc       5612 f267 a36c 9117 a22c aad7 67ae b549 0e92 1a9e f787 0741 e4ed 3ae1 490d c85e
  07314  dc       6035 9191 c088 e912 3d08 e423 bc8d 846f ab1c 871f 559a ce8d b244 5e88 b2a9 0b0a
  07334  dc       a142 2225 0ea5 0da6 03a4 c6a7 bde1 c1d0 793b 4eb8 5243 7217 980d 6464 7022 3fe1
  07354  dc       f61c 8477 91b0 8de4 65eb 8acd 6782 fef2 f3f3 aebd 22df b56c d675 d6b0 582f 3f36
  07374  dc       a486 e42f 301a c8c8 e044 7fc3 ec39 08ef 2361 1bc8 c8e0 566b 3c17 f797 9f9d 75e9
  07394  dc       16fd ab66 b3ae baeb aebb a921 b90b cc05 9316 3d27 0111 1222 3a91 f851 b4a1 d0a1
  073B4  dc       a8a1 e354 0435 e3c5 612f 267a 36c9 117a 22ca ad76 7e58 afea a236 cc74 98d4 f7bc
  073D4  dc       383a 0f27 69d7 0c6d 1d98 5e60 3591 91c0 88ff 87d8 7211 de46 c237 9191 c0ac d66a
  073F4  dc       8c35 30bc a161 42c2 a879 627f aae3 6b8e 850d 450b ca16 1542 cecf 5f70 b846 d1c1
  07414  dc       858d 4611 c587 561b 5874 61a9 85ec 2c6a 5c6e 38dd daee 65b8 16e0 5b12 c225 bf2a
  07434  dc       5bf2 e5bf 285b b16e 65b8 16c4 b3b3 d6b1 b878 5c23 70e3 70e3 7637 08dc 3f0b 70f7
  07454  dc       b87e 1153 b21b d0c9 72d4 cecf 46dc de25 6b2b 5954 2b48 95fb 52bf 6e57 49ae cea2
  07474  dc       f276 9da6 eaab 9636 8ecc 2f30 1aea c7fd bea2 3cb1 1ec3 fce3 fc83 655e 0379 191c
  07494  dc       0acd 66a9 21aa 42f7 b1e1 c1d0 793b 4edf 7aae fca5 daad f1b7 5db4 b5ed 76c6 d1d9
  074B4  dc       85e6 0359 191c 088e 9123 d08e 423b c8d8 46f2 32f5 c566 b3ae baeb aeba ebae baeb
  074D4  dc       c160 bcfc c770 f0b8 73b4 58c3 5cb0 8631 ff0f b0db 56d1 d0fe 12a1 a8c2 a179 42c2
  074F4  dc       a859 d9ee c6d1 d985 e603 5919 1c0f 2c4f e16a 1d5c 6d71 d1c6 a9c0 739a 1c5d 084e
  07514  dc       d375 5dd8 da3b 30bc c065 50ff 6fa8 8ff8 7d87 255e e3bc 8d84 6f23 2381 59ac d518
  07534  dc       6a61 7942 c285 8442 8796 27fa a7fa e7fa 861b 0a17 942c 2a85 9d9d a921 b90b cc06
  07554  dc       b232 3811 1d22 47a1 1c84 7791 b08d e619 62b0 9793 3e96 ee62 39c8 8b18 5954 a850
  07574  dc       8889 43a9 4369 43a1 4351 439c f1e0 fa3c 335e 5dd4 90dc 85e6 0359 191c 088e 9123
  07594  dc       d2ac 7907 b8ff 20d8 46f2 3238 159a cf4b 7731 1ce4 458c 2ca9 5262 222f d5e1 f977
  075B4  dc       5f84 793b 4eba ebae b852 4372 1be0 32a8 6479 6622 22e3 ace0 369d 3a11 f848 6a30
  075D4  dc       f05c cdbc 74b6 96ce e23b bb5c 45a4 7162 384a a851 8444 6a90 ea42 da7f 28bf 2875
  075F4  dc       2f03 e28c 35aa 9515 49e0 53b5 2437 2179 80d6 4647 0223 a448 f4ab 1e41 ee3f c836
  07614  dc       55e0 3791 91c0 acd6 7a5b b988 e722 2c61 654a 9311 117e af0f cbba fca4 e5aa a6f1
  07634  dc       b75d b4b5 ed76 a486 e437 c065 50c8 f2ce 023c abfa b2f2 69f2 a1e0 2f80 e70b 058b
  07654  dc       0979 33e9 6ee6 239c 88b1 1538 5527 c636 fed5 87ed e5df 52dd 385e f0e0 e83c 9da7
  07674  dc       6fa8 ff72 22f4 458c 2c6a 308e 2c3a b0da c3a3 0d4c 39d4 c389 6103 71ba a860 bfbc
  07694  dc       b9e7 c33e 05b1 2c22 5bf2 a5bf 2e5b f093 6769 da6e aaba eb96 368e cc2f 301a c8c8
  076B4  dc       e044 7489 1e84 7211 de46 c237 9865 8ac2 5e4c ea8c 3530 bca1 6142 c2a8 5088 8943
  076D4  dc       a943 6943 a143 5143 9cf1 e0fa 4270 cd79 7763 68ec c2f3 01ac 8c8e 0447 4891 e847
  076F4  dc       211d e61b 0af1 a84a c1c5 a96c ee2a 8c35 30bc a161 42c2 a850 8889 43a9 4369 80e9
  07714  dc       31a9 ef78 7074 1e4e d3ee c6d1 d985 e50b 0a16 110a 5548 ff87 d872 55ee 3f69 31a9
  07734  dc       c737 80e2 e842 769b aaee a30d 4c2f 2858 50b0 aa18 c044 44ff 54ff 5cff 50c3 615e
  07754  dc       2656 16c4 db3b 8e96 8d4c 3c64 3297 f765 8484 7461 d586 d90f da21 aaaf 080b e62c
  07774  dc       7d1e 4ed3 eec6 d1e0 1873 0602 c98b 1f47 808b afca ce5b 6a6f da36 c97f 4e59 552a
  07794  dc       1979 33e9 68d4 c3c6 4329 7f76 5848 4746 1d58 6d90 e952 1a8c 05f3 163e 8f27 69f7
  077B4  dc       6368 ecc2 f301 64c5 8fa3 c045 d7e1 5e4e d3b4 dd55 75d7 5f77 a8ff 72cd 790b 871b
  077D4  dc       7461 1c64 3f6a 8724 07f5 07fb 87f4 ea1f ddf5 0b35 9e0b fbc8 6f3f dd3f dd3c b3d2
  077F4  dc       2fd5 e1f9 775f 8479 3b4e dc16 0bcf ceec 6e1e 1708 dc38 dc38 dd8d c237 0fc2 dc3d
  07814  dc       ee15 d7dc 38dd 8d75 d1b7 3789 5aca d656 9342 2ebf 0af2 769d a6ea bbb8 5d8d cece
  07834  dc       c000 0006 8003 0315 1626 3937 7d45 1a74 0a81 051b 151e 2518 8b14 098c 0519 1638
  07854  dc       8d05 1d15 178e 0302 177c 8f02 0014 08ff aaaa e7f9 ff45 7d0b b6c9 6e39 8d1f 0fa5
  07874  dc       ce45 7438 5751 ffdf defc b975 92f5 555f cfe6 e8fb d469 647c 1692 d2fc 6cf3 ff0b
  07894  dc       c187 30e5 e61c 66c5 8f9a 1475 49d4 2c0b 62c0 b62c 0b62 fd58 bf17 1fac 8c96 fd7b
  078B4  dc       2a47 23c1 e1ff 447e 3039 1c8f 81f0 3fd7 da18 8d00 8013 8004 0915 1624 0835 1845
  078D4  dc       1a68 fb72 0081 0201 1519 363b 8308 fa86 0517 3636 8704 0a15 1c88 063c 1637 8917
  078F4  dc       7c8a 063a 8b06 3dff 0000 23f4 387f 3787 dfc9 c3ef d7f4 3df3 5907 e36f e8c7 f2db
  07914  dc       7f0f d637 9fa0 25f9 9f88 16fe 4f40 5bf9 3d01 5b01 15b6 bb87 665b f776 59e4 a5b9
  07934  dc       afd0 cdff a0d7 e5bf c31f c66d fc1b b1c9 4096 f5bd 5d00 08de 1fc4 f9f9 bf3f 12c7
  07954  dc       e4e7 c63f 50eb 2046 face ffa9 e800 0abf ebfe 7400 055e 99bb 66ec d30c d366 a69f
  07974  dc       bee3 6c77 6feb db9f 96e6 3334 c7e9 dd64 08e6 b3bf ea7a fbfa 02df d90f fd7f cc0f
  07994  dc       fc87 eeb1 fb30 31fb 903f 6f8e c0c6 c1ff 7ff8 81ff 60ad a103 eff8 c100 0500 0000
  079B4  dc       0000 01f7 df7d f7df 7df7 df7d f7df 4014 807d 7012 0530 5201 f5c0 4816 3825 f5f8
  079D4  dc       29de 097d 7e0a 7782 5f5f 829d e097 d7e0 a741 86e0 1b06 1c40 7df7 df7d f7df 7df7
  079F4  dc       df7d f7df 7df7 df7d f7df 7df7 df7d f7df 7df7 df7d efe0
