; 07_jogo_pausa_fim_de_cena: Laco do jogo, pausa, TIME OVER, GAME OVER, fim de cena, STAGE CLEAR, letras voando
; ROM 0x0762C a 0x0910B
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


modo_jogo:
  0762C  bset.b   #$7, $fc02.w
  07632  beq.w    monta_o_jogo
  07636  tst.b    $fc3f.w
  0763A  bne.w    pausa
  0763E  addq.w   #$1, $fc2a.w
  07642  tst.w    $efa4.w
  07646  bpl.w    loc_0765C
  0764A  cmpi.w   #$36, $f000.w
  07650  beq.w    game_over
  07654  tst.w    $f0a4.w
  07658  bmi.w    game_over
loc_0765C:
  0765C  move.w   #$0, d1
  07660  jsr      espera_quadros.l
  07666  bsr.w    rotina_076EE
  0766A  lea.l    $f000.w, a1
  0766E  lea.l    $ef00.w, a2
  07672  move.w   $fc6e.w, d7
  07676  bsr.w    laco_do_jogador
  0767A  bsr.w    barra_de_energia_do_jogador
  0767E  lea.l    $ef00.w, a1
  07682  lea.l    $f000.w, a2
  07686  move.w   $fc70.w, d7
  0768A  bsr.w    laco_do_jogador
  0768E  bsr.w    barra_de_energia_do_jogador
  07692  bsr.w    fase_e_inimigos
  07696  bsr.w    barra_de_energia_do_inimigo
  0769A  jsr      laco_dos_objetos.l
  076A0  bsr.w    camera
  076A4  bsr.w    rolagem_do_fundo
  076A8  bsr.w    treme_a_tela
  076AC  bsr.w    seta_go
  076B0  cmpi.w   #$32, $ef00.w
  076B6  bcs.b    loc_076C2
  076B8  cmpi.w   #$32, $f000.w
  076BE  bcs.b    loc_076C2
  076C0  rts
loc_076C2:
  076C2  tst.b    $fc3e.w
  076C6  bne.b    loc_076EC
  076C8  tst.w    $fc3c.w
  076CC  beq.w    time_over
  076D0  lea.l    $fc3e.w, a0
  076D4  lea.l    $76ec(pc), a1
  076D8  move.w   #$4, ccr
  076DC  sbcd     -(a1), -(a0), #$8109
  076E0  tst.b    $fc3d.w
  076E4  bne.b    loc_076EC
  076E6  bra.w    rotina_01CA6
  076EA  dc       0001
loc_076EC:
  076EC  rts

rotina_076EE:
  076EE  cmpi.w   #$c, $fc42.w
  076F4  beq.b    loc_076F8
  076F6  rts
loc_076F8:
  076F8  cmpi.w   #$4, $fc44.w
  076FE  bls.b    loc_07702
  07700  rts
loc_07702:
  07702  move.w   #$7, d6
  07706  lea.l    $ef00.w, a5
loc_0770A:
  0770A  bsr.w    rotina_0772C
  0770E  lea.l    $100(a5), a5
  07712  dbra     d6, loc_0770A
  07716  move.w   #$5, d6
  0771A  lea.l    $f700.w, a5
loc_0771E:
  0771E  bsr.w    rotina_0772C
  07722  lea.l    $80(a5), a5
  07726  dbra     d6, loc_0771E
  0772A  rts

rotina_0772C:
  0772C  btst.b   #$4, $49(a5)
  07732  bne.b    loc_07776
  07734  btst.b   #$5, $49(a5)
  0773A  bne.b    loc_07776
  0773C  tst.w    $5e(a5)
  07740  bne.b    loc_07776
  07742  move.w   $24(a5), d4
  07746  cmpi.w   #$c0, d4
  0774A  bcc.b    loc_0777E
  0774C  lea.l    $77b4(pc), a0
  07750  subi.w   #$a0, d4
  07754  move.w   #$4, d2
loc_07758:
  07758  add.w    d4, d4
  0775A  neg.w    d4
loc_0775C:
  0775C  move.l   -(a0), d1
  0775E  move.w   d4, d0
  07760  add.w    -(a0), d0
  07762  cmp.w    $20(a5), d0
  07766  ble.b    loc_07776
  07768  move.w   d4, d0
  0776A  add.w    -(a0), d0
  0776C  cmp.w    $20(a5), d0
  07770  ble.b    loc_07778
  07772  dbra     d2, loc_0775C
loc_07776:
  07776  rts
loc_07778:
  07778  move.l   d1, $40(a5)
  0777C  rts
loc_0777E:
  0777E  lea.l    $77d4(pc), a0
  07782  subi.w   #$c0, d4
  07786  move.w   #$3, d2
  0778A  bra.b    loc_07758
  0778C  dc       0118 01e8 ffff 8000 0408 04c0 ffff 8000 05f8 0678 ffff 8000 07c0 0860 ffff 8000
  077AC  dc       08e0 09e0 0000 8000 04c0 05c0 ffff 8000 0638 0740 0000 8000 0778 0820 ffff 8000
  077CC  dc       08a0 09e0 0000 8000

barra_de_energia_do_jogador:
  077D4  cmpi.w   #$36, $0(a2)
  077DA  bcs.b    loc_077DE
  077DC  rts
loc_077DE:
  077DE  move.l   #$87d187d9, d3
  077E4  move.w   $80(a2), d2
  077E8  cmp.w    $a8(a2), d2
  077EC  beq.b    loc_07800
  077EE  blt.b    loc_077F8
  077F0  addq.w   #$2, $a8(a2)
  077F4  bra.w    loc_01D3E
loc_077F8:
  077F8  subq.w   #$1, $a8(a2)
  077FC  bra.w    loc_01D3E
loc_07800:
  07800  rts

pausa:
  07802  lea.l    $fa40.w, a0
  07806  move.w   #$780, $a(a0)
  0780C  move.w   #$a0, $c(a0)
  07812  clr.w    $e(a0)
  07816  move.w   #$ffff, $10(a0)
  0781C  move.w   #$a0, $2(a0)
  07822  move.w   #$60, $6(a0)
  07828  move.w   #$1000, $1e(a0)
  0782E  move.w   #$0, d1
  07832  jsr      espera_quadros.l
  07838  lea.l    $ef00.w, a2
  0783C  tst.w    $82(a2)
  07840  bmi.w    loc_07866
  07844  btst.b   #$7, $a10001.l
  0784C  bne.b    loc_07866
  0784E  btst.b   #$6, $fc09.w
  07854  beq.b    loc_07866
  07856  move.l   #$50060003, d2
  0785C  move.l   #$50140003, d3
  07862  bsr.w    rotina_078E6
loc_07866:
  07866  btst.b   #$7, $fc09.w
  0786C  bne.b    loc_078A6
  0786E  lea.l    $100(a2), a2
  07872  tst.w    $82(a2)
  07876  bmi.w    loc_0789C
  0787A  btst.b   #$7, $a10001.l
  07882  bne.b    loc_0789C
  07884  btst.b   #$6, $fc0b.w
  0788A  beq.b    loc_0789C
  0788C  move.l   #$50300003, d2
  07892  move.l   #$503e0003, d3
  07898  bsr.w    rotina_078E6
loc_0789C:
  0789C  btst.b   #$7, $fc0b.w
  078A2  bne.b    loc_078A6
  078A4  rts
loc_078A6:
  078A6  lea.l    $7958(pc), a0
  078AA  bsr.w    escreve_texto
  078AE  lea.l    $fa40.w, a0
  078B2  move.w   #$5a0, $a(a0)
  078B8  move.w   #$9c, $c(a0)
  078BE  clr.w    $e(a0)
  078C2  move.w   #$ffff, $10(a0)
  078C8  move.w   #$100, $2(a0)
  078CE  move.w   #$50, $6(a0)
  078D4  sf.b     $1e(a0)
  078D8  sf.b     $fc3f.w
  078DC  moveq    #$2, d0
  078DE  moveq    #$0, d1
  078E0  jmp      som_toca.l

rotina_078E6:
  078E6  clr.l    $fc94.w
  078EA  move.w   $4c(a2), d1
  078EE  subq.w   #$1, d1
  078F0  bmi.b    loc_0790E
loc_078F2:
  078F2  move.w   #$4, ccr
  078F6  move.w   #$2, d0
  078FA  lea.l    $fc97.w, a0
  078FE  lea.l    $7957.l, a1
loc_07904:
  07904  abcd.b   -(a1), -(a0)
  07906  dbra     d0, loc_07904
  0790A  dbra     d1, loc_078F2
loc_0790E:
  0790E  lea.l    $fc94.w, a0
  07912  move.l   d2, d1
  07914  bsr.w    rotina_08F2C
  07918  move.w   #$2f, d0
  0791C  add.w    $fc12.w, d0
  07920  move.w   d0, (a1)
  07922  clr.l    $fc94.w
  07926  move.w   $4e(a2), d1
  0792A  subq.w   #$1, d1
  0792C  bmi.b    loc_0794A
loc_0792E:
  0792E  move.w   #$4, ccr
  07932  move.w   #$2, d0
  07936  lea.l    $fc97.w, a0
  0793A  lea.l    $7957.l, a1
loc_07940:
  07940  abcd.b   -(a1), -(a0)
  07942  dbra     d0, loc_07940
  07946  dbra     d1, loc_0792E
