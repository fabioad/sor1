; Jogadores - codigo dos estados

; ---- estado 00: entra na fase ----
; Posiciona o jogador (tabela 0x1F2C por fase, ou queda pelo topo ao renascer), enche a energia (0x50) e devolve os especiais.
  01E0E  bclr.b   #$3, $4b(a0)
  01E14  bne.b    loc_01E1A
  01E16  jsr      $9494(pc)
loc_01E1A:
  01E1A  jsr      $195f6.l
  01E20  jsr      $4f62(pc)
  01E24  bset.b   #$0, $4b(a0)
  01E2A  bset.b   #$3, $1(a0)
  01E30  move.w   fase.w, d2
  01E34  muls.w   #$a, d2
  01E38  lea.l    $1f2c(pc), a6
  01E3C  bclr.b   #$2, $59(a0)
  01E42  beq.b    loc_01E8A
  01E44  bclr.b   #$0, $1(a0)
  01E4A  move.w   camera_x.w, $10(a0)
  01E50  cmpi.w   #$7, fase.w
  01E56  bne.b    loc_01E5E
  01E58  addi.w   #$100, $10(a0)
loc_01E5E:
  01E5E  move.w   #$40, $14(a0)
  01E64  move.w   #$0, $18(a0)
  01E6A  cmpi.w   #$6, fase.w
  01E70  bne.b    loc_01E7A
  01E72  addi.w   #$30, $10(a0)
  01E78  bra.b    loc_01E9C
loc_01E7A:
  01E7A  cmpi.w   #$5, fase.w
  01E80  bne.b    loc_01E9C
  01E82  addi.w   #$28, $14(a0)
  01E88  bra.b    loc_01E9C
loc_01E8A:
  01E8A  move.w   (a6, d2.w), $10(a0)
  01E90  move.w   $2(a6, d2.w), $14(a0)
  01E96  move.w   $4(a6, d2.w), $18(a0)
loc_01E9C:
  01E9C  cmpa.w   #$b800, a0
  01EA0  beq.b    loc_01EA8
  01EA2  subi.w   #$20, $14(a0)
loc_01EA8:
  01EA8  moveq    #$0, d0
  01EAA  move.b   $50(a0), d0
  01EAE  lsl.w    #$2, d0
  01EB0  movea.l  $1f20(pc, d0.w), a1
  01EB4  moveq    #$0, d1
  01EB6  cmpa.w   #$b800, a0
  01EBA  beq.b    loc_01EBE
  01EBC  moveq    #$40, d1
loc_01EBE:
  01EBE  moveq    #$0, d0
  01EC0  cmpi.w   #$7, fase.w
  01EC6  bne.b    loc_01ECA
  01EC8  moveq    #$2, d0
loc_01ECA:
  01ECA  jsr      anim_define_e_avanca.l
  01ED0  move.b   $6(a6, d2.w), d0
  01ED4  add.b    d0, $30(a0)
  01ED8  move.b   $7(a6, d2.w), d0
  01EDC  or.b     d0, $1(a0)
  01EE0  move.b   $8(a6, d2.w), $28(a0)
  01EE6  move.b   #$1, $51(a0)
  01EEC  jsr      anim_duracao_le(pc)
  01EF0  lea.l    especiais_p1.w, a1
  01EF4  cmpa.w   #$b800, a0
  01EF8  beq.b    loc_01EFE
  01EFA  lea.l    especiais_p2.w, a1
loc_01EFE:
  01EFE  cmpi.w   #$7, fase.w
  01F04  bne.b    loc_01F0A
  01F06  clr.b    (a1)
  01F08  bra.b    loc_01F12
loc_01F0A:
  01F0A  move.b   $ff35.w, d7
  01F0E  addq.b   #$1, d7
  01F10  move.b   d7, (a1)
loc_01F12:
  01F12  moveq    #$50, d7
  01F14  jsr      energia_soma(pc)
  01F18  jsr      hud_vidas_especiais(pc)
  01F1C  jmp      $4cd0(pc)

; ---- estado 02: parado ----
; Aceita comandos (0x2CD2): ataque traseiro, pulo, soco, pegar item, andar.
  01F7C  clr.l    $24(a0)
  01F80  subq.b   #$1, $d(a0)
  01F84  bne.w    loc_02CD2
  01F88  moveq    #$4, d0
  01F8A  jmp      $2ee8(pc)

; ---- estado 04: parado (variante) ----
; Animacao de espera; volta a 02.
  01F8E  clr.l    $24(a0)
  01F92  jsr      anim_avanca(pc)
  01F96  moveq    #$2, d0
  01F98  cmpi.b   #$1, $50(a0)
  01F9E  bne.b    loc_01FA2
  01FA0  moveq    #$b, d0
loc_01FA2:
  01FA2  cmp.b    $a(a0), d0
  01FA6  bne.w    loc_02CD2
  01FAA  moveq    #$2, d0
  01FAC  jmp      $2ee8(pc)

; ---- estado 06: anda na horizontal ----
; D-pad esquerda ou direita. Velocidade na tabela 0x3664.
  01FB0  clr.l    $24(a0)
  01FB4  jsr      $3614(pc)
  01FB8  jsr      anim_avanca(pc)
  01FBC  jmp      $2cd2(pc)

; ---- estado 08: anda na diagonal para cima ----
; D-pad horizontal + cima.
  01FB0  clr.l    $24(a0)
  01FB4  jsr      $3614(pc)
  01FB8  jsr      anim_avanca(pc)
  01FBC  jmp      $2cd2(pc)

; ---- estado 0A: anda para cima ----
; D-pad cima.
  01FB0  clr.l    $24(a0)
  01FB4  jsr      $3614(pc)
  01FB8  jsr      anim_avanca(pc)
  01FBC  jmp      $2cd2(pc)

; ---- estado 0C: anda na diagonal para baixo ----
; D-pad horizontal + baixo.
  01FB0  clr.l    $24(a0)
  01FB4  jsr      $3614(pc)
  01FB8  jsr      anim_avanca(pc)
  01FBC  jmp      $2cd2(pc)

; ---- estado 0E: anda para baixo ----
; D-pad baixo.
  01FB0  clr.l    $24(a0)
  01FB4  jsr      $3614(pc)
  01FB8  jsr      anim_avanca(pc)
  01FBC  jmp      $2cd2(pc)

; ---- estado 10: agacha para pular ----
; Botao C, som A0; no fim recebe Z da tabela 0x3842 e X +-3.
  01FC0  subq.b   #$1, $d(a0)
  01FC4  bne.b    loc_01FDA
  01FC6  moveq    #$0, d0
  01FC8  move.b   $30(a0), d0
  01FCC  addq.b   #$2, d0
  01FCE  jsr      $2ef2(pc)
  01FD2  jsr      $3832(pc)
  01FD6  jmp      $384e(pc)
loc_01FDA:
  01FDA  rts      

