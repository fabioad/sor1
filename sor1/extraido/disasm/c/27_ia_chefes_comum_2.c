/* Movimento, contato e dano dos chefes
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x17920  */
void sub_17920(void)

{
  undefined4 uVar1;
  int in_A0;
  
  uVar1 = 0x10000;
  if (*(char *)(in_A0 + 0x60) != '\0') {
    uVar1 = 0xffff0000;
  }
  *(undefined4 *)(in_A0 + 0x1c) = uVar1;
  return;
}

/* 0x17924  */
void sub_17924(void)

{
  undefined4 uVar1;
  int in_A0;
  
  uVar1 = 0x20000;
  if (*(char *)(in_A0 + 0x60) != '\0') {
    uVar1 = 0xfffe0000;
  }
  *(undefined4 *)(in_A0 + 0x1c) = uVar1;
  return;
}

/* 0x17928  */
void sub_17928(void)

{
  undefined4 uVar1;
  int in_A0;
  
  uVar1 = 0x30000;
  if (*(char *)(in_A0 + 0x60) != '\0') {
    uVar1 = 0xfffd0000;
  }
  *(undefined4 *)(in_A0 + 0x1c) = uVar1;
  return;
}

/* 0x1792C  */
void sub_1792c(void)

{
  undefined4 uVar1;
  int in_A0;
  
  uVar1 = 0x40000;
  if (*(char *)(in_A0 + 0x60) != '\0') {
    uVar1 = 0xfffc0000;
  }
  *(undefined4 *)(in_A0 + 0x1c) = uVar1;
  return;
}

/* 0x1792E  */
void sub_1792e(void)

{
  uint in_D0;
  uint uVar1;
  int in_A0;
  
  uVar1 = in_D0 << 0x10 | in_D0 >> 0x10;
  if (*(char *)(in_A0 + 0x60) != '\0') {
    uVar1 = -uVar1;
  }
  *(uint *)(in_A0 + 0x1c) = uVar1;
  return;
}

/* 0x1793E  */
void sub_1793e(void)

{
  undefined4 uVar1;
  int in_A0;
  
  uVar1 = 0x10000;
  if (*(char *)(in_A0 + 0x60) == '\0') {
    uVar1 = 0xffff0000;
  }
  *(undefined4 *)(in_A0 + 0x1c) = uVar1;
  return;
}

/* 0x17942  */
void sub_17942(void)

{
  undefined4 uVar1;
  int in_A0;
  
  uVar1 = 0x40000;
  if (*(char *)(in_A0 + 0x60) == '\0') {
    uVar1 = 0xfffc0000;
  }
  *(undefined4 *)(in_A0 + 0x1c) = uVar1;
  return;
}

/* 0x17944  */
void sub_17944(void)

{
  uint in_D0;
  uint uVar1;
  int in_A0;
  
  uVar1 = in_D0 << 0x10 | in_D0 >> 0x10;
  if (*(char *)(in_A0 + 0x60) == '\0') {
    uVar1 = -uVar1;
  }
  *(uint *)(in_A0 + 0x1c) = uVar1;
  return;
}

/* 0x17954  */
void sub_17954(void)

{
  int iVar1;
  int in_A0;
  
  iVar1 = 0x10000;
  if (*(ushort *)(in_A0 + 0x52) < 0x20) {
    iVar1 = -0x10000;
  }
  else if (*(ushort *)(in_A0 + 0x52) < 0x18) {
    iVar1 = 0;
    goto sub_17978;
  }
  if (*(char *)(in_A0 + 0x61) != '\0') {
    iVar1 = -iVar1;
  }
sub_17978:
  *(int *)(in_A0 + 0x20) = iVar1;
  return;
}

/* 0x17978  */
void sub_17978(void)

{
  undefined4 in_D0;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x20) = in_D0;
  return;
}

/* 0x1797E  */
void sub_1797e(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int in_A0;
  
  uVar1 = *(ushort *)(in_A0 + 0x52);
  iVar2 = 4;
  if (((uVar1 < 0x20) && (iVar2 = 2, uVar1 < 0x10)) && (iVar2 = 1, uVar1 < 8)) {
    iVar2 = 0;
  }
  iVar3 = iVar2 * 0x10000;
  if (*(char *)(in_A0 + 0x61) != '\0') {
    iVar3 = iVar2 * -0x10000;
  }
  *(int *)(in_A0 + 0x20) = iVar3;
  return;
}

/* 0x179AC  */
void sub_179ac(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  
  uVar1 = *(ushort *)(in_A0 + 0x52);
  iVar2 = 4;
  if (*(char *)(in_A0 + 0x61) == '\0') {
    if ((((uVar1 < 0x20) && (7 < uVar1)) && (iVar2 = 2, uVar1 < 0x1a)) &&
       (((7 < uVar1 && (iVar2 = 1, uVar1 < 0x16)) && (0x11 < uVar1)))) {
      iVar2 = 0;
    }
    else if (uVar1 < 0x12) goto LAB_000179ea;
    iVar2 = iVar2 << 0x10;
  }
  else {
LAB_000179ea:
    iVar2 = iVar2 * -0x10000;
  }
  *(int *)(in_A0 + 0x20) = iVar2;
  return;
}

/* 0x179F0  */
void sub_179f0(void)

