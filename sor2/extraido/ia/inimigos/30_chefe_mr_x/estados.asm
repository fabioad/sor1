; Mr. X (tipo 30) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Mr. X. Anda com a metralhadora (00, 08) e escolhe coronhada (0A) ou rajada (11). Ri (0x230).
loc_1E8BC:
  1E8BC  jsr      recebe_golpe.l
  1E8C2  jsr      confere_agarrao.l
  1E8C8  jsr      alvo_vulneravel_mais_proximo.l
  1E8CE  bcs.w    loc_1E90A
  1E8D2  jsr      vira_para_o_alvo.l
loc_1E8D8:
  1E8D8  move.w   $ce(a2), d4
  1E8DC  add.w    d4, d4
  1E8DE  lea.l    $1e8e6(pc, d4.w), a1
  1E8E2  adda.w   (a1), a1
  1E8E4  jmp      (a1)
  1E8E6  dc       00b0 01de 01ce 00e2 00ce 019c 01b0 0008 01ea 01f6 00f0
  1E8FC  jsr      tatica_5_foge.l
  1E902  jsr      alvo_mais_proximo.l
  1E908  bra.b    loc_1E8D8
loc_1E90A:
  1E90A  jsr      alvo_mais_proximo.l
  1E910  bcs.w    loc_1E952
  1E914  move.w   $0(a0), d4
  1E918  cmpi.w   #$8, d4
  1E91C  beq.w    loc_1E952
  1E920  cmpi.w   #$a, d4
  1E924  beq.w    loc_1E952
  1E928  jsr      vira_para_o_alvo.l
  1E92E  move.w   #$2, $d0(a2)
  1E934  move.w   #$60, d0
  1E938  jsr      direcao_mantendo_distancia.l
  1E93E  bcs.b    loc_1E996
  1E940  tst.w    d0
  1E942  bmi.b    loc_1E996
  1E944  move.w   d0, $d2(a2)
  1E948  move.w   #$c, $d6(a2)
  1E94E  bra.w    loc_1EAE0
loc_1E952:
  1E952  move.w   $e(a2), d0
  1E956  andi.w   #$fffe, d0
  1E95A  cmpi.w   #$8, d0
  1E95E  beq.b    loc_1E972
  1E960  move.w   #$13, $18(a2)
  1E966  andi.w   #$1, $e(a2)
  1E96C  ori.w    #$8, $e(a2)
loc_1E972:
  1E972  cmpi.w   #$12, $18(a2)
  1E978  bne.w    loc_1EB1C
  1E97C  cmpi.w   #$1, $16(a2)
  1E982  bne.w    loc_1EB1C
  1E986  move.l   #$230, d0
  1E98C  moveq    #$0, d1
  1E98E  jsr      som_toca.l
  1E994  rts
loc_1E996:
  1E996  andi.w   #$1, $e(a2)
  1E99C  ori.w    #$0, $e(a2)
  1E9A2  move.l   #$0, $44(a2)
  1E9AA  move.l   #$0, $40(a2)
loc_1E9B2:
  1E9B2  subq.w   #$1, $d0(a2)
  1E9B6  bmi.w    loc_1EB1E
  1E9BA  rts
  1E9BC  move.w   $d4(a2), d0
  1E9C0  jsr      direcao_circundando.l
  1E9C6  move.w   d0, $d2(a2)
  1E9CA  bra.w    loc_1EAC6
  1E9CE  move.w   $d4(a2), d0
  1E9D2  jsr      direcao_mantendo_distancia.l
  1E9D8  bcs.w    loc_1E996
  1E9DC  tst.w    d0
  1E9DE  bmi.w    loc_1E996
  1E9E2  move.w   d0, $d2(a2)
  1E9E6  bra.w    loc_1EAC6
  1E9EA  move.w   $fc22.w, d0
  1E9EE  add.w    $20(a2), d0
  1E9F2  cmpi.w   #$38, d0
  1E9F6  blt.w    loc_1EA30
  1E9FA  beq.w    loc_1EA16
  1E9FE  cmpi.w   #$108, d0
  1EA02  bgt.w    loc_1EA3E
  1EA06  beq.w    loc_1EA16
  1EA0A  cmpi.w   #$a0, d0
  1EA0E  bgt.w    loc_1EA38
  1EA12  bra.w    loc_1EA46
loc_1EA16:
  1EA16  move.w   $fc26.w, d1
  1EA1A  addi.w   #$a0, d1
  1EA1E  sub.w    $24(a2), d1
  1EA22  cmpi.w   #$8, d1
  1EA26  ble.w    loc_1EA4C
  1EA2A  moveq    #$0, d0
  1EA2C  bra.w    loc_1EA9A
loc_1EA30:
  1EA30  cmpi.w   #$30, d0
  1EA34  bgt.w    loc_1EA16
loc_1EA38:
  1EA38  moveq    #$1, d0
  1EA3A  bra.w    loc_1EA9A
loc_1EA3E:
  1EA3E  cmpi.w   #$110, d0
  1EA42  blt.w    loc_1EA16
loc_1EA46:
  1EA46  moveq    #$7, d0
  1EA48  bra.w    loc_1EA9A
loc_1EA4C:
  1EA4C  clr.w    d1
  1EA4E  cmpi.w   #$a0, d0
  1EA52  bgt.w    loc_1EA58
  1EA56  addq.w   #$1, d1
loc_1EA58:
  1EA58  andi.w   #$fffe, $e(a2)
  1EA5E  or.w     d1, $e(a2)
  1EA62  clr.w    $ce(a2)
  1EA66  move.w   #$10, $d0(a2)
  1EA6C  move.w   #$0, $c0(a2)
  1EA72  move.w   #$1, $c2(a2)
  1EA78  move.w   #$24, $0(a2)
  1EA7E  andi.w   #$1, $e(a2)
  1EA84  ori.w    #$1c, $e(a2)
  1EA8A  rts
  1EA8C  jsr      direcao_para_o_alvo.l
  1EA92  bcs.w    loc_1E996
  1EA96  bchg.b   #$2, d0
