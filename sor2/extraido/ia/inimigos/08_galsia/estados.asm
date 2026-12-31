; Galsia (tipo 08) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Coracao da IA. Vira para o alvo, recebe golpes e sorteia a tatica $CE: parado, anda sem rumo, mantem distancia, circunda, foge, aproxima, recua. Perto e alinhado soca (0B); com faca corre (10).
loc_13DAA:
  13DAA  cmpi.w   #$8, $c(a2)
  13DB0  bne.b    loc_13DC4
  13DB2  btst.b   #$0, $32(a2)
  13DB8  beq.b    loc_13DC4
  13DBA  move.w   #$22, $0(a2)
  13DC0  bra.w    loc_141E2
loc_13DC4:
  13DC4  jsr      recebe_golpe.l
  13DCA  jsr      confere_agarrao.l
  13DD0  bsr.w    alvo_vulneravel_mais_proximo
  13DD4  bcs.w    loc_13E10
  13DD8  bsr.w    vira_para_o_alvo
  13DDC  cmpi.w   #$18, d0
  13DE0  bcc.w    loc_13DEC
  13DE4  bsr.w    tatica_5_foge
  13DE8  bsr.w    alvo_mais_proximo
loc_13DEC:
  13DEC  move.w   $ce(a2), d0
  13DF0  add.w    d0, d0
  13DF2  lea.l    $13dfa(pc, d0.w), a1
  13DF6  adda.w   (a1), a1
  13DF8  jmp      (a1)
  13DFA  dc       0060 00c8 00bc 0080 006e 0092 00a2 ffdc 00f0 013c 019a
loc_13E10:
  13E10  bsr.w    alvo_mais_proximo
  13E14  bcs.w    loc_13E3E
  13E18  bsr.w    vira_para_o_alvo
  13E1C  move.w   #$2, $d0(a2)
  13E22  move.w   #$60, d0
  13E26  bsr.w    direcao_mantendo_distancia
  13E2A  bcs.b    loc_13E5A
  13E2C  tst.w    d0
  13E2E  bmi.b    loc_13E5A
  13E30  move.w   d0, $d2(a2)
  13E34  move.w   #$c, $d6(a2)
  13E3A  bra.w    loc_13EEE
loc_13E3E:
  13E3E  cmpi.w   #$1, $d0(a2)
  13E44  beq.b    loc_13E54
  13E46  move.w   $ce(a2), d0
  13E4A  beq.w    loc_13E5A
  13E4E  subq.w   #$1, d0
  13E50  beq.w    loc_13EEE
loc_13E54:
  13E54  jmp      volta_para_a_tela.l
loc_13E5A:
  13E5A  andi.w   #$1, $e(a2)
  13E60  ori.w    #$0, $e(a2)
loc_13E66:
  13E66  subq.w   #$1, $d0(a2)
  13E6A  bmi.w    loc_13FE2
  13E6E  rts
  13E70  move.w   $d4(a2), d0
  13E74  bsr.w    direcao_circundando
  13E78  move.w   d0, $d2(a2)
  13E7C  bra.w    loc_13EC4
  13E80  move.w   $d4(a2), d0
  13E84  bsr.w    direcao_mantendo_distancia
  13E88  bcs.b    loc_13E5A
  13E8A  tst.w    d0
  13E8C  bmi.b    loc_13E5A
  13E8E  move.w   d0, $d2(a2)
  13E92  bra.w    loc_13EC4
  13E96  bsr.w    direcao_para_o_alvo
  13E9A  bcs.b    loc_13E5A
  13E9C  bchg.b   #$2, d0
  13EA0  move.w   d0, $d2(a2)
  13EA4  bra.w    loc_13EEE
  13EA8  bsr.w    direcao_para_o_alvo
  13EAC  bcs.b    loc_13E5A
  13EAE  add.w    $d4(a2), d0
  13EB2  move.w   d0, $d2(a2)
  13EB6  bra.w    loc_13EEE
  13EBA  bsr.w    direcao_para_o_alvo
  13EBE  bcs.b    loc_13E5A
  13EC0  move.w   d0, $d2(a2)
