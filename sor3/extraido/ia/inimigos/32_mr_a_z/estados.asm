; Mr. A-Z (tipo 32) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_1DAD6:
  1DAD6  jsr      rotina_22D1A(pc)
  1DADA  move.w   $0(a0), d0
  1DADE  add.w    d0, d0
  1DAE0  movea.l  $1dae8(pc, d0.w), a1
  1DAE4  jsr      (a1)
  1DAE6  jmp      avanca_animacao.l
; tabela de estados 0x1DAEC
  1DAEC  dc.l     $1DDA2   ; 02
  1DAF0  dc.l     $1DB7C   ; 04
  1DAF4  dc.l     $1DB80   ; 06
  1DAF8  dc.l     $1E710   ; 08
  1DAFC  dc.l     $1DB84   ; 0A
  1DB00  dc.l     $1E382   ; 0C
  1DB04  dc.l     $1E3E8   ; 0E
  1DB08  dc.l     $1DB88   ; 10
  1DB0C  dc.l     $1DB8C   ; 12
  1DB10  dc.l     $1DB90   ; 14
  1DB14  dc.l     $1E258   ; 16
  1DB18  dc.l     $1E28A   ; 18
  1DB1C  dc.l     $1E2C0   ; 1A
  1DB20  dc.l     $1E356   ; 1C
  1DB24  dc.l     $1E372   ; 1E
  1DB28  dc.l     $1E416   ; 20
  1DB2C  dc.l     $1E3EE   ; 22
  1DB30  dc.l     $1E45C   ; 24
  1DB34  dc.l     $1E490   ; 26
  1DB38  dc.l     $1E4DE   ; 28
  1DB3C  dc.l     $1E6B8   ; 2A
  1DB40  dc.l     $1E558   ; 2C
  1DB44  dc.l     $1E6E2   ; 2E
  1DB48  dc.l     $1E6FE   ; 30
  1DB4C  dc.l     $1E67E   ; 32
  1DB50  dc.l     $1E5C0   ; 34
  1DB54  dc.l     $1E70E   ; 36
  1DB58  dc.l     $1E7F0   ; 38
  1DB5C  dc.l     $1E93E   ; 3A
  1DB60  dc.l     $1E976   ; 3C
  1DB64  dc.l     $1E9B6   ; 3E
  1DB68  dc.l     $1E9EA   ; 40
  1DB6C  dc.l     $1E0A0   ; 42
  1DB70  dc.l     $1E5A4   ; 44
  1DB74  dc.l     $1E7EE   ; 46
  1DB78  dc.l     $1E1B0   ; 48

; ---- estado 02: decide_e_anda ----
; Mr. A-Z e Robo X (os falsos Mr. X). Socam (20), atiram (24, 28) e investem (38). Riem com o som 250.
loc_1DDA2:
  1DDA2  lea.l    loc_1DEDE(pc), a1
  1DDA6  btst.b   #$0, $b2(a0)
  1DDAC  bne.b    loc_1DDC2
  1DDAE  move.w   #$38, $0(a0)
  1DDB4  andi.w   #$1, $e(a0)
  1DDBA  ori.w    #$2, $e(a0)
  1DDC0  rts
loc_1DDC2:
  1DDC2  jsr      rotina_2577C(pc)
  1DDC6  jsr      rotina_2598A.l
  1DDCC  move.b   $fc(a0), $b3(a0)
  1DDD2  jsr      alvo_vulneravel_mais_proximo(pc)
  1DDD6  bcs.w    loc_1DE20
  1DDDA  jsr      vira_para_o_alvo(pc)
loc_1DDDE:
  1DDDE  cmpi.w   #$7, $ce(a0)
  1DDE4  beq.b    loc_1DDF0
  1DDE6  subq.w   #$1, $b4(a0)
  1DDEA  bpl.b    loc_1DDF0
  1DDEC  clr.w    $b4(a0)
loc_1DDF0:
  1DDF0  jsr      rotina_22CB8.l
  1DDF6  clr.w    $f676.w
  1DDFA  move.w   $ce(a0), d4
  1DDFE  add.w    d4, d4
  1DE00  lea.l    $1de08(pc, d4.w), a1
  1DE04  adda.w   (a1), a1
  1DE06  jmp      (a1)
  1DE08  dc       008e 010e 00fe 00ba 00a4 00cc 00e4 00a6 012c 016a 0144 008c
loc_1DE20:
  1DE20  move.w   #$2, $d0(a0)
  1DE26  jsr      alvo_mais_proximo(pc)
  1DE2A  bcs.b    loc_1DE40
  1DE2C  move.w   $0(a2), d4
  1DE30  cmpi.w   #$8, d4
  1DE34  beq.w    loc_1DE60
  1DE38  cmpi.w   #$a, d4
  1DE3C  beq.w    loc_1DE60
loc_1DE40:
  1DE40  jsr      vira_para_o_alvo(pc)
  1DE44  move.w   #$80, d0
  1DE48  jsr      direcao_mantendo_distancia(pc)
  1DE4C  bcs.b    loc_1DE96
  1DE4E  tst.w    d0
  1DE50  bmi.b    loc_1DE96
  1DE52  move.w   d0, $d2(a0)
  1DE56  move.w   #$c, $d6(a0)
  1DE5C  bra.w    loc_1DF44
loc_1DE60:
  1DE60  jsr      rotina_21E28(pc)
  1DE64  subq.w   #$1, $f676.w
  1DE68  bpl.b    loc_1DE7C
  1DE6A  move.w   #$46, $f676.w
  1DE70  move.l   #$e00250, d0
  1DE76  jsr      som_poe_na_fila.l
loc_1DE7C:
  1DE7C  andi.w   #$1, $e(a0)
  1DE82  ori.w    #$6, $e(a0)
  1DE88  move.w   #$b, $ce(a0)
  1DE8E  move.w   #$3c, $d0(a0)
  1DE94  rts
loc_1DE96:
  1DE96  andi.w   #$1, $e(a0)
  1DE9C  ori.w    #$0, $e(a0)
  1DEA2  clr.l    $50(a0)
  1DEA6  clr.l    $54(a0)
loc_1DEAA:
  1DEAA  subq.w   #$1, $d0(a0)
  1DEAE  bmi.w    loc_1DFDC
  1DEB2  rts
loc_1DEB4:
  1DEB4  jsr      rotina_22B12.l
  1DEBA  bra.b    loc_1DF18
loc_1DEBC:
  1DEBC  jsr      rotina_22B12.l
  1DEC2  subq.w   #$1, $d0(a0)
  1DEC6  bra.b    loc_1DF18
loc_1DEC8:
  1DEC8  move.w   $d4(a0), d0
  1DECC  bsr.w    rotina_22AB0
  1DED0  bcs.b    loc_1DE96
  1DED2  tst.w    d0
  1DED4  bmi.b    loc_1DE96
  1DED6  move.w   d0, $d2(a0)
  1DEDA  bra.w    loc_1DF18
loc_1DEDE:
  1DEDE  nop
  1DEE0  nop
  1DEE2  nop
  1DEE4  move.w   d1, d4
  1DEE6  andi.w   #$1, d4
  1DEEA  lsl.w    #$3, d4
  1DEEC  ori.w    #$4, d4
  1DEF0  move.w   d4, $d2(a0)
  1DEF4  bra.w    loc_1DF18
loc_1DEF8:
  1DEF8  clr.b    $f515.w
  1DEFC  bsr.w    rotina_229FC
  1DF00  bcs.b    loc_1DE96
  1DF02  move.w   d0, $d2(a0)
  1DF06  bra.w    loc_1DF18
loc_1DF0A:
  1DF0A  clr.b    $f515.w
  1DF0E  bsr.w    rotina_229FC
  1DF12  bcs.b    loc_1DE96
  1DF14  move.w   d0, $d2(a0)
loc_1DF18:
  1DF18  jsr      rotina_22760.l
  1DF1E  move.w   $f710.w, d7
  1DF22  addq.w   #$8, d7
  1DF24  cmp.w    $40(a0), d7
  1DF28  bgt.w    loc_1DF44
  1DF2C  move.w   $f710.w, d7
  1DF30  addi.w   #$130, d7
  1DF34  cmp.w    $40(a0), d7
  1DF38  blt.w    loc_1DF44
  1DF3C  cmpi.w   #$8, d3
  1DF40  bls.w    loc_1DFDC
loc_1DF44:
  1DF44  move.w   #$4, d3
  1DF48  move.w   #$2, d5
  1DF4C  jsr      rotina_22932(pc)
  1DF50  bra.w    loc_1DEAA
