/* Bongo (57) e fogo (97)
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x174E0  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001b888 */

/* 0x1750A ia57_inicio_bongo */
void ia57_inicio_bongo(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 *puVar3;
  undefined2 extraout_A1w;
  
  *(undefined4 *)(in_A0 + 0x4c) = *(undefined4 *)(in_A0 + 0x18);
  sub_17f2e();
  sub_1753a();
  *(undefined2 *)(extraout_A0 + 100) = extraout_A1w;
  *(undefined1 *)(extraout_A0 + 1) = 0xc;
  chefe_le_parametros();
  *(char *)(extraout_A0_00 + 0x30) = *(char *)(extraout_A0_00 + 0x30) + '\x01';
  *(undefined4 *)(extraout_A0_00 + 4) = 0x2ef62;
  *(undefined2 *)(extraout_A0_00 + 0xe) = 0x225c;
  *(undefined2 *)(extraout_A0_00 + 8) = 0;
  *(undefined1 *)(extraout_A0_00 + 10) = 0;
  iVar2 = (int)sRam0002ef62;
  puVar3 = (undefined1 *)(iVar2 + 0x2ef63);
  *(undefined1 *)(extraout_A0_00 + 0xc) = *puVar3;
  *(undefined1 *)(extraout_A0_00 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x2ef64);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(extraout_A0_00 + 2) = *puVar3;
  *(undefined1 *)(extraout_A0_00 + 3) = puVar3[1];
  return;
}

/* 0x1753A  */
void sub_1753a(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int in_A0;
  
  if (*(char *)(in_A0 + 0x66) != '\0') {
    return;
  }
  if (jogadores_ativos < 2) goto sub_175b0;
  if (jogadores_ativos != 2) {
    if ((*(byte *)(in_A0 + 0x4b) & 1) != 0) {
      *(byte *)(in_A0 + 0x78) = *(byte *)(in_A0 + 0x78) ^ 1;
    }
    if (*(char *)(in_A0 + 0x5d) == '\0') {
      bVar1 = *(byte *)(in_A0 + 0x74);
      *(byte *)(in_A0 + 0x74) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        return;
      }
      uVar2 = _DAT_ffffb810 - *(short *)(in_A0 + 0x10);
      if ((short)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      uVar3 = _DAT_ffffb890 - *(short *)(in_A0 + 0x10);
      if ((short)uVar3 < 0) {
        uVar3 = -uVar3;
      }
      if (uVar3 < uVar2) goto sub_175b0;
    }
    else if (*(char *)(in_A0 + 0x5d) == '\x01') {
      if ((*(byte *)(in_A0 + 0x78) & 1) == 0) goto sub_175b0;
    }
    else if ((*(byte *)(in_A0 + 0x78) & 1) != 0) {
sub_175b0:
      *(undefined2 *)(in_A0 + 0x72) = 0xb800;
      return;
    }
  }
  *(undefined2 *)(in_A0 + 0x72) = 0xb880;
  return;
}

/* 0x175A6  */
void sub_175a6(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x72) = 0xb880;
  return;
}

/* 0x175B0  */
void sub_175b0(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x72) = 0xb800;
  return;
}

/* 0x175BA ia57_anda_ate_o_alvo */
void ia57_anda_ate_o_alvo(void)

{
  byte bVar1;
  ushort uVar4;
  int iVar2;
  short sVar5;
  uint uVar3;
  short sVar6;
  int in_A0;
  int extraout_A0;
  byte *extraout_A0_00;
  byte *extraout_A0_01;
  byte *pbVar7;
  byte *pbVar8;
  
  *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 1;
  sub_1753a();
  *(byte *)(extraout_A0 + 0x4b) = *(byte *)(extraout_A0 + 0x4b) & 0xfe;
  sub_17af6();
  chefe_recebe_dano();
  chefe_agarrado_comando();
  chefe_contato();
  if (extraout_A0_00[0x67] != 0) {
    bVar1 = extraout_A0_00[0x68] - 1;
    extraout_A0_00[0x68] = bVar1;
    if (bVar1 != 0) {
      return;
    }
    extraout_A0_00[0x67] = 0;
    uVar4 = 0;
    pbVar8 = extraout_A0_00;
    goto sub_1588a;
  }
  extraout_A0_00[0x1c] = 0;
  extraout_A0_00[0x1d] = 0;
  extraout_A0_00[0x1e] = 0x80;
  extraout_A0_00[0x1f] = 0;
  if (extraout_A0_00[0x5d] == 2) {
    extraout_A0_00[0x1c] = 0;
    extraout_A0_00[0x1d] = 1;
    extraout_A0_00[0x1e] = 0;
    extraout_A0_00[0x1f] = 0;
  }
  if ((extraout_A0_00[9] & 2) == 0) {
    if (extraout_A0_00[0x60] != 0) goto LAB_0001765e;
  }
  else {
    if (extraout_A0_00[0x60] == 0) {
LAB_0001765e:
      sub_17b42();
      extraout_A0_01[0x67] = extraout_A0_01[0x67] + 1;
      extraout_A0_01[0x68] = 10;
      uVar4 = 0x30;
      pbVar8 = extraout_A0_01;
sub_1588a:
      if (pbVar8[0x60] != 0) {
        uVar4 = uVar4 | 2;
      }
      iVar2 = *(int *)((short)((*pbVar8 - 0x55) * 4) + 0x158b4);
      *(ushort *)(pbVar8 + 8) = uVar4;
      pbVar8[10] = 0;
      iVar2 = *(short *)(iVar2 + (short)uVar4) + iVar2;
      pbVar7 = (byte *)(iVar2 + 1);
      pbVar8[0xc] = *pbVar7;
      pbVar8[0xd] = *pbVar7;
      uVar4 = *(ushort *)(iVar2 + 2);
      pbVar7 = pbVar7 + (short)(uVar4 & 0x7fff);
      if ((uVar4 & 0x8000) != 0) {
        pbVar7 = pbVar7 + 2;
      }
      pbVar8[2] = *pbVar7;
      pbVar8[3] = pbVar7[1];
      return;
    }
    *(ushort *)(extraout_A0_00 + 0x1c) = ~*(ushort *)(extraout_A0_00 + 0x1c);
  }
  if (*(ushort *)(extraout_A0_00 + 0x52) < 0x50) {
    iVar2 = -0x8000;
sub_17636:
    if (extraout_A0_00[0x61] != 0) {
      iVar2 = -iVar2;
    }
  }
  else {
    if (0x5f < *(ushort *)(extraout_A0_00 + 0x52)) {
      iVar2 = 0x8000;
      goto sub_17636;
    }
    iVar2 = 0;
  }
  *(int *)(extraout_A0_00 + 0x20) = iVar2;
  if (*(ushort *)(extraout_A0_00 + 0x50) < 0xb0) {
    sVar5 = 0x24;
    extraout_A0_00[0x68] = 5;
    extraout_A0_00[0x30] = extraout_A0_00[0x30] + 1;
    if (extraout_A0_00[0x60] != 0) {
      sVar5 = 0x26;
    }
    *(short *)(extraout_A0_00 + 8) = sVar5;
    iVar2 = (int)*(short *)(sVar5 + 0x2ef62);
    extraout_A0_00[0xc] = *(byte *)(iVar2 + 0x2ef63);
    pbVar8 = (byte *)(iVar2 + 0x2ef63 + (int)(short)(*(ushort *)(iVar2 + 0x2ef64) & 0x7fff));
    if ((*(ushort *)(iVar2 + 0x2ef64) & 0x8000) != 0) {
      pbVar8 = pbVar8 + 2;
    }
    extraout_A0_00[2] = *pbVar8;
    extraout_A0_00[3] = pbVar8[1];
    return;
  }
  sVar5 = *(short *)(extraout_A0_00 + 0x28);
  if (sVar5 < 0x50) {
    sVar6 = sVar5 + -0x50;
  }
  else {
    sVar6 = sVar5 + -0x1f0;
    if (sVar5 < 0x1f0) goto chefe_move;
  }
  *(short *)(extraout_A0_00 + 0x10) = *(short *)(extraout_A0_00 + 0x10) - sVar6;
chefe_move:
  *(int *)(extraout_A0_00 + 0x10) =
       *(int *)(extraout_A0_00 + 0x1c) + *(int *)(extraout_A0_00 + 0x10);
  uVar3 = *(int *)(extraout_A0_00 + 0x14) + *(int *)(extraout_A0_00 + 0x20);
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  else if (0x6fffff < uVar3) {
    uVar3 = 0x700000;
  }
  *(uint *)(extraout_A0_00 + 0x14) = uVar3;
  uVar3 = *(int *)(extraout_A0_00 + 0x18) + *(int *)(extraout_A0_00 + 0x24);
  if (*(uint *)(extraout_A0_00 + 0x4c) < uVar3) {
    uVar3 = *(uint *)(extraout_A0_00 + 0x4c);
  }
  *(uint *)(extraout_A0_00 + 0x18) = uVar3;
  return;
}

/* 0x17614  */
void sub_17614(void)

{
  int iVar1;
  short sVar3;
  uint uVar2;
  short sVar4;
  int in_A0;
  undefined1 *puVar5;
  
  if (*(ushort *)(in_A0 + 0x52) < 0x50) {
    iVar1 = -0x8000;
sub_17636:
    if (*(char *)(in_A0 + 0x61) != '\0') {
      iVar1 = -iVar1;
    }
  }
  else {
    if (0x5f < *(ushort *)(in_A0 + 0x52)) {
      iVar1 = 0x8000;
      goto sub_17636;
    }
    iVar1 = 0;
  }
  *(int *)(in_A0 + 0x20) = iVar1;
  if (*(ushort *)(in_A0 + 0x50) < 0xb0) {
    sVar3 = 0x24;
    *(undefined1 *)(in_A0 + 0x68) = 5;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    if (*(char *)(in_A0 + 0x60) != '\0') {
      sVar3 = 0x26;
    }
    *(short *)(in_A0 + 8) = sVar3;
    iVar1 = (int)*(short *)(sVar3 + 0x2ef62);
    *(undefined1 *)(in_A0 + 0xc) = *(undefined1 *)(iVar1 + 0x2ef63);
    puVar5 = (undefined1 *)(iVar1 + 0x2ef63 + (int)(short)(*(ushort *)(iVar1 + 0x2ef64) & 0x7fff));
    if ((*(ushort *)(iVar1 + 0x2ef64) & 0x8000) != 0) {
      puVar5 = puVar5 + 2;
    }
    *(undefined1 *)(in_A0 + 2) = *puVar5;
    *(undefined1 *)(in_A0 + 3) = puVar5[1];
    return;
  }
  sVar3 = *(short *)(in_A0 + 0x28);
  if (sVar3 < 0x50) {
    sVar4 = sVar3 + -0x50;
  }
  else {
    sVar4 = sVar3 + -0x1f0;
    if (sVar3 < 0x1f0) goto chefe_move;
  }
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) - sVar4;
chefe_move:
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar2 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0x6fffff < uVar2) {
    uVar2 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar2;
  uVar2 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar2) {
    uVar2 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar2;
  return;
}

