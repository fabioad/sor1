/* Fase 7: montagem, laco das cenas e objetos proprios do cenario
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/44_fase7.asm */

/* 0x40D5C rotina_40D5C */
void rotina_40D5C(void)

{
  undefined2 in_D0w;
  short in_D1w;
  undefined2 *in_A1;
  undefined2 *puVar1;
  
  *in_A1 = in_D0w;
  *(undefined2 *)((int)in_D1w + (int)in_A1) = in_D0w;
  puVar1 = (undefined2 *)((int)in_D1w + (int)in_D1w + (int)in_A1);
  *puVar1 = in_D0w;
  puVar1 = (undefined2 *)((int)in_D1w + (int)puVar1);
  *puVar1 = in_D0w;
  puVar1 = (undefined2 *)((int)in_D1w + (int)puVar1);
  *puVar1 = in_D0w;
  puVar1 = (undefined2 *)((int)in_D1w + (int)puVar1);
  *puVar1 = in_D0w;
  puVar1 = (undefined2 *)((int)in_D1w + (int)puVar1);
  *puVar1 = in_D0w;
  *(undefined2 *)((int)in_D1w + (int)puVar1) = in_D0w;
  return;
}

/* 0x4113A rotina_4113A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4113A(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (_DAT_00ff8880 == 0x40) {
    DAT_00ff8805 = 1;
  }
  else if (_DAT_00ff8880 == 0x80) {
    DAT_00ff8805 = 2;
  }
  else if (_DAT_00ff8880 == 0xc0) {
    DAT_00ff8805 = 3;
  }
  else {
    if (_DAT_00ff8880 != 0x100) {
      return;
    }
    DAT_00ff8805 = 4;
  }
  DAT_fffff500 = 1;
  sVar1 = 7;
  puVar2 = (undefined4 *)(&UNK_000411ac + (short)((ushort)DAT_00ff8805 << 5));
  puVar3 = (undefined4 *)0xfffffa60;
  do {
    *puVar3 = *puVar2;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x4124C rotina_4124C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4124C(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_fffff500 = 1;
    DAT_00ff8805 = DAT_00ff8805 ^ 1;
    _DAT_fffffa7a = *(undefined4 *)(&UNK_0004128e + (short)((ushort)DAT_00ff8805 << 2));
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\b') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x41296 rotina_41296 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_41296(void)

{
  if (DAT_00ff8806 == '\0') {
    DAT_00ff8807 = DAT_00ff8807 + 1;
    if (DAT_00ff8807 == 4) {
      DAT_00ff8807 = 0;
    }
    DAT_fffff500 = 1;
    _DAT_fffffa7e = *(undefined2 *)(&UNK_000412e6 + (short)((ushort)DAT_00ff8807 * 2));
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if (DAT_00ff8806 == '\b') {
    DAT_00ff8806 = '\0';
  }
  return;
}

/* 0x412EE rotina_412EE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_412EE(void)

{
  if (DAT_00ff8853 == 0x80) {
    DAT_fffff500 = 1;
    _DAT_fffffa4c = 0xe;
    return;
  }
  if ((DAT_00ff8853 < 0x81) && (0x3f < DAT_00ff8853)) {
    DAT_fffff500 = 1;
    _DAT_fffffa4c = *(undefined2 *)(&UNK_00041332 + (short)((ushort)((DAT_00ff8853 & 4) >> 2) * 2));
    return;
  }
  return;
}

/* 0x41336 rotina_41336 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_41336(void)

{
  if ((0xb4 < _DAT_00ff8852) && (_DAT_00ff8850 != 0)) {
    if (DAT_00ff8804 == '\0') {
      DAT_00ff8805 = DAT_00ff8805 + '\x01';
      if (DAT_00ff8805 == '\x04') {
        DAT_00ff8805 = '\0';
      }
      poe_dma_na_fila();
    }
    DAT_00ff8804 = DAT_00ff8804 + '\x01';
    if (DAT_00ff8804 == '\b') {
      DAT_00ff8804 = '\0';
    }
  }
  return;
}

/* 0x413AE rotina_413AE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_413AE(void)

{
  if (DAT_00ff8806 == '\0') {
    DAT_00ff8807 = DAT_00ff8807 + 1;
    if (DAT_00ff8807 == 0xc) {
      DAT_00ff8807 = 0;
    }
    DAT_fffff500 = 1;
    _DAT_fffffa5c = *(undefined2 *)(&UNK_000413fe + (short)((ushort)DAT_00ff8807 * 2));
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if (DAT_00ff8806 == '\x04') {
    DAT_00ff8806 = '\0';
  }
  return;
}

/* 0x41416 rotina_41416 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_41416(void)

{
  short sVar1;
  
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + 1;
    if (DAT_00ff8805 == 10) {
      DAT_00ff8805 = 0;
    }
    DAT_fffff500 = 1;
    sVar1 = (ushort)DAT_00ff8805 * 2;
    _DAT_fffffa6e = *(undefined2 *)(&UNK_00041472 + sVar1);
    _DAT_fffffa70 = *(undefined2 *)(&UNK_00041486 + sVar1);
    _DAT_fffffa72 = *(undefined2 *)(&UNK_0004149a + sVar1);
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\b') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x414AE rotina_414AE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_414AE(void)

{
  int iVar1;
  
  if (DAT_00ff881b == '\x03') {
    _DAT_00ff88a8 = 0;
    return;
  }
  if (_DAT_00ff8880 < 0x211) {
    _DAT_00ff88a8 = 0xc000;
  }
  else {
    if ((DAT_00ff8852 & 4) == 0) {
      _DAT_00ff88ac = 0x100;
    }
    else {
      _DAT_00ff88ac = -0x100;
    }
    _DAT_00ff88a8 = _DAT_00ff88ac + _DAT_00ff88a8;
    if (0x18000 < _DAT_00ff88a8) {
      _DAT_00ff88a8 = 0x18000;
    }
    if (_DAT_00ff88a8 < -0x18000) {
      _DAT_00ff88a8 = -0x18000;
    }
  }
  iVar1 = _DAT_00ff88a8;
  if (_DAT_00ff88a8 == 0x1000) {
    iVar1 = som_poe_na_fila();
  }
  if (iVar1 == -0x1000) {
    som_poe_na_fila();
  }
  return;
}

/* 0x41556 rotina_41556 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_41556(void)

{
  byte bVar1;
  short sVar2;
  
  if (DAT_00ff8806 == '\0') {
    DAT_fffff500 = 1;
    bVar1 = DAT_00ff8808 & 1;
    DAT_00ff8808 = DAT_00ff8808 ^ 1;
    if (bVar1 == 0) {
      som_poe_na_fila();
    }
    sVar2 = (ushort)DAT_00ff8808 << 1;
    _DAT_fffffa24 = *(undefined2 *)(&UNK_000415be + sVar2);
    _DAT_fffffa26 = *(undefined2 *)(&UNK_000415be + sVar2);
    _DAT_fffffa28 = *(undefined2 *)(&UNK_000415be + sVar2);
    _DAT_fffffa2a = *(undefined2 *)(&UNK_000415be + sVar2);
    _DAT_fffffa2c = *(undefined2 *)(&UNK_000415be + sVar2);
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if (DAT_00ff8806 == ' ') {
    DAT_00ff8806 = '\0';
  }
  return;
}

/* 0x415C2 rotina_415C2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_415C2(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  
  if ((_DAT_ffffdf00 < 0x58) || (_DAT_ffffe000 < 0x58)) {
    _DAT_00ff8854 = 2;
    bVar3 = DAT_00ff8850_1 < 2;
    uVar1 = bcdAdjust(DAT_00ff8850_1 - 2);
    bVar4 = DAT_00ff8850 == '\0';
    uVar2 = bcdAdjust(DAT_00ff8850 - bVar3);
    _DAT_00ff8850 = CONCAT11(uVar2,uVar1);
    if (bVar3 && bVar4) {
      _DAT_00ff8850 = CONCAT11(0x59,uVar1);
      DAT_00ff8814 = DAT_00ff8814 - 1;
      if ((short)((ushort)DAT_00ff8814 << 8) < 0) {
        uRamffffed00 = 0xe;
        som_poe_na_fila();
        uRamffffed7c = 0;
        DAT_00ff8814 = 0;
        _DAT_00ff8850 = 0;
        _DAT_00ff884a = _DAT_00ff884a + -1;
        DAT_00ff88f2 = 1;
      }
    }
    poe_dma_na_fila();
    poe_dma_na_fila();
    poe_dma_na_fila();
    poe_dma_na_fila();
    poe_dma_na_fila();
  }
  return;
}

/* 0x41704 rotina_41704 */
void rotina_41704(void)