; ---- estado 12: pulo ----
; Gravidade 0xE800 por quadro; o D-pad corrige o X no ar; o botao B vira 16.
  01FDC  jsr      $389a(pc)
  01FE0  jsr      $38c0(pc)
  01FE4  jmp      $3914(pc)

; ---- estado 14: aterrissa ----
; Volta a 02.
  01FE8  subq.b   #$1, $d(a0)
  01FEC  bne.b    loc_01FFE
  01FEE  move.b   $30(a0), d0
  01FF2  andi.w   #$fe, d0
  01FF6  subi.b   #$12, d0
  01FFA  jmp      $2ee8(pc)
loc_01FFE:
  01FFE  rts      

; ---- estado 16: voadora ----
; Ataque no ar.
  02000  jsr      $21b4(pc)
  02004  bne.b    loc_0201C
  02006  jsr      $38ae(pc)
  0200A  cmpi.b   #$2, $50(a0)
  02010  bne.b    loc_0201C
  02012  cmpi.b   #$3, $a(a0)
  02018  bne.w    anim_avanca
loc_0201C:
  0201C  rts      

; ---- estado 18: soco 1 ----
; Botao B. $5D guarda o passo do combo: so avanca se o golpe anterior acertou ha menos de 10 quadros.
  0201E  jsr      anim_avanca(pc)
  02022  jsr      $4462(pc)
  02026  cmpi.b   #$2, $7c(a0)
  0202C  bne.b    loc_0203A
  0202E  bset.b   #$0, $59(a0)
  02034  move.b   #$a, $5c(a0)
loc_0203A:
  0203A  cmpi.b   #$1a, $30(a0)
  02040  bcc.b    loc_02074
  02042  btst.b   #$4, $55(a0)
  02048  beq.b    loc_02074
  0204A  bset.b   #$5, $58(a0)
  02050  bne.b    loc_02074
  02052  btst.b   #$0, $59(a0)
  02058  bne.b    loc_02074
  0205A  move.b   #$6, $c(a0)
  02060  move.b   #$1, $d(a0)
  02066  cmpi.b   #$1, $a(a0)
  0206C  beq.b    loc_02074
  0206E  move.b   #$2, $d(a0)
loc_02074:
  02074  jsr      $399a(pc)
  02078  moveq    #$3, d0
  0207A  cmpi.b   #$1, $50(a0)
  02080  bne.b    loc_0208C
  02082  cmpi.b   #$1c, $30(a0)
  02088  bcs.b    loc_0208C
  0208A  moveq    #$6, d0
loc_0208C:
  0208C  cmp.b    $a(a0), d0
  02090  beq.w    loc_02CD2
  02094  rts      

; ---- estado 1A: soco 2 ----
; Segundo passo do combo.
  0201E  jsr      anim_avanca(pc)
  02022  jsr      $4462(pc)
  02026  cmpi.b   #$2, $7c(a0)
  0202C  bne.b    loc_0203A
  0202E  bset.b   #$0, $59(a0)
  02034  move.b   #$a, $5c(a0)
loc_0203A:
  0203A  cmpi.b   #$1a, $30(a0)
  02040  bcc.b    loc_02074
  02042  btst.b   #$4, $55(a0)
  02048  beq.b    loc_02074
  0204A  bset.b   #$5, $58(a0)
  02050  bne.b    loc_02074
  02052  btst.b   #$0, $59(a0)
  02058  bne.b    loc_02074
  0205A  move.b   #$6, $c(a0)
  02060  move.b   #$1, $d(a0)
  02066  cmpi.b   #$1, $a(a0)
  0206C  beq.b    loc_02074
  0206E  move.b   #$2, $d(a0)
loc_02074:
  02074  jsr      $399a(pc)
  02078  moveq    #$3, d0
  0207A  cmpi.b   #$1, $50(a0)
  02080  bne.b    loc_0208C
  02082  cmpi.b   #$1c, $30(a0)
  02088  bcs.b    loc_0208C
  0208A  moveq    #$6, d0
loc_0208C:
  0208C  cmp.b    $a(a0), d0
  02090  beq.w    loc_02CD2
  02094  rts      

; ---- estado 1C: golpe 3 ----
; Terceiro passo do combo.
  0201E  jsr      anim_avanca(pc)
  02022  jsr      $4462(pc)
  02026  cmpi.b   #$2, $7c(a0)
  0202C  bne.b    loc_0203A
  0202E  bset.b   #$0, $59(a0)
  02034  move.b   #$a, $5c(a0)
loc_0203A:
  0203A  cmpi.b   #$1a, $30(a0)
  02040  bcc.b    loc_02074
  02042  btst.b   #$4, $55(a0)
  02048  beq.b    loc_02074
  0204A  bset.b   #$5, $58(a0)
  02050  bne.b    loc_02074
  02052  btst.b   #$0, $59(a0)
  02058  bne.b    loc_02074
  0205A  move.b   #$6, $c(a0)
  02060  move.b   #$1, $d(a0)
  02066  cmpi.b   #$1, $a(a0)
  0206C  beq.b    loc_02074
  0206E  move.b   #$2, $d(a0)
loc_02074:
  02074  jsr      $399a(pc)
  02078  moveq    #$3, d0
  0207A  cmpi.b   #$1, $50(a0)
  02080  bne.b    loc_0208C
  02082  cmpi.b   #$1c, $30(a0)
  02088  bcs.b    loc_0208C
  0208A  moveq    #$6, d0
loc_0208C:
  0208C  cmp.b    $a(a0), d0
  02090  beq.w    loc_02CD2
  02094  rts      

; ---- estado 1E: golpe final ----
; Derruba. Blaze da um salto (Z -7).
  02096  jsr      anim_avanca(pc)
  0209A  jsr      $4462(pc)
  0209E  cmpi.b   #$2, $50(a0)
  020A4  beq.b    loc_020BA
loc_020A6:
  020A6  moveq    #$0, d0
  020A8  move.b   $50(a0), d0
  020AC  move.b   $20e8(pc, d0.w), d0
  020B0  cmp.b    $a(a0), d0
  020B4  beq.w    loc_02CD2
  020B8  rts      
loc_020BA:
  020BA  cmpi.b   #$3, $a(a0)
  020C0  bcs.b    loc_020A6
  020C2  tst.l    $24(a0)
  020C6  bne.b    loc_020E4
  020C8  move.l   #$fff90000, $24(a0)
  020D0  move.l   #$7000, d0
  020D6  btst.b   #$0, $30(a0)
  020DC  bne.b    loc_020E0
  020DE  neg.l    d0
loc_020E0:
  020E0  move.l   d0, $1c(a0)
loc_020E4:
  020E4  jmp      $38ae(pc)

; ---- estado 20: ataque para tras ----
; B + C (Axel e Blaze). Nao depende do lado do inimigo.
  020EC  jsr      anim_avanca(pc)
  020F0  jsr      $4462(pc)
  020F4  cmpi.b   #$3, $a(a0)
  020FA  beq.w    loc_02CD2
  020FE  rts      

