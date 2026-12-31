; Bonus de fim de fase (modos 2C e 2E)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x005CAC-0x00677C =====
modo2C_bonus:
  05CAC  move.w   $ff06.w, $c00004.l
  05CB4  jsr      limpa_tela_toda.l
  05CBA  move.w   #$1, $fb06.w
  05CC0  clr.b    $f517.w
  05CC4  clr.b    $f516.w
  05CC8  lea.l    $df00.w, a1
  05CCC  clr.l    $48(a1)
  05CD0  cmpi.w   #$58, $0(a1)
  05CD6  bcc.w    loc_05CEE
  05CDA  bset.b   #$0, $f516.w
  05CE0  clr.b    $f506.w
  05CE4  bset.b   #$0, $86(a1)
  05CEA  clr.w    $f616.w
loc_05CEE:
  05CEE  lea.l    $100(a1), a1
  05CF2  clr.l    $48(a1)
  05CF6  cmpi.w   #$58, $0(a1)
  05CFC  bcc.w    loc_05D14
  05D00  bset.b   #$1, $f516.w
  05D06  clr.b    $f507.w
  05D0A  bset.b   #$0, $86(a1)
  05D10  clr.w    $f618.w
loc_05D14:
  05D14  lea.l    $100(a1), a1
  05D18  moveq    #$21, d7
loc_05D1A:
  05D1A  jsr      zera_128_bytes.l
  05D20  dbra     d7, loc_05D1A
  05D24  jsr      rotina_04B84.l
  05D2A  jsr      rotina_04F90.l
  05D30  jsr      rotina_04FC6.l
  05D36  move.l   #$70000000, $c00004.l
  05D40  lea.l    $23e4b8.l, a0
  05D46  jsr      nemesis_para_vram.l
  05D4C  jsr      rotina_04A4C.l
  05D52  move.w   #$e594, d0
  05D56  lea.l    $6574.l, a1
  05D5C  bsr.w    rotina_05E7C
  05D60  move.w   #$e794, d0
  05D64  lea.l    $65ec.l, a1
  05D6A  bsr.w    rotina_05E7C
  05D6E  move.w   #$e994, d0
  05D72  lea.l    $65c4.l, a1
  05D78  bsr.w    rotina_05E7C
  05D7C  cmpi.b   #$3, $f516.w
  05D82  bne.w    loc_05DE0
  05D86  move.w   #$eb94, d0
  05D8A  lea.l    $6614.l, a1
  05D90  bsr.w    rotina_05E7C
  05D94  lea.l    $df00.w, a0
  05D98  bsr.w    rotina_06262
  05D9C  bsr.w    rotina_06180
  05DA0  bsr.w    rotina_061FC
  05DA4  bsr.w    rotina_061AE
  05DA8  move.w   #$e690, d0
  05DAC  bsr.w    rotina_064D4
  05DB0  bsr.w    rotina_064F6
  05DB4  lea.l    $100(a0), a0
  05DB8  bsr.w    rotina_06180
  05DBC  bsr.w    rotina_061FC
  05DC0  bsr.w    rotina_061AE
  05DC4  move.w   #$e6b0, d0
  05DC8  bsr.w    rotina_064D4
  05DCC  bsr.w    rotina_064F6
  05DD0  bsr.w    rotina_062BA
  05DD4  bsr.w    rotina_06330
  05DD8  bsr.w    rotina_0644A
  05DDC  bra.w    loc_05E12
loc_05DE0:
  05DE0  cmpi.b   #$2, $f516.w
  05DE6  bne.b    loc_05DEE
  05DE8  lea.l    $e000.w, a0
  05DEC  bra.b    loc_05DF2
loc_05DEE:
  05DEE  lea.l    $df00.w, a0
loc_05DF2:
  05DF2  bsr.w    rotina_06180
  05DF6  bsr.w    rotina_061FC
  05DFA  bsr.w    rotina_061AE
  05DFE  move.w   #$e69a, d0
  05E02  bsr.w    rotina_064D4
  05E06  bsr.w    rotina_062E2
  05E0A  bsr.w    rotina_06314
  05E0E  bsr.w    rotina_063FA
