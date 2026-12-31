; Jet (mochila a jato) (tipo 20) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_voa ----
; Jet, nunca pisa no chao. Flutua com oscilacao (0x1A060), circunda o alvo e escolhe mergulho (0E), rasante (11) ou agarrao (13).
loc_19CE8:
  19CE8  move.b   #$14, $c5(a2)
  19CEE  jsr      recebe_golpe.l
  19CF4  jsr      confere_agarrao.l
  19CFA  jsr      alvo_vulneravel_mais_proximo.l
  19D00  bcs.w    loc_19D3A
  19D04  jsr      vira_para_o_alvo.l
loc_19D0A:
  19D0A  move.w   $ce(a2), d4
  19D0E  add.w    d4, d4
  19D10  lea.l    $19d18(pc, d4.w), a1
  19D14  adda.w   (a1), a1
  19D16  jmp      (a1)
  19D18  dc       0056 00e6 00d6 008c 0078 00a4 00b8 0006 010e 0118
  19D2C  jsr      tatica_5_foge.l
  19D32  jsr      alvo_mais_proximo.l
  19D38  bra.b    loc_19D0A
loc_19D3A:
  19D3A  jsr      alvo_mais_proximo.l
  19D40  bcs.w    loc_19D6E
  19D44  jsr      vira_para_o_alvo.l
  19D4A  move.w   #$2, $d0(a2)
  19D50  move.w   #$80, d0
  19D54  jsr      direcao_mantendo_distancia.l
  19D5A  bcs.b    loc_19D6E
  19D5C  tst.w    d0
  19D5E  bmi.b    loc_19D6E
  19D60  move.w   d0, $d2(a2)
  19D64  move.w   #$c, $d6(a2)
  19D6A  bra.w    loc_19E36
loc_19D6E:
  19D6E  andi.w   #$1, $e(a2)
  19D74  ori.w    #$0, $e(a2)
  19D7A  move.l   #$0, $44(a2)
  19D82  move.l   #$0, $40(a2)
  19D8A  bsr.w    jet_flutua
loc_19D8E:
  19D8E  subq.w   #$1, $d0(a2)
  19D92  bmi.w    loc_19E64
  19D96  rts
  19D98  move.w   $d4(a2), d0
  19D9C  jsr      direcao_circundando.l
  19DA2  move.w   d0, $d2(a2)
  19DA6  bra.w    loc_19E00
  19DAA  move.w   $d4(a2), d0
  19DAE  jsr      direcao_mantendo_distancia.l
  19DB4  bcs.w    loc_19D6E
  19DB8  tst.w    d0
  19DBA  bmi.w    loc_19D6E
  19DBE  move.w   d0, $d2(a2)
  19DC2  bra.w    loc_19E00
  19DC6  jsr      direcao_para_o_alvo.l
  19DCC  bcs.w    loc_19D6E
  19DD0  bchg.b   #$2, d0
  19DD4  move.w   d0, $d2(a2)
  19DD8  bra.w    loc_19E36
  19DDC  jsr      direcao_para_o_alvo.l
  19DE2  bcs.w    loc_19D6E
  19DE6  add.w    $d4(a2), d0
  19DEA  move.w   d0, $d2(a2)
  19DEE  bra.w    loc_19E36
  19DF2  jsr      direcao_para_o_alvo.l
  19DF8  bcs.w    loc_19D6E
  19DFC  move.w   d0, $d2(a2)
loc_19E00:
  19E00  jsr      aleatorio.l
  19E06  cmpi.b   #$a0, d0
  19E0A  bhi.w    loc_19E36
  19E0E  btst.b   #$7, $49(a0)
  19E14  beq.w    loc_19E36
  19E18  bsr.w    fora_da_tela
  19E1C  bcs.w    loc_19E36
  19E20  tst.w    $5e(a2)
  19E24  beq.b    loc_19E36
  19E26  cmpi.w   #$7, d3
  19E2A  bhi.w    loc_19E36
  19E2E  cmpi.w   #$c8, d2
  19E32  bcs.w    loc_19E64
loc_19E36:
  19E36  bsr.w    rotina_19FAE
  19E3A  bsr.w    jet_flutua
  19E3E  bra.w    loc_19D8E
  19E42  subq.w   #$1, $d0(a2)
  19E46  bpl.b    loc_19E62
  19E48  clr.w    $ce(a2)
  19E4C  clr.w    $d0(a2)
  19E50  move.w   #$16, $0(a2)
  19E56  andi.w   #$1, $e(a2)
  19E5C  ori.w    #$34, $e(a2)
loc_19E62:
  19E62  rts
loc_19E64:
  19E64  bsr.w    fora_da_tela
  19E68  bcc.b    loc_19E70
  19E6A  jmp      tatica_4_circunda.l
loc_19E70:
  19E70  jsr      alvo_vulneravel_mais_proximo.l
  19E76  bcc.b    loc_19E7E
  19E78  jmp      tatica_0_parado.l
loc_19E7E:
  19E7E  cmpi.w   #$b8, d0
  19E82  bls.b    loc_19E8A
  19E84  jmp      tatica_6_aproxima.l
loc_19E8A:
  19E8A  cmpi.b   #$1, $df(a2)
  19E90  bcs.w    loc_19E9C
  19E94  cmpi.w   #$10, d0
  19E98  bcs.w    loc_19F8A
loc_19E9C:
  19E9C  cmpi.w   #$7, d3
  19EA0  bhi.b    loc_19ECE
  19EA2  btst.b   #$7, $49(a0)
  19EA8  beq.b    loc_19ECE
  19EAA  cmpi.b   #$1, $df(a2)
  19EB0  bcs.w    loc_19EBC
  19EB4  cmpi.w   #$18, d2
  19EB8  bcs.w    loc_19F8A