; ---- estado 22: ataque para tras, impulso ----
; Adam: agacha e sobe com Z -6,25.
  02100  subq.b   #$1, $d(a0)
  02104  bne.b    loc_0211A
  02106  moveq    #$0, d0
  02108  move.b   $30(a0), d0
  0210C  addq.b   #$2, d0
  0210E  jsr      $2ef2(pc)
  02112  move.l   #$fff9c000, $24(a0)
loc_0211A:
  0211A  rts      

; ---- estado 24: ataque para tras no ar ----
; Adam: chute no ar.
  0211C  cmpi.b   #$2, $a(a0)
  02122  beq.b    loc_02128
  02124  jsr      anim_avanca(pc)
loc_02128:
  02128  jmp      $389a(pc)

; ---- estado 28: pega item ou arma ----
; Botao B sobre o objeto (IDs 08-0C armas, 3F, 40, 47, 4B, 4C, 4F itens).
  0212C  subq.b   #$1, $d(a0)
  02130  bne.b    loc_0213E
  02132  tst.b    $60(a0)
  02136  bne.w    loc_02D20
  0213A  jmp      $2cd2(pc)
loc_0213E:
  0213E  rts      

; ---- estado 30: parado armado ----
; $60 = arma, $5E = objeto da arma.
  02140  clr.l    $24(a0)
  02144  jmp      $2d20(pc)

; ---- estado 32: anda armado, horizontal ----
; 
  02148  clr.l    $24(a0)
  0214C  jsr      $3614(pc)
  02150  jsr      anim_avanca(pc)
  02154  jmp      $2d20(pc)

; ---- estado 34: anda armado, diagonal ----
; 
  02148  clr.l    $24(a0)
  0214C  jsr      $3614(pc)
  02150  jsr      anim_avanca(pc)
  02154  jmp      $2d20(pc)

; ---- estado 36: anda armado, cima ----
; 
  02148  clr.l    $24(a0)
  0214C  jsr      $3614(pc)
  02150  jsr      anim_avanca(pc)
  02154  jmp      $2d20(pc)

; ---- estado 38: anda armado, diagonal ----
; 
  02148  clr.l    $24(a0)
  0214C  jsr      $3614(pc)
  02150  jsr      anim_avanca(pc)
  02154  jmp      $2d20(pc)

; ---- estado 3A: anda armado, baixo ----
; 
  02148  clr.l    $24(a0)
  0214C  jsr      $3614(pc)
  02150  jsr      anim_avanca(pc)
  02154  jmp      $2d20(pc)

; ---- estado 3C: agacha para pular armado ----
; 
  02158  subq.b   #$1, $d(a0)
  0215C  bne.b    loc_02172
  0215E  moveq    #$0, d0
  02160  move.b   $30(a0), d0
  02164  addq.b   #$2, d0
  02166  jsr      $2df0(pc)
  0216A  jsr      $3832(pc)
  0216E  jmp      $384e(pc)
loc_02172:
  02172  rts      

; ---- estado 3E: pulo armado ----
; 
  02174  jsr      $389a(pc)
  02178  jsr      $38c0(pc)
  0217C  jmp      $3914(pc)

; ---- estado 40: aterrissa armado ----
; 
  02180  subq.b   #$1, $d(a0)
  02184  bne.b    loc_02196
  02186  move.b   $30(a0), d0
  0218A  andi.w   #$fe, d0
  0218E  subi.b   #$10, d0
  02192  jmp      $2de6(pc)
loc_02196:
  02196  rts      

; ---- estado 42: voadora armado ----
; 
  02198  bsr.b    loc_021B4
  0219A  bne.b    loc_021B2
  0219C  jsr      $38ae(pc)
  021A0  cmpi.b   #$2, $50(a0)
  021A6  bne.b    loc_021B2
  021A8  cmpi.b   #$3, $a(a0)
  021AE  bne.w    anim_avanca
loc_021B2:
  021B2  rts      

; ---- estado 44: arremessa a arma ou estocada ----
; Faca com inimigo longe, pimenteiro (sempre) e garrafa quebrada (estocada). Som A8 ao soltar.
  021E6  moveq    #$2, d1
  021E8  jsr      anim_avanca(pc)
  021EC  move.b   $30(a0), d0
  021F0  andi.b   #$fe, d0
  021F4  cmpi.b   #$44, d0
  021F8  bne.b    loc_0222E
  021FA  movea.w  $5e(a0), a1
  021FE  tst.b    $51(a1)
  02202  beq.b    loc_0222E
  02204  cmpi.b   #$8, $0(a1)
  0220A  beq.b    loc_02214
  0220C  cmpi.b   #$c, $0(a1)
  02212  bne.b    loc_0222E
loc_02214:
  02214  cmpi.b   #$1, $a(a0)
  0221A  bne.b    loc_0222E
  0221C  move.b   #$3, $51(a1)
  02222  clr.b    $60(a0)
  02226  moveq    #$a8, d7
  02228  jsr      $35d6(pc)
  0222C  bra.b    loc_02248
loc_0222E:
  0222E  cmpi.b   #$1, $a(a0)
  02234  bne.b    loc_02248
  02236  move.b   $a(a0), d3
  0223A  move.b   $47(a0), d2
  0223E  eor.b    d2, d3
  02240  beq.b    loc_02248
  02242  moveq    #$a6, d7
  02244  jsr      $35d6(pc)
loc_02248:
  02248  cmp.b    $a(a0), d1
  0224C  bne.b    loc_0225A
  0224E  tst.b    $60(a0)
  02252  beq.w    loc_02CD2
  02256  jmp      $2d20(pc)
loc_0225A:
  0225A  rts      

; ---- estado 46: golpe de perto com a arma ----
; Faca com inimigo a menos de 0x90 pixels na mesma linha, e garrafa inteira.
  021E6  moveq    #$2, d1
  021E8  jsr      anim_avanca(pc)
  021EC  move.b   $30(a0), d0
  021F0  andi.b   #$fe, d0
  021F4  cmpi.b   #$44, d0
  021F8  bne.b    loc_0222E
  021FA  movea.w  $5e(a0), a1
  021FE  tst.b    $51(a1)
  02202  beq.b    loc_0222E
  02204  cmpi.b   #$8, $0(a1)
  0220A  beq.b    loc_02214
  0220C  cmpi.b   #$c, $0(a1)
  02212  bne.b    loc_0222E
loc_02214:
  02214  cmpi.b   #$1, $a(a0)
  0221A  bne.b    loc_0222E
  0221C  move.b   #$3, $51(a1)
  02222  clr.b    $60(a0)
  02226  moveq    #$a8, d7
  02228  jsr      $35d6(pc)
  0222C  bra.b    loc_02248
