/* Pontos, inicio de round, bonus, resultado do battle, paletas
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/06_round_bonus_resultado.asm */

/* 0x05396 rotina_05396 */
void rotina_05396(void)

{
  int in_A1;
  
  if (&UNK_000f4236 < *(undefined **)(in_A1 + 0x80)) {
    *(undefined **)(in_A1 + 0x80) = &UNK_000f4236;
  }
  if (*(uint *)(&UNK_000053d4 + (short)((ushort)*(byte *)(in_A1 + 0xf0) << 2)) <=
      *(uint *)(in_A1 + 0x80)) {
    if (*(ushort *)(in_A1 + 0x8a) < 9) {
      *(short *)(in_A1 + 0x8a) = *(short *)(in_A1 + 0x8a) + 1;
    }
    *(char *)(in_A1 + 0xf0) = *(char *)(in_A1 + 0xf0) + '\x01';
    *(byte *)(in_A1 + 0x86) = *(byte *)(in_A1 + 0x86) | 1;
  }
  return;
}

/* 0x05400 rotina_05400 */
void rotina_05400(void)

{
  short sVar1;
  short unaff_D5w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  *(short *)(in_A0 + 0x5c) = unaff_D5w + *(short *)(in_A0 + 0x5c);
  sVar1 = *(short *)(in_A0 + 0x5c);
  rotina_05432();
  *(short *)(extraout_A0 + 0x40) =
       *(short *)(extraout_A0 + 0x4e) +
       (short)((uint)((int)sVar1 * (int)*(short *)(extraout_A0 + 0x48)) >> 8);
  rotina_0542E();
  *(short *)(extraout_A0_00 + 0x3c) =
       *(short *)(extraout_A0_00 + 0x4c) +
       (short)((uint)((int)sVar1 * (int)*(short *)(extraout_A0_00 + 0x48)) >> 8);
  return;
}

/* 0x0542E rotina_0542E */
void rotina_0542E(void)

{
  return;
}

/* 0x05432 rotina_05432 */
void rotina_05432(void)

{
  return;
}

/* 0x05690 rotina_05690 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_05690(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  byte bVar4;
  ushort uVar5;
  byte *pbVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short extraout_D1w;
  uint uVar10;
  short sVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  short *psVar14;
  int extraout_A0;
  undefined4 *puVar16;
  undefined2 *puVar17;
  undefined2 *unaff_A2;
  undefined2 *puVar18;
  undefined4 *puVar19;
  undefined *puVar20;
  undefined2 *puVar21;
  undefined4 *puVar22;
  bool bVar23;
  short *psVar15;
  
  DAT_fffff52b = 0x15;
  som_toca();
  Ram00c00004 = 0x63800001;
  nemesis_para_vram();
  Ram00c00004 = 0x66000001;
  nemesis_para_vram();
  Ram00c00004 = 0x66800001;
  nemesis_para_vram();
  sVar8 = 0x3b;
  puVar12 = (undefined1 *)0xffffde00;
  puVar18 = (undefined2 *)&DAT_fffff800;
  do {
    puVar17 = (undefined2 *)((int)puVar18 + 1);
    *(undefined1 *)puVar18 = *puVar12;
    sVar8 = sVar8 + -1;
    puVar12 = puVar12 + 1;
    puVar18 = puVar17;
  } while (sVar8 != -1);
  *puVar17 = _DAT_fffff624;
  puVar18 = (undefined2 *)0xfffff764;
  _DAT_fffff728 = 0x7ff;
  bVar23 = false;
  puVar17 = (undefined2 *)0xfffff778;
  do {
    aloca_efeito();
    if (bVar23) {
      rotina_23168();
      psVar15 = _UNK_000002aa;
      puVar13 = _UNK_000002a6;
      psVar14 = _UNK_000002a2;
      pbVar6 = _UNK_0000029e;
      puVar12 = _UNK_0000029a;
      sVar7 = _UNK_00000298;
      sVar8 = _UNK_00000296;
      if (bVar23) {
        uVar1 = Ram00a10008;
        iVar2 = Ram00a10008;
        bVar23 = false;
        if (iVar2 == 0) {
          uVar3 = Ram00a1000c;
          sVar9 = Ram00a1000c;
          bVar23 = sVar9 == 0;
        }
        if (bVar23) {
          uVar10 = (uint)_UNK_00000294;
          if ((_UNK_0000029e[-0x10ff] & 0xf) != 0) {
            pbVar6[0x2f00] = 0x53;
            pbVar6[0x2f01] = 0x45;
            pbVar6[0x2f02] = 0x47;
            pbVar6[0x2f03] = 0x41;
          }
          puVar22 = (undefined4 *)0x0;
          sVar9 = 0x17;
          puVar16 = (undefined4 *)&UNK_000002ae;
          do {
            puVar19 = puVar16;
            sVar11 = (short)CONCAT31((int3)(uVar10 >> 8),*(undefined1 *)puVar19);
            *psVar15 = sVar11;
            uVar10 = (uint)(ushort)(sVar7 + sVar11);
            sVar9 = sVar9 + -1;
            puVar16 = (undefined4 *)((int)puVar19 + 1);
          } while (sVar9 != -1);
          *(undefined4 *)psVar15 = *(undefined4 *)((int)puVar19 + 1);
          *(undefined2 *)puVar13 = 0;
          *(short *)pbVar6 = sVar7;
          *psVar14 = sVar7;
          do {
          } while ((*pbVar6 & 1) != 0);
          sVar9 = 0x25;
          puVar16 = (undefined4 *)((int)puVar19 + 5);
          do {
            puVar19 = puVar16;
            *puVar12 = *(undefined1 *)puVar19;
            sVar9 = sVar9 + -1;
            puVar12 = puVar12 + 1;
            puVar16 = (undefined4 *)((int)puVar19 + 1);
          } while (sVar9 != -1);
          *psVar14 = 0;
          pbVar6[0] = 0;
          pbVar6[1] = 0;
          *psVar14 = sVar7;
          do {
            puVar22 = puVar22 + -1;
            *puVar22 = 0;
            sVar8 = sVar8 + -1;
          } while (sVar8 != -1);
          *(undefined4 *)psVar15 = *(undefined4 *)((int)puVar19 + 1);
          *(undefined4 *)psVar15 = *(undefined4 *)((int)puVar19 + 5);
          sVar8 = 0x1f;
          do {
            *puVar13 = 0;
            sVar8 = sVar8 + -1;
          } while (sVar8 != -1);
          *(undefined4 *)psVar15 = *(undefined4 *)((int)puVar19 + 9);
          sVar8 = 0x13;
          do {
            *puVar13 = 0;
            sVar8 = sVar8 + -1;
          } while (sVar8 != -1);
          sVar8 = 3;
          puVar20 = (undefined *)((int)puVar19 + 0xd);
          do {
            *(undefined *)((int)puVar13 + 0x11) = *puVar20;
            sVar8 = sVar8 + -1;
            puVar20 = puVar20 + 1;
          } while (sVar8 != -1);
          *psVar14 = 0;
        }
        uVar3 = Ram00c00004;
        uVar3 = Ram00c00004;
        do {
          uVar5 = Ram00c00004;
        } while ((uVar5 & 2) != 0);
        bVar4 = DAT_00a1000d;
        if ((bVar4 & 0x40) == 0) {
          zera_128_bytes();
          zera_128_bytes();
          sVar8 = 0x27;
          puVar13 = (undefined4 *)&UNK_00000498;
          puVar16 = (undefined4 *)0xffffff30;
          do {
            *puVar16 = *puVar13;
            sVar8 = sVar8 + -1;
            puVar13 = puVar13 + 1;
            puVar16 = puVar16 + 1;
          } while (sVar8 != -1);
          DAT_ffffff23 = 5;
          _DAT_ffffff08 = 4;
          _DAT_ffffff0a = 3;
          _DAT_ffffff0c = 0;
          _DAT_ffffff0e = 0;
          _DAT_ffffff10 = 0;
          _DAT_ffffff12 = 0;
          _DAT_ffffff14 = 0;
          _DAT_ffffff16 = 0;
          sVar8 = 0;
          psVar14 = (short *)0x200;
          do {
            psVar15 = psVar14 + 1;
            sVar8 = *psVar14 + sVar8;
            psVar14 = psVar15;
          } while (psVar15 <= _UNK_000001a4);
          if (sVar8 != _UNK_0000018e) {
            do {
              Ram00c00004 = 0xc0000000;
              Ram00c00000 = 0xe;
            } while( true );
          }
        }
        som_inicia();
        rotina_01DCE();
        limpa_tela_toda();
        rotina_006D0();
        sVar8 = 0x13d;
        do {
          zera_128_bytes();
          sVar8 = sVar8 + -1;
        } while (sVar8 != -1);
        sVar8 = 0xa9;
        do {
          zera_128_bytes();
          sVar8 = sVar8 + -1;
        } while (sVar8 != -1);
        DAT_fffffb09 = 0;
        DAT_ffffff1c = 0;
        DAT_00ff88e3 = 0;
        _DAT_fffffb00 = 0;
        _DAT_fffffb06 = 0;
        do {
          (**(code **)((short)(_DAT_fffffb00 * 2) + 0x400))();
          espera_vblank();
        } while( true );
      }
      *puVar18 = (short)unaff_A2;
      puVar18 = puVar18 + 1;
      puVar21 = puVar17;
    }
    else {
      puVar21 = puVar17 + 1;
      *puVar17 = (short)unaff_A2;
    }
    *unaff_A2 = 2;
    rotina_05796();
    sVar8 = -*(short *)(extraout_A0 + 100);
    *(short *)(extraout_A0 + 100) = sVar8;
    bVar23 = sVar8 != 0;
    puVar17 = puVar21;
    if (extraout_D1w == 0) {
      *puVar18 = 0;
      *puVar21 = 0;
      DAT_fffff517 = '\0';
      do {
        do {
          rotina_22E7C();
          rotina_22DBA();
          desenha_objetos();
          espera_vblank();
          sVar8 = 0x3b;
          puVar18 = (undefined2 *)&DAT_fffff800;
          puVar12 = (undefined1 *)0xffffde00;
          do {
            puVar17 = (undefined2 *)((int)puVar18 + 1);
            *puVar12 = *(undefined1 *)puVar18;
            sVar8 = sVar8 + -1;
            puVar18 = puVar17;
            puVar12 = puVar12 + 1;
          } while (sVar8 != -1);
          _DAT_fffff624 = *puVar17;
        } while (DAT_fffff517 == '\0');
        _DAT_fffff662 = _DAT_fffff662 + -1;
      } while (-1 < _DAT_fffff662);
      return;
    }
  } while( true );
}

/* 0x05796 rotina_05796 */
void rotina_05796(void)

