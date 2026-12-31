/* VRAM, mapas, controles, Nemesis, Enigma, Kosinski, fila PLC
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x07F18  */
void sub_07f18(void)

{
  short sVar1;
  
  _DAT_00c00004 = 0x40000003;
  sVar1 = 0x1f;
  do {
    sub_10412();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x07F24  */
void sub_07f24(void)

{
  short sVar1;
  
  _DAT_00c00004 = 0x60000003;
  sVar1 = 0x1f;
  do {
    sub_10412();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x07F30  */
void sub_07f30(void)

{
  short sVar1;
  
  _DAT_00c00004 = 0x50000003;
  sVar1 = 0x1f;
  do {
    sub_10412();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x07F3A  */
void sub_07f3a(void)

{
  short sVar1;
  
  sVar1 = 0x1f;
  do {
    sub_10412();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x07F50  */
void sub_07f50(void)

{
  uint uVar1;
  short sVar2;
  undefined1 *puVar3;
  
  DAT_00a10009 = 0x40;
  DAT_00a1000b = 0x40;
  DAT_00a1000d = 0x40;
  DAT_00a10003 = 0xc0;
  uVar1 = 0x8000;
  sVar2 = 0x12;
  puVar3 = (undefined1 *)0x7fa4;
  do {
    _DAT_00c00004 = (short)CONCAT31((int3)(uVar1 >> 8),*puVar3);
    uVar1 = (uint)(ushort)(_DAT_00c00004 + 0x100);
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
  } while (sVar2 != -1);
  sVar2 = 0;
  if ((DAT_ffffff44 & 0x40) != 0) {
    sVar2 = 4;
  }
  _DAT_ffffff46 = *(undefined4 *)(sVar2 + 0x7f9c);
  return;
}

/* 0x07F6C  */
void sub_07f6c(void)

{
  uint uVar1;
  short sVar2;
  undefined1 *puVar3;
  
  uVar1 = 0x8000;
  sVar2 = 0x12;
  puVar3 = (undefined1 *)0x7fa4;
  do {
    _DAT_00c00004 = (short)CONCAT31((int3)(uVar1 >> 8),*puVar3);
    uVar1 = (uint)(ushort)(_DAT_00c00004 + 0x100);
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
  } while (sVar2 != -1);
  sVar2 = 0;
  if ((DAT_ffffff44 & 0x40) != 0) {
    sVar2 = 4;
  }
  _DAT_ffffff46 = *(undefined4 *)(sVar2 + 0x7f9c);
  return;
}

/* 0x07FB8  */
void sub_07fb8(void)

{
  sub_07f6c();
  _DAT_00c00000 = _DAT_00c00000 & 0xffff;
  _DAT_00c00004 = 0x8f020080;
  _DAT_00a11100 = 0;
  _tab_sprites = 0;
  sub_0804c();
  sub_0805a();
  _DAT_00a11100 = 0;
  _DAT_00c00004 = 0x40000010;
  _DAT_00c00000 = 0;
  return;
}

/* 0x08046  */
void sub_08046(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  in_A1[1] = in_D1;
  in_A1[2] = in_D1;
  in_A1[3] = in_D1;
  in_A1[4] = in_D1;
  in_A1[5] = in_D1;
  in_A1[6] = in_D1;
  in_A1[7] = in_D1;
  in_A1[8] = in_D1;
  in_A1[9] = in_D1;
  in_A1[10] = in_D1;
  in_A1[0xb] = in_D1;
  in_A1[0xc] = in_D1;
  in_A1[0xd] = in_D1;
  in_A1[0xe] = in_D1;
  in_A1[0xf] = in_D1;
  in_A1[0x10] = in_D1;
  in_A1[0x11] = in_D1;
  in_A1[0x12] = in_D1;
  in_A1[0x13] = in_D1;
  in_A1[0x14] = in_D1;
  in_A1[0x15] = in_D1;
  in_A1[0x16] = in_D1;
  in_A1[0x17] = in_D1;
  in_A1[0x18] = in_D1;
  in_A1[0x19] = in_D1;
  in_A1[0x1a] = in_D1;
  in_A1[0x1b] = in_D1;
  in_A1[0x1c] = in_D1;
  in_A1[0x1d] = in_D1;
  in_A1[0x1e] = in_D1;
  in_A1[0x1f] = in_D1;
  return;
}

/* 0x0804C  */
void sub_0804c(void)

{
  undefined4 extraout_D1;
  undefined4 *extraout_A1;
  
  sub_08046();
  sub_08046();
  sub_08046();
  *extraout_A1 = extraout_D1;
  extraout_A1[1] = extraout_D1;
  extraout_A1[2] = extraout_D1;
  extraout_A1[3] = extraout_D1;
  extraout_A1[4] = extraout_D1;
  extraout_A1[5] = extraout_D1;
  extraout_A1[6] = extraout_D1;
  extraout_A1[7] = extraout_D1;
  extraout_A1[8] = extraout_D1;
  extraout_A1[9] = extraout_D1;
  extraout_A1[10] = extraout_D1;
  extraout_A1[0xb] = extraout_D1;
  extraout_A1[0xc] = extraout_D1;
  extraout_A1[0xd] = extraout_D1;
  extraout_A1[0xe] = extraout_D1;
  extraout_A1[0xf] = extraout_D1;
  extraout_A1[0x10] = extraout_D1;
  extraout_A1[0x11] = extraout_D1;
  extraout_A1[0x12] = extraout_D1;
  extraout_A1[0x13] = extraout_D1;
  extraout_A1[0x14] = extraout_D1;
  extraout_A1[0x15] = extraout_D1;
  extraout_A1[0x16] = extraout_D1;
  extraout_A1[0x17] = extraout_D1;
  extraout_A1[0x18] = extraout_D1;
  extraout_A1[0x19] = extraout_D1;
  extraout_A1[0x1a] = extraout_D1;
  extraout_A1[0x1b] = extraout_D1;
  extraout_A1[0x1c] = extraout_D1;
  extraout_A1[0x1d] = extraout_D1;
  extraout_A1[0x1e] = extraout_D1;
  extraout_A1[0x1f] = extraout_D1;
  return;
}

/* 0x0805A  */
void sub_0805a(void)

{
  undefined4 extraout_D1;
  undefined4 *extraout_A1;
  
  sub_08046();
  *extraout_A1 = extraout_D1;
  extraout_A1[1] = extraout_D1;
  extraout_A1[2] = extraout_D1;
  extraout_A1[3] = extraout_D1;
  extraout_A1[4] = extraout_D1;
  extraout_A1[5] = extraout_D1;
  extraout_A1[6] = extraout_D1;
  extraout_A1[7] = extraout_D1;
  extraout_A1[8] = extraout_D1;
  extraout_A1[9] = extraout_D1;
  extraout_A1[10] = extraout_D1;
  extraout_A1[0xb] = extraout_D1;
  extraout_A1[0xc] = extraout_D1;
  extraout_A1[0xd] = extraout_D1;
  extraout_A1[0xe] = extraout_D1;
  extraout_A1[0xf] = extraout_D1;
  extraout_A1[0x10] = extraout_D1;
  extraout_A1[0x11] = extraout_D1;
  extraout_A1[0x12] = extraout_D1;
  extraout_A1[0x13] = extraout_D1;
  extraout_A1[0x14] = extraout_D1;
  extraout_A1[0x15] = extraout_D1;
  extraout_A1[0x16] = extraout_D1;
  extraout_A1[0x17] = extraout_D1;
  extraout_A1[0x18] = extraout_D1;
  extraout_A1[0x19] = extraout_D1;
  extraout_A1[0x1a] = extraout_D1;
  extraout_A1[0x1b] = extraout_D1;
  extraout_A1[0x1c] = extraout_D1;
  extraout_A1[0x1d] = extraout_D1;
  extraout_A1[0x1e] = extraout_D1;
  extraout_A1[0x1f] = extraout_D1;
  return;
}

/* 0x08064 mapa_escreve_cru */
void mapa_escreve_cru(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int *in_A1;
  int *piVar4;
  int *piVar5;
  
  iVar1 = *in_A1;
  piVar4 = in_A1 + 2;
  sVar2 = *(short *)((int)in_A1 + 6);
  do {
    _DAT_00c00004 = iVar1;
    sVar3 = *(short *)(in_A1 + 1);
    piVar5 = piVar4;
    do {
      piVar4 = (int *)((int)piVar5 + 2);
      _DAT_00c00000 = *(undefined2 *)piVar5;
      sVar3 = sVar3 + -1;
      piVar5 = piVar4;
    } while (sVar3 != -1);
    iVar1 = iVar1 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x0808C  */
void sub_0808c(void)

{
  int in_D0;
  short in_D1w;
  short unaff_D2w;
  short sVar1;
  undefined2 unaff_D4w;
  
  do {
    _DAT_00c00004 = in_D0;
    sVar1 = in_D1w;
    do {
      _DAT_00c00000 = unaff_D4w;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    in_D0 = in_D0 + 0x800000;
    unaff_D2w = unaff_D2w + -1;
  } while (unaff_D2w != -1);
  return;
}

/* 0x080AE mapa_escreve_words */
void mapa_escreve_words(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int *in_A1;
  short *psVar4;
  short *psVar5;
  
  iVar1 = *in_A1;
  sVar2 = *(short *)((int)in_A1 + 6);
  psVar4 = (short *)((int)in_A1 + 10);
  do {
    _DAT_00c00004 = iVar1;
    sVar3 = *(short *)(in_A1 + 1);
    psVar5 = psVar4;
    do {
      psVar4 = psVar5 + 1;
      _DAT_00c00000 = *(short *)(in_A1 + 2) + *psVar5;
      sVar3 = sVar3 + -1;
      psVar5 = psVar4;
    } while (sVar3 != -1);
    iVar1 = iVar1 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x080DC mapa_escreve_bytes */
void mapa_escreve_bytes(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int *in_A1;
  byte *pbVar4;
  byte *pbVar5;
  
  iVar1 = *in_A1;
  sVar2 = *(short *)((int)in_A1 + 6);
  pbVar4 = (byte *)((int)in_A1 + 10);
  do {
    _DAT_00c00004 = iVar1;
    sVar3 = *(short *)(in_A1 + 1);
    pbVar5 = pbVar4;
    do {
      pbVar4 = pbVar5 + 1;
      _DAT_00c00000 = *(short *)(in_A1 + 2) + (ushort)*pbVar5;
      sVar3 = sVar3 + -1;
      pbVar5 = pbVar4;
    } while (sVar3 != -1);
    iVar1 = iVar1 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x080E4  */
void sub_080e4(void)

{
  int in_D0;
  short in_D1w;
  short unaff_D2w;
  short unaff_D3w;
  short sVar1;
  byte *in_A1;
  byte *pbVar2;
  
  do {
    _DAT_00c00004 = in_D0;
    sVar1 = in_D1w;
    pbVar2 = in_A1;
    do {
      in_A1 = pbVar2 + 1;
      _DAT_00c00000 = unaff_D3w + (ushort)*pbVar2;
      sVar1 = sVar1 + -1;
      pbVar2 = in_A1;
    } while (sVar1 != -1);
    in_D0 = in_D0 + 0x800000;
    unaff_D2w = unaff_D2w + -1;
  } while (unaff_D2w != -1);
  return;
}

/* 0x0810C controles_le */
void controles_le(void)

{
  _DAT_00a11100 = 0x100;
  sub_0813c();
  sub_0813c();
  _DAT_00a11100 = 0;
  return;
}

/* 0x0813C  */
void sub_0813c(void)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *in_A0;
  byte *in_A1;
  int *unaff_A2;
  
  *in_A1 = 0;
  bVar2 = *in_A1;
  *in_A1 = 0x40;
  bVar3 = *in_A1;
  bVar5 = ~(bVar3 & 0x3f | (bVar2 & 0x30) << 2);
  bVar4 = *in_A0 ^ bVar5;
  if (demo != '\0') {
    pbVar1 = (byte *)*unaff_A2;
    bVar5 = *pbVar1 | bVar5 & 0x80;
    bVar4 = pbVar1[1] | bVar4 & 0x80;
    *unaff_A2 = (int)(pbVar1 + 2);
  }
  *in_A0 = bVar5;
  in_A0[1] = bVar5 & bVar4;
  in_A0[2] = 0;
  if ((bVar3 & 0x3f) == bVar2) {
    in_A0[2] = 1;
  }
  return;
}

/* 0x08192 nemesis_para_vram */
undefined8 nemesis_para_vram(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  
  sub_08280();
  sub_081dc();
  return CONCAT44(in_D0,in_D1);
}

/* 0x081A4 nemesis_para_ram */
undefined8 nemesis_para_ram(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  
  sub_08280();
  sub_081dc();
  return CONCAT44(in_D0,in_D1);
}

/* 0x081AE  */
undefined8 sub_081ae(void)

{
  undefined8 in_stack_00000000;
  
  sub_08280();
  sub_081dc();
  return in_stack_00000000;
}

/* 0x081DC  */
void sub_081dc(void)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  short unaff_D3w;
  ushort unaff_D5w;
  uint unaff_D6;
  short sVar4;
  undefined1 *in_A0;
  undefined1 *puVar5;
  int in_A1;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    sVar4 = (short)unaff_D6;
    uVar3 = unaff_D5w >> (sVar4 - 8U & 0x3f);
    if ((byte)uVar3 < 0xfc) {
      sVar1 = (uVar3 & 0xff) * 2;
      uVar3 = sVar4 - *(char *)(in_A1 + sVar1);
      puVar5 = in_A0;
      if (uVar3 < 9) {
        uVar3 = uVar3 + 8;
        puVar5 = in_A0 + 1;
        unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
      }
      unaff_D6 = (uint)uVar3;
      uVar2 = *(byte *)(in_A1 + 1 + (int)sVar1) & 0xf0;
      in_A0 = puVar5;
    }
    else {
      uVar3 = sVar4 - 6;
      puVar5 = in_A0;
      if (uVar3 < 9) {
        uVar3 = sVar4 + 2;
        puVar5 = in_A0 + 1;
        unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
      }
      unaff_D6 = (uint)(ushort)(uVar3 - 7);
      uVar2 = unaff_D5w >> (unaff_D6 & 0x3f) & 0x70;
      in_A0 = puVar5;
      if ((ushort)(uVar3 - 7) < 9) {
        unaff_D6 = (uint)(ushort)(uVar3 + 1);
        in_A0 = puVar5 + 1;
        unaff_D5w = CONCAT11((char)unaff_D5w,*puVar5);
      }
    }
    uVar2 = uVar2 >> 4;
    do {
      unaff_D3w = unaff_D3w + -1;
      if (unaff_D3w == 0) {
                    /* WARNING: Could not recover jumptable at 0x0000821c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffff);
  } while( true );
}

/* 0x08212  */
void sub_08212(void)

{
  short sVar1;
  ushort in_D0w;
  ushort uVar2;
  short unaff_D3w;
  ushort unaff_D5w;
  short sVar3;
  uint unaff_D6;
  undefined1 *puVar4;
  undefined1 *in_A0;
  int in_A1;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    uVar2 = in_D0w >> 4;
    do {
      unaff_D3w = unaff_D3w + -1;
      if (unaff_D3w == 0) {
                    /* WARNING: Could not recover jumptable at 0x0000821c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffff);
    sVar3 = (short)unaff_D6;
    uVar2 = unaff_D5w >> (sVar3 - 8U & 0x3f);
    if ((byte)uVar2 < 0xfc) {
      sVar1 = (uVar2 & 0xff) * 2;
      uVar2 = sVar3 - *(char *)(in_A1 + sVar1);
      puVar4 = in_A0;
      if (uVar2 < 9) {
        uVar2 = uVar2 + 8;
        puVar4 = in_A0 + 1;
        unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
      }
      unaff_D6 = (uint)uVar2;
      in_D0w = *(byte *)(in_A1 + 1 + (int)sVar1) & 0xf0;
      in_A0 = puVar4;
    }
    else {
      uVar2 = sVar3 - 6;
      puVar4 = in_A0;
      if (uVar2 < 9) {
        uVar2 = sVar3 + 2;
        puVar4 = in_A0 + 1;
        unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
      }
      unaff_D6 = (uint)(ushort)(uVar2 - 7);
      in_D0w = unaff_D5w >> (unaff_D6 & 0x3f) & 0x70;
      in_A0 = puVar4;
      if ((ushort)(uVar2 - 7) < 9) {
        unaff_D6 = (uint)(ushort)(uVar2 + 1);
        in_A0 = puVar4 + 1;
        unaff_D5w = CONCAT11((char)unaff_D5w,*puVar4);
      }
    }
  } while( true );
}

/* 0x0821E  */
void sub_0821e(void)

{
  short sVar1;
  ushort uVar2;
  ushort in_D0w;
  ushort uVar3;
  short sVar4;
  ushort unaff_D5w;
  short sVar5;
  uint unaff_D6;
  undefined1 *puVar6;
  undefined1 *in_A0;
  int in_A1;
  code *UNRECOVERED_JUMPTABLE;
  
  sVar4 = 8;
  do {
    in_D0w = in_D0w - 1;
    if (in_D0w == 0xffff) {
      sVar5 = (short)unaff_D6;
      uVar3 = unaff_D5w >> (sVar5 - 8U & 0x3f);
      if ((byte)uVar3 < 0xfc) {
        sVar1 = (uVar3 & 0xff) * 2;
        uVar3 = sVar5 - *(char *)(in_A1 + sVar1);
        puVar6 = in_A0;
        if (uVar3 < 9) {
          uVar3 = uVar3 + 8;
          puVar6 = in_A0 + 1;
          unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
        }
        unaff_D6 = (uint)uVar3;
        uVar2 = *(byte *)(in_A1 + 1 + (int)sVar1) & 0xf0;
        in_A0 = puVar6;
      }
      else {
        uVar3 = sVar5 - 6;
        puVar6 = in_A0;
        if (uVar3 < 9) {
          uVar3 = sVar5 + 2;
          puVar6 = in_A0 + 1;
          unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
        }
        unaff_D6 = (uint)(ushort)(uVar3 - 7);
        uVar2 = unaff_D5w >> (unaff_D6 & 0x3f) & 0x70;
        in_A0 = puVar6;
        if ((ushort)(uVar3 - 7) < 9) {
          unaff_D6 = (uint)(ushort)(uVar3 + 1);
          in_A0 = puVar6 + 1;
          unaff_D5w = CONCAT11((char)unaff_D5w,*puVar6);
        }
      }
      in_D0w = uVar2 >> 4;
    }
    sVar4 = sVar4 + -1;
  } while (sVar4 != 0);
                    /* WARNING: Could not recover jumptable at 0x0000821c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* 0x08254  */
void sub_08254(void)

{
  short sVar1;
  ushort uVar2;
  ushort in_D0w;
  ushort uVar3;
  short sVar4;
  undefined4 unaff_D4;
  ushort unaff_D5w;
  short sVar5;
  uint unaff_D6;
  undefined1 *puVar6;
  undefined1 *in_A0;
  int in_A1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_A4;
  short unaff_A5w;
  
  *unaff_A4 = unaff_D4;
  if (unaff_A5w != 1) {
    sVar4 = 8;
    do {
      in_D0w = in_D0w - 1;
      if (in_D0w == 0xffff) {
        sVar5 = (short)unaff_D6;
        uVar3 = unaff_D5w >> (sVar5 - 8U & 0x3f);
        if ((byte)uVar3 < 0xfc) {
          sVar1 = (uVar3 & 0xff) * 2;
          uVar3 = sVar5 - *(char *)(in_A1 + sVar1);
          puVar6 = in_A0;
          if (uVar3 < 9) {
            uVar3 = uVar3 + 8;
            puVar6 = in_A0 + 1;
            unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
          }
          unaff_D6 = (uint)uVar3;
          uVar2 = *(byte *)(in_A1 + 1 + (int)sVar1) & 0xf0;
          in_A0 = puVar6;
        }
        else {
          uVar3 = sVar5 - 6;
          puVar6 = in_A0;
          if (uVar3 < 9) {
            uVar3 = sVar5 + 2;
            puVar6 = in_A0 + 1;
            unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
          }
          unaff_D6 = (uint)(ushort)(uVar3 - 7);
          uVar2 = unaff_D5w >> (unaff_D6 & 0x3f) & 0x70;
          in_A0 = puVar6;
          if ((ushort)(uVar3 - 7) < 9) {
            unaff_D6 = (uint)(ushort)(uVar3 + 1);
            in_A0 = puVar6 + 1;
            unaff_D5w = CONCAT11((char)unaff_D5w,*puVar6);
          }
        }
        in_D0w = uVar2 >> 4;
      }
      sVar4 = sVar4 + -1;
    } while (sVar4 != 0);
                    /* WARNING: Could not recover jumptable at 0x0000821c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

/* 0x0825E  */
void sub_0825e(void)

{
  short sVar1;
  ushort uVar2;
  ushort in_D0w;
  ushort uVar3;
  uint unaff_D2;
  short sVar4;
  uint unaff_D4;
  ushort unaff_D5w;
  short sVar5;
  uint unaff_D6;
  undefined1 *puVar6;
  undefined1 *in_A0;
  int in_A1;
  code *UNRECOVERED_JUMPTABLE;
  uint *unaff_A4;
  short unaff_A5w;
  
  *unaff_A4 = unaff_D4 ^ unaff_D2;
  if (unaff_A5w != 1) {
    sVar4 = 8;
    do {
      in_D0w = in_D0w - 1;
      if (in_D0w == 0xffff) {
        sVar5 = (short)unaff_D6;
        uVar3 = unaff_D5w >> (sVar5 - 8U & 0x3f);
        if ((byte)uVar3 < 0xfc) {
          sVar1 = (uVar3 & 0xff) * 2;
          uVar3 = sVar5 - *(char *)(in_A1 + sVar1);
          puVar6 = in_A0;
          if (uVar3 < 9) {
            uVar3 = uVar3 + 8;
            puVar6 = in_A0 + 1;
            unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
          }
          unaff_D6 = (uint)uVar3;
          uVar2 = *(byte *)(in_A1 + 1 + (int)sVar1) & 0xf0;
          in_A0 = puVar6;
        }
        else {
          uVar3 = sVar5 - 6;
          puVar6 = in_A0;
          if (uVar3 < 9) {
            uVar3 = sVar5 + 2;
            puVar6 = in_A0 + 1;
            unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
          }
          unaff_D6 = (uint)(ushort)(uVar3 - 7);
          uVar2 = unaff_D5w >> (unaff_D6 & 0x3f) & 0x70;
          in_A0 = puVar6;
          if ((ushort)(uVar3 - 7) < 9) {
            unaff_D6 = (uint)(ushort)(uVar3 + 1);
            in_A0 = puVar6 + 1;
            unaff_D5w = CONCAT11((char)unaff_D5w,*puVar6);
          }
        }
        in_D0w = uVar2 >> 4;
      }
      sVar4 = sVar4 + -1;
    } while (sVar4 != 0);
                    /* WARNING: Could not recover jumptable at 0x0000821c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

/* 0x0826A  */
void sub_0826a(void)

{
  short sVar1;
  ushort uVar2;
  ushort in_D0w;
  ushort uVar3;
  short sVar4;
  undefined4 unaff_D4;
  ushort unaff_D5w;
  short sVar5;
  uint unaff_D6;
  undefined1 *puVar6;
  undefined1 *in_A0;
  int in_A1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_A4;
  short unaff_A5w;
  
  *unaff_A4 = unaff_D4;
  if (unaff_A5w != 1) {
    sVar4 = 8;
    do {
      in_D0w = in_D0w - 1;
      if (in_D0w == 0xffff) {
        sVar5 = (short)unaff_D6;
        uVar3 = unaff_D5w >> (sVar5 - 8U & 0x3f);
        if ((byte)uVar3 < 0xfc) {
          sVar1 = (uVar3 & 0xff) * 2;
          uVar3 = sVar5 - *(char *)(in_A1 + sVar1);
          puVar6 = in_A0;
          if (uVar3 < 9) {
            uVar3 = uVar3 + 8;
            puVar6 = in_A0 + 1;
            unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
          }
          unaff_D6 = (uint)uVar3;
          uVar2 = *(byte *)(in_A1 + 1 + (int)sVar1) & 0xf0;
          in_A0 = puVar6;
        }
        else {
          uVar3 = sVar5 - 6;
          puVar6 = in_A0;
          if (uVar3 < 9) {
            uVar3 = sVar5 + 2;
            puVar6 = in_A0 + 1;
            unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
          }
          unaff_D6 = (uint)(ushort)(uVar3 - 7);
          uVar2 = unaff_D5w >> (unaff_D6 & 0x3f) & 0x70;
          in_A0 = puVar6;
          if ((ushort)(uVar3 - 7) < 9) {
            unaff_D6 = (uint)(ushort)(uVar3 + 1);
            in_A0 = puVar6 + 1;
            unaff_D5w = CONCAT11((char)unaff_D5w,*puVar6);
          }
        }
        in_D0w = uVar2 >> 4;
      }
      sVar4 = sVar4 + -1;
    } while (sVar4 != 0);
                    /* WARNING: Could not recover jumptable at 0x0000821c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

/* 0x08274  */
void sub_08274(void)

{
  short sVar1;
  ushort uVar2;
  ushort in_D0w;
  ushort uVar3;
  uint unaff_D2;
  short sVar4;
  uint unaff_D4;
  ushort unaff_D5w;
  short sVar5;
  uint unaff_D6;
  undefined1 *puVar6;
  undefined1 *in_A0;
  int in_A1;
  code *UNRECOVERED_JUMPTABLE;
  uint *unaff_A4;
  short unaff_A5w;
  
  *unaff_A4 = unaff_D4 ^ unaff_D2;
  if (unaff_A5w != 1) {
    sVar4 = 8;
    do {
      in_D0w = in_D0w - 1;
      if (in_D0w == 0xffff) {
        sVar5 = (short)unaff_D6;
        uVar3 = unaff_D5w >> (sVar5 - 8U & 0x3f);
        if ((byte)uVar3 < 0xfc) {
          sVar1 = (uVar3 & 0xff) * 2;
          uVar3 = sVar5 - *(char *)(in_A1 + sVar1);
          puVar6 = in_A0;
          if (uVar3 < 9) {
            uVar3 = uVar3 + 8;
            puVar6 = in_A0 + 1;
            unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
          }
          unaff_D6 = (uint)uVar3;
          uVar2 = *(byte *)(in_A1 + 1 + (int)sVar1) & 0xf0;
          in_A0 = puVar6;
        }
        else {
          uVar3 = sVar5 - 6;
          puVar6 = in_A0;
          if (uVar3 < 9) {
            uVar3 = sVar5 + 2;
            puVar6 = in_A0 + 1;
            unaff_D5w = CONCAT11((char)unaff_D5w,*in_A0);
          }
          unaff_D6 = (uint)(ushort)(uVar3 - 7);
          uVar2 = unaff_D5w >> (unaff_D6 & 0x3f) & 0x70;
          in_A0 = puVar6;
          if ((ushort)(uVar3 - 7) < 9) {
            unaff_D6 = (uint)(ushort)(uVar3 + 1);
            in_A0 = puVar6 + 1;
            unaff_D5w = CONCAT11((char)unaff_D5w,*puVar6);
          }
        }
        in_D0w = uVar2 >> 4;
      }
      sVar4 = sVar4 + -1;
    } while (sVar4 != 0);
                    /* WARNING: Could not recover jumptable at 0x0000821c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

/* 0x08280  */
void sub_08280(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  byte *in_A0;
  byte *pbVar6;
  byte *pbVar7;
  int in_A1;
  
  bVar1 = *in_A0;
  pbVar6 = in_A0 + 1;
  while (pbVar7 = pbVar6, uVar3 = (ushort)bVar1, bVar1 != 0xff) {
    while( true ) {
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar7;
      if (0x7f < bVar1) break;
      uVar3 = (bVar1 & 0xf) << 8 | bVar1 & 0x70 | uVar3 & 0xf;
      uVar2 = 8 - (bVar1 & 0xf);
      if (uVar2 == 0) {
        pbVar7 = pbVar7 + 2;
        *(ushort *)(in_A1 + (short)((ushort)*pbVar6 * 2)) = uVar3;
      }
      else {
        pbVar7 = pbVar7 + 2;
        sVar4 = ((ushort)*pbVar6 << (uVar2 & 0x3f)) * 2;
        sVar5 = (1 << (uVar2 & 0x3f)) + -1;
        do {
          *(ushort *)(in_A1 + sVar4) = uVar3;
          sVar4 = sVar4 + 2;
          sVar5 = sVar5 + -1;
        } while (sVar5 != -1);
      }
    }
  }
  return;
}

/* 0x0828C  */
void sub_0828c(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  ushort unaff_D7w;
  byte *in_A0;
  byte *pbVar5;
  int in_A1;
  
  do {
    while( true ) {
      pbVar5 = in_A0 + 1;
      bVar1 = *in_A0;
      if (0x7f < bVar1) break;
      unaff_D7w = (bVar1 & 0xf) << 8 | bVar1 & 0x70 | unaff_D7w & 0xf;
      uVar2 = 8 - (bVar1 & 0xf);
      if (uVar2 == 0) {
        *(ushort *)(in_A1 + (short)((ushort)*pbVar5 * 2)) = unaff_D7w;
        in_A0 = in_A0 + 2;
      }
      else {
        in_A0 = in_A0 + 2;
        sVar3 = ((ushort)*pbVar5 << (uVar2 & 0x3f)) * 2;
        sVar4 = (1 << (uVar2 & 0x3f)) + -1;
        do {
          *(ushort *)(in_A1 + sVar3) = unaff_D7w;
          sVar3 = sVar3 + 2;
          sVar4 = sVar4 + -1;
        } while (sVar4 != -1);
      }
    }
    unaff_D7w = (ushort)bVar1;
    in_A0 = pbVar5;
  } while (bVar1 != 0xff);
  return;
}

/* 0x082D2 enigma_com_cabecalho */
void enigma_com_cabecalho(void)

{
  ushort extraout_D1w;
  undefined4 *in_A0;
  undefined4 *in_A1;
  
  *in_A1 = *in_A0;
  in_A1[1] = in_A0[1];
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x082D6 enigma */
void enigma(void)

{
  ushort extraout_D1w;
  
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x082F6  */
void sub_082f6(void)

{
  ushort extraout_D1w;
  
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x08320  */
void sub_08320(void)

{
  ushort extraout_D1w;
  short unaff_D2w;
  short *in_A1;
  short unaff_A2w;
  
  do {
    *in_A1 = unaff_A2w;
    unaff_A2w = unaff_A2w + 1;
    unaff_D2w = unaff_D2w + -1;
    in_A1 = in_A1 + 1;
  } while (unaff_D2w != -1);
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x0832A  */
void sub_0832a(void)

{
  ushort extraout_D1w;
  short unaff_D2w;
  undefined2 *in_A1;
  undefined2 unaff_A4w;
  
  do {
    *in_A1 = unaff_A4w;
    unaff_D2w = unaff_D2w + -1;
    in_A1 = in_A1 + 1;
  } while (unaff_D2w != -1);
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x08332  */
void sub_08332(void)

{
  ushort extraout_D1w;
  undefined2 extraout_D1w_00;
  short unaff_D2w;
  undefined2 *extraout_A1;
  undefined2 *puVar1;
  
  sub_08394();
  puVar1 = extraout_A1;
  do {
    *puVar1 = extraout_D1w_00;
    unaff_D2w = unaff_D2w + -1;
    puVar1 = puVar1 + 1;
  } while (unaff_D2w != -1);
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x0833E  */
void sub_0833e(void)

{
  ushort extraout_D1w;
  short extraout_D1w_00;
  short sVar1;
  short unaff_D2w;
  short *extraout_A1;
  short *psVar2;
  
  sub_08394();
  sVar1 = extraout_D1w_00;
  psVar2 = extraout_A1;
  do {
    *psVar2 = sVar1;
    sVar1 = sVar1 + 1;
    unaff_D2w = unaff_D2w + -1;
    psVar2 = psVar2 + 1;
  } while (unaff_D2w != -1);
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x0834C  */
void sub_0834c(void)

{
  ushort extraout_D1w;
  short extraout_D1w_00;
  short sVar1;
  short unaff_D2w;
  short *extraout_A1;
  short *psVar2;
  
  sub_08394();
  sVar1 = extraout_D1w_00;
  psVar2 = extraout_A1;
  do {
    *psVar2 = sVar1;
    sVar1 = sVar1 + -1;
    unaff_D2w = unaff_D2w + -1;
    psVar2 = psVar2 + 1;
  } while (unaff_D2w != -1);
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x0835A  */
undefined8 sub_0835a(void)

{
  ushort extraout_D1w;
  undefined2 extraout_D1w_00;
  short unaff_D2w;
  undefined2 *extraout_A1;
  undefined8 uVar1;
  undefined8 in_stack_00000000;
  
  if (unaff_D2w != 0xf) {
    do {
      sub_08394();
      *extraout_A1 = extraout_D1w_00;
      unaff_D2w = unaff_D2w + -1;
    } while (unaff_D2w != -1);
    sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
    return uVar1;
  }
  return in_stack_00000000;
}

/* 0x0836C  */
void sub_0836c(void)

{
  ushort extraout_D1w;
  short unaff_D2w;
  short *in_A1;
  short unaff_A2w;
  
  do {
    *in_A1 = unaff_A2w;
    unaff_A2w = unaff_A2w + 1;
    unaff_D2w = unaff_D2w + -1;
    in_A1 = in_A1 + 1;
  } while (unaff_D2w != -1);
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x0836E  */
void sub_0836e(void)

{
  ushort extraout_D1w;
  short unaff_D2w;
  short *in_A1;
  short unaff_A2w;
  
  do {
    *in_A1 = unaff_A2w;
    unaff_A2w = unaff_A2w + 1;
    unaff_D2w = unaff_D2w + -1;
    in_A1 = in_A1 + 1;
  } while (unaff_D2w != -1);
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x08370  */
void sub_08370(void)

{
  ushort extraout_D1w;
  short unaff_D2w;
  undefined2 *in_A1;
  undefined2 unaff_A4w;
  
  do {
    *in_A1 = unaff_A4w;
    unaff_D2w = unaff_D2w + -1;
    in_A1 = in_A1 + 1;
  } while (unaff_D2w != -1);
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x08372  */
void sub_08372(void)

{
  ushort extraout_D1w;
  short unaff_D2w;
  undefined2 *in_A1;
  undefined2 unaff_A4w;
  
  do {
    *in_A1 = unaff_A4w;
    unaff_D2w = unaff_D2w + -1;
    in_A1 = in_A1 + 1;
  } while (unaff_D2w != -1);
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x08374  */
void sub_08374(void)

{
  ushort extraout_D1w;
  undefined2 extraout_D1w_00;
  short unaff_D2w;
  undefined2 *extraout_A1;
  undefined2 *puVar1;
  
  sub_08394();
  puVar1 = extraout_A1;
  do {
    *puVar1 = extraout_D1w_00;
    unaff_D2w = unaff_D2w + -1;
    puVar1 = puVar1 + 1;
  } while (unaff_D2w != -1);
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x08376  */
void sub_08376(void)

{
  ushort extraout_D1w;
  short extraout_D1w_00;
  short sVar1;
  short unaff_D2w;
  short *extraout_A1;
  short *psVar2;
  
  sub_08394();
  sVar1 = extraout_D1w_00;
  psVar2 = extraout_A1;
  do {
    *psVar2 = sVar1;
    sVar1 = sVar1 + 1;
    unaff_D2w = unaff_D2w + -1;
    psVar2 = psVar2 + 1;
  } while (unaff_D2w != -1);
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x08378  */
void sub_08378(void)

{
  ushort extraout_D1w;
  short extraout_D1w_00;
  short sVar1;
  short unaff_D2w;
  short *extraout_A1;
  short *psVar2;
  
  sub_08394();
  sVar1 = extraout_D1w_00;
  psVar2 = extraout_A1;
  do {
    *psVar2 = sVar1;
    sVar1 = sVar1 + -1;
    unaff_D2w = unaff_D2w + -1;
    psVar2 = psVar2 + 1;
  } while (unaff_D2w != -1);
  sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x0837A  */
undefined8 sub_0837a(void)

{
  ushort extraout_D1w;
  undefined2 extraout_D1w_00;
  short unaff_D2w;
  undefined2 *extraout_A1;
  undefined8 uVar1;
  undefined8 in_stack_00000000;
  
  if (unaff_D2w != 0xf) {
    do {
      sub_08394();
      *extraout_A1 = extraout_D1w_00;
      unaff_D2w = unaff_D2w + -1;
    } while (unaff_D2w != -1);
    sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
    return uVar1;
  }
  return in_stack_00000000;
}

/* 0x08394  */
void sub_08394(void)

{
  byte unaff_D4b;
  ushort unaff_D6w;
  ushort unaff_A5w;
  
  if (CARRY1(unaff_D4b,unaff_D4b)) {
    unaff_D6w = unaff_D6w - 1;
  }
  if (CARRY1(unaff_D4b * '\x02',unaff_D4b * '\x02')) {
    unaff_D6w = unaff_D6w - 1;
  }
  if (CARRY1(unaff_D4b * '\x04',unaff_D4b * '\x04')) {
    unaff_D6w = unaff_D6w - 1;
  }
  if (CARRY1(unaff_D4b * '\b',unaff_D4b * '\b')) {
    unaff_D6w = unaff_D6w - 1;
  }
  if (CARRY1(unaff_D4b * '\x10',unaff_D4b * '\x10')) {
    unaff_D6w = unaff_D6w - 1;
  }
  if ((unaff_A5w <= unaff_D6w) && (unaff_D6w != unaff_A5w)) {
    return;
  }
  return;
}

/* 0x083FC  */
void sub_083fc(void)

{
  return;
}

/* 0x08444  */
void sub_08444(void)

{
  return;
}

/* 0x08454 plc_enfileira */
void plc_enfileira(void)

{
  short in_D0w;
  short sVar1;
  int *piVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  
  psVar3 = (short *)(*(short *)((short)(in_D0w * 2) + 0x8672) + 0x8672);
  for (piVar4 = (int *)&plc_fila; *piVar4 != 0; piVar4 = (int *)((int)piVar4 + 6)) {
  }
  sVar1 = *psVar3;
  if (-1 < sVar1) {
    do {
      piVar2 = (int *)(psVar3 + 1);
      psVar3 = psVar3 + 3;
      piVar5 = piVar4 + 1;
      *piVar4 = *piVar2;
      piVar4 = (int *)((int)piVar4 + 6);
      *(short *)piVar5 = *psVar3;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x0846A  */
void sub_0846a(void)

{
  short sVar1;
  short *in_A1;
  int *piVar2;
  int *unaff_A2;
  int *piVar3;
  
  for (; *unaff_A2 != 0; unaff_A2 = (int *)((int)unaff_A2 + 6)) {
  }
  sVar1 = *in_A1;
  if (-1 < sVar1) {
    do {
      piVar2 = (int *)(in_A1 + 1);
      in_A1 = in_A1 + 3;
      piVar3 = unaff_A2 + 1;
      *unaff_A2 = *piVar2;
      unaff_A2 = (int *)((int)unaff_A2 + 6);
      *(short *)piVar3 = *in_A1;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x08484 plc_substitui */
void plc_substitui(void)

{
  short in_D0w;
  short sVar1;
  short *psVar2;
  short *psVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  short *psVar6;
  
  psVar3 = (short *)(*(short *)((short)(in_D0w * 2) + 0x8672) + 0x8672);
  sVar1 = 0x3f;
  puVar4 = (undefined2 *)&plc_fila;
  do {
    *puVar4 = 0;
    sVar1 = sVar1 + -1;
    puVar4 = puVar4 + 1;
  } while (sVar1 != -1);
  puVar5 = (undefined4 *)&plc_fila;
  sVar1 = *psVar3;
  if (-1 < sVar1) {
    do {
      psVar2 = psVar3 + 1;
      psVar3 = psVar3 + 3;
      psVar6 = (short *)(puVar5 + 1);
      *puVar5 = *(undefined4 *)psVar2;
      puVar5 = (undefined4 *)((int)puVar5 + 6);
      *psVar6 = *psVar3;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x084BA plc_prepara */
void plc_prepara(void)

{
  undefined4 unaff_D5;
  undefined1 *extraout_A0;
  code *pcVar1;
  
  if ((_plc_fila != (ushort *)0x0) && (_DAT_ffffdd28 == 0)) {
    pcVar1 = sub_08254;
    if ((short)*_plc_fila < 0) {
      pcVar1 = sub_0825e;
    }
    _DAT_ffffdd28 = *_plc_fila & 0x7fff;
    sub_08280();
    _plc_fila = (ushort *)(extraout_A0 + 2);
    _DAT_ffffdd20 = CONCAT31(CONCAT21((short)((uint)unaff_D5 >> 0x10),*extraout_A0),extraout_A0[1]);
    _DAT_ffffdd14 = 0;
    _DAT_ffffdd18 = 0;
    _DAT_ffffdd1c = 0;
    _DAT_ffffdd24 = 0x10;
    _DAT_ffffdd10 = pcVar1;
  }
  return;
}

/* 0x08510 plc_descomprime_vblank */
void plc_descomprime_vblank(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  short sVar6;
  undefined4 extraout_A0;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  uVar4 = _DAT_ffffdd24;
  uVar3 = _DAT_ffffdd20;
  uVar2 = _DAT_ffffdd1c;
  uVar1 = _DAT_ffffdd10;
  uVar8 = _DAT_ffffdd14;
  if (_DAT_ffffdd28 != 0) {
    uVar5 = (ushort)(((uint)_DAT_ffffdcd4 << 2) >> 0x10);
    _DAT_00c00004 =
         (CONCAT22(uVar5,(ushort)((uint)_DAT_ffffdcd4 << 2) >> 2) | 0x4000) << 0x10 | (uint)uVar5;
    _DAT_ffffdd2a = 5;
    do {
      uVar8 = sub_0821e();
      _DAT_ffffdd28 = _DAT_ffffdd28 + -1;
      if (_DAT_ffffdd28 == 0) {
        sVar6 = 0xb;
        _DAT_ffffdd28 = 0;
        puVar7 = (undefined4 *)&plc_fila;
        do {
          *puVar7 = *(undefined4 *)((int)puVar7 + 6);
          sVar6 = sVar6 + -1;
          puVar7 = puVar7 + 1;
        } while (sVar6 != -1);
        return;
      }
      _DAT_ffffdd2a = _DAT_ffffdd2a + -1;
    } while (_DAT_ffffdd2a != 0);
    _DAT_ffffdcd4 = _DAT_ffffdcd4 + 0xa0;
    _DAT_ffffdd2a = 0;
    _plc_fila = extraout_A0;
  }
  _DAT_ffffdd14 = (undefined4)((ulonglong)uVar8 >> 0x20);
  _DAT_ffffdd18 = (undefined4)uVar8;
  _DAT_ffffdd10 = uVar1;
  _DAT_ffffdd1c = uVar2;
  _DAT_ffffdd20 = uVar3;
  _DAT_ffffdd24 = uVar4;
  return;
}

/* 0x085A2 kosinski */
void kosinski(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  undefined1 *in_A0;
  byte *pbVar6;
  byte *pbVar7;
  byte *in_A1;
  undefined2 uStack_2;
  
  pbVar6 = in_A0 + 2;
  uStack_2 = CONCAT11(in_A0[1],*in_A0);
  sVar5 = 0xf;
  while( true ) {
    while( true ) {
      uVar4 = uStack_2 & 1;
      uStack_2 = uStack_2 >> 1;
      sVar5 = sVar5 + -1;
      pbVar7 = pbVar6;
      if (sVar5 == -1) {
        pbVar7 = pbVar6 + 2;
        uStack_2 = CONCAT11(pbVar6[1],*pbVar6);
        sVar5 = 0xf;
      }
      if (uVar4 == 0) break;
      pbVar6 = pbVar7 + 1;
      *in_A1 = *pbVar7;
      in_A1 = in_A1 + 1;
    }
    uVar4 = uStack_2 & 1;
    uStack_2 = uStack_2 >> 1;
    sVar5 = sVar5 + -1;
    if (sVar5 == -1) {
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 2;
      uStack_2 = CONCAT11(*pbVar6,bVar1);
      sVar5 = 0xf;
    }
    if (uVar4 == 0) break;
    bVar1 = pbVar7[1];
    uVar3 = (uint)CONCAT11((char)((ushort)((short)CONCAT31(0xffffff,bVar1) << 5) >> 8),*pbVar7);
    if ((bVar1 & 7) != 0) {
      uVar4 = (bVar1 & 7) + 1;
      pbVar6 = pbVar7 + 2;
      goto sub_08622;
    }
    pbVar6 = pbVar7 + 3;
    bVar1 = pbVar7[2];
    if (bVar1 == 0) {
      return;
    }
    if (bVar1 != 1) {
      uVar4 = (ushort)bVar1;
sub_08622:
      do {
        pbVar7 = in_A1 + 1;
        *in_A1 = in_A1[(short)uVar3];
        uVar4 = uVar4 - 1;
        in_A1 = pbVar7;
      } while (uVar4 != 0xffff);
    }
  }
  uVar4 = uStack_2 & 1;
  uStack_2 = uStack_2 >> 1;
  sVar5 = sVar5 + -1;
  if (sVar5 == -1) {
    pbVar6 = pbVar7 + 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 2;
    uStack_2 = CONCAT11(*pbVar6,bVar1);
    sVar5 = 0xf;
  }
  uVar2 = uStack_2 & 1;
  uStack_2 = uStack_2 >> 1;
  sVar5 = sVar5 + -1;
  if (sVar5 == -1) {
    pbVar6 = pbVar7 + 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 2;
    uStack_2 = CONCAT11(*pbVar6,bVar1);
    sVar5 = 0xf;
  }
  uVar4 = ((ushort)(uVar4 != 0) << 1 | (ushort)(uVar2 != 0)) + 1;
  uVar3 = CONCAT31(0xffffff,*pbVar7);
  pbVar6 = pbVar7 + 1;
  goto sub_08622;
}

/* 0x085AE  */
void sub_085ae(void)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  short unaff_D4w;
  short sVar4;
  ushort unaff_D5w;
  ushort uVar5;
  byte *in_A0;
  byte *pbVar6;
  byte *pbVar7;
  byte *in_A1;
  
  while( true ) {
    while( true ) {
      uVar3 = unaff_D5w & 1;
      unaff_D5w = unaff_D5w >> 1;
      unaff_D4w = unaff_D4w + -1;
      pbVar6 = in_A0;
      if (unaff_D4w == -1) {
        pbVar6 = in_A0 + 2;
        unaff_D5w = CONCAT11(in_A0[1],*in_A0);
        unaff_D4w = 0xf;
      }
      if (uVar3 == 0) break;
      in_A0 = pbVar6 + 1;
      *in_A1 = *pbVar6;
      in_A1 = in_A1 + 1;
    }
    uVar3 = unaff_D5w & 1;
    unaff_D5w = unaff_D5w >> 1;
    unaff_D4w = unaff_D4w + -1;
    if (unaff_D4w == -1) {
      pbVar7 = pbVar6 + 1;
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 2;
      unaff_D5w = CONCAT11(*pbVar7,bVar1);
      unaff_D4w = 0xf;
    }
    if (uVar3 == 0) break;
    bVar1 = pbVar6[1];
    uVar2 = (uint)CONCAT11((char)((ushort)((short)CONCAT31(0xffffff,bVar1) << 5) >> 8),*pbVar6);
    if ((bVar1 & 7) != 0) {
      uVar3 = (bVar1 & 7) + 1;
      in_A0 = pbVar6 + 2;
      goto sub_08622;
    }
    in_A0 = pbVar6 + 3;
    bVar1 = pbVar6[2];
    if (bVar1 == 0) {
      return;
    }
    if (bVar1 != 1) {
      uVar3 = (ushort)bVar1;
sub_08622:
      do {
        pbVar6 = in_A1 + 1;
        *in_A1 = in_A1[(short)uVar2];
        uVar3 = uVar3 - 1;
        in_A1 = pbVar6;
      } while (uVar3 != 0xffff);
    }
  }
  uVar3 = unaff_D5w & 1;
  uVar5 = unaff_D5w >> 1;
  sVar4 = unaff_D4w + -1;
  if (sVar4 == -1) {
    pbVar7 = pbVar6 + 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 2;
    uVar5 = CONCAT11(*pbVar7,bVar1);
    sVar4 = 0xf;
  }
  unaff_D5w = uVar5 >> 1;
  unaff_D4w = sVar4 + -1;
  if (unaff_D4w == -1) {
    pbVar7 = pbVar6 + 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 2;
    unaff_D5w = CONCAT11(*pbVar7,bVar1);
    unaff_D4w = 0xf;
  }
  uVar3 = ((ushort)(uVar3 != 0) << 1 | (ushort)((uVar5 & 1) != 0)) + 1;
  uVar2 = CONCAT31(0xffffff,*pbVar6);
  in_A0 = pbVar6 + 1;
  goto sub_08622;
}

/* 0x08622  */
void sub_08622(void)

{
  byte bVar1;
  ushort uVar2;
  uint unaff_D2;
  ushort unaff_D3w;
  short sVar3;
  short unaff_D4w;
  ushort uVar4;
  ushort unaff_D5w;
  byte *pbVar5;
  byte *pbVar6;
  byte *in_A0;
  byte *in_A1;
  byte *pbVar7;
  
code_r0x00008622:
  do {
    do {
      pbVar7 = in_A1 + 1;
      *in_A1 = in_A1[(short)unaff_D2];
      unaff_D3w = unaff_D3w - 1;
      in_A1 = pbVar7;
    } while (unaff_D3w != 0xffff);
    do {
      while( true ) {
        uVar2 = unaff_D5w & 1;
        unaff_D5w = unaff_D5w >> 1;
        unaff_D4w = unaff_D4w + -1;
        pbVar5 = in_A0;
        if (unaff_D4w == -1) {
          pbVar5 = in_A0 + 2;
          unaff_D5w = CONCAT11(in_A0[1],*in_A0);
          unaff_D4w = 0xf;
        }
        if (uVar2 == 0) break;
        in_A0 = pbVar5 + 1;
        *pbVar7 = *pbVar5;
        pbVar7 = pbVar7 + 1;
      }
      uVar2 = unaff_D5w & 1;
      unaff_D5w = unaff_D5w >> 1;
      unaff_D4w = unaff_D4w + -1;
      if (unaff_D4w == -1) {
        pbVar6 = pbVar5 + 1;
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 2;
        unaff_D5w = CONCAT11(*pbVar6,bVar1);
        unaff_D4w = 0xf;
      }
      if (uVar2 == 0) {
        uVar2 = unaff_D5w & 1;
        uVar4 = unaff_D5w >> 1;
        sVar3 = unaff_D4w + -1;
        if (sVar3 == -1) {
          pbVar6 = pbVar5 + 1;
          bVar1 = *pbVar5;
          pbVar5 = pbVar5 + 2;
          uVar4 = CONCAT11(*pbVar6,bVar1);
          sVar3 = 0xf;
        }
        unaff_D5w = uVar4 >> 1;
        unaff_D4w = sVar3 + -1;
        if (unaff_D4w == -1) {
          pbVar6 = pbVar5 + 1;
          bVar1 = *pbVar5;
          pbVar5 = pbVar5 + 2;
          unaff_D5w = CONCAT11(*pbVar6,bVar1);
          unaff_D4w = 0xf;
        }
        unaff_D3w = ((ushort)(uVar2 != 0) << 1 | (ushort)((uVar4 & 1) != 0)) + 1;
        unaff_D2 = CONCAT31(0xffffff,*pbVar5);
        in_A0 = pbVar5 + 1;
        in_A1 = pbVar7;
        goto code_r0x00008622;
      }
      bVar1 = pbVar5[1];
      unaff_D2 = (uint)CONCAT11((char)((ushort)((short)CONCAT31(0xffffff,bVar1) << 5) >> 8),*pbVar5)
      ;
      if ((bVar1 & 7) != 0) {
        unaff_D3w = (bVar1 & 7) + 1;
        in_A0 = pbVar5 + 2;
        in_A1 = pbVar7;
        goto code_r0x00008622;
      }
      in_A0 = pbVar5 + 3;
      bVar1 = pbVar5[2];
      if (bVar1 == 0) {
        return;
      }
    } while (bVar1 == 1);
    unaff_D3w = (ushort)bVar1;
    in_A1 = pbVar7;
  } while( true );
}

/* 0x08642 plc_imediato */
void plc_imediato(void)

{
  ushort uVar1;
  short in_D0w;
  short extraout_D1w;
  int iVar2;
  int extraout_A1;
  
  iVar2 = *(short *)((short)(in_D0w * 2) + 0x8672) + 0x8674;
  do {
    iVar2 = (uint)*(ushort *)(iVar2 + 4) << 2;
    uVar1 = (ushort)((uint)iVar2 >> 0x10);
    _DAT_00c00004 = (CONCAT22(uVar1,(ushort)iVar2 >> 2) | 0x4000) << 0x10 | (uint)uVar1;
    nemesis_para_vram();
    iVar2 = extraout_A1;
  } while (extraout_D1w != 0);
  return;
}