loc_13EC4:
  13EC4  btst.b   #$7, $49(a0)
  13ECA  beq.w    loc_13EEE
  13ECE  cmpi.w   #$7, d3
  13ED2  bhi.w    loc_13EEE
  13ED6  btst.b   #$0, $32(a2)
  13EDC  beq.b    loc_13EE6
  13EDE  cmpi.w   #$48, d2
  13EE2  bls.w    loc_13FE2
loc_13EE6:
  13EE6  cmpi.w   #$2c, d2
  13EEA  bls.w    loc_13FE2
loc_13EEE:
  13EEE  move.w   #$2, d3
  13EF2  bsr.w    anda_na_direcao
  13EF6  bra.w    loc_13E66
  13EFA  cmpi.w   #$7, d3
  13EFE  bhi.w    loc_13FE2
  13F02  cmpi.w   #$2c, d2
  13F06  bhi.w    loc_13FE2
  13F0A  subq.w   #$1, $d0(a2)
  13F0E  bpl.w    loc_13F46
  13F12  addq.w   #$1, $ce(a2)
  13F16  move.b   $fd(a2), d0
  13F1A  bsr.w    aleatorio_mais_menos
  13F1E  add.b    $fc(a2), d0
  13F22  move.w   d0, $d0(a2)
  13F26  move.w   #$18, $0(a2)
  13F2C  andi.w   #$1, $e(a2)
  13F32  ori.w    #$3a, $e(a2)
  13F38  move.l   #$74c, d0
  13F3E  moveq    #$0, d1
  13F40  jsr      som_toca.l
loc_13F46:
  13F46  rts
  13F48  cmpi.w   #$7, d3
  13F4C  bhi.w    loc_13FE2
  13F50  cmpi.w   #$2c, d2
  13F54  bhi.w    loc_13FE2
  13F58  subq.w   #$1, $d0(a2)
  13F5C  bpl.b    loc_13F46
  13F5E  move.w   #$18, $0(a2)
  13F64  andi.w   #$1, $e(a2)
  13F6A  ori.w    #$3a, $e(a2)
  13F70  move.l   #$74c, d0
  13F76  moveq    #$0, d1
  13F78  jsr      som_toca.l
  13F7E  cmpi.w   #$8, $c(a2)
  13F84  beq.b    loc_13F9C
  13F86  addq.w   #$1, $ce(a2)
  13F8A  move.b   $fd(a2), d0
  13F8E  bsr.w    aleatorio_mais_menos
  13F92  add.b    $fc(a2), d0
  13F96  move.w   d0, $d0(a2)
  13F9A  rts
loc_13F9C:
  13F9C  move.w   #$7, $ce(a2)
  13FA2  clr.w    $d0(a2)
  13FA6  rts
  13FA8  cmpi.w   #$7, d3
  13FAC  bhi.w    loc_13FE2
  13FB0  subq.w   #$1, $d0(a2)
  13FB4  bpl.b    loc_13F46
  13FB6  move.w   #$7, $ce(a2)
  13FBC  clr.w    $d0(a2)
  13FC0  move.w   #$1a, $0(a2)
  13FC6  andi.w   #$1, $e(a2)
  13FCC  ori.w    #$3c, $e(a2)
  13FD2  move.l   #$74d, d0
  13FD8  moveq    #$0, d1
  13FDA  jsr      som_toca.l
  13FE0  rts