loc_1EA9A:
  1EA9A  move.w   d0, $d2(a2)
  1EA9E  bra.w    loc_1EAE0
  1EAA2  jsr      direcao_para_o_alvo.l
  1EAA8  bcs.w    loc_1E996
  1EAAC  add.w    $d4(a2), d0
  1EAB0  move.w   d0, $d2(a2)
  1EAB4  bra.w    loc_1EAE0
  1EAB8  jsr      direcao_para_o_alvo.l
  1EABE  bcs.w    loc_1E996
  1EAC2  move.w   d0, $d2(a2)
loc_1EAC6:
  1EAC6  btst.b   #$7, $49(a0)
  1EACC  beq.w    loc_1EAE0
  1EAD0  cmpi.w   #$7, d3
  1EAD4  bhi.w    loc_1EAE0
  1EAD8  cmpi.w   #$3a, d2
  1EADC  bcs.w    loc_1EB1E
loc_1EAE0:
  1EAE0  move.w   #$2, d3
  1EAE4  jsr      anda_na_direcao.l
  1EAEA  bra.w    loc_1E9B2
  1EAEE  subq.w   #$1, $d0(a2)
  1EAF2  bpl.b    loc_1EB1C
  1EAF4  clr.w    $ce(a2)
  1EAF8  clr.w    $d0(a2)
  1EAFC  move.w   #$16, $0(a2)
  1EB02  andi.w   #$1, $e(a2)
  1EB08  ori.w    #$30, $e(a2)
  1EB0E  move.l   #$232, d0
  1EB14  moveq    #$0, d1
  1EB16  jsr      som_toca.l
loc_1EB1C:
  1EB1C  rts
loc_1EB1E:
  1EB1E  jsr      alvo_vulneravel_mais_proximo.l
  1EB24  bcc.b    loc_1EB2C
  1EB26  jmp      tatica_0_parado.l
loc_1EB2C:
  1EB2C  cmpi.w   #$b8, d0
  1EB30  bls.b    loc_1EB38
  1EB32  jmp      tatica_6_aproxima.l
loc_1EB38:
  1EB38  cmpi.w   #$7, d3
  1EB3C  bhi.b    loc_1EB52
  1EB3E  btst.b   #$7, $49(a0)
  1EB44  beq.b    loc_1EB52
  1EB46  cmpi.w   #$3a, d2
  1EB4A  bcs.w    loc_1EBA6
  1EB4E  bra.w    loc_1EB72
loc_1EB52:
  1EB52  jsr      sorteia_tatica.l
  1EB58  bcs.w    loc_1EB5E
  1EB5C  rts
loc_1EB5E:
  1EB5E  move.w   #$a, $ce(a2)
  1EB64  move.w   #$20, $d6(a2)
  1EB6A  move.w   #$64, $d0(a2)
  1EB70  rts
loc_1EB72:
  1EB72  move.w   #$8, $ce(a2)
  1EB78  move.w   #$10, $d6(a2)
  1EB7E  cmpi.w   #$1, d3
  1EB82  bhi.b    loc_1EB88
  1EB84  move.b   $fc11.w, d1
loc_1EB88:
  1EB88  andi.w   #$2, d1
  1EB8C  add.w    d1, d1
  1EB8E  move.w   d1, $d2(a2)
  1EB92  move.w   #$14, d0
  1EB96  jsr      aleatorio_ate.l
  1EB9C  addi.w   #$f, d0
  1EBA0  move.w   d0, $d0(a2)
  1EBA4  rts
loc_1EBA6:
  1EBA6  move.w   #$9, $ce(a2)
  1EBAC  move.b   $fc(a2), d0
  1EBB0  jsr      aleatorio_mais_menos.l
  1EBB6  add.b    $fc(a2), d0
  1EBBA  move.w   d0, $d0(a2)
  1EBBE  rts

; ---- estado 02: morto_voando ----
; Ultimo golpe: grita (0x20A ou 0x20B; 0x217 em alguns), voa para tras e quica no chao. No fim vai para 03. Este inimigo usa versao propria da rotina.
loc_1F37C:
  1F37C  clr.w    $80(a2)
  1F380  move.w   #$0, d1
  1F384  jsr      soma_pontos.l
  1F38A  bset.b   #$1, $de(a2)
  1F390  bne.b    loc_1F3B4
  1F392  move.l   #$20b, d0
  1F398  moveq    #$0, d1
  1F39A  jsr      som_toca.l
  1F3A0  moveq    #$1, d0
  1F3A2  moveq    #$0, d1
  1F3A4  jsr      som_toca.l
  1F3AA  st.b     $fcc9.w
  1F3AE  jsr      mata_todos_os_inimigos.l
loc_1F3B4:
  1F3B4  tst.b    $4a(a2)
  1F3B8  beq.w    loc_1F3C2
  1F3BC  subq.b   #$1, $4a(a2)
  1F3C0  rts
loc_1F3C2:
  1F3C2  btst.b   #$2, $48(a2)
  1F3C8  bne.w    loc_1F440
  1F3CC  move.w   $92(a2), d0
  1F3D0  asr.w    #$1, d0
  1F3D2  btst.b   #$0, $f(a2)
  1F3D8  beq.b    loc_1F3E0
  1F3DA  sub.w    d0, $40(a2)
  1F3DE  bra.b    loc_1F3E4
loc_1F3E0:
  1F3E0  add.w    d0, $40(a2)
loc_1F3E4:
  1F3E4  move.l   $2e(a2), d0
  1F3E8  add.l    d0, $5e(a2)
  1F3EC  addi.l   #$2000, $2e(a2)
  1F3F4  bmi.b    loc_1F3FC
  1F3F6  tst.w    $5e(a2)
  1F3FA  bpl.b    loc_1F402
loc_1F3FC:
  1F3FC  bsr.w    rotina_1F544
  1F400  rts
loc_1F402:
  1F402  jsr      rotina_0EADE.l
  1F408  bset.b   #$3, $49(a2)
  1F40E  move.w   #$1509, $6c(a2)
  1F414  asr.w    $92(a2)
  1F418  bset.b   #$2, $48(a2)
  1F41E  clr.l    $44(a2)
  1F422  move.l   #$ffffffff, $5e(a2)
  1F42A  move.l   #$ffff4000, $2e(a2)
  1F432  andi.w   #$1, $e(a2)
  1F438  ori.w    #$16, $e(a2)
  1F43E  rts
