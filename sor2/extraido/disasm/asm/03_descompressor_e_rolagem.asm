; 03_descompressor_e_rolagem: Descompressor 0x30C0, rolagem das fases, camera, limites e mapas
; ROM 0x030C0 a 0x048E5
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


descomprime_tiles:
  030C0  movem.l  d0-d2/a2, -(a7)
loc_030C4:
  030C4  move.l   a0, d1
  030C6  moveq    #$0, d2
  030C8  move.b   (a0)+, d2
  030CA  move.b   (a0)+, d0
  030CC  lsl.w    #$8, d0
  030CE  or.w     d0, d2
  030D0  add.l    d1, d2
loc_030D2:
  030D2  cmpa.l   d2, a0
  030D4  beq.w    loc_03156
  030D8  moveq    #$0, d0
  030DA  move.b   (a0)+, d0
  030DC  bclr.b   #$7, d0
  030E0  bne.w    loc_0311A
  030E4  bclr.b   #$6, d0
  030E8  bne.w    loc_03102
  030EC  bclr.b   #$5, d0
  030F0  beq.w    loc_030F8
  030F4  lsl.w    #$8, d0
  030F6  move.b   (a0)+, d0
loc_030F8:
  030F8  subq.w   #$1, d0
loc_030FA:
  030FA  move.b   (a0)+, (a1)+
  030FC  dbra     d0, loc_030FA
  03100  bra.b    loc_030D2
loc_03102:
  03102  bclr.b   #$4, d0
  03106  beq.w    loc_0310E
  0310A  lsl.w    #$8, d0
  0310C  move.b   (a0)+, d0
loc_0310E:
  0310E  addq.w   #$3, d0
  03110  move.b   (a0)+, d1
loc_03112:
  03112  move.b   d1, (a1)+
  03114  dbra     d0, loc_03112
  03118  bra.b    loc_030D2
loc_0311A:
  0311A  move.l   d0, d1
  0311C  andi.b   #$60, d0
  03120  rol.b    #$3, d0
  03122  addq.w   #$3, d0
  03124  andi.b   #$1f, d1
  03128  lsl.w    #$8, d1
  0312A  move.b   (a0)+, d1
  0312C  movea.l  a1, a2
  0312E  suba.l   d1, a2
loc_03130:
  03130  move.b   (a2)+, (a1)+
  03132  dbra     d0, loc_03130
  03136  move.b   (a0), d1
  03138  andi.b   #$e0, d1
  0313C  cmpi.b   #$60, d1
  03140  bne.w    loc_030D2
  03144  cmpa.l   d2, a0
  03146  beq.w    loc_03156
  0314A  move.b   (a0)+, d0
  0314C  andi.l   #$1f, d0
  03152  subq.w   #$1, d0
  03154  bra.b    loc_03130
loc_03156:
  03156  move.b   (a0)+, d0
  03158  bne.w    loc_030C4
  0315C  movem.l  (a7)+, d0-d2/a2
  03160  rts

rolagem_do_fundo:
  03162  move.w   $fc42.w, d0
  03166  lea.l    $3178(pc, d0.w), a0
  0316A  adda.w   (a0), a0
  0316C  move.w   $fc44.w, d0
  03170  lea.l    (a0, d0.w), a0
  03174  adda.w   (a0), a0
  03176  jmp      (a0)
  03178  dc       0012 001e 002a 003a 0050 005a 0064 0076 0080 008e 008c 009e 009c 00a8 00a6 00bc
  03198  dc       00de 00dc 00da 00d8 00e8 0134 0132 018c 019c 019a 0198 01a6 0182 0296 0294 0292
  031B8  dc       02ec 02ea 02fa 02f8 02f6 034e 034c 034a 0348 0346 0344 035e 037e 037c 037a 03c0
  031D8  dc       03be 03bc 043a 0438 04e4 04e2 04e0 04f2 04fa 04f8 04f6 0588 0586 0584 0582 0580
  031F8  dc       057e 05bc 05ba 05c2 05c0 05be 05bc 05ec 004a 007e 0148 031e 0386 0404 04ce 05dc
  03218  move.w   $fc26.w, $fc1e.w
  0321E  move.w   $fc22.w, d0
  03222  add.w    d0, d0
  03224  move.w   d0, $fc1a.w
  03228  bra.w    loc_037FC
  0322C  move.w   $fc26.w, $fc1e.w
  03232  move.w   $fc22.w, $fc1a.w
  03238  rts
  0323A  move.w   $fc26.w, $fc1e.w
  03240  move.w   $fc22.w, d0
  03244  move.w   d0, d1
  03246  asr.w    #$2, d0
  03248  add.w    d1, d0
  0324A  move.w   d0, $fc1a.w
  0324E  bra.w    loc_037FC
  03252  move.b   $fc11.w, d0
  03256  andi.w   #$c, d0
  0325A  lsr.w    #$1, d0
  0325C  move.w   $326e(pc, d0.w), d0
  03260  move.w   $fc22.w, d1
  03264  asr.w    #$1, d1
  03266  add.w    d1, d0
  03268  move.w   d0, $fc1a.w
  0326C  rts
  0326E  dc       0000 ff80 ff00 fe80
  03276  move.w   $fc26.w, $fc1e.w
  0327C  move.w   $fc22.w, d0
  03280  asr.w    #$2, d0
  03282  move.w   d0, $fc1a.w
  03286  rts
  03288  tst.w    $fc72.w
  0328C  bne.b    loc_0329A
  0328E  move.b   $fc11.w, d0
  03292  andi.b   #$7f, d0
  03296  beq.b    loc_032CE
  03298  rts
