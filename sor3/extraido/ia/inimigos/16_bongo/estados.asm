; Bongo / Heart / Big Ben (tipo 16) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_2939C:
  2939C  ori.w    #$700, sr
  293A0  move.w   $0(a0), d0
  293A4  add.w    d0, d0
  293A6  movea.l  $293b4(pc, d0.w), a1
  293AA  jsr      (a1)
  293AC  jsr      avanca_animacao.l
  293B2  andi.w   #$f8ff, sr
  293B6  rts
; tabela de estados 0x293B8
  293B8  dc.l     $29696   ; 02
  293BC  dc.l     $24208   ; 04
  293C0  dc.l     $24096   ; 06
  293C4  dc.l     $2402A   ; 08
  293C8  dc.l     $24264   ; 0A
  293CC  dc.l     $2481A   ; 0C
  293D0  dc.l     $248D0   ; 0E
  293D4  dc.l     $2496A   ; 10
  293D8  dc.l     $24C28   ; 12
  293DC  dc.l     $29428   ; 14
  293E0  dc.l     $24D7C   ; 16
  293E4  dc.l     $24D7C   ; 18
  293E8  dc.l     $29A38   ; 1A
  293EC  dc.l     $29AC6   ; 1C
  293F0  dc.l     $29B4A   ; 1E
  293F4  dc.l     $29D1E   ; 20
  293F8  dc.l     $29D46   ; 22
  293FC  dc.l     $29D7A   ; 24
  29400  dc.l     $29E7A   ; 26
  29404  dc.l     $29F90   ; 28
  29408  dc.l     $2A05C   ; 2A
  2940C  dc.l     $2A08C   ; 2C
  29410  dc.l     $23FE6   ; 2E
  29414  dc.l     $29EB2   ; 30
  29418  dc.l     $29F0C   ; 32
  2941C  dc.l     $27036   ; 34
  29420  dc.l     $24E54   ; 36
  29424  dc.l     $29F7A   ; 38

; ---- estado 02: decide_e_anda ----
; Big Ben. Tapa (16), corrida (1A), aviso e fogo (22, 24), rolamento (28), risada (38).
loc_29696:
  29696  jsr      rotina_2577C.l
  2969C  jsr      rotina_2598A.l
  296A2  jsr      rotina_2A38C(pc)
  296A6  bcs.w    loc_29896
  296AA  jsr      alvo_vulneravel_mais_proximo.l
  296B0  bcs.w    loc_296E6
  296B4  jsr      vira_para_o_alvo(pc)
loc_296B8:
  296B8  move.w   $ce(a0), d4
  296BC  add.w    d4, d4
  296BE  lea.l    $296c6(pc, d4.w), a1
  296C2  adda.w   (a1), a1
  296C4  jmp      (a1)
  296C6  dc       006e 00f0 00e2 009e 007c 00b4 00c6 0006 0118 010a
loc_296DA:
  296DA  jsr      tatica_5_foge(pc)
  296DE  jsr      alvo_mais_proximo.l
  296E4  bra.b    loc_296B8
loc_296E6:
  296E6  jsr      alvo_mais_proximo.l
  296EC  bcs.w    loc_29718
  296F0  jsr      vira_para_o_alvo(pc)
  296F4  move.w   #$2, $d0(a0)
  296FA  move.w   #$88, d0
  296FE  jsr      direcao_mantendo_distancia(pc)
  29702  bcs.w    loc_29734
  29706  tst.w    d0
  29708  bmi.b    loc_29734
  2970A  move.w   d0, $d2(a0)
  2970E  move.w   #$c, $d6(a0)
  29714  bra.w    loc_297E2
loc_29718:
  29718  cmpi.w   #$1, $d0(a0)
  2971E  beq.b    loc_2972E
  29720  move.w   $ce(a0), d0
  29724  beq.w    loc_29734
  29728  subq.w   #$1, d0
  2972A  beq.w    loc_297E2
loc_2972E:
  2972E  jmp      volta_para_a_tela.l
loc_29734:
  29734  andi.w   #$1, $e(a0)
  2973A  ori.w    #$0, $e(a0)
loc_29740:
  29740  subq.w   #$1, $d0(a0)
  29744  bmi.w    loc_29810
  29748  rts
loc_2974A:
  2974A  move.w   $d4(a0), d0
  2974E  jsr      direcao_circundando(pc)
  29752  move.w   d0, $d2(a0)
  29756  cmpi.w   #$8, d3
  2975A  bhi.w    loc_297E2
  2975E  cmpi.w   #$28, d2
  29762  bcs.w    loc_29810
  29766  bra.w    loc_297E2
loc_2976A:
  2976A  move.w   $d4(a0), d0
  2976E  jsr      direcao_mantendo_distancia(pc)
  29772  bcs.w    loc_29734
  29776  tst.w    d0
  29778  bmi.w    loc_29734
  2977C  move.w   d0, $d2(a0)
  29780  bra.w    loc_297B8
loc_29784:
  29784  jsr      direcao_para_o_alvo(pc)
  29788  bcs.w    loc_29734
  2978C  bchg.b   #$2, d0
  29790  move.w   d0, $d2(a0)
  29794  bra.w    loc_297E2
loc_29798:
  29798  jsr      direcao_para_o_alvo(pc)
  2979C  bcs.w    loc_29734
  297A0  add.w    $d4(a0), d0
  297A4  move.w   d0, $d2(a0)
  297A8  bra.w    loc_297E2
loc_297AC:
  297AC  jsr      direcao_para_o_alvo(pc)
  297B0  bcs.w    loc_29734
  297B4  move.w   d0, $d2(a0)
loc_297B8:
  297B8  btst.b   #$7, $58(a2)
  297BE  beq.w    loc_297D2
  297C2  cmpi.w   #$b0, d0
  297C6  bhi.w    loc_297E2
  297CA  cmpi.w   #$90, d0
  297CE  bhi.w    loc_29810
loc_297D2:
  297D2  cmpi.w   #$6, d3
  297D6  bhi.w    loc_297E2
  297DA  cmpi.w   #$28, d0
  297DE  bcs.w    loc_29810
loc_297E2:
  297E2  move.w   #$2, d3
  297E6  jsr      anda_na_direcao(pc)
  297EA  bra.w    loc_29740