loc_0222E:
  0222E  cmpi.b   #$1, $a(a0)
  02234  bne.b    loc_02248
  02236  move.b   $a(a0), d3
  0223A  move.b   $47(a0), d2
  0223E  eor.b    d2, d3
  02240  beq.b    loc_02248
  02242  moveq    #$a6, d7
  02244  jsr      $35d6(pc)
loc_02248:
  02248  cmp.b    $a(a0), d1
  0224C  bne.b    loc_0225A
  0224E  tst.b    $60(a0)
  02252  beq.w    loc_02CD2
  02256  jmp      $2d20(pc)
loc_0225A:
  0225A  rts      

; ---- estado 48: golpe com cano ou bastao ----
; Som A7.
loc_021E8:
  021E8  jsr      anim_avanca(pc)
  021EC  move.b   $30(a0), d0
  021F0  andi.b   #$fe, d0
  021F4  cmpi.b   #$44, d0
  021F8  bne.b    loc_0222E
  021FA  movea.w  $5e(a0), a1
  021FE  tst.b    $51(a1)
  02202  beq.b    loc_0222E
  02204  cmpi.b   #$8, $0(a1)
  0220A  beq.b    loc_02214
  0220C  cmpi.b   #$c, $0(a1)
  02212  bne.b    loc_0222E
loc_02214:
  02214  cmpi.b   #$1, $a(a0)
  0221A  bne.b    loc_0222E
  0221C  move.b   #$3, $51(a1)
  02222  clr.b    $60(a0)
  02226  moveq    #$a8, d7
  02228  jsr      $35d6(pc)
  0222C  bra.b    loc_02248
loc_0222E:
  0222E  cmpi.b   #$1, $a(a0)
  02234  bne.b    loc_02248
  02236  move.b   $a(a0), d3
  0223A  move.b   $47(a0), d2
  0223E  eor.b    d2, d3
  02240  beq.b    loc_02248
  02242  moveq    #$a6, d7
  02244  jsr      $35d6(pc)
loc_02248:
  02248  cmp.b    $a(a0), d1
  0224C  bne.b    loc_0225A
  0224E  tst.b    $60(a0)
  02252  beq.w    loc_02CD2
  02256  jmp      $2d20(pc)
loc_0225A:
  0225A  rts      
  0225C  moveq    #$3, d1
  0225E  bra.b    loc_021E8

; ---- estado 4A: ataque para tras armado ----
; Axel e Blaze.
loc_021E8:
  021E8  jsr      anim_avanca(pc)
  021EC  move.b   $30(a0), d0
  021F0  andi.b   #$fe, d0
  021F4  cmpi.b   #$44, d0
  021F8  bne.b    loc_0222E
  021FA  movea.w  $5e(a0), a1
  021FE  tst.b    $51(a1)
  02202  beq.b    loc_0222E
  02204  cmpi.b   #$8, $0(a1)
  0220A  beq.b    loc_02214
  0220C  cmpi.b   #$c, $0(a1)
  02212  bne.b    loc_0222E
loc_02214:
  02214  cmpi.b   #$1, $a(a0)
  0221A  bne.b    loc_0222E
  0221C  move.b   #$3, $51(a1)
  02222  clr.b    $60(a0)
  02226  moveq    #$a8, d7
  02228  jsr      $35d6(pc)
  0222C  bra.b    loc_02248
loc_0222E:
  0222E  cmpi.b   #$1, $a(a0)
  02234  bne.b    loc_02248
  02236  move.b   $a(a0), d3
  0223A  move.b   $47(a0), d2
  0223E  eor.b    d2, d3
  02240  beq.b    loc_02248
  02242  moveq    #$a6, d7
  02244  jsr      $35d6(pc)
loc_02248:
  02248  cmp.b    $a(a0), d1
  0224C  bne.b    loc_0225A
  0224E  tst.b    $60(a0)
  02252  beq.w    loc_02CD2
  02256  jmp      $2d20(pc)
loc_0225A:
  0225A  rts      
  0225C  moveq    #$3, d1
  0225E  bra.b    loc_021E8

; ---- estado 4C: ataque para tras armado, impulso ----
; Adam.
  02100  subq.b   #$1, $d(a0)
  02104  bne.b    loc_0211A
  02106  moveq    #$0, d0
  02108  move.b   $30(a0), d0
  0210C  addq.b   #$2, d0
  0210E  jsr      $2ef2(pc)
  02112  move.l   #$fff9c000, $24(a0)
loc_0211A:
  0211A  rts      

; ---- estado 4E: ataque para tras armado no ar ----
; Adam.
  0211C  cmpi.b   #$2, $a(a0)
  02122  beq.b    loc_02128
  02124  jsr      anim_avanca(pc)
loc_02128:
  02128  jmp      $389a(pc)

; ---- estado 50: fim da vida ----
; Espera e chama a rotina que renasce ou acaba o jogo (0x2B48).
  02AE0  subq.b   #$1, $d(a0)
  02AE4  bne.b    loc_02AEE
  02AE6  jsr      $3448(pc)
  02AEA  jsr      $2b48(pc)
loc_02AEE:
  02AEE  rts      

; ---- estado 52: cai de uma beirada ou e solto ----
; Gravidade comum.
  02ADC  jmp      $389a(pc)

; ---- estado 54: caido no chao ----
; Espera $41 e levanta (5E).
  02B14  moveq    #$5e, d0
  02B16  subq.b   #$1, $41(a0)
  02B1A  beq.w    loc_02EE8
  02B1E  rts      
        ...
loc_02EE8:
  02EE8  move.b   $30(a0), d1
  02EEC  andi.b   #$1, d1
  02EF0  add.b    d1, d0
  02EF2  move.b   $30(a0), d1
  02EF6  eor.b    d0, d1
  02EF8  beq.b    loc_02F2A
  02EFA  move.b   d0, $30(a0)
  02EFE  move.b   $2f2c(pc, d0.w), d0
  02F02  movea.l  $4(a0), a1
  02F06  jsr      $35d0(pc)
  02F0A  jsr      anim_duracao_le(pc)
  02F0E  jsr      $3614(pc)
  02F12  jsr      $3936(pc)
  02F16  bclr.b   #$1, $58(a0)
  02F1C  beq.b    loc_02F2A
  02F1E  move.b   $5a(a0), $a(a0)
  02F24  move.b   $5b(a0), $d(a0)
loc_02F2A:
  02F2A  rts      

; ---- estado 56: morrendo ----
; Voa com Z -9 e quica; perde a vida.
  02B38  jmp      $389a(pc)

; ---- estado 58: morto no chao ----
; Depois de $41 quadros renasce se ainda ha vidas (0x2B48).
  02B3C  jsr      anim_avanca(pc)
  02B40  subq.b   #$1, $41(a0)
  02B44  beq.b    loc_02B48
  02B46  rts      
