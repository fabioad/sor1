; Storm / Cyclone (moto) (tipo 14) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_282D2:
  282D2  move.w   $0(a0), d0
  282D6  add.w    d0, d0
  282D8  movea.l  $282e0(pc, d0.w), a1
  282DC  jsr      (a1)
  282DE  jmp      avanca_animacao.l
; tabela de estados 0x282E4
  282E4  dc.l     $2865C   ; 02
  282E8  dc.l     $2880C   ; 04
  282EC  dc.l     $288B8   ; 06
  282F0  dc.l     $2402A   ; 08
  282F4  dc.l     $28830   ; 0A
  282F8  dc.l     $286B4   ; 0C
  282FC  dc.l     $28702   ; 0E
  28300  dc.l     $28A80   ; 10
  28304  dc.l     $28A98   ; 12
  28308  dc.l     $28352   ; 14
  2830C  dc.l     $28AA8   ; 16
  28310  dc.l     $28B06   ; 18
  28314  dc.l     $28B5A   ; 1A
  28318  dc.l     $289B8   ; 1C
  2831C  dc.l     $28A3E   ; 1E
  28320  dc.l     $28DA4   ; 20
  28324  dc.l     $28E96   ; 22

; ---- estado 02: liga_a_moto ----
; Escolhe o sentido e parte: 6 px por quadro, som 235.
loc_2865C:
  2865C  jsr      rotina_2577C.l
  28662  bsr.w    rotina_23C4E
  28666  move.l   #$60000, $48(a0)
  2866E  move.l   $48(a0), $50(a0)
  28674  btst.b   #$0, $f(a0)
  2867A  bne.b    loc_28680
  2867C  neg.l    $50(a0)
loc_28680:
  28680  move.w   $40(a0), d0
  28684  sub.w    $f710.w, d0
  28688  cmpi.w   #$ffa8, d0
  2868C  blt.b    loc_286B2
  2868E  cmpi.w   #$198, d0
  28692  bgt.b    loc_286B2
  28694  move.w   #$c, $0(a0)
  2869A  andi.w   #$1, $e(a0)
  286A0  ori.w    #$40, $e(a0)
  286A6  move.l   #$ae0235, d0
  286AC  jsr      som_poe_na_fila.l
loc_286B2:
  286B2  rts

; ---- estado 04: atingido_na_moto ----
; Balanca (12) e volta a acelerar; a moto nao para.
loc_2880C:
  2880C  bsr.b    rotina_287DC
  2880E  btst.b   #$0, $1e(a0)
  28814  beq.b    loc_2882E
  28816  bset.b   #$0, $de(a0)
  2881C  move.w   #$e, $0(a0)
  28822  andi.w   #$1, $e(a0)
  28828  ori.w    #$42, $e(a0)
loc_2882E:
  2882E  rts

; ---- estado 06: cai_da_moto ----
; Sem energia: solta a moto (que vira outro objeto, 1C) e voa.
loc_288B8:
  288B8  jsr      rotina_4A2E2.l
  288BE  bcs.w    loc_289B6
  288C2  move.w   $c8(a0), d0
  288C6  andi.w   #$1, d0
  288CA  andi.w   #$fffe, $e(a0)
  288D0  or.w     d0, $e(a0)
  288D4  move.w   $e(a0), $e(a2)
  288DA  move.l   $2(a0), $2(a2)
  288E0  move.l   $6(a0), $6(a2)
  288E6  move.w   $a(a0), $a(a2)
  288EC  move.w   $c(a0), $c(a2)
  288F2  move.l   $40(a0), $40(a2)
  288F8  move.l   $44(a0), $44(a2)
  288FE  move.l   $48(a0), $48(a2)
  28904  move.l   $4c(a0), $4c(a2)
  2890A  move.w   #$ffff, $10(a2)
  28910  move.b   $1e(a0), $1e(a2)
  28916  move.b   $ff(a0), $ff(a2)
  2891C  move.b   $58(a0), $58(a2)
  28922  move.w   $30(a0), $30(a2)
  28928  move.w   $36(a0), $36(a2)
  2892E  movem.l  a0, -(a7)
  28932  movea.l  a2, a0
  28934  andi.w   #$1, $e(a0)
  2893A  ori.w    #$46, $e(a0)
  28940  move.w   #$1c, $0(a0)
  28946  move.l   #$a50236, d0
  2894C  jsr      som_poe_na_fila.l
  28952  move.w   #$a, $68(a0)
  28958  move.w   #$14, $d0(a0)
  2895E  clr.w    $ce(a0)
  28962  bset.b   #$6, $58(a0)
  28968  movem.l  (a7)+, a0
  2896C  move.b   $ca(a0), $7e(a2)
  28972  move.w   #$ffe0, $3c(a0)
  28978  bclr.b   #$0, $6f(a0)
  2897E  bclr.b   #$6, $58(a0)
  28984  bclr.b   #$7, $58(a0)
  2898A  bset.b   #$6, $58(a0)
  28990  andi.w   #$1, $e(a0)
  28996  ori.w    #$14, $e(a0)
  2899C  move.w   #$a, $0(a0)
  289A2  move.w   #$1, $8c(a0)
  289A8  move.l   #$fffc0000, $4c(a0)
  289B0  jmp      rotina_247C2.l
loc_289B6:
  289B6  rts

; ---- estado 0A: rola_no_chao ----
; Quica no chao depois da queda.
loc_28830:
  28830  move.w   $8c(a0), d0
  28834  btst.b   #$0, $f(a0)
  2883A  beq.b    loc_28842
  2883C  sub.w    d0, $50(a0)
  28840  bra.b    loc_28846
loc_28842:
  28842  add.w    d0, $50(a0)
loc_28846:
  28846  move.l   $4c(a0), d0
  2884A  add.l    d0, $3c(a0)
  2884E  addi.l   #$4000, $4c(a0)
  28856  bmi.b    loc_2885E
  28858  tst.w    $3c(a0)
  2885C  bpl.b    loc_28860
loc_2885E:
  2885E  rts