{
  uint in_D0;
  int in_A0;
  
  *(uint *)(in_A0 + 0x20) = in_D0 << 0x10 | in_D0 >> 0x10;
  return;
}

/* 0x179F2  */
void sub_179f2(void)

{
  undefined4 in_D0;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x20) = in_D0;
  return;
}

/* 0x179F8  */
void sub_179f8(void)

{
  int in_A0;
  int in_A1;
  
  *(undefined1 *)(in_A0 + 0x77) = 0;
  if ((((*(byte *)(in_A1 + 0x59) & 2) != 0) || ((*(byte *)(in_A1 + 0x4b) & 2) != 0)) ||
     ((0x59 < *(byte *)(in_A1 + 0x30) && (*(byte *)(in_A1 + 0x30) < 0x60)))) {
    *(undefined1 *)(in_A0 + 0x77) = 1;
  }
  return;
}

/* 0x17A24  */
void sub_17a24(void)

{
  int iVar1;
  ushort in_D0w;
  int in_A0;
  undefined1 *puVar2;
  
  if (*(char *)(in_A0 + 0x60) != '\0') {
    in_D0w = in_D0w | 2;
  }
  *(ushort *)(in_A0 + 8) = in_D0w;
  iVar1 = (int)*(short *)((short)in_D0w + 0x2ef62);
  *(undefined1 *)(in_A0 + 0xc) = *(undefined1 *)(iVar1 + 0x2ef63);
  puVar2 = (undefined1 *)(iVar1 + 0x2ef63 + (int)(short)(*(ushort *)(iVar1 + 0x2ef64) & 0x7fff));
  if ((*(ushort *)(iVar1 + 0x2ef64) & 0x8000) != 0) {
    puVar2 = puVar2 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar2;
  *(undefined1 *)(in_A0 + 3) = puVar2[1];
  return;
}

/* 0x17A2E  */
void sub_17a2e(void)

{
  int iVar1;
  short in_D0w;
  int in_A0;
  undefined1 *puVar2;
  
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

/* 0x17A34  */
void sub_17a34(void)

{
  short in_D0w;
  int in_A0;
  int in_A1;
  int iVar1;
  undefined1 *puVar2;
  
  *(short *)(in_A0 + 8) = in_D0w;
  iVar1 = *(short *)(in_A1 + in_D0w) + in_A1;
  *(undefined1 *)(in_A0 + 0xc) = *(undefined1 *)(iVar1 + 1);
  puVar2 = (undefined1 *)(iVar1 + 1 + (int)(short)(*(ushort *)(iVar1 + 2) & 0x7fff));
  if ((*(ushort *)(iVar1 + 2) & 0x8000) != 0) {
    puVar2 = puVar2 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar2;
  *(undefined1 *)(in_A0 + 3) = puVar2[1];
  return;
}

/* 0x17A5C despacha_subestado_67 */
void despacha_subestado_67(void)

{
  int in_A0;
  int unaff_A5;
  
                    /* WARNING: Could not recover jumptable at 0x00017a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(unaff_A5 + *(short *)(unaff_A5 + (short)((*(byte *)(in_A0 + 0x67) & 0x7f) * 2))))();
  return;
}

/* 0x17A6E  */
void sub_17a6e(void)

{
  undefined4 uVar1;
  undefined2 unaff_D7w;
  ushort uVar2;
  int in_A0;
  
  *(char *)(in_A0 + 0x6b) = *(char *)(in_A0 + 0x6b) + '\x01';
  uVar2 = CONCAT11((char)((ushort)unaff_D7w >> 8),*(undefined1 *)(in_A0 + 0x6b));
  uVar1 = 0x10000;
  if (0x1f < uVar2) {
    if (uVar2 < 0x40) {
      uVar1 = 0xffff0000;
    }
    else {
      *(undefined1 *)(in_A0 + 0x6b) = 0;
      uVar1 = 0x10000;
    }
  }
  *(undefined4 *)(in_A0 + 0x20) = uVar1;
  return;
}

/* 0x17A8E  */
void sub_17a8e(void)

{
  undefined4 in_D1;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x20) = in_D1;
  return;
}

/* 0x17A94  */
void sub_17a94(void)

{
  short sVar1;
  int in_A0;
  int in_A1;
  
  sVar1 = *(short *)(in_A1 + 0x10) - *(short *)(in_A0 + 0x10);
  *(char *)(in_A0 + 0x60) = -(sVar1 < 0);
  if (sVar1 < 0) {
    sVar1 = -sVar1;
  }
  *(short *)(in_A0 + 0x50) = sVar1;
  return;
}

/* 0x17AAE  */
void sub_17aae(void)

{
  ushort uVar1;
  short sVar2;
  byte *in_A0;
  int iVar3;
  byte *pbVar4;
  
  in_A0[0x30] = 1;
  sVar2 = 0;
  if (in_A0[0x60] != 0) {
    sVar2 = 2;
  }
  iVar3 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(in_A0 + 8) = sVar2;
  in_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  in_A0[0xc] = *pbVar4;
  in_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  in_A0[2] = *pbVar4;
  in_A0[3] = pbVar4[1];
  return;
}

/* 0x17AB8 chefe_move */
void chefe_move(void)

{
  uint uVar1;
  int in_A0;
  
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

/* 0x17ADA  */
void sub_17ada(void)

{
  undefined4 in_D0;
  uint uVar1;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x14) = in_D0;
  uVar1 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar1;
  return;
}

/* 0x17AF6  */
void sub_17af6(void)

{
  short sVar1;
  int in_A0;
  int in_A1;
  
  sVar1 = *(short *)(in_A1 + 0x10) - *(short *)(in_A0 + 0x10);
  *(char *)(in_A0 + 0x60) = -(sVar1 < 0);
  if (sVar1 < 0) {
    sVar1 = -sVar1;
  }
  *(short *)(in_A0 + 0x50) = sVar1;
  sVar1 = *(short *)(in_A1 + 0x14) - *(short *)(in_A0 + 0x14);
  *(char *)(in_A0 + 0x61) = -(sVar1 < 0);
  if (sVar1 < 0) {
    sVar1 = -sVar1;
  }
  *(short *)(in_A0 + 0x52) = sVar1;
  return;
}

/* 0x17B0C  */
void sub_17b0c(void)

{
  short sVar1;
  int in_A0;
  int in_A1;
  
  *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) & 0xfd;
  sVar1 = *(short *)(in_A1 + 0x10) - *(short *)(in_A0 + 0x10);
  *(char *)(in_A0 + 0x60) = -(sVar1 < 0);
  if (sVar1 < 0) {
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 2;
    sVar1 = -sVar1;
  }
  *(short *)(in_A0 + 0x50) = sVar1;
  sVar1 = *(short *)(in_A1 + 0x14) - *(short *)(in_A0 + 0x14);
  *(char *)(in_A0 + 0x61) = -(sVar1 < 0);
  if (sVar1 < 0) {
    sVar1 = -sVar1;
  }
  *(short *)(in_A0 + 0x52) = sVar1;
  return;
}

/* 0x17B2C  */
void sub_17b2c(void)

{
  short sVar1;
  int in_A0;
  int in_A1;
  
  sVar1 = *(short *)(in_A1 + 0x14) - *(short *)(in_A0 + 0x14);
  *(char *)(in_A0 + 0x61) = -(sVar1 < 0);
  if (sVar1 < 0) {
    sVar1 = -sVar1;
  }
  *(short *)(in_A0 + 0x52) = sVar1;
  return;
}

/* 0x17B42  */
void sub_17b42(void)

{
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x1c) = 0;
  *(undefined4 *)(in_A0 + 0x20) = 0;
  *(undefined4 *)(in_A0 + 0x24) = 0;
  return;
}

/* 0x17B52 chefe_contato */
void chefe_contato(void)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  byte unaff_D7b;
  byte *extraout_A0;
  int iVar4;
  byte *pbVar5;
  short in_A1w;
  char *extraout_A1;
  undefined1 in_ZF;
  
  contato_testa();
  if (((bool)in_ZF) || (unaff_D7b == 0)) {
    return;
  }
  if (unaff_D7b == 1) {
    extraout_A1[0x7d] = '\0';
    return;
  }
  if (unaff_D7b < 3) {
    if (extraout_A0[0x62] == 0) {
      if (extraout_A0[0x6d] != 0) goto LAB_00017c2c;
      extraout_A0[0x6c] = extraout_A1[0x34];
      *(short *)(extraout_A0 + 0x70) = (short)extraout_A1;
    }
  }
  else {
    if (unaff_D7b == 3) {
      bVar2 = extraout_A0[0x66];
      extraout_A0[0x66] = bVar2 | 1;
      if ((bVar2 & 1) == 0) {
        *(short *)(extraout_A0 + 100) = (short)extraout_A1;
      }
      else if (extraout_A1 != (char *)(int)in_A1w) {
        extraout_A1[0x7c] = '\0';
        extraout_A1[0x7d] = '\0';
        return;
      }
      return;
    }
    if ((unaff_D7b < 5) || (unaff_D7b != 5)) {
      extraout_A0[0x66] = extraout_A0[0x66] & 0xfe;
      return;
    }
    if (extraout_A0[0x62] == 0) {
      if (extraout_A0[0x6d] == 0) {
        if (extraout_A1 < &DAT_ffffc900) {
          extraout_A0[0x6c] = 1;
          *(undefined2 *)(extraout_A0 + 0x70) = *(undefined2 *)(extraout_A1 + 0x3e);
        }
        else {
          if (*extraout_A1 == '\f') {
            if (*(int *)(extraout_A0 + 0x4c) != *(int *)(extraout_A0 + 0x18)) {
              return;
            }
            *(undefined2 *)(extraout_A0 + 0x70) = *(undefined2 *)(extraout_A1 + 0x52);
            extraout_A0[0x30] = 9;
            extraout_A0[0x62] = 0x1e;
            sVar3 = 0;
            if ((extraout_A0[9] & 2) != 0) {
              sVar3 = 2;
            }
            iVar4 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
            *(short *)(extraout_A0 + 8) = sVar3;
            extraout_A0[10] = 0;
            iVar4 = *(short *)(iVar4 + sVar3) + iVar4;
            pbVar5 = (byte *)(iVar4 + 1);
            extraout_A0[0xc] = *pbVar5;
            extraout_A0[0xd] = *pbVar5;
            uVar1 = *(ushort *)(iVar4 + 2);
            pbVar5 = pbVar5 + (short)(uVar1 & 0x7fff);
            if ((uVar1 & 0x8000) != 0) {
              pbVar5 = pbVar5 + 2;
            }
            extraout_A0[2] = *pbVar5;
            extraout_A0[3] = pbVar5[1];
            return;
          }
          extraout_A0[0x6c] = extraout_A1[0x34];
          *(undefined2 *)(extraout_A0 + 0x70) = *(undefined2 *)(extraout_A1 + 0x52);
        }
        extraout_A0[0x37] = extraout_A0[0x37] | 1;
        som_toca();
        return;
      }
LAB_00017c2c:
      extraout_A1[0x7c] = '\0';
      extraout_A1[0x7d] = '\0';
      return;
    }
  }
  return;
}