loc_19EBC:
  19EBC  tst.w    $5e(a2)
  19EC0  beq.b    loc_19ECE
  19EC2  cmpi.w   #$c8, d2
  19EC6  bcs.w    loc_19F0A
  19ECA  bra.w    loc_19ED6
loc_19ECE:
  19ECE  jsr      sorteia_tatica.l
  19ED4  rts
loc_19ED6:
  19ED6  move.w   #$8, $ce(a2)
  19EDC  move.w   #$10, $d6(a2)
  19EE2  cmpi.w   #$1, d3
  19EE6  bhi.b    loc_19EEC
  19EE8  move.b   $fc11.w, d1
loc_19EEC:
  19EEC  andi.w   #$2, d1
  19EF0  add.w    d1, d1
  19EF2  move.w   d1, $d2(a2)
  19EF6  move.w   #$14, d0
  19EFA  jsr      aleatorio_ate.l
  19F00  addi.w   #$f, d0
  19F04  move.w   d0, $d0(a2)
  19F08  rts
loc_19F0A:
  19F0A  move.w   d1, d4
  19F0C  andi.w   #$fffe, $e(a2)
  19F12  andi.w   #$1, d4
  19F16  or.w     d4, $e(a2)
  19F1A  cmpi.w   #$64, d2
  19F1E  bhi.w    loc_19F66
  19F22  cmpi.b   #$1, $df(a2)
  19F28  bcs.w    loc_19ED6
  19F2C  clr.w    $ce(a2)
  19F30  move.w   #$1e, $d0(a2)
  19F36  addi.w   #$20, d2
  19F3A  swap     d2
  19F3C  clr.w    d2
  19F3E  neg.l    d2
  19F40  move.l   d2, $aa(a2)
  19F44  tst.w    $5e(a2)
  19F48  bmi.b    loc_19F52
  19F4A  move.l   #$ffffffff, $5e(a2)
loc_19F52:
  19F52  andi.w   #$1, $e(a2)
  19F58  ori.w    #$6, $e(a2)
  19F5E  move.w   #$1e, $0(a2)
  19F64  rts
loc_19F66:
  19F66  clr.w    $ce(a2)
  19F6A  clr.w    $d0(a2)
  19F6E  move.l   #$10000, $2e(a2)
  19F76  andi.w   #$1, $e(a2)
  19F7C  ori.w    #$1e, $e(a2)
  19F82  move.w   #$24, $0(a2)
  19F88  rts
loc_19F8A:
  19F8A  clr.w    $ce(a2)
  19F8E  clr.w    $d0(a2)
  19F92  move.l   #$8000, $2e(a2)
  19F9A  andi.w   #$1, $e(a2)
  19FA0  ori.w    #$1e, $e(a2)
  19FA6  move.w   #$28, $0(a2)
  19FAC  rts
rotina_19FAE:
  19FAE  move.w   $d2(a2), d0
  19FB2  moveq    #$0, d2
  19FB4  move.w   $d6(a2), d2
  19FB8  swap     d2
  19FBA  asr.l    #$4, d2
  19FBC  andi.w   #$7, d0
  19FC0  add.w    d0, d0
  19FC2  moveq    #$0, d1
  19FC4  cmp.b    $1a030(pc, d0.w), d1
  19FC8  beq.w    loc_19FDA
  19FCC  bmi.w    loc_19FD8
  19FD0  move.l   d2, d1
  19FD2  neg.l    d1
  19FD4  bra.w    loc_19FDA
loc_19FD8:
  19FD8  move.l   d2, d1
loc_19FDA:
  19FDA  move.l   d1, $44(a2)
  19FDE  moveq    #$0, d1
  19FE0  cmp.b    $1a031(pc, d0.w), d1
  19FE4  beq.w    loc_19FF6
  19FE8  bmi.w    loc_19FF4
  19FEC  move.l   d2, d1
  19FEE  neg.l    d1
  19FF0  bra.w    loc_19FF6
loc_19FF4:
  19FF4  move.l   d2, d1
loc_19FF6:
  19FF6  move.l   d1, $40(a2)
  19FFA  move.w   $e(a2), d1
  19FFE  andi.w   #$1, d1
  1A002  add.w    d1, d0
  1A004  lsl.w    #$1, d0
  1A006  or.w     $1a040(pc, d0.w), d1
  1A00A  move.w   d1, $e(a2)
  1A00E  movea.l  $20(a2), a4
  1A012  movea.l  $24(a2), a5
  1A016  jsr      limites_do_cenario.l
  1A01C  cmpa.l   $20(a2), a4
  1A020  bne.b    loc_1A02E
  1A022  cmpa.l   $24(a2), a5
  1A026  bne.b    loc_1A02E
  1A028  move.w   #$1, $d4(a2)
loc_1A02E:
  1A02E  rts
  1A030  dc       ff00 ff01 0001 0101 0100 01ff 00ff ffff 0000 0000 0006 0002 0006 0002 0006 0002
  1A050  dc       0000 0000 0002 0006 0002 0006 0002 0006
jet_flutua:
  1A060  move.w   $5e(a2), d1
  1A064  move.w   $fc(a2), d0
  1A068  neg.w    d0
  1A06A  cmp.w    d0, d1
  1A06C  bgt.b    loc_1A0AE
  1A06E  move.w   $fe(a2), d0
  1A072  neg.w    d0
  1A074  cmp.w    d0, d1
  1A076  blt.b    loc_1A0A2
  1A078  move.l   $c0(a2), d0
  1A07C  bmi.b    loc_1A088
  1A07E  subi.l   #$1e85, d0
  1A084  bra.w    loc_1A08E
loc_1A088:
  1A088  addi.l   #$2000, d0
