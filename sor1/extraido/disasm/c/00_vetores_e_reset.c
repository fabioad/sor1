/* Vetores, cabecalho, inicializacao
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x00200 reset */
void reset(void)

{
  short *psVar1;
  byte *pbVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 *puVar5;
  byte bVar6;
  short sVar7;
  short sVar9;
  uint uVar8;
  uint uVar10;
  short sVar12;
  undefined1 *puVar13;
  code *pcVar14;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  ushort uVar11;
  code *pcVar15;
  
  psVar1 = psRam000002c0;
  puVar5 = puRam000002bc;
  psVar4 = psRam000002b8;
  pbVar2 = pbRam000002b4;
  puVar13 = puRam000002b0;
  uVar3 = uRam000002ac;
  uVar10 = uRam000002a8;
  uVar8 = uRam000002a4;
  bVar19 = _DAT_00a10008 == 0;
  do {
    if (!bVar19) goto sub_00308;
    bVar19 = _DAT_00a1000c == 0;
  } while (!bVar19);
  if ((pbRam000002b4[-0x10ff] & 0xf) != 0) {
    pbVar2[0x2f00] = 0x53;
    pbVar2[0x2f01] = 0x45;
    pbVar2[0x2f02] = 0x47;
    pbVar2[0x2f03] = 0x41;
  }
  puVar18 = (undefined4 *)0x0;
  sVar7 = 0x17;
  puVar17 = (undefined1 *)0x2c4;
  do {
    puVar16 = puVar17 + 1;
    sVar9 = (short)CONCAT31((int3)(uVar8 >> 8),*puVar17);
    *psVar1 = sVar9;
    sVar12 = (short)uVar3;
    uVar8 = (uint)(ushort)(sVar12 + sVar9);
    sVar7 = sVar7 + -1;
    puVar17 = puVar16;
  } while (sVar7 != -1);
  psVar1[0] = 0x4000;
  psVar1[1] = 0x80;
  *(undefined2 *)puVar5 = 0;
  *(short *)pbVar2 = sVar12;
  *psVar4 = sVar12;
  do {
  } while ((*pbVar2 & 1) != 0);
  sVar7 = 0x27;
  do {
    puVar17 = puVar16 + 1;
    *puVar13 = *puVar16;
    sVar7 = sVar7 + -1;
    puVar13 = puVar13 + 1;
    puVar16 = puVar17;
  } while (sVar7 != -1);
  *psVar4 = 0;
  pbVar2[0] = 0;
  pbVar2[1] = 0;
  *psVar4 = sVar12;
  do {
    puVar18 = puVar18 + -1;
    *puVar18 = 0;
    uVar11 = (short)uVar10 - 1;
    uVar10 = (uint)uVar11;
  } while (uVar11 != 0xffff);
  psVar1[0] = -0x7efc;
  psVar1[1] = -0x70fe;
  psVar1[0] = -0x4000;
  psVar1[1] = 0;
  sVar7 = 0x1f;
  do {
    *puVar5 = 0;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  psVar1[0] = 0x4000;
  psVar1[1] = 0x10;
  sVar7 = 0x13;
  do {
    *puVar5 = 0;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  sVar7 = 3;
  do {
    *(undefined1 *)((int)puVar5 + 0x11) = *puVar17;
    sVar7 = sVar7 + -1;
    puVar17 = puVar17 + 1;
  } while (sVar7 != -1);
  *psVar4 = 0;
sub_00308:
  bVar6 = DAT_00a10001;
  if ((DAT_00a10001 & 0xf) != 0) {
    _DAT_00a14000 = 0x53454741;
  }
  if ((_DAT_00a1000c & 0x40) == 0) {
    sVar7 = 0;
    pcVar14 = reset;
    do {
      pcVar15 = pcVar14 + 2;
      sVar7 = *(short *)pcVar14 + sVar7;
      pcVar14 = pcVar15;
    } while (pcVar15 <= pcRam000001a4);
    if (sVar7 != sRam0000018e) {
      sub_07f50();
      _DAT_00c00004 = 0xc0000000;
      sub_103f0();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    sub_103d0();
    sub_103f0();
    DAT_ffffff44 = bVar6;
    sub_12832();
    sub_11992();
  }
  sVar7 = 0x1f9;
  do {
    sub_103d0();
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  sub_103f0();
  sub_07f50();
  sub_07fb8();
  som_driver_carrega();
  sub_1199e();
  do {
    (**(code **)((short)(_modo * 2) + 0x3ba))();
    sub_10502();
  } while( true );
}

/* 0x00208  */
void sub_00208(void)

{
  short *psVar1;
  byte *pbVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 *puVar5;
  byte bVar6;
  short sVar7;
  short sVar9;
  uint uVar8;
  uint uVar10;
  short sVar12;
  undefined1 *puVar13;
  code *pcVar14;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  ushort uVar11;
  code *pcVar15;
  
  psVar1 = psRam000002c0;
  puVar5 = puRam000002bc;
  psVar4 = psRam000002b8;
  pbVar2 = pbRam000002b4;
  puVar13 = puRam000002b0;
  uVar3 = uRam000002ac;
  uVar10 = uRam000002a8;
  uVar8 = uRam000002a4;
  bVar19 = _DAT_00a10008 == 0;
  do {
    if (!bVar19) goto sub_00308;
    bVar19 = _DAT_00a1000c == 0;
  } while (!bVar19);
  if ((pbRam000002b4[-0x10ff] & 0xf) != 0) {
    pbVar2[0x2f00] = 0x53;
    pbVar2[0x2f01] = 0x45;
    pbVar2[0x2f02] = 0x47;
    pbVar2[0x2f03] = 0x41;
  }
  puVar18 = (undefined4 *)0x0;
  sVar7 = 0x17;
  puVar17 = (undefined1 *)0x2c4;
  do {
    puVar16 = puVar17 + 1;
    sVar9 = (short)CONCAT31((int3)(uVar8 >> 8),*puVar17);
    *psVar1 = sVar9;
    sVar12 = (short)uVar3;
    uVar8 = (uint)(ushort)(sVar12 + sVar9);
    sVar7 = sVar7 + -1;
    puVar17 = puVar16;
  } while (sVar7 != -1);
  psVar1[0] = 0x4000;
  psVar1[1] = 0x80;
  *(undefined2 *)puVar5 = 0;
  *(short *)pbVar2 = sVar12;
  *psVar4 = sVar12;
  do {
  } while ((*pbVar2 & 1) != 0);
  sVar7 = 0x27;
  do {
    puVar17 = puVar16 + 1;
    *puVar13 = *puVar16;
    sVar7 = sVar7 + -1;
    puVar13 = puVar13 + 1;
    puVar16 = puVar17;
  } while (sVar7 != -1);
  *psVar4 = 0;
  pbVar2[0] = 0;
  pbVar2[1] = 0;
  *psVar4 = sVar12;
  do {
    puVar18 = puVar18 + -1;
    *puVar18 = 0;
    uVar11 = (short)uVar10 - 1;
    uVar10 = (uint)uVar11;
  } while (uVar11 != 0xffff);
  psVar1[0] = -0x7efc;
  psVar1[1] = -0x70fe;
  psVar1[0] = -0x4000;
  psVar1[1] = 0;
  sVar7 = 0x1f;
  do {
    *puVar5 = 0;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  psVar1[0] = 0x4000;
  psVar1[1] = 0x10;
  sVar7 = 0x13;
  do {
    *puVar5 = 0;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  sVar7 = 3;
  do {
    *(undefined1 *)((int)puVar5 + 0x11) = *puVar17;
    sVar7 = sVar7 + -1;
    puVar17 = puVar17 + 1;
  } while (sVar7 != -1);
  *psVar4 = 0;
sub_00308:
  bVar6 = DAT_00a10001;
  if ((DAT_00a10001 & 0xf) != 0) {
    _DAT_00a14000 = 0x53454741;
  }
  if ((_DAT_00a1000c & 0x40) == 0) {
    sVar7 = 0;
    pcVar14 = reset;
    do {
      pcVar15 = pcVar14 + 2;
      sVar7 = *(short *)pcVar14 + sVar7;
      pcVar14 = pcVar15;
    } while (pcVar15 <= pcRam000001a4);
    if (sVar7 != sRam0000018e) {
      sub_07f50();
      _DAT_00c00004 = 0xc0000000;
      sub_103f0();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    sub_103d0();
    sub_103f0();
    DAT_ffffff44 = bVar6;
    sub_12832();
    sub_11992();
  }
  sVar7 = 0x1f9;
  do {
    sub_103d0();
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  sub_103f0();
  sub_07f50();
  sub_07fb8();
  som_driver_carrega();
  sub_1199e();
  do {
    (**(code **)((short)(_modo * 2) + 0x3ba))();
    sub_10502();
  } while( true );
}

/* 0x00308  */
void sub_00308(void)

{
  byte bVar1;
  short sVar2;
  code *pcVar3;
  code *pcVar4;
  
  bVar1 = DAT_00a10001;
  if ((DAT_00a10001 & 0xf) != 0) {
    _DAT_00a14000 = 0x53454741;
  }
  if ((DAT_00a1000d & 0x40) == 0) {
    sVar2 = 0;
    pcVar3 = reset;
    do {
      pcVar4 = pcVar3 + 2;
      sVar2 = *(short *)pcVar3 + sVar2;
      pcVar3 = pcVar4;
    } while (pcVar4 <= pcRam000001a4);
    if (sVar2 != sRam0000018e) {
      sub_07f50();
      _DAT_00c00004 = 0xc0000000;
      sub_103f0();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    sub_103d0();
    sub_103f0();
    DAT_ffffff44 = bVar1;
    sub_12832();
    sub_11992();
  }
  sVar2 = 0x1f9;
  do {
    sub_103d0();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  sub_103f0();
  sub_07f50();
  sub_07fb8();
  som_driver_carrega();
  sub_1199e();
  do {
    (**(code **)((short)(_modo * 2) + 0x3ba))();
    sub_10502();
  } while( true );
}