loc_1F440:
  1F440  tst.w    $5e(a2)
  1F444  bpl.b    loc_1F470
  1F446  move.w   $92(a2), d0
  1F44A  asr.w    #$1, d0
  1F44C  btst.b   #$0, $f(a2)
  1F452  beq.b    loc_1F45A
  1F454  sub.w    d0, $40(a2)
  1F458  bra.b    loc_1F45E
loc_1F45A:
  1F45A  add.w    d0, $40(a2)
loc_1F45E:
  1F45E  move.l   $2e(a2), d0
  1F462  add.l    d0, $5e(a2)
  1F466  addi.l   #$2000, $2e(a2)
  1F46E  bmi.b    loc_1F49A
loc_1F470:
  1F470  tst.w    $5e(a2)
  1F474  bmi.b    loc_1F49A
  1F476  jsr      rotina_0EF62.l
  1F47C  clr.l    $86(a2)
  1F480  clr.l    $8a(a2)
  1F484  sf.b     $49(a2)
  1F488  move.w   #$8, $0(a2)
  1F48E  andi.w   #$1, $e(a2)
  1F494  ori.w    #$1a, $e(a2)
loc_1F49A:
  1F49A  rts

; ---- estado 03: morto_piscando ----
; Deitado, pisca $3A quadros, soma os pontos e apaga o objeto. Este inimigo usa versao propria da rotina.
loc_1F49C:
  1F49C  moveq    #$1, d0
  1F49E  moveq    #$0, d1
  1F4A0  jsr      som_toca.l
  1F4A6  clr.w    $80(a2)
  1F4AA  btst.b   #$0, $1e(a2)
  1F4B0  bne.b    loc_1F4D8
  1F4B2  cmpi.w   #$3, $18(a2)
  1F4B8  bne.b    loc_1F4D6
  1F4BA  cmpi.w   #$1, $16(a2)
  1F4C0  bne.b    loc_1F4D6
  1F4C2  move.b   #$f, $fc4c.w
  1F4C8  move.l   #$426, d0
  1F4CE  moveq    #$0, d1
  1F4D0  jsr      som_toca.l
loc_1F4D6:
  1F4D6  rts
loc_1F4D8:
  1F4D8  movea.l  $aa(a2), a0
  1F4DC  exg.l    a0, a2
  1F4DE  jsr      apaga_elos.l
  1F4E4  clr.w    $0(a2)
  1F4E8  sf.b     $49(a2)
  1F4EC  sf.b     $1e(a2)
  1F4F0  exg.l    a0, a2
  1F4F2  clr.w    $0(a2)
  1F4F6  sf.b     $1e(a2)
  1F4FA  rts

; ---- estado 04: derrubado ----
; Voa para tras com gravidade, quica, fica deitado (16), levanta (18) e volta para 00 invencivel por alguns quadros ($50). Se perdeu toda a energia vai para 02. Este inimigo usa versao propria da rotina.
loc_1F4FC:
  1F4FC  btst.b   #$7, $48(a2)
  1F502  beq.w    loc_1F530
  1F506  move.w   $8e(a2), d0
  1F50A  beq.w    loc_1F530
  1F50E  clr.w    $8e(a2)
  1F512  sub.w    d0, $80(a2)
  1F516  bhi.w    loc_1F530
  1F51A  tst.w    $82(a2)
  1F51E  beq.b    loc_1F536
  1F520  subq.w   #$1, $82(a2)
  1F524  addi.w   #$68, $80(a2)
  1F52A  move.w   #$c, $90(a2)
loc_1F530:
  1F530  jmp      estado_derrubado.l
loc_1F536:
  1F536  sf.b     $49(a2)
  1F53A  move.w   #$6, $0(a2)
  1F540  bra.w    loc_1F37C
rotina_1F544:
  1F544  move.b   $fc11.w, d0
  1F548  andi.b   #$3, d0
  1F54C  beq.b    loc_1F550
  1F54E  rts
loc_1F550:
  1F550  move.w   #$c, d1
  1F554  lea.l    $a900.w, a1
  1F558  lea.l    $fa60.w, a0
loc_1F55C:
  1F55C  tst.w    $0(a0)
  1F560  bmi.b    loc_1F570
  1F562  lea.l    $20(a1), a1
  1F566  lea.l    $20(a0), a0
  1F56A  dbra     d1, loc_1F55C
  1F56E  rts
loc_1F570:
  1F570  movea.l  $aa(a2), a3
  1F574  move.l   $24(a2), $24(a3)
  1F57A  addq.w   #$1, $24(a3)
  1F57E  move.w   #$30, $c(a0)
  1F584  move.w   $b0(a2), $a(a0)
  1F58A  move.b   #$1c, $1e(a0)
  1F590  jsr      aleatorio.l
  1F596  andi.w   #$7, d0
  1F59A  addi.w   #$4a, d0
  1F59E  move.w   d0, $e(a0)
  1F5A2  move.w   #$2, $0(a0)
  1F5A8  move.w   #$78, $18(a1)
  1F5AE  moveq    #$0, d0
  1F5B0  jsr      aleatorio.l
  1F5B6  ext.l    d0
  1F5B8  asl.l    #$2, d0
  1F5BA  move.l   d0, $8(a1)
  1F5BE  moveq    #$0, d0
  1F5C0  jsr      aleatorio.l
  1F5C6  ext.l    d0
  1F5C8  asl.l    #$1, d0
  1F5CA  addi.l   #$10000, d0
  1F5D0  move.l   d0, $10(a1)
  1F5D4  move.l   $2e(a2), d0
  1F5D8  addi.l   #$fffec000, d0
  1F5DE  move.l   d0, $c(a1)
  1F5E2  move.l   $20(a2), $0(a1)
  1F5E8  move.l   $24(a2), $4(a1)
  1F5EE  move.l   $5e(a2), d0
  1F5F2  addi.l   #$ffba0000, d0
  1F5F8  move.l   d0, $14(a1)
  1F5FC  moveq    #$0, d0
  1F5FE  btst.b   #$0, $f(a2)
  1F604  beq.b    loc_1F60C
  1F606  neg.l    $8(a1)
  1F60A  neg.l    d0
