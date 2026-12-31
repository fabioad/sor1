; Nemesis, Enigma e Kosinski
; ROM 0x08192-0x08453, 0x085A2-0x08641


nemesis_para_vram:
  08192  movem.l  d0-d7/a0-a1/a3-a5, -(a7)
  08196  lea.l    $8254.l, a3
  0819C  lea.l    $c00000.l, a4
  081A2  bra.b    sub_081AE

nemesis_para_ram:
  081A4  movem.l  d0-d7/a0-a1/a3-a5, -(a7)
  081A8  lea.l    $826a.l, a3

sub_081AE:
  081AE  lea.l    $f600.w, a1
  081B2  move.w   (a0)+, d2
  081B4  lsl.w    #$1, d2
  081B6  bcc.b    loc_081BC
  081B8  adda.w   #$a, a3
loc_081BC:
  081BC  lsl.w    #$2, d2
  081BE  movea.w  d2, a5
  081C0  moveq    #$8, d3
  081C2  moveq    #$0, d2
  081C4  moveq    #$0, d4
  081C6  bsr.w    sub_08280
  081CA  move.b   (a0)+, d5
  081CC  asl.w    #$8, d5
  081CE  move.b   (a0)+, d5
  081D0  move.w   #$10, d6
  081D4  bsr.b    sub_081DC
  081D6  movem.l  (a7)+, d0-d7/a0-a1/a3-a5
  081DA  rts      

sub_081DC:
  081DC  move.w   d6, d7
  081DE  subq.w   #$8, d7
  081E0  move.w   d5, d1
  081E2  lsr.w    d7, d1
  081E4  cmpi.b   #$fc, d1
  081E8  bcc.b    loc_08228
  081EA  andi.w   #$ff, d1
  081EE  add.w    d1, d1
  081F0  move.b   (a1, d1.w), d0
  081F4  ext.w    d0
  081F6  sub.w    d0, d6
  081F8  cmpi.w   #$9, d6
  081FC  bcc.b    loc_08204
  081FE  addq.w   #$8, d6
  08200  asl.w    #$8, d5
  08202  move.b   (a0)+, d5
loc_08204:
  08204  move.b   $1(a1, d1.w), d1
  08208  move.w   d1, d0
  0820A  andi.w   #$f, d1
  0820E  andi.w   #$f0, d0

sub_08212:
  08212  lsr.w    #$4, d0
loc_08214:
  08214  lsl.l    #$4, d4
  08216  or.b     d1, d4
  08218  subq.w   #$1, d3
  0821A  bne.b    loc_08222
  0821C  jmp      (a3)

sub_0821E:
  0821E  moveq    #$0, d4
  08220  moveq    #$8, d3
loc_08222:
  08222  dbra     d0, loc_08214
  08226  bra.b    sub_081DC
loc_08228:
  08228  subq.w   #$6, d6
  0822A  cmpi.w   #$9, d6
  0822E  bcc.b    loc_08236
  08230  addq.w   #$8, d6
  08232  asl.w    #$8, d5
  08234  move.b   (a0)+, d5
loc_08236:
  08236  subq.w   #$7, d6
  08238  move.w   d5, d1
  0823A  lsr.w    d6, d1
  0823C  move.w   d1, d0
  0823E  andi.w   #$f, d1
  08242  andi.w   #$70, d0
  08246  cmpi.w   #$9, d6
  0824A  bcc.b    sub_08212
  0824C  addq.w   #$8, d6
  0824E  asl.w    #$8, d5
  08250  move.b   (a0)+, d5
  08252  bra.b    sub_08212

sub_08254:
  08254  move.l   d4, (a4)
  08256  subq.w   #$1, a5
  08258  move.w   a5, d4
  0825A  bne.b    sub_0821E
  0825C  rts      

sub_0825E:
  0825E  eor.l    d4, d2
  08260  move.l   d2, (a4)
  08262  subq.w   #$1, a5
  08264  move.w   a5, d4
  08266  bne.b    sub_0821E
  08268  rts      

