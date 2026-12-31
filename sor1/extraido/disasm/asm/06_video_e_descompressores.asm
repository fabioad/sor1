; 06_video_e_descompressores: VRAM, mapas, controles, Nemesis, Enigma, Kosinski, fila PLC
; ROM 0x07F18 a 0x087C5
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


sub_07F18:
  07F18  move.l   #$40000003, $c00004.l
  07F22  bra.b    sub_07F3A

sub_07F24:
  07F24  move.l   #$60000003, $c00004.l
  07F2E  bra.b    sub_07F3A

sub_07F30:
  07F30  move.l   #$50000003, $c00004.l

sub_07F3A:
  07F3A  lea.l    $c00000.l, a1
  07F40  moveq    #$0, d1
  07F42  moveq    #$1f, d7
loc_07F44:
  07F44  jsr      sub_10412.l
  07F4A  dbra     d7, loc_07F44
  07F4E  rts      

sub_07F50:
  07F50  moveq    #$40, d0
  07F52  move.b   d0, $a10009.l
  07F58  move.b   d0, $a1000b.l
  07F5E  move.b   d0, $a1000d.l
  07F64  move.b   #$c0, $a10003.l

sub_07F6C:
  07F6C  lea.l    $7fa4(pc), a0
  07F70  lea.l    $c00004.l, a1
  07F76  move.w   #$8000, d0
  07F7A  moveq    #$12, d7
loc_07F7C:
  07F7C  move.b   (a0)+, d0
  07F7E  move.w   d0, (a1)
  07F80  addi.w   #$100, d0
  07F84  dbra     d7, loc_07F7C
  07F88  moveq    #$0, d0
  07F8A  btst.b   #$6, $ff44.w
  07F90  beq.b    loc_07F94
  07F92  moveq    #$4, d0
loc_07F94:
  07F94  move.l   $7f9c(pc, d0.w), $ff46.w
  07F9A  rts      
  07F9C  dc.b     81 74 81 34 81 7C 81 3C 04 14 30 34 07 78 00 00
  07FAC  dc.b     00 00 00 00 81 3D 00 02 01 00 00 00

sub_07FB8:
  07FB8  bsr.b    sub_07F6C
  07FBA  move.w   #$100, $a11100.l
  07FC2  lea.l    $c00004.l, a6
  07FC8  move.w   #$8f01, (a6)
  07FCC  move.l   #$93ff94ff, (a6)
  07FD2  move.w   #$9780, (a6)
  07FD6  move.l   #$40000080, (a6)
  07FDC  move.w   #$0, $c00000.l
loc_07FE4:
  07FE4  move.w   (a6), d7
  07FE6  andi.w   #$2, d7
  07FEA  bne.b    loc_07FE4
  07FEC  move.w   #$8f02, (a6)
  07FF0  move.w   #$0, $a11100.l
  07FF8  clr.l    tab_sprites.w
  07FFC  bsr.b    sub_0804C
  07FFE  bsr.b    sub_0805A
  08000  move.w   #$100, $a11100.l
  08008  lea.l    $c00004.l, a6
  0800E  move.l   #$93409400, (a6)
  08014  move.w   #$9500, (a6)
  08018  move.w   #$96fa, (a6)
  0801C  move.w   #$977f, (a6)
  08020  move.l   #$c0000080, (a6)
  08026  move.w   #$0, $a11100.l
  0802E  move.l   #$40000010, $c00004.l
  08038  lea.l    $c00000.l, a1
  0803E  moveq    #$0, d1
  08040  jmp      sub_10432.l

sub_08046:
  08046  jmp      sub_103D0.l

sub_0804C:
  0804C  moveq    #$0, d1
  0804E  lea.l    camera_A.w, a1
  08052  bsr.b    sub_08046
  08054  bsr.b    sub_08046
  08056  bsr.b    sub_08046
  08058  bra.b    sub_08046

sub_0805A:
  0805A  moveq    #$0, d1
  0805C  lea.l    paleta_atual.w, a1
  08060  bsr.b    sub_08046
  08062  bra.b    sub_08046