loc_1DF54:
  1DF54  jsr      tatica_5_foge(pc)
  1DF58  jsr      alvo_vulneravel_mais_proximo(pc)
  1DF5C  bra.w    loc_1DDDE
loc_1DF60:
  1DF60  jsr      rotina_21E5E(pc)
  1DF64  andi.w   #$1, $e(a0)
  1DF6A  ori.w    #$48, $e(a0)
  1DF70  move.w   #$24, $0(a0)
  1DF76  move.l   #$363, d0
  1DF7C  jsr      som_poe_na_fila.l
  1DF82  rts
loc_1DF84:
  1DF84  bsr.w    rotina_1EB22
  1DF88  bcs.b    loc_1DFCE
  1DF8A  clr.w    $d0(a0)
  1DF8E  andi.b   #$f9, $b2(a0)
  1DF94  jsr      jogador1_vivo(pc)
  1DF98  bcs.b    loc_1DFA4
  1DF9A  addq.w   #$1, $d0(a0)
  1DF9E  bset.b   #$1, $b2(a0)
loc_1DFA4:
  1DFA4  jsr      jogador2_vivo(pc)
  1DFA8  bcs.b    loc_1DFB4
  1DFAA  bset.b   #$2, $b2(a0)
  1DFB0  addq.w   #$1, $d0(a0)
loc_1DFB4:
  1DFB4  move.w   $fe(a0), $b4(a0)
  1DFBA  move.w   #$28, $0(a0)
  1DFC0  andi.w   #$1, $e(a0)
  1DFC6  ori.w    #$4c, $e(a0)
  1DFCC  rts
loc_1DFCE:
  1DFCE  bsr.w    rotina_1EB56
  1DFD2  move.w   #$a, $d0(a0)
  1DFD8  bra.w    loc_1DF18
loc_1DFDC:
  1DFDC  jsr      alvo_vulneravel_mais_proximo(pc)
  1DFE0  bcs.w    loc_1DE20
  1DFE4  move.w   $f710.w, d7
  1DFE8  addq.w   #$8, d7
  1DFEA  cmp.w    $40(a0), d7
  1DFEE  bgt.w    loc_1E01E
  1DFF2  move.w   $f710.w, d7
  1DFF6  addi.w   #$130, d7
  1DFFA  cmp.w    $40(a0), d7
  1DFFE  blt.w    loc_1E01E
  1E002  cmpi.w   #$8, d3
  1E006  bhi.b    loc_1E012
  1E008  cmpi.w   #$50, d2
  1E00C  bcs.b    loc_1E038
  1E00E  bra.w    loc_1E050
loc_1E012:
  1E012  cmpi.w   #$10, d3
  1E016  bhi.b    loc_1E024
  1E018  cmpi.w   #$40, d2
  1E01C  bhi.b    loc_1E024
loc_1E01E:
  1E01E  jmp      tatica_5_foge.l
loc_1E024:
  1E024  tst.b    $be(a0)
  1E028  bne.b    loc_1E030
  1E02A  tst.w    $b4(a0)
  1E02E  beq.b    loc_1E058
loc_1E030:
  1E030  jsr      sorteia_tatica.l
  1E036  rts
loc_1E038:
  1E038  jsr      rotina_21E5E(pc)
  1E03C  move.w   #$20, $0(a0)
  1E042  andi.w   #$1, $e(a0)
  1E048  ori.w    #$4a, $e(a0)
  1E04E  rts
loc_1E050:
  1E050  move.w   #$a, $ce(a0)
  1E056  rts
loc_1E058:
  1E058  move.w   #$9, $ce(a0)
  1E05E  move.w   #$28, $d6(a0)
  1E064  rts
loc_1E066:
  1E066  clr.w    $ce(a0)
  1E06A  clr.w    $d0(a0)
  1E06E  clr.w    $3c(a0)
  1E072  bset.b   #$7, $58(a0)
  1E078  move.w   #$2, $0(a0)
  1E07E  andi.w   #$1, $e(a0)
  1E084  ori.w    #$0, $e(a0)
  1E08A  btst.b   #$0, $b2(a0)
  1E090  bne.b    loc_1E09E
  1E092  andi.w   #$1, $e(a0)
  1E098  ori.w    #$5c, $e(a0)
loc_1E09E:
  1E09E  rts

; ---- estado 04: atingido ----
; Usa o dano comum.
loc_1DB7C:
  1DB7C  jmp      loc_21E70(pc)

; ---- estado 06: morrendo ----
; Usa a morte comum.
loc_1DB80:
  1DB80  jmp      rotina_24096(pc)

; ---- estado 08: quebra ----
; Sem a pele: some em pedacos.
loc_1E710:
  1E710  btst.b   #$0, $b2(a0)
  1E716  bne.b    loc_1E71C
  1E718  jmp      loc_225F0(pc)
loc_1E71C:
  1E71C  move.w   $d0(a0), d0
  1E720  move.w   $1e728(pc, d0.w), d0
  1E724  jmp      $1e728(pc, d0.w)
  1E728  dc       0008 002c 004c 00b8
loc_1E730:
  1E730  bclr.b   #$7, $58(a0)
  1E736  bset.b   #$7, $5a(a0)
  1E73C  andi.w   #$1, $e(a0)
  1E742  ori.w    #$44, $e(a0)
  1E748  move.b   #$1, $f508.w
  1E74E  addq.w   #$2, $d0(a0)
  1E752  rts
loc_1E754:
  1E754  btst.b   #$0, $1e(a0)
  1E75A  beq.b    loc_1E772
  1E75C  bset.b   #$1, $1e(a0)
  1E762  clr.w    $d4(a0)
  1E766  clr.w    $ce(a0)
  1E76A  addq.w   #$2, $d0(a0)
  1E76E  clr.w    $f676.w
loc_1E772:
  1E772  rts
loc_1E774:
  1E774  subq.w   #$1, $f676.w
  1E778  bpl.b    loc_1E78C
  1E77A  move.w   #$14, $f676.w
  1E780  move.l   #$ff0230, d0
  1E786  jsr      som_poe_na_fila.l
loc_1E78C:
  1E78C  clr.w    $3c(a0)
  1E790  move.w   $f608.w, d0
  1E794  andi.w   #$3, d0
  1E798  bne.b    loc_1E7A0
  1E79A  move.w   #$4, $3c(a0)
loc_1E7A0:
  1E7A0  subq.w   #$1, $d4(a0)
  1E7A4  bpl.b    loc_1E7DE
  1E7A6  move.w   #$2, $d4(a0)
  1E7AC  move.w   $ce(a0), d0
  1E7B0  cmpi.w   #$80, d0
  1E7B4  beq.b    loc_1E7C2
  1E7B6  bsr.w    rotina_1EE68
  1E7BA  bcs.b    loc_1E7DE
  1E7BC  addq.w   #$2, $ce(a0)
  1E7C0  rts
loc_1E7C2:
  1E7C2  andi.w   #$fff, $a(a0)
  1E7C8  andi.w   #$1, $e(a0)
  1E7CE  ori.w    #$a, $e(a0)
  1E7D4  move.w   #$78, $ce(a0)
  1E7DA  addq.w   #$2, $d0(a0)
loc_1E7DE:
  1E7DE  rts
loc_1E7E0:
  1E7E0  subq.w   #$1, $ce(a0)
  1E7E4  bpl.b    loc_1E7DE
  1E7E6  move.b   #$1, $f60d.w
  1E7EC  rts

; ---- estado 0A: derrubado ----
; Usa a queda comum.
loc_1DB84:
  1DB84  jmp      estado_derrubado(pc)

; ---- estado 0C: agarrado ----
; Preso: descarrega (4E) em quem segura.
loc_1E382:
  1E382  jsr      rotina_2481A(pc)
loc_1E386:
  1E386  btst.b   #$7, $6f(a0)
  1E38C  bne.b    loc_1E3E6
  1E38E  btst.b   #$0, $b2(a0)
  1E394  beq.w    loc_1E3E6
  1E398  movea.w  $60(a0), a3
  1E39C  cmpi.w   #$22, $0(a3)
  1E3A2  beq.b    loc_1E3E6
  1E3A4  btst.b   #$0, $89(a3)
  1E3AA  bne.b    loc_1E3E6
  1E3AC  subq.b   #$1, $b3(a0)
  1E3B0  bpl.b    loc_1E3E6
  1E3B2  clr.b    $b3(a0)
  1E3B6  bclr.b   #$4, $58(a0)
  1E3BC  bclr.b   #$5, $58(a3)
  1E3C2  move.w   #$19, $5c(a0)
  1E3C8  move.l   #$320, d0
  1E3CE  jsr      som_poe_na_fila.l
  1E3D4  andi.w   #$1, $e(a0)
  1E3DA  ori.w    #$4e, $e(a0)
  1E3E0  move.w   #$22, $0(a0)
