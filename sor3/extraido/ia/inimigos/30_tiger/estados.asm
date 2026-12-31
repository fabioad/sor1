; Tiger / Dragon / Phenix (tipo 30) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_2FA5A:
  2FA5A  move.w   $0(a0), d0
  2FA5E  add.w    d0, d0
  2FA60  movea.l  $2fa68(pc, d0.w), a1
  2FA64  jsr      (a1)
  2FA66  jmp      avanca_animacao.l
; tabela de estados 0x2FA6C
  2FA6C  dc.l     $2FCEE   ; 02
  2FA70  dc.l     $30300   ; 04
  2FA74  dc.l     $24096   ; 06
  2FA78  dc.l     $2402A   ; 08
  2FA7C  dc.l     $24264   ; 0A
  2FA80  dc.l     $2481A   ; 0C
  2FA84  dc.l     $248D0   ; 0E
  2FA88  dc.l     $2496A   ; 10
  2FA8C  dc.l     $24C28   ; 12
  2FA90  dc.l     $2FAC0   ; 14
  2FA94  dc.l     $3034A   ; 16
  2FA98  dc.l     $30146   ; 18
  2FA9C  dc.l     $3010A   ; 1A
  2FAA0  dc.l     $3010A   ; 1C
  2FAA4  dc.l     $3010A   ; 1E
  2FAA8  dc.l     $3023E   ; 20
  2FAAC  dc.l     $30184   ; 22
  2FAB0  dc.l     $23FE6   ; 24
  2FAB4  dc.l     $304B8   ; 26
  2FAB8  dc.l     $30512   ; 28
  2FABC  dc.l     $3056C   ; 2A

; ---- estado 02: decide_e_anda ----
; Tiger, artes marciais. O que mais se defende: entra na guarda (16) quando voce ataca e contra-ataca com 18, 1C ou 1E.
loc_2FCEE:
  2FCEE  bclr.b   #$0, $de(a0)
  2FCF4  clr.b    $96(a0)
  2FCF8  jsr      rotina_2577C.l
  2FCFE  jsr      rotina_2598A.l
  2FD04  jsr      alvo_vulneravel_mais_proximo.l
  2FD0A  bcs.w    loc_2FD54
  2FD0E  jsr      rotina_232AE.l
  2FD14  cmpi.w   #$10, d0
  2FD18  bcc.w    loc_2FD28
loc_2FD1C:
  2FD1C  jsr      tatica_5_foge.l
  2FD22  jsr      alvo_mais_proximo.l
loc_2FD28:
  2FD28  move.w   $ce(a0), d0
  2FD2C  add.w    d0, d0
  2FD2E  lea.l    $2fd36(pc, d0.w), a1
  2FD32  adda.w   (a1), a1
  2FD34  jmp      (a1)
  2FD36  dc       0078 00f6 00e8 00aa 0096 00be 00d0 ffd8 02ee 014a 01d4 01b2 017a 022a fe48
loc_2FD54:
  2FD54  jsr      alvo_mais_proximo.l
  2FD5A  bcs.w    loc_2FD92
  2FD5E  jsr      rotina_232AE.l
  2FD64  move.w   #$2, $d0(a0)
  2FD6A  move.w   #$28, d0
  2FD6E  jsr      aleatorio_ate.l
  2FD74  addi.w   #$90, d0
  2FD78  jsr      direcao_mantendo_distancia.l
  2FD7E  bcs.b    loc_2FDAE
  2FD80  tst.w    d0
  2FD82  bmi.b    loc_2FDAE
  2FD84  move.w   d0, $d2(a0)
  2FD88  move.w   #$c, $d6(a0)
  2FD8E  bra.w    loc_2FE48
loc_2FD92:
  2FD92  cmpi.w   #$1, $d0(a0)
  2FD98  beq.b    loc_2FDA8
  2FD9A  move.w   $ce(a0), d0
  2FD9E  beq.w    loc_2FDAE
  2FDA2  subq.w   #$1, d0
  2FDA4  beq.w    loc_2FE48
loc_2FDA8:
  2FDA8  jmp      volta_para_a_tela.l