loc_0329A:
  0329A  subq.w   #$1, $fc72.w
  0329E  move.w   $fc72.w, d0
  032A2  andi.w   #$e, d0
  032A6  move.w   $32ae(pc, d0.w), $fc64.w
  032AC  rts
  032AE  dc       0000 0001 0000 0002 0000 0000 0000 0001 0000 0001 0000 0002 0000 0004 0000 0002
loc_032CE:
  032CE  move.w   #$40, $fc72.w
  032D4  rts
  032D6  move.w   $fc26.w, $fc1e.w
  032DC  move.w   $fc22.w, d1
  032E0  move.w   d1, d3
  032E2  asr.w    #$1, d3
  032E4  lea.l    $ebb0.w, a0
  032E8  lea.l    $2198(pc), a1
  032EC  move.w   #$4f, d0
  032F0  move.w   $fc72.w, d5
loc_032F4:
  032F4  move.w   (a1, d5.w), d2
  032F8  add.w    d3, d2
  032FA  move.w   d2, -(a0)
  032FC  move.w   d1, -(a0)
  032FE  addq.b   #$2, d5
  03300  dbra     d0, loc_032F4
  03304  addq.b   #$2, $fc73.w
  03308  move.w   #$15, d0
loc_0330C:
  0330C  move.w   d3, -(a0)
  0330E  move.w   d1, -(a0)
  03310  move.w   d3, -(a0)
  03312  move.w   d1, -(a0)
  03314  move.w   d3, -(a0)
  03316  move.w   d1, -(a0)
  03318  move.w   d3, -(a0)
  0331A  move.w   d1, -(a0)
  0331C  move.w   d3, -(a0)
  0331E  move.w   d1, -(a0)
  03320  move.w   d3, -(a0)
  03322  move.w   d1, -(a0)
  03324  move.w   d3, -(a0)
  03326  move.w   d1, -(a0)
  03328  move.w   d3, -(a0)
  0332A  move.w   d1, -(a0)
  0332C  dbra     d0, loc_0330C
  03330  rts
  03332  move.w   $fc26.w, $fc1e.w
  03338  move.w   $fc22.w, d0
  0333C  asr.w    #$1, d0
  0333E  move.w   d0, $fc1a.w
  03342  rts
  03344  move.w   $fc26.w, $fc1e.w
  0334A  move.w   $fc22.w, $fc1a.w
  03350  bra.w    loc_037FC
  03354  move.w   $fc26.w, $fc1e.w
  0335A  cmpi.w   #$fe40, $fc22.w
  03360  bne.w    loc_03416
  03364  lea.l    $e7b0.w, a0
  03368  lea.l    $fc74.w, a2
  0336C  move.w   #$ff, d0
  03370  move.w   $fc22.w, d1
  03374  move.w   d1, d2
  03376  moveq    #$0, d3
  03378  move.w   $fc72.w, d3
  0337C  btst.b   #$1, $fc73.w
  03382  beq.b    loc_03386
  03384  neg.l    d3
loc_03386:
  03386  move.l   d3, d4
  03388  asl.l    #$7, d4
  0338A  neg.l    d4
  0338C  move.l   d4, (a2)
  0338E  asr.l    #$2, d3
loc_03390:
  03390  move.w   (a2), (a0)+
  03392  move.w   d2, (a0)+
  03394  add.l    d3, (a2)
  03396  dbra     d0, loc_03390
  0339A  lea.l    $ebd8.w, a0
  0339E  movea.l  a0, a1
  033A0  move.w   $fc26.w, d1
  033A4  add.w    $fc4e.w, d1
  033A8  clr.w    d2
  033AA  clr.w    d3
  033AC  moveq    #$0, d4
  033AE  move.w   $fc72.w, d4
  033B2  move.w   #$9, d0
  033B6  clr.l    (a2)
  033B8  add.l    d4, d4
loc_033BA:
  033BA  add.l    d4, (a2)
  033BC  move.w   (a2), d2
  033BE  move.w   d2, d3
  033C0  btst.b   #$1, $fc73.w
  033C6  bne.b    loc_033CC
  033C8  neg.w    d2
  033CA  bra.b    loc_033CE
loc_033CC:
  033CC  neg.w    d3
loc_033CE:
  033CE  move.w   d1, -(a0)
  033D0  move.w   d2, -(a0)
  033D2  move.w   d3, (a1)+
  033D4  move.w   d1, (a1)+
  033D6  dbra     d0, loc_033BA
  033DA  btst.b   #$0, $fc73.w
  033E0  bne.w    loc_033FA
  033E4  addi.w   #$200, $fc72.w
  033EA  bcc.b    loc_033F8
  033EC  bset.b   #$0, $fc73.w
  033F2  subi.w   #$200, $fc72.w
loc_033F8:
  033F8  rts
loc_033FA:
  033FA  subi.w   #$200, $fc72.w
  03400  bcc.b    loc_033F8
  03402  bclr.b   #$0, $fc73.w
  03408  bchg.b   #$1, $fc73.w
  0340E  addi.w   #$200, $fc72.w
  03414  rts
loc_03416:
  03416  lea.l    $e7b0.w, a0
  0341A  move.w   $fc22.w, d1
  0341E  move.w   #$ff, d0
  03422  clr.w    d2
loc_03424:
  03424  move.w   d2, (a0)+
  03426  move.w   d1, (a0)+
  03428  dbra     d0, loc_03424
  0342C  lea.l    $ebb0.w, a0
  03430  move.w   $fc26.w, d1
  03434  add.w    $fc4e.w, d1
  03438  move.w   #$13, d0
  0343C  clr.w    d2