{
  undefined2 *unaff_A2;
  
  *unaff_A2 = 2;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x1e] = 0;
  unaff_A2[5] = 0x410e;
  unaff_A2[6] = 0xc0;
  unaff_A2[7] = 0;
  unaff_A2[8] = 0xffff;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  return;
}

/* 0x41742 obj_C0_folhagem_C0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_C0_folhagem_C0(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  uVar3 = in_A0[0x3e] - 1;
  in_A0[0x3e] = uVar3;
  if (uVar3 == 0) {
    *(undefined1 *)(in_A0 + 0xf) = 0;
    *in_A0 = 0;
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (((in_A0[0xf] & 0x1000) == 0) || ((*in_A0 & 0xfffe) == 0)) {
    return;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = in_A0[7] & 0xfffe;
  if (uVar3 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar2 = in_A0[0xb] - 1, in_A0[0xb] = uVar2, uVar2 != 0))
    goto LAB_00002cca;
    uVar2 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar2;
    if (uVar2 == 0) goto LAB_00002ce2;
    puVar5 = *(ushort **)(in_A0 + 9);
    in_A0[0xd] = in_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((in_A0[6] & 0xfffe) * 2));
    in_A0[8] = uVar3;
    puVar5 = (ushort *)((int)*(short *)(iVar1 + (short)uVar3) + iVar1 + (short)uVar3);
    *(ushort **)(in_A0 + 9) = puVar5;
    in_A0[0xc] = *puVar5;
    in_A0[0xd] = 2;
  }
  uVar3 = in_A0[0xd];
  in_A0[0xe] = uVar3;
  in_A0[0xb] = *(ushort *)((int)puVar5 + (int)(short)uVar3);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar5 + (short)uVar3 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar5 + (short)uVar3 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar5 + (short)uVar3 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar4 = *(uint *)((int)puVar5 + (short)uVar3 + 2) & 0xfffffffe;
    in_A0[0x42] = (ushort)(byte)(*(char *)(uVar4 + 9) +
                                (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar4 + 7)]) << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return;
}

/* 0x41772 objC0_estado_02 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objC0_estado_02(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  *in_A0 = 6;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0x413e;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  if (DAT_00ff88ee == '\0') {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xf7;
  }
  else {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 8;
  }
  in_A0[0x3e] = 0;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  in_A0[0x18] = 0;
  in_A0[0x3a] = 0;
  in_A0[0x3b] = 0;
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

/* 0x417D8 objC0_estado_04 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objC0_estado_04(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *extraout_A0;
  ushort *puVar5;
  
  in_A0[7] = 4;
  if (in_A0[0x3e] == 0) {
    in_A0[0x1c] = *(ushort *)(&UNK_0004183c + (short)(in_A0[0x3f] * 4));
    in_A0[0x1e] = *(ushort *)(&UNK_0004183e + (short)(in_A0[0x3f] * 4));
    som_poe_na_fila();
    in_A0 = extraout_A0;
  }
  in_A0[0x3e] = in_A0[0x3e] + 1;
  if (in_A0[0x3e] == 0x3c) {
    *(undefined1 *)(in_A0 + 0xf) = 0;
    *in_A0 = 0;
  }
  else if (0x18 < (short)in_A0[0x3e]) {
    *(int *)(in_A0 + 0x3a) = *(int *)(in_A0 + 0x3a) + -0x8800;
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x3a) + *(int *)(in_A0 + 0x1e);
  }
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

/* 0x41874 objC0_estado_06 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objC0_estado_06(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  in_A0[7] = 2;
  if ((DAT_00ff88ee == '\0') && ((short)in_A0[0x20] <= (short)(_DAT_fffff710 + -0x10))) {
    *in_A0 = 0;
  }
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

/* 0x4189A rotina_4189A */
void rotina_4189A(void)

{
  short sVar1;
  undefined2 *extraout_A1;
  undefined2 *unaff_A2;
  undefined1 uVar2;
  
  if (DAT_00ff88ee != '\0') {
    uVar2 = 0;
    do {
      sVar1 = aloca_efeito();
      if (!(bool)uVar2) {
        *unaff_A2 = 2;
        unaff_A2[6] = 0x108;
        unaff_A2[0x20] = *extraout_A1;
        unaff_A2[0x22] = extraout_A1[1];
        uVar2 = 0;
      }
    } while (sVar1 != 0);
  }
  return;
}

/* 0x418EA rotina_418EA */
void rotina_418EA(void)

{
  undefined2 *unaff_A2;
  
  *unaff_A2 = 2;
  unaff_A2[0x20] = 0x108;
  unaff_A2[0x22] = 0x28;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x1e] = 0xffd8;
  unaff_A2[5] = 0x415a;
  unaff_A2[6] = 0xc2;
  unaff_A2[7] = 0;
  unaff_A2[8] = 0xffff;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 2;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xfb;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
  return;
}

/* 0x41940 obj_C2_poste_C2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint obj_C2_poste_C2(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  ushort *in_A0;
  ushort *puVar7;
  
  uVar6 = -_DAT_00ff8898;
  *(uint *)(in_A0 + 0x28) = uVar6;
  if ((short)in_A0[0x20] < -0x4f) {
    in_A0[0x20] = in_A0[0x20] + 0x300;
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

/* 0x41960 rotina_41960 */
void rotina_41960(void)