loc_1A08E:
  1A08E  cmpi.l   #$2000, d0
  1A094  bhi.b    loc_1A09A
  1A096  lsl.l    #$4, d0
  1A098  neg.l    d0
loc_1A09A:
  1A09A  move.l   d0, $c0(a2)
  1A09E  bra.w    loc_1A0B6
loc_1A0A2:
  1A0A2  addi.l   #$2000, $c0(a2)
  1A0AA  bra.w    loc_1A0B6
loc_1A0AE:
  1A0AE  subi.l   #$2000, $c0(a2)
loc_1A0B6:
  1A0B6  move.l   $c0(a2), d0
  1A0BA  add.l    d0, $5e(a2)
  1A0BE  bmi.b    loc_1A0C4
  1A0C0  clr.l    $5e(a2)
loc_1A0C4:
  1A0C4  rts

; ---- estado 04: derrubado ----
; Voa para tras com gravidade, quica, fica deitado (16), levanta (18) e volta para 00 invencivel por alguns quadros ($50). Se perdeu toda a energia vai para 02. Este inimigo usa versao propria da rotina.
loc_1A0C6:
  1A0C6  tst.b    $4a(a2)
  1A0CA  beq.b    loc_1A0D2
  1A0CC  subq.b   #$1, $4a(a2)
  1A0D0  rts
loc_1A0D2:
  1A0D2  btst.b   #$2, $48(a2)
  1A0D8  bne.w    loc_1A1E0
  1A0DC  btst.b   #$3, $48(a2)
  1A0E2  bne.w    loc_1A23A
  1A0E6  andi.w   #$1, $e(a2)
  1A0EC  ori.w    #$1a, $e(a2)
  1A0F2  move.w   $92(a2), d0
  1A0F6  btst.b   #$0, $f(a2)
  1A0FC  beq.b    loc_1A104
  1A0FE  sub.w    d0, $40(a2)
  1A102  bra.b    loc_1A108
loc_1A104:
  1A104  add.w    d0, $40(a2)
loc_1A108:
  1A108  move.l   $2e(a2), d0
  1A10C  add.l    d0, $5e(a2)
  1A110  addi.l   #$4000, $2e(a2)
  1A118  cmpi.l   #$44000, $2e(a2)
  1A120  bgt.b    loc_1A138
  1A122  tst.w    $5e(a2)
  1A126  bpl.b    loc_1A15E
  1A128  btst.b   #$7, $48(a2)
  1A12E  beq.b    loc_1A136
  1A130  jmp      golpe_do_corpo_arremessado.l
loc_1A136:
  1A136  rts
loc_1A138:
  1A138  move.w   #$1, $16(a2)
  1A13E  move.w   #$18, $0(a2)
  1A144  bclr.b   #$4, $49(a2)
  1A14A  bclr.b   #$7, $48(a2)
  1A150  bset.b   #$7, $49(a2)
  1A156  move.w   #$32, $50(a2)
  1A15C  rts
loc_1A15E:
  1A15E  bclr.b   #$4, $49(a2)
  1A164  bclr.b   #$7, $48(a2)
  1A16A  bne.b    loc_1A176
  1A16C  jsr      rotina_0EADE.l
  1A172  bra.w    loc_1A1A8
loc_1A176:
  1A176  jsr      rotina_0EAEA.l
  1A17C  move.w   $8e(a2), d0
  1A180  sub.w    d0, $80(a2)
  1A184  bhi.b    loc_1A1A8
  1A186  tst.w    $82(a2)
  1A18A  beq.b    loc_1A19E
  1A18C  subq.w   #$1, $82(a2)
  1A190  addi.w   #$68, $80(a2)
  1A196  move.w   #$c, $90(a2)
  1A19C  bra.b    loc_1A1A8
loc_1A19E:
  1A19E  sf.b     $49(a2)
  1A1A2  move.w   #$6, $0(a2)
loc_1A1A8:
  1A1A8  bset.b   #$3, $49(a2)
  1A1AE  move.w   #$1509, $6c(a2)
  1A1B4  asr.w    $92(a2)
  1A1B8  bset.b   #$2, $48(a2)
  1A1BE  clr.l    $44(a2)
  1A1C2  move.l   #$ffffffff, $5e(a2)
  1A1CA  andi.w   #$1, $e(a2)
  1A1D0  ori.w    #$16, $e(a2)
  1A1D6  move.l   #$fffe4000, $2e(a2)
  1A1DE  rts
loc_1A1E0:
  1A1E0  tst.w    $5e(a2)
  1A1E4  bpl.b    loc_1A214
  1A1E6  move.w   $92(a2), d0
  1A1EA  btst.b   #$0, $f(a2)
  1A1F0  beq.b    loc_1A1F8
  1A1F2  sub.w    d0, $40(a2)
  1A1F6  bra.b    loc_1A1FC
loc_1A1F8:
  1A1F8  add.w    d0, $40(a2)
loc_1A1FC:
  1A1FC  move.l   $2e(a2), d0
  1A200  add.l    d0, $5e(a2)
  1A204  addi.l   #$4000, $2e(a2)
  1A20C  bmi.b    loc_1A238
  1A20E  tst.w    $5e(a2)
  1A212  bmi.b    loc_1A238
loc_1A214:
  1A214  clr.l    $5e(a2)
  1A218  btst.b   #$0, $1e(a2)
  1A21E  beq.b    loc_1A238
  1A220  andi.w   #$1, $e(a2)
  1A226  ori.w    #$18, $e(a2)
  1A22C  bclr.b   #$2, $48(a2)
  1A232  bset.b   #$3, $48(a2)
loc_1A238:
  1A238  rts