loc_28860:
  28860  move.l   #$8280346, d0
  28866  jsr      som_poe_na_fila.l
  2886C  move.b   #$1, $ff881d.l
  28874  asr.w    $8c(a0)
  28878  bset.b   #$2, $6f(a0)
  2887E  clr.l    $54(a0)
  28882  move.l   #$ffffffff, $3c(a0)
  2888A  move.l   #$fffe4000, $4c(a0)
  28892  andi.w   #$1, $e(a0)
  28898  ori.w    #$16, $e(a0)
  2889E  move.w   #$8, $0(a0)
  288A4  move.w   #$3c, $68(a0)
  288AA  clr.b    $de(a0)
  288AE  clr.w    $d0(a0)
  288B2  jmp      rotina_052C4.l

; ---- estado 0C: moto_freia_e_vira ----
; Fora da tela: espera $D0 (30) quadros, vira e escolhe a linha (Y) do jogador.
loc_286B4:
  286B4  jsr      rotina_2577C.l
  286BA  bsr.w    rotina_23C4E
  286BE  move.l   $48(a0), $50(a0)
  286C4  btst.b   #$0, $f(a0)
  286CA  bne.b    loc_286D0
  286CC  neg.l    $50(a0)
loc_286D0:
  286D0  subi.l   #$4000, $48(a0)
  286D8  bpl.b    loc_28700
  286DA  clr.l    $48(a0)
  286DE  move.w   #$1e, $d0(a0)
  286E4  andi.w   #$1, $e(a0)
  286EA  ori.w    #$0, $e(a0)
  286F0  move.w   #$e, $0(a0)
  286F6  jsr      aleatorio.l
  286FC  move.b   d0, $de(a0)
loc_28700:
  28700  rts

; ---- estado 0E: moto_atravessa ----
; Atravessa a tela e atropela quem estiver na linha. A tatica $CE escolhe: direto, zigue-zague ou empinando (30, 32).
loc_28702:
  28702  jsr      rotina_2577C.l
  28708  jsr      rotina_23C4E.l
  2870E  tst.w    $d0(a0)
  28712  beq.b    loc_2876A
  28714  subq.w   #$1, $d0(a0)
  28718  bne.b    loc_28768
  2871A  bset.b   #$7, $58(a0)
  28720  move.b   $de(a0), d0
  28724  andi.b   #$3, d0
  28728  beq.b    loc_2875C
  2872A  subq.b   #$1, d0
  2872C  beq.b    loc_2874E
  2872E  subq.b   #$1, d0
  28730  beq.b    loc_28740
  28732  andi.w   #$1, $e(a0)
  28738  ori.w    #$30, $e(a0)
  2873E  rts
loc_28740:
  28740  andi.w   #$1, $e(a0)
  28746  ori.w    #$32, $e(a0)
  2874C  rts
loc_2874E:
  2874E  andi.w   #$1, $e(a0)
  28754  ori.w    #$40, $e(a0)
  2875A  rts
loc_2875C:
  2875C  andi.w   #$1, $e(a0)
  28762  ori.w    #$42, $e(a0)
loc_28768:
  28768  rts
loc_2876A:
  2876A  jsr      rotina_287DC(pc)
  2876E  move.w   #$1, d1
  28772  move.w   $40(a0), d0
  28776  sub.w    $f710.w, d0
  2877A  cmpi.w   #$ffb0, d0
  2877E  blt.b    loc_2878A
  28780  cmpi.w   #$190, d0
  28784  blt.b    loc_287D0
  28786  move.w   #$0, d1
loc_2878A:
  2878A  tst.b    $ca(a0)
  2878E  beq.w    loc_28F72
  28792  andi.w   #$fffe, $e(a0)
  28798  or.w     d1, $e(a0)
  2879C  jsr      alvo_mais_proximo.l
  287A2  bcs.b    loc_287AA
  287A4  move.l   $44(a2), $44(a0)
loc_287AA:
  287AA  move.w   $e(a0), $c8(a0)
  287B0  moveq    #$0, d0
  287B2  move.b   $ff(a0), d0
  287B6  swap     d0
  287B8  lsr.l    #$4, d0
  287BA  move.l   d0, $48(a0)
  287BE  move.w   #$2, $0(a0)
  287C4  andi.w   #$1, $e(a0)
  287CA  ori.w    #$0, $e(a0)
loc_287D0:
  287D0  tst.w    $5c(a0)
  287D4  bne.b    rotina_287DC
  287D6  jsr      rotina_25320.l
rotina_287DC:
  287DC  move.l   $48(a0), $50(a0)
  287E2  btst.b   #$0, $f(a0)
  287E8  bne.b    loc_287EE
  287EA  neg.l    $50(a0)
loc_287EE:
  287EE  moveq    #$0, d0
  287F0  move.b   $ff(a0), d0
  287F4  swap     d0
  287F6  lsr.l    #$4, d0
  287F8  addi.l   #$10000, $48(a0)
  28800  cmp.l    $48(a0), d0
  28804  bcc.b    loc_2880A
  28806  move.l   d0, $48(a0)
loc_2880A:
  2880A  rts

; ---- estado 10: nada_a ----
; Rotina curta de apoio.
loc_28A80:
  28A80  pea.l    loc_28A6A.l
  28A86  move.l   $ff88dc.l, d0
  28A8C  add.l    $48(a0), d0
  28A90  move.l   d0, $50(a0)
  28A94  jmp      rotina_28DE0(pc)

; ---- estado 12: nada_b ----
; Rotina curta de apoio.
loc_28A98:
  28A98  pea.l    loc_28A6A.l
  28A9E  move.l   $48(a0), $50(a0)
  28AA4  jmp      rotina_28DE0(pc)

; ---- estado 14: entrada ----
; Copia os parametros e escolhe a forma de entrar.
loc_28352:
  28352  clr.l    $c0(a0)
  28356  clr.l    $c4(a0)
  2835A  clr.b    $cb(a0)
  2835E  bclr.b   #$0, $de(a0)
  28364  bset.b   #$7, $58(a0)
  2836A  move.w   #$ffff, $10(a0)
  28370  bset.b   #$4, $1e(a0)
  28376  move.w   $ce(a0), d0
  2837A  clr.w    $ce(a0)
  2837E  tst.b    d0
  28380  beq.w    loc_283CC
  28384  subq.w   #$1, d0
  28386  beq.w    loc_283F8
  2838A  subq.w   #$1, d0
  2838C  beq.w    loc_28462
  28390  subq.w   #$1, d0
  28392  beq.w    loc_28476
  28396  subq.w   #$1, d0
  28398  beq.w    loc_284BC
  2839C  subq.w   #$1, d0
  2839E  beq.w    loc_284D0
  283A2  subq.w   #$1, d0
  283A4  beq.w    loc_284E4
  283A8  subq.w   #$1, d0
  283AA  beq.w    loc_284F8
  283AE  subq.w   #$1, d0
  283B0  beq.w    loc_2850C
  283B4  subq.w   #$1, d0
  283B6  beq.w    loc_28520
  283BA  subq.w   #$1, d0
  283BC  beq.w    loc_28558
  283C0  subq.w   #$1, d0
  283C2  beq.w    loc_28594
  283C6  subq.w   #$1, d0
  283C8  beq.w    loc_285D0