loc_2FDAE:
  2FDAE  andi.w   #$1, $e(a0)
  2FDB4  ori.w    #$0, $e(a0)
  2FDBA  move.l   #$0, $54(a0)
  2FDC2  move.l   #$0, $50(a0)
loc_2FDCA:
  2FDCA  subq.w   #$1, $d0(a0)
  2FDCE  bmi.w    loc_3006C
  2FDD2  rts
loc_2FDD4:
  2FDD4  move.w   $d4(a0), d0
  2FDD8  jsr      direcao_circundando.l
  2FDDE  move.w   d0, $d2(a0)
  2FDE2  bra.w    loc_2FE2E
loc_2FDE6:
  2FDE6  move.w   $d4(a0), d0
  2FDEA  jsr      direcao_mantendo_distancia.l
  2FDF0  bcs.b    loc_2FDAE
  2FDF2  tst.w    d0
  2FDF4  bmi.b    loc_2FDAE
  2FDF6  move.w   d0, $d2(a0)
  2FDFA  bra.w    loc_2FE2E
loc_2FDFE:
  2FDFE  jsr      direcao_para_o_alvo.l
  2FE04  bcs.b    loc_2FDAE
  2FE06  bchg.b   #$2, d0
  2FE0A  move.w   d0, $d2(a0)
  2FE0E  bra.w    loc_2FE48
loc_2FE12:
  2FE12  jsr      direcao_para_o_alvo.l
  2FE18  bcs.b    loc_2FDAE
  2FE1A  move.w   d0, $d2(a0)
  2FE1E  bra.w    loc_2FE48
loc_2FE22:
  2FE22  jsr      direcao_para_o_alvo.l
  2FE28  bcs.b    loc_2FDAE
  2FE2A  move.w   d0, $d2(a0)
loc_2FE2E:
  2FE2E  btst.b   #$7, $58(a2)
  2FE34  beq.w    loc_2FE48
  2FE38  cmpi.w   #$6, d3
  2FE3C  bhi.w    loc_2FE48
  2FE40  cmpi.w   #$c8, d2
  2FE44  bls.w    loc_3006C
loc_2FE48:
  2FE48  move.w   #$2, d3
  2FE4C  jsr      anda_na_direcao.l
  2FE52  bra.w    loc_2FDCA
loc_2FE56:
  2FE56  move.w   #$e, $ce(a0)
  2FE5C  move.w   #$a, $d6(a0)
  2FE62  cmpi.w   #$1, d3
  2FE66  bhi.b    loc_2FE6C
  2FE68  move.b   $f608.w, d1
loc_2FE6C:
  2FE6C  andi.w   #$2, d1
  2FE70  add.w    d1, d1
  2FE72  move.w   d1, $d2(a0)
  2FE76  move.w   #$14, d0
  2FE7A  jsr      aleatorio_ate.l
  2FE80  addi.w   #$19, d0
  2FE84  move.w   d0, $d0(a0)
  2FE88  nop
  2FE8A  nop
  2FE8C  nop
  2FE8E  nop
  2FE90  rts
loc_2FE92:
  2FE92  cmpi.w   #$48, $e(a2)
  2FE98  bcc.w    loc_30034
  2FE9C  bsr.w    rotina_304A2
  2FEA0  cmp.b    $fc(a0), d0
  2FEA4  bcc.w    loc_30060
  2FEA8  move.l   #$206, d0
  2FEAE  jsr      som_poe_na_fila.l
  2FEB4  andi.w   #$1, $e(a0)
  2FEBA  ori.w    #$48, $e(a0)
  2FEC0  move.w   #$18, $0(a0)
  2FEC6  rts
loc_2FEC8:
  2FEC8  cmpi.b   #$2, $df(a0)
  2FECE  bcs.w    loc_30028
  2FED2  bsr.w    rotina_304A2
  2FED6  cmp.b    $fc(a0), d0
  2FEDA  bcc.w    loc_3003C
  2FEDE  move.l   #$207, d0
  2FEE4  jsr      som_poe_na_fila.l
  2FEEA  andi.w   #$1, $e(a0)
  2FEF0  ori.w    #$4e, $e(a0)
  2FEF6  move.w   #$1e, $0(a0)
  2FEFC  rts
