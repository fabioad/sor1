; Menu principal (modo 0C)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x0670A-0x069BE =====
modo_menu:
  0670A  bset.b   #$7, $fc02.w
  06710  beq.w    loc_068D0
  06714  move.w   #$8760, $fc12.w
  0671A  tst.b    $fc6d.w
  0671E  beq.b    loc_06732
  06720  move.w   #$a760, $fc12.w
  06726  cmpi.w   #$3, $fc18.w
  0672C  beq.b    loc_06732
  0672E  clr.w    $fc18.w
loc_06732:
  06732  lea.l    $745c(pc), a0
  06736  jsr      escreve_texto.l
  0673C  lea.l    $746a(pc), a0
  06740  btst.b   #$7, $a10001.l
  06748  bne.b    loc_0674E
  0674A  lea.l    $7474(pc), a0
loc_0674E:
  0674E  jsr      escreve_texto.l
  06754  move.w   #$8760, $fc12.w
  0675A  lea.l    $744e(pc), a0
  0675E  jsr      escreve_texto.l
  06764  lea.l    $7482(pc), a0
  06768  jsr      escreve_texto.l
  0676E  move.w   #$0, d1
  06772  jsr      rotina_01A18.l
  06778  move.b   $fc0b.w, d0
  0677C  andi.b   #$a0, d0
  06780  beq.w    loc_0678C
  06784  tst.w    $fc18.w
  06788  bne.w    loc_06878
loc_0678C:
  0678C  move.b   $fc0b.w, d0
  06790  btst.b   #$1, d0
  06794  beq.b    loc_067B6
  06796  move.l   #$437, d0
  0679C  moveq    #$0, d1
  0679E  jsr      som_toca.l
  067A4  addq.w   #$1, $fc18.w
  067A8  cmpi.w   #$4, $fc18.w
  067AE  bcs.b    loc_067B6
  067B0  move.w   #$1, $fc18.w
loc_067B6:
  067B6  btst.b   #$0, d0
  067BA  beq.b    loc_067D6
  067BC  move.l   #$437, d0
  067C2  moveq    #$0, d1
  067C4  jsr      som_toca.l
  067CA  subq.w   #$1, $fc18.w
  067CE  bgt.b    loc_067D6
  067D0  move.w   #$3, $fc18.w
loc_067D6:
  067D6  move.b   $fc09.w, d0
  067DA  andi.b   #$a0, d0
  067DE  bne.w    loc_06878
  067E2  move.b   $fc09.w, d0
  067E6  btst.b   #$1, d0
  067EA  beq.b    loc_06814
  067EC  move.l   #$437, d0
  067F2  moveq    #$0, d1
  067F4  jsr      som_toca.l
  067FA  tst.b    $fc6d.w
  067FE  beq.b    loc_06804
  06800  addq.w   #$2, $fc18.w
loc_06804:
  06804  addq.w   #$1, $fc18.w
  06808  cmpi.w   #$4, $fc18.w
  0680E  bcs.b    loc_06814
  06810  clr.w    $fc18.w
loc_06814:
  06814  btst.b   #$0, d0
  06818  beq.b    loc_0683E
  0681A  move.l   #$437, d0
  06820  moveq    #$0, d1
  06822  jsr      som_toca.l
  06828  tst.b    $fc6d.w
  0682C  beq.b    loc_06832
  0682E  subq.w   #$2, $fc18.w
loc_06832:
  06832  subq.w   #$1, $fc18.w
  06836  bpl.b    loc_0683E
  06838  move.w   #$3, $fc18.w
loc_0683E:
  0683E  lea.l    $fa00.w, a0
  06842  move.w   #$780, $a(a0)
  06848  move.w   #$96, $c(a0)
  0684E  move.w   #$ffff, $10(a0)
  06854  move.w   #$0, $e(a0)
  0685A  move.b   #$10, $1e(a0)
  06860  move.w   #$70, $2(a0)
  06866  move.w   #$58, $6(a0)
  0686C  move.w   $fc18.w, d0
  06870  lsl.w    #$4, d0
  06872  add.w    d0, $6(a0)
  06876  rts
loc_06878:
  06878  move.l   #$438, d0
  0687E  moveq    #$0, d1
  06880  jsr      som_toca.l
  06886  move.w   #$3b, d1
  0688A  jsr      rotina_01A18.l
  06890  cmpi.w   #$3, $fc18.w
  06896  bne.b    loc_068B4
  06898  move.w   #$10, $fc00.w
  0689E  move.w   #$2, d1
  068A2  move.w   #$0, d6
  068A6  move.w   #$1f, d7
  068AA  lea.l    $697e.l, a6
  068B0  bra.w    paleta_fade_do_preto
loc_068B4:
  068B4  move.w   #$18, $fc00.w
  068BA  move.w   #$2, d1
  068BE  move.w   #$0, d6
  068C2  move.w   #$1f, d7
  068C6  lea.l    $697e.l, a6
  068CC  bra.w    paleta_fade_do_preto
loc_068D0:
  068D0  ori.w    #$700, sr
  068D4  move.w   #$0, d1
  068D8  jsr      rotina_01A18.l
  068DE  bclr.b   #$6, $fdf7.w
  068E4  move.w   $fdf6.w, $c00004.l
  068EC  st.b     $fc17.w
  068F0  sf.b     $fc3f.w
  068F4  clr.w    $fc18.w
  068F8  jsr      demo_toca.l
  068FE  jsr      rotina_0164C.l
  06904  jsr      rotina_01C40.l
  0690A  lea.l    $ef00.w, a0
  0690E  move.w   #$33f, d0
loc_06912:
  06912  clr.l    (a0)+
  06914  dbra     d0, loc_06912
  06918  move.w   #$0, d5
  0691C  move.w   #$0, d6
  06920  move.w   #$1f, d7
  06924  lea.l    $697e.l, a6
  0692A  bsr.w    paleta_fade_linha
  0692E  lea.l    $fa00.w, a0
  06932  move.w   #$780, $a(a0)
  06938  move.w   #$96, $c(a0)
  0693E  move.w   #$ffff, $10(a0)
  06944  move.w   #$0, $e(a0)
  0694A  move.b   #$10, $1e(a0)
  06950  move.w   #$70, $2(a0)
  06956  move.w   #$58, $6(a0)
  0695C  move.w   #$0, d1
  06960  jsr      rotina_01A18.l
  06966  bset.b   #$6, $fdf7.w
  0696C  move.w   $fdf6.w, $c00004.l
  06974  moveq    #$1, d0
  06976  moveq    #$0, d1
  06978  jmp      som_toca.l
  0697E  dc       0000 0eee 0222 06ae 026a 0026 002e 0008 0eaa 0c66 0842 0aaa 0666 00ee 008e 0000
  0699E  dc       0000 0777 0111 0357 0135 0013 0017 0004 0755 0633 0421 0555 0333 0077 0047 0000