loc_02B48:
  02B48  lea.l    vidas_p1.w, a4
  02B4C  cmpa.w   #$b800, a0
  02B50  beq.b    loc_02B56
  02B52  lea.l    vidas_p2.w, a4
loc_02B56:
  02B56  move.b   $50(a0), d0
  02B5A  jsr      $b17e.l
  02B60  move.b   d0, $50(a0)
  02B64  tst.b    (a4)
  02B66  beq.b    loc_02B7E
  02B68  move.b   #$1, $0(a0)
  02B6E  bset.b   #$2, $59(a0)
  02B74  bset.b   #$0, $1(a0)
  02B7A  jmp      $1e0e(pc)
loc_02B7E:
  02B7E  lea.l    pontos_p1.w, a1
  02B82  cmpa.w   #$b800, a0
  02B86  beq.b    loc_02B8C
  02B88  lea.l    pontos_p2.w, a1
loc_02B8C:
  02B8C  move.b   #$f, $0(a0)
  02B92  bset.b   #$0, $1(a0)
  02B98  jsr      $12730.l
  02B9E  beq.b    loc_02BA6
  02BA0  bset.b   #$7, $4b(a0)
loc_02BA6:
  02BA6  rts      

; ---- estado 5A: atingido ----
; Som A2 (A4 se foi a Nora); fica 10 quadros parado e perde a arma.
  02AF0  jsr      anim_avanca(pc)
  02AF4  subq.b   #$1, $41(a0)
  02AF8  bne.b    loc_02B0E
  02AFA  bclr.b   #$1, $59(a0)
  02B00  clr.b    $60(a0)
  02B04  clr.w    $5e(a0)
  02B08  moveq    #$2, d0
  02B0A  jmp      $2ee8(pc)
loc_02B0E:
  02B0E  rts      

; ---- estado 5C: derrubado ----
; Z -5, quica no chao (som A3) e fica caido (54). Cair segurando cima + C no arremesso evita o dano (0x3D5C).
  02B10  jmp      $389a(pc)

; ---- estado 5E: levanta ----
; Ao fim fica invulneravel por um tempo (0x4F62).
  02B20  jsr      anim_avanca(pc)
  02B24  cmpi.b   #$4, $a(a0)
  02B2A  bne.b    loc_02B36
  02B2C  jsr      $4f62(pc)
  02B30  moveq    #$74, d0
  02B32  jmp      $2ee8(pc)
loc_02B36:
  02B36  rts      

; ---- estado 60: segura o inimigo pela frente ----
; Entrou em contato de frente ($7C=3). B golpeia (6A), B + tras arremessa (62/64), C salta por cima (76). Soltar: D-pad para tras por alguns quadros.
  02260  bsr.b    loc_022A4
  02262  bne.b    loc_0227C
  02264  clr.l    $24(a0)
  02268  jsr      $2ca8(pc)
  0226C  bne.b    loc_0227C
  0226E  jsr      $2fe4(pc)
  02272  bne.b    loc_0227E
  02274  jsr      $2ba8(pc)
  02278  beq.w    loc_0235A
loc_0227C:
  0227C  rts      
loc_0227E:
  0227E  tst.b    $fa43.w
  02282  bne.b    loc_0227C
  02284  movea.w  $4c(a0), a1
  02288  cmpi.b   #$1, $0(a1)
  0228E  bne.b    loc_0227C
  02290  bset.b   #$6, $59(a0)
  02296  move.b   #$5, $4e(a0)
  0229C  move.w   #$90, d0
  022A0  jmp      $2c74(pc)
        ...
loc_0235A:
  0235A  move.b   $54(a0), d0
  0235E  move.w   $8(a0), d1
  02362  btst.b   #$2, d0
  02366  bne.b    loc_02376
  02368  btst.b   #$3, d0
  0236C  beq.b    loc_023B2
  0236E  btst.b   #$1, d1
  02372  bne.b    loc_0237C
  02374  rts      
loc_02376:
  02376  btst.b   #$1, d1
  0237A  bne.b    loc_023B2
loc_0237C:
  0237C  subq.b   #$1, $63(a0)
  02380  bpl.b    loc_023B2
  02382  movea.w  $4c(a0), a1
  02386  cmpi.b   #$1, $0(a1)
  0238C  bne.b    loc_02390
  0238E  move.b   #$5, $7d(a1)
        ...
loc_02390:
  02390  ori.b    #$7d, d5
  02394  clr.b    $7d(a0)
  02398  clr.w    $4c(a0)
  0239C  moveq    #$2, d0
  0239E  bchg.b   #$0, $30(a0)
  023A4  move.b   $60(a0), d1
  023A8  beq.w    loc_02EE8
  023AC  moveq    #$30, d0
  023AE  jmp      $2de6(pc)
loc_023B2:
  023B2  rts      

; ---- estado 62: arremesso para tras ----
; Axel e Adam.
  023B4  moveq    #$2, d5
  023B6  bra.b    loc_023BA
        ...
loc_023BA:
  023BA  move.b   $a(a0), d7
  023BE  jsr      anim_avanca(pc)
  023C2  cmp.b    $a(a0), d5
  023C6  bne.b    loc_023D4
  023C8  move.b   $60(a0), d0
  023CC  bne.w    loc_02D20
  023D0  jmp      $2cd2(pc)
loc_023D4:
  023D4  rts      

; ---- estado 64: arremesso para tras (Blaze) ----
; Tem um quadro a mais.
  023B8  moveq    #$3, d5
  023BA  move.b   $a(a0), d7
  023BE  jsr      anim_avanca(pc)
  023C2  cmp.b    $a(a0), d5
  023C6  bne.b    loc_023D4
  023C8  move.b   $60(a0), d0
  023CC  bne.w    loc_02D20
  023D0  jmp      $2cd2(pc)
loc_023D4:
  023D4  rts      

; ---- estado 66: segura o inimigo por tras ----
; B da o suplex (68); C salta por cima (80).
  022E0  jsr      $22a4(pc)
  022E4  bne.b    loc_0231C
  022E6  clr.l    $24(a0)
  022EA  jsr      $2ca8(pc)
  022EE  bne.b    loc_0231C
  022F0  bclr.b   #$3, $37(a0)
  022F6  bne.b    loc_0231E
  022F8  movea.w  $4c(a0), a1
  022FC  cmpi.b   #$1, $0(a1)
  02302  bne.b    loc_02312
  02304  move.b   $30(a1), d0
  02308  andi.b   #$fe, d0
  0230C  cmpi.b   #$7c, d0
  02310  beq.b    loc_0231C
loc_02312:
  02312  jsr      $2fe4(pc)
  02316  bne.b    loc_0231C
  02318  bsr.b    loc_02332
  0231A  beq.b    loc_0235A
loc_0231C:
  0231C  rts      
loc_0231E:
  0231E  move.b   #$5, $4e(a0)
  02324  addi.w   #$10, $18(a0)
  0232A  move.w   #$82, d0
  0232E  jmp      $2ee8(pc)
        ...
