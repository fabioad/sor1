; Historia 6: fuga da base (final)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x046020-0x0460B6 =====
loc_46020:
  46020  move.w   #$0, $fa00.w
  46026  move.w   #$e280, d0
  4602A  lea.l    $ff1000.l, a1
  46030  moveq    #$0, d2
  46032  move.w   #$0, d2
  46036  swap     d2
  46038  move.w   #$27, d2
  4603C  moveq    #$11, d3
  4603E  jsr      mapa_da_ram_para_vram.l
  46044  move.w   #$c632, d0
  46048  movea.l  #$269f66, a1
  4604E  adda.w   $269f66.l, a1
  46054  moveq    #$0, d2
  46056  move.w   #$2002, d2
  4605A  swap     d2
  4605C  move.w   #$2, d2
  46060  moveq    #$0, d3
  46062  jsr      mapa_da_ram_para_vram.l
  46068  move.w   #$1, d0
  4606C  jsr      endereco_vram.l
  46072  moveq    #$ff, d1
  46074  lea.l    $c00000.l, a1
  4607A  jsr      preenche_vdp.l
  46080  move.w   #$e000, d0
  46084  jsr      rotina_32210.l
  4608A  move.l   #$e001e001, d1
  46090  lea.l    $c00000.l, a1
  46096  jsr      rotina_020CE.l
  4609C  jsr      rotina_020CE.l
  460A2  jsr      rotina_020CE.l
  460A8  jsr      rotina_020CE.l
  460AE  jsr      rotina_020CE.l
  460B4  rts

; ===== 0x046B72-0x046DD0 =====
loc_46B72:
  46B72  cmpi.w   #$1c4, $ff8852.l
  46B7A  beq.w    loc_46D6A
  46B7E  cmpi.w   #$40, $ff8852.l
  46B86  beq.w    loc_46BD6
  46B8A  cmpi.w   #$43, $ff8852.l
  46B92  beq.w    loc_46C12
  46B96  cmpi.w   #$46, $ff8852.l
  46B9E  beq.w    loc_46C3A
  46BA2  cmpi.w   #$4d, $ff8852.l
  46BAA  beq.w    loc_46C7E
  46BAE  cmpi.w   #$50, $ff8852.l
  46BB6  beq.w    loc_46CC2
  46BBA  cmpi.w   #$b4, $ff8852.l
  46BC2  beq.w    loc_46D5C
  46BC6  cmpi.w   #$50, $ff8852.l
  46BCE  bgt.w    loc_46D64
  46BD2  bra.w    loc_46D68
loc_46BD6:
  46BD6  move.l   d0, -(a7)
  46BD8  move.b   #$1f, $f52b.w
  46BDE  move.w   #$11f, d0
  46BE2  jsr      som_toca.l
  46BE8  move.l   (a7)+, d0
  46BEA  move.w   #$c430, d0
  46BEE  movea.l  #$269f66, a1
  46BF4  adda.w   $269f68.l, a1
  46BFA  moveq    #$0, d2
  46BFC  move.w   #$5, d2
  46C00  swap     d2
  46C02  move.w   #$4, d2
  46C06  moveq    #$5, d3
  46C08  jsr      mapa_da_ram_para_vram.l
  46C0E  bra.w    loc_46D68
loc_46C12:
  46C12  move.w   #$c32a, d0
  46C16  movea.l  #$269f66, a1
  46C1C  adda.w   $269f6a.l, a1
  46C22  moveq    #$0, d2
  46C24  move.w   #$5, d2
  46C28  swap     d2
  46C2A  move.w   #$8, d2
  46C2E  moveq    #$7, d3
  46C30  jsr      mapa_da_ram_para_vram.l
  46C36  bra.w    loc_46D68
loc_46C3A:
  46C3A  move.w   #$c2aa, d0
  46C3E  movea.l  #$269f66, a1
  46C44  adda.w   $269f6c.l, a1
  46C4A  moveq    #$0, d2
  46C4C  move.w   #$5, d2
  46C50  swap     d2
  46C52  move.w   #$a, d2
  46C56  moveq    #$8, d3
  46C58  jsr      mapa_da_ram_para_vram.l
  46C5E  movea.l  #$269f66, a1
  46C64  adda.w   $269f80.l, a1
  46C6A  lea.l    $fa20.w, a2
  46C6E  jsr      rotina_02130.l
  46C74  move.b   #$1, $f500.w
  46C7A  bra.w    loc_46D68
