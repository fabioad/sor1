/* Selecao de cena (escondida), interpretador das historias e finais
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/46_selecao_de_cena_e_historia.asm */

/* 0x455C4 rotina_455C4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_455C4(void)

{
  return;
}

/* 0x455EA rotina_455EA */
/* WARNING: Removing unreachable block (ram,0x000322b2) */
/* WARNING: Removing unreachable block (ram,0x000322ba) */
/* WARNING: Removing unreachable block (ram,0x000322c0) */
/* WARNING: Removing unreachable block (ram,0x000322c6) */
/* WARNING: Removing unreachable block (ram,0x000322ca) */
/* WARNING: Removing unreachable block (ram,0x000322d8) */
/* WARNING: Removing unreachable block (ram,0x000322dc) */
/* WARNING: Removing unreachable block (ram,0x00032272) */
/* WARNING: Removing unreachable block (ram,0x00032278) */
/* WARNING: Removing unreachable block (ram,0x0003227e) */
/* WARNING: Removing unreachable block (ram,0x00032282) */
/* WARNING: Removing unreachable block (ram,0x00032286) */
/* WARNING: Removing unreachable block (ram,0x0003228e) */
/* WARNING: Removing unreachable block (ram,0x00032294) */
/* WARNING: Removing unreachable block (ram,0x0003229a) */
/* WARNING: Removing unreachable block (ram,0x0003229e) */
/* WARNING: Removing unreachable block (ram,0x000322ac) */
/* WARNING: Removing unreachable block (ram,0x000322b0) */
/* WARNING: Removing unreachable block (ram,0x000322de) */
/* WARNING: Removing unreachable block (ram,0x000322e4) */
/* WARNING: Removing unreachable block (ram,0x000322e8) */
/* WARNING: Removing unreachable block (ram,0x000322ec) */
/* WARNING: Removing unreachable block (ram,0x000322f0) */
/* WARNING: Removing unreachable block (ram,0x000322f6) */
/* WARNING: Removing unreachable block (ram,0x000322fc) */
/* WARNING: Removing unreachable block (ram,0x00032300) */
/* WARNING: Removing unreachable block (ram,0x00032302) */
/* WARNING: Removing unreachable block (ram,0x00032306) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_455EA(void)

{
  uint uVar1;
  int extraout_D1;
  int iVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  short *extraout_A1;
  short *psVar6;
  short *psVar7;
  
  uVar3 = (uint)(ushort)(_DAT_fffffb02 * 8);
  uVar1 = (uint)(ushort)(*(short *)(&UNK_0004526e +
                                   (short)(_DAT_fffffb02 * 8 + _DAT_fffffb04 * 0x40)) + 0xc000);
  sVar4 = 0;
  rotina_32210(uVar1,uVar3,0x40000000,0);
  iVar2 = extraout_D1;
  psVar6 = extraout_A1;
  do {
    Ram00c00004 = iVar2;
    sVar5 = 0;
    psVar7 = psVar6;
    do {
      psVar6 = psVar7 + 1;
      Ram00c00000 = *psVar7 + 0x4000;
      sVar5 = sVar5 + -1;
      psVar7 = psVar6;
    } while (sVar5 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return CONCAT44(uVar1,uVar3);
}

/* 0x45620 rotina_45620 */
/* WARNING: Removing unreachable block (ram,0x000322b2) */
/* WARNING: Removing unreachable block (ram,0x000322ba) */
/* WARNING: Removing unreachable block (ram,0x000322c0) */
/* WARNING: Removing unreachable block (ram,0x000322c6) */
/* WARNING: Removing unreachable block (ram,0x000322ca) */
/* WARNING: Removing unreachable block (ram,0x000322d8) */
/* WARNING: Removing unreachable block (ram,0x000322dc) */
/* WARNING: Removing unreachable block (ram,0x00032272) */
/* WARNING: Removing unreachable block (ram,0x00032278) */
/* WARNING: Removing unreachable block (ram,0x0003227e) */
/* WARNING: Removing unreachable block (ram,0x00032282) */
/* WARNING: Removing unreachable block (ram,0x00032286) */
/* WARNING: Removing unreachable block (ram,0x0003228e) */
/* WARNING: Removing unreachable block (ram,0x00032294) */
/* WARNING: Removing unreachable block (ram,0x0003229a) */
/* WARNING: Removing unreachable block (ram,0x0003229e) */
/* WARNING: Removing unreachable block (ram,0x000322ac) */
/* WARNING: Removing unreachable block (ram,0x000322b0) */
/* WARNING: Removing unreachable block (ram,0x000322de) */
/* WARNING: Removing unreachable block (ram,0x000322e4) */
/* WARNING: Removing unreachable block (ram,0x000322e8) */
/* WARNING: Removing unreachable block (ram,0x000322ec) */
/* WARNING: Removing unreachable block (ram,0x000322f0) */
/* WARNING: Removing unreachable block (ram,0x000322f6) */
/* WARNING: Removing unreachable block (ram,0x000322fc) */
/* WARNING: Removing unreachable block (ram,0x00032300) */
/* WARNING: Removing unreachable block (ram,0x00032302) */
/* WARNING: Removing unreachable block (ram,0x00032306) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_45620(void)

{
  uint uVar1;
  int extraout_D1;
  int iVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  undefined2 *extraout_A1;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  uVar3 = (uint)(ushort)(_DAT_fffffb02 * 8);
  uVar1 = (uint)(ushort)(*(short *)(&UNK_0004526e +
                                   (short)(_DAT_fffffb02 * 8 + _DAT_fffffb04 * 0x40)) + 0xc000);
  sVar4 = 0;
  rotina_32210(uVar1,uVar3,0,0);
  iVar2 = extraout_D1;
  puVar6 = extraout_A1;
  do {
    Ram00c00004 = iVar2;
    sVar5 = 0;
    puVar7 = puVar6;
    do {
      puVar6 = puVar7 + 1;
      Ram00c00000 = *puVar7;
      sVar5 = sVar5 + -1;
      puVar7 = puVar6;
    } while (sVar5 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return CONCAT44(uVar1,uVar3);
}

/* 0x45650 rotina_45650 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_45650(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_fffff500 = 1;
    DAT_00ff8805 = DAT_00ff8805 + 1;
    if (DAT_00ff8805 == 0xe) {
      DAT_00ff8805 = 0;
    }
    _DAT_fffffa42 = *(undefined2 *)(&UNK_0004569e + (short)((ushort)DAT_00ff8805 * 2));
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x02') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x459D0 historia_le_registro */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void historia_le_registro(void)