loc_05E12:
  05E12  lea.l    $23e93c.l, a6
  05E18  jsr      paleta_carrega.l
  05E1E  lea.l    $26d22e.l, a6
  05E24  jsr      paleta_carrega.l
  05E2A  lea.l    $23e95c.l, a6
  05E30  jsr      paleta_carrega.l
  05E36  move.l   #$0, $ff8e00.l
  05E40  move.l   #$0, $ff9200.l
  05E4A  move.w   #$8b00, $c00004.l
  05E52  move.b   #$0, $ff8800.l
  05E5A  move.b   #$0, $ff8801.l
  05E62  move.w   $ff04.w, $c00004.l
  05E6A  jsr      fade_entra.l
  05E70  addq.w   #$2, $fb00.w
  05E74  move.w   #$3c, $f662.w
  05E7A  rts
rotina_05E7C:
  05E7C  moveq    #$9, d2
  05E7E  moveq    #$1, d3
  05E80  jsr      mapa_da_ram_para_vram.l
  05E86  addi.w   #$16, d0
  05E8A  lea.l    $659c.l, a1
  05E90  jmp      mapa_da_ram_para_vram.l
modo2E_bonus_laco:
  05E96  clr.w    $f616.w
  05E9A  clr.w    $f618.w
  05E9E  btst.b   #$2, $f517.w
  05EA4  bne.w    loc_05F6E
  05EA8  subq.w   #$1, $f662.w
  05EAC  bpl.w    loc_05F44
  05EB0  cmpi.b   #$3, $f516.w
  05EB6  bne.w    loc_05F06
  05EBA  lea.l    $df00.w, a0
  05EBE  bsr.w    rotina_06020
  05EC2  bcc.b    loc_05ECA
  05EC4  bset.b   #$0, $f517.w
loc_05ECA:
  05ECA  movea.l  a0, a1
  05ECC  jsr      rotina_05396.l
  05ED2  move.w   #$e690, d0
  05ED6  bsr.w    rotina_064D4
  05EDA  bsr.w    rotina_064F6
  05EDE  lea.l    $100(a0), a0
  05EE2  bsr.w    rotina_06020
  05EE6  bcc.b    loc_05EEE
  05EE8  bset.b   #$1, $f517.w
loc_05EEE:
  05EEE  movea.l  a0, a1
  05EF0  jsr      rotina_05396.l
  05EF6  move.w   #$e6b0, d0
  05EFA  bsr.w    rotina_064D4
  05EFE  bsr.w    rotina_064F6
  05F02  bra.w    loc_05F34
loc_05F06:
  05F06  cmpi.b   #$2, $f516.w
  05F0C  bne.b    loc_05F14
  05F0E  lea.l    $e000.w, a0
  05F12  bra.b    loc_05F18
loc_05F14:
  05F14  lea.l    $df00.w, a0
loc_05F18:
  05F18  bsr.w    rotina_06020
  05F1C  bcc.b    loc_05F24
  05F1E  move.b   #$3, $f517.w
loc_05F24:
  05F24  movea.l  a0, a1
  05F26  jsr      rotina_05396.l
  05F2C  move.w   #$e69a, d0
  05F30  bsr.w    rotina_064D4
loc_05F34:
  05F34  move.b   $f705.w, d0
  05F38  or.b     $f709.w, d0
  05F3C  beq.w    loc_05F44
  05F40  bsr.w    rotina_05F88
loc_05F44:
  05F44  jsr      rotina_04A4C.l
  05F4A  jsr      atualiza_animacoes.l
  05F50  jsr      desenha_objetos.l
  05F56  cmpi.b   #$3, $f517.w
  05F5C  bne.w    loc_05F6C
  05F60  bset.b   #$2, $f517.w
  05F66  move.w   #$32, $f662.w
loc_05F6C:
  05F6C  rts