loc_1E3E6:
  1E3E6  rts

; ---- estado 0E: agarrado_por_tras ----
; Descarga pelas costas.
loc_1E3E8:
  1E3E8  jsr      rotina_248D0(pc)
  1E3EC  bra.b    loc_1E386

; ---- estado 10: arremessado_a ----
; Rotina comum.
loc_1DB88:
  1DB88  jmp      loc_2496A(pc)

; ---- estado 12: arremessado_b ----
; Rotina comum.
loc_1DB8C:
  1DB8C  jmp      loc_24C28(pc)

; ---- estado 14: entrada ----
; Se a fase e a 5 (round do palacio) comeca sentado (42); nas outras ja investe (38). Tabelas em 0x1DCBE e 0x1DD7E.
loc_1DB90:
  1DB90  bclr.b   #$7, $1e(a0)
  1DB96  bset.b   #$2, $1e(a0)
  1DB9C  cmpi.w   #$4, $fb04.w
  1DBA2  beq.w    loc_1DC42
  1DBA6  clr.w    $cc(a0)
  1DBAA  moveq    #$0, d0
  1DBAC  move.b   $df(a0), d0
  1DBB0  cmpi.b   #$5, d0
  1DBB4  bls.b    loc_1DBBA
  1DBB6  move.b   #$5, d0
loc_1DBBA:
  1DBBA  mulu.w   #$6, d0
  1DBBE  lea.l    $1dd7e(pc), a1
  1DBC2  lea.l    $e0(a0), a2
  1DBC6  move.l   (a1, d0.w), (a2)+
  1DBCA  move.b   $4(a1, d0.w), (a2)+
  1DBCE  move.l   $e0(a0), $48(a0)
  1DBD4  move.w   #$2, $d2(a0)
  1DBDA  btst.b   #$0, $f(a0)
  1DBE0  bne.w    loc_1DBEE
  1DBE4  neg.l    $48(a0)
  1DBE8  move.w   #$6, $d2(a0)
loc_1DBEE:
  1DBEE  bclr.b   #$3, $b2(a0)
  1DBF4  jsr      aleatorio.l
  1DBFA  moveq    #$0, d1
  1DBFC  move.w   d0, d1
  1DBFE  divu.w   #$28f, d1
  1DC02  cmp.b    $e4(a0), d1
  1DC06  bcc.b    loc_1DC14
  1DC08  bset.b   #$3, $b2(a0)
  1DC0E  move.w   #$14, $d0(a0)
loc_1DC14:
  1DC14  clr.l    $b6(a0)
  1DC18  move.w   #$4, $30(a0)
  1DC1E  bclr.b   #$0, $b2(a0)
  1DC24  move.w   #$38, $0(a0)
  1DC2A  andi.w   #$1, $e(a0)
  1DC30  ori.w    #$2, $e(a0)
  1DC36  clr.w    $dc(a0)
  1DC3A  bset.b   #$7, $58(a0)
  1DC40  rts
loc_1DC42:
  1DC42  lea.l    $b0(a0), a1
  1DC46  moveq    #$e, d0
  1DC48  moveq    #$0, d1
loc_1DC4A:
  1DC4A  move.w   d1, (a1)+
  1DC4C  dbra     d0, loc_1DC4A
  1DC50  moveq    #$0, d0
  1DC52  move.b   $df(a0), d0
  1DC56  cmpi.b   #$5, d0
  1DC5A  bls.b    loc_1DC60
  1DC5C  move.b   #$5, d0
loc_1DC60:
  1DC60  lsl.w    #$5, d0
  1DC62  lea.l    $1dcbe(pc), a2
  1DC66  lea.l    (a2, d0.w), a2
  1DC6A  lea.l    $e0(a0), a1
  1DC6E  moveq    #$1f, d1
loc_1DC70:
  1DC70  move.b   (a2)+, (a1)+
  1DC72  dbra     d1, loc_1DC70
  1DC76  move.w   #$4, $30(a0)
  1DC7C  ori.b    #$14, $de(a0)
  1DC82  bset.b   #$0, $b2(a0)
  1DC88  andi.b   #$6f, $1e(a0)
  1DC8E  bset.b   #$7, $5a(a0)
  1DC94  bclr.b   #$3, $5a(a0)
  1DC9A  clr.w    $ce(a0)
  1DC9E  move.w   $fe(a0), $b4(a0)
  1DCA4  bclr.b   #$7, $58(a0)
  1DCAA  move.w   #$42, $0(a0)
  1DCB0  andi.w   #$1, $e(a0)
  1DCB6  ori.w    #$38, $e(a0)
  1DCBC  rts
  1DCBE  dc       0028 1414 1463 e810 2020 0c08 321e 1063 3214 141c 2014 0c0a 0808 1c18 2046 0078
  1DCDE  dc       001e 1e14 1463 e810 2020 1208 3224 1063 3214 1412 2014 120a 0808 2218 1a5a 0078
  1DCFE  dc       0014 2814 143f e810 1414 1808 322a 1063 3214 1418 2814 180a 0808 2818 146e 0078
  1DD1E  dc       000a 3214 1463 e810 2020 1e08 3230 1063 3214 141e 2014 1e0a 0808 2e18 0e96 0078
  1DD3E  dc       000a 3c0a 1463 e810 2020 2408 3236 1063 3214 1424 2014 240a 0808 3418 08be 0078
  1DD5E  dc       0005 410a 1463 e810 2020 2a08 323c 1063 3214 142a 2014 2a0a 0808 3a18 02e6 0078
  1DD7E  dc       0005 0000 0a00 0005 0000 1400 0005 0000 1e00 0005 0000 3200 0006 0000 3c00 0006
  1DD9E  dc       0000 5000

; ---- estado 16: levanta_do_trono ----
; Espera 30 quadros de terno (34).
loc_1E258:
  1E258  subq.w   #$1, $d0(a0)
  1E25C  bpl.b    loc_1E288
  1E25E  move.w   #$18, $0(a0)
  1E264  andi.w   #$1, $e(a0)
  1E26A  ori.w    #$34, $e(a0)
  1E270  move.l   #$fe0220, d0
  1E276  jsr      som_poe_na_fila.l
  1E27C  move.w   #$46, $c0(a0)
  1E282  move.w   #$1e, $d0(a0)
loc_1E288:
  1E288  rts

; ---- estado 18: ri ----
; Risada 220 a cada 70 quadros.
loc_1E28A:
  1E28A  subq.w   #$1, $c0(a0)
  1E28E  bpl.b    loc_1E2A2
  1E290  move.w   #$46, $c0(a0)
  1E296  move.l   #$fe0220, d0
  1E29C  jsr      som_poe_na_fila.l
loc_1E2A2:
  1E2A2  subq.w   #$1, $d0(a0)
  1E2A6  bpl.b    loc_1E2BE
  1E2A8  move.w   #$1a, $0(a0)
  1E2AE  bsr.w    rotina_1E9F8
  1E2B2  move.w   #$90, $d0(a0)
  1E2B8  move.w   #$24, $d4(a0)
loc_1E2BE:
  1E2BE  rts

; ---- estado 1A: derrete_a_pele ----
; O disfarce some em fileiras de pixels (0x1E9F8) durante 144 quadros, rindo.
loc_1E2C0:
  1E2C0  subq.w   #$1, $c0(a0)
  1E2C4  bpl.b    loc_1E2D8
  1E2C6  move.w   #$46, $c0(a0)
  1E2CC  move.l   #$fe0220, d0
  1E2D2  jsr      som_poe_na_fila.l
loc_1E2D8:
  1E2D8  subq.w   #$1, $d0(a0)
  1E2DC  bpl.b    loc_1E354
  1E2DE  clr.w    $d0(a0)
  1E2E2  subq.w   #$1, $d4(a0)
  1E2E6  bpl.b    loc_1E332
  1E2E8  clr.w    $d4(a0)
  1E2EC  andi.w   #$1, $e(a0)
  1E2F2  ori.w    #$6, $e(a0)
  1E2F8  movea.w  $b0(a0), a2
  1E2FC  btst.b   #$0, $1e(a2)
  1E302  beq.b    loc_1E354
  1E304  move.w   #$1e, $d0(a0)
  1E30A  move.w   #$15, $f644.w
  1E310  move.w   #$500, $f646.w
  1E316  move.l   #$ff2000, $f648.w
  1E31E  move.w   #$3460, $f64c.w
  1E324  move.w   #$a0, $f64e.w
  1E32A  move.w   #$1c, $0(a0)
  1E330  rts