loc_297EE:
  297EE  subq.w   #$1, $d0(a0)
  297F2  bpl.b    loc_2980E
  297F4  clr.w    $ce(a0)
  297F8  clr.w    $d0(a0)
  297FC  move.w   #$16, $0(a0)
  29802  andi.w   #$1, $e(a0)
  29808  ori.w    #$48, $e(a0)
loc_2980E:
  2980E  rts
loc_29810:
  29810  btst.b   #$6, $89(a0)
  29816  bne.w    loc_299E4
  2981A  jsr      rotina_2A38C(pc)
  2981E  bcs.w    loc_29896
  29822  jsr      alvo_vulneravel_mais_proximo.l
  29828  bcs.b    loc_2986A
  2982A  cmpi.w   #$18, d2
  2982E  bcs.w    loc_29A06
  29832  cmpi.w   #$b0, d0
  29836  bhi.w    tatica_6_aproximacao_curta
  2983A  cmpi.w   #$7, d3
  2983E  bhi.b    loc_2986E
  29840  btst.b   #$7, $58(a2)
  29846  beq.b    loc_2986A
  29848  jsr      fora_da_tela.l
  2984E  bcs.w    tatica_4_circunda
  29852  cmpi.w   #$a0, d2
  29856  bhi.w    loc_2998C
  2985A  cmpi.w   #$50, d0
  2985E  bhi.w    loc_29912
  29862  cmpi.w   #$2c, d2
  29866  bcs.w    loc_29962
loc_2986A:
  2986A  bra.w    sorteia_tatica
loc_2986E:
  2986E  cmpi.b   #$4, $df(a0)
  29874  bcs.b    loc_298B6
  29876  move.w   #$e, d0
  2987A  jsr      rotina_2A222(pc)
  2987E  bcs.b    loc_298B6
  29880  cmpi.w   #$3, $0(a3)
  29886  bcc.b    loc_298B6
  29888  btst.b   #$7, $58(a3)
  2988E  beq.w    tatica_1_sem_rumo
  29892  bra.w    loc_299BC
loc_29896:
  29896  andi.w   #$1, $e(a0)
  2989C  ori.w    #$4, $e(a0)
  298A2  move.w   #$38, $0(a0)
  298A8  move.l   #$a00250, d0
  298AE  jsr      som_poe_na_fila.l
  298B4  rts
loc_298B6:
  298B6  moveq    #$64, d0
  298B8  jsr      aleatorio_mais_menos(pc)
  298BC  sub.b    $ff(a0), d0
  298C0  bcc.w    tatica_2_aproxima
  298C4  jsr      alvo_mais_proximo.l
  298CA  bcs.w    sorteia_tatica
  298CE  jsr      rotina_23774(pc)
  298D2  asr.l    #$1, d0
  298D4  asr.l    #$1, d1
  298D6  add.l    d1, $4c(a0)
  298DA  bclr.b   #$0, $f(a0)
  298E0  add.l    d0, $48(a0)
  298E4  bmi.b    loc_298EC
  298E6  bset.b   #$0, $f(a0)
loc_298EC:
  298EC  clr.w    $ce(a0)
  298F0  jsr      conta_efeitos_livres.l
  298F6  cmpi.w   #$7, d0
  298FA  bcs.w    tatica_4_circunda
  298FE  andi.w   #$1, $e(a0)
  29904  ori.w    #$4c, $e(a0)
  2990A  move.w   #$22, $0(a0)
  29910  rts
loc_29912:
  29912  jsr      alvo_mais_proximo.l
  29918  bcs.w    sorteia_tatica
  2991C  movem.l  d0, -(a7)
  29920  jsr      rotina_23774(pc)
  29924  asr.l    #$1, d0
  29926  asr.l    #$1, d1
  29928  add.l    d1, $4c(a0)
  2992C  bclr.b   #$0, $f(a0)
  29932  add.l    d0, $48(a0)
  29936  bmi.b    loc_2993E
  29938  bset.b   #$0, $f(a0)
loc_2993E:
  2993E  move.l   (a7)+, d0
  29940  lsr.w    #$1, d0
  29942  move.w   d0, $d0(a0)
  29946  clr.w    $ce(a0)
  2994A  move.w   #$2c, $0(a0)
  29950  andi.w   #$1, $e(a0)
  29956  ori.w    #$2, $e(a0)
  2995C  clr.w    $94(a0)
  29960  rts
loc_29962:
  29962  cmpi.w   #$48, $e(a2)
  29968  bcc.w    tatica_5_foge
  2996C  tst.w    $3c(a2)
  29970  bne.w    tatica_5_foge
  29974  move.w   #$8, $ce(a0)
  2997A  move.b   $fd(a0), d0
  2997E  bsr.w    aleatorio_mais_menos
  29982  add.b    $fc(a0), d0
  29986  move.w   d0, $d0(a0)
  2998A  rts
loc_2998C:
  2998C  clr.w    $ce(a0)
  29990  clr.l    $48(a0)
  29994  move.w   #$3c, d0
  29998  jsr      aleatorio_mais_menos(pc)
  2999C  addi.w   #$60, d0
  299A0  move.w   d0, $d0(a0)
  299A4  jsr      rotina_23300(pc)
  299A8  andi.w   #$1, $e(a0)
  299AE  ori.w    #$54, $e(a0)
  299B4  move.w   #$28, $0(a0)
  299BA  rts
loc_299BC:
  299BC  move.w   a3, $9e(a0)
  299C0  bsr.w    rotina_2A2CC
  299C4  bcs.w    volta_para_a_tela
  299C8  clr.w    $ce(a0)
  299CC  clr.w    $d0(a0)
  299D0  move.w   #$1a, $0(a0)
  299D6  andi.w   #$1, $e(a0)
  299DC  ori.w    #$2, $e(a0)
  299E2  rts
loc_299E4:
  299E4  move.w   #$9, $ce(a0)
  299EA  move.w   #$8, $d6(a0)
  299F0  clr.w    $d2(a0)
  299F4  move.w   #$14, d0
  299F8  jsr      aleatorio_ate(pc)
  299FC  addi.w   #$1e, d0
  29A00  move.w   d0, $d0(a0)
  29A04  rts
loc_29A06:
  29A06  move.w   #$9, $ce(a0)
  29A0C  move.w   #$14, $d6(a0)
  29A12  move.w   #$2, $d2(a0)
  29A18  btst.b   #$0, $f(a0)
  29A1E  bne.b    loc_29A26
  29A20  move.w   #$6, $d2(a0)