{
  int unaff_A2;
  
  *(undefined2 *)(unaff_A2 + 0x38) = 0;
  *(undefined2 *)(unaff_A2 + 0x3c) = 0;
  *(undefined2 *)(unaff_A2 + 10) = 0x415a;
  *(undefined2 *)(unaff_A2 + 0xc) = 0xe2;
  *(undefined2 *)(unaff_A2 + 0x10) = 0xffff;
  *(byte *)(unaff_A2 + 0x1e) = *(byte *)(unaff_A2 + 0x1e) | 2;
  *(byte *)(unaff_A2 + 0x1e) = *(byte *)(unaff_A2 + 0x1e) | 0x10;
  *(byte *)(unaff_A2 + 0x1e) = *(byte *)(unaff_A2 + 0x1e) & 0xfb;
  *(byte *)(unaff_A2 + 0x5a) = *(byte *)(unaff_A2 + 0x5a) | 0x80;
  *(byte *)(unaff_A2 + 0x1e) = *(byte *)(unaff_A2 + 0x1e) | 8;
  return;
}

/* 0x4199E obj_E2_arvore_E2 */
void obj_E2_arvore_E2(void)

{
  short *in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x000419a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((short)(*in_A0 * 2) + 0x419a6))();
  return;
}

/* 0x419B2 objE2_estado_02 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint objE2_estado_02(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  ushort *in_A0;
  ushort *puVar7;
  
  uVar6 = -(_DAT_00ff88d8 - (_DAT_00ff88d8 >> 2) >> 1);
  *(uint *)(in_A0 + 0x28) = uVar6;
  if ((short)in_A0[0x20] < -0x4f) {
    in_A0[0x20] = in_A0[0x20] + 0x1e0;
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

/* 0x419DA objE2_estado_04 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint objE2_estado_04(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  ushort *in_A0;
  ushort *puVar7;
  
  uVar6 = -(_DAT_00ff88d8 - (_DAT_00ff88d8 >> 2) >> 2);
  *(uint *)(in_A0 + 0x28) = uVar6;
  if ((short)in_A0[0x20] < -0x4f) {
    in_A0[0x20] = in_A0[0x20] + 0x1e0;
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

/* 0x41A02 rotina_41A02 */
void rotina_41A02(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[0x22] = 0x90;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 8;
  in_A0[0x3e] = 0;
  return;
}

/* 0x41A44 obj_E0_doutor_E0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint obj_E0_doutor_E0(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  ushort *in_A0;
  ushort *puVar7;
  
  in_A0[0x3e] = in_A0[0x3e] + 1;
  if (0x7f < (short)in_A0[0x3e]) {
    in_A0[0x28] = 0xfffe;
    in_A0[0x29] = 0x8000;
    *(byte *)((int)in_A0 + 0xf) = *(byte *)((int)in_A0 + 0xf) & 0xfe;
  }
  if ((*(byte *)((int)in_A0 + 0x7d) & 4) == 0) {
    in_A0[0x22] = 0x88;
  }
  else {
    in_A0[0x22] = 0x8a;
  }
  uVar6 = _DAT_00ff8898;
  *(uint *)(in_A0 + 0x20) = *(int *)(in_A0 + 0x20) - _DAT_00ff8898;
  if (((short)in_A0[0x20] < 0) || (0x29f < (short)in_A0[0x20])) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
    *in_A0 = 2;
    in_A0[7] = 2;
    in_A0[6] = 0xc4;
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

/* 0x41AAC rotina_41AAC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_41AAC(void)

{
  int extraout_A0;
  
  if (((DAT_00ff88ee == '\0') && (_DAT_00ff8888 != 0)) && ((bRamffffeb9e & 0x10) == 0)) {
    uRamffffeb8a = 0x6a3;
    uRamffffeb8c = 0xe0;
    sRamffffebc0 = _DAT_00ff8890 + 0x140;
    rotina_41A02();
    if (0x29f < *(short *)(extraout_A0 + 0x40)) {
      rotina_41AF4();
    }
  }
  return;
}

/* 0x41AF4 rotina_41AF4 */
void rotina_41AF4(void)

{
  undefined2 *in_A0;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
  *in_A0 = 2;
  in_A0[7] = 2;
  in_A0[6] = 0xc4;
  return;
}

/* 0x41B0E rotina_41B0E */
void rotina_41B0E(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x22] = 0x78;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0xc17c;
  in_A0[6] = 0xde;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 8;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  in_A0[0x18] = 8;
  *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x10;
  *(undefined1 *)((int)in_A0 + 0x1f) = 0;
  return;
}

/* 0x41B6E obj_DE_projetil_DE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_DE_projetil_DE(void)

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
  
  if ((DAT_00ff8853 & 0x80) == 0) {
    *(undefined2 *)(in_A0 + 0x44) = 0x78;
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xef;
  }
  else {
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x10;
    *(undefined2 *)(in_A0 + 0x54) = 8;
  }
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

/* 0x41C24 rotina_41C24 */
void rotina_41C24(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0x78;
  in_A0[0x22] = 0x78;
  in_A0[0x1c] = 0x78;
  in_A0[0x1e] = 0;
  in_A0[5] = 0x428c;
  in_A0[6] = 0xe6;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 8;
  return;
}

/* 0x41C74 obj_E6_linha_E6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_E6_linha_E6(void)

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

/* 0x41C7A rotina_41C7A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_41C7A(void)

{
  byte bVar1;
  short sVar2;
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0xf0;
  in_A0[0x22] = 0xb0;
  in_A0[0x1c] = 0xfff0;
  in_A0[0x1e] = 0xff38;
  in_A0[5] = 0x416b;
  in_A0[6] = 0xf6;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  in_A0[0x18] = 0x10;
  *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x10;
  bVar1 = (byte)(_DAT_00ff8850 >> 2) & 0xfc;
  *(byte *)(in_A0 + 0x36) = bVar1;
  *(byte *)((int)in_A0 + 0x6d) = bVar1;
  *(undefined1 *)((int)in_A0 + 0x1f) = 0x20;
  sVar2 = _DAT_fffffb14 << 2;
  *(undefined4 *)(in_A0 + 0x38) = *(undefined4 *)(&UNK_00041d06 + sVar2);
  *(undefined4 *)(in_A0 + 0x3a) = *(undefined4 *)(&UNK_00041d0a + sVar2);
  return;
}

/* 0x41D2E obj_F6_robo_F6 */
void obj_F6_robo_F6(void)

{
  ushort *in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x00041d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((short)((*in_A0 & 0xfff) * 2) + 0x41d3a))();
  return;
}

