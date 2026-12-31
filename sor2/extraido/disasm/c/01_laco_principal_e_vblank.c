/* Laco principal, tabela de modos, VBlank e envio de sprites, paletas e DMA
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/01_laco_principal_e_vblank.asm */

/* 0x0046A laco_principal */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void laco_principal(void)

{
  ushort uVar1;
  
  do {
    uVar1 = _modo_pedido;
    if (_modo_pedido != 0xffff) {
      _modo_pedido = 0xffff;
      _modo_atual = uVar1;
    }
    (**(code **)(&tabela_modos + (short)(_modo_atual & 0x7c)))();
  } while( true );
}

/* 0x00496 rotina_00496 */
void rotina_00496(void)

{
  return;
}

/* 0x00498 rotina_00498 */
void rotina_00498(void)

{
  return;
}

/* 0x0049A vblank */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 vblank(void)

{
  byte bVar1;
  undefined4 in_D0;
  short sVar2;
  undefined4 in_D1;
  undefined2 *puVar3;
  
  if (DAT_fffffc4b == '\0') {
    DAT_fffffc4b = -1;
    le_controles();
    if ((DAT_ffffef1e & 0x20) != 0) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      Ram00c00004 = _DAT_fffffdf6 | 0x10;
      Ram00c00004 = uRamffffefb4;
      Ram00c00004 = *puRamffffef3c;
      Ram00c00004 = *(undefined2 *)(puRamffffef3c + 1);
      Ram00c00004 = 0x7000;
      Ram00c00004 = 0x80;
      Ram00c00004 = _DAT_fffffdf6;
      Ram00c00004 = 0x70000000;
      Ram00c00000 = *(undefined2 *)
                     ((uint)CONCAT21(CONCAT11(*(undefined1 *)((int)puRamffffef3c + 5),
                                              *(undefined1 *)((int)puRamffffef3c + 3)),
                                     *(undefined1 *)((int)puRamffffef3c + 1)) * 2);
      Ram00a11100 = 0;
      DAT_ffffef1e = DAT_ffffef1e & 0xdf;
    }
    bVar1 = avisos_vblank & 2;
    avisos_vblank = avisos_vblank & 0xfd;
    if ((bVar1 != 0) && ((short)_modo_atual < 0)) {
      (**(code **)(&tabela_vblank + (short)(_modo_atual & 0x7c)))();
    }
    dma_da_paleta();
    if ((DAT_fffff01e & 0x20) != 0) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      Ram00c00004 = _DAT_fffffdf6 | 0x10;
      Ram00c00004 = uRamfffff0b4;
      Ram00c00004 = *puRamfffff03c;
      Ram00c00004 = *(undefined2 *)(puRamfffff03c + 1);
      Ram00c00004 = 0x7a00;
      Ram00c00004 = 0x80;
      Ram00c00004 = _DAT_fffffdf6;
      Ram00c00004 = 0x7a000000;
      Ram00c00000 = *(undefined2 *)
                     ((uint)CONCAT21(CONCAT11(*(undefined1 *)((int)puRamfffff03c + 5),
                                              *(undefined1 *)((int)puRamfffff03c + 3)),
                                     *(undefined1 *)((int)puRamfffff03c + 1)) * 2);
      Ram00a11100 = 0;
      DAT_fffff01e = DAT_fffff01e & 0xdf;
    }
    if ((bRamfffff11e & 0x20) != 0) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      Ram00c00004 = _DAT_fffffdf6 | 0x10;
      Ram00c00004 = uRamfffff1b4;
      Ram00c00004 = *puRamfffff13c;
      Ram00c00004 = *(undefined2 *)(puRamfffff13c + 1);
      Ram00c00004 = 0x6a00;
      Ram00c00004 = 0x82;
      Ram00c00004 = _DAT_fffffdf6;
      Ram00c00004 = 0x6a000002;
      Ram00c00000 = *(undefined2 *)
                     ((uint)CONCAT21(CONCAT11(*(undefined1 *)((int)puRamfffff13c + 5),
                                              *(undefined1 *)((int)puRamfffff13c + 3)),
                                     *(undefined1 *)((int)puRamfffff13c + 1)) * 2);
      Ram00a11100 = 0;
      bRamfffff11e = bRamfffff11e & 0xdf;
    }
    if ((avisos_vblank & 1) != 0) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      Ram00c00004 = _DAT_fffffdf6 | 0x10;
      Ram00c00004 = 0x94019340;
      Ram00c00004 = 0x96f69540;
      Ram00c00004 = 0x977f;
      Ram00c00004 = 0x5400;
      Ram00c00004 = 0x83;
      Ram00c00004 = _DAT_fffffdf6;
      Ram00c00004 = 0x54000003;
      Ram00c00000 = _buf_sprites;
      Ram00a11100 = 0;
      avisos_vblank = avisos_vblank & 0xfe;
      _buf_sprites = 0;
    }
    if ((DAT_fffffc54 & 1) != 0) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      Ram00c00004 = _DAT_fffffdf6 | 0x10;
      Ram00c00004 = _DAT_fffffc5a;
      Ram00c00004 = 0x96d49580;
      Ram00c00004 = 0x977f;
      Ram00c00004 = (short)(_DAT_fffffc56 >> 0x10);
      Ram00c00004 = (ushort)_DAT_fffffc56 | 0x80;
      Ram00c00004 = _DAT_fffffdf6;
      Ram00c00004 = _DAT_fffffc56 & 0xffff0000 | _DAT_fffffc56 & 0xffff | 0x80;
      Ram00c00000 = _DAT_ffffa900;
      Ram00a11100 = 0;
      DAT_fffffc54 = DAT_fffffc54 & 0xfe;
    }
    if ((DAT_ffffef1e & 0x40) != 0) {
      Ram00c00004 = 0x7f000003;
      sVar2 = 0x3f;
      puVar3 = puRamffffefa0;
      do {
        Ram00c00000 = *puVar3;
        sVar2 = sVar2 + -1;
        puVar3 = puVar3 + 1;
      } while (sVar2 != -1);
      DAT_ffffef1e = DAT_ffffef1e & 0xbf;
    }
    if ((DAT_fffff01e & 0x40) != 0) {
      Ram00c00004 = 0x7f800003;
      sVar2 = 0x3f;
      puVar3 = puRamfffff0a0;
      do {
        Ram00c00000 = *puVar3;
        sVar2 = sVar2 + -1;
        puVar3 = puVar3 + 1;
      } while (sVar2 != -1);
      DAT_fffff01e = DAT_fffff01e & 0xbf;
    }
    contador_quadros = contador_quadros + '\x01';
  }
  som_quadro_a();
  som_quadro_b();
  bVar1 = DAT_00a10001;
  if (((bVar1 & 0x40) != 0) && (DAT_fffffcff = DAT_fffffcff + 1, 4 < DAT_fffffcff)) {
    som_quadro_a();
    som_quadro_b();
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x007C8 controles_do_jogo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte controles_do_jogo(void)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte *extraout_A0;
  
  bVar2 = controles_da_demonstracao();
  _DAT_fffffc6e = _p1_segurado;
  _DAT_fffffc70 = _p2_segurado;
  if (jogo_parado != '\0') {
    return bVar2;
  }
  rotina_00800();
  uVar1 = _p2_segurado;
  bVar3 = p2_apertado;
  bVar2 = *extraout_A0;
  *extraout_A0 = bVar2 - 1;
  if ((short)((ushort)(byte)(bVar2 - 1) << 8) < 0) {
    *extraout_A0 = 0;
  }
  if ((uVar1 & 0x40) != 0) {
    *extraout_A0 = 0x14;
  }
  if (*extraout_A0 == 0) {
    _DAT_fffffc70 = _DAT_fffffc70 & 0xffbf;
  }
  else {
    _DAT_fffffc70 = _DAT_fffffc70 | 0x4040;
  }
  if (_DAT_fffff0ae < 1) {
    bRamfffff048 = bRamfffff048 & 0xef;
  }
  else {
    _DAT_fffff0ae = _DAT_fffff0ae + -1;
  }
  if ((uVar1 & 0xc) != 0) {
    if (_DAT_fffff0ae != 0) {
      bRamfffff048 = bRamfffff048 | 0x10;
      bRamfffff052 = bVar3;
    }
    _DAT_fffff0ae = 0x10;
  }
  if ((_DAT_fffffc70 & 0x1000) == 0) {
    if (0x3b < DAT_fffff058) {
      uRamfffff059 = 0xff;
      DAT_fffff058 = 0;
      extraout_A0[2] = 0x14;
      bRamfffff052 = DAT_fffffc70;
      return bVar3;
    }
    bVar2 = extraout_A0[2] - 1;
    extraout_A0[2] = bVar2;
    if ((short)((ushort)bVar2 << 8) < 0) {
      uRamfffff059 = 0;
    }
  }
  else {
    bVar3 = DAT_fffffc70_1 & 0x60;
    if ((_DAT_fffffc70 & 0x60) == 0) {
      if (DAT_fffff058 < 0x3c) {
        DAT_fffff058 = DAT_fffff058 + 1;
      }
      uRamfffff059 = 0;
      return bVar3;
    }
  }
  DAT_fffff058 = 0;
  return bVar3;
}