/* 0x17C00  */
void sub_17c00(void)

{
  int in_A0;
  
  *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) | 1;
  som_toca();
  return;
}

/* 0x17C36 chefe_recebe_dano */
void chefe_recebe_dano(void)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  undefined1 uVar5;
  short extraout_D1w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  byte *extraout_A0_02;
  int iVar6;
  byte *pbVar7;
  int extraout_A1;
  int extraout_A1_00;
  int iVar8;
  
  if ((*(char *)(in_A0 + 0x6d) != '\0') || (*(char *)(in_A0 + 0x6c) == '\0')) {
    *(undefined1 *)(in_A0 + 0x6c) = 0;
    return;
  }
  sub_17b42();
  *(undefined1 *)(extraout_A0 + 0x6c) = 0;
  sVar2 = *(short *)(extraout_A0 + 0x32);
  sVar4 = sVar2 - extraout_D1w;
  *(short *)(extraout_A0 + 0x32) = sVar4;
  if (sVar4 == 0 || sVar2 < extraout_D1w) {
    chefe_grito_de_morte();
    iVar6 = extraout_A0_00;
    iVar8 = extraout_A1;
sub_17c92:
    *(undefined1 *)(iVar6 + 0x66) = 0;
    *(byte *)(iVar6 + 0x37) = *(byte *)(iVar6 + 0x37) | 2;
  }
  else {
    som_toca();
    bVar3 = *(byte *)(extraout_A0_01 + 0x37);
    *(byte *)(extraout_A0_01 + 0x37) = bVar3 & 0xfe;
    iVar6 = extraout_A0_01;
    iVar8 = extraout_A1_00;
    if (((bVar3 & 1) == 0) &&
       (*(short *)(extraout_A0_01 + 0x4c) == *(short *)(extraout_A0_01 + 0x18))) {
      uVar5 = 8;
      if (*(char *)(extraout_A0_01 + 0x66) != '\0') {
        uVar5 = 8;
        iVar8 = (int)*(short *)(extraout_A0_01 + 100);
      }
      goto sub_17cb4;
    }
    if (*(char *)(extraout_A0_01 + 0x66) != '\0') goto sub_17c92;
  }
  uVar5 = 0x1e;
  *(undefined4 *)(iVar6 + 0x1c) = 0xfffb0000;
  *(undefined4 *)(iVar6 + 0x24) = 0xfffb0000;
  *(undefined1 *)(iVar6 + 99) = 2;