sub_0826A:
  0826A  move.l   d4, (a4)+
  0826C  subq.w   #$1, a5
  0826E  move.w   a5, d4
  08270  bne.b    sub_0821E
  08272  rts      

sub_08274:
  08274  eor.l    d4, d2
  08276  move.l   d2, (a4)+
  08278  subq.w   #$1, a5
  0827A  move.w   a5, d4
  0827C  bne.b    sub_0821E
  0827E  rts      

sub_08280:
  08280  move.b   (a0)+, d0
loc_08282:
  08282  cmpi.b   #$ff, d0
  08286  bne.b    loc_0828A
  08288  rts      
loc_0828A:
  0828A  move.w   d0, d7

sub_0828C:
  0828C  move.b   (a0)+, d0
  0828E  cmpi.b   #$80, d0
  08292  bcc.b    loc_08282
  08294  move.b   d0, d1
  08296  andi.w   #$f, d7
  0829A  andi.w   #$70, d1
  0829E  or.w     d1, d7
  082A0  andi.w   #$f, d0
  082A4  move.b   d0, d1
  082A6  lsl.w    #$8, d1
  082A8  or.w     d1, d7
  082AA  moveq    #$8, d1
  082AC  sub.w    d0, d1
  082AE  bne.b    loc_082BA
  082B0  move.b   (a0)+, d0
  082B2  add.w    d0, d0
  082B4  move.w   d7, (a1, d0.w)
  082B8  bra.b    sub_0828C
loc_082BA:
  082BA  move.b   (a0)+, d0
  082BC  lsl.w    d1, d0
  082BE  add.w    d0, d0
  082C0  moveq    #$1, d5
  082C2  lsl.w    d1, d5
  082C4  subq.w   #$1, d5
loc_082C6:
  082C6  move.w   d7, (a1, d0.w)
  082CA  addq.w   #$2, d0
  082CC  dbra     d5, loc_082C6
  082D0  bra.b    sub_0828C

enigma_com_cabecalho:
  082D2  move.l   (a0)+, (a1)+
  082D4  move.l   (a0)+, (a1)+

enigma:
  082D6  movem.l  d0-d7/a1-a5, -(a7)
  082DA  movea.w  d0, a3
  082DC  move.b   (a0)+, d0
  082DE  ext.w    d0
  082E0  movea.w  d0, a5
  082E2  move.b   (a0)+, d4
  082E4  lsl.b    #$3, d4
  082E6  movea.w  (a0)+, a2
  082E8  adda.w   a3, a2
  082EA  movea.w  (a0)+, a4
  082EC  adda.w   a3, a4
  082EE  move.b   (a0)+, d5
  082F0  asl.w    #$8, d5
  082F2  move.b   (a0)+, d5
  082F4  moveq    #$10, d6

sub_082F6:
  082F6  moveq    #$7, d0
  082F8  move.w   d6, d7
  082FA  sub.w    d0, d7
  082FC  move.w   d5, d1
  082FE  lsr.w    d7, d1
  08300  andi.w   #$7f, d1
  08304  move.w   d1, d2
  08306  cmpi.w   #$40, d1
  0830A  bcc.b    loc_08310
  0830C  moveq    #$6, d0
  0830E  lsr.w    #$1, d2
loc_08310:
  08310  bsr.w    sub_08444
  08314  andi.w   #$f, d2
  08318  lsr.w    #$4, d1
  0831A  add.w    d1, d1
  0831C  jmp      $836c(pc, d1.w)

sub_08320:
  08320  move.w   a2, (a1)+
  08322  addq.w   #$1, a2
  08324  dbra     d2, sub_08320
  08328  bra.b    sub_082F6

sub_0832A:
  0832A  move.w   a4, (a1)+
  0832C  dbra     d2, sub_0832A
  08330  bra.b    sub_082F6

sub_08332:
  08332  bsr.w    sub_08394
loc_08336:
  08336  move.w   d1, (a1)+
  08338  dbra     d2, loc_08336
  0833C  bra.b    sub_082F6

sub_0833E:
  0833E  bsr.w    sub_08394