loc_0235A:
  0235A  move.b   $54(a0), d0
  0235E  move.w   $8(a0), d1
  02362  btst.b   #$2, d0
  02366  bne.b    loc_02376
  02368  btst.b   #$3, d0
  0236C  beq.b    loc_023B2
  0236E  btst.b   #$1, d1
  02372  bne.b    loc_0237C
  02374  rts      
loc_02376:
  02376  btst.b   #$1, d1
  0237A  bne.b    loc_023B2
loc_0237C:
  0237C  subq.b   #$1, $63(a0)
  02380  bpl.b    loc_023B2
  02382  movea.w  $4c(a0), a1
  02386  cmpi.b   #$1, $0(a1)
  0238C  bne.b    loc_02390
  0238E  move.b   #$5, $7d(a1)
        ...
loc_02390:
  02390  ori.b    #$7d, d5
  02394  clr.b    $7d(a0)
  02398  clr.w    $4c(a0)
  0239C  moveq    #$2, d0
  0239E  bchg.b   #$0, $30(a0)
  023A4  move.b   $60(a0), d1
  023A8  beq.w    loc_02EE8
  023AC  moveq    #$30, d0
  023AE  jmp      $2de6(pc)
loc_023B2:
  023B2  rts      

; ---- estado 68: suplex ----
; Levanta e joga para tras; $7D=4 no inimigo.
  023D6  jsr      anim_avanca(pc)
  023DA  cmpi.b   #$4, $a(a0)
  023E0  bne.b    loc_023F6
  023E2  addq.b   #$8, $30(a0)
  023E6  move.b   #$2, $d(a0)
  023EC  subq.b   #$1, $a(a0)
  023F0  move.b   #$1, $51(a0)
loc_023F6:
  023F6  rts      

; ---- estado 6A: golpe no agarrao 1 ----
; Joelhada ou soco; sem direcao ou para a frente + B.
  02444  subq.b   #$1, $d(a0)
  02448  bne.b    loc_02450
  0244A  moveq    #$60, d0
  0244C  jmp      $2c74(pc)
loc_02450:
  02450  rts      

; ---- estado 6C: golpe no agarrao 2 ----
; 
  02444  subq.b   #$1, $d(a0)
  02448  bne.b    loc_02450
  0244A  moveq    #$60, d0
  0244C  jmp      $2c74(pc)
loc_02450:
  02450  rts      

; ---- estado 6E: golpe final do agarrao ----
; Derruba ($7D=0C). Blaze salta.
  02452  jsr      anim_avanca(pc)
  02456  jsr      $35e2(pc)
  0245A  movea.w  $4c(a0), a1
  0245E  cmpi.b   #$1, $0(a1)
  02464  bne.b    loc_0246C
  02466  move.b   #$c, $7d(a1)
loc_0246C:
  0246C  cmpi.b   #$2, $50(a0)
  02472  beq.b    loc_02490
  02474  cmpi.b   #$2, $a(a0)
  0247A  bne.b    loc_0248E
  0247C  clr.w    $4c(a0)
  02480  moveq    #$0, d0
  02482  move.b   $60(a0), d0
  02486  bne.w    loc_02D20
  0248A  jmp      $2cd2(pc)
loc_0248E:
  0248E  rts      
loc_02490:
  02490  cmpi.b   #$3, $a(a0)
  02496  bcs.b    loc_024C2
  02498  clr.w    $4c(a0)
  0249C  tst.l    $24(a0)
  024A0  bne.b    loc_024BE
  024A2  move.l   #$fff90000, $24(a0)
  024AA  move.l   #$7000, d0
  024B0  btst.b   #$0, $30(a0)
  024B6  bne.b    loc_024BA
  024B8  neg.l    d0
loc_024BA:
  024BA  move.l   d0, $1c(a0)
loc_024BE:
  024BE  jmp      $38ae(pc)
loc_024C2:
  024C2  rts      

; ---- estado 70: fim do suplex ----
; Animacao de volta.
  023F8  subq.b   #$1, $d(a0)
  023FC  bne.b    loc_02416
  023FE  cmpi.b   #$1, $a(a0)
  02404  beq.b    loc_02418
  02406  subq.b   #$1, $a(a0)
  0240A  move.b   #$2, $d(a0)
  02410  move.b   #$1, $51(a0)
loc_02416:
  02416  rts      
loc_02418:
  02418  moveq    #$0, d0
  0241A  move.b   $60(a0), d0
  0241E  bne.w    loc_02D20
  02422  jmp      $2cd2(pc)

; ---- estado 72: arremessado por um inimigo ----
; Queda depois do arremesso; perde $56 de energia ao bater no chao.
  02A10  jmp      $389a(pc)

; ---- estado 74: volta a guarda ----
; Fim do levantar; aceita comandos em 2 quadros.
  02426  move.b   $a(a0), d1
  0242A  jsr      anim_avanca(pc)
  0242E  cmpi.b   #$2, $a(a0)
  02434  bne.b    loc_02442
  02436  move.b   $60(a0), d0
  0243A  bne.w    loc_02D20
  0243E  jmp      $2cd2(pc)
loc_02442:
  02442  rts      

; ---- estado 76: salto por cima do inimigo ----
; Mao no ombro; o bit 0 de $51 confere se ha espaco (0x27CE).
  026E2  jsr      anim_avanca(pc)
  026E6  cmpi.b   #$3, $a(a0)
  026EC  bne.b    loc_02742
  026EE  tst.b    $51(a0)
  026F2  beq.b    loc_026FA
  026F4  jsr      $27ce(pc)
  026F8  bne.b    loc_02716
loc_026FA:
  026FA  moveq    #$30, d1
  026FC  btst.b   #$0, $30(a0)
  02702  beq.b    loc_02706
  02704  moveq    #$d0, d1
loc_02706:
  02706  jsr      $ad18.l
  0270C  cmpi.w   #$60, d6
  02710  beq.b    loc_02716
  02712  tst.w    d6
  02714  bne.b    loc_02742
loc_02716:
  02716  moveq    #$0, d1
  02718  move.b   $30(a0), d1
  0271C  andi.b   #$fe, d1
  02720  moveq    #$76, d0
  02722  cmpi.b   #$78, $30(a0)
  02728  bcc.b    loc_0272E
  0272A  move.w   #$80, d0
loc_0272E:
  0272E  btst.b   #$0, $30(a0)
  02734  bne.b    loc_02738
  02736  addq.b   #$1, d0
loc_02738:
  02738  jsr      $2c7e(pc)
  0273C  move.b   #$3, $a(a0)
loc_02742:
  02742  cmpi.b   #$6, $a(a0)
  02748  bne.b    loc_02788
  0274A  bset.b   #$7, $4b(a0)
  02750  bne.b    loc_0278A
  02752  move.b   $30(a0), d0
  02756  addq.b   #$1, d0
  02758  andi.w   #$1, d0
  0275C  moveq    #$60, d1
  0275E  moveq    #$2, d2
  02760  cmpi.b   #$80, $30(a0)
  02766  bcc.b    loc_0276C
  02768  moveq    #$66, d1
  0276A  moveq    #$3, d2