sub_17cb4:
  *(undefined1 *)(iVar6 + 0x62) = uVar5;
  *(undefined1 *)(iVar6 + 0x30) = 3;
  *(undefined1 *)(iVar6 + 0x67) = 0;
  *(undefined2 *)(iVar6 + 8) = 8;
  if ((short)(*(short *)(iVar8 + 0x10) - *(short *)(iVar6 + 0x10)) < 0) {
    *(byte *)(iVar6 + 9) = *(byte *)(iVar6 + 9) | 2;
    *(int *)(iVar6 + 0x1c) = -*(int *)(iVar6 + 0x1c);
  }
  if ((*(byte *)(iVar6 + 0x66) & 4) != 0) {
    *(byte *)(iVar6 + 9) = *(byte *)(iVar6 + 9) ^ 2;
  }
  chefe_move();
  sVar2 = *(short *)(extraout_A0_02 + 8);
  iVar6 = *(int *)((short)((*extraout_A0_02 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0_02 + 8) = sVar2;
  extraout_A0_02[10] = 0;
  iVar6 = *(short *)(iVar6 + sVar2) + iVar6;
  pbVar7 = (byte *)(iVar6 + 1);
  extraout_A0_02[0xc] = *pbVar7;
  extraout_A0_02[0xd] = *pbVar7;
  uVar1 = *(ushort *)(iVar6 + 2);
  pbVar7 = pbVar7 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar7 = pbVar7 + 2;
  }
  extraout_A0_02[2] = *pbVar7;
  extraout_A0_02[3] = pbVar7[1];
  return;
}