loc_283CC:
  283CC  clr.b    $ca(a0)
  283D0  move.w   #$2, $0(a0)
  283D6  andi.w   #$1, $e(a0)
  283DC  ori.w    #$42, $e(a0)
  283E2  move.l   #$ffff0000, $48(a0)
  283EA  move.w   #$404, $6c(a0)
  283F0  move.w   #$8, $30(a0)
  283F6  bra.b    loc_28416
loc_283F8:
  283F8  move.b   #$1, $ca(a0)
  283FE  move.w   #$2, $0(a0)
  28404  andi.w   #$1, $e(a0)
  2840A  ori.w    #$42, $e(a0)
  28410  move.w   #$8, $30(a0)
loc_28416:
  28416  jsr      rotina_2332C.l
  2841C  moveq    #$0, d0
  2841E  move.b   $df(a0), d0
  28422  cmpi.b   #$9, d0
  28426  bls.b    loc_2842C
  28428  move.b   #$9, d0
loc_2842C:
  2842C  move.b   $28434(pc, d0.w), $ff(a0)
  28432  rts
  28434  dc       3c41 464b 5055 5a64 6e78
rotina_2843E:
  2843E  moveq    #$0, d0
  28440  move.w   $f710.w, d0
  28444  subi.w   #$28, d0
  28448  swap     d0
  2844A  move.l   d0, $40(a0)
  2844E  rts
rotina_28450:
  28450  moveq    #$0, d0
  28452  move.w   $f710.w, d0
  28456  addi.w   #$168, d0
  2845A  swap     d0
  2845C  move.l   d0, $40(a0)
  28460  rts
loc_28462:
  28462  andi.w   #$1, $e(a0)
  28468  ori.w    #$4, $e(a0)
  2846E  jsr      rotina_28450(pc)
  28472  moveq    #$4, d0
  28474  bra.b    loc_28488
loc_28476:
  28476  andi.w   #$1, $e(a0)
  2847C  ori.w    #$30, $e(a0)
  28482  jsr      rotina_28450(pc)
  28486  moveq    #$0, d0
loc_28488:
  28488  bclr.b   #$0, $f(a0)
  2848E  lea.l    $284ac(pc, d0.w), a4
  28492  move.l   (a4), $48(a0)
  28496  move.w   #$12, $0(a0)
  2849C  move.w   $e(a0), $c8(a0)
  284A2  move.b   $1(a0), $ca(a0)
  284A8  jmp      loc_28A80(pc)
  284AC  dc       ffff 0000 fffe 8000 fffe 0000 fffd 8000
loc_284BC:
  284BC  andi.w   #$1, $e(a0)
  284C2  ori.w    #$4, $e(a0)
  284C8  jsr      rotina_28450(pc)
  284CC  moveq    #$c, d1
  284CE  bra.b    loc_28532
loc_284D0:
  284D0  andi.w   #$1, $e(a0)
  284D6  ori.w    #$4, $e(a0)
  284DC  jsr      rotina_2843E(pc)
  284E0  moveq    #$c, d1
  284E2  bra.b    loc_28532
loc_284E4:
  284E4  andi.w   #$1, $e(a0)
  284EA  ori.w    #$30, $e(a0)
  284F0  jsr      rotina_28450(pc)
  284F4  moveq    #$4, d1
  284F6  bra.b    loc_28532
loc_284F8:
  284F8  andi.w   #$1, $e(a0)
  284FE  ori.w    #$30, $e(a0)
  28504  jsr      rotina_2843E(pc)
  28508  moveq    #$8, d1
  2850A  bra.b    loc_28532
loc_2850C:
  2850C  andi.w   #$1, $e(a0)
  28512  ori.w    #$4, $e(a0)
  28518  jsr      rotina_28450(pc)
  2851C  moveq    #$0, d1
  2851E  bra.b    loc_28532
loc_28520:
  28520  andi.w   #$1, $e(a0)
  28526  ori.w    #$4, $e(a0)
  2852C  jsr      rotina_2843E(pc)
  28530  moveq    #$c, d1
loc_28532:
  28532  move.w   #$4, $30(a0)
  28538  bset.b   #$0, $f(a0)
  2853E  jsr      rotina_28642(pc)
  28542  move.w   #$10, $0(a0)
  28548  move.w   $e(a0), $c8(a0)
  2854E  move.b   $1(a0), $ca(a0)
  28554  jmp      loc_28A80(pc)
loc_28558:
  28558  andi.w   #$1, $e(a0)
  2855E  ori.w    #$4, $e(a0)
  28564  move.w   #$16, $0(a0)
  2856A  jsr      rotina_28450(pc)
  2856E  clr.w    $ce(a0)
  28572  bset.b   #$0, $f(a0)
  28578  moveq    #$4, d1
  2857A  jsr      rotina_28642(pc)
  2857E  move.w   $e(a0), $c8(a0)
  28584  move.b   $1(a0), $ca(a0)
  2858A  move.w   #$4, $30(a0)
  28590  jmp      loc_28AA8(pc)
loc_28594:
  28594  andi.w   #$1, $e(a0)
  2859A  ori.w    #$4, $e(a0)
  285A0  move.w   #$18, $0(a0)
  285A6  bset.b   #$0, $f(a0)
  285AC  clr.w    $ce(a0)
  285B0  jsr      rotina_2843E(pc)
  285B4  moveq    #$8, d1
  285B6  jsr      rotina_28642(pc)
  285BA  move.w   $e(a0), $c8(a0)
  285C0  move.b   $1(a0), $ca(a0)
  285C6  move.w   #$4, $30(a0)
  285CC  jmp      loc_28B06(pc)