mapa_escreve_cru:
  08064  move.l   #$800000, d4
  0806A  lea.l    $c00004.l, a2
  08070  lea.l    -$4(a2), a3
  08074  move.l   (a1)+, d0
  08076  move.w   (a1)+, d1
  08078  move.w   (a1)+, d2
loc_0807A:
  0807A  move.l   d0, (a2)
  0807C  move.w   d1, d3
loc_0807E:
  0807E  move.w   (a1)+, (a3)
  08080  dbra     d3, loc_0807E
  08084  add.l    d4, d0
  08086  dbra     d2, loc_0807A
  0808A  rts      

sub_0808C:
  0808C  lea.l    $c00004.l, a2
  08092  lea.l    -$4(a2), a3
  08096  move.l   #$800000, d5
loc_0809C:
  0809C  move.l   d0, (a2)
  0809E  move.w   d1, d3
loc_080A0:
  080A0  move.w   d4, (a3)
  080A2  dbra     d3, loc_080A0
  080A6  add.l    d5, d0
  080A8  dbra     d2, loc_0809C
  080AC  rts      

mapa_escreve_words:
  080AE  move.l   (a1)+, d0
  080B0  move.w   (a1)+, d1
  080B2  move.w   (a1)+, d2
  080B4  move.w   (a1)+, d3
  080B6  lea.l    $c00004.l, a2
  080BC  lea.l    -$4(a2), a3
  080C0  move.l   #$800000, d7
loc_080C6:
  080C6  move.l   d0, (a2)
  080C8  move.w   d1, d4
loc_080CA:
  080CA  move.w   (a1)+, d5
  080CC  add.w    d3, d5
  080CE  move.w   d5, (a3)
  080D0  dbra     d4, loc_080CA
  080D4  add.l    d7, d0
  080D6  dbra     d2, loc_080C6
  080DA  rts      

mapa_escreve_bytes:
  080DC  move.l   (a1)+, d0
  080DE  move.w   (a1)+, d1
  080E0  move.w   (a1)+, d2
  080E2  move.w   (a1)+, d3

sub_080E4:
  080E4  lea.l    $c00004.l, a2
  080EA  lea.l    -$4(a2), a3
  080EE  move.l   #$800000, d7
loc_080F4:
  080F4  move.l   d0, (a2)
  080F6  move.w   d1, d4
loc_080F8:
  080F8  moveq    #$0, d5
  080FA  move.b   (a1)+, d5
  080FC  add.w    d3, d5
  080FE  move.w   d5, (a3)
  08100  dbra     d4, loc_080F8
  08104  add.l    d7, d0
  08106  dbra     d2, loc_080F4
  0810A  rts      

controles_le:
  0810C  move.w   #$100, $a11100.l
  08114  lea.l    $a10003.l, a1
  0811A  lea.l    controle1_segura.w, a0
  0811E  lea.l    $ff2c.w, a2
  08122  bsr.b    sub_0813C
  08124  lea.l    $a10005.l, a1
  0812A  addq.w   #$2, a0
  0812C  lea.l    $ff30.w, a2
  08130  bsr.b    sub_0813C
  08132  move.w   #$0, $a11100.l
  0813A  rts      

sub_0813C:
  0813C  move.b   #$0, (a1)
  08140  nop      
  08142  nop      
  08144  move.b   (a1), d0
  08146  move.b   d0, d3
  08148  lsl.b    #$2, d0
  0814A  andi.b   #$c0, d0
  0814E  move.b   #$40, (a1)
  08152  nop      
  08154  nop      
  08156  move.b   (a1), d1
  08158  andi.b   #$3f, d1
  0815C  move.b   d1, d4
  0815E  or.b     d1, d0
  08160  not.b    d0
  08162  move.b   d0, d1
  08164  move.b   (a0), d2
  08166  eor.b    d2, d0
  08168  tst.b    demo.w
  0816C  beq.b    loc_0817E
  0816E  movea.l  (a2), a3
  08170  andi.b   #$80, d1
  08174  or.b     (a3)+, d1
  08176  andi.b   #$80, d0
  0817A  or.b     (a3)+, d0
  0817C  move.l   a3, (a2)