loc_2FEFE:
  2FEFE  bsr.w    rotina_304A2
  2FF02  cmp.b    $fc(a0), d0
  2FF06  bcc.w    loc_2FF5A
  2FF0A  andi.w   #$1, $e(a0)
  2FF10  ori.w    #$4c, $e(a0)
  2FF16  move.w   #$1c, $0(a0)
  2FF1C  rts
loc_2FF1E:
  2FF1E  cmpi.w   #$48, $e(a2)
  2FF24  bcc.w    loc_30034
  2FF28  bsr.w    rotina_304A2
  2FF2C  cmp.b    $ff(a0), d0
  2FF30  bcc.w    loc_2FF5A
  2FF34  move.l   #$206, d0
  2FF3A  jsr      som_poe_na_fila.l
  2FF40  andi.w   #$1, $e(a0)
  2FF46  ori.w    #$4a, $e(a0)
  2FF4C  move.w   #$1a, $0(a0)
  2FF52  rts
loc_2FF54:
  2FF54  jmp      tatica_4_circunda.l
loc_2FF5A:
  2FF5A  jmp      tatica_5_foge.l
loc_2FF60:
  2FF60  jsr      tatica_2_aproxima.l
  2FF66  rts
loc_2FF68:
  2FF68  bsr.w    rotina_304A2
  2FF6C  cmp.b    $fd(a0), d0
  2FF70  bcs.w    loc_2FF7A
  2FF74  bra.w    loc_300E4
loc_2FF78:
  2FF78  bra.b    loc_2FF54
loc_2FF7A:
  2FF7A  btst.b   #$0, $1e(a0)
  2FF80  bne.w    loc_2FFE0
  2FF84  bsr.w    rotina_304A2
  2FF88  cmp.b    $fd(a0), d0
  2FF8C  bcc.w    loc_300E4
  2FF90  bsr.w    rotina_304A2
  2FF94  cmp.b    $fe(a0), d0
  2FF98  bls.w    loc_2FFE2
  2FF9C  clr.l    $3c(a0)
  2FFA0  move.w   #$1, $d0(a0)
  2FFA6  move.l   #$fffd8000, $48(a0)
  2FFAE  move.l   #$fffa8000, $4c(a0)
  2FFB6  btst.b   #$0, $f(a0)
  2FFBC  beq.b    loc_2FFC2
  2FFBE  neg.l    $48(a0)
loc_2FFC2:
  2FFC2  move.l   #$206, d0
  2FFC8  jsr      som_poe_na_fila.l
  2FFCE  andi.w   #$1, $e(a0)
  2FFD4  ori.w    #$4, $e(a0)
  2FFDA  move.w   #$22, $0(a0)
loc_2FFE0:
  2FFE0  rts
loc_2FFE2:
  2FFE2  clr.l    $3c(a0)
  2FFE6  move.w   #$1, $d0(a0)
  2FFEC  move.l   #$fffc8000, $48(a0)
  2FFF4  move.l   #$fffb0000, $4c(a0)
  2FFFC  btst.b   #$0, $f(a0)
  30002  beq.b    loc_30008
  30004  neg.l    $48(a0)
loc_30008:
  30008  move.l   #$207, d0
  3000E  jsr      som_poe_na_fila.l
  30014  andi.w   #$1, $e(a0)
  3001A  ori.w    #$4, $e(a0)
  30020  move.w   #$20, $0(a0)
  30026  rts
loc_30028:
  30028  bsr.w    rotina_304A2
  3002C  cmp.b    $fc(a0), d0
  30030  bcc.w    loc_3003C
loc_30034:
  30034  bsr.w    rotina_30446
  30038  bcc.w    loc_300E4
loc_3003C:
  3003C  move.w   #$1e, $d0(a0)
  30042  clr.l    $48(a0)
  30046  bset.b   #$0, $6f(a0)
  3004C  andi.w   #$1, $e(a0)
  30052  ori.w    #$42, $e(a0)
  30058  move.w   #$16, $0(a0)
  3005E  rts