loc_08342:
  08342  move.w   d1, (a1)+
  08344  addq.w   #$1, d1
  08346  dbra     d2, loc_08342
  0834A  bra.b    sub_082F6

sub_0834C:
  0834C  bsr.w    sub_08394
loc_08350:
  08350  move.w   d1, (a1)+
  08352  subq.w   #$1, d1
  08354  dbra     d2, loc_08350
  08358  bra.b    sub_082F6

sub_0835A:
  0835A  cmpi.w   #$f, d2
  0835E  beq.b    loc_0837C
loc_08360:
  08360  bsr.w    sub_08394
  08364  move.w   d1, (a1)+
  08366  dbra     d2, loc_08360
  0836A  bra.b    sub_082F6

sub_0836C:
  0836C  bra.b    sub_08320

sub_0836E:
  0836E  bra.b    sub_08320

sub_08370:
  08370  bra.b    sub_0832A

sub_08372:
  08372  bra.b    sub_0832A

sub_08374:
  08374  bra.b    sub_08332

sub_08376:
  08376  bra.b    sub_0833E

sub_08378:
  08378  bra.b    sub_0834C

sub_0837A:
  0837A  bra.b    sub_0835A
loc_0837C:
  0837C  subq.w   #$1, a0
  0837E  cmpi.w   #$10, d6
  08382  bne.b    loc_08386
  08384  subq.w   #$1, a0
loc_08386:
  08386  move.w   a0, d0
  08388  lsr.w    #$1, d0
  0838A  bcc.b    loc_0838E
  0838C  addq.w   #$1, a0
loc_0838E:
  0838E  movem.l  (a7)+, d0-d7/a1-a5
  08392  rts      

sub_08394:
  08394  move.w   a3, d3
  08396  move.b   d4, d1
  08398  add.b    d1, d1
  0839A  bcc.b    loc_083A6
  0839C  subq.w   #$1, d6
  0839E  btst.l   d6, d5
  083A0  beq.b    loc_083A6
  083A2  ori.w    #$8000, d3
loc_083A6:
  083A6  add.b    d1, d1
  083A8  bcc.b    loc_083B4
  083AA  subq.w   #$1, d6
  083AC  btst.l   d6, d5
  083AE  beq.b    loc_083B4
  083B0  addi.w   #$4000, d3
loc_083B4:
  083B4  add.b    d1, d1
  083B6  bcc.b    loc_083C2
  083B8  subq.w   #$1, d6
  083BA  btst.l   d6, d5
  083BC  beq.b    loc_083C2
  083BE  addi.w   #$2000, d3
loc_083C2:
  083C2  add.b    d1, d1
  083C4  bcc.b    loc_083D0
  083C6  subq.w   #$1, d6
  083C8  btst.l   d6, d5
  083CA  beq.b    loc_083D0
  083CC  ori.w    #$1000, d3
loc_083D0:
  083D0  add.b    d1, d1
  083D2  bcc.b    loc_083DE
  083D4  subq.w   #$1, d6
  083D6  btst.l   d6, d5
  083D8  beq.b    loc_083DE
  083DA  ori.w    #$800, d3
loc_083DE:
  083DE  move.w   d5, d1
  083E0  move.w   d6, d7
  083E2  sub.w    a5, d7
  083E4  bcc.b    loc_0840E
  083E6  move.w   d7, d6
  083E8  addi.w   #$10, d6
  083EC  neg.w    d7
  083EE  lsl.w    d7, d1
  083F0  move.b   (a0), d5
  083F2  rol.b    d7, d5
  083F4  add.w    d7, d7
  083F6  and.w    $8422(pc, d7.w), d5
  083FA  add.w    d5, d1

sub_083FC:
  083FC  move.w   a5, d0
  083FE  add.w    d0, d0
  08400  and.w    $8422(pc, d0.w), d1
  08404  add.w    d3, d1
  08406  move.b   (a0)+, d5
  08408  lsl.w    #$8, d5
  0840A  move.b   (a0)+, d5
  0840C  rts      
