/* Fase 4: montagem, laco das cenas e objetos proprios do cenario
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/41_fase4.asm */

/* 0x3A63A rotina_3A63A */
void rotina_3A63A(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + '\x01';
    if (DAT_00ff8805 == '\b') {
      DAT_00ff8805 = '\0';
    }
    poe_dma_na_fila();
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x04') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x3A69A rotina_3A69A */
void rotina_3A69A(void)

{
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
  return;
}

/* 0x3A6FE rotina_3A6FE */
void rotina_3A6FE(void)

{
  if (DAT_00ff8808 == '\0') {
    DAT_00ff8809 = DAT_00ff8809 ^ 1;
    poe_dma_na_fila();
  }
  DAT_00ff8808 = DAT_00ff8808 + '\x01';
  if (DAT_00ff8808 == '\b') {
    DAT_00ff8808 = '\0';
  }
  return;
}

/* 0x3A754 rotina_3A754 */
void rotina_3A754(void)

{
  if (DAT_00ff8808 == '\0') {
    DAT_00ff8809 = DAT_00ff8809 + '\x01';
    if (DAT_00ff8809 == '\x06') {
      DAT_00ff8809 = '\0';
    }
    poe_dma_na_fila();
  }
  DAT_00ff8808 = DAT_00ff8808 + '\x01';
  if (DAT_00ff8808 == '\b') {
    DAT_00ff8808 = '\0';
  }
  return;
}

/* 0x3A7B4 rotina_3A7B4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3A7B4(void)

{
  byte bVar1;
  
  if (DAT_00ff8806 == '\0') {
    DAT_fffff500 = 1;
    bVar1 = DAT_00ff8807 & 1;
    DAT_00ff8807 = DAT_00ff8807 ^ 1;
    if (bVar1 == 0) {
      _DAT_fffffa5c = 0x244;
      _DAT_fffffa5e = 0xacc;
    }
    else {
      _DAT_fffffa5c = 0xacc;
      _DAT_fffffa5e = 0x244;
    }
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if (DAT_00ff8806 == '\b') {
    DAT_00ff8806 = '\0';
  }
  return;
}

/* 0x3A802 rotina_3A802 */
void rotina_3A802(void)

{
  undefined1 uVar1;
  
  som_poe_na_fila();
  DAT_00ff8816 = 0;
  rotina_3214E();
  rotina_3214E();
  rotina_3214E();
  rotina_3214E();
  DAT_00ff8815 = 1;
  uVar1 = false;
  aloca_efeito();
  if (!(bool)uVar1) {
    rotina_3B730();
  }
  aloca_efeito();
  if (!(bool)uVar1) {
    rotina_3B7B6();
  }
  return;
}

/* 0x3A8AE rotina_3A8AE */
void rotina_3A8AE(void)

{
  undefined4 unaff_D4;
  int in_A0;
  
  if (DAT_00ff8815 != '\0') {
    DAT_00ff8806 = DAT_00ff8806 + '\x01';
    if (DAT_00ff8806 == -1) {
      DAT_00ff8806 = 0;
      DAT_00ff8815 = 2;
      *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xef;
      return;
    }
    *(undefined4 *)(in_A0 + 0x50) = unaff_D4;
  }
  return;
}

/* 0x3A8E2 rotina_3A8E2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3A8E2(void)

{
                    /* WARNING: Could not recover jumptable at 0x0003a8ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0003a8ee + _DAT_00ff8850))();
  return;
}

/* 0x3B19E rotina_3B19E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3B19E(void)

{
                    /* WARNING: Could not recover jumptable at 0x0003b1a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0003b1aa + _DAT_00ff8850))();
  return;
}

/* 0x3B5F2 rotina_3B5F2 */
void rotina_3B5F2(void)

{
  short in_D0w;
  short *in_A1;
  
  *in_A1 = in_D0w + *in_A1;
  in_A1[0x10] = in_D0w + in_A1[0x10];
  in_A1[0x20] = in_D0w + in_A1[0x20];
  in_A1[0x30] = in_D0w + in_A1[0x30];
  return;
}

/* 0x3B602 rotina_3B602 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3B602(void)

{
  if ((DAT_00ff8841 & 2) == 0) {
    _DAT_00ff888c = _DAT_00ff888c + -0x10000;
    _DAT_00ff889c = _DAT_00ff889c + -0x10000;
  }
  else {
    _DAT_00ff888c = _DAT_00ff888c + 0x10000;
    _DAT_00ff889c = _DAT_00ff889c + 0x10000;
  }
  _DAT_00ff8894 = _DAT_00ff889c + _DAT_00ff8894;
  if ((int)_DAT_00ff8894 < 0) {
    _DAT_00ff8894 = _DAT_00ff8894 & 0xffff;
    _DAT_00ff889c = 0;
  }
  _DAT_00ff9200 = _DAT_00ff8894;
  _DAT_00ff8884 = _DAT_00ff888c + _DAT_00ff8884;
  if ((int)_DAT_00ff8884 < 0) {
    _DAT_00ff8884 = _DAT_00ff8884 & 0xffff;
    _DAT_00ff888c = 0;
  }
  _DAT_00ff9202 = _DAT_00ff8884;
  return;
}

/* 0x3B68C rotina_3B68C */
void rotina_3B68C(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0xa0;
  in_A0[0x22] = 0x100;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0xff80;
  in_A0[5] = 0x616a;
  in_A0[6] = 0xa2;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfb;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 8;
  return;
}

/* 0x3B6E2 obj_A2_coluna_A2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_A2_coluna_A2(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar6;
  uint uVar5;
  ushort *in_A0;
  ushort *puVar7;
  
  if (_DAT_00ff8898 != 0) {
    if (_DAT_00ff8898 < 0) {
      *(int *)(in_A0 + 0x20) = (*(int *)(in_A0 + 0x20) - _DAT_00ff8898) + 0x10000;
    }
    else {
      *(int *)(in_A0 + 0x20) = (*(int *)(in_A0 + 0x20) - _DAT_00ff8898) + -0x10000;
    }
  }
  uVar6 = in_A0[1];
  if ((short)uVar6 < -0x4f) {
    in_A0[0x20] = in_A0[0x20] + 0x1e0;
  }
  else if (399 < (short)uVar6) {
    in_A0[0x20] = in_A0[0x20] - 0x1e0;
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

/* 0x3B730 rotina_3B730 */
void rotina_3B730(void)

{
  undefined2 *unaff_A2;
  
  *unaff_A2 = 2;
  unaff_A2[0x20] = 0x1c0;
  unaff_A2[0x22] = 0x38;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x1e] = 0;
  unaff_A2[5] = 0x4140;
  unaff_A2[6] = 0xa4;
  unaff_A2[7] = 0;
  unaff_A2[8] = 0xffff;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 2;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  return;
}