loc_30060:
  30060  jmp      tatica_6_aproximacao_curta.l
loc_30066:
  30066  jmp      tatica_0_parado.l
loc_3006C:
  3006C  jsr      alvo_vulneravel_mais_proximo.l
  30072  bcs.b    loc_30066
  30074  jsr      fora_da_tela.l
  3007A  bcs.w    loc_2FF78
  3007E  cmpi.w   #$a0, d0
  30082  bhi.b    loc_30060
  30084  cmpi.w   #$7, d3
  30088  bhi.b    loc_300C8
  3008A  btst.b   #$7, $58(a2)
  30090  beq.b    loc_300E4
  30092  cmpi.w   #$ffff, $3c(a2)
  30098  blt.w    loc_2FEC8
  3009C  cmpi.w   #$20, d2
  300A0  bcs.w    loc_2FEFE
  300A4  cmpi.w   #$30, d2
  300A8  bcs.w    loc_2FF1E
  300AC  cmpi.w   #$50, d2
  300B0  bcs.w    loc_2FE92
  300B4  cmpi.w   #$80, d2
  300B8  bcs.w    loc_2FF68
  300BC  cmpi.w   #$120, d2
  300C0  bcs.w    loc_2FF7A
  300C4  bra.w    loc_2FE56
loc_300C8:
  300C8  cmpi.w   #$18, d3
  300CC  bhi.w    loc_300E4
  300D0  cmpi.w   #$70, d2
  300D4  bcs.w    loc_2FF60
  300D8  cmpi.w   #$a0, d2
  300DC  bcs.w    loc_300E4
  300E0  bra.w    loc_2FE56
loc_300E4:
  300E4  jsr      sorteia_tatica.l
  300EA  rts
loc_300EC:
  300EC  andi.w   #$1, $e(a0)
  300F2  ori.w    #$0, $e(a0)
  300F8  move.w   #$2, $0(a0)
  300FE  clr.w    $ce(a0)
  30102  clr.w    $d0(a0)
  30106  rts
  30108  dc       4e75

; ---- estado 04: atingido ----
; Dano comum, mas daqui ele entra direto na guarda por 30 quadros.
loc_30300:
  30300  movea.w  $60(a0), a2
  30304  cmpi.w   #$3, $9c(a2)
  3030A  bls.w    loc_3033A
  3030E  bsr.w    rotina_30446
  30312  bcc.w    loc_3033A
  30316  bset.b   #$0, $6f(a0)
  3031C  move.w   #$1e, $d0(a0)
  30322  clr.l    $48(a0)
  30326  andi.w   #$1, $e(a0)
  3032C  ori.w    #$42, $e(a0)
  30332  move.w   #$16, $0(a0)
  30338  rts
loc_3033A:
  3033A  bclr.b   #$0, $6f(a0)
  30340  clr.w    $d0(a0)
  30344  jmp      estado_atingido.l

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_2FAC0:
  2FAC0  jsr      aleatorio.l
  2FAC6  move.w   d0, $a0(a0)
  2FACA  move.w   #$8, $30(a0)
  2FAD0  clr.w    d0
  2FAD2  move.b   $df(a0), d0
  2FAD6  cmpi.b   #$6, d0
  2FADA  bls.b    loc_2FAE0
  2FADC  move.b   #$6, d0
loc_2FAE0:
  2FAE0  lsl.w    #$5, d0
  2FAE2  lea.l    $2fc0e(pc), a3
  2FAE6  lea.l    (a3, d0.w), a3
  2FAEA  lea.l    $e0(a0), a2
  2FAEE  moveq    #$1f, d0
loc_2FAF0:
  2FAF0  move.b   (a3)+, (a2)+
  2FAF2  dbra     d0, loc_2FAF0
  2FAF6  move.w   #$ffff, $10(a0)
  2FAFC  bset.b   #$4, $1e(a0)
  2FB02  move.w   $ce(a0), d0
  2FB06  clr.w    $ce(a0)
  2FB0A  tst.w    d0
  2FB0C  beq.b    loc_2FB30
  2FB0E  subq.w   #$1, d0
  2FB10  beq.b    loc_2FB44
  2FB12  subq.w   #$1, d0
  2FB14  beq.w    loc_2FB58
  2FB18  subq.w   #$1, d0
  2FB1A  beq.w    loc_2FB86
  2FB1E  subq.w   #$1, d0
  2FB20  beq.w    loc_2FBCE
  2FB24  subq.w   #$1, d0
  2FB26  beq.w    loc_2FB76
  2FB2A  subq.w   #$1, d0
  2FB2C  beq.w    loc_2FBBE