loc_0343E:
  0343E  move.w   d2, (a0)+
  03440  move.w   d1, (a0)+
  03442  dbra     d0, loc_0343E
  03446  rts
  03448  move.w   $fc26.w, $fc1e.w
  0344E  move.w   $fc22.w, d1
  03452  move.w   d1, d3
  03454  asr.w    #$1, d3
  03456  lea.l    $ebb0.w, a0
  0345A  lea.l    $2098(pc), a1
  0345E  move.w   #$8f, d0
  03462  move.w   $fc72.w, d5
loc_03466:
  03466  move.w   (a1, d5.w), d2
  0346A  add.w    d3, d2
  0346C  move.w   d1, -(a0)
  0346E  move.w   d2, -(a0)
  03470  addq.b   #$2, d5
  03472  dbra     d0, loc_03466
  03476  addq.b   #$2, $fc73.w
  0347A  move.w   #$d, d0
loc_0347E:
  0347E  move.w   d1, -(a0)
  03480  move.w   d3, -(a0)
  03482  move.w   d1, -(a0)
  03484  move.w   d3, -(a0)
  03486  move.w   d1, -(a0)
  03488  move.w   d3, -(a0)
  0348A  move.w   d1, -(a0)
  0348C  move.w   d3, -(a0)
  0348E  move.w   d1, -(a0)
  03490  move.w   d3, -(a0)
  03492  move.w   d1, -(a0)
  03494  move.w   d3, -(a0)
  03496  move.w   d1, -(a0)
  03498  move.w   d3, -(a0)
  0349A  move.w   d1, -(a0)
  0349C  move.w   d3, -(a0)
  0349E  dbra     d0, loc_0347E
  034A2  rts
  034A4  move.w   $fc26.w, $fc1e.w
  034AA  move.w   $fc22.w, d0
  034AE  asr.w    #$3, d0
  034B0  move.w   d0, $fc1a.w
  034B4  rts
  034B6  move.w   $fc26.w, $fc1e.w
  034BC  move.w   $fc22.w, d1
  034C0  move.w   d1, $fc1a.w
  034C4  move.w   d1, d2
  034C6  asr.w    #$1, d2
  034C8  move.w   d2, d4
  034CA  asr.w    #$1, d4
  034CC  move.w   d2, d3
  034CE  add.w    d4, d3
  034D0  lea.l    $e7b0.w, a0
  034D4  move.w   #$10, d0
loc_034D8:
  034D8  move.w   d1, (a0)
  034DA  move.w   d4, $2(a0)
  034DE  adda.w   #$20, a0
  034E2  dbra     d0, loc_034D8
  034E6  move.w   d1, (a0)
  034E8  move.w   d2, $2(a0)
  034EC  adda.w   #$20, a0
  034F0  move.w   d1, (a0)
  034F2  move.w   d3, $2(a0)
  034F6  adda.w   #$20, a0
  034FA  move.w   #$c, d0
loc_034FE:
  034FE  move.w   d1, (a0)
  03500  move.w   d1, $2(a0)
  03504  adda.w   #$20, a0
  03508  dbra     d0, loc_034FE
  0350C  bra.w    loc_037FC
  03510  move.l   $fc74.w, d0
  03514  bmi.b    loc_0352A
  03516  add.l    d0, $fc1e.w
  0351A  cmpi.w   #$11, $fc74.w
  03520  beq.b    loc_0352A
  03522  addi.l   #$100, $fc74.w
loc_0352A:
  0352A  rts
  0352C  move.b   $fc11.w, d0
  03530  andi.w   #$18, d0
  03534  lsr.w    #$2, d0
  03536  move.w   $3546(pc, d0.w), d0
  0353A  move.w   $fc22.w, d1
  0353E  add.w    d1, d0
  03540  move.w   d0, $fc1a.w
  03544  rts
  03546  dc       0000 ff80 ff00 fe80
  0354E  move.w   $fc22.w, $fc1a.w
  03554  bsr.w    rotina_0355E
  03558  move.w   d0, $fc1e.w
  0355C  rts

rotina_0355E:
  0355E  move.w   $fc72.w, d0
  03562  andi.w   #$78, d0
  03566  lsr.w    #$2, d0
  03568  move.w   $3576(pc, d0.w), d0
  0356C  move.w   d0, $fc64.w
  03570  addq.w   #$1, $fc72.w
  03574  rts
  03576  dc       0000 0000 ffff fffe fffc fffa fff9 fff9 fff9 fff9 fffa fffc fffd fffe 0000 0000
  03596  bsr.b    rotina_0355E
  03598  clr.w    $fc1e.w
  0359C  lea.l    $ebb0.w, a0
  035A0  move.w   $fc22.w, d1
  035A4  move.w   #$a, d0
loc_035A8:
  035A8  move.w   d1, -(a0)
  035AA  move.w   d1, -(a0)
  035AC  move.w   d1, -(a0)
  035AE  move.w   d1, -(a0)
  035B0  move.w   d1, -(a0)
  035B2  move.w   d1, -(a0)
  035B4  move.w   d1, -(a0)
  035B6  move.w   d1, -(a0)
  035B8  move.w   d1, -(a0)
  035BA  move.w   d1, -(a0)
  035BC  move.w   d1, -(a0)
  035BE  move.w   d1, -(a0)
  035C0  move.w   d1, -(a0)
  035C2  move.w   d1, -(a0)
  035C4  move.w   d1, -(a0)
  035C6  move.w   d1, -(a0)
  035C8  dbra     d0, loc_035A8
  035CC  lea.l    $a000.w, a1
  035D0  move.w   #$3f, d0
  035D4  move.l   #$10000, d3