loc_29A26:
  29A26  move.w   #$1e, d0
  29A2A  jsr      aleatorio_ate(pc)
  29A2E  addi.w   #$3c, d0
  29A32  move.w   d0, $d0(a0)
  29A36  rts

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_29428:
  29428  clr.w    d0
  2942A  move.w   #$c, $30(a0)
  29430  move.w   #$ffff, $10(a0)
  29436  bset.b   #$4, $1e(a0)
  2943C  bset.b   #$7, $58(a0)
  29442  move.b   $df(a0), d0
  29446  cmpi.b   #$9, d0
  2944A  bls.b    loc_29450
  2944C  move.b   #$9, d0
loc_29450:
  29450  lsl.w    #$5, d0
  29452  lea.l    $29574.l, a2
  29458  adda.w   d0, a1
  2945A  lea.l    $e0(a0), a1
  2945E  moveq    #$1f, d0
loc_29460:
  29460  move.b   (a2)+, (a1)+
  29462  dbra     d0, loc_29460
  29466  clr.w    $c0(a0)
  2946A  move.w   $ce(a0), d0
  2946E  clr.w    $ce(a0)
  29472  tst.b    d0
  29474  beq.w    loc_29490
  29478  subq.b   #$1, d0
  2947A  beq.w    loc_294AC
  2947E  subq.b   #$1, d0
  29480  beq.w    loc_2954E
  29484  subq.b   #$1, d0
  29486  beq.w    loc_29516
  2948A  subq.b   #$1, d0
  2948C  beq.w    loc_294CA
loc_29490:
  29490  bclr.b   #$0, $de(a0)
  29496  move.w   #$2, $0(a0)
  2949C  andi.w   #$1, $e(a0)
  294A2  ori.w    #$0, $e(a0)
  294A8  bra.w    loc_29696
loc_294AC:
  294AC  bclr.b   #$0, $de(a0)
  294B2  move.w   #$2e, $0(a0)
  294B8  andi.w   #$1, $e(a0)
  294BE  ori.w    #$4, $e(a0)
  294C4  jmp      estado_espera_jogador.l
loc_294CA:
  294CA  move.l   #$ff000000, $3c(a0)
  294D2  addi.l   #$ff000000, $6(a0)
  294DA  bclr.b   #$0, $de(a0)
  294E0  bclr.b   #$7, $a(a0)
  294E6  bset.b   #$5, $5b(a0)
  294EC  clr.l    $48(a0)
  294F0  clr.l    $4c(a0)
  294F4  move.w   #$32, $0(a0)
  294FA  andi.w   #$1, $e(a0)
  29500  ori.w    #$22, $e(a0)
  29506  move.l   #$ff3f035d, d0
  2950C  jsr      som_poe_na_fila.l
  29512  bra.w    loc_29F0C
loc_29516:
  29516  move.l   #$ff000000, $3c(a0)
  2951E  addi.l   #$ff000000, $6(a0)
  29526  bset.b   #$7, $a(a0)
  2952C  bset.b   #$5, $5b(a0)
  29532  move.w   #$30, $0(a0)
  29538  andi.w   #$1, $e(a0)
  2953E  ori.w    #$22, $e(a0)
  29544  bset.b   #$4, $5a(a0)
  2954A  bra.w    loc_29EB2
loc_2954E:
  2954E  bclr.b   #$7, $58(a0)
  29554  bclr.b   #$4, $1e(a0)
  2955A  bset.b   #$7, $5a(a0)
  29560  move.w   #$34, $0(a0)
  29566  andi.w   #$1, $e(a0)
  2956C  ori.w    #$2, $e(a0)
  29572  rts
  29574  dc       1e0f 0a14 6300 3c28 3c1e 0404 4608 0550 2832 3205 3c32 0a0a 3c1e 0606 3300 000a
  29594  dc       1e0f 0a14 3c63 3c28 321e 0606 460a 0650 2832 3206 3c32 0c0a 3c1e 0806 1500 0019
  295B4  dc       1e0f 0a14 2863 3c28 281e 0a08 4610 0846 2832 320a 3232 0f0f 3c1e 1008 0800 0032
  295D4  dc       1e0f 0a14 1e63 3c28 281e 0a0a 4610 0a46 2832 320a 3232 100f 3c1e 1008 0702 0037
  295F4  dc       1414 140f 1e63 3c28 281e 0e0a 4612 0a3c 2832 320c 3232 110f 3c1e 100a 0602 013c
  29614  dc       1414 140f 1e63 3c28 281e 0e0c 4612 0c3c 2832 320c 3232 120f 3c1e 100a 0502 0141
  29634  dc       1414 140f 1e63 3c28 281e 0e0c 4612 0c32 2832 320e 2832 1314 3c1e 120a 0401 0146
  29654  dc       1414 140a 1e63 3c28 281e 120e 4614 0e28 2832 320e 2832 1414 3c1e 120c 0301 0150
  29674  dc       1414 1e0a 1e63 3c28 281e 120e 4614 1028 2832 3212 2832 1914 3c1e 120e 0203 015a
  29694  dc       1414

; ---- estado 1A: corre ----
; Corre para o alvo e comeca a barrigada (1C).
loc_29A38:
  29A38  movea.w  $9e(a0), a3
  29A3C  cmpi.w   #$3, $0(a3)
  29A42  bcc.b    loc_29AB2
  29A44  btst.b   #$7, $58(a3)
  29A4A  beq.b    loc_29AB2
  29A4C  btst.b   #$4, $58(a0)
  29A52  bne.b    loc_29AB2
  29A54  jsr      rotina_256C2.l
  29A5A  btst.b   #$5, $58(a0)
  29A60  beq.b    loc_29A8C
  29A62  movea.w  $5e(a0), a3
  29A66  cmpi.w   #$e, $c(a3)
  29A6C  beq.b    loc_29A8C
  29A6E  bclr.b   #$4, $58(a0)
  29A74  beq.b    loc_29A8C
  29A76  movea.w  $60(a0), a3
  29A7A  bclr.b   #$5, $58(a3)
  29A80  bset.b   #$7, $58(a3)
  29A86  move.w   #$6, $5c(a3)
