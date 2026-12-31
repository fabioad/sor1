/* DMA dos quadros e tabelas (caixas, ondas, paletas)
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x1A0B4 jogadores_dma */
void jogadores_dma(void)

{
  ushort uVar1;
  undefined4 *extraout_A0;
  
  sub_1a0d6();
  if (cRamffffb8d1 != '\0') {
    cRamffffb8d1 = '\0';
    if (bRamffffb8d2 != 0) {
      uVar1 = (ushort)bRamffffb8d2;
      *extraout_A0 = 0x93209402;
      *extraout_A0 = *(undefined4 *)((short)(uVar1 * 6) + 0x1a160);
      *(undefined2 *)extraout_A0 = *(undefined2 *)((short)(uVar1 * 6) + 0x1a164);
      _DAT_fffffc00 = 0x78000082;
      *(undefined2 *)extraout_A0 = 0x7800;
      *(undefined2 *)extraout_A0 = _DAT_fffffc02;
      _DAT_00a11100 = 0;
    }
    if (bRamffffb8d3 != 0) {
      uVar1 = (ushort)bRamffffb8d3;
      *extraout_A0 = 0x93009402;
      *extraout_A0 = *(undefined4 *)((short)(uVar1 * 6) + 0x1a53e);
      *(undefined2 *)extraout_A0 = *(undefined2 *)((short)(uVar1 * 6) + 0x1a542);
      _DAT_fffffc00 = 0x7c000082;
      *(undefined2 *)extraout_A0 = 0x7c00;
      *(undefined2 *)extraout_A0 = _DAT_fffffc02;
      _DAT_00a11100 = 0;
    }
  }
  return;
}

/* 0x1A0D6  */
void sub_1a0d6(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  undefined4 *in_A0;
  int in_A1;
  
  if (*(char *)(in_A1 + 0x51) != '\0') {
    *(undefined1 *)(in_A1 + 0x51) = 0;
    if (*(byte *)(in_A1 + 0x52) != 0) {
      sVar1 = (ushort)*(byte *)(in_A1 + 0x52) * 6;
      *in_A0 = 0x93209402;
      *in_A0 = *(undefined4 *)(sVar1 + 0x1a160);
      *(undefined2 *)in_A0 = *(undefined2 *)(sVar1 + 0x1a164);
      _DAT_fffffc00 = (undefined2)((uint)unaff_D7 >> 0x10);
      uVar2 = unaff_D7;
      *(undefined2 *)in_A0 = _DAT_fffffc00;
      _DAT_fffffc00 = uVar2;
      *(undefined2 *)in_A0 = _DAT_fffffc02;
      _DAT_00a11100 = 0;
    }
    if (*(byte *)(in_A1 + 0x53) != 0) {
      sVar1 = (ushort)*(byte *)(in_A1 + 0x53) * 6;
      *in_A0 = 0x93009402;
      *in_A0 = *(undefined4 *)(sVar1 + 0x1a53e);
      *(undefined2 *)in_A0 = *(undefined2 *)(sVar1 + 0x1a542);
      _DAT_fffffc00 = (undefined2)((uint)unaff_D6 >> 0x10);
      uVar2 = unaff_D6;
      *(undefined2 *)in_A0 = _DAT_fffffc00;
      _DAT_fffffc00 = uVar2;
      *(undefined2 *)in_A0 = _DAT_fffffc02;
      _DAT_00a11100 = 0;
    }
  }
  return;
}

/* 0x1A608  */
/* WARNING: Control flow encountered bad instruction data */

void sub_1a608(void)

{
  ushort *puVar1;
  short *psVar2;
  ushort unaff_D2w;
  byte bVar4;
  short sVar3;
  undefined2 unaff_D3w;
  ushort uVar5;
  char cVar6;
  byte bVar7;
  short unaff_D5w;
  int in_A0;
  short in_A1w;
  ushort unaff_A4w;
  int unaff_A5;
  char in_XF;
  
  bVar4 = (byte)unaff_D2w;
  uVar5 = CONCAT11((char)((ushort)unaff_D3w >> 8),(char)unaff_D3w - (in_XF + bVar4));
  *(short *)(in_A0 + -2) = *(short *)(in_A0 + -2) - unaff_D2w;
  sVar3 = uVar5 - unaff_A4w;
  cVar6 = (char)sVar3 - ((uVar5 < unaff_A4w) + bVar4);
  *(char *)(in_A0 + -3) = *(char *)(in_A0 + -3) - bVar4;
  bVar7 = (cVar6 - (char)unaff_A5) -
          ((CONCAT11((char)((ushort)sVar3 >> 8),cVar6) < (ushort)unaff_A5) + bVar4);
  puVar1 = (ushort *)(unaff_A5 + -0x15 + in_A1w * 8);
  uVar5 = *puVar1;
  *puVar1 = uVar5 - unaff_D2w;
  sVar3 = unaff_D2w - ((ushort)(bVar7 < bVar4 || uVar5 < unaff_D2w && bVar7 == bVar4) + unaff_D5w);
  psVar2 = (short *)(unaff_A5 + -0x13 + in_A1w * 8);
  *psVar2 = *psVar2 - sVar3;
  *(short *)(unaff_A5 + -2) = *(short *)(unaff_A5 + -2) - sVar3;
  *(short *)(unaff_A5 + -4) = *(short *)(unaff_A5 + -4) - sVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* 0x1BE6E  */
/* WARNING: Control flow encountered bad instruction data */

void sub_1be6e(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