loc_035DA:
  035DA  sub.l    d3, -(a1)
  035DC  move.w   (a1), d2
  035DE  move.w   d1, -(a0)
  035E0  move.w   d2, -(a0)
  035E2  subi.w   #$300, d3
  035E6  dbra     d0, loc_035DA
  035EA  clr.w    d2
  035EC  move.w   #$c, d0
loc_035F0:
  035F0  move.w   d1, -(a0)
  035F2  move.w   d2, -(a0)
  035F4  move.w   d1, -(a0)
  035F6  move.w   d2, -(a0)
  035F8  move.w   d1, -(a0)
  035FA  move.w   d2, -(a0)
  035FC  move.w   d1, -(a0)
  035FE  move.w   d2, -(a0)
  03600  move.w   d1, -(a0)
  03602  move.w   d2, -(a0)
  03604  move.w   d1, -(a0)
  03606  move.w   d2, -(a0)
  03608  move.w   d1, -(a0)
  0360A  move.w   d2, -(a0)
  0360C  move.w   d1, -(a0)
  0360E  move.w   d2, -(a0)
  03610  dbra     d0, loc_035F0
  03614  rts
  03616  move.w   $fc26.w, $fc1e.w
  0361C  lea.l    $ebb0.w, a0
  03620  move.l   #$10000, d3
  03626  move.l   #$200, d6
  0362C  move.w   $fc22.w, d1
  03630  cmp.w    $fc74.w, d1
  03634  bne.w    loc_0363C
  03638  moveq    #$0, d3
  0363A  moveq    #$0, d6
loc_0363C:
  0363C  move.w   d1, $fc74.w
  03640  move.w   #$b, d0
loc_03644:
  03644  move.w   d1, -(a0)
  03646  move.w   d2, -(a0)
  03648  move.w   d1, -(a0)
  0364A  move.w   d2, -(a0)
  0364C  move.w   d1, -(a0)
  0364E  move.w   d2, -(a0)
  03650  move.w   d1, -(a0)
  03652  move.w   d2, -(a0)
  03654  move.w   d1, -(a0)
  03656  move.w   d2, -(a0)
  03658  move.w   d1, -(a0)
  0365A  move.w   d2, -(a0)
  0365C  move.w   d1, -(a0)
  0365E  move.w   d2, -(a0)
  03660  move.w   d1, -(a0)
  03662  move.w   d2, -(a0)
  03664  dbra     d0, loc_03644
  03668  lea.l    $a000.w, a1
  0366C  lea.l    $2198(pc), a2
  03670  move.w   #$5f, d0
  03674  move.w   $fc72.w, d5
loc_03678:
  03678  sub.l    d3, -(a1)
  0367A  move.w   (a2, d5.w), d2
  0367E  add.w    (a1), d2
  03680  move.w   d1, -(a0)
  03682  move.w   d2, -(a0)
  03684  sub.l    d6, d3
  03686  addq.b   #$2, d5
  03688  dbra     d0, loc_03678
  0368C  addq.b   #$2, $fc73.w
  03690  move.w   d1, d2
  03692  asr.w    #$1, d2
  03694  move.w   #$7, d0
loc_03698:
  03698  move.w   d1, -(a0)
  0369A  move.w   d2, -(a0)
  0369C  move.w   d1, -(a0)
  0369E  move.w   d2, -(a0)
  036A0  move.w   d1, -(a0)
  036A2  move.w   d2, -(a0)
  036A4  move.w   d1, -(a0)
  036A6  move.w   d2, -(a0)
  036A8  move.w   d1, -(a0)
  036AA  move.w   d2, -(a0)
  036AC  move.w   d1, -(a0)
  036AE  move.w   d2, -(a0)
  036B0  move.w   d1, -(a0)
  036B2  move.w   d2, -(a0)
  036B4  move.w   d1, -(a0)
  036B6  move.w   d2, -(a0)
  036B8  dbra     d0, loc_03698
  036BC  move.w   d2, $fc1a.w
  036C0  bra.w    loc_037FC
  036C4  move.w   $fc26.w, $fc1e.w
  036CA  move.w   $fc22.w, d0
  036CE  add.w    d0, d0
  036D0  move.w   d0, $fc1a.w
  036D4  bra.w    loc_037FC
  036D8  clr.w    $fc1e.w
  036DC  clr.w    $fc1a.w
  036E0  rts
  036E2  move.w   $fc26.w, $fc1e.w
  036E8  move.w   $fc22.w, d1
  036EC  move.w   d1, d2
  036EE  asr.w    #$1, d2
  036F0  move.w   d2, d3
  036F2  asr.w    #$1, d3
  036F4  lea.l    $e7b0.w, a0
  036F8  move.w   #$7, d0
loc_036FC:
  036FC  move.w   d3, (a0)
  036FE  move.w   d1, $2(a0)
  03702  adda.w   #$20, a0
  03706  dbra     d0, loc_036FC
  0370A  move.w   #$1, d0
loc_0370E:
  0370E  move.w   d2, (a0)
  03710  move.w   d1, $2(a0)
  03714  adda.w   #$20, a0
  03718  dbra     d0, loc_0370E
  0371C  move.w   $fc72.w, d3
  03720  asr.w    #$1, d3
  03722  move.w   d1, d0
  03724  sub.w    d3, d0
  03726  move.w   d0, (a0)
  03728  move.w   d1, $2(a0)
  0372C  adda.w   #$20, a0
  03730  move.w   d2, (a0)
  03732  move.w   d1, $2(a0)
  03736  adda.w   #$20, a0
  0373A  move.w   #$3, d0
  0373E  move.w   d1, d3
  03740  sub.w    $fc72.w, d3
