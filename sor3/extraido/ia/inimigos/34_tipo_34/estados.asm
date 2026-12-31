; sem nome (tipo 34) (tipo 34) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_27400:
  27400  move.w   $0(a0), d0
  27404  add.w    d0, d0
  27406  movea.l  $2740e(pc, d0.w), a1
  2740A  jsr      (a1)
  2740C  jmp      avanca_animacao.l
; tabela de estados 0x27412
  27412  dc.l     $2756A   ; 02
  27416  dc.l     $27766   ; 04
  2741A  dc.l     $24096   ; 06
  2741E  dc.l     $2402A   ; 08
  27422  dc.l     $278B0   ; 0A
  27426  dc.l     $277AC   ; 0C
  2742A  dc.l     $277E6   ; 0E
  2742E  dc.l     $2752E   ; 10
  27432  dc.l     $2752C   ; 12
  27436  dc.l     $27442   ; 14
  2743A  dc.l     $27824   ; 16
  2743E  dc.l     $2793A   ; 18

; ---- estado 02: dirige_ate_o_jogador ----
; Operario no trator do tunel (3.2). Empurra a tela para a esquerda; o motor toca o som 35C a cada 10 quadros. Se passa 300 quadros sem apanhar, acelera.
loc_2756A:
  2756A  tst.w    $c4(a0)
  2756E  bne.b    loc_2757C
  27570  subq.w   #$1, $c6(a0)
  27574  bne.b    loc_27514
  27576  move.b   #$ff, $c4(a0)
loc_2757C:
  2757C  jsr      rotina_2796E(pc)
  27580  bcc.w    loc_2759A
  27584  jsr      rotina_2799E(pc)
  27588  bcc.w    loc_2759A
  2758C  clr.l    $ff88a4.l
  27592  move.w   #$16, $0(a0)
  27598  rts
loc_2759A:
  2759A  pea.l    loc_27514.l
  275A0  moveq    #$a, d7
  275A2  jsr      rotina_27896(pc)
  275A6  tst.w    $c2(a0)
  275AA  beq.b    loc_275C0
  275AC  move.w   $48(a0), d0
  275B0  neg.w    d0
  275B2  cmpi.w   #$6, d0
  275B6  bhi.b    loc_275C0
  275B8  subi.l   #$200, $48(a0)
loc_275C0:
  275C0  tst.w    $c2(a0)
  275C4  bne.b    loc_275D0
  275C6  btst.b   #$2, $58(a0)
  275CC  bne.w    loc_276BE
loc_275D0:
  275D0  move.l   $48(a0), $50(a0)
  275D6  bclr.b   #$1, $58(a0)
  275DC  jsr      rotina_25320.l
  275E2  btst.b   #$1, $58(a0)
  275E8  bne.b    loc_27626
  275EA  jsr      rotina_26270(pc)
  275EE  bne.b    loc_27632
  275F0  jsr      rotina_23C74.l
  275F6  cmpi.w   #$1d0, d0
  275FA  bhi.b    loc_2760A
  275FC  jsr      rotina_25FFA.l
  27602  btst.b   #$1, $58(a0)
  27608  bne.b    loc_2760C
loc_2760A:
  2760A  rts
loc_2760C:
  2760C  movea.w  $5e(a0), a3
  27610  cmpi.w   #$b0, $c(a3)
  27616  beq.b    loc_27646
  27618  move.w   #$4, $e(a0)
  2761E  move.w   #$c, $0(a0)
  27624  rts
loc_27626:
  27626  move.l   #$af0220, d0
  2762C  jsr      som_poe_na_fila.l
loc_27632:
  27632  bclr.b   #$1, $58(a0)
  27638  move.w   #$6, $e(a0)
  2763E  move.w   #$c, $0(a0)
  27644  rts
loc_27646:
  27646  jsr      aloca_efeito.l
  2764C  bcc.b    loc_27650
  2764E  rts
loc_27650:
  27650  move.l   #$107f035a, d0
  27656  jsr      som_poe_na_fila.l
  2765C  move.w   a2, $a2(a0)
  27660  bclr.b   #$7, $58(a0)
  27666  andi.w   #$1, $e(a0)
  2766C  ori.w    #$12, $e(a0)
  27672  move.w   #$e, $0(a0)
  27678  move.w   #$124, $c(a2)
  2767E  move.w   #$2, $0(a2)
  27684  move.b   #$2, $72(a2)
  2768A  move.l   $40(a0), $40(a2)
  27690  addi.w   #$80, $40(a2)
  27696  move.l   #$e00000, $44(a2)
  2769E  bset.b   #$4, $1e(a2)
  276A4  move.w   #$fee0, $3c(a2)
  276AA  move.b   #$1, $ff881d.l
  276B2  clr.l    $50(a0)
  276B6  clr.l    $ff88a4.l
  276BC  rts