loc_0794A:
  0794A  lea.l    $fc94.w, a0
  0794E  move.l   d3, d1
  07950  bra.w    rotina_08F2C
  07954  dc       0000 0100 5000 0003 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020
  07974  dc       2020 2020 2020 2020 2020 2020 2020 2020 0000

time_over:
  07986  move.l   #$446, d0
  0798C  moveq    #$0, d1
  0798E  jsr      som_toca.l
  07994  lea.l    $fa40.w, a0
  07998  move.w   #$780, $a(a0)
  0799E  move.w   #$a0, $c(a0)
  079A4  move.w   #$2, $e(a0)
  079AA  move.w   #$ffff, $10(a0)
  079B0  move.w   #$a0, $2(a0)
  079B6  move.w   #$60, $6(a0)
  079BC  move.w   #$1000, $1e(a0)
  079C2  lea.l    $ef00.w, a2
  079C6  tst.w    $82(a2)
  079CA  bmi.w    loc_079DA
  079CE  clr.w    $80(a2)
  079D2  bsr.w    rotina_07A7A
  079D6  st.b     $fc3e.w
loc_079DA:
  079DA  lea.l    $100(a2), a2
  079DE  tst.w    $82(a2)
  079E2  bmi.w    loc_079F2
  079E6  clr.w    $80(a2)
  079EA  bsr.w    rotina_07A7A
  079EE  st.b     $fc3e.w
loc_079F2:
  079F2  move.w   #$78, d0
loc_079F6:
  079F6  move.w   d0, -(a7)
  079F8  move.w   #$0, d1
  079FC  jsr      espera_quadros.l
  07A02  bsr.w    rotina_076EE
  07A06  lea.l    $f000.w, a1
  07A0A  lea.l    $ef00.w, a2
  07A0E  move.w   $fc6e.w, d7
  07A12  bsr.w    laco_do_jogador
  07A16  bsr.w    barra_de_energia_do_jogador
  07A1A  lea.l    $ef00.w, a1
  07A1E  lea.l    $f000.w, a2
  07A22  move.w   $fc70.w, d7
  07A26  bsr.w    laco_do_jogador
  07A2A  bsr.w    barra_de_energia_do_jogador
  07A2E  bsr.w    fase_e_inimigos
  07A32  bsr.w    barra_de_energia_do_inimigo
  07A36  jsr      laco_dos_objetos.l
  07A3C  bsr.w    camera
  07A40  bsr.w    rolagem_do_fundo
  07A44  bsr.w    treme_a_tela
  07A48  move.w   (a7)+, d0
  07A4A  dbra     d0, loc_079F6
  07A4E  lea.l    $fa40.w, a0
  07A52  move.w   #$5a0, $a(a0)
  07A58  move.w   #$9c, $c(a0)
  07A5E  clr.w    $e(a0)
  07A62  move.w   #$ffff, $10(a0)
  07A68  move.w   #$100, $2(a0)
  07A6E  move.w   #$50, $6(a0)
  07A74  sf.b     $1e(a0)
  07A78  rts

rotina_07A7A:
  07A7A  sf.b     $49(a2)
  07A7E  move.w   #$3, $92(a2)
  07A84  move.l   #$fffac400, $2e(a2)
  07A8C  andi.w   #$1, $e(a2)
  07A92  ori.w    #$14, $e(a2)
  07A98  move.w   #$6, $0(a2)
  07A9E  jmp      pega_objeto.l

game_over:
  07AA4  st.b     $fc3f.w
  07AA8  move.l   #$119, d0
  07AAE  moveq    #$0, d1
  07AB0  jsr      som_toca.l
  07AB6  lea.l    $fa40.w, a0
  07ABA  move.w   #$780, $a(a0)
  07AC0  move.w   #$a0, $c(a0)
  07AC6  move.w   #$4, $e(a0)
  07ACC  move.w   #$ffff, $10(a0)
  07AD2  move.w   #$a0, $2(a0)
  07AD8  move.w   #$60, $6(a0)
  07ADE  move.w   #$1000, $1e(a0)
  07AE4  move.w   #$12b, d1
  07AE8  jsr      espera_quadros.l
  07AEE  lea.l    $fa40.w, a0
  07AF2  move.w   #$5a0, $a(a0)
  07AF8  move.w   #$9c, $c(a0)
  07AFE  clr.w    $e(a0)
  07B02  move.w   #$ffff, $10(a0)
  07B08  move.w   #$100, $2(a0)
  07B0E  move.w   #$50, $6(a0)
  07B14  sf.b     $1e(a0)
  07B18  move.w   #$28, $fc00.w
  07B1E  rts

treme_a_tela:
  07B20  tst.b    $fc4c.w
  07B24  beq.b    loc_07B3C
  07B26  move.b   $fc4c.w, d0
  07B2A  andi.w   #$3e, d0
  07B2E  move.w   $7b44(pc, d0.w), $fc4e.w
  07B34  subq.b   #$1, $fc4c.w
  07B38  bra.w    loc_07B84
loc_07B3C:
  07B3C  clr.w    $fc4e.w
  07B40  bra.w    loc_07BAA
  07B44  dc       0001 0000 0001 0000 0001 0000 0001 0000 0002 0000 0002 0000 0002 0000 0003 0000
  07B64  dc       0003 0000 0003 0000 0004 0000 0004 0000 0004 0000 0005 0000 0005 0000 0005 0000
loc_07B84:
  07B84  lea.l    $fa60.w, a2
  07B88  move.w   #$c, d0
loc_07B8C:
  07B8C  cmpi.w   #$6c, $c(a2)
  07B92  bne.b    loc_07BA0
  07B94  andi.w   #$1, $e(a2)
  07B9A  ori.w    #$2, $e(a2)
loc_07BA0:
  07BA0  lea.l    $20(a2), a2
  07BA4  dbra     d0, loc_07B8C
  07BA8  rts
loc_07BAA:
  07BAA  lea.l    $fa60.w, a2
  07BAE  move.w   #$c, d0
loc_07BB2:
  07BB2  cmpi.w   #$6c, $c(a2)
  07BB8  bne.b    loc_07BCE
  07BBA  btst.b   #$0, $1e(a2)
  07BC0  beq.b    loc_07BCE
  07BC2  andi.w   #$1, $e(a2)
  07BC8  ori.w    #$0, $e(a2)
loc_07BCE:
  07BCE  lea.l    $20(a2), a2
  07BD2  dbra     d0, loc_07BB2
  07BD6  rts

monta_o_jogo:
  07BD8  sf.b     $fd10.w
  07BDC  move.w   #$0, d1
  07BE0  jsr      espera_quadros.l
  07BE6  bclr.b   #$6, $fdf7.w
  07BEC  move.w   $fdf6.w, $c00004.l
  07BF4  ori.w    #$700, sr
  07BF8  st.b     $fc17.w
  07BFC  sf.b     $fc4a.w
  07C00  sf.b     $fc4c.w
  07C04  sf.b     $fc4d.w
  07C08  sf.b     $fcfd.w
  07C0C  sf.b     $fcfe.w
  07C10  sf.b     $fcc9.w
  07C14  move.w   #$9900, $fc3c.w
  07C1A  sf.b     $fc3e.w
  07C1E  jsr      demo_toca.l
  07C24  jsr      rotina_0164C.l
  07C2A  lea.l    $1bbe80.l, a0
  07C30  move.l   #$5c000003, d0
  07C36  bsr.w    descomprime_e_envia_vram
  07C3A  move.w   #$9205, $c00004.l
  07C42  jsr      rotina_01C40.l
  07C48  move.w   sr, -(a7)
  07C4A  ori.w    #$700, sr
  07C4E  move.w   #$100, $a11100.l
loc_07C56:
  07C56  btst.b   #$0, $a11100.l
  07C5E  bne.b    loc_07C56
  07C60  lea.l    $c00004.l, a4
  07C66  move.w   $fdf6.w, d4
  07C6A  bset.b   #$4, d4
  07C6E  move.w   d4, (a4)
  07C70  move.l   #$940093c0, (a4)
  07C76  move.l   #$96b09554, (a4)
  07C7C  move.w   #$9701, (a4)
  07C80  move.w   #$5680, (a4)
  07C84  move.w   #$83, -(a7)
  07C88  move.w   (a7)+, (a4)
  07C8A  move.w   $fdf6.w, (a4)
  07C8E  move.l   #$56800003, (a4)
  07C94  move.w   $360a8.l, -$4(a4)
  07C9C  move.w   #$0, $a11100.l
  07CA4  move.w   (a7)+, sr
  07CA6  move.w   sr, -(a7)
  07CA8  ori.w    #$700, sr
  07CAC  move.w   #$100, $a11100.l
loc_07CB4:
  07CB4  btst.b   #$0, $a11100.l
  07CBC  bne.b    loc_07CB4
  07CBE  lea.l    $c00004.l, a4
  07CC4  move.w   $fdf6.w, d4
  07CC8  bset.b   #$4, d4
  07CCC  move.w   d4, (a4)
  07CCE  move.l   #$940093c0, (a4)
  07CD4  move.l   #$96b29524, (a4)
  07CDA  move.w   #$9701, (a4)
  07CDE  move.w   #$5280, (a4)
  07CE2  move.w   #$83, -(a7)
  07CE6  move.w   (a7)+, (a4)
  07CE8  move.w   $fdf6.w, (a4)
  07CEC  move.l   #$52800003, (a4)
  07CF2  move.w   $36448.l, -$4(a4)
  07CFA  move.w   #$0, $a11100.l
  07D02  move.w   (a7)+, sr
  07D04  move.w   sr, -(a7)
  07D06  ori.w    #$700, sr
  07D0A  move.w   #$100, $a11100.l