loc_03744:
  03744  move.w   d3, (a0)
  03746  move.w   d1, $2(a0)
  0374A  adda.w   #$20, a0
  0374E  dbra     d0, loc_03744
  03752  move.w   #$f, d0
loc_03756:
  03756  move.w   d2, (a0)
  03758  move.w   d1, $2(a0)
  0375C  adda.w   #$20, a0
  03760  dbra     d0, loc_03756
  03764  addq.w   #$1, $fc72.w
  03768  rts
  0376A  dc       0600 0500 0400 0300 0200 0100
  03776  move.w   $fc44.w, d0
  0377A  move.w   $3764(pc, d0.w), d0
  0377E  cmp.w    $fc1e.w, d0
  03782  bne.b    loc_03786
  03784  rts
loc_03786:
  03786  cmpi.w   #$fe40, $fc1a.w
  0378C  beq.b    loc_03796
  0378E  subi.l   #$8000, $fc1a.w
loc_03796:
  03796  subi.l   #$8000, $fc1e.w
  0379E  cmp.w    $fc1e.w, d0
  037A2  bne.b    loc_037B2
  037A4  move.l   #$44b, d0
  037AA  moveq    #$0, d1
  037AC  jsr      som_toca.l
loc_037B2:
  037B2  bra.w    loc_037FC
  037B6  rts
  037B8  dc       03e0 02e0 01e0 0100
  037C0  move.w   $fc22.w, $fc1a.w
  037C6  move.w   $fc44.w, d0
  037CA  move.w   $37b6(pc, d0.w), d0
  037CE  cmp.w    $fc1e.w, d0
  037D2  bne.b    loc_037D6
  037D4  rts
loc_037D6:
  037D6  subq.w   #$1, $fc1e.w
  037DA  cmp.w    $fc1e.w, d0
  037DE  bne.b    loc_037EE
  037E0  move.l   #$449, d0
  037E6  moveq    #$0, d1
  037E8  jsr      som_toca.l
loc_037EE:
  037EE  bra.w    loc_037FC
  037F2  move.w   $fc22.w, $fc1a.w
  037F8  bra.w    loc_037FC
loc_037FC:
  037FC  lea.l    $3df6(pc), a0
  03800  move.w   $fc42.w, d0
  03804  lea.l    (a0, d0.w), a0
  03808  adda.w   (a0), a0
  0380A  move.w   $fc1a.w, d0
  0380E  cmp.w    $fc80.w, d0
  03812  beq.b    loc_0382E
  03814  move.w   d0, $fc80.w
  03818  move.w   d0, $fc46.w
  0381C  move.l   a0, -(a7)
  0381E  move.w   $fc1e.w, $fc48.w
  03824  move.l   $fc78.w, d5
  03828  bsr.w    rotina_03BE0
  0382C  movea.l  (a7)+, a0
loc_0382E:
  0382E  move.w   #$f0, d4
  03832  move.w   $fc1e.w, d0
  03836  cmp.w    $fc82.w, d0
  0383A  beq.w    loc_0385A
  0383E  bcc.b    loc_03844
  03840  move.w   #$0, d4
loc_03844:
  03844  move.w   d0, $fc82.w
  03848  move.w   d0, $fc48.w
  0384C  move.w   $fc1a.w, $fc46.w
  03852  move.l   $fc78.w, d5
  03856  bra.w    rotina_03CCA
loc_0385A:
  0385A  rts

camera:
  0385C  lea.l    $ef00.w, a1
  03860  lea.l    $100(a1), a2
  03864  tst.w    $82(a1)
  03868  bpl.b    loc_03872
  0386A  tst.w    $82(a2)
  0386E  bpl.b    loc_03872
  03870  rts
loc_03872:
  03872  lea.l    $3996(pc), a0
  03876  move.w   $fc42.w, d0
  0387A  lea.l    (a0, d0.w), a0
  0387E  adda.w   (a0), a0
  03880  move.w   $fc44.w, d0
  03884  lsl.w    #$2, d0
  03886  move.w   $6(a0, d0.w), d1
  0388A  subq.b   #$1, d1
  0388C  beq.w    loc_03894
  03890  bra.w    loc_03916
loc_03894:
  03894  move.w   $2(a0, d0.w), d0
  03898  beq.b    loc_03916
  0389A  move.w   $fc26.w, d1
  0389E  add.w    d1, d1
  038A0  sub.w    d1, d0
  038A2  cmp.w    $fc22.w, d0
  038A6  blt.b    loc_03916
  038A8  move.w   $fc44.w, d0
  038AC  lsl.w    #$2, d0
  038AE  move.w   $4(a0, d0.w), d1
  038B2  cmp.w    $fc26.w, d1
  038B6  beq.b    loc_03916
  038B8  move.w   $fc26.w, d0
  038BC  tst.w    $82(a1)
  038C0  bmi.b    loc_038CE
  038C2  move.w   $24(a1), d1
  038C6  sub.w    d0, d1
  038C8  cmpi.w   #$80, d1
  038CC  blt.b    loc_03916
loc_038CE:
  038CE  tst.w    $82(a2)
  038D2  bmi.b    loc_038E0
  038D4  move.w   $24(a2), d1
  038D8  sub.w    d0, d1
  038DA  cmpi.w   #$80, d1
  038DE  blt.b    loc_03916
