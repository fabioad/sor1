; Explosao e fumaca (tipo 38) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: explosao_ou_fumaca ----
; Efeito criado por codigo (0x18C44/0x18C54): grupo de 4 pedacos que sobem, som 0x219, e apaga.
loc_18E96:
  18E96  btst.b   #$0, $1e(a2)
  18E9C  beq.w    loc_18EA6
  18EA0  bclr.b   #$4, $1e(a2)
loc_18EA6:
  18EA6  move.w   $d2(a2), d5
  18EAA  addq.w   #$1, $d0(a2)
  18EAE  move.w   $d0(a2), d0
  18EB2  cmpi.w   #$1b, d0
  18EB6  beq.w    loc_18F8A
  18EBA  cmpi.w   #$2, d0
  18EBE  bls.w    rotina_18EDE
  18EC2  cmpi.w   #$3, d0
  18EC6  beq.w    loc_18EF0
  18ECA  cmpi.w   #$6, d0
  18ECE  bls.w    loc_18F1C
  18ED2  cmpi.w   #$7, d0
  18ED6  beq.w    loc_18F30
  18EDA  bra.w    loc_18F50
rotina_18EDE:
  18EDE  move.b   $1f(a2), d0
  18EE2  bsr.w    rotina_18FC6
  18EE6  move.b   $1f(a0), d0
  18EEA  bsr.w    rotina_18FF4
  18EEE  rts
loc_18EF0:
  18EF0  move.b   $1f(a2), d0
  18EF4  bsr.w    rotina_18FC6
  18EF8  bset.b   #$4, $1e(a0)
  18EFE  move.b   $1f(a0), d0
  18F02  bsr.w    rotina_18FF4
  18F06  bset.b   #$4, $1e(a0)
  18F0C  move.l   #$219, d0
  18F12  moveq    #$0, d1
  18F14  jsr      som_toca.l
  18F1A  rts
loc_18F1C:
  18F1C  bsr.b    rotina_18EDE
  18F1E  move.b   $1f(a0), d0
  18F22  bsr.w    rotina_19022
  18F26  move.b   $1f(a0), d0
  18F2A  bsr.w    rotina_19050
  18F2E  rts
loc_18F30:
  18F30  bsr.b    rotina_18EDE
  18F32  move.b   $1f(a0), d0
  18F36  bsr.w    rotina_19022
  18F3A  bset.b   #$4, $1e(a0)
  18F40  move.b   $1f(a0), d0
  18F44  bsr.w    rotina_19050
  18F48  bset.b   #$4, $1e(a0)
  18F4E  rts
loc_18F50:
  18F50  move.b   $1f(a2), d0
  18F54  bsr.w    rotina_18FC6
  18F58  bsr.w    rotina_18F9E
  18F5C  move.b   $1f(a0), d0
  18F60  bsr.w    rotina_18FF4
  18F64  bsr.w    rotina_18F9E
  18F68  move.b   $1f(a0), d0
  18F6C  bsr.w    rotina_19022
  18F70  bsr.w    rotina_18F9E
  18F74  move.b   $1f(a0), d0
  18F78  bsr.w    rotina_19050
  18F7C  bsr.w    rotina_18F9E
  18F80  btst.b   #$0, $1e(a0)
  18F86  beq.w    loc_18F9C
loc_18F8A:
  18F8A  jsr      apaga_elos.l
  18F90  clr.w    $0(a2)
  18F94  sf.b     $49(a2)
  18F98  sf.b     $1e(a2)
loc_18F9C:
  18F9C  rts
rotina_18F9E:
  18F9E  btst.b   #$0, $1e(a0)
  18FA4  beq.w    loc_18FAE
  18FA8  bclr.b   #$4, $1e(a0)
loc_18FAE:
  18FAE  rts
  18FB0  dc       4880 eb48 41f8 fa00 41f0 0000 4268 0000 51e8 001e 4e75
rotina_18FC6:
  18FC6  ext.w    d0
  18FC8  lsl.w    #$5, d0
  18FCA  lea.l    $fa00.w, a0
  18FCE  lea.l    (a0, d0.w), a0
  18FD2  addi.l   #$fffd0000, $6(a0)
  18FDA  btst.b   #$0, d5
  18FDE  beq.b    loc_18FEA
  18FE0  subi.l   #$30000, $2(a0)
  18FE8  rts
loc_18FEA:
  18FEA  addi.l   #$30000, $2(a0)
  18FF2  rts
rotina_18FF4:
  18FF4  ext.w    d0
  18FF6  lsl.w    #$5, d0
  18FF8  lea.l    $fa00.w, a0
  18FFC  lea.l    (a0, d0.w), a0
  19000  addi.l   #$20000, $6(a0)
  19008  btst.b   #$0, d5
  1900C  beq.b    loc_19018
  1900E  subi.l   #$fffd0000, $2(a0)
  19016  rts