/* 0x41D66 objF6_estado_02 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objF6_estado_02(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *extraout_A0;
  ushort *puVar5;
  
  if (0xb4 < _DAT_00ff8852) {
    in_A0[0x3e] = in_A0[0x3e] + 1;
    if (in_A0[0x3e] == 0x100) {
      in_A0[0x3e] = 0;
      *in_A0 = 4;
      in_A0[7] = 4;
    }
    rotina_3FF58();
    in_A0 = extraout_A0;
  }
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

/* 0x41D96 objF6_estado_04 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objF6_estado_04(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *extraout_A0;
  ushort *puVar5;
  
  if ((in_A0[0xf] & 0x100) != 0) {
    *in_A0 = 6;
    in_A0[7] = 6;
    DAT_00ff8814 = 1;
    som_poe_na_fila();
    in_A0 = extraout_A0;
  }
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

/* 0x41DC4 objF6_estado_06 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort objF6_estado_06(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  undefined2 *in_A0;
  ushort *extraout_A0;
  ushort *extraout_A0_00;
  ushort *puVar7;
  ushort *puVar8;
  
  in_A0[0x1e] = in_A0[0x1e] + 4;
  if (-0x70 < (short)in_A0[0x1e]) {
    in_A0[0x1e] = 0xff90;
    in_A0[0x3e] = 0;
    *in_A0 = 10;
    in_A0[7] = 10;
  }
  uVar6 = rotina_250CA();
  bVar2 = *(byte *)(extraout_A0 + 0x2c);
  *(byte *)(extraout_A0 + 0x2c) = bVar2 & 0xfd;
  puVar7 = extraout_A0;
  if (((bVar2 & 2) != 0) &&
     (uVar6 = som_poe_na_fila(), puVar7 = extraout_A0_00, extraout_A0_00[0x2f] < 0xe001)) {
    DAT_00ff8814 = 1;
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

/* 0x41E18 objF6_estado_08 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objF6_estado_08(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  ushort extraout_D1w;
  ushort uVar5;
  ushort *in_A0;
  ushort *extraout_A0;
  undefined2 *extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *puVar6;
  
  in_A0[0x1e] = in_A0[0x1e] - 4;
  if ((short)in_A0[0x1e] < -200) {
    in_A0[0x1e] = 0xff38;
    in_A0[0x3e] = 0;
    *in_A0 = 2;
    in_A0[7] = 2;
  }
  if (in_A0[0x3f] == 0) {
    bVar2 = *(byte *)(in_A0 + 0x2d);
    *(byte *)(in_A0 + 0x2d) = bVar2 & 0xdf;
    if ((bVar2 & 0x20) == 0) {
      in_A0[0x1c] = 0xfff0;
    }
    else {
      som_poe_na_fila();
      DAT_00ff8814 = 2;
      extraout_A0[0x3f] = 1;
      uVar5 = _DAT_00ff8850 - *(byte *)((int)extraout_A0 + 0x37);
      in_A0 = extraout_A0;
      if ((short)uVar5 < 0x60) {
        som_poe_na_fila();
        extraout_A0_00[0x3e] = 0;
        *extraout_A0_00 = 0x14;
        extraout_A0_00[7] = 0xc;
        rotina_4268C();
        uVar5 = extraout_D1w;
        in_A0 = extraout_A0_01;
      }
      _DAT_00ff8850 = uVar5;
      *(char *)(in_A0 + 0x36) = (char)(uVar5 >> 2);
    }
  }
  else {
    in_A0[0x3f] = in_A0[0x3f] + 1;
    if (in_A0[0x3f] == 4) {
      in_A0[0x3f] = 0;
    }
    *(byte *)((int)in_A0 + 0x39) = *(byte *)((int)in_A0 + 0x39) ^ 2;
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (((in_A0[0xf] & 0x1000) == 0) || ((*in_A0 & 0xfffe) == 0)) {
    return;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar5 = in_A0[7] & 0xfffe;
  if (uVar5 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar3 = in_A0[0xb] - 1, in_A0[0xb] = uVar3, uVar3 != 0))
    goto LAB_00002cca;
    uVar3 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar3;
    if (uVar3 == 0) goto LAB_00002ce2;
    puVar6 = *(ushort **)(in_A0 + 9);
    in_A0[0xd] = in_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((in_A0[6] & 0xfffe) * 2));
    in_A0[8] = uVar5;
    puVar6 = (ushort *)((int)*(short *)(iVar1 + (short)uVar5) + iVar1 + (short)uVar5);
    *(ushort **)(in_A0 + 9) = puVar6;
    in_A0[0xc] = *puVar6;
    in_A0[0xd] = 2;
  }
  uVar5 = in_A0[0xd];
  in_A0[0xe] = uVar5;
  in_A0[0xb] = *(ushort *)((int)puVar6 + (int)(short)uVar5);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar6 + (short)uVar5 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar6 + (short)uVar5 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar6 + (short)uVar5 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar4 = *(uint *)((int)puVar6 + (short)uVar5 + 2) & 0xfffffffe;
    in_A0[0x42] = (ushort)(byte)(*(char *)(uVar4 + 9) +
                                (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar4 + 7)]) << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return;
}

/* 0x41ECC objF6_estado_0a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objF6_estado_0a(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  ushort extraout_D1w;
  ushort uVar5;
  ushort *in_A0;
  ushort *extraout_A0;
  undefined2 *extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *puVar6;
  
  in_A0[0x3e] = in_A0[0x3e] + 1;
  if (in_A0[0x3e] == 0x40) {
    in_A0[0x3e] = 0;
    *in_A0 = 8;
    in_A0[7] = 8;
  }
  if (in_A0[0x3f] == 0) {
    bVar2 = *(byte *)(in_A0 + 0x2d);
    *(byte *)(in_A0 + 0x2d) = bVar2 & 0xdf;
    if ((bVar2 & 0x20) == 0) {
      in_A0[0x1c] = 0xfff0;
    }
    else {
      som_poe_na_fila();
      DAT_00ff8814 = 2;
      extraout_A0[0x3f] = 1;
      uVar5 = _DAT_00ff8850 - *(byte *)((int)extraout_A0 + 0x37);
      in_A0 = extraout_A0;
      if ((short)uVar5 < 0x60) {
        som_poe_na_fila();
        extraout_A0_00[0x3e] = 0;
        *extraout_A0_00 = 0x14;
        extraout_A0_00[7] = 0xc;
        rotina_4268C();
        uVar5 = extraout_D1w;
        in_A0 = extraout_A0_01;
      }
      _DAT_00ff8850 = uVar5;
      *(char *)(in_A0 + 0x36) = (char)(uVar5 >> 2);
    }
  }
  else {
    in_A0[0x3f] = in_A0[0x3f] + 1;
    if (in_A0[0x3f] == 4) {
      in_A0[0x3f] = 0;
    }
    *(byte *)((int)in_A0 + 0x39) = *(byte *)((int)in_A0 + 0x39) ^ 2;
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (((in_A0[0xf] & 0x1000) == 0) || ((*in_A0 & 0xfffe) == 0)) {
    return;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar5 = in_A0[7] & 0xfffe;
  if (uVar5 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar3 = in_A0[0xb] - 1, in_A0[0xb] = uVar3, uVar3 != 0))
    goto LAB_00002cca;
    uVar3 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar3;
    if (uVar3 == 0) goto LAB_00002ce2;
    puVar6 = *(ushort **)(in_A0 + 9);
    in_A0[0xd] = in_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((in_A0[6] & 0xfffe) * 2));
    in_A0[8] = uVar5;
    puVar6 = (ushort *)((int)*(short *)(iVar1 + (short)uVar5) + iVar1 + (short)uVar5);
    *(ushort **)(in_A0 + 9) = puVar6;
    in_A0[0xc] = *puVar6;
    in_A0[0xd] = 2;
  }
  uVar5 = in_A0[0xd];
  in_A0[0xe] = uVar5;
  in_A0[0xb] = *(ushort *)((int)puVar6 + (int)(short)uVar5);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar6 + (short)uVar5 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar6 + (short)uVar5 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar6 + (short)uVar5 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar4 = *(uint *)((int)puVar6 + (short)uVar5 + 2) & 0xfffffffe;
    in_A0[0x42] = (ushort)(byte)(*(char *)(uVar4 + 9) +
                                (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar4 + 7)]) << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return;
}

/* 0x41F7A objF6_estado_0c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort objF6_estado_0c(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  undefined2 *in_A0;
  ushort *extraout_A0;
  ushort *puVar7;
  
  in_A0[0x3e] = in_A0[0x3e] + 1;
  if (in_A0[0x3e] == 0x100) {
    in_A0[0x3e] = 0;
    *in_A0 = 0xe;
    in_A0[7] = 0xe;
    som_poe_na_fila();
  }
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

/* 0x41FAC objF6_estado_0e */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort objF6_estado_0e(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  undefined2 *in_A0;
  int extraout_A0;
  ushort *extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *puVar7;
  ushort *puVar8;
  
  in_A0[0x3e] = in_A0[0x3e] + 1;
  if ((short)in_A0[0x3e] < 0x20) {
    if ((*(byte *)((int)in_A0 + 0x7d) & 2) != 0) {
      *(byte *)((int)in_A0 + 0x39) = *(byte *)((int)in_A0 + 0x39) ^ 2;
    }
  }
  else {
    in_A0[0x1c] = 0xfff0;
    in_A0[0x1e] = in_A0[0x1e] + 4;
    if (-0x70 < (short)in_A0[0x1e]) {
      in_A0[0x1e] = 0xff90;
      in_A0[0x3e] = 0;
      *in_A0 = 0x12;
      in_A0[7] = 0xe;
    }
  }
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

/* 0x42082 objF6_estado_10 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objF6_estado_10(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort *in_A0;
  ushort *extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *puVar6;
  ushort *extraout_A0_03;
  ushort *puVar7;
  undefined2 *unaff_A2;
  bool bVar8;
  
  in_A0[0x1e] = in_A0[0x1e] - 4;
  if ((short)in_A0[0x1e] < -200) {
    in_A0[0x1e] = 0xff38;
    in_A0[0x3e] = 0;
    *in_A0 = 0xc;
    in_A0[7] = 0xc;
    bRamffffee1e = bRamffffee1e & 0xef;
    uRamffffee00 = 2;
    uRamffffee0e = 2;
    uRamffffee0c = 0xc4;
  }
  if (in_A0[0x3f] == 0) {
    bVar2 = *(byte *)(in_A0 + 0x2d);
    *(byte *)(in_A0 + 0x2d) = bVar2 & 0xdf;
    if ((bVar2 & 0x20) == 0) {
      in_A0[0x1c] = 0xfff0;
    }
    else {
      som_poe_na_fila();
      DAT_00ff8814 = 2;
      extraout_A0[0x3f] = 1;
      uVar3 = _DAT_00ff8850 - *(byte *)((int)extraout_A0 + 0x37);
      if ((short)uVar3 < 1) {
        som_poe_na_fila();
        DAT_00ff8814 = 2;
        _DAT_00ff8850 = 0;
        *(undefined1 *)(extraout_A0_00 + 0x6c) = 0;
        bVar8 = false;
        *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) & 0x7f;
        aloca_efeito();
        puVar6 = extraout_A0_01;
        if (!bVar8) {
          unaff_A2[0x20] = 0x100;
          unaff_A2[0x22] = 0x48;
          *unaff_A2 = 2;
          rotina_42C64();
          unaff_A2[5] = 0x85ab;
          puVar6 = extraout_A0_02;
        }
        _DAT_00ff8840 = 1;
        puVar6[0x3e] = 0;
        *puVar6 = 0x14;
        puVar6[7] = 0xc;
        rotina_42490();
        in_A0 = extraout_A0_03;
      }
      else {
        _DAT_00ff8850 = uVar3;
        *(char *)(extraout_A0 + 0x36) = (char)(uVar3 >> 2);
        in_A0 = extraout_A0;
      }
    }
  }
  else {
    in_A0[0x3f] = in_A0[0x3f] + 1;
    if (in_A0[0x3f] == 4) {
      in_A0[0x3f] = 0;
    }
    *(byte *)((int)in_A0 + 0x39) = *(byte *)((int)in_A0 + 0x39) ^ 2;
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (((in_A0[0xf] & 0x1000) == 0) || ((*in_A0 & 0xfffe) == 0)) {
    return;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = in_A0[7] & 0xfffe;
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
    uVar5 = *(uint *)((int)puVar7 + (short)uVar3 + 2) & 0xfffffffe;
    in_A0[0x42] = (ushort)(byte)(*(char *)(uVar5 + 9) +
                                (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)]) << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return;
}

/* 0x421A0 objF6_estado_12 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort objF6_estado_12(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  undefined2 *in_A0;
  int extraout_A0;
  ushort *extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *puVar7;
  ushort *puVar8;
  
  in_A0[0x3e] = in_A0[0x3e] + 1;
  if (in_A0[0x3e] == 0x100) {
    in_A0[0x3e] = 0;
    *in_A0 = 0x14;
    in_A0[7] = 0xc;
    rotina_42490();
  }
  rotina_3FF58();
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

/* 0x4225A objF6_estado_14 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objF6_estado_14(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort *in_A0;
  ushort *extraout_A0;
  int extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *extraout_A0_02;
  ushort *puVar6;
  undefined2 *unaff_A2;
  bool bVar7;
  
  if (_DAT_00ff8850 != 0) {
    in_A0[0x3e] = in_A0[0x3e] + 1;
    if (in_A0[0x3e] == 0x80) {
      in_A0[0x3e] = 0;
      *in_A0 = 0x10;
      in_A0[7] = 0xc;
    }
    if (in_A0[0x3f] == 0) {
      bVar2 = *(byte *)(in_A0 + 0x2d);
      *(byte *)(in_A0 + 0x2d) = bVar2 & 0xdf;
      if ((bVar2 & 0x20) == 0) {
        in_A0[0x1c] = 0xfff0;
      }
      else {
        som_poe_na_fila();
        DAT_00ff8814 = 2;
        extraout_A0[0x3f] = 1;
        uVar3 = _DAT_00ff8850 - *(byte *)((int)extraout_A0 + 0x37);
        if ((short)uVar3 < 1) {
          som_poe_na_fila();
          DAT_00ff8814 = 2;
          _DAT_00ff8850 = 0;
          *(undefined1 *)(extraout_A0_00 + 0x6c) = 0;
          bVar7 = false;
          *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) & 0x7f;
          aloca_efeito();
          in_A0 = extraout_A0_01;
          if (!bVar7) {
            unaff_A2[0x20] = 0x100;
            unaff_A2[0x22] = 0x48;
            *unaff_A2 = 2;
            rotina_42C64();
            unaff_A2[5] = 0x85ab;
            in_A0 = extraout_A0_02;
          }
          _DAT_00ff8840 = 1;
        }
        else {
          _DAT_00ff8850 = uVar3;
          *(char *)(extraout_A0 + 0x36) = (char)(uVar3 >> 2);
          in_A0 = extraout_A0;
        }
      }
    }
    else {
      in_A0[0x3f] = in_A0[0x3f] + 1;
      if (in_A0[0x3f] == 4) {
        in_A0[0x3f] = 0;
      }
      *(byte *)((int)in_A0 + 0x39) = *(byte *)((int)in_A0 + 0x39) ^ 2;
    }
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (((in_A0[0xf] & 0x1000) == 0) || ((*in_A0 & 0xfffe) == 0)) {
    return;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = in_A0[7] & 0xfffe;
  if (uVar3 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar4 = in_A0[0xb] - 1, in_A0[0xb] = uVar4, uVar4 != 0))
    goto LAB_00002cca;
    uVar4 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar4;
    if (uVar4 == 0) goto LAB_00002ce2;
    puVar6 = *(ushort **)(in_A0 + 9);
    in_A0[0xd] = in_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((in_A0[6] & 0xfffe) * 2));
    in_A0[8] = uVar3;
    puVar6 = (ushort *)((int)*(short *)(iVar1 + (short)uVar3) + iVar1 + (short)uVar3);
    *(ushort **)(in_A0 + 9) = puVar6;
    in_A0[0xc] = *puVar6;
    in_A0[0xd] = 2;
  }
  uVar3 = in_A0[0xd];
  in_A0[0xe] = uVar3;
  in_A0[0xb] = *(ushort *)((int)puVar6 + (int)(short)uVar3);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar6 + (short)uVar3 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar6 + (short)uVar3 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar6 + (short)uVar3 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar6 + (short)uVar3 + 2) & 0xfffffffe;
    in_A0[0x42] = (ushort)(byte)(*(char *)(uVar5 + 9) +
                                (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)]) << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return;
}

/* 0x42346 rotina_42346 */
void rotina_42346(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = uRamffffec40;
  in_A0[0x22] = uRamffffec44;
  in_A0[0x22] = in_A0[0x22] + -0x80;
  in_A0[0x1c] = 0xfff0;
  in_A0[0x1e] = 0x78;
  in_A0[5] = 0x416b;
  in_A0[6] = 0xe8;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  return;
}

/* 0x4239A obj_E8_sombra_E8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_E8_sombra_E8(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  in_A0[0x20] = uRamffffec40;
  in_A0[0x22] = uRamffffec44;
  in_A0[0x22] = in_A0[0x22] - 0x80;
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

/* 0x423B6 rotina_423B6 */
void rotina_423B6(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = uRamffffec40;
  in_A0[0x22] = uRamffffec44;
  in_A0[0x1c] = 0xfff0;
  in_A0[0x1e] = 0xff20;
  in_A0[5] = 0x416b;
  in_A0[6] = 0xec;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  return;
}

/* 0x42404 obj_EC_maquina_EC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_EC_maquina_EC(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  in_A0[0x20] = uRamffffec40;
  in_A0[0x22] = uRamffffec44;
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

/* 0x4241A rotina_4241A */
void rotina_4241A(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = uRamffffec40;
  in_A0[0x22] = uRamffffec44;
  in_A0[0x1c] = 0xfff8;
  in_A0[0x1e] = uRamffffec3c;
  in_A0[0x1e] = in_A0[0x1e] + -0x58;
  in_A0[5] = 0x416b;
  in_A0[6] = 0xea;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  return;
}

/* 0x4246E obj_EA_tubo_EA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_EA_tubo_EA(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  in_A0[0x20] = uRamffffec40;
  in_A0[0x22] = uRamffffec44;
  in_A0[0x1e] = uRamffffec3c;
  in_A0[0x1e] = in_A0[0x1e] - 0x58;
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

/* 0x42490 rotina_42490 */
void rotina_42490(void)

{
  undefined2 *in_A1;
  
  *in_A1 = 2;
  in_A1[0x20] = uRamffffec40;
  in_A1[0x22] = uRamffffec44;
  in_A1[0x1c] = 0xfff4;
  in_A1[0x1e] = uRamffffec3c;
  in_A1[0x1e] = in_A1[0x1e] + 0x28;
  in_A1[5] = 0x616b;
  in_A1[6] = 0xf0;
  in_A1[7] = 0;
  in_A1[8] = 0xffff;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 0x10;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 4;
  *(byte *)(in_A1 + 0x2d) = *(byte *)(in_A1 + 0x2d) | 0x80;
  return;
}

/* 0x424E4 obj_F0_respingo_F0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_F0_respingo_F0(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  in_A0[0x20] = uRamffffec40;
  in_A0[0x22] = uRamffffec44;
  in_A0[0x1e] = uRamffffec3c;
  in_A0[0x1e] = in_A0[0x1e] + 0x2c;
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

/* 0x42506 rotina_42506 */
void rotina_42506(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0xf0;
  in_A0[0x22] = 0x2c;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0x11b;
  in_A0[6] = 0xf8;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  return;
}

/* 0x42550 obj_F8_cabeca_F8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_F8_cabeca_F8(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *extraout_A0;
  ushort *puVar5;
  
  if (in_A0[0x3e] == 0) {
    if (DAT_00ff8814 == '\x01') {
      in_A0[7] = 8;
      *(undefined1 *)(in_A0 + 0x3e) = 1;
      DAT_00ff8814 = '\0';
    }
    else if (DAT_00ff8814 == '\x02') {
      in_A0[7] = 10;
      if (_DAT_00ff8850 != 0) {
        *(undefined1 *)(in_A0 + 0x3e) = 1;
        DAT_00ff8814 = '\0';
      }
    }
    else if ((DAT_00ff8853 & 0xf) == 0) {
      uVar4 = aleatorio();
      extraout_A0[7] = (short)((uVar4 & 0xffff) * 3 >> 0x10) * 2 + 2;
      in_A0 = extraout_A0;
    }
  }
  else {
    in_A0[0x3e] = in_A0[0x3e] + 1;
    if (in_A0[0x3e] != 0x80) {
      in_A0[0x3e] = 0;
    }
  }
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

/* 0x425D4 rotina_425D4 */
void rotina_425D4(void)

{
  undefined2 *in_A1;
  
  *in_A1 = 2;
  in_A1[0x20] = uRamffffec40;
  in_A1[0x22] = uRamffffec44;
  in_A1[0x22] = in_A1[0x22] + 1;
  in_A1[0x1c] = uRamffffec38;
  in_A1[0x1e] = uRamffffec3c;
  in_A1[0x1c] = in_A1[0x3c] + in_A1[0x1c];
  in_A1[0x1e] = in_A1[0x3d] + in_A1[0x1e];
  in_A1[5] = 0x16b;
  in_A1[6] = 0xee;
  in_A1[7] = 0;
  in_A1[8] = 0xffff;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 0x10;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 4;
  *(byte *)(in_A1 + 0x2d) = *(byte *)(in_A1 + 0x2d) | 0x80;
  return;
}

/* 0x42636 obj_EE_explosao_EE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_EE_explosao_EE(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar6;
  uint uVar5;
  ushort *in_A0;
  ushort *puVar7;
  
  in_A0[0x20] = uRamffffec40;
  in_A0[0x22] = uRamffffec44;
  in_A0[0x22] = in_A0[0x22] + 1;
  in_A0[0x1c] = uRamffffec38;
  in_A0[0x1e] = uRamffffec3c;
  in_A0[0x1c] = in_A0[0x3c] + in_A0[0x1c];
  uVar6 = in_A0[0x3d];
  in_A0[0x1e] = uVar6 + in_A0[0x1e];
  if ((in_A0[0xf] & 0x100) != 0) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
    *in_A0 = 2;
    in_A0[7] = 2;
    in_A0[6] = 0xc4;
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

/* 0x4268C rotina_4268C */
void rotina_4268C(void)

{
  uRamffffef78 = 0;
  uRamffffef7a = 0x20;
  rotina_425D4();
  uRamffffef8c = 0xf2;
  uRamffffefc0 = uRamffffec40;
  uRamffffefc4 = uRamffffec44;
  uRamffffeff0 = 0x28000;
  uRamffffeff4 = 0;
  rotina_426F4();
  uRamfffff00c = 0xf4;
  uRamfffff040 = uRamffffec40;
  uRamfffff044 = uRamffffec44;
  uRamfffff070 = 0xfffe8000;
  uRamfffff074 = 0x8000;
  uRamfffff000 = 2;
  uRamfffff038 = uRamffffec38;
  sRamfffff03c = sRamffffec3c + 0x20;
  uRamfffff048 = 0;
  uRamfffff04c = 0x6000;
  uRamfffff00a = 0x416b;
  uRamfffff00e = 0;
  uRamfffff010 = 0xffff;
  bRamfffff01e = bRamfffff01e | 0x14;
  bRamfffff05a = bRamfffff05a | 0x80;
  uRamfffff07c = 0;
  return;
}

/* 0x426F4 rotina_426F4 */
void rotina_426F4(void)

{
  undefined2 *in_A1;
  int unaff_A2;
  
  *in_A1 = 2;
  in_A1[0x1c] = *(undefined2 *)(unaff_A2 + 0x38);
  in_A1[0x1e] = *(undefined2 *)(unaff_A2 + 0x3c);
  in_A1[0x1e] = in_A1[0x1e] + 0x20;
  *(undefined4 *)(in_A1 + 0x24) = 0;
  *(undefined4 *)(in_A1 + 0x26) = 0x6000;
  in_A1[5] = 0x416b;
  in_A1[7] = 0;
  in_A1[8] = 0xffff;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 0x10;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 4;
  *(byte *)(in_A1 + 0x2d) = *(byte *)(in_A1 + 0x2d) | 0x80;
  in_A1[0x3e] = 0;
  return;
}

/* 0x42742 rotina_42742 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_42742(void)

{
  uint uVar1;
  undefined2 *unaff_A2;
  bool bVar2;
  
  if ((_DAT_00ff8840 != 0) && (_DAT_00ff8840 = _DAT_00ff8840 + 1, 0x77 < (short)_DAT_00ff8840)) {
    if (_DAT_00ff8840 == 300) {
      DAT_fffff60d = 1;
    }
    else {
      bVar2 = false;
      if ((_DAT_00ff8840 & 7) == 0) {
        aloca_efeito();
        if (!bVar2) {
          som_poe_na_fila();
          uVar1 = aleatorio();
          unaff_A2[0x20] = (short)((uVar1 & 0xff) % 0x40) + 0xe0;
          uVar1 = aleatorio();
          unaff_A2[0x22] = (short)((uVar1 & 0xff) % 0x40) + 0x28;
          *unaff_A2 = 2;
          rotina_42C64();
          unaff_A2[5] = 0x85ab;
          return;
        }
      }
    }
  }
  return;
}

/* 0x427D6 rotina_427D6 */
void rotina_427D6(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x3d] = in_A0[0x22];
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0x62a7;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  return;
}