loc_038E0:
  038E0  addq.w   #$1, $fc26.w
  038E4  move.w   $fc26.w, d0
  038E8  cmp.w    $fc86.w, d0
  038EC  beq.b    loc_03916
  038EE  move.w   d0, $fc86.w
  038F2  move.w   d0, $fc48.w
  038F6  move.w   $fc22.w, $fc46.w
  038FC  lea.l    $3de4(pc), a0
  03900  move.w   $fc42.w, d0
  03904  lea.l    (a0, d0.w), a0
  03908  adda.w   (a0), a0
  0390A  move.l   $fc7c.w, d5
  0390E  move.w   #$f0, d4
  03912  bsr.w    rotina_03CCA
loc_03916:
  03916  lea.l    $ef00.w, a1
  0391A  lea.l    $100(a1), a2
  0391E  lea.l    $3996(pc), a0
  03922  move.w   $fc42.w, d0
  03926  lea.l    (a0, d0.w), a0
  0392A  adda.w   (a0), a0
  0392C  move.w   $fc44.w, d2
  03930  lsl.w    #$2, d2
  03932  move.w   $fc22.w, d0
  03936  cmp.w    (a0, d2.w), d0
  0393A  ble.b    loc_03994
  0393C  neg.w    d0
  0393E  tst.w    $82(a1)
  03942  bmi.b    loc_03950
  03944  move.w   $20(a1), d1
  03948  sub.w    d0, d1
  0394A  cmpi.w   #$80, d1
  0394E  blt.b    loc_03994
loc_03950:
  03950  tst.w    $82(a2)
  03954  bmi.b    loc_03962
  03956  move.w   $20(a2), d1
  0395A  sub.w    d0, d1
  0395C  cmpi.w   #$80, d1
  03960  blt.b    loc_03994
loc_03962:
  03962  subq.w   #$1, $fc22.w
  03966  lea.l    $3de4(pc), a0
  0396A  move.w   $fc42.w, d0
  0396E  lea.l    (a0, d0.w), a0
  03972  adda.w   (a0), a0
  03974  move.w   $fc22.w, d0
  03978  cmp.w    $fc84.w, d0
  0397C  beq.b    loc_03994
  0397E  move.w   d0, $fc84.w
  03982  move.w   d0, $fc46.w
  03986  move.w   $fc26.w, $fc48.w
  0398C  move.l   $fc7c.w, d5
  03990  bsr.w    rotina_03BE0
loc_03994:
  03994  rts
  03996  dc       0012 0048 007e 00c4 0122 0150 017e 01cc 01fa fe40 0000 0000 0000 fb40 fe40 0100
  039B6  dc       0001 f840 0000 0000 0000 f580 0000 0000 0000 fe40 0000 0000 0000 fb40 0000 0000
  039D6  dc       0000 ff40 0000 0000 0000 fe40 0000 0000 0000 fb40 0000 0000 0000 f840 0000 0000
  039F6  dc       0000 f560 0000 0000 0000 ff40 0000 0000 0000 fe40 0000 0000 0000 fc40 0000 0000
  03A16  dc       0000 fe40 0000 0000 0000 fe40 0100 0100 0001 ff40 0000 0000 0000 ff40 0000 0000
  03A36  dc       0000 fe40 0000 0000 0000 fe40 0000 0000 0000 fe40 0000 0000 0000 fb40 0000 0000
  03A56  dc       0000 f940 0000 0000 0000 fe40 0000 0000 0000 fb40 0000 0000 0000 fe40 0000 0000
  03A76  dc       0000 fb40 0000 0000 0000 f900 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  03A96  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  03AB6  dc       0000 ff40 0000 0000 0000 fe60 0000 0000 0000 fb40 0000 0000 0000 fe40 0000 0000
  03AD6  dc       0000 fe40 0000 0000 0000 fb40 0000 0000 0000 f840 0000 0000 0000 fe40 0000 0000
  03AF6  dc       0000 fb40 0000 0000 0000 fcc0 ffe0 0100 0001 fb40 0000 0000 0000 f840 0000 0000
  03B16  dc       0000 f600 0000 0000 0000 fe40 0000 0000 0000 fb40 0000 0000 0000 f840 0000 0000
  03B36  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  03B56  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 fe40 0000 0000
  03B76  dc       0000 ffa0 0000 0000 0000 ffa0 0000 0000 0000 ffa0 0000 0000 0000 ffa0 0000 0000
  03B96  dc       0000 ffa0 0000 0000 0000 ffa0 0000 0000 0000 ffa0 0000 0000 0000 ffa0 0000 0000
  03BB6  dc       0000 ffa0 0000 0000 0000 ffa0 0000 0000 0000 ffa0 0000 0000 0000 ffa0 0000 0000
  03BD6  dc       0000 ffa0 0000 0000 0000