loc_07D12:
  07D12  btst.b   #$0, $a11100.l
  07D1A  bne.b    loc_07D12
  07D1C  lea.l    $c00004.l, a4
  07D22  move.w   $fdf6.w, d4
  07D26  bset.b   #$4, d4
  07D2A  move.w   d4, (a4)
  07D2C  move.l   #$94019310, (a4)
  07D32  move.l   #$96b19514, (a4)
  07D38  move.w   #$9701, (a4)
  07D3C  move.w   #$7be0, (a4)
  07D40  move.w   #$83, -(a7)
  07D44  move.w   (a7)+, (a4)
  07D46  move.w   $fdf6.w, (a4)
  07D4A  move.l   #$7be00003, (a4)
  07D50  move.w   $36228.l, -$4(a4)
  07D58  move.w   #$0, $a11100.l
  07D60  move.w   (a7)+, sr
  07D62  move.w   sr, -(a7)
  07D64  ori.w    #$700, sr
  07D68  move.w   #$100, $a11100.l
loc_07D70:
  07D70  btst.b   #$0, $a11100.l
  07D78  bne.b    loc_07D70
  07D7A  lea.l    $c00004.l, a4
  07D80  move.w   $fdf6.w, d4
  07D84  bset.b   #$4, d4
  07D88  move.w   d4, (a4)
  07D8A  move.l   #$940193f0, (a4)
  07D90  move.l   #$96b295e4, (a4)
  07D96  move.w   #$9701, (a4)
  07D9A  move.w   #$7400, (a4)
  07D9E  move.w   #$82, -(a7)
  07DA2  move.w   (a7)+, (a4)
  07DA4  move.w   $fdf6.w, (a4)
  07DA8  move.l   #$74000002, (a4)
  07DAE  move.w   $365c8.l, -$4(a4)
  07DB6  move.w   #$0, $a11100.l
  07DBE  move.w   (a7)+, sr
  07DC0  move.l   #$50000003, $c00004.l
  07DCA  lea.l    $c00000.l, a5
  07DD0  move.w   #$13f, d2
  07DD4  move.w   #$780, d0
loc_07DD8:
  07DD8  move.w   d0, (a5)
  07DDA  dbra     d2, loc_07DD8
  07DDE  lea.l    $a59e.l, a6
  07DE4  move.l   #$50a40003, d5
  07DEA  moveq    #$3, d7
  07DEC  moveq    #$3, d6
  07DEE  jsr      desenha_mapa_de_tiles.l
  07DF4  bsr.w    rotina_01CA6
  07DF8  lea.l    $ef00.w, a2
  07DFC  move.l   $a572(pc), $b0(a2)
  07E02  clr.w    $4c(a2)
  07E06  move.w   #$180, $a(a2)
  07E0C  bsr.w    rotina_07E9C
  07E10  lea.l    $f000.w, a2
  07E14  move.l   $a572(pc), $b0(a2)
  07E1A  clr.w    $4c(a2)
  07E1E  move.w   #$1d0, $a(a2)
  07E24  bsr.w    rotina_07E9C
  07E28  lea.l    $f100.w, a0
  07E2C  move.w   #$2bf, d0
loc_07E30:
  07E30  clr.l    (a0)+
  07E32  dbra     d0, loc_07E30
  07E36  bsr.w    rotina_0DD12
  07E3A  lea.l    $fa40.w, a0
  07E3E  move.w   #$5a0, $a(a0)
  07E44  move.w   #$9c, $c(a0)
  07E4A  clr.w    $e(a0)
  07E4E  move.w   #$ffff, $10(a0)
  07E54  move.w   #$100, $2(a0)
  07E5A  move.w   #$50, $6(a0)
  07E60  sf.b     $1e(a0)
  07E64  move.w   #$7, d5
  07E68  clr.w    d6
  07E6A  move.w   #$1f, d7
  07E6E  lea.l    $a5e0.l, a6
  07E74  bsr.w    paleta_fade_linha
  07E78  move.w   $fd04.w, $fc6a.w
  07E7E  move.w   $fd0e.w, d0
  07E82  add.w    d0, d0
  07E84  move.w   d0, $fc42.w
  07E88  clr.w    $fc44.w
  07E8C  bsr.w    carrega_cena
  07E90  clr.w    $fc06.w
  07E94  move.b   #$8, $fc16.w
  07E9A  rts

rotina_07E9C:
  07E9C  tst.w    $82(a2)
  07EA0  bmi.w    rotina_080B0
  07EA4  move.w   $c(a2), d0
  07EA8  asl.w    #$2, d0
  07EAA  move.w   $7ed6(pc, d0.w), $66(a2)
  07EB0  move.w   $7ed8(pc, d0.w), $68(a2)
  07EB6  move.w   $7eda(pc, d0.w), $6a(a2)
  07EBC  move.w   #$78, $50(a2)
  07EC2  move.w   #$c, $90(a2)
  07EC8  move.w   #$68, $80(a2)
  07ECE  clr.w    $a8(a2)
  07ED2  bra.w    loc_07F9A
  07ED6  dc       0010 0058 0004 0000 000e 0050 0004 0000 000e 0048 0004 0000 000a 0040 0004 0000

rotina_07EF6:
  07EF6  tst.w    $82(a2)
  07EFA  bmi.w    rotina_080B0
  07EFE  clr.l    $5e(a2)
  07F02  move.w   #$1, $e(a2)
  07F08  move.w   #$2, $0(a2)
  07F0E  move.w   $fc42.w, d0
  07F12  lea.l    $80e8(pc), a0
  07F16  lea.l    (a0, d0.w), a0
  07F1A  adda.w   (a0), a0
  07F1C  move.w   $fc44.w, d0
  07F20  move.w   (a0, d0.w), d0
  07F24  beq.b    loc_07F9A
  07F26  subq.w   #$1, d0
  07F28  beq.w    loc_07FAE
  07F2C  subq.w   #$1, d0
  07F2E  beq.b    loc_07F7A
  07F30  subq.w   #$1, d0
  07F32  beq.b    loc_07F5A
  07F34  move.w   #$50, d0
  07F38  move.w   #$b8, d1
  07F3C  move.w   #$87f0, d2
  07F40  cmpa.l   #$ffffef00, a2
  07F46  beq.b    loc_07F58
  07F48  move.w   #$f0, d0
  07F4C  move.w   #$b8, d1
  07F50  addq.w   #$4, d2
  07F52  move.w   #$0, $e(a2)
loc_07F58:
  07F58  bra.b    loc_07FCC
loc_07F5A:
  07F5A  move.w   #$a8, d0
  07F5E  move.w   #$d8, d1
  07F62  move.w   #$87f0, d2
  07F66  cmpa.l   #$ffffef00, a2
  07F6C  beq.b    loc_07F78
  07F6E  move.w   #$98, d0
  07F72  move.w   #$c8, d1
  07F76  addq.w   #$4, d2
loc_07F78:
  07F78  bra.b    loc_07FCC
loc_07F7A:
  07F7A  move.w   #$ffd8, d0
  07F7E  move.w   #$d8, d1
  07F82  move.w   #$87f0, d2
  07F86  cmpa.l   #$ffffef00, a2
  07F8C  beq.b    loc_07F98
  07F8E  move.w   #$ffc8, d0
  07F92  move.w   #$c8, d1
  07F96  addq.w   #$4, d2
loc_07F98:
  07F98  bra.b    loc_07FCC
loc_07F9A:
  07F9A  move.l   #$ff000000, $5e(a2)
  07FA2  move.w   #$23, $e(a2)
  07FA8  move.w   #$32, $0(a2)
loc_07FAE:
  07FAE  move.w   #$48, d0
  07FB2  move.w   #$d8, d1
  07FB6  move.w   #$87f0, d2
  07FBA  cmpa.l   #$ffffef00, a2
  07FC0  beq.b    loc_07FCC
  07FC2  move.w   #$38, d0
  07FC6  move.w   #$c8, d1
  07FCA  addq.w   #$4, d2
loc_07FCC:
  07FCC  cmpi.w   #$4, $fc42.w
  07FD2  bne.b    loc_07FE0
  07FD4  cmpi.w   #$8, $fc44.w
  07FDA  bne.b    loc_07FE0
  07FDC  addi.w   #$40, d0
loc_07FE0:
  07FE0  cmpi.w   #$8, $fc42.w
  07FE6  bne.b    loc_07FF4
  07FE8  cmpi.w   #$6, $fc44.w
  07FEE  bne.b    loc_07FF4
  07FF0  addi.w   #$80, d0