loc_1A23A:
  1A23A  btst.b   #$0, $1e(a2)
  1A240  beq.b    loc_1A26C
  1A242  andi.w   #$1, $e(a2)
  1A248  ori.w    #$0, $e(a2)
  1A24E  move.w   #$2, $0(a2)
  1A254  bclr.b   #$4, $49(a2)
  1A25A  bset.b   #$7, $49(a2)
  1A260  bclr.b   #$3, $48(a2)
  1A266  move.w   #$1e, $50(a2)
loc_1A26C:
  1A26C  rts

; ---- estado 06: agarrado_por_tras ----
; Igual a 05, com o jogador as costas (0E). Este inimigo usa versao propria da rotina.
loc_1A798:
  1A798  btst.b   #$7, $48(a2)
  1A79E  beq.b    loc_1A7CA
  1A7A0  move.w   #$12, $0(a2)
  1A7A6  sf.b     $4a(a2)
  1A7AA  movea.l  $8a(a2), a3
  1A7AE  move.w   $c(a3), d2
  1A7B2  move.w   $1a7c2(pc, d2.w), d0
  1A7B6  andi.w   #$1, $e(a2)
  1A7BC  or.w     d0, $e(a2)
  1A7C0  rts
  1A7C2  dc       0028 0026 0028 0026
loc_1A7CA:
  1A7CA  movea.l  $8a(a2), a3
  1A7CE  btst.b   #$5, $49(a3)
  1A7D4  beq.w    loc_1A840
  1A7D8  jsr      recebe_golpe.l
  1A7DE  cmpi.w   #$1c, $0(a3)
  1A7E4  bne.b    loc_1A7EC
  1A7E6  subq.b   #$1, $c5(a2)
  1A7EA  bmi.b    loc_1A7EE
loc_1A7EC:
  1A7EC  rts
loc_1A7EE:
  1A7EE  movea.l  $8a(a2), a3
  1A7F2  move.w   #$a, $50(a2)
  1A7F8  bclr.b   #$4, $49(a2)
  1A7FE  bclr.b   #$5, $49(a3)
  1A804  move.w   #$fff0, $5e(a3)
  1A80A  move.w   #$10, $40(a3)
  1A810  btst.b   #$0, $f(a3)
  1A816  beq.b    loc_1A81C
  1A818  neg.l    $40(a3)
loc_1A81C:
  1A81C  move.l   #$10000, $2a(a2)
  1A824  move.l   #$ffff8000, $2e(a2)
  1A82C  andi.w   #$1, $e(a2)
  1A832  ori.w    #$32, $e(a2)
  1A838  move.w   #$30, $0(a2)
  1A83E  rts
loc_1A840:
  1A840  clr.w    $ce(a2)
  1A844  clr.w    $d0(a2)
  1A848  bset.b   #$7, $49(a2)
  1A84E  bclr.b   #$4, $49(a2)
  1A854  bclr.b   #$5, $49(a2)
  1A85A  andi.w   #$1, $e(a2)
  1A860  ori.w    #$0, $e(a2)
  1A866  move.w   #$2, $0(a2)
  1A86C  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_19A2C:
  19A2C  move.b   #$1c, $1e(a2)
  19A32  bset.b   #$3, $de(a2)
  19A38  clr.w    d0
  19A3A  move.b   $df(a2), d0
  19A3E  cmpi.b   #$9, d0
  19A42  bls.b    loc_19A48
  19A44  move.b   #$9, d0
loc_19A48:
  19A48  lsl.w    #$5, d0
  19A4A  lea.l    $19aa0(pc, d0.w), a0
  19A4E  lea.l    $e0(a2), a1
  19A52  moveq    #$1f, d0
loc_19A54:
  19A54  move.b   (a0)+, (a1)+
  19A56  dbra     d0, loc_19A54
  19A5A  clr.l    $c0(a2)
  19A5E  sf.b     $c4(a2)
  19A62  move.l   #$ffe00000, $5e(a2)
  19A6A  move.w   $ce(a2), d0
  19A6E  clr.w    $ce(a2)
  19A72  tst.b    d0
  19A74  beq.w    loc_19A84
  19A78  subq.b   #$1, d0
  19A7A  beq.w    loc_19C3E
  19A7E  subq.b   #$1, d0
  19A80  beq.w    loc_19BE0
loc_19A84:
  19A84  bclr.b   #$0, $de(a2)
  19A8A  move.w   #$2, $0(a2)
  19A90  andi.w   #$1, $e(a2)
  19A96  ori.w    #$0, $e(a2)
  19A9C  bra.w    loc_19CE8
  19AA0  dc       2814 0a14 6300 1e1e 1e1e 0804 320a 0444 1e1e 320a 3228 0a04 1e1e 0804 0014 0018
  19AC0  dc       1e1e 0a14 6300 1e1e 1e1e 0a06 320c 064e 1e1e 320c 3c28 0c06 1e1e 0a04 0016 001a
  19AE0  dc       1428 0a14 6300 1e1e 1e1e 0e09 3216 0862 1e1e 3210 4628 1006 1e1e 1004 0024 0028
  19B00  dc       141e 1414 6300 1e1e 1e1e 0f09 3218 0860 281e 3210 4628 1206 1e1e 1204 002a 002e
  19B20  dc       141e 140f 6300 1e1e 1e1e 1009 321a 085e 321e 3210 3c32 1406 1e1e 1404 002c 0030
  19B40  dc       141e 140f 6300 1e1e 1e1e 1109 321c 085a 321e 3212 3c32 1605 1e1e 1604 002e 0032
  19B60  dc       1428 140a 6300 1e1e 141e 1209 321e 0856 3c1e 3212 323c 1805 1e1e 1804 0030 0034
  19B80  dc       141e 1e0a 6300 1e1e 141e 1309 3220 0854 3c14 3212 323c 1a05 1e1e 1a04 0032 0036
  19BA0  dc       1414 280a 6300 1e1e 141e 1409 3222 0852 4614 3214 2846 1c04 1e1e 1c04 0034 0038
  19BC0  dc       140a 320a 6300 1e1e 141e 1509 3224 0850 4614 3214 2846 1e04 1e1e 1e04 0036 003a