{
  short *psVar1;
  short sVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  piVar3 = (int *)((int)(short)(_DAT_00ff884c * 0x12) +
                  *(int *)(&DAT_00255610 + (int)(short)(_DAT_00ff88ec * 4) + (int)_DAT_00255610));
  if (*piVar3 != -1) {
    _DAT_00ff88c8 = *piVar3;
    lista_de_tiles();
    lista_de_mapas();
    psVar1 = (short *)piVar3[3];
    sVar2 = *psVar1;
    puVar4 = *(undefined4 **)(psVar1 + 2);
    puVar5 = (undefined4 *)(psVar1[1] + -0x600);
    do {
      *puVar5 = *puVar4;
      sVar2 = sVar2 + -1;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (sVar2 != -1);
    DAT_fffff500 = 1;
    _DAT_00ff884e = *(short *)(piVar3 + 4);
                    /* WARNING: Could not recover jumptable at 0x00045a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00045a58 + (short)(_DAT_00ff884e * 4)))();
    return;
  }
  _DAT_fffffb06 = 0;
  if (_DAT_fffffb00 == 0x24) {
    zera_128_bytes();
    zera_128_bytes();
    _DAT_fffffb00 = 0x1e;
    _DAT_00ff886c = 0;
    return;
  }
  _DAT_00ff88cc = 0;
  _DAT_00ff88d0 = 0;
  fade_sai();
  _DAT_fffffb00 = 0x20;
  _DAT_00ff886c = 0;
  return;
}

/* 0x4629A historia_avanca_falas */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void historia_avanca_falas(void)

{
  _DAT_00ff884e =
       *(short *)((int)(short)(_DAT_00ff884c * 0x12) +
                  *(int *)(&DAT_00255610 + (int)(short)(_DAT_00ff88ec * 4) + (int)_DAT_00255610) +
                 0x10);
                    /* WARNING: Could not recover jumptable at 0x000462d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_000462d8 + (short)(_DAT_00ff884e * 4)))();
  return;
}

/* 0x47038 rotina_47038 */
void rotina_47038(void)

{
  undefined2 *in_A1;
  
  *in_A1 = 2;
  in_A1[0x1c] = 0;
  in_A1[0x1e] = 0;
  in_A1[5] = 0x6185;
  in_A1[6] = 0x10a;
  in_A1[8] = 0xffff;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 2;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 4;
  *(byte *)(in_A1 + 0x2d) = *(byte *)(in_A1 + 0x2d) | 0x80;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 0x10;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 8;
  return;
}

/* 0x47082 rotina_47082 */
void rotina_47082(void)

{
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  if (DAT_00ff8805 != 0xf) {
    if (DAT_00ff8804 != '\0') goto LAB_00047096;
    DAT_00ff8805 = DAT_00ff8805 + 1;
  }
  DAT_fffff500 = 1;
  sVar1 = 5;
  puVar2 = (undefined2 *)&UNK_000470de;
  puVar3 = (undefined2 *)((short)((ushort)DAT_00ff8805 << 1) + -0x5c0);
  do {
    *puVar3 = *puVar2;
    if (puVar3 + 1 == (undefined2 *)0xfffffa60) break;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
LAB_00047096:
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x04') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x470EA rotina_470EA */
void rotina_470EA(void)

{
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '<') {
    DAT_00ff8804 = '\0';
    DAT_00ff8805 = DAT_00ff8805 + '\x01';
    if ('\x03' < DAT_00ff8805) {
      DAT_00ff8805 = 4;
      return;
    }
    poe_dma_na_fila();
  }
  return;
}

/* 0x47140 rotina_47140 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_47140(void)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  
  sVar2 = func_0x0024b6da();
  uVar1 = _DAT_00ff88d8;
  uVar3 = (sVar2 + 1) * 4;
  uVar4 = _DAT_00ff8870 << 5;
  *_DAT_00ff88a0 = (uVar3 & 0xf) << 4 | 0x9300;
  _DAT_00ff88a0[1] = (uVar3 & 0x7ff) >> 4 | 0x9400;
  uVar3 = (ushort)(uVar1 >> 1);
  _DAT_00ff88a0[2] = uVar3 & 0xff | 0x9500;
  _DAT_00ff88a0[3] = uVar3 >> 8 | 0x9600;
  _DAT_00ff88a0[4] = (ushort)(uVar1 >> 0x11) | 0x9700;
  _DAT_00ff88a0[5] = uVar4 & 0x3fff | 0x4000;
  _DAT_00ff88a0[6] = (ushort)((uint)(CONCAT22(0x20,uVar4) << 2) >> 0x10);
  _DAT_00ff88a0 = _DAT_00ff88a0 + 7;
  return;
}

/* 0x47216 rotina_47216 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_47216(void)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  
  sVar2 = func_0x0024b6da();
  uVar1 = _DAT_00ff88d8;
  uVar3 = (sVar2 + 1) * 4;
  uVar4 = _DAT_00ff8870 << 5;
  *_DAT_00ff88a0 = (uVar3 & 0xf) << 4 | 0x9300;
  _DAT_00ff88a0[1] = (uVar3 & 0x7ff) >> 4 | 0x9400;
  uVar3 = (ushort)(uVar1 >> 1);
  _DAT_00ff88a0[2] = uVar3 & 0xff | 0x9500;
  _DAT_00ff88a0[3] = uVar3 >> 8 | 0x9600;
  _DAT_00ff88a0[4] = (ushort)(uVar1 >> 0x11) | 0x9700;
  _DAT_00ff88a0[5] = uVar4 & 0x3fff | 0x4000;
  _DAT_00ff88a0[6] = (ushort)((uint)(CONCAT22(0x20,uVar4) << 2) >> 0x10);
  _DAT_00ff88a0 = _DAT_00ff88a0 + 7;
  return;
}

/* 0x472EC rotina_472EC */
undefined6 rotina_472EC(void)

{
  int iVar1;
  ushort uVar2;
  ushort unaff_D2w;
  short unaff_D3w;
  undefined6 uVar3;
  
  do {
    uVar2 = unaff_D2w | 0x8000;
    uVar3 = rotina_32210();
    Ram00c00000 = uVar2;
    iVar1 = (int)uVar3 + 0x800000;
    Ram00c00004 = iVar1;
    Ram00c00000 = uVar2 + 1;
    unaff_D2w = uVar2 + 2;
    unaff_D3w = unaff_D3w + -1;
  } while (unaff_D3w != -1);
  return CONCAT24((short)((uint6)uVar3 >> 0x20) + 2,iVar1);
}

/* 0x47322 rotina_47322 */
void rotina_47322(void)

{
  undefined2 *in_A1;
  
  *in_A1 = 2;
  in_A1[0x20] = 0x74;
  in_A1[0x22] = 0x100;
  in_A1[0x1c] = 0;
  in_A1[0x1e] = 0;
  in_A1[5] = 0x617a;
  in_A1[6] = 0x11c;
  in_A1[7] = 0;
  in_A1[8] = 0xffff;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) & 0xfd;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 4;
  *(byte *)(in_A1 + 0x2d) = *(byte *)(in_A1 + 0x2d) | 0x80;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 0x10;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 8;
  return;
}

/* 0x473BE rotina_473BE */
void rotina_473BE(void)

{
  if ('\0' < DAT_00ff8804) {
    if (DAT_00ff8805 == '\0') {
      DAT_00ff8806 = DAT_00ff8806 ^ 1;
      DAT_fffff500 = 1;
      rotina_02130();
      rotina_02130();
    }
    DAT_00ff8805 = DAT_00ff8805 + '\x01';
    if (DAT_00ff8805 == '\x02') {
      DAT_00ff8805 = '\0';
    }
  }
  return;
}

/* 0x474A0 rotina_474A0 */
void rotina_474A0(void)

{
  short sVar1;
  undefined1 uVar2;
  
  som_poe_na_fila();
  uVar2 = 0;
  do {
    sVar1 = aloca_efeito();
    if (!(bool)uVar2) {
      sVar1 = rotina_474CE();
    }
  } while (sVar1 != 0);
  return;
}

/* 0x474CE rotina_474CE */
void rotina_474CE(void)

{
  undefined2 *in_A1;
  undefined2 *unaff_A2;
  
  unaff_A2[7] = *in_A1;
  unaff_A2[0x20] = in_A1[1];
  unaff_A2[0x22] = in_A1[2];
  *(undefined4 *)(unaff_A2 + 0x38) = *(undefined4 *)(in_A1 + 3);
  *(undefined4 *)(unaff_A2 + 0x3a) = *(undefined4 *)(in_A1 + 5);
  *unaff_A2 = 2;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x1e] = 0x40;
  unaff_A2[5] = 0x61f7;
  unaff_A2[6] = 0x11e;
  unaff_A2[8] = 0xffff;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
  *(undefined4 *)(unaff_A2 + 0x24) = 0;
  *(undefined4 *)(unaff_A2 + 0x26) = 0x10000;
  unaff_A2[0x3e] = 0;
  return;
}

/* 0x47568 rotina_47568 */
void rotina_47568(void)

{
  undefined2 *in_A1;
  
  *in_A1 = 2;
  in_A1[0x20] = 0x168;
  in_A1[0x22] = 0;
  in_A1[0x1c] = 0;
  in_A1[0x1e] = 0;
  in_A1[5] = 0x6327;
  in_A1[6] = 0x120;
  in_A1[7] = 0;
  in_A1[8] = 0xffff;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) & 0xfd;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 4;
  *(byte *)(in_A1 + 0x2d) = *(byte *)(in_A1 + 0x2d) | 0x80;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 0x10;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 8;
  *(undefined4 *)(in_A1 + 0x38) = 0;
  *(undefined4 *)(in_A1 + 0x3a) = 0x4000;
  *(undefined4 *)(in_A1 + 0x24) = 0xfffffe00;
  *(undefined4 *)(in_A1 + 0x26) = 0;
  som_poe_na_fila();
  return;
}

/* 0x4760C rotina_4760C */
void rotina_4760C(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + '\x01';
    if (DAT_00ff8805 == '\x06') {
      DAT_00ff8805 = '\0';
    }
    if (DAT_00ff8805 == '\0') {
      mapa_da_ram_para_vram();
    }
    if (DAT_00ff8805 == '\x01') {
      mapa_da_ram_para_vram();
    }
    if (DAT_00ff8805 == '\x02') {
      mapa_da_ram_para_vram();
    }
    if (DAT_00ff8805 == '\x03') {
      mapa_da_ram_para_vram();
    }
    if (DAT_00ff8805 == '\x04') {
      mapa_da_ram_para_vram();
    }
    if (DAT_00ff8805 == '\x05') {
      mapa_da_ram_para_vram();
    }
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\n') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x4775C rotina_4775C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rotina_4775C(void)

{
  short sVar1;
  uint uVar2;
  undefined4 in_D0;
  int iVar3;
  
  sVar1 = _DAT_00ff8842 + 1;
  uVar2 = CONCAT22((short)((uint)in_D0 >> 0x10),_DAT_00ff8842 + -0x77) % 0xf0;
  iVar3 = uVar2 << 0x10;
  _DAT_00ff8842 = sVar1;
  if (uVar2 == 0) {
    iVar3 = som_poe_na_fila();
  }
  return iVar3;
}

/* 0x47786 rotina_47786 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_47786(void)

{
  byte bVar1;
  short *psVar2;
  
  if (((_DAT_00ff8884 ^ _DAT_00ff8894) & 8) != 0) {
    rotina_32210();
    rotina_020CE();
    psVar2 = _DAT_00ff88a4;
    bVar1 = DAT_00ff8806 & 1;
    DAT_00ff8806 = DAT_00ff8806 & 0xfe;
    if (bVar1 != 0) {
      rotina_4786A();
      _DAT_00ff88a4 = psVar2;
      return;
    }
    if ((-1 < *_DAT_00ff88a4) && ((ushort)(*_DAT_00ff88a4 << 3) == _DAT_00ff8884)) {
      DAT_00ff8806 = 1;
      psVar2 = _DAT_00ff88a4 + 6;
      rotina_4786A();
      _DAT_00ff88a4 = psVar2;
      return;
    }
  }
  return;
}

/* 0x4786A rotina_4786A */
void rotina_4786A(void)

{
  short sVar1;
  int extraout_D1;
  int iVar2;
  short unaff_D2w;
  short unaff_D6w;
  short *extraout_A1;
  short *psVar3;
  
  rotina_32210();
  iVar2 = extraout_D1;
  psVar3 = extraout_A1;
  do {
    Ram00c00004 = iVar2;
    sVar1 = unaff_D6w + *psVar3 * 2;
    Ram00c00000 = sVar1;
    Ram00c00004 = iVar2 + 0x800000;
    Ram00c00000 = sVar1 + 1;
    iVar2 = iVar2 + 0x20000;
    unaff_D2w = unaff_D2w + -1;
    psVar3 = psVar3 + 1;
  } while (unaff_D2w != -1);
  return;
}

/* 0x478D6 rotina_478D6 */
void rotina_478D6(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  sVar1 = 0xf;
  puVar2 = (undefined4 *)0xfffffa20;
  puVar3 = (undefined4 *)0xfffffaa0;
  do {
    *puVar3 = *puVar2;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
  sVar1 = 0;
  do {
    sVar1 = sVar1 + 1;
    rotina_47904();
    espera_vblank();
  } while (sVar1 != 0x40);
  return;
}

/* 0x47904 rotina_47904 */
void rotina_47904(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short unaff_D7w;
  ushort *puVar4;
  ushort *puVar5;
  
  sVar2 = 0x40 - unaff_D7w;
  sVar3 = 0x1f;
  puVar4 = (ushort *)0xfffffa20;
  puVar5 = (ushort *)0xfffffaa0;
  do {
    uVar1 = *puVar5;
    *puVar4 = (ushort)(unaff_D7w * 8 + (uVar1 & 0xe) * sVar2) >> 6 |
              ((ushort)(unaff_D7w * 8 + ((uVar1 & 0xe0) >> 4) * sVar2) >> 6) << 4 |
              ((ushort)(unaff_D7w * 6 + (uVar1 >> 8) * sVar2) >> 6) << 8;
    sVar3 = sVar3 + -1;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (sVar3 != -1);
  DAT_fffff500 = 1;
  return;
}
