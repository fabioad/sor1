/* Fase 6: montagem, laco das cenas e objetos proprios do cenario
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/43_fase6.asm */

/* 0x3E40A rotina_3E40A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3E40A(void)

{
  DAT_fffff500 = 1;
  DAT_00ff8804 = DAT_00ff8804 ^ 1;
  _DAT_fffffa44 = *(undefined4 *)(&UNK_0003e430 + (short)((ushort)DAT_00ff8804 << 3));
  _DAT_fffffa48 = *(undefined2 *)(&UNK_0003e434 + (short)((ushort)DAT_00ff8804 << 3));
  return;
}

/* 0x3E440 rotina_3E440 */
void rotina_3E440(void)

{
  short sVar1;
  short sVar2;
  ushort *puVar3;
  short *psVar4;
  short *psVar5;
  
  if (DAT_00ff8807 == '\0') {
    DAT_00ff8809 = DAT_00ff8809 + 2;
    if (DAT_00ff8809 == 0x10) {
      DAT_00ff8809 = 0;
    }
    DAT_fffff500 = 1;
    sVar1 = *(short *)(&UNK_0003e4c8 + (short)(ushort)DAT_00ff8809);
    if (sVar1 < 0) {
      sVar2 = 0x1f;
      psVar4 = (short *)0xfffffa40;
      psVar5 = (short *)0xfffffac0;
      do {
        if (*psVar4 != *psVar5) {
          *psVar4 = sVar1 + *psVar4;
        }
        psVar4 = psVar4 + 1;
        sVar2 = sVar2 + -1;
        psVar5 = psVar5 + 1;
      } while (sVar2 != -1);
    }
    else {
      sVar2 = 0x1f;
      puVar3 = (ushort *)0xfffffa40;
      do {
        if ((*puVar3 & 0xe) != 0xe) {
          *puVar3 = sVar1 + *puVar3;
        }
        puVar3 = puVar3 + 1;
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
    }
  }
  DAT_00ff8807 = DAT_00ff8807 + '\x01';
  if (DAT_00ff8807 == '\b') {
    DAT_00ff8807 = '\0';
  }
  return;
}

/* 0x3E4D8 rotina_3E4D8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3E4D8(void)

{
  ushort uVar1;
  byte bVar2;
  
  bVar2 = DAT_00ff8805 & 1;
  DAT_00ff8805 = DAT_00ff8805 ^ 1;
  if (bVar2 != 0) {
    return;
  }
  DAT_00ff8806 = DAT_00ff8806 + 1;
  if (DAT_00ff8806 == 8) {
    DAT_00ff8806 = 0;
  }
  poe_dma_na_fila();
  uVar1 = (DAT_00ff8806 & 1) * 0x80 + _DAT_002e0042;
  *_DAT_00ff88a0 = 0x9340;
  _DAT_00ff88a0[1] = 0x9400;
  _DAT_00ff88a0[2] = uVar1 >> 1 & 0xff | 0x9500;
  _DAT_00ff88a0[3] = uVar1 >> 9 | 0x9600;
  _DAT_00ff88a0[4] = 0x9717;
  _DAT_00ff88a0[5] = 0x6c00;
  _DAT_00ff88a0[6] = 0x80;
  _DAT_00ff88a0 = _DAT_00ff88a0 + 7;
  return;
}

/* 0x3E550 rotina_3E550 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3E550(void)

{
  undefined2 *puVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 in_D0;
  undefined4 uVar4;
  short sVar5;
  short *psVar6;
  
  DAT_00ff8823 = 0;
  DAT_00ff8816 = 0;
  rotina_32F0A();
  rotina_32F0A();
  bRamfffff01e = bRamfffff01e & 0xef;
  if ((short)in_D0 == 4) {
    _DAT_00ff79a0 = 0;
    _DAT_00ff79e0 = 0;
    _DAT_00ff7a24 = 0;
    _DAT_00ff7a64 = 0;
    _DAT_00ff7aa8 = 0;
    _DAT_00ff7ae8 = 0;
    bRamfffff01e = bRamfffff01e | 0x10;
    if (DAT_00ff88e0 == '\0') {
      poe_dma_na_fila(in_D0);
      rotina_32DE8();
      in_D0 = rotina_32DE8();
    }
    if (DAT_00ff88e1 == '\0') {
      poe_dma_na_fila(in_D0);
      rotina_32E16();
    }
  }
  if (DAT_00ff881a == '\x04') {
    in_D0 = rotina_3F0EE();
  }
  copia_32_bytes(in_D0);
  DAT_fffff500 = 1;
  uVar4 = copia_32_bytes();
  lista_de_mapas();
  rotina_32F34();
  sVar5 = **(short **)(&UNK_0003e888 + (short)((short)uVar4 * 2));
  psVar6 = *(short **)(&UNK_0003e888 + (short)((short)uVar4 * 2)) + 1;
  do {
    puVar1 = *(undefined2 **)psVar6;
    *puVar1 = 0x8f;
    puVar1[1] = 0x90;
    sVar5 = sVar5 + -1;
    psVar6 = psVar6 + 2;
  } while (sVar5 != -1);
  if (_DAT_fffffb00 == 0xc) {
    lista_de_tiles();
  }
  else {
    rotina_026E2(uVar4);
  }
  bVar3 = DAT_00ff88e2;
  sVar5 = 0x140;
  if ((DAT_00ff881a != '\x01') && (DAT_00ff881a != '\x02')) {
    if (DAT_00ff881a != '\x03') {
      if (DAT_00ff881a != '\x04') {
        poe_dma_na_fila();
        sVar5 = (bVar3 & 0xf) * 0x20 + _DAT_002e0034;
        goto code_r0x00032476;
      }
      sVar5 = 0x160;
    }
    sVar5 = sVar5 + 0x20;
  }
  poe_dma_na_fila();
  sVar5 = sVar5 + _DAT_002e0034;
code_r0x00032476:
  *_DAT_00ff88a0 = 0x9310;
  _DAT_00ff88a0[1] = 0x9400;
  uVar2 = (ushort)(CONCAT22(0x2e,sVar5) >> 1);
  _DAT_00ff88a0[2] = uVar2 & 0xff | 0x9500;
  _DAT_00ff88a0[3] = uVar2 >> 8 | 0x9600;
  _DAT_00ff88a0[4] = 0x9717;
  _DAT_00ff88a0[5] = 0x5200;
  _DAT_00ff88a0[6] = 0x80;
  _DAT_00ff88a0 = _DAT_00ff88a0 + 7;
  return;
}

/* 0x3E9AE rotina_3E9AE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3E9AE(void)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  
  if ((0x57 < _DAT_ffffdf00) && (0x57 < _DAT_ffffe000)) {
    return;
  }
  if (DAT_00ff881a < '\x02') {
    DAT_00ff8808 = DAT_00ff8808 + '\x01';
    if (DAT_00ff8808 != '\x1e') {
      if (DAT_00ff8808 == '<') {
LAB_0003ea26:
        DAT_00ff881a = '\0';
        goto LAB_0003e8e4;
      }
      if (DAT_00ff8808 != 'Z') {
        if (DAT_00ff8808 == 'x') goto LAB_0003ea26;
        if (DAT_00ff8808 != -0x6a) {
          if (DAT_00ff8808 != -0x4c) {
            return;
          }
          DAT_00ff8808 = '\0';
          DAT_00ff881a = '\0';
          if (DAT_00ff88e2 == 0) {
            DAT_00ff881a = '\x02';
          }
          else {
            DAT_00ff88e2 = bcdAdjust(DAT_00ff88e2 - 1);
          }
          goto LAB_0003e8e4;
        }
      }
    }
    DAT_00ff881a = '\x01';
  }
  else {
    if (DAT_00ff881a == '\x04') {
      return;
    }
    DAT_00ff8808 = DAT_00ff8808 + '\x01';
    if (DAT_00ff8808 == '\x1e') {
      DAT_00ff881a = '\x03';
    }
    else {
      if (DAT_00ff8808 != '<') {
        return;
      }
      DAT_00ff881a = '\x04';
      rotina_3F0EE();
    }
  }
LAB_0003e8e4:
  bVar2 = DAT_00ff88e2;
  sVar3 = 0x140;
  if ((DAT_00ff881a != '\x01') && (DAT_00ff881a != '\x02')) {
    if (DAT_00ff881a != '\x03') {
      if (DAT_00ff881a != '\x04') {
        poe_dma_na_fila();
        sVar3 = (bVar2 & 0xf) * 0x20 + _DAT_002e0034;
        goto code_r0x00032476;
      }
      sVar3 = 0x160;
    }
    sVar3 = sVar3 + 0x20;
  }
  poe_dma_na_fila();
  sVar3 = sVar3 + _DAT_002e0034;
code_r0x00032476:
  *_DAT_00ff88a0 = 0x9310;
  _DAT_00ff88a0[1] = 0x9400;
  uVar1 = (ushort)(CONCAT22(0x2e,sVar3) >> 1);
  _DAT_00ff88a0[2] = uVar1 & 0xff | 0x9500;
  _DAT_00ff88a0[3] = uVar1 >> 8 | 0x9600;
  _DAT_00ff88a0[4] = 0x9717;
  _DAT_00ff88a0[5] = 0x5200;
  _DAT_00ff88a0[6] = 0x80;
  _DAT_00ff88a0 = _DAT_00ff88a0 + 7;
  return;
}

/* 0x3EAB4 rotina_3EAB4 */
void rotina_3EAB4(void)

{
  byte bVar1;
  undefined4 extraout_D1;
  undefined4 *extraout_A1;
  
  bVar1 = DAT_00ff8804 & 1;
  DAT_00ff8804 = DAT_00ff8804 ^ 1;
  if (bVar1 != 0) {
    return;
  }
  bVar1 = DAT_00ff8805 & 1;
  DAT_00ff8805 = DAT_00ff8805 ^ 1;
  if (bVar1 == 0) {
    mapa_da_ram_para_vram();
    mapa_da_ram_para_vram();
    return;
  }
  Ram00c00004 = 0x44000003;
  rotina_020CE();
  rotina_020CE();
  rotina_020CE();
  rotina_020CE();
  rotina_020CE();
  rotina_020CE();
  rotina_020CE();
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  *extraout_A1 = extraout_D1;
  return;
}

/* 0x3EB4A rotina_3EB4A */
undefined4 rotina_3EB4A(void)

{
  byte bVar1;
  undefined4 in_D0;
  undefined4 uVar2;
  int extraout_D1;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int in_A0;
  int *piVar7;
  int *piVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  
  piVar7 = (int *)0xff94c0;
  iVar6 = 0x100;
  iVar3 = *(int *)(in_A0 + 0x50);
  if (iVar3 < 0) {
    iVar6 = -0x100;
  }
  sVar4 = 6;
  do {
    *piVar7 = iVar3 + *piVar7;
    piVar7[1] = iVar6 + iVar3 + piVar7[1];
    iVar3 = iVar6 + iVar6 + iVar3;
    piVar7[2] = iVar3 + piVar7[2];
    iVar3 = iVar6 + iVar3;
    piVar7[3] = iVar3 + piVar7[3];
    iVar3 = iVar6 + iVar3;
    piVar7[4] = iVar3 + piVar7[4];
    iVar3 = iVar6 + iVar3;
    piVar7[5] = iVar3 + piVar7[5];
    iVar3 = iVar6 + iVar3;
    piVar7[6] = iVar3 + piVar7[6];
    iVar3 = iVar6 + iVar3;
    piVar7[7] = iVar3 + piVar7[7];
    iVar3 = iVar6 + iVar3;
    piVar7[8] = iVar3 + piVar7[8];
    iVar3 = iVar6 + iVar3;
    piVar7[9] = iVar3 + piVar7[9];
    iVar3 = iVar6 + iVar3;
    piVar7[10] = iVar3 + piVar7[10];
    iVar3 = iVar6 + iVar3;
    piVar7[0xb] = iVar3 + piVar7[0xb];
    iVar3 = iVar6 + iVar3;
    piVar7[0xc] = iVar3 + piVar7[0xc];
    iVar3 = iVar6 + iVar3;
    piVar7[0xd] = iVar3 + piVar7[0xd];
    iVar3 = iVar6 + iVar3;
    piVar8 = piVar7 + 0xf;
    piVar7[0xe] = iVar3 + piVar7[0xe];
    iVar3 = iVar6 + iVar3;
    piVar7 = piVar7 + 0x10;
    *piVar8 = iVar3 + *piVar8;
    iVar3 = iVar6 + iVar3;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  puVar9 = (undefined2 *)0xff94c0;
  puVar10 = (undefined2 *)0xff9020;
  sVar4 = 6;
  do {
    *puVar10 = *puVar9;
    puVar10[2] = puVar9[2];
    puVar10[4] = puVar9[4];
    puVar10[6] = puVar9[6];
    puVar10[8] = puVar9[8];
    puVar10[10] = puVar9[10];
    puVar10[0xc] = puVar9[0xc];
    puVar10[0xe] = puVar9[0xe];
    puVar10[0x10] = puVar9[0x10];
    puVar10[0x12] = puVar9[0x12];
    puVar10[0x14] = puVar9[0x14];
    puVar10[0x16] = puVar9[0x16];
    puVar10[0x18] = puVar9[0x18];
    puVar10[0x1a] = puVar9[0x1a];
    puVar10[0x1c] = puVar9[0x1c];
    puVar10[0x1e] = puVar9[0x1e];
    puVar9 = puVar9 + 0x20;
    puVar10 = puVar10 + 0x20;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  bVar1 = DAT_00ff8804 & 1;
  DAT_00ff8804 = DAT_00ff8804 ^ 1;
  if (bVar1 == 0) {
    bVar1 = DAT_00ff8805 & 1;
    DAT_00ff8805 = DAT_00ff8805 ^ 1;
    if (bVar1 != 0) {
      uVar2 = 0xc8a6;
      sVar4 = 0xe;
      rotina_32210(0xc8a6,0xffff,1,0xe,0);
      iVar3 = extraout_D1;
      do {
        Ram00c00004 = iVar3;
        sVar5 = 1;
        do {
          Ram00c00000 = 0;
          sVar5 = sVar5 + -1;
        } while (sVar5 != -1);
        iVar3 = iVar3 + 0x800000;
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      return uVar2;
    }
    uVar2 = mapa_da_ram_para_vram();
    return uVar2;
  }
  return in_D0;
}

/* 0x3EC64 rotina_3EC64 */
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

undefined4 rotina_3EC64(void)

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
  
  uVar7 = mapa_da_ram_para_vram();
  uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if (DAT_00ff88e3 == '\x02') {
    if (_DAT_00ff88e4 != 0) {
      if ((0x20 < _DAT_00ff88e4) && (0x40 < _DAT_00ff88e4)) {
        return uVar1;
      }
      goto code_r0x0003222a;
    }
  }
  else if (_DAT_00ff88e6 != 0) {
    if ((0x20 < _DAT_00ff88e6) && (0x40 < _DAT_00ff88e6)) {
      return uVar1;
    }
    goto code_r0x0003222a;
  }
  uVar7 = mapa_da_ram_para_vram();
code_r0x0003222a:
  uVar1 = 0xc7ba;
  sVar3 = 6;
  rotina_32210(0xc7ba,(int)uVar7,0x60450006,6);
  iVar2 = extraout_D1;
  psVar5 = extraout_A1;
  do {
    Ram00c00004 = iVar2;
    sVar4 = 6;
    psVar6 = psVar5;
    do {
      psVar5 = psVar6 + 1;
      Ram00c00000 = *psVar6 + 0x6045;
      sVar4 = sVar4 + -1;
      psVar6 = psVar5;
    } while (sVar4 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return uVar1;
}

/* 0x3ED32 rotina_3ED32 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3ED32(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_fffff500 = 1;
    DAT_00ff8805 = DAT_00ff8805 ^ 1;
    _DAT_fffffa76 = *(undefined4 *)(&UNK_0003ed74 + (short)((ushort)DAT_00ff8805 << 2));
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x10') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x3ED7C rotina_3ED7C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort rotina_3ED7C(void)

{
  ushort uVar1;
  
  uVar1 = aleatorio();
  if ((uVar1 & 3) != 0) {
    return uVar1 & 3;
  }
  DAT_fffff500 = 1;
  DAT_00ff8806 = DAT_00ff8806 ^ 2;
  _DAT_fffffa7a = *(undefined2 *)(&UNK_0003edb2 + (short)(ushort)DAT_00ff8806);
  uVar1 = (ushort)DAT_00ff8806 * 2;
  _DAT_fffffa7c = *(undefined4 *)(&UNK_0003edb6 + (short)uVar1);
  return uVar1;
}

/* 0x3EDBE rotina_3EDBE */
void rotina_3EDBE(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 ^ 1;
    poe_dma_na_fila();
    poe_dma_na_fila();
    poe_dma_na_fila();
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x04') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x3EE5E rotina_3EE5E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3EE5E(void)

{
  if (DAT_00ff8806 == '\0') {
    DAT_00ff8807 = DAT_00ff8807 + 1;
    if (DAT_00ff8807 == 10) {
      DAT_00ff8807 = 0;
    }
    DAT_fffff500 = 1;
    _DAT_fffffa7a = *(undefined4 *)(&UNK_0003eeb6 + (short)((ushort)DAT_00ff8807 * 6));
    _DAT_fffffa7e = *(undefined2 *)(&UNK_0003eeba + (short)((ushort)DAT_00ff8807 * 6));
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if (DAT_00ff8806 == '\x10') {
    DAT_00ff8806 = '\0';
  }
  return;
}

/* 0x3EEF2 rotina_3EEF2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3EEF2(void)

{
  short in_D0w;
  undefined *puVar1;
  
  if (_DAT_00ff8880 == 0) {
    puVar1 = &UNK_0003ef0c;
  }
  else {
    if (_DAT_00ff8880 != 0x6c0) {
      return;
    }
    puVar1 = &UNK_0003ef22;
  }
  _DAT_00ff8862 = *(undefined2 *)(puVar1 + (short)(in_D0w * 2));
  _DAT_00ff8864 = *(undefined2 *)((int)(puVar1 + (short)(in_D0w * 2)) + 2);
  return;
}

/* 0x3EF44 rotina_3EF44 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3EF44(void)

{
  _DAT_00ff8862 = *(undefined2 *)(&UNK_0003ef62 + (short)((ushort)DAT_00ff88e3 << 2));
  _DAT_00ff8864 = *(undefined2 *)(&UNK_0003ef64 + (short)((ushort)DAT_00ff88e3 << 2));
  return;
}

/* 0x3EF8A rotina_3EF8A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3EF8A(void)

{
  byte bVar1;
  
  bVar1 = DAT_fffff60d & 1;
  DAT_fffff60d = DAT_fffff60d & 0xfe;
  if (bVar1 == 0) {
    return;
  }
  if (DAT_00ff8815 == '\x03') {
    _DAT_00ff8862 = 0;
    _DAT_00ff8864 = 0x6c0;
  }
  else if (DAT_00ff8815 == '\x02') {
    bVar1 = DAT_00ff8816 & 1;
    DAT_00ff8816 = DAT_00ff8816 | 1;
    if (bVar1 == 0) {
      rotina_32E16();
      rotina_32E60();
    }
    if (_DAT_00ff8890 < 0x380) {
      _DAT_00ff8862 = 0;
    }
    else {
      _DAT_00ff8864 = 0x6c0;
    }
  }
  else if (DAT_00ff8815 == '\x01') {
    bVar1 = DAT_00ff8816 & 1;
    DAT_00ff8816 = DAT_00ff8816 | 1;
    if (bVar1 == 0) {
      rotina_32E16();
      rotina_32E60();
    }
    _DAT_00ff8862 = 0;
  }
  else if (_DAT_00ff8890 < 0x280) {
    _DAT_00ff8862 = 0;
  }
  else {
    _DAT_00ff8864 = 0x6c0;
  }
  return;
}

/* 0x3F07E rotina_3F07E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3F07E(void)

{
  short sVar1;
  
  sVar1 = (short)((uint)(_DAT_00ff8898 + _DAT_00ff8890) >> 0x10);
  if (((_DAT_00ff8890 < 0x180) && (0x17f < sVar1)) &&
     (_DAT_00ff8862 = 0x180, DAT_00ff8815 == '\x03')) {
    _DAT_00ff8864 = 0x540;
  }
  if (((DAT_00ff8815 != '\x01') && (0x540 < _DAT_00ff8890)) &&
     ((sVar1 < 0x541 && (_DAT_00ff8864 = 0x540, DAT_00ff8815 == '\x03')))) {
    _DAT_00ff8862 = 0x180;
  }
  return;
}

/* 0x3F0EE rotina_3F0EE */
void rotina_3F0EE(void)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int extraout_A0;
  undefined2 *puVar5;
  undefined2 *extraout_A1;
  
  som_poe_na_fila();
  zera_128_bytes();
  zera_128_bytes();
  zera_128_bytes();
  zera_128_bytes();
  uVar2 = zera_128_bytes();
  iVar4 = -0x1480;
  uVar1 = (ushort)(uVar2 >> 1);
  uVar3 = (ushort)(byte)(&UNK_0003f14c)[(short)(uVar1 & 0x7fff)];
  puVar5 = (undefined2 *)(&UNK_0003f150 + (short)(uVar1 << 4));
  do {
    *(undefined2 *)(iVar4 + 0x40) = *puVar5;
    rotina_3F190();
    iVar4 = extraout_A0 + 0x80;
    uVar3 = uVar3 - 1;
    puVar5 = extraout_A1;
  } while (uVar3 != 0xffff);
  return;
}

/* 0x3F190 rotina_3F190 */
void rotina_3F190(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x22] = 0x73;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0x180;
  in_A0[6] = 0xcc;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 8;
  return;
}

/* 0x3F1DA obj_CC_faiscas_CC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_CC_faiscas_CC(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (((in_A0[0xf] & 0x1000) == 0) || ((*in_A0 & 0xfffe) == 0)) {
    return;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar2 = in_A0[7] & 0xfffe;
  if (uVar2 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar3 = in_A0[0xb] - 1, in_A0[0xb] = uVar3, uVar3 != 0))
    goto LAB_00002cca;
    uVar3 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar3;
    if (uVar3 == 0) goto LAB_00002ce2;
    puVar5 = *(ushort **)(in_A0 + 9);
    in_A0[0xd] = in_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((in_A0[6] & 0xfffe) * 2));
    in_A0[8] = uVar2;
    puVar5 = (ushort *)((int)*(short *)(iVar1 + (short)uVar2) + iVar1 + (short)uVar2);
    *(ushort **)(in_A0 + 9) = puVar5;
    in_A0[0xc] = *puVar5;
    in_A0[0xd] = 2;
  }
  uVar2 = in_A0[0xd];
  in_A0[0xe] = uVar2;
  in_A0[0xb] = *(ushort *)((int)puVar5 + (int)(short)uVar2);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar5 + (short)uVar2 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar5 + (short)uVar2 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar5 + (short)uVar2 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar4 = *(uint *)((int)puVar5 + (short)uVar2 + 2) & 0xfffffffe;
    in_A0[0x42] = (ushort)(byte)(*(char *)(uVar4 + 9) +
                                (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar4 + 7)]) << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return;
}

/* 0x3F1E0 rotina_3F1E0 */
void rotina_3F1E0(void)

{
  undefined2 *extraout_A0;
  
  Ram00c00004 = 0x4fe00000;
  preenche_vdp();
  *extraout_A0 = 2;
  extraout_A0[0x1c] = 0;
  extraout_A0[0x1e] = 0;
  extraout_A0[5] = 0x607f;
  extraout_A0[6] = 0xce;
  extraout_A0[7] = 0;
  extraout_A0[8] = 0xffff;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 4;
  *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) | 0x80;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x10;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(byte *)((int)extraout_A0 + 0x5b) = *(byte *)((int)extraout_A0 + 0x5b) | 0x10;
  extraout_A0[0x18] = 8;
  *(undefined1 *)((int)extraout_A0 + 0x1f) = 0;
  extraout_A0[0x3c] = 0;
  return;
}

/* 0x3F250 obj_CE_energia_CE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_CE_energia_CE(void)

{
  int iVar1;
  short sVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  short sVar7;
  ushort uVar8;
  int in_A0;
  int extraout_A0;
  ushort *extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *puVar9;
  ushort *puVar10;
  
  *(short *)(in_A0 + 0x78) = *(short *)(in_A0 + 0x78) + 1;
  if (*(short *)(in_A0 + 0x78) ==
      *(short *)(&UNK_0003f294 + (short)((ushort)*(byte *)(in_A0 + 0x7a) * 2))) {
    *(undefined2 *)(in_A0 + 0x78) = 0;
    *(char *)(in_A0 + 0x7a) = *(char *)(in_A0 + 0x7a) + '\x01';
    if (*(char *)(in_A0 + 0x7a) == '\x14') {
      *(undefined1 *)(in_A0 + 0x7a) = 0;
    }
  }
  sVar7 = (ushort)*(byte *)(in_A0 + 0x7a) << 2;
  sVar2 = *(short *)(&UNK_0003f2bc + sVar7);
  *(short *)(in_A0 + 0x50) = sVar2;
  if (sVar2 < 0) {
    *(undefined2 *)(in_A0 + 0xe) = 1;
  }
  else {
    *(undefined2 *)(in_A0 + 0xe) = 0;
  }
  *(undefined2 *)(in_A0 + 0x54) = *(undefined2 *)(&UNK_0003f2be + sVar7);
  colisao_golpe_b();
  bVar3 = *(byte *)(extraout_A0 + 0x58);
  *(byte *)(extraout_A0 + 0x58) = bVar3 & 0xfd;
  if ((bVar3 & 2) != 0) {
    if ((_DAT_ffffdf00 < 0x58) && ((DAT_ffffdf58 & 4) != 0)) {
      DAT_ffffdf58 = DAT_ffffdf58 & 0x7f | 0x40;
      uRamffffdfcb = 1;
      som_poe_na_fila();
    }
    if ((_DAT_ffffe000 < 0x58) && ((DAT_ffffe058 & 4) != 0)) {
      DAT_ffffe058 = DAT_ffffe058 & 0x7f | 0x40;
      uRamffffe0cb = 1;
      som_poe_na_fila();
    }
  }
  uVar8 = colisao_golpe_a();
  bVar3 = *(byte *)(extraout_A0_00 + 0x2c);
  *(byte *)(extraout_A0_00 + 0x2c) = bVar3 & 0xfd;
  puVar9 = extraout_A0_00;
  if ((bVar3 & 2) != 0) {
    uVar8 = som_poe_na_fila();
    puVar9 = extraout_A0_01;
  }
  *(byte *)(puVar9 + 0xf) = *(byte *)(puVar9 + 0xf) & 0xfe;
  if ((puVar9[0xf] & 0x1000) == 0) {
    return uVar8;
  }
  if ((*puVar9 & 0xfffe) == 0) {
    return *puVar9 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)puVar9;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar4 = puVar9[7] & 0xfffe;
  uVar8 = puVar9[7] & 0xfffe;
  if (uVar4 == puVar9[8]) {
    if (((puVar9[0xf] & 0x200) != 0) || (uVar5 = puVar9[0xb] - 1, puVar9[0xb] = uVar5, uVar5 != 0))
    goto LAB_00002cca;
    uVar8 = puVar9[0xc] - 1;
    puVar9[0xc] = uVar8;
    if (uVar8 == 0) goto LAB_00002ce2;
    puVar10 = *(ushort **)(puVar9 + 9);
    puVar9[0xd] = puVar9[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((puVar9[6] & 0xfffe) * 2));
    puVar9[8] = uVar4;
    puVar10 = (ushort *)((int)*(short *)(iVar1 + (short)uVar4) + iVar1 + (short)uVar4);
    *(ushort **)(puVar9 + 9) = puVar10;
    puVar9[0xc] = *puVar10;
    puVar9[0xd] = 2;
  }
  uVar8 = puVar9[0xd];
  puVar9[0xe] = uVar8;
  puVar9[0xb] = *(ushort *)((int)puVar10 + (int)(short)uVar8);
  *(undefined1 *)((int)puVar9 + 0x33) = *(undefined1 *)((int)puVar10 + (short)uVar8 + 6);
  *(undefined1 *)(puVar9 + 0x1a) = *(undefined1 *)((int)puVar10 + (short)uVar8 + 7);
  if (puVar9 < (ushort *)0xffffea00) {
    *(byte *)(puVar9 + 0x2c) = *(byte *)(puVar9 + 0x2c) & 0xfd;
  }
  if ((puVar9[0xf] & 0x8000) != 0) {
    *(int *)(puVar9 + 0x3c) = (int)puVar10 + (short)uVar8 + 8;
    puVar9[0xd] = puVar9[0xd] + 6;
    *(byte *)(puVar9 + 0xf) = *(byte *)(puVar9 + 0xf) | 0x20;
    uVar6 = *(uint *)((int)puVar10 + (short)uVar8 + 2) & 0xfffffffe;
    bVar3 = *(char *)(uVar6 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar6 + 7)];
    uVar8 = (ushort)bVar3 << 4;
    puVar9[0x42] = (ushort)bVar3 << 4;
  }
LAB_00002cca:
  if ((puVar9[0xb] == 1) && (puVar9[0xc] == 1)) {
    *(byte *)(puVar9 + 0xf) = *(byte *)(puVar9 + 0xf) | 1;
  }
  return uVar8;
}

/* 0x3F3A8 rotina_3F3A8 */
void rotina_3F3A8(void)

{
  undefined2 *extraout_A0;
  
  Ram00c00004 = 0x4fa00000;
  rotina_020CE();
  *extraout_A0 = 2;
  extraout_A0[0x20] = 0x90;
  extraout_A0[0x22] = 0xb0;
  extraout_A0[0x1c] = 0;
  extraout_A0[0x1e] = 0xfff8;
  extraout_A0[5] = 0x607d;
  extraout_A0[6] = 0xd8;
  extraout_A0[7] = 0;
  extraout_A0[8] = 0xffff;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 4;
  *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) | 0x80;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x10;
  *(undefined4 *)(extraout_A0 + 0x38) = 0x8000;
  *(undefined4 *)(extraout_A0 + 0x3a) = 0x5000;
  return;
}

/* 0x3F41A obj_D8_luz_D8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_D8_luz_D8(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  ushort *extraout_A0;
  ushort *puVar7;
  
  uVar6 = rotina_3FF58();
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xfe;
  if ((extraout_A0[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  if ((*extraout_A0 & 0xfffe) == 0) {
    return *extraout_A0 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)extraout_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = extraout_A0[7] & 0xfffe;
  uVar6 = extraout_A0[7] & 0xfffe;
  if (uVar3 == extraout_A0[8]) {
    if (((extraout_A0[0xf] & 0x200) != 0) ||
       (uVar4 = extraout_A0[0xb] - 1, extraout_A0[0xb] = uVar4, uVar4 != 0)) goto LAB_00002cca;
    uVar6 = extraout_A0[0xc] - 1;
    extraout_A0[0xc] = uVar6;
    if (uVar6 == 0) goto LAB_00002ce2;
    puVar7 = *(ushort **)(extraout_A0 + 9);
    extraout_A0[0xd] = extraout_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((extraout_A0[6] & 0xfffe) * 2));
    extraout_A0[8] = uVar3;
    puVar7 = (ushort *)((int)*(short *)(iVar1 + (short)uVar3) + iVar1 + (short)uVar3);
    *(ushort **)(extraout_A0 + 9) = puVar7;
    extraout_A0[0xc] = *puVar7;
    extraout_A0[0xd] = 2;
  }
  uVar6 = extraout_A0[0xd];
  extraout_A0[0xe] = uVar6;
  extraout_A0[0xb] = *(ushort *)((int)puVar7 + (int)(short)uVar6);
  *(undefined1 *)((int)extraout_A0 + 0x33) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 6);
  *(undefined1 *)(extraout_A0 + 0x1a) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 7);
  if (extraout_A0 < (ushort *)0xffffea00) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xfd;
  }
  if ((extraout_A0[0xf] & 0x8000) != 0) {
    *(int *)(extraout_A0 + 0x3c) = (int)puVar7 + (short)uVar6 + 8;
    extraout_A0[0xd] = extraout_A0[0xd] + 6;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar7 + (short)uVar6 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar5 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)];
    uVar6 = (ushort)bVar2 << 4;
    extraout_A0[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((extraout_A0[0xb] == 1) && (extraout_A0[0xc] == 1)) {
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x3F424 rotina_3F424 */
void rotina_3F424(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = uRamffffebc0;
  in_A0[0x22] = uRamffffebc4;
  in_A0[0x22] = in_A0[0x22] + -10;
  in_A0[0x1c] = 0xfff0;
  in_A0[0x1e] = 0xff81;
  in_A0[5] = 0x607d;
  in_A0[6] = 0xda;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  in_A0[0x18] = 0xc;
  *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x10;
  *(undefined1 *)((int)in_A0 + 0x1f) = 0;
  return;
}

/* 0x3F48E obj_DA_laser_DA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_DA_laser_DA(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *extraout_A0_02;
  ushort *puVar7;
  ushort *puVar8;
  
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 1;
  if ((_DAT_00ff8852 & 0xf0) == 0) {
    som_poe_na_fila();
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 4;
    in_A0 = extraout_A0;
  }
  else {
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 2;
  }
  *(undefined2 *)(in_A0 + 0x40) = uRamffffebc0;
  *(undefined2 *)(in_A0 + 0x44) = uRamffffebc4;
  *(short *)(in_A0 + 0x44) = *(short *)(in_A0 + 0x44) + -10;
  colisao_golpe_b();
  bVar2 = *(byte *)(extraout_A0_00 + 0x58);
  *(byte *)(extraout_A0_00 + 0x58) = bVar2 & 0xfd;
  if ((bVar2 & 2) != 0) {
    if ((_DAT_ffffdf00 < 0x58) && ((DAT_ffffdf58 & 4) != 0)) {
      DAT_ffffdf58 = DAT_ffffdf58 & 0x7f | 0x40;
      uRamffffdfcb = 1;
      som_poe_na_fila();
    }
    if ((_DAT_ffffe000 < 0x58) && ((DAT_ffffe058 & 4) != 0)) {
      DAT_ffffe058 = DAT_ffffe058 & 0x7f | 0x40;
      uRamffffe0cb = 1;
      som_poe_na_fila();
    }
  }
  uVar6 = colisao_golpe_a();
  bVar2 = *(byte *)(extraout_A0_01 + 0x2c);
  *(byte *)(extraout_A0_01 + 0x2c) = bVar2 & 0xfd;
  puVar7 = extraout_A0_01;
  if ((bVar2 & 2) != 0) {
    uVar6 = som_poe_na_fila();
    puVar7 = extraout_A0_02;
  }
  *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) & 0xfe;
  if ((puVar7[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  if ((*puVar7 & 0xfffe) == 0) {
    return *puVar7 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)puVar7;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = puVar7[7] & 0xfffe;
  uVar6 = puVar7[7] & 0xfffe;
  if (uVar3 == puVar7[8]) {
    if (((puVar7[0xf] & 0x200) != 0) || (uVar4 = puVar7[0xb] - 1, puVar7[0xb] = uVar4, uVar4 != 0))
    goto LAB_00002cca;
    uVar6 = puVar7[0xc] - 1;
    puVar7[0xc] = uVar6;
    if (uVar6 == 0) goto LAB_00002ce2;
    puVar8 = *(ushort **)(puVar7 + 9);
    puVar7[0xd] = puVar7[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((puVar7[6] & 0xfffe) * 2));
    puVar7[8] = uVar3;
    puVar8 = (ushort *)((int)*(short *)(iVar1 + (short)uVar3) + iVar1 + (short)uVar3);
    *(ushort **)(puVar7 + 9) = puVar8;
    puVar7[0xc] = *puVar8;
    puVar7[0xd] = 2;
  }
  uVar6 = puVar7[0xd];
  puVar7[0xe] = uVar6;
  puVar7[0xb] = *(ushort *)((int)puVar8 + (int)(short)uVar6);
  *(undefined1 *)((int)puVar7 + 0x33) = *(undefined1 *)((int)puVar8 + (short)uVar6 + 6);
  *(undefined1 *)(puVar7 + 0x1a) = *(undefined1 *)((int)puVar8 + (short)uVar6 + 7);
  if (puVar7 < (ushort *)0xffffea00) {
    *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) & 0xfd;
  }
  if ((puVar7[0xf] & 0x8000) != 0) {
    *(int *)(puVar7 + 0x3c) = (int)puVar8 + (short)uVar6 + 8;
    puVar7[0xd] = puVar7[0xd] + 6;
    *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar8 + (short)uVar6 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar5 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)];
    uVar6 = (ushort)bVar2 << 4;
    puVar7[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((puVar7[0xb] == 1) && (puVar7[0xc] == 1)) {
    *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x3F562 rotina_3F562 */
void rotina_3F562(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0x90;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0x6087;
  in_A0[6] = 0xd0;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x10;
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x38);
  return;
}

/* 0x3F5B2 obj_D0_luz_D0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_D0_luz_D0(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  int in_A0;
  int extraout_A0;
  ushort *extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *puVar7;
  ushort *puVar8;
  
  if ((*(short *)(in_A0 + 0x40) == *(short *)(in_A0 + 0x78)) ||
     (*(short *)(in_A0 + 0x40) == *(short *)(in_A0 + 0x7a))) {
    *(int *)(in_A0 + 0x70) = -*(int *)(in_A0 + 0x70);
  }
  *(undefined4 *)(in_A0 + 0x50) = *(undefined4 *)(in_A0 + 0x70);
  if (in_A0 == -0x1480) {
    uRamffffeb8e = 2;
    rotina_3EB4A();
  }
  else {
    *(undefined2 *)(in_A0 + 0xe) = 4;
    colisao_golpe_b();
    bVar2 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar2 & 0xfd;
    if ((bVar2 & 2) != 0) {
      if ((_DAT_ffffdf00 < 0x58) && ((DAT_ffffdf58 & 4) != 0)) {
        DAT_ffffdf58 = DAT_ffffdf58 & 0x7f | 0x40;
        uRamffffdfcb = 1;
        som_poe_na_fila();
      }
      if ((_DAT_ffffe000 < 0x58) && ((DAT_ffffe058 & 4) != 0)) {
        DAT_ffffe058 = DAT_ffffe058 & 0x7f | 0x40;
        uRamffffe0cb = 1;
        som_poe_na_fila();
      }
    }
  }
  uVar6 = colisao_golpe_a();
  bVar2 = *(byte *)(extraout_A0_00 + 0x2c);
  *(byte *)(extraout_A0_00 + 0x2c) = bVar2 & 0xfd;
  puVar7 = extraout_A0_00;
  if ((bVar2 & 2) != 0) {
    uVar6 = som_poe_na_fila();
    puVar7 = extraout_A0_01;
  }
  *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) & 0xfe;
  if ((puVar7[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  if ((*puVar7 & 0xfffe) == 0) {
    return *puVar7 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)puVar7;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = puVar7[7] & 0xfffe;
  uVar6 = puVar7[7] & 0xfffe;
  if (uVar3 == puVar7[8]) {
    if (((puVar7[0xf] & 0x200) != 0) || (uVar4 = puVar7[0xb] - 1, puVar7[0xb] = uVar4, uVar4 != 0))
    goto LAB_00002cca;
    uVar6 = puVar7[0xc] - 1;
    puVar7[0xc] = uVar6;
    if (uVar6 == 0) goto LAB_00002ce2;
    puVar8 = *(ushort **)(puVar7 + 9);
    puVar7[0xd] = puVar7[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((puVar7[6] & 0xfffe) * 2));
    puVar7[8] = uVar3;
    puVar8 = (ushort *)((int)*(short *)(iVar1 + (short)uVar3) + iVar1 + (short)uVar3);
    *(ushort **)(puVar7 + 9) = puVar8;
    puVar7[0xc] = *puVar8;
    puVar7[0xd] = 2;
  }
  uVar6 = puVar7[0xd];
  puVar7[0xe] = uVar6;
  puVar7[0xb] = *(ushort *)((int)puVar8 + (int)(short)uVar6);
  *(undefined1 *)((int)puVar7 + 0x33) = *(undefined1 *)((int)puVar8 + (short)uVar6 + 6);
  *(undefined1 *)(puVar7 + 0x1a) = *(undefined1 *)((int)puVar8 + (short)uVar6 + 7);
  if (puVar7 < (ushort *)0xffffea00) {
    *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) & 0xfd;
  }
  if ((puVar7[0xf] & 0x8000) != 0) {
    *(int *)(puVar7 + 0x3c) = (int)puVar8 + (short)uVar6 + 8;
    puVar7[0xd] = puVar7[0xd] + 6;
    *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar8 + (short)uVar6 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar5 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)];
    uVar6 = (ushort)bVar2 << 4;
    puVar7[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((puVar7[0xb] == 1) && (puVar7[0xc] == 1)) {
    *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x3F67A rotina_3F67A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3F67A(void)

{
  byte bVar1;
  undefined2 *extraout_A0;
  
  Ram00c00004 = 0x61400000;
  preenche_vdp();
  *extraout_A0 = 2;
  extraout_A0[0x20] = 0x110;
  extraout_A0[0x22] = 0xa8;
  extraout_A0[0x1c] = 0;
  extraout_A0[0x1e] = 0xffc0;
  extraout_A0[5] = 0x10a;
  extraout_A0[6] = 0xdc;
  extraout_A0[7] = 0;
  extraout_A0[8] = 0xffff;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 2;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 4;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x10;
  *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) | 0x80;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  extraout_A0[0x18] = 0x18;
  if (DAT_00ff88e3 == '\x02') {
    if (_DAT_00ff88e4 != 0) {
      bVar1 = (byte)(_DAT_00ff88e4 >> 2) & 0xfc;
      *(byte *)(extraout_A0 + 0x36) = bVar1;
      *(byte *)((int)extraout_A0 + 0x6d) = bVar1;
      *(undefined1 *)((int)extraout_A0 + 0x1f) = 0x3d;
      return;
    }
  }
  else if (_DAT_00ff88e6 != 0) {
    bVar1 = (byte)(_DAT_00ff88e6 >> 2) & 0xfc;
    *(byte *)(extraout_A0 + 0x36) = bVar1;
    *(byte *)((int)extraout_A0 + 0x6d) = bVar1;
    *(undefined1 *)((int)extraout_A0 + 0x1f) = 0x3e;
    return;
  }
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
  return;
}

/* 0x3F73E obj_DC_peca_DC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_DC_peca_DC(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  short sVar6;
  short extraout_D1w;
  short extraout_D1w_00;
  short extraout_D1w_01;
  short extraout_D1w_02;
  ushort uVar7;
  int in_A0;
  int extraout_A0;
  ushort *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  ushort *extraout_A0_03;
  ushort *extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  ushort *extraout_A0_07;
  ushort *extraout_A0_08;
  ushort *puVar8;
  int extraout_A0_09;
  ushort *extraout_A0_10;
  ushort *puVar9;
  undefined2 *extraout_A1;
  undefined2 *unaff_A2;
  bool bVar10;
  undefined1 uVar11;
  
  if (DAT_00ff88e3 == '\x02') {
    if (*(short *)(in_A0 + 0x7c) != 0) goto LAB_0003f8d0;
    if (_DAT_00ff88e4 == 0) goto LAB_0003f8e8;
    bVar2 = *(byte *)(in_A0 + 0x5a);
    *(byte *)(in_A0 + 0x5a) = bVar2 & 0xdf;
    if ((bVar2 & 0x20) == 0) {
      _DAT_00ff8e00 = 0;
      goto LAB_0003f8e8;
    }
    som_poe_na_fila();
    *(undefined2 *)(extraout_A0 + 0x7c) = 1;
    uVar7 = _DAT_00ff88e4;
    _DAT_00ff88e4 = _DAT_00ff88e4 - *(byte *)(extraout_A0 + 0x37);
    if ((short)_DAT_00ff88e4 < 0) {
      _DAT_00ff88e4 = 0;
    }
    *(char *)(extraout_A0 + 0x6c) = (char)(_DAT_00ff88e4 >> 2);
    bVar10 = false;
    uVar5 = aloca_efeito();
    puVar8 = extraout_A0_00;
    sVar6 = extraout_D1w;
    if (!bVar10) {
      uVar4 = aleatorio();
      unaff_A2[0x20] = *(undefined2 *)(extraout_A0_01 + 0x40);
      unaff_A2[0x20] = (short)((uVar4 & 0xff) % 0x40) + -0x20 + unaff_A2[0x20];
      uVar4 = aleatorio();
      unaff_A2[0x22] = *(undefined2 *)(extraout_A0_02 + 0x44);
      unaff_A2[0x22] = (short)((uVar4 & 0xff) % 0x40) + -0x30 + unaff_A2[0x22];
      *unaff_A2 = 4;
      uVar5 = rotina_42C64();
      *(undefined4 *)(unaff_A2 + 0x3a) = 0xffff0000;
      *(undefined4 *)(unaff_A2 + 0x38) = 0;
      *(undefined4 *)(unaff_A2 + 0x24) = 0;
      *(undefined4 *)(unaff_A2 + 0x26) = 0;
      unaff_A2[5] = 0x5ab;
      puVar8 = extraout_A0_03;
      sVar6 = extraout_D1w_00;
    }
LAB_0003f8f2:
    if (sVar6 == 0) {
      som_poe_na_fila();
      rotina_3FA54();
      *(byte *)(extraout_A0_09 + 0x58) = *(byte *)(extraout_A0_09 + 0x58) & 0x7f;
      uVar11 = 0;
      do {
        sVar6 = aloca_efeito();
        if (!(bool)uVar11) {
          sVar6 = rotina_3FAEC();
          *(undefined4 *)(unaff_A2 + 0x24) = 0;
          unaff_A2[0x20] = *extraout_A1;
          unaff_A2[0x22] = extraout_A1[1];
          unaff_A2[6] = extraout_A1[2];
          *(undefined4 *)(unaff_A2 + 0x26) = *(undefined4 *)(extraout_A1 + 3);
          *(undefined4 *)(unaff_A2 + 0x38) = *(undefined4 *)(extraout_A1 + 5);
          *(undefined4 *)(unaff_A2 + 0x3a) = *(undefined4 *)(extraout_A1 + 7);
          uVar11 = 0;
        }
      } while (sVar6 != 0);
      mapa_da_ram_para_vram();
      if (DAT_00ff88e3 == '\x02') {
        DAT_00ff88e0 = 1;
      }
      else {
        DAT_00ff88e1 = 1;
      }
LAB_0003f9ee:
      uVar5 = mapa_da_ram_para_vram();
      puVar8 = extraout_A0_10;
    }
    else {
      if (sVar6 < 0x21) {
        if ((short)uVar7 < 0x21) goto LAB_0003f8e8;
        som_poe_na_fila();
        rotina_3FA54();
        goto LAB_0003f9ee;
      }
      if (sVar6 < 0x41) {
        if ((short)uVar7 < 0x41) goto LAB_0003f8e8;
        som_poe_na_fila();
        rotina_3FA54();
        goto LAB_0003f9ee;
      }
    }
  }
  else {
    if (*(short *)(in_A0 + 0x7c) == 0) {
      if (_DAT_00ff88e6 != 0) {
        bVar2 = *(byte *)(in_A0 + 0x5a);
        *(byte *)(in_A0 + 0x5a) = bVar2 & 0xdf;
        if ((bVar2 & 0x20) != 0) {
          *(undefined2 *)(in_A0 + 0x7c) = 1;
          uVar7 = _DAT_00ff88e6;
          _DAT_00ff88e6 = _DAT_00ff88e6 - *(byte *)(in_A0 + 0x37);
          if ((short)_DAT_00ff88e6 < 0) {
            _DAT_00ff88e6 = 0;
          }
          *(char *)(in_A0 + 0x6c) = (char)(_DAT_00ff88e6 >> 2);
          bVar10 = false;
          uVar5 = aloca_efeito();
          puVar8 = extraout_A0_04;
          sVar6 = extraout_D1w_01;
          if (!bVar10) {
            uVar4 = aleatorio();
            unaff_A2[0x20] = *(undefined2 *)(extraout_A0_05 + 0x40);
            unaff_A2[0x20] = (short)((uVar4 & 0xff) % 0x40) + -0x20 + unaff_A2[0x20];
            uVar4 = aleatorio();
            unaff_A2[0x22] = *(undefined2 *)(extraout_A0_06 + 0x44);
            unaff_A2[0x22] = (short)((uVar4 & 0xff) % 0x40) + -0x30 + unaff_A2[0x22];
            *unaff_A2 = 4;
            uVar5 = rotina_42C64();
            *(undefined4 *)(unaff_A2 + 0x3a) = 0xffff0000;
            *(undefined4 *)(unaff_A2 + 0x38) = 0;
            *(undefined4 *)(unaff_A2 + 0x24) = 0;
            *(undefined4 *)(unaff_A2 + 0x26) = 0;
            unaff_A2[5] = 0x5ab;
            puVar8 = extraout_A0_07;
            sVar6 = extraout_D1w_02;
          }
          goto LAB_0003f8f2;
        }
        _DAT_00ff8e00 = 0;
      }
      goto LAB_0003f8e8;
    }
LAB_0003f8d0:
    *(short *)(in_A0 + 0x7c) = *(short *)(in_A0 + 0x7c) + 1;
    if (*(short *)(in_A0 + 0x7c) == 4) {
      *(undefined2 *)(in_A0 + 0x7c) = 0;
    }
    _DAT_00ff8e00 = _DAT_00ff8e00 ^ 2;
LAB_0003f8e8:
    uVar5 = atualiza_rolagem();
    puVar8 = extraout_A0_08;
  }
  *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) & 0xfe;
  if ((puVar8[0xf] & 0x1000) == 0) {
    return uVar5;
  }
  if ((*puVar8 & 0xfffe) == 0) {
    return *puVar8 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)puVar8;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar5 = puVar8[7] & 0xfffe;
  uVar7 = puVar8[7] & 0xfffe;
  if (uVar5 == puVar8[8]) {
    if (((puVar8[0xf] & 0x200) != 0) || (uVar3 = puVar8[0xb] - 1, puVar8[0xb] = uVar3, uVar3 != 0))
    goto LAB_00002cca;
    uVar7 = puVar8[0xc] - 1;
    puVar8[0xc] = uVar7;
    if (uVar7 == 0) goto LAB_00002ce2;
    puVar9 = *(ushort **)(puVar8 + 9);
    puVar8[0xd] = puVar8[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((puVar8[6] & 0xfffe) * 2));
    puVar8[8] = uVar5;
    puVar9 = (ushort *)((int)*(short *)(iVar1 + (short)uVar5) + iVar1 + (short)uVar5);
    *(ushort **)(puVar8 + 9) = puVar9;
    puVar8[0xc] = *puVar9;
    puVar8[0xd] = 2;
  }
  uVar7 = puVar8[0xd];
  puVar8[0xe] = uVar7;
  puVar8[0xb] = *(ushort *)((int)puVar9 + (int)(short)uVar7);
  *(undefined1 *)((int)puVar8 + 0x33) = *(undefined1 *)((int)puVar9 + (short)uVar7 + 6);
  *(undefined1 *)(puVar8 + 0x1a) = *(undefined1 *)((int)puVar9 + (short)uVar7 + 7);
  if (puVar8 < (ushort *)0xffffea00) {
    *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xfd;
  }
  if ((puVar8[0xf] & 0x8000) != 0) {
    *(int *)(puVar8 + 0x3c) = (int)puVar9 + (short)uVar7 + 8;
    puVar8[0xd] = puVar8[0xd] + 6;
    *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) | 0x20;
    uVar4 = *(uint *)((int)puVar9 + (short)uVar7 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar4 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar4 + 7)];
    uVar7 = (ushort)bVar2 << 4;
    puVar8[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((puVar8[0xb] == 1) && (puVar8[0xc] == 1)) {
    *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) | 1;
  }
  return uVar7;
}

/* 0x3FA54 rotina_3FA54 */
void rotina_3FA54(void)

{
  short sVar1;
  undefined2 *extraout_A1;
  int unaff_A2;
  undefined1 uVar2;
  
  uVar2 = 0;
  do {
    sVar1 = aloca_efeito();
    if (!(bool)uVar2) {
      sVar1 = rotina_3FAEC();
      *(undefined4 *)(unaff_A2 + 0x48) = 0;
      *(undefined2 *)(unaff_A2 + 0xc) = 0xd4;
      *(undefined2 *)(unaff_A2 + 0x40) = *extraout_A1;
      *(undefined2 *)(unaff_A2 + 0x44) = extraout_A1[1];
      *(undefined4 *)(unaff_A2 + 0x4c) = *(undefined4 *)(extraout_A1 + 2);
      *(undefined4 *)(unaff_A2 + 0x70) = *(undefined4 *)(extraout_A1 + 4);
      *(undefined4 *)(unaff_A2 + 0x74) = *(undefined4 *)(extraout_A1 + 6);
      uVar2 = 0;
    }
  } while (sVar1 != 0);
  return;
}

/* 0x3FAEC rotina_3FAEC */
void rotina_3FAEC(void)

{
  undefined2 *unaff_A2;
  
  *unaff_A2 = 2;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x1e] = 0;
  unaff_A2[5] = 0x6104;
  unaff_A2[7] = 0;
  unaff_A2[8] = 0xffff;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 2;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  unaff_A2[0x3e] = 0;
  return;
}

/* 0x3FB2E obj_D2_tipo_D2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint obj_D2_tipo_D2(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  ushort *in_A0;
  ushort *puVar7;
  
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x38);
  *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x3a);
  *(int *)(in_A0 + 0x38) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x38);
  uVar6 = *(uint *)(in_A0 + 0x26);
  *(uint *)(in_A0 + 0x3a) = uVar6 + *(int *)(in_A0 + 0x3a);
  in_A0[0x3e] = in_A0[0x3e] + 1;
  if (0xf < in_A0[0x3e]) {
    if (in_A0[0x3e] < 0x18) {
      if ((*(byte *)((int)in_A0 + 0x7d) & 2) == 0) {
        *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
      }
      else {
        *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
      }
    }
    else {
      *in_A0 = 0;
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
    }
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if ((in_A0[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  uVar5 = (undefined2)(uVar6 >> 0x10);
  if ((*in_A0 & 0xfffe) == 0) {
    return CONCAT22(uVar5,*in_A0) & 0xfffffffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = in_A0[7] & 0xfffe;
  uVar6 = CONCAT22(uVar5,in_A0[7]) & 0xfffffffe;
  if (uVar3 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar4 = in_A0[0xb] - 1, in_A0[0xb] = uVar4, uVar4 != 0))
    goto LAB_00002cca;
    uVar4 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar4;
    if (uVar4 == 0) goto LAB_00002ce2;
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
  uVar3 = in_A0[0xd];
  uVar6 = CONCAT22(uVar5,uVar3);
  in_A0[0xe] = uVar3;
  in_A0[0xb] = *(ushort *)((int)puVar7 + (int)(short)uVar3);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar7 + (short)uVar3 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar7 + (short)uVar3 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar7 + (short)uVar3 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar6 = *(uint *)((int)puVar7 + (short)uVar3 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar6 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar6 + 7)];
    uVar6 = (uint)bVar2 << 4;
    in_A0[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x3FB88 rotina_3FB88 */
void rotina_3FB88(void)

{
  uRamffffee40 = 0x14;
  uRamffffee44 = 0xd8;
  uRamffffee00 = 2;
  rotina_3FBEC();
  uRamffffeec0 = 0x3c;
  uRamffffeec4 = 0xb0;
  uRamffffee80 = 4;
  rotina_3FBEC();
  uRamffffef40 = 0x7ec;
  uRamffffef44 = 0xd8;
  uRamffffef00 = 6;
  rotina_3FBEC();
  uRamffffefc0 = 0x7c4;
  uRamffffefc4 = 0xb0;
  uRamffffef80 = 8;
  uRamffffefb8 = 0;
  uRamffffefbc = 0;
  uRamffffef8a = 0x81d1;
  uRamffffef8c = 0x104;
  uRamffffef8e = 0;
  uRamffffef90 = 0xffff;
  bRamffffef9e = bRamffffef9e | 0x1c;
  bRamffffefd8 = bRamffffefd8 | 0x80;
  uRamffffefb0 = 8;
  bRamffffefda = bRamffffefda & 0xdf | 0x80;
  return;
}

/* 0x3FBEC rotina_3FBEC */
void rotina_3FBEC(void)

{
  int in_A1;
  
  *(undefined2 *)(in_A1 + 0x38) = 0;
  *(undefined2 *)(in_A1 + 0x3c) = 0;
  *(undefined2 *)(in_A1 + 10) = 0x81d1;
  *(undefined2 *)(in_A1 + 0xc) = 0x104;
  *(undefined2 *)(in_A1 + 0xe) = 0;
  *(undefined2 *)(in_A1 + 0x10) = 0xffff;
  *(byte *)(in_A1 + 0x1e) = *(byte *)(in_A1 + 0x1e) | 4;
  *(byte *)(in_A1 + 0x1e) = *(byte *)(in_A1 + 0x1e) | 0x10;
  *(byte *)(in_A1 + 0x1e) = *(byte *)(in_A1 + 0x1e) | 8;
  *(byte *)(in_A1 + 0x5a) = *(byte *)(in_A1 + 0x5a) | 0x80;
  *(byte *)(in_A1 + 0x58) = *(byte *)(in_A1 + 0x58) | 0x80;
  *(undefined2 *)(in_A1 + 0x30) = 8;
  *(byte *)(in_A1 + 0x5a) = *(byte *)(in_A1 + 0x5a) & 0xdf;
  return;
}

/* 0x3FE0C rotina_3FE0C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3FE0C(void)

{
  undefined2 *in_A1;
  
  *in_A1 = _DAT_00ff88e8;
  in_A1[0x20] = 0x588;
  in_A1[0x22] = 0x40;
  in_A1[0x1c] = 0;
  in_A1[0x1e] = 0;
  in_A1[5] = 499;
  in_A1[6] = 0x106;
  in_A1[7] = 0;
  in_A1[8] = 0xffff;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 4;
  *(byte *)(in_A1 + 0x2d) = *(byte *)(in_A1 + 0x2d) | 0x80;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 0x10;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 8;
  *(byte *)(in_A1 + 0x36) = (byte)(_DAT_00ff88ea >> 6) & 0xfc;
  *(byte *)((int)in_A1 + 0x6d) = (byte)(_DAT_00ff88f4 >> 6) & 0xfc;
  *(undefined1 *)((int)in_A1 + 0x1f) = 0x21;
  return;
}

/* 0x3FF58 rotina_3FF58 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3FF58(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int in_A0;
  undefined *puVar7;
  
  *(undefined4 *)(in_A0 + 0x50) = 0;
  *(undefined4 *)(in_A0 + 0x54) = 0;
  sVar1 = *(short *)(in_A0 + 0x40);
  sVar2 = *(short *)(in_A0 + 0x44);
  if (_DAT_ffffdf00 < 0x58) {
    if (_DAT_ffffe000 < 0x58) {
      sVar3 = _DAT_ffffdf40 - sVar1;
      if (sVar3 < 0) {
        sVar3 = -sVar3;
      }
      sVar4 = _DAT_ffffdf44 - sVar2;
      if (sVar4 < 0) {
        sVar4 = -sVar4;
      }
      sVar5 = sRamffffe040 - sVar1;
      if (sVar5 < 0) {
        sVar5 = -sVar5;
      }
      sVar6 = sRamffffe044 - sVar2;
      if (sVar6 < 0) {
        sVar6 = -sVar6;
      }
      if ((short)(sVar5 + sVar6) < (short)(sVar3 + sVar4)) goto LAB_0003ffc4;
    }
    puVar7 = &DAT_ffffdf00;
  }
  else {
    if (0x57 < _DAT_ffffe000) goto LAB_0003fffe;
LAB_0003ffc4:
    puVar7 = (undefined *)0xffffe000;
  }
  if (sVar1 != *(short *)(puVar7 + 0x40)) {
    if (sVar1 < *(short *)(puVar7 + 0x40)) {
      *(int *)(in_A0 + 0x50) = *(int *)(in_A0 + 0x70);
    }
    else {
      *(int *)(in_A0 + 0x50) = -*(int *)(in_A0 + 0x70);
    }
  }
  if (sVar2 != *(short *)(puVar7 + 0x44)) {
    if (sVar2 < *(short *)(puVar7 + 0x44)) {
      *(int *)(in_A0 + 0x54) = *(int *)(in_A0 + 0x70);
    }
    else {
      *(int *)(in_A0 + 0x54) = -*(int *)(in_A0 + 0x70);
    }
  }
LAB_0003fffe:
  if ((*(int *)(in_A0 + 0x50) != 0) && (*(int *)(in_A0 + 0x54) != 0)) {
    if (*(int *)(in_A0 + 0x50) < 0) {
      *(int *)(in_A0 + 0x50) = -*(int *)(in_A0 + 0x74);
    }
    else {
      *(int *)(in_A0 + 0x50) = *(int *)(in_A0 + 0x74);
    }
    if (*(int *)(in_A0 + 0x54) < 0) {
      *(int *)(in_A0 + 0x54) = -*(int *)(in_A0 + 0x74);
    }
    else {
      *(int *)(in_A0 + 0x54) = *(int *)(in_A0 + 0x74);
    }
  }
  return;
}