loc_29A8C:
  29A8C  jsr      rotina_2577C.l
  29A92  jsr      rotina_2A30A(pc)
  29A96  jsr      rotina_2A2CC.l
  29A9C  bcs.w    loc_29AB2
  29AA0  move.l   $48(a0), $50(a0)
  29AA6  move.l   $4c(a0), $54(a0)
  29AAC  jmp      rotina_23102.l
loc_29AB2:
  29AB2  move.w   #$2, $0(a0)
  29AB8  andi.w   #$1, $e(a0)
  29ABE  ori.w    #$0, $e(a0)
  29AC4  rts

; ---- estado 1C: ameaca ----
; Chama com a mao (06).
loc_29AC6:
  29AC6  btst.b   #$0, $1e(a0)
  29ACC  beq.b    loc_29AE2
  29ACE  move.w   #$1e, $0(a0)
  29AD4  andi.w   #$1, $e(a0)
  29ADA  ori.w    #$8, $e(a0)
loc_29AE0:
  29AE0  bra.b    rotina_29AEC
loc_29AE2:
  29AE2  move.w   $1a(a0), d2
  29AE6  subq.w   #$2, d2
  29AE8  bne.b    loc_29AE0
  29AEA  rts
rotina_29AEC:
  29AEC  movea.w  $9e(a0), a3
  29AF0  move.l   $40(a0), $40(a3)
  29AF6  move.l   $44(a0), $44(a3)
  29AFC  move.w   $e(a0), d0
  29B00  andi.w   #$1, d0
  29B04  andi.w   #$fffe, $e(a3)
  29B0A  or.w     d0, $e(a3)
  29B0E  move.w   $3c(a0), d1
  29B12  subi.w   #$18, d1
  29B16  move.w   $1a(a0), d2
  29B1A  subq.w   #$2, d2
  29B1C  lsr.w    #$2, d2
  29B1E  add.w    $29b40(pc, d2.w), d1
  29B22  move.w   d1, $3c(a3)
  29B26  move.w   #$14, $38(a3)
  29B2C  tst.w    d0
  29B2E  bne.b    loc_29B34
  29B30  neg.l    $38(a3)
loc_29B34:
  29B34  rts
  29B36  dc       42ab 0038 42ab 003c 4e75 fff8 0000 fff8 0000 0000

; ---- estado 1E: investida ----
; Corre com os bracos abertos (som 216) e agarra quem encostar.
loc_29B4A:
  29B4A  bsr.b    rotina_29AEC
  29B4C  jsr      rotina_2577C.l
  29B52  jsr      alvo_vulneravel_mais_proximo.l
  29B58  bcs.w    loc_29B8A
  29B5C  bsr.w    vira_para_o_alvo
loc_29B60:
  29B60  move.w   $ce(a0), d4
  29B64  add.w    d4, d4
  29B66  lea.l    $29b6e(pc, d4.w), a1
  29B6A  adda.w   (a1), a1
  29B6C  jmp      (a1)
  29B6E  dc       0068 00e4 00d6 0092 0080 00a8 00ba 0002
loc_29B7E:
  29B7E  bsr.w    tatica_5_foge
  29B82  jsr      alvo_mais_proximo.l
  29B88  bra.b    loc_29B60
loc_29B8A:
  29B8A  jsr      alvo_mais_proximo.l
  29B90  bcs.w    loc_29BBA
  29B94  bsr.w    vira_para_o_alvo
  29B98  move.w   #$2, $d0(a0)
  29B9E  move.w   #$1, d0
  29BA2  bsr.w    direcao_mantendo_distancia
  29BA6  bcs.b    loc_29BD6
  29BA8  tst.w    d0
  29BAA  bmi.b    loc_29BD6
  29BAC  move.w   d0, $d2(a0)
  29BB0  move.w   #$c, $d6(a0)
  29BB6  bra.w    loc_29C6E
loc_29BBA:
  29BBA  cmpi.w   #$1, $d0(a0)
  29BC0  beq.b    loc_29BD0
  29BC2  move.w   $ce(a0), d0
  29BC6  beq.w    loc_29BD6
  29BCA  subq.w   #$1, d0
  29BCC  beq.w    loc_29C6E
loc_29BD0:
  29BD0  jmp      volta_para_a_tela.l
loc_29BD6:
  29BD6  andi.w   #$1, $e(a0)
  29BDC  ori.w    #$56, $e(a0)
  29BE2  subq.w   #$1, $d0(a0)
  29BE6  bmi.w    loc_29C7A
  29BEA  rts
loc_29BEC:
  29BEC  subq.w   #$1, $d0(a0)
  29BF0  bmi.w    loc_29C7A
  29BF4  rts
loc_29BF6:
  29BF6  move.w   $d4(a0), d0
  29BFA  bsr.w    direcao_circundando
  29BFE  move.w   d0, $d2(a0)
  29C02  bra.w    loc_29C54
loc_29C06:
  29C06  move.w   $d4(a0), d0
  29C0A  bsr.w    direcao_mantendo_distancia
  29C0E  bcs.w    loc_29BD6
  29C12  tst.w    d0
  29C14  bmi.w    loc_29BD6
  29C18  move.w   d0, $d2(a0)
  29C1C  bra.w    loc_29C54
loc_29C20:
  29C20  bsr.w    direcao_para_o_alvo
  29C24  bcs.w    loc_29BD6
  29C28  bchg.b   #$2, d0
  29C2C  move.w   d0, $d2(a0)
  29C30  bra.w    loc_29C6E
loc_29C34:
  29C34  bsr.w    direcao_para_o_alvo
  29C38  bcs.w    loc_29BD6
  29C3C  add.w    $d4(a0), d0
  29C40  move.w   d0, $d2(a0)
  29C44  bra.w    loc_29C6E
loc_29C48:
  29C48  bsr.w    direcao_para_o_alvo
  29C4C  bcs.w    loc_29BD6
  29C50  move.w   d0, $d2(a0)
loc_29C54:
  29C54  btst.b   #$7, $58(a2)
  29C5A  beq.w    loc_29C6E
  29C5E  cmpi.w   #$6, d3
  29C62  bhi.w    loc_29C6E
  29C66  cmpi.w   #$a0, d2
  29C6A  bcs.w    loc_29C7A
loc_29C6E:
  29C6E  move.w   #$2, d3
  29C72  bsr.w    anda_na_direcao
  29C76  bra.w    loc_29BEC