loc_1E332:
  1E332  andi.w   #$1, $e(a0)
  1E338  ori.w    #$6, $e(a0)
  1E33E  move.w   $f608.w, d0
  1E342  btst.b   #$0, d0
  1E346  bne.b    loc_1E354
  1E348  andi.w   #$1, $e(a0)
  1E34E  ori.w    #$34, $e(a0)
loc_1E354:
  1E354  rts

; ---- estado 1C: robo_revelado ----
; Termina a troca e comeca a luta.
loc_1E356:
  1E356  subq.w   #$1, $d0(a0)
  1E35A  bpl.b    loc_1E370
  1E35C  bset.b   #$7, $58(a0)
  1E362  bclr.b   #$0, $de(a0)
  1E368  clr.b    $f508.w
  1E36C  bra.w    loc_1E066
loc_1E370:
  1E370  rts

; ---- estado 1E: auxiliar ----
; Rotina curta de apoio.
loc_1E372:
  1E372  btst.b   #$0, $1e(a0)
  1E378  beq.b    loc_1E380
  1E37A  jsr      rotina_222DE.l
loc_1E380:
  1E380  rts

; ---- estado 20: soco_de_mola ----
; Soco (4A); sai do lugar 1C a cada acerto.
loc_1E416:
  1E416  jsr      rotina_2577C(pc)
  1E41A  jsr      rotina_2598A.l
  1E420  btst.b   #$0, $1e(a0)
  1E426  bne.w    loc_1E066
  1E42A  jsr      rotina_25320.l
  1E430  btst.b   #$0, $b2(a0)
  1E436  bne.b    loc_1E45A
  1E438  lea.l    $df00.w, a1
  1E43C  moveq    #$1, d0
loc_1E43E:
  1E43E  btst.b   #$6, $58(a1)
  1E444  beq.b    loc_1E452
  1E446  cmpa.w   $60(a1), a0
  1E44A  bne.b    loc_1E452
  1E44C  move.b   #$2, $cb(a1)
loc_1E452:
  1E452  lea.l    -$2100(a1), a1
  1E456  dbra     d0, loc_1E43E
loc_1E45A:
  1E45A  rts

; ---- estado 22: descarga ----
; Fim da descarga contra quem segura.
loc_1E3EE:
  1E3EE  jsr      rotina_25320(pc)
  1E3F2  cmpi.w   #$2, $18(a0)
  1E3F8  beq.b    loc_1E414
  1E3FA  btst.b   #$0, $f609.w
  1E400  bne.b    loc_1E408
  1E402  bchg.b   #$0, $f(a0)
loc_1E408:
  1E408  btst.b   #$0, $1e(a0)
  1E40E  beq.b    loc_1E414
  1E410  bra.w    loc_1E066
loc_1E414:
  1E414  rts

; ---- estado 24: atira_mao ----
; Dispara a mao (48): cria o objeto do punho.
loc_1E45C:
  1E45C  jsr      rotina_2577C(pc)
  1E460  jsr      rotina_2598A.l
  1E466  cmpi.w   #$8, $18(a0)
  1E46C  beq.b    loc_1E476
  1E46E  cmpi.w   #$4, $18(a0)
  1E474  bne.b    loc_1E482
loc_1E476:
  1E476  cmpi.w   #$1, $16(a0)
  1E47C  bne.b    loc_1E482
  1E47E  bsr.w    rotina_1EA3E
loc_1E482:
  1E482  btst.b   #$0, $1e(a0)
  1E488  beq.b    loc_1E48E
  1E48A  bra.w    loc_1E066
loc_1E48E:
  1E48E  rts

; ---- estado 26: mao_voando ----
; O punho: anda reto e some ao acertar.
loc_1E490:
  1E490  jsr      rotina_23C82(pc)
  1E494  jsr      rotina_25320(pc)
  1E498  btst.b   #$1, $58(a0)
  1E49E  beq.w    loc_1E4D6
  1E4A2  movea.w  $70(a0), a1
  1E4A6  btst.b   #$0, $b2(a1)
  1E4AC  bne.b    loc_1E4D6
  1E4AE  lea.l    $df00.w, a1
  1E4B2  moveq    #$1, d0
loc_1E4B4:
  1E4B4  btst.b   #$6, $58(a1)
  1E4BA  beq.b    loc_1E4C8
  1E4BC  cmpa.w   $60(a1), a0
  1E4C0  bne.b    loc_1E4C8
  1E4C2  move.b   #$2, $cb(a1)
loc_1E4C8:
  1E4C8  lea.l    -$2100(a1), a1
  1E4CC  dbra     d0, loc_1E4B4
  1E4D0  jsr      rotina_222DE.l
loc_1E4D6:
  1E4D6  move.l   $48(a0), $50(a0)
  1E4DC  rts

; ---- estado 28: metralha ----
; No quadro 7 atira (som 366), alternando a mira entre os dois jogadores.
loc_1E4DE:
  1E4DE  jsr      rotina_2577C(pc)
  1E4E2  jsr      rotina_2598A.l
  1E4E8  cmpi.w   #$7, $18(a0)
  1E4EE  bne.b    loc_1E52E
  1E4F0  cmpi.w   #$1, $16(a0)
  1E4F6  bne.b    loc_1E52E
  1E4F8  subq.w   #$1, $d0(a0)
  1E4FC  bclr.b   #$1, $b2(a0)
  1E502  beq.b    loc_1E50E
  1E504  move.l   #$ffdf00, $d8(a0)
  1E50C  bra.b    loc_1E516
loc_1E50E:
  1E50E  move.l   #$ffe000, $d8(a0)
loc_1E516:
  1E516  jsr      rotina_21E28(pc)
  1E51A  addq.b   #$1, $be(a0)
  1E51E  move.l   #$366, d0
  1E524  jsr      som_poe_na_fila.l
  1E52A  bsr.w    rotina_1EB66
loc_1E52E:
  1E52E  btst.b   #$0, $1e(a0)
  1E534  beq.b    loc_1E556
  1E536  tst.w    $d0(a0)
  1E53A  beq.b    loc_1E544
  1E53C  move.w   #$ffff, $10(a0)
  1E542  rts
loc_1E544:
  1E544  andi.w   #$1, $e(a0)
  1E54A  ori.w    #$0, $e(a0)
  1E550  move.w   #$2a, $0(a0)
loc_1E556:
  1E556  rts

; ---- estado 2A: prepara_as_garras ----
; Animacao 22, cria as garras.
loc_1E6B8:
  1E6B8  jsr      rotina_2577C(pc)
  1E6BC  jsr      rotina_2598A.l
  1E6C2  btst.b   #$0, $1e(a0)
  1E6C8  beq.b    loc_1E6E0
  1E6CA  bsr.w    rotina_1EABE
  1E6CE  andi.w   #$1, $e(a0)
  1E6D4  ori.w    #$22, $e(a0)
  1E6DA  move.w   #$2e, $0(a0)
loc_1E6E0:
  1E6E0  rts

; ---- estado 2C: garra_desce ----
; A garra: cai pelo cabo (som 230 se destruida).
loc_1E558:
  1E558  jsr      rotina_25320(pc)
  1E55C  btst.b   #$1, $58(a0)
  1E562  beq.b    loc_1E57A
  1E564  move.l   #$d00230, d0
  1E56A  jsr      som_poe_na_fila.l
  1E570  jsr      rotina_22654(pc)
  1E574  subq.b   #$1, $e1be.w
  1E578  rts
loc_1E57A:
  1E57A  subq.b   #$1, $77(a0)
  1E57E  bpl.b    loc_1E594
  1E580  move.b   #$14, $77(a0)
  1E586  move.w   #$44, $0(a0)
  1E58C  move.w   $1e5a2(pc), $48(a0)
  1E592  rts
loc_1E594:
  1E594  move.l   $4c(a0), d0
  1E598  add.l    d0, $3c(a0)
  1E59C  bsr.w    rotina_1ED50
  1E5A0  rts
  1E5A2  dc       0002

; ---- estado 2E: controla_as_garras ----
; Fica parado enquanto as garras lutam.
loc_1E6E2:
  1E6E2  jsr      rotina_2577C(pc)
  1E6E6  jsr      rotina_2598A.l
  1E6EC  movea.w  $b0(a0), a2
  1E6F0  btst.b   #$0, $1e(a2)
  1E6F6  beq.b    loc_1E6FC
  1E6F8  bra.w    loc_1E066
loc_1E6FC:
  1E6FC  rts

; ---- estado 30: efeito_a ----
; Some no fim da animacao.
loc_1E6FE:
  1E6FE  btst.b   #$0, $1e(a0)
  1E704  beq.b    loc_1E70C
  1E706  jsr      rotina_222DE.l