rotina_03BE0:
  03BE0  move.w   sr, -(a7)
  03BE2  ori.w    #$700, sr
  03BE6  move.w   $fc44.w, d0
  03BEA  adda.w   (a0, d0.w), a0
  03BEE  move.w   $fc2c.w, d0
  03BF2  move.w   $fc46.w, d1
  03BF6  neg.w    d1
  03BF8  addi.w   #$150, d1
  03BFC  andi.w   #$ff00, d1
  03C00  lsr.w    #$8, d1
  03C02  move.w   $fc48.w, d2
  03C06  andi.l   #$ff00, d2
  03C0C  lsr.w    #$8, d2
  03C0E  mulu.w   d0, d2
  03C10  add.w    d1, d2
  03C12  adda.w   d2, a0
  03C14  move.b   (a0), d1
  03C16  andi.w   #$3f, d1
  03C1A  lsl.w    #$2, d1
  03C1C  move.b   (a0, d0.w), d2
  03C20  andi.w   #$3f, d2
  03C24  lsl.w    #$2, d2
  03C26  lea.l    $4092.l, a0
  03C2C  movea.l  (a0, d1.w), a5
  03C30  movea.l  (a0, d2.w), a6
  03C34  move.w   $fc46.w, d1
  03C38  neg.w    d1
  03C3A  addi.w   #$150, d1
  03C3E  andi.w   #$f8, d1
  03C42  lsr.w    #$2, d1
  03C44  move.w   $fc48.w, d2
  03C48  andi.w   #$f8, d2
  03C4C  lsl.w    #$3, d2
  03C4E  add.w    d1, d2
  03C50  adda.w   d2, a5
  03C52  adda.w   d1, a6
  03C54  move.w   $fc46.w, d1
  03C58  neg.w    d1
  03C5A  addi.w   #$150, d1
  03C5E  andi.w   #$1f8, d1
  03C62  lsr.w    #$2, d1
  03C64  ext.l    d1
  03C66  swap     d1
  03C68  add.l    d1, d5
  03C6A  move.l   d5, d6
  03C6C  move.w   $fc48.w, d2
  03C70  andi.w   #$f8, d2
  03C74  lsl.w    #$4, d2
  03C76  ext.l    d2
  03C78  swap     d2
  03C7A  add.l    d2, d5
  03C7C  move.w   #$8f80, $c00004.l
  03C84  lea.l    $c00000.l, a2
  03C8A  move.w   $fc48.w, d2
  03C8E  andi.w   #$f8, d2
  03C92  lsr.w    #$3, d2
  03C94  move.l   d5, $4(a2)
  03C98  move.w   #$1f, d0
  03C9C  sub.w    d2, d0
loc_03C9E:
  03C9E  move.w   (a5), (a2)
  03CA0  lea.l    $40(a5), a5
  03CA4  dbra     d0, loc_03C9E
  03CA8  tst.w    d2
  03CAA  beq.w    loc_03CBE
  03CAE  move.l   d6, $4(a2)
  03CB2  subq.w   #$1, d2
loc_03CB4:
  03CB4  move.w   (a6), (a2)
  03CB6  lea.l    $40(a6), a6
  03CBA  dbra     d2, loc_03CB4
loc_03CBE:
  03CBE  move.w   #$8f02, $c00004.l
  03CC6  move.w   (a7)+, sr
  03CC8  rts

rotina_03CCA:
  03CCA  move.w   sr, -(a7)
  03CCC  ori.w    #$700, sr
  03CD0  move.w   $fc44.w, d0
  03CD4  adda.w   (a0, d0.w), a0
  03CD8  move.w   $fc2c.w, d0
  03CDC  move.w   $fc46.w, d1
  03CE0  neg.w    d1
  03CE2  andi.w   #$ff00, d1
  03CE6  lsr.w    #$8, d1
  03CE8  move.w   $fc48.w, d2
  03CEC  add.w    d4, d2
  03CEE  andi.l   #$ff00, d2
  03CF4  lsr.w    #$8, d2
  03CF6  mulu.w   d0, d2
  03CF8  add.w    d1, d2
  03CFA  adda.w   d2, a0
  03CFC  move.b   (a0), d1
  03CFE  andi.w   #$3f, d1
  03D02  lsl.w    #$2, d1
  03D04  move.b   $1(a0), d2
  03D08  andi.w   #$3f, d2
  03D0C  lsl.w    #$2, d2
  03D0E  move.b   $2(a0), d3
  03D12  andi.w   #$3f, d3
  03D16  lsl.w    #$2, d3
  03D18  lea.l    $4092.l, a0
  03D1E  movea.l  (a0, d1.w), a5
  03D22  movea.l  (a0, d2.w), a6
  03D26  movea.l  (a0, d3.w), a4
  03D2A  move.w   $fc46.w, d1
  03D2E  neg.w    d1
  03D30  andi.w   #$f8, d1
  03D34  lsr.w    #$2, d1
  03D36  move.w   $fc48.w, d2
  03D3A  add.w    d4, d2
  03D3C  andi.w   #$f8, d2
  03D40  lsl.w    #$3, d2
  03D42  add.w    d2, d1
  03D44  adda.w   d1, a5
  03D46  adda.w   d2, a6
  03D48  adda.w   d2, a4
  03D4A  move.l   d5, d6
  03D4C  move.l   d5, d7
  03D4E  move.w   $fc46.w, d1
  03D52  neg.w    d1
  03D54  andi.w   #$1f8, d1
  03D58  lsr.w    #$2, d1
  03D5A  move.w   $fc48.w, d2
  03D5E  add.w    d4, d2
  03D60  andi.w   #$f8, d2
  03D64  lsl.w    #$4, d2
  03D66  ext.l    d1
  03D68  swap     d1
  03D6A  add.l    d1, d5
  03D6C  ext.l    d2
  03D6E  swap     d2
  03D70  add.l    d2, d5
  03D72  andi.l   #$400000, d1
  03D78  add.l    d1, d7
  03D7A  add.l    d2, d7
  03D7C  addi.l   #$400000, d1
  03D82  andi.l   #$400000, d1
  03D88  add.l    d1, d6
  03D8A  add.l    d2, d6
  03D8C  lea.l    $c00000.l, a2
  03D92  move.w   $fc46.w, d2
  03D96  neg.w    d2
  03D98  andi.w   #$f8, d2
  03D9C  lsr.w    #$3, d2
  03D9E  move.l   d5, $4(a2)
  03DA2  move.w   #$1f, d0
  03DA6  sub.w    d2, d0