loc_29C7A:
  29C7A  jsr      alvo_vulneravel_mais_proximo.l
  29C80  bcs.w    tatica_0_parado
  29C84  cmpi.w   #$80, d0
  29C88  bhi.w    tatica_6_aproximacao_curta
  29C8C  cmpi.w   #$7, d3
  29C90  bhi.w    tatica_4_circunda
  29C94  btst.b   #$7, $58(a2)
  29C9A  beq.b    loc_29CAC
  29C9C  cmpi.w   #$70, d2
  29CA0  bcs.w    tatica_5_foge
  29CA4  cmpi.w   #$80, d2
  29CA8  bcs.w    loc_29CB2
loc_29CAC:
  29CAC  bsr.w    sorteia_tatica
  29CB0  rts
loc_29CB2:
  29CB2  move.l   #$a00216, d0
  29CB8  jsr      som_poe_na_fila.l
  29CBE  move.w   #$20, $0(a0)
  29CC4  andi.w   #$1, $e(a0)
  29CCA  ori.w    #$a, $e(a0)
  29CD0  movea.w  $9e(a0), a3
  29CD4  move.w   #$34, $0(a3)
  29CDA  andi.w   #$1, $e(a3)
  29CE0  ori.w    #$58, $e(a3)
  29CE6  move.w   #$ffc0, $3c(a3)
  29CEC  bclr.b   #$5, $58(a0)
  29CF2  bclr.b   #$4, $58(a3)
  29CF8  move.l   #$fffc0000, $4c(a3)
  29D00  clr.w    $9e(a0)
  29D04  clr.w    $60(a0)
  29D08  rts
  29D0A  dc       317c 001e 0000 0268 0001 000e 0068 0008 000e 4e75

; ---- estado 20: empurrao ----
; Empurra com a barriga (0A), som 214.
loc_29D1E:
  29D1E  btst.b   #$0, $1e(a0)
  29D24  beq.b    loc_29D44
  29D26  move.w   #$2, $0(a0)
  29D2C  andi.w   #$1, $e(a0)
  29D32  ori.w    #$2, $e(a0)
  29D38  move.l   #$a00214, d0
  29D3E  jsr      som_poe_na_fila.l
loc_29D44:
  29D44  rts

; ---- estado 22: enche_o_peito ----
; Prepara o fogo (4C) e marca 120 quadros.
loc_29D46:
  29D46  jsr      rotina_2577C.l
  29D4C  jsr      rotina_2598A.l
  29D52  btst.b   #$0, $1e(a0)
  29D58  beq.w    loc_29D78
  29D5C  andi.w   #$1, $e(a0)
  29D62  ori.w    #$4e, $e(a0)
  29D68  move.w   #$24, $0(a0)
  29D6E  clr.w    $d4(a0)
  29D72  move.w   #$78, $d0(a0)
loc_29D78:
  29D78  rts

; ---- estado 24: cospe_fogo ----
; Cospe fogo andando (4E); cada labareda e um objeto separado (26).
loc_29D7A:
  29D7A  jsr      rotina_2577C.l
  29D80  jsr      rotina_2598A.l
  29D86  subq.w   #$1, $d0(a0)
  29D8A  bpl.b    loc_29DA8
loc_29D8C:
  29D8C  andi.w   #$1, $e(a0)
  29D92  ori.w    #$0, $e(a0)
  29D98  move.w   #$2, $0(a0)
  29D9E  clr.w    $ce(a0)
  29DA2  clr.w    $d0(a0)
loc_29DA6:
  29DA6  rts
loc_29DA8:
  29DA8  move.l   $48(a0), $50(a0)
  29DAE  move.l   $4c(a0), $54(a0)
  29DB4  bsr.b    rotina_29DC6
  29DB6  jsr      rotina_239FE.l
  29DBC  btst.b   #$6, $89(a0)
  29DC2  bne.b    loc_29D8C
  29DC4  bra.b    loc_29DA6
rotina_29DC6:
  29DC6  tst.w    $d4(a0)
  29DCA  beq.b    loc_29DD2
  29DCC  subq.w   #$1, $d4(a0)
  29DD0  rts
loc_29DD2:
  29DD2  move.w   #$a, $d4(a0)
  29DD8  jsr      aloca_efeito(pc)
  29DDC  bcs.w    loc_29E78
  29DE0  move.w   $c(a0), $c(a2)
  29DE6  move.w   #$26, $0(a2)
  29DEC  move.w   $a(a0), d0
  29DF0  andi.w   #$9fff, d0
  29DF4  move.w   d0, $a(a2)
  29DF8  move.w   a0, $60(a2)
  29DFC  move.l   #$fff00000, d0
  29E02  move.l   #$ffc20000, d1
  29E08  move.l   #$20000, d5
  29E0E  move.l   $48(a0), d4
  29E12  bpl.b    loc_29E16
  29E14  neg.l    d5
loc_29E16:
  29E16  add.l    d5, d4
  29E18  move.l   $4c(a0), d5
  29E1C  btst.b   #$0, $f(a0)
  29E22  beq.b    loc_29E26
  29E24  neg.l    d0
loc_29E26:
  29E26  move.w   #$8, $30(a2)
  29E2C  move.w   #$ffff, $10(a2)
  29E32  move.b   #$1c, $1e(a2)
  29E38  move.l   d0, $38(a2)
  29E3C  move.l   d1, $3c(a2)
  29E40  move.l   d4, $48(a2)
  29E44  move.l   d1, $4c(a2)
  29E48  move.l   $40(a0), $2(a2)
  29E4E  move.l   $44(a0), $6(a2)
  29E54  add.l    d0, $2(a2)
  29E58  add.l    d1, $6(a2)
  29E5C  move.w   $e(a0), d0
  29E60  andi.w   #$1, d0
  29E64  ori.w    #$1a, d0
  29E68  move.w   d0, $e(a2)
  29E6C  move.l   #$8080035c, d0
  29E72  jsr      som_poe_na_fila.l
loc_29E78:
  29E78  rts