loc_07FF4:
  07FF4  move.w   #$ffff, $10(a2)
  07FFA  clr.l    $5a(a2)
  07FFE  clr.l    $40(a2)
  08002  clr.l    $44(a2)
  08006  move.w   $fc22.w, d3
  0800A  neg.w    d3
  0800C  add.w    d0, d3
  0800E  move.w   d3, $20(a2)
  08012  move.w   d3, $2(a2)
  08016  move.w   $fc26.w, d3
  0801A  add.w    d1, d3
  0801C  move.w   d3, $24(a2)
  08020  add.w    $5e(a2), d3
  08024  move.w   d3, $6(a2)
  08028  move.w   #$ffff, $10(a2)
  0802E  move.b   #$80, $49(a2)
  08034  move.b   #$9c, $1e(a2)
  0803A  sf.b     $48(a2)
  0803E  clr.w    $9c(a2)
  08042  sf.b     $9e(a2)
  08046  sf.b     $9f(a2)
  0804A  clr.w    $ae(a2)
  0804E  clr.l    $86(a2)
  08052  clr.l    $8a(a2)
  08056  sf.b     $4a(a2)
  0805A  sf.b     $a6(a2)
  0805E  st.b     $9a(a2)
  08062  sf.b     $a7(a2)
  08066  sf.b     $32(a2)
  0806A  sf.b     $58(a2)
  0806E  sf.b     $59(a2)
  08072  sf.b     $52(a2)
  08076  clr.l    $2e(a2)
  0807A  clr.l    $2a(a2)
  0807E  cmpi.w   #$2, $fc18.w
  08084  beq.b    loc_0808E
  08086  jsr      rotina_01CC4.l
  0808C  bra.b    loc_08098
loc_0808E:
  0808E  move.l   #$87d187da, d3
  08094  bsr.w    rotina_01CE8
loc_08098:
  08098  st.b     $99(a2)
  0809C  bsr.w    rotina_01B3C
  080A0  moveq    #$1, d0
  080A2  move.l   $74(a2), d1
  080A6  addi.l   #$fa0000, d1
  080AC  bra.w    loc_080BC

rotina_080B0:
  080B0  moveq    #$3, d0
  080B2  move.l   $74(a2), d1
  080B6  subi.l   #$60000, d1
loc_080BC:
  080BC  move.w   sr, -(a7)
  080BE  ori.w    #$700, sr
  080C2  lea.l    $c00000.l, a1
loc_080C8:
  080C8  move.l   d1, $4(a1)
  080CC  move.w   #$10, d7
  080D0  move.w   #$780, d6
loc_080D4:
  080D4  move.w   d6, (a1)
  080D6  dbra     d7, loc_080D4
  080DA  addi.l   #$800000, d1
  080E0  dbra     d0, loc_080C8
  080E4  move.w   (a7)+, sr
  080E6  rts
  080E8  dc       0012 001e 002a 003a 0050 005a 0064 0076 0080 0002 0000 0000 0000 0002 0000 0001
  08108  dc       0002 0000 0000 0000 0001 0002 0000 0002 0002 0001 0001 0001 0000 0002 0000 0000
  08128  dc       0002 0000 0001 0000 0000 0001 0000 0000 0000 0000 0000 0002 0002 0000 0001 0001
  08148  dc       0000 0000 0002 0000 0002 0000 0000 0000 0002 0000 0000 0002 0000 0000 0000 0000
  08168  dc       0000 0000 0002 0001 0003 0000 0000 0000 0004 0004 0004 0004 0004 0004 0004 0004

seta_go:
  08188  tst.w    $fa40.w
  0818C  beq.b    fim_de_cena
  0818E  subq.w   #$1, $fa40.w
  08192  move.w   $fa40.w, d0
  08196  andi.w   #$18, d0
  0819A  beq.b    fim_de_cena
  0819C  bset.b   #$4, $fa5e.w
  081A2  bne.b    loc_081C4
  081A4  move.l   #$439, d0
  081AA  moveq    #$0, d1
  081AC  jmp      som_toca.l
  081B2  dc       015c 0168 0174 0184 019a 01a4 01ae 01c0 01ca
loc_081C4:
  081C4  rts
  081C6  dc       000e 000e 0012 0018 000c 000c 0014 000c 0010
loc_081D8:
  081D8  rts

fim_de_cena:
  081DA  bclr.b   #$4, $fa5e.w
  081E0  tst.b    $fc4a.w
  081E4  beq.b    loc_081D8
  081E6  move.w   $fc42.w, d0
  081EA  lea.l    $81b2(pc, d0.w), a0
  081EE  adda.w   (a0), a0
  081F0  move.w   $fc44.w, d0
  081F4  lea.l    (a0, d0.w), a0
  081F8  adda.w   (a0), a0
  081FA  jsr      (a0)
  081FC  move.w   #$9900, $fc3c.w
  08202  sf.b     $fc3e.w
  08206  bsr.w    rotina_01CA6
  0820A  sf.b     $fc4a.w
  0820E  addq.w   #$2, $fc44.w
  08212  move.w   $fc42.w, d0
  08216  move.w   $fc44.w, d1
  0821A  cmp.w    $81c6(pc, d0.w), d1
  0821E  bne.w    carrega_cena
  08222  clr.w    $fc44.w
  08226  addq.w   #$2, $fc42.w
  0822A  cmpi.w   #$10, $fc42.w
  08230  bne.w    carrega_cena
  08234  lea.l    $ef00.w, a2
  08238  bsr.w    rotina_082A2
  0823C  lea.l    $f000.w, a2
  08240  bsr.w    rotina_082A2
  08244  move.w   $ef00.w, d0
  08248  or.w     $f000.w, d0
  0824C  beq.b    loc_0829A
  0824E  move.w   #$4, d1
  08252  move.w   #$0, d6
  08256  move.w   #$f, d7
  0825A  lea.l    $a5e0.l, a6
  08260  bsr.w    paleta_fade_para_preto
loc_08264:
  08264  move.w   #$0, d1
  08268  jsr      espera_quadros.l
  0826E  lea.l    $f000.w, a1
  08272  lea.l    $ef00.w, a2
  08276  move.w   $fc6e.w, d7
  0827A  bsr.w    laco_do_jogador
  0827E  lea.l    $ef00.w, a1
  08282  lea.l    $f000.w, a2
  08286  move.w   $fc70.w, d7
  0828A  bsr.w    laco_do_jogador
  0828E  move.w   $ef00.w, d0
  08292  or.w     $f000.w, d0
  08296  beq.b    loc_0829A
  08298  bra.b    loc_08264
loc_0829A:
  0829A  move.w   #$1c, $fc00.w
  082A0  rts

rotina_082A2:
  082A2  cmpi.w   #$3c, $0(a2)
  082A8  bne.b    loc_082B6
  082AA  rts
loc_082AC:
  082AC  move.w   #$0, $0(a2)
  082B2  bra.w    rotina_080B0
loc_082B6:
  082B6  cmpi.w   #$32, $0(a2)
  082BC  bhi.b    loc_082AC
  082BE  bsr.w    rotina_0BAA4
  082C2  bcc.b    loc_082AC
  082C4  move.w   #$3c, $0(a2)
  082CA  move.w   #$0, $3a(a2)
  082D0  move.w   #$0, $72(a2)
  082D6  jsr      rotina_01CC4.l
  082DC  lea.l    $c00000.l, a1
  082E2  move.l   $74(a2), d1
  082E6  addi.l   #$fa0000, d1
  082EC  move.l   d1, $4(a1)
  082F0  lea.l    $ba80(pc), a0
  082F4  jsr      rotina_01AFC.l
  082FA  addi.l   #$800000, d1
  08300  move.l   d1, $4(a1)
  08304  lea.l    $ba92(pc), a0
  08308  jmp      rotina_01AFC.l
  0830E  dc       008e 008c 008a 01f2 0086 013a 0664 0080 007e 007c 01e4 0302 0076 0656 0132 01e4
  0832E  dc       01e2 0122 0120 011e 0066 0064 0644 0060 011e 005c 005a 020c 0056 0054 0052 0050
  0834E  dc       004e 00ca 062c 0048 01ba 01b8 0042 0040 0620 003c 00f0 0038 0036 0034 0614 0030
  0836E  dc       002e 00e2 002a 0028 0026 0024 0022 0020 0600 0190 001c 001a 0018 0016 05ec 0184
  0838E  dc       0182 0180 017e 017c 017a 0178 0176
  0839C  rts
  0839E  lea.l    $ef00.w, a2
  083A2  tst.w    $82(a2)
  083A6  bmi.b    loc_083C2
  083A8  bsr.w    rotina_083E8
  083AC  bcs.b    loc_083C2
  083AE  addi.w   #$20, $80(a2)
  083B4  cmpi.w   #$68, $80(a2)
  083BA  bls.b    loc_083C2
  083BC  move.w   #$68, $80(a2)
loc_083C2:
  083C2  lea.l    $100(a2), a2
  083C6  tst.w    $82(a2)
  083CA  bmi.b    loc_083E6
  083CC  bsr.w    rotina_083E8
  083D0  bcs.b    loc_083E6
  083D2  addi.w   #$20, $80(a2)
  083D8  cmpi.w   #$68, $80(a2)
  083DE  bls.b    loc_083E6
  083E0  move.w   #$68, $80(a2)
loc_083E6:
  083E6  rts

rotina_083E8:
  083E8  cmpi.w   #$0, $80(a2)
  083EE  ble.b    loc_083F6
  083F0  andi.b   #$fe, ccr
  083F4  rts
loc_083F6:
  083F6  subq.w   #$1, $82(a2)
  083FA  bmi.w    loc_0840C
  083FE  st.b     $fc4d.w
  08402  bsr.w    rotina_07E9C
  08406  ori.b    #$1, ccr
  0840A  rts
loc_0840C:
  0840C  subq.w   #$1, $a4(a2)
  08410  bsr.w    rotina_0B988
  08414  ori.b    #$1, ccr
  08418  rts