loc_1E70C:
  1E70C  rts

; ---- estado 32: ponta_da_garra ----
; Copia a posicao da garra e escolhe a figura pela direcao.
loc_1E67E:
  1E67E  movea.w  $74(a0), a2
  1E682  move.l   $40(a2), $40(a0)
  1E688  move.l   $44(a2), $44(a0)
  1E68E  tst.w    $0(a2)
  1E692  bne.b    loc_1E69A
  1E694  jsr      rotina_222DE.l
loc_1E69A:
  1E69A  move.w   $70(a2), d0
  1E69E  add.w    d0, d0
  1E6A0  move.w   $1e6a8(pc, d0.w), $e(a0)
  1E6A6  rts
  1E6A8  dc       001e 001c 001a 0046 001e 0047 001a 001d

; ---- estado 34: garra_persegue ----
; Voa atras do jogador (som 35B a cada 30 quadros) e o agarra.
loc_1E5C0:
  1E5C0  move.w   $48(a0), d0
  1E5C4  sub.w    d0, $72(a0)
  1E5C8  cmpi.w   #$2a, $72(a0)
  1E5CE  bcc.b    loc_1E5D6
  1E5D0  move.w   #$2a, $72(a0)
loc_1E5D6:
  1E5D6  subq.w   #$1, $7a(a0)
  1E5DA  bpl.b    loc_1E5EE
  1E5DC  move.w   $1e5be(pc), $7a(a0)
  1E5E2  move.l   #$35b, d0
  1E5E8  jsr      som_poe_na_fila.l
loc_1E5EE:
  1E5EE  subq.w   #$1, $78(a0)
  1E5F2  bmi.b    loc_1E640
  1E5F4  cmpi.w   #$6, $e100.w
  1E5FA  beq.b    loc_1E640
  1E5FC  cmpi.w   #$8, $e100.w
  1E602  beq.b    loc_1E640
  1E604  cmpi.w   #$94, $44(a0)
  1E60A  bls.b    loc_1E640
  1E60C  jsr      rotina_21FE4(pc)
  1E610  btst.b   #$2, $58(a0)
  1E616  beq.b    loc_1E634
  1E618  movea.w  $60(a0), a1
  1E61C  addi.l   #$64, $80(a1)
  1E624  move.b   #$1, $86(a1)
  1E62A  jsr      rotina_05396.l
  1E630  bra.w    loc_1E640
loc_1E634:
  1E634  jsr      rotina_25320(pc)
  1E638  btst.b   #$1, $58(a0)
  1E63E  beq.b    loc_1E656
loc_1E640:
  1E640  move.l   #$d00230, d0
  1E646  jsr      som_poe_na_fila.l
  1E64C  jsr      rotina_22654(pc)
  1E650  subq.b   #$1, $e1be.w
  1E654  rts
loc_1E656:
  1E656  subq.b   #$1, $77(a0)
  1E65A  bpl.b    loc_1E674
  1E65C  moveq    #$8, d0
  1E65E  jsr      aleatorio_ate(pc)
  1E662  addq.w   #$4, d0
  1E664  move.b   d0, $77(a0)
  1E668  bsr.w    rotina_1EC86
  1E66C  bsr.w    rotina_1ED18
  1E670  move.w   d0, $70(a0)
loc_1E674:
  1E674  bsr.w    rotina_1EDB4
  1E678  bsr.w    rotina_1ED50
  1E67C  rts

; ---- estado 36: nada ----
; Rotina vazia: volta sem fazer nada.
loc_1E70E:
  1E70E  rts

; ---- estado 38: corre ----
; Avanca com faiscas nos pes (02) e escolhe: soco, tiro, descanso.
loc_1E7F0:
  1E7F0  bclr.b   #$0, $de(a0)
  1E7F6  move.w   $f710.w, d7
  1E7FA  addi.w   #$ffd0, d7
  1E7FE  cmp.w    $40(a0), d7
  1E802  bgt.w    loc_1E816
  1E806  move.w   $f710.w, d7
  1E80A  addi.w   #$170, d7
  1E80E  cmp.w    $40(a0), d7
  1E812  bge.w    loc_1E82E
loc_1E816:
  1E816  btst.b   #$5, $b2(a0)
  1E81C  beq.w    loc_1E920
  1E820  bclr.b   #$5, $b2(a0)
  1E826  jsr      rotina_222DE.l
  1E82C  rts
loc_1E82E:
  1E82E  bset.b   #$5, $b2(a0)
  1E834  jsr      rotina_2577C(pc)
  1E838  jsr      rotina_2598A.l
  1E83E  jsr      alvo_vulneravel_mais_proximo(pc)
  1E842  bcs.b    loc_1E858
  1E844  clr.w    $f676.w
  1E848  move.w   $0(a2), d4
  1E84C  cmpi.w   #$8, d4
  1E850  beq.b    loc_1E858
  1E852  cmpi.w   #$a, d4
  1E856  bne.b    loc_1E8A4
loc_1E858:
  1E858  move.w   $f710.w, d7
  1E85C  addi.w   #$fff8, d7
  1E860  cmp.w    $40(a0), d7
  1E864  bgt.w    loc_1E920
  1E868  move.w   $f710.w, d7
  1E86C  addi.w   #$120, d7
  1E870  cmp.w    $40(a0), d7
  1E874  blt.w    loc_1E920
  1E878  subq.w   #$1, $f676.w
  1E87C  bpl.b    loc_1E890
  1E87E  move.w   #$46, $f676.w
  1E884  move.l   #$e00250, d0
  1E88A  jsr      som_poe_na_fila.l
loc_1E890:
  1E890  andi.w   #$1, $e(a0)
  1E896  ori.w    #$6, $e(a0)
  1E89C  bset.b   #$4, $b2(a0)
  1E8A2  rts
loc_1E8A4:
  1E8A4  bclr.b   #$4, $b2(a0)
  1E8AA  beq.b    loc_1E8C0
  1E8AC  move.w   #$3a, $0(a0)
  1E8B2  andi.w   #$1, $e(a0)
  1E8B8  ori.w    #$5c, $e(a0)
  1E8BE  rts
loc_1E8C0:
  1E8C0  cmpi.w   #$8, d3
  1E8C4  bhi.b    loc_1E920
  1E8C6  btst.b   #$0, d1
  1E8CA  bne.b    loc_1E920
  1E8CC  btst.b   #$3, $b2(a0)
  1E8D2  bne.b    loc_1E8F4
  1E8D4  cmpi.w   #$50, d2
  1E8D8  bcc.b    loc_1E920
  1E8DA  bset.b   #$4, $b2(a0)
  1E8E0  move.w   #$20, $0(a0)
  1E8E6  andi.w   #$1, $e(a0)
  1E8EC  ori.w    #$4a, $e(a0)
  1E8F2  rts
loc_1E8F4:
  1E8F4  cmpi.w   #$a0, d2
  1E8F8  bcc.b    loc_1E920
  1E8FA  bset.b   #$4, $b2(a0)
  1E900  andi.w   #$1, $e(a0)
  1E906  ori.w    #$48, $e(a0)
  1E90C  move.w   #$24, $0(a0)
  1E912  move.l   #$363, d0
  1E918  jsr      som_poe_na_fila.l
  1E91E  rts
loc_1E920:
  1E920  andi.w   #$1, $e(a0)
  1E926  ori.w    #$2, $e(a0)
  1E92C  move.l   $48(a0), d0
  1E930  add.l    $b6(a0), d0
  1E934  move.l   d0, $48(a0)
  1E938  move.l   d0, $50(a0)
  1E93C  rts

; ---- estado 3A: freia ----
; Para a corrida (5C) por 40 quadros.
loc_1E93E:
  1E93E  jsr      rotina_2577C(pc)
  1E942  jsr      rotina_2598A.l
  1E948  btst.b   #$0, $1e(a0)
  1E94E  beq.b    loc_1E974
  1E950  move.w   #$28, $68(a0)
  1E956  moveq    #$0, d0
  1E958  bsr.w    rotina_1EDD2
  1E95C  moveq    #$8, d0
  1E95E  bsr.w    rotina_1EDD2
  1E962  move.w   #$3c, $0(a0)
  1E968  andi.w   #$1, $e(a0)
  1E96E  ori.w    #$42, $e(a0)
loc_1E974:
  1E974  rts