; ---- estado 26: labareda ----
; Nao e o Big Ben: e a chama (1A), que anda e some.
loc_29E7A:
  29E7A  movea.w  $60(a0), a2
  29E7E  btst.b   #$0, $1e(a0)
  29E84  bne.b    loc_29EA4
  29E86  move.l   $48(a0), d0
  29E8A  asr.l    #$1, d0
  29E8C  add.l    d0, $38(a0)
  29E90  move.l   $40(a2), $40(a0)
  29E96  move.l   $44(a2), $44(a0)
  29E9C  addq.w   #$1, $44(a0)
  29EA0  jmp      rotina_25320(pc)
loc_29EA4:
  29EA4  clr.w    $0(a0)
  29EA8  sf.b     $58(a0)
  29EAC  sf.b     $1e(a0)
  29EB0  rts

; ---- estado 28: rola_como_bola ----
; Novidade do SOR3: vira bola (50) e rola $D0 quadros (som 351).
loc_29F90:
  29F90  tst.w    $ce(a0)
  29F94  bne.b    loc_29FBC
  29F96  jsr      rotina_2577C.l
  29F9C  btst.b   #$0, $1e(a0)
  29FA2  beq.w    loc_2A05A
  29FA6  andi.w   #$1, $e(a0)
  29FAC  ori.w    #$50, $e(a0)
  29FB2  bclr.b   #$7, $58(a0)
  29FB8  addq.w   #$1, $ce(a0)
loc_29FBC:
  29FBC  cmpi.w   #$1, $16(a0)
  29FC2  bne.b    loc_29FD8
  29FC4  cmpi.w   #$1, $18(a0)
  29FCA  bne.b    loc_29FD8
  29FCC  move.l   #$80800351, d0
  29FD2  jsr      som_poe_na_fila.l
loc_29FD8:
  29FD8  tst.w    $d0(a0)
  29FDC  beq.b    loc_2A02C
  29FDE  subq.w   #$1, $d0(a0)
  29FE2  move.w   $40(a0), d0
  29FE6  sub.w    $f710.w, d0
  29FEA  cmpi.l   #$40000, $48(a0)
  29FF2  beq.b    loc_29FFC
  29FF4  addi.l   #$2000, $48(a0)
loc_29FFC:
  29FFC  move.l   $48(a0), $50(a0)
  2A002  btst.b   #$0, $f(a0)
  2A008  bne.b    loc_2A01A
  2A00A  neg.l    $50(a0)
  2A00E  cmpi.w   #$20, d0
  2A012  bcs.w    loc_2A02C
  2A016  bra.w    loc_2A020
loc_2A01A:
  2A01A  cmpi.w   #$120, d0
  2A01E  bcc.b    loc_2A02C
loc_2A020:
  2A020  jsr      rotina_239FE.l
  2A026  bcs.b    loc_2A02C
  2A028  bra.w    rotina_25320
loc_2A02C:
  2A02C  clr.l    $50(a0)
  2A030  clr.l    $48(a0)
  2A034  clr.l    $54(a0)
  2A038  clr.l    $4c(a0)
  2A03C  move.w   #$32, $d0(a0)
  2A042  move.w   #$2a, $0(a0)
  2A048  andi.w   #$1, $e(a0)
  2A04E  ori.w    #$52, $e(a0)
  2A054  bset.b   #$7, $58(a0)
loc_2A05A:
  2A05A  rts

; ---- estado 2A: tonto ----
; Agachado com estrelas (52) depois do rolamento: a melhor hora de bater.
loc_2A05C:
  2A05C  jsr      rotina_2577C.l
  2A062  jsr      rotina_2598A.l
  2A068  btst.b   #$0, $1e(a0)
  2A06E  bne.b    loc_2A072
  2A070  rts
loc_2A072:
  2A072  bclr.b   #$0, $de(a0)
  2A078  move.w   #$2, $0(a0)
  2A07E  andi.w   #$1, $e(a0)
  2A084  ori.w    #$0, $e(a0)
  2A08A  rts

; ---- estado 2C: tapa_andando ----
; Aproxima; a menos de 50 px e na mesma linha da o tapa (4A), com 3 chances em 4.
loc_2A08C:
  2A08C  jsr      rotina_2577C.l
  2A092  jsr      rotina_2598A.l
  2A098  move.b   $94(a0), d0
  2A09C  beq.b    loc_2A0A6
  2A09E  subq.b   #$1, d0
  2A0A0  beq.w    loc_2A0EE
  2A0A4  rts
loc_2A0A6:
  2A0A6  jsr      alvo_mais_proximo.l
  2A0AC  cmpi.w   #$7, d3
  2A0B0  bhi.b    loc_2A0B8
  2A0B2  cmpi.w   #$32, d2
  2A0B6  bcs.b    loc_2A0D2
loc_2A0B8:
  2A0B8  tst.w    $d0(a0)
  2A0BC  beq.w    loc_2A0FA
  2A0C0  subq.w   #$1, $d0(a0)
  2A0C4  move.l   $48(a0), $50(a0)
  2A0CA  move.l   $4c(a0), $54(a0)
  2A0D0  rts
loc_2A0D2:
  2A0D2  jsr      aleatorio.l
  2A0D8  andi.b   #$30, d0
  2A0DC  beq.b    loc_2A0FA
  2A0DE  addq.b   #$1, $94(a0)
  2A0E2  andi.w   #$1, $e(a0)
  2A0E8  ori.w    #$4a, $e(a0)
loc_2A0EE:
  2A0EE  btst.b   #$0, $1e(a0)
  2A0F4  bne.b    loc_2A0FA
  2A0F6  bra.w    rotina_25320
loc_2A0FA:
  2A0FA  jsr      tatica_5_foge.l
  2A100  andi.w   #$1, $e(a0)
  2A106  ori.w    #$2, $e(a0)
  2A10C  move.w   #$2, $0(a0)
  2A112  clr.b    $94(a0)
  2A116  rts
loc_2A118:
  2A118  jsr      tatica_4_circunda.l
  2A11E  andi.w   #$1, $e(a0)
  2A124  ori.w    #$2, $e(a0)
  2A12A  move.w   #$2, $0(a0)
  2A130  clr.b    $94(a0)
  2A134  rts
rotina_2A136:
  2A136  movem.l  d1-d3, -(a7)
  2A13A  jsr      rotina_2A19E(pc)
  2A13E  bcc.b    loc_2A146
  2A140  moveq    #$4, d0
  2A142  bra.w    loc_2A194