loc_0841A:
  0841A  tst.l    $fc74.w
  0841E  bmi.b    loc_0844A
  08420  move.w   #$0, d1
  08424  jsr      espera_quadros.l
  0842A  clr.w    $fc6e.w
  0842E  clr.w    $fc70.w
  08432  bsr.w    rotina_08790
  08436  move.l   $fc74.w, d0
  0843A  add.l    d0, $fc1e.w
  0843E  beq.b    loc_0841A
  08440  subi.l   #$1000, $fc74.w
  08448  bra.b    loc_0841A
loc_0844A:
  0844A  move.l   #$ffffffff, $fc74.w
  08452  moveq    #$1, d0
  08454  moveq    #$0, d1
  08456  jsr      som_toca.l
  0845C  bsr.w    rotina_084C0
  08460  move.w   #$b4, d0
loc_08464:
  08464  move.w   d0, -(a7)
  08466  move.w   #$0, d1
  0846A  jsr      espera_quadros.l
  08470  lea.l    $fc6e.w, a0
  08474  lea.l    $ef00.w, a2
  08478  bsr.w    rotina_08496
  0847C  lea.l    $fc70.w, a0
  08480  lea.l    $100(a2), a2
  08484  bsr.w    rotina_08496
  08488  bsr.w    rotina_08790
  0848C  move.w   (a7)+, d0
  0848E  dbra     d0, loc_08464
  08492  bra.w    loc_08512

rotina_08496:
  08496  clr.w    (a0)
  08498  tst.w    $82(a2)
  0849C  bpl.b    loc_084A0
  0849E  rts
loc_084A0:
  084A0  bset.b   #$3, (a0)
  084A4  st.b     d7
  084A6  cmpi.w   #$6, $fc42.w
  084AC  bne.w    loc_084BE
  084B0  cmpi.w   #$14, $fc44.w
  084B6  bne.w    loc_084BE
  084BA  bset.b   #$1, (a0)
loc_084BE:
  084BE  rts

rotina_084C0:
  084C0  lea.l    $ef00.w, a2
  084C4  tst.w    $82(a2)
  084C8  bmi.b    loc_084E2
  084CA  bsr.w    rotina_083E8
  084CE  bcs.b    loc_084E2
  084D0  addq.w   #$8, $80(a2)
  084D4  cmpi.w   #$68, $80(a2)
  084DA  bls.b    loc_084E2
  084DC  move.w   #$68, $80(a2)
loc_084E2:
  084E2  lea.l    $100(a2), a2
  084E6  tst.w    $82(a2)
  084EA  bmi.b    loc_08504
  084EC  bsr.w    rotina_083E8
  084F0  bcs.b    loc_08504
  084F2  addq.w   #$8, $80(a2)
  084F6  cmpi.w   #$68, $80(a2)
  084FC  bls.b    loc_08504
  084FE  move.w   #$68, $80(a2)
loc_08504:
  08504  rts
  08506  moveq    #$1, d0
  08508  moveq    #$0, d1
  0850A  jsr      som_toca.l
  08510  bsr.b    rotina_084C0
loc_08512:
  08512  bsr.w    fade_sai
  08516  lea.l    $f100.w, a0
  0851A  move.w   #$2bf, d0
loc_0851E:
  0851E  clr.l    (a0)+
  08520  dbra     d0, loc_0851E
  08524  lea.l    $fa40.w, a0
  08528  move.w   #$5a0, $a(a0)
  0852E  move.w   #$9c, $c(a0)
  08534  clr.w    $e(a0)
  08538  move.w   #$ffff, $10(a0)
  0853E  move.w   #$100, $2(a0)
  08544  move.w   #$50, $6(a0)
  0854A  sf.b     $1e(a0)
  0854E  rts
  08550  bsr.w    rotina_084C0
  08554  move.w   #$78, d0
loc_08558:
  08558  move.w   d0, -(a7)
  0855A  move.w   #$0, d1
  0855E  jsr      espera_quadros.l
  08564  lea.l    $f000.w, a1
  08568  lea.l    $ef00.w, a2
  0856C  clr.w    d7
  0856E  move.w   $2(a2), d0
  08572  andi.w   #$ff0, d0
  08576  cmpi.w   #$780, d0
  0857A  beq.b    loc_08590
  0857C  move.w   $2(a2), d0
  08580  cmpi.w   #$780, d0
  08584  bhi.b    loc_0858C
  08586  bset.b   #$b, d7
  0858A  bra.b    loc_08590
loc_0858C:
  0858C  bset.b   #$a, d7
loc_08590:
  08590  bsr.w    rotina_0B44E
  08594  lea.l    $ef00.w, a1
  08598  lea.l    $f000.w, a2
  0859C  clr.w    d7
  0859E  move.w   $2(a2), d0
  085A2  andi.w   #$ff0, d0
  085A6  cmpi.w   #$7c0, d0
  085AA  beq.b    loc_085C0
  085AC  move.w   $2(a2), d0
  085B0  cmpi.w   #$7c0, d0
  085B4  bhi.b    loc_085BC
  085B6  bset.b   #$b, d7
  085BA  bra.b    loc_085C0
loc_085BC:
  085BC  bset.b   #$a, d7
loc_085C0:
  085C0  bsr.w    rotina_0B44E
  085C4  jsr      laco_dos_objetos.l
  085CA  move.w   (a7)+, d0
  085CC  dbra     d0, loc_08558
  085D0  lea.l    $ef00.w, a0
  085D4  move.w   #$d, d0
loc_085D8:
  085D8  bclr.b   #$3, $1e(a0)
  085DE  lea.l    $100(a0), a0
  085E2  dbra     d0, loc_085D8
loc_085E6:
  085E6  move.w   #$0, d1
  085EA  jsr      espera_quadros.l
  085F0  lea.l    $f000.w, a1
  085F4  lea.l    $ef00.w, a2
  085F8  move.w   $fc6e.w, d7
  085FC  bsr.w    rotina_0B44E
  08600  lea.l    $ef00.w, a1
  08604  lea.l    $f000.w, a2
  08608  move.w   $fc70.w, d7
  0860C  bsr.w    rotina_0B44E
  08610  jsr      laco_dos_objetos.l
  08616  subq.w   #$1, $fc1e.w
  0861A  cmpi.w   #$fff0, $fc1e.w
  08620  bne.b    loc_085E6
  08622  bra.w    loc_08512
  08626  bsr.w    rotina_084C0
  0862A  lea.l    $fa60.w, a0
  0862E  move.w   #$67, d0
loc_08632:
  08632  clr.l    (a0)+
  08634  dbra     d0, loc_08632
  08638  sf.b     $fcfc.w
loc_0863C:
  0863C  move.w   #$0, d1
  08640  jsr      espera_quadros.l
  08646  lea.l    $fc6e.w, a0
  0864A  lea.l    $ef00.w, a2
  0864E  bsr.w    rotina_086EA
  08652  lea.l    $fc70.w, a0
  08656  lea.l    $100(a2), a2
  0865A  bsr.w    rotina_086EA
  0865E  bsr.w    rotina_087A8
  08662  lea.l    $fa60.w, a0
  08666  lea.l    $fca0.w, a1
  0866A  lea.l    $86d0.l, a2
  08670  move.w   #$c, d7
loc_08674:
  08674  tst.w    $0(a0)
  08678  beq.b    loc_086A2
  0867A  move.b   (a1), d0
  0867C  move.b   (a2)+, d2
  0867E  sub.b    d2, (a1)+
  08680  move.b   (a1), d1
  08682  move.b   (a2)+, d2
  08684  add.b    d2, (a1)+
  08686  ext.w    d0
  08688  asr.w    #$1, d0
  0868A  ext.w    d1
  0868C  asr.w    #$1, d0
  0868E  add.w    d0, $2(a0)
  08692  add.w    d1, $6(a0)
  08696  cmpi.w   #$100, $6(a0)
  0869C  bcs.b    loc_086A2
  0869E  clr.w    $0(a0)
loc_086A2:
  086A2  lea.l    $20(a0), a0
  086A6  dbra     d7, loc_08674
  086AA  cmpi.w   #$280, $ef20.w
  086B0  bcs.b    loc_0863C
  086B2  cmpi.w   #$280, $f020.w
  086B8  bcs.b    loc_0863C
  086BA  lea.l    $fa60.w, a0
  086BE  move.w   #$67, d0
loc_086C2:
  086C2  clr.l    (a0)+
  086C4  dbra     d0, loc_086C2
  086C8  sf.b     $fcfd.w
  086CC  bra.w    loc_08512
  086D0  dc       0101 0102 0203 0201 0303 0302 0401 0402 0303 0201 0102 0002 0001

rotina_086EA:
  086EA  clr.w    (a0)
  086EC  tst.w    $82(a2)
  086F0  bpl.b    loc_086FA
  086F2  move.w   #$280, $20(a2)
  086F8  rts
loc_086FA:
  086FA  sf.b     $49(a2)
  086FE  cmpi.w   #$b8, $24(a2)
  08704  beq.b    loc_08712
  08706  bcc.b    loc_0870E
  08708  bset.b   #$1, (a0)
  0870C  bra.b    loc_08712
loc_0870E:
  0870E  bset.b   #$0, (a0)
loc_08712:
  08712  cmpi.w   #$1e0, $20(a2)
  08718  bcc.b    loc_08720
  0871A  bset.b   #$3, (a0)
  0871E  rts