loc_13FE2:
  13FE2  bsr.w    alvo_vulneravel_mais_proximo
  13FE6  bcs.w    tatica_0_parado
  13FEA  cmpi.w   #$c8, d0
  13FEE  bhi.w    tatica_6_aproxima
  13FF2  cmpi.w   #$b8, d0
  13FF6  bhi.w    tatica_4_circunda
  13FFA  cmpi.w   #$7, d3
  13FFE  bhi.b    loc_1401E
  14000  btst.b   #$7, $49(a0)
  14006  beq.b    loc_1401E
  14008  btst.b   #$0, $32(a2)
  1400E  beq.b    loc_14018
  14010  cmpi.w   #$48, d2
  14014  bls.w    loc_1406E
loc_14018:
  14018  cmpi.w   #$2c, d2
  1401C  bls.b    loc_14024
loc_1401E:
  1401E  bsr.w    sorteia_tatica
  14022  rts
loc_14024:
  14024  cmpi.w   #$8, $c(a2)
  1402A  beq.b    loc_1403C
  1402C  cmpi.b   #$5, $df(a2)
  14032  bcs.w    loc_1403C
  14036  tst.w    $5e(a0)
  1403A  bne.b    loc_14054
loc_1403C:
  1403C  move.w   #$8, $ce(a2)
  14042  move.b   $fd(a2), d0
  14046  bsr.w    aleatorio_mais_menos
  1404A  add.b    $fc(a2), d0
  1404E  move.w   d0, $d0(a2)
  14052  rts
loc_14054:
  14054  move.w   #$a, $ce(a2)
  1405A  move.b   $fd(a2), d0
  1405E  bsr.w    aleatorio_mais_menos
  14062  add.b    $fc(a2), d0
  14066  lsr.w    #$1, d0
  14068  move.w   d0, $d0(a2)
  1406C  rts
loc_1406E:
  1406E  move.w   #$7, $ce(a2)
  14074  clr.w    $d0(a2)
  14078  move.w   #$1e, $0(a2)
  1407E  andi.w   #$1, $e(a2)
  14084  ori.w    #$3e, $e(a2)
  1408A  move.l   #$423, d0
  14090  moveq    #$0, d1
  14092  jsr      som_toca.l
  14098  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_13AB2:
  13AB2  clr.w    d0
  13AB4  move.b   $df(a2), d0
  13AB8  cmpi.b   #$a, d0
  13ABC  bls.b    loc_13AC2
  13ABE  move.b   #$a, d0
loc_13AC2:
  13AC2  lsl.w    #$5, d0
  13AC4  lea.l    $13c4a(pc), a0
  13AC8  lea.l    (a0, d0.w), a0
  13ACC  lea.l    $e0(a2), a1
  13AD0  moveq    #$1f, d0
loc_13AD2:
  13AD2  move.b   (a0)+, (a1)+
  13AD4  dbra     d0, loc_13AD2
  13AD8  move.w   $ce(a2), d0
  13ADC  clr.w    $ce(a2)
  13AE0  tst.b    d0
  13AE2  beq.w    loc_13B16
  13AE6  subq.b   #$1, d0
  13AE8  beq.w    loc_13B30
  13AEC  subq.b   #$1, d0
  13AEE  beq.w    loc_13B4E
  13AF2  subq.b   #$1, d0
  13AF4  beq.w    loc_13B64
  13AF8  subq.b   #$1, d0
  13AFA  beq.w    loc_13B78
  13AFE  subq.b   #$1, d0
  13B00  beq.w    loc_13BAC
  13B04  subq.b   #$1, d0
  13B06  beq.w    loc_13BD4
  13B0A  subq.b   #$1, d0
  13B0C  beq.w    loc_13C00
  13B10  subq.b   #$1, d0
  13B12  beq.w    loc_13C2C
loc_13B16:
  13B16  bclr.b   #$0, $de(a2)
  13B1C  move.w   #$2, $0(a2)
  13B22  andi.w   #$1, $e(a2)
  13B28  ori.w    #$0, $e(a2)
  13B2E  rts