loc_19BE0:
  19BE0  lea.l    $19cc6(pc), a6
  19BE4  jsr      paleta_carrega_linha.l
  19BEA  andi.w   #$9fff, $a(a2)
  19BF0  ori.w    #$a000, $a(a2)
  19BF6  bset.b   #$3, $de(a2)
  19BFC  bset.b   #$2, $de(a2)
  19C02  bclr.b   #$7, $49(a2)
  19C08  move.w   #$34, $0(a2)
  19C0E  andi.w   #$1, $e(a2)
  19C14  ori.w    #$0, $e(a2)
  19C1A  move.l   #$4c00000, $20(a2)
  19C22  move.l   #$980000, $24(a2)
  19C2A  move.l   #$900000, $5e(a2)
  19C32  move.l   #$ffff8000, $2e(a2)
  19C3A  bra.w    loc_1A8CC
loc_19C3E:
  19C3E  lea.l    $19cc6(pc), a6
  19C42  jsr      paleta_carrega_linha.l
  19C48  andi.w   #$9fff, $a(a2)
  19C4E  ori.w    #$a000, $a(a2)
  19C54  bset.b   #$3, $de(a2)
  19C5A  bset.b   #$2, $de(a2)
  19C60  bclr.b   #$7, $49(a2)
  19C66  move.w   #$36, $0(a2)
  19C6C  andi.w   #$1, $e(a2)
  19C72  ori.w    #$34, $e(a2)
  19C78  move.w   $fc22.w, d0
  19C7C  neg.w    d0
  19C7E  ext.l    d0
  19C80  swap     d0
  19C82  addi.l   #$ffc00000, d0
  19C88  move.l   d0, $20(a2)
  19C8C  move.l   #$60000, $2a(a2)
  19C94  bset.b   #$0, $f(a2)
  19C9A  move.l   #$c00000, $24(a2)
  19CA2  move.l   #$ff980000, $5e(a2)
  19CAA  move.l   #$43b, d0
  19CB0  moveq    #$0, d1
  19CB2  jsr      som_toca.l
  19CB8  moveq    #$1, d0
  19CBA  moveq    #$0, d1
  19CBC  jsr      som_toca.l
  19CC2  bra.w    loc_1A904
  19CC6  dc       200f 0000 0eee 0222 06ae 026a 0046 004e 002a 0acc 0688 0244 0caa 0866 00ee 008e
  19CE6  dc       0000

; ---- estado 0A: rasante ----
; Voa deitado em linha reta (34) acelerando 0,25 px/quadro, por 40 quadros ou ate sair da tela.
loc_1A4A8:
  1A4A8  jsr      recebe_golpe.l
  1A4AE  jsr      confere_agarrao.l
  1A4B4  tst.b    $4a(a2)
  1A4B8  beq.b    loc_1A4C0
  1A4BA  subq.b   #$1, $4a(a2)
  1A4BE  rts
loc_1A4C0:
  1A4C0  addi.l   #$ffffe000, $5e(a2)
  1A4C8  move.l   $2a(a2), $40(a2)
  1A4CE  addi.l   #$4000, $2a(a2)
  1A4D6  btst.b   #$0, $f(a2)
  1A4DC  bne.b    loc_1A4E2
  1A4DE  neg.l    $40(a2)
loc_1A4E2:
  1A4E2  jsr      aplica_golpe.l
  1A4E8  subq.w   #$1, $d0(a2)
  1A4EC  beq.w    loc_1A2F8
  1A4F0  bsr.w    fora_da_tela
  1A4F4  bcs.w    loc_1A2F8
  1A4F8  rts

; ---- estado 0B: atingido_no_ar ----
; Perde altura e recua (1A); depois volta a flutuar com a tatica de recuo por 20 quadros.
loc_1A26E:
  1A26E  jsr      recebe_golpe.l
  1A274  jsr      confere_agarrao.l
  1A27A  move.w   $92(a2), d0
  1A27E  beq.b    loc_1A298
  1A280  subq.w   #$1, d0
  1A282  move.w   d0, $92(a2)
  1A286  btst.b   #$0, $f(a2)
  1A28C  beq.b    loc_1A294
  1A28E  sub.w    d0, $40(a2)
  1A292  bra.b    loc_1A298
loc_1A294:
  1A294  add.w    d0, $40(a2)
loc_1A298:
  1A298  subi.l   #$4000, $2e(a2)
  1A2A0  move.l   $2e(a2), d0
  1A2A4  add.l    d0, $5e(a2)
  1A2A8  tst.w    $5e(a2)
  1A2AC  bpl.b    loc_1A2BA
  1A2AE  btst.b   #$0, $1e(a2)
  1A2B4  bne.w    loc_1A2BE
  1A2B8  rts
loc_1A2BA:
  1A2BA  clr.w    $5e(a2)
loc_1A2BE:
  1A2BE  move.l   #$fffe8000, $c0(a2)
  1A2C6  andi.w   #$1, $e(a2)
  1A2CC  ori.w    #$0, $e(a2)
  1A2D2  move.w   #$2, $0(a2)
  1A2D8  move.w   #$8, $ce(a2)
  1A2DE  move.w   #$10, $d6(a2)
  1A2E4  move.b   $fc11.w, d1
  1A2E8  andi.w   #$4, d1
  1A2EC  move.w   d1, $d2(a2)
  1A2F0  move.w   #$14, $d0(a2)
  1A2F6  rts