loc_08720:
  08720  tst.b    $fcfc.w
  08724  bne.b    loc_0878A
  08726  st.b     $fcfc.w
  0872A  bset.b   #$6, $1(a0)
  08730  move.w   $fc22.w, $fc1a.w
  08736  lea.l    $fa60.w, a0
  0873A  lea.l    $fca0.w, a1
  0873E  move.w   #$c, d0
loc_08742:
  08742  move.w   #$2, $0(a0)
  08748  move.w   #$e000, $a(a0)
  0874E  move.w   #$64, $c(a0)
  08754  move.w   d0, d1
  08756  andi.w   #$3, d1
  0875A  add.w    d1, d1
  0875C  move.w   d1, $e(a0)
  08760  move.w   #$ffff, $10(a0)
  08766  move.w   #$1f0, $2(a0)
  0876C  move.w   #$40, $6(a0)
  08772  move.w   #$1c00, $1e(a0)
  08778  move.w   #$800, (a1)+
  0877C  lea.l    $20(a0), a0
  08780  dbra     d0, loc_08742
  08784  addq.w   #$1, $20(a2)
  08788  rts
loc_0878A:
  0878A  bset.b   #$3, (a0)
  0878E  rts

rotina_08790:
  08790  clr.l    $fc60.w
  08794  move.w   #$10, $efae.w
  0879A  sf.b     $ef58.w
  0879E  move.w   #$10, $f0ae.w
  087A4  sf.b     $f058.w

rotina_087A8:
  087A8  cmpi.w   #$2, $fc18.w
  087AE  bne.b    loc_087B2
  087B0  rts
loc_087B2:
  087B2  lea.l    $f000.w, a1
  087B6  lea.l    $ef00.w, a2
  087BA  move.w   $fc6e.w, d7
  087BE  bsr.w    rotina_0B44E
  087C2  bsr.w    barra_de_energia_do_jogador
  087C6  lea.l    $ef00.w, a1
  087CA  lea.l    $f000.w, a2
  087CE  move.w   $fc70.w, d7
  087D2  bsr.w    rotina_0B44E
  087D6  bsr.w    barra_de_energia_do_jogador
  087DA  jsr      laco_dos_objetos.l
  087E0  jsr      camera.l
  087E6  cmpi.w   #$2, $fc42.w
  087EC  bne.w    loc_087FC
  087F0  cmpi.w   #$8, $fc44.w
  087F6  bne.w    loc_087FC
  087FA  rts
loc_087FC:
  087FC  cmpi.w   #$6, $fc42.w
  08802  bne.w    rolagem_do_fundo
  08806  cmpi.w   #$12, $fc44.w
  0880C  bne.w    rolagem_do_fundo
  08810  rts

fade_sai:
  08812  st.b     $fc3f.w
  08816  clr.w    $fc30.w
  0881A  move.w   d6, $fc36.w
  0881E  move.w   d7, $fc38.w
  08822  move.l   a6, $fc32.w
loc_08826:
  08826  move.w   #$4, $fc3a.w
loc_0882C:
  0882C  move.w   #$0, d1
  08830  jsr      espera_quadros.l
  08836  subq.w   #$1, $fc3a.w
  0883A  bpl.b    loc_0882C
  0883C  lea.l    $fc68.w, a6
  08840  move.w   #$0, d6
  08844  move.w   #$0, d7
  08848  move.w   $fc30.w, d5
  0884C  bsr.w    paleta_fade_linha
  08850  lea.l    $a5e2(pc), a6
  08854  move.w   #$2, d6
  08858  move.w   #$e, d7
  0885C  move.w   $fc30.w, d5
  08860  bsr.w    paleta_fade_linha
  08864  cmpi.w   #$2, $fc18.w
  0886A  bne.b    loc_0888C
  0886C  move.w   $f00c.w, d0
  08870  add.w    d0, d0
  08872  lea.l    $1090a.l, a6
  08878  movea.l  (a6, d0.w), a6
  0887C  move.w   #$20, d6
  08880  move.w   #$f, d7
  08884  move.w   $fc30.w, d5
  08888  bsr.w    paleta_fade_linha
loc_0888C:
  0888C  lea.l    $983c(pc), a6
  08890  move.w   $fc42.w, d0
  08894  lea.l    (a6, d0.w), a6
  08898  adda.w   (a6), a6
  0889A  move.w   $fc44.w, d0
  0889E  lea.l    (a6, d0.w), a6
  088A2  adda.w   (a6), a6
  088A4  move.w   #$40, d6
  088A8  move.w   #$1f, d7
  088AC  move.w   $fc30.w, d5
  088B0  bsr.w    paleta_fade_linha
  088B4  addq.w   #$1, $fc30.w
  088B8  cmpi.w   #$8, $fc30.w
  088BE  bne.w    loc_08826
  088C2  rts

fade_entra:
  088C4  move.w   #$7, $fc30.w
  088CA  move.w   d6, $fc36.w
  088CE  move.w   d7, $fc38.w
  088D2  move.l   a6, $fc32.w
loc_088D6:
  088D6  move.w   #$4, $fc3a.w
loc_088DC:
  088DC  move.w   #$0, d1
  088E0  jsr      espera_quadros.l
  088E6  subq.w   #$1, $fc3a.w
  088EA  bpl.b    loc_088DC
  088EC  lea.l    $fc68.w, a6
  088F0  move.w   #$0, d6
  088F4  move.w   #$0, d7
  088F8  move.w   $fc30.w, d5
  088FC  bsr.w    paleta_fade_linha
  08900  lea.l    $a5e2(pc), a6
  08904  move.w   #$2, d6
  08908  move.w   #$e, d7
  0890C  move.w   $fc30.w, d5
  08910  bsr.w    paleta_fade_linha
  08914  cmpi.w   #$2, $fc18.w
  0891A  bne.b    loc_0893C
  0891C  move.w   $f00c.w, d0
  08920  add.w    d0, d0
  08922  lea.l    $1090a.l, a6
  08928  movea.l  (a6, d0.w), a6
  0892C  move.w   #$20, d6
  08930  move.w   #$f, d7
  08934  move.w   $fc30.w, d5
  08938  bsr.w    paleta_fade_linha
loc_0893C:
  0893C  lea.l    $983c(pc), a6
  08940  move.w   $fc42.w, d0
  08944  lea.l    (a6, d0.w), a6
  08948  adda.w   (a6), a6
  0894A  move.w   $fc44.w, d0
  0894E  lea.l    (a6, d0.w), a6
  08952  adda.w   (a6), a6
  08954  move.w   #$40, d6
  08958  move.w   #$1f, d7
  0895C  move.w   $fc30.w, d5
  08960  bsr.w    paleta_fade_linha
  08964  bsr.w    camera
  08968  bsr.w    rolagem_do_fundo
  0896C  subq.w   #$1, $fc30.w
  08970  bpl.w    loc_088D6
  08974  rts
  08976  st.b     $fcfe.w
  0897A  sf.b     $fcc9.w
  0897E  lea.l    $ef00.w, a2
  08982  tst.w    $82(a2)
  08986  bmi.b    loc_0898C
  08988  bsr.w    rotina_083E8
loc_0898C:
  0898C  lea.l    $100(a2), a2
  08990  tst.w    $82(a2)
  08994  bmi.b    loc_0899A
  08996  bsr.w    rotina_083E8
loc_0899A:
  0899A  lea.l    $f100.w, a0
  0899E  move.w   #$17f, d0
loc_089A2:
  089A2  clr.l    (a0)+
  089A4  dbra     d0, loc_089A2
  089A8  lea.l    $fa00.w, a0
  089AC  move.w   #$5, d0
loc_089B0:
  089B0  sf.b     $1f(a0)
  089B4  dbra     d0, loc_089B0
  089B8  move.l   #$10b, d0
  089BE  moveq    #$0, d1
  089C0  jsr      som_toca.l
  089C6  st.b     $fc3f.w
  089CA  move.l   #$902e, $fca0.w
  089D2  bsr.w    rotina_08D9A
  089D6  move.w   #$1d, d1
  089DA  jsr      espera_quadros.l
  089E0  move.w   #$a760, $fc12.w
  089E6  lea.l    $a5be.l, a6
  089EC  move.l   #$50a40003, d5
  089F2  moveq    #$3, d7
  089F4  moveq    #$3, d6
  089F6  jsr      desenha_mapa_de_tiles.l
  089FC  jsr      rotina_01CA6.l
  08A02  lea.l    $ef00.w, a2
  08A06  tst.w    $82(a2)
  08A0A  bmi.w    loc_08A1E
  08A0E  jsr      rotina_01CC4.l
  08A14  st.b     $99(a2)
  08A18  jsr      rotina_01B3C.l
loc_08A1E:
  08A1E  lea.l    $100(a2), a2
  08A22  tst.w    $82(a2)
  08A26  bmi.w    loc_08A3A
  08A2A  jsr      rotina_01CC4.l
  08A30  st.b     $99(a2)
  08A34  jsr      rotina_01B3C.l
loc_08A3A:
  08A3A  bsr.w    fade_sai
  08A3E  sf.b     $ef1e.w
  08A42  sf.b     $ef32.w
  08A46  sf.b     $ef49.w
  08A4A  sf.b     $f01e.w
  08A4E  sf.b     $f032.w
  08A52  sf.b     $f049.w
  08A56  move.w   #$0, d1
  08A5A  jsr      espera_quadros.l
  08A60  lea.l    $f100.w, a0
  08A64  move.w   #$23f, d0