; ---- estado 3C: retoma ----
; Vira (42) e volta a correr.
loc_1E976:
  1E976  jsr      rotina_2577C(pc)
  1E97A  jsr      rotina_2598A.l
  1E980  subq.w   #$1, $68(a0)
  1E984  bpl.b    loc_1E9B0
  1E986  clr.l    $48(a0)
  1E98A  move.l   $1e9b2(pc), $b6(a0)
  1E990  btst.b   #$0, $f(a0)
  1E996  beq.w    loc_1E99E
  1E99A  neg.l    $b6(a0)
loc_1E99E:
  1E99E  move.w   #$38, $0(a0)
  1E9A4  andi.w   #$1, $e(a0)
  1E9AA  ori.w    #$2, $e(a0)
loc_1E9B0:
  1E9B0  rts
  1E9B2  dc       ffff 8000

; ---- estado 3E: retoma_b ----
; Rotina curta de apoio.
loc_1E9B6:
  1E9B6  jsr      rotina_2577C(pc)
  1E9BA  jsr      rotina_2598A.l
  1E9C0  move.l   $48(a0), d0
  1E9C4  add.l    $b6(a0), d0
  1E9C8  move.l   d0, $48(a0)
  1E9CC  move.l   d0, $50(a0)
  1E9D0  subq.w   #$1, $68(a0)
  1E9D4  bpl.b    loc_1E9E8
  1E9D6  move.w   #$38, $0(a0)
  1E9DC  andi.w   #$1, $e(a0)
  1E9E2  ori.w    #$2, $e(a0)
loc_1E9E8:
  1E9E8  rts

; ---- estado 40: auxiliar_b ----
; Rotina curta de apoio.
loc_1E9EA:
  1E9EA  subq.w   #$1, $68(a0)
  1E9EE  bpl.b    loc_1E9F6
  1E9F0  jsr      rotina_222DE.l
loc_1E9F6:
  1E9F6  rts
rotina_1E9F8:
  1E9F8  jsr      aloca_efeito(pc)
  1E9FC  bcs.b    loc_1EA3C
  1E9FE  move.w   #$96, $c(a2)
  1EA04  move.w   $a(a0), $a(a2)
  1EA0A  andi.w   #$dfff, $a(a2)
  1EA10  move.w   #$36, $e(a2)
  1EA16  move.w   #$1e, $0(a2)
  1EA1C  ori.b    #$14, $1e(a2)
  1EA22  bclr.b   #$7, $1e(a2)
  1EA28  move.l   $40(a0), $40(a2)
  1EA2E  move.l   $44(a0), $44(a2)
  1EA34  addq.w   #$1, $44(a2)
  1EA38  move.w   a2, $b0(a0)
loc_1EA3C:
  1EA3C  rts
rotina_1EA3E:
  1EA3E  jsr      aloca_efeito(pc)
  1EA42  bcs.b    loc_1EABC
  1EA44  move.w   #$94, $c(a2)
  1EA4A  move.w   $a(a0), $a(a2)
  1EA50  andi.w   #$8fff, $a(a2)
  1EA56  move.w   #$5a, $e(a2)
  1EA5C  move.w   $e(a0), d0
  1EA60  andi.w   #$1, d0
  1EA64  or.w     d0, $e(a2)
  1EA68  move.w   #$26, $0(a2)
  1EA6E  ori.b    #$14, $1e(a2)
  1EA74  bclr.b   #$7, $1e(a2)
  1EA7A  move.l   $40(a0), $40(a2)
  1EA80  move.w   #$48, d0
  1EA84  move.l   #$60000, d1
  1EA8A  btst.b   #$0, $f(a0)
  1EA90  bne.w    loc_1EA98
  1EA94  neg.w    d0
  1EA96  neg.l    d1
loc_1EA98:
  1EA98  add.w    d0, $40(a2)
  1EA9C  move.l   d1, $48(a2)
  1EAA0  move.l   $44(a0), $44(a2)
  1EAA6  move.l   #$ffc00000, $3c(a2)
  1EAAE  move.w   a2, $b0(a0)
  1EAB2  move.w   #$4, $30(a2)
  1EAB8  move.w   a0, $70(a2)
loc_1EABC:
  1EABC  rts
rotina_1EABE:
  1EABE  jsr      aloca_efeito(pc)
  1EAC2  bcs.b    loc_1EB20
  1EAC4  move.w   #$9a, $c(a2)
  1EACA  move.w   $a(a0), $a(a2)
  1EAD0  move.w   #$8, $e(a2)
  1EAD6  move.w   $e(a0), d0
  1EADA  andi.w   #$1, d0
  1EADE  or.w     d0, $e(a2)
  1EAE2  move.w   #$30, $0(a2)
  1EAE8  ori.b    #$14, $1e(a2)
  1EAEE  bclr.b   #$7, $1e(a2)
  1EAF4  move.l   $40(a0), $40(a2)
  1EAFA  move.w   #$25, d0
  1EAFE  btst.b   #$0, $f(a0)
  1EB04  bne.w    loc_1EB0A
  1EB08  neg.w    d0
loc_1EB0A:
  1EB0A  add.w    d0, $40(a2)
  1EB0E  move.l   $44(a0), $44(a2)
  1EB14  move.l   #$ffa80000, $3c(a2)
  1EB1C  move.w   a2, $b0(a0)
loc_1EB20:
  1EB20  rts
rotina_1EB22:
  1EB22  jsr      rotina_22760.l
  1EB28  cmpi.w   #$40, d0
  1EB2C  bcs.b    loc_1EB34
loc_1EB2E:
  1EB2E  andi.b   #$fe, ccr
  1EB32  rts
loc_1EB34:
  1EB34  move.w   $f710.w, d7
  1EB38  addi.w   #$20, d7
  1EB3C  cmp.w    $40(a0), d7
  1EB40  bgt.b    loc_1EB2E
  1EB42  move.w   $f710.w, d7
  1EB46  addi.w   #$120, d7
  1EB4A  cmp.w    $40(a0), d7
  1EB4E  blt.b    loc_1EB2E
  1EB50  ori.b    #$1, ccr
  1EB54  rts
rotina_1EB56:
  1EB56  jsr      rotina_229FC(pc)
  1EB5A  addq.w   #$8, d0
  1EB5C  andi.w   #$f, d0
  1EB60  move.w   d0, $d2(a0)
  1EB64  rts
rotina_1EB66:
  1EB66  jsr      aloca_efeito(pc)
  1EB6A  bcs.w    loc_1EC20
  1EB6E  move.w   #$98, $c(a2)
  1EB74  move.w   $a(a0), $a(a2)
  1EB7A  move.w   #$50, $e(a2)
  1EB80  move.w   $e(a0), d0
  1EB84  andi.w   #$1, d0
  1EB88  or.w     d0, $e(a2)
  1EB8C  move.w   #$2c, $0(a2)
  1EB92  ori.b    #$14, $1e(a2)
  1EB98  bclr.b   #$7, $1e(a2)
  1EB9E  bset.b   #$4, $5b(a2)
  1EBA4  move.l   $40(a0), $40(a2)
  1EBAA  bset.b   #$7, $5a(a2)
  1EBB0  bset.b   #$7, $58(a0)
  1EBB6  move.w   #$20, d0
  1EBBA  move.w   #$2, $70(a2)
  1EBC0  btst.b   #$0, $f(a0)
  1EBC6  bne.w    loc_1EBD2
  1EBCA  neg.w    d0
  1EBCC  move.w   #$6, $70(a2)
loc_1EBD2:
  1EBD2  add.w    d0, $40(a2)
  1EBD6  move.w   #$10, $72(a2)
  1EBDC  move.l   $44(a0), $44(a2)
  1EBE2  move.l   #$ffbc0000, $3c(a2)
  1EBEA  move.w   #$4, $30(a2)
  1EBF0  move.w   $da(a0), $74(a2)
  1EBF6  move.b   #$10, $77(a2)
  1EBFC  clr.w    $78(a2)
  1EC00  move.b   $fd(a0), $79(a2)
  1EC06  movea.w  $74(a2), a3
  1EC0A  move.w   $c(a3), d0
  1EC0E  add.w    d0, d0
  1EC10  move.l   $1ec22(pc, d0.w), $4c(a2)
  1EC16  move.l   a0, -(a7)
  1EC18  movea.l  a2, a0
  1EC1A  bsr.w    rotina_1EC3E
  1EC1E  movea.l  (a7)+, a0
loc_1EC20:
  1EC20  rts
  1EC22  dc       0000 0000 0000 f000 0000 0000 0000 f000 0001 0000 0001 4000 0001 0000