loc_1F60C:
  1F60C  add.l    d0, $0(a1)
  1F610  move.l   $0(a1), $2(a0)
  1F616  move.l   $4(a1), $6(a0)
  1F61C  move.l   $14(a1), d0
  1F620  add.l    d0, $6(a0)
  1F624  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_1E6CC:
  1E6CC  btst.b   #$2, $de(a2)
  1E6D2  bne.w    loc_1E748
  1E6D6  lea.l    $1e842(pc), a6
  1E6DA  jsr      paleta_carrega_linha.l
  1E6E0  clr.w    d0
  1E6E2  move.b   $df(a2), d0
  1E6E6  cmpi.b   #$5, d0
  1E6EA  bls.b    loc_1E6F0
  1E6EC  move.b   #$5, d0
loc_1E6F0:
  1E6F0  lsl.w    #$5, d0
  1E6F2  lea.l    $1e782(pc), a0
  1E6F6  lea.l    (a0, d0.w), a0
  1E6FA  lea.l    $e0(a2), a1
  1E6FE  moveq    #$1f, d0
loc_1E700:
  1E700  move.b   (a0)+, (a1)+
  1E702  dbra     d0, loc_1E700
  1E706  clr.w    $c4(a2)
  1E70A  btst.b   #$7, $a10001.l
  1E712  beq.b    loc_1E71A
  1E714  move.w   #$20, $c4(a2)
loc_1E71A:
  1E71A  move.w   $ce(a2), d0
  1E71E  clr.w    $ce(a2)
  1E722  bset.b   #$3, $de(a2)
  1E728  bset.b   #$2, $de(a2)
  1E72E  bclr.b   #$7, $49(a2)
  1E734  andi.w   #$1, $e(a2)
  1E73A  ori.w    #$32, $e(a2)
  1E740  move.w   $c4(a2), d0
  1E744  add.w    d0, $e(a2)
loc_1E748:
  1E748  jsr      conta_efeitos_livres.l
  1E74E  cmpi.w   #$d, d0
  1E752  bcs.w    loc_1E780
  1E756  jsr      aloca_objeto.l
  1E75C  bcs.w    loc_1E780
  1E760  movea.l  a0, a3
  1E762  bsr.w    rotina_1E864
  1E766  move.w   #$18, $0(a2)
  1E76C  move.l   #$1100000, $5e(a2)
  1E774  addi.l   #$1100000, $6(a2)
  1E77C  bra.w    loc_1EBC0
loc_1E780:
  1E780  rts
  1E782  dc       0a0a 0f0a 1463 1e28 1e1e 2004 321e 085a 0a1e 2810 1e1e 1e04 1e1e 1e04 1000 0000
  1E7A2  dc       0a0a 0f0a 0f63 1e1e 1e1e 2204 3220 085e 141e 1e12 1e1e 2004 1e1e 2004 0c00 0000
  1E7C2  dc       050a 1405 1463 141e 141e 2404 3222 0860 1e14 1414 1e19 2204 1e1e 2204 0a00 0000
  1E7E2  dc       050a 1405 0f63 1414 1414 2604 3224 0862 2814 1416 1e14 2404 1e1e 2404 0600 0000
  1E802  dc       050a 1905 0a63 1414 1414 2804 3226 0863 3214 1418 1e14 2604 1e1e 2604 0200 0000
  1E822  dc       050a 1905 0a63 1414 1414 2c04 322a 0863 3214 1418 1e14 2804 1e1e 2804 0100 0000
  1E842  dc       200f 0ec8 0eee 0000 0026 026a 06ae 0022 0244 0466 0488 000e 0644 00ee 006e 0008
  1E862  dc       0a88
rotina_1E864:
  1E864  move.l   a3, $aa(a2)
  1E868  move.w   #$30, $c(a3)
  1E86E  sf.b     $1e(a3)
  1E872  move.w   #$2a, $0(a3)
  1E878  clr.l    $24(a3)
  1E87C  move.b   #$3, d2
  1E880  move.b   d2, $1f(a3)
  1E884  move.w   $a(a2), $b0(a2)
  1E88A  move.w   #$b, d1
  1E88E  lea.l    $fa60.w, a0
loc_1E892:
  1E892  move.w   #$ffff, $0(a0)
  1E898  sf.b     $1e(a0)
  1E89C  addq.b   #$1, d2
  1E89E  move.b   d2, $1f(a0)
  1E8A2  lea.l    $20(a0), a0
  1E8A6  dbra     d1, loc_1E892
  1E8AA  move.w   #$ffff, $0(a0)
  1E8B0  sf.b     $1e(a0)
  1E8B4  move.b   #$ff, $1f(a0)
  1E8BA  rts

; ---- estado 0B: no_trono ----
; Sentado no trono, assiste a tropa. Se nao ha jogador vivo, ri (0x230). Quando sobram 2 inimigos na ultima cena, chama Shiva (0C).
loc_1EBC0:
  1EBC0  bsr.w    rotina_1ECF8
  1EBC4  andi.w   #$1, $e(a2)
  1EBCA  ori.w    #$32, $e(a2)
  1EBD0  move.w   $c4(a2), d0
  1EBD4  add.w    d0, $e(a2)
  1EBD8  move.w   $fc44.w, d0
  1EBDC  movea.l  $fcd6.w, a0
  1EBE0  cmp.b    $1(a0), d0
  1EBE4  beq.w    loc_1EC4C
  1EBE8  movea.l  $fcd2.w, a0
  1EBEC  cmp.b    $1(a0), d0
  1EBF0  beq.w    loc_1EC4C
  1EBF4  jsr      conta_inimigos_vivos.l
  1EBFA  cmpi.b   #$2, d0
  1EBFE  bne.w    loc_1EC4C
  1EC02  cmpi.w   #$a, $fc44.w
  1EC08  beq.b    loc_1EC1A
  1EC0A  cmpi.w   #$100, $fc1e.w
  1EC10  bne.b    loc_1EC4C
  1EC12  st.b     $fc4a.w
  1EC16  bra.w    loc_1EC4C