loc_1A2F8:
  1A2F8  andi.w   #$1, $e(a2)
  1A2FE  ori.w    #$0, $e(a2)
  1A304  move.w   #$2, $0(a2)
  1A30A  clr.w    $ce(a2)
  1A30E  clr.w    $d0(a2)
  1A312  rts

; ---- estado 0C: agarrou_e_segura ----
; Segura o jogador (08). Se ele nao se solta, liga o jato (grito 0x20D).
loc_1A5CE:
  1A5CE  jsr      recebe_golpe.l
  1A5D4  movea.l  $86(a2), a0
  1A5D8  btst.b   #$5, $49(a2)
  1A5DE  beq.w    loc_1A840
  1A5E2  btst.b   #$4, $49(a0)
  1A5E8  beq.w    loc_1A840
  1A5EC  subq.w   #$1, $d0(a2)
  1A5F0  beq.b    loc_1A5F4
  1A5F2  rts
loc_1A5F4:
  1A5F4  bclr.b   #$7, $49(a2)
  1A5FA  bclr.b   #$7, $49(a0)
  1A600  bset.b   #$0, $de(a2)
  1A606  move.l   #$fffc0000, $2e(a2)
  1A60E  move.w   #$2a, $0(a2)
  1A614  move.l   #$20d, d0
  1A61A  moveq    #$0, d1
  1A61C  jsr      som_toca.l
  1A622  rts

; ---- estado 0E: acerta_altura ----
; Sobe ou desce 1 px por quadro ate a altura $AA e mira.
loc_1A314:
  1A314  jsr      recebe_golpe.l
  1A31A  jsr      confere_agarrao.l
  1A320  move.w   $aa(a2), d0
  1A324  cmp.w    $5e(a2), d0
  1A328  beq.b    loc_1A34C
  1A32A  bcs.b    loc_1A346
  1A32C  move.w   #$1, $40(a2)
  1A332  btst.b   #$0, $f(a2)
  1A338  beq.b    loc_1A33E
  1A33A  neg.l    $40(a2)
loc_1A33E:
  1A33E  subq.w   #$1, $aa(a2)
  1A342  bra.w    loc_1A34A
loc_1A346:
  1A346  subq.w   #$1, $5e(a2)
loc_1A34A:
  1A34A  rts
loc_1A34C:
  1A34C  andi.w   #$1, $e(a2)
  1A352  ori.w    #$36, $e(a2)
  1A358  move.w   #$20, $0(a2)
  1A35E  clr.l    $2a(a2)
  1A362  clr.l    $2e(a2)
  1A366  move.l   #$43b, d0
  1A36C  moveq    #$0, d1
  1A36E  jsr      som_toca.l
  1A374  rts

; ---- estado 0F: mergulho ----
; Mergulha de pe a frente (36), acelerando 0,5 px/quadro em X e Z; ao tocar o chao freia por 20 quadros.
loc_1A376:
  1A376  jsr      recebe_golpe.l
  1A37C  jsr      confere_agarrao.l
  1A382  tst.b    $4a(a2)
  1A386  beq.b    loc_1A38E
  1A388  subq.b   #$1, $4a(a2)
  1A38C  rts
loc_1A38E:
  1A38E  addi.l   #$8000, $2a(a2)
  1A396  addi.l   #$8000, $2e(a2)
  1A39E  move.w   $2a(a2), d0
  1A3A2  btst.b   #$0, $f(a2)
  1A3A8  beq.b    loc_1A3B0
  1A3AA  add.w    d0, $40(a2)
  1A3AE  bra.b    loc_1A3B4
loc_1A3B0:
  1A3B0  sub.w    d0, $40(a2)
loc_1A3B4:
  1A3B4  move.l   $2e(a2), d0
  1A3B8  add.l    d0, $5e(a2)
  1A3BC  tst.w    $5e(a2)
  1A3C0  bpl.b    loc_1A3D0
  1A3C2  move.w   #$14, $d0(a2)
  1A3C8  jsr      aplica_golpe.l
loc_1A3CE:
  1A3CE  rts
loc_1A3D0:
  1A3D0  move.w   #$ffff, $5e(a2)
  1A3D6  subi.l   #$10000, $2a(a2)
  1A3DE  subq.w   #$1, $d0(a2)
  1A3E2  bne.w    loc_1A3CE
  1A3E6  clr.l    $2a(a2)
  1A3EA  clr.l    $2e(a2)
  1A3EE  clr.l    $5e(a2)
  1A3F2  move.l   #$70000, $c0(a2)
  1A3FA  bra.w    loc_1A2F8

; ---- estado 10: cai ----
; Cai com gravidade ate o chao.
loc_1A3FE:
  1A3FE  jsr      recebe_golpe.l
  1A404  jsr      confere_agarrao.l
  1A40A  move.l   $2e(a2), d0
  1A40E  add.l    d0, $5e(a2)
  1A412  addi.l   #$4000, $2e(a2)
  1A41A  bpl.w    loc_1A2F8
  1A41E  rts

; ---- estado 11: desce_para_atacar ----
; Desce ate o chao (1E).
loc_1A420:
  1A420  jsr      recebe_golpe.l
  1A426  jsr      confere_agarrao.l
  1A42C  move.l   $2e(a2), d0
  1A430  add.l    d0, $5e(a2)
  1A434  addi.l   #$4000, $2e(a2)
  1A43C  tst.w    $5e(a2)
  1A440  bpl.b    loc_1A444
  1A442  rts