loc_08A68:
  08A68  clr.l    (a0)+
  08A6A  dbra     d0, loc_08A68
  08A6E  clr.w    $fc4e.w
  08A72  clr.w    $fc64.w
  08A76  clr.w    $fc1e.w
  08A7A  clr.w    $fc26.w
  08A7E  move.w   #$ff00, $fc1a.w
  08A84  move.w   #$100, $fc22.w
loc_08A8A:
  08A8A  move.w   #$0, d1
  08A8E  jsr      espera_quadros.l
  08A94  lea.l    $fa60.w, a0
  08A98  move.w   #$c, d1
loc_08A9C:
  08A9C  subq.w   #$1, $6(a0)
  08AA0  lea.l    $20(a0), a0
  08AA4  dbra     d1, loc_08A9C
  08AA8  cmpi.w   #$40, -$1a(a0)
  08AAE  bne.b    loc_08A8A
  08AB0  sf.b     $fc40.w
  08AB4  sf.b     $fc41.w
  08AB8  bsr.w    rotina_016E0
  08ABC  bsr.w    rotina_016EC
  08AC0  lea.l    $8f8e(pc), a0
  08AC4  bsr.w    escreve_texto
  08AC8  lea.l    $8faa(pc), a0
  08ACC  bsr.w    escreve_texto
  08AD0  lea.l    $8fc4(pc), a0
  08AD4  bsr.w    escreve_texto
  08AD8  move.w   $fc42.w, d0
  08ADC  andi.w   #$e, d0
  08AE0  add.w    d0, d0
  08AE2  move.l   $8aea(pc, d0.w), $fc94.w
  08AE8  bra.b    loc_08B0A
  08AEA  dc       0050 0000 0100 0000 0150 0000 0200 0000 0250 0000 0300 0000 0350 0000 0400 0000
loc_08B0A:
  08B0A  clr.l    $fc98.w
  08B0E  moveq    #$0, d0
  08B10  move.b   $fc3c.w, d0
  08B14  move.l   d0, d1
  08B16  andi.w   #$f, d0
  08B1A  lsr.w    #$4, d1
  08B1C  andi.w   #$f, d1
  08B20  mulu.w   #$a, d1
  08B24  add.w    d0, d1
  08B26  beq.b    loc_08B48
  08B28  subq.w   #$1, d1
  08B2A  move.w   sr, -(a7)
loc_08B2C:
  08B2C  lea.l    $fc9b.w, a0
  08B30  lea.l    $8ed5(pc), a1
  08B34  move.w   #$4, ccr
  08B38  move.w   #$2, d0
loc_08B3C:
  08B3C  abcd.b   -(a1), -(a0)
  08B3E  dbra     d0, loc_08B3C
  08B42  dbra     d1, loc_08B2C
  08B46  move.w   (a7)+, sr
loc_08B48:
  08B48  move.w   $fc6a.w, d0
  08B4C  andi.w   #$e, d0
  08B50  add.w    d0, d0
  08B52  move.l   $8b5a(pc, d0.w), $fc9c.w
  08B58  bra.b    loc_08B72
  08B5A  dc       0000 0000 0050 0000 0100 0000 0200 0000 0300 0000 0400 0000
loc_08B72:
  08B72  lea.l    $fc94.w, a0
  08B76  move.l   #$46280003, d1
  08B7C  bsr.w    rotina_08F2C
  08B80  lea.l    $fc98.w, a0
  08B84  move.l   #$67280003, d1
  08B8A  bsr.w    rotina_08F2C
  08B8E  lea.l    $fc9c.w, a0
  08B92  move.l   #$48280003, d1
  08B98  bsr.w    rotina_08F2C
  08B9C  move.w   #$1e, $fc3a.w
loc_08BA2:
  08BA2  move.w   #$0, d1
  08BA6  jsr      espera_quadros.l
  08BAC  moveq    #$0, d0
  08BAE  sub.l    $fc1a.w, d0
  08BB2  asr.l    #$3, d0
  08BB4  add.l    d0, $fc1a.w
  08BB8  moveq    #$0, d0
  08BBA  sub.l    $fc22.w, d0
  08BBE  asr.l    #$3, d0
  08BC0  add.l    d0, $fc22.w
  08BC4  subq.w   #$1, $fc3a.w
  08BC8  bne.b    loc_08BA2
  08BCA  clr.w    $fc1a.w
  08BCE  clr.w    $fc22.w
  08BD2  lea.l    $fc94.w, a0
  08BD6  lea.l    $fc88.w, a1
  08BDA  move.l   (a0)+, (a1)+
  08BDC  move.l   (a0)+, (a1)+
  08BDE  move.l   (a0), (a1)
loc_08BE0:
  08BE0  lea.l    $fc88.w, a0
  08BE4  move.l   #$46280003, d1
  08BEA  bsr.w    rotina_08F2C
  08BEE  move.w   #$0, d1
  08BF2  jsr      espera_quadros.l
  08BF8  lea.l    $fc8b.w, a0
  08BFC  bsr.w    rotina_08ED6
  08C00  bcs.b    loc_08BE0
  08C02  lea.l    $ef00.w, a2
  08C06  tst.w    $82(a2)
  08C0A  bmi.w    loc_08C1E
  08C0E  lea.l    $fc97.w, a1
  08C12  bsr.w    soma_pontos_bcd
  08C16  st.b     $99(a2)
  08C1A  bsr.w    rotina_01B3C
loc_08C1E:
  08C1E  lea.l    $100(a2), a2
  08C22  tst.w    $82(a2)
  08C26  bmi.w    loc_08C3A
  08C2A  lea.l    $fc97.w, a1
  08C2E  bsr.w    soma_pontos_bcd
  08C32  st.b     $99(a2)
  08C36  bsr.w    rotina_01B3C
loc_08C3A:
  08C3A  lea.l    $fc8c.w, a0
  08C3E  move.l   #$67280003, d1
  08C44  bsr.w    rotina_08F2C
  08C48  move.w   #$0, d1
  08C4C  jsr      espera_quadros.l
  08C52  lea.l    $fc8f.w, a0
  08C56  bsr.w    rotina_08ED6
  08C5A  bcs.b    loc_08C3A
  08C5C  lea.l    $ef00.w, a2
  08C60  tst.w    $82(a2)
  08C64  bmi.w    loc_08C78
  08C68  lea.l    $fc9b.w, a1
  08C6C  bsr.w    soma_pontos_bcd
  08C70  st.b     $99(a2)
  08C74  bsr.w    rotina_01B3C
loc_08C78:
  08C78  lea.l    $100(a2), a2
  08C7C  tst.w    $82(a2)
  08C80  bmi.w    loc_08C94
  08C84  lea.l    $fc9b.w, a1
  08C88  bsr.w    soma_pontos_bcd
  08C8C  st.b     $99(a2)
  08C90  bsr.w    rotina_01B3C
loc_08C94:
  08C94  lea.l    $fc90.w, a0
  08C98  move.l   #$48280003, d1
  08C9E  bsr.w    rotina_08F2C
  08CA2  move.w   #$0, d1
  08CA6  jsr      espera_quadros.l
  08CAC  lea.l    $fc93.w, a0
  08CB0  bsr.w    rotina_08ED6
  08CB4  bcs.b    loc_08C94
  08CB6  lea.l    $ef00.w, a2
  08CBA  tst.w    $82(a2)
  08CBE  bmi.w    loc_08CD2
  08CC2  lea.l    $fc9f.w, a1
  08CC6  bsr.w    soma_pontos_bcd
  08CCA  st.b     $99(a2)
  08CCE  bsr.w    rotina_01B3C
loc_08CD2:
  08CD2  lea.l    $100(a2), a2
  08CD6  tst.w    $82(a2)
  08CDA  bmi.w    loc_08CEE
  08CDE  lea.l    $fc9f.w, a1
  08CE2  bsr.w    soma_pontos_bcd
  08CE6  st.b     $99(a2)
  08CEA  bsr.w    rotina_01B3C
loc_08CEE:
  08CEE  move.w   #$b3, d1
  08CF2  jsr      espera_quadros.l
  08CF8  lea.l    $fa60.w, a0
  08CFC  move.w   #$67, d0
loc_08D00:
  08D00  clr.l    (a0)+
  08D02  dbra     d0, loc_08D00
  08D06  sf.b     $fcfd.w
  08D0A  lea.l    $a5e0(pc), a6
  08D0E  move.w   #$20, d6
  08D12  move.w   #$f, d7
  08D16  move.w   #$4, d1
  08D1A  bsr.w    paleta_fade_do_preto
  08D1E  bclr.b   #$4, $ef1e.w
  08D24  bclr.b   #$4, $f01e.w
  08D2A  move.w   #$68, $ef80.w
  08D30  clr.w    $efa8.w
  08D34  move.w   #$68, $f080.w
  08D3A  clr.w    $f0a8.w
  08D3E  move.w   #$8760, $fc12.w
  08D44  lea.l    $a59e.l, a6
  08D4A  move.l   #$50a40003, d5
  08D50  moveq    #$3, d7
  08D52  moveq    #$3, d6
  08D54  jsr      desenha_mapa_de_tiles.l
  08D5A  jsr      rotina_01CA6.l
  08D60  lea.l    $ef00.w, a2
  08D64  tst.w    $82(a2)
  08D68  bmi.w    loc_08D7C
  08D6C  jsr      rotina_01CC4.l
  08D72  st.b     $99(a2)
  08D76  jsr      rotina_01B3C.l