/* 0x17636  */
void sub_17636(void)

{
  int iVar1;
  int in_D0;
  short sVar3;
  uint uVar2;
  short sVar4;
  int in_A0;
  undefined1 *puVar5;
  
  if (*(char *)(in_A0 + 0x61) != '\0') {
    in_D0 = -in_D0;
  }
  *(int *)(in_A0 + 0x20) = in_D0;
  if (*(ushort *)(in_A0 + 0x50) < 0xb0) {
    sVar3 = 0x24;
    *(undefined1 *)(in_A0 + 0x68) = 5;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    if (*(char *)(in_A0 + 0x60) != '\0') {
      sVar3 = 0x26;
    }
    *(short *)(in_A0 + 8) = sVar3;
    iVar1 = (int)*(short *)(sVar3 + 0x2ef62);
    *(undefined1 *)(in_A0 + 0xc) = *(undefined1 *)(iVar1 + 0x2ef63);
    puVar5 = (undefined1 *)(iVar1 + 0x2ef63 + (int)(short)(*(ushort *)(iVar1 + 0x2ef64) & 0x7fff));
    if ((*(ushort *)(iVar1 + 0x2ef64) & 0x8000) != 0) {
      puVar5 = puVar5 + 2;
    }
    *(undefined1 *)(in_A0 + 2) = *puVar5;
    *(undefined1 *)(in_A0 + 3) = puVar5[1];
    return;
  }
  sVar3 = *(short *)(in_A0 + 0x28);
  if (sVar3 < 0x50) {
    sVar4 = sVar3 + -0x50;
  }
  else {
    sVar4 = sVar3 + -0x1f0;
    if (sVar3 < 0x1f0) goto chefe_move;
  }
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) - sVar4;
chefe_move:
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar2 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0x6fffff < uVar2) {
    uVar2 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar2;
  uVar2 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar2) {
    uVar2 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar2;
  return;
}

/* 0x1763E  */
void sub_1763e(void)

{
  int iVar1;
  undefined4 in_D0;
  short sVar3;
  uint uVar2;
  short sVar4;
  int in_A0;
  undefined1 *puVar5;
  
  *(undefined4 *)(in_A0 + 0x20) = in_D0;
  if (*(ushort *)(in_A0 + 0x50) < 0xb0) {
    sVar3 = 0x24;
    *(undefined1 *)(in_A0 + 0x68) = 5;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    if (*(char *)(in_A0 + 0x60) != '\0') {
      sVar3 = 0x26;
    }
    *(short *)(in_A0 + 8) = sVar3;
    iVar1 = (int)*(short *)(sVar3 + 0x2ef62);
    *(undefined1 *)(in_A0 + 0xc) = *(undefined1 *)(iVar1 + 0x2ef63);
    puVar5 = (undefined1 *)(iVar1 + 0x2ef63 + (int)(short)(*(ushort *)(iVar1 + 0x2ef64) & 0x7fff));
    if ((*(ushort *)(iVar1 + 0x2ef64) & 0x8000) != 0) {
      puVar5 = puVar5 + 2;
    }
    *(undefined1 *)(in_A0 + 2) = *puVar5;
    *(undefined1 *)(in_A0 + 3) = puVar5[1];
    return;
  }
  sVar3 = *(short *)(in_A0 + 0x28);
  if (sVar3 < 0x50) {
    sVar4 = sVar3 + -0x50;
  }
  else {
    sVar4 = sVar3 + -0x1f0;
    if (sVar3 < 0x1f0) goto chefe_move;
  }
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) - sVar4;
chefe_move:
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar2 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0x6fffff < uVar2) {
    uVar2 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar2;
  uVar2 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar2) {
    uVar2 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar2;
  return;
}

/* 0x17682 ia57_cospe_fogo_e_investe */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000176c6) overlaps instruction at (ram,0x000176c4)
    */
uint ia57_cospe_fogo_e_investe(void)