loc_2A146:
  2A146  cmpi.w   #$2, d3
  2A14A  bls.b    loc_2A16E
  2A14C  btst.b   #$1, d1
  2A150  beq.b    loc_2A160
  2A152  cmpi.w   #$10, d2
  2A156  bls.b    loc_2A186
  2A158  btst.b   #$0, d1
  2A15C  beq.b    loc_2A18A
  2A15E  bra.b    loc_2A182
loc_2A160:
  2A160  cmpi.w   #$10, d2
  2A164  bls.b    loc_2A176
  2A166  btst.b   #$0, d1
  2A16A  beq.b    loc_2A192
  2A16C  bra.b    loc_2A17A
loc_2A16E:
  2A16E  btst.b   #$0, d1
  2A172  beq.b    loc_2A18E
  2A174  bra.b    loc_2A17E
loc_2A176:
  2A176  moveq    #$0, d0
  2A178  bra.b    loc_2A194
loc_2A17A:
  2A17A  moveq    #$1, d0
  2A17C  bra.b    loc_2A194
loc_2A17E:
  2A17E  moveq    #$2, d0
  2A180  bra.b    loc_2A194
loc_2A182:
  2A182  moveq    #$3, d0
  2A184  bra.b    loc_2A194
loc_2A186:
  2A186  moveq    #$4, d0
  2A188  bra.b    loc_2A194
loc_2A18A:
  2A18A  moveq    #$5, d0
  2A18C  bra.b    loc_2A194
loc_2A18E:
  2A18E  moveq    #$6, d0
  2A190  bra.b    loc_2A194
loc_2A192:
  2A192  moveq    #$7, d0
loc_2A194:
  2A194  andi.b   #$fe, ccr
  2A198  movem.l  (a7)+, d1-d3
  2A19C  rts
rotina_2A19E:
  2A19E  movem.l  d4-d7/a1, -(a7)
  2A1A2  moveq    #$f, d1
  2A1A4  move.w   $0(a2), d0
  2A1A8  tst.w    $a(a2)
  2A1AC  beq.w    loc_2A218
  2A1B0  cmpi.w   #$58, d0
  2A1B4  bcc.w    loc_2A218
  2A1B8  cmpi.w   #$a, d0
  2A1BC  beq.w    loc_2A218
  2A1C0  cmpi.w   #$6, d0
  2A1C4  beq.w    loc_2A218
  2A1C8  cmpi.w   #$8, d0
  2A1CC  beq.w    loc_2A218
  2A1D0  move.w   $40(a2), d2
  2A1D4  move.w   $44(a2), d3
  2A1D8  andi.w   #$1ff, d3
  2A1DC  sub.w    $40(a0), d2
  2A1E0  bpl.b    loc_2A1E8
  2A1E2  neg.w    d2
  2A1E4  bclr.b   #$0, d1
loc_2A1E8:
  2A1E8  sub.w    $44(a0), d3
  2A1EC  bpl.b    loc_2A1F4
  2A1EE  neg.w    d3
  2A1F0  bclr.b   #$1, d1
loc_2A1F4:
  2A1F4  move.w   d2, d0
  2A1F6  add.w    d3, d0
  2A1F8  andi.b   #$3, d1
  2A1FC  move.w   $e(a2), d5
  2A200  move.w   $e(a0), d4
  2A204  eor.w    d5, d4
  2A206  andi.w   #$1, d4
  2A20A  lsl.w    #$2, d4
  2A20C  or.w     d4, d1
  2A20E  andi.b   #$fe, ccr
  2A212  movem.l  (a7)+, d4-d7/a1
  2A216  rts
loc_2A218:
  2A218  ori.b    #$1, ccr
  2A21C  movem.l  (a7)+, d4-d7/a1
  2A220  rts
rotina_2A222:
  2A222  movem.l  d0-d4, -(a7)
  2A226  lea.l    $e100.w, a3
  2A22A  lea.l    $f580.w, a1
  2A22E  moveq    #$ff, d2
  2A230  move.l   d2, (a1)+
  2A232  move.l   d2, (a1)+
  2A234  move.l   d2, (a1)+
  2A236  move.l   d2, (a1)+
  2A238  move.l   d2, (a1)+
  2A23A  move.l   d2, (a1)+
  2A23C  lea.l    $f580.w, a1
  2A240  moveq    #$5, d4
  2A242  moveq    #$0, d1
loc_2A244:
  2A244  cmpa.l   a0, a3
  2A246  beq.w    loc_2A28E
  2A24A  tst.w    $0(a3)
  2A24E  beq.w    loc_2A28E
  2A252  movem.l  a0, -(a7)
  2A256  movea.l  a3, a0
  2A258  jsr      fora_da_tela.l
  2A25E  movem.l  (a7)+, a0
  2A262  bcs.b    loc_2A28E
  2A264  cmp.w    $c(a3), d0
  2A268  bne.b    loc_2A28E
  2A26A  addq.w   #$1, d1
  2A26C  move.w   $40(a3), d2
  2A270  move.w   $44(a3), d3
  2A274  andi.w   #$1ff, d3
  2A278  sub.w    $40(a0), d2
  2A27C  bpl.b    loc_2A280
  2A27E  neg.w    d2
loc_2A280:
  2A280  sub.w    $44(a0), d3
  2A284  bpl.b    loc_2A288
  2A286  neg.w    d3
loc_2A288:
  2A288  move.w   d2, (a1)
  2A28A  add.w    d3, (a1)+
  2A28C  move.w   a3, (a1)+
loc_2A28E:
  2A28E  lea.l    $100(a3), a3
  2A292  dbra     d4, loc_2A244
  2A296  tst.w    d1
  2A298  bne.w    loc_2A2A6
  2A29C  ori.b    #$1, ccr
  2A2A0  movem.l  (a7)+, d0-d4
  2A2A4  rts
loc_2A2A6:
  2A2A6  lea.l    $e100.w, a3
  2A2AA  lea.l    $f580.w, a1
  2A2AE  subq.w   #$1, d1
  2A2B0  moveq    #$ff, d6
loc_2A2B2:
  2A2B2  move.w   (a1)+, d5
  2A2B4  move.w   (a1)+, d2
  2A2B6  cmp.w    d6, d5
  2A2B8  bcc.b    loc_2A2BE
  2A2BA  move.w   d5, d6
  2A2BC  movea.w  d2, a3