loc_276BE:
  276BE  bclr.b   #$7, $58(a0)
  276C4  move.l   #$1060036c, d0
  276CA  jsr      som_poe_na_fila.l
  276D0  andi.b   #$1, $6f(a0)
  276D6  bclr.b   #$2, $58(a0)
  276DC  bclr.b   #$5, $58(a0)
  276E2  move.w   #$ffff, $10(a0)
  276E8  movea.w  $60(a0), a3
  276EC  move.w   #$4, $0(a0)
  276F2  andi.w   #$1, $e(a0)
  276F8  ori.w    #$10, $e(a0)
  276FE  move.w   #$3c, $96(a0)
  27704  rts
loc_27706:
  27706  move.l   #$df0212, d0
  2770C  jsr      som_poe_na_fila.l
  27712  bset.b   #$7, $6f(a0)
  27718  bclr.b   #$4, $58(a0)
  2771E  bclr.b   #$5, $58(a3)
  27724  move.w   #$14, $e(a0)
  2772A  bclr.b   #$6, $58(a0)
  27730  bclr.b   #$7, $58(a0)
  27736  move.b   #$1e, $59(a0)
  2773C  sf.b     $6f(a0)
  27740  move.w   #$a, $0(a0)
  27746  addi.w   #$80, $40(a0)
  2774C  addi.w   #$80, $2(a0)
  27752  clr.l    $38(a0)
  27756  move.w   #$2, $8c(a0)
  2775C  move.l   #$fff8c400, $4c(a0)
  27764  rts

; ---- estado 04: atingido ----
; Apanha (10) e o trator recua: e batendo nele que se ganha espaco.
loc_27766:
  27766  pea.l    loc_27514.l
  2776C  moveq    #$14, d7
  2776E  jsr      rotina_27896(pc)
  27772  move.w   $40(a0), d0
  27776  sub.w    $f710.w, d0
  2777A  move.l   $4c(a0), d1
  2777E  cmpi.w   #$148, d0
  27782  bcs.b    loc_277A6
  27784  moveq    #$0, d1
  27786  clr.w    $ce(a0)
  2778A  clr.w    $d0(a0)
  2778E  andi.w   #$1, $e(a0)
  27794  ori.w    #$0, $e(a0)
  2779A  move.w   #$2, $0(a0)
  277A0  bset.b   #$7, $58(a0)
loc_277A6:
  277A6  move.l   d1, $50(a0)
  277AA  rts

; ---- estado 0A: atirado_do_trator ----
; Cai do trator, quica e morre.
loc_278B0:
  278B0  move.w   $8c(a0), d0
  278B4  btst.b   #$0, $f(a0)
  278BA  beq.b    loc_278C2
  278BC  sub.w    d0, $50(a0)
  278C0  bra.b    loc_278C6
loc_278C2:
  278C2  add.w    d0, $50(a0)
loc_278C6:
  278C6  move.l   $4c(a0), d0
  278CA  add.l    d0, $3c(a0)
  278CE  addi.l   #$4000, $4c(a0)
  278D6  bmi.b    loc_278DE
  278D8  tst.w    $3c(a0)
  278DC  bpl.b    loc_278E0
loc_278DE:
  278DE  rts
loc_278E0:
  278E0  move.l   #$106f0346, d0
  278E6  jsr      som_poe_na_fila.l
  278EC  bclr.b   #$4, $58(a0)
  278F2  bclr.b   #$7, $6f(a0)
  278F8  clr.b    $58(a0)
  278FC  move.w   #$6, $0(a0)
  27902  bset.b   #$3, $58(a0)
  27908  move.w   #$1509, $62(a0)
  2790E  asr.w    $8c(a0)
  27912  bset.b   #$2, $6f(a0)
  27918  clr.l    $54(a0)
  2791C  move.l   #$ffffffff, $3c(a0)
  27924  andi.w   #$1, $e(a0)
  2792A  ori.w    #$16, $e(a0)
  27930  move.l   #$fffe4000, $4c(a0)
  27938  rts