loc_05F6E:
  05F6E  subq.w   #$1, $f662.w
  05F72  bpl.b    loc_05F6C
  05F74  move.w   #$24, $fb00.w
  05F7A  move.w   #$0, $fb06.w
  05F80  jsr      fade_sai.l
  05F86  rts
rotina_05F88:
  05F88  cmpi.b   #$3, $f516.w
  05F8E  bne.w    loc_05FCC
  05F92  lea.l    $df00.w, a0
  05F96  bsr.w    rotina_05FEC
  05F9A  move.l   $4c(a0), d0
  05F9E  clr.l    $4c(a0)
  05FA2  add.l    d0, $80(a0)
  05FA6  movea.l  a0, a1
  05FA8  jsr      rotina_05396.l
  05FAE  lea.l    $100(a0), a0
  05FB2  bsr.w    rotina_05FEC
  05FB6  move.l   $4c(a0), d0
  05FBA  clr.l    $4c(a0)
  05FBE  add.l    d0, $80(a0)
  05FC2  movea.l  a0, a1
  05FC4  jsr      rotina_05396.l
  05FCA  rts
loc_05FCC:
  05FCC  cmpi.b   #$2, $f516.w
  05FD2  bne.b    loc_05FDA
  05FD4  lea.l    $e000.w, a0
  05FD8  bra.b    loc_05FDE
loc_05FDA:
  05FDA  lea.l    $df00.w, a0
loc_05FDE:
  05FDE  bsr.w    rotina_05FEC
  05FE2  movea.l  a0, a1
  05FE4  jsr      rotina_05396.l
  05FEA  rts
rotina_05FEC:
  05FEC  move.l   $40(a0), d0
  05FF0  clr.l    $40(a0)
  05FF4  add.l    d0, $80(a0)
  05FF8  move.l   $44(a0), d0
  05FFC  clr.l    $44(a0)
  06000  add.l    d0, $80(a0)
  06004  move.l   $48(a0), d0
  06008  clr.l    $48(a0)
  0600C  clr.b    $6c(a0)
  06010  clr.b    $6e(a0)
  06014  add.l    d0, $80(a0)
  06018  bset.b   #$0, $86(a0)
  0601E  rts
rotina_06020:
  06020  move.l   $40(a0), d0
  06024  beq.w    loc_0605A
  06028  subi.l   #$64, d0
  0602E  move.l   d0, $40(a0)
  06032  btst.b   #$0, $f609.w
  06038  bne.b    loc_06046
  0603A  move.l   #$364, d0
  06040  jsr      som_poe_na_fila.l
loc_06046:
  06046  addi.l   #$64, $80(a0)
  0604E  bset.b   #$0, $86(a0)
  06054  andi.w   #$fffe, sr
  06058  rts
loc_0605A:
  0605A  move.l   $44(a0), d0
  0605E  beq.w    loc_06094
  06062  subi.l   #$64, d0
  06068  move.l   d0, $44(a0)
  0606C  btst.b   #$0, $f609.w
  06072  bne.b    loc_06080
  06074  move.l   #$364, d0
  0607A  jsr      som_poe_na_fila.l
loc_06080:
  06080  addi.l   #$64, $80(a0)
  06088  bset.b   #$0, $86(a0)
  0608E  andi.w   #$fffe, sr
  06092  rts
loc_06094:
  06094  tst.l    $48(a0)
  06098  beq.w    loc_0611C
  0609C  btst.b   #$0, $f609.w
  060A2  beq.w    loc_060AC
  060A6  andi.w   #$fffe, sr
  060AA  rts
loc_060AC:
  060AC  cmpi.w   #$2, $fb04.w
  060B2  bhi.b    loc_060B8
  060B4  moveq    #$64, d1
  060B6  bra.b    loc_060BE
loc_060B8:
  060B8  move.l   #$c8, d1
loc_060BE:
  060BE  move.l   d1, d2
  060C0  add.l    d2, d2
  060C2  move.l   $48(a0), d0
  060C6  cmp.l    d2, d0
  060C8  bls.w    loc_060F2
  060CC  sub.l    d1, d0
  060CE  move.l   d0, $48(a0)
  060D2  move.l   #$364, d0
  060D8  jsr      som_poe_na_fila.l
  060DE  add.l    d1, $80(a0)
  060E2  subq.b   #$1, $6c(a0)
  060E6  bset.b   #$0, $86(a0)
  060EC  andi.w   #$fffe, sr
  060F0  rts
