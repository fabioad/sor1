/* Listas de tiles e mapas, fila de DMA, fades, montagem da cena, laco da cena, rolagem e camera
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/36_transicoes_e_rolagem.asm */

/* 0x320F8 lista_de_tiles */
void lista_de_tiles(void)

{
  short sVar1;
  short *unaff_A5;
  
  sVar1 = *unaff_A5;
  do {
    endereco_vram();
    nemesis_para_vram();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x32112 lista_de_mapas */
void lista_de_mapas(void)

{
  short sVar1;
  short *unaff_A5;
  
  sVar1 = *unaff_A5;
  do {
    enigma();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x32128 lista_mapas_para_vram */
void lista_mapas_para_vram(void)

{
  short sVar1;
  short *unaff_A5;
  
  sVar1 = *unaff_A5;
  do {
    mapa_da_ram_para_vram();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x3214E rotina_3214E */
undefined8 rotina_3214E(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  int extraout_D1;
  int iVar1;
  uint unaff_D2;
  short unaff_D3w;
  uint uVar2;
  ushort uVar3;
  ushort *extraout_A1;
  ushort *puVar4;
  ushort *puVar5;
  
  rotina_32210();
  iVar1 = extraout_D1;
  puVar5 = extraout_A1;
  do {
    Ram00c00004 = iVar1;
    uVar2 = unaff_D2 & 0xffff;
    do {
      puVar4 = puVar5 + 1;
      Ram00c00000 = (ushort)(unaff_D2 >> 0x10) | *puVar5 & 0x1fff;
      uVar3 = (short)uVar2 - 1;
      uVar2 = (uint)uVar3;
      puVar5 = puVar4;
    } while (uVar3 != 0xffff);
    puVar5 = (ushort *)((int)(short)((short)unaff_D2 * -2 + 0x3e) + (int)puVar4);
    iVar1 = iVar1 + 0x800000;
    unaff_D3w = unaff_D3w + -1;
  } while (unaff_D3w != -1);
  return CONCAT44(in_D0,in_D1);
}

/* 0x32196 rotina_32196 */
undefined8 rotina_32196(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  int extraout_D1;
  int iVar1;
  uint unaff_D2;
  short unaff_D3w;
  uint uVar2;
  ushort uVar3;
  ushort *extraout_A1;
  ushort *puVar4;
  ushort *puVar5;
  
  rotina_32210();
  iVar1 = extraout_D1;
  puVar4 = extraout_A1;
  do {
    Ram00c00004 = iVar1;
    uVar2 = unaff_D2 & 0xffff;
    puVar5 = puVar4;
    do {
      puVar4 = puVar5 + 1;
      Ram00c00000 = (ushort)(unaff_D2 >> 0x10) | *puVar5 & 0x1fff;
      uVar3 = (short)uVar2 - 1;
      uVar2 = (uint)uVar3;
      puVar5 = puVar4;
    } while (uVar3 != 0xffff);
    iVar1 = iVar1 + 0x1000000;
    unaff_D3w = unaff_D3w + -1;
  } while (unaff_D3w != -1);
  return CONCAT44(in_D0,in_D1);
}

/* 0x321D6 rotina_321D6 */
undefined8 rotina_321D6(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  int extraout_D1;
  int iVar1;
  short unaff_D2w;
  short sVar2;
  short unaff_D3w;
  undefined2 unaff_D4w;
  
  rotina_32210();
  iVar1 = extraout_D1;
  do {
    Ram00c00004 = iVar1;
    sVar2 = unaff_D2w;
    do {
      Ram00c00000 = unaff_D4w;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    iVar1 = iVar1 + 0x800000;
    unaff_D3w = unaff_D3w + -1;
  } while (unaff_D3w != -1);
  return CONCAT44(in_D0,in_D1);
}

/* 0x3220E endereco_vram */
void endereco_vram(void)

{
  short in_D0w;
  ushort uVar1;
  
  uVar1 = (ushort)(((uint)(ushort)(in_D0w << 5) << 2) >> 0x10);
  Ram00c00004 = (CONCAT22(uVar1,in_D0w << 5) & 0xffff3fff | 0x4000) << 0x10 | (uint)uVar1;
  return;
}

/* 0x32210 rotina_32210 */
void rotina_32210(void)

{
  ushort in_D0w;
  ushort uVar1;
  
  uVar1 = (ushort)(((uint)in_D0w << 2) >> 0x10);
  Ram00c00004 = (CONCAT22(uVar1,in_D0w) & 0xffff3fff | 0x4000) << 0x10 | (uint)uVar1;
  return;
}

/* 0x3222A mapa_da_ram_para_vram */
undefined8 mapa_da_ram_para_vram(void)

{
  undefined4 in_D0;
  short sVar1;
  undefined4 in_D1;
  int extraout_D1;
  int iVar2;
  uint unaff_D2;
  short sVar3;
  short unaff_D3w;
  uint uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  short *extraout_A1;
  short *psVar8;
  short *psVar9;
  
  rotina_32210();
  sVar3 = (short)unaff_D2;
  sVar6 = (short)(unaff_D2 >> 0x10);
  if ((unaff_D2 & 0x10000000) == 0) {
    iVar2 = extraout_D1;
    psVar9 = extraout_A1;
    if ((unaff_D2 & 0x8000000) == 0) {
      do {
        Ram00c00004 = iVar2;
        uVar4 = unaff_D2 & 0xffff;
        psVar8 = psVar9;
        do {
          psVar9 = psVar8 + 1;
          Ram00c00000 = sVar6 + *psVar8;
          uVar5 = (short)uVar4 - 1;
          uVar4 = (uint)uVar5;
          psVar8 = psVar9;
        } while (uVar5 != 0xffff);
        iVar2 = iVar2 + 0x800000;
        unaff_D3w = unaff_D3w + -1;
      } while (unaff_D3w != -1);
    }
    else {
      psVar9 = (short *)((int)extraout_A1 + (int)sVar3 + (int)sVar3 + 2);
      do {
        Ram00c00004 = iVar2;
        uVar4 = unaff_D2 & 0xffff;
        do {
          psVar9 = psVar9 + -1;
          Ram00c00000 = sVar6 + *psVar9;
          uVar5 = (short)uVar4 - 1;
          uVar4 = (uint)uVar5;
        } while (uVar5 != 0xffff);
        iVar2 = iVar2 + 0x800000;
        psVar9 = (short *)((int)psVar9 + (int)sVar3 + (int)sVar3 + (int)sVar3 + (int)sVar3 + 4);
        unaff_D3w = unaff_D3w + -1;
      } while (unaff_D3w != -1);
    }
  }
  else if ((unaff_D2 & 0x8000000) == 0) {
    sVar1 = 0;
    sVar7 = unaff_D3w;
    do {
      sVar1 = sVar3 + sVar1 + 1;
      sVar7 = sVar7 + -1;
    } while (sVar7 != -1);
    psVar9 = (short *)((int)(short)(((sVar1 - sVar3) + -1) * 2) + (int)extraout_A1);
    iVar2 = extraout_D1;
    do {
      Ram00c00004 = iVar2;
      uVar4 = unaff_D2 & 0xffff;
      do {
        psVar8 = psVar9 + 1;
        Ram00c00000 = sVar6 + *psVar9;
        uVar5 = (short)uVar4 - 1;
        uVar4 = (uint)uVar5;
        psVar9 = psVar8;
      } while (uVar5 != 0xffff);
      iVar2 = iVar2 + 0x800000;
      psVar9 = (short *)((int)psVar8 + (((-(int)sVar3 - (int)sVar3) - (int)sVar3) - (int)sVar3) + -4
                        );
      unaff_D3w = unaff_D3w + -1;
    } while (unaff_D3w != -1);
  }
  else {
    sVar1 = 0;
    sVar7 = unaff_D3w;
    do {
      sVar1 = sVar3 + sVar1 + 1;
      sVar7 = sVar7 + -1;
    } while (sVar7 != -1);
    psVar9 = (short *)((int)(short)(sVar1 * 2) + (int)extraout_A1);
    iVar2 = extraout_D1;
    do {
      Ram00c00004 = iVar2;
      uVar4 = unaff_D2 & 0xffff;
      do {
        psVar9 = psVar9 + -1;
        Ram00c00000 = sVar6 + *psVar9;
        uVar5 = (short)uVar4 - 1;
        uVar4 = (uint)uVar5;
      } while (uVar5 != 0xffff);
      iVar2 = iVar2 + 0x800000;
      unaff_D3w = unaff_D3w + -1;
    } while (unaff_D3w != -1);
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x3230A rotina_3230A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3230A(void)

{
  Ram00c00004 = 0x40000010;
  if (DAT_00ff8801 == '\0') {
    Ram00c00000 = _DAT_00ff9200;
  }
  else {
    rotina_0216A();
  }
  Ram00c00004 = 0x74000003;
  if (DAT_00ff8800 == '\0') {
    Ram00c00000 = _DAT_00ff8e00;
  }
  else if (_DAT_fffffb06 == 2) {
    Ram00a11100 = 0x100;
    Ram00c00004 = 0x93009402;
    Ram00c00004 = 0x9500;
    Ram00c00004 = 0x96c7;
    Ram00c00004 = 0x977f;
    _DAT_fffff700 = 0x78000082;
    Ram00c00004 = 0x7800;
    Ram00c00004 = 0x82;
    Ram00a11100 = 0;
  }
  else {
    Ram00a11100 = 0x100;
    Ram00c00004 = 0x93009402;
    Ram00c00004 = 0x9500;
    Ram00c00004 = 0x96c7;
    Ram00c00004 = 0x977f;
    _DAT_fffff700 = 0x74000083;
    Ram00c00004 = 0x7400;
    Ram00c00004 = 0x83;
    Ram00a11100 = 0;
    if ((_DAT_00ff886c < 0xd) || (0x23 < _DAT_00ff886c)) {
      Ram00c00004 = 0x8f04;
      if (DAT_00ff8819 == '\0') {
        Ram00c00004 = 0x74020003;
      }
      else {
        Ram00c00004 = 0x74000003;
      }
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00000 = 0;
      Ram00c00004 = 0x8f02;
    }
  }
  return;
}

/* 0x32476 poe_dma_na_fila */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void poe_dma_na_fila(void)

{
  ushort uVar1;
  ushort in_D0w;
  uint in_D1;
  ushort unaff_D3w;
  
  *_DAT_00ff88a0 = in_D0w >> 1 & 0xff | 0x9300;
  _DAT_00ff88a0[1] = in_D0w >> 9 | 0x9400;
  uVar1 = (ushort)(in_D1 >> 1);
  _DAT_00ff88a0[2] = uVar1 & 0xff | 0x9500;
  _DAT_00ff88a0[3] = uVar1 >> 8 | 0x9600;
  _DAT_00ff88a0[4] = (ushort)(in_D1 >> 0x11) | 0x9700;
  _DAT_00ff88a0[5] = unaff_D3w & 0x3fff | 0x4000;
  _DAT_00ff88a0[6] = (ushort)((uint)(CONCAT22(0x20,unaff_D3w) << 2) >> 0x10);
  _DAT_00ff88a0 = _DAT_00ff88a0 + 7;
  return;
}

/* 0x324D8 rotina_324D8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_324D8(void)

{
  int *piVar1;
  int *piVar2;
  
  Ram00a11100 = 0x100;
  piVar1 = (int *)0xff8900;
  while (*piVar1 != 0) {
    Ram00c00004 = *piVar1;
    *piVar1 = 0;
    Ram00c00004 = piVar1[1];
    piVar2 = piVar1 + 3;
    Ram00c00004 = piVar1[2];
    piVar1 = (int *)((int)piVar1 + 0xe);
    Ram00c00004 = *(undefined2 *)piVar2;
  }
  Ram00a11100 = 0;
  _DAT_00ff88a0 = 0xff8900;
  return;
}

/* 0x32512 fade_entra */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fade_entra(void)

{
  short sVar1;
  
  fade_da_fase_comeca();
  _DAT_00ff886a = 0;
  while ((sVar1 = _DAT_00ff886a + 2, sVar1 != 0 && (sVar1 < 0x41))) {
    _DAT_00ff886a = sVar1;
    rotina_32658();
    rotina_326BE();
    espera_vblank();
  }
  return;
}

/* 0x32526 fade_sai */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fade_sai(void)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 extraout_A0;
  
  som_toca();
  fade_da_fase_comeca(extraout_A0);
  _DAT_00ff886a = 0xffc0;
  uVar1 = rotina_32574();
  rotina_020BC();
  sVar2 = 9;
  do {
    espera_vblank();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  som_toca();
  espera_vblank();
  return uVar1;
}

/* 0x32574 rotina_32574 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_32574(void)

{
  short sVar1;
  
  while ((sVar1 = _DAT_00ff886a + 2, sVar1 != 0 && (sVar1 < 0x41))) {
    _DAT_00ff886a = sVar1;
    rotina_32658();
    rotina_326BE();
    espera_vblank();
  }
  return;
}

/* 0x325A6 fade_entra_velocidade */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fade_entra_velocidade(void)

{
  short sVar1;
  short extraout_D1w;
  
  fade_da_fase_comeca();
  _DAT_00ff886a = 0;
  while ((sVar1 = extraout_D1w + _DAT_00ff886a, sVar1 != 0 && (sVar1 < 0x41))) {
    _DAT_00ff886a = sVar1;
    rotina_32658();
    rotina_326BE();
    espera_vblank();
  }
  return;
}

/* 0x325BA fade_sai_velocidade */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fade_sai_velocidade(void)

{
  short sVar1;
  short extraout_D1w;
  
  fade_da_fase_comeca();
  _DAT_00ff886a = -0x40;
  while ((sVar1 = extraout_D1w + _DAT_00ff886a, sVar1 != 0 && (sVar1 < 0x41))) {
    _DAT_00ff886a = sVar1;
    rotina_32658();
    rotina_326BE();
    espera_vblank();
  }
  return;
}

/* 0x32608 fade_da_fase_passo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fade_da_fase_passo(void)

{
  uint uVar1;
  ushort uVar3;
  uint uVar2;
  uint uVar4;
  short sVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  bool bVar8;
  
  _DAT_00ff886a = _DAT_00ff886a + 2;
  if (_DAT_00ff886a == 0) {
    _DAT_00ff886a = 0xfffe;
    return;
  }
  if (_DAT_00ff886a < 0x41) {
    uVar3 = rotina_32658();
    bVar8 = uVar3 < 0x40;
    if (uVar3 != 0x40) {
      puVar6 = (undefined2 *)0xfffffa80;
      puVar7 = (undefined2 *)&DAT_fffffa00;
      sVar5 = 0x3f;
      uVar2 = _DAT_00ff88cc;
      uVar4 = _DAT_00ff88d0;
      do {
        uVar1 = uVar4 & 0x80000000;
        uVar4 = uVar4 << 1 | (uint)bVar8;
        bVar8 = (uVar2 & 0x80000000) != 0;
        uVar2 = uVar2 << 1 | (uint)(uVar1 != 0);
        if (bVar8) {
          *puVar7 = *puVar6;
        }
        puVar7 = puVar7 + 1;
        puVar6 = puVar6 + 1;
        sVar5 = sVar5 + -1;
      } while (sVar5 != -1);
    }
    DAT_fffff500 = 1;
    return;
  }
  _DAT_00ff886a = 0x40;
  return;
}

/* 0x3263C fade_da_fase_comeca */
void fade_da_fase_comeca(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  sVar1 = 0x1f;
  puVar2 = (undefined4 *)&DAT_fffffa00;
  puVar3 = (undefined4 *)0xfffffa80;
  do {
    *puVar3 = *puVar2;
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x32658 rotina_32658 */
ushort rotina_32658(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort unaff_D2w;
  ushort unaff_D3w;
  ushort uVar3;
  short sVar4;
  short sVar5;
  ushort *puVar6;
  ushort *puVar7;
  
  if (0x3f < unaff_D2w) {
    if ((unaff_D3w == 0) || (unaff_D2w <= unaff_D3w)) {
      unaff_D2w = 0x40;
    }
    else {
      unaff_D2w = 0x40 - (unaff_D2w - unaff_D3w);
      if (0x40 < unaff_D2w) {
        unaff_D2w = 0;
      }
    }
  }
  if (unaff_D2w == 0x40) {
    sVar4 = 0x1f;
    puVar6 = (ushort *)&DAT_fffffa00;
    puVar7 = (ushort *)0xfffffa80;
    do {
      *(undefined4 *)puVar6 = *(undefined4 *)puVar7;
      sVar4 = sVar4 + -1;
      puVar6 = puVar6 + 2;
      puVar7 = puVar7 + 2;
    } while (sVar4 != -1);
  }
  else {
    sVar4 = 0x3f;
    puVar6 = (ushort *)&DAT_fffffa00;
    puVar7 = (ushort *)0xfffffa80;
    do {
      uVar2 = *puVar7 << 4 | *puVar7 >> 0xc;
      uVar3 = 0;
      sVar5 = 2;
      do {
        uVar1 = uVar2 >> 0xc;
        uVar2 = uVar2 << 4 | uVar1;
        uVar3 = (ushort)(uVar1 * unaff_D2w) >> 6 | uVar3 << 4;
        sVar5 = sVar5 + -1;
      } while (sVar5 != -1);
      *puVar6 = uVar3;
      sVar4 = sVar4 + -1;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (sVar4 != -1);
  }
  return unaff_D2w;
}

/* 0x326BE rotina_326BE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_326BE(void)

{
  uint uVar1;
  ushort in_D0w;
  uint uVar2;
  uint uVar3;
  short sVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  bool bVar7;
  
  bVar7 = in_D0w < 0x40;
  if (in_D0w != 0x40) {
    puVar5 = (undefined2 *)0xfffffa80;
    puVar6 = (undefined2 *)&DAT_fffffa00;
    sVar4 = 0x3f;
    uVar2 = _DAT_00ff88cc;
    uVar3 = _DAT_00ff88d0;
    do {
      uVar1 = uVar3 & 0x80000000;
      uVar3 = uVar3 << 1 | (uint)bVar7;
      bVar7 = (uVar2 & 0x80000000) != 0;
      uVar2 = uVar2 << 1 | (uint)(uVar1 != 0);
      if (bVar7) {
        *puVar6 = *puVar5;
      }
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
  }
  DAT_fffff500 = 1;
  return;
}

/* 0x326F0 rotina_326F0 */
void rotina_326F0(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  sVar1 = 0x1f;
  puVar2 = (undefined4 *)&DAT_fffffa00;
  puVar3 = (undefined4 *)0xfffffa80;
  do {
    *puVar3 = *puVar2;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x32702 rotina_32702 */
void rotina_32702(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  sVar1 = 0x1f;
  puVar2 = (undefined4 *)&DAT_fffffa00;
  puVar3 = (undefined4 *)0xfffffa80;
  do {
    *puVar3 = *puVar2;
    *puVar2 = 0xeee0eee;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x3271C clarao_entra */
void clarao_entra(void)

{
  short extraout_D1w;
  short sVar1;
  
  rotina_32702();
  sVar1 = 0x40;
  do {
    sVar1 = sVar1 - extraout_D1w;
    rotina_32772();
    espera_vblank();
  } while (sVar1 != 0);
  return;
}

/* 0x32748 rotina_32748 */
void rotina_32748(void)

{
  short extraout_D1w;
  short sVar1;
  
  rotina_326F0();
  sVar1 = 0;
  do {
    sVar1 = extraout_D1w + sVar1;
    rotina_32772();
    espera_vblank();
  } while (sVar1 != 0x40);
  return;
}

/* 0x32772 rotina_32772 */
void rotina_32772(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short unaff_D7w;
  ushort *puVar5;
  ushort *puVar6;
  
  sVar4 = unaff_D7w * 0xe;
  sVar2 = 0x40 - unaff_D7w;
  sVar3 = 0x3f;
  puVar5 = (ushort *)&DAT_fffffa00;
  puVar6 = (ushort *)0xfffffa80;
  do {
    uVar1 = *puVar6;
    *puVar5 = (ushort)(sVar4 + (uVar1 & 0xe) * sVar2) >> 6 |
              ((ushort)(sVar4 + ((uVar1 & 0xe0) >> 4) * sVar2) >> 6) << 4 |
              ((ushort)(sVar4 + (uVar1 >> 8) * sVar2) >> 6) << 8;
    sVar3 = sVar3 + -1;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  } while (sVar3 != -1);
  DAT_fffff500 = 1;
  return;
}

/* 0x327CE monta_cena */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void monta_cena(void)

{
  zera_128_bytes();
  rotina_020AC();
  rotina_020BC();
  lista_de_tiles();
  rotina_33D6E();
  rotina_33082();
  _DAT_00ff8852 = 0;
  _DAT_00ff88a0 = 0xff8900;
                    /* WARNING: Could not recover jumptable at 0x0003281c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00032822 + (short)(_DAT_fffffb04 * 6)))();
  return;
}

/* 0x32852 rotina_32852 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_32852(void)

{
  ushort uVar1;
  
  uVar1 = _DAT_00ff8880;
  _DAT_00ff8880 = _DAT_00ff8888 + _DAT_00ff8880;
  if ((int)_DAT_00ff8880 < 0) {
    _DAT_00ff8880 = _DAT_00ff8880 & 0xffff;
    _DAT_00ff8888 = 0;
  }
  _DAT_00ff8e02 = -_DAT_00ff8880;
  DAT_00ff8802 = ((_DAT_00ff8880 ^ uVar1) & 8) != 0;
  uVar1 = _DAT_00ff8884;
  _DAT_00ff8884 = _DAT_00ff888c + _DAT_00ff8884;
  if ((int)_DAT_00ff8884 < 0) {
    _DAT_00ff8884 = _DAT_00ff8884 & 0xffff;
    _DAT_00ff888c = 0;
  }
  _DAT_00ff9202 = _DAT_00ff8884;
  if (((_DAT_00ff8884 ^ uVar1) & 8) != 0) {
    DAT_00ff8802 = DAT_00ff8802 | 2;
  }
  if (DAT_00ff8802 != 0) {
    rotina_328EA();
  }
  return;
}

/* 0x328EA rotina_328EA */
void rotina_328EA(void)

{
                    /* WARNING: Could not recover jumptable at 0x000328f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_000328fa + (short)((ushort)DAT_00ff8802 << 2)))();
  return;
}

/* 0x3290C rotina_3290C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3290C(void)

{
  ushort uVar1;
  ushort uVar2;
  uint extraout_D1;
  uint uVar3;
  short sVar4;
  undefined2 *unaff_A2;
  int unaff_A3;
  
  sVar4 = _DAT_00ff8880;
  if ((DAT_00ff8888 & 0x80) == 0) {
    sVar4 = _DAT_00ff8880 + 0x148;
  }
  if ((short)(sVar4 - 8U) < 0) {
    return;
  }
  rotina_32A54();
  uVar2 = 0x1f;
  uVar3 = extraout_D1;
  if (DAT_00ff8819 == '\0') {
    uVar2 = 0x1a;
  }
  do {
    if ((uVar2 < (ushort)(0x20U - _DAT_00ff885a)) && (_DAT_00ff885e <= uVar2)) {
      Ram00c00000 = *unaff_A2;
    }
    uVar3 = uVar3 + 0x800000 & 0xefffffff;
    Ram00c00004 = uVar3;
    uVar1 = (ushort)unaff_A2;
    unaff_A2 = unaff_A2 + 0x20;
    if (((uVar1 ^ (ushort)unaff_A2) & 0x800) != 0) {
      unaff_A2 = (undefined2 *)
                 CONCAT22(0xff,((sVar4 - 8U & 0xff) >> 3) * 2 + *(short *)(unaff_A3 + 0x20));
    }
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0xffff);
  return;
}

/* 0x32A54 rotina_32A54 */
void rotina_32A54(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort unaff_D6w;
  ushort unaff_D7w;
  
  uVar1 = (unaff_D7w >> 3 & 0x1f) * 0x80 + (unaff_D6w >> 3 & 0x3f) * 2 + 0xe000;
  uVar2 = (ushort)(((uint)uVar1 << 2) >> 0x10);
  Ram00c00004 = (CONCAT22(uVar2,uVar1) & 0xffff3fff | 0x4000) << 0x10 | (uint)uVar2;
  return;
}

/* 0x32AB0 rotina_32AB0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_32AB0(void)

{
  ushort uVar1;
  
  uVar1 = _DAT_00ff8890;
  _DAT_00ff8890 = _DAT_00ff8898 + _DAT_00ff8890;
  if ((int)_DAT_00ff8890 < 0) {
    _DAT_00ff8890 = _DAT_00ff8890 & 0xffff;
    _DAT_00ff8898 = 0;
  }
  _DAT_00ff8e00 = -_DAT_00ff8890;
  DAT_00ff8803 = ((_DAT_00ff8890 ^ uVar1) & 8) != 0;
  uVar1 = _DAT_00ff8894;
  _DAT_00ff8894 = _DAT_00ff889c + _DAT_00ff8894;
  if ((int)_DAT_00ff8894 < 0) {
    _DAT_00ff8894 = _DAT_00ff8894 & 0xffff;
    _DAT_00ff889c = 0;
  }
  _DAT_00ff9200 = _DAT_00ff8894;
  if (((_DAT_00ff8894 ^ uVar1) & 8) != 0) {
    DAT_00ff8803 = DAT_00ff8803 | 2;
  }
  if (DAT_00ff8803 != 0) {
    rotina_32B48();
  }
  return;
}

/* 0x32B48 rotina_32B48 */
void rotina_32B48(void)

{
                    /* WARNING: Could not recover jumptable at 0x00032b52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00032b58 + (short)((ushort)DAT_00ff8803 << 2)))();
  return;
}

/* 0x32B6A rotina_32B6A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_32B6A(void)

{
  ushort uVar1;
  ushort uVar2;
  uint extraout_D1;
  uint uVar3;
  short sVar4;
  undefined2 *unaff_A2;
  int unaff_A3;
  
  sVar4 = _DAT_00ff8890;
  if ((DAT_00ff8898 & 0x80) == 0) {
    sVar4 = _DAT_00ff8890 + 0x148;
  }
  if ((short)(sVar4 - 8U) < 0) {
    return;
  }
  rotina_32CB2();
  uVar2 = 0x1f;
  uVar3 = extraout_D1;
  if (DAT_00ff8819 != '\0') {
    uVar2 = 0x1a;
  }
  do {
    if ((uVar2 < (ushort)(0x20U - _DAT_00ff885c)) && (_DAT_00ff8860 <= uVar2)) {
      Ram00c00000 = *unaff_A2;
    }
    uVar3 = uVar3 + 0x800000 & 0xefffffff;
    Ram00c00004 = uVar3;
    uVar1 = (ushort)unaff_A2;
    unaff_A2 = unaff_A2 + 0x20;
    if (((uVar1 ^ (ushort)unaff_A2) & 0x800) != 0) {
      unaff_A2 = (undefined2 *)
                 CONCAT22(0xff,((sVar4 - 8U & 0xff) >> 3) * 2 + *(short *)(unaff_A3 + 0x20));
    }
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0xffff);
  return;
}

/* 0x32CB2 rotina_32CB2 */
void rotina_32CB2(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort unaff_D6w;
  ushort unaff_D7w;
  
  uVar1 = (unaff_D7w >> 3 & 0x1f) * 0x80 + (unaff_D6w >> 3 & 0x3f) * 2 + 0xc000;
  uVar2 = (ushort)(((uint)uVar1 << 2) >> 0x10);
  Ram00c00004 = (CONCAT22(uVar2,uVar1) & 0xffff3fff | 0x4000) << 0x10 | (uint)uVar2;
  return;
}

/* 0x32D0E laco_da_cena */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void laco_da_cena(void)

{
  _DAT_00ff8852 = _DAT_00ff8852 + 1;
                    /* WARNING: Could not recover jumptable at 0x00032d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00032d28 + (short)(_DAT_fffffb04 * 6)))();
  return;
}

/* 0x32D58 atualiza_rolagem */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void atualiza_rolagem(void)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 *puVar3;
  
  uVar1 = _DAT_00ff8e00;
  puVar3 = (undefined4 *)&DAT_00ff8e00;
  sVar2 = 3;
  do {
    *puVar3 = uVar1;
    puVar3[8] = uVar1;
    puVar3[0x10] = uVar1;
    puVar3[0x18] = uVar1;
    puVar3[0x20] = uVar1;
    puVar3[0x28] = uVar1;
    puVar3[0x30] = uVar1;
    puVar3[0x38] = uVar1;
    puVar3 = puVar3 + 0x40;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x32D8E rotina_32D8E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_32D8E(void)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 *puVar3;
  
  uVar1 = _DAT_00ff8e00;
  puVar3 = (undefined4 *)&DAT_00ff9200;
  sVar2 = 3;
  do {
    puVar3[-1] = uVar1;
    puVar3[-2] = uVar1;
    puVar3[-3] = uVar1;
    puVar3[-4] = uVar1;
    puVar3[-5] = uVar1;
    puVar3[-6] = uVar1;
    puVar3[-7] = uVar1;
    puVar3[-8] = uVar1;
    puVar3[-9] = uVar1;
    puVar3[-10] = uVar1;
    puVar3[-0xb] = uVar1;
    puVar3[-0xc] = uVar1;
    puVar3[-0xd] = uVar1;
    puVar3[-0xe] = uVar1;
    puVar3[-0xf] = uVar1;
    puVar3[-0x10] = uVar1;
    puVar3[-0x11] = uVar1;
    puVar3[-0x12] = uVar1;
    puVar3[-0x13] = uVar1;
    puVar3[-0x14] = uVar1;
    puVar3[-0x15] = uVar1;
    puVar3[-0x16] = uVar1;
    puVar3[-0x17] = uVar1;
    puVar3[-0x18] = uVar1;
    puVar3[-0x19] = uVar1;
    puVar3[-0x1a] = uVar1;
    puVar3[-0x1b] = uVar1;
    puVar3[-0x1c] = uVar1;
    puVar3[-0x1d] = uVar1;
    puVar3[-0x1e] = uVar1;
    puVar3[-0x1f] = uVar1;
    puVar3[-0x20] = uVar1;
    puVar3[-0x21] = uVar1;
    puVar3[-0x22] = uVar1;
    puVar3[-0x23] = uVar1;
    puVar3[-0x24] = uVar1;
    puVar3[-0x25] = uVar1;
    puVar3[-0x26] = uVar1;
    puVar3[-0x27] = uVar1;
    puVar3[-0x28] = uVar1;
    puVar3[-0x29] = uVar1;
    puVar3[-0x2a] = uVar1;
    puVar3[-0x2b] = uVar1;
    puVar3[-0x2c] = uVar1;
    puVar3[-0x2d] = uVar1;
    puVar3[-0x2e] = uVar1;
    puVar3[-0x2f] = uVar1;
    puVar3[-0x30] = uVar1;
    puVar3[-0x31] = uVar1;
    puVar3[-0x32] = uVar1;
    puVar3[-0x33] = uVar1;
    puVar3[-0x34] = uVar1;
    puVar3[-0x35] = uVar1;
    puVar3[-0x36] = uVar1;
    puVar3[-0x37] = uVar1;
    puVar3[-0x38] = uVar1;
    puVar3[-0x39] = uVar1;
    puVar3[-0x3a] = uVar1;
    puVar3[-0x3b] = uVar1;
    puVar3[-0x3c] = uVar1;
    puVar3[-0x3d] = uVar1;
    puVar3[-0x3e] = uVar1;
    puVar3[-0x3f] = uVar1;
    puVar3 = puVar3 + -0x40;
    *puVar3 = uVar1;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x32DE8 rotina_32DE8 */
undefined8 rotina_32DE8(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  uint unaff_D2;
  short unaff_D3w;
  uint uVar1;
  ushort uVar2;
  ushort *in_A1;
  ushort *puVar3;
  short *unaff_A2;
  short *psVar4;
  
  do {
    uVar1 = unaff_D2 & 0xffff;
    puVar3 = in_A1;
    do {
      in_A1 = puVar3 + 1;
      psVar4 = unaff_A2 + 1;
      *unaff_A2 = (short)in_D1 + ((ushort)(unaff_D2 >> 0x10) | *puVar3 & 0x1fff);
      uVar2 = (short)uVar1 - 1;
      uVar1 = (uint)uVar2;
      puVar3 = in_A1;
      unaff_A2 = psVar4;
    } while (uVar2 != 0xffff);
    unaff_A2 = (short *)((int)(short)((short)unaff_D2 * -2 + 0x3e) + (int)psVar4);
    unaff_D3w = unaff_D3w + -1;
  } while (unaff_D3w != -1);
  return CONCAT44(in_D0,in_D1);
}

/* 0x32E16 rotina_32E16 */
void rotina_32E16(void)

{
  short sVar1;
  short *unaff_A5;
  
  sVar1 = *unaff_A5;
  do {
    rotina_32DE8();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x32E3C rotina_32E3C */
undefined8 rotina_32E3C(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  short unaff_D2w;
  short unaff_D3w;
  short sVar1;
  ushort *in_A1;
  ushort *puVar2;
  ushort *unaff_A2;
  ushort *puVar3;
  
  sVar1 = unaff_D2w;
  do {
    do {
      puVar2 = in_A1 + 1;
      puVar3 = unaff_A2 + 1;
      *unaff_A2 = *in_A1 | *unaff_A2;
      sVar1 = sVar1 + -1;
      in_A1 = puVar2;
      unaff_A2 = puVar3;
    } while (sVar1 != -1);
    unaff_A2 = (ushort *)((int)(short)(unaff_D2w * -2 + 0x3e) + (int)puVar3);
    unaff_D3w = unaff_D3w + -1;
    sVar1 = unaff_D2w;
  } while (unaff_D3w != -1);
  return CONCAT44(in_D0,in_D1);
}

/* 0x32E60 rotina_32E60 */
void rotina_32E60(void)

{
  ushort uVar1;
  short sVar2;
  uint extraout_D1;
  uint uVar3;
  uint uVar4;
  short sVar5;
  ushort unaff_D6w;
  undefined2 *unaff_A2;
  undefined2 *puVar6;
  undefined2 *unaff_A6;
  undefined2 *puVar7;
  
  rotina_346DA();
  rotina_34712();
  sVar5 = 0x1f;
  uVar3 = extraout_D1;
  do {
    sVar2 = 0x3f;
    puVar6 = unaff_A2;
    puVar7 = unaff_A6;
    do {
      Ram00c00004 = uVar3;
      Ram00c00000 = *puVar6;
      uVar4 = uVar3 + 0x20000;
      if (((uVar3 ^ uVar4) & 0x800000) != 0) {
        uVar4 = uVar3 & 0xff80ffff;
      }
      uVar1 = (ushort)puVar6;
      puVar6 = puVar6 + 1;
      if (((uVar1 ^ (ushort)puVar6) & 0x40) != 0) {
        puVar7 = puVar7 + 1;
        puVar6 = (undefined2 *)
                 ((int)(short)((ushort)puVar6 - 0x40 & 0x7ff) + CONCAT22(0xff,*puVar7));
      }
      sVar2 = sVar2 + -1;
      uVar3 = uVar4;
    } while (sVar2 != -1);
    uVar3 = uVar4 + 0x800000 & 0xefffffff;
    uVar1 = (ushort)unaff_A2;
    unaff_A2 = unaff_A2 + 0x20;
    if (((uVar1 ^ (ushort)unaff_A2) & 0x800) != 0) {
      unaff_A6 = unaff_A6 + 0x10;
      unaff_A2 = (undefined2 *)
                 ((int)(short)(((unaff_D6w & 0xff) >> 3) * 2) + CONCAT22(0xff,*unaff_A6));
    }
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}

/* 0x32F0A rotina_32F0A */
void rotina_32F0A(void)

{
  short sVar1;
  short sVar2;
  int in_A1;
  ushort *puVar3;
  ushort *unaff_A2;
  ushort *puVar4;
  
  sVar2 = 0x1f;
  do {
    puVar3 = (ushort *)(in_A1 + 0x40);
    sVar1 = 0x1f;
    puVar4 = unaff_A2;
    do {
      puVar3 = puVar3 + -1;
      *puVar4 = *puVar3 ^ 0x800;
      sVar1 = sVar1 + -1;
      puVar4 = puVar4 + 1;
    } while (sVar1 != -1);
    in_A1 = in_A1 + 0x40;
    unaff_A2 = unaff_A2 + 0x20;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x32F34 rotina_32F34 */
void rotina_32F34(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  ushort *in_A1;
  ushort *puVar8;
  ushort *puVar9;
  
  uVar5 = *in_A1;
  do {
    puVar9 = in_A1 + 1;
    sVar6 = 0x3ff;
    uVar1 = in_A1[3];
    puVar8 = in_A1 + 5;
    uVar2 = in_A1[4];
    in_A1 = in_A1 + 6;
    uVar3 = *puVar8;
    uVar4 = *in_A1;
    puVar9 = *(ushort **)puVar9;
    do {
      uVar7 = *puVar9 & 0x6000;
      if (uVar7 == 0x2000) {
        uVar7 = uVar2 | *puVar9 & 0x9fff;
      }
      else if (uVar7 == 0x4000) {
        uVar7 = uVar3 | *puVar9 & 0x9fff;
      }
      else if (uVar7 == 0x6000) {
        uVar7 = uVar4 | *puVar9 & 0x9fff;
      }
      else {
        uVar7 = uVar1 | *puVar9 & 0x9fff;
      }
      *puVar9 = uVar7;
      sVar6 = sVar6 + -1;
      puVar9 = puVar9 + 1;
    } while (sVar6 != -1);
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0xffff);
  return;
}

/* 0x32FAC rotina_32FAC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_32FAC(void)

{
  short sVar1;
  byte bVar2;
  undefined *puVar3;
  
  if (DAT_fffff50f != '\0') {
    return;
  }
  if (DAT_fffff60d == '\0') {
    return;
  }
  rotina_33B84();
  DAT_fffff60d = 0;
  DAT_00ff881b = DAT_00ff881b + 1;
  if ((_DAT_fffffb02 == &UNK_00070004) && ((char)DAT_00ff881b < '\x04')) {
    som_poe_na_fila();
  }
  if (DAT_00ff88ee == '\0') {
    puVar3 = &paradas_da_camera + *(short *)(&paradas_da_camera + (short)(_DAT_fffffb04 * 2));
  }
  else {
    puVar3 = &UNK_000334fa + *(short *)(&UNK_000334fa + (short)(_DAT_fffffb04 * 2));
  }
  sVar1 = *(short *)(puVar3 + (int)(short)((ushort)DAT_00ff881b * 2) +
                              (int)(short)(_DAT_fffffb02 << 4));
  if (sVar1 != -1) {
    _DAT_00ff8864 = sVar1;
    if (*(short *)((int)(puVar3 + (int)(short)((ushort)DAT_00ff881b * 2) +
                                  (int)(short)(_DAT_fffffb02 << 4)) + 2) == -1) {
      DAT_00ff881f = 1;
    }
    return;
  }
  uRamffffeb00 = 0;
  bRamffffeb1e = bRamffffeb1e & 0xef;
  bVar2 = DAT_00ff8823 & 1;
  DAT_00ff8823 = DAT_00ff8823 | 1;
  if (bVar2 == 0) {
    rotina_3390A();
  }
  DAT_00ff881b = DAT_00ff881b - 1;
  return;
}

/* 0x33082 rotina_33082 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_33082(void)

{
  undefined *puVar1;
  
  if (DAT_00ff88ee == '\0') {
    puVar1 = &paradas_da_camera + *(short *)(&paradas_da_camera + (short)(_DAT_fffffb04 * 2));
  }
  else {
    puVar1 = &UNK_000334fa + *(short *)(&UNK_000334fa + (short)(_DAT_fffffb04 * 2));
  }
  _DAT_00ff8864 =
       *(undefined2 *)
        (puVar1 + (int)(short)((ushort)DAT_00ff881b * 2) + (int)(short)(_DAT_fffffb02 << 4));
  if (*(short *)((int)(puVar1 + (int)(short)((ushort)DAT_00ff881b * 2) +
                                (int)(short)(_DAT_fffffb02 << 4)) + 2) == -1) {
    DAT_00ff881f = 1;
  }
  return;
}

/* 0x3390A rotina_3390A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort rotina_3390A(void)

{
  ushort uVar1;
  
  if ((byte)(&UNK_0003395e)[_DAT_fffffb04] == _DAT_fffffb02) {
    laco_dos_inimigos();
    laco_dos_objetos();
    atualiza_animacoes();
    rotina_05690();
    if ((&UNK_00033966)[_DAT_fffffb04] != 0) {
      _DAT_00ff886c = 4;
      return (ushort)(byte)(&UNK_00033966)[_DAT_fffffb04];
    }
  }
  uVar1 = _DAT_fffffb02 + _DAT_fffffb04 * 8;
  DAT_fffff50e = (&UNK_0003396e)[(short)uVar1];
  return uVar1;
}

/* 0x339AE rotina_339AE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_339AE(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar1 = DAT_00ff881c;
  if (DAT_00ff881d == '\0') {
    return;
  }
  bVar3 = _DAT_00ff888c != 0;
  bVar2 = bVar3;
  if (_DAT_00ff889c != 0) {
    bVar2 = 2;
  }
  DAT_00ff881c = DAT_00ff881c + 1;
  if (DAT_00ff881d == '\x02') {
    if ('\x1e' < (char)DAT_00ff881c) goto LAB_00033a6e;
    _DAT_00ff889c = *(int *)(&UNK_00033ae0 + (short)((ushort)bVar1 << 2));
  }
  else {
    if ('\x0e' < (char)DAT_00ff881c) {
LAB_00033a6e:
      DAT_00ff881d = 0;
      DAT_00ff881c = 0;
      _DAT_00ff888c = 0;
      _DAT_00ff889c = 0;
      if (!bVar3) {
        _DAT_00ff8884 = _DAT_00ff8884 & 0xfff8ffff;
        _DAT_00ff9202 = _DAT_00ff9202 & 0xfff8;
      }
      if ((bVar2 & 2) == 0) {
        _DAT_00ff8894 = _DAT_00ff8894 & 0xfff8ffff;
        _DAT_00ff9200 = _DAT_00ff9200 & 0xfff8;
      }
      return;
    }
    if ((DAT_00ff881c & 2) == 0) {
      _DAT_00ff889c = -0x20000;
    }
    else {
      _DAT_00ff889c = 0x20000;
    }
  }
  _DAT_00ff8884 = _DAT_00ff889c + _DAT_00ff8884;
  _DAT_00ff888c = _DAT_00ff889c;
  if ((int)_DAT_00ff8884 < 0) {
    _DAT_00ff8884 = 0;
    _DAT_00ff888c = 0;
  }
  _DAT_00ff9202 = _DAT_00ff8884;
  _DAT_00ff8894 = _DAT_00ff889c + _DAT_00ff8894;
  if ((int)_DAT_00ff8894 < 0) {
    _DAT_00ff8894 = 0;
    _DAT_00ff889c = 0;
  }
  _DAT_00ff9200 = _DAT_00ff8894;
  return;
}

/* 0x33B58 rotina_33B58 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_33B58(void)

{
  if ((DAT_00ff88ee == '\0') && (_DAT_fffff70c < 0)) {
    _DAT_fffff70c = 0;
  }
  return;
}

/* 0x33B6C rotina_33B6C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_33B6C(void)

{
  if ((DAT_00ff88ee == '\0') && (0 < _DAT_fffff70c)) {
    _DAT_fffff70c = 0;
  }
  return;
}

/* 0x33B84 rotina_33B84 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_33B84(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0xf0;
  in_A0[0x22] = 0x50;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0x869e;
  in_A0[6] = 200;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 8;
  in_A0[0x3c] = _DAT_fffff710;
  DAT_00ff8821 = 1;
  in_A0[0x3e] = 0;
  if (DAT_00ff8822 != '\0') {
    in_A0[0x20] = 0x50;
    in_A0[7] = 1;
  }
  return;
}

/* 0x33BFA obj_C8_hud_seta */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_C8_hud_seta(void)

{
  undefined2 *in_A0;
  
  if (_DAT_fffff710 != in_A0[0x3c]) {
    DAT_00ff8821 = '\0';
  }
  in_A0[0x3e] = in_A0[0x3e] + 1;
  if ((DAT_00ff8821 != '\0') && (in_A0[0x3e] == 0xc0)) {
    in_A0[0x3e] = 0;
  }
  if (in_A0[0x3e] == 0xc0) {
    DAT_00ff8822 = '\0';
    *in_A0 = 0;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
  }
  else if ((*(byte *)((int)in_A0 + 0x7d) & 0x18) == 0) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
    if (DAT_00ff8822 == '\0') {
      in_A0[0x20] = 0xf0;
    }
    else {
      in_A0[0x20] = 0x50;
    }
  }
  else {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
    if (DAT_00ff8822 == '\0') {
      in_A0[0x20] = in_A0[0x20] + 2;
      if (0x10f < (short)in_A0[0x20]) {
        in_A0[0x20] = 0x110;
      }
    }
    else {
      in_A0[0x20] = in_A0[0x20] + -2;
      if ((short)in_A0[0x20] < 0x31) {
        in_A0[0x20] = 0x30;
      }
    }
  }
  return;
}

/* 0x33C9A rotina_33C9A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_33C9A(void)

{
  short *in_A1;
  int *unaff_A2;
  
  if ((*in_A1 <= _DAT_00ff8862) && (*unaff_A2 < 1)) {
    _DAT_00ff8888 = 0;
    _DAT_00ff8898 = 0;
    in_A1[0] = 0;
    in_A1[1] = 0;
    *in_A1 = _DAT_00ff8862;
  }
  if ((_DAT_00ff8864 <= *in_A1) && (DAT_00ff881e = 1, -1 < *unaff_A2)) {
    _DAT_00ff8888 = 0;
    _DAT_00ff8898 = 0;
    in_A1[0] = 0;
    in_A1[1] = 0;
    *in_A1 = _DAT_00ff8864;
  }
  return;
}

/* 0x33CEC rotina_33CEC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_33CEC(void)

{
  short *in_A1;
  int *unaff_A2;
  
  if ((*in_A1 <= (short)_DAT_00ff8862) && (*unaff_A2 < 1)) {
    _DAT_00ff8888 = 0;
    _DAT_00ff8898 = 0;
    _DAT_00ff8880 = (uint)_DAT_00ff8862 << 0x10;
    _DAT_00ff8890 = (uint)_DAT_00ff8862 << 0x10;
  }
  if (((short)_DAT_00ff8864 <= *in_A1) && (DAT_00ff881e = 1, -1 < *unaff_A2)) {
    _DAT_00ff8888 = 0;
    _DAT_00ff8898 = 0;
    _DAT_00ff8880 = (uint)_DAT_00ff8864 << 0x10;
    _DAT_00ff8890 = (uint)_DAT_00ff8864 << 0x10;
  }
  return;
}

/* 0x33D6E rotina_33D6E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort rotina_33D6E(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 *puVar3;
  
  uVar2 = (ushort)(byte)(&UNK_00033dba)[(short)(_DAT_fffffb02 + _DAT_fffffb04 * 8)];
  if ((&UNK_00033dba)[(short)(_DAT_fffffb02 + _DAT_fffffb04 * 8)] != 0) {
    puVar3 = (undefined2 *)0xffffeb80;
    do {
      sVar1 = zera_128_bytes();
      *(byte *)(puVar3 + 0xf) = *(byte *)(puVar3 + 0xf) & 0xef;
      *puVar3 = 2;
      puVar3[7] = 2;
      puVar3[6] = 0xc4;
      puVar3 = puVar3 + 0x40;
      uVar2 = sVar1 - 1;
    } while (uVar2 != 0xffff);
  }
  return uVar2;
}

/* 0x33DFA obj_86_explosao_86 */
void obj_86_explosao_86(void)

{
  short *in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x00033e04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((short)(*in_A0 * 2) + 0x33e02))();
  return;
}

/* 0x33E10 obj86_estado_04 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint obj86_estado_04(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  ushort *in_A0;
  ushort *puVar7;
  
  *(int *)(in_A0 + 0x38) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x38);
  uVar6 = *(uint *)(in_A0 + 0x26);
  *(uint *)(in_A0 + 0x3a) = uVar6 + *(int *)(in_A0 + 0x3a);
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x38);
  *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x3a);
  if ((in_A0[0xf] & 0x100) != 0) {
    *in_A0 = 0;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if ((in_A0[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  uVar5 = (undefined2)(uVar6 >> 0x10);
  if ((*in_A0 & 0xfffe) == 0) {
    return CONCAT22(uVar5,*in_A0) & 0xfffffffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = in_A0[7] & 0xfffe;
  uVar6 = CONCAT22(uVar5,in_A0[7]) & 0xfffffffe;
  if (uVar3 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar4 = in_A0[0xb] - 1, in_A0[0xb] = uVar4, uVar4 != 0))
    goto LAB_00002cca;
    uVar4 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar4;
    if (uVar4 == 0) goto LAB_00002ce2;
    puVar7 = *(ushort **)(in_A0 + 9);
    in_A0[0xd] = in_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((in_A0[6] & 0xfffe) * 2));
    in_A0[8] = uVar3;
    puVar7 = (ushort *)((int)*(short *)(iVar1 + (short)uVar3) + iVar1 + (short)uVar3);
    *(ushort **)(in_A0 + 9) = puVar7;
    in_A0[0xc] = *puVar7;
    in_A0[0xd] = 2;
  }
  uVar3 = in_A0[0xd];
  uVar6 = CONCAT22(uVar5,uVar3);
  in_A0[0xe] = uVar3;
  in_A0[0xb] = *(ushort *)((int)puVar7 + (int)(short)uVar3);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar7 + (short)uVar3 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar7 + (short)uVar3 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar7 + (short)uVar3 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar6 = *(uint *)((int)puVar7 + (short)uVar3 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar6 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar6 + 7)];
    uVar6 = (uint)bVar2 << 4;
    in_A0[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x33E2C obj86_estado_02 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj86_estado_02(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  if ((in_A0[0xf] & 0x100) != 0) {
    *in_A0 = 0;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (((in_A0[0xf] & 0x1000) == 0) || ((*in_A0 & 0xfffe) == 0)) {
    return;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar2 = in_A0[7] & 0xfffe;
  if (uVar2 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar3 = in_A0[0xb] - 1, in_A0[0xb] = uVar3, uVar3 != 0))
    goto LAB_00002cca;
    uVar3 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar3;
    if (uVar3 == 0) goto LAB_00002ce2;
    puVar5 = *(ushort **)(in_A0 + 9);
    in_A0[0xd] = in_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((in_A0[6] & 0xfffe) * 2));
    in_A0[8] = uVar2;
    puVar5 = (ushort *)((int)*(short *)(iVar1 + (short)uVar2) + iVar1 + (short)uVar2);
    *(ushort **)(in_A0 + 9) = puVar5;
    in_A0[0xc] = *puVar5;
    in_A0[0xd] = 2;
  }
  uVar2 = in_A0[0xd];
  in_A0[0xe] = uVar2;
  in_A0[0xb] = *(ushort *)((int)puVar5 + (int)(short)uVar2);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar5 + (short)uVar2 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar5 + (short)uVar2 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar5 + (short)uVar2 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar4 = *(uint *)((int)puVar5 + (short)uVar2 + 2) & 0xfffffffe;
    in_A0[0x42] = (ushort)(byte)(*(char *)(uVar4 + 9) +
                                (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar4 + 7)]) << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return;
}

/* 0x33E44 rotina_33E44 */
void rotina_33E44(void)

{
  return;
}

/* 0x33EE4 rotina_33EE4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_33EE4(void)

{
  short sVar1;
  
  if ((DAT_fffff50f != '\0') && (_DAT_00ff886a == -2)) {
    rotina_020BC();
    sVar1 = 9;
    do {
      espera_vblank();
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    som_toca();
    espera_vblank();
    _DAT_fffffb00 = 0x20;
  }
  return;
}