; ---- estado 0C: vira_o_rosto ----
; Olha para tras (06) enquanto o trator anda; espera o jogador entrar na tela.
loc_277AC:
  277AC  pea.l    loc_27514.l
  277B2  moveq    #$14, d7
  277B4  jsr      rotina_27896(pc)
  277B8  move.w   $40(a0), d0
  277BC  sub.w    $f710.w, d0
  277C0  move.l   $4c(a0), d1
  277C4  cmpi.w   #$148, d0
  277C8  bcs.b    loc_277E0
  277CA  move.w   #$0, d1
  277CE  andi.w   #$1, $e(a0)
  277D4  ori.w    #$0, $e(a0)
  277DA  move.w   #$2, $0(a0)
loc_277E0:
  277E0  move.l   d1, $50(a0)
  277E4  rts

; ---- estado 0E: trator_bate ----
; Bateu no obstaculo (objeto B0, som 35A): cai algo do alto (objeto 124) sobre o trator e ele voa longe (0A).
loc_277E6:
  277E6  movea.w  $a2(a0), a3
  277EA  tst.w    $c0(a0)
  277EE  bne.b    loc_2780E
  277F0  btst.b   #$0, $1e(a0)
  277F6  beq.b    loc_27816
  277F8  addq.w   #$1, $48(a3)
  277FC  addq.w   #$1, $c0(a0)
  27800  andi.w   #$1, $e(a0)
  27806  ori.w    #$2, $e(a0)
  2780C  rts
loc_2780E:
  2780E  cmpi.w   #$ff86, $3c(a3)
  27814  bcc.b    loc_27818
loc_27816:
  27816  rts
loc_27818:
  27818  addq.w   #$1, $48(a3)
  2781C  clr.b    $6c(a0)
  27820  jmp      loc_27706(pc)

; ---- estado 10: chega ----
; Desce 0,75 px por quadro ate a posicao.
loc_2752E:
  2752E  pea.l    loc_27514.l
  27534  subq.w   #$1, $94(a0)
  27538  bne.b    loc_27554
  2753A  move.w   #$2, $0(a0)
  27540  move.l   #$c000, $4c(a0)
  27548  move.w   $fb14.w, d0
  2754C  add.w    d0, d0
  2754E  move.l   $27556(pc, d0.w), $48(a0)
loc_27554:
  27554  rts
  27556  dc       fffe 0000 fffd c000 fffd 8000 fffd 4000 fffd 0000

; ---- estado 12: nada ----
; Rotina vazia: volta sem fazer nada.
loc_2752C:
  2752C  rts

; ---- estado 14: entrada ----
; Cria o trator como segundo objeto (18).
loc_27442:
  27442  jsr      aloca_efeito.l
  27448  bcc.b    loc_2744C
  2744A  rts
loc_2744C:
  2744C  clr.w    $a0(a0)
  27450  move.w   #$18, $0(a2)
  27456  move.w   #$24, $e(a2)
  2745C  bset.b   #$0, $f(a2)
  27462  bset.b   #$7, $58(a2)
  27468  bset.b   #$4, $1e(a2)
  2746E  bclr.b   #$2, $1e(a2)
  27474  bset.b   #$3, $1e(a2)
  2747A  move.l   $40(a0), $40(a2)
  27480  move.l   $44(a0), $44(a2)
  27486  move.w   a0, $70(a2)
  2748A  clr.w    $a(a2)
  2748E  bset.b   #$7, $a(a2)
  27494  move.w   $a(a0), $a(a2)
  2749A  move.w   $c(a0), $c(a2)
  274A0  clr.l    $38(a2)
  274A4  move.l   #$ffe00000, $3c(a2)
  274AC  move.w   #$20, $30(a2)
  274B2  move.w   #$20, $30(a0)
  274B8  move.w   #$ffff, $10(a0)
  274BE  bset.b   #$4, $1e(a0)
  274C4  bset.b   #$7, $a(a0)
  274CA  bset.b   #$7, $58(a0)
  274D0  move.l   #$200000, $38(a0)
  274D8  move.l   #$ffe00000, $3c(a0)
  274E0  move.w   #$10, $0(a0)
  274E6  andi.w   #$1, $e(a0)
  274EC  ori.w    #$0, $e(a0)
  274F2  bset.b   #$4, $5a(a0)
  274F8  move.w   #$3c, $94(a0)
  274FE  clr.w    $c0(a0)
  27502  clr.w    $5c(a0)
  27506  clr.w    $c2(a0)
  2750A  clr.w    $c4(a0)
  2750E  move.w   #$12c, $c6(a0)