/* 0x17C92  */
void sub_17c92(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  byte *extraout_A0;
  int iVar3;
  byte *pbVar4;
  int in_A1;
  
  *(undefined1 *)(in_A0 + 0x66) = 0;
  *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) | 2;
  *(undefined4 *)(in_A0 + 0x1c) = 0xfffb0000;
  *(undefined4 *)(in_A0 + 0x24) = 0xfffb0000;
  *(undefined1 *)(in_A0 + 99) = 2;
  *(undefined1 *)(in_A0 + 0x62) = 0x1e;
  *(undefined1 *)(in_A0 + 0x30) = 3;
  *(undefined1 *)(in_A0 + 0x67) = 0;
  *(undefined2 *)(in_A0 + 8) = 8;
  if ((short)(*(short *)(in_A1 + 0x10) - *(short *)(in_A0 + 0x10)) < 0) {
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 2;
    *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
  }
  if ((*(byte *)(in_A0 + 0x66) & 4) != 0) {
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) ^ 2;
  }
  chefe_move();
  sVar2 = *(short *)(extraout_A0 + 8);
  iVar3 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0 + 8) = sVar2;
  extraout_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  extraout_A0[0xc] = *pbVar4;
  extraout_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  extraout_A0[2] = *pbVar4;
  extraout_A0[3] = pbVar4[1];
  return;
}

/* 0x17CB4  */
void sub_17cb4(void)

{
  ushort uVar1;
  short sVar2;
  undefined1 in_D0b;
  int in_A0;
  byte *extraout_A0;
  int iVar3;
  byte *pbVar4;
  int in_A1;
  
  *(undefined1 *)(in_A0 + 0x62) = in_D0b;
  *(undefined1 *)(in_A0 + 0x30) = 3;
  *(undefined1 *)(in_A0 + 0x67) = 0;
  *(undefined2 *)(in_A0 + 8) = 8;
  if ((short)(*(short *)(in_A1 + 0x10) - *(short *)(in_A0 + 0x10)) < 0) {
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 2;
    *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
  }
  if ((*(byte *)(in_A0 + 0x66) & 4) != 0) {
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) ^ 2;
  }
  chefe_move();
  sVar2 = *(short *)(extraout_A0 + 8);
  iVar3 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0 + 8) = sVar2;
  extraout_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  extraout_A0[0xc] = *pbVar4;
  extraout_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  extraout_A0[2] = *pbVar4;
  extraout_A0[3] = pbVar4[1];
  return;
}

/* 0x17CF2 chefe_agarrado_comando */
/* falhou: 
Low-level Error: Assignment to constant at r0x00026a38 */

/* 0x17D24  */
void sub_17d24(void)

{
  int in_A0;
  undefined2 in_A1w;
  
  *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) | 1;
  *(undefined1 *)(in_A0 + 0x6c) = 3;
  *(undefined2 *)(in_A0 + 0x70) = in_A1w;
  return;
}

/* 0x17D32  */
void sub_17d32(void)

{
  int in_A0;
  undefined2 in_A1w;
  
  *(undefined1 *)(in_A0 + 0x6c) = 2;
  *(undefined2 *)(in_A0 + 0x70) = in_A1w;
  return;
}

/* 0x17D38  */
void sub_17d38(void)

{
  int in_A0;
  undefined2 in_A1w;
  
  *(undefined2 *)(in_A0 + 0x70) = in_A1w;
  return;
}

/* 0x17D3C  */
void sub_17d3c(void)

{
  return;
}

/* 0x17D3E  */
void sub_17d3e(void)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  byte *in_A0;
  int iVar4;
  byte *pbVar5;
  
  bVar2 = in_A0[0x66];
  in_A0[0x66] = 0;
  if ((bVar2 & 0xfe) == 0) {
    return;
  }
  in_A0[0x30] = 1;
  sVar3 = 0;
  if (in_A0[0x60] != 0) {
    sVar3 = 2;
  }
  iVar4 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(in_A0 + 8) = sVar3;
  in_A0[10] = 0;
  iVar4 = *(short *)(iVar4 + sVar3) + iVar4;
  pbVar5 = (byte *)(iVar4 + 1);
  in_A0[0xc] = *pbVar5;
  in_A0[0xd] = *pbVar5;
  uVar1 = *(ushort *)(iVar4 + 2);
  pbVar5 = pbVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar5 = pbVar5 + 2;
  }
  in_A0[2] = *pbVar5;
  in_A0[3] = pbVar5[1];
  return;
}