loc_13B30:
  13B30  bclr.b   #$0, $de(a2)
  13B36  move.w   #$16, $0(a2)
  13B3C  andi.w   #$1, $e(a2)
  13B42  ori.w    #$44, $e(a2)
  13B48  jmp      estado_espera_jogador.l
loc_13B4E:
  13B4E  move.w   #$1c, $0(a2)
  13B54  andi.w   #$1, $e(a2)
  13B5A  ori.w    #$42, $e(a2)
  13B60  bra.w    loc_1409A
loc_13B64:
  13B64  bclr.b   #$0, $de(a2)
  13B6A  clr.w    $d4(a2)
  13B6E  move.w   #$22, $0(a2)
  13B74  bra.w    loc_141E2
loc_13B78:
  13B78  bsr.w    aloca_objeto
  13B7C  bcs.b    loc_13B16
  13B7E  move.l   a0, $34(a2)
  13B82  bset.b   #$0, $32(a2)
  13B88  move.w   #$3e, $38(a2)
  13B8E  move.l   a2, $34(a0)
  13B92  move.w   #$3e, $c(a0)
  13B98  move.w   #$22e, $a(a0)
  13B9E  bsr.w    rotina_1429E
  13BA2  move.w   #$18, $66(a0)
  13BA8  bra.w    loc_13B16
loc_13BAC:
  13BAC  bclr.b   #$7, $49(a2)
  13BB2  move.w   #$1, $ce(a2)
  13BB8  move.w   #$3c, $d0(a2)
  13BBE  move.w   #$24, $0(a2)
  13BC4  andi.w   #$1, $e(a2)
  13BCA  ori.w    #$16, $e(a2)
  13BD0  bra.w    loc_142E8
loc_13BD4:
  13BD4  move.l   #$ff000000, $5e(a2)
  13BDC  addi.l   #$ff000000, $6(a2)
  13BE4  bset.b   #$7, $a(a2)
  13BEA  move.w   #$28, $0(a2)
  13BF0  andi.w   #$1, $e(a2)
  13BF6  ori.w    #$44, $e(a2)
  13BFC  bra.w    loc_1438E
loc_13C00:
  13C00  move.l   #$ff000000, $5e(a2)
  13C08  addi.l   #$ff000000, $6(a2)
  13C10  bset.b   #$7, $a(a2)
  13C16  move.w   #$2a, $0(a2)
  13C1C  andi.w   #$1, $e(a2)
  13C22  ori.w    #$44, $e(a2)
  13C28  bra.w    loc_143B4
loc_13C2C:
  13C2C  bclr.b   #$0, $de(a2)
  13C32  move.w   #$2c, $0(a2)
  13C38  andi.w   #$1, $e(a2)
  13C3E  ori.w    #$0, $e(a2)
  13C44  jmp      loc_143DC.l
  13C4A  dc       0a14 230a 6300 2832 2828 0404 3206 0446 0a1e 3c04 1e5a 0404 281e 0301 281e 0000
  13C6A  dc       0a14 230a 6300 2832 2828 0606 3208 0446 141e 3204 285a 0606 281e 0402 1e1e 0000
  13C8A  dc       0a14 230a 6300 2832 2828 0808 320a 0850 141e 1e08 325a 0c0a 141e 0404 1114 0000
  13CAA  dc       0a0f 280a 6300 2828 1e28 0a07 320b 0850 141e 1e08 325a 0c0c 141e 0604 0e0f 0000
  13CCA  dc       0a0f 2814 6300 1e28 1428 0c06 3c0c 0950 141e 1e08 3c5a 0e0c 141e 0704 0c0a 0000
  13CEA  dc       0a0a 321e 6300 1e1e 141e 0e05 3c0e 0a50 141e 1e08 3c5a 0e0c 141e 0804 0a08 0000
  13D0A  dc       0505 3214 6300 1e1e 141e 1008 3c10 0a50 141e 140c 325a 120a 141e 0806 0806 0000
  13D2A  dc       0505 3214 6300 1e1e 141e 1208 3c12 0a50 141e 140c 325a 120a 141e 0806 0604 0000
  13D4A  dc       0505 3c0a 6300 1e14 141e 1408 3c14 0a50 141e 140c 325a 160a 141e 0806 0404 0000
  13D6A  dc       0505 3c0a 6300 1e14 141e 1608 3c16 0a50 141e 140c 325a 180a 141e 080a 0202 0000
  13D8A  dc       0505 3c0a 6300 1e14 141e 2008 3c20 0a50 141e 140e 325a 200a 141e 080a 0101 0000