loc_060F2:
  060F2  tst.l    d0
  060F4  beq.w    loc_0611C
  060F8  lsr.l    #$1, d1
  060FA  sub.l    d1, d0
  060FC  move.l   d0, $48(a0)
  06100  move.l   #$364, d0
  06106  jsr      som_poe_na_fila.l
  0610C  add.l    d1, $80(a0)
  06110  subq.b   #$1, $6c(a0)
  06114  bset.b   #$0, $86(a0)
  0611A  rts
loc_0611C:
  0611C  lea.l    $df00.w, a2
  06120  move.l   $48(a2), d0
  06124  lea.l    $100(a2), a2
  06128  add.l    $48(a2), d0
  0612C  beq.w    loc_06136
  06130  andi.w   #$fffe, sr
  06134  rts
loc_06136:
  06136  cmpi.b   #$3, $f516.w
  0613C  bne.w    loc_0617A
  06140  move.l   $4c(a0), d0
  06144  beq.w    loc_0617A
  06148  subi.l   #$64, d0
  0614E  move.l   d0, $4c(a0)
  06152  btst.b   #$0, $f609.w
  06158  bne.b    loc_06166
  0615A  move.l   #$364, d0
  06160  jsr      som_poe_na_fila.l
loc_06166:
  06166  addi.l   #$64, $80(a0)
  0616E  bset.b   #$0, $86(a0)
  06174  andi.w   #$fffe, sr
  06178  rts
loc_0617A:
  0617A  ori.w    #$1, sr
  0617E  rts
rotina_06180:
  06180  move.w   $fb04.w, d1
  06184  lsl.w    #$2, d1
  06186  move.l   $618e(pc, d1.w), $40(a0)
  0618C  rts
  0618E  dc       0000 0bb8 0000 1388 0000 1b58 0000 2328 0000 2af8 0000 32c8 0000 3a98 0000 3a98
rotina_061AE:
  061AE  moveq    #$0, d1
  061B0  move.b   $6c(a0), d1
  061B4  cmpi.b   #$4, d1
  061B8  bls.w    loc_061E0
  061BC  subq.w   #$4, d1
  061BE  cmpi.w   #$2, $fb04.w
  061C4  bls.w    loc_061D4
  061C8  mulu.w   #$c8, d1
  061CC  addi.w   #$190, d1
  061D0  bra.w    loc_061DC
loc_061D4:
  061D4  mulu.w   #$64, d1
  061D8  addi.w   #$c8, d1
loc_061DC:
  061DC  bra.w    loc_061F6
loc_061E0:
  061E0  cmpi.w   #$2, $fb04.w
  061E6  bls.w    loc_061F2
  061EA  mulu.w   #$64, d1
  061EE  bra.w    loc_061F6
loc_061F2:
  061F2  mulu.w   #$32, d1
loc_061F6:
  061F6  move.l   d1, $48(a0)
  061FA  rts
rotina_061FC:
  061FC  move.w   $fb04.w, d1
  06200  mulu.w   #$a, d1
  06204  add.w    $ff08.w, d1
  06208  move.w   $6212(pc, d1.w), d1
  0620C  move.l   d1, $44(a0)
  06210  rts
  06212  dc       03e8 03e8 0bb8 1388 1b58 07d0 0bb8 1388 1b58 2328 0bb8 1388 1b58 2328 2af8 0fa0
  06232  dc       1b58 2328 2af8 32c8 1388 2328 2af8 32c8 3a98 1770 2af8 32c8 3a98 4268 1b58 32c8
  06252  dc       3a98 4268 4a38 1b58 32c8 3a98 4268 4a38