loc_0276C:
  0276C  movea.w  $4c(a0), a1
  02770  cmpi.b   #$1, $0(a1)
  02776  bne.b    loc_0277C
  02778  move.b   d2, $7d(a1)
loc_0277C:
  0277C  add.b    d1, d0
  0277E  jsr      $2c7e(pc)
loc_02782:
  02782  moveq    #$a1, d7
  02784  jmp      $35d6(pc)
loc_02788:
  02788  rts      
loc_0278A:
  0278A  bchg.b   #$0, $30(a0)
  02790  move.b   $60(a0), d0
  02794  bne.b    loc_0279E
  02796  moveq    #$14, d0
  02798  jsr      $2ee8(pc)
  0279C  bra.b    loc_027A4
loc_0279E:
  0279E  moveq    #$40, d0
  027A0  jsr      $2de6(pc)
loc_027A4:
  027A4  movea.w  $4c(a0), a1
  027A8  cmpi.b   #$1, $0(a1)
  027AE  beq.b    loc_027B6
  027B0  clr.b    $7d(a0)
  027B4  bra.b    loc_02782
loc_027B6:
  027B6  moveq    #$f0, d0
  027B8  btst.b   #$0, $30(a0)
  027BE  beq.b    loc_027C2
  027C0  moveq    #$10, d0
loc_027C2:
  027C2  add.w    d0, $10(a0)
  027C6  move.b   #$5, $7d(a1)
  027CC  bra.b    loc_02782

; ---- estado 78: preso pela frente ----
; Comandado pelo inimigo por $7D (chefes e Signal).
  024C4  lea.l    $24cc(pc), a1
  024C8  jmp      $25a4(pc)

; ---- estado 7A: preso por tras ----
; Galsia 21 segura; C chuta quem vem pela frente (7C) e B, dentro da janela de 8 quadros, arremessa quem segura (7E).
  025B8  lea.l    $25c0(pc), a1
  025BC  jmp      $25a4(pc)

; ---- estado 7C: chute duplo enquanto preso ----
; Som A0.
  026B0  cmpi.b   #$5, $7d(a0)
  026B6  beq.b    loc_026D8
  026B8  jsr      anim_avanca(pc)
  026BC  cmpi.b   #$3, $a(a0)
  026C2  bne.b    loc_026D6
  026C4  bset.b   #$7, $58(a0)
  026CA  move.b   #$8, $62(a0)
  026D0  moveq    #$7a, d0
  026D2  jmp      $2c74(pc)
loc_026D6:
  026D6  rts      
loc_026D8:
  026D8  clr.w    $4c(a0)
  026DC  moveq    #$2, d0
  026DE  jmp      $2ee8(pc)

; ---- estado 7E: arremessa quem o segura ----
; Por cima do ombro.
  023B4  moveq    #$2, d5
  023B6  bra.b    loc_023BA
        ...
loc_023BA:
  023BA  move.b   $a(a0), d7
  023BE  jsr      anim_avanca(pc)
  023C2  cmp.b    $a(a0), d5
  023C6  bne.b    loc_023D4
  023C8  move.b   $60(a0), d0
  023CC  bne.w    loc_02D20
  023D0  jmp      $2cd2(pc)
loc_023D4:
  023D4  rts      

; ---- estado 80: salto por cima, a partir das costas ----
; 
  026E2  jsr      anim_avanca(pc)
  026E6  cmpi.b   #$3, $a(a0)
  026EC  bne.b    loc_02742
  026EE  tst.b    $51(a0)
  026F2  beq.b    loc_026FA
  026F4  jsr      $27ce(pc)
  026F8  bne.b    loc_02716
loc_026FA:
  026FA  moveq    #$30, d1
  026FC  btst.b   #$0, $30(a0)
  02702  beq.b    loc_02706
  02704  moveq    #$d0, d1
loc_02706:
  02706  jsr      $ad18.l
  0270C  cmpi.w   #$60, d6
  02710  beq.b    loc_02716
  02712  tst.w    d6
  02714  bne.b    loc_02742
loc_02716:
  02716  moveq    #$0, d1
  02718  move.b   $30(a0), d1
  0271C  andi.b   #$fe, d1
  02720  moveq    #$76, d0
  02722  cmpi.b   #$78, $30(a0)
  02728  bcc.b    loc_0272E
  0272A  move.w   #$80, d0
loc_0272E:
  0272E  btst.b   #$0, $30(a0)
  02734  bne.b    loc_02738
  02736  addq.b   #$1, d0
loc_02738:
  02738  jsr      $2c7e(pc)
  0273C  move.b   #$3, $a(a0)
loc_02742:
  02742  cmpi.b   #$6, $a(a0)
  02748  bne.b    loc_02788
  0274A  bset.b   #$7, $4b(a0)
  02750  bne.b    loc_0278A
  02752  move.b   $30(a0), d0
  02756  addq.b   #$1, d0
  02758  andi.w   #$1, d0
  0275C  moveq    #$60, d1
  0275E  moveq    #$2, d2
  02760  cmpi.b   #$80, $30(a0)
  02766  bcc.b    loc_0276C
  02768  moveq    #$66, d1
  0276A  moveq    #$3, d2
loc_0276C:
  0276C  movea.w  $4c(a0), a1
  02770  cmpi.b   #$1, $0(a1)
  02776  bne.b    loc_0277C
  02778  move.b   d2, $7d(a1)
loc_0277C:
  0277C  add.b    d1, d0
  0277E  jsr      $2c7e(pc)
loc_02782:
  02782  moveq    #$a1, d7
  02784  jmp      $35d6(pc)
loc_02788:
  02788  rts      
loc_0278A:
  0278A  bchg.b   #$0, $30(a0)
  02790  move.b   $60(a0), d0
  02794  bne.b    loc_0279E
  02796  moveq    #$14, d0
  02798  jsr      $2ee8(pc)
  0279C  bra.b    loc_027A4
loc_0279E:
  0279E  moveq    #$40, d0
  027A0  jsr      $2de6(pc)
loc_027A4:
  027A4  movea.w  $4c(a0), a1
  027A8  cmpi.b   #$1, $0(a1)
  027AE  beq.b    loc_027B6
  027B0  clr.b    $7d(a0)
  027B4  bra.b    loc_02782
loc_027B6:
  027B6  moveq    #$f0, d0
  027B8  btst.b   #$0, $30(a0)
  027BE  beq.b    loc_027C2
  027C0  moveq    #$10, d0
loc_027C2:
  027C2  add.w    d0, $10(a0)
  027C6  move.b   #$5, $7d(a1)
  027CC  bra.b    loc_02782