; ---- estado 0D: quebra_e_salta ----
; Bate na tampa de bueiro ou pega a arma e pula para fora (0F).
loc_1409A:
  1409A  bclr.b   #$7, $49(a2)
  140A0  bsr.w    alvo_mais_proximo
  140A4  bcs.b    loc_140B8
  140A6  cmpi.w   #$50, d2
  140AA  bhi.b    loc_140B8
  140AC  jsr      fora_da_tela.l
  140B2  bcs.b    loc_140B8
  140B4  bra.w    loc_140C6
loc_140B8:
  140B8  bclr.b   #$4, $1e(a2)
  140BE  bset.b   #$4, $de(a2)
  140C4  rts
loc_140C6:
  140C6  bsr.w    rotina_14104
  140CA  bset.b   #$4, $1e(a2)
  140D0  bset.b   #$7, $49(a2)
  140D6  bclr.b   #$0, $de(a2)
  140DC  move.l   #$fffc0000, $2e(a2)
  140E4  move.l   #$fffe0000, $2a(a2)
  140EC  andi.w   #$1, $e(a2)
  140F2  ori.w    #$40, $e(a2)
  140F8  move.w   #$20, $0(a2)
  140FE  bsr.w    rotina_14136
  14102  rts
rotina_14104:
  14104  bsr.w    aloca_objeto
  14108  bcs.b    loc_140B8
  1410A  move.l   a0, $34(a2)
  1410E  bset.b   #$0, $32(a2)
  14114  move.w   #$3e, $38(a2)
  1411A  move.l   a2, $34(a0)
  1411E  move.w   #$3e, $c(a0)
  14124  move.w   #$22e, $a(a0)
  1412A  bsr.w    rotina_1429E
  1412E  move.w   #$18, $66(a0)
  14134  rts
rotina_14136:
  14136  lea.l    $f700.w, a0
  1413A  move.w   #$5, d2
  1413E  moveq    #$ff, d0
loc_14140:
  14140  tst.w    $0(a0)
  14144  beq.b    loc_1415A
  14146  cmpi.w   #$4e, $c(a0)
  1414C  bne.b    loc_1415A
  1414E  cmp.l    $20(a0), d0
  14152  bcs.b    loc_1415A
  14154  move.l   $20(a0), d0
  14158  movea.l  a0, a1
loc_1415A:
  1415A  lea.l    $80(a0), a0
  1415E  dbra     d2, loc_14140
  14162  tst.l    d0
  14164  bmi.b    loc_14192
  14166  move.w   #$6, $0(a1)
  1416C  move.w   #$2, $e(a1)
  14172  move.l   $5e(a1), d0
  14176  add.l    d0, $24(a1)
  1417A  move.l   #$60000, $2a(a1)
  14182  move.l   #$fffc0000, $2e(a1)
  1418A  move.l   #$fffc0000, $5e(a1)
loc_14192:
  14192  rts

; ---- estado 0F: salto ----
; No ar (40) com gravidade; ao tocar o chao volta para 00.
loc_14194:
  14194  jsr      recebe_golpe.l
  1419A  jsr      confere_agarrao.l
  141A0  move.l   $2a(a2), $40(a2)
  141A6  move.l   $2e(a2), d0
  141AA  add.l    d0, $5e(a2)
  141AE  addi.l   #$4000, $2e(a2)
  141B6  bmi.b    loc_141C0
  141B8  tst.l    $5e(a2)
  141BC  bpl.w    loc_141C2