/* 0x00800 rotina_00800 */
ulonglong rotina_00800(void)

{
  byte bVar1;
  uint uVar2;
  uint in_D0;
  uint uVar3;
  byte *in_A0;
  byte *in_A1;
  int unaff_A2;
  
  bVar1 = *in_A0;
  *in_A0 = bVar1 - 1;
  if ((short)((ushort)(byte)(bVar1 - 1) << 8) < 0) {
    *in_A0 = 0;
  }
  if ((in_D0 & 0x40) != 0) {
    *in_A0 = 0x14;
  }
  if (*in_A0 == 0) {
    in_A1[1] = in_A1[1] & 0xbf;
  }
  else {
    *in_A1 = *in_A1 | 0x40;
    in_A1[1] = in_A1[1] | 0x40;
  }
  if (*(short *)(unaff_A2 + 0xae) < 1) {
    *(byte *)(unaff_A2 + 0x48) = *(byte *)(unaff_A2 + 0x48) & 0xef;
  }
  else {
    *(short *)(unaff_A2 + 0xae) = *(short *)(unaff_A2 + 0xae) + -1;
  }
  uVar3 = (uint)((byte)in_D0 & 0xc);
  if ((in_D0 & 0xc) != 0) {
    if (*(short *)(unaff_A2 + 0xae) != 0) {
      *(byte *)(unaff_A2 + 0x48) = *(byte *)(unaff_A2 + 0x48) | 0x10;
      *(byte *)(unaff_A2 + 0x52) = (byte)in_D0;
    }
    *(undefined2 *)(unaff_A2 + 0xae) = 0x10;
  }
  if ((*in_A1 & 0x10) == 0) {
    if (0x3b < *(byte *)(unaff_A2 + 0x58)) {
      *(undefined1 *)(unaff_A2 + 0x59) = 0xff;
      *(undefined1 *)(unaff_A2 + 0x58) = 0;
      in_A0[2] = 0x14;
      *(byte *)(unaff_A2 + 0x52) = *in_A1;
      return CONCAT44(in_D0,uVar3);
    }
    bVar1 = in_A0[2] - 1;
    in_A0[2] = bVar1;
    if ((short)((ushort)bVar1 << 8) < 0) {
      *(undefined1 *)(unaff_A2 + 0x59) = 0;
    }
  }
  else {
    uVar2 = CONCAT31((int3)(in_D0 >> 8),in_A1[1]);
    in_D0 = uVar2 & 0xffffff60;
    if ((in_A1[1] & 0x60) == 0) {
      if (*(byte *)(unaff_A2 + 0x58) < 0x3c) {
        *(char *)(unaff_A2 + 0x58) = *(char *)(unaff_A2 + 0x58) + '\x01';
      }
      *(undefined1 *)(unaff_A2 + 0x59) = 0;
      return CONCAT44(uVar2,uVar3) & 0xffffff60ffffffff;
    }
  }
  *(undefined1 *)(unaff_A2 + 0x58) = 0;
  return CONCAT44(in_D0,uVar3);
}