loc_03DA8:
  03DA8  move.w   (a5)+, (a2)
  03DAA  dbra     d0, loc_03DA8
  03DAE  move.l   d6, $4(a2)
  03DB2  cmpi.w   #$14, d2
  03DB6  bhi.w    loc_03DC8
  03DBA  addi.w   #$b, d2
loc_03DBE:
  03DBE  move.w   (a6)+, (a2)
  03DC0  dbra     d2, loc_03DBE
  03DC4  move.w   (a7)+, sr
  03DC6  rts
loc_03DC8:
  03DC8  move.w   #$1f, d0
loc_03DCC:
  03DCC  move.w   (a6)+, (a2)
  03DCE  dbra     d0, loc_03DCC
  03DD2  move.l   d7, $4(a2)
  03DD6  subi.w   #$15, d2
loc_03DDA:
  03DDA  move.w   (a4)+, (a2)
  03DDC  dbra     d2, loc_03DDA
  03DE0  move.w   (a7)+, sr
  03DE2  rts
  03DE4  dc       0024 003e 0058 007a 00a8 00be 00d4 00f6 010c 0020 003a 0058 0080 00a2 00b8 00d4
  03E04  dc       00f0 010a 0138 0138 0138 0138 0150 0150 0156 014a 014a 0000 014a 0162 0162 016a
  03E24  dc       015e 015e 015e 015e 016a 016c 016c 0164 0164 0164 0164 0166 0168 0168 015c 0160
  03E44  dc       0166 0168 016a 0176 016e 016e 016e 0168 016c 0172 0174 0176 017a 017e 017e 017e
  03E64  dc       016e 016e 0174 0174 0174 017e 017e 017e 017e 017e 017e 0180 016a 016a 016c 016c
  03E84  dc       016c 0176 0176 0176 0176 0176 0176 0178 0162 0162 0168 016c 016c 016c 016a 016a
  03EA4  dc       0170 0172 0172 0172 0168 0168 016e 016e 016e 016e 017a 017a 017e 017e 017e 01a2
  03EC4  dc       0198 0198 0198 01a2 01a2 01a2 01a2 01a2 01a2 0192 0192 0192 0194 0194 0194 0194
  03EE4  dc       0194 0194 0198 019c 019c 019c 019c 019c 0192 0194 0194 0194 0194 0194 0020 0024
  03F04  dc       0028 002c 0030 0034 0038 003c 0012 0016 001a 001e 0022 0026 002a 002e 0203 0001
  03F24  dc       0002 0103 0102 0304 0202 0001 0506 0000 0304 0102 0607 0000 0001 0607 0405 0608
  03F44  dc       090c 1414 1414 1414 1414 070a 0b0d 0e0e 0f10 1112 0506 0708 090a 0203 0001 0001
  03F64  dc       1414 1414 1414 1414 1414 1414 1414 1414 1414 1413 0001 0114 0203 0400 0001 0203
  03F84  dc       0202 0302 0304 0506 0708 0002 0001 0203 0400 0001 0103 0506 0001 0200 0001 0203
  03FA4  dc       0405 0607 0809 0001 0200 0001 0203 0405 0607 0506 0700 0304 0300 1414 140a 0b14
  03FC4  dc       0e0f 0c0d 0304 0300 0304 0300 0809 0203 0403 0405 0304 0304 0304 0306 0700 0001
  03FE4  dc       0202 0001 0014 1414 1414 1401 0200 0203 0001 0203 0405 0607 0809 0a00 0102 0304
  04004  dc       0506 0708 0900 0000 0100 0000 0000 0000 0303 0303 0304 0204 0608 0808 0808 0808
  04024  dc       0808 0305 0709 0a0a 0a0b 0b0b 0c0d 0000 0102 1414 1414 1414 1414 1414 1414 0000
  04044  dc       0000 0000 0000 0114 1414 1414 1414 1414 1414 1414 1414 0e0f 0102 0304 0506 0708
  04064  dc       0900 0001 0000 0708 0914 0a0b 140c 0d14 0e0f 0202 0304 0506 0708 0900 0203 0400
  04084  dc       0001 0001 0405 0607 0809 0203 0405 00ff 0000 00ff 0800 00ff 1000 00ff 1800 00ff
  040A4  dc       2000 00ff 2800 00ff 3000 00ff 3800 00ff 4000 00ff 4800 00ff 5000 00ff 5800 00ff
  040C4  dc       6000 00ff 6800 00ff 7000 00ff 7800 00ff 8000 00ff 8800 00ff 9000 00ff 9800 0000
  040E4  dc       40e6 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04104  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04124  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04144  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04164  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04184  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  041A4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  041C4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  041E4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04204  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04224  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04244  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04264  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04284  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  042A4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  042C4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  042E4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04304  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04324  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04344  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04364  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04384  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  043A4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  043C4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  043E4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04404  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04424  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04444  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04464  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04484  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  044A4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  044C4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  044E4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04504  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04524  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04544  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04564  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04584  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  045A4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  045C4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  045E4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04604  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04624  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04644  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04664  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04684  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  046A4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  046C4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  046E4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04704  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04724  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04744  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04764  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04784  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  047A4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  047C4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  047E4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04804  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04824  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04844  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04864  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  04884  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  048A4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  048C4  dc       0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780 0780
  048E4  dc       0780