loc_2FB30:
  2FB30  move.w   #$2, $0(a0)
  2FB36  andi.w   #$1, $e(a0)
  2FB3C  ori.w    #$0, $e(a0)
  2FB42  rts
loc_2FB44:
  2FB44  move.w   #$2, $0(a0)
  2FB4A  andi.w   #$1, $e(a0)
  2FB50  ori.w    #$2, $e(a0)
  2FB56  rts
loc_2FB58:
  2FB58  bclr.b   #$0, $de(a0)
  2FB5E  move.w   #$24, $0(a0)
  2FB64  andi.w   #$1, $e(a0)
  2FB6A  ori.w    #$0, $e(a0)
  2FB70  jmp      estado_espera_jogador.l
loc_2FB76:
  2FB76  andi.w   #$1, $e(a0)
  2FB7C  ori.w    #$50, $e(a0)
  2FB82  bra.w    loc_2FB92
loc_2FB86:
  2FB86  andi.w   #$1, $e(a0)
  2FB8C  ori.w    #$1e, $e(a0)
loc_2FB92:
  2FB92  bset.b   #$4, $5a(a0)
  2FB98  move.l   #$ff000000, $3c(a0)
  2FBA0  addi.l   #$ff000000, $6(a0)
  2FBA8  bset.b   #$7, $a(a0)
  2FBAE  bset.b   #$5, $5b(a0)
  2FBB4  move.w   #$26, $0(a0)
  2FBBA  bra.w    loc_304B8
loc_2FBBE:
  2FBBE  andi.w   #$1, $e(a0)
  2FBC4  ori.w    #$50, $e(a0)
  2FBCA  bra.w    loc_2FBDA
loc_2FBCE:
  2FBCE  andi.w   #$1, $e(a0)
  2FBD4  ori.w    #$1e, $e(a0)
loc_2FBDA:
  2FBDA  bclr.b   #$0, $de(a0)
  2FBE0  bclr.b   #$7, $a(a0)
  2FBE6  bset.b   #$5, $5b(a0)
  2FBEC  clr.l    $48(a0)
  2FBF0  clr.l    $4c(a0)
  2FBF4  move.l   #$ff000000, $3c(a0)
  2FBFC  addi.l   #$ff000000, $6(a0)
  2FC04  move.w   #$28, $0(a0)
  2FC0A  bra.w    loc_30512
  2FC0E  dc       0f19 140a 6300 3232 1428 0c0c 3c0a 0a50 141e 3c0a 321e 0a08 0a1e 0c0a 4028 7038
  2FC2E  dc       0f0f 190f 6300 3228 1428 0e0e 3c0c 0c5a 141e 3c0c 3228 0c0a 0a1e 0e0a 5c30 8054
  2FC4E  dc       0f19 1e0a 6300 2828 1428 1010 3c0e 0e64 321e 3c0e 3c1e 0e10 0a1e 100e 6c40 9070
  2FC6E  dc       0f05 1e14 6300 1e28 1428 1212 3c10 106e 281e 3c10 3c28 1011 0a1e 1210 8050 a880
  2FC8E  dc       0a05 0a14 6300 1e28 1428 1414 3c12 1278 1e1e 3210 461e 1212 0a1e 1412 9070 b8a0
  2FCAE  dc       0505 0a14 6300 1428 1428 1616 3214 1482 141e 2812 461e 1414 0a1e 1614 a080 c8b8
  2FCCE  dc       0505 050a 6300 141e 1428 1818 2818 1c8c 0a14 1e14 461e 1616 1414 1816 b0a0 d8d0