{
  byte bVar1;
  undefined4 uVar2;
  ushort extraout_D0u;
  undefined3 uVar3;
  ushort uVar6;
  uint uVar4;
  uint uVar5;
  char cVar7;
  uint extraout_D1;
  short sVar8;
  uint unaff_D2;
  uint unaff_D3;
  short sVar9;
  uint unaff_D4;
  code cVar10;
  ushort unaff_D5w;
  short unaff_D6w;
  byte bVar13;
  uint unaff_D7;
  ushort uVar11;
  short sVar12;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int in_A0;
  int extraout_A0_02;
  ushort *extraout_A0_03;
  ushort *extraout_A0_04;
  ushort *puVar14;
  ushort *extraout_A0_05;
  undefined1 *puVar15;
  byte *extraout_A1;
  byte *extraout_A1_00;
  undefined1 *extraout_A1_01;
  short *extraout_A1_02;
  int iVar16;
  undefined1 *puVar17;
  int extraout_A1_03;
  int extraout_A1_04;
  int iVar18;
  int extraout_A1_05;
  short *extraout_A1_06;
  int extraout_A1_07;
  int extraout_A1_08;
  undefined2 *puVar19;
  undefined4 *unaff_A2;
  short *psVar20;
  short *psVar21;
  undefined4 *puVar22;
  char *pcVar23;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar24;
  code *pcVar25;
  short *psVar26;
  code *pcVar27;
  short *unaff_A4;
  ushort *puVar28;
  byte *pbVar29;
  byte *pbVar30;
  undefined2 *unaff_A6;
  undefined1 *puVar31;
  bool bVar33;
  uint in_stack_00000000;
  undefined1 *puVar32;
  
  *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 1;
  sub_1753a();
  *(byte *)(extraout_A0_02 + 0x4b) = *(byte *)(extraout_A0_02 + 0x4b) & 0xfe;
  sub_17af6();
  chefe_recebe_dano();
  chefe_agarrado_comando();
  chefe_contato();
  pbVar30 = (byte *)0x176aa;
  uVar6 = *(byte *)((int)extraout_A0_03 + 0x67) & 0x7f;
  sVar12 = *(short *)((short)(uVar6 * 2) + 0x176aa);
  uVar4 = CONCAT22(extraout_D0u,sVar12);
  uVar3 = (undefined3)(unaff_D4 >> 8);
  cVar10 = SUB41(unaff_D4,0);
  uVar5 = extraout_D1;
  puVar14 = extraout_A0_03;
  switch(uVar6) {
  case 0:
  case 0x1b:
    cVar7 = *(char *)(extraout_A0_03 + 0x34) + -1;
    *(char *)(extraout_A0_03 + 0x34) = cVar7;
    bVar33 = cVar7 == '\0';
    break;
  case 1:
    cVar7 = *(char *)(extraout_A0_03 + 0x34) + -1;
    *(char *)(extraout_A0_03 + 0x34) = cVar7;
    if (cVar7 == '\0') {
      uVar4 = 0x2c;
      *(undefined1 *)(extraout_A0_03 + 0x34) = 10;
      goto sub_176c4;
    }
    goto sub_17744;
  case 2:
    cVar7 = *(char *)(extraout_A0_03 + 0x34) + -1;
    *(char *)(extraout_A0_03 + 0x34) = cVar7;
    if (cVar7 != '\0') goto sub_17744;
    sub_1781e();
    som_toca();
    uVar5 = 2;
    puVar14 = extraout_A0_04;
  case 0x31:
  case 0x50:
  case 0x53:
    uVar5 = uVar5 << 0x10 | uVar5 >> 0x10;
code_r0x000176fc:
    if ((*(byte *)((int)puVar14 + 9) & 2) != 0) {
      uVar5 = -uVar5;
    }
    *(uint *)(puVar14 + 0xe) = uVar5;
code_r0x0001770a:
    uVar6 = puVar14[0x28] >> 1;
    if (uVar6 == 0) {
code_r0x00017712:
      uVar6 = 1;
    }
    uVar5 = (((uint)puVar14[0x29] << 8) / (uint)(int)(short)uVar6 & 0xffff) << 8;
    if (0x5ffff < uVar5) {
      uVar5 = 0x60000;
    }
    goto LAB_00017734;
  case 3:
    if ((*(byte *)((int)extraout_A0_03 + 9) & 2) == 0) {
      if (*(char *)(extraout_A0_03 + 0x30) != '\0') goto sub_177cc;
    }
    else if (*(char *)(extraout_A0_03 + 0x30) == '\0') {
sub_177cc:
      if (0x4f < extraout_A0_03[0x28]) {
        *(undefined1 *)((int)extraout_A0_03 + 0x67) = 4;
        goto code_r0x000177da;
      }
    }
    goto sub_17778;
  case 4:
    cVar7 = *(char *)((int)extraout_A0_03 + 0x79) + -1;
    *(char *)((int)extraout_A0_03 + 0x79) = cVar7;
    if (cVar7 != '\0') {
      uVar6 = extraout_A0_03[0x14];
      uVar4 = CONCAT22(extraout_D0u,uVar6);
      if (((-1 < (short)uVar6) && (0x4f < (short)uVar6)) &&
         (uVar4 = (uint)extraout_D0u << 0x10,
         SBORROW2(uVar6,0x1f0) != (int)((uint)(ushort)(uVar6 - 0x1f0) << 0x10) < 0)) goto chefe_move;
    }
    *(undefined1 *)(extraout_A0_03 + 0x3a) = 0;
    *(undefined1 *)((int)extraout_A0_03 + 0x67) = 0;
    *(undefined1 *)(extraout_A0_03 + 0x18) = 1;
    uVar4 = CONCAT22((short)(uVar4 >> 0x10),extraout_A0_03[4]) & 0xffff0002;
    goto sub_17a34;
  case 5:
  case 0x16:
  case 0x1e:
    goto code_r0x0001c9d2;
  default:
    goto code_r0x00017712;
  case 7:
  case 0x33:
    unaff_A2[-1] = unaff_A2[-1] + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 8:
    goto LAB_00017734;
  case 9:
                    /* WARNING: Could not recover jumptable at 0x0001e6d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*UNRECOVERED_JUMPTABLE)();
    return uVar5;
  case 10:
  case 0x1a:
    uVar5 = CONCAT31((int3)(uVar4 >> 8),DAT_fffffa50);
    if (DAT_fffffa50 != '\0') {
      DAT_fffffa50 = 0;
                    /* WARNING: Could not recover jumptable at 0x0001883e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)(CONCAT22(extraout_D0u,*(undefined2 *)((short)((short)uVar5 * 2) + 0x1883e))
                        + 0x18840))();
      return uVar5;
    }
    return uVar5;
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
    pbVar30 = (byte *)0x176b1;
    *(undefined1 *)unaff_A6 = *(undefined1 *)unaff_A6;
    *(undefined1 *)((int)unaff_A6 + 1) = *(undefined1 *)((int)unaff_A6 + 1);
    *(undefined1 *)(unaff_A6 + 1) = *(undefined1 *)(unaff_A6 + 1);
    *(undefined1 *)((int)unaff_A6 + 3) = *(undefined1 *)((int)unaff_A6 + 3);
    *(undefined1 *)(unaff_A6 + 2) = *(undefined1 *)(unaff_A6 + 2);
    *(undefined1 *)((int)unaff_A6 + 5) = *(undefined1 *)((int)unaff_A6 + 5);
    *(undefined1 *)(unaff_A6 + 3) = *(undefined1 *)(unaff_A6 + 3);
    *(undefined1 *)((int)unaff_A6 + 7) = *(undefined1 *)((int)unaff_A6 + 7);
    *(undefined1 *)(unaff_A6 + 4) = *(undefined1 *)(unaff_A6 + 4);
    *(undefined1 *)((int)unaff_A6 + 9) = *(undefined1 *)((int)unaff_A6 + 9);
    register0x0000003c = (BADSPACEBASE *)&stack0x00000004;
code_r0x0001c9b2:
    *(undefined1 *)register0x0000003c = *(undefined1 *)register0x0000003c;
    puVar31 = (undefined1 *)((int)register0x0000003c + 4);
    puVar32 = (undefined1 *)((int)register0x0000003c + 4);
    *(undefined1 *)((int)register0x0000003c + 2) = *(undefined1 *)((int)register0x0000003c + 2);
    register0x0000003c = (BADSPACEBASE *)((int)register0x0000003c + 6);
    *puVar32 = *puVar31;
    goto code_r0x0001c9d2;
  case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
  case 0x29:
  case 0x5c:
    return uVar4;
  case 0x10:
  case 0x25:
  case 0x2a:
  case 0x5d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x11:
  case 0x2b:
  case 0x5e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x12:
  case 0x2c:
  case 0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
    goto code_r0x0001caea;
  case 0x14:
  case 0x5a:
    uRam000176aa = unaff_D4 & uRam000176aa;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x15:
    goto code_r0x00017a04;
  case 0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19:
    if (SBORROW2((short)unaff_D3,sVar12) !=
        (short)((short)unaff_D3 - ((ushort)((byte)unaff_D2 < (byte)unaff_D5w) + sVar12)) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d:
    if (sVar12 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pcVar27 = UNRECOVERED_JUMPTABLE + -1;
    *pcVar27 = (code)((char)*pcVar27 - (char)cVar10);
    cVar7 = *(char *)((int)extraout_A0_03 + -1);
    *(undefined2 *)pcVar27 =
         *(undefined2 *)
          ((int)unaff_A6 +
          (short)CONCAT31((int3)(unaff_D7 >> 8),(char)unaff_D7 << (unaff_D2 & 0x3f)) * 8 + -0x77);
    *(undefined4 *)((int)extraout_A0_03 + -1) = *unaff_A2;
    pbVar30 = (byte *)((int)extraout_A0_03 + CONCAT31(uVar3,cVar7 + (char)cVar10) + -0x3c);
    *pbVar30 = *pbVar30 & ~('\x01' << (unaff_D3 & 7));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x20:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
code_r0x000177da:
    *(undefined1 *)((int)extraout_A0_03 + 0x79) = 0x14;
sub_17778:
    iVar16 = *(int *)(extraout_A0_03 + 0xe);
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    uVar5 = iVar16 + 0x2000;
    if (0x5ffff < uVar5) {
      uVar5 = 0x60000;
    }
    if ((short)extraout_A0_03[0xe] < 0) {
      uVar5 = -uVar5;
    }
    *(uint *)(extraout_A0_03 + 0xe) = uVar5;
    if (7 < extraout_A0_03[0x29]) {
      iVar16 = *(int *)(extraout_A0_03 + 0x10);
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      uVar5 = iVar16 + 0x2000;
      if (0x5ffff < uVar5) {
        uVar5 = 0x60000;
      }
      if ((short)extraout_A0_03[0x10] < 0) {
        uVar5 = -uVar5;
      }
      *(uint *)(extraout_A0_03 + 0x10) = uVar5;
    }
    goto chefe_move;
  case 0x23:
    *(undefined1 *)extraout_A0_03 = *(undefined1 *)((int)extraout_A0_03 + (int)unaff_A6 * 4 + -0x41)
    ;
    if ((short)unaff_D7 < 0 || *(short *)(uint)uRam00026537 < (short)unaff_D7) {
      __m68k_trap(6);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x24:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x26:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x27:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x28:
  case 0x38:
  case 0x44:
  case 0x6f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
  case 0x48:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2e:
  case 0x49:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2f:
  case 0x68:
  case 0x74:
  case 0x78:
  case 0x4a:
  case 0x7e:
    bVar13 = (byte)extraout_D1 | 9;
    goto code_r0x000176ce;
  case 0x30:
    puVar22 = (undefined4 *)((uint)unaff_A6 & 0xfffffff0);
    uRam00e018e0 = *puVar22;
    uRam00e018e4 = puVar22[1];
    uRam00e018e8 = puVar22[2];
    uRam00e018ec = puVar22[3];
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x34:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x35:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x36:
  case 0x4d:
    invalidateCacheLines(0,unaff_A6);
    uRam0001631c = uRam0001631c | 0x46f81600;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x37:
  case 0x7b:
    goto code_r0x000176fc;
  case 0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3a:
    extraout_A0_03[0x18] = 0x100;
    uVar6 = *(short *)((short)extraout_A0_03[0x21] + 0x10) - extraout_A0_03[8];
    if ((int)((uint)uVar6 << 0x10) < 0) {
      uVar6 = -uVar6;
    }
    if (uVar6 < 0x30) {
      extraout_A0_03[0x18] = 0xe00;
    }
    return CONCAT22(extraout_D0u,uVar6);
  case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3c:
  case 0x41:
  case 0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
    uRam00000068 = uRam00000068 | 0x1385328;
    bVar33 = uRam00000068 == 0;
    break;
  case 0x42:
    uRam000176aa = extraout_D1 ^ uRam000176aa;
  case 0x71:
    psVar26 = *(short **)((short)UNRECOVERED_JUMPTABLE * 2);
    *psVar26 = *psVar26 + 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x43:
  case 0x6e:
    _DAT_fffff4fa = unaff_D7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
  case 0x60:
  case 100:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x46:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4b:
    *(ushort *)UNRECOVERED_JUMPTABLE =
         *(short *)UNRECOVERED_JUMPTABLE << 1 | (ushort)CARRY2(uVar6,uVar6);
    cRam17e8f1bb = cRam17e8f1bb + '\x06';
    *(undefined1 *)((int)extraout_A1_02 + -1) = *(undefined1 *)unaff_A2;
    *(char *)(extraout_A0_03 + extraout_D1 * 2 + -0x1b) =
         *(char *)(extraout_A0_03 + extraout_D1 * 2 + -0x1b) + -8;
    *(undefined1 *)((int)unaff_A2 + 1) = *(undefined1 *)((int)extraout_A0_03 + -0x43ad);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4c:
    sRam000188ea = unaff_A4[-1];
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4e:
    goto LAB_000176d2;
  case 0x4f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x51:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x52:
  case 0x55:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x54:
    sVar12 = (short)CONCAT31(uVar3,(char)cVar10 << 1 | (byte)cVar10 >> 7);
    if (sVar12 < 0 || *(short *)(uRam000176aa >> 0x10) < sVar12) {
      __m68k_trap(6);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x56:
    unaff_A2[-1] = uVar4 ^ unaff_A2[-1];
    *(char *)(extraout_A0_03 + 0x18) = *(char *)(extraout_A0_03 + 0x18) + '\x01';
    iVar16 = (int)(short)extraout_A0_03[0x37];
    sVar12 = *(short *)(iVar16 + 0x10);
    if ((*(byte *)(iVar16 + 9) & 2) == 0) {
      *(byte *)((int)extraout_A0_03 + 9) = *(byte *)((int)extraout_A0_03 + 9) & 0xfd;
      uVar6 = sVar12 + 0x14;
    }
    else {
      *(byte *)((int)extraout_A0_03 + 9) = *(byte *)((int)extraout_A0_03 + 9) | 2;
      uVar6 = sVar12 - 0x14;
    }
    extraout_A0_03[8] = uVar6;
    extraout_A0_03[10] = *(short *)(iVar16 + 0x14) + 4;
    if ((*(char *)(iVar16 + 10) == '\0') || (*(char *)(iVar16 + 10) == '\x15')) {
      sVar12 = -0x33;
    }
    else {
      sVar12 = -0x34;
    }
    uVar6 = *(short *)(iVar16 + 0x18) + sVar12;
    extraout_A0_03[0xc] = uVar6;
    return CONCAT22(extraout_D0u,uVar6);
  case 0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x58:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5b:
    if (sVar12 != 0) goto LAB_00017a1c;
    goto code_r0x00017a04;
  case 0x5f:
    uVar6 = (*(ushort *)(UNRECOVERED_JUMPTABLE + -2) & 0xf0f) + 0x83d4;
    *(byte *)((int)unaff_A6 + -1) = (byte)((uVar6 & 0xf00) >> 4) | (byte)uVar6 & 0xf;
    *(char *)((int)extraout_A1_02 + -1) = -((byte)UNRECOVERED_JUMPTABLE[-3] < (byte)cVar10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
  case 0x65:
    goto code_r0x0001770a;
  case 0x62:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x67:
  case 0x7d:
    *(uint *)(extraout_A1_02 + -2) = *(uint *)(extraout_A1_02 + -2) | 0x11004df9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x69:
  case 0x75:
  case 0x7f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6a:
  case 0x76:
    *(char *)((int)unaff_A2 + -1) = (char)extraout_A1_02;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6b:
    *(undefined1 *)(extraout_A0_03 + 0x36) = 3;
    extraout_A0_03[0x38] = (ushort)extraout_A1_02;
    return uVar4;
  case 0x6d:
    sVar12 = *(short *)(sVar12 + 0x196b2);
    uVar5 = CONCAT22(extraout_D0u,sVar12);
    sVar9 = (short)extraout_D1;
    uVar3 = (undefined3)(uVar5 >> 8);
    psVar26 = extraout_A1_02;
    psVar20 = unaff_A4;
    switch(uVar6) {
    case 0:
    case 0x1b:
    case 0x40:
      goto sub_197d8;
    case 1:
    case 0x56:
      goto sub_19758;
    case 2:
      *(undefined1 *)extraout_A1_02 = 0x34;
      extraout_A0_03[0x28] = (ushort)extraout_A1_02;
      *(undefined4 *)(extraout_A1_02 + 8) = *(undefined4 *)(extraout_A0_03 + 8);
      extraout_A1_02[8] = extraout_A1_02[8] + -8;
      *(undefined4 *)(extraout_A1_02 + 10) = *(undefined4 *)(extraout_A0_03 + 10);
      *(undefined4 *)(extraout_A1_02 + 0xc) = *(undefined4 *)(extraout_A0_03 + 0xc);
      uVar5 = objeto_acha_livre();
      *extraout_A1_01 = 0x38;
      *(short *)(extraout_A0 + 0x52) = (short)extraout_A1_01;
      *(undefined4 *)(extraout_A1_01 + 0x10) = *(undefined4 *)(extraout_A0 + 0x10);
      *(short *)(extraout_A1_01 + 0x10) = *(short *)(extraout_A1_01 + 0x10) + 8;
      *(undefined4 *)(extraout_A1_01 + 0x14) = *(undefined4 *)(extraout_A0 + 0x14);
      *(short *)(extraout_A1_01 + 0x14) = *(short *)(extraout_A1_01 + 0x14) + 8;
      *(undefined4 *)(extraout_A1_01 + 0x18) = *(undefined4 *)(extraout_A0 + 0x18);
      *(short *)(extraout_A0 + 0x18) = *(short *)(extraout_A0 + 0x18) + -0x28;
      *(undefined1 *)(extraout_A0 + 0x30) = 1;
      return uVar5;
    case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 5:
    case 0x16:
    case 0x1e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      *(uint *)((int)(extraout_A0_03 + 4) + (int)register0x0000003c) =
           *(uint *)((int)(extraout_A0_03 + 4) + (int)register0x0000003c) | 0x50fc0805;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 7:
      goto LAB_00019808;
    case 8:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 9:
      do {
        do {
          mapa_calcula_endereco();
          uVar5 = mapa_monta_coluna();
          do {
            puVar19 = unaff_A6;
            unaff_A6 = puVar19 + 9;
            uVar6 = (short)unaff_D7 - 1;
            unaff_D7 = (uint)uVar6;
            if (uVar6 == 0xffff) {
              *unaff_A4 = 0;
              iVar16 = extraout_A1_03 + 0x46;
              sVar12 = *(short *)(extraout_A1_03 + 0x44);
              iVar18 = extraout_A1_03;
              do {
                if (*(char *)(iVar18 + 0xb2) != '\0') {
                  return uVar5;
                }
                uVar6 = *(ushort *)(iVar16 + 0x10) ^ *(ushort *)(iVar16 + 0xe);
                uVar5 = CONCAT22((short)(uVar5 >> 0x10),uVar6) & 0xfffffff0;
                if ((uVar6 & 0xfff0) != 0) {
                  mapa_calcula_endereco();
                  uVar5 = mapa_monta_linha();
                  iVar18 = extraout_A1_04;
                }
                iVar16 = iVar16 + 0x12;
                sVar12 = sVar12 + -1;
              } while (sVar12 != -1);
              return uVar5;
            }
            uVar6 = puVar19[0xf] ^ puVar19[0xe];
            uVar5 = CONCAT22((short)(uVar5 >> 0x10),uVar6) & 0xfffffff0;
          } while ((uVar6 & 0xfff0) == 0);
        } while ((ushort)puVar19[0xf] < (ushort)puVar19[0xe]);
      } while( true );
    case 10:
    case 0x1a:
    case 0x36:
    case 0x4d:
    case 99:
    case 0x6b:
      *(byte *)extraout_A0_03 = *(byte *)extraout_A0_03 | 0x26;
    case 0xf:
    case 0x29:
    case 0x5c:
      *(uint *)(unaff_A6 + -2) = *(uint *)(unaff_A6 + -2) | 0x1260018;
      *(uint *)((int)unaff_A6 + -9) = *(uint *)((int)unaff_A6 + -9) | 0x1260018;
      *(uint *)(unaff_A6 + -7) = *(uint *)(unaff_A6 + -7) | 0x1260c78;
      break;
    case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xd:
      *unaff_A4 = unaff_D6w + sVar9;
      return uVar5;
    case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x10:
    case 0x11:
    case 0x25:
    case 0x2a:
    case 0x2b:
    case 0x5d:
    case 0x5e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x12:
    case 0x2c:
    case 0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x14:
    case 0x5a:
      *extraout_A0_03 = *extraout_A0_03 | 0x7200;
      sub_103d0();
      uVar5 = sub_103d0();
      iVar16 = extraout_A0_00;
      if (*(char *)(*(short *)(extraout_A0_00 + 0x52) + 0x68) != '\0') {
        *(char *)(extraout_A0_00 + 0x58) = *(char *)(extraout_A0_00 + 0x58) + '\x02';
        sub_103d0();
        uVar5 = sub_103d0();
        iVar16 = extraout_A0_01;
      }
      if (*(char *)(iVar16 + 0x58) == '\x03') {
        if (*(char *)(iVar16 + 0x40) != '\0') {
          uVar5 = sub_12b02();
          _DAT_fffffb1e = _DAT_fffffb1e + -1;
          DAT_fffffa70 = DAT_fffffa70 + '\x01';
          DAT_fffffa68 = DAT_fffffa68 + -1;
          if (DAT_fffffa68 == '\0') {
            uVar5 = 0;
            DAT_fffffa61 = 0;
            _DAT_fffffa62 = 0;
            DAT_fffffa64 = 0;
          }
          DAT_fffffa6f = DAT_fffffa6f + -1;
          if (((DAT_fffffa05 & 8) != 0) && (_DAT_fffffb1e == 0)) {
            DAT_fffffa05 = 0;
            _onda_estado = 0;
          }
          return uVar5;
        }
        _passos_fade = 0x40;
        saindo_da_fase = 1;
        return uVar5;
      }
      return uVar5;
    case 0x15:
      cRam000176a5 = (char)unaff_D7;
      puRam000176a6 = (undefined1 *)register0x0000003c;
      *(uint *)(unaff_A6 + (short)unaff_A4 + -0x23) =
           *(uint *)(unaff_A6 + (short)unaff_A4 + -0x23) & 0xb00d740d;
      *(undefined4 *)extraout_A0_03 = uRam00018ce8;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x19:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1d:
      extraout_A0_03[4] = sVar9 * 2;
      return uVar5;
    case 0x20:
      uVar5 = (ushort)(sVar12 << (unaff_D5w & 0x3f)) & 0x7f;
      uVar4 = uVar5 / 8;
      uVar5 = uVar5 % 8;
      sVar12 = 9;
      psVar26 = extraout_A1_02;
      psVar20 = (short *)((int)unaff_A2 + (int)(short)((10 - (short)uVar4) * 2));
      do {
        *psVar26 = *psVar20;
        sVar12 = sVar12 + -1;
        psVar26 = psVar26 + 1;
        psVar20 = psVar20 + 1;
      } while (sVar12 != -1);
      *(undefined4 *)unaff_A4 = *(undefined4 *)((short)((short)uVar5 << 2) + 0x11930);
      return uVar5 << 0x10 | uVar4;
    case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x22:
      *unaff_A4 = sRamffff8d03;
      uRam000176aa = uRam000176aa & 0x26ffffff;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x23:
      _DAT_ffffde20 = 0x520e0003;
      _DAT_ffffde24 = 1;
      sVar12 = -0x7b40;
      if ((DAT_ffffff44 & 0x80) != 0) {
        sVar12 = -0x7840;
      }
      sub_1221e();
      sub_1221e();
      sub_1221e();
      pbVar30 = extraout_A1;
      if ((DAT_ffffff44 & 0x80) != 0) {
        sub_1221e();
        sub_1221e();
        sub_1221e();
        sub_1221e();
        pbVar30 = extraout_A1_00;
      }
      bVar13 = 0x19;
      puVar19 = (undefined2 *)0xff9000;
      do {
        bVar1 = *pbVar30;
        if (bVar1 == 0) {
          uVar5 = 0x86d7;
        }
        else if (bVar1 == 0xfb) {
          uVar5 = 0x87e7;
        }
        else {
          if (bVar1 == 0xfe) {
            while (bVar13 = bVar13 - 1, -1 < (int)((uint)bVar13 << 0x18)) {
              *puVar19 = 0x86d7;
              puVar19 = puVar19 + 1;
            }
            return 0xfe;
          }
          if (bVar1 == 0xfc) {
            uVar5 = 0x87ed;
          }
          else if (bVar1 == 0xfd) {
            uVar5 = 0x87ee;
          }
          else {
            uVar5 = (uint)(ushort)(sVar12 + (ushort)bVar1);
          }
        }
        *puVar19 = (short)uVar5;
        bVar13 = bVar13 - 1;
        pbVar30 = pbVar30 + 1;
        puVar19 = puVar19 + 1;
      } while (bVar13 != 0);
      return uVar5;
    case 0x24:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x26:
      _DAT_00c00000 = _DAT_fffff918;
      if (_DAT_fffff926 != 0) {
        _DAT_fffff926 = 0;
        _DAT_00c00004 = CONCAT22(3,sVar12);
        sub_104b2();
      }
      _DAT_fffffc00 = 0x70000083;
      _DAT_00c00004 = 0x839401;
      _DAT_00a11100 = 0;
      goto sub_1a06e;
    case 0x27:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x28:
    case 0x38:
    case 0x44:
    case 0x6f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2d:
    case 0x48:
      sVar12 = 0;
      do {
        uVar5 = sub_080e4();
        sVar12 = sVar12 + -1;
      } while (sVar12 != -1);
      return uVar5;
    case 0x2e:
    case 0x49:
      kosinski();
      _DAT_00c00004 = 0x54000003;
      pcVar23 = (char *)0x11a20;
      while (*pcVar23 != -1) {
        sub_104c6();
        pcVar23 = pcVar23 + 1;
      }
      DAT_ffffd100 = 0x3e;
      personagem_p1 = 0;
      personagem_p2 = 2;
      vidas_p1 = 3;
      vidas_p2 = 3;
      _DAT_fffffb52 = 900;
      jogadores_ativos = jogadores_ativos | 3;
      return 0xff;
    case 0x2f:
    case 0x68:
    case 0x74:
    case 0x78:
      if (sVar12 == 0) {
        sub_19d08();
      }
      sub_19646();
      uVar5 = sub_195f6();
      if (_fase == 7) {
        *(undefined4 *)(extraout_A1_05 + 0x1a) = *(undefined4 *)(extraout_A1_05 + 2);
        return uVar5;
      }
      *(undefined4 *)(extraout_A1_05 + 0x1e) = *(undefined4 *)(extraout_A1_05 + 2);
      return uVar5;
    case 0x30:
      uRamf90a00ce = uRam0a00ce32;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x31:
    case 0x50:
    case 0x53:
      *(undefined4 *)(extraout_A1_02 + 0x4d) = *(undefined4 *)(extraout_A1_02 + 0xf);
      *(undefined4 *)(extraout_A1_02 + 0x4f) = *(undefined4 *)(extraout_A1_02 + 0x11);
      *(undefined4 *)(extraout_A1_02 + 0x51) = *(undefined4 *)(extraout_A1_02 + 0x13);
      iVar16 = *(int *)(extraout_A1_02 + 1);
      *(int *)(extraout_A1_02 + 0x46) = iVar16;
      *(undefined4 *)(extraout_A1_02 + 0x48) = *(undefined4 *)(extraout_A1_02 + 7);
      extraout_A1_02[0x4a] = *extraout_A1_02;
      if (_fase == 6) {
        *extraout_A1_02 = *extraout_A1_02 + 1;
        extraout_A1_02[0x11] = 0x500;
        extraout_A1_02[0x12] = 0;
        extraout_A1_02[0xf] = 0;
        extraout_A1_02[0x10] = 0;
        _DAT_ffffe022 = CONCAT22(0x500 - extraout_A1_02[0x48],DAT_ffffe022_2);
        _DAT_ffffe01e = 0;
        _camera_A = _camera_A + 4;
        _DAT_ffffe09e = _DAT_ffffe022;
        _DAT_ffffe0a2 = _DAT_ffffe026;
        _DAT_ffffe08c = _camera_x;
        _DAT_ffffe090 = _camera_y;
        return CONCAT22((short)((uint)iVar16 >> 0x10),0x500 - extraout_A1_02[0x48]);
      }
      *extraout_A1_02 = *extraout_A1_02 + 4;
      uVar5 = iVar16 + 0xfd000000;
      if ((int)uVar5 < 0) {
        uVar5 = 0;
      }
      *(uint *)(extraout_A1_02 + 0xf) = uVar5;
      return uVar5;
    case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x33:
      goto code_r0x000197ea;
    case 0x34:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x35:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x37:
    case 0x7b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x3a:
      sVar9 = 0x1e;
      do {
        *unaff_A2 = *(undefined4 *)UNRECOVERED_JUMPTABLE;
        sVar9 = sVar9 + -1;
        unaff_A2 = unaff_A2 + 1;
        UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 4;
      } while (sVar9 != -1);
      sVar9 = 0x1e;
      puVar22 = (undefined4 *)0xff5100;
      puVar24 = (undefined4 *)0xff5104;
      do {
        *puVar22 = *puVar24;
        sVar9 = sVar9 + -1;
        puVar22 = puVar22 + 1;
        puVar24 = puVar24 + 1;
      } while (sVar9 != -1);
      _DAT_00ff517c = _DAT_fffffc18 + _DAT_fffffc1c;
      sVar9 = -_camera_x >> 1;
      sVar8 = 0x61;
      psVar26 = (short *)0xff5800;
      _DAT_fffffc1c = _DAT_00ff517c;
      do {
        psVar20 = psVar26 + 1;
        *psVar26 = sVar9;
        sVar8 = sVar8 + -1;
        psVar26 = psVar20;
      } while (sVar8 != -1);
      psVar26 = (short *)0xff5000;
      sVar8 = 7;
      do {
        psVar21 = psVar20 + 1;
        *psVar20 = sVar9 + (-*psVar26 >> 1);
        psVar26 = psVar26 + 2;
        sVar8 = sVar8 + -1;
        psVar20 = psVar21;
      } while (sVar8 != -1);
      sVar8 = 0x17;
      do {
        *psVar21 = sVar9 - *psVar26;
        psVar26 = psVar26 + 2;
        sVar8 = sVar8 + -1;
        psVar21 = psVar21 + 1;
      } while (sVar8 != -1);
      sVar8 = 0xff;
      sVar9 = -_camera_x;
      psVar26 = (short *)0xff5a00;
      do {
        *psVar26 = sVar9;
        sVar8 = sVar8 + -1;
        psVar26 = psVar26 + 1;
      } while (sVar8 != -1);
      return CONCAT31(uVar3,(char)sVar12 + -8);
    case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x3c:
    case 0x41:
    case 0x59:
    case 0x6c:
    case 0x7a:
      break;
    case 0x3d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x3f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x42:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x43:
    case 0x6e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x45:
    case 0x60:
    case 100:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x46:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x4a:
    case 0x7e:
      goto code_r0x00019738;
    case 0x4b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x4c:
      goto code_r0x0001980a;
    case 0x4f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x51:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x52:
    case 0x55:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x54:
      *(uint *)((int)unaff_A6 + 0x3ea1) = uVar5 & *(uint *)((int)unaff_A6 + 0x3ea1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x58:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x5b:
      pbVar30 = (byte *)0x176aa;
      goto code_r0x0001c9d2;
    case 0x5f:
      if (sVar12 == 0) {
        _passos_fade = 0x40;
        saindo_da_fase = 1;
      }
      return uVar5;
    case 0x62:
      while( true ) {
        sVar12 = sVar9 + (short)CONCAT31((int3)(uVar5 >> 8),*UNRECOVERED_JUMPTABLE);
        *unaff_A4 = sVar12;
        uVar6 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar6;
        if (uVar6 == 0xffff) break;
        uVar5 = 0;
        UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 1;
        unaff_A4 = unaff_A4 + 1;
      }
      return CONCAT22((short)(uVar5 >> 0x10),sVar12);
    case 0x66:
      sVar12 = 0x7f;
      do {
        sub_103d0();
        sVar12 = sVar12 + -1;
      } while (sVar12 != -1);
      puVar22 = (undefined4 *)(*(short *)((short)(_fase * 2) + 0x5f5b8) + 0x5f5b8);
      uVar5 = 1;
      do {
        _DAT_00c00004 = *puVar22;
        puVar22 = puVar22 + 2;
        kosinski();
        sVar12 = 0x96;
        do {
          sub_10496();
          sVar12 = sVar12 + -1;
        } while (sVar12 != -1);
        uVar6 = (short)uVar5 - 1;
        uVar5 = (uint)uVar6;
      } while (uVar6 != 0xffff);
      sVar12 = 2;
      iVar16 = 0x199aa;
      do {
        puVar22 = puVar22 + 1;
        iVar16 = iVar16 + 4;
        if (sVar12 == 0) {
          kosinski(0,puVar22,iVar16);
        }
        else {
          enigma();
        }
        sVar12 = sVar12 + -1;
      } while (sVar12 != -1);
      pbVar30 = (byte *)(puVar22 + 1);
      paleta_carrega_alvo();
      _DAT_ffffe032 = 0xff4000;
      _DAT_ffffe132 = 0xff4800;
      sub_19922();
      sub_19922();
      sub_19bd8();
      sub_19af4();
      uVar2 = _DAT_ffffe10e;
      puVar17 = &camera_B;
      psVar26 = (short *)0xffffeb20;
      if (sRamffffe142 == 2) {
        sVar12 = 0xf;
        do {
          psVar20 = psVar26;
          mapa_calcula_endereco();
          *psVar26 = sVar12;
          iVar16 = *(int *)(extraout_A1_08 + 0x32);
          sVar9 = 0x1f;
          psVar26[1] = 0x1f;
          pbVar29 = pbVar30;
          do {
            pbVar30 = pbVar29 + 1;
            bVar13 = *pbVar29;
            *(undefined4 *)(psVar26 + 2) = *(undefined4 *)(iVar16 + (short)((ushort)bVar13 << 3));
            *(undefined4 *)(psVar26 + 0x42) =
                 *(undefined4 *)(iVar16 + 4 + (int)(short)((ushort)bVar13 << 3));
            sVar9 = sVar9 + -1;
            pbVar29 = pbVar30;
            psVar26 = psVar26 + 2;
          } while (sVar9 != -1);
          psVar26 = psVar20;
          uVar5 = scroll_envia();
          *(short *)(puVar17 + 0xe) = *(short *)(puVar17 + 0xe) + 0x10;
          sVar12 = sVar12 + -1;
        } while (sVar12 != -1);
        *(undefined4 *)(puVar17 + 0xe) = uVar2;
        return uVar5;
      }
      puVar15 = &camera_B;
      sVar12 = sRamffffe144;
      do {
        sVar9 = *(short *)(puVar15 + 0x46);
        do {
          psVar20 = psVar26;
          mapa_calcula_endereco();
          *psVar26 = sVar12;
          iVar16 = *(int *)(extraout_A1_07 + 0x32);
          sVar8 = 0x1f;
          psVar26[1] = 0x1f;
          pbVar29 = pbVar30;
          do {
            pbVar30 = pbVar29 + 1;
            bVar13 = *pbVar29;
            *(undefined4 *)(psVar26 + 2) = *(undefined4 *)(iVar16 + (short)((ushort)bVar13 << 3));
            *(undefined4 *)(psVar26 + 0x42) =
                 *(undefined4 *)(iVar16 + 4 + (int)(short)((ushort)bVar13 << 3));
            sVar8 = sVar8 + -1;
            pbVar29 = pbVar30;
            psVar26 = psVar26 + 2;
          } while (sVar8 != -1);
          psVar26 = psVar20;
          uVar5 = scroll_envia();
          *(short *)(puVar17 + 0xe) = *(short *)(puVar17 + 0xe) + 0x10;
          sVar9 = sVar9 + -1;
        } while (sVar9 != -1);
        puVar15 = puVar15 + 0x12;
        sVar12 = sVar12 + -1;
      } while (sVar12 != -1);
      *(undefined4 *)(puVar17 + 0xe) = uVar2;
      return uVar5;
    case 0x67:
    case 0x7d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x69:
    case 0x75:
    case 0x7f:
      DAT_fffffa5a = 1;
      return CONCAT31(uVar3,(char)sVar12) | 0x54;
    case 0x6a:
    case 0x76:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x6d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x70:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x71:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x72:
      goto code_r0x0001c9b2;
    case 0x73:
      sub_114da();
sub_1a06e:
      if (_temporizador != 0) {
        _temporizador = _temporizador + -1;
      }
      _contador_quadros = _contador_quadros + 1;
      controles_le();
      plc_descomprime_vblank();
      if (((DAT_ffffff44 & 0x40) != 0) && (cVar7 = sub_10690(), cVar7 == '\0')) {
        som_driver_68k();
      }
      som_driver_68k();
      return in_stack_00000000;
    case 0x77:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x79:
      uVar6 = extraout_A0_03[0x2b] - 1;
      extraout_A0_03[0x2b] = uVar6;
      if (uVar6 == 0) {
        *(undefined1 *)((short)extraout_A0_03[0x28] + 0x30) = 4;
        *(undefined1 *)((short)extraout_A0_03[0x29] + 0x58) = 1;
        extraout_A0_03[0x2a] = 10;
        *(char *)(extraout_A0_03 + 0x18) = *(char *)(extraout_A0_03 + 0x18) + '\x01';
      }
      return uVar5;
    case 0x7c:
    }
    if (_fase == 2) {
sub_19758:
      _DAT_fffffc00 = 0x74020083;
      _DAT_00c00004 = 0x8f029401;
      _DAT_00a11100 = 0;
    }
    else {
      unaff_A6 = (undefined2 *)&DAT_00c00004;
      _DAT_00c00004 = 0x977f9400;
code_r0x00019738:
      _DAT_fffffc00 = 0x74020083;
      *unaff_A6 = 0x7402;
      *unaff_A6 = _DAT_fffffc02;
      *unaff_A6 = 0x8f02;
      _DAT_00a11100 = 0;
    }
sub_197d8:
    unaff_D2 = 0x80;
    unaff_D3 = 0xefff;
    unaff_D4 = 3;
    unaff_D5w = 0xff7f;
code_r0x000197ea:
    uVar5 = sub_19800();
    UNRECOVERED_JUMPTABLE = (code *)0xffffeb20;
    unaff_A4 = (short *)0xffffece0;
    puVar14 = extraout_A0_05;
    psVar26 = extraout_A1_06;
    while (uVar5 = CONCAT22((short)(uVar5 >> 0x10),*unaff_A4), *unaff_A4 != 0) {
      puVar28 = (ushort *)(unaff_A4 + 1);
      *unaff_A4 = 0;
      unaff_A4 = unaff_A4 + 2;
      unaff_D7 = (uint)*puVar28;
LAB_00019808:
      do {
        *puVar14 = (ushort)uVar5;
        psVar20 = unaff_A4;
code_r0x0001980a:
        *puVar14 = (ushort)unaff_D4;
        unaff_A4 = psVar20 + 2;
        *(undefined4 *)psVar26 = *(undefined4 *)psVar20;
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),(ushort)unaff_D3 & (short)unaff_D2 + (short)uVar5);
        uVar6 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar6;
      } while (uVar6 != 0xffff);
    }
    while( true ) {
      uVar6 = *(ushort *)UNRECOVERED_JUMPTABLE;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),uVar6);
      if (uVar6 == 0) {
        return uVar5;
      }
      *(ushort *)UNRECOVERED_JUMPTABLE = 0;
      uVar11 = *(ushort *)(UNRECOVERED_JUMPTABLE + 2);
      if (uVar11 == 0) break;
      pcVar27 = UNRECOVERED_JUMPTABLE + 0x84;
      pcVar25 = UNRECOVERED_JUMPTABLE;
      do {
        pcVar25 = pcVar25 + 4;
        *puVar14 = uVar6;
        *puVar14 = (ushort)unaff_D4;
        *(undefined4 *)psVar26 = *(undefined4 *)pcVar25;
        *puVar14 = (short)unaff_D2 + uVar6;
        *puVar14 = (ushort)unaff_D4;
        UNRECOVERED_JUMPTABLE = pcVar27 + 4;
        *(undefined4 *)psVar26 = *(undefined4 *)pcVar27;
        uVar6 = unaff_D5w & uVar6 + 4;
        uVar11 = uVar11 - 1;
        pcVar27 = UNRECOVERED_JUMPTABLE;
      } while (uVar11 != 0xffff);
    }
    return uVar5;
  case 0x70:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x72:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x73:
    cRam0001e233 = cRam0001e233 - (char)unaff_D6w;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x77:
    goto code_r0x000197ea;
  case 0x79:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7a:
    extraout_A0_03[0x45] = extraout_A0_03[0x45] | 0x6600;
    goto code_r0x000176bc;
  case 0x7c:
    if (0 < (int)(*(uint *)(extraout_A1_02 + -0x479) & unaff_D7)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar33) {
code_r0x000176bc:
    uVar4 = 0x28;
    *(undefined1 *)(extraout_A0_03 + 0x34) = 5;
sub_176c4:
    *(char *)((int)puVar14 + 0x67) = *(char *)((int)puVar14 + 0x67) + '\x01';
    bVar13 = *(byte *)((int)puVar14 + 9) & 2;
code_r0x000176ce:
    if (bVar13 != 0) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 + 2);
    }
LAB_000176d2:
sub_17a34:
    puVar14[4] = (ushort)uVar4;
    iVar16 = (int)*(short *)((short)(ushort)uVar4 + 0x2ef62);
    *(undefined1 *)(puVar14 + 6) = *(undefined1 *)(iVar16 + 0x2ef63);
    uVar5 = CONCAT22((short)(uVar4 >> 0x10),*(ushort *)(iVar16 + 0x2ef64)) & 0xffff7fff;
    puVar17 = (undefined1 *)(iVar16 + 0x2ef63 + (int)(short)uVar5);
    if ((*(ushort *)(iVar16 + 0x2ef64) & 0x8000) != 0) {
      puVar17 = puVar17 + 2;
    }
    *(undefined1 *)(puVar14 + 1) = *puVar17;
    *(undefined1 *)((int)puVar14 + 3) = puVar17[1];
    return uVar5;
  }
sub_17744:
  uVar6 = extraout_A0_03[0x14];
  if ((short)uVar6 < 0x50) {
    uVar11 = uVar6 - 0x50;
  }
  else {
    uVar11 = uVar6 - 0x1f0;
    if (SBORROW2(uVar6,0x1f0) != (int)((uint)uVar11 << 0x10) < 0) goto chefe_move;
  }
  extraout_A0_03[8] = extraout_A0_03[8] - uVar11;
chefe_move:
  *(int *)(extraout_A0_03 + 8) = *(int *)(extraout_A0_03 + 0xe) + *(int *)(extraout_A0_03 + 8);
  uVar5 = *(int *)(extraout_A0_03 + 10) + *(int *)(extraout_A0_03 + 0x10);
  if ((int)uVar5 < 0) {
    uVar5 = 0;
  }
  else if (0x6fffff < uVar5) {
    uVar5 = 0x700000;
  }
  *(uint *)(extraout_A0_03 + 10) = uVar5;
  uVar5 = *(int *)(extraout_A0_03 + 0xc) + *(int *)(extraout_A0_03 + 0x12);
  if (*(uint *)(extraout_A0_03 + 0x26) < uVar5) {
    uVar5 = *(uint *)(extraout_A0_03 + 0x26);
  }
  *(uint *)(extraout_A0_03 + 0xc) = uVar5;
  return uVar5;
LAB_00017734:
  if (*(char *)((int)puVar14 + 0x61) != '\0') {
    uVar5 = -uVar5;
  }
  *(uint *)(puVar14 + 0x10) = uVar5;
  uVar4 = 4;
  goto sub_176c4;
code_r0x00017a04:
  if ((*(byte *)((int)extraout_A1_02 + 0x4b) & 2) == 0) {
    if (*(byte *)(extraout_A1_02 + 0x18) < 0x5a) {
      return uVar4;
    }
    if (0x5f < *(byte *)(extraout_A1_02 + 0x18)) {
      return uVar4;
    }
  }
LAB_00017a1c:
  *(undefined1 *)((int)extraout_A0_03 + 0x77) = 1;
  return uVar4;
code_r0x0001c9d2:
  *(undefined1 *)register0x0000003c = *(undefined1 *)register0x0000003c;
  *(undefined1 *)((int)register0x0000003c + 2) = *(undefined1 *)((int)register0x0000003c + 2);
  *(undefined1 *)((int)register0x0000003c + 4) = *(undefined1 *)((int)register0x0000003c + 4);
  *(undefined1 *)((int)extraout_A1_02 + -1) = *(undefined1 *)extraout_A0_03;
  *pbVar30 = *pbVar30 ^ 0x10;
  *pbVar30 = *pbVar30 ^ 0x10;
  *(undefined1 *)(extraout_A1_02 + -1) = *(undefined1 *)extraout_A0_03;
  *pbVar30 = *pbVar30 ^ 0x10;
  *(undefined1 *)((int)extraout_A1_02 + -3) = *(undefined1 *)extraout_A0_03;
code_r0x0001caea:
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* 0x176B4  */
void sub_176b4(void)

{
  char cVar1;
  int iVar2;
  short sVar4;
  uint uVar3;
  short sVar5;
  int in_A0;
  undefined1 *puVar6;
  
  cVar1 = *(char *)(in_A0 + 0x68) + -1;
  *(char *)(in_A0 + 0x68) = cVar1;
  if (cVar1 == '\0') {
    sVar4 = 0x28;
    *(undefined1 *)(in_A0 + 0x68) = 5;
    *(char *)(in_A0 + 0x67) = *(char *)(in_A0 + 0x67) + '\x01';
    if ((*(byte *)(in_A0 + 9) & 2) != 0) {
      sVar4 = 0x2a;
    }
    *(short *)(in_A0 + 8) = sVar4;
    iVar2 = (int)*(short *)(sVar4 + 0x2ef62);
    *(undefined1 *)(in_A0 + 0xc) = *(undefined1 *)(iVar2 + 0x2ef63);
    puVar6 = (undefined1 *)(iVar2 + 0x2ef63 + (int)(short)(*(ushort *)(iVar2 + 0x2ef64) & 0x7fff));
    if ((*(ushort *)(iVar2 + 0x2ef64) & 0x8000) != 0) {
      puVar6 = puVar6 + 2;
    }
    *(undefined1 *)(in_A0 + 2) = *puVar6;
    *(undefined1 *)(in_A0 + 3) = puVar6[1];
    return;
  }
  sVar4 = *(short *)(in_A0 + 0x28);
  if (sVar4 < 0x50) {
    sVar5 = sVar4 + -0x50;
  }
  else {
    sVar5 = sVar4 + -0x1f0;
    if (sVar4 < 0x1f0) goto chefe_move;
  }
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) - sVar5;
chefe_move:
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar3 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  else if (0x6fffff < uVar3) {
    uVar3 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar3;
  uVar3 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar3) {
    uVar3 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar3;
  return;
}

/* 0x176C4  */
void sub_176c4(void)

{
  int iVar1;
  short in_D0w;
  int in_A0;
  undefined1 *puVar2;
  
  *(char *)(in_A0 + 0x67) = *(char *)(in_A0 + 0x67) + '\x01';
  if ((*(byte *)(in_A0 + 9) & 2) != 0) {
    in_D0w = in_D0w + 2;
  }
  *(short *)(in_A0 + 8) = in_D0w;
  iVar1 = (int)*(short *)(in_D0w + 0x2ef62);
  *(undefined1 *)(in_A0 + 0xc) = *(undefined1 *)(iVar1 + 0x2ef63);
  puVar2 = (undefined1 *)(iVar1 + 0x2ef63 + (int)(short)(*(ushort *)(iVar1 + 0x2ef64) & 0x7fff));
  if ((*(ushort *)(iVar1 + 0x2ef64) & 0x8000) != 0) {
    puVar2 = puVar2 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar2;
  *(undefined1 *)(in_A0 + 3) = puVar2[1];
  return;
}

/* 0x176D6  */
void sub_176d6(void)

{
  char cVar1;
  int iVar2;
  short sVar4;
  uint uVar3;
  short sVar5;
  int in_A0;
  undefined1 *puVar6;
  
  cVar1 = *(char *)(in_A0 + 0x68) + -1;
  *(char *)(in_A0 + 0x68) = cVar1;
  if (cVar1 == '\0') {
    sVar4 = 0x2c;
    *(undefined1 *)(in_A0 + 0x68) = 10;
    *(char *)(in_A0 + 0x67) = *(char *)(in_A0 + 0x67) + '\x01';
    if ((*(byte *)(in_A0 + 9) & 2) != 0) {
      sVar4 = 0x2e;
    }
    *(short *)(in_A0 + 8) = sVar4;
    iVar2 = (int)*(short *)(sVar4 + 0x2ef62);
    *(undefined1 *)(in_A0 + 0xc) = *(undefined1 *)(iVar2 + 0x2ef63);
    puVar6 = (undefined1 *)(iVar2 + 0x2ef63 + (int)(short)(*(ushort *)(iVar2 + 0x2ef64) & 0x7fff));
    if ((*(ushort *)(iVar2 + 0x2ef64) & 0x8000) != 0) {
      puVar6 = puVar6 + 2;
    }
    *(undefined1 *)(in_A0 + 2) = *puVar6;
    *(undefined1 *)(in_A0 + 3) = puVar6[1];
    return;
  }
  sVar4 = *(short *)(in_A0 + 0x28);
  if (sVar4 < 0x50) {
    sVar5 = sVar4 + -0x50;
  }
  else {
    sVar5 = sVar4 + -0x1f0;
    if (sVar4 < 0x1f0) goto chefe_move;
  }
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) - sVar5;
chefe_move:
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar3 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  else if (0x6fffff < uVar3) {
    uVar3 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar3;
  uVar3 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar3) {
    uVar3 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar3;
  return;
}

/* 0x176E6  */
void sub_176e6(void)

{
  char cVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  short sVar7;
  int in_A0;
  int extraout_A0;
  undefined1 *puVar8;
  
  cVar1 = *(char *)(in_A0 + 0x68) + -1;
  *(char *)(in_A0 + 0x68) = cVar1;
  if (cVar1 == '\0') {
    sub_1781e();
    som_toca();
    uVar5 = 0x20000;
    if ((*(byte *)(extraout_A0 + 9) & 2) != 0) {
      uVar5 = 0xfffe0000;
    }
    *(undefined4 *)(extraout_A0 + 0x1c) = uVar5;
    uVar4 = *(ushort *)(extraout_A0 + 0x50) >> 1;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    uVar6 = (((uint)*(ushort *)(extraout_A0 + 0x52) << 8) / (uint)(int)(short)uVar4 & 0xffff) << 8;
    if (0x5ffff < uVar6) {
      uVar6 = 0x60000;
    }
    if (*(char *)(extraout_A0 + 0x61) != '\0') {
      uVar6 = -uVar6;
    }
    *(uint *)(extraout_A0 + 0x20) = uVar6;
    sVar3 = 4;
    *(char *)(extraout_A0 + 0x67) = *(char *)(extraout_A0 + 0x67) + '\x01';
    if ((*(byte *)(extraout_A0 + 9) & 2) != 0) {
      sVar3 = 6;
    }
    *(short *)(extraout_A0 + 8) = sVar3;
    iVar2 = (int)*(short *)(sVar3 + 0x2ef62);
    *(undefined1 *)(extraout_A0 + 0xc) = *(undefined1 *)(iVar2 + 0x2ef63);
    puVar8 = (undefined1 *)(iVar2 + 0x2ef63 + (int)(short)(*(ushort *)(iVar2 + 0x2ef64) & 0x7fff));
    if ((*(ushort *)(iVar2 + 0x2ef64) & 0x8000) != 0) {
      puVar8 = puVar8 + 2;
    }
    *(undefined1 *)(extraout_A0 + 2) = *puVar8;
    *(undefined1 *)(extraout_A0 + 3) = puVar8[1];
    return;
  }
  sVar3 = *(short *)(in_A0 + 0x28);
  if (sVar3 < 0x50) {
    sVar7 = sVar3 + -0x50;
  }
  else {
    sVar7 = sVar3 + -0x1f0;
    if (sVar3 < 0x1f0) goto chefe_move;
  }
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) - sVar7;
chefe_move:
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar6 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar6 < 0) {
    uVar6 = 0;
  }
  else if (0x6fffff < uVar6) {
    uVar6 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar6;
  uVar6 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar6) {
    uVar6 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar6;
  return;
}

/* 0x17744  */
void sub_17744(void)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x28);
  if (sVar1 < 0x50) {
    sVar3 = sVar1 + -0x50;
  }
  else {
    sVar3 = sVar1 + -0x1f0;
    if (sVar1 < 0x1f0) goto chefe_move;
  }
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) - sVar3;
chefe_move:
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar2 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0x6fffff < uVar2) {
    uVar2 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar2;
  uVar2 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar2) {
    uVar2 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar2;
  return;
}