/* 0x17D54  */
void sub_17d54(void)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  int in_A0;
  int extraout_A0;
  byte *extraout_A0_00;
  int iVar4;
  byte *pbVar5;
  
  bVar3 = *(byte *)(in_A0 + 0x66);
  *(byte *)(in_A0 + 0x66) = bVar3 | 2;
  if ((bVar3 & 2) == 0) {
    *(byte *)(in_A0 + 0x66) = *(byte *)(in_A0 + 0x66) & 3;
    *(undefined2 *)(in_A0 + 8) = 0xc;
    sub_17dfa();
    *(undefined1 *)(extraout_A0 + 0x67) = 0;
    *(undefined1 *)(extraout_A0 + 0x30) = 4;
    sub_17b42();
    sVar2 = *(short *)(extraout_A0_00 + 8);
    iVar4 = *(int *)((short)((*extraout_A0_00 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0_00 + 8) = sVar2;
    extraout_A0_00[10] = 0;
    iVar4 = *(short *)(iVar4 + sVar2) + iVar4;
    pbVar5 = (byte *)(iVar4 + 1);
    extraout_A0_00[0xc] = *pbVar5;
    extraout_A0_00[0xd] = *pbVar5;
    uVar1 = *(ushort *)(iVar4 + 2);
    pbVar5 = pbVar5 + (short)(uVar1 & 0x7fff);
    if ((uVar1 & 0x8000) != 0) {
      pbVar5 = pbVar5 + 2;
    }
    extraout_A0_00[2] = *pbVar5;
    extraout_A0_00[3] = pbVar5[1];
    return;
  }
  return;
}

/* 0x17D7C  */
void sub_17d7c(void)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  int in_A0;
  int extraout_A0;
  byte *extraout_A0_00;
  int iVar4;
  byte *pbVar5;
  
  bVar3 = *(byte *)(in_A0 + 0x66);
  *(byte *)(in_A0 + 0x66) = bVar3 | 4;
  if ((bVar3 & 4) != 0) {
    return;
  }
  *(byte *)(in_A0 + 0x66) = *(byte *)(in_A0 + 0x66) & 5;
  *(undefined2 *)(in_A0 + 8) = 0x10;
  sub_17e22();
  *(undefined1 *)(extraout_A0 + 0x67) = 0;
  *(undefined1 *)(extraout_A0 + 0x30) = 4;
  sub_17b42();
  sVar2 = *(short *)(extraout_A0_00 + 8);
  iVar4 = *(int *)((short)((*extraout_A0_00 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0_00 + 8) = sVar2;
  extraout_A0_00[10] = 0;
  iVar4 = *(short *)(iVar4 + sVar2) + iVar4;
  pbVar5 = (byte *)(iVar4 + 1);
  extraout_A0_00[0xc] = *pbVar5;
  extraout_A0_00[0xd] = *pbVar5;
  uVar1 = *(ushort *)(iVar4 + 2);
  pbVar5 = pbVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar5 = pbVar5 + 2;
  }
  extraout_A0_00[2] = *pbVar5;
  extraout_A0_00[3] = pbVar5[1];
  return;
}

/* 0x17D9E  */
void sub_17d9e(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  byte *extraout_A0;
  int iVar3;
  byte *pbVar4;
  
  *(undefined1 *)(in_A0 + 0x67) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 4;
  sub_17b42();
  sVar2 = *(short *)(extraout_A0 + 8);
  iVar3 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0 + 8) = sVar2;
  extraout_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  extraout_A0[0xc] = *pbVar4;
  extraout_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  extraout_A0[2] = *pbVar4;
  extraout_A0[3] = pbVar4[1];
  return;
}

/* 0x17DB6  */
uint sub_17db6(void)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  uint in_D0;
  int in_A0;
  int extraout_A0;
  short extraout_A0w;
  short *psVar4;
  
  bVar1 = *(byte *)(in_A0 + 0x66);
  *(byte *)(in_A0 + 0x66) = bVar1 | 8;
  if ((bVar1 & 8) != 0) {
    return in_D0;
  }
  *(byte *)(in_A0 + 0x66) = *(byte *)(in_A0 + 0x66) & 9;
  *(undefined2 *)(in_A0 + 8) = 0xc;
  sub_17e22();
  *(undefined1 *)(extraout_A0 + 0x30) = 6;
  *(undefined1 *)(extraout_A0 + 0x62) = 0x2d;
  *(undefined1 *)(extraout_A0 + 99) = 3;
  sub_17b42();
  uVar2 = 4;
  psVar4 = (short *)0xfffffb24;
  do {
    if (*psVar4 == 0) {
      *psVar4 = extraout_A0w;
      _DAT_fffffb22 = _DAT_fffffb22 + 1;
      return uVar2;
    }
    uVar3 = (short)uVar2 - 1;
    uVar2 = (uint)uVar3;
    psVar4 = psVar4 + 1;
  } while (uVar3 != 0xffff);
  return 0;
}

/* 0x17DFA  */
void sub_17dfa(void)

{
  int iVar1;
  int extraout_A0;
  int extraout_A1;
  undefined8 uVar2;
  
  uVar2 = sub_17e3a();
  iVar1 = (int)uVar2;
  if ((*(byte *)(extraout_A1 + 9) & 2) == 0) {
    *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) | 2;
  }
  else {
    iVar1 = -iVar1;
  }
  *(int *)(extraout_A0 + 0x10) = iVar1 + (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(extraout_A0 + 0x14) = *(undefined4 *)(extraout_A1 + 0x14);
  *(undefined4 *)(extraout_A0 + 0x18) = *(undefined4 *)(extraout_A0 + 0x4c);
  return;
}

/* 0x17E10  */
void sub_17e10(void)

{
  undefined4 in_D0;
  int in_A0;
  int in_A1;
  
  *(undefined4 *)(in_A0 + 0x10) = in_D0;
  *(undefined4 *)(in_A0 + 0x14) = *(undefined4 *)(in_A1 + 0x14);
  *(undefined4 *)(in_A0 + 0x18) = *(undefined4 *)(in_A0 + 0x4c);
  return;
}

/* 0x17E22  */
void sub_17e22(void)

{
  int iVar1;
  int extraout_A0;
  int extraout_A1;
  undefined8 uVar2;
  
  uVar2 = sub_17e3a();
  iVar1 = (int)uVar2;
  if ((*(byte *)(extraout_A1 + 9) & 2) == 0) {
    iVar1 = -iVar1;
  }
  else {
    *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) | 2;
  }
  *(int *)(extraout_A0 + 0x10) = iVar1 + (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(extraout_A0 + 0x14) = *(undefined4 *)(extraout_A1 + 0x14);
  *(undefined4 *)(extraout_A0 + 0x18) = *(undefined4 *)(extraout_A0 + 0x4c);
  return;
}