; ---- estado 16: guarda ----
; Defesa (42, 44): golpe recebido so empurra. A 3 px por quadro muda de lado.
loc_3034A:
  3034A  jsr      rotina_2598A.l
  30350  btst.b   #$0, $1e(a0)
  30356  beq.b    loc_30364
  30358  andi.w   #$1, $e(a0)
  3035E  ori.w    #$42, $e(a0)
loc_30364:
  30364  bclr.b   #$6, $58(a0)
  3036A  bclr.b   #$2, $58(a0)
  30370  beq.b    loc_303CA
  30372  jsr      alvo_mais_proximo.l
  30378  bcs.w    loc_30422
  3037C  move.l   #$30000, $48(a0)
  30384  addi.w   #$a, $d0(a0)
  3038A  andi.w   #$1, $e(a0)
  30390  ori.w    #$44, $e(a0)
  30396  movea.w  $60(a0), a2
  3039A  move.w   $0(a2), d0
  3039E  cmpi.w   #$24, d0
  303A2  bcs.w    loc_303B2
  303A6  cmpi.w   #$28, d0
  303AA  bhi.w    loc_303B2
  303AE  bra.w    loc_303BC
loc_303B2:
  303B2  bchg.b   #$0, $a8(a0)
  303B8  beq.w    loc_303CA
loc_303BC:
  303BC  subq.b   #$1, $6c(a0)
  303C0  cmpi.b   #$1, $6c(a0)
  303C6  ble.w    loc_30422
loc_303CA:
  303CA  move.l   $48(a0), $50(a0)
  303D0  subi.l   #$8000, $48(a0)
  303D8  bpl.b    loc_303DE
  303DA  clr.l    $48(a0)
loc_303DE:
  303DE  btst.b   #$0, $f(a0)
  303E4  beq.b    loc_303EA
  303E6  neg.l    $50(a0)
loc_303EA:
  303EA  subq.w   #$1, $d0(a0)
  303EE  bpl.b    loc_30444
  303F0  jsr      rotina_2447C.l
  303F6  bcc.w    loc_30422
  303FA  bclr.b   #$0, $6f(a0)
  30400  clr.w    $d0(a0)
  30404  bset.b   #$1, $1e(a0)
  3040A  clr.l    $50(a0)
  3040E  clr.l    $54(a0)
  30412  clr.l    $48(a0)
  30416  clr.l    $4c(a0)
  3041A  move.w   #$2a, $0(a0)
  30420  rts
loc_30422:
  30422  bclr.b   #$0, $6f(a0)
  30428  clr.w    $d0(a0)
  3042C  andi.w   #$1, $e(a0)
  30432  ori.w    #$0, $e(a0)
  30438  move.w   #$2, $0(a0)
  3043E  jsr      tatica_4_circunda.l
loc_30444:
  30444  rts
rotina_30446:
  30446  move.w   $40(a0), d0
  3044A  cmp.w    $40(a2), d0
  3044E  beq.w    loc_3048A
  30452  bcs.w    loc_30470
  30456  btst.b   #$0, $f(a0)
  3045C  bne.w    loc_3048A
  30460  btst.b   #$0, $f(a2)
  30466  beq.w    loc_3048A
  3046A  ori.w    #$1, sr
  3046E  rts
loc_30470:
  30470  btst.b   #$0, $f(a0)
  30476  beq.w    loc_3048A
  3047A  btst.b   #$0, $f(a2)
  30480  bne.w    loc_3048A
  30484  ori.w    #$1, sr
  30488  rts
loc_3048A:
  3048A  andi.w   #$fffe, sr
  3048E  rts
rotina_30490:
  30490  move.w   d1, d4
  30492  andi.w   #$fffe, $e(a0)
  30498  andi.w   #$1, d4
  3049C  or.w     d4, $e(a0)
  304A0  rts
rotina_304A2:
  304A2  move.w   $a0(a0), d0
  304A6  lsl.w    #$2, d0
  304A8  add.w    $a0(a0), d0
  304AC  addi.w   #$3711, d0
  304B0  move.w   d0, $a0(a0)
  304B4  lsr.w    #$8, d0
  304B6  rts