loc_141C0:
  141C0  rts
loc_141C2:
  141C2  clr.l    $44(a2)
  141C6  clr.l    $5e(a2)
  141CA  clr.l    $5a(a2)
  141CE  move.w   #$2, $0(a2)
loc_141D4:
  141D4  andi.w   #$1, $e(a2)
  141DA  ori.w    #$0, $e(a2)
  141E0  rts

; ---- estado 10: ataque_com_faca ----
; Corre em linha reta para o alvo com a faca (36/38) e fura quem encostar. Passa do alvo, para e volta a decidir. Solta a faca se apanha.
loc_141E2:
  141E2  andi.w   #$1, $e(a2)
  141E8  ori.w    #$38, $e(a2)
  141EE  jsr      recebe_golpe.l
  141F4  jsr      confere_agarrao.l
  141FA  tst.w    $d4(a2)
  141FE  bne.w    loc_1423C
  14202  bsr.w    alvo_mais_proximo
  14206  bcs.b    loc_141D4
  14208  cmpi.w   #$78, d2
  1420C  bhi.b    loc_14216
  1420E  addq.w   #$1, $d4(a2)
  14212  bra.w    loc_1423C
loc_14216:
  14216  bsr.w    mira_no_alvo
  1421A  asr.l    #$1, d0
  1421C  asr.l    #$1, d1
  1421E  add.l    d0, $2a(a2)
  14222  add.l    d1, $2e(a2)
  14226  move.w   #$3c, d0
  1422A  bsr.w    aleatorio_ate
  1422E  addi.w   #$3c, d0
  14232  move.w   d0, $d4(a2)
  14236  move.w   #$28, $d0(a2)
loc_1423C:
  1423C  tst.w    $d0(a2)
  14240  beq.b    loc_14256
  14242  subq.w   #$1, $d0(a2)
  14246  andi.w   #$1, $e(a2)
  1424C  ori.w    #$36, $e(a2)
  14252  bra.w    loc_14274
loc_14256:
  14256  subq.w   #$1, $d4(a2)
  1425A  move.l   $2a(a2), $40(a2)
  14260  move.l   $2e(a2), $44(a2)
  14266  btst.b   #$0, $32(a2)
  1426C  beq.b    loc_14276
  1426E  jsr      aplica_golpe.l
loc_14274:
  14274  rts
loc_14276:
  14276  bsr.w    aloca_objeto
  1427A  bcs.w    loc_141D4
  1427E  move.l   a0, $34(a2)
  14282  bset.b   #$0, $32(a2)
  14288  move.w   #$3c, $38(a2)
  1428E  move.l   a2, $34(a0)
  14292  move.w   #$3c, $c(a0)
  14298  move.w   #$220, $a(a0)
rotina_1429E:
  1429E  move.b   #$80, $49(a0)
  142A4  move.b   #$1c, $1e(a0)
  142AA  moveq    #$0, d0
  142AC  moveq    #$0, d1
  142AE  bsr.w    posiciona_objeto_na_mao
  142B2  moveq    #$0, d0
  142B4  bsr.w    define_sombra
  142B8  move.w   #$2, $0(a0)
  142BE  move.w   #$8, d0
  142C2  move.w   d0, $66(a0)
  142C6  move.w   d0, $68(a0)
  142CA  move.w   d0, $6a(a0)
  142CE  bset.b   #$7, $32(a0)
  142D4  bset.b   #$0, $32(a0)
  142DA  move.w   #$3, $72(a0)
  142E0  move.w   #$18, $28(a0)
  142E6  rts