rotina_06262:
  06262  lea.l    $df00.w, a0
  06266  lea.l    $100(a0), a2
  0626A  move.w   $fb04.w, d1
  0626E  lsl.w    #$2, d1
  06270  move.l   $629a(pc, d1.w), d1
  06274  move.l   d1, $4c(a0)
  06278  move.l   d1, $4c(a2)
  0627C  move.w   $cc(a0), d1
  06280  cmp.w    $cc(a2), d1
  06284  beq.b    loc_06298
  06286  bhi.b    loc_06290
  06288  clr.l    $4c(a0)
  0628C  bra.w    loc_06298
loc_06290:
  06290  clr.l    $4c(a2)
  06294  bra.w    loc_06298
loc_06298:
  06298  rts
  0629A  dc       0000 07d0 0000 07d0 0000 0bb8 0000 0bb8 0000 0fa0 0000 0fa0 0000 1388 0000 1388
rotina_062BA:
  062BA  move.l   #$20000003, d2
  062C0  moveq    #$1, d3
  062C2  move.w   #$e39c, d0
  062C6  lea.l    $663c.l, a1
  062CC  jsr      mapa_da_ram_para_vram.l
  062D2  move.w   #$e3ac, d0
  062D6  lea.l    $664c.l, a1
  062DC  jmp      mapa_da_ram_para_vram.l
rotina_062E2:
  062E2  move.l   #$20000003, d2
  062E8  moveq    #$1, d3
  062EA  cmpi.b   #$2, $f516.w
  062F0  beq.w    loc_06304
  062F4  move.w   #$e330, d0
  062F8  lea.l    $663c.l, a1
  062FE  jmp      mapa_da_ram_para_vram.l
loc_06304:
  06304  move.w   #$e330, d0
  06308  lea.l    $664c.l, a1
  0630E  jmp      mapa_da_ram_para_vram.l
rotina_06314:
  06314  move.w   $c(a0), d1
  06318  move.w   d1, d2
  0631A  lsl.w    #$2, d1
  0631C  add.w    d2, d1
  0631E  lea.l    $636e(pc, d1.w), a1
  06322  moveq    #$4, d2
  06324  moveq    #$0, d3
  06326  move.w   #$e398, d0
  0632A  jmp      mapa_da_ram_para_vram.l
rotina_06330:
  06330  lea.l    $df00.w, a0
  06334  move.w   $c(a0), d1
  06338  move.w   d1, d2
  0633A  lsl.w    #$2, d1
  0633C  add.w    d2, d1
  0633E  lea.l    $636e(pc, d1.w), a1
  06342  moveq    #$4, d2
  06344  moveq    #$0, d3
  06346  move.w   #$e29c, d0
  0634A  jsr      mapa_da_ram_para_vram.l
  06350  lea.l    $100(a0), a0
  06354  move.w   $c(a0), d1
  06358  move.w   d1, d2
  0635A  lsl.w    #$2, d1
  0635C  add.w    d2, d1
  0635E  lea.l    $63b4(pc, d1.w), a1
  06362  moveq    #$4, d2
  06364  move.w   #$e2aa, d0
  06368  jmp      mapa_da_ram_para_vram.l
  0636E  dc       86ce 86e0 86d5 86b5 86b5 86e0 86d5 86d6 86e3 86ce 86e7 86ce 86db 86b5 86b5 86ce
  0638E  dc       86e5 86d2 86d9 86b5 86cf 86d9 86ce 86e7 86d2 86e0 86ce 86da 86da 86e6 86e3 86d6
  063AE  dc       86d0 86e1 86e6 86b5 86b5 86ce 86e0 86d5 86e0 86d5 86d6 86e3 86ce 86b5 86b5 86e7
  063CE  dc       86ce 86db 86b5 86ce 86e5 86d2 86d9 86cf 86d9 86ce 86e7 86d2 86e0 86ce 86da 86da
  063EE  dc       86e6 86e3 86d6 86d0 86e1 86e6