/* 0x17E3A  */
longlong sub_17e3a(void)

{
  char *in_A0;
  int in_A1;
  int unaff_A2;
  
  return (ulonglong)
         CONCAT42(*(undefined4 *)(in_A1 + 0x10),
                  (short)*(char *)(unaff_A2 + (short)(ushort)(byte)(*in_A0 + 0xab))) << 0x10;
}

/* 0x17E52  */
uint sub_17e52(void)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  uint in_D0;
  int in_A0;
  int extraout_A0;
  short extraout_A0w;
  short *psVar4;
  
  bVar1 = *(byte *)(in_A0 + 0x66);
  *(byte *)(in_A0 + 0x66) = bVar1 | 8;
  if ((bVar1 & 8) != 0) {
    return in_D0;
  }
  *(byte *)(in_A0 + 0x66) = *(byte *)(in_A0 + 0x66) & 9;
  *(undefined2 *)(in_A0 + 8) = 0x10;
  sub_17e22();
  *(undefined1 *)(extraout_A0 + 0x30) = 7;
  *(undefined1 *)(extraout_A0 + 0x62) = 0x2d;
  *(undefined1 *)(extraout_A0 + 99) = 3;
  sub_17b42();
  uVar2 = 4;
  psVar4 = (short *)0xfffffb24;
  do {
    if (*psVar4 == 0) {
      *psVar4 = extraout_A0w;
      _DAT_fffffb22 = _DAT_fffffb22 + 1;
      return uVar2;
    }
    uVar3 = (short)uVar2 - 1;
    uVar2 = (uint)uVar3;
    psVar4 = psVar4 + 1;
  } while (uVar3 != 0xffff);
  return 0;
}

/* 0x17E96  */
uint sub_17e96(void)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  uint in_D0;
  int in_A0;
  int extraout_A0;
  short extraout_A0w;
  short *psVar4;
  
  bVar1 = *(byte *)(in_A0 + 0x66);
  *(byte *)(in_A0 + 0x66) = bVar1 | 0x10;
  if ((bVar1 & 0x10) != 0) {
    return in_D0;
  }
  *(byte *)(in_A0 + 0x66) = *(byte *)(in_A0 + 0x66) & 9;
  *(undefined2 *)(in_A0 + 8) = 0xc;
  sub_17dfa();
  *(undefined1 *)(extraout_A0 + 0x30) = 8;
  *(undefined1 *)(extraout_A0 + 0x62) = 0x32;
  *(undefined1 *)(extraout_A0 + 99) = 3;
  sub_17b42();
  uVar2 = 4;
  psVar4 = (short *)0xfffffb24;
  do {
    if (*psVar4 == 0) {
      *psVar4 = extraout_A0w;
      _DAT_fffffb22 = _DAT_fffffb22 + 1;
      return uVar2;
    }
    uVar3 = (short)uVar2 - 1;
    uVar2 = (uint)uVar3;
    psVar4 = psVar4 + 1;
  } while (uVar3 != 0xffff);
  return 0;
}

/* 0x17EDC chefe_le_parametros */
void chefe_le_parametros(void)

{
  byte bVar1;
  code cVar2;
  ushort uVar3;
  char *in_A0;
  
  cVar2 = sub_17f26[(short)(ushort)(byte)(*in_A0 + 0xab)];
  bVar1 = *(byte *)((short)(ushort)(byte)(*in_A0 + 0xab) + 0x17f2a);
  uVar3 = (ushort)bVar1;
  if (_DAT_ffffffc6 == 0) {
    cVar2 = (code)((byte)cVar2 >> 1);
  }
  else if (1 < _DAT_ffffffc6) {
    if (_DAT_ffffffc6 != 2) {
      uVar3 = bVar1 + 5;
    }
    cVar2 = (code)((char)cVar2 * '\x02');
  }
  if ((DAT_fffffa05 & 0x40) == 0) {
    if (_fase == 7) {
      uVar3 = uVar3 + 2;
    }
    cVar2 = (code)((char)cVar2 + 2);
  }
  in_A0[0x4a] = (char)cVar2;
  *(ushort *)(in_A0 + 0x32) = uVar3;
  return;
}

/* 0x17F08  */
void sub_17f08(void)

{
  char in_D1b;
  short unaff_D2w;
  int in_A0;
  
  if ((DAT_fffffa05 & 0x40) == 0) {
    if (_fase == 7) {
      unaff_D2w = unaff_D2w + 2;
    }
    in_D1b = in_D1b + '\x02';
  }
  *(char *)(in_A0 + 0x4a) = in_D1b;
  *(short *)(in_A0 + 0x32) = unaff_D2w;
  return;
}

/* 0x17F26  */
undefined4 sub_17f26(void)