loc_0817E:
  0817E  move.b   d1, (a0)+
  08180  and.b    d1, d0
  08182  move.b   d0, (a0)+
  08184  move.b   #$0, (a0)
  08188  cmp.b    d3, d4
  0818A  bne.b    loc_08190
  0818C  move.b   #$1, (a0)
loc_08190:
  08190  rts      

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

plc_enfileira:
  08454  movem.l  a1-a2, -(a7)
  08458  lea.l    tab_plc(pc), a1
  0845C  add.w    d0, d0
  0845E  move.w   (a1, d0.w), d0
  08462  lea.l    (a1, d0.w), a1
  08466  lea.l    plc_fila.w, a2

sub_0846A:
  0846A  tst.l    (a2)
  0846C  beq.b    loc_08472
  0846E  addq.w   #$6, a2
  08470  bra.b    sub_0846A
loc_08472:
  08472  move.w   (a1)+, d0
  08474  bmi.b    loc_0847E
loc_08476:
  08476  move.l   (a1)+, (a2)+
  08478  move.w   (a1)+, (a2)+
  0847A  dbra     d0, loc_08476
loc_0847E:
  0847E  movem.l  (a7)+, a1-a2
  08482  rts      

plc_substitui:
  08484  movem.l  a1-a2, -(a7)
  08488  lea.l    tab_plc(pc), a1
  0848C  add.w    d0, d0
  0848E  move.w   (a1, d0.w), d0
  08492  lea.l    (a1, d0.w), a1
  08496  lea.l    plc_fila.w, a2
  0849A  moveq    #$3f, d0
loc_0849C:
  0849C  move.w   #$0, (a2)+
  084A0  dbra     d0, loc_0849C
  084A4  lea.l    plc_fila.w, a2
  084A8  move.w   (a1)+, d0
  084AA  bmi.b    loc_084B4
loc_084AC:
  084AC  move.l   (a1)+, (a2)+
  084AE  move.w   (a1)+, (a2)+
  084B0  dbra     d0, loc_084AC
loc_084B4:
  084B4  movem.l  (a7)+, a1-a2
  084B8  rts      

plc_prepara:
  084BA  tst.l    plc_fila.w
  084BE  beq.b    loc_0850E
  084C0  tst.w    $dd28.w
  084C4  bne.b    loc_0850E
  084C6  movea.l  plc_fila.w, a0
  084CA  lea.l    $8254.l, a3
  084D0  lea.l    $f600.w, a1
  084D4  move.w   (a0)+, d2
  084D6  bpl.b    loc_084DC
  084D8  adda.w   #$a, a3
loc_084DC:
  084DC  andi.w   #$7fff, d2
  084E0  move.w   d2, $dd28.w
  084E4  bsr.w    sub_08280
  084E8  move.b   (a0)+, d5
  084EA  asl.w    #$8, d5
  084EC  move.b   (a0)+, d5
  084EE  moveq    #$10, d6
  084F0  moveq    #$0, d0
  084F2  move.l   a0, plc_fila.w
  084F6  move.l   a3, $dd10.w
  084FA  move.l   d0, $dd14.w
  084FE  move.l   d0, $dd18.w
  08502  move.l   d0, $dd1c.w
  08506  move.l   d5, $dd20.w
  0850A  move.l   d6, $dd24.w
loc_0850E:
  0850E  rts      

plc_descomprime_vblank:
  08510  tst.w    $dd28.w
  08514  beq.b    loc_08590
  08516  lea.l    $c00004.l, a4
  0851C  move.w   $dcd4.w, d0
  08520  andi.l   #$ffff, d0
  08526  lsl.l    #$2, d0
  08528  lsr.w    #$2, d0
  0852A  ori.w    #$4000, d0
  0852E  swap     d0
  08530  move.l   d0, (a4)
  08532  subq.w   #$4, a4
  08534  movea.l  plc_fila.w, a0
  08538  movea.l  $dd10.w, a3
  0853C  move.l   $dd14.w, d0
  08540  move.l   $dd18.w, d1
  08544  move.l   $dd1c.w, d2
  08548  move.l   $dd20.w, d5
  0854C  move.l   $dd24.w, d6
  08550  lea.l    $f600.w, a1
  08554  move.w   #$5, $dd2a.w