{
  int in_A0;
  undefined2 *in_A1;
  
  *(undefined2 *)(in_A0 + 0xc) = 0x130;
  *(undefined1 *)(in_A0 + 0x1f) = 0;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x18;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0x7b;
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0x7f;
  *(byte *)(in_A0 + 0x5a) = *(byte *)(in_A0 + 0x5a) | 0x80;
  *(undefined2 *)(in_A0 + 10) = 0x831c;
  *(undefined2 *)(in_A0 + 0x10) = 0xffff;
  *(undefined2 *)(in_A0 + 0x38) = 0;
  *(undefined2 *)(in_A0 + 0x44) = 0x100;
  *(undefined2 *)(in_A0 + 0xe) = *in_A1;
  *(undefined2 *)(in_A0 + 0x40) = in_A1[1];
  *(undefined2 *)(in_A0 + 0x3c) = in_A1[2];
  *(undefined2 *)(in_A0 + 0x5c) = in_A1[3];
  *(undefined2 *)(in_A0 + 0x48) = in_A1[4];
  *(undefined2 *)(in_A0 + 100) = in_A1[5];
  *(undefined2 *)(in_A0 + 0x6c) = in_A1[6];
  *(undefined2 *)(in_A0 + 0x6a) = in_A1[7];
  *(undefined2 *)(in_A0 + 0x4e) = 0x98;
  *(undefined2 *)(in_A0 + 0x4c) = 0xff68;
  return;
}

/* 0x05E7C rotina_05E7C */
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

undefined8 rotina_05E7C(void)