loc_27514:
  27514  move.l   $50(a0), $ff88a4.l
  2751C  move.l   $40(a0), d0
  27520  move.l   d0, $ff88a8.l
  27526  jsr      rotina_27866.l

; ---- estado 16: espera_jogador_vivo ----
; Motor ligado, andando 1 px por quadro, enquanto ninguem pode ser atingido.
loc_27824:
  27824  jsr      rotina_2796E(pc)
  27828  bcc.w    loc_2785E
  2782C  jsr      rotina_2799E(pc)
  27830  bcc.w    loc_2785E
  27834  pea.l    loc_27514.l
  2783A  moveq    #$14, d7
  2783C  jsr      rotina_27896(pc)
  27840  move.w   $40(a0), d0
  27844  sub.w    $f710.w, d0
  27848  moveq    #$0, d1
  2784A  cmpi.w   #$148, d0
  2784E  bcc.w    loc_27858
  27852  move.l   #$10000, d1
loc_27858:
  27858  move.l   d1, $50(a0)
  2785C  rts
loc_2785E:
  2785E  move.w   #$2, $0(a0)
  27864  rts
rotina_27866:
  27866  move.w   $f710.w, d0
  2786A  beq.b    loc_27890
  2786C  move.w   $40(a0), d1
  27870  sub.w    d0, d1
  27872  cmpi.w   #$f0, d1
  27876  bcs.b    loc_2787A
loc_27878:
  27878  rts
loc_2787A:
  2787A  moveq    #$0, d0
  2787C  move.l   $50(a0), d0
  27880  bpl.b    loc_27878
  27882  clr.l    $50(a0)
  27886  move.l   d0, $f70c.w
  2788A  andi.b   #$fe, ccr
  2788E  rts
loc_27890:
  27890  ori.b    #$1, ccr
  27894  rts
rotina_27896:
  27896  subq.w   #$1, $a0(a0)
  2789A  bcs.b    loc_2789E
  2789C  rts
loc_2789E:
  2789E  move.w   d7, $a0(a0)
  278A2  move.l   #$3f035c, d0
  278A8  jsr      som_poe_na_fila.l
  278AE  rts

; ---- estado 18: trator ----
; Nao e o operario: e o trator (24), colado a posicao dele.
loc_2793A:
  2793A  movea.w  $70(a0), a1
  2793E  move.w   $0(a1), d0
  27942  cmpi.w   #$c, d0
  27946  bge.b    loc_2794E
  27948  cmpi.w   #$4, d0
  2794C  bgt.b    loc_2796C
loc_2794E:
  2794E  move.l   $40(a1), $40(a0)
  27954  addi.w   #$80, $40(a0)
  2795A  move.l   $44(a1), $44(a0)
  27960  move.l   $2(a1), $2(a0)
  27966  move.l   $6(a1), $6(a0)
loc_2796C:
  2796C  rts
rotina_2796E:
  2796E  movem.l  d0, -(a7)
  27972  tst.w    $df00.w
  27976  beq.b    loc_279CE
  27978  move.w   $df00.w, d0
  2797C  cmpi.w   #$6, d0
  27980  bcs.b    loc_2798E
  27982  cmpi.w   #$a, d0
  27986  ble.b    loc_279CE
  27988  cmpi.w   #$58, d0
  2798C  bge.b    loc_279CE
loc_2798E:
  2798E  tst.w    $df5c.w
  27992  bne.b    loc_279CE
  27994  movem.l  (a7)+, d0
  27998  andi.b   #$fe, ccr
  2799C  rts
rotina_2799E:
  2799E  movem.l  d0, -(a7)
  279A2  tst.w    $e000.w
  279A6  beq.b    loc_279CE
  279A8  move.w   $e000.w, d0
  279AC  cmpi.w   #$6, d0
  279B0  bcs.b    loc_279BE
  279B2  cmpi.w   #$a, d0
  279B6  ble.b    loc_279CE
  279B8  cmpi.w   #$58, d0
  279BC  bge.b    loc_279CE
loc_279BE:
  279BE  tst.w    $e05c.w
  279C2  bne.b    loc_279CE
  279C4  movem.l  (a7)+, d0
  279C8  andi.b   #$fe, ccr
  279CC  rts
loc_279CE:
  279CE  movem.l  (a7)+, d0
  279D2  ori.b    #$1, ccr
  279D6  rts