/* 0x0089E controles_da_demonstracao */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void controles_da_demonstracao(void)

{
  byte bVar1;
  
  if (DAT_fffffd10 == '\0') {
    return;
  }
  rotina_008C2();
  bVar1 = DAT_fffffd24;
  if (*(int *)(&UNK_00001206 + _DAT_fffffd28) == 0) {
    p2_segurado = p2_segurado & 0x80;
    return;
  }
  DAT_fffffd25 = DAT_fffffd25 + -1;
  if (DAT_fffffd25 != '\0') {
    p2_segurado = DAT_fffffd24 | p2_segurado & 0x80;
    p2_apertado = p2_apertado & 0x80;
    return;
  }
  DAT_fffffd24 = *(byte *)(*(int *)(&UNK_00001206 + _DAT_fffffd28) + (int)_DAT_fffffd26) |
                 p2_segurado & 0x80;
  p2_segurado = DAT_fffffd24;
  if (DAT_fffffd24 == 0xff) {
    _modo_pedido = 0x28;
    DAT_fffffd10 = 0;
    return;
  }
  DAT_fffffd25 = *(undefined1 *)(*(int *)(&UNK_00001206 + _DAT_fffffd28) + 1 + (int)_DAT_fffffd26);
  p2_apertado = DAT_fffffd24 & (DAT_fffffd24 ^ bVar1);
  _DAT_fffffd26 = _DAT_fffffd26 + 2;
  return;
}

