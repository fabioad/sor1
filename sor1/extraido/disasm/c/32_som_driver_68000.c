/* Driver de som, lado 68000
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x72914 som_driver_68k */
void som_driver_68k(void)

{
  short sVar1;
  byte *pbVar2;
  
  if (DAT_00fff007 != '\0') {
    if (DAT_00fff007 < '\0') {
      DAT_00fff007 = 0;
      return;
    }
    sub_73298();
    sVar1 = 2;
    do {
      sub_73206();
      sub_73206();
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    _DAT_00a11100 = 0;
    sub_731a2();
  }
  if (DAT_00fff002 == '\0') {
    sub_72d08();
  }
  sub_73066();
  if (DAT_00fff007 == '\0') {
    DAT_00fff006 = 0;
    sVar1 = 4;
    pbVar2 = (byte *)0xfff040;
    do {
      if ((*pbVar2 & 0x80) != 0) {
        sub_72b08();
      }
      pbVar2 = pbVar2 + 0x30;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    if ((DAT_00fff130 & 0x80) != 0) {
      sub_72a4e();
    }
    pbVar2 = &DAT_00fff160;
    sVar1 = 2;
    do {
      if ((*pbVar2 & 0x80) != 0) {
        sub_7388c();
      }
      pbVar2 = pbVar2 + 0x30;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  DAT_00fff006 = 0x80;
  sVar1 = 1;
  pbVar2 = (byte *)0xfff1f0;
  do {
    if ((*pbVar2 & 0x80) != 0) {
      sub_72b08();
    }
    pbVar2 = pbVar2 + 0x30;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  sVar1 = 1;
  pbVar2 = (byte *)0xfff2b0;
  do {
    if ((*pbVar2 & 0x80) != 0) {
      sub_7388c();
    }
    pbVar2 = pbVar2 + 0x30;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  DAT_00fff006 = 1;
  if ((bRam00fff340 & 0x80) != 0) {
    sub_72b08();
  }
  return;
}

/* 0x72924  */
void sub_72924(void)

{
  short sVar1;
  byte *pbVar2;
  
  if (DAT_00fff002 == '\0') {
    sub_72d08();
  }
  sub_73066();
  if (DAT_00fff007 == '\0') {
    DAT_00fff006 = 0;
    sVar1 = 4;
    pbVar2 = (byte *)0xfff040;
    do {
      if ((*pbVar2 & 0x80) != 0) {
        sub_72b08();
      }
      pbVar2 = pbVar2 + 0x30;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    if ((DAT_00fff130 & 0x80) != 0) {
      sub_72a4e();
    }
    pbVar2 = &DAT_00fff160;
    sVar1 = 2;
    do {
      if ((*pbVar2 & 0x80) != 0) {
        sub_7388c();
      }
      pbVar2 = pbVar2 + 0x30;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  DAT_00fff006 = 0x80;
  sVar1 = 1;
  pbVar2 = (byte *)0xfff1f0;
  do {
    if ((*pbVar2 & 0x80) != 0) {
      sub_72b08();
    }
    pbVar2 = pbVar2 + 0x30;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  sVar1 = 1;
  pbVar2 = (byte *)0xfff2b0;
  do {
    if ((*pbVar2 & 0x80) != 0) {
      sub_7388c();
    }
    pbVar2 = pbVar2 + 0x30;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  DAT_00fff006 = 1;
  if ((bRam00fff340 & 0x80) != 0) {
    sub_72b08();
  }
  return;
}

/* 0x72A4E  */
byte sub_72a4e(void)

{
  byte bVar1;
  byte *unaff_A3;
  byte *pbVar2;
  byte in_stack_00000003;
  byte *pbVar3;
  
  bVar1 = unaff_A3[0xe] - 1;
  unaff_A3[0xe] = bVar1;
  if (bVar1 == 0) {
    DAT_00fff008 = -0x80;
    sub_73298();
    if (DAT_00a01ff6 != '\0') {
      *unaff_A3 = *unaff_A3 | 1;
    }
    _DAT_00a11100 = 0;
    pbVar3 = *(byte **)(unaff_A3 + 4);
    if ((*unaff_A3 & 2) != 0) {
      unaff_A3[0x10] = unaff_A3[0x11];
      *unaff_A3 = *unaff_A3 & 0xfd;
    }
    while( true ) {
      pbVar2 = pbVar3 + 1;
      bVar1 = *pbVar3;
      if (bVar1 < 0xf0) break;
      sub_732ea();
      pbVar3 = pbVar2;
    }
    unaff_A3[0xe] = bVar1;
    unaff_A3[0xe] = unaff_A3[0xe] & 0x7f;
    if (-1 < (char)bVar1) {
      if (bVar1 == 0) {
        if ((char)unaff_A3[1] < '\0') {
          sub_731a2();
        }
        else {
          if (DAT_00fff008 < '\0') goto LAB_0007375a;
          sub_73102();
        }
        if (DAT_00fff006 != '\0') {
          *unaff_A3 = *unaff_A3 | 0x40;
          return in_stack_00000003;
        }
LAB_0007375a:
        *unaff_A3 = *unaff_A3 & 0x7f;
        return in_stack_00000003;
      }
      pbVar2 = pbVar3 + 2;
      goto sub_72ac8;
    }
  }
  else {
    pbVar2 = *(byte **)(unaff_A3 + 4);
    if (unaff_A3[0xe] != unaff_A3[0xd]) {
      *(byte **)(unaff_A3 + 4) = pbVar2;
      return unaff_A3[0xe];
    }
  }
  unaff_A3[0x11] = unaff_A3[0x10];
  unaff_A3[0x10] = 0x85;
  *unaff_A3 = *unaff_A3 | 2;
sub_72ac8:
  bVar1 = sub_73298();
  if (DAT_00a01ff6 == '\0') {
    DAT_00a01fff = unaff_A3[0x10];
    *unaff_A3 = *unaff_A3 & 0xfe;
  }
  _DAT_00a11100 = 0;
  *(byte **)(unaff_A3 + 4) = pbVar2;
  if (((*unaff_A3 & 0x20) == 0) && ((*unaff_A3 & 8) != 0)) {
    unaff_A3[0x1c] = unaff_A3[0x16];
    unaff_A3[0x1d] = unaff_A3[0x17];
    *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
    bVar1 = unaff_A3[0x1a] >> 1;
    unaff_A3[0x20] = bVar1;
    unaff_A3[0x22] = 0;
    unaff_A3[0x23] = 0;
  }
  return bVar1;
}

/* 0x72AA4  */
byte sub_72aa4(void)

{
  byte bVar1;
  byte *unaff_A3;
  byte *unaff_A4;
  byte *pbVar2;
  byte in_stack_00000003;
  
  while( true ) {
    pbVar2 = unaff_A4 + 1;
    bVar1 = *unaff_A4;
    if (bVar1 < 0xf0) break;
    sub_732ea();
    unaff_A4 = pbVar2;
  }
  unaff_A3[0xe] = bVar1;
  unaff_A3[0xe] = unaff_A3[0xe] & 0x7f;
  if ((char)bVar1 < '\0') {
    unaff_A3[0x11] = unaff_A3[0x10];
    unaff_A3[0x10] = 0x85;
    *unaff_A3 = *unaff_A3 | 2;
sub_72ac8:
    bVar1 = sub_73298();
    if (DAT_00a01ff6 == '\0') {
      DAT_00a01fff = unaff_A3[0x10];
      *unaff_A3 = *unaff_A3 & 0xfe;
    }
    _DAT_00a11100 = 0;
    *(byte **)(unaff_A3 + 4) = pbVar2;
    if (((*unaff_A3 & 0x20) == 0) && ((*unaff_A3 & 8) != 0)) {
      unaff_A3[0x1c] = unaff_A3[0x16];
      unaff_A3[0x1d] = unaff_A3[0x17];
      *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
      bVar1 = unaff_A3[0x1a] >> 1;
      unaff_A3[0x20] = bVar1;
      unaff_A3[0x22] = 0;
      unaff_A3[0x23] = 0;
    }
    return bVar1;
  }
  if (bVar1 != 0) {
    pbVar2 = unaff_A4 + 2;
    goto sub_72ac8;
  }
  if ((char)unaff_A3[1] < '\0') {
    sub_731a2();
  }
  else {
    if (DAT_00fff008 < '\0') goto LAB_0007375a;
    sub_73102();
  }
  if (DAT_00fff006 != '\0') {
    *unaff_A3 = *unaff_A3 | 0x40;
    return in_stack_00000003;
  }
LAB_0007375a:
  *unaff_A3 = *unaff_A3 & 0x7f;
  return in_stack_00000003;
}

/* 0x72AC8  */
void sub_72ac8(void)

{
  byte *unaff_A3;
  undefined4 unaff_A4;
  
  sub_73298();
  if (DAT_00a01ff6 == '\0') {
    DAT_00a01fff = unaff_A3[0x10];
    *unaff_A3 = *unaff_A3 & 0xfe;
  }
  _DAT_00a11100 = 0;
  *(undefined4 *)(unaff_A3 + 4) = unaff_A4;
  if (((*unaff_A3 & 0x20) == 0) && ((*unaff_A3 & 8) != 0)) {
    unaff_A3[0x1c] = unaff_A3[0x16];
    unaff_A3[0x1d] = unaff_A3[0x17];
    *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
    unaff_A3[0x20] = unaff_A3[0x1a] >> 1;
    unaff_A3[0x22] = 0;
    unaff_A3[0x23] = 0;
  }
  return;
}

/* 0x72B08  */
void sub_72b08(void)

{
  byte *pbVar1;
  byte bVar2;
  byte *unaff_A3;
  
  if ((*unaff_A3 & 0x40) != 0) {
    *unaff_A3 = *unaff_A3 & 0xbf;
    *unaff_A3 = *unaff_A3 & 0x7f;
    DAT_00fff000 = 0;
    DAT_00fff001 = 0;
    DAT_00fff006 = 0;
    pbVar1 = *(byte **)((short)(ushort)(byte)((unaff_A3[1] - 2) * '\x04') + 0x737ec);
    *pbVar1 = *pbVar1 & 0xfe;
    *pbVar1 = *pbVar1 | 2;
    sub_7367e();
    if (pbVar1[1] == 2) {
      if ((*pbVar1 & 4) == 0) {
        sub_73286();
      }
      else {
        sub_73286();
      }
    }
    return;
  }
  bVar2 = unaff_A3[0xe] - 1;
  unaff_A3[0xe] = bVar2;
  if (bVar2 == 0) {
    if ((**(char **)(unaff_A3 + 4) != -3) && ((*unaff_A3 & 0x20) == 0)) {
      *unaff_A3 = *unaff_A3 & 0xfd;
    }
    *unaff_A3 = *unaff_A3 & 0xdf;
    DAT_00fff008 = 0;
    sub_72b5e();
    sub_731ba();
    return;
  }
  if ((*unaff_A3 & 2) == 0) {
    sub_72bfe();
    sub_72c1a();
    sub_72c74();
    return;
  }
  *unaff_A3 = *unaff_A3 & 0xdf;
  sub_731de();
  return;
}

/* 0x72B5E  */
ushort sub_72b5e(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte *unaff_A3;
  byte *unaff_A4;
  byte *pbVar4;
  ushort in_stack_00000002;
  
  while( true ) {
    pbVar4 = unaff_A4 + 1;
    bVar1 = *unaff_A4;
    if (bVar1 < 0xf0) break;
    sub_732ea();
    unaff_A4 = pbVar4;
  }
  uVar2 = sub_731de();
  unaff_A3[0xe] = bVar1;
  unaff_A3[0xe] = unaff_A3[0xe] & 0x7f;
  if (bVar1 != 0) {
    if ((char)bVar1 < '\0') {
      *unaff_A3 = *unaff_A3 | 2;
      *(byte **)(unaff_A3 + 4) = pbVar4;
      if (((*unaff_A3 & 0x20) == 0) && ((*unaff_A3 & 8) != 0)) {
        unaff_A3[0x1c] = unaff_A3[0x16];
        unaff_A3[0x1d] = unaff_A3[0x17];
        *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
        uVar2 = (ushort)(unaff_A3[0x1a] >> 1);
        unaff_A3[0x20] = unaff_A3[0x1a] >> 1;
        unaff_A3[0x22] = 0;
        unaff_A3[0x23] = 0;
      }
      return uVar2;
    }
    uVar3 = (*pbVar4 & 0xf) << 1;
    uVar2 = (*pbVar4 & 0x70) << 7 | *(ushort *)((short)uVar3 + 0x732d2);
    if (((*unaff_A3 & 0x20) != 0) && (uVar2 == *(ushort *)(unaff_A3 + 0x10))) {
      *(byte **)(unaff_A3 + 4) = unaff_A4 + 2;
      return uVar3;
    }
    *(ushort *)(unaff_A3 + 0x10) = uVar2;
    *(byte **)(unaff_A3 + 4) = unaff_A4 + 2;
    sub_72bd4();
    uVar2 = sub_72c64();
    return uVar2;
  }
  if ((char)unaff_A3[1] < '\0') {
    sub_731a2();
  }
  else {
    if (DAT_00fff008 < '\0') goto LAB_0007375a;
    sub_73102();
  }
  if (DAT_00fff006 != '\0') {
    *unaff_A3 = *unaff_A3 | 0x40;
    return in_stack_00000002;
  }
LAB_0007375a:
  *unaff_A3 = *unaff_A3 & 0x7f;
  return in_stack_00000002;
}

/* 0x72BC8  */
void sub_72bc8(void)

{
  byte *unaff_A3;
  undefined4 unaff_A4;
  
  *(undefined4 *)(unaff_A3 + 4) = unaff_A4;
  if (((*unaff_A3 & 0x20) == 0) && ((*unaff_A3 & 8) != 0)) {
    unaff_A3[0x1c] = unaff_A3[0x16];
    unaff_A3[0x1d] = unaff_A3[0x17];
    *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
    unaff_A3[0x20] = unaff_A3[0x1a] >> 1;
    unaff_A3[0x22] = 0;
    unaff_A3[0x23] = 0;
  }
  return;
}

/* 0x72BD4  */
void sub_72bd4(void)

{
  byte *unaff_A3;
  
  if ((*unaff_A3 & 8) != 0) {
    unaff_A3[0x1c] = unaff_A3[0x16];
    unaff_A3[0x1d] = unaff_A3[0x17];
    *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
    unaff_A3[0x20] = unaff_A3[0x1a] >> 1;
    unaff_A3[0x22] = 0;
    unaff_A3[0x23] = 0;
  }
  return;
}

/* 0x72BFE  */
void sub_72bfe(void)

{
  int unaff_A3;
  
  if ((**(char **)(unaff_A3 + 4) != -3) && (*(char *)(unaff_A3 + 0xe) == *(char *)(unaff_A3 + 0xd)))
  {
    sub_731de();
  }
  return;
}

/* 0x72C1A  */
void sub_72c1a(void)

{
  byte bVar1;
  byte *unaff_A3;
  
  if ((*unaff_A3 & 8) == 0) {
    return;
  }
  if (unaff_A3[0x1c] != 0) {
    unaff_A3[0x1c] = unaff_A3[0x1c] - 1;
    return;
  }
  bVar1 = unaff_A3[0x1d] - 1;
  unaff_A3[0x1d] = bVar1;
  if (bVar1 != 0) {
    return;
  }
  unaff_A3[0x1d] = unaff_A3[0x17];
  if (unaff_A3[0x20] == 0) {
    unaff_A3[0x20] = unaff_A3[0x1a];
    *(short *)(unaff_A3 + 0x1e) = -*(short *)(unaff_A3 + 0x1e);
  }
  else {
    unaff_A3[0x20] = unaff_A3[0x20] - 1;
  }
  *(short *)(unaff_A3 + 0x22) = *(short *)(unaff_A3 + 0x1e) + *(short *)(unaff_A3 + 0x22);
  return;
}

/* 0x72C54  */
void sub_72c54(void)

{
  int unaff_A3;
  
  *(short *)(unaff_A3 + 0x22) = *(short *)(unaff_A3 + 0x1e) + *(short *)(unaff_A3 + 0x22);
  return;
}

/* 0x72C64  */
void sub_72c64(void)

{
  short sVar1;
  byte *unaff_A3;
  
  if ((*unaff_A3 & 1) == 0) {
    if ((*unaff_A3 & 4) != 0) {
      if (unaff_A3[1] == 2) {
        sVar1 = 3;
        sub_73298();
        do {
          sub_73206();
          sub_73206();
          sVar1 = sVar1 + -1;
        } while (sVar1 != -1);
      }
      _DAT_00a11100 = 0;
      return;
    }
    sub_73298();
    sub_731fa();
    sub_731fa();
    _DAT_00a11100 = 0;
  }
  return;
}

/* 0x72C74  */
void sub_72c74(void)

{
  short sVar1;
  byte *unaff_A3;
  
  if ((*unaff_A3 & 1) == 0) {
    if ((*unaff_A3 & 4) != 0) {
      if (unaff_A3[1] == 2) {
        sVar1 = 3;
        sub_73298();
        do {
          sub_73206();
          sub_73206();
          sVar1 = sVar1 + -1;
        } while (sVar1 != -1);
      }
      _DAT_00a11100 = 0;
      return;
    }
    sub_73298();
    sub_731fa();
    sub_731fa();
    _DAT_00a11100 = 0;
  }
  return;
}

/* 0x72CD2  */
void sub_72cd2(void)

{
  short unaff_D6w;
  
  sub_73298();
  do {
    sub_73206();
    sub_73206();
    unaff_D6w = unaff_D6w + -1;
  } while (unaff_D6w != -1);
  _DAT_00a11100 = 0;
  return;
}

/* 0x72D08  */
uint sub_72d08(void)

{
  byte bVar1;
  undefined2 extraout_D0u;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  byte *pbVar5;
  short *extraout_A0;
  undefined2 *extraout_A0_00;
  uint *puVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  short *psVar12;
  int iVar13;
  
  uVar2 = 0;
  sVar3 = 2;
  pbVar5 = (byte *)0xfff00a;
  do {
    bVar1 = *pbVar5;
    uVar2 = CONCAT31((int3)(uVar2 >> 8),bVar1);
    if ((char)bVar1 < '\0') {
      uVar4 = (short)uVar2 - 0x81;
      uVar2 = (uint)uVar4;
      if ((-1 < (int)((uint)uVar4 << 0x10)) && (DAT_00fff000 <= *(byte *)((short)uVar4 + 0x72824)))
      {
        DAT_00fff000 = *(byte *)((short)uVar4 + 0x72824);
        DAT_00fff009 = bVar1;
      }
    }
    *pbVar5 = 0;
    sVar3 = sVar3 + -1;
    pbVar5 = pbVar5 + 1;
  } while (sVar3 != -1);
  if ((char)DAT_00fff000 < '\0') {
    DAT_00fff000 = 0;
  }
  if ((DAT_00fff009 & 0x80) != 0) {
    if (DAT_00fff009 < 0xa0) {
      bVar1 = DAT_00fff009 + 0x7f;
      if (DAT_00fff009 < 0x81) {
        DAT_00fff009 = 0x80;
        return (uint)bVar1;
      }
      sub_72f8a(bVar1);
      sub_72f82();
      _DAT_00fff014 = (int)extraout_A0_00 + CONCAT22(extraout_D0u,*extraout_A0_00);
      puVar9 = extraout_A0_00 + 2;
      uVar2 = 0x80000100;
      sVar3 = *(byte *)(extraout_A0_00 + 1) - 1;
      puVar6 = (uint *)0xfff040;
      pbVar5 = (byte *)0x72f7c;
      do {
        *(undefined1 *)(puVar6 + 5) = 0xc0;
        *(undefined1 *)((int)puVar6 + 0xe) = 1;
        *(undefined1 *)(puVar6 + 3) = 0x30;
        uVar2 = (uint)*pbVar5 * 0x10000 + uVar2;
        *puVar6 = uVar2;
        puVar8 = puVar9 + 1;
        puVar6[1] = (int)extraout_A0_00 + (int)(short)*puVar9;
        puVar9 = (ushort *)((int)puVar9 + 3);
        *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)puVar8;
        puVar6 = puVar6 + 0xc;
        sVar3 = sVar3 + -1;
        pbVar5 = pbVar5 + 1;
      } while (sVar3 != -1);
      if (*(char *)((int)extraout_A0_00 + 3) == '\0') {
        DAT_00fff009 = 0x80;
        return uVar2;
      }
      uVar4 = (ushort)(byte)(*(char *)((int)extraout_A0_00 + 3) - 1);
      uVar2 = uVar2 & 0xffff | 0x80c00000;
      do {
        *(undefined1 *)((int)puVar6 + 0xe) = 1;
        *(undefined1 *)(puVar6 + 3) = 0x30;
        *puVar6 = uVar2;
        puVar6[1] = (int)extraout_A0_00 + (uint)*puVar9;
        puVar10 = (undefined1 *)((int)puVar9 + 3);
        *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)(puVar9 + 1);
        puVar9 = puVar9 + 2;
        *(undefined1 *)((int)puVar6 + 0xb) = *puVar10;
        puVar6 = puVar6 + 0xc;
        uVar2 = uVar2 - 0x200000;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0xffff);
      DAT_00fff009 = 0x80;
      return uVar2;
    }
    if (DAT_00fff009 < 0xd0) {
      sub_73286();
      sub_72f82();
      _DAT_00fff018 = (int)extraout_A0 + (int)*extraout_A0;
      uVar4 = (ushort)(byte)((*(char *)((int)extraout_A0 + 3) + -2) * '\x04');
      pbVar5 = *(byte **)((short)uVar4 + 0x72e74);
      *pbVar5 = *pbVar5 | 1;
      puVar11 = *(undefined4 **)((short)uVar4 + 0x72e88);
      sVar3 = 0xb;
      puVar7 = puVar11;
      do {
        *puVar7 = 0;
        sVar3 = sVar3 + -1;
        puVar7 = puVar7 + 1;
      } while (sVar3 != -1);
      puVar11[1] = (int)extraout_A0 + (int)extraout_A0[2];
      *(undefined1 *)puVar11 = 0x80;
      *(undefined1 *)((int)puVar11 + 1) = *(undefined1 *)((int)extraout_A0 + 3);
      *(undefined1 *)((int)puVar11 + 2) = 1;
      *(undefined1 *)((int)puVar11 + 3) = *(undefined1 *)(extraout_A0 + 1);
      *(undefined1 *)(puVar11 + 5) = 0xc0;
      *(undefined1 *)((int)puVar11 + 0xe) = 1;
      *(undefined1 *)(puVar11 + 3) = 0x30;
      uVar2 = sub_73102();
      DAT_00fff009 = 0x80;
      return uVar2;
    }
    if (DAT_00fff009 < 0xe0) {
      uVar2 = sub_73298();
      DAT_00a01fff = (char)uVar2;
      _DAT_00a11100 = 0;
      DAT_00fff000 = 0;
      DAT_00fff009 = 0x80;
      return uVar2;
    }
    switch(DAT_00fff009) {
    case 0xe0:
      if (DAT_00fff002 == 0) {
        DAT_00fff002 = 0x10;
        DAT_00fff003 = 4;
        DAT_00fff130 = 0;
        DAT_00fff160 = 0;
        DAT_00fff190 = 0;
        DAT_00fff1c0 = 0;
        DAT_00c00011 = 0xff;
        return 0;
      }
      uVar2 = (uint)DAT_00fff002;
      if (DAT_00fff002 != 0) {
        uVar2 = (uint)DAT_00fff003;
        if (DAT_00fff003 != 0) {
          DAT_00fff003 = DAT_00fff003 - 1;
          return uVar2;
        }
        DAT_00fff002 = DAT_00fff002 - 1;
        if (DAT_00fff002 == 0) break;
        DAT_00fff003 = 4;
        iVar13 = 0xfff040;
        sVar3 = 4;
        do {
          *(char *)(iVar13 + 9) = *(char *)(iVar13 + 9) + '\x01';
          uVar2 = sub_736da();
          iVar13 = iVar13 + 0x30;
          sVar3 = sVar3 + -1;
        } while (sVar3 != -1);
      }
      return uVar2;
    case 0xe1:
      break;
    case 0xe2:
      uVar2 = sub_73286();
      psVar12 = (short *)0xfff1f0;
      sVar3 = 1;
      do {
        if (*psVar12 < 0) {
          *(undefined1 *)psVar12 = 0;
          sub_731de();
          uVar2 = sub_730ba();
        }
        psVar12 = psVar12 + 0x18;
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      DAT_00fff000 = 0;
      DAT_00fff001 = 0;
      DAT_00fff009 = 0x80;
      return uVar2;
    case 0xe3:
      break;
    default:
      goto sub_72f6e;
    }
    sub_73286();
    sub_73286();
    sub_73298();
    sVar3 = 2;
    do {
      sub_73206();
      sub_7323e();
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    _DAT_00a11100 = 0;
    sVar3 = 0x9b;
    puVar11 = (undefined4 *)&DAT_00fff000;
    do {
      *puVar11 = 0;
      sVar3 = sVar3 + -1;
      puVar11 = puVar11 + 1;
    } while (sVar3 != -1);
    sub_73142();
    uVar2 = sub_731a2();
    return uVar2;
  }
sub_72f6e:
  uVar2 = sub_72f8a();
  DAT_00fff009 = 0x80;
  return uVar2;
}

/* 0x72D90  */
uint sub_72d90(void)

{
  uint uVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (DAT_00fff002 == 0) {
    DAT_00fff002 = 0x10;
    DAT_00fff003 = 4;
    DAT_00fff130 = 0;
    DAT_00fff160 = 0;
    DAT_00fff190 = 0;
    DAT_00fff1c0 = 0;
    DAT_00c00011 = 0xff;
    return 0;
  }
  uVar1 = (uint)DAT_00fff002;
  if (DAT_00fff002 != 0) {
    uVar1 = (uint)DAT_00fff003;
    if (DAT_00fff003 != 0) {
      DAT_00fff003 = DAT_00fff003 - 1;
      return uVar1;
    }
    DAT_00fff002 = DAT_00fff002 - 1;
    if (DAT_00fff002 == 0) {
      sub_73286();
      sub_73286();
      sub_73298();
      sVar2 = 2;
      do {
        sub_73206();
        sub_7323e();
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
      _DAT_00a11100 = 0;
      sVar2 = 0x9b;
      puVar3 = (undefined4 *)&DAT_00fff000;
      do {
        *puVar3 = 0;
        sVar2 = sVar2 + -1;
        puVar3 = puVar3 + 1;
      } while (sVar2 != -1);
      sub_73142();
      uVar1 = sub_731a2();
      return uVar1;
    }
    DAT_00fff003 = 4;
    iVar4 = 0xfff040;
    sVar2 = 4;
    do {
      *(char *)(iVar4 + 9) = *(char *)(iVar4 + 9) + '\x01';
      uVar1 = sub_736da();
      iVar4 = iVar4 + 0x30;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  return uVar1;
}

/* 0x72D94  */
void sub_72d94(void)

{
  short sVar1;
  undefined4 *puVar2;
  
  sub_73286();
  sub_73286();
  sub_73298();
  sVar1 = 2;
  do {
    sub_73206();
    sub_7323e();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _DAT_00a11100 = 0;
  sVar1 = 0x9b;
  puVar2 = (undefined4 *)&DAT_00fff000;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  sub_73142();
  sub_731a2();
  return;
}

/* 0x72D98  */
void sub_72d98(void)

{
  short sVar1;
  short *psVar2;
  
  sub_73286();
  psVar2 = (short *)0xfff1f0;
  sVar1 = 1;
  do {
    if (*psVar2 < 0) {
      *(undefined1 *)psVar2 = 0;
      sub_731de();
      sub_730ba();
    }
    psVar2 = psVar2 + 0x18;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  DAT_00fff000 = 0;
  DAT_00fff001 = 0;
  DAT_00fff009 = 0x80;
  return;
}

/* 0x72D9C  */
void sub_72d9c(void)

{
  short sVar1;
  undefined4 *puVar2;
  
  sub_73286();
  sub_73286();
  sub_73298();
  sVar1 = 2;
  do {
    sub_73206();
    sub_7323e();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _DAT_00a11100 = 0;
  sVar1 = 0x9b;
  puVar2 = (undefined4 *)&DAT_00fff000;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  sub_73142();
  sub_731a2();
  return;
}

/* 0x72DA0  */
void sub_72da0(void)

{
  short sVar1;
  undefined4 *puVar2;
  
  sub_73286();
  sub_73286();
  sub_73298();
  sVar1 = 2;
  do {
    sub_73206();
    sub_7323e();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _DAT_00a11100 = 0;
  sVar1 = 0x9b;
  puVar2 = (undefined4 *)&DAT_00fff000;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  sub_73142();
  sub_731a2();
  return;
}

/* 0x72F6E  */
void sub_72f6e(void)

{
  sub_72f8a();
  DAT_00fff009 = 0x80;
  return;
}

/* 0x72F72  */
void sub_72f72(void)

{
  DAT_00fff009 = 0x80;
  return;
}

/* 0x72F82  */
void sub_72f82(void)

{
  return;
}

/* 0x72F8A  */
void sub_72f8a(void)

{
  short sVar1;
  undefined4 *puVar2;
  
  sub_73286();
  sub_73286();
  sub_73298();
  sVar1 = 2;
  do {
    sub_73206();
    sub_7323e();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _DAT_00a11100 = 0;
  sVar1 = 0x9b;
  puVar2 = (undefined4 *)&DAT_00fff000;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  sub_73142();
  sub_731a2();
  return;
}

/* 0x72FE4  */
void sub_72fe4(void)

{
  short sVar1;
  short *psVar2;
  
  sub_73286();
  psVar2 = (short *)0xfff1f0;
  sVar1 = 1;
  do {
    if (*psVar2 < 0) {
      *(undefined1 *)psVar2 = 0;
      sub_731de();
      sub_730ba();
    }
    psVar2 = psVar2 + 0x18;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  DAT_00fff000 = 0;
  DAT_00fff001 = 0;
  DAT_00fff009 = 0x80;
  return;
}

/* 0x7302E  */
uint sub_7302e(void)

{
  uint uVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (DAT_00fff002 == 0) {
    DAT_00fff002 = 0x10;
    DAT_00fff003 = 4;
    DAT_00fff130 = 0;
    DAT_00fff160 = 0;
    DAT_00fff190 = 0;
    DAT_00fff1c0 = 0;
    DAT_00c00011 = 0xff;
    return 0;
  }
  uVar1 = (uint)DAT_00fff002;
  if (DAT_00fff002 != 0) {
    uVar1 = (uint)DAT_00fff003;
    if (DAT_00fff003 != 0) {
      DAT_00fff003 = DAT_00fff003 - 1;
      return uVar1;
    }
    DAT_00fff002 = DAT_00fff002 - 1;
    if (DAT_00fff002 == 0) {
      sub_73286();
      sub_73286();
      sub_73298();
      sVar2 = 2;
      do {
        sub_73206();
        sub_7323e();
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
      _DAT_00a11100 = 0;
      sVar2 = 0x9b;
      puVar3 = (undefined4 *)&DAT_00fff000;
      do {
        *puVar3 = 0;
        sVar2 = sVar2 + -1;
        puVar3 = puVar3 + 1;
      } while (sVar2 != -1);
      sub_73142();
      uVar1 = sub_731a2();
      return uVar1;
    }
    DAT_00fff003 = 4;
    iVar4 = 0xfff040;
    sVar2 = 4;
    do {
      *(char *)(iVar4 + 9) = *(char *)(iVar4 + 9) + '\x01';
      uVar1 = sub_736da();
      iVar4 = iVar4 + 0x30;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  return uVar1;
}

/* 0x73066  */
uint sub_73066(void)

{
  uint uVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar1 = (uint)DAT_00fff002;
  if (DAT_00fff002 != 0) {
    uVar1 = (uint)DAT_00fff003;
    if (DAT_00fff003 != 0) {
      DAT_00fff003 = DAT_00fff003 - 1;
      return uVar1;
    }
    DAT_00fff002 = DAT_00fff002 - 1;
    if (DAT_00fff002 == 0) {
      sub_73286();
      sub_73286();
      sub_73298();
      sVar2 = 2;
      do {
        sub_73206();
        sub_7323e();
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
      _DAT_00a11100 = 0;
      sVar2 = 0x9b;
      puVar3 = (undefined4 *)&DAT_00fff000;
      do {
        *puVar3 = 0;
        sVar2 = sVar2 + -1;
        puVar3 = puVar3 + 1;
      } while (sVar2 != -1);
      sub_73142();
      uVar1 = sub_731a2();
      return uVar1;
    }
    DAT_00fff003 = 4;
    iVar4 = 0xfff040;
    sVar2 = 4;
    do {
      *(char *)(iVar4 + 9) = *(char *)(iVar4 + 9) + '\x01';
      uVar1 = sub_736da();
      iVar4 = iVar4 + 0x30;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  return uVar1;
}

/* 0x730BA  */
void sub_730ba(void)

{
  byte *pbVar1;
  byte bVar2;
  int unaff_A3;
  
  bVar2 = *(byte *)(unaff_A3 + 1);
  if ((char)bVar2 < '\0') {
    bVar2 = (bVar2 >> 3) + 4;
  }
  else {
    bVar2 = (bVar2 - 2) * '\x04';
  }
  pbVar1 = *(byte **)((short)(ushort)bVar2 + 0x72e74);
  *pbVar1 = *pbVar1 & 0xfe;
  *pbVar1 = *pbVar1 | 2;
  sub_7367e();
  sub_7326e();
  return;
}

/* 0x730CC  */
void sub_730cc(void)

{
  byte *pbVar1;
  ushort in_D0w;
  
  pbVar1 = *(byte **)((short)(in_D0w & 0xff) + 0x72e74);
  *pbVar1 = *pbVar1 & 0xfe;
  *pbVar1 = *pbVar1 | 2;
  sub_7367e();
  sub_7326e();
  return;
}

/* 0x73102  */
void sub_73102(void)

{
  short sVar1;
  
  sub_73298();
  sub_73206();
  sVar1 = 3;
  do {
    sub_731fa();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  sVar1 = 3;
  do {
    sub_731fa();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _DAT_00a11100 = 0;
  return;
}

/* 0x73142  */
undefined4 sub_73142(void)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = 2;
  sub_73298();
  do {
    sub_73206();
    sub_73206();
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  sVar3 = 2;
  do {
    sVar4 = 3;
    do {
      sub_73206();
      sub_7323e();
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  sVar3 = 2;
  do {
    sVar4 = 3;
    do {
      sub_73206();
      uVar2 = sub_7323e();
      sVar1 = (short)uVar2 + 4;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  _DAT_00a11100 = 0;
  return CONCAT31((int3)(CONCAT22((short)((uint)uVar2 >> 0x10),sVar1) >> 8),(char)sVar1 + -0xf);
}

/* 0x731A2  */
void sub_731a2(void)

{
  DAT_00c00011 = 0xff;
  return;
}

/* 0x731BA  */
void sub_731ba(void)

{
  byte *unaff_A3;
  
  if ((((*unaff_A3 & 2) == 0) && ((*unaff_A3 & 0x20) == 0)) && ((*unaff_A3 & 1) == 0)) {
    sub_73286();
  }
  return;
}

/* 0x731DE  */
void sub_731de(void)

{
  byte *unaff_A3;
  
  if (((*unaff_A3 & 0x20) == 0) && ((*unaff_A3 & 1) == 0)) {
    sub_73286();
  }
  return;
}

/* 0x731FA  */
void sub_731fa(void)

{
  byte bVar1;
  char in_D0b;
  undefined1 in_D1b;
  int unaff_A3;
  
  if ((*(byte *)(unaff_A3 + 1) & 4) == 0) {
    bVar1 = *(char *)(unaff_A3 + 1) + in_D0b;
    do {
    } while ((DAT_00a04000 & 0x80) != 0);
    DAT_00a04000 = bVar1;
    do {
    } while ((bVar1 & 0x80) != 0);
    uRam00a04001 = in_D1b;
    return;
  }
  do {
  } while ((DAT_00a04000 & 0x80) != 0);
  cRam00a04002 = (*(byte *)(unaff_A3 + 1) & 0xfb) + in_D0b;
  do {
  } while ((DAT_00a04000 & 0x80) != 0);
  uRam00a04003 = in_D1b;
  return;
}

/* 0x73206  */
void sub_73206(void)

{
  byte in_D0b;
  undefined1 in_D1b;
  
  do {
  } while ((DAT_00a04000 & 0x80) != 0);
  DAT_00a04000 = in_D0b;
  do {
  } while ((in_D0b & 0x80) != 0);
  uRam00a04001 = in_D1b;
  return;
}

/* 0x7323E  */
void sub_7323e(void)

{
  undefined1 in_D0b;
  undefined1 in_D1b;
  
  do {
  } while ((DAT_00a04000 & 0x80) != 0);
  uRam00a04002 = in_D0b;
  do {
  } while ((DAT_00a04000 & 0x80) != 0);
  uRam00a04003 = in_D1b;
  return;
}

/* 0x7326E  */
void sub_7326e(void)

{
  byte *unaff_A3;
  
  if ((*unaff_A3 & 1) == 0) {
    sub_73298();
    sub_731fa();
    _DAT_00a11100 = 0;
  }
  return;
}

/* 0x73286  */
void sub_73286(void)

{
  sub_73298();
  sub_73206();
  _DAT_00a11100 = 0;
  return;
}

/* 0x73298  */
/* WARNING: Removing unreachable block (ram,0x000732aa) */
/* WARNING: Removing unreachable block (ram,0x000732c4) */
/* WARNING: Removing unreachable block (ram,0x000732d0) */
/* WARNING: Removing unreachable block (ram,0x000732b4) */

void sub_73298(void)

{
                    /* WARNING: Do nothing block with infinite loop */
  do {
  } while( true );
}

/* 0x732EA  */
void sub_732ea(void)

{
  char unaff_D5b;
  short sVar1;
  int unaff_A3;
  
  sVar1 = (ushort)(byte)(unaff_D5b + 0x10) << 2;
  if (-1 < *(char *)(unaff_A3 + 1)) {
                    /* WARNING: Could not recover jumptable at 0x000732fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(sub_73302 + sVar1))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000732fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_73342 + sVar1))();
  return;
}

/* 0x73302  */
ushort sub_73302(void)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  byte bVar5;
  byte bVar6;
  byte *extraout_A0;
  byte *unaff_A3;
  byte *unaff_A4;
  
  bVar5 = *unaff_A4;
  uVar3 = (ushort)bVar5;
  if (DAT_00fff008 < '\0') {
    unaff_A3[0x10] = bVar5 | 0x80;
    return bVar5 | 0x80;
  }
  unaff_A3[0xb] = bVar5;
  if ((*unaff_A3 & 1) == 0) {
    unaff_A3[0x28] = 0;
    unaff_A3[0x29] = 0;
    if ((unaff_A3[1] == 2) && ((*unaff_A3 & 4) == 0)) {
      sub_73286();
    }
    cVar1 = unaff_A3[0xb] - 1;
    uVar3 = CONCAT11((char)unaff_A3[0xb] >> 7,cVar1);
    if (-1 < cVar1) {
      do {
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0xffff);
    }
    if (((*unaff_A3 & 1) == 0) && ((*unaff_A3 & 0x80) != 0)) {
      sub_73298();
      sVar4 = 0x17;
      do {
        sub_731fa();
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      unaff_A3[0x1b] = *extraout_A0;
      sub_731fa();
      sub_731fa();
      _DAT_00a11100 = 0;
      bVar5 = *(byte *)((unaff_A3[0x1b] & 7) + 0x73728);
      bVar6 = 0x40;
      sVar4 = 3;
      do {
        uVar3 = (ushort)bVar6;
        bVar2 = bVar5 & 1;
        bVar5 = bVar5 >> 1;
        if (bVar2 != 0) {
          uVar3 = sub_7326e();
        }
        bVar6 = bVar6 + 4;
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      if ((DAT_00fff006 == '\0') && (unaff_A3[0x28] != 0)) {
        uVar3 = sub_7354a();
      }
    }
  }
  return uVar3;
}

/* 0x73306  */
char sub_73306(void)

{
  byte bVar1;
  char in_D0b;
  char cVar2;
  short sVar3;
  byte bVar4;
  char cVar5;
  int unaff_A3;
  char *unaff_A4;
  
  cVar5 = *unaff_A4;
  if ((DAT_00fff002 == '\0') && (-1 < DAT_00fff008)) {
    *(char *)(unaff_A3 + 10) = cVar5;
    *(undefined1 *)(unaff_A3 + 9) = *(undefined1 *)((short)cVar5 + 0x73600);
    bVar4 = *(byte *)((*(byte *)(unaff_A3 + 0x1b) & 7) + 0x73728);
    cVar5 = '@';
    sVar3 = 3;
    do {
      bVar1 = bVar4 & 1;
      bVar4 = bVar4 >> 1;
      cVar2 = cVar5;
      if (bVar1 != 0) {
        cVar2 = sub_7326e();
      }
      cVar5 = cVar5 + '\x04';
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    if ((DAT_00fff006 == '\0') && (*(char *)(unaff_A3 + 0x28) != '\0')) {
      cVar2 = sub_7354a();
    }
    return cVar2;
  }
  return in_D0b;
}

/* 0x7330A  */
void sub_7330a(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0x25) = *unaff_A4;
  *(undefined1 *)(unaff_A3 + 0x24) = unaff_A4[1];
  *(undefined1 *)(unaff_A3 + 0xf) = unaff_A4[2];
  if (*(char *)(unaff_A3 + 0xf) != '\0') {
    *(short *)(unaff_A3 + 0x26) = *(short *)(unaff_A3 + 0x24) + *(short *)(unaff_A3 + 0x26);
    return;
  }
  *(short *)(unaff_A3 + 0x26) = *(short *)(unaff_A3 + 0x24);
  return;
}

/* 0x7330E  */
void sub_7330e(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0xd) = *unaff_A4;
  return;
}

/* 0x73312  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000737e0) overlaps instruction at (ram,0x000737de)
    */
uint sub_73312(void)

{
  char cVar1;
  uint uVar2;
  undefined3 uVar3;
  uint in_D0;
  byte bVar6;
  ushort uVar5;
  uint uVar4;
  uint in_D1;
  int extraout_D1;
  uint unaff_D2;
  short sVar7;
  byte unaff_D3b;
  undefined1 unaff_D4b;
  short sVar8;
  byte unaff_D6b;
  byte unaff_D7b;
  byte *in_A0;
  int extraout_A0;
  byte *extraout_A0_00;
  int in_A1;
  undefined4 *unaff_A2;
  undefined4 *puVar9;
  byte *unaff_A3;
  byte *pbVar10;
  char *unaff_A4;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *unaff_A5;
  byte *unaff_A6;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  
  sVar7 = (short)unaff_D2;
  pbVar11 = (byte *)(unaff_A4 + 1);
  cVar1 = *unaff_A4;
  uVar3 = (undefined3)(in_D0 >> 8);
  if (cVar1 == '\0') {
    *unaff_A3 = *unaff_A3 | 8;
    unaff_A3[0x16] = *pbVar11;
    unaff_A3[0x17] = unaff_A4[2];
    unaff_A3[0x19] = unaff_A4[3];
    unaff_A3[0x18] = unaff_A4[4];
    unaff_A3[0x1a] = unaff_A4[5];
    *(undefined4 *)(unaff_A3 + 0x1c) = *(undefined4 *)(unaff_A3 + 0x16);
    unaff_A3[0x20] = unaff_A3[0x1a] >> 1;
    unaff_A3[0x22] = 0;
    unaff_A3[0x23] = 0;
    return CONCAT31(uVar3,unaff_A3[0x1a] >> 1);
  }
  bVar16 = false;
  sVar8 = (ushort)(byte)(cVar1 - 1U) << 2;
  bVar14 = false;
  bVar15 = (byte)(cVar1 - 1U) == 0;
  bVar6 = (byte)in_D0;
  pbVar10 = unaff_A3;
  pbVar13 = pbVar11;
  pbVar12 = pbVar11;
  switch(cVar1) {
  case '\x01':
  case '\a':
    *unaff_A3 = *unaff_A3 & 0xf7;
code_r0x00073426:
    return in_D0;
  case '\x02':
    *unaff_A3 = *unaff_A3 | 8;
    return in_D0;
  case '\x03':
  case '\n':
sub_7342e:
    unaff_A3[0x16] = *pbVar11;
code_r0x00073432:
    unaff_A3[0x1c] = unaff_A3[0x16];
    return in_D0;
  case '\x04':
  case '\r':
sub_7343a:
    unaff_A3[0x17] = *pbVar11;
code_r0x0007343e:
    unaff_A3[0x1d] = unaff_A3[0x17];
    return in_D0;
  case '\x05':
  case '\x10':
sub_73446:
    pbVar13 = (byte *)(unaff_A4 + 2);
    unaff_A3[0x19] = *pbVar11;
code_r0x0007344a:
    unaff_A3[0x18] = *pbVar13;
code_r0x0007344e:
    *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
    return in_D0;
  case '\x06':
  case '\x14':
sub_73456:
    unaff_A3[0x1a] = *pbVar11;
code_r0x0007345a:
    in_D0 = CONCAT31(uVar3,unaff_A3[0x1a]);
code_r0x0007345e:
    bVar6 = (byte)in_D0 >> 1;
    unaff_A3[0x20] = bVar6;
    return (uint)bVar6;
  case '\b':
    goto code_r0x00073426;
  case '\t':
    goto sub_7342e;
  case '\v':
    goto code_r0x00073432;
  case '\f':
    *pbVar11 = *pbVar11 | 0x75;
    pbVar11 = (byte *)(unaff_A4 + 2);
    goto sub_7343a;
  case '\x0e':
    goto code_r0x0007343e;
  case '\x0f':
    *unaff_A5 = *unaff_A5 | 0x75;
    goto sub_73446;
  case '\x11':
    goto code_r0x0007344a;
  case '\x12':
    goto code_r0x0007344e;
  case '\x13':
    *unaff_A6 = *unaff_A6 | 0x75;
    goto sub_73456;
  case '\x15':
    goto code_r0x0007345a;
  case '\x16':
    goto code_r0x0007345e;
  case '\x17':
    in_A0[-1] = in_A0[-1] | 0x75;
  case '\x18':
    sub_7347e();
    in_A0 = (byte *)(extraout_D1 + extraout_A0);
  case '\x1a':
code_r0x0007346e:
    unaff_A3[0xc] = unaff_A3[0xc] - 1;
code_r0x00073472:
    bVar6 = unaff_A3[0xc];
    unaff_A3[(short)(ushort)bVar6] = *in_A0;
    return (uint)bVar6;
  case '\x19':
    *pbVar11 = *pbVar11 | 0xc1;
    goto code_r0x0007346e;
  case '\x1b':
    goto code_r0x00073472;
  case '\x1c':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x1d':
  case '\x1e':
code_r0x00073482:
    in_D0 = (uint)*pbVar11;
code_r0x00073486:
code_r0x0007348a:
    return in_D0;
  case '\x1f':
    goto code_r0x00073482;
  case ' ':
    goto code_r0x00073486;
  case '!':
    goto code_r0x0007348a;
  case '\"':
    in_D0 = CONCAT31(uVar3,unaff_A3[0xc]);
  case '#':
    bVar6 = unaff_A3[(short)in_D0] - 1;
    unaff_A3[(short)in_D0] = bVar6;
    bVar15 = bVar6 == 0;
code_r0x00073496:
    if (bVar15) {
LAB_000734a6:
      unaff_A3[0xc] = unaff_A3[0xc] + 1;
code_r0x000734aa:
      return in_D0;
    }
code_r0x0007349a:
    in_D0 = sub_7347e();
code_r0x000734a2:
    return in_D0;
  case '$':
    goto code_r0x00073496;
  case '%':
    goto code_r0x0007349a;
  case '&':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\'':
    goto code_r0x000734a2;
  case '(':
    goto LAB_000734a6;
  case ')':
    goto code_r0x000734aa;
  case '*':
    in_D0 = (uint)unaff_A3[0xc];
    bVar15 = unaff_A3[(short)(ushort)unaff_A3[0xc]] == 1;
  case '-':
code_r0x000734ba:
    if (bVar15) {
      unaff_A3[0xc] = unaff_A3[0xc] + 1;
      in_D0 = sub_7347e();
code_r0x000734c6:
      *unaff_A3 = *unaff_A3 & 0xdf;
    }
LAB_000734ca:
    return in_D0;
  case '+':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case ',':
    bVar15 = (char)in_D1 == '\0';
    goto code_r0x000734ba;
  case '.':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '/':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '0':
    goto code_r0x000734c6;
  case '1':
    goto LAB_000734ca;
  case '2':
  case '3':
    if (DAT_00fff006 == '\0') {
code_r0x000734da:
      unaff_A5 = (byte *)0xfff010;
    }
    else {
LAB_000734e2:
      unaff_A5 = (byte *)0xfff030;
    }
    pbVar12 = (byte *)(unaff_A4 + 2);
    *unaff_A5 = *pbVar11;
code_r0x000734ea:
    pbVar13 = pbVar12 + 1;
    unaff_A5[1] = *pbVar12;
code_r0x000734ee:
    pbVar11 = pbVar13 + 1;
    unaff_A5[2] = *pbVar13;
code_r0x000734f2:
    unaff_A5[3] = *pbVar11;
code_r0x000734f6:
    if (*(int *)unaff_A5 != 0) {
code_r0x000734fa:
      bVar15 = (*unaff_A3 & 1) == 0;
code_r0x000734fe:
      if (bVar15) {
        *unaff_A3 = *unaff_A3 | 4;
        in_D0 = sub_73286();
      }
    }
    return in_D0;
  case '4':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '5':
    goto code_r0x000734da;
  case '6':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '7':
    goto LAB_000734e2;
  case '8':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '9':
    goto code_r0x000734ea;
  case ':':
    goto code_r0x000734ee;
  case ';':
    goto code_r0x000734f2;
  case '<':
    goto code_r0x000734f6;
  case '=':
    goto code_r0x000734fa;
  case '>':
    goto code_r0x000734fe;
  case '?':
  case '@':
code_r0x0007350a:
code_r0x0007350e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'A':
    goto code_r0x0007350a;
  case 'B':
    goto code_r0x0007350e;
  case 'C':
    in_D0 = CONCAT31(uVar3,0xb4);
  case 'D':
    unaff_D3b = unaff_A3[0x14] & 0x3f;
    unaff_D2 = 0;
code_r0x00073522:
    sVar7 = (short)CONCAT31((int3)(unaff_D2 >> 8),*pbVar11);
    unaff_A6 = (byte *)0x7353a;
  case 'I':
code_r0x0007352a:
    in_D1 = (uint)unaff_A6[sVar7];
code_r0x0007352e:
    unaff_A3[0x14] = unaff_D3b | (byte)in_D1;
code_r0x0007326e:
    if ((*unaff_A3 & 1) == 0) {
      sub_73298();
      in_D0 = sub_731fa();
      _DAT_00a11100 = 0;
    }
    return in_D0;
  case 'E':
    *pbVar11 = *pbVar11 | 3;
  case 'F':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'G':
    goto code_r0x00073522;
  case 'H':
    goto code_r0x0007352a;
  case 'J':
    goto code_r0x0007352e;
  case 'K':
    *pbVar11 = *pbVar11;
  case 'L':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'M':
  case 'N':
    in_D0 = (uint)*pbVar11;
    in_D1 = (uint)(byte)unaff_A4[2];
code_r0x00073542:
    unaff_A3[0x28] = (byte)in_D0;
code_r0x00073546:
    unaff_A3[0x29] = (byte)in_D1;
code_r0x0007354a:
    unaff_D2 = (uint)unaff_A3[1];
code_r0x0007354e:
    unaff_D2 = (uint)((byte)unaff_D2 & 3);
code_r0x00073552:
    in_D0 = (uint)(byte)((char)in_D0 - (char)unaff_D2);
code_r0x00073556:
    bVar16 = ((byte)in_D0 & 0xf0) == 0x40;
code_r0x00073560:
    if (!bVar16) goto code_r0x0007326e;
  case 'W':
code_r0x00073562:
code_r0x0007356a:
code_r0x0007356e:
code_r0x0007357a:
code_r0x0007357e:
    goto code_r0x0007326e;
  case 'O':
    goto code_r0x00073542;
  case 'P':
    goto code_r0x00073546;
  case 'Q':
    goto code_r0x0007354a;
  case 'R':
    goto code_r0x0007354e;
  case 'S':
    goto code_r0x00073552;
  case 'T':
    goto code_r0x00073556;
  case 'U':
    uVar4 = (uint)*(char *)(uint)in_A0[(short)in_D0 + 0x40];
    uVar2 = (uint)((char *)(uint)in_A0[(short)in_D0 + 0x40])[1];
    bVar16 = in_D0 == uVar4 || in_D0 == uVar2;
    if ((int)in_D0 < (int)uVar4 || (int)uVar2 < (int)in_D0) {
      __m68k_trap(6);
    }
    goto code_r0x00073560;
  case 'V':
    in_D0 = in_D0 | 0x6622;
    goto code_r0x00073562;
  case 'X':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'Y':
    goto code_r0x0007356a;
  case 'Z':
    goto code_r0x0007356e;
  case '[':
  case '\\':
  case ']':
    goto code_r0x0007357a;
  case '^':
    goto code_r0x0007357e;
  case '_':
  case '`':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'a':
  case 'b':
code_r0x00073592:
    sub_73286();
code_r0x00073596:
    in_D1 = (uint)*pbVar11;
    in_D0 = (uint)(byte)unaff_A4[2];
code_r0x0007359a:
    in_D1 = (uint)(byte)((char)in_D0 << 4 | (byte)in_D1);
code_r0x0007359e:
    in_D0 = (uint)unaff_A3[0x14];
code_r0x000735a2:
    in_D0 = in_D0 & 0xffffffc0;
code_r0x000735a6:
    unaff_A3[0x14] = (byte)in_D0 | (byte)in_D1;
    in_D0 = 0xb4;
    goto code_r0x0007326e;
  case 'c':
    goto code_r0x00073592;
  case 'd':
    goto code_r0x00073596;
  case 'e':
    goto code_r0x0007359a;
  case 'f':
    goto code_r0x0007359e;
  case 'g':
    goto code_r0x000735a2;
  case 'h':
    goto code_r0x000735a6;
  case 'i':
    *pbVar11 = *pbVar11 | 0x3c;
  case 'j':
    *(uint *)(unaff_A4 + (in_D0 - 0x14)) = *(uint *)(unaff_A4 + (in_D0 - 0x14)) | 0x6000fcbc;
code_r0x000735b6:
code_r0x000735ba:
    return in_D0;
  case 'k':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'l':
    goto code_r0x000735b6;
  case 'm':
    goto code_r0x000735ba;
  case 'n':
    if (DAT_00fff008 < '\0') {
      return in_D0;
    }
    bVar15 = DAT_00fff002 == '\0';
  case 'r':
    if (!bVar15) {
LAB_000735fa:
      return in_D0;
    }
    unaff_D3b = unaff_A3[10] + unaff_D3b;
sub_735ea:
    unaff_A3[10] = unaff_D3b;
code_r0x000735ee:
    unaff_A3[9] = *(byte *)((short)(char)unaff_D3b + 0x73600);
code_r0x000735f6:
    goto sub_736da;
  case 'o':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'p':
    unaff_A4[(short)in_D0] = unaff_A4[(short)in_D0] | 0x39;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'q':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 's':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 't':
    unaff_D3b = *pbVar11;
    bVar15 = DAT_00fff002 == '\0';
  case 'v':
    if (!bVar15) {
      return in_D0;
    }
    bVar14 = DAT_00fff008 < '\0';
code_r0x000735e6:
    if (bVar14) {
      return in_D0;
    }
    goto sub_735ea;
  case 'u':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'w':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'x':
    goto code_r0x000735e6;
  case 'y':
    goto sub_735ea;
  case 'z':
    goto code_r0x000735ee;
  case '{':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '|':
    goto code_r0x000735f6;
  case '}':
    goto LAB_000735fa;
  case '~':
  case '\x7f':
code_r0x00073606:
    puVar9 = unaff_A2 + -1;
    unaff_A2 = unaff_A2 + -2;
    *unaff_A2 = *puVar9;
code_r0x0007360a:
    *(undefined1 *)((int)unaff_A2 + -1) = *(undefined1 *)unaff_A2;
code_r0x0007360e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x80:
    goto code_r0x00073606;
  case -0x7f:
    goto code_r0x0007360a;
  case -0x7e:
    goto code_r0x0007360e;
  case -0x7d:
    goto LAB_00073614;
  case -0x7c:
    return in_D0 | 0x17400010;
  case -0x7b:
    *in_A0 = *in_A0 | 0x75;
  case -0x7a:
    in_D0 = CONCAT31(uVar3,*pbVar11);
    bVar14 = DAT_00fff008 < '\0';
code_r0x00073626:
    if (bVar14) {
LAB_00073614:
      unaff_A3[0x10] = (byte)in_D0 | 0x80;
      return in_D0 | 0x80;
    }
    unaff_A3[0xb] = (byte)in_D0;
    bVar15 = (*unaff_A3 & 1) == 0;
  case -0x75:
code_r0x00073632:
    if (bVar15) {
code_r0x00073636:
      unaff_A3[0x28] = 0;
      unaff_A3[0x29] = 0;
      bVar15 = unaff_A3[1] == 2;
code_r0x00073642:
      if (bVar15) {
code_r0x00073646:
        bVar15 = (*unaff_A3 & 4) == 0;
code_r0x0007364a:
        if (bVar15) {
code_r0x0007364e:
          sub_73286();
        }
      }
      in_D0 = (uint)unaff_A3[0xb];
code_r0x00073662:
      if (DAT_00fff006 != '\0') {
code_r0x0007366a:
code_r0x00073676:
      }
code_r0x0007367e:
      cVar1 = (char)in_D0 + -1;
      in_D0 = (uint)CONCAT11((char)in_D0 >> 7,cVar1);
      bVar14 = cVar1 < '\0';
code_r0x00073682:
      if (!bVar14) {
LAB_00073686:
        do {
          uVar5 = (short)in_D0 - 1;
          in_D0 = (uint)uVar5;
        } while (uVar5 != 0xffff);
      }
      bVar15 = (*unaff_A3 & 1) == 0;
code_r0x00073692:
      if (bVar15) {
code_r0x00073696:
        if ((*unaff_A3 & 0x80) != 0) {
          sub_73298();
          sVar8 = 0x17;
code_r0x000736a6:
LAB_000736aa:
          do {
code_r0x000736ae:
            sub_731fa();
            in_A0 = extraout_A0_00;
code_r0x000736b2:
            sVar8 = sVar8 + -1;
          } while (sVar8 != -1);
          in_D1 = (uint)*in_A0;
code_r0x000736ba:
          unaff_A3[0x1b] = (byte)in_D1;
code_r0x000736be:
code_r0x000736c2:
          sub_731fa();
code_r0x000736c6:
code_r0x000736ca:
code_r0x000736ce:
          sub_731fa();
code_r0x000736d2:
          _DAT_00a11100 = 0;
sub_736da:
          in_D1 = (uint)unaff_A3[0x1b];
code_r0x000736de:
          in_D1 = in_D1 & 7;
code_r0x000736e4:
          in_A1 = 0x73728;
code_r0x000736ea:
          unaff_D6b = *(byte *)(in_D1 + in_A1);
code_r0x000736ee:
code_r0x000736f2:
code_r0x000736f6:
          unaff_D7b = 0x40;
          sVar8 = 3;
LAB_000736fa:
          do {
            in_D0 = (uint)unaff_D7b;
            bVar16 = (unaff_D6b & 1) != 0;
            unaff_D6b = unaff_D6b >> 1;
code_r0x000736fe:
            if (bVar16) {
              in_D0 = sub_7326e();
            }
            unaff_D7b = unaff_D7b + 4;
code_r0x00073706:
            sVar8 = sVar8 + -1;
          } while (sVar8 != -1);
code_r0x0007370a:
          if ((DAT_00fff006 == '\0') && (pbVar10[0x28] != 0)) {
code_r0x0007371a:
code_r0x0007371e:
code_r0x00073722:
            in_D0 = sub_7354a();
          }
        }
      }
    }
LAB_00073726:
    return in_D0;
  case -0x79:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x78:
    goto code_r0x00073626;
  case -0x77:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x76:
    bVar15 = bVar6 == 0;
    goto code_r0x00073632;
  case -0x74:
    goto code_r0x00073636;
  case -0x73:
    in_A0[2] = in_A0[2] | 0x2b;
    *pbVar11 = *pbVar11 | 0x13;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x72:
    bVar15 = (byte)((byte)unaff_D2 | 1) == 0;
  case -0x71:
    goto code_r0x00073642;
  case -0x70:
    goto code_r0x00073646;
  case -0x6f:
    goto code_r0x0007364a;
  case -0x6e:
    goto code_r0x0007364e;
  case -0x6d:
  case -0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x6b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x6a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x69:
    goto code_r0x00073662;
  case -0x68:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x67:
    goto code_r0x0007366a;
  case -0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x65:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -100:
    goto code_r0x00073676;
  case -99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x62:
    goto code_r0x0007367e;
  case -0x61:
    goto code_r0x00073682;
  case -0x60:
    goto LAB_00073686;
  case -0x5f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x5e:
    bVar15 = bVar6 == 0;
  case -0x5d:
    goto code_r0x00073692;
  case -0x5c:
    goto code_r0x00073696;
  case -0x5b:
  case -0x5a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x58:
    goto code_r0x000736a6;
  case -0x57:
    goto LAB_000736aa;
  case -0x56:
    goto code_r0x000736ae;
  case -0x55:
    goto code_r0x000736b2;
  case -0x54:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x53:
    goto code_r0x000736ba;
  case -0x52:
    goto code_r0x000736be;
  case -0x51:
    goto code_r0x000736c2;
  case -0x50:
    goto code_r0x000736c6;
  case -0x4f:
    goto code_r0x000736ca;
  case -0x4e:
    goto code_r0x000736ce;
  case -0x4d:
    goto code_r0x000736d2;
  case -0x4c:
    *(uint *)(in_A1 + -4) = *(uint *)(in_A1 + -4) | 0x1100122b;
    pbVar10 = unaff_A3 + 1;
    *unaff_A3 = *unaff_A3 | 0x81;
    goto code_r0x000736e4;
  case -0x4b:
    goto sub_736da;
  case -0x4a:
    goto code_r0x000736de;
  case -0x49:
  case -0x48:
  case -0x47:
    goto code_r0x000736ea;
  case -0x46:
    goto code_r0x000736ee;
  case -0x45:
    goto code_r0x000736f2;
  case -0x44:
    goto code_r0x000736f6;
  case -0x43:
    goto LAB_000736fa;
  case -0x42:
    goto code_r0x000736fe;
  case -0x41:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x40:
    goto code_r0x00073706;
  case -0x3f:
    goto code_r0x0007370a;
  case -0x3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x3d:
    *pbVar11 = *pbVar11 | 0x2b;
  case -0x3c:
    in_A0[0x102b] = in_A0[0x102b] | 0xc;
    in_A0[0x29] = in_A0[0x29] | 0x2b;
    goto code_r0x00073722;
  case -0x3b:
    goto code_r0x0007371a;
  case -0x3a:
    goto code_r0x0007371e;
  case -0x39:
    goto code_r0x00073722;
  case -0x38:
    goto LAB_00073726;
  case -0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x36:
    register0x0000003c = (BADSPACEBASE *)CONCAT31((int3)((uint)&stack0x00000000 >> 8),unaff_D4b);
  case -0x35:
code_r0x00073736:
    if (-1 < DAT_00fff008) {
      *(undefined4 *)((int)register0x0000003c + -4) = 0x73744;
      sub_73102();
      goto sub_7374a;
    }
    break;
  case -0x34:
    goto code_r0x00073736;
  case -0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x32:
    *pbVar11 = *pbVar11 | 0xba;
  case -0x31:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x30:
    sub_731a2();
  case -0x2f:
sub_7374a:
    if (DAT_00fff006 != '\0') {
      *unaff_A3 = *unaff_A3 | 0x40;
      goto sub_7375e;
    }
    break;
  case -0x2e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x2c:
    break;
  case -0x2a:
    goto sub_7375e;
  case -0x29:
    *unaff_A3 = *unaff_A3 & 0xbf;
  case -0x28:
    *unaff_A3 = *unaff_A3 & 0x7f;
code_r0x0007376a:
    DAT_00fff000 = 0;
    DAT_00fff001 = 0;
    DAT_00fff006 = '\0';
    in_D0 = 0;
code_r0x00073786:
    in_D0 = CONCAT31((int3)(in_D0 >> 8),unaff_A3[1]);
code_r0x0007378a:
    in_A1 = 0x737ec;
code_r0x0007378e:
    in_D0 = CONCAT31((int3)(in_D0 >> 8),((char)in_D0 + -2) * '\x04');
code_r0x00073792:
    unaff_A3 = *(byte **)(in_A1 + (short)in_D0);
code_r0x00073796:
    *unaff_A3 = *unaff_A3 & 0xfe;
code_r0x0007379a:
    *unaff_A3 = *unaff_A3 | 2;
code_r0x0007379e:
    in_D0 = sub_7367e();
    bVar15 = unaff_A3[1] == 2;
  case -0x15:
code_r0x000737b2:
    if (bVar15) {
code_r0x000737b6:
      if ((*unaff_A3 & 4) == 0) {
LAB_000737ca:
code_r0x000737ce:
        in_D0 = sub_73286();
code_r0x000737d2:
      }
      else {
code_r0x000737be:
code_r0x000737c2:
        in_D0 = sub_73286();
code_r0x000737c6:
      }
    }
code_r0x000737ea:
    return in_D0;
  case -0x27:
    goto code_r0x0007376a;
  case -0x26:
  case -0x25:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x24:
  case -0x23:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x22:
  case -0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x20:
    goto code_r0x00073786;
  case -0x1f:
    goto code_r0x0007378a;
  case -0x1e:
    goto code_r0x0007378e;
  case -0x1d:
    goto code_r0x00073792;
  case -0x1c:
    goto code_r0x00073796;
  case -0x1b:
    goto code_r0x0007379a;
  case -0x1a:
    goto code_r0x0007379e;
  case -0x19:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x16:
    bVar15 = (byte)((byte)unaff_D2 | 1) == 0;
    goto code_r0x000737b2;
  case -0x14:
    goto code_r0x000737b6;
  case -0x13:
  case -0x12:
    goto code_r0x000737be;
  case -0x11:
    goto code_r0x000737c2;
  case -0x10:
    goto code_r0x000737c6;
  case -0xf:
    goto LAB_000737ca;
  case -0xe:
    goto code_r0x000737ce;
  case -0xd:
    goto code_r0x000737d2;
  case -0xc:
  case -0xb:
    uVar4 = CONCAT31(uVar3,bVar6 >> 3);
    pbVar11 = *(byte **)(in_A1 + (short)uVar4);
    *pbVar11 = *pbVar11 & 0xfe;
    *pbVar11 = *pbVar11 | 2;
    return uVar4;
  case -10:
    in_D0 = in_D0 | 0x93;
  case -9:
    in_D0 = in_D0 | 0xd3;
code_r0x000737e6:
    return in_D0;
  case -8:
    goto code_r0x000737e6;
  case -7:
    goto code_r0x000737ea;
  case -6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -5:
  case -4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_A3 = *unaff_A3 & 0x7f;
sub_7375e:
  return *(uint *)register0x0000003c;
}

/* 0x73316  */
void sub_73316(void)

{
  int extraout_D1;
  int extraout_A0;
  int unaff_A3;
  
  sub_7347e();
  *(char *)(unaff_A3 + 0xc) = *(char *)(unaff_A3 + 0xc) + -1;
  *(undefined1 *)(unaff_A3 + (short)(ushort)*(byte *)(unaff_A3 + 0xc)) =
       *(undefined1 *)(extraout_D1 + extraout_A0);
  return;
}

/* 0x7331A  */
void sub_7331a(void)

{
  char *pcVar1;
  char cVar2;
  int unaff_A3;
  
  pcVar1 = (char *)(unaff_A3 + (short)(ushort)*(byte *)(unaff_A3 + 0xc));
  cVar2 = *pcVar1 + -1;
  *pcVar1 = cVar2;
  if (cVar2 != '\0') {
    sub_7347e();
    return;
  }
  *(char *)(unaff_A3 + 0xc) = *(char *)(unaff_A3 + 0xc) + '\x01';
  return;
}

/* 0x7331E  */
void sub_7331e(void)

{
  byte *unaff_A3;
  undefined1 *unaff_A4;
  int *piVar1;
  
  if (DAT_00fff006 == '\0') {
    piVar1 = (int *)0xfff010;
  }
  else {
    piVar1 = (int *)0xfff030;
  }
  *(undefined1 *)piVar1 = *unaff_A4;
  *(undefined1 *)((int)piVar1 + 1) = unaff_A4[1];
  *(undefined1 *)((int)piVar1 + 2) = unaff_A4[2];
  *(undefined1 *)((int)piVar1 + 3) = unaff_A4[3];
  if ((*piVar1 != 0) && ((*unaff_A3 & 1) == 0)) {
    *unaff_A3 = *unaff_A3 | 4;
    sub_73286();
  }
  return;
}

/* 0x73322  */
undefined1 sub_73322(void)

{
  undefined1 uVar1;
  byte *unaff_A3;
  byte *unaff_A4;
  
  uVar1 = 0xb4;
  unaff_A3[0x14] = unaff_A3[0x14] & 0x3f | *(byte *)((short)(ushort)*unaff_A4 + 0x7353a);
  if ((*unaff_A3 & 1) == 0) {
    sub_73298();
    uVar1 = sub_731fa();
    _DAT_00a11100 = 0;
  }
  return uVar1;
}

/* 0x73326  */
void sub_73326(void)

{
  if (DAT_00fff007 != '\0') {
    DAT_00fff007 = 0x80;
    return;
  }
  DAT_00fff007 = 1;
  return;
}

/* 0x7332A  */
void sub_7332a(void)

{
  byte bVar1;
  byte *unaff_A3;
  byte *unaff_A4;
  
  bVar1 = unaff_A4[1];
  unaff_A3[0x28] = *unaff_A4;
  unaff_A3[0x29] = bVar1;
  if ((*unaff_A3 & 1) == 0) {
    sub_73298();
    sub_731fa();
    _DAT_00a11100 = 0;
  }
  return;
}

/* 0x7332E  */
char sub_7332e(void)

{
  byte bVar1;
  char in_D0b;
  char cVar2;
  short sVar3;
  byte bVar4;
  char cVar5;
  int unaff_A3;
  char *unaff_A4;
  
  if ((-1 < DAT_00fff008) && (DAT_00fff002 == '\0')) {
    cVar5 = *(char *)(unaff_A3 + 10) + *unaff_A4;
    *(char *)(unaff_A3 + 10) = cVar5;
    *(undefined1 *)(unaff_A3 + 9) = *(undefined1 *)((short)cVar5 + 0x73600);
    bVar4 = *(byte *)((*(byte *)(unaff_A3 + 0x1b) & 7) + 0x73728);
    cVar5 = '@';
    sVar3 = 3;
    do {
      bVar1 = bVar4 & 1;
      bVar4 = bVar4 >> 1;
      cVar2 = cVar5;
      if (bVar1 != 0) {
        cVar2 = sub_7326e();
      }
      cVar5 = cVar5 + '\x04';
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    if ((DAT_00fff006 == '\0') && (*(char *)(unaff_A3 + 0x28) != '\0')) {
      cVar2 = sub_7354a();
    }
    return cVar2;
  }
  return in_D0b;
}

/* 0x73332  */
undefined1 sub_73332(void)

{
  undefined1 uVar1;
  byte *unaff_A3;
  int unaff_A4;
  
  sub_73286();
  unaff_A3[0x14] = unaff_A3[0x14] & 0xc0 | *(char *)(unaff_A4 + 2) << 4 | *(byte *)(unaff_A4 + 1);
  uVar1 = 0xb4;
  if ((*unaff_A3 & 1) == 0) {
    sub_73298();
    uVar1 = sub_731fa();
    _DAT_00a11100 = 0;
  }
  return uVar1;
}

/* 0x73336  */
void sub_73336(void)

{
  byte *unaff_A3;
  
  *unaff_A3 = *unaff_A3 | 0x20;
  return;
}

/* 0x7333A  */
void sub_7333a(void)

{
  byte *unaff_A3;
  
  if (unaff_A3[(short)(ushort)unaff_A3[0xc]] == 1) {
    unaff_A3[0xc] = unaff_A3[0xc] + 1;
    sub_7347e();
    *unaff_A3 = *unaff_A3 & 0xdf;
  }
  return;
}

/* 0x7333E  */
int sub_7333e(void)

{
  short sVar1;
  byte *unaff_A3;
  short *unaff_A4;
  
  sVar1 = *unaff_A4;
  if ((unaff_A3[1] & 0x80) == 0) {
    *unaff_A3 = *unaff_A3 & 0xf7;
    *unaff_A3 = *unaff_A3 & 0xdf;
  }
  unaff_A3[0x14] = 0xc0;
  return (int)sVar1;
}

/* 0x73342  */
void sub_73342(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 10) = *unaff_A4;
  return;
}

/* 0x73346  */
void sub_73346(void)

{
  int unaff_A3;
  char *unaff_A4;
  
  *(byte *)(unaff_A3 + 9) = *(char *)(unaff_A3 + 3) + (-*unaff_A4 & 0xfU);
  return;
}

/* 0x7334A  */
void sub_7334a(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0x25) = *unaff_A4;
  *(undefined1 *)(unaff_A3 + 0x24) = unaff_A4[1];
  *(undefined1 *)(unaff_A3 + 0xf) = unaff_A4[2];
  if (*(char *)(unaff_A3 + 0xf) != '\0') {
    *(short *)(unaff_A3 + 0x26) = *(short *)(unaff_A3 + 0x24) + *(short *)(unaff_A3 + 0x26);
    return;
  }
  *(short *)(unaff_A3 + 0x26) = *(short *)(unaff_A3 + 0x24);
  return;
}

/* 0x7334E  */
void sub_7334e(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0xd) = *unaff_A4;
  return;
}

/* 0x73352  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000737e0) overlaps instruction at (ram,0x000737de)
    */
uint sub_73352(void)

{
  char cVar1;
  uint uVar2;
  undefined3 uVar3;
  uint in_D0;
  byte bVar6;
  ushort uVar5;
  uint uVar4;
  uint in_D1;
  int extraout_D1;
  uint unaff_D2;
  short sVar7;
  byte unaff_D3b;
  undefined1 unaff_D4b;
  short sVar8;
  byte unaff_D6b;
  byte unaff_D7b;
  byte *in_A0;
  int extraout_A0;
  byte *extraout_A0_00;
  int in_A1;
  undefined4 *unaff_A2;
  undefined4 *puVar9;
  byte *unaff_A3;
  byte *pbVar10;
  char *unaff_A4;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *unaff_A5;
  byte *unaff_A6;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  
  sVar7 = (short)unaff_D2;
  pbVar11 = (byte *)(unaff_A4 + 1);
  cVar1 = *unaff_A4;
  uVar3 = (undefined3)(in_D0 >> 8);
  if (cVar1 == '\0') {
    *unaff_A3 = *unaff_A3 | 8;
    unaff_A3[0x16] = *pbVar11;
    unaff_A3[0x17] = unaff_A4[2];
    unaff_A3[0x19] = unaff_A4[3];
    unaff_A3[0x18] = unaff_A4[4];
    unaff_A3[0x1a] = unaff_A4[5];
    *(undefined4 *)(unaff_A3 + 0x1c) = *(undefined4 *)(unaff_A3 + 0x16);
    unaff_A3[0x20] = unaff_A3[0x1a] >> 1;
    unaff_A3[0x22] = 0;
    unaff_A3[0x23] = 0;
    return CONCAT31(uVar3,unaff_A3[0x1a] >> 1);
  }
  bVar16 = false;
  sVar8 = (ushort)(byte)(cVar1 - 1U) << 2;
  bVar14 = false;
  bVar15 = (byte)(cVar1 - 1U) == 0;
  bVar6 = (byte)in_D0;
  pbVar10 = unaff_A3;
  pbVar13 = pbVar11;
  pbVar12 = pbVar11;
  switch(cVar1) {
  case '\x01':
  case '\a':
    *unaff_A3 = *unaff_A3 & 0xf7;
code_r0x00073426:
    return in_D0;
  case '\x02':
    *unaff_A3 = *unaff_A3 | 8;
    return in_D0;
  case '\x03':
  case '\n':
sub_7342e:
    unaff_A3[0x16] = *pbVar11;
code_r0x00073432:
    unaff_A3[0x1c] = unaff_A3[0x16];
    return in_D0;
  case '\x04':
  case '\r':
sub_7343a:
    unaff_A3[0x17] = *pbVar11;
code_r0x0007343e:
    unaff_A3[0x1d] = unaff_A3[0x17];
    return in_D0;
  case '\x05':
  case '\x10':
sub_73446:
    pbVar13 = (byte *)(unaff_A4 + 2);
    unaff_A3[0x19] = *pbVar11;
code_r0x0007344a:
    unaff_A3[0x18] = *pbVar13;
code_r0x0007344e:
    *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
    return in_D0;
  case '\x06':
  case '\x14':
sub_73456:
    unaff_A3[0x1a] = *pbVar11;
code_r0x0007345a:
    in_D0 = CONCAT31(uVar3,unaff_A3[0x1a]);
code_r0x0007345e:
    bVar6 = (byte)in_D0 >> 1;
    unaff_A3[0x20] = bVar6;
    return (uint)bVar6;
  case '\b':
    goto code_r0x00073426;
  case '\t':
    goto sub_7342e;
  case '\v':
    goto code_r0x00073432;
  case '\f':
    *pbVar11 = *pbVar11 | 0x75;
    pbVar11 = (byte *)(unaff_A4 + 2);
    goto sub_7343a;
  case '\x0e':
    goto code_r0x0007343e;
  case '\x0f':
    *unaff_A5 = *unaff_A5 | 0x75;
    goto sub_73446;
  case '\x11':
    goto code_r0x0007344a;
  case '\x12':
    goto code_r0x0007344e;
  case '\x13':
    *unaff_A6 = *unaff_A6 | 0x75;
    goto sub_73456;
  case '\x15':
    goto code_r0x0007345a;
  case '\x16':
    goto code_r0x0007345e;
  case '\x17':
    in_A0[-1] = in_A0[-1] | 0x75;
  case '\x18':
    sub_7347e();
    in_A0 = (byte *)(extraout_D1 + extraout_A0);
  case '\x1a':
code_r0x0007346e:
    unaff_A3[0xc] = unaff_A3[0xc] - 1;
code_r0x00073472:
    bVar6 = unaff_A3[0xc];
    unaff_A3[(short)(ushort)bVar6] = *in_A0;
    return (uint)bVar6;
  case '\x19':
    *pbVar11 = *pbVar11 | 0xc1;
    goto code_r0x0007346e;
  case '\x1b':
    goto code_r0x00073472;
  case '\x1c':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x1d':
  case '\x1e':
code_r0x00073482:
    in_D0 = (uint)*pbVar11;
code_r0x00073486:
code_r0x0007348a:
    return in_D0;
  case '\x1f':
    goto code_r0x00073482;
  case ' ':
    goto code_r0x00073486;
  case '!':
    goto code_r0x0007348a;
  case '\"':
    in_D0 = CONCAT31(uVar3,unaff_A3[0xc]);
  case '#':
    bVar6 = unaff_A3[(short)in_D0] - 1;
    unaff_A3[(short)in_D0] = bVar6;
    bVar15 = bVar6 == 0;
code_r0x00073496:
    if (bVar15) {
LAB_000734a6:
      unaff_A3[0xc] = unaff_A3[0xc] + 1;
code_r0x000734aa:
      return in_D0;
    }
code_r0x0007349a:
    in_D0 = sub_7347e();
code_r0x000734a2:
    return in_D0;
  case '$':
    goto code_r0x00073496;
  case '%':
    goto code_r0x0007349a;
  case '&':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\'':
    goto code_r0x000734a2;
  case '(':
    goto LAB_000734a6;
  case ')':
    goto code_r0x000734aa;
  case '*':
    in_D0 = (uint)unaff_A3[0xc];
    bVar15 = unaff_A3[(short)(ushort)unaff_A3[0xc]] == 1;
  case '-':
code_r0x000734ba:
    if (bVar15) {
      unaff_A3[0xc] = unaff_A3[0xc] + 1;
      in_D0 = sub_7347e();
code_r0x000734c6:
      *unaff_A3 = *unaff_A3 & 0xdf;
    }
LAB_000734ca:
    return in_D0;
  case '+':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case ',':
    bVar15 = (char)in_D1 == '\0';
    goto code_r0x000734ba;
  case '.':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '/':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '0':
    goto code_r0x000734c6;
  case '1':
    goto LAB_000734ca;
  case '2':
  case '3':
    if (DAT_00fff006 == '\0') {
code_r0x000734da:
      unaff_A5 = (byte *)0xfff010;
    }
    else {
LAB_000734e2:
      unaff_A5 = (byte *)0xfff030;
    }
    pbVar12 = (byte *)(unaff_A4 + 2);
    *unaff_A5 = *pbVar11;
code_r0x000734ea:
    pbVar13 = pbVar12 + 1;
    unaff_A5[1] = *pbVar12;
code_r0x000734ee:
    pbVar11 = pbVar13 + 1;
    unaff_A5[2] = *pbVar13;
code_r0x000734f2:
    unaff_A5[3] = *pbVar11;
code_r0x000734f6:
    if (*(int *)unaff_A5 != 0) {
code_r0x000734fa:
      bVar15 = (*unaff_A3 & 1) == 0;
code_r0x000734fe:
      if (bVar15) {
        *unaff_A3 = *unaff_A3 | 4;
        in_D0 = sub_73286();
      }
    }
    return in_D0;
  case '4':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '5':
    goto code_r0x000734da;
  case '6':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '7':
    goto LAB_000734e2;
  case '8':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '9':
    goto code_r0x000734ea;
  case ':':
    goto code_r0x000734ee;
  case ';':
    goto code_r0x000734f2;
  case '<':
    goto code_r0x000734f6;
  case '=':
    goto code_r0x000734fa;
  case '>':
    goto code_r0x000734fe;
  case '?':
  case '@':
code_r0x0007350a:
code_r0x0007350e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'A':
    goto code_r0x0007350a;
  case 'B':
    goto code_r0x0007350e;
  case 'C':
    in_D0 = CONCAT31(uVar3,0xb4);
  case 'D':
    unaff_D3b = unaff_A3[0x14] & 0x3f;
    unaff_D2 = 0;
code_r0x00073522:
    sVar7 = (short)CONCAT31((int3)(unaff_D2 >> 8),*pbVar11);
    unaff_A6 = (byte *)0x7353a;
  case 'I':
code_r0x0007352a:
    in_D1 = (uint)unaff_A6[sVar7];
code_r0x0007352e:
    unaff_A3[0x14] = unaff_D3b | (byte)in_D1;
code_r0x0007326e:
    if ((*unaff_A3 & 1) == 0) {
      sub_73298();
      in_D0 = sub_731fa();
      _DAT_00a11100 = 0;
    }
    return in_D0;
  case 'E':
    *pbVar11 = *pbVar11 | 3;
  case 'F':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'G':
    goto code_r0x00073522;
  case 'H':
    goto code_r0x0007352a;
  case 'J':
    goto code_r0x0007352e;
  case 'K':
    *pbVar11 = *pbVar11;
  case 'L':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'M':
  case 'N':
    in_D0 = (uint)*pbVar11;
    in_D1 = (uint)(byte)unaff_A4[2];
code_r0x00073542:
    unaff_A3[0x28] = (byte)in_D0;
code_r0x00073546:
    unaff_A3[0x29] = (byte)in_D1;
code_r0x0007354a:
    unaff_D2 = (uint)unaff_A3[1];
code_r0x0007354e:
    unaff_D2 = (uint)((byte)unaff_D2 & 3);
code_r0x00073552:
    in_D0 = (uint)(byte)((char)in_D0 - (char)unaff_D2);
code_r0x00073556:
    bVar16 = ((byte)in_D0 & 0xf0) == 0x40;
code_r0x00073560:
    if (!bVar16) goto code_r0x0007326e;
  case 'W':
code_r0x00073562:
code_r0x0007356a:
code_r0x0007356e:
code_r0x0007357a:
code_r0x0007357e:
    goto code_r0x0007326e;
  case 'O':
    goto code_r0x00073542;
  case 'P':
    goto code_r0x00073546;
  case 'Q':
    goto code_r0x0007354a;
  case 'R':
    goto code_r0x0007354e;
  case 'S':
    goto code_r0x00073552;
  case 'T':
    goto code_r0x00073556;
  case 'U':
    uVar4 = (uint)*(char *)(uint)in_A0[(short)in_D0 + 0x40];
    uVar2 = (uint)((char *)(uint)in_A0[(short)in_D0 + 0x40])[1];
    bVar16 = in_D0 == uVar4 || in_D0 == uVar2;
    if ((int)in_D0 < (int)uVar4 || (int)uVar2 < (int)in_D0) {
      __m68k_trap(6);
    }
    goto code_r0x00073560;
  case 'V':
    in_D0 = in_D0 | 0x6622;
    goto code_r0x00073562;
  case 'X':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'Y':
    goto code_r0x0007356a;
  case 'Z':
    goto code_r0x0007356e;
  case '[':
  case '\\':
  case ']':
    goto code_r0x0007357a;
  case '^':
    goto code_r0x0007357e;
  case '_':
  case '`':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'a':
  case 'b':
code_r0x00073592:
    sub_73286();
code_r0x00073596:
    in_D1 = (uint)*pbVar11;
    in_D0 = (uint)(byte)unaff_A4[2];
code_r0x0007359a:
    in_D1 = (uint)(byte)((char)in_D0 << 4 | (byte)in_D1);
code_r0x0007359e:
    in_D0 = (uint)unaff_A3[0x14];
code_r0x000735a2:
    in_D0 = in_D0 & 0xffffffc0;
code_r0x000735a6:
    unaff_A3[0x14] = (byte)in_D0 | (byte)in_D1;
    in_D0 = 0xb4;
    goto code_r0x0007326e;
  case 'c':
    goto code_r0x00073592;
  case 'd':
    goto code_r0x00073596;
  case 'e':
    goto code_r0x0007359a;
  case 'f':
    goto code_r0x0007359e;
  case 'g':
    goto code_r0x000735a2;
  case 'h':
    goto code_r0x000735a6;
  case 'i':
    *pbVar11 = *pbVar11 | 0x3c;
  case 'j':
    *(uint *)(unaff_A4 + (in_D0 - 0x14)) = *(uint *)(unaff_A4 + (in_D0 - 0x14)) | 0x6000fcbc;
code_r0x000735b6:
code_r0x000735ba:
    return in_D0;
  case 'k':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'l':
    goto code_r0x000735b6;
  case 'm':
    goto code_r0x000735ba;
  case 'n':
    if (DAT_00fff008 < '\0') {
      return in_D0;
    }
    bVar15 = DAT_00fff002 == '\0';
  case 'r':
    if (!bVar15) {
LAB_000735fa:
      return in_D0;
    }
    unaff_D3b = unaff_A3[10] + unaff_D3b;
sub_735ea:
    unaff_A3[10] = unaff_D3b;
code_r0x000735ee:
    unaff_A3[9] = *(byte *)((short)(char)unaff_D3b + 0x73600);
code_r0x000735f6:
    goto sub_736da;
  case 'o':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'p':
    unaff_A4[(short)in_D0] = unaff_A4[(short)in_D0] | 0x39;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'q':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 's':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 't':
    unaff_D3b = *pbVar11;
    bVar15 = DAT_00fff002 == '\0';
  case 'v':
    if (!bVar15) {
      return in_D0;
    }
    bVar14 = DAT_00fff008 < '\0';
code_r0x000735e6:
    if (bVar14) {
      return in_D0;
    }
    goto sub_735ea;
  case 'u':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'w':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'x':
    goto code_r0x000735e6;
  case 'y':
    goto sub_735ea;
  case 'z':
    goto code_r0x000735ee;
  case '{':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '|':
    goto code_r0x000735f6;
  case '}':
    goto LAB_000735fa;
  case '~':
  case '\x7f':
code_r0x00073606:
    puVar9 = unaff_A2 + -1;
    unaff_A2 = unaff_A2 + -2;
    *unaff_A2 = *puVar9;
code_r0x0007360a:
    *(undefined1 *)((int)unaff_A2 + -1) = *(undefined1 *)unaff_A2;
code_r0x0007360e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x80:
    goto code_r0x00073606;
  case -0x7f:
    goto code_r0x0007360a;
  case -0x7e:
    goto code_r0x0007360e;
  case -0x7d:
    goto LAB_00073614;
  case -0x7c:
    return in_D0 | 0x17400010;
  case -0x7b:
    *in_A0 = *in_A0 | 0x75;
  case -0x7a:
    in_D0 = CONCAT31(uVar3,*pbVar11);
    bVar14 = DAT_00fff008 < '\0';
code_r0x00073626:
    if (bVar14) {
LAB_00073614:
      unaff_A3[0x10] = (byte)in_D0 | 0x80;
      return in_D0 | 0x80;
    }
    unaff_A3[0xb] = (byte)in_D0;
    bVar15 = (*unaff_A3 & 1) == 0;
  case -0x75:
code_r0x00073632:
    if (bVar15) {
code_r0x00073636:
      unaff_A3[0x28] = 0;
      unaff_A3[0x29] = 0;
      bVar15 = unaff_A3[1] == 2;
code_r0x00073642:
      if (bVar15) {
code_r0x00073646:
        bVar15 = (*unaff_A3 & 4) == 0;
code_r0x0007364a:
        if (bVar15) {
code_r0x0007364e:
          sub_73286();
        }
      }
      in_D0 = (uint)unaff_A3[0xb];
code_r0x00073662:
      if (DAT_00fff006 != '\0') {
code_r0x0007366a:
code_r0x00073676:
      }
code_r0x0007367e:
      cVar1 = (char)in_D0 + -1;
      in_D0 = (uint)CONCAT11((char)in_D0 >> 7,cVar1);
      bVar14 = cVar1 < '\0';
code_r0x00073682:
      if (!bVar14) {
LAB_00073686:
        do {
          uVar5 = (short)in_D0 - 1;
          in_D0 = (uint)uVar5;
        } while (uVar5 != 0xffff);
      }
      bVar15 = (*unaff_A3 & 1) == 0;
code_r0x00073692:
      if (bVar15) {
code_r0x00073696:
        if ((*unaff_A3 & 0x80) != 0) {
          sub_73298();
          sVar8 = 0x17;
code_r0x000736a6:
LAB_000736aa:
          do {
code_r0x000736ae:
            sub_731fa();
            in_A0 = extraout_A0_00;
code_r0x000736b2:
            sVar8 = sVar8 + -1;
          } while (sVar8 != -1);
          in_D1 = (uint)*in_A0;
code_r0x000736ba:
          unaff_A3[0x1b] = (byte)in_D1;
code_r0x000736be:
code_r0x000736c2:
          sub_731fa();
code_r0x000736c6:
code_r0x000736ca:
code_r0x000736ce:
          sub_731fa();
code_r0x000736d2:
          _DAT_00a11100 = 0;
sub_736da:
          in_D1 = (uint)unaff_A3[0x1b];
code_r0x000736de:
          in_D1 = in_D1 & 7;
code_r0x000736e4:
          in_A1 = 0x73728;
code_r0x000736ea:
          unaff_D6b = *(byte *)(in_D1 + in_A1);
code_r0x000736ee:
code_r0x000736f2:
code_r0x000736f6:
          unaff_D7b = 0x40;
          sVar8 = 3;
LAB_000736fa:
          do {
            in_D0 = (uint)unaff_D7b;
            bVar16 = (unaff_D6b & 1) != 0;
            unaff_D6b = unaff_D6b >> 1;
code_r0x000736fe:
            if (bVar16) {
              in_D0 = sub_7326e();
            }
            unaff_D7b = unaff_D7b + 4;
code_r0x00073706:
            sVar8 = sVar8 + -1;
          } while (sVar8 != -1);
code_r0x0007370a:
          if ((DAT_00fff006 == '\0') && (pbVar10[0x28] != 0)) {
code_r0x0007371a:
code_r0x0007371e:
code_r0x00073722:
            in_D0 = sub_7354a();
          }
        }
      }
    }
LAB_00073726:
    return in_D0;
  case -0x79:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x78:
    goto code_r0x00073626;
  case -0x77:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x76:
    bVar15 = bVar6 == 0;
    goto code_r0x00073632;
  case -0x74:
    goto code_r0x00073636;
  case -0x73:
    in_A0[2] = in_A0[2] | 0x2b;
    *pbVar11 = *pbVar11 | 0x13;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x72:
    bVar15 = (byte)((byte)unaff_D2 | 1) == 0;
  case -0x71:
    goto code_r0x00073642;
  case -0x70:
    goto code_r0x00073646;
  case -0x6f:
    goto code_r0x0007364a;
  case -0x6e:
    goto code_r0x0007364e;
  case -0x6d:
  case -0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x6b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x6a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x69:
    goto code_r0x00073662;
  case -0x68:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x67:
    goto code_r0x0007366a;
  case -0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x65:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -100:
    goto code_r0x00073676;
  case -99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x62:
    goto code_r0x0007367e;
  case -0x61:
    goto code_r0x00073682;
  case -0x60:
    goto LAB_00073686;
  case -0x5f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x5e:
    bVar15 = bVar6 == 0;
  case -0x5d:
    goto code_r0x00073692;
  case -0x5c:
    goto code_r0x00073696;
  case -0x5b:
  case -0x5a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x58:
    goto code_r0x000736a6;
  case -0x57:
    goto LAB_000736aa;
  case -0x56:
    goto code_r0x000736ae;
  case -0x55:
    goto code_r0x000736b2;
  case -0x54:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x53:
    goto code_r0x000736ba;
  case -0x52:
    goto code_r0x000736be;
  case -0x51:
    goto code_r0x000736c2;
  case -0x50:
    goto code_r0x000736c6;
  case -0x4f:
    goto code_r0x000736ca;
  case -0x4e:
    goto code_r0x000736ce;
  case -0x4d:
    goto code_r0x000736d2;
  case -0x4c:
    *(uint *)(in_A1 + -4) = *(uint *)(in_A1 + -4) | 0x1100122b;
    pbVar10 = unaff_A3 + 1;
    *unaff_A3 = *unaff_A3 | 0x81;
    goto code_r0x000736e4;
  case -0x4b:
    goto sub_736da;
  case -0x4a:
    goto code_r0x000736de;
  case -0x49:
  case -0x48:
  case -0x47:
    goto code_r0x000736ea;
  case -0x46:
    goto code_r0x000736ee;
  case -0x45:
    goto code_r0x000736f2;
  case -0x44:
    goto code_r0x000736f6;
  case -0x43:
    goto LAB_000736fa;
  case -0x42:
    goto code_r0x000736fe;
  case -0x41:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x40:
    goto code_r0x00073706;
  case -0x3f:
    goto code_r0x0007370a;
  case -0x3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x3d:
    *pbVar11 = *pbVar11 | 0x2b;
  case -0x3c:
    in_A0[0x102b] = in_A0[0x102b] | 0xc;
    in_A0[0x29] = in_A0[0x29] | 0x2b;
    goto code_r0x00073722;
  case -0x3b:
    goto code_r0x0007371a;
  case -0x3a:
    goto code_r0x0007371e;
  case -0x39:
    goto code_r0x00073722;
  case -0x38:
    goto LAB_00073726;
  case -0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x36:
    register0x0000003c = (BADSPACEBASE *)CONCAT31((int3)((uint)&stack0x00000000 >> 8),unaff_D4b);
  case -0x35:
code_r0x00073736:
    if (-1 < DAT_00fff008) {
      *(undefined4 *)((int)register0x0000003c + -4) = 0x73744;
      sub_73102();
      goto sub_7374a;
    }
    break;
  case -0x34:
    goto code_r0x00073736;
  case -0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x32:
    *pbVar11 = *pbVar11 | 0xba;
  case -0x31:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x30:
    sub_731a2();
  case -0x2f:
sub_7374a:
    if (DAT_00fff006 != '\0') {
      *unaff_A3 = *unaff_A3 | 0x40;
      goto sub_7375e;
    }
    break;
  case -0x2e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x2c:
    break;
  case -0x2a:
    goto sub_7375e;
  case -0x29:
    *unaff_A3 = *unaff_A3 & 0xbf;
  case -0x28:
    *unaff_A3 = *unaff_A3 & 0x7f;
code_r0x0007376a:
    DAT_00fff000 = 0;
    DAT_00fff001 = 0;
    DAT_00fff006 = '\0';
    in_D0 = 0;
code_r0x00073786:
    in_D0 = CONCAT31((int3)(in_D0 >> 8),unaff_A3[1]);
code_r0x0007378a:
    in_A1 = 0x737ec;
code_r0x0007378e:
    in_D0 = CONCAT31((int3)(in_D0 >> 8),((char)in_D0 + -2) * '\x04');
code_r0x00073792:
    unaff_A3 = *(byte **)(in_A1 + (short)in_D0);
code_r0x00073796:
    *unaff_A3 = *unaff_A3 & 0xfe;
code_r0x0007379a:
    *unaff_A3 = *unaff_A3 | 2;
code_r0x0007379e:
    in_D0 = sub_7367e();
    bVar15 = unaff_A3[1] == 2;
  case -0x15:
code_r0x000737b2:
    if (bVar15) {
code_r0x000737b6:
      if ((*unaff_A3 & 4) == 0) {
LAB_000737ca:
code_r0x000737ce:
        in_D0 = sub_73286();
code_r0x000737d2:
      }
      else {
code_r0x000737be:
code_r0x000737c2:
        in_D0 = sub_73286();
code_r0x000737c6:
      }
    }
code_r0x000737ea:
    return in_D0;
  case -0x27:
    goto code_r0x0007376a;
  case -0x26:
  case -0x25:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x24:
  case -0x23:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x22:
  case -0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x20:
    goto code_r0x00073786;
  case -0x1f:
    goto code_r0x0007378a;
  case -0x1e:
    goto code_r0x0007378e;
  case -0x1d:
    goto code_r0x00073792;
  case -0x1c:
    goto code_r0x00073796;
  case -0x1b:
    goto code_r0x0007379a;
  case -0x1a:
    goto code_r0x0007379e;
  case -0x19:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x16:
    bVar15 = (byte)((byte)unaff_D2 | 1) == 0;
    goto code_r0x000737b2;
  case -0x14:
    goto code_r0x000737b6;
  case -0x13:
  case -0x12:
    goto code_r0x000737be;
  case -0x11:
    goto code_r0x000737c2;
  case -0x10:
    goto code_r0x000737c6;
  case -0xf:
    goto LAB_000737ca;
  case -0xe:
    goto code_r0x000737ce;
  case -0xd:
    goto code_r0x000737d2;
  case -0xc:
  case -0xb:
    uVar4 = CONCAT31(uVar3,bVar6 >> 3);
    pbVar11 = *(byte **)(in_A1 + (short)uVar4);
    *pbVar11 = *pbVar11 & 0xfe;
    *pbVar11 = *pbVar11 | 2;
    return uVar4;
  case -10:
    in_D0 = in_D0 | 0x93;
  case -9:
    in_D0 = in_D0 | 0xd3;
code_r0x000737e6:
    return in_D0;
  case -8:
    goto code_r0x000737e6;
  case -7:
    goto code_r0x000737ea;
  case -6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -5:
  case -4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_A3 = *unaff_A3 & 0x7f;
sub_7375e:
  return *(uint *)register0x0000003c;
}

/* 0x73356  */
void sub_73356(void)

{
  int extraout_D1;
  int extraout_A0;
  int unaff_A3;
  
  sub_7347e();
  *(char *)(unaff_A3 + 0xc) = *(char *)(unaff_A3 + 0xc) + -1;
  *(undefined1 *)(unaff_A3 + (short)(ushort)*(byte *)(unaff_A3 + 0xc)) =
       *(undefined1 *)(extraout_D1 + extraout_A0);
  return;
}

/* 0x7335A  */
void sub_7335a(void)

{
  char *pcVar1;
  char cVar2;
  int unaff_A3;
  
  pcVar1 = (char *)(unaff_A3 + (short)(ushort)*(byte *)(unaff_A3 + 0xc));
  cVar2 = *pcVar1 + -1;
  *pcVar1 = cVar2;
  if (cVar2 != '\0') {
    sub_7347e();
    return;
  }
  *(char *)(unaff_A3 + 0xc) = *(char *)(unaff_A3 + 0xc) + '\x01';
  return;
}

/* 0x7335E  */
undefined1 sub_7335e(void)

{
  undefined1 uVar1;
  byte *unaff_A3;
  undefined1 *unaff_A4;
  
  uVar1 = *unaff_A4;
  *unaff_A3 = *unaff_A3 | 4;
  unaff_A3[1] = 0xc0;
  DAT_00c00011 = 0;
  return uVar1;
}

/* 0x73362  */
undefined1 sub_73362(void)

{
  undefined1 *unaff_A4;
  
  return *unaff_A4;
}

/* 0x73366  */
void sub_73366(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0xb) = *unaff_A4;
  return;
}

/* 0x7336A  */
void sub_7336a(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0xb) = *unaff_A4;
  return;
}

/* 0x7336E  */
void sub_7336e(void)

{
  int unaff_A3;
  char *unaff_A4;
  
  *(char *)(unaff_A3 + 9) = *(char *)(unaff_A3 + 9) - *unaff_A4;
  return;
}

/* 0x73372  */
void sub_73372(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 0x73376  */
void sub_73376(void)

{
  byte *unaff_A3;
  
  *unaff_A3 = *unaff_A3 | 0x20;
  return;
}

/* 0x7337A  */
void sub_7337a(void)

{
  byte *unaff_A3;
  
  if (unaff_A3[(short)(ushort)unaff_A3[0xc]] == 1) {
    unaff_A3[0xc] = unaff_A3[0xc] + 1;
    sub_7347e();
    *unaff_A3 = *unaff_A3 & 0xdf;
  }
  return;
}

/* 0x7337E  */
int sub_7337e(void)

{
  short sVar1;
  byte *unaff_A3;
  short *unaff_A4;
  
  sVar1 = *unaff_A4;
  if ((unaff_A3[1] & 0x80) == 0) {
    *unaff_A3 = *unaff_A3 & 0xf7;
    *unaff_A3 = *unaff_A3 & 0xdf;
  }
  unaff_A3[0x14] = 0xc0;
  return (int)sVar1;
}

/* 0x73382  */
void sub_73382(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 0x73384  */
void sub_73384(void)

{
  if (DAT_00fff007 != '\0') {
    DAT_00fff007 = 0x80;
    return;
  }
  DAT_00fff007 = 1;
  return;
}

/* 0x733A0  */
void sub_733a0(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0x25) = *unaff_A4;
  *(undefined1 *)(unaff_A3 + 0x24) = unaff_A4[1];
  *(undefined1 *)(unaff_A3 + 0xf) = unaff_A4[2];
  if (*(char *)(unaff_A3 + 0xf) != '\0') {
    *(short *)(unaff_A3 + 0x26) = *(short *)(unaff_A3 + 0x24) + *(short *)(unaff_A3 + 0x26);
    return;
  }
  *(short *)(unaff_A3 + 0x26) = *(short *)(unaff_A3 + 0x24);
  return;
}

/* 0x733C2  */
void sub_733c2(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0xd) = *unaff_A4;
  return;
}

/* 0x733CA  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000737e0) overlaps instruction at (ram,0x000737de)
    */
uint sub_733ca(void)

{
  char cVar1;
  uint uVar2;
  undefined3 uVar3;
  uint in_D0;
  byte bVar6;
  ushort uVar5;
  uint uVar4;
  uint in_D1;
  int extraout_D1;
  uint unaff_D2;
  short sVar7;
  byte unaff_D3b;
  undefined1 unaff_D4b;
  short sVar8;
  byte unaff_D6b;
  byte unaff_D7b;
  byte *in_A0;
  int extraout_A0;
  byte *extraout_A0_00;
  int in_A1;
  undefined4 *unaff_A2;
  undefined4 *puVar9;
  byte *unaff_A3;
  byte *pbVar10;
  char *unaff_A4;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *unaff_A5;
  byte *unaff_A6;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  
  sVar7 = (short)unaff_D2;
  pbVar11 = (byte *)(unaff_A4 + 1);
  cVar1 = *unaff_A4;
  uVar3 = (undefined3)(in_D0 >> 8);
  if (cVar1 == '\0') {
    *unaff_A3 = *unaff_A3 | 8;
    unaff_A3[0x16] = *pbVar11;
    unaff_A3[0x17] = unaff_A4[2];
    unaff_A3[0x19] = unaff_A4[3];
    unaff_A3[0x18] = unaff_A4[4];
    unaff_A3[0x1a] = unaff_A4[5];
    *(undefined4 *)(unaff_A3 + 0x1c) = *(undefined4 *)(unaff_A3 + 0x16);
    unaff_A3[0x20] = unaff_A3[0x1a] >> 1;
    unaff_A3[0x22] = 0;
    unaff_A3[0x23] = 0;
    return CONCAT31(uVar3,unaff_A3[0x1a] >> 1);
  }
  bVar16 = false;
  sVar8 = (ushort)(byte)(cVar1 - 1U) << 2;
  bVar14 = false;
  bVar15 = (byte)(cVar1 - 1U) == 0;
  bVar6 = (byte)in_D0;
  pbVar10 = unaff_A3;
  pbVar13 = pbVar11;
  pbVar12 = pbVar11;
  switch(cVar1) {
  case '\x01':
  case '\a':
    *unaff_A3 = *unaff_A3 & 0xf7;
code_r0x00073426:
    return in_D0;
  case '\x02':
    *unaff_A3 = *unaff_A3 | 8;
    return in_D0;
  case '\x03':
  case '\n':
sub_7342e:
    unaff_A3[0x16] = *pbVar11;
code_r0x00073432:
    unaff_A3[0x1c] = unaff_A3[0x16];
    return in_D0;
  case '\x04':
  case '\r':
sub_7343a:
    unaff_A3[0x17] = *pbVar11;
code_r0x0007343e:
    unaff_A3[0x1d] = unaff_A3[0x17];
    return in_D0;
  case '\x05':
  case '\x10':
sub_73446:
    pbVar13 = (byte *)(unaff_A4 + 2);
    unaff_A3[0x19] = *pbVar11;
code_r0x0007344a:
    unaff_A3[0x18] = *pbVar13;
code_r0x0007344e:
    *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
    return in_D0;
  case '\x06':
  case '\x14':
sub_73456:
    unaff_A3[0x1a] = *pbVar11;
code_r0x0007345a:
    in_D0 = CONCAT31(uVar3,unaff_A3[0x1a]);
code_r0x0007345e:
    bVar6 = (byte)in_D0 >> 1;
    unaff_A3[0x20] = bVar6;
    return (uint)bVar6;
  case '\b':
    goto code_r0x00073426;
  case '\t':
    goto sub_7342e;
  case '\v':
    goto code_r0x00073432;
  case '\f':
    *pbVar11 = *pbVar11 | 0x75;
    pbVar11 = (byte *)(unaff_A4 + 2);
    goto sub_7343a;
  case '\x0e':
    goto code_r0x0007343e;
  case '\x0f':
    *unaff_A5 = *unaff_A5 | 0x75;
    goto sub_73446;
  case '\x11':
    goto code_r0x0007344a;
  case '\x12':
    goto code_r0x0007344e;
  case '\x13':
    *unaff_A6 = *unaff_A6 | 0x75;
    goto sub_73456;
  case '\x15':
    goto code_r0x0007345a;
  case '\x16':
    goto code_r0x0007345e;
  case '\x17':
    in_A0[-1] = in_A0[-1] | 0x75;
  case '\x18':
    sub_7347e();
    in_A0 = (byte *)(extraout_D1 + extraout_A0);
  case '\x1a':
code_r0x0007346e:
    unaff_A3[0xc] = unaff_A3[0xc] - 1;
code_r0x00073472:
    bVar6 = unaff_A3[0xc];
    unaff_A3[(short)(ushort)bVar6] = *in_A0;
    return (uint)bVar6;
  case '\x19':
    *pbVar11 = *pbVar11 | 0xc1;
    goto code_r0x0007346e;
  case '\x1b':
    goto code_r0x00073472;
  case '\x1c':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x1d':
  case '\x1e':
code_r0x00073482:
    in_D0 = (uint)*pbVar11;
code_r0x00073486:
code_r0x0007348a:
    return in_D0;
  case '\x1f':
    goto code_r0x00073482;
  case ' ':
    goto code_r0x00073486;
  case '!':
    goto code_r0x0007348a;
  case '\"':
    in_D0 = CONCAT31(uVar3,unaff_A3[0xc]);
  case '#':
    bVar6 = unaff_A3[(short)in_D0] - 1;
    unaff_A3[(short)in_D0] = bVar6;
    bVar15 = bVar6 == 0;
code_r0x00073496:
    if (bVar15) {
LAB_000734a6:
      unaff_A3[0xc] = unaff_A3[0xc] + 1;
code_r0x000734aa:
      return in_D0;
    }
code_r0x0007349a:
    in_D0 = sub_7347e();
code_r0x000734a2:
    return in_D0;
  case '$':
    goto code_r0x00073496;
  case '%':
    goto code_r0x0007349a;
  case '&':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\'':
    goto code_r0x000734a2;
  case '(':
    goto LAB_000734a6;
  case ')':
    goto code_r0x000734aa;
  case '*':
    in_D0 = (uint)unaff_A3[0xc];
    bVar15 = unaff_A3[(short)(ushort)unaff_A3[0xc]] == 1;
  case '-':
code_r0x000734ba:
    if (bVar15) {
      unaff_A3[0xc] = unaff_A3[0xc] + 1;
      in_D0 = sub_7347e();
code_r0x000734c6:
      *unaff_A3 = *unaff_A3 & 0xdf;
    }
LAB_000734ca:
    return in_D0;
  case '+':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case ',':
    bVar15 = (char)in_D1 == '\0';
    goto code_r0x000734ba;
  case '.':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '/':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '0':
    goto code_r0x000734c6;
  case '1':
    goto LAB_000734ca;
  case '2':
  case '3':
    if (DAT_00fff006 == '\0') {
code_r0x000734da:
      unaff_A5 = (byte *)0xfff010;
    }
    else {
LAB_000734e2:
      unaff_A5 = (byte *)0xfff030;
    }
    pbVar12 = (byte *)(unaff_A4 + 2);
    *unaff_A5 = *pbVar11;
code_r0x000734ea:
    pbVar13 = pbVar12 + 1;
    unaff_A5[1] = *pbVar12;
code_r0x000734ee:
    pbVar11 = pbVar13 + 1;
    unaff_A5[2] = *pbVar13;
code_r0x000734f2:
    unaff_A5[3] = *pbVar11;
code_r0x000734f6:
    if (*(int *)unaff_A5 != 0) {
code_r0x000734fa:
      bVar15 = (*unaff_A3 & 1) == 0;
code_r0x000734fe:
      if (bVar15) {
        *unaff_A3 = *unaff_A3 | 4;
        in_D0 = sub_73286();
      }
    }
    return in_D0;
  case '4':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '5':
    goto code_r0x000734da;
  case '6':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '7':
    goto LAB_000734e2;
  case '8':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '9':
    goto code_r0x000734ea;
  case ':':
    goto code_r0x000734ee;
  case ';':
    goto code_r0x000734f2;
  case '<':
    goto code_r0x000734f6;
  case '=':
    goto code_r0x000734fa;
  case '>':
    goto code_r0x000734fe;
  case '?':
  case '@':
code_r0x0007350a:
code_r0x0007350e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'A':
    goto code_r0x0007350a;
  case 'B':
    goto code_r0x0007350e;
  case 'C':
    in_D0 = CONCAT31(uVar3,0xb4);
  case 'D':
    unaff_D3b = unaff_A3[0x14] & 0x3f;
    unaff_D2 = 0;
code_r0x00073522:
    sVar7 = (short)CONCAT31((int3)(unaff_D2 >> 8),*pbVar11);
    unaff_A6 = (byte *)0x7353a;
  case 'I':
code_r0x0007352a:
    in_D1 = (uint)unaff_A6[sVar7];
code_r0x0007352e:
    unaff_A3[0x14] = unaff_D3b | (byte)in_D1;
code_r0x0007326e:
    if ((*unaff_A3 & 1) == 0) {
      sub_73298();
      in_D0 = sub_731fa();
      _DAT_00a11100 = 0;
    }
    return in_D0;
  case 'E':
    *pbVar11 = *pbVar11 | 3;
  case 'F':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'G':
    goto code_r0x00073522;
  case 'H':
    goto code_r0x0007352a;
  case 'J':
    goto code_r0x0007352e;
  case 'K':
    *pbVar11 = *pbVar11;
  case 'L':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'M':
  case 'N':
    in_D0 = (uint)*pbVar11;
    in_D1 = (uint)(byte)unaff_A4[2];
code_r0x00073542:
    unaff_A3[0x28] = (byte)in_D0;
code_r0x00073546:
    unaff_A3[0x29] = (byte)in_D1;
code_r0x0007354a:
    unaff_D2 = (uint)unaff_A3[1];
code_r0x0007354e:
    unaff_D2 = (uint)((byte)unaff_D2 & 3);
code_r0x00073552:
    in_D0 = (uint)(byte)((char)in_D0 - (char)unaff_D2);
code_r0x00073556:
    bVar16 = ((byte)in_D0 & 0xf0) == 0x40;
code_r0x00073560:
    if (!bVar16) goto code_r0x0007326e;
  case 'W':
code_r0x00073562:
code_r0x0007356a:
code_r0x0007356e:
code_r0x0007357a:
code_r0x0007357e:
    goto code_r0x0007326e;
  case 'O':
    goto code_r0x00073542;
  case 'P':
    goto code_r0x00073546;
  case 'Q':
    goto code_r0x0007354a;
  case 'R':
    goto code_r0x0007354e;
  case 'S':
    goto code_r0x00073552;
  case 'T':
    goto code_r0x00073556;
  case 'U':
    uVar4 = (uint)*(char *)(uint)in_A0[(short)in_D0 + 0x40];
    uVar2 = (uint)((char *)(uint)in_A0[(short)in_D0 + 0x40])[1];
    bVar16 = in_D0 == uVar4 || in_D0 == uVar2;
    if ((int)in_D0 < (int)uVar4 || (int)uVar2 < (int)in_D0) {
      __m68k_trap(6);
    }
    goto code_r0x00073560;
  case 'V':
    in_D0 = in_D0 | 0x6622;
    goto code_r0x00073562;
  case 'X':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'Y':
    goto code_r0x0007356a;
  case 'Z':
    goto code_r0x0007356e;
  case '[':
  case '\\':
  case ']':
    goto code_r0x0007357a;
  case '^':
    goto code_r0x0007357e;
  case '_':
  case '`':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'a':
  case 'b':
code_r0x00073592:
    sub_73286();
code_r0x00073596:
    in_D1 = (uint)*pbVar11;
    in_D0 = (uint)(byte)unaff_A4[2];
code_r0x0007359a:
    in_D1 = (uint)(byte)((char)in_D0 << 4 | (byte)in_D1);
code_r0x0007359e:
    in_D0 = (uint)unaff_A3[0x14];
code_r0x000735a2:
    in_D0 = in_D0 & 0xffffffc0;
code_r0x000735a6:
    unaff_A3[0x14] = (byte)in_D0 | (byte)in_D1;
    in_D0 = 0xb4;
    goto code_r0x0007326e;
  case 'c':
    goto code_r0x00073592;
  case 'd':
    goto code_r0x00073596;
  case 'e':
    goto code_r0x0007359a;
  case 'f':
    goto code_r0x0007359e;
  case 'g':
    goto code_r0x000735a2;
  case 'h':
    goto code_r0x000735a6;
  case 'i':
    *pbVar11 = *pbVar11 | 0x3c;
  case 'j':
    *(uint *)(unaff_A4 + (in_D0 - 0x14)) = *(uint *)(unaff_A4 + (in_D0 - 0x14)) | 0x6000fcbc;
code_r0x000735b6:
code_r0x000735ba:
    return in_D0;
  case 'k':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'l':
    goto code_r0x000735b6;
  case 'm':
    goto code_r0x000735ba;
  case 'n':
    if (DAT_00fff008 < '\0') {
      return in_D0;
    }
    bVar15 = DAT_00fff002 == '\0';
  case 'r':
    if (!bVar15) {
LAB_000735fa:
      return in_D0;
    }
    unaff_D3b = unaff_A3[10] + unaff_D3b;
sub_735ea:
    unaff_A3[10] = unaff_D3b;
code_r0x000735ee:
    unaff_A3[9] = *(byte *)((short)(char)unaff_D3b + 0x73600);
code_r0x000735f6:
    goto sub_736da;
  case 'o':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'p':
    unaff_A4[(short)in_D0] = unaff_A4[(short)in_D0] | 0x39;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'q':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 's':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 't':
    unaff_D3b = *pbVar11;
    bVar15 = DAT_00fff002 == '\0';
  case 'v':
    if (!bVar15) {
      return in_D0;
    }
    bVar14 = DAT_00fff008 < '\0';
code_r0x000735e6:
    if (bVar14) {
      return in_D0;
    }
    goto sub_735ea;
  case 'u':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'w':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'x':
    goto code_r0x000735e6;
  case 'y':
    goto sub_735ea;
  case 'z':
    goto code_r0x000735ee;
  case '{':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '|':
    goto code_r0x000735f6;
  case '}':
    goto LAB_000735fa;
  case '~':
  case '\x7f':
code_r0x00073606:
    puVar9 = unaff_A2 + -1;
    unaff_A2 = unaff_A2 + -2;
    *unaff_A2 = *puVar9;
code_r0x0007360a:
    *(undefined1 *)((int)unaff_A2 + -1) = *(undefined1 *)unaff_A2;
code_r0x0007360e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x80:
    goto code_r0x00073606;
  case -0x7f:
    goto code_r0x0007360a;
  case -0x7e:
    goto code_r0x0007360e;
  case -0x7d:
    goto LAB_00073614;
  case -0x7c:
    return in_D0 | 0x17400010;
  case -0x7b:
    *in_A0 = *in_A0 | 0x75;
  case -0x7a:
    in_D0 = CONCAT31(uVar3,*pbVar11);
    bVar14 = DAT_00fff008 < '\0';
code_r0x00073626:
    if (bVar14) {
LAB_00073614:
      unaff_A3[0x10] = (byte)in_D0 | 0x80;
      return in_D0 | 0x80;
    }
    unaff_A3[0xb] = (byte)in_D0;
    bVar15 = (*unaff_A3 & 1) == 0;
  case -0x75:
code_r0x00073632:
    if (bVar15) {
code_r0x00073636:
      unaff_A3[0x28] = 0;
      unaff_A3[0x29] = 0;
      bVar15 = unaff_A3[1] == 2;
code_r0x00073642:
      if (bVar15) {
code_r0x00073646:
        bVar15 = (*unaff_A3 & 4) == 0;
code_r0x0007364a:
        if (bVar15) {
code_r0x0007364e:
          sub_73286();
        }
      }
      in_D0 = (uint)unaff_A3[0xb];
code_r0x00073662:
      if (DAT_00fff006 != '\0') {
code_r0x0007366a:
code_r0x00073676:
      }
code_r0x0007367e:
      cVar1 = (char)in_D0 + -1;
      in_D0 = (uint)CONCAT11((char)in_D0 >> 7,cVar1);
      bVar14 = cVar1 < '\0';
code_r0x00073682:
      if (!bVar14) {
LAB_00073686:
        do {
          uVar5 = (short)in_D0 - 1;
          in_D0 = (uint)uVar5;
        } while (uVar5 != 0xffff);
      }
      bVar15 = (*unaff_A3 & 1) == 0;
code_r0x00073692:
      if (bVar15) {
code_r0x00073696:
        if ((*unaff_A3 & 0x80) != 0) {
          sub_73298();
          sVar8 = 0x17;
code_r0x000736a6:
LAB_000736aa:
          do {
code_r0x000736ae:
            sub_731fa();
            in_A0 = extraout_A0_00;
code_r0x000736b2:
            sVar8 = sVar8 + -1;
          } while (sVar8 != -1);
          in_D1 = (uint)*in_A0;
code_r0x000736ba:
          unaff_A3[0x1b] = (byte)in_D1;
code_r0x000736be:
code_r0x000736c2:
          sub_731fa();
code_r0x000736c6:
code_r0x000736ca:
code_r0x000736ce:
          sub_731fa();
code_r0x000736d2:
          _DAT_00a11100 = 0;
sub_736da:
          in_D1 = (uint)unaff_A3[0x1b];
code_r0x000736de:
          in_D1 = in_D1 & 7;
code_r0x000736e4:
          in_A1 = 0x73728;
code_r0x000736ea:
          unaff_D6b = *(byte *)(in_D1 + in_A1);
code_r0x000736ee:
code_r0x000736f2:
code_r0x000736f6:
          unaff_D7b = 0x40;
          sVar8 = 3;
LAB_000736fa:
          do {
            in_D0 = (uint)unaff_D7b;
            bVar16 = (unaff_D6b & 1) != 0;
            unaff_D6b = unaff_D6b >> 1;
code_r0x000736fe:
            if (bVar16) {
              in_D0 = sub_7326e();
            }
            unaff_D7b = unaff_D7b + 4;
code_r0x00073706:
            sVar8 = sVar8 + -1;
          } while (sVar8 != -1);
code_r0x0007370a:
          if ((DAT_00fff006 == '\0') && (pbVar10[0x28] != 0)) {
code_r0x0007371a:
code_r0x0007371e:
code_r0x00073722:
            in_D0 = sub_7354a();
          }
        }
      }
    }
LAB_00073726:
    return in_D0;
  case -0x79:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x78:
    goto code_r0x00073626;
  case -0x77:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x76:
    bVar15 = bVar6 == 0;
    goto code_r0x00073632;
  case -0x74:
    goto code_r0x00073636;
  case -0x73:
    in_A0[2] = in_A0[2] | 0x2b;
    *pbVar11 = *pbVar11 | 0x13;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x72:
    bVar15 = (byte)((byte)unaff_D2 | 1) == 0;
  case -0x71:
    goto code_r0x00073642;
  case -0x70:
    goto code_r0x00073646;
  case -0x6f:
    goto code_r0x0007364a;
  case -0x6e:
    goto code_r0x0007364e;
  case -0x6d:
  case -0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x6b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x6a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x69:
    goto code_r0x00073662;
  case -0x68:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x67:
    goto code_r0x0007366a;
  case -0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x65:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -100:
    goto code_r0x00073676;
  case -99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x62:
    goto code_r0x0007367e;
  case -0x61:
    goto code_r0x00073682;
  case -0x60:
    goto LAB_00073686;
  case -0x5f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x5e:
    bVar15 = bVar6 == 0;
  case -0x5d:
    goto code_r0x00073692;
  case -0x5c:
    goto code_r0x00073696;
  case -0x5b:
  case -0x5a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x58:
    goto code_r0x000736a6;
  case -0x57:
    goto LAB_000736aa;
  case -0x56:
    goto code_r0x000736ae;
  case -0x55:
    goto code_r0x000736b2;
  case -0x54:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x53:
    goto code_r0x000736ba;
  case -0x52:
    goto code_r0x000736be;
  case -0x51:
    goto code_r0x000736c2;
  case -0x50:
    goto code_r0x000736c6;
  case -0x4f:
    goto code_r0x000736ca;
  case -0x4e:
    goto code_r0x000736ce;
  case -0x4d:
    goto code_r0x000736d2;
  case -0x4c:
    *(uint *)(in_A1 + -4) = *(uint *)(in_A1 + -4) | 0x1100122b;
    pbVar10 = unaff_A3 + 1;
    *unaff_A3 = *unaff_A3 | 0x81;
    goto code_r0x000736e4;
  case -0x4b:
    goto sub_736da;
  case -0x4a:
    goto code_r0x000736de;
  case -0x49:
  case -0x48:
  case -0x47:
    goto code_r0x000736ea;
  case -0x46:
    goto code_r0x000736ee;
  case -0x45:
    goto code_r0x000736f2;
  case -0x44:
    goto code_r0x000736f6;
  case -0x43:
    goto LAB_000736fa;
  case -0x42:
    goto code_r0x000736fe;
  case -0x41:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x40:
    goto code_r0x00073706;
  case -0x3f:
    goto code_r0x0007370a;
  case -0x3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x3d:
    *pbVar11 = *pbVar11 | 0x2b;
  case -0x3c:
    in_A0[0x102b] = in_A0[0x102b] | 0xc;
    in_A0[0x29] = in_A0[0x29] | 0x2b;
    goto code_r0x00073722;
  case -0x3b:
    goto code_r0x0007371a;
  case -0x3a:
    goto code_r0x0007371e;
  case -0x39:
    goto code_r0x00073722;
  case -0x38:
    goto LAB_00073726;
  case -0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x36:
    register0x0000003c = (BADSPACEBASE *)CONCAT31((int3)((uint)&stack0x00000000 >> 8),unaff_D4b);
  case -0x35:
code_r0x00073736:
    if (-1 < DAT_00fff008) {
      *(undefined4 *)((int)register0x0000003c + -4) = 0x73744;
      sub_73102();
      goto sub_7374a;
    }
    break;
  case -0x34:
    goto code_r0x00073736;
  case -0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x32:
    *pbVar11 = *pbVar11 | 0xba;
  case -0x31:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x30:
    sub_731a2();
  case -0x2f:
sub_7374a:
    if (DAT_00fff006 != '\0') {
      *unaff_A3 = *unaff_A3 | 0x40;
      goto sub_7375e;
    }
    break;
  case -0x2e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x2c:
    break;
  case -0x2a:
    goto sub_7375e;
  case -0x29:
    *unaff_A3 = *unaff_A3 & 0xbf;
  case -0x28:
    *unaff_A3 = *unaff_A3 & 0x7f;
code_r0x0007376a:
    DAT_00fff000 = 0;
    DAT_00fff001 = 0;
    DAT_00fff006 = '\0';
    in_D0 = 0;
code_r0x00073786:
    in_D0 = CONCAT31((int3)(in_D0 >> 8),unaff_A3[1]);
code_r0x0007378a:
    in_A1 = 0x737ec;
code_r0x0007378e:
    in_D0 = CONCAT31((int3)(in_D0 >> 8),((char)in_D0 + -2) * '\x04');
code_r0x00073792:
    unaff_A3 = *(byte **)(in_A1 + (short)in_D0);
code_r0x00073796:
    *unaff_A3 = *unaff_A3 & 0xfe;
code_r0x0007379a:
    *unaff_A3 = *unaff_A3 | 2;
code_r0x0007379e:
    in_D0 = sub_7367e();
    bVar15 = unaff_A3[1] == 2;
  case -0x15:
code_r0x000737b2:
    if (bVar15) {
code_r0x000737b6:
      if ((*unaff_A3 & 4) == 0) {
LAB_000737ca:
code_r0x000737ce:
        in_D0 = sub_73286();
code_r0x000737d2:
      }
      else {
code_r0x000737be:
code_r0x000737c2:
        in_D0 = sub_73286();
code_r0x000737c6:
      }
    }
code_r0x000737ea:
    return in_D0;
  case -0x27:
    goto code_r0x0007376a;
  case -0x26:
  case -0x25:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x24:
  case -0x23:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x22:
  case -0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x20:
    goto code_r0x00073786;
  case -0x1f:
    goto code_r0x0007378a;
  case -0x1e:
    goto code_r0x0007378e;
  case -0x1d:
    goto code_r0x00073792;
  case -0x1c:
    goto code_r0x00073796;
  case -0x1b:
    goto code_r0x0007379a;
  case -0x1a:
    goto code_r0x0007379e;
  case -0x19:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -0x16:
    bVar15 = (byte)((byte)unaff_D2 | 1) == 0;
    goto code_r0x000737b2;
  case -0x14:
    goto code_r0x000737b6;
  case -0x13:
  case -0x12:
    goto code_r0x000737be;
  case -0x11:
    goto code_r0x000737c2;
  case -0x10:
    goto code_r0x000737c6;
  case -0xf:
    goto LAB_000737ca;
  case -0xe:
    goto code_r0x000737ce;
  case -0xd:
    goto code_r0x000737d2;
  case -0xc:
  case -0xb:
    uVar4 = CONCAT31(uVar3,bVar6 >> 3);
    pbVar11 = *(byte **)(in_A1 + (short)uVar4);
    *pbVar11 = *pbVar11 & 0xfe;
    *pbVar11 = *pbVar11 | 2;
    return uVar4;
  case -10:
    in_D0 = in_D0 | 0x93;
  case -9:
    in_D0 = in_D0 | 0xd3;
code_r0x000737e6:
    return in_D0;
  case -8:
    goto code_r0x000737e6;
  case -7:
    goto code_r0x000737ea;
  case -6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -5:
  case -4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case -1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_A3 = *unaff_A3 & 0x7f;
sub_7375e:
  return *(uint *)register0x0000003c;
}

/* 0x7340A  */
void sub_7340a(void)

{
  byte *unaff_A3;
  
  *unaff_A3 = *unaff_A3 & 0xf7;
  return;
}

/* 0x7340E  */
void sub_7340e(void)

{
  byte *unaff_A3;
  
  *unaff_A3 = *unaff_A3 | 8;
  return;
}

/* 0x73412  */
void sub_73412(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0x16) = *unaff_A4;
  *(undefined1 *)(unaff_A3 + 0x1c) = *(undefined1 *)(unaff_A3 + 0x16);
  return;
}

/* 0x73416  */
void sub_73416(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0x17) = *unaff_A4;
  *(undefined1 *)(unaff_A3 + 0x1d) = *(undefined1 *)(unaff_A3 + 0x17);
  return;
}

/* 0x7341A  */
void sub_7341a(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0x19) = *unaff_A4;
  *(undefined1 *)(unaff_A3 + 0x18) = unaff_A4[1];
  *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
  return;
}

/* 0x7341E  */
void sub_7341e(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0x1a) = *unaff_A4;
  *(byte *)(unaff_A3 + 0x20) = *(byte *)(unaff_A3 + 0x1a) >> 1;
  return;
}

/* 0x73422  */
void sub_73422(void)

{
  byte *unaff_A3;
  
  *unaff_A3 = *unaff_A3 & 0xf7;
  return;
}

/* 0x73428  */
void sub_73428(void)

{
  byte *unaff_A3;
  
  *unaff_A3 = *unaff_A3 | 8;
  return;
}

/* 0x7342E  */
void sub_7342e(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0x16) = *unaff_A4;
  *(undefined1 *)(unaff_A3 + 0x1c) = *(undefined1 *)(unaff_A3 + 0x16);
  return;
}

/* 0x7343A  */
void sub_7343a(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0x17) = *unaff_A4;
  *(undefined1 *)(unaff_A3 + 0x1d) = *(undefined1 *)(unaff_A3 + 0x17);
  return;
}

/* 0x73446  */
void sub_73446(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0x19) = *unaff_A4;
  *(undefined1 *)(unaff_A3 + 0x18) = unaff_A4[1];
  *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
  return;
}

/* 0x73456  */
void sub_73456(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0x1a) = *unaff_A4;
  *(byte *)(unaff_A3 + 0x20) = *(byte *)(unaff_A3 + 0x1a) >> 1;
  return;
}

/* 0x73466  */
void sub_73466(void)

{
  int extraout_D1;
  int extraout_A0;
  int unaff_A3;
  
  sub_7347e();
  *(char *)(unaff_A3 + 0xc) = *(char *)(unaff_A3 + 0xc) + -1;
  *(undefined1 *)(unaff_A3 + (short)(ushort)*(byte *)(unaff_A3 + 0xc)) =
       *(undefined1 *)(extraout_D1 + extraout_A0);
  return;
}

/* 0x7347E  */
void sub_7347e(void)

{
  return;
}

/* 0x7348C  */
void sub_7348c(void)

{
  char *pcVar1;
  char cVar2;
  int unaff_A3;
  
  pcVar1 = (char *)(unaff_A3 + (short)(ushort)*(byte *)(unaff_A3 + 0xc));
  cVar2 = *pcVar1 + -1;
  *pcVar1 = cVar2;
  if (cVar2 != '\0') {
    sub_7347e();
    return;
  }
  *(char *)(unaff_A3 + 0xc) = *(char *)(unaff_A3 + 0xc) + '\x01';
  return;
}

/* 0x734AE  */
void sub_734ae(void)

{
  byte *unaff_A3;
  
  if (unaff_A3[(short)(ushort)unaff_A3[0xc]] == 1) {
    unaff_A3[0xc] = unaff_A3[0xc] + 1;
    sub_7347e();
    *unaff_A3 = *unaff_A3 & 0xdf;
  }
  return;
}

/* 0x734D2  */
void sub_734d2(void)

{
  byte *unaff_A3;
  undefined1 *unaff_A4;
  int *piVar1;
  
  if (DAT_00fff006 == '\0') {
    piVar1 = (int *)0xfff010;
  }
  else {
    piVar1 = (int *)0xfff030;
  }
  *(undefined1 *)piVar1 = *unaff_A4;
  *(undefined1 *)((int)piVar1 + 1) = unaff_A4[1];
  *(undefined1 *)((int)piVar1 + 2) = unaff_A4[2];
  *(undefined1 *)((int)piVar1 + 3) = unaff_A4[3];
  if ((*piVar1 != 0) && ((*unaff_A3 & 1) == 0)) {
    *unaff_A3 = *unaff_A3 | 4;
    sub_73286();
  }
  return;
}

/* 0x734E8  */
void sub_734e8(void)

{
  byte *unaff_A3;
  undefined1 *unaff_A4;
  int *unaff_A5;
  
  *(undefined1 *)unaff_A5 = *unaff_A4;
  *(undefined1 *)((int)unaff_A5 + 1) = unaff_A4[1];
  *(undefined1 *)((int)unaff_A5 + 2) = unaff_A4[2];
  *(undefined1 *)((int)unaff_A5 + 3) = unaff_A4[3];
  if ((*unaff_A5 != 0) && ((*unaff_A3 & 1) == 0)) {
    *unaff_A3 = *unaff_A3 | 4;
    sub_73286();
  }
  return;
}

/* 0x73512  */
undefined1 sub_73512(void)

{
  undefined1 uVar1;
  byte *unaff_A3;
  byte *unaff_A4;
  
  uVar1 = 0xb4;
  unaff_A3[0x14] = unaff_A3[0x14] & 0x3f | *(byte *)((short)(ushort)*unaff_A4 + 0x7353a);
  if ((*unaff_A3 & 1) == 0) {
    sub_73298();
    uVar1 = sub_731fa();
    _DAT_00a11100 = 0;
  }
  return uVar1;
}

/* 0x7353E  */
void sub_7353e(void)

{
  byte bVar1;
  byte *unaff_A3;
  byte *unaff_A4;
  
  bVar1 = unaff_A4[1];
  unaff_A3[0x28] = *unaff_A4;
  unaff_A3[0x29] = bVar1;
  if ((*unaff_A3 & 1) == 0) {
    sub_73298();
    sub_731fa();
    _DAT_00a11100 = 0;
  }
  return;
}

/* 0x7354A  */
void sub_7354a(void)

{
  byte *unaff_A3;
  
  if ((*unaff_A3 & 1) == 0) {
    sub_73298();
    sub_731fa();
    _DAT_00a11100 = 0;
  }
  return;
}

/* 0x73588  */
undefined1 sub_73588(void)

{
  undefined1 uVar1;
  byte *unaff_A3;
  int unaff_A4;
  
  sub_73286();
  unaff_A3[0x14] = unaff_A3[0x14] & 0xc0 | *(char *)(unaff_A4 + 2) << 4 | *(byte *)(unaff_A4 + 1);
  uVar1 = 0xb4;
  if ((*unaff_A3 & 1) == 0) {
    sub_73298();
    uVar1 = sub_731fa();
    _DAT_00a11100 = 0;
  }
  return uVar1;
}

/* 0x735B4  */
void sub_735b4(void)

{
  byte *unaff_A3;
  
  *unaff_A3 = *unaff_A3 | 0x20;
  return;
}

/* 0x735BC  */
char sub_735bc(void)

{
  byte bVar1;
  char in_D0b;
  char cVar2;
  short sVar3;
  byte bVar4;
  char cVar5;
  int unaff_A3;
  char *unaff_A4;
  
  if ((-1 < DAT_00fff008) && (DAT_00fff002 == '\0')) {
    cVar5 = *(char *)(unaff_A3 + 10) + *unaff_A4;
    *(char *)(unaff_A3 + 10) = cVar5;
    *(undefined1 *)(unaff_A3 + 9) = *(undefined1 *)((short)cVar5 + 0x73600);
    bVar4 = *(byte *)((*(byte *)(unaff_A3 + 0x1b) & 7) + 0x73728);
    cVar5 = '@';
    sVar3 = 3;
    do {
      bVar1 = bVar4 & 1;
      bVar4 = bVar4 >> 1;
      cVar2 = cVar5;
      if (bVar1 != 0) {
        cVar2 = sub_7326e();
      }
      cVar5 = cVar5 + '\x04';
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    if ((DAT_00fff006 == '\0') && (*(char *)(unaff_A3 + 0x28) != '\0')) {
      cVar2 = sub_7354a();
    }
    return cVar2;
  }
  return in_D0b;
}

/* 0x735D6  */
char sub_735d6(void)

{
  byte bVar1;
  char in_D0b;
  char cVar2;
  short sVar3;
  byte bVar4;
  char cVar5;
  int unaff_A3;
  char *unaff_A4;
  
  cVar5 = *unaff_A4;
  if ((DAT_00fff002 == '\0') && (-1 < DAT_00fff008)) {
    *(char *)(unaff_A3 + 10) = cVar5;
    *(undefined1 *)(unaff_A3 + 9) = *(undefined1 *)((short)cVar5 + 0x73600);
    bVar4 = *(byte *)((*(byte *)(unaff_A3 + 0x1b) & 7) + 0x73728);
    cVar5 = '@';
    sVar3 = 3;
    do {
      bVar1 = bVar4 & 1;
      bVar4 = bVar4 >> 1;
      cVar2 = cVar5;
      if (bVar1 != 0) {
        cVar2 = sub_7326e();
      }
      cVar5 = cVar5 + '\x04';
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    if ((DAT_00fff006 == '\0') && (*(char *)(unaff_A3 + 0x28) != '\0')) {
      cVar2 = sub_7354a();
    }
    return cVar2;
  }
  return in_D0b;
}

/* 0x735EA  */
char sub_735ea(void)

{
  byte bVar1;
  char cVar2;
  char unaff_D3b;
  short sVar3;
  byte bVar4;
  char cVar5;
  int unaff_A3;
  
  *(char *)(unaff_A3 + 10) = unaff_D3b;
  *(undefined1 *)(unaff_A3 + 9) = *(undefined1 *)((short)unaff_D3b + 0x73600);
  bVar4 = *(byte *)((*(byte *)(unaff_A3 + 0x1b) & 7) + 0x73728);
  cVar5 = '@';
  sVar3 = 3;
  do {
    bVar1 = bVar4 & 1;
    bVar4 = bVar4 >> 1;
    cVar2 = cVar5;
    if (bVar1 != 0) {
      cVar2 = sub_7326e();
    }
    cVar5 = cVar5 + '\x04';
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  if ((DAT_00fff006 == '\0') && (*(char *)(unaff_A3 + 0x28) != '\0')) {
    cVar2 = sub_7354a();
  }
  return cVar2;
}

/* 0x7361E  */
ushort sub_7361e(void)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  byte bVar5;
  byte bVar6;
  byte *extraout_A0;
  byte *unaff_A3;
  byte *unaff_A4;
  
  bVar5 = *unaff_A4;
  uVar3 = (ushort)bVar5;
  if (DAT_00fff008 < '\0') {
    unaff_A3[0x10] = bVar5 | 0x80;
    return bVar5 | 0x80;
  }
  unaff_A3[0xb] = bVar5;
  if ((*unaff_A3 & 1) == 0) {
    unaff_A3[0x28] = 0;
    unaff_A3[0x29] = 0;
    if ((unaff_A3[1] == 2) && ((*unaff_A3 & 4) == 0)) {
      sub_73286();
    }
    cVar1 = unaff_A3[0xb] - 1;
    uVar3 = CONCAT11((char)unaff_A3[0xb] >> 7,cVar1);
    if (-1 < cVar1) {
      do {
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0xffff);
    }
    if (((*unaff_A3 & 1) == 0) && ((*unaff_A3 & 0x80) != 0)) {
      sub_73298();
      sVar4 = 0x17;
      do {
        sub_731fa();
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      unaff_A3[0x1b] = *extraout_A0;
      sub_731fa();
      sub_731fa();
      _DAT_00a11100 = 0;
      bVar5 = *(byte *)((unaff_A3[0x1b] & 7) + 0x73728);
      bVar6 = 0x40;
      sVar4 = 3;
      do {
        uVar3 = (ushort)bVar6;
        bVar2 = bVar5 & 1;
        bVar5 = bVar5 >> 1;
        if (bVar2 != 0) {
          uVar3 = sub_7326e();
        }
        bVar6 = bVar6 + 4;
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      if ((DAT_00fff006 == '\0') && (unaff_A3[0x28] != 0)) {
        uVar3 = sub_7354a();
      }
    }
  }
  return uVar3;
}

/* 0x7367E  */
ushort sub_7367e(void)

{
  byte bVar1;
  char in_D0b;
  ushort uVar2;
  short sVar3;
  byte bVar4;
  byte bVar5;
  byte *extraout_A0;
  byte *unaff_A3;
  
  uVar2 = CONCAT11(in_D0b >> 7,in_D0b + -1);
  if (-1 < (char)(in_D0b + -1)) {
    do {
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffff);
  }
  if (((*unaff_A3 & 1) == 0) && ((*unaff_A3 & 0x80) != 0)) {
    sub_73298();
    sVar3 = 0x17;
    do {
      sub_731fa();
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    unaff_A3[0x1b] = *extraout_A0;
    sub_731fa();
    sub_731fa();
    _DAT_00a11100 = 0;
    bVar4 = *(byte *)((unaff_A3[0x1b] & 7) + 0x73728);
    bVar5 = 0x40;
    sVar3 = 3;
    do {
      uVar2 = (ushort)bVar5;
      bVar1 = bVar4 & 1;
      bVar4 = bVar4 >> 1;
      if (bVar1 != 0) {
        uVar2 = sub_7326e();
      }
      bVar5 = bVar5 + 4;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    if ((DAT_00fff006 == '\0') && (unaff_A3[0x28] != 0)) {
      uVar2 = sub_7354a();
    }
  }
  return uVar2;
}

/* 0x736DA  */
char sub_736da(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  byte bVar4;
  char cVar5;
  int unaff_A3;
  
  bVar4 = *(byte *)((*(byte *)(unaff_A3 + 0x1b) & 7) + 0x73728);
  cVar5 = '@';
  sVar3 = 3;
  do {
    bVar1 = bVar4 & 1;
    bVar4 = bVar4 >> 1;
    cVar2 = cVar5;
    if (bVar1 != 0) {
      cVar2 = sub_7326e();
    }
    cVar5 = cVar5 + '\x04';
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  if ((DAT_00fff006 == '\0') && (*(char *)(unaff_A3 + 0x28) != '\0')) {
    cVar2 = sub_7354a();
  }
  return cVar2;
}

/* 0x7374A  */
undefined4 sub_7374a(void)

{
  byte *unaff_A3;
  undefined4 in_stack_00000000;
  
  if (DAT_00fff006 == '\0') {
    *unaff_A3 = *unaff_A3 & 0x7f;
  }
  else {
    *unaff_A3 = *unaff_A3 | 0x40;
  }
  return in_stack_00000000;
}

/* 0x7375E  */
undefined4 sub_7375e(void)

{
  undefined4 in_stack_00000000;
  
  return in_stack_00000000;
}

/* 0x737E8  */
void sub_737e8(void)

{
  return;
}

/* 0x7380C  */
int sub_7380c(void)

{
  short sVar1;
  byte *unaff_A3;
  short *unaff_A4;
  
  sVar1 = *unaff_A4;
  if ((unaff_A3[1] & 0x80) == 0) {
    *unaff_A3 = *unaff_A3 & 0xf7;
    *unaff_A3 = *unaff_A3 & 0xdf;
  }
  unaff_A3[0x14] = 0xc0;
  return (int)sVar1;
}

/* 0x73832  */
void sub_73832(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 10) = *unaff_A4;
  return;
}

/* 0x73838  */
void sub_73838(void)

{
  int unaff_A3;
  char *unaff_A4;
  
  *(byte *)(unaff_A3 + 9) = *(char *)(unaff_A3 + 3) + (-*unaff_A4 & 0xfU);
  return;
}

/* 0x7384A  */
undefined1 sub_7384a(void)

{
  undefined1 *unaff_A4;
  
  return *unaff_A4;
}

/* 0x7384E  */
void sub_7384e(void)

{
  int unaff_A3;
  undefined1 *unaff_A4;
  
  *(undefined1 *)(unaff_A3 + 0xb) = *unaff_A4;
  return;
}

/* 0x73854  */
void sub_73854(void)

{
  int unaff_A3;
  char *unaff_A4;
  
  *(char *)(unaff_A3 + 9) = *(char *)(unaff_A3 + 9) - *unaff_A4;
  return;
}

/* 0x7385E  */
undefined1 sub_7385e(void)

{
  undefined1 uVar1;
  byte *unaff_A3;
  undefined1 *unaff_A4;
  
  uVar1 = *unaff_A4;
  *unaff_A3 = *unaff_A3 | 4;
  unaff_A3[1] = 0xc0;
  DAT_00c00011 = 0;
  return uVar1;
}

/* 0x7388C  */
void sub_7388c(void)

{
  byte bVar1;
  byte *unaff_A3;
  
  bVar1 = unaff_A3[0xe] - 1;
  unaff_A3[0xe] = bVar1;
  if (bVar1 == 0) {
    *unaff_A3 = *unaff_A3 & 0xdf;
    sub_738d8();
    sub_739b6();
    return;
  }
  if ((*unaff_A3 & 2) == 0) {
    sub_738bc();
    sub_739ac();
    sub_72c1a();
    sub_73980();
  }
  return;
}

/* 0x738BC  */
void sub_738bc(void)

{
  int unaff_A3;
  
  if ((**(char **)(unaff_A3 + 4) != -3) && (*(char *)(unaff_A3 + 0xe) == *(char *)(unaff_A3 + 0xd)))
  {
    sub_73a42();
  }
  return;
}

/* 0x738D8  */
ushort sub_738d8(void)

{
  short sVar1;
  byte bVar2;
  ushort uVar3;
  byte *unaff_A3;
  byte *pbVar4;
  ushort in_stack_00000002;
  byte *pbVar5;
  
  *unaff_A3 = *unaff_A3 & 0xfd;
  *unaff_A3 = *unaff_A3 & 0xef;
  pbVar5 = *(byte **)(unaff_A3 + 4);
  while( true ) {
    pbVar4 = pbVar5 + 1;
    bVar2 = *pbVar5;
    if (bVar2 < 0xf0) break;
    sub_732ea();
    pbVar5 = pbVar4;
  }
  unaff_A3[0xe] = bVar2;
  unaff_A3[0xe] = unaff_A3[0xe] & 0x7f;
  if (bVar2 != 0) {
    if ((char)bVar2 < '\0') {
      *unaff_A3 = *unaff_A3 | 2;
      uVar3 = sub_73a42();
      *(byte **)(unaff_A3 + 4) = pbVar4;
      if (((*unaff_A3 & 0x20) == 0) && ((*unaff_A3 & 8) != 0)) {
        unaff_A3[0x1c] = unaff_A3[0x16];
        unaff_A3[0x1d] = unaff_A3[0x17];
        *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
        uVar3 = (ushort)(unaff_A3[0x1a] >> 1);
        unaff_A3[0x20] = unaff_A3[0x1a] >> 1;
        unaff_A3[0x22] = 0;
        unaff_A3[0x23] = 0;
      }
      return uVar3;
    }
    bVar2 = *pbVar4;
    unaff_A3[0x14] = bVar2;
    bVar2 = unaff_A3[8] + bVar2;
    uVar3 = ((ushort)(bVar2 & 0xf) + (ushort)(bVar2 >> 4) * 0xc) * 2;
    sVar1 = *(short *)((short)uVar3 + 0x73a64);
    unaff_A3[0x12] = 0;
    if (((*unaff_A3 & 0x20) != 0) && (sVar1 == *(short *)(unaff_A3 + 0x10))) {
      *(byte **)(unaff_A3 + 4) = pbVar5 + 2;
      return uVar3;
    }
    *(short *)(unaff_A3 + 0x10) = sVar1;
    sub_72bc8();
    uVar3 = sub_73964();
    return uVar3;
  }
  if ((char)unaff_A3[1] < '\0') {
    sub_731a2();
  }
  else {
    if (DAT_00fff008 < '\0') goto LAB_0007375a;
    sub_73102();
  }
  if (DAT_00fff006 != '\0') {
    *unaff_A3 = *unaff_A3 | 0x40;
    return in_stack_00000002;
  }
LAB_0007375a:
  *unaff_A3 = *unaff_A3 & 0x7f;
  return in_stack_00000002;
}

/* 0x738E8  */
ushort sub_738e8(void)

{
  short sVar1;
  byte bVar2;
  ushort uVar3;
  byte *unaff_A3;
  byte *unaff_A4;
  byte *pbVar4;
  ushort in_stack_00000002;
  
  while( true ) {
    pbVar4 = unaff_A4 + 1;
    bVar2 = *unaff_A4;
    if (bVar2 < 0xf0) break;
    sub_732ea();
    unaff_A4 = pbVar4;
  }
  unaff_A3[0xe] = bVar2;
  unaff_A3[0xe] = unaff_A3[0xe] & 0x7f;
  if (bVar2 != 0) {
    if ((char)bVar2 < '\0') {
      *unaff_A3 = *unaff_A3 | 2;
      uVar3 = sub_73a42();
      *(byte **)(unaff_A3 + 4) = pbVar4;
      if (((*unaff_A3 & 0x20) == 0) && ((*unaff_A3 & 8) != 0)) {
        unaff_A3[0x1c] = unaff_A3[0x16];
        unaff_A3[0x1d] = unaff_A3[0x17];
        *(undefined2 *)(unaff_A3 + 0x1e) = *(undefined2 *)(unaff_A3 + 0x18);
        uVar3 = (ushort)(unaff_A3[0x1a] >> 1);
        unaff_A3[0x20] = unaff_A3[0x1a] >> 1;
        unaff_A3[0x22] = 0;
        unaff_A3[0x23] = 0;
      }
      return uVar3;
    }
    bVar2 = *pbVar4;
    unaff_A3[0x14] = bVar2;
    bVar2 = unaff_A3[8] + bVar2;
    uVar3 = ((ushort)(bVar2 & 0xf) + (ushort)(bVar2 >> 4) * 0xc) * 2;
    sVar1 = *(short *)((short)uVar3 + 0x73a64);
    unaff_A3[0x12] = 0;
    if (((*unaff_A3 & 0x20) != 0) && (sVar1 == *(short *)(unaff_A3 + 0x10))) {
      *(byte **)(unaff_A3 + 4) = unaff_A4 + 2;
      return uVar3;
    }
    *(short *)(unaff_A3 + 0x10) = sVar1;
    sub_72bc8();
    uVar3 = sub_73964();
    return uVar3;
  }
  if ((char)unaff_A3[1] < '\0') {
    sub_731a2();
  }
  else {
    if (DAT_00fff008 < '\0') goto LAB_0007375a;
    sub_73102();
  }
  if (DAT_00fff006 != '\0') {
    *unaff_A3 = *unaff_A3 | 0x40;
    return in_stack_00000002;
  }
LAB_0007375a:
  *unaff_A3 = *unaff_A3 & 0x7f;
  return in_stack_00000002;
}

/* 0x73964  */
void sub_73964(void)

{
  short sVar1;
  byte *unaff_A3;
  
  if (((*unaff_A3 & 4) == 0) && ((*unaff_A3 & 2) == 0)) {
    sVar1 = *(short *)(unaff_A3 + 0x10);
    if (((*unaff_A3 & 8) != 0) && ((*unaff_A3 & 0x20) != 0)) {
      sVar1 = (*(short *)(unaff_A3 + 0x22) >> 4) + sVar1;
    }
    DAT_00c00011 = (undefined1)((ushort)((*(short *)(unaff_A3 + 0x26) >> 4) + sVar1) >> 4);
  }
  return;
}

/* 0x73980  */
void sub_73980(void)

{
  short unaff_D4w;
  int unaff_A3;
  
  DAT_00c00011 = (char)((ushort)((*(short *)(unaff_A3 + 0x26) >> 4) +
                                (*(short *)(unaff_A3 + 0x22) >> 4) + unaff_D4w) >> 4);
  return;
}

/* 0x739AC  */
uint sub_739ac(void)

{
  uint in_D0;
  ushort uVar1;
  byte bVar2;
  int extraout_A0;
  byte *unaff_A3;
  
  if ((*unaff_A3 & 0x10) == 0) {
    bVar2 = unaff_A3[9];
    in_D0 = (uint)unaff_A3[0xb];
    if (unaff_A3[0xb] != 0) {
      sub_72f82();
      uVar1 = (ushort)unaff_A3[0x12];
      while( true ) {
        bVar2 = *(byte *)(extraout_A0 + (short)uVar1);
        uVar1 = uVar1 + 1;
        in_D0 = (uint)uVar1;
        unaff_A3[0x12] = (byte)uVar1;
        if ((bVar2 & 0x80) == 0) break;
        if (bVar2 == 0x83) {
          *unaff_A3 = *unaff_A3 | 0x10;
          DAT_00c00011 = unaff_A3[1] + 0x1f;
          if ((*unaff_A3 & 4) != 0) {
            DAT_00c00011 = -1;
          }
          return in_D0;
        }
        if (bVar2 == 0x81) {
          *unaff_A3 = *unaff_A3 | 0x10;
          return in_D0;
        }
        if (bVar2 != 0x80) break;
        uVar1 = uVar1 & 0xff00;
      }
      bVar2 = unaff_A3[9] + bVar2;
      if (-1 < (char)(bVar2 - 0xf)) {
        bVar2 = 0xf;
      }
    }
    if ((*unaff_A3 & 0x10) == 0) {
      if ((*unaff_A3 & 4) != 0) {
        DAT_00c00011 = bVar2 | 0xf0;
        return in_D0;
      }
      DAT_00c00011 = (unaff_A3[1] | bVar2) + 0x10;
    }
  }
  return in_D0;
}

/* 0x739B6  */
ushort sub_739b6(void)

{
  ushort uVar1;
  byte bVar2;
  int extraout_A0;
  byte *unaff_A3;
  
  bVar2 = unaff_A3[9];
  uVar1 = (ushort)unaff_A3[0xb];
  if (unaff_A3[0xb] != 0) {
    sub_72f82();
    uVar1 = (ushort)unaff_A3[0x12];
    while( true ) {
      bVar2 = *(byte *)(extraout_A0 + (short)uVar1);
      uVar1 = uVar1 + 1;
      unaff_A3[0x12] = (byte)uVar1;
      if ((bVar2 & 0x80) == 0) break;
      if (bVar2 == 0x83) {
        *unaff_A3 = *unaff_A3 | 0x10;
        DAT_00c00011 = unaff_A3[1] + 0x1f;
        if ((*unaff_A3 & 4) != 0) {
          DAT_00c00011 = -1;
        }
        return uVar1;
      }
      if (bVar2 == 0x81) {
        *unaff_A3 = *unaff_A3 | 0x10;
        return uVar1;
      }
      if (bVar2 != 0x80) break;
      uVar1 = uVar1 & 0xff00;
    }
    bVar2 = unaff_A3[9] + bVar2;
    if (-1 < (char)(bVar2 - 0xf)) {
      bVar2 = 0xf;
    }
  }
  if ((*unaff_A3 & 0x10) == 0) {
    if ((*unaff_A3 & 4) != 0) {
      DAT_00c00011 = bVar2 | 0xf0;
      return uVar1;
    }
    DAT_00c00011 = (unaff_A3[1] | bVar2) + 0x10;
  }
  return uVar1;
}

/* 0x739D6  */
void sub_739d6(void)

{
  ushort in_D0w;
  byte bVar1;
  int in_A0;
  byte *unaff_A3;
  
  while( true ) {
    bVar1 = *(byte *)(in_A0 + (short)in_D0w);
    unaff_A3[0x12] = (byte)(in_D0w + 1);
    if ((bVar1 & 0x80) == 0) break;
    if (bVar1 == 0x83) {
      *unaff_A3 = *unaff_A3 | 0x10;
      DAT_00c00011 = unaff_A3[1] + 0x1f;
      if ((*unaff_A3 & 4) != 0) {
        DAT_00c00011 = -1;
      }
      return;
    }
    if (bVar1 == 0x81) {
      *unaff_A3 = *unaff_A3 | 0x10;
      return;
    }
    if (bVar1 != 0x80) break;
    in_D0w = in_D0w + 1 & 0xff00;
  }
  bVar1 = unaff_A3[9] + bVar1;
  if (-1 < (char)(bVar1 - 0xf)) {
    bVar1 = 0xf;
  }
  if ((*unaff_A3 & 0x10) == 0) {
    if ((*unaff_A3 & 4) != 0) {
      DAT_00c00011 = bVar1 | 0xf0;
      return;
    }
    DAT_00c00011 = (unaff_A3[1] | bVar1) + 0x10;
  }
  return;
}

/* 0x73A42  */
void sub_73a42(void)

{
  byte *unaff_A3;
  
  *unaff_A3 = *unaff_A3 | 0x10;
  DAT_00c00011 = unaff_A3[1] + 0x1f;
  if ((*unaff_A3 & 4) != 0) {
    DAT_00c00011 = -1;
  }
  return;
}