loc_46C7E:
  46C7E  move.w   #$c2a4, d0
  46C82  movea.l  #$269f66, a1
  46C88  adda.w   $269f6e.l, a1
  46C8E  moveq    #$0, d2
  46C90  move.w   #$5, d2
  46C94  swap     d2
  46C96  move.w   #$e, d2
  46C9A  moveq    #$8, d3
  46C9C  jsr      mapa_da_ram_para_vram.l
  46CA2  movea.l  #$269f66, a1
  46CA8  adda.w   $269f82.l, a1
  46CAE  lea.l    $fa20.w, a2
  46CB2  jsr      rotina_02130.l
  46CB8  move.b   #$1, $f500.w
  46CBE  bra.w    loc_46D68
loc_46CC2:
  46CC2  moveq    #$4, d1
  46CC4  jsr      rotina_32748.l
  46CCA  moveq    #$3b, d7
loc_46CCC:
  46CCC  movem.l  d7, -(a7)
  46CD0  jsr      espera_vblank.l
  46CD6  movem.l  (a7)+, d1
  46CDA  dbra     d7, loc_46CCC
  46CDE  move.w   #$c2a4, d0
  46CE2  moveq    #$0, d4
  46CE4  moveq    #$e, d2
  46CE6  moveq    #$8, d3
  46CE8  jsr      rotina_321D6.l
  46CEE  lea.l    $269f66.l, a1
  46CF4  adda.w   $269f7e.l, a1
  46CFA  lea.l    $fa00.w, a2
  46CFE  jsr      copia_128_bytes.l
  46D04  move.b   #$1, $f500.w
  46D0A  movea.l  #$269f66, a1
  46D10  adda.w   $269f7c.l, a1
  46D16  lea.l    $fa00.w, a2
  46D1A  jsr      copia_96_bytes.l
  46D20  move.w   #$c2aa, d0
  46D24  movea.l  #$269f66, a1
  46D2A  adda.w   $269f70.l, a1
  46D30  moveq    #$0, d2
  46D32  move.w   #$5, d2
  46D36  swap     d2
  46D38  move.w   #$6, d2
  46D3C  moveq    #$7, d3
  46D3E  jsr      mapa_da_ram_para_vram.l
  46D44  moveq    #$1, d1
  46D46  jsr      clarao_entra.l
  46D4C  move.l   #$f60037a, d0
  46D52  jsr      som_poe_na_fila.l
  46D58  bra.w    loc_46D68
loc_46D5C:
  46D5C  lea.l    $eb80.w, a1
  46D60  jsr      rotina_47568(pc)
loc_46D64:
  46D64  jsr      rotina_4760C(pc)
loc_46D68:
  46D68  rts
loc_46D6A:
  46D6A  moveq    #$1, d0
  46D6C  jsr      som_toca.l
  46D72  clr.l    $ff88cc.l
  46D78  clr.l    $ff88d0.l
  46D7E  moveq    #$1, d1
  46D80  jsr      fade_sai_velocidade.l
  46D86  movem.l  d0-d1, -(a7)
  46D8A  moveq    #$0, d1
  46D8C  lea.l    $f790.w, a1
  46D90  jsr      rotina_020BC.l
  46D96  moveq    #$9, d7
loc_46D98:
  46D98  jsr      espera_vblank.l
  46D9E  dbra     d7, loc_46D98
  46DA2  moveq    #$0, d0
  46DA4  jsr      som_toca.l
  46DAA  jsr      espera_vblank.l
  46DB0  movem.l  (a7)+, d0-d1
  46DB4  clr.w    $fb06.w
  46DB8  tst.b    $ff88f2.l
  46DBE  beq.b    loc_46DC8
  46DC0  move.w   #$3c, $fb00.w
  46DC6  rts
loc_46DC8:
  46DC8  move.w   #$3e, $fb00.w
  46DCE  rts