loc_0840E:
  0840E  beq.b    loc_08420
  08410  lsr.w    d7, d1
  08412  move.w   a5, d0
  08414  add.w    d0, d0
  08416  and.w    $8422(pc, d0.w), d1
  0841A  add.w    d3, d1
  0841C  move.w   a5, d0
  0841E  bra.b    sub_08444
loc_08420:
  08420  moveq    #$10, d6
  08422  bra.b    sub_083FC
  08424  dc.b     00 01 00 03 00 07 00 0F 00 1F 00 3F 00 7F 00 FF
  08434  dc.b     01 FF 03 FF 07 FF 0F FF 1F FF 3F FF 7F FF FF FF

sub_08444:
  08444  sub.w    d0, d6
  08446  cmpi.w   #$9, d6
  0844A  bcc.b    loc_08452
  0844C  addq.w   #$8, d6
  0844E  asl.w    #$8, d5
  08450  move.b   (a0)+, d5
loc_08452:
  08452  rts      


kosinski:
  085A2  subq.l   #$2, a7
  085A4  move.b   (a0)+, $1(a7)
  085A8  move.b   (a0)+, (a7)
  085AA  move.w   (a7), d5
  085AC  moveq    #$f, d4

sub_085AE:
  085AE  lsr.w    #$1, d5
  085B0  move.w   sr, d6
  085B2  dbra     d4, loc_085C0
  085B6  move.b   (a0)+, $1(a7)
  085BA  move.b   (a0)+, (a7)
  085BC  move.w   (a7), d5
  085BE  moveq    #$f, d4
loc_085C0:
  085C0  move.w   d6, ccr
  085C2  bcc.b    loc_085C8
  085C4  move.b   (a0)+, (a1)+
  085C6  bra.b    sub_085AE
loc_085C8:
  085C8  moveq    #$0, d3
  085CA  lsr.w    #$1, d5
  085CC  move.w   sr, d6
  085CE  dbra     d4, loc_085DC
  085D2  move.b   (a0)+, $1(a7)
  085D6  move.b   (a0)+, (a7)
  085D8  move.w   (a7), d5
  085DA  moveq    #$f, d4
loc_085DC:
  085DC  move.w   d6, ccr
  085DE  bcs.b    loc_0860C
  085E0  lsr.w    #$1, d5
  085E2  dbra     d4, loc_085F0
  085E6  move.b   (a0)+, $1(a7)
  085EA  move.b   (a0)+, (a7)
  085EC  move.w   (a7), d5
  085EE  moveq    #$f, d4
loc_085F0:
  085F0  roxl.w   #$1, d3
  085F2  lsr.w    #$1, d5
  085F4  dbra     d4, loc_08602
  085F8  move.b   (a0)+, $1(a7)
  085FC  move.b   (a0)+, (a7)
  085FE  move.w   (a7), d5
  08600  moveq    #$f, d4
loc_08602:
  08602  roxl.w   #$1, d3
  08604  addq.w   #$1, d3
  08606  moveq    #$ff, d2
  08608  move.b   (a0)+, d2
  0860A  bra.b    sub_08622
loc_0860C:
  0860C  move.b   (a0)+, d0
  0860E  move.b   (a0)+, d1
  08610  moveq    #$ff, d2
  08612  move.b   d1, d2
  08614  lsl.w    #$5, d2
  08616  move.b   d0, d2
  08618  andi.w   #$7, d1
  0861C  beq.b    loc_0862E
  0861E  move.b   d1, d3
  08620  addq.w   #$1, d3

sub_08622:
  08622  move.b   (a1, d2.w), d0
  08626  move.b   d0, (a1)+
  08628  dbra     d3, sub_08622
  0862C  bra.b    sub_085AE
loc_0862E:
  0862E  move.b   (a0)+, d1
  08630  beq.b    loc_0863E
  08632  cmpi.b   #$1, d1
  08636  beq.w    sub_085AE
  0863A  move.b   d1, d3
  0863C  bra.b    sub_08622
loc_0863E:
  0863E  addq.l   #$2, a7
  08640  rts      