rotina_063FA:
  063FA  move.w   $c(a0), d0
  063FE  move.w   $643c(pc, d0.w), d0
  06402  lea.l    $ff0000.l, a6
  06408  move.w   #$1, d3
  0640C  jsr      rotina_48686.l
  06412  move.l   #$4001, d1
  06418  move.w   #$5, d2
  0641C  move.w   #$5, d3
  06420  move.w   #$222, d4
  06424  tst.b    $ff8819.l
  0642A  bne.b    loc_06432
  0642C  addi.w   #$c000, d4
  06430  bra.b    loc_06436
loc_06432:
  06432  addi.w   #$e000, d4
loc_06436:
  06436  bsr.w    rotina_066B4
  0643A  rts
  0643C  dc       0250 0250 0110 0000 0050 00a0 0160
rotina_0644A:
  0644A  lea.l    $df00.w, a0
  0644E  move.w   $c(a0), d0
  06452  move.w   $643c(pc, d0.w), d0
  06456  lea.l    $ff0000.l, a6
  0645C  move.w   #$4001, d3
  06460  jsr      rotina_48686.l
  06466  lea.l    $100(a0), a0
  0646A  move.w   $c(a0), d0
  0646E  move.w   $643c(pc, d0.w), d0
  06472  lea.l    $ff4480.l, a6
  06478  move.w   #$25, d3
  0647C  jsr      rotina_48686.l
  06482  move.l   #$4001, d1
  06488  move.w   #$5, d2
  0648C  move.w   #$5, d3
  06490  move.w   #$210, d4
  06494  tst.b    $ff8819.l
  0649A  bne.b    loc_064A2
  0649C  addi.w   #$c000, d4
  064A0  bra.b    loc_064A6
loc_064A2:
  064A2  addi.w   #$e000, d4
loc_064A6:
  064A6  bsr.w    rotina_066B4
  064AA  move.l   #$4025, d1
  064B0  move.w   #$5, d2
  064B4  move.w   #$5, d3
  064B8  move.w   #$234, d4
  064BC  tst.b    $ff8819.l
  064C2  bne.b    loc_064CA
  064C4  addi.w   #$c000, d4
  064C8  bra.b    loc_064CE
loc_064CA:
  064CA  addi.w   #$e000, d4
loc_064CE:
  064CE  bsr.w    rotina_066B4
  064D2  rts
rotina_064D4:
  064D4  move.l   $40(a0), d1
  064D8  bsr.w    rotina_06504
  064DC  addi.w   #$1ec, d0
  064E0  move.l   $44(a0), d1
  064E4  bsr.w    rotina_06504
  064E8  addi.w   #$1ec, d0
  064EC  move.l   $48(a0), d1
  064F0  bsr.w    rotina_06504
  064F4  rts
rotina_064F6:
  064F6  addi.w   #$1ec, d0
  064FA  move.l   $4c(a0), d1
  064FE  bsr.w    rotina_06504
  06502  rts
rotina_06504:
  06504  cmpi.l   #$f4236, d1
  0650A  bls.b    loc_06512
  0650C  move.l   #$f4236, d1
loc_06512:
  06512  clr.w    d4
  06514  moveq    #$4, d6
  06516  lea.l    $6560.l, a6
loc_0651C:
  0651C  moveq    #$0, d5
  0651E  move.l   (a6)+, d3
loc_06520:
  06520  or.w     d3, d3
  06522  sub.l    d3, d1
  06524  bcs.b    loc_0652A
  06526  addq.w   #$1, d5
  06528  bra.b    loc_06520
loc_0652A:
  0652A  add.l    d3, d1
  0652C  or.w     d5, d4
  0652E  bne.w    loc_06540
  06532  cmpi.l   #$1, d3
  06538  beq.w    loc_06540
  0653C  move.w   #$a, d5