loc_1EC1A:
  1EC1A  move.w   #$1a, $0(a2)
  1EC20  andi.w   #$1, $e(a2)
  1EC26  ori.w    #$34, $e(a2)
  1EC2C  move.w   $c4(a2), d0
  1EC30  add.w    d0, $e(a2)
  1EC34  move.l   #$232, d0
  1EC3A  moveq    #$0, d1
  1EC3C  jsr      som_toca.l
  1EC42  moveq    #$1, d0
  1EC44  moveq    #$0, d1
  1EC46  jsr      som_toca.l
loc_1EC4C:
  1EC4C  bset.b   #$4, $de(a2)
  1EC52  rts

; ---- estado 0C: chama_shiva ----
; Estala os dedos (0x232), avisa Shiva somando 1 ao $CE dele e troca a musica para 0x10E.
loc_1EC54:
  1EC54  btst.b   #$0, $1e(a2)
  1EC5A  beq.w    loc_1EC8E
  1EC5E  lea.l    $f100.w, a0
  1EC62  addq.w   #$1, $ce(a0)
  1EC66  move.w   #$1c, $0(a2)
  1EC6C  andi.w   #$1, $e(a2)
  1EC72  ori.w    #$32, $e(a2)
  1EC78  move.w   $c4(a2), d0
  1EC7C  add.w    d0, $e(a2)
  1EC80  move.l   #$10e, d0
  1EC86  moveq    #$0, d1
  1EC88  jsr      som_toca.l
loc_1EC8E:
  1EC8E  bset.b   #$4, $de(a2)
  1EC94  rts

; ---- estado 0D: assiste_a_luta ----
; Assiste a luta com Shiva. Quando so resta ele, corta a musica e levanta (0E).
loc_1EC96:
  1EC96  bsr.w    rotina_1ECF8
  1EC9A  andi.w   #$1, $e(a2)
  1ECA0  ori.w    #$32, $e(a2)
  1ECA6  move.w   $c4(a2), d0
  1ECAA  add.w    d0, $e(a2)
  1ECAE  move.w   $fc44.w, d0
  1ECB2  movea.l  $fcd2.w, a0
  1ECB6  cmp.b    $1(a0), d0
  1ECBA  beq.w    loc_1ECF0
  1ECBE  jsr      conta_inimigos_vivos.l
  1ECC4  cmpi.b   #$1, d0
  1ECC8  bne.w    loc_1ECF0
  1ECCC  move.w   #$1e, $0(a2)
  1ECD2  andi.w   #$1, $e(a2)
  1ECD8  ori.w    #$38, $e(a2)
  1ECDE  move.w   $c4(a2), d0
  1ECE2  add.w    d0, $e(a2)
  1ECE6  moveq    #$1, d0
  1ECE8  moveq    #$0, d1
  1ECEA  jsr      som_toca.l
loc_1ECF0:
  1ECF0  bset.b   #$4, $de(a2)
  1ECF6  rts
rotina_1ECF8:
  1ECF8  jsr      jogador1_vivo.l
  1ECFE  bcc.w    loc_1ED5E
  1ED02  jsr      jogador2_vivo.l
  1ED08  bcc.w    loc_1ED5E
  1ED0C  move.w   $e(a2), d0
  1ED10  andi.w   #$fffe, d0
  1ED14  move.w   $c4(a2), d1
  1ED18  addi.w   #$36, d1
  1ED1C  cmp.w    d1, d0
  1ED1E  beq.b    loc_1ED3A
  1ED20  move.w   #$c, $18(a2)
  1ED26  andi.w   #$1, $e(a2)
  1ED2C  ori.w    #$36, $e(a2)
  1ED32  move.w   $c4(a2), d0
  1ED36  add.w    d0, $e(a2)
loc_1ED3A:
  1ED3A  cmpi.w   #$b, $18(a2)
  1ED40  bne.w    loc_1ED5C
  1ED44  cmpi.w   #$1, $16(a2)
  1ED4A  bne.w    loc_1ED5C
  1ED4E  move.l   #$230, d0
  1ED54  moveq    #$0, d1
  1ED56  jsr      som_toca.l
loc_1ED5C:
  1ED5C  addq.w   #$4, a7
loc_1ED5E:
  1ED5E  rts

; ---- estado 0E: levanta_do_trono ----
; Joga o charuto (cria 0F) e troca de lugar na memoria: vira o inimigo de $F100.
loc_1ED60:
  1ED60  tst.w    $c4(a2)
  1ED64  bne.b    loc_1ED76
  1ED66  cmpi.w   #$1, $16(a2)
  1ED6C  bne.b    loc_1ED76
  1ED6E  cmpi.w   #$3, $18(a2)
  1ED74  beq.b    loc_1EDE4
loc_1ED76:
  1ED76  btst.b   #$0, $1e(a2)
  1ED7C  beq.w    loc_1EDDC
  1ED80  lea.l    $f100.w, a0
  1ED84  move.l   a0, d0
  1ED86  move.l   a2, d2
  1ED88  move.w   #$7f, d1
loc_1ED8C:
  1ED8C  move.w   (a2)+, (a0)+
  1ED8E  dbra     d1, loc_1ED8C
  1ED92  movea.l  d0, a2
  1ED94  movea.l  d2, a0
  1ED96  move.b   #$9c, $1e(a2)
  1ED9C  clr.l    $5e(a2)
  1EDA0  addi.l   #$100000, $24(a2)
  1EDA8  move.l   $24(a2), $6(a2)
  1EDAE  bclr.b   #$4, $de(a2)
  1EDB4  move.w   #$550, $a(a2)
  1EDBA  move.w   #$22, $0(a2)
  1EDC0  andi.w   #$1, $e(a2)
  1EDC6  ori.w    #$4, $e(a2)
  1EDCC  exg.l    a0, a2
  1EDCE  clr.w    $0(a2)
  1EDD2  sf.b     $49(a2)
  1EDD6  sf.b     $1e(a2)
  1EDDA  rts