/* 0x42814 obj_FA_energia_FA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_FA_energia_FA(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  if ((in_A0[0x3e] != 0) ||
     (*(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x3a), (short)in_A0[3] < 0x26)) {
    in_A0[0x3e] = in_A0[0x3e] + 1;
    if (in_A0[0x3e] == 0x80) {
      in_A0[0x3e] = 0;
      in_A0[0x22] = in_A0[0x3d];
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
    }
    else {
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
    }
  }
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

/* 0x42852 rotina_42852 */
void rotina_42852(void)

{
  undefined2 *unaff_A2;
  
  som_poe_na_fila();
  *unaff_A2 = 2;
  unaff_A2[0x20] = 0x70;
  unaff_A2[0x22] = 0x88;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x1e] = 0xffa0;
  unaff_A2[5] = 0xa2aa;
  unaff_A2[6] = 0x110;
  unaff_A2[7] = 0;
  unaff_A2[8] = 0xffff;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  unaff_A2[0x3e] = 0;
  return;
}

/* 0x42968 rotina_42968 */
void rotina_42968(void)

{
  int unaff_A2;
  
  som_poe_na_fila();
  *(undefined2 *)(unaff_A2 + 0x40) = 0x70;
  *(undefined2 *)(unaff_A2 + 0x44) = 0x88;
  *(undefined2 *)(unaff_A2 + 0x38) = 0;
  *(undefined2 *)(unaff_A2 + 0x3c) = 0xffa0;
  *(undefined2 *)(unaff_A2 + 0xc) = 0x112;
  *(undefined2 *)(unaff_A2 + 0xe) = 0;
  *(undefined2 *)(unaff_A2 + 0x10) = 0xffff;
  *(byte *)(unaff_A2 + 0x1e) = *(byte *)(unaff_A2 + 0x1e) | 0x10;
  *(byte *)(unaff_A2 + 0x1e) = *(byte *)(unaff_A2 + 0x1e) | 4;
  *(byte *)(unaff_A2 + 0x5a) = *(byte *)(unaff_A2 + 0x5a) | 0x80;
  *(undefined2 *)(unaff_A2 + 0x7c) = 0;
  return;
}