loc_06540:
  06540  move.l   #$20000001, d2
  06546  moveq    #$1, d3
  06548  lsl.w    #$3, d5
  0654A  lea.l    $665c.l, a1
  06550  adda.l   d5, a1
  06552  jsr      mapa_da_ram_para_vram.l
  06558  addq.w   #$4, d0
  0655A  dbra     d6, loc_0651C
  0655E  rts
  06560  dc       0000 2710 0000 03e8 0000 0064 0000 000a 0000 0001 0181 0182 0183 0180 0184 0185
  06580  dc       0186 0187 0188 0189 0192 0193 0194 0195 0194 0196 0197 0198 0199 019a 018a 018b
  065A0  dc       0181 018c 018d 018e 0183 018f 0190 0191 019b 019c 019d 019e 019f 01a0 019d 019e
  065C0  dc       01a1 01a2 0180 0183 0180 01a3 01a4 0184 0185 0184 0185 0180 0180 0194 0195 01a5
  065E0  dc       01a6 01a7 01a8 0194 0196 0180 0183 0180 0184 0185 0183 018f 0184 0185 0183 0180
  06600  dc       0194 0195 0194 0196 01a9 01aa 0194 0196 0194 0195 0180 0180 0180 0183 018f 0190
  06620  dc       0191 0180 0180 0180 0180 0180 0180 01ab 01aa 01a1 01a2 0180 0180 0180 01b0 01a4
  06640  dc       0188 0189 01c0 01a6 01ac 01ad 01b1 01b2 0188 0189 01c1 01c2 01ac 01ad 01ae 01af
  06660  dc       01bf 01aa 01b0 01a4 01c0 01a6 01b1 01b2 01c1 01c2 01b3 01b4 01c3 01c4 01b5 01b6
  06680  dc       01c5 01c6 01b7 01b8 01c7 01c8 01b9 01ba 01c9 01ca 01bb 01bc 01cb 01cc 01bd 01b2
  066A0  dc       01c9 01cd 01be 01b2 01ce 01cc 0180 0180 0180 0180
rotina_066B4:
  066B4  bsr.w    rotina_066D6
  066B8  lea.l    $c00000.l, a1
loc_066BE:
  066BE  move.w   d2, d0
loc_066C0:
  066C0  move.w   d1, (a1)
  066C2  addq.w   #$1, d1
  066C4  dbra     d0, loc_066C0
  066C8  addi.w   #$80, d4
  066CC  bsr.w    rotina_066D6
  066D0  dbra     d3, loc_066BE
  066D4  rts
rotina_066D6:
  066D6  moveq    #$0, d0
  066D8  move.w   d4, d0
  066DA  lsl.l    #$2, d0
  066DC  move.w   d4, d0
  066DE  andi.w   #$3fff, d0
  066E2  ori.w    #$4000, d0
  066E6  swap     d0
  066E8  move.l   d0, $c00004.l
  066EE  rts
rotina_066F0:
  066F0  clr.b    $f516.w
  066F4  lea.l    $df00.w, a1
  066F8  cmpi.w   #$58, $0(a1)
  066FE  bcc.w    loc_0670E
  06702  bset.b   #$0, $f516.w
  06708  bset.b   #$0, $86(a1)
loc_0670E:
  0670E  lea.l    $100(a1), a1
  06712  cmpi.w   #$58, $0(a1)
  06718  bcc.w    loc_06728
  0671C  bset.b   #$1, $f516.w
  06722  bset.b   #$0, $86(a1)
loc_06728:
  06728  cmpi.b   #$3, $f516.w
  0672E  bne.w    loc_0675A
  06732  lea.l    $df00.w, a0
  06736  bsr.w    rotina_06262
  0673A  bsr.w    rotina_06180
  0673E  bsr.w    rotina_061FC
  06742  bsr.w    rotina_061AE
  06746  lea.l    $100(a0), a0
  0674A  bsr.w    rotina_06180
  0674E  bsr.w    rotina_061FC
  06752  bsr.w    rotina_061AE
  06756  bra.w    rotina_05F88
loc_0675A:
  0675A  cmpi.b   #$2, $f516.w
  06760  bne.b    loc_06768
  06762  lea.l    $e000.w, a0
  06766  bra.b    loc_0676C
loc_06768:
  06768  lea.l    $df00.w, a0
loc_0676C:
  0676C  bsr.w    rotina_06180
  06770  bsr.w    rotina_061FC
  06774  bsr.w    rotina_061AE
  06778  bra.w    rotina_05F88
