/* Fase 5: montagem, laco das cenas e objetos proprios do cenario
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/42_fase5.asm */

/* 0x3C940 rotina_3C940 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3C940(void)

{
  if (DAT_00ff8806 == '\0') {
    DAT_fffff500 = 1;
    DAT_00ff8807 = DAT_00ff8807 ^ 1;
    _DAT_fffffa5e = *(undefined2 *)(&UNK_0003c982 + (short)((ushort)DAT_00ff8807 * 2));
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if (DAT_00ff8806 == ' ') {
    DAT_00ff8806 = '\0';
  }
  return;
}

/* 0x3C986 rotina_3C986 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3C986(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + 1;
    if (DAT_00ff8805 == 0xe) {
      DAT_00ff8805 = 0;
    }
    DAT_fffff500 = 1;
    _DAT_fffffa54 = *(undefined2 *)(&UNK_0003c9d6 + (short)((ushort)DAT_00ff8805 * 2));
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\b') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x3C9F2 rotina_3C9F2 */
void rotina_3C9F2(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + '\x01';
    if (DAT_00ff8805 == '\x02') {
      DAT_00ff8805 = '\0';
    }
    poe_dma_na_fila();
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x02') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x3CA58 rotina_3CA58 */
void rotina_3CA58(void)

{
  if (DAT_00ff8806 == '\0') {
    DAT_00ff8807 = DAT_00ff8807 + '\x01';
    if (DAT_00ff8807 == '\x04') {
      DAT_00ff8807 = '\0';
    }
    poe_dma_na_fila();
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if (DAT_00ff8806 == '\b') {
    DAT_00ff8806 = '\0';
  }
  return;
}

/* 0x3CABC rotina_3CABC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3CABC(void)

{
  short sVar1;
  
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 ^ 1;
    DAT_fffff500 = 1;
    sVar1 = (ushort)DAT_00ff8805 * 6;
    _DAT_fffffa46 = *(undefined2 *)(&UNK_0003cb0c + sVar1);
    _DAT_fffffa48 = *(undefined2 *)(&UNK_0003cb0e + sVar1);
    _DAT_fffffa5e = *(undefined2 *)(&UNK_0003cb10 + sVar1);
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x02') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x3CB18 rotina_3CB18 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3CB18(void)

{
  short sVar1;
  
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 ^ 1;
    DAT_fffff500 = 1;
    sVar1 = (ushort)DAT_00ff8805 * 6;
    _DAT_fffffa78 = *(undefined2 *)(&UNK_0003cb68 + sVar1);
    _DAT_fffffa7a = *(undefined2 *)(&UNK_0003cb6a + sVar1);
    _DAT_fffffa7e = *(undefined2 *)(&UNK_0003cb6c + sVar1);
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x02') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x3CB74 rotina_3CB74 */
void rotina_3CB74(void)

{
  short sVar1;
  uint *puVar2;
  
  rotina_3CB92();
  rotina_3CB92();
  sVar1 = 0x4f;
  puVar2 = (uint *)0xff1800;
  do {
    *puVar2 = *puVar2 | 0x80008000;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x3CB92 rotina_3CB92 */
void rotina_3CB92(void)

{
  short sVar1;
  uint *in_A1;
  
  sVar1 = 0x4f;
  do {
    *in_A1 = *in_A1 | 0x80008000;
    sVar1 = sVar1 + -1;
    in_A1 = in_A1 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x3CBA2 rotina_3CBA2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3CBA2(void)

{
  int iVar1;
  
  _DAT_00ff88a4 = _DAT_00ff88a4 - _DAT_00ff8898;
  iVar1 = _DAT_00ff88a4;
  _DAT_00ff88a4 = (undefined2)((uint)_DAT_00ff88a4 >> 0x10);
  _DAT_00ff8e00 = _DAT_00ff88a4;
  _DAT_00ff8e20 = _DAT_00ff88a4;
  _DAT_00ff8e40 = _DAT_00ff88a4;
  _DAT_00ff8e60 = _DAT_00ff88a4;
  _DAT_00ff8e80 = _DAT_00ff88a4;
  _DAT_00ff88a4 = iVar1;
  return;
}

/* 0x3CBE2 rotina_3CBE2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3CBE2(void)

{
  if (DAT_00ff882a == '\x01') {
    som_poe_na_fila();
    DAT_00ff882a = '\x02';
    mapa_da_ram_para_vram();
    rotina_3CD34();
  }
  if (_DAT_fffffb02 == 0) {
    if (DAT_00ff882b == '\x01') {
      som_poe_na_fila();
      DAT_00ff882b = '\x02';
      mapa_da_ram_para_vram();
      rotina_32DE8();
      rotina_3CD34();
    }
    if (DAT_00ff882c == '\x01') {
      som_poe_na_fila();
      DAT_00ff882c = '\x02';
      mapa_da_ram_para_vram();
      rotina_3CD34();
    }
    if (DAT_00ff882d == '\x01') {
      som_poe_na_fila();
      DAT_00ff882d = '\x02';
      mapa_da_ram_para_vram();
      rotina_3CD34();
    }
  }
  return;
}

/* 0x3CD34 rotina_3CD34 */
void rotina_3CD34(void)

{
  short sVar1;
  undefined2 *extraout_A1;
  int unaff_A2;
  undefined1 uVar2;
  
  uVar2 = 0;
  do {
    sVar1 = aloca_efeito();
    if (!(bool)uVar2) {
      sVar1 = rotina_3D030();
      *(undefined2 *)(unaff_A2 + 0xe) = *extraout_A1;
      *(undefined2 *)(unaff_A2 + 0x40) = extraout_A1[1];
      *(undefined2 *)(unaff_A2 + 0x44) = extraout_A1[2];
      *(undefined4 *)(unaff_A2 + 0x4c) = *(undefined4 *)(extraout_A1 + 3);
      *(undefined4 *)(unaff_A2 + 0x70) = *(undefined4 *)(extraout_A1 + 5);
      *(undefined4 *)(unaff_A2 + 0x74) = *(undefined4 *)(extraout_A1 + 7);
      uVar2 = 0;
    }
  } while (sVar1 != 0);
  return;
}

/* 0x3D030 rotina_3D030 */
void rotina_3D030(void)

{
  undefined2 *unaff_A2;
  
  *unaff_A2 = 2;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x1e] = 0;
  unaff_A2[5] = 0x4131;
  unaff_A2[6] = 0xe4;
  unaff_A2[8] = 0xffff;
  *(undefined4 *)(unaff_A2 + 0x24) = 0;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 2;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  unaff_A2[0x3e] = 0;
  return;
}

/* 0x3D07C rotina_3D07C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3D07C(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x22] = 0x30;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0x4140;
  in_A0[6] = 0xfe;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfb;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  in_A0[0x3c] = _DAT_00ff8890;
  in_A0[0x3d] = _DAT_00ff8894;
  return;
}

/* 0x3D0D6 obj_FE_porta_FE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_FE_porta_FE(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar6;
  uint uVar5;
  ushort *in_A0;
  ushort *puVar7;
  
  in_A0[0x20] = in_A0[0x20] - (_DAT_00ff8890 - in_A0[0x3c]);
  in_A0[0x3c] = _DAT_00ff8890;
  uVar6 = in_A0[0x3d];
  in_A0[0x22] = in_A0[0x22] - (_DAT_00ff8894 - uVar6);
  in_A0[0x3d] = _DAT_00ff8894;
  if ((short)in_A0[0x20] < -0x4f) {
    in_A0[0x20] = in_A0[0x20] + 0x200;
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (((in_A0[0xf] & 0x1000) == 0) || (uVar6 = *in_A0 & 0xfffe, (*in_A0 & 0xfffe) == 0)) {
    return uVar6;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = in_A0[7] & 0xfffe;
  uVar6 = in_A0[7] & 0xfffe;
  if (uVar3 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar4 = in_A0[0xb] - 1, in_A0[0xb] = uVar4, uVar4 != 0))
    goto LAB_00002cca;
    uVar6 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar6;
    if (uVar6 == 0) goto LAB_00002ce2;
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
  uVar6 = in_A0[0xd];
  in_A0[0xe] = uVar6;
  in_A0[0xb] = *(ushort *)((int)puVar7 + (int)(short)uVar6);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar7 + (short)uVar6 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar7 + (short)uVar6 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar5 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)];
    uVar6 = (ushort)bVar2 << 4;
    in_A0[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return uVar6;
}