loc_1EDDC:
  1EDDC  bset.b   #$4, $de(a2)
  1EDE2  rts
loc_1EDE4:
  1EDE4  move.l   #$200000, d0
  1EDEA  move.l   #$ffad0000, d1
  1EDF0  move.w   #$3a, d2
  1EDF4  move.w   #$20, d3
  1EDF8  move.l   #$20000, d4
  1EDFE  move.l   #$20000, d5
  1EE04  bsr.w    rotina_1EE12
  1EE08  move.w   #$1, $3a(a0)
  1EE0E  bra.w    loc_1ED76
rotina_1EE12:
  1EE12  jsr      aloca_objeto.l
  1EE18  bcc.b    loc_1EE1C
  1EE1A  rts
loc_1EE1C:
  1EE1C  move.w   d3, $0(a0)
  1EE20  move.l   d4, $2a(a0)
  1EE24  move.l   d5, $2e(a0)
  1EE28  bsr.w    rotina_1EE56
  1EE2C  move.w   #$30, $c(a0)
  1EE32  move.w   $a(a2), $a(a0)
  1EE38  move.w   #$ffff, $10(a0)
  1EE3E  move.b   #$1c, $1e(a0)
  1EE44  sf.b     $49(a0)
  1EE48  sf.b     $48(a0)
  1EE4C  clr.l    $40(a0)
  1EE50  clr.l    $44(a0)
  1EE54  rts
rotina_1EE56:
  1EE56  move.l   $20(a2), $20(a0)
  1EE5C  move.l   $24(a2), $24(a0)
  1EE62  move.l   $20(a0), $2(a0)
  1EE68  move.l   $24(a0), $6(a0)
  1EE6E  btst.b   #$0, $f(a2)
  1EE74  beq.w    loc_1EE7E
  1EE78  neg.l    d0
  1EE7A  bset.b   #$0, d2
loc_1EE7E:
  1EE7E  move.l   d0, $5a(a0)
  1EE82  move.l   d1, $5e(a0)
  1EE86  move.w   d2, $e(a0)
  1EE8A  rts

; ---- estado 0F: charuto ----
; O charuto (3A): cai quicando, pisca e some.
loc_1EE8C:
  1EE8C  tst.l    $2a(a2)
  1EE90  beq.b    loc_1EECE
  1EE92  move.l   $2a(a2), $40(a2)
  1EE98  move.l   $2e(a2), d0
  1EE9C  addi.l   #$4000, $2e(a2)
  1EEA4  add.l    d0, $5e(a2)
  1EEA8  bmi.b    loc_1EEC0
  1EEAA  clr.l    $5e(a2)
  1EEAE  subq.w   #$1, $3a(a2)
  1EEB2  beq.b    loc_1EEC2
  1EEB4  move.l   $2e(a2), d0
  1EEB8  asr.l    #$2, d0
  1EEBA  neg.l    d0
  1EEBC  move.l   d0, $2e(a2)
loc_1EEC0:
  1EEC0  rts
loc_1EEC2:
  1EEC2  clr.l    $2a(a2)
  1EEC6  move.w   #$1e, $3a(a2)
  1EECC  rts
loc_1EECE:
  1EECE  subq.w   #$1, $3a(a2)
  1EED2  beq.b    loc_1EEDC
  1EED4  bchg.b   #$4, $1e(a2)
  1EEDA  rts
loc_1EEDC:
  1EEDC  clr.l    $40(a2)
  1EEE0  clr.l    $44(a2)
  1EEE4  clr.l    $5e(a2)
  1EEE8  clr.w    $0(a2)
  1EEEC  sf.b     $49(a2)
  1EEF0  sf.b     $1e(a2)
  1EEF4  rts

; ---- estado 10: pega_a_metralhadora ----
; Termina de levantar (04), fica atingivel, toca a musica 0x113.
loc_1EEF6:
  1EEF6  btst.b   #$0, $1e(a2)
  1EEFC  bne.b    loc_1EF00
  1EEFE  rts
loc_1EF00:
  1EF00  bclr.b   #$0, $de(a2)
  1EF06  bset.b   #$7, $49(a2)
  1EF0C  addq.l   #$2, $fcd2.w
  1EF10  move.l   #$113, d0
  1EF16  moveq    #$0, d1
  1EF18  jsr      som_toca.l
  1EF1E  move.w   #$2, $ce(a2)
  1EF24  move.b   $ee(a2), d0
  1EF28  jsr      aleatorio_mais_menos.l
  1EF2E  add.b    $ed(a2), d0
  1EF32  move.w   d0, $d6(a2)
  1EF36  move.b   $ec(a2), d0
  1EF3A  move.w   d0, $d0(a2)
  1EF3E  move.w   #$1e, $50(a2)
  1EF44  andi.w   #$1, $e(a2)
  1EF4A  ori.w    #$0, $e(a2)
  1EF50  move.w   #$2, $0(a2)
  1EF56  rts
loc_1EF58:
  1EF58  clr.w    $ce(a2)
  1EF5C  clr.w    $d0(a2)
  1EF60  andi.w   #$1, $e(a2)
  1EF66  ori.w    #$0, $e(a2)
  1EF6C  move.w   #$2, $0(a2)
  1EF72  rts

; ---- estado 11: rajada_reta ----
; Atira para a frente (1C). A cada 8 quadros cria uma bala (16) e uma capsula (14). Dura 32 quadros.
loc_1EF74:
  1EF74  jsr      recebe_golpe.l
  1EF7A  jsr      confere_agarrao.l
  1EF80  move.l   #$ffc80000, d0
  1EF86  move.l   #$ffc00000, d1
  1EF8C  move.w   #$3c, d5
  1EF90  bsr.w    rotina_1F0FE
  1EF94  move.l   #$ffffc000, d4
  1EF9A  moveq    #$ff, d5
  1EF9C  bsr.w    rotina_1F1D4
  1EFA0  subq.w   #$1, $d0(a2)
  1EFA4  bne.w    loc_1EFC8
  1EFA8  tst.w    $ce(a2)
  1EFAC  bne.w    loc_1EF58
  1EFB0  move.w   #$20, $d0(a2)
  1EFB6  move.w   #$26, $0(a2)
  1EFBC  andi.w   #$1, $e(a2)
  1EFC2  ori.w    #$1e, $e(a2)