loc_08D7C:
  08D7C  lea.l    $100(a2), a2
  08D80  tst.w    $82(a2)
  08D84  bmi.w    loc_08D98
  08D88  jsr      rotina_01CC4.l
  08D8E  st.b     $99(a2)
  08D92  jsr      rotina_01B3C.l
loc_08D98:
  08D98  rts

rotina_08D9A:
  08D9A  move.w   #$0, d1
  08D9E  jsr      espera_quadros.l
  08DA4  btst.b   #$0, $fc54.w
  08DAA  bne.b    rotina_08D9A
  08DAC  lea.l    $341e0.l, a0
  08DB2  lea.l    $a900.w, a1
  08DB6  bsr.w    descomprime_tiles
  08DBA  move.w   #$0, d1
  08DBE  jsr      espera_quadros.l
  08DC4  move.l   #$7ec00001, $fc56.w
  08DCC  move.l   #$940f9300, $fc5a.w
  08DD4  bset.b   #$0, $fc54.w
  08DDA  move.w   #$0, d1
  08DDE  jsr      espera_quadros.l
  08DE4  clr.w    d5
  08DE6  move.w   #$20, d6
  08DEA  move.w   #$f, d7
  08DEE  lea.l    $a5e0.l, a6
  08DF4  bsr.w    paleta_fade_linha
  08DF8  lea.l    $fa60.w, a0
  08DFC  movea.l  $fca0.w, a1
  08E00  move.w   #$c, d0
loc_08E04:
  08E04  move.w   $fc5e.w, d1
  08E08  eori.w   #$8000, d1
  08E0C  ori.w    #$23f6, d1
  08E10  move.w   d1, $a(a0)
  08E14  move.w   #$9e, $c(a0)
  08E1A  move.w   (a1)+, $e(a0)
  08E1E  move.w   #$ffff, $10(a0)
  08E24  move.w   (a1)+, $2(a0)
  08E28  move.w   (a1)+, $6(a0)
  08E2C  move.b   #$10, $1e(a0)
  08E32  move.w   #$2, $0(a0)
  08E38  lea.l    $20(a0), a0
  08E3C  dbra     d0, loc_08E04
  08E40  lea.l    $fb20.w, a0
  08E44  move.w   $fc42.w, d0
  08E48  addi.w   #$22, d0
  08E4C  move.w   d0, $e(a0)
  08E50  move.w   #$1e, $fc3a.w
loc_08E56:
  08E56  move.w   #$0, d1
  08E5A  jsr      espera_quadros.l
  08E60  lea.l    $fa60.w, a0
  08E64  move.w   #$c, d1
  08E68  move.l   #$380000, d2
loc_08E6E:
  08E6E  move.l   #$500000, d0
  08E74  sub.l    $6(a0), d0
  08E78  asr.l    #$3, d0
  08E7A  bne.b    loc_08E82
  08E7C  move.l   #$10000, d0
loc_08E82:
  08E82  add.l    d0, $6(a0)
  08E86  move.l   d2, d0
  08E88  sub.l    $2(a0), d0
  08E8C  asr.l    #$3, d0
  08E8E  bne.b    loc_08E96
  08E90  move.l   #$10000, d0
loc_08E96:
  08E96  add.l    d0, $2(a0)
  08E9A  addi.l   #$100000, d2
  08EA0  lea.l    $20(a0), a0
  08EA4  dbra     d1, loc_08E6E
  08EA8  subq.w   #$1, $fc3a.w
  08EAC  bne.b    loc_08E56
  08EAE  lea.l    $fa60.w, a0
  08EB2  move.w   #$c, d1
  08EB6  move.w   #$38, d2
loc_08EBA:
  08EBA  move.w   #$50, $6(a0)
  08EC0  move.w   d2, $2(a0)
  08EC4  addi.w   #$10, d2
  08EC8  lea.l    $20(a0), a0
  08ECC  dbra     d1, loc_08EBA
  08ED0  rts
  08ED2  dc       0001 0000

rotina_08ED6:
  08ED6  move.b   $fc09.w, d0
  08EDA  or.b     $fc0b.w, d0
  08EDE  andi.b   #$f0, d0
  08EE2  beq.b    loc_08EEE
  08EE4  clr.l    -$3(a0)
  08EE8  ori.b    #$1, ccr
  08EEC  rts
loc_08EEE:
  08EEE  tst.l    -$3(a0)
  08EF2  bne.b    loc_08EFA
  08EF4  andi.b   #$fe, ccr
  08EF8  rts
loc_08EFA:
  08EFA  lea.l    $8ed5(pc), a1
  08EFE  move.w   sr, -(a7)
  08F00  move.w   #$4, ccr
  08F04  move.w   #$2, d0
  08F08  sbcd     -(a1), -(a0), #$51c8
  08F0C  dc       fffc
  08F0E  move.w   (a7)+, sr
  08F10  btst.b   #$0, $fc11.w
  08F16  beq.b    loc_08F26
  08F18  move.l   #$445, d0
  08F1E  moveq    #$0, d1
  08F20  jsr      som_toca.l
loc_08F26:
  08F26  ori.b    #$1, ccr
  08F2A  rts

rotina_08F2C:
  08F2C  lea.l    $c00000.l, a1
  08F32  move.l   d1, $4(a1)

rotina_08F36:
  08F36  move.w   #$2, d1
loc_08F3A:
  08F3A  clr.w    d0
  08F3C  move.b   (a0), d0
  08F3E  lsr.b    #$4, d0
  08F40  bne.b    loc_08F6E
  08F42  move.b   #$20, d0
  08F46  add.w    $fc12.w, d0
  08F4A  move.w   d0, (a1)
  08F4C  move.b   (a0)+, d0
  08F4E  andi.w   #$f, d0
  08F52  bne.b    loc_08F7E
  08F54  tst.w    d1
  08F56  beq.b    loc_08F7E
  08F58  move.b   #$20, d0
  08F5C  add.w    $fc12.w, d0
  08F60  move.w   d0, (a1)
  08F62  dbra     d1, loc_08F3A
  08F66  rts
loc_08F68:
  08F68  clr.w    d0
  08F6A  move.b   (a0), d0
  08F6C  lsr.b    #$4, d0
loc_08F6E:
  08F6E  addi.b   #$30, d0
  08F72  add.w    $fc12.w, d0
  08F76  move.w   d0, (a1)
  08F78  move.b   (a0)+, d0
  08F7A  andi.w   #$f, d0
loc_08F7E:
  08F7E  addi.b   #$30, d0
  08F82  add.w    $fc12.w, d0
  08F86  move.w   d0, (a1)
  08F88  dbra     d1, loc_08F68
  08F8C  rts
  08F8E  dc       4610 0003 434c 4541 5220 424f 4e55 5320 3030 3030 3030 2050 5453 0000 6712 0003
  08FAE  dc       5449 4d45 2042 4f4e 5553 2030 3030 3030 3020 5054 5300 4810 0003 4c45 5645 4c20
  08FCE  dc       424f 4e55 5320 3030 3030 3030 2050 5453 0000 0066 0180 0050 0068 0180 0050 0042
  08FEE  dc       0180 0050 004e 0180 0050 004a 0180 0050 0000 0000 0000 003e 00a0 0000 0000 0000
  0900E  dc       0000 0066 ffb0 0050 0068 ffb0 0050 0042 ffb0 0050 0064 ffb0 0050 0068 ffb0 0050
  0902E  dc       0066 ffd0 0080 0068 ffe0 0040 0042 fff0 00e0 004e 0060 0000 004a 0080 00e0 0000
  0904E  dc       0000 0000 003e 00a0 0000 0000 0000 0000 0046 00c0 00e0 0058 00e0 0000 004a 0140
  0906E  dc       00e0 0042 0150 0040 0064 0160 0080

letras_voando:
  0907C  bset.b   #$6, $fdf7.w
  09082  move.w   $fdf6.w, $c00004.l
  0908A  sf.b     $fc3f.w
  0908E  move.l   #$8fe0, $fca0.w
  09096  bsr.w    rotina_08D9A
  0909A  move.w   #$3b, d1
  0909E  jsr      espera_quadros.l
  090A4  move.w   #$1e, $fc3a.w
loc_090AA:
  090AA  move.w   #$0, d1
  090AE  jsr      espera_quadros.l
  090B4  lea.l    $fa60.w, a0
  090B8  lea.l    $8fe0(pc), a1
  090BC  move.w   #$c, d1
  090C0  moveq    #$0, d2
loc_090C2:
  090C2  moveq    #$0, d0
  090C4  move.w   $4(a1, d2.w), d0
  090C8  swap     d0
  090CA  sub.l    $6(a0), d0
  090CE  asr.l    #$3, d0
  090D0  bne.b    loc_090D8
  090D2  move.l   #$10000, d0
loc_090D8:
  090D8  add.l    d0, $6(a0)
  090DC  moveq    #$0, d0
  090DE  move.w   $2(a1, d2.w), d0
  090E2  swap     d0
  090E4  sub.l    $2(a0), d0
  090E8  asr.l    #$3, d0
  090EA  bne.b    loc_090F2
  090EC  move.l   #$10000, d0
loc_090F2:
  090F2  add.l    d0, $2(a0)
  090F6  addq.w   #$6, a1
  090F8  lea.l    $20(a0), a0
  090FC  dbra     d1, loc_090C2
  09100  subq.w   #$1, $fc3a.w
  09104  bne.b    loc_090AA
  09106  st.b     $fc3f.w
  0910A  rts