/* 0x008C2 rotina_008C2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_008C2(void)

{
  int iVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  byte *in_A1;
  byte *unaff_A2;
  int unaff_A3;
  
  sVar2 = _DAT_fffffd28;
  if (*(int *)(unaff_A3 + _DAT_fffffd28) == 0) {
    *in_A1 = *in_A1 & 0x80;
    return;
  }
  bVar4 = unaff_A2[1] - 1;
  unaff_A2[1] = bVar4;
  if (bVar4 == 0) {
    iVar1 = *(int *)(unaff_A3 + sVar2);
    sVar2 = *(short *)(unaff_A2 + 2);
    bVar4 = *unaff_A2;
    bVar3 = *(byte *)(iVar1 + sVar2) | *in_A1 & 0x80;
    *unaff_A2 = bVar3;
    *in_A1 = bVar3;
    if (bVar3 == 0xff) {
      _modo_pedido = 0x28;
      DAT_fffffd10 = 0;
      return;
    }
    unaff_A2[1] = *(byte *)(iVar1 + 1 + (int)sVar2);
    in_A1[1] = bVar3 & (bVar3 ^ bVar4);
    *(short *)(unaff_A2 + 2) = *(short *)(unaff_A2 + 2) + 2;
    return;
  }
  *in_A1 = *unaff_A2 | *in_A1 & 0x80;
  in_A1[1] = in_A1[1] & 0x80;
  return;
}

/* 0x0093E vblank_do_jogo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort vblank_do_jogo(void)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  char *pcVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  bool bVar11;
  
  uVar5 = controles_do_jogo();
  uVar7 = 0x8b00;
  if (DAT_fffffc40 == '\0') {
    Ram00c00004 = 0x40000010;
    if (DAT_fffffc55 == '\0') {
      sVar6 = 0;
      if ((_fase_x2 == 6) && (_cena_x2 == 8)) {
        sVar6 = _DAT_fffffc4e;
      }
      Ram00c00000 = _DAT_fffffc1e + sVar6;
      uVar5 = _DAT_fffffc64 + _DAT_fffffc4e + _camera_y;
      Ram00c00000 = uVar5;
    }
    else {
      uVar5 = _DAT_fffffc4e + _camera_y;
      Ram00c00000 = uVar5;
      Ram00c00000 = _DAT_fffffc1e;
    }
  }
  else {
    uVar7 = 0x8b04;
    Ram00a11100 = 0x100;
    do {
      bVar4 = DAT_00a11100;
    } while ((bVar4 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x94009328;
    Ram00c00004 = 0x96f595d8;
    Ram00c00004 = 0x977f;
    Ram00c00004 = 0x4000;
    Ram00c00004 = 0x90;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x40000010;
    Ram00c00000 = _DAT_ffffebb0;
    Ram00a11100 = 0;
  }
  if (DAT_fffffc41 == '\0') {
    Ram00c00004 = 0x58000003;
    if (DAT_fffffc55 == '\0') {
      Ram00c00000 = _DAT_fffffc1a;
      Ram00c00000 = _camera_x;
    }
    else {
      Ram00c00000 = _camera_x;
      Ram00c00000 = _DAT_fffffc1a;
    }
  }
  else {
    if (DAT_fffffc41 < '\0') {
      uVar7 = uVar7 | 1;
    }
    uVar7 = uVar7 | 2;
    Ram00a11100 = 0x100;
    do {
      bVar4 = DAT_00a11100;
    } while ((bVar4 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x94029300;
    Ram00c00004 = 0x96f395d8;
    Ram00c00004 = 0x977f;
    Ram00c00004 = 0x5800;
    Ram00c00004 = 0x83;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x58000003;
    Ram00c00000 = _DAT_ffffe7b0;
    Ram00a11100 = 0;
  }
  Ram00c00004 = uVar7;
  if (((DAT_fffffcfd != '\0') && (jogo_parado == '\0')) &&
     (bVar11 = DAT_fffffc16 == '\0', DAT_fffffc16 = DAT_fffffc16 + -1,
     bVar11 || DAT_fffffc16 == '\0')) {
    DAT_fffffc4b = 0xff;
    psVar3 = (short *)(_fase_x2 + 0xb32);
    sVar6 = *psVar3;
    uVar5 = _cena_x2 * 2;
    if (*(short *)((int)psVar3 + (int)(short)uVar5 + (int)sVar6) != 0) {
      pcVar8 = (char *)((int)psVar3 +
                       (int)*(short *)((int)psVar3 + (int)(short)uVar5 + (int)sVar6) + (int)sVar6);
      iVar1 = (int)(short)uVar5;
      iVar2 = (int)_DAT_fffffc06;
      DAT_fffffc16 = pcVar8[1];
      _DAT_fffffc06 = _DAT_fffffc06 + 1;
      if ((char)_DAT_fffffc06 == *pcVar8) {
        _DAT_fffffc06 = 0;
      }
      uVar5 = (ushort)(byte)pcVar8[2];
      uVar7 = (ushort)(byte)pcVar8[3];
      puVar9 = (undefined2 *)(&buf_paleta + (short)uVar5);
      puVar10 = (undefined2 *)
                ((int)psVar3 +
                (int)(short)((ushort)(byte)pcVar8[iVar2 + 4] * 2) +
                (int)*(short *)((int)psVar3 + iVar1 + sVar6 + 2) + (int)sVar6);
      do {
        *puVar9 = *puVar10;
        uVar7 = uVar7 - 1;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      } while (uVar7 != 0xffff);
    }
  }
  return uVar5;
}