loc_1A444:
  1A444  clr.w    $5e(a2)
  1A448  andi.w   #$1, $e(a2)
  1A44E  ori.w    #$20, $e(a2)
  1A454  move.w   #$26, $0(a2)
  1A45A  rts

; ---- estado 12: impulso ----
; Toma impulso (20) e sai no rasante (0A) ou no agarrao.
loc_1A45C:
  1A45C  jsr      recebe_golpe.l
  1A462  jsr      confere_agarrao.l
  1A468  btst.b   #$0, $1e(a2)
  1A46E  beq.b    loc_1A4A6
  1A470  move.w   #$28, $d0(a2)
  1A476  move.l   #$10000, $2a(a2)
  1A47E  move.l   #$fff80000, $5e(a2)
  1A486  andi.w   #$1, $e(a2)
  1A48C  ori.w    #$34, $e(a2)
  1A492  move.w   #$16, $0(a2)
  1A498  move.l   #$43b, d0
  1A49E  moveq    #$0, d1
  1A4A0  jsr      som_toca.l
loc_1A4A6:
  1A4A6  rts

; ---- estado 13: tenta_agarrar ----
; Avanca baixo; se encosta em jogador vulneravel, agarra (0C) por 15 quadros.
loc_1A4FA:
  1A4FA  jsr      recebe_golpe.l
  1A500  jsr      confere_agarrao.l
  1A506  move.l   $2e(a2), d0
  1A50A  add.l    d0, $5e(a2)
  1A50E  addi.l   #$4000, $2e(a2)
  1A516  tst.w    $5e(a2)
  1A51A  bpl.b    loc_1A51E
  1A51C  rts
loc_1A51E:
  1A51E  clr.w    $5e(a2)
  1A522  jsr      alvo_vulneravel_mais_proximo.l
  1A528  bcs.w    loc_1A444
  1A52C  cmpi.w   #$1f, d0
  1A530  bhi.w    loc_1A444
  1A534  btst.b   #$7, $49(a0)
  1A53A  beq.w    loc_1A444
  1A53E  btst.b   #$4, $49(a0)
  1A544  bne.w    loc_1A444
  1A548  btst.b   #$5, $49(a0)
  1A54E  bne.w    loc_1A444
  1A552  tst.w    $5e(a0)
  1A556  bne.w    loc_1A444
  1A55A  bclr.b   #$0, $49(a0)
  1A560  bclr.b   #$0, $49(a0)
  1A566  btst.b   #$0, $f(a2)
  1A56C  bne.b    loc_1A574
  1A56E  bset.b   #$0, $49(a0)
loc_1A574:
  1A574  bset.b   #$5, $49(a2)
  1A57A  bset.b   #$4, $49(a0)
  1A580  move.l   a0, $86(a2)
  1A584  clr.l    $8a(a2)
  1A588  move.l   a2, $8a(a0)
  1A58C  clr.l    $86(a0)
  1A590  exg.l    a0, a2
  1A592  andi.w   #$1, $e(a2)
  1A598  ori.w    #$c, $e(a2)
  1A59E  move.w   #$c, $0(a2)
  1A5A4  exg.l    a0, a2
  1A5A6  move.w   $e(a2), d0
  1A5AA  andi.w   #$1, d0
  1A5AE  eori.b   #$1, d0
  1A5B2  andi.w   #$fffe, $e(a0)
  1A5B8  or.w     d0, $e(a0)
  1A5BC  move.w   #$f, $d0(a2)
  1A5C2  clr.w    $ce(a2)
  1A5C6  jsr      confere_agarrao.l
  1A5CC  rts

; ---- estado 14: sobe_com_o_jogador ----
; Sobe acelerando com o jogador preso ate 370 px de altura.
loc_1A624:
  1A624  movea.l  $86(a2), a0
  1A628  move.l   $2e(a2), d0
  1A62C  add.l    d0, $5e(a2)
  1A630  move.l   $5e(a2), $5e(a0)
  1A636  subi.l   #$8000, $2e(a2)
  1A63E  cmpi.w   #$fe8e, $5e(a2)
  1A644  bgt.b    loc_1A65C
  1A646  clr.l    $2e(a2)
  1A64A  andi.w   #$1, $e(a2)
  1A650  ori.w    #$22, $e(a2)
  1A656  move.w   #$2c, $0(a2)
loc_1A65C:
  1A65C  rts

; ---- estado 15: desce_e_solta ----
; Desce e, a 120 px do chao, solta o jogador: ele cai com dano 0x20 (32). Fica 20 quadros invencivel.
loc_1A65E:
  1A65E  movea.l  $86(a2), a0
  1A662  move.l   $2e(a2), d0
  1A666  add.l    d0, $5e(a2)
  1A66A  move.l   $5e(a2), $5e(a0)
  1A670  addi.l   #$8000, $2e(a2)
  1A678  cmpi.w   #$ff88, $5e(a2)
  1A67E  blt.w    loc_1A720
  1A682  exg.l    a0, a2
  1A684  andi.w   #$1, $e(a2)
  1A68A  ori.w    #$16, $e(a2)
  1A690  move.w   #$a, $0(a2)
  1A696  bclr.b   #$7, $49(a2)
  1A69C  bset.b   #$7, $48(a2)
  1A6A2  bclr.b   #$2, $48(a2)
  1A6A8  bclr.b   #$3, $48(a2)
  1A6AE  bclr.b   #$1, $48(a2)
  1A6B4  bclr.b   #$6, $48(a2)
  1A6BA  move.w   $5a(a2), $40(a2)
  1A6C0  clr.w    $5a(a2)
  1A6C4  move.l   $2e(a0), $2e(a2)
  1A6CA  addq.w   #$2, $2e(a2)
  1A6CE  move.w   #$3, $92(a2)
  1A6D4  move.w   #$20, $8e(a2)
  1A6DA  exg.l    a0, a2
  1A6DC  bset.b   #$7, $49(a2)
  1A6E2  bclr.b   #$4, $49(a2)
  1A6E8  bclr.b   #$5, $49(a2)
  1A6EE  bclr.b   #$0, $de(a2)
  1A6F4  move.l   #$40000, $2a(a2)
  1A6FC  btst.b   #$0, $f(a2)
  1A702  bne.b    loc_1A708
  1A704  neg.l    $2a(a2)