loc_0855A:
  0855A  movea.w  #$8, a5
  0855E  bsr.w    sub_0821E
  08562  subq.w   #$1, $dd28.w
  08566  beq.b    loc_08592
  08568  subq.w   #$1, $dd2a.w
  0856C  bne.b    loc_0855A
  0856E  addi.w   #$a0, $dcd4.w
  08574  move.l   a0, plc_fila.w
  08578  move.l   a3, $dd10.w
  0857C  move.l   d0, $dd14.w
  08580  move.l   d1, $dd18.w
  08584  move.l   d2, $dd1c.w
  08588  move.l   d5, $dd20.w
  0858C  move.l   d6, $dd24.w
loc_08590:
  08590  rts      
loc_08592:
  08592  lea.l    plc_fila.w, a0
  08596  moveq    #$b, d0
loc_08598:
  08598  move.l   $6(a0), (a0)+
  0859C  dbra     d0, loc_08598
  085A0  rts      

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

plc_imediato:
  08642  lea.l    tab_plc(pc), a1
  08646  add.w    d0, d0
  08648  move.w   (a1, d0.w), d0
  0864C  lea.l    (a1, d0.w), a1
  08650  move.w   (a1)+, d1
loc_08652:
  08652  movea.l  (a1)+, a0
  08654  moveq    #$0, d0
  08656  move.w   (a1)+, d0
  08658  lsl.l    #$2, d0
  0865A  lsr.w    #$2, d0
  0865C  ori.w    #$4000, d0
  08660  swap     d0
  08662  move.l   d0, $c00004.l
  08668  bsr.w    nemesis_para_vram
  0866C  dbra     d1, loc_08652
  08670  rts      
tab_plc:
  08672  dc.b     00 3E 00 46 00 4E 00 56 00 5E 00 66 00 6E 00 82
  08682  dc.b     00 90 00 A4 00 AC 00 B4 00 BC 00 C4 00 CC 00 D4
  08692  dc.b     00 DC 00 E4 00 EC 00 F4 00 FC 01 04 01 0C 01 14
  086A2  dc.b     01 1C 01 24 01 2C 01 34 01 3C 01 44 01 4C 00 00
  086B2  dc.b     00 06 FD BC 4B 80 00 00 00 02 01 72 40 00 00 00
  086C2  dc.b     00 02 01 72 40 00 00 00 00 02 01 72 40 00 00 00
  086D2  dc.b     00 02 01 72 40 00 00 00 00 03 51 90 26 00 00 02
  086E2  dc.b     00 02 F5 5A 4B 80 00 02 FF C0 5D 80 00 03 0F D8
  086F2  dc.b     76 C0 00 01 00 03 1D C4 4B 80 00 03 2C D6 68 60
  08702  dc.b     00 02 00 03 1D C4 4B 80 00 03 2C D6 68 60 00 03
  08712  dc.b     39 EA 7F C0 00 00 00 01 E3 5E 98 C0 00 00 00 01
  08722  dc.b     DC 16 98 C0 00 00 00 02 01 72 71 00 00 00 00 02
  08732  dc.b     01 72 4B 80 00 00 00 02 01 72 26 00 00 00 00 02
  08742  dc.b     17 08 71 00 00 00 00 02 17 08 4B 80 00 00 00 02
  08752  dc.b     17 08 26 00 00 00 00 02 2B FE 71 00 00 00 00 02
  08762  dc.b     2B FE 4B 80 00 00 00 02 2B FE 26 00 00 00 00 02
  08772  dc.b     45 E0 71 00 00 00 00 02 45 E0 4B 80 00 00 00 02
  08782  dc.b     45 E0 26 00 00 00 00 02 58 F8 71 00 00 00 00 02
  08792  dc.b     58 F8 4B 80 00 00 00 02 58 F8 26 00 00 00 00 01
  087A2  dc.b     D4 2A 98 00 00 00 00 02 71 62 4B 80 00 00 00 02
  087B2  dc.b     92 64 4B 80 00 00 00 02 BC 48 4B 80 00 00 00 02
  087C2  dc.b     71 62 4B 80