; ---- estado 18: chute_baixo ----
; (48) som e dano nos quadros marcados. Fica na animacao de ataque ate o fim, testando a caixa do golpe a cada quadro (0x25320), e volta para 02.
loc_30146:
  30146  jsr      rotina_2577C.l
  3014C  jsr      rotina_2598A.l
  30152  btst.b   #$0, $1e(a0)
  30158  bne.w    loc_30164
  3015C  jsr      rotina_25320.l
  30162  rts
loc_30164:
  30164  andi.w   #$1, $e(a0)
  3016A  ori.w    #$2, $e(a0)
  30170  move.w   #$2, $0(a0)
  30176  clr.l    $48(a0)
  3017A  clr.w    $ce(a0)
  3017E  clr.w    $d0(a0)
  30182  rts

; ---- estado 1A: rasteira ----
; (4A) Fica na animacao de ataque ate o fim, testando a caixa do golpe a cada quadro (0x25320), e volta para 02.
loc_3010A:
  3010A  jsr      rotina_2577C.l
  30110  jsr      rotina_2598A.l
  30116  btst.b   #$0, $1e(a0)
  3011C  bne.w    loc_30128
  30120  jsr      rotina_25320.l
  30126  rts
loc_30128:
  30128  andi.w   #$1, $e(a0)
  3012E  ori.w    #$2, $e(a0)
  30134  move.w   #$2, $0(a0)
  3013A  clr.w    $ce(a0)
  3013E  move.w   #$f, $d0(a0)
  30144  rts

; ---- estado 20: salta_e_rasteira ----
; Salto (04) com impulso, cai deslizando em 50.
loc_3023E:
  3023E  jsr      rotina_2577C.l
  30244  jsr      rotina_2598A.l
  3024A  cmpi.w   #$1, $18(a0)
  30250  beq.b    loc_30258
  30252  jmp      rotina_25320.l
loc_30258:
  30258  btst.b   #$0, $1e(a0)
  3025E  bne.w    loc_300EC
  30262  move.l   $48(a0), $50(a0)
  30268  move.l   $4c(a0), d0
  3026C  bmi.b    loc_3027A
  3026E  andi.w   #$1, $e(a0)
  30274  ori.w    #$50, $e(a0)
loc_3027A:
  3027A  addi.l   #$4800, $4c(a0)
  30282  add.l    d0, $3c(a0)
  30286  bpl.b    loc_3028E
  30288  jmp      rotina_25320.l
loc_3028E:
  3028E  btst.b   #$4, $89(a0)
  30294  beq.w    loc_302AA
  30298  cmpi.w   #$80, $3c(a0)
  3029E  ble.b    loc_302A6
  302A0  jmp      rotina_2407C.l
loc_302A6:
  302A6  bra.w    loc_302FE
loc_302AA:
  302AA  jsr      rotina_2447C.l
  302B0  bcc.w    loc_302BC
  302B4  bset.b   #$1, $1e(a0)
  302BA  rts
loc_302BC:
  302BC  clr.l    $3c(a0)
  302C0  clr.l    $50(a0)
  302C4  clr.l    $54(a0)
  302C8  clr.l    $48(a0)
  302CC  clr.l    $4c(a0)
  302D0  jsr      alvo_mais_proximo.l
  302D6  bsr.w    rotina_30490
  302DA  move.w   #$1, $16(a0)
  302E0  andi.w   #$1, $e(a0)
  302E6  ori.w    #$0, $e(a0)
  302EC  move.w   #$2, $0(a0)
  302F2  move.w   #$b, $ce(a0)
  302F8  move.w   #$a, $d0(a0)
loc_302FE:
  302FE  rts

; ---- estado 22: salta_para_tras ----
; Salto de recuo.
loc_30184:
  30184  jsr      rotina_2577C.l
  3018A  jsr      rotina_2598A.l
  30190  cmpi.w   #$1, $18(a0)
  30196  beq.b    loc_3019E
  30198  jmp      rotina_25320.l