/* 0x3B77A obj_A4_painel_A4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_A4_painel_A4(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  int in_A0;
  ushort *extraout_A0;
  ushort *puVar7;
  
  if (DAT_00ff8815 == '\x03') {
LAB_0003b7a0:
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xef;
  }
  else if (DAT_00ff8815 != '\x02') {
    if (_DAT_00ff8890 < 0x80) goto LAB_0003b7a0;
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x10;
  }
  uVar6 = rotina_3A8AE();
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

/* 0x3B7B6 rotina_3B7B6 */
void rotina_3B7B6(void)

{
  undefined2 *unaff_A2;
  
  *unaff_A2 = 2;
  unaff_A2[0x20] = 0x1e0;
  unaff_A2[0x22] = 0x38;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x1e] = 0;
  unaff_A2[5] = 0x4140;
  unaff_A2[6] = 0xa6;
  unaff_A2[7] = 0;
  unaff_A2[8] = 0xffff;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 2;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  return;
}

/* 0x3B800 obj_A6_painel_A6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_A6_painel_A6(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  int in_A0;
  ushort *extraout_A0;
  ushort *puVar7;
  
  if (DAT_00ff8815 == '\x03') {
LAB_0003b826:
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xef;
  }
  else if (DAT_00ff8815 != '\x02') {
    if (_DAT_00ff8890 < 0x80) goto LAB_0003b826;
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x10;
  }
  uVar6 = rotina_3A8AE();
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

/* 0x3B83C rotina_3B83C */
void rotina_3B83C(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[7] = 0;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0x616a;
  in_A0[6] = 0xca;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  in_A0[0x18] = 0xc;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 8;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
  *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x10;
  *(undefined1 *)((int)in_A0 + 0x1f) = 0;
  *(undefined1 *)(in_A0 + 0x1a) = 0x94;
  *(undefined1 *)(in_A0 + 0x19) = 1;
  *(undefined1 *)((int)in_A0 + 0x33) = 1;
  return;
}

/* 0x3B8AE obj_CA_coluna_CA */
void obj_CA_coluna_CA(void)

{
  char cVar1;
  short *extraout_A0;
  char *pcVar2;
  
  rotina_250CA();
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xfd;
  if (*extraout_A0 == 0) {
    return;
  }
  if (*(byte *)((int)extraout_A0 + 0x33) == 0) {
    extraout_A0[0x10] = 0;
    extraout_A0[0x11] = 0;
    extraout_A0[0x12] = 0;
    extraout_A0[0x13] = 0;
  }
  else {
    pcVar2 = (char *)((int)(short)((ushort)*(byte *)((int)extraout_A0 + 0x33) << 3) +
                     *(int *)(&caixas_de_ataque + (short)(extraout_A0[6] * 2)));
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
      pcVar2 = pcVar2 + 4;
    }
    cVar1 = *pcVar2;
    extraout_A0[0x10] = extraout_A0[1] + (short)cVar1;
    extraout_A0[0x11] = (short)pcVar2[1] + extraout_A0[1] + (short)cVar1;
    cVar1 = pcVar2[2];
    extraout_A0[0x12] = extraout_A0[3] + (short)cVar1;
    extraout_A0[0x13] = (short)pcVar2[3] + extraout_A0[3] + (short)cVar1;
  }
  if (*(byte *)(extraout_A0 + 0x19) == 0) {
    extraout_A0[0x14] = 0;
    extraout_A0[0x15] = 0;
    extraout_A0[0x16] = 0;
    extraout_A0[0x17] = 0;
    return;
  }
  pcVar2 = (char *)((int)(short)((ushort)*(byte *)(extraout_A0 + 0x19) << 3) +
                   *(int *)(&caixas_de_corpo + (short)(extraout_A0[6] * 2)));
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
    pcVar2 = pcVar2 + 4;
  }
  cVar1 = *pcVar2;
  extraout_A0[0x14] = extraout_A0[1] + (short)cVar1;
  extraout_A0[0x15] = (short)pcVar2[1] + extraout_A0[1] + (short)cVar1;
  cVar1 = pcVar2[2];
  extraout_A0[0x16] = extraout_A0[3] + (short)cVar1;
  extraout_A0[0x17] = (short)pcVar2[3] + extraout_A0[3] + (short)cVar1;
  return;
}