loc_285D0:
  285D0  jsr      rotina_28450(pc)
  285D4  bset.b   #$0, $f(a0)
  285DA  clr.l    $4c(a0)
  285DE  clr.w    $ce(a0)
  285E2  clr.w    $68(a0)
  285E6  moveq    #$0, d1
  285E8  jsr      rotina_28642(pc)
  285EC  andi.w   #$1, $e(a0)
  285F2  ori.w    #$24, $e(a0)
  285F8  andi.w   #$1, $e(a0)
  285FE  ori.w    #$4, $e(a0)
  28604  move.w   #$1a, $0(a0)
  2860A  move.w   $e(a0), $c8(a0)
  28610  move.b   $1(a0), $ca(a0)
  28616  move.b   $df(a0), d0
  2861A  cmpi.b   #$9, d0
  2861E  bls.b    loc_28624
  28620  move.b   #$9, d0
loc_28624:
  28624  moveq    #$0, d1
  28626  move.b   $28638(pc, d0.w), d1
  2862A  move.w   d1, $d2(a0)
  2862E  move.w   #$4, $30(a0)
  28634  jmp      loc_28B5A(pc)
  28638  dc       0203 0404 0505 0607 0708
rotina_28642:
  28642  lea.l    $2864c(pc, d1.w), a4
  28646  move.l   (a4), $48(a0)
  2864A  rts
  2864C  dc       fffe 0000 ffff 0000 0001 0000 0002 0000

; ---- estado 16: moto_no_ar ----
; Salta uma rampa com a moto (30).
loc_28AA8:
  28AA8  pea.l    loc_28A6A.l
  28AAE  move.l   $ff88dc.l, d0
  28AB4  add.l    $48(a0), d0
  28AB8  move.l   d0, $50(a0)
  28ABC  tst.w    $ce(a0)
  28AC0  beq.b    loc_28ADC
  28AC2  jsr      rotina_28DE0(pc)
  28AC6  move.w   $48(a0), d0
  28ACA  bmi.b    loc_28AD2
  28ACC  cmpi.w   #$3, d0
  28AD0  beq.b    loc_28B04
loc_28AD2:
  28AD2  addi.l   #$4000, $48(a0)
  28ADA  rts
loc_28ADC:
  28ADC  jsr      alvo_mais_proximo(pc)
  28AE0  bcs.w    rotina_28DE0
  28AE4  move.w   $40(a2), d0
  28AE8  sub.w    $40(a0), d0
  28AEC  bcs.b    loc_28B04
  28AEE  cmpi.w   #$40, d0
  28AF2  bcs.b    loc_28B04
  28AF4  addq.w   #$1, $ce(a0)
  28AF8  andi.w   #$1, $e(a0)
  28AFE  ori.w    #$30, $e(a0)
loc_28B04:
  28B04  rts

; ---- estado 18: moto_cai ----
; Amortece a queda.
loc_28B06:
  28B06  pea.l    loc_28A6A.l
  28B0C  move.l   $ff88dc.l, d0
  28B12  add.l    $48(a0), d0
  28B16  move.l   d0, $50(a0)
  28B1A  move.w   $ce(a0), d0
  28B1E  beq.b    loc_28B3C
  28B20  jsr      rotina_28DE0(pc)
  28B24  move.w   $48(a0), d0
  28B28  bpl.b    loc_28B32
  28B2A  neg.w    d0
  28B2C  cmpi.w   #$3, d0
  28B30  beq.b    loc_28B58
loc_28B32:
  28B32  subi.l   #$4000, $48(a0)
  28B3A  rts
loc_28B3C:
  28B3C  jsr      alvo_mais_proximo(pc)
  28B40  bcs.w    rotina_28DE0
  28B44  move.w   $40(a0), d0
  28B48  sub.w    $40(a2), d0
  28B4C  bcs.b    loc_28B58
  28B4E  cmpi.w   #$40, d0
  28B52  bcs.b    loc_28B58
  28B54  addq.w   #$1, $ce(a0)
loc_28B58:
  28B58  rts

; ---- estado 1A: moto_joga_granada ----
; Atravessa a tela e solta uma granada.
loc_28B5A:
  28B5A  pea.l    loc_28A6A.l
  28B60  move.l   $ff88dc.l, d0
  28B66  add.l    $48(a0), d0
  28B6A  move.l   d0, $50(a0)
  28B6E  move.l   $4c(a0), $54(a0)
  28B74  bclr.b   #$0, $5b(a0)
  28B7A  beq.w    loc_28B8E
  28B7E  movea.w  $70(a0), a3
  28B82  move.l   $40(a0), $40(a3)
  28B88  move.l   $44(a0), $44(a3)
loc_28B8E:
  28B8E  move.w   $ce(a0), d0
  28B92  beq.w    loc_28CDC
  28B96  subq.w   #$1, d0
  28B98  beq.w    loc_28CAE
  28B9C  subq.w   #$1, d0
  28B9E  beq.w    loc_28CCC
  28BA2  subq.w   #$1, d0
  28BA4  beq.w    loc_28BFA
  28BA8  subq.w   #$1, d0
  28BAA  beq.b    loc_28BD2
  28BAC  andi.w   #$1, $e(a0)
  28BB2  ori.w    #$30, $e(a0)
  28BB8  jsr      rotina_28DE0(pc)
  28BBC  move.w   $48(a0), d0
  28BC0  bmi.b    loc_28BC8
  28BC2  cmpi.w   #$3, d0
  28BC6  beq.b    loc_28BD0
loc_28BC8:
  28BC8  addi.l   #$4000, $48(a0)
loc_28BD0:
  28BD0  rts
loc_28BD2:
  28BD2  jsr      rotina_28CF0(pc)
  28BD6  btst.b   #$0, $1e(a0)
  28BDC  beq.b    loc_28BD0
  28BDE  tst.w    $d2(a0)
  28BE2  beq.b    loc_28BF0
  28BE4  subq.w   #$1, $d2(a0)
  28BE8  move.w   #$2, $ce(a0)
  28BEE  rts
loc_28BF0:
  28BF0  addq.w   #$1, $ce(a0)
  28BF4  clr.l    $4c(a0)
  28BF8  rts