; ---- estado 11: deitado_esperando ----
; Finge estar caido (16) por cerca de 5 s.
loc_142E8:
  142E8  tst.w    $ce(a2)
  142EC  beq.b    loc_14310
  142EE  move.w   $fc22.w, d0
  142F2  add.w    $20(a2), d0
  142F6  cmpi.w   #$40, d0
  142FA  blt.w    loc_1430C
  142FE  jsr      alvo_mais_proximo.l
  14304  bcs.b    loc_1432E
  14306  cmpi.w   #$60, d2
  1430A  bhi.b    loc_1432E
loc_1430C:
  1430C  clr.w    $ce(a2)
loc_14310:
  14310  subq.w   #$1, $d0(a2)
  14314  bne.b    loc_1432E
  14316  move.w   #$14, $d0(a2)
  1431C  move.w   #$26, $0(a2)
  14322  andi.w   #$1, $e(a2)
  14328  ori.w    #$1a, $e(a2)
loc_1432E:
  1432E  bset.b   #$4, $de(a2)
  14334  rts

; ---- estado 12: levanta_da_espera ----
; Levanta (1A) e comeca a lutar.
loc_14336:
  14336  jsr      recebe_golpe.l
  1433C  jsr      confere_agarrao.l
  14342  btst.b   #$0, $1e(a2)
  14348  bne.b    loc_1436E
  1434A  cmpi.w   #$1, $16(a2)
  14350  bne.b    loc_14366
  14352  cmpi.w   #$2, $18(a2)
  14358  bne.b    loc_14366
  1435A  addi.w   #$10, $24(a2)
  14360  addi.w   #$10, $6(a2)
loc_14366:
  14366  bset.b   #$4, $de(a2)
  1436C  rts
loc_1436E:
  1436E  andi.w   #$1, $e(a2)
  14374  ori.w    #$0, $e(a2)
  1437A  move.w   #$2, $0(a2)
  14380  bclr.b   #$0, $de(a2)
  14386  bset.b   #$7, $49(a2)
  1438C  rts

; ---- estado 13: dentro_do_bueiro ----
; Escondido sob a tampa (objeto 4E) ate o jogador passar.
loc_1438E:
  1438E  move.w   $fc22.w, d0
  14392  add.w    $20(a2), d0
  14396  cmpi.w   #$0, d0
  1439A  blt.w    loc_143B4
  1439E  jsr      alvo_mais_proximo.l
  143A4  bcs.b    loc_143AC
  143A6  cmpi.w   #$40, d2
  143AA  bls.b    loc_143B4
loc_143AC:
  143AC  bset.b   #$4, $de(a2)
  143B2  rts

; ---- estado 14: sobe_do_bueiro ----
; Empurra a tampa e sobe.
loc_143B4:
  143B4  bclr.b   #$0, $de(a2)
  143BA  bclr.b   #$7, $a(a2)
  143C0  andi.w   #$1, $e(a2)
  143C6  ori.w    #$40, $e(a2)
  143CC  move.w   #$20, $0(a2)
  143D2  clr.l    $2a(a2)
  143D6  clr.l    $2e(a2)
  143DA  rts

; ---- estado 15: espera_parado ----
; Espera parado fora da acao (invisivel para a mira) ate o jogador chegar perto ou a camera alcancar; ai fica ativo.
loc_143DC:
  143DC  jsr      recebe_golpe.l
  143E2  jsr      confere_agarrao.l
  143E8  move.w   $fc22.w, d0
  143EC  add.w    $20(a2), d0
  143F0  cmpi.w   #$40, d0
  143F4  blt.w    loc_14406
  143F8  jsr      alvo_mais_proximo.l
  143FE  bcs.b    loc_14418
  14400  cmpi.w   #$40, d2
  14404  bhi.b    loc_14418
loc_14406:
  14406  clr.w    $ce(a2)
  1440A  move.w   #$14, $d0(a2)
  14410  move.w   #$2, $0(a2)
  14416  rts
loc_14418:
  14418  bset.b   #$4, $de(a2)
  1441E  bset.b   #$0, $f(a2)
  14424  rts
