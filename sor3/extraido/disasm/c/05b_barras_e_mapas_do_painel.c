/* Painel do jogo: barras de energia, nomes, pontos e vidas
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/05b_barras_e_mapas_do_painel.asm */

/* 0x04A4C rotina_04A4C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_04A4C(void)

{
  byte bVar1;
  
  bVar1 = bRamffffdf86;
  if (_DAT_ffffdf00 < 0x58) {
    bRamffffdf86 = bRamffffdf86 & 0xfe;
  }
  if ((bVar1 & 1) != 0) {
    rotina_04AFE();
    rotina_04AB4();
  }
  bVar1 = bRamffffe086;
  if (_DAT_ffffe000 < 0x58) {
    bRamffffe086 = bRamffffe086 & 0xfe;
  }
  if ((bVar1 & 1) != 0) {
    rotina_04AFE();
    rotina_04AB4();
  }
  rotina_04BAC();
  return;
}

/* 0x04AB4 rotina_04AB4 */
void rotina_04AB4(void)

{
  mapa_da_ram_para_vram();
  return;
}

/* 0x04AFE rotina_04AFE */
void rotina_04AFE(void)

{
  undefined *puVar1;
  undefined *in_D0;
  short in_D1w;
  short sVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  if (DAT_00ff8819 == '\0') {
    uVar5 = in_D1w + 0xe000;
  }
  else {
    uVar5 = in_D1w + 0xc000;
  }
  uVar3 = (ushort)(((uint)uVar5 << 2) >> 0x10);
  Ram00c00004 = (CONCAT22(uVar3,uVar5) & 0xffff3fff | 0x4000) << 0x10 | (uint)uVar3;
  if (&UNK_000f4236 < in_D0) {
    in_D0 = &UNK_000f4236;
  }
  uVar5 = 0;
  sVar2 = 5;
  puVar6 = (undefined4 *)&UNK_00004b6c;
  do {
    uVar3 = 0;
    puVar1 = (undefined *)*puVar6;
    while (bVar7 = puVar1 <= in_D0, in_D0 = in_D0 + -(int)puVar1, bVar7) {
      uVar3 = uVar3 + 1;
    }
    in_D0 = puVar1 + (int)in_D0;
    uVar5 = uVar3 | uVar5;
    if (uVar5 == 0) {
      sVar4 = uVar3 + 0x86cb;
    }
    else {
      sVar4 = uVar3 + 0x86c0;
    }
    Ram00c00000 = sVar4;
    sVar2 = sVar2 + -1;
    puVar6 = puVar6 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x04B84 rotina_04B84 */
void rotina_04B84(void)

{
  Ram00c00004 = 0x56a00003;
  nemesis_para_vram();
  rotina_04F90();
  rotina_04FC6();
  return;
}

/* 0x04BAC rotina_04BAC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_04BAC(void)

{
  char cVar1;
  int extraout_A0;
  int extraout_A0_00;
  
  if (_DAT_ffffdf00 < 0x5a) {
    rotina_0514E();
    rotina_04CAE();
    if (cRamffffdf1f != DAT_fffff506) {
      DAT_fffff506 = cRamffffdf1f;
      rotina_050B6();
    }
    rotina_04D62();
    cVar1 = '\0';
    if (iRamffffdfa2 != 0) {
      cVar1 = *(char *)(iRamffffdfa2 + 0x1f);
    }
    if (cVar1 != DAT_fffff502) {
      DAT_fffff502 = cVar1;
      rotina_050B6();
      if ((*(byte *)(extraout_A0 + 10) & 0x20) == 0) {
        rotina_04F90();
      }
      else {
        rotina_04FFC();
      }
    }
  }
  if (_DAT_ffffe000 < 0x5a) {
    rotina_05170();
    rotina_04CAE();
    if (cRamffffe01f != DAT_fffff507) {
      DAT_fffff507 = cRamffffe01f;
      rotina_050B6();
    }
    rotina_04D62();
    cVar1 = '\0';
    if (iRamffffe0a2 != 0) {
      cVar1 = *(char *)(iRamffffe0a2 + 0x1f);
    }
    if (cVar1 != DAT_fffff503) {
      DAT_fffff503 = cVar1;
      rotina_050B6();
      if ((*(byte *)(extraout_A0_00 + 10) & 0x20) == 0) {
        rotina_04FC6();
      }
      else {
        rotina_05048();
      }
    }
  }
  return;
}

/* 0x04CAE rotina_04CAE */
void rotina_04CAE(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  short unaff_D2w;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  int unaff_A5;
  
  if (*(char *)(unaff_A5 + 0x6c) < '\0') {
    *(undefined1 *)(unaff_A5 + 0x6c) = 0;
  }
  bVar1 = *(byte *)(unaff_A5 + 0x6e);
  uVar3 = (ushort)bVar1;
  if (bVar1 != *(byte *)(unaff_A5 + 0x6c)) {
    if (*(byte *)(unaff_A5 + 0x6c) < bVar1) {
      uVar3 = (ushort)(byte)(bVar1 - 1);
    }
    else {
      uVar3 = (ushort)(byte)(bVar1 + 1);
    }
  }
  *(char *)(unaff_A5 + 0x6e) = (char)uVar3;
  uVar4 = *(ushort *)(unaff_A5 + 0x8a);
  if (9 < uVar4) {
    uVar4 = 9;
  }
  if (DAT_00ff8819 == '\0') {
    uVar5 = unaff_D2w + 0xe000;
  }
  else {
    uVar5 = unaff_D2w + 0xc000;
  }
  uVar7 = (ushort)(((uint)uVar5 << 2) >> 0x10);
  Ram00c00004 = (CONCAT22(uVar7,uVar5) & 0xffff3fff | 0x4000) << 0x10 | (uint)uVar7;
  if (0x34 < uVar3) {
    uVar3 = 0x34;
  }
  sVar2 = -(uVar3 >> 2);
  sVar8 = sVar2 + 0xd;
  sVar6 = (uVar3 >> 2) - 1;
  if (-1 < sVar6) {
    do {
      Ram00c00000 = 0x86ed;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
  }
  if ((uVar3 & 3) != 0) {
    Ram00c00000 = (uVar3 & 3) + 0x86e9;
    sVar8 = sVar2 + 0xc;
  }
  if (sVar8 != 0) {
    sVar8 = sVar8 + -1;
    do {
      Ram00c00000 = 0x86e9;
      sVar8 = sVar8 + -1;
    } while (sVar8 != -1);
  }
  Ram00c00000 = 0x86f2;
  Ram00c00000 = uVar4 + 0x86c0;
  return;
}

/* 0x04D62 rotina_04D62 */
ushort rotina_04D62(void)

{
  char cVar1;
  ushort in_D0w;
  ushort uVar2;
  byte bVar5;
  ushort uVar3;
  short sVar4;
  short unaff_D2w;
  ushort uVar6;
  short sVar7;
  short sVar8;
  ushort uVar9;
  short sVar10;
  ushort uVar11;
  ushort *unaff_A5;
  short *psVar12;
  
  if (0x58 < *unaff_A5) {
    return in_D0w;
  }
  if (DAT_00ff881a == '\x04') {
    uVar11 = 0xf000;
    *(undefined1 *)(unaff_A5 + 0x3b) = 2;
  }
  else {
    uVar11 = unaff_A5[0x2f];
    if (uVar11 == 0) {
      uVar11 = unaff_A5[0x30];
    }
  }
  psVar12 = (short *)(int)(short)uVar11;
  if (psVar12 < (short *)0xffffe001) {
LAB_00004de6:
    if ((*(byte *)((int)unaff_A5 + 0x5b) & 1) == 0) {
      if (*(char *)((int)unaff_A5 + 0x77) != '\0') {
        *(undefined1 *)((int)unaff_A5 + 0x77) = 0;
        unaff_A5[0x51] = 0;
        unaff_A5[0x52] = 0;
        if (DAT_00ff8819 == '\0') {
          uVar11 = unaff_D2w + 0xe000;
        }
        else {
          uVar11 = unaff_D2w + 0xc000;
        }
        uVar2 = (ushort)(((uint)uVar11 << 2) >> 0x10);
        Ram00c00004 = (CONCAT22(uVar2,uVar11) & 0xffff3fff | 0x4000) << 0x10 | (uint)uVar2;
        sVar8 = 0xe;
        do {
          Ram00c00000 = 0x86b5;
          sVar8 = sVar8 + -1;
        } while (sVar8 != -1);
        return 0x86b5;
      }
      return in_D0w;
    }
    uVar11 = unaff_A5[0x38];
    psVar12 = (short *)(int)(short)uVar11;
    *(undefined1 *)(psVar12 + 0x37) = 0;
  }
  else {
    if (*psVar12 == 0) {
LAB_00004dde:
      unaff_A5[0x2f] = 0;
      unaff_A5[0x30] = 0;
      goto LAB_00004de6;
    }
    if (*(char *)((int)psVar12 + 0x1f) == '\0') goto LAB_00004de6;
    if ((psVar12 == *(short **)(unaff_A5 + 0x51)) &&
       (*(char *)(psVar12 + 0x36) == *(char *)(psVar12 + 0x37))) {
      in_D0w = *(byte *)(unaff_A5 + 0x2c) & 0xff30;
      if ((*(byte *)(unaff_A5 + 0x2c) & 0x30) != 0) goto LAB_00004f30;
      if (*(char *)((int)unaff_A5 + 0x77) != '\0') {
        cVar1 = *(char *)(unaff_A5 + 0x3b) + -1;
        *(char *)(unaff_A5 + 0x3b) = cVar1;
        if (cVar1 != '\0') {
          return in_D0w;
        }
        goto LAB_00004dde;
      }
    }
  }
  *(undefined1 *)((int)unaff_A5 + 0x77) = 0xff;
  if (*(char *)(psVar12 + 0x36) < '\0') {
    *(undefined1 *)(psVar12 + 0x36) = 0;
  }
  bVar5 = *(byte *)(psVar12 + 0x37);
  if (*(byte *)((int)psVar12 + 0x6d) < bVar5) {
    bVar5 = *(byte *)((int)psVar12 + 0x6d);
  }
  uVar2 = (ushort)bVar5;
  if (bVar5 != *(byte *)(psVar12 + 0x36)) {
    if (*(byte *)(psVar12 + 0x36) < bVar5) {
      uVar2 = (ushort)(byte)(bVar5 - 1);
    }
    else {
      uVar2 = (ushort)*(byte *)(psVar12 + 0x36);
    }
  }
  *(char *)(psVar12 + 0x37) = (char)uVar2;
  bVar5 = *(byte *)((int)psVar12 + 0x6d);
  if (0x34 < bVar5) {
    bVar5 = 0x34;
  }
  uVar3 = (ushort)bVar5;
  if ((bVar5 & 3) != 0) {
    uVar3 = (uVar3 & 0xfffc) + 4;
  }
  if (DAT_00ff8819 == '\0') {
    uVar6 = unaff_D2w + 0xe000;
  }
  else {
    uVar6 = unaff_D2w + 0xc000;
  }
  uVar9 = (ushort)(((uint)uVar6 << 2) >> 0x10);
  Ram00c00004 = (CONCAT22(uVar9,uVar6) & 0xffff3fff | 0x4000) << 0x10 | (uint)uVar9;
  if (0x68 < uVar2) {
    uVar2 = 0x68;
  }
  if ((uVar11 < 0xe700) && (psVar12[0x45] != 0)) {
    sVar8 = 4;
  }
  else {
    sVar8 = 0;
  }
  if (0x34 < uVar2) {
    uVar2 = uVar2 - 0x34;
    sVar8 = 4;
  }
  uVar3 = uVar3 >> 2;
  sVar4 = uVar3 - 0xe;
  sVar10 = uVar3 - (uVar2 >> 2);
  sVar7 = (uVar2 >> 2) - 1;
  if (-1 < sVar7) {
    do {
      Ram00c00000 = sVar8 + -0x7913;
      sVar7 = sVar7 + -1;
    } while (sVar7 != -1);
  }
  sVar8 = sVar8 + -30999;
  in_D0w = uVar2 & 3;
  if ((uVar2 & 3) != 0) {
    in_D0w = sVar8 + in_D0w;
    Ram00c00000 = in_D0w;
    sVar10 = sVar10 + -1;
  }
  if (sVar10 != 0) {
    sVar10 = sVar10 + -1;
    do {
      Ram00c00000 = sVar8;
      sVar10 = sVar10 + -1;
    } while (sVar10 != -1);
  }
  if ((sVar8 == -0x7913) && (psVar12 < (short *)0xffffe700)) {
    Ram00c00000 = 0x86f2;
    in_D0w = psVar12[0x45] + 0x86c0;
    Ram00c00000 = in_D0w;
    sVar4 = uVar3 - 0xd;
  }
  else {
    Ram00c00000 = 0x86f3;
  }
  for (; sVar4 != 0; sVar4 = sVar4 + 1) {
    Ram00c00000 = 0x86b5;
  }
  *(short **)(unaff_A5 + 0x51) = psVar12;
LAB_00004f30:
  if ((*(byte *)((int)unaff_A5 + 0x5b) & 1) == 0) {
    *(undefined1 *)(unaff_A5 + 0x3b) = 0xb4;
  }
  else {
    *(undefined1 *)(unaff_A5 + 0x3b) = 0x3c;
  }
  return in_D0w;
}

/* 0x04F90 rotina_04F90 */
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

undefined8 rotina_04F90(void)

{
  undefined4 uVar1;
  int extraout_D1;
  int iVar2;
  short sVar3;
  short sVar4;
  short *extraout_A1;
  short *psVar5;
  short *psVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  sVar3 = 1;
  uVar7 = mapa_da_ram_para_vram();
  uVar8 = (undefined4)uVar7;
  uVar1 = CONCAT22((short)((ulonglong)uVar7 >> 0x30),(short)((ulonglong)uVar7 >> 0x20) + 0x100);
  rotina_32210(uVar1,uVar8,0x80000001,1);
  iVar2 = extraout_D1;
  psVar5 = extraout_A1;
  do {
    Ram00c00004 = iVar2;
    sVar4 = 1;
    psVar6 = psVar5;
    do {
      psVar5 = psVar6 + 1;
      Ram00c00000 = *psVar6 + -0x8000;
      sVar4 = sVar4 + -1;
      psVar6 = psVar5;
    } while (sVar4 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return CONCAT44(uVar1,uVar8);
}

/* 0x04FC6 rotina_04FC6 */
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

undefined8 rotina_04FC6(void)

{
  undefined4 uVar1;
  int extraout_D1;
  int iVar2;
  short sVar3;
  short sVar4;
  short *extraout_A1;
  short *psVar5;
  short *psVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  sVar3 = 1;
  uVar7 = mapa_da_ram_para_vram();
  uVar8 = (undefined4)uVar7;
  uVar1 = CONCAT22((short)((ulonglong)uVar7 >> 0x30),(short)((ulonglong)uVar7 >> 0x20) + 0x100);
  rotina_32210(uVar1,uVar8,0x80000001,1);
  iVar2 = extraout_D1;
  psVar5 = extraout_A1;
  do {
    Ram00c00004 = iVar2;
    sVar4 = 1;
    psVar6 = psVar5;
    do {
      psVar5 = psVar6 + 1;
      Ram00c00000 = *psVar6 + -0x8000;
      sVar4 = sVar4 + -1;
      psVar6 = psVar5;
    } while (sVar4 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return CONCAT44(uVar1,uVar8);
}

/* 0x04FFC rotina_04FFC */
/* WARNING: Removing unreachable block (ram,0x00032272) */
/* WARNING: Removing unreachable block (ram,0x00032278) */
/* WARNING: Removing unreachable block (ram,0x0003227e) */
/* WARNING: Removing unreachable block (ram,0x00032286) */
/* WARNING: Removing unreachable block (ram,0x0003228e) */
/* WARNING: Removing unreachable block (ram,0x00032294) */
/* WARNING: Removing unreachable block (ram,0x0003229e) */
/* WARNING: Removing unreachable block (ram,0x000322b0) */
/* WARNING: Removing unreachable block (ram,0x000322b2) */
/* WARNING: Removing unreachable block (ram,0x000322ba) */
/* WARNING: Removing unreachable block (ram,0x000322c0) */
/* WARNING: Removing unreachable block (ram,0x000322ca) */
/* WARNING: Removing unreachable block (ram,0x000322dc) */
/* WARNING: Removing unreachable block (ram,0x000322de) */
/* WARNING: Removing unreachable block (ram,0x000322e4) */
/* WARNING: Removing unreachable block (ram,0x000322ec) */
/* WARNING: Removing unreachable block (ram,0x000322f0) */
/* WARNING: Removing unreachable block (ram,0x000322f6) */
/* WARNING: Removing unreachable block (ram,0x00032300) */
/* WARNING: Removing unreachable block (ram,0x00032306) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_04FFC(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int extraout_D1;
  int iVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  ushort uVar7;
  short *extraout_A1;
  short *psVar8;
  short *psVar9;
  undefined8 uVar10;
  
  if ((_DAT_fffffb04 == 1) && (_DAT_fffffb02 == 1)) {
    uVar4 = 0x80000001;
    uVar10 = mapa_da_ram_para_vram();
    uVar2 = (undefined4)uVar10;
    uVar1 = CONCAT22((short)((ulonglong)uVar10 >> 0x30),(short)((ulonglong)uVar10 >> 0x20) + 0x100);
  }
  else {
    uVar10 = mapa_da_ram_para_vram();
    uVar2 = (undefined4)uVar10;
    uVar1 = CONCAT22((short)((ulonglong)uVar10 >> 0x30),(short)((ulonglong)uVar10 >> 0x20) + 0x100);
    uVar4 = 0xa0000001;
  }
  sVar5 = 1;
  rotina_32210(uVar1,uVar2,uVar4,1);
  iVar3 = extraout_D1;
  psVar8 = extraout_A1;
  do {
    Ram00c00004 = iVar3;
    uVar6 = uVar4 & 0xffff;
    psVar9 = psVar8;
    do {
      psVar8 = psVar9 + 1;
      Ram00c00000 = (short)(uVar4 >> 0x10) + *psVar9;
      uVar7 = (short)uVar6 - 1;
      uVar6 = (uint)uVar7;
      psVar9 = psVar8;
    } while (uVar7 != 0xffff);
    iVar3 = iVar3 + 0x800000;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return CONCAT44(uVar1,uVar2);
}

/* 0x05048 rotina_05048 */
/* WARNING: Removing unreachable block (ram,0x00032272) */
/* WARNING: Removing unreachable block (ram,0x00032278) */
/* WARNING: Removing unreachable block (ram,0x0003227e) */
/* WARNING: Removing unreachable block (ram,0x00032286) */
/* WARNING: Removing unreachable block (ram,0x0003228e) */
/* WARNING: Removing unreachable block (ram,0x00032294) */
/* WARNING: Removing unreachable block (ram,0x0003229e) */
/* WARNING: Removing unreachable block (ram,0x000322b0) */
/* WARNING: Removing unreachable block (ram,0x000322b2) */
/* WARNING: Removing unreachable block (ram,0x000322ba) */
/* WARNING: Removing unreachable block (ram,0x000322c0) */
/* WARNING: Removing unreachable block (ram,0x000322ca) */
/* WARNING: Removing unreachable block (ram,0x000322dc) */
/* WARNING: Removing unreachable block (ram,0x000322de) */
/* WARNING: Removing unreachable block (ram,0x000322e4) */
/* WARNING: Removing unreachable block (ram,0x000322ec) */
/* WARNING: Removing unreachable block (ram,0x000322f0) */
/* WARNING: Removing unreachable block (ram,0x000322f6) */
/* WARNING: Removing unreachable block (ram,0x00032300) */
/* WARNING: Removing unreachable block (ram,0x00032306) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_05048(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int extraout_D1;
  int iVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  ushort uVar7;
  short *extraout_A1;
  short *psVar8;
  short *psVar9;
  undefined8 uVar10;
  
  if ((_DAT_fffffb04 == 1) && (_DAT_fffffb02 == 1)) {
    uVar4 = 0x80000001;
    uVar10 = mapa_da_ram_para_vram();
    uVar2 = (undefined4)uVar10;
    uVar1 = CONCAT22((short)((ulonglong)uVar10 >> 0x30),(short)((ulonglong)uVar10 >> 0x20) + 0x100);
  }
  else {
    uVar10 = mapa_da_ram_para_vram();
    uVar2 = (undefined4)uVar10;
    uVar1 = CONCAT22((short)((ulonglong)uVar10 >> 0x30),(short)((ulonglong)uVar10 >> 0x20) + 0x100);
    uVar4 = 0xa0000001;
  }
  sVar5 = 1;
  rotina_32210(uVar1,uVar2,uVar4,1);
  iVar3 = extraout_D1;
  psVar8 = extraout_A1;
  do {
    Ram00c00004 = iVar3;
    uVar6 = uVar4 & 0xffff;
    psVar9 = psVar8;
    do {
      psVar8 = psVar9 + 1;
      Ram00c00000 = (short)(uVar4 >> 0x10) + *psVar9;
      uVar7 = (short)uVar6 - 1;
      uVar6 = (uint)uVar7;
      psVar9 = psVar8;
    } while (uVar7 != 0xffff);
    iVar3 = iVar3 + 0x800000;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return CONCAT44(uVar1,uVar2);
}

/* 0x050B6 rotina_050B6 */
void rotina_050B6(void)

{
  uint in_D1;
  
  if ((in_D1 & 0x80) == 0) {
    poe_dma_na_fila();
    mapa_da_ram_para_vram();
    return;
  }
  poe_dma_na_fila();
  mapa_da_ram_para_vram();
  return;
}

/* 0x0514E rotina_0514E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0514E(void)

{
  undefined2 uVar1;
  undefined2 extraout_D1w;
  
  if (_DAT_fffff616 == 0) {
    _DAT_fffff61a = 0;
  }
  uVar1 = _DAT_fffff61a;
  rotina_05192();
  _DAT_fffff616 = extraout_D1w;
  _DAT_fffff61a = uVar1;
  return;
}

/* 0x05170 rotina_05170 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_05170(void)

{
  undefined2 uVar1;
  undefined2 extraout_D1w;
  
  if (_DAT_fffff618 == 0) {
    _DAT_fffff61c = 0;
  }
  uVar1 = _DAT_fffff61c;
  rotina_05192();
  _DAT_fffff618 = extraout_D1w;
  _DAT_fffff61c = uVar1;
  return;
}

/* 0x05192 rotina_05192 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_05192(void)

{
  ushort in_D0w;
  short unaff_D4w;
  
  if (in_D0w != 0) {
    if (in_D0w < 0x70) {
      if (unaff_D4w != 0x30) {
        return;
      }
    }
    else if ((_DAT_fffff608 & 3) != 0) {
      return;
    }
  }
  mapa_da_ram_para_vram();
  return;
}

/* 0x052C4 rotina_052C4 */
void rotina_052C4(void)

{
  ushort uVar1;
  uint uVar2;
  int in_A0;
  int iVar3;
  
  uVar1 = *(ushort *)(in_A0 + 0x60);
  if ((uVar1 != 0) && (uVar1 < 0xe001)) {
    iVar3 = (int)(short)uVar1;
    uVar2 = (uint)*(ushort *)(&UNK_00005316 + (short)((ushort)*(byte *)(in_A0 + 0x1f) * 2));
    if (3 < *(byte *)(in_A0 + 0xdf)) {
      uVar2 = uVar2 + 200;
    }
    if (6 < *(byte *)(in_A0 + 0xdf)) {
      uVar2 = uVar2 + 200;
    }
    *(int *)(iVar3 + 0x80) = uVar2 + *(int *)(iVar3 + 0x80);
    *(byte *)(iVar3 + 0x86) = *(byte *)(iVar3 + 0x86) | 1;
    *(short *)(iVar3 + 0x94) = *(short *)(iVar3 + 0x94) + 1;
    *(short *)(iVar3 + 0x96) = *(short *)(iVar3 + 0x96) + 1;
    *(short *)(iVar3 + 0xcc) = *(short *)(iVar3 + 0xcc) + 1;
    if (&UNK_000f4236 < *(undefined **)(iVar3 + 0x80)) {
      *(undefined **)(iVar3 + 0x80) = &UNK_000f4236;
    }
    if (*(uint *)(&UNK_000053d4 + (short)((ushort)*(byte *)(iVar3 + 0xf0) << 2)) <=
        *(uint *)(iVar3 + 0x80)) {
      if (*(ushort *)(iVar3 + 0x8a) < 9) {
        *(short *)(iVar3 + 0x8a) = *(short *)(iVar3 + 0x8a) + 1;
      }
      *(char *)(iVar3 + 0xf0) = *(char *)(iVar3 + 0xf0) + '\x01';
      *(byte *)(iVar3 + 0x86) = *(byte *)(iVar3 + 0x86) | 1;
    }
    return;
  }
  return;
}