loc_2A2BE:
  2A2BE  dbra     d1, loc_2A2B2
  2A2C2  andi.b   #$fe, ccr
  2A2C6  movem.l  (a7)+, d0-d4
  2A2CA  rts
rotina_2A2CC:
  2A2CC  movea.w  $9e(a0), a2
  2A2D0  jsr      rotina_2A19E(pc)
  2A2D4  jsr      rotina_2A136(pc)
  2A2D8  bcs.w    loc_2A304
  2A2DC  jsr      rotina_23774(pc)
  2A2E0  asr.l    #$1, d0
  2A2E2  asr.l    #$1, d1
  2A2E4  add.l    d1, $4c(a0)
  2A2E8  bclr.b   #$0, $f(a0)
  2A2EE  add.l    d0, $48(a0)
  2A2F2  bmi.b    loc_2A2FA
  2A2F4  bset.b   #$0, $f(a0)
loc_2A2FA:
  2A2FA  clr.w    $ce(a0)
  2A2FE  andi.b   #$fe, ccr
  2A302  rts
loc_2A304:
  2A304  ori.b    #$1, ccr
  2A308  rts
rotina_2A30A:
  2A30A  move.b   $58(a0), d6
  2A30E  btst.b   #$5, d6
  2A312  bne.b    loc_2A316
  2A314  rts
loc_2A316:
  2A316  movea.w  $9e(a0), a3
  2A31A  cmpi.w   #$e, $c(a3)
  2A320  bne.w    loc_2A38A
  2A324  move.w   #$32, $0(a3)
  2A32A  move.w   #$5a, $e(a3)
  2A330  move.w   $e(a0), d0
  2A334  andi.w   #$1, d0
  2A338  andi.w   #$fffe, $e(a3)
  2A33E  or.w     d0, $e(a3)
  2A342  andi.w   #$1, $e(a0)
  2A348  ori.w    #$6, $e(a0)
  2A34E  move.w   #$1c, $0(a0)
  2A354  bclr.b   #$7, $58(a3)
  2A35A  clr.w    $6a(a0)
  2A35E  move.w   #$28, d7
  2A362  sf.b     $99(a0)
  2A366  move.w   $40(a3), d2
  2A36A  move.w   $e(a0), d0
  2A36E  andi.w   #$1, d0
  2A372  beq.b    loc_2A376
  2A374  neg.w    d7
loc_2A376:
  2A376  add.w    d7, d2
  2A378  move.w   d2, $40(a0)
  2A37C  move.w   $44(a3), d0
  2A380  addq.w   #$1, d0
  2A382  move.w   d0, $44(a0)
  2A386  addq.w   #$4, a7
  2A388  rts
loc_2A38A:
  2A38A  rts
rotina_2A38C:
  2A38C  tst.l    $d8(a0)
  2A390  beq.b    loc_2A3BE
  2A392  movea.l  $d8(a0), a6
  2A396  cmpi.w   #$6, $0(a6)
  2A39C  beq.b    loc_2A3C4
  2A39E  cmpi.w   #$8, $0(a6)
  2A3A4  beq.b    loc_2A3C4
  2A3A6  cmpi.w   #$a, $0(a6)
  2A3AC  beq.b    loc_2A3C4
  2A3AE  cmpi.w   #$50, $0(a6)
  2A3B4  beq.b    loc_2A3C4
  2A3B6  cmpi.w   #$54, $0(a6)
  2A3BC  beq.b    loc_2A3C4
loc_2A3BE:
  2A3BE  andi.b   #$fe, ccr
  2A3C2  rts
loc_2A3C4:
  2A3C4  ori.b    #$1, ccr
  2A3C8  rts

; ---- estado 30: despenca ----
; Cai de 256 px de altura na cena (som 35D) e abre o chao (som 346).
loc_29EB2:
  29EB2  move.w   $40(a0), d0
  29EB6  sub.w    $f710.w, d0
  29EBA  cmpi.w   #$0, d0
  29EBE  blt.w    loc_29ED2
  29EC2  jsr      alvo_mais_proximo.l
  29EC8  bcs.b    loc_29ED0
  29ECA  cmpi.w   #$40, d2
  29ECE  bls.b    loc_29ED2
loc_29ED0:
  29ED0  rts
loc_29ED2:
  29ED2  move.l   #$ff3f035d, d0
  29ED8  jsr      som_poe_na_fila.l
  29EDE  bclr.b   #$4, $5a(a0)
  29EE4  jsr      alvo_mais_proximo.l
  29EEA  andi.w   #$fffe, $e(a0)
  29EF0  andi.w   #$1, d1
  29EF4  or.w     d1, $e(a0)
  29EF8  bclr.b   #$7, $a(a0)
  29EFE  clr.l    $48(a0)
  29F02  clr.l    $4c(a0)
  29F06  move.w   #$32, $0(a0)

; ---- estado 32: despenca_no_chao ----
; Segunda parte da queda.
loc_29F0C:
  29F0C  jsr      rotina_2577C.l
  29F12  jsr      rotina_2598A.l
  29F18  move.l   $48(a0), $50(a0)
  29F1E  move.l   $4c(a0), d0
  29F22  add.l    d0, $3c(a0)
  29F26  addi.l   #$4000, $4c(a0)
  29F2E  bmi.b    loc_29F38
  29F30  tst.l    $3c(a0)
  29F34  bpl.w    loc_29F3A
loc_29F38:
  29F38  rts
loc_29F3A:
  29F3A  move.l   #$2300346, d0
  29F40  jsr      som_poe_na_fila.l
  29F46  clr.l    $54(a0)
  29F4A  clr.l    $3c(a0)
  29F4E  clr.l    $38(a0)
  29F52  bclr.b   #$5, $5b(a0)
loc_29F58:
  29F58  bclr.b   #$0, $de(a0)
  29F5E  clr.w    $ce(a0)
  29F62  clr.w    $d0(a0)
  29F66  move.w   #$2, $0(a0)
  29F6C  andi.w   #$1, $e(a0)
  29F72  ori.w    #$0, $e(a0)
  29F78  rts

; ---- estado 38: ri ----
; Ri do jogador (04), som 250, quando acerta um golpe.
loc_29F7A:
  29F7A  jsr      rotina_2577C.l
  29F80  jsr      rotina_2598A.l
  29F86  btst.b   #$0, $1e(a0)
  29F8C  bne.b    loc_29F58
  29F8E  rts