/* 0x1775A  */
void sub_1775a(void)

{
  uint uVar1;
  short in_D1w;
  int in_A0;
  
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) - in_D1w;
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar1 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar1;
  return;
}

/* 0x17762  */
void sub_17762(void)

{
  uint uVar1;
  int iVar2;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 9) & 2) == 0) {
    if (*(char *)(in_A0 + 0x60) == '\0') goto sub_17778;
  }
  else if (*(char *)(in_A0 + 0x60) != '\0') goto sub_17778;
  if (0x4f < *(ushort *)(in_A0 + 0x50)) {
    *(undefined1 *)(in_A0 + 0x67) = 4;
    *(undefined1 *)(in_A0 + 0x79) = 0x14;
  }
sub_17778:
  iVar2 = *(int *)(in_A0 + 0x1c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  uVar1 = iVar2 + 0x2000;
  if (0x5ffff < uVar1) {
    uVar1 = 0x60000;
  }
  if (*(short *)(in_A0 + 0x1c) < 0) {
    uVar1 = -uVar1;
  }
  *(uint *)(in_A0 + 0x1c) = uVar1;
  if (7 < *(ushort *)(in_A0 + 0x52)) {
    iVar2 = *(int *)(in_A0 + 0x20);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    uVar1 = iVar2 + 0x2000;
    if (0x5ffff < uVar1) {
      uVar1 = 0x60000;
    }
    if (*(short *)(in_A0 + 0x20) < 0) {
      uVar1 = -uVar1;
    }
    *(uint *)(in_A0 + 0x20) = uVar1;
  }
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar1 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar1;
  return;
}