loc_19018:
  19018  addi.l   #$fffd0000, $2(a0)
  19020  rts
rotina_19022:
  19022  ext.w    d0
  19024  lsl.w    #$5, d0
  19026  lea.l    $fa00.w, a0
  1902A  lea.l    (a0, d0.w), a0
  1902E  addi.l   #$18000, $6(a0)
  19036  btst.b   #$0, d5
  1903A  beq.b    loc_19046
  1903C  subi.l   #$28000, $2(a0)
  19044  rts
loc_19046:
  19046  addi.l   #$28000, $2(a0)
  1904E  rts
rotina_19050:
  19050  ext.w    d0
  19052  lsl.w    #$5, d0
  19054  lea.l    $fa00.w, a0
  19058  lea.l    (a0, d0.w), a0
  1905C  addi.l   #$fffd8000, $6(a0)
  19064  btst.b   #$0, d5
  19068  beq.b    loc_19074
  1906A  subi.l   #$fffe8000, $2(a0)
  19072  rts
loc_19074:
  19074  addi.l   #$fffe8000, $2(a0)
  1907C  rts

; ---- estado 01: atingido ----
; Levou golpe: anda para tras com o recuo $92, toca a animacao de dano 10 ou 12 e desconta a energia. Sem energia vai para 02; golpe que derruba (bit 6 de $49) vai para 04; se foi agarrado, 05; senao volta para 00. Este inimigo usa versao propria da rotina.
loc_18E90:
  18E90  jsr      aplica_golpe.l

; ---- estado 02: morto_voando ----
; Ultimo golpe: grita (0x20A ou 0x20B; 0x217 em alguns), voa para tras e quica no chao. No fim vai para 03. Este inimigo usa versao propria da rotina.
loc_18DF8:
  18DF8  tst.w    $d4(a2)
  18DFC  beq.w    loc_18E96
  18E00  subq.w   #$1, $d6(a2)
  18E04  bne.w    loc_18E96
  18E08  bsr.w    rotina_18E1A
  18E0C  move.w   #$6, d2
  18E10  jsr      cria_explosao_a.l
  18E16  bra.w    loc_18E96
rotina_18E1A:
  18E1A  move.w   #$f, $d6(a2)
  18E20  subq.w   #$1, $d4(a2)
  18E24  move.w   $d4(a2), d2
  18E28  lsl.w    #$2, d2
  18E2A  move.w   $18e4c(pc, d2.w), d0
  18E2E  move.w   $18e4e(pc, d2.w), d1
  18E32  swap     d0
  18E34  swap     d1
  18E36  clr.w    d0
  18E38  clr.w    d1
  18E3A  add.l    $20(a2), d0
  18E3E  add.l    $24(a2), d1
  18E42  move.l   $5e(a2), d7
  18E46  move.w   $d4(a2), d3
  18E4A  rts
  18E4C  dc       0010 0010 fff0 0000 0010 fff0 fff0 0000 0000 0010 0010 fff0 0000 0010 fff0 fff0
  18E6C  dc       0010 0000 fff0 0010

; ---- estado 03: morto_piscando ----
; Deitado, pisca $3A quadros, soma os pontos e apaga o objeto. Este inimigo usa versao propria da rotina.
loc_18E74:
  18E74  tst.w    $d4(a2)
  18E78  beq.w    loc_18E90
  18E7C  subq.w   #$1, $d6(a2)
  18E80  bne.w    loc_18E90
  18E84  bsr.b    rotina_18E1A
  18E86  move.w   #$8, d2
  18E8A  jsr      cria_explosao_a.l

; ---- estado 04: derrubado ----
; Voa para tras com gravidade, quica, fica deitado (16), levanta (18) e volta para 00 invencivel por alguns quadros ($50). Se perdeu toda a energia vai para 02. Este inimigo usa versao propria da rotina.
loc_18DC2:
  18DC2  move.w   $fc18.w, -(a7)
  18DC6  move.w   #$2, $fc18.w
  18DCC  jsr      rotina_04CBE.l
  18DD2  move.w   (a7)+, $fc18.w
  18DD6  tst.w    $d4(a2)
  18DDA  beq.w    loc_18E96
  18DDE  subq.w   #$1, $d6(a2)
  18DE2  bne.w    loc_18E96
  18DE6  bsr.w    rotina_18E1A
  18DEA  move.w   #$a, d2
  18DEE  jsr      cria_explosao_a.l
  18DF4  bra.w    loc_18E96