{
  undefined4 uVar1;
  int extraout_D1;
  int iVar2;
  short sVar3;
  short sVar4;
  undefined2 *extraout_A1;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  sVar3 = 1;
  uVar7 = mapa_da_ram_para_vram();
  uVar8 = (undefined4)uVar7;
  uVar1 = CONCAT22((short)((ulonglong)uVar7 >> 0x30),(short)((ulonglong)uVar7 >> 0x20) + 0x16);
  rotina_32210(uVar1,uVar8,9,1);
  iVar2 = extraout_D1;
  puVar5 = extraout_A1;
  do {
    Ram00c00004 = iVar2;
    sVar4 = 9;
    puVar6 = puVar5;
    do {
      puVar5 = puVar6 + 1;
      Ram00c00000 = *puVar6;
      sVar4 = sVar4 + -1;
      puVar6 = puVar5;
    } while (sVar4 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return CONCAT44(uVar1,uVar8);
}

/* 0x05F88 rotina_05F88 */
void rotina_05F88(void)

{
  int iVar1;
  int extraout_A0;
  int extraout_A0_00;
  
  if (DAT_fffff516 == '\x03') {
    rotina_05FEC();
    iVar1 = *(int *)(extraout_A0 + 0x4c);
    *(undefined4 *)(extraout_A0 + 0x4c) = 0;
    *(int *)(extraout_A0 + 0x80) = iVar1 + *(int *)(extraout_A0 + 0x80);
    rotina_05396();
    rotina_05FEC();
    iVar1 = *(int *)(extraout_A0_00 + 0x4c);
    *(undefined4 *)(extraout_A0_00 + 0x4c) = 0;
    *(int *)(extraout_A0_00 + 0x80) = iVar1 + *(int *)(extraout_A0_00 + 0x80);
    rotina_05396();
    return;
  }
  rotina_05FEC();
  rotina_05396();
  return;
}

/* 0x05FEC rotina_05FEC */
void rotina_05FEC(void)

{
  int iVar1;
  int in_A0;
  
  iVar1 = *(int *)(in_A0 + 0x40);
  *(undefined4 *)(in_A0 + 0x40) = 0;
  *(int *)(in_A0 + 0x80) = iVar1 + *(int *)(in_A0 + 0x80);
  iVar1 = *(int *)(in_A0 + 0x44);
  *(undefined4 *)(in_A0 + 0x44) = 0;
  *(int *)(in_A0 + 0x80) = iVar1 + *(int *)(in_A0 + 0x80);
  iVar1 = *(int *)(in_A0 + 0x48);
  *(undefined4 *)(in_A0 + 0x48) = 0;
  *(undefined1 *)(in_A0 + 0x6c) = 0;
  *(undefined1 *)(in_A0 + 0x6e) = 0;
  *(int *)(in_A0 + 0x80) = iVar1 + *(int *)(in_A0 + 0x80);
  *(byte *)(in_A0 + 0x86) = *(byte *)(in_A0 + 0x86) | 1;
  return;
}

/* 0x06020 rotina_06020 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rotina_06020(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined8 uVar4;
  
  if (*(int *)(in_A0 + 0x40) != 0) {
    iVar2 = *(int *)(in_A0 + 0x40) + -100;
    *(int *)(in_A0 + 0x40) = iVar2;
    if ((DAT_fffff609 & 1) == 0) {
      iVar2 = som_poe_na_fila();
      in_A0 = extraout_A0;
    }
    *(int *)(in_A0 + 0x80) = *(int *)(in_A0 + 0x80) + 100;
    *(byte *)(in_A0 + 0x86) = *(byte *)(in_A0 + 0x86) | 1;
    return iVar2;
  }
  if (*(int *)(in_A0 + 0x44) != 0) {
    iVar2 = *(int *)(in_A0 + 0x44) + -100;
    *(int *)(in_A0 + 0x44) = iVar2;
    if ((DAT_fffff609 & 1) == 0) {
      iVar2 = som_poe_na_fila();
      in_A0 = extraout_A0_00;
    }
    *(int *)(in_A0 + 0x80) = *(int *)(in_A0 + 0x80) + 100;
    *(byte *)(in_A0 + 0x86) = *(byte *)(in_A0 + 0x86) | 1;
    return iVar2;
  }
  if (*(int *)(in_A0 + 0x48) != 0) {
    if ((DAT_fffff609 & 1) != 0) {
      return 0;
    }
    if (_DAT_fffffb04 < 3) {
      uVar3 = 100;
    }
    else {
      uVar3 = 200;
    }
    uVar1 = *(uint *)(in_A0 + 0x48);
    if (uVar3 * 2 < uVar1) {
      *(uint *)(in_A0 + 0x48) = uVar1 - uVar3;
      uVar4 = som_poe_na_fila();
      *(int *)(extraout_A0_01 + 0x80) = (int)uVar4 + *(int *)(extraout_A0_01 + 0x80);
      *(char *)(extraout_A0_01 + 0x6c) = *(char *)(extraout_A0_01 + 0x6c) + -1;
      *(byte *)(extraout_A0_01 + 0x86) = *(byte *)(extraout_A0_01 + 0x86) | 1;
      return (int)((ulonglong)uVar4 >> 0x20);
    }
    if (uVar1 != 0) {
      *(uint *)(in_A0 + 0x48) = uVar1 - (uVar3 >> 1);
      uVar4 = som_poe_na_fila();
      *(int *)(extraout_A0_02 + 0x80) = (int)uVar4 + *(int *)(extraout_A0_02 + 0x80);
      *(char *)(extraout_A0_02 + 0x6c) = *(char *)(extraout_A0_02 + 0x6c) + -1;
      *(byte *)(extraout_A0_02 + 0x86) = *(byte *)(extraout_A0_02 + 0x86) | 1;
      return (int)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (iRamffffe048 + iRamffffdf48 != 0) {
    return iRamffffe048 + iRamffffdf48;
  }
  if ((DAT_fffff516 == '\x03') && (*(int *)(in_A0 + 0x4c) != 0)) {
    iVar2 = *(int *)(in_A0 + 0x4c) + -100;
    *(int *)(in_A0 + 0x4c) = iVar2;
    if ((DAT_fffff609 & 1) == 0) {
      iVar2 = som_poe_na_fila();
      in_A0 = extraout_A0_03;
    }
    *(int *)(in_A0 + 0x80) = *(int *)(in_A0 + 0x80) + 100;
    *(byte *)(in_A0 + 0x86) = *(byte *)(in_A0 + 0x86) | 1;
    return iVar2;
  }
  return 0;
}

/* 0x06180 rotina_06180 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_06180(void)

{
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x40) = *(undefined4 *)(&UNK_0000618e + (short)(_DAT_fffffb04 << 2));
  return;
}

/* 0x061AE rotina_061AE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_061AE(void)

{
  byte bVar1;
  int iVar2;
  int in_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x6c);
  if (bVar1 < 5) {
    if (_DAT_fffffb04 < 3) {
      iVar2 = (uint)bVar1 * 0x32;
    }
    else {
      iVar2 = (uint)bVar1 * 100;
    }
  }
  else if (_DAT_fffffb04 < 3) {
    iVar2 = (uint)(ushort)(bVar1 - 4) * 100;
    iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),(short)iVar2 + 200);
  }
  else {
    iVar2 = (uint)(ushort)(bVar1 - 4) * 200;
    iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),(short)iVar2 + 400);
  }
  *(int *)(in_A0 + 0x48) = iVar2;
  return;
}

/* 0x061FC rotina_061FC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_061FC(void)

{
  int in_A0;
  
  *(uint *)(in_A0 + 0x44) =
       CONCAT22((short)((uint)_DAT_fffffb04 * 10 >> 0x10),
                *(undefined2 *)
                 (&UNK_00006212 + (short)(_DAT_ffffff08 + (short)((uint)_DAT_fffffb04 * 10))));
  return;
}

/* 0x06262 rotina_06262 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_06262(void)

{
  uRamffffdf4c = *(undefined4 *)(&UNK_0000629a + (short)(_DAT_fffffb04 << 2));
  uRamffffe04c = uRamffffdf4c;
  if (uRamffffdfcc != uRamffffe0cc) {
    if (uRamffffdfcc < uRamffffe0cc) {
      uRamffffdf4c = 0;
    }
    else {
      uRamffffe04c = 0;
    }
  }
  return;
}

/* 0x062BA rotina_062BA */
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

undefined8 rotina_062BA(void)

{
  undefined2 extraout_D0u;
  undefined4 uVar1;
  undefined4 extraout_D1;
  int extraout_D1_00;
  int iVar2;
  short sVar3;
  short sVar4;
  short *extraout_A1;
  short *psVar5;
  short *psVar6;
  undefined4 uVar7;
  
  sVar3 = 1;
  mapa_da_ram_para_vram();
  uVar1 = CONCAT22(extraout_D0u,0xe3ac);
  uVar7 = extraout_D1;
  rotina_32210(uVar1,extraout_D1,0x20000003,1);
  iVar2 = extraout_D1_00;
  psVar5 = extraout_A1;
  do {
    Ram00c00004 = iVar2;
    sVar4 = 3;
    psVar6 = psVar5;
    do {
      psVar5 = psVar6 + 1;
      Ram00c00000 = *psVar6 + 0x2000;
      sVar4 = sVar4 + -1;
      psVar6 = psVar5;
    } while (sVar4 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return CONCAT44(uVar1,uVar7);
}

/* 0x062E2 rotina_062E2 */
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

undefined8 rotina_062E2(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  int extraout_D1;
  int iVar1;
  short sVar2;
  short sVar3;
  short *extraout_A1;
  short *psVar4;
  short *psVar5;
  
  sVar2 = 1;
  rotina_32210();
  iVar1 = extraout_D1;
  psVar4 = extraout_A1;
  do {
    Ram00c00004 = iVar1;
    sVar3 = 3;
    psVar5 = psVar4;
    do {
      psVar4 = psVar5 + 1;
      Ram00c00000 = *psVar5 + 0x2000;
      sVar3 = sVar3 + -1;
      psVar5 = psVar4;
    } while (sVar3 != -1);
    iVar1 = iVar1 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return CONCAT44(CONCAT22((short)((uint)in_D0 >> 0x10),0xe330),in_D1);
}

/* 0x06314 rotina_06314 */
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

undefined8 rotina_06314(void)

{
  undefined4 in_D0;
  undefined4 uVar1;
  undefined4 in_D1;
  undefined4 uVar2;
  int extraout_D1;
  int iVar3;
  short sVar4;
  short sVar5;
  int in_A0;
  undefined2 *extraout_A1;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  uVar2 = CONCAT22((short)((uint)in_D1 >> 0x10),*(short *)(in_A0 + 0xc) * 5);
  sVar4 = 0;
  uVar1 = CONCAT22((short)((uint)in_D0 >> 0x10),0xe398);
  rotina_32210(uVar1,uVar2,4,0);
  iVar3 = extraout_D1;
  puVar6 = extraout_A1;
  do {
    Ram00c00004 = iVar3;
    sVar5 = 4;
    puVar7 = puVar6;
    do {
      puVar6 = puVar7 + 1;
      Ram00c00000 = *puVar7;
      sVar5 = sVar5 + -1;
      puVar7 = puVar6;
    } while (sVar5 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return CONCAT44(uVar1,uVar2);
}

/* 0x06330 rotina_06330 */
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

undefined8 rotina_06330(void)

{
  undefined2 extraout_D0u;
  undefined4 uVar1;
  undefined2 extraout_D1u;
  undefined4 uVar2;
  int extraout_D1;
  int iVar3;
  short sVar4;
  short sVar5;
  int extraout_A0;
  undefined2 *extraout_A1;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  sVar4 = 0;
  mapa_da_ram_para_vram();
  uVar2 = CONCAT22(extraout_D1u,*(short *)(extraout_A0 + 0x10c) * 5);
  uVar1 = CONCAT22(extraout_D0u,0xe2aa);
  rotina_32210(uVar1,uVar2,4,0);
  iVar3 = extraout_D1;
  puVar6 = extraout_A1;
  do {
    Ram00c00004 = iVar3;
    sVar5 = 4;
    puVar7 = puVar6;
    do {
      puVar6 = puVar7 + 1;
      Ram00c00000 = *puVar7;
      sVar5 = sVar5 + -1;
      puVar7 = puVar6;
    } while (sVar5 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return CONCAT44(uVar1,uVar2);
}

/* 0x063FA rotina_063FA */
void rotina_063FA(void)

{
  rotina_48686();
  rotina_066B4();
  return;
}

/* 0x0644A rotina_0644A */
void rotina_0644A(void)

{
  rotina_48686();
  rotina_48686();
  rotina_066B4();
  rotina_066B4();
  return;
}

/* 0x064D4 rotina_064D4 */
void rotina_064D4(void)

{
  rotina_06504();
  rotina_06504();
  rotina_06504();
  return;
}

/* 0x064F6 rotina_064F6 */
void rotina_064F6(void)

{
  rotina_06504();
  return;
}

/* 0x06504 rotina_06504 */
short rotina_06504(void)

{
  undefined *in_D1;
  short sVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined6 uVar4;
  
  if (&UNK_000f4236 < in_D1) {
    in_D1 = &UNK_000f4236;
  }
  sVar1 = 4;
  puVar2 = (undefined4 *)&UNK_00006560;
  do {
    do {
      bVar3 = (undefined *)*puVar2 <= in_D1;
      in_D1 = in_D1 + -(int)*puVar2;
    } while (bVar3);
    uVar4 = mapa_da_ram_para_vram();
    in_D1 = (undefined *)uVar4;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  return (short)((uint6)uVar4 >> 0x20) + 4;
}

/* 0x066B4 rotina_066B4 */
void rotina_066B4(void)

{
  short sVar1;
  short extraout_D1w;
  short sVar2;
  short extraout_D1w_00;
  short unaff_D2w;
  short unaff_D3w;
  short *psVar3;
  short *extraout_A1;
  
  rotina_066D6();
  psVar3 = (short *)&DAT_00c00000;
  sVar1 = unaff_D2w;
  sVar2 = extraout_D1w;
  do {
    do {
      *psVar3 = sVar2;
      sVar2 = sVar2 + 1;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    rotina_066D6();
    unaff_D3w = unaff_D3w + -1;
    sVar1 = unaff_D2w;
    sVar2 = extraout_D1w_00;
    psVar3 = extraout_A1;
  } while (unaff_D3w != -1);
  return;
}

/* 0x066D6 rotina_066D6 */
uint rotina_066D6(void)

{
  ushort uVar1;
  uint uVar2;
  ushort unaff_D4w;
  
  uVar1 = (ushort)(((uint)unaff_D4w << 2) >> 0x10);
  uVar2 = (CONCAT22(uVar1,unaff_D4w) & 0xffff3fff | 0x4000) << 0x10 | (uint)uVar1;
  Ram00c00004 = uVar2;
  return uVar2;
}

/* 0x066F0 rotina_066F0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_066F0(void)

{
  int iVar1;
  int extraout_A0;
  int extraout_A0_00;
  
  DAT_fffff516 = _DAT_ffffdf00 < 0x58;
  if ((bool)DAT_fffff516) {
    bRamffffdf86 = bRamffffdf86 | 1;
  }
  if (_DAT_ffffe000 < 0x58) {
    DAT_fffff516 = DAT_fffff516 | 2;
    bRamffffe086 = bRamffffe086 | 1;
  }
  if (DAT_fffff516 == 3) {
    rotina_06262();
    rotina_06180();
    rotina_061FC();
    rotina_061AE();
    rotina_06180();
    rotina_061FC();
    rotina_061AE();
  }
  else {
    rotina_06180();
    rotina_061FC();
    rotina_061AE();
  }
  if (DAT_fffff516 == 3) {
    rotina_05FEC();
    iVar1 = *(int *)(extraout_A0 + 0x4c);
    *(undefined4 *)(extraout_A0 + 0x4c) = 0;
    *(int *)(extraout_A0 + 0x80) = iVar1 + *(int *)(extraout_A0 + 0x80);
    rotina_05396();
    rotina_05FEC();
    iVar1 = *(int *)(extraout_A0_00 + 0x4c);
    *(undefined4 *)(extraout_A0_00 + 0x4c) = 0;
    *(int *)(extraout_A0_00 + 0x80) = iVar1 + *(int *)(extraout_A0_00 + 0x80);
    rotina_05396();
    return;
  }
  rotina_05FEC();
  rotina_05396();
  return;
}

/* 0x0677C rotina_0677C */
void rotina_0677C(void)

{
  undefined4 extraout_A0;
  undefined2 *unaff_A2;
  undefined1 uVar1;
  bool bVar2;
  
  Ram00c00004 = 0x70000000;
  nemesis_para_vram();
  Ram00c00004 = 0x75000000;
  nemesis_para_vram();
  Ram00c00004 = 0x42800001;
  uVar1 = 0;
  nemesis_para_vram();
  aloca_efeito();
  if ((bool)uVar1) {
    return;
  }
  *unaff_A2 = 6;
  unaff_A2[7] = 4;
  unaff_A2[6] = 0x132;
  *(undefined1 *)((int)unaff_A2 + 0x1f) = 0;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x18;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7b;
  *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) & 0x7f;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  unaff_A2[5] = 0x8180;
  unaff_A2[8] = 0xffff;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x22] = 0x100;
  unaff_A2[0x20] = 0x90;
  unaff_A2[0x1e] = 0xff28;
  bVar2 = false;
  aloca_efeito();
  if (bVar2) {
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x36) = extraout_A0;
  *unaff_A2 = 4;
  unaff_A2[7] = 2;
  unaff_A2[6] = 0x132;
  *(undefined1 *)((int)unaff_A2 + 0x1f) = 0;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x18;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7b;
  *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) & 0x7f;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  unaff_A2[5] = 0x8180;
  unaff_A2[8] = 0xffff;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x22] = 0x100;
  unaff_A2[0x20] = 0xa0;
  unaff_A2[0x1e] = 0xff28;
  return;
}

/* 0x0687C rotina_0687C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0687C(void)

{
  ushort uVar1;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar2;
  
  DAT_fffff528 = 0;
  aloca_efeito();
  if ((bool)in_CF) {
    return;
  }
  *unaff_A2 = 4;
  unaff_A2[7] = 2;
  unaff_A2[6] = 0x134;
  *(undefined1 *)((int)unaff_A2 + 0x1f) = 0;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x18;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7b;
  *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) & 0x7f;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  unaff_A2[5] = 0x81a8;
  unaff_A2[8] = 0xffff;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x22] = 0x100;
  unaff_A2[0x20] = 0xa0;
  unaff_A2[0x1e] = 0xff58;
  bVar2 = false;
  aloca_efeito();
  if (bVar2) {
    return;
  }
  *unaff_A2 = 4;
  uVar1 = _DAT_fffffb0a * 2;
  if (0x10 < uVar1) {
    uVar1 = 0x10;
  }
  unaff_A2[7] = uVar1 + 8;
  unaff_A2[6] = 0x134;
  *(undefined1 *)((int)unaff_A2 + 0x1f) = 0;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x18;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7b;
  *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) & 0x7f;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  unaff_A2[5] = 0x8180;
  unaff_A2[8] = 0xffff;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x22] = 0x100;
  unaff_A2[0x20] = 0x98;
  unaff_A2[0x1e] = 0xff58;
  rotina_0694E();
  return;
}

/* 0x0694E rotina_0694E */
void rotina_0694E(void)

{
  char cVar1;
  undefined *puVar2;
  undefined *extraout_A0;
  undefined *extraout_A0_00;
  
  cVar1 = cRamffffdfe7;
  puVar2 = &DAT_ffffdf00;
  if (cRamffffdfe7 != '\0') {
    rotina_06994();
    puVar2 = extraout_A0;
    if (cVar1 != '\x01') {
      rotina_06994();
      puVar2 = extraout_A0_00;
    }
  }
  cVar1 = puVar2[0x1e7];
  if (cVar1 != '\0') {
    rotina_06994();
    if (cVar1 != '\x01') {
      rotina_06994();
    }
  }
  return;
}

/* 0x06994 rotina_06994 */
void rotina_06994(void)

{
  mapa_da_ram_para_vram();
  return;
}

/* 0x069C4 rotina_069C4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_069C4(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined *extraout_A1;
  undefined2 *unaff_A2;
  undefined1 uVar4;
  bool bVar5;
  
  while (DAT_fffff528 != '\0') {
    uRamffffdfb0 = _DAT_fffff704;
    laco_do_jogador();
    uRamffffe0b0 = _DAT_fffff708;
    laco_do_jogador();
    atualiza_animacoes();
    desenha_objetos();
    espera_vblank();
  }
  iVar3 = -0x1600;
  sVar2 = 0xf;
  do {
    uVar4 = *(ushort *)(iVar3 + 0xc) < 0x132;
    if (*(ushort *)(iVar3 + 0xc) == 0x132) {
      *(byte *)(iVar3 + 0x1e) = *(byte *)(iVar3 + 0x1e) | 2;
    }
    iVar3 = iVar3 + 0x80;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  rotina_0694E();
  cVar1 = aloca_efeito();
  if (!(bool)uVar4) {
    if (cVar1 == '\0') {
      unaff_A2[7] = 0;
    }
    else {
      unaff_A2[7] = 4;
    }
    *unaff_A2 = 2;
    unaff_A2[6] = 0x134;
    *(undefined1 *)((int)unaff_A2 + 0x1f) = 0;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x18;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7b;
    *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) & 0x7f;
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
    unaff_A2[5] = 0x81a8;
    unaff_A2[8] = 0xffff;
    unaff_A2[0x1c] = 0;
    unaff_A2[0x22] = 0x100;
    unaff_A2[0x20] = 0xa0;
    unaff_A2[0x1e] = 0xff58;
    bVar5 = false;
    if (cVar1 == '\0') {
      aloca_efeito();
      if (bVar5) {
        return;
      }
      if (extraout_A1 == &DAT_ffffdf00) {
        unaff_A2[7] = 8;
      }
      else {
        unaff_A2[7] = 10;
      }
      *unaff_A2 = 2;
      unaff_A2[6] = 0x134;
      *(undefined1 *)((int)unaff_A2 + 0x1f) = 0;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x18;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7b;
      *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) & 0x7f;
      *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
      unaff_A2[5] = 0x8180;
      unaff_A2[8] = 0xffff;
      unaff_A2[0x1c] = 0;
      unaff_A2[0x22] = 0x100;
      unaff_A2[0x20] = 0x98;
      unaff_A2[0x1e] = 0xff58;
    }
    DAT_fffff517 = '\0';
    do {
      rotina_0368C();
      rotina_0361E();
      uRamffffdfb0 = _DAT_fffff704;
      laco_do_jogador();
      uRamffffe0b0 = _DAT_fffff708;
      laco_do_jogador();
      rotina_0DB46();
      laco_da_cena();
      atualiza_animacoes();
      desenha_objetos();
      rotina_04A4C();
      espera_vblank();
    } while (DAT_fffff517 == '\0');
    return;
  }
  return;
}

/* 0x07D66 rotina_07D66 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_07D66(void)

{
  _DAT_fffffb0a = 0;
  uRamffffdfe7 = 0;
  uRamffffdfe9 = 0;
  uRamffffdf80 = 0;
  uRamffffdfea = 0;
  uRamffffe0e7 = 0;
  uRamffffe0e9 = 0;
  uRamffffe080 = 0;
  uRamffffe0ea = 0;
  return;
}

/* 0x07D94 rotina_07D94 */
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

undefined8 rotina_07D94(void)

{
  undefined2 extraout_D0u;
  undefined4 uVar1;
  uint uVar2;
  int extraout_D1;
  int iVar3;
  short sVar4;
  short sVar5;
  int extraout_A0;
  undefined2 *extraout_A1;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  sVar4 = 0;
  mapa_da_ram_para_vram();
  uVar2 = (uint)(ushort)((*(byte *)(extraout_A0 + 0x11f) - 1) * 10);
  uVar1 = CONCAT22(extraout_D0u,0xe542);
  rotina_32210(uVar1,uVar2,4,0);
  iVar3 = extraout_D1;
  puVar6 = extraout_A1;
  do {
    Ram00c00004 = iVar3;
    sVar5 = 4;
    puVar7 = puVar6;
    do {
      puVar6 = puVar7 + 1;
      Ram00c00000 = *puVar7;
      sVar5 = sVar5 + -1;
      puVar7 = puVar6;
    } while (sVar5 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return CONCAT44(uVar1,uVar2);
}

/* 0x07E50 rotina_07E50 */
void rotina_07E50(void)

{
  rotina_48686();
  rotina_48686();
  rotina_080DA();
  rotina_080DA();
  return;
}

/* 0x07EB6 rotina_07EB6 */
void rotina_07EB6(void)

{
  rotina_08142();
  rotina_08142();
  rotina_08142();
  mapa_da_ram_para_vram();
  mapa_da_ram_para_vram();
  mapa_da_ram_para_vram();
  mapa_da_ram_para_vram();
  mapa_da_ram_para_vram();
  mapa_da_ram_para_vram();
  return;
}

/* 0x07FBC rotina_07FBC */
void rotina_07FBC(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined *puVar5;
  undefined *extraout_A0;
  undefined *extraout_A0_00;
  undefined *puVar6;
  
  bVar4 = bRamffffdfe7;
  puVar5 = &DAT_ffffdf00;
  if (bRamffffdfe7 != 0) {
    mapa_da_ram_para_vram();
    puVar5 = extraout_A0;
  }
  bVar1 = puVar5[0x1f];
  puVar6 = puVar5 + 0x100;
  bVar2 = puVar5[0x1e7];
  if (bVar2 != 0) {
    mapa_da_ram_para_vram();
    puVar6 = extraout_A0_00;
  }
  bVar3 = puVar6[0x1f];
  if (bVar2 < bVar4) {
    rotina_08142();
    rotina_08142();
    *(char *)((short)(ushort)bVar1 + -0x4e3) = *(char *)((short)(ushort)bVar1 + -0x4e3) + '\x01';
  }
  else {
    rotina_08142();
    rotina_08142();
    *(char *)((short)(ushort)bVar3 + -0x4de) = *(char *)((short)(ushort)bVar3 + -0x4de) + '\x01';
  }
  return;
}

/* 0x08074 rotina_08074 */
void rotina_08074(void)

{
  short sVar1;
  
  if (DAT_00ff88ef == '\0') {
    sVar1 = 3;
  }
  else {
    sVar1 = 4;
  }
  do {
    rotina_081E6();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  rotina_08224();
  if (DAT_00ff88ef == '\0') {
    sVar1 = 3;
  }
  else {
    sVar1 = 4;
  }
  do {
    rotina_081E6();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  rotina_08224();
  return;
}

/* 0x080DA rotina_080DA */
void rotina_080DA(void)

{
  short sVar1;
  short extraout_D1w;
  short sVar2;
  short extraout_D1w_00;
  short unaff_D2w;
  short unaff_D3w;
  short *psVar3;
  short *extraout_A1;
  
  rotina_080FC();
  psVar3 = (short *)&DAT_00c00000;
  sVar1 = unaff_D2w;
  sVar2 = extraout_D1w;
  do {
    do {
      *psVar3 = sVar2;
      sVar2 = sVar2 + 1;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    rotina_080FC();
    unaff_D3w = unaff_D3w + -1;
    sVar1 = unaff_D2w;
    sVar2 = extraout_D1w_00;
    psVar3 = extraout_A1;
  } while (unaff_D3w != -1);
  return;
}

/* 0x080FC rotina_080FC */
uint rotina_080FC(void)

{
  ushort uVar1;
  uint uVar2;
  ushort unaff_D4w;
  
  uVar1 = (ushort)(((uint)unaff_D4w << 2) >> 0x10);
  uVar2 = (CONCAT22(uVar1,unaff_D4w) & 0xffff3fff | 0x4000) << 0x10 | (uint)uVar1;
  Ram00c00004 = uVar2;
  return uVar2;
}

/* 0x08116 rotina_08116 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_08116(void)

{
  undefined8 uVar1;
  
  Ram00c00004 = 0x62000001;
  uVar1 = nemesis_para_vram();
  Ram00c00004 = 0x67000001;
  rotina_02512();
  rotina_0246E();
  return uVar1;
}

/* 0x08142 rotina_08142 */
void rotina_08142(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort *extraout_A1;
  short *extraout_A1_00;
  short *psVar3;
  ushort *puVar4;
  
  rotina_32210();
  uVar1 = *extraout_A1;
  puVar4 = extraout_A1;
  while( true ) {
    puVar4 = puVar4 + 1;
    if ((short)*puVar4 < 0) break;
    uVar2 = uVar1 | *puVar4 * 4 + 0x310;
    Ram00c00000 = uVar2;
    Ram00c00000 = uVar2 + 2;
  }
  rotina_32210();
  psVar3 = extraout_A1_00;
  while( true ) {
    if (*psVar3 < 0) break;
    uVar2 = uVar1 | *psVar3 * 4 + 0x311U;
    Ram00c00000 = uVar2;
    Ram00c00000 = uVar2 + 2;
    psVar3 = psVar3 + 1;
  }
  return;
}

/* 0x08192 rotina_08192 */
undefined8 rotina_08192(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  short extraout_D1w;
  short extraout_D1w_00;
  
  rotina_081CC();
  Ram00c00000 = extraout_D1w * 4 + -0x7cf0;
  Ram00c00000 = extraout_D1w * 4 + -0x7cee;
  rotina_081CC();
  Ram00c00000 = extraout_D1w_00 * 4 + -0x7cef;
  Ram00c00000 = extraout_D1w_00 * 4 + -0x7ced;
  return CONCAT44(in_D0,in_D1);
}

/* 0x081CC rotina_081CC */
void rotina_081CC(void)

{
  ushort in_D0w;
  ushort uVar1;
  
  uVar1 = (ushort)(((uint)in_D0w << 2) >> 0x10);
  Ram00c00004 = (CONCAT22(uVar1,in_D0w) & 0xffff3fff | 0x4000) << 0x10 | (uint)uVar1;
  return;
}

/* 0x081E6 rotina_081E6 */
void rotina_081E6(void)

{
  uint uVar1;
  uint extraout_D1;
  uint uVar2;
  short sVar3;
  short sVar4;
  uint *puVar5;
  bool bVar6;
  
  rotina_080FC();
  uVar2 = extraout_D1;
  if (99 < extraout_D1) {
    uVar2 = 99;
  }
  sVar4 = 1;
  puVar5 = (uint *)&UNK_0000821c;
  do {
    sVar3 = 0;
    uVar1 = *puVar5;
    while (bVar6 = uVar1 <= uVar2, uVar2 = uVar2 - uVar1, bVar6) {
      sVar3 = sVar3 + 1;
    }
    uVar2 = uVar1 + uVar2;
    Ram00c00000 = sVar3 + -0x7940;
    sVar4 = sVar4 + -1;
    puVar5 = puVar5 + 1;
  } while (sVar4 != -1);
  return;
}

/* 0x08224 rotina_08224 */
short rotina_08224(void)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  uint unaff_D7;
  uint *puVar4;
  bool bVar5;
  
  if (99 < unaff_D7) {
    unaff_D7 = 99;
  }
  sVar3 = 1;
  puVar4 = (uint *)&UNK_00008260;
  do {
    uVar1 = *puVar4;
    do {
      bVar5 = uVar1 <= unaff_D7;
      unaff_D7 = unaff_D7 - uVar1;
    } while (bVar5);
    unaff_D7 = uVar1 + unaff_D7;
    sVar2 = rotina_08192();
    sVar3 = sVar3 + -1;
    puVar4 = puVar4 + 1;
  } while (sVar3 != -1);
  return sVar2 + 4;
}

/* 0x08268 rotina_08268 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort rotina_08268(void)

{
  _DAT_fffffb0e = _DAT_fffffb0e * 5 + 0x3711;
  return _DAT_fffffb0e >> 8;
}

/* 0x0827E rotina_0827E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort rotina_0827E(void)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  short sVar7;
  int iVar6;
  ushort *in_A0;
  short *extraout_A0;
  short *extraout_A0_00;
  short *extraout_A0_01;
  short *psVar8;
  undefined *extraout_A0_02;
  byte *pbVar9;
  ushort *puVar10;
  undefined2 *unaff_A2;
  undefined2 *puVar11;
  undefined2 *puVar12;
  short sStackY_6;
  ushort *puVar13;
  
  in_A0[0x66] = 0;
  uVar3 = in_A0[6];
  if ((short)in_A0[6] < 0) {
LAB_00008288:
    in_A0[6] = 4;
    *in_A0 = 0x5c;
    return uVar3;
  }
  if (*in_A0 < 0x5a) {
    if ((in_A0[6] == 4) && (_DAT_fffffb02 == 0)) {
      DAT_ffffff1e = 1;
    }
  }
  else {
    if (*in_A0 != 0x5a) {
      if ((*in_A0 == 0x60) || (*in_A0 == 100)) {
LAB_000082ec:
        *in_A0 = 0x60;
        in_A0[0x50] = 0;
        if (in_A0[0x50] != 0) {
          *in_A0 = 0x5e;
          *(undefined1 *)(in_A0 + 0x34) = 0;
          in_A0[0x7a] = 0x708;
          rotina_0FB8A();
          iVar5 = 0x408a0003;
          iVar6 = 0x40b40003;
          if (DAT_00ff8819 == '\0') {
            iVar5 = 0x608a0003;
            iVar6 = 0x60b40003;
          }
          if (extraout_A0_02 != &DAT_ffffdf00) {
            iVar5 = iVar6;
          }
          desenha_mapa_direto(iVar5);
          uVar3 = rotina_01F1A();
          iVar5 = iVar5 + 0x1000000;
          sVar7 = 0;
          puVar11 = (undefined2 *)&UNK_0000fb70;
          do {
            Ram00c00004 = iVar5;
            sVar4 = 8;
            puVar12 = puVar11;
            do {
              puVar11 = puVar12 + 1;
              Ram00c00000 = *puVar12;
              sVar4 = sVar4 + -1;
              puVar12 = puVar11;
            } while (sVar4 != -1);
            iVar5 = iVar5 + 0x800000;
            sVar7 = sVar7 + -1;
          } while (sVar7 != -1);
          return uVar3;
        }
        in_A0[0x50] = 0xffff;
        *in_A0 = 0x60;
        iVar5 = 0x40000003;
        iVar6 = 0x402c0003;
        if (DAT_00ff8819 == '\0') {
          iVar5 = 0x60000003;
          iVar6 = 0x602c0003;
        }
        if (in_A0 != (ushort *)&DAT_ffffdf00) {
          iVar5 = iVar6;
        }
        sVar7 = 4;
        do {
          Ram00c00004 = iVar5;
          sVar4 = 0x11;
          do {
            Ram00c00000 = 0;
            sVar4 = sVar4 + -1;
          } while (sVar4 != -1);
          iVar5 = iVar5 + 0x800000;
          sVar7 = sVar7 + -1;
        } while (sVar7 != -1);
        return uVar3;
      }
      if (*in_A0 == 0x5c) goto LAB_00008288;
      if ((*in_A0 != 0x5e) && (in_A0[0x50] == 0)) goto LAB_000082ec;
      in_A0[0x50] = in_A0[0x50] - 1;
    }
    in_A0[0x40] = 0;
    in_A0[0x41] = 0;
    *(undefined1 *)(in_A0 + 0x78) = 0;
    in_A0[0x75] = 0;
    in_A0[0x76] = 0;
    in_A0[0x4a] = 0;
    in_A0[0x45] = _DAT_ffffff0a;
    in_A0[0x45] = in_A0[0x45] - 1;
    *(byte *)(in_A0 + 0x36) = *(byte *)(in_A0 + 0x36) | 0x80;
  }
  *(char *)(in_A0 + 0x36) = *(char *)(in_A0 + 0x36) + '\x04';
  if (_DAT_fffffb04 < 6) {
    if (_DAT_fffffb02 == 0) {
      if (_DAT_fffffb04 == 5) {
        if (DAT_00ff8815 == '\0') {
          pbVar9 = &DAT_fffffb10;
          if (in_A0 != (ushort *)&DAT_ffffdf00) {
            pbVar9 = &DAT_fffffb11;
          }
          bVar2 = *pbVar9;
          *pbVar9 = bVar2 | 1;
          if ((bVar2 & 1) == 0) goto LAB_0000834e;
        }
      }
      else {
LAB_0000834e:
        *(byte *)(in_A0 + 0x36) = *(byte *)(in_A0 + 0x36) | 0x80;
      }
    }
  }
  else if (_DAT_fffffb02 == 1) goto LAB_0000834e;
  puVar10 = (ushort *)
            (&UNK_0000855a +
            (int)*(short *)(&UNK_0000855a +
                           (int)(short)(_DAT_fffffb02 * 2) +
                           (int)*(short *)(&UNK_0000855a + (short)(_DAT_fffffb04 * 2))) +
            (int)*(short *)(&UNK_0000855a + (short)(_DAT_fffffb04 * 2)));
  if ((_DAT_fffffb02 == 0x30004) && ((DAT_fffffb08 == '\x01' || (DAT_fffffb08 == '\x04')))) {
    puVar10 = (ushort *)&UNK_0000862c;
  }
  else if (_DAT_fffffb02 == 5) {
    puVar10 = (ushort *)(&UNK_00008636 + (short)((ushort)DAT_00ff88e3 * 10));
  }
  in_A0[0x20] = *puVar10;
  in_A0[0x22] = puVar10[1];
  if (in_A0 != (ushort *)&DAT_ffffdf00) {
    if (_DAT_fffffb02 == 0x30007) {
      in_A0[0x22] = in_A0[0x22] - 8;
    }
    else {
      in_A0[0x22] = in_A0[0x22] - 0x10;
    }
  }
  in_A0[0x2e] = 0xf0;
  *in_A0 = 0x48;
  *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
  *(undefined4 *)(in_A0 + 0x26) = *(undefined4 *)(&UNK_000083fe + (short)(in_A0[6] * 2));
  in_A0[0x1e] = 0x40;
  in_A0[0x34] = 0;
  uVar3 = puVar10[2];
  puVar13 = puVar10 + 4;
  uVar1 = puVar10[3];
  in_A0[7] = uVar1 + uVar3;
  uVar3 = (ushort)(uVar1 + uVar3) >> 1;
  if (uVar3 == 0x2f) {
    DAT_fffff508 = 1;
    DAT_00ff8815 = '\x01';
    bVar2 = DAT_fffff513 & 1;
    DAT_fffff513 = DAT_fffff513 | 1;
    if (bVar2 != 0) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      goto LAB_00008476;
    }
  }
  else {
LAB_00008476:
    if (uVar3 == 0x11) {
      in_A0[0x1e] = 0xff00;
      in_A0[0x1f] = 0;
      *in_A0 = 0x58;
      if (((_DAT_fffffb02 == 0x10002) && (in_A0 == (ushort *)&DAT_ffffe000)) &&
         (cRamffffe0df != '\0')) {
        cRamffffe0df = '\0';
        uRamffffe040 = _DAT_ffffdf40;
        uRamffffe044 = _DAT_ffffdf44 - 0x100000;
        if (uRamffffe044 < 0xa80000) {
          uRamffffe044 = 0xa80000;
        }
      }
    }
  }
  if ((-1 < (short)in_A0[0x20]) && (_DAT_fffffb04 == 2)) {
    if (_DAT_fffffb02 == 0) {
      in_A0[0x22] = 0xb8;
      if (in_A0[0x20] < 0x640) goto LAB_00008528;
      uVar3 = 0x6c0;
    }
    else {
      if ((_DAT_fffffb02 != 2) || ((_DAT_00ff8854 == 0x70 && ((short)in_A0[0x1e] < 0x21))))
      goto LAB_00008528;
      uVar3 = (in_A0[0x22] - 0xa0) * -2 + 0x128;
    }
    in_A0[0x20] = uVar3;
  }
LAB_00008528:
  sStackY_6 = 0x4ce;
  if (in_A0 == (ushort *)&DAT_ffffdf00) {
    rotina_04F90();
    psVar8 = extraout_A0_00;
  }
  else {
    sStackY_6 = 0x519;
    rotina_04FC6();
    psVar8 = extraout_A0;
  }
  psVar8[5] = *puVar13 + sStackY_6;
  psVar8[0x18] = *(short *)(&UNK_00008690 + psVar8[6]);
  *(undefined1 *)(psVar8 + 0xf) = 0;
  psVar8[0x1c] = 0;
  psVar8[0x1d] = 0;
  psVar8[0x28] = 0;
  psVar8[0x29] = 0;
  psVar8[0x2a] = 0;
  psVar8[0x2b] = 0;
  *(undefined1 *)(psVar8 + 0x2c) = 0;
  *(undefined1 *)((int)psVar8 + 0x59) = 0;
  *(undefined1 *)(psVar8 + 0x2d) = 0;
  *(undefined1 *)((int)psVar8 + 0x5b) = 0;
  psVar8[0x2f] = 0;
  psVar8[0x30] = 0;
  *(undefined1 *)((int)psVar8 + 0x6f) = 0;
  *(undefined1 *)(psVar8 + 0x4c) = 0;
  *(undefined1 *)(psVar8 + 0x4d) = 0;
  *(undefined1 *)((int)psVar8 + 0x9b) = 0;
  *(undefined1 *)((int)psVar8 + 0x89) = 0;
  *(undefined1 *)((int)psVar8 + 0xaf) = 0;
  *(undefined1 *)(psVar8 + 0x5a) = 0;
  *(undefined1 *)((int)psVar8 + 0xb5) = 0;
  *(undefined1 *)(psVar8 + 0x60) = 0;
  *(undefined1 *)((int)psVar8 + 0xc1) = 0;
  psVar8[0x61] = 0;
  *(undefined1 *)((int)psVar8 + 0xcb) = 0;
  *(undefined1 *)(psVar8 + 0x65) = 0;
  psVar8[0x7d] = 0;
  psVar8[0x7e] = 0;
  psVar8[0x7f] = 0;
  psVar8[100] = 0;
  *(undefined1 *)((int)psVar8 + 0xf7) = 0;
  psVar8[0x7c] = 0;
  *(undefined1 *)(psVar8 + 0x73) = 0;
  *(undefined1 *)(psVar8 + 0x74) = 0;
  *(undefined1 *)((int)psVar8 + 0xe1) = 0;
  *(undefined1 *)((int)psVar8 + 0xdf) = 0;
  *(undefined1 *)((int)psVar8 + 0xf1) = 0;
  *(undefined1 *)(psVar8 + 0x79) = 0;
  *(undefined1 *)((int)psVar8 + 0xf3) = 0;
  psVar8[0x7a] = 0;
  *(undefined1 *)(psVar8 + 0x7b) = 0;
  if (*psVar8 == 0x58) {
    *(byte *)((int)psVar8 + 0x5b) = *(byte *)((int)psVar8 + 0x5b) | 0x20;
  }
  if (*psVar8 != 0x48) {
    psVar8[0x2e] = 0;
  }
  uVar3 = (ushort)psVar8[6] >> 1;
  *(undefined *)((int)psVar8 + 0x1f) = (&UNK_00008758)[(short)uVar3];
  *(byte *)(psVar8 + 0x2d) = *(byte *)(psVar8 + 0x2d) | 8;
  psVar8[0x53] = -1;
  psVar8[8] = -1;
  *(undefined1 *)(psVar8 + 0xf) = 0x9c;
  *(byte *)(psVar8 + 0x43) = *(byte *)(psVar8 + 0x43) | 1;
  bVar2 = *(byte *)(psVar8 + 0x36);
  *(byte *)(psVar8 + 0x36) = bVar2 & 0x7f;
  if ((bVar2 & 0x80) != 0) {
    *(undefined1 *)(psVar8 + 0x36) = 0x34;
    *(undefined1 *)((int)psVar8 + 0x6d) = *(undefined1 *)(psVar8 + 0x36);
  }
  *(byte *)(psVar8 + 0xf) = *(byte *)(psVar8 + 0xf) & 0xbf;
  if (DAT_00ff8820 != '\0') {
    if (psVar8[6] == 8) {
      *(undefined1 *)(psVar8 + 0x44) = 0;
      *(byte *)(psVar8 + 0xf) = *(byte *)(psVar8 + 0xf) | 0x40;
      *(undefined1 *)((int)psVar8 + 0x87) = 0;
      if (psVar8 != (short *)&DAT_ffffdf00) {
        *(undefined1 *)((int)psVar8 + 0x87) = 2;
      }
    }
    psVar8[0x2e] = 0x78;
    *psVar8 = 0x14;
    psVar8[0x1e] = 0;
    psVar8[0x1f] = 0;
    psVar8[0x1c] = -0x80;
    if ((2 < psVar8[6]) && (psVar8[6] != 0xc)) {
      uVar3 = rotina_08902();
      *(undefined2 **)(extraout_A0_01 + 0x62) = unaff_A2;
      unaff_A2[6] = 0x68;
      *unaff_A2 = 2;
      *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
      *(undefined4 *)(unaff_A2 + 0x1e) = 0;
      *(undefined4 *)(unaff_A2 + 0x1c) = 0;
      unaff_A2[5] = 0x180;
      if (_DAT_fffffb04 == 7) {
        unaff_A2[5] = 0x3ec;
      }
      unaff_A2[8] = 0xffff;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xbf;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
      unaff_A2[7] = 0;
      unaff_A2[0x18] = 6;
      psVar8 = extraout_A0_01;
    }
  }
  puVar11 = (undefined2 *)&DAT_fffff616;
  if (psVar8 != (short *)&DAT_ffffdf00) {
    puVar11 = (undefined2 *)&DAT_fffff618;
  }
  *puVar11 = 0;
  return uVar3;
}

/* 0x0841A rotina_0841A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0841A(void)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  undefined2 *in_A0;
  short *extraout_A0;
  short *extraout_A0_00;
  short *extraout_A0_01;
  short *psVar5;
  undefined2 *unaff_A2;
  undefined2 *puVar6;
  short sStack_6;
  
  *(byte *)(in_A0 + 0x36) = *(byte *)(in_A0 + 0x36) | 0x80;
  iVar2 = (int)*(short *)(&UNK_0000855a +
                         (int)(short)(_DAT_fffffb02 * 2) +
                         (int)*(short *)(&UNK_0000855a + (short)(_DAT_fffffb04 * 2))) +
          (int)*(short *)(&UNK_0000855a + (short)(_DAT_fffffb04 * 2));
  *in_A0 = 0x58;
  uVar3 = *(short *)(&UNK_0000855a + iVar2 + 6) + 0x22;
  in_A0[7] = uVar3;
  uVar3 = uVar3 >> 1;
  if (uVar3 == 0x2f) {
    DAT_fffff508 = 1;
    DAT_00ff8815 = 1;
    bVar1 = DAT_fffff513 & 1;
    DAT_fffff513 = DAT_fffff513 | 1;
    if (bVar1 != 0) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      goto LAB_00008476;
    }
  }
  else {
LAB_00008476:
    if (uVar3 == 0x11) {
      *(undefined4 *)(in_A0 + 0x1e) = 0xff000000;
      *in_A0 = 0x58;
      if (((_DAT_fffffb02 == 0x10002) && (in_A0 == (undefined2 *)&DAT_ffffe000)) &&
         (cRamffffe0df != '\0')) {
        cRamffffe0df = '\0';
        uRamffffe040 = _DAT_ffffdf40;
        uRamffffe044 = _DAT_ffffdf44 - 0x100000;
        if (uRamffffe044 < 0xa80000) {
          uRamffffe044 = 0xa80000;
        }
      }
    }
  }
  if ((-1 < (short)in_A0[0x20]) && (_DAT_fffffb04 == 2)) {
    if (_DAT_fffffb02 == 0) {
      in_A0[0x22] = 0xb8;
      if ((ushort)in_A0[0x20] < 0x640) goto LAB_00008528;
      sVar4 = 0x6c0;
    }
    else {
      if ((_DAT_fffffb02 != 2) || ((_DAT_00ff8854 == 0x70 && ((short)in_A0[0x1e] < 0x21))))
      goto LAB_00008528;
      sVar4 = (in_A0[0x22] + -0xa0) * -2 + 0x128;
    }
    in_A0[0x20] = sVar4;
  }
LAB_00008528:
  sStack_6 = 0x4ce;
  if (in_A0 == (undefined2 *)&DAT_ffffdf00) {
    rotina_04F90();
    psVar5 = extraout_A0_00;
  }
  else {
    sStack_6 = 0x519;
    rotina_04FC6();
    psVar5 = extraout_A0;
  }
  psVar5[5] = *(short *)(&UNK_0000855a + iVar2 + 8) + sStack_6;
  psVar5[0x18] = *(short *)(&UNK_00008690 + psVar5[6]);
  *(undefined1 *)(psVar5 + 0xf) = 0;
  psVar5[0x1c] = 0;
  psVar5[0x1d] = 0;
  psVar5[0x28] = 0;
  psVar5[0x29] = 0;
  psVar5[0x2a] = 0;
  psVar5[0x2b] = 0;
  *(undefined1 *)(psVar5 + 0x2c) = 0;
  *(undefined1 *)((int)psVar5 + 0x59) = 0;
  *(undefined1 *)(psVar5 + 0x2d) = 0;
  *(undefined1 *)((int)psVar5 + 0x5b) = 0;
  psVar5[0x2f] = 0;
  psVar5[0x30] = 0;
  *(undefined1 *)((int)psVar5 + 0x6f) = 0;
  *(undefined1 *)(psVar5 + 0x4c) = 0;
  *(undefined1 *)(psVar5 + 0x4d) = 0;
  *(undefined1 *)((int)psVar5 + 0x9b) = 0;
  *(undefined1 *)((int)psVar5 + 0x89) = 0;
  *(undefined1 *)((int)psVar5 + 0xaf) = 0;
  *(undefined1 *)(psVar5 + 0x5a) = 0;
  *(undefined1 *)((int)psVar5 + 0xb5) = 0;
  *(undefined1 *)(psVar5 + 0x60) = 0;
  *(undefined1 *)((int)psVar5 + 0xc1) = 0;
  psVar5[0x61] = 0;
  *(undefined1 *)((int)psVar5 + 0xcb) = 0;
  *(undefined1 *)(psVar5 + 0x65) = 0;
  psVar5[0x7d] = 0;
  psVar5[0x7e] = 0;
  psVar5[0x7f] = 0;
  psVar5[100] = 0;
  *(undefined1 *)((int)psVar5 + 0xf7) = 0;
  psVar5[0x7c] = 0;
  *(undefined1 *)(psVar5 + 0x73) = 0;
  *(undefined1 *)(psVar5 + 0x74) = 0;
  *(undefined1 *)((int)psVar5 + 0xe1) = 0;
  *(undefined1 *)((int)psVar5 + 0xdf) = 0;
  *(undefined1 *)((int)psVar5 + 0xf1) = 0;
  *(undefined1 *)(psVar5 + 0x79) = 0;
  *(undefined1 *)((int)psVar5 + 0xf3) = 0;
  psVar5[0x7a] = 0;
  *(undefined1 *)(psVar5 + 0x7b) = 0;
  if (*psVar5 == 0x58) {
    *(byte *)((int)psVar5 + 0x5b) = *(byte *)((int)psVar5 + 0x5b) | 0x20;
  }
  if (*psVar5 != 0x48) {
    psVar5[0x2e] = 0;
  }
  *(undefined *)((int)psVar5 + 0x1f) = (&UNK_00008758)[(short)((ushort)psVar5[6] >> 1)];
  *(byte *)(psVar5 + 0x2d) = *(byte *)(psVar5 + 0x2d) | 8;
  psVar5[0x53] = -1;
  psVar5[8] = -1;
  *(undefined1 *)(psVar5 + 0xf) = 0x9c;
  *(byte *)(psVar5 + 0x43) = *(byte *)(psVar5 + 0x43) | 1;
  bVar1 = *(byte *)(psVar5 + 0x36);
  *(byte *)(psVar5 + 0x36) = bVar1 & 0x7f;
  if ((bVar1 & 0x80) != 0) {
    *(undefined1 *)(psVar5 + 0x36) = 0x34;
    *(undefined1 *)((int)psVar5 + 0x6d) = *(undefined1 *)(psVar5 + 0x36);
  }
  *(byte *)(psVar5 + 0xf) = *(byte *)(psVar5 + 0xf) & 0xbf;
  if (DAT_00ff8820 != '\0') {
    if (psVar5[6] == 8) {
      *(undefined1 *)(psVar5 + 0x44) = 0;
      *(byte *)(psVar5 + 0xf) = *(byte *)(psVar5 + 0xf) | 0x40;
      *(undefined1 *)((int)psVar5 + 0x87) = 0;
      if (psVar5 != (short *)&DAT_ffffdf00) {
        *(undefined1 *)((int)psVar5 + 0x87) = 2;
      }
    }
    psVar5[0x2e] = 0x78;
    *psVar5 = 0x14;
    psVar5[0x1e] = 0;
    psVar5[0x1f] = 0;
    psVar5[0x1c] = -0x80;
    if ((2 < psVar5[6]) && (psVar5[6] != 0xc)) {
      rotina_08902();
      *(undefined2 **)(extraout_A0_01 + 0x62) = unaff_A2;
      unaff_A2[6] = 0x68;
      *unaff_A2 = 2;
      *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
      *(undefined4 *)(unaff_A2 + 0x1e) = 0;
      *(undefined4 *)(unaff_A2 + 0x1c) = 0;
      unaff_A2[5] = 0x180;
      if (_DAT_fffffb04 == 7) {
        unaff_A2[5] = 0x3ec;
      }
      unaff_A2[8] = 0xffff;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xbf;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
      unaff_A2[7] = 0;
      unaff_A2[0x18] = 6;
      psVar5 = extraout_A0_01;
    }
  }
  puVar6 = (undefined2 *)&DAT_fffff616;
  if (psVar5 != (short *)&DAT_ffffdf00) {
    puVar6 = (undefined2 *)&DAT_fffff618;
  }
  *puVar6 = 0;
  return;
}

/* 0x0887A rotina_0887A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0887A(void)

{
  DAT_fffff50d = 0;
  paleta_carrega();
  if (_DAT_fffffb02 == 0x30004) {
    if ((DAT_fffffb08 == '\x01') || (DAT_fffffb08 == '\x04')) {
      DAT_fffff511 = 1;
    }
  }
  else if (_DAT_fffffb02 == 0x10001) {
    DAT_fffff50d = 1;
    paleta_carrega();
    return;
  }
  return;
}

/* 0x08902 rotina_08902 */
void rotina_08902(void)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)0xfffff180;
  sVar1 = 0xc;
  do {
    if (*psVar2 == 0) {
      psVar2[0x28] = 0;
      psVar2[0x29] = 0;
      psVar2[0x2a] = 0;
      psVar2[0x2b] = 0;
      *(undefined1 *)((int)psVar2 + 0x1f) = 0;
      *(undefined1 *)(psVar2 + 0x2c) = 0;
      *(undefined1 *)(psVar2 + 0x2d) = 0;
      *(undefined1 *)((int)psVar2 + 0x5b) = 0;
      return;
    }
    psVar2 = psVar2 + -0x40;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0893E rotina_0893E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0893E(void)

{
  short sVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short *extraout_A0;
  short *psVar5;
  undefined2 *in_A0;
  short *extraout_A0_00;
  short *extraout_A0_01;
  undefined2 *unaff_A2;
  undefined2 *puVar6;
  
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 1;
  sVar1 = *(short *)(&UNK_000089ba + (short)(_DAT_fffffb04 * 2));
  sVar3 = _DAT_fffffb02 * 4;
  sVar4 = *(short *)(&UNK_000089ba + (int)sVar3 + (int)sVar1);
  if (in_A0 != (undefined2 *)&DAT_ffffdf00) {
    sVar4 = sVar4 + 0x100;
    in_A0[7] = in_A0[7] & 0xfffe;
  }
  in_A0[0x20] = sVar4;
  in_A0[0x22] = *(undefined2 *)(&UNK_000089bc + (int)sVar3 + (int)sVar1);
  in_A0[0x45] = 0;
  if (in_A0 == (undefined2 *)&DAT_ffffdf00) {
    rotina_04F90();
    sVar4 = 0x4ce;
    psVar5 = extraout_A0_01;
  }
  else {
    rotina_04FC6();
    sVar4 = 0x2519;
    psVar5 = extraout_A0_00;
  }
  psVar5[5] = sVar4;
  psVar5[0x1e] = 0;
  psVar5[0x1f] = 0;
  psVar5[0x1c] = 0;
  psVar5[0x1d] = 0;
  *(byte *)(psVar5 + 0x36) = *(byte *)(psVar5 + 0x36) | 0x80;
  psVar5[0x18] = *(short *)(&UNK_00008690 + psVar5[6]);
  *(undefined1 *)(psVar5 + 0xf) = 0;
  psVar5[0x1c] = 0;
  psVar5[0x1d] = 0;
  psVar5[0x28] = 0;
  psVar5[0x29] = 0;
  psVar5[0x2a] = 0;
  psVar5[0x2b] = 0;
  *(undefined1 *)(psVar5 + 0x2c) = 0;
  *(undefined1 *)((int)psVar5 + 0x59) = 0;
  *(undefined1 *)(psVar5 + 0x2d) = 0;
  *(undefined1 *)((int)psVar5 + 0x5b) = 0;
  psVar5[0x2f] = 0;
  psVar5[0x30] = 0;
  *(undefined1 *)((int)psVar5 + 0x6f) = 0;
  *(undefined1 *)(psVar5 + 0x4c) = 0;
  *(undefined1 *)(psVar5 + 0x4d) = 0;
  *(undefined1 *)((int)psVar5 + 0x9b) = 0;
  *(undefined1 *)((int)psVar5 + 0x89) = 0;
  *(undefined1 *)((int)psVar5 + 0xaf) = 0;
  *(undefined1 *)(psVar5 + 0x5a) = 0;
  *(undefined1 *)((int)psVar5 + 0xb5) = 0;
  *(undefined1 *)(psVar5 + 0x60) = 0;
  *(undefined1 *)((int)psVar5 + 0xc1) = 0;
  psVar5[0x61] = 0;
  *(undefined1 *)((int)psVar5 + 0xcb) = 0;
  *(undefined1 *)(psVar5 + 0x65) = 0;
  psVar5[0x7d] = 0;
  psVar5[0x7e] = 0;
  psVar5[0x7f] = 0;
  psVar5[100] = 0;
  *(undefined1 *)((int)psVar5 + 0xf7) = 0;
  psVar5[0x7c] = 0;
  *(undefined1 *)(psVar5 + 0x73) = 0;
  *(undefined1 *)(psVar5 + 0x74) = 0;
  *(undefined1 *)((int)psVar5 + 0xe1) = 0;
  *(undefined1 *)((int)psVar5 + 0xdf) = 0;
  *(undefined1 *)((int)psVar5 + 0xf1) = 0;
  *(undefined1 *)(psVar5 + 0x79) = 0;
  *(undefined1 *)((int)psVar5 + 0xf3) = 0;
  psVar5[0x7a] = 0;
  *(undefined1 *)(psVar5 + 0x7b) = 0;
  if (*psVar5 == 0x58) {
    *(byte *)((int)psVar5 + 0x5b) = *(byte *)((int)psVar5 + 0x5b) | 0x20;
  }
  if (*psVar5 != 0x48) {
    psVar5[0x2e] = 0;
  }
  *(undefined *)((int)psVar5 + 0x1f) = (&UNK_00008758)[(short)((ushort)psVar5[6] >> 1)];
  *(byte *)(psVar5 + 0x2d) = *(byte *)(psVar5 + 0x2d) | 8;
  psVar5[0x53] = -1;
  psVar5[8] = -1;
  *(undefined1 *)(psVar5 + 0xf) = 0x9c;
  *(byte *)(psVar5 + 0x43) = *(byte *)(psVar5 + 0x43) | 1;
  bVar2 = *(byte *)(psVar5 + 0x36);
  *(byte *)(psVar5 + 0x36) = bVar2 & 0x7f;
  if ((bVar2 & 0x80) != 0) {
    *(undefined1 *)(psVar5 + 0x36) = 0x34;
    *(undefined1 *)((int)psVar5 + 0x6d) = *(undefined1 *)(psVar5 + 0x36);
  }
  *(byte *)(psVar5 + 0xf) = *(byte *)(psVar5 + 0xf) & 0xbf;
  if (DAT_00ff8820 != '\0') {
    if (psVar5[6] == 8) {
      *(undefined1 *)(psVar5 + 0x44) = 0;
      *(byte *)(psVar5 + 0xf) = *(byte *)(psVar5 + 0xf) | 0x40;
      *(undefined1 *)((int)psVar5 + 0x87) = 0;
      if (psVar5 != (short *)&DAT_ffffdf00) {
        *(undefined1 *)((int)psVar5 + 0x87) = 2;
      }
    }
    psVar5[0x2e] = 0x78;
    *psVar5 = 0x14;
    psVar5[0x1e] = 0;
    psVar5[0x1f] = 0;
    psVar5[0x1c] = -0x80;
    if ((2 < psVar5[6]) && (psVar5[6] != 0xc)) {
      rotina_08902();
      *(undefined2 **)(extraout_A0 + 0x62) = unaff_A2;
      unaff_A2[6] = 0x68;
      *unaff_A2 = 2;
      *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
      *(undefined4 *)(unaff_A2 + 0x1e) = 0;
      *(undefined4 *)(unaff_A2 + 0x1c) = 0;
      unaff_A2[5] = 0x180;
      if (_DAT_fffffb04 == 7) {
        unaff_A2[5] = 0x3ec;
      }
      unaff_A2[8] = 0xffff;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xbf;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
      unaff_A2[7] = 0;
      unaff_A2[0x18] = 6;
      psVar5 = extraout_A0;
    }
  }
  puVar6 = (undefined2 *)&DAT_fffff616;
  if (psVar5 != (short *)&DAT_ffffdf00) {
    puVar6 = (undefined2 *)&DAT_fffff618;
  }
  *puVar6 = 0;
  return;
}

/* 0x08A4C rotina_08A4C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_08A4C(void)

{
  rotina_0EF0A();
  return;
}

/* 0x08AB0 rotina_08AB0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_08AB0(void)

{
  return;
}