; ---- estado 82: levado no arremesso do inimigo ----
; 3 quadros de animacao e cai (72).
  0284A  jsr      $354e(pc)
  0284E  subq.b   #$1, $4e(a0)
  02852  bne.b    loc_0286C
  02854  cmpi.b   #$2, $a(a0)
  0285A  beq.b    loc_0286E
  0285C  move.b   #$3, $4e(a0)
  02862  addq.b   #$1, $a(a0)
  02866  move.b   #$1, $51(a0)
loc_0286C:
  0286C  rts      
loc_0286E:
  0286E  moveq    #$20, d0
  02870  btst.b   #$0, $30(a0)
  02876  beq.b    loc_0287A
  02878  neg.w    d0
loc_0287A:
  0287A  add.w    d0, $10(a0)
  0287E  jsr      $34ca(pc)
  02882  move.w   #$fffd, $24(a0)
  02888  move.l   #$38000, d0
  0288E  tst.w    $1c(a0)
  02892  bmi.b    loc_02896
  02894  neg.l    d0
loc_02896:
  02896  move.l   d0, $1c(a0)
  0289A  move.b   #$1, $45(a0)
  028A0  rts      

; ---- estado 84: erguido por chefe ----
; Sequencia de posicoes a cada 4 quadros e queda.
  0291E  jsr      $354e(pc)
  02922  subq.b   #$1, $41(a0)
  02926  beq.b    loc_0292A
  02928  rts      
loc_0292A:
  0292A  addq.b   #$1, $40(a0)
  0292E  move.b   #$4, $41(a0)
  02934  moveq    #$0, d0
  02936  move.b   $40(a0), d0
  0293A  add.w    d0, d0
  0293C  move.w   $2942(pc, d0.w), d0
  02940  jmp      $2944(pc, d0.w)

; ---- estado 88: levado no arremesso (variante) ----
; 
  028A2  jsr      $354e(pc)
  028A6  subq.b   #$1, $4e(a0)
  028AA  bne.b    loc_028E8
  028AC  tst.b    $a(a0)
  028B0  bne.b    loc_028D0
  028B2  bset.b   #$1, $40(a0)
  028B8  bne.b    loc_028D0
  028BA  moveq    #$1e, d0
  028BC  btst.b   #$0, $30(a0)
  028C2  beq.b    loc_028C6
  028C4  neg.w    d0
loc_028C6:
  028C6  add.w    d0, $10(a0)
  028CA  addq.w   #$8, $18(a0)
  028CE  bra.b    loc_028E2
loc_028D0:
  028D0  cmpi.b   #$1, $a(a0)
  028D6  beq.b    loc_028EA
  028D8  addq.b   #$1, $a(a0)
  028DC  move.b   #$1, $51(a0)
loc_028E2:
  028E2  move.b   #$3, $4e(a0)
loc_028E8:
  028E8  rts      
loc_028EA:
  028EA  moveq    #$20, d0
  028EC  btst.b   #$0, $30(a0)
  028F2  beq.b    loc_028F6
  028F4  neg.w    d0
loc_028F6:
  028F6  add.w    d0, $10(a0)
  028FA  jsr      $34ca(pc)
  028FE  move.w   #$fffd, $24(a0)
  02904  move.l   #$38000, d0
  0290A  tst.w    $1c(a0)
  0290E  bmi.b    loc_02912
  02910  neg.l    d0
loc_02912:
  02912  move.l   d0, $1c(a0)
  02916  move.b   #$1, $45(a0)
  0291C  rts      

; ---- estado 8A: preso, solta em seguida ----
; Volta a 78.
  02A14  subq.b   #$1, $41(a0)
  02A18  bne.b    loc_02A20
  02A1A  moveq    #$78, d0
  02A1C  jmp      $2ee8(pc)
loc_02A20:
  02A20  rts      

; ---- estado 8C: queda sem controle ----
; 


; ---- estado 8E: levado no arremesso do inimigo (igual a 82) ----
; 
  0284A  jsr      $354e(pc)
  0284E  subq.b   #$1, $4e(a0)
  02852  bne.b    loc_0286C
  02854  cmpi.b   #$2, $a(a0)
  0285A  beq.b    loc_0286E
  0285C  move.b   #$3, $4e(a0)
  02862  addq.b   #$1, $a(a0)
  02866  move.b   #$1, $51(a0)
loc_0286C:
  0286C  rts      
loc_0286E:
  0286E  moveq    #$20, d0
  02870  btst.b   #$0, $30(a0)
  02876  beq.b    loc_0287A
  02878  neg.w    d0
loc_0287A:
  0287A  add.w    d0, $10(a0)
  0287E  jsr      $34ca(pc)
  02882  move.w   #$fffd, $24(a0)
  02888  move.l   #$38000, d0
  0288E  tst.w    $1c(a0)
  02892  bmi.b    loc_02896
  02894  neg.l    d0
loc_02896:
  02896  move.l   d0, $1c(a0)
  0289A  move.b   #$1, $45(a0)
  028A0  rts      

; ---- estado 90: arremessado pelo outro jogador ----
; Modo de duelo ou parceiro: gira e cai (92).
  02A22  subq.b   #$1, $4e(a0)
  02A26  bne.b    loc_02A40
  02A28  move.b   #$4, $4e(a0)
  02A2E  cmpi.b   #$2, $a(a0)
  02A34  beq.b    loc_02A42
  02A36  addq.b   #$1, $a(a0)
  02A3A  move.b   #$1, $51(a0)
loc_02A40:
  02A40  rts      
loc_02A42:
  02A42  movea.w  $4c(a0), a1
  02A46  clr.w    $4c(a0)
  02A4A  move.b   #$5, $7d(a1)
  02A50  move.w   #$fffd, $24(a0)
  02A56  subi.w   #$18, $18(a0)
  02A5C  move.b   #$2, $41(a0)
  02A62  moveq    #$0, d0
  02A64  move.b   $30(a0), d0
  02A68  addq.b   #$2, d0
  02A6A  jmp      $2c7e(pc)

; ---- estado 92: no ar depois do arremesso ----
; 
  02A6E  jsr      $38a6(pc)
  02A72  move.b   $a(a0), d6
  02A76  jsr      anim_avanca(pc)
  02A7A  move.b   $a(a0), d5
  02A7E  eor.b    d5, d6
  02A80  beq.b    loc_02A9E
  02A82  tst.b    d5
  02A84  bne.b    loc_02A9E
  02A86  subq.b   #$1, $41(a0)
  02A8A  bne.b    loc_02A9E
  02A8C  addi.w   #$10, $18(a0)
  02A92  moveq    #$0, d0
  02A94  move.b   $30(a0), d0
  02A98  addq.b   #$2, d0
  02A9A  jmp      $2c7e(pc)
loc_02A9E:
  02A9E  rts      

; ---- estado 94: queda, ainda pode cair de pe ----
; Cima + C cai de pe.