rotina_1EC3E:
  1EC3E  jsr      aloca_efeito(pc)
  1EC42  bcs.w    loc_1EC84
  1EC46  move.w   #$9c, $c(a2)
  1EC4C  move.w   $a(a0), $a(a2)
  1EC52  move.w   #$1a, $e(a2)
  1EC58  move.w   #$32, $0(a2)
  1EC5E  ori.b    #$14, $1e(a2)
  1EC64  bclr.b   #$7, $1e(a2)
  1EC6A  move.l   $40(a0), $40(a2)
  1EC70  bset.b   #$7, $5a(a2)
  1EC76  move.l   $44(a0), $44(a2)
  1EC7C  clr.l    $3c(a2)
  1EC80  move.w   a0, $74(a2)
loc_1EC84:
  1EC84  rts
rotina_1EC86:
  1EC86  movea.w  $74(a0), a2
  1EC8A  jsr      rotina_227D0(pc)
  1EC8E  bcc.b    loc_1EC96
  1EC90  moveq    #$4, d0
  1EC92  bra.w    loc_1ED12
loc_1EC96:
  1EC96  cmpi.w   #$10, d2
  1EC9A  bhi.b    loc_1ECA2
  1EC9C  move.w   $70(a0), d0
  1ECA0  rts
loc_1ECA2:
  1ECA2  cmpi.w   #$8, d3
  1ECA6  bls.w    loc_1ECDA
  1ECAA  btst.b   #$1, d1
  1ECAE  beq.w    loc_1ECC6
  1ECB2  cmpi.w   #$10, d2
  1ECB6  bls.w    loc_1ECFE
  1ECBA  btst.b   #$0, d1
  1ECBE  beq.w    loc_1ED04
  1ECC2  bra.w    loc_1ECF8
loc_1ECC6:
  1ECC6  cmpi.w   #$10, d2
  1ECCA  bls.w    loc_1ECE6
  1ECCE  btst.b   #$0, d1
  1ECD2  beq.w    loc_1ED10
  1ECD6  bra.w    loc_1ECEC
loc_1ECDA:
  1ECDA  btst.b   #$0, d1
  1ECDE  beq.w    loc_1ED0A
  1ECE2  bra.w    loc_1ECF2
loc_1ECE6:
  1ECE6  moveq    #$0, d0
  1ECE8  bra.w    loc_1ED12
loc_1ECEC:
  1ECEC  moveq    #$1, d0
  1ECEE  bra.w    loc_1ED12
loc_1ECF2:
  1ECF2  moveq    #$2, d0
  1ECF4  bra.w    loc_1ED12
loc_1ECF8:
  1ECF8  moveq    #$3, d0
  1ECFA  bra.w    loc_1ED12
loc_1ECFE:
  1ECFE  moveq    #$4, d0
  1ED00  bra.w    loc_1ED12
loc_1ED04:
  1ED04  moveq    #$5, d0
  1ED06  bra.w    loc_1ED12
loc_1ED0A:
  1ED0A  moveq    #$6, d0
  1ED0C  bra.w    loc_1ED12
loc_1ED10:
  1ED10  moveq    #$7, d0
loc_1ED12:
  1ED12  andi.b   #$fe, ccr
  1ED16  rts
rotina_1ED18:
  1ED18  move.w   $70(a0), d2
  1ED1C  move.w   d0, d4
  1ED1E  sub.w    d2, d4
  1ED20  beq.b    loc_1ED4E
  1ED22  move.w   d2, d3
  1ED24  move.w   d2, d1
  1ED26  addq.w   #$4, d1
  1ED28  andi.w   #$7, d1
  1ED2C  sub.w    d0, d1
  1ED2E  bmi.b    loc_1ED36
  1ED30  cmpi.w   #$3, d1
  1ED34  bls.b    loc_1ED42
loc_1ED36:
  1ED36  sub.w    d0, d2
  1ED38  bpl.b    loc_1ED46
  1ED3A  neg.w    d2
  1ED3C  cmpi.w   #$4, d2
  1ED40  bcc.b    loc_1ED46
loc_1ED42:
  1ED42  addq.w   #$1, d3
  1ED44  bra.b    loc_1ED48
loc_1ED46:
  1ED46  subq.w   #$1, d3
loc_1ED48:
  1ED48  andi.w   #$7, d3
  1ED4C  move.w   d3, d0
loc_1ED4E:
  1ED4E  rts
rotina_1ED50:
  1ED50  lea.l    $1eda4(pc), a2
  1ED54  move.w   $70(a0), d0
  1ED58  moveq    #$0, d2
  1ED5A  move.w   $72(a0), d2
  1ED5E  swap     d2
  1ED60  asr.l    #$4, d2
  1ED62  andi.w   #$7, d0
  1ED66  add.w    d0, d0
  1ED68  moveq    #$0, d1
  1ED6A  cmp.b    (a2, d0.w), d1
  1ED6E  beq.w    loc_1ED80
  1ED72  bmi.w    loc_1ED7E
  1ED76  move.l   d2, d1
  1ED78  neg.l    d1
  1ED7A  bra.w    loc_1ED80
loc_1ED7E:
  1ED7E  move.l   d2, d1
loc_1ED80:
  1ED80  asr.l    #$1, d1
  1ED82  add.l    d1, $54(a0)
  1ED86  moveq    #$0, d1
  1ED88  cmp.b    $1(a2, d0.w), d1
  1ED8C  beq.w    loc_1ED9E
  1ED90  bmi.w    loc_1ED9C
  1ED94  move.l   d2, d1
  1ED96  neg.l    d1
  1ED98  bra.w    loc_1ED9E
loc_1ED9C:
  1ED9C  move.l   d2, d1
loc_1ED9E:
  1ED9E  add.l    d1, $50(a0)
  1EDA2  rts
  1EDA4  dc       ff00 ff01 0001 0101 0100 01ff 00ff ffff
rotina_1EDB4:
  1EDB4  move.w   $70(a0), d0
  1EDB8  add.w    d0, d0
  1EDBA  move.w   $1edc2(pc, d0.w), $e(a0)
  1EDC0  rts
  1EDC2  dc       0054 0052 0051 0056 0058 0057 0050 0053
rotina_1EDD2:
  1EDD2  movem.w  d0, -(a7)
  1EDD6  jsr      aloca_efeito(pc)
  1EDDA  movem.w  (a7)+, d0
  1EDDE  bcs.w    loc_1EE56
  1EDE2  move.w   #$9c, $c(a2)
  1EDE8  move.w   $a(a0), $a(a2)
  1EDEE  move.w   $e(a0), d1
  1EDF2  andi.w   #$1, d1
  1EDF6  move.w   d1, $e(a2)
  1EDFA  ori.b    #$14, $1e(a2)
  1EE00  bclr.b   #$7, $1e(a2)
  1EE06  bset.b   #$7, $5a(a2)
  1EE0C  move.l   $40(a0), $40(a2)
  1EE12  move.l   $44(a0), $44(a2)
  1EE18  addq.w   #$1, $44(a2)
  1EE1C  move.w   $68(a0), $68(a2)
  1EE22  move.w   a0, $74(a2)
  1EE26  move.w   $1ee58(pc, d0.w), d1
  1EE2A  or.w     d1, $e(a2)
  1EE2E  move.w   $1ee5a(pc, d0.w), $0(a2)
  1EE34  clr.w    $3a(a2)
  1EE38  move.w   $1ee5c(pc, d0.w), $38(a2)
  1EE3E  btst.b   #$0, $f(a0)
  1EE44  beq.w    loc_1EE4C
  1EE48  neg.l    $38(a2)
loc_1EE4C:
  1EE4C  clr.w    $3e(a2)
  1EE50  move.w   $1ee5e(pc, d0.w), $3c(a2)
loc_1EE56:
  1EE56  rts
  1EE58  dc       003e 0040 ffe0 fffc 0040 0040 0010 0000
rotina_1EE68:
  1EE68  jsr      aloca_efeito(pc)
  1EE6C  bcs.w    loc_1EEF2
  1EE70  move.w   #$e, $0(a2)
  1EE76  move.w   #$9e, $c(a2)
  1EE7C  move.w   #$85ab, $a(a2)
  1EE82  ori.b    #$14, $1e(a2)
  1EE88  bclr.b   #$7, $1e(a2)
  1EE8E  bset.b   #$7, $5a(a2)
  1EE94  move.l   $40(a0), $40(a2)
  1EE9A  move.l   $44(a0), $44(a2)
  1EEA0  addq.w   #$1, $44(a2)
  1EEA4  move.w   $1eef8(pc, d0.w), $e(a2)
  1EEAA  lea.l    $1ef7a(pc), a3
  1EEAE  move.w   (a3, d0.w), $38(a2)
  1EEB4  btst.b   #$0, $f(a0)
  1EEBA  beq.w    loc_1EEC2
  1EEBE  neg.l    $38(a2)