/* 0x42AEC rotina_42AEC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort rotina_42AEC(void)

{
  ushort uVar2;
  uint uVar1;
  short *unaff_A2;
  bool bVar3;
  
  bVar3 = false;
  uVar2 = _DAT_00ff8852 & 0xf;
  if ((_DAT_00ff8852 & 0xf) == 0) {
    uVar2 = aloca_efeito();
    if (!bVar3) {
      uVar2 = aleatorio();
      *unaff_A2 = (uVar2 & 7) + 2;
      uVar2 = aleatorio();
      unaff_A2[0x3a] = (uVar2 & 3) + 2;
      uVar1 = aleatorio();
      uVar2 = (short)((uVar1 & 0xff) % 0x100) + 0x20;
      unaff_A2[0x20] = uVar2;
      unaff_A2[0x22] = 0xf0;
      unaff_A2[0x1c] = 0;
      unaff_A2[0x1e] = -0xd8;
      unaff_A2[5] = -0x3c1c;
      unaff_A2[6] = 0x114;
      unaff_A2[7] = 0;
      unaff_A2[8] = -1;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
      *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
      unaff_A2[0x38] = 0;
      unaff_A2[0x39] = 0;
    }
  }
  return uVar2;
}

/* 0x42BCA rotina_42BCA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint rotina_42BCA(void)

{
  uint uVar1;
  undefined2 *unaff_A2;
  bool bVar2;
  
  bVar2 = false;
  uVar1 = _DAT_00ff8852 & 0xffff0003;
  if ((_DAT_00ff8852 & 3) == 0) {
    uVar1 = aloca_efeito();
    if (!bVar2) {
      if ((_DAT_00ff8852 & 7) == 0) {
        som_poe_na_fila();
      }
      uVar1 = aleatorio();
      unaff_A2[0x20] = (short)((uVar1 & 0xff) % 0x20) + 0x18;
      uVar1 = aleatorio();
      unaff_A2[0x22] = (short)((uVar1 & 0xff) % 0x18) + 0x68;
      uVar1 = aleatorio();
      *(uint *)(unaff_A2 + 0x38) = uVar1 & 0x1ffff;
      uVar1 = aleatorio();
      *(uint *)(unaff_A2 + 0x3a) = -(uVar1 & 0x1ffff);
      *(undefined4 *)(unaff_A2 + 0x24) = 0;
      *(undefined4 *)(unaff_A2 + 0x26) = 0x800;
      *unaff_A2 = 4;
      unaff_A2[0x1c] = 0;
      unaff_A2[0x1e] = 0;
      unaff_A2[5] = 0xa5ab;
      unaff_A2[6] = 0x86;
      unaff_A2[7] = 0;
      unaff_A2[8] = 0xffff;
      *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
      return -(uVar1 & 0x1ffff);
    }
  }
  return uVar1;
}

/* 0x42C64 rotina_42C64 */
void rotina_42C64(void)