loc_1EFC8:
  1EFC8  rts

; ---- estado 12: rajada_diagonal ----
; Atira em angulo intermediario (1E).
loc_1EFCA:
  1EFCA  jsr      recebe_golpe.l
  1EFD0  jsr      confere_agarrao.l
  1EFD6  move.l   #$ffd80000, d0
  1EFDC  move.l   #$ffd80000, d1
  1EFE2  move.w   #$3e, d5
  1EFE6  bsr.w    rotina_1F0FE
  1EFEA  move.l   #$ffff0000, d4
  1EFF0  moveq    #$ff, d5
  1EFF2  bsr.w    rotina_1F1D4
  1EFF6  subq.w   #$1, $d0(a2)
  1EFFA  bne.w    loc_1F03A
  1EFFE  tst.w    $ce(a2)
  1F002  bne.w    loc_1F022
  1F006  move.w   #$20, $d0(a2)
  1F00C  move.w   #$28, $0(a2)
  1F012  andi.w   #$1, $e(a2)
  1F018  ori.w    #$20, $e(a2)
  1F01E  bra.w    loc_1F03A
loc_1F022:
  1F022  move.w   #$18, $d0(a2)
  1F028  move.w   #$24, $0(a2)
  1F02E  andi.w   #$1, $e(a2)
  1F034  ori.w    #$1c, $e(a2)
loc_1F03A:
  1F03A  rts

; ---- estado 13: rajada_para_baixo ----
; Atira para o fundo/frente (20) e volta pelo caminho inverso: varre a tela em leque. O angulo anda na tabela de seno 0x1E646 (36 passos).
loc_1F03C:
  1F03C  jsr      recebe_golpe.l
  1F042  jsr      confere_agarrao.l
  1F048  move.l   #$fff90000, d0
  1F04E  move.l   #$ffc80000, d1
  1F054  move.w   #$40, d5
  1F058  bsr.w    rotina_1F0FE
  1F05C  move.l   #$fffe6000, d4
  1F062  moveq    #$1, d5
  1F064  bsr.w    rotina_1F1D4
  1F068  subq.w   #$1, $d0(a2)
  1F06C  bne.w    loc_1F0BC
  1F070  tst.w    $ce(a2)
  1F074  bne.w    loc_1F0A4
  1F078  addq.w   #$1, $ce(a2)
  1F07C  move.w   #$9, $c0(a2)
  1F082  move.w   #$ffff, $c2(a2)
  1F088  move.w   #$18, $d0(a2)
  1F08E  move.w   #$28, $0(a2)
  1F094  andi.w   #$1, $e(a2)
  1F09A  ori.w    #$20, $e(a2)
  1F0A0  bra.w    loc_1F0BC
loc_1F0A4:
  1F0A4  move.w   #$20, $d0(a2)
  1F0AA  move.w   #$26, $0(a2)
  1F0B0  andi.w   #$1, $e(a2)
  1F0B6  ori.w    #$1e, $e(a2)
loc_1F0BC:
  1F0BC  rts

; ---- estado 14: capsulas ----
; Atualiza ate 13 capsulas de bala que caem e quicam.
loc_1F0BE:
  1F0BE  movem.l  a2, -(a7)
  1F0C2  move.w   #$c, d1
  1F0C6  lea.l    $a900.w, a2
  1F0CA  lea.l    $fa60.w, a1
loc_1F0CE:
  1F0CE  move.w   $0(a1), d0
  1F0D2  bmi.b    loc_1F0EC
  1F0D4  cmpi.w   #$1, d0
  1F0D8  bne.b    loc_1F0E2
  1F0DA  bsr.w    rotina_1F2C4
  1F0DE  bra.w    loc_1F0EC
loc_1F0E2:
  1F0E2  cmpi.w   #$2, d0
  1F0E6  bne.b    loc_1F0EC
  1F0E8  bsr.w    rotina_1F2BA
loc_1F0EC:
  1F0EC  lea.l    $20(a2), a2
  1F0F0  lea.l    $20(a1), a1
  1F0F4  dbra     d1, loc_1F0CE
  1F0F8  movem.l  (a7)+, a2
  1F0FC  rts
rotina_1F0FE:
  1F0FE  move.w   $d0(a2), d2
  1F102  andi.b   #$7, d2
  1F106  beq.b    loc_1F10A
  1F108  rts
loc_1F10A:
  1F10A  move.w   $c0(a2), d2
  1F10E  move.w   $c2(a2), d3
  1F112  add.w    d3, $c0(a2)
  1F116  bpl.b    loc_1F11E
  1F118  addi.w   #$24, $c0(a2)
loc_1F11E:
  1F11E  moveq    #$0, d3
  1F120  moveq    #$0, d4
  1F122  lea.l    $1e64f(pc), a0
  1F126  move.b   (a0, d2.w), d3
  1F12A  lea.l    $1e646(pc), a0
  1F12E  move.b   (a0, d2.w), d4
  1F132  swap     d3
  1F134  swap     d4
  1F136  asr.l    #$2, d3
  1F138  asr.l    #$2, d4
  1F13A  jsr      aloca_objeto.l
  1F140  bcs.w    loc_1F15E
  1F144  move.l   d3, $2a(a0)
  1F148  move.l   d4, $2e(a0)
  1F14C  bsr.w    rotina_1F160
  1F150  move.l   #$444, d0
  1F156  moveq    #$0, d1
  1F158  jsr      som_toca.l
loc_1F15E:
  1F15E  rts