loc_1A708:
  1A708  andi.w   #$1, $e(a2)
  1A70E  ori.w    #$30, $e(a2)
  1A714  move.w   #$2e, $0(a2)
  1A71A  move.w   #$14, $50(a2)
loc_1A720:
  1A720  rts

; ---- estado 16: vai_embora_subindo ----
; Sobe outra vez (30).
loc_1A722:
  1A722  jsr      recebe_golpe.l
  1A728  jsr      confere_agarrao.l
  1A72E  move.w   $2a(a2), $40(a2)
  1A734  move.l   $2e(a2), d0
  1A738  add.l    d0, $5e(a2)
  1A73C  subi.l   #$3000, $2e(a2)
  1A744  tst.w    $5e(a2)
  1A748  bmi.b    loc_1A74E
  1A74A  clr.w    $5e(a2)
loc_1A74E:
  1A74E  btst.b   #$0, $1e(a2)
  1A754  bne.w    loc_1A75A
  1A758  rts
loc_1A75A:
  1A75A  bchg.b   #$0, $f(a2)
  1A760  andi.w   #$1, $e(a2)
  1A766  ori.w    #$0, $e(a2)
  1A76C  move.w   #$32, $0(a2)
  1A772  move.w   #$f0, $d0(a2)
  1A778  clr.l    $c0(a2)
  1A77C  rts

; ---- estado 17: sobe_atacando ----
; Sobe em curva batendo em quem encosta (escolhido so por codigo).
loc_1A86E:
  1A86E  jsr      recebe_golpe.l
  1A874  jsr      confere_agarrao.l
  1A87A  tst.b    $4a(a2)
  1A87E  beq.b    loc_1A886
  1A880  subq.b   #$1, $4a(a2)
  1A884  rts
loc_1A886:
  1A886  move.l   $2e(a2), d0
  1A88A  add.l    d0, $5e(a2)
  1A88E  subi.l   #$3000, $2e(a2)
  1A896  move.l   $2a(a2), $40(a2)
  1A89C  addi.l   #$4000, $2a(a2)
  1A8A4  btst.b   #$0, $f(a2)
  1A8AA  bne.b    loc_1A8B0
  1A8AC  neg.l    $40(a2)
loc_1A8B0:
  1A8B0  btst.b   #$0, $1e(a2)
  1A8B6  bne.w    loc_1A8C2
  1A8BA  jsr      aplica_golpe.l
  1A8C0  rts
loc_1A8C2:
  1A8C2  move.l   $2e(a2), $c0(a2)
  1A8C8  bra.w    loc_1A2F8

; ---- estado 18: flutua_longe ----
; Flutua no alto por 240 quadros antes de voltar.
loc_1A77E:
  1A77E  jsr      recebe_golpe.l
  1A784  jsr      confere_agarrao.l
  1A78A  bsr.w    jet_flutua
  1A78E  subq.w   #$1, $d0(a2)
  1A792  beq.w    loc_1A2F8
  1A796  rts

; ---- estado 19: entrada_subindo ----
; Sobe de baixo ate 48 px de altura.
loc_1A8CC:
  1A8CC  move.l   $2e(a2), d0
  1A8D0  add.l    d0, $5e(a2)
  1A8D4  cmpi.w   #$ffd0, $5e(a2)
  1A8DA  bgt.w    loc_1A902
  1A8DE  andi.w   #$7fff, $a(a2)
  1A8E4  move.w   #$2, $0(a2)
  1A8EA  andi.w   #$1, $e(a2)
  1A8F0  ori.w    #$0, $e(a2)
  1A8F6  bset.b   #$7, $49(a2)
  1A8FC  bclr.b   #$0, $de(a2)
loc_1A902:
  1A902  rts

; ---- estado 1A: entrada_como_chefe ----
; Entra voando a 6 px por quadro ate sair do outro lado, toca a musica de chefe (0x102) e comeca.
loc_1A904:
  1A904  move.l   $2a(a2), $40(a2)
  1A90A  move.w   $fc22.w, d0
  1A90E  add.w    $20(a2), d0
  1A912  cmpi.w   #$180, d0
  1A916  blt.b    loc_1A94A
  1A918  andi.w   #$7fff, $a(a2)
  1A91E  move.w   #$2, $0(a2)
  1A924  andi.w   #$1, $e(a2)
  1A92A  ori.w    #$0, $e(a2)
  1A930  bset.b   #$7, $49(a2)
  1A936  bclr.b   #$0, $de(a2)
  1A93C  move.l   #$102, d0
  1A942  moveq    #$0, d1
  1A944  jsr      som_toca.l
loc_1A94A:
  1A94A  rts
fora_da_tela:
  1A94C  movem.l  d0, -(a7)
  1A950  move.w   $fc22.w, d0
  1A954  add.w    $20(a2), d0
  1A958  cmpi.w   #$0, d0
  1A95C  blt.b    loc_1A96C
  1A95E  cmpi.w   #$140, d0
  1A962  bgt.b    loc_1A96C
  1A964  andi.b   #$fe, ccr
  1A968  bra.w    loc_1A970
loc_1A96C:
  1A96C  ori.b    #$1, ccr
loc_1A970:
  1A970  movem.l  (a7)+, d0
  1A974  rts