loc_1EEC2:
  1EEC2  lea.l    $1effc(pc), a3
  1EEC6  move.w   (a3, d0.w), $3c(a2)
  1EECC  moveq    #$30, d0
  1EECE  jsr      aleatorio_ate.l
  1EED4  subi.w   #$18, d0
  1EED8  add.w    d0, $38(a2)
  1EEDC  moveq    #$20, d0
  1EEDE  jsr      aleatorio_ate.l
  1EEE4  subi.w   #$10, d0
  1EEE8  add.w    d0, $3c(a2)
  1EEEC  andi.w   #$fffe, sr
  1EEF0  rts
loc_1EEF2:
  1EEF2  ori.w    #$1, sr
  1EEF6  rts
  1EEF8  dc       0002 0002 0002 0002 0002 0002 0002 0002 0002 0002 0002 0002 0002 0002 0002 0002
  1EF18  dc       0002 0002 0002 0002 0002 0002 0002 0002 0000 0000 0000 0000 0000 0000 0000 0000
  1EF38  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  1EF58  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  1EF78  dc       0006 0000 0010 0008 fff4 0010 0008 0010 fff4 0000 0010 0008 fff4 0010 0008 0010
  1EF98  dc       fff4 0000 0010 0008 fff4 0010 0008 0010 fff4 0000 0010 0008 fff4 0010 0008 0010
  1EFB8  dc       fff4 0000 0010 0008 fff4 0010 0008 0010 fff4 0000 0010 0008 fff4 0010 0008 0010
  1EFD8  dc       fff4 0000 0010 0008 fff4 0010 0008 0010 fff4 0000 0010 0008 fff4 0010 0008 0010
  1EFF8  dc       fff4 0000 ffd0 ffd8 ffe8 fff0 fff8 ffd8 fff0 fff8 ffd0 ffd8 ffe8 fff0 fff8 ffd8
  1F018  dc       fff0 fff8 ffd0 ffd8 ffe8 fff0 fff8 ffd8 fff0 fff8 ffd0 ffd8 ffe8 fff0 fff8 ffd8
  1F038  dc       fff0 fff8 ffd0 ffd8 ffe8 fff0 fff8 ffd8 fff0 fff8 ffd0 ffd8 ffe8 fff0 fff8 ffd8
  1F058  dc       fff0 fff8 ffd0 ffd8 ffe8 fff0 fff8 ffd8 fff0 fff8 ffd0 ffd8 ffe8 fff0 fff8 ffd8
  1F078  dc       fff0 fff8 0000

; ---- estado 42: no_trono ----
; Cena do trono em 6 passos ($CE): entra a musica, a cadeira gira, ha um dialogo (roteiro 4) e ele levanta.
loc_1E0A0:
  1E0A0  move.w   $ce(a0), d0
  1E0A4  move.w   $1e0ac(pc, d0.w), d0
  1E0A8  jmp      $1e0ac(pc, d0.w)
  1E0AC  dc       000c 003c 005e 00a4 00e0 00ec
loc_1E0B8:
  1E0B8  cmpi.w   #$b0, $ff8894.l
  1E0C0  bne.b    loc_1E0E6
  1E0C2  moveq    #$1, d0
  1E0C4  jsr      som_toca.l
  1E0CA  move.w   #$a0, $40(a0)
  1E0D0  move.w   #$40, $3c(a0)
  1E0D6  move.w   #$ffc0, $44(a0)
  1E0DC  bset.b   #$4, $1e(a0)
  1E0E2  addq.w   #$2, $ce(a0)
loc_1E0E6:
  1E0E6  rts
loc_1E0E8:
  1E0E8  move.l   $ff889c.l, d0
  1E0EE  bne.b    loc_1E102
  1E0F0  andi.w   #$7fff, $a(a0)
  1E0F6  addq.w   #$2, $ce(a0)
  1E0FA  move.w   #$28, $d0(a0)
  1E100  rts
loc_1E102:
  1E102  neg.l    d0
  1E104  add.l    d0, $44(a0)
  1E108  rts
loc_1E10A:
  1E10A  subq.w   #$1, $d0(a0)
  1E10E  bpl.b    loc_1E14E
  1E110  addq.w   #$2, $ce(a0)
  1E114  move.w   #$1910, $f674.w
  1E11A  move.w   #$4, $ff886c.l
  1E122  lea.l    $eb80.w, a2
  1E126  move.w   a2, $c2(a0)
  1E12A  lea.l    $0(a0), a1
  1E12E  lea.l    $0(a2), a3
  1E132  move.w   #$1f, d0
loc_1E136:
  1E136  move.l   (a1)+, (a3)+
  1E138  dbra     d0, loc_1E136
  1E13C  move.w   #$46, $0(a2)
  1E142  move.w   #$94, $c(a2)
  1E148  bclr.b   #$4, $1e(a0)
loc_1E14E:
  1E14E  rts
loc_1E150:
  1E150  tst.w    $ff886c.l
  1E156  bne.b    loc_1E18A
  1E158  move.w   #$1210, $f674.w
  1E15E  moveq    #$1, d0
  1E160  jsr      som_toca.l
  1E166  bset.b   #$3, $5a(a0)
  1E16C  addq.w   #$2, $ce(a0)
  1E170  move.w   #$4, $d0(a0)
  1E176  bset.b   #$4, $1e(a0)
  1E17C  move.l   a0, -(a7)
  1E17E  movea.w  $c2(a0), a0
  1E182  jsr      rotina_222DE.l
  1E188  movea.l  (a7)+, a0
loc_1E18A:
  1E18A  rts
loc_1E18C:
  1E18C  subq.w   #$1, $d0(a0)
  1E190  bpl.b    loc_1E196
  1E192  addq.w   #$2, $ce(a0)
loc_1E196:
  1E196  rts
loc_1E198:
  1E198  clr.w    $d0(a0)
  1E19C  move.w   #$48, $0(a0)
  1E1A2  andi.w   #$1, $e(a0)
  1E1A8  ori.w    #$3a, $e(a0)
  1E1AE  rts

; ---- estado 44: garra_abre ----
; Estica o cabo ate 44 px.
loc_1E5A4:
  1E5A4  move.w   $48(a0), d0
  1E5A8  add.w    d0, $72(a0)
  1E5AC  cmpi.w   #$2c, $72(a0)
  1E5B2  blt.b    loc_1E5D6
  1E5B4  move.w   #$34, $0(a0)
  1E5BA  bra.w    loc_1E5D6
  1E5BE  dc       001e

; ---- estado 46: nada_b ----
; Rotina vazia: volta sem fazer nada.
loc_1E7EE:
  1E7EE  rts

; ---- estado 48: mexe_no_charuto ----
; Sentado (38, 3A) e, no sinal, levanta (3C). Nesta hora os tiles do robo sao descomprimidos na RAM.
loc_1E1B0:
  1E1B0  btst.b   #$0, $1e(a0)
  1E1B6  beq.b    loc_1E1CA
  1E1B8  bset.b   #$7, $de(a0)
  1E1BE  andi.w   #$1, $e(a0)
  1E1C4  ori.w    #$38, $e(a0)
loc_1E1CA:
  1E1CA  move.w   $e(a0), d0
  1E1CE  andi.w   #$fffe, d0
  1E1D2  cmpi.w   #$3a, d0
  1E1D6  beq.w    loc_1E256
  1E1DA  move.w   $d0(a0), d0
  1E1DE  beq.w    loc_1E256
  1E1E2  cmpi.w   #$1, d0
  1E1E6  beq.b    loc_1E246
  1E1E8  move.w   #$28, $d0(a0)
  1E1EE  move.b   #$1, $f523.w
  1E1F4  move.b   #$1, $f508.w
  1E1FA  move.w   #$16, $0(a0)
  1E200  andi.w   #$1, $e(a0)
  1E206  ori.w    #$3c, $e(a0)
  1E20C  bclr.b   #$7, $5a(a0)
  1E212  addi.w   #$40, $44(a0)
  1E218  clr.w    $3c(a0)
  1E21C  move.l   a0, -(a7)
  1E21E  movea.l  #$17ebc6, a0
  1E224  lea.l    $ff2000.l, a4
  1E22A  jsr      nemesis_para_ram.l
  1E230  movea.l  #$1a09b8, a0
  1E236  lea.l    $ff6d00.l, a4
  1E23C  jsr      nemesis_para_ram.l
  1E242  movea.l  (a7)+, a0
  1E244  rts
loc_1E246:
  1E246  clr.w    $d0(a0)
  1E24A  andi.w   #$1, $e(a0)
  1E250  ori.w    #$3a, $e(a0)
loc_1E256:
  1E256  rts