rotina_1F160:
  1F160  move.l   a2, $34(a0)
  1F164  move.w   #$30, $c(a0)
  1F16A  move.w   $b0(a2), $a(a0)
  1F170  move.b   #$1c, $1e(a0)
  1F176  add.l    $5e(a2), d1
  1F17A  jsr      posiciona_objeto_na_mao.l
  1F180  move.w   d5, d0
  1F182  jsr      define_sombra.l
  1F188  move.w   #$2c, $0(a0)
  1F18E  move.w   #$4, d0
  1F192  move.w   d0, $66(a0)
  1F196  move.w   d0, $68(a0)
  1F19A  move.w   d0, $6a(a0)
  1F19E  move.w   #$10, $28(a0)
  1F1A4  andi.w   #$fffe, $e(a0)
  1F1AA  btst.b   #$0, $f(a2)
  1F1B0  beq.b    loc_1F1BC
  1F1B2  neg.l    $2a(a0)
  1F1B6  ori.w    #$1, $e(a0)
loc_1F1BC:
  1F1BC  move.l   $5a(a0), d0
  1F1C0  clr.l    $5a(a0)
  1F1C4  add.l    d0, $20(a0)
  1F1C8  add.l    d0, $2(a0)
  1F1CC  move.b   #$28, $52(a0)
  1F1D2  rts
rotina_1F1D4:
  1F1D4  move.w   $d0(a2), d0
  1F1D8  andi.b   #$7, d0
  1F1DC  beq.b    loc_1F1E0
  1F1DE  rts
loc_1F1E0:
  1F1E0  move.w   #$c, d1
  1F1E4  lea.l    $a900.w, a1
  1F1E8  lea.l    $fa60.w, a0
loc_1F1EC:
  1F1EC  tst.w    $0(a0)
  1F1F0  bmi.b    loc_1F200
  1F1F2  lea.l    $20(a1), a1
  1F1F6  lea.l    $20(a0), a0
  1F1FA  dbra     d1, loc_1F1EC
  1F1FE  rts
loc_1F200:
  1F200  movea.l  $aa(a2), a3
  1F204  move.l   $24(a2), $24(a3)
  1F20A  add.w    d5, $24(a3)
  1F20E  move.w   #$30, $c(a0)
  1F214  move.w   $b0(a2), $a(a0)
  1F21A  move.b   #$1c, $1e(a0)
  1F220  jsr      aleatorio.l
  1F226  andi.w   #$7, d0
  1F22A  addi.w   #$4a, d0
  1F22E  move.w   d0, $e(a0)
  1F232  move.w   #$1, $0(a0)
  1F238  move.w   #$36, $18(a1)
  1F23E  jsr      aleatorio.l
  1F244  andi.l   #$3fff, d0
  1F24A  add.l    d4, d0
  1F24C  move.l   d0, $8(a1)
  1F250  jsr      aleatorio.l
  1F256  andi.l   #$1fff, d0
  1F25C  addi.l   #$fffec000, d0
  1F262  move.l   d0, $c(a1)
  1F266  jsr      aleatorio.l
  1F26C  andi.l   #$1fff, d0
  1F272  neg.l    d0
  1F274  move.l   d0, $10(a1)
  1F278  move.l   $20(a2), $0(a1)
  1F27E  move.l   $24(a2), $4(a1)
  1F284  move.l   #$ffc00000, $14(a1)
  1F28C  move.l   #$fff00000, d0
  1F292  btst.b   #$0, $f(a2)
  1F298  beq.b    loc_1F2A0
  1F29A  neg.l    $8(a1)
  1F29E  neg.l    d0
loc_1F2A0:
  1F2A0  add.l    d0, $0(a1)
  1F2A4  move.l   $0(a1), $2(a0)
  1F2AA  move.l   $4(a1), $6(a0)
  1F2B0  move.l   $14(a1), d0
  1F2B4  add.l    d0, $6(a0)
  1F2B8  rts
rotina_1F2BA:
  1F2BA  move.l   #$2000, d4
  1F2C0  bra.w    loc_1F2CA
rotina_1F2C4:
  1F2C4  move.l   #$5000, d4
loc_1F2CA:
  1F2CA  subq.w   #$1, $18(a2)
  1F2CE  beq.w    loc_1F334
  1F2D2  cmpi.w   #$14, $18(a2)
  1F2D8  bhi.b    loc_1F2E8
  1F2DA  btst.b   #$0, $fc11.w
  1F2E0  bne.b    loc_1F2E8
  1F2E2  bchg.b   #$4, $1e(a1)
loc_1F2E8:
  1F2E8  move.l   $8(a2), d0
  1F2EC  add.l    d0, $0(a2)
  1F2F0  move.l   $10(a2), d0
  1F2F4  add.l    d0, $4(a2)
  1F2F8  move.l   $c(a2), d0
  1F2FC  add.l    d4, $c(a2)
  1F300  add.l    d0, $14(a2)
  1F304  bmi.w    loc_1F31E
  1F308  clr.l    $14(a2)
  1F30C  asr.l    #$2, d0
  1F30E  neg.l    d0
  1F310  move.l   d0, $c(a2)
  1F314  move.l   $8(a2), d0
  1F318  asr.l    #$1, d0
  1F31A  move.l   d0, $8(a2)
loc_1F31E:
  1F31E  move.l   $0(a2), $2(a1)
  1F324  move.l   $4(a2), $6(a1)
  1F32A  move.l   $14(a2), d0
  1F32E  add.l    d0, $6(a1)
  1F332  rts
loc_1F334:
  1F334  move.w   #$ffff, $0(a1)
  1F33A  sf.b     $1e(a1)
  1F33E  rts

; ---- estado 15: bala ----
; Bala: anda reto 40 quadros, dano 0x10; some ao acertar.
loc_1F340:
  1F340  clr.b    $4a(a2)
  1F344  jsr      golpe_de_projetil.l
  1F34A  tst.b    $4a(a2)
  1F34E  bne.w    loc_1F36A
  1F352  move.l   $2a(a2), d0
  1F356  sub.l    d0, $20(a2)
  1F35A  move.l   $2e(a2), d0
  1F35E  add.l    d0, $24(a2)
  1F362  subq.b   #$1, $52(a2)
  1F366  beq.b    loc_1F36A
  1F368  rts
loc_1F36A:
  1F36A  clr.l    $5e(a2)
  1F36E  clr.w    $0(a2)
  1F372  sf.b     $49(a2)
  1F376  sf.b     $1e(a2)
  1F37A  rts