loc_28BFA:
  28BFA  jsr      rotina_28CF0(pc)
  28BFE  jsr      alvo_mais_proximo.l
  28C04  bcs.w    loc_28CAC
  28C08  jsr      rotina_28D5E(pc)
  28C0C  bcc.b    loc_28C10
  28C0E  rts
loc_28C10:
  28C10  subq.w   #$1, $cc(a0)
  28C14  bne.w    loc_28CAC
  28C18  addq.w   #$1, $ce(a0)
  28C1C  bclr.b   #$0, $5b(a0)
  28C22  andi.w   #$1, $e(a0)
  28C28  ori.w    #$2c, $e(a0)
  28C2E  movea.w  $70(a0), a3
  28C32  bclr.b   #$0, $5b(a3)
  28C38  move.l   $40(a0), $40(a3)
  28C3E  move.l   $44(a0), $44(a3)
  28C44  bset.b   #$4, $1e(a3)
  28C4A  move.w   #$6, $0(a3)
  28C50  andi.w   #$1, $e(a3)
  28C56  ori.w    #$a, $e(a3)
  28C5C  move.l   #$88000, $48(a3)
  28C64  move.l   #$fffc0000, $4c(a3)
  28C6C  btst.b   #$0, $f608.w
  28C72  beq.b    loc_28C78
  28C74  neg.l    $38(a3)
loc_28C78:
  28C78  move.l   #$fff00000, d0
  28C7E  move.l   #$ffb00000, d1
  28C84  btst.b   #$0, $f(a0)
  28C8A  beq.b    loc_28C94
  28C8C  neg.l    d0
  28C8E  bset.b   #$0, $f(a3)
loc_28C94:
  28C94  add.l    d0, $40(a3)
  28C98  clr.l    $38(a3)
  28C9C  move.l   d1, $3c(a3)
  28CA0  move.l   $40(a3), $2(a3)
  28CA6  move.l   $44(a3), $6(a3)
loc_28CAC:
  28CAC  rts
loc_28CAE:
  28CAE  move.l   $48(a0), d0
  28CB2  bmi.b    loc_28CB8
  28CB4  tst.l    d0
  28CB6  beq.b    loc_28CC2
loc_28CB8:
  28CB8  addi.l   #$1000, $48(a0)
  28CC0  rts
loc_28CC2:
  28CC2  clr.l    $48(a0)
  28CC6  addq.w   #$1, $ce(a0)
  28CCA  rts
loc_28CCC:
  28CCC  jsr      rotina_28CF0(pc)
  28CD0  jsr      rotina_28D10(pc)
  28CD4  bcs.b    loc_28CEE
  28CD6  addq.w   #$1, $ce(a0)
  28CDA  rts
loc_28CDC:
  28CDC  move.w   $40(a0), d0
  28CE0  sub.w    $f710.w, d0
  28CE4  cmpi.w   #$118, d0
  28CE8  bcc.b    loc_28CEE
  28CEA  addq.w   #$1, $ce(a0)
loc_28CEE:
  28CEE  rts
rotina_28CF0:
  28CF0  addq.w   #$1, $68(a0)
  28CF4  btst.b   #$7, $69(a0)
  28CFA  beq.b    loc_28D06
  28CFC  move.l   #$8000, $4c(a0)
  28D04  rts
loc_28D06:
  28D06  move.l   #$ffff8000, $4c(a0)
  28D0E  rts
rotina_28D10:
  28D10  jsr      aloca_efeito(pc)
  28D14  bcs.w    loc_28D58
  28D18  andi.w   #$1, $e(a0)
  28D1E  ori.w    #$24, $e(a0)
  28D24  bset.b   #$0, $5b(a0)
  28D2A  move.w   a0, $70(a2)
  28D2E  move.w   a2, $70(a0)
  28D32  move.w   #$8a, $c(a2)
  28D38  move.w   #$2, $0(a2)
  28D3E  move.w   $e(a0), $e(a2)
  28D44  bset.b   #$2, $1e(a2)
  28D4A  move.w   $a(a0), $a(a2)
  28D50  move.w   #$12c, $cc(a0)
  28D56  rts
loc_28D58:
  28D58  ori.b    #$1, ccr
  28D5C  rts
rotina_28D5E:
  28D5E  move.w   $40(a0), d0
  28D62  sub.w    $f710.w, d0
  28D66  cmpi.w   #$f8, d0
  28D6A  bgt.b    loc_28D78
  28D6C  cmpi.w   #$f0, d0
  28D70  blt.b    loc_28D8E
  28D72  andi.b   #$fe, ccr
  28D76  rts
loc_28D78:
  28D78  move.l   $ff88dc.l, d0
  28D7E  addi.l   #$ffff8000, d0
  28D84  move.l   d0, $50(a0)
  28D88  ori.b    #$1, ccr
  28D8C  rts
loc_28D8E:
  28D8E  move.l   $ff88dc.l, d0
  28D94  addi.l   #$8000, d0
  28D9A  move.l   d0, $50(a0)
  28D9E  ori.b    #$1, ccr
  28DA2  rts

; ---- estado 1C: moto_sem_piloto ----
; A moto vazia (46, 48): desliza $D0 quadros.
loc_289B8:
  289B8  tst.w    $ce(a0)
  289BC  bne.w    loc_289EE
  289C0  subq.w   #$1, $d0(a0)
  289C4  bne.b    loc_28A1A
  289C6  andi.w   #$1, $e(a0)
  289CC  ori.w    #$48, $e(a0)
  289D2  move.l   $48(a0), d0
  289D6  bpl.b    loc_289DC
  289D8  neg.l    $48(a0)
loc_289DC:
  289DC  addq.w   #$1, $ce(a0)
  289E0  move.w   #$32, $d0(a0)
  289E6  clr.w    $4a(a0)
  289EA  bra.w    loc_28A1A
loc_289EE:
  289EE  move.l   $48(a0), d0
  289F2  beq.b    loc_28A2E
  289F4  subi.l   #$1000, d0
  289FA  bcc.b    loc_289FE
  289FC  moveq    #$0, d0
loc_289FE:
  289FE  move.l   d0, $48(a0)
  28A02  move.l   $48(a0), $50(a0)
  28A08  btst.b   #$0, $f(a0)
  28A0E  bne.b    loc_28A14
  28A10  neg.l    $50(a0)