loc_3019E:
  3019E  btst.b   #$0, $1e(a0)
  301A4  bne.w    loc_300EC
  301A8  move.l   $48(a0), $50(a0)
  301AE  move.l   $4c(a0), d0
  301B2  addi.l   #$4800, $4c(a0)
  301BA  add.l    d0, $3c(a0)
  301BE  bpl.w    loc_301CC
  301C2  jsr      rotina_25320.l
  301C8  bra.w    loc_3023C
loc_301CC:
  301CC  btst.b   #$4, $89(a0)
  301D2  beq.w    loc_301EA
  301D6  cmpi.w   #$80, $3c(a0)
  301DC  ble.b    loc_301E4
  301DE  jmp      rotina_2407C.l
loc_301E4:
  301E4  rts
  301E6  dc       6000 0054
loc_301EA:
  301EA  jsr      rotina_2447C.l
  301F0  bcc.w    loc_301FC
  301F4  bset.b   #$1, $1e(a0)
  301FA  rts
loc_301FC:
  301FC  clr.l    $3c(a0)
  30200  clr.l    $50(a0)
  30204  clr.l    $54(a0)
  30208  clr.l    $48(a0)
  3020C  clr.l    $4c(a0)
  30210  jsr      alvo_mais_proximo.l
  30216  bsr.w    rotina_30490
  3021A  move.w   #$1, $16(a0)
  30220  andi.w   #$1, $e(a0)
  30226  ori.w    #$0, $e(a0)
  3022C  move.w   #$2, $0(a0)
  30232  move.w   #$c, $ce(a0)
  30238  clr.w    $d0(a0)
loc_3023C:
  3023C  rts

; ---- estado 26: sentado ----
; Meditando ou agachado (50) ate o jogador chegar.
loc_304B8:
  304B8  move.w   $40(a0), d0
  304BC  sub.w    $f710.w, d0
  304C0  cmpi.w   #$0, d0
  304C4  blt.w    loc_304DE
  304C8  jsr      alvo_mais_proximo.l
  304CE  bcs.b    loc_304D6
  304D0  cmpi.w   #$40, d2
  304D4  bls.b    loc_304DE
loc_304D6:
  304D6  bset.b   #$4, $de(a0)
  304DC  rts
loc_304DE:
  304DE  jsr      alvo_mais_proximo.l
  304E4  andi.w   #$fffe, $e(a0)
  304EA  andi.w   #$1, d1
  304EE  or.w     d1, $e(a0)
  304F2  bclr.b   #$0, $de(a0)
  304F8  bclr.b   #$7, $a(a0)
  304FE  clr.l    $48(a0)
  30502  clr.l    $4c(a0)
  30506  bclr.b   #$4, $5a(a0)
  3050C  move.w   #$28, $0(a0)

; ---- estado 28: rasteira_de_entrada ----
; Sai da espera ja deslizando (50).
loc_30512:
  30512  jsr      rotina_2577C.l
  30518  jsr      rotina_2598A.l
  3051E  jsr      rotina_25320.l
  30524  move.l   $48(a0), $50(a0)
  3052A  move.l   $4c(a0), d0
  3052E  add.l    d0, $3c(a0)
  30532  addi.l   #$4000, $4c(a0)
  3053A  bmi.b    loc_30544
  3053C  tst.l    $3c(a0)
  30540  bpl.w    loc_30546
loc_30544:
  30544  rts
loc_30546:
  30546  clr.l    $54(a0)
  3054A  clr.l    $3c(a0)
  3054E  clr.l    $38(a0)
  30552  bclr.b   #$5, $5b(a0)
  30558  move.w   #$2, $0(a0)
  3055E  andi.w   #$1, $e(a0)
  30564  ori.w    #$0, $e(a0)
  3056A  rts

; ---- estado 2A: fim_da_guarda ----
; Rotina curta de apoio.
loc_3056C:
  3056C  jsr      rotina_2577C.l
  30572  jsr      rotina_2598A.l
  30578  move.l   $4c(a0), d0
  3057C  addi.l   #$4800, $4c(a0)
  30584  add.l    d0, $3c(a0)
  30588  cmpi.l   #$800000, d0
  3058E  ble.b    loc_30596
  30590  jmp      rotina_2407C.l
loc_30596:
  30596  rts