{
  char cVar1;
  undefined4 uVar2;
  short sVar3;
  int in_A0;
  char *pcVar4;
  undefined2 uVar5;
  char *pcVar6;
  
  uVar2 = *(undefined4 *)(in_A0 + -4);
  pcVar4 = (char *)(in_A0 + -1);
  *(byte *)(in_A0 + 0x3f) = *(byte *)(in_A0 + 0x3f) & 0x7f;
  cVar1 = *(char *)(in_A0 + 0x3f);
  uVar5 = SUB42(pcVar4,0);
  if (cVar1 != '\0') {
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),*pcVar4);
    sVar3 = 0x1f;
    pcVar6 = &objetos;
    do {
      if ((*pcVar4 == *pcVar6) && (pcVar6 != pcVar4)) {
        *(undefined1 *)(in_A0 + 0x5c) = 2;
        *(short *)(in_A0 + 0x5d) = (short)pcVar6;
        pcVar6[0x5d] = '\x01';
        *(undefined2 *)(pcVar6 + 0x5e) = uVar5;
        break;
      }
      pcVar6 = pcVar6 + 0x80;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
  }
  if ((DAT_fffffa05 & 0x40) != 0) {
    if ((cVar1 != '\0') || ((char)(*(char *)(in_A0 + 0x40) + '\x01') != DAT_fffff50f)) {
      DAT_fffff50f = *(char *)(in_A0 + 0x40);
    }
    if (cVar1 == '\0') {
      _DAT_fffff502 = uVar5;
      return uVar2;
    }
    _DAT_fffff508 = uVar5;
    *(undefined1 *)(in_A0 + 0x3f) = 0;
  }
  return uVar2;
}

/* 0x17F2E  */
void sub_17f2e(void)

{
  char cVar1;
  short sVar2;
  char *in_A0;
  undefined2 uVar3;
  char *pcVar4;
  
  in_A0[0x40] = in_A0[0x40] & 0x7f;
  cVar1 = in_A0[0x40];
  uVar3 = SUB42(in_A0,0);
  if (cVar1 != '\0') {
    sVar2 = 0x1f;
    pcVar4 = &objetos;
    do {
      if ((*in_A0 == *pcVar4) && (pcVar4 != in_A0)) {
        in_A0[0x5d] = '\x02';
        *(short *)(in_A0 + 0x5e) = (short)pcVar4;
        pcVar4[0x5d] = '\x01';
        *(undefined2 *)(pcVar4 + 0x5e) = uVar3;
        break;
      }
      pcVar4 = pcVar4 + 0x80;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  if ((DAT_fffffa05 & 0x40) != 0) {
    if ((cVar1 != '\0') || ((char)(in_A0[0x41] + '\x01') != DAT_fffff50f)) {
      DAT_fffff50f = in_A0[0x41];
    }
    if (cVar1 == '\0') {
      _DAT_fffff502 = uVar3;
      return;
    }
    _DAT_fffff508 = uVar3;
    in_A0[0x40] = '\0';
  }
  return;
}

/* 0x17F6A  */
void sub_17f6a(void)

{
  char in_D1b;
  int in_A0;
  
  if ((DAT_fffffa05 & 0x40) != 0) {
    if ((in_D1b != '\0') || ((char)(*(char *)(in_A0 + 0x41) + '\x01') != DAT_fffff50f)) {
      DAT_fffff50f = *(char *)(in_A0 + 0x41);
    }
    if (in_D1b == '\0') {
      _DAT_fffff502 = (short)in_A0;
      return;
    }
    _DAT_fffff508 = (short)in_A0;
    *(undefined1 *)(in_A0 + 0x40) = 0;
  }
  return;
}

/* 0x17F9C  */
void sub_17f9c(void)

{
  int in_A0;
  undefined1 *puVar1;
  
  if (((*(char *)(in_A0 + 0x5d) != '\0') &&
      (puVar1 = (undefined1 *)(int)*(short *)(in_A0 + 0x5e), (undefined1 *)0xffffb8ff < puVar1)) &&
     (puVar1 < &DAT_ffffc900)) {
    puVar1[0x5d] = 0;
    *(undefined2 *)(puVar1 + 0x5e) = 0;
    puVar1[0x40] = 0;
  }
  return;
}

/* 0x17FC2  */
void sub_17fc2(void)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  
  uVar1 = _DAT_fffffb54;
  if (DAT_fffffa5a == '\0') {
    return;
  }
  if (_DAT_fffffb54 < 0x1a4) {
    iVar3 = 0x1a160;
    if (0x167 < _DAT_fffffb54) {
      iVar3 = 0x1a53e;
    }
    _DAT_fffffb54 = _DAT_fffffb54 + 10;
    sVar2 = *(short *)((short)uVar1 + 0x18018) * 6;
    _DAT_fffffb64 = *(undefined4 *)(iVar3 + sVar2);
    _DAT_fffffb68 = *(undefined2 *)(iVar3 + 4 + (int)sVar2);
    _DAT_fffffb6a = *(undefined4 *)((short)uVar1 + 0x1801a);
    _DAT_fffffb6e = *(undefined4 *)((short)uVar1 + 0x1801e);
    return;
  }
  DAT_fffffa5a = 0;
  _DAT_fffffb54 = 0;
  return;
}

/* 0x181BC  */
void sub_181bc(void)

{
  if (DAT_fffffa5a != '\0') {
    _DAT_00c00004 = _DAT_fffffb6e;
    _DAT_00a11100 = 0;
  }
  return;
}