/* 0x17778  */
void sub_17778(void)

{
  uint uVar1;
  int iVar2;
  int in_A0;
  
  iVar2 = *(int *)(in_A0 + 0x1c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  uVar1 = iVar2 + 0x2000;
  if (0x5ffff < uVar1) {
    uVar1 = 0x60000;
  }
  if (*(short *)(in_A0 + 0x1c) < 0) {
    uVar1 = -uVar1;
  }
  *(uint *)(in_A0 + 0x1c) = uVar1;
  if (7 < *(ushort *)(in_A0 + 0x52)) {
    iVar2 = *(int *)(in_A0 + 0x20);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    uVar1 = iVar2 + 0x2000;
    if (0x5ffff < uVar1) {
      uVar1 = 0x60000;
    }
    if (*(short *)(in_A0 + 0x20) < 0) {
      uVar1 = -uVar1;
    }
    *(uint *)(in_A0 + 0x20) = uVar1;
  }
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar1 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar1;
  return;
}

/* 0x177CC  */
void sub_177cc(void)

{
  uint uVar1;
  int iVar2;
  int in_A0;
  
  if (0x4f < *(ushort *)(in_A0 + 0x50)) {
    *(undefined1 *)(in_A0 + 0x67) = 4;
    *(undefined1 *)(in_A0 + 0x79) = 0x14;
  }
  iVar2 = *(int *)(in_A0 + 0x1c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  uVar1 = iVar2 + 0x2000;
  if (0x5ffff < uVar1) {
    uVar1 = 0x60000;
  }
  if (*(short *)(in_A0 + 0x1c) < 0) {
    uVar1 = -uVar1;
  }
  *(uint *)(in_A0 + 0x1c) = uVar1;
  if (7 < *(ushort *)(in_A0 + 0x52)) {
    iVar2 = *(int *)(in_A0 + 0x20);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    uVar1 = iVar2 + 0x2000;
    if (0x5ffff < uVar1) {
      uVar1 = 0x60000;
    }
    if (*(short *)(in_A0 + 0x20) < 0) {
      uVar1 = -uVar1;
    }
    *(uint *)(in_A0 + 0x20) = uVar1;
  }
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar1 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar1;
  return;
}

/* 0x177E2  */
void sub_177e2(void)

{
  short sVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int in_A0;
  undefined1 *puVar6;
  
  cVar3 = *(char *)(in_A0 + 0x79) + -1;
  *(char *)(in_A0 + 0x79) = cVar3;
  if ((((cVar3 != '\0') && (sVar1 = *(short *)(in_A0 + 0x28), -1 < sVar1)) && (0x4f < sVar1)) &&
     (sVar1 < 0x1f0)) {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar5 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar5 < 0) {
      uVar5 = 0;
    }
    else if (0x6fffff < uVar5) {
      uVar5 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar5;
    uVar5 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar5) {
      uVar5 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar5;
    return;
  }
  *(undefined1 *)(in_A0 + 0x74) = 0;
  *(undefined1 *)(in_A0 + 0x67) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 1;
  uVar2 = *(ushort *)(in_A0 + 8) & 2;
  *(ushort *)(in_A0 + 8) = uVar2;
  iVar4 = (int)*(short *)((short)uVar2 + 0x2ef62);
  *(undefined1 *)(in_A0 + 0xc) = *(undefined1 *)(iVar4 + 0x2ef63);
  puVar6 = (undefined1 *)(iVar4 + 0x2ef63 + (int)(short)(*(ushort *)(iVar4 + 0x2ef64) & 0x7fff));
  if ((*(ushort *)(iVar4 + 0x2ef64) & 0x8000) != 0) {
    puVar6 = puVar6 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar6;
  *(undefined1 *)(in_A0 + 3) = puVar6[1];
  return;
}

/* 0x1781E  */
void sub_1781e(void)

{
  int in_A0;
  char *pcVar1;
  
  pcVar1 = (char *)(in_A0 + 0x80);
  do {
    if (*pcVar1 == '\0') {
      pcVar1[0x34] = *(char *)(in_A0 + 0x4a);
      *pcVar1 = -0x69;
      pcVar1[0xe] = '\x02';
      pcVar1[0xf] = '\\';
      sub_17238();
      sub_178d0();
      return;
    }
    pcVar1 = pcVar1 + 0x80;
  } while (pcVar1 < (char *)0xffffd180);
  return;
}

/* 0x17858  */
void sub_17858(void)

{
  short sVar1;
  short unaff_D7w;
  int in_A0;
  undefined4 *extraout_A0;
  undefined4 *extraout_A0_00;
  undefined4 *extraout_A0_01;
  undefined4 *puVar2;
  int extraout_A1;
  int iVar3;
  int extraout_A1_00;
  undefined4 *puVar4;
  
  if (*(char *)(in_A0 + 0x30) == '\0') {
    contato_testa();
    if ((char)unaff_D7w == '\x03') {
      *(undefined1 *)(extraout_A1 + 0x7c) = 0;
    }
    if (unaff_D7w == 1) {
      *(undefined1 *)(extraout_A1 + 0x7d) = 1;
    }
    iVar3 = (int)*(short *)((int)extraout_A0 + 0x6e);
    puVar2 = extraout_A0;
    if ((*(char *)((int)extraout_A0 + 0xd) == '\x01') &&
       (*(char *)((int)extraout_A0 + 10) == '\x02')) {
      anim_define_mesmo_mapa();
      *(char *)(extraout_A0_00 + 0xc) = *(char *)(extraout_A0_00 + 0xc) + '\x01';
      iVar3 = (int)*(short *)((int)extraout_A0_00 + 0x6e);
      puVar2 = extraout_A0_00;
    }
  }
  else {
    contato_testa();
    if ((char)unaff_D7w == '\x03') {
      *(undefined1 *)(extraout_A1_00 + 0x7c) = 0;
    }
    if (unaff_D7w == 1) {
      *(undefined1 *)(extraout_A1_00 + 0x7d) = 1;
    }
    iVar3 = (int)*(short *)((int)extraout_A0_01 + 0x6e);
    puVar2 = extraout_A0_01;
    if (*(char *)(iVar3 + 0x30) != '\x02') {
      sVar1 = 0xf;
      do {
        puVar4 = puVar2 + 1;
        *puVar2 = 0;
        puVar2 = puVar2 + 2;
        *puVar4 = 0;
        sVar1 = sVar1 + -1;
      } while (sVar1 != -1);
      return;
    }
  }
  sVar1 = *(short *)(iVar3 + 0x10);
  if ((*(byte *)(iVar3 + 9) & 2) == 0) {
    *(byte *)((int)puVar2 + 9) = *(byte *)((int)puVar2 + 9) & 0xfd;
    sVar1 = sVar1 + 0x14;
  }
  else {
    *(byte *)((int)puVar2 + 9) = *(byte *)((int)puVar2 + 9) | 2;
    sVar1 = sVar1 + -0x14;
  }
  *(short *)(puVar2 + 4) = sVar1;
  *(short *)(puVar2 + 5) = *(short *)(iVar3 + 0x14) + 4;
  if ((*(char *)(iVar3 + 10) == '\0') || (*(char *)(iVar3 + 10) == '\x15')) {
    sVar1 = *(short *)(iVar3 + 0x18) + -0x33;
  }
  else {
    sVar1 = *(short *)(iVar3 + 0x18) + -0x34;
  }
  *(short *)(puVar2 + 6) = sVar1;
  return;
}

/* 0x178D0  */
void sub_178d0(void)

{
  short sVar1;
  int in_A0;
  int in_A1;
  
  sVar1 = *(short *)(in_A1 + 0x10);
  if ((*(byte *)(in_A1 + 9) & 2) == 0) {
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) & 0xfd;
    sVar1 = sVar1 + 0x14;
  }
  else {
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 2;
    sVar1 = sVar1 + -0x14;
  }
  *(short *)(in_A0 + 0x10) = sVar1;
  *(short *)(in_A0 + 0x14) = *(short *)(in_A1 + 0x14) + 4;
  if ((*(char *)(in_A1 + 10) == '\0') || (*(char *)(in_A1 + 10) == '\x15')) {
    sVar1 = *(short *)(in_A1 + 0x18) + -0x33;
  }
  else {
    sVar1 = *(short *)(in_A1 + 0x18) + -0x34;
  }
  *(short *)(in_A0 + 0x18) = sVar1;
  return;
}

/* 0x178F2  */
void sub_178f2(void)

{
  undefined2 in_D0w;
  short sVar1;
  int in_A0;
  int in_A1;
  
  *(undefined2 *)(in_A0 + 0x10) = in_D0w;
  *(short *)(in_A0 + 0x14) = *(short *)(in_A1 + 0x14) + 4;
  if ((*(char *)(in_A1 + 10) == '\0') || (*(char *)(in_A1 + 10) == '\x15')) {
    sVar1 = *(short *)(in_A1 + 0x18) + -0x33;
  }
  else {
    sVar1 = *(short *)(in_A1 + 0x18) + -0x34;
  }
  *(short *)(in_A0 + 0x18) = sVar1;
  return;
}

/* 0x1791A  */
void sub_1791a(void)

{
  undefined2 in_D0w;
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x18) = in_D0w;
  return;
}