loc_28A14:
  28A14  jsr      rotina_28DFE(pc)
  28A18  bra.b    loc_28A1E
loc_28A1A:
  28A1A  jsr      rotina_287DC(pc)
loc_28A1E:
  28A1E  cmpi.b   #$2, $7e(a0)
  28A24  bcc.b    loc_28A2C
  28A26  jsr      rotina_25320.l
loc_28A2C:
  28A2C  rts
loc_28A2E:
  28A2E  addq.w   #$1, $ce(a0)
  28A32  move.w   #$3c, $68(a0)
  28A38  move.w   #$1e, $0(a0)

; ---- estado 1E: moto_parada ----
; A moto pisca ate a memoria de efeitos ter vaga, explode e some.
loc_28A3E:
  28A3E  subq.w   #$1, $68(a0)
  28A42  beq.b    loc_28A5C
  28A44  btst.b   #$1, $69(a0)
  28A4A  beq.b    loc_28A54
  28A4C  bset.b   #$4, $1e(a0)
  28A52  rts
loc_28A54:
  28A54  bclr.b   #$4, $1e(a0)
  28A5A  rts
loc_28A5C:
  28A5C  clr.w    $0(a0)
  28A60  sf.b     $1e(a0)
  28A64  clr.w    $68(a0)
  28A68  rts
loc_28A6A:
  28A6A  jsr      rotina_25320.l
  28A70  jsr      rotina_2929A(pc)
  28A74  jsr      rotina_291C8.l
  28A7A  jmp      rotina_23C4E.l

; ---- estado 20: anda_ate_a_moto ----
; Vai a pe ate a moto parada.
loc_28DA4:
  28DA4  move.l   $ff88dc.l, d0
  28DAA  add.l    $48(a0), d0
  28DAE  move.l   d0, $50(a0)
  28DB2  jsr      rotina_28DE0(pc)
  28DB6  btst.b   #$0, $1e(a0)
  28DBC  beq.b    loc_28DDA
  28DBE  moveq    #$0, d0
  28DC0  move.b   $ca(a0), d0
  28DC4  move.w   d0, $0(a0)
  28DC8  bset.b   #$0, $de(a0)
  28DCE  andi.w   #$1, $e(a0)
  28DD4  ori.w    #$2, $e(a0)
loc_28DDA:
  28DDA  jmp      rotina_2929A(pc)
  28DDE  dc       4e75
rotina_28DE0:
  28DE0  move.w   $40(a0), d0
  28DE4  sub.w    $f710.w, d0
  28DE8  cmpi.w   #$ffb0, d0
  28DEC  bhi.b    loc_28DFC
  28DEE  cmpi.w   #$190, d0
  28DF2  bcs.b    loc_28DFC
  28DF4  jsr      rotina_2407C.l
  28DFA  addq.w   #$4, a7
loc_28DFC:
  28DFC  rts
rotina_28DFE:
  28DFE  subq.w   #$1, $68(a0)
  28E02  bcc.b    loc_28E12
  28E04  move.w   #$a, $68(a0)
  28E0A  move.w   $48(a0), d0
  28E0E  bpl.b    loc_28E12
  28E10  neg.w    d0
loc_28E12:
  28E12  cmpi.w   #$2, d0
  28E16  bcs.b    loc_28E30
  28E18  moveq    #$e0, d7
  28E1A  jsr      rotina_28E32.l
  28E20  moveq    #$f0, d7
  28E22  jsr      rotina_28E32.l
  28E28  moveq    #$8, d7
  28E2A  jsr      rotina_28E32.l
loc_28E30:
  28E30  rts
rotina_28E32:
  28E32  jsr      aloca_efeito(pc)
  28E36  bcs.b    loc_28E94
  28E38  move.w   #$22, $0(a2)
  28E3E  move.w   $c(a0), $c(a2)
  28E44  move.w   $e(a0), d0
  28E48  andi.w   #$1, d0
  28E4C  ori.w    #$26, d0
  28E50  move.w   d0, $e(a2)
  28E54  moveq    #$8, d6
  28E56  btst.b   #$0, d0
  28E5A  beq.b    loc_28E5E
  28E5C  neg.w    d6
loc_28E5E:
  28E5E  add.w    $40(a0), d6
  28E62  move.w   d6, $40(a2)
  28E66  add.w    $44(a0), d7
  28E6A  move.w   d7, $44(a2)
  28E6E  move.w   $a(a0), $a(a2)
  28E74  move.w   #$ffff, $10(a2)
  28E7A  bset.b   #$4, $1e(a2)
  28E80  bset.b   #$2, $1e(a2)
  28E86  move.w   #$a, $68(a2)
  28E8C  clr.l    $3c(a2)
  28E90  clr.l    $38(a2)
loc_28E94:
  28E94  rts

; ---- estado 22: poeira ----
; Nao e o piloto: e a poeira do pneu (26), criada a cada 10 quadros enquanto a velocidade passa de 2 px.
loc_28E96:
  28E96  subq.w   #$1, $68(a0)
  28E9A  bcc.b    loc_28EA4
  28E9C  clr.w    $0(a0)
  28EA0  sf.b     $1e(a0)
loc_28EA4:
  28EA4  rts
loc_28EA6:
  28EA6  move.l   $40(a0), $40(a3)
  28EAC  move.l   $44(a0), $44(a3)
  28EB2  bset.b   #$4, $1e(a3)
  28EB8  move.w   #$6, $0(a3)
  28EBE  andi.w   #$1, $e(a3)
  28EC4  ori.w    #$a, $e(a3)
  28ECA  move.l   #$fffe0000, $48(a3)
  28ED2  move.l   #$fffc0000, $4c(a3)
  28EDA  move.l   #$4000, $38(a3)
  28EE2  btst.b   #$0, $f608.w
  28EE8  beq.b    loc_28EEE
  28EEA  neg.l    $38(a3)
loc_28EEE:
  28EEE  move.l   #$fff00000, d0
  28EF4  move.l   #$ffb00000, d1
  28EFA  btst.b   #$0, $f(a0)
  28F00  beq.b    loc_28F0E
  28F02  neg.l    d0
  28F04  neg.l    $48(a3)
  28F08  bset.b   #$0, $f(a3)