{
  int unaff_A2;
  
  *(undefined2 *)(unaff_A2 + 0x38) = 0;
  *(undefined2 *)(unaff_A2 + 0x3c) = 0;
  *(undefined2 *)(unaff_A2 + 10) = 0xa5ab;
  *(undefined2 *)(unaff_A2 + 0xc) = 0x86;
  *(undefined2 *)(unaff_A2 + 0xe) = 0;
  *(undefined2 *)(unaff_A2 + 0x10) = 0xffff;
  *(byte *)(unaff_A2 + 0x5a) = *(byte *)(unaff_A2 + 0x5a) | 0x80;
  *(byte *)(unaff_A2 + 0x1e) = *(byte *)(unaff_A2 + 0x1e) | 0x10;
  *(byte *)(unaff_A2 + 0x1e) = *(byte *)(unaff_A2 + 0x1e) | 8;
  *(byte *)(unaff_A2 + 0x1e) = *(byte *)(unaff_A2 + 0x1e) | 4;
  return;
}

/* 0x42CA2 rotina_42CA2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort rotina_42CA2(void)

{
  ushort uVar2;
  uint uVar1;
  ushort uVar3;
  ushort *unaff_A2;
  bool bVar4;
  
  bVar4 = false;
  uVar2 = _DAT_00ff8852 & 7;
  if ((_DAT_00ff8852 & 7) == 0) {
    uVar2 = aloca_efeito();
    if (!bVar4) {
      uVar1 = aleatorio();
      unaff_A2[0x20] = (short)((uVar1 & 0xff) % 0x40) + 0x20;
      uVar1 = aleatorio();
      unaff_A2[0x22] = (short)((uVar1 & 0xff) % 0x30) + 0x50;
      uVar2 = aleatorio();
      unaff_A2[0x38] = (uVar2 & 7) + 2;
      uVar2 = aleatorio();
      unaff_A2[0x3a] = -((uVar2 & 3) + 5);
      uVar3 = aleatorio();
      uVar2 = uVar3 & 6;
      *unaff_A2 = uVar3 & 6;
      unaff_A2[0x1c] = 0;
      unaff_A2[0x1e] = 0;
      unaff_A2[5] = 0xc3e4;
      unaff_A2[6] = 0x114;
      unaff_A2[7] = 0;
      unaff_A2[8] = 0xffff;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
      *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
      unaff_A2[0x24] = 0;
      unaff_A2[0x25] = 0;
      unaff_A2[0x26] = 0;
      unaff_A2[0x27] = 0x8000;
      unaff_A2[0x3e] = 0;
    }
  }
  return uVar2;
}

/* 0x42D6C rotina_42D6C */
void rotina_42D6C(void)

{
  short sVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  do {
    sVar1 = aloca_efeito();
    if (!(bool)uVar2) {
      sVar1 = rotina_42D8E();
    }
  } while (sVar1 != 0);
  return;
}

/* 0x42D8E rotina_42D8E */
void rotina_42D8E(void)

{
  undefined2 *in_A1;
  undefined2 *unaff_A2;
  
  *unaff_A2 = *in_A1;
  unaff_A2[0x20] = in_A1[1];
  unaff_A2[0x22] = in_A1[2];
  *(undefined4 *)(unaff_A2 + 0x38) = *(undefined4 *)(in_A1 + 3);
  *(undefined4 *)(unaff_A2 + 0x3a) = *(undefined4 *)(in_A1 + 5);
  unaff_A2[0x1c] = 0;
  unaff_A2[0x1e] = 0;
  unaff_A2[5] = 0xe44d;
  unaff_A2[6] = 0x116;
  unaff_A2[7] = 0;
  unaff_A2[8] = 0xffff;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
  *(undefined4 *)(unaff_A2 + 0x24) = 0;
  *(undefined4 *)(unaff_A2 + 0x26) = 0x1000;
  unaff_A2[0x3e] = 0;
  return;
}