loc_28F0E:
  28F0E  add.l    d0, $40(a3)
  28F12  clr.l    $38(a3)
  28F16  move.l   d1, $3c(a3)
  28F1A  move.l   $40(a3), $2(a3)
  28F20  move.l   $44(a3), $6(a3)
loc_28F26:
  28F26  rts
loc_28F28:
  28F28  move.w   #$1e, $d0(a0)
  28F2E  move.l   #$10000, $4c(a0)
  28F36  andi.w   #$1, $e(a0)
  28F3C  ori.w    #$40, $e(a0)
  28F42  bra.b    loc_28F26
loc_28F44:
  28F44  subq.w   #$1, $d2(a0)
  28F48  bmi.w    loc_28F28
  28F4C  move.l   $4c(a0), d0
  28F50  add.l    d0, $6(a0)
  28F54  addi.l   #$4000, $4c(a0)
  28F5C  subq.w   #$1, $d0(a0)
  28F60  beq.w    loc_28F72
  28F64  andi.w   #$1, $e(a0)
  28F6A  ori.w    #$42, $e(a0)
  28F70  rts
loc_28F72:
  28F72  bclr.b   #$0, $5b(a0)
  28F78  beq.w    loc_28F8C
  28F7C  movea.w  $70(a0), a3
  28F80  clr.w    $0(a3)
  28F84  clr.b    $58(a3)
  28F88  clr.b    $1e(a3)
loc_28F8C:
  28F8C  bra.w    rotina_2407C
loc_28F90:
  28F90  bset.b   #$4, $1e(a0)
  28F96  andi.w   #$1, $e(a0)
  28F9C  ori.w    #$8, $e(a0)
  28FA2  move.w   #$4, $0(a0)
  28FA8  jsr      rotina_29188(pc)
loc_28FAC:
  28FAC  movea.w  $70(a0), a3
  28FB0  move.l   $40(a3), $40(a0)
  28FB6  move.l   $44(a3), $44(a0)
  28FBC  jmp      rotina_29188(pc)
loc_28FC0:
  28FC0  move.l   $48(a0), d0
  28FC4  add.l    d0, $50(a0)
  28FC8  move.l   $4c(a0), d0
  28FCC  addi.l   #$4000, $4c(a0)
  28FD4  add.l    d0, $3c(a0)
  28FD8  bmi.w    loc_29002
  28FDC  bset.b   #$7, $58(a0)
  28FE2  move.l   $4c(a0), d0
  28FE6  asr.l    #$1, d0
  28FE8  move.l   d0, $4c(a0)
  28FEC  move.l   $48(a0), d0
  28FF0  asr.l    #$1, d0
  28FF2  move.l   d0, $48(a0)
  28FF6  neg.l    $4c(a0)
  28FFA  clr.l    $3c(a0)
  28FFE  bra.w    loc_29008
loc_29002:
  29002  jmp      rotina_23102.l
loc_29008:
  29008  move.w   #$10, $30(a0)
  2900E  move.w   #$8, d2
  29012  btst.b   #$1, $5b(a0)
  29018  bne.b    loc_2901E
  2901A  move.w   #$a, d2
loc_2901E:
  2901E  moveq    #$0, d0
  29020  move.w   #$3, d3
  29024  jsr      rotina_290C2(pc)
  29028  andi.w   #$1, $e(a0)
  2902E  ori.w    #$28, $e(a0)
  29034  move.w   #$8, $0(a0)
  2903A  clr.l    $48(a0)
  2903E  clr.l    $4c(a0)
  29042  clr.w    $7e(a0)
  29046  move.w   #$c8, $7c(a0)
  2904C  rts
loc_2904E:
  2904E  subq.w   #$1, $7c(a0)
  29052  beq.b    loc_290B4
  29054  move.l   $48(a0), $50(a0)
  2905A  move.l   $4c(a0), $54(a0)
  29060  move.l   $3c(a0), d0
  29064  sub.l    $78(a0), d0
  29068  move.l   d0, $3c(a0)
  2906C  addi.l   #$2000, $78(a0)
  29074  rts
loc_29076:
  29076  tst.w    $7e(a0)
  2907A  bne.b    loc_2909C
  2907C  btst.b   #$0, $1e(a0)
  29082  beq.b    loc_2909C
  29084  andi.w   #$1, $e(a0)
  2908A  ori.w    #$2a, $e(a0)
  29090  clr.l    $48(a0)
  29094  clr.l    $4c(a0)
  29098  addq.w   #$1, $7e(a0)
loc_2909C:
  2909C  subq.w   #$1, $7c(a0)
  290A0  beq.b    loc_290B4
  290A2  move.l   $48(a0), $50(a0)
  290A8  move.l   $4c(a0), $54(a0)
  290AE  jmp      rotina_25320.l
loc_290B4:
  290B4  clr.w    $0(a0)
  290B8  sf.b     $58(a0)
  290BC  sf.b     $1e(a0)
  290C0  rts
rotina_290C2:
  290C2  jsr      conta_efeitos_livres.l
  290C8  cmpi.w   #$6, d0
  290CC  bcs.b    loc_29132
  290CE  lea.l    $29134.l, a1
  290D4  moveq    #$5, d7
loc_290D6:
  290D6  jsr      aloca_efeito.l
  290DC  bcs.b    loc_2912E
  290DE  move.w   $c(a0), $c(a2)
  290E4  bset.b   #$4, $1e(a2)
  290EA  bset.b   #$2, $1e(a2)
  290F0  move.w   (a1)+, $0(a2)
  290F4  move.w   (a1)+, $e(a2)
  290F8  move.w   (a1)+, $7c(a2)
  290FC  move.l   (a1)+, $48(a2)
  29100  move.l   (a1)+, $4c(a2)
  29104  clr.l    $3c(a2)
  29108  move.l   $40(a0), $40(a2)
  2910E  move.l   $44(a0), $44(a2)
  29114  move.l   $2(a0), $2(a2)
  2911A  move.l   $6(a0), $6(a2)
  29120  move.w   $a(a0), $a(a2)
  29126  clr.w    $7e(a2)
  2912A  clr.l    $78(a2)
loc_2912E:
  2912E  dbra     d7, loc_290D6
loc_29132:
  29132  rts
  29134  dc       000c 000c 003c ffff 0000 ffff 8000 000c 000e 003c 0001 0000 0000 2000 0008 0028
  29154  dc       00c8 ffff 4000 ffff c000 0008 0028 00c8 ffff 4000 0000 4000 0008 0028 00c8 0001
  29174  dc       0000 ffff c000 0008 0028 00c8 0001 0000 0000 4000
rotina_29188:
  29188  movea.w  $70(a0), a3
  2918C  moveq    #$0, d1
  2918E  move.w   #$ffc8, $3c(a0)
  29194  andi.w   #$fffe, $e(a0)
  2919A  move.w   #$14, d1
  2919E  btst.b   #$0, $f(a3)
  291A4  beq.b    loc_291AE
  291A6  neg.w    d1
  291A8  ori.w    #$1, $e(a0)
loc_291AE:
  291AE  move.w   d1, $38(a0)
  291B2  rts
loc_291B4:
  291B4  move.w   #$ffc8, d1
  291B8  move.w   #$14, d0
  291BC  btst.b   #$0, $f(a0)
  291C2  beq.b    loc_291C6
  291C4  neg.w    d0
loc_291C6:
  291C6  rts
rotina_291C8:
  291C8  move.b   $58(a0), d6
  291CC  btst.b   #$2, d6
  291D0  bne.b    loc_291D4
  291D2  rts
loc_291D4:
  291D4  andi.b   #$1, $6f(a0)
  291DA  bclr.b   #$2, $58(a0)
  291E0  bclr.b   #$5, $58(a0)
  291E6  move.w   #$ffff, $10(a0)
  291EC  move.b   d6, d1
  291EE  andi.w   #$1, d1
  291F2  btst.b   #$6, $36(a0)
  291F8  beq.b    loc_291FE
  291FA  eori.b   #$1, d1
loc_291FE:
  291FE  btst.b   #$0, $6f(a0)
  29204  bne.w    loc_29272
  29208  movea.w  $60(a0), a3
  2920C  move.w   $36(a0), d0
  29210  andi.w   #$3f, d0
  29214  sub.b    d0, $6c(a0)
  29218  ble.w    loc_2923C
loc_2921C:
  2921C  andi.w   #$1, $e(a0)
  29222  ori.w    #$12, $e(a0)
  29228  move.w   #$20, $0(a0)
  2922E  move.w   #$1e, $5c(a0)
  29234  clr.w    $36(a0)
  29238  addq.w   #$4, a7
  2923A  rts
loc_2923C:
  2923C  tst.w    $8a(a0)
  29240  beq.b    loc_29256
  29242  subq.w   #$1, $8a(a0)
  29246  addi.b   #$34, $6c(a0)
  2924C  move.b   #$34, $6d(a0)
  29252  bra.w    loc_2921C
loc_29256:
  29256  clr.b    $58(a0)
  2925A  move.w   #$3, $8c(a0)
  29260  ori.w    #$14, d1
  29264  move.w   d1, $e(a0)
  29268  move.w   #$6, $0(a0)
  2926E  clr.w    $36(a0)
loc_29272:
  29272  addq.w   #$4, a7
  29274  rts
  29276  dc       0268 0001 000e 0068 0012 000e 317c 0020 0000 3268 0060 317c 001e 005c 4268 0036
  29296  dc       584f 4e75
rotina_2929A:
  2929A  btst.b   #$7, $cb(a0)
  292A0  bne.w    loc_29314
  292A4  btst.b   #$2, $58(a0)
  292AA  bne.b    loc_292B6
  292AC  btst.b   #$1, $58(a0)
  292B2  beq.w    loc_292F2
loc_292B6:
  292B6  move.w   #$3e, d1
  292BA  movea.w  $60(a0), a1
  292BE  move.w   $e(a1), d0
  292C2  andi.w   #$1fe, d0
  292C6  sub.w    d1, d0
  292C8  bcs.w    loc_292F2
  292CC  cmpi.w   #$a, d0
  292D0  bcc.w    loc_292F2
  292D4  cmpi.w   #$8, d0
  292D8  bcs.b    loc_292DE
  292DA  nop
  292DC  moveq    #$4, d0
loc_292DE:
  292DE  lsl.w    #$2, d0
  292E0  move.l   $292f4(pc, d0.w), $c0(a0)
  292E6  move.l   $292f8(pc, d0.w), $c4(a0)
  292EC  bset.b   #$7, $cb(a0)
loc_292F2:
  292F2  rts
  292F4  dc       0005 0000 0000 0000 fffb 0000 0000 0000 0000 0000 0004 0000 0000 0000 fffc 0000
loc_29314:
  29314  move.l   #$4000, d1
  2931A  move.l   $c0(a0), d0
  2931E  beq.b    loc_29336
  29320  bmi.b    loc_2932C
  29322  sub.l    d1, d0
  29324  move.l   d0, $c0(a0)
  29328  beq.b    loc_29352
  2932A  bra.b    loc_29360
loc_2932C:
  2932C  add.l    d1, d0
  2932E  move.l   d0, $c0(a0)
  29332  beq.b    loc_29352
  29334  bra.b    loc_29360
loc_29336:
  29336  move.l   $c4(a0), d0
  2933A  beq.b    loc_29360
  2933C  bmi.b    loc_29348
  2933E  sub.l    d1, d0
  29340  move.l   d0, $c4(a0)
  29344  beq.b    loc_29352
  29346  bra.b    loc_29360
loc_29348:
  29348  add.l    d1, d0
  2934A  move.l   d0, $c4(a0)
  2934E  beq.b    loc_29352
  29350  bra.b    loc_29360
loc_29352:
  29352  bclr.b   #$7, $cb(a0)
  29358  clr.l    $c0(a0)
  2935C  clr.l    $c4(a0)
loc_29360:
  29360  move.l   $50(a0), d0
  29364  add.l    $c0(a0), d0
  29368  move.l   d0, $50(a0)
  2936C  move.l   $54(a0), d0
  29370  add.l    $c4(a0), d0
  29374  move.l   d0, $54(a0)
  29378  rts
  2937A  dc       2039 00ff 88dc d0a8 00c0 2140 0050 2168 00c4 0054 323c 003e 3028 000e 0240 01fe
  2939A  dc       9041
