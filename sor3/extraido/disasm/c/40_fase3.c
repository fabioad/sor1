/* Fase 3: montagem, laco das cenas e objetos proprios do cenario
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/40_fase3.asm */

/* 0x39048 rotina_39048 */
void rotina_39048(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + '\x01';
    if (DAT_00ff8805 == '\x04') {
      DAT_00ff8805 = '\0';
    }
    poe_dma_na_fila();
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x06') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x390AA rotina_390AA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_390AA(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  short sVar4;
  char extraout_D1b;
  char extraout_D1b_00;
  char cVar5;
  int iVar6;
  
  DAT_00ff8815 = (&UNK_000391b0)
                 [CONCAT11((char)((ushort)((ushort)DAT_00ff8816 << 3) >> 8),
                           DAT_00ff8818 + (char)((ushort)DAT_00ff8816 << 3))];
  if (DAT_00ff8815 == '\0') {
    DAT_00ff8817 = 0;
    DAT_00ff8815 = 0;
    DAT_00ff8814 = 0;
    DAT_00ff8816 = 0;
    DAT_00ff8818 = 0;
    DAT_00ff8808 = 0;
    DAT_00ff8807 = 0;
    DAT_00ff8806 = 0;
    uVar3 = (uint)_DAT_002e000a;
    *_DAT_00ff88a0 = 0x93f0;
    _DAT_00ff88a0[1] = 0x9400;
    uVar2 = (ushort)((uint)(&DAT_002e0000 + uVar3) >> 1);
    _DAT_00ff88a0[2] = uVar2 & 0xff | 0x9500;
    _DAT_00ff88a0[3] = uVar2 >> 8 | 0x9600;
    _DAT_00ff88a0[4] = (ushort)((uint)(&DAT_002e0000 + uVar3) >> 0x11) | 0x9700;
    _DAT_00ff88a0[5] = 0x6540;
    _DAT_00ff88a0[6] = 0x80;
    _DAT_00ff88a0 = _DAT_00ff88a0 + 7;
    return;
  }
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (*(short *)(&UNK_000391d0 + (short)((ushort)DAT_00ff8816 * 2 + (ushort)DAT_00ff8817 * 8)) ==
      _DAT_00ff8840) {
    _DAT_00ff8840 = 0;
    DAT_00ff8806 = 0;
    DAT_00ff8818 = DAT_00ff8818 + '\x01';
    cVar5 = (&UNK_000391b0)
            [CONCAT11((char)((ushort)((ushort)DAT_00ff8816 << 3) >> 8),
                      DAT_00ff8818 + (char)((ushort)DAT_00ff8816 << 3))];
    if (cVar5 == '\x01') {
      som_poe_na_fila();
      cVar5 = extraout_D1b;
    }
    if (cVar5 == '\x02') {
      som_poe_na_fila();
      cVar5 = extraout_D1b_00;
    }
    if (cVar5 == '\x03') {
      som_poe_na_fila();
    }
    uVar3 = aleatorio();
    sVar4 = (short)((uVar3 & 0xff) % 3);
    if (sVar4 == 1) {
      iVar6 = -0x1400;
    }
    else if (sVar4 == 2) {
      if (DAT_00ff8815 == '\x01') {
        return;
      }
      iVar6 = -0x1380;
      uRamffffecc4 = 0x50;
      uRamffffecf4 = 0x18000;
    }
    else {
      iVar6 = -0x1480;
    }
    bVar1 = *(byte *)(iVar6 + 0x1e);
    *(byte *)(iVar6 + 0x1e) = bVar1 | 0x10;
    if ((bVar1 & 0x10) == 0) {
      *(undefined4 *)(iVar6 + 2) = 0;
      *(undefined4 *)(iVar6 + 0x50) = 0;
      if (DAT_00ff8814 == '\0') {
        *(short *)(iVar6 + 0x40) = _DAT_00ff8880 + 0x150;
        return;
      }
      *(short *)(iVar6 + 0x40) = _DAT_00ff8880 + -0x10;
    }
    return;
  }
  return;
}

/* 0x391F8 rotina_391F8 */
void rotina_391F8(void)

{
  uint uVar1;
  byte bVar2;
  
  uVar1 = aleatorio();
  DAT_00ff8817 = (undefined1)((uVar1 & 0xff) % 5);
  uVar1 = aleatorio();
  DAT_00ff8816 = (char)((uVar1 & 0xff) % 3) + '\x01';
  bVar2 = aleatorio();
  DAT_00ff8814 = bVar2 & 1;
  return;
}

/* 0x3923E rotina_3923E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3923E(void)

{
  short sVar1;
  ushort uVar2;
  
  if ((&UNK_000392b6)[(short)(ushort)DAT_00ff8815] == DAT_00ff8806) {
    DAT_00ff8806 = 0;
    DAT_00ff8807 = DAT_00ff8807 ^ 1;
    sVar1 = (ushort)DAT_00ff8815 * 2 + (ushort)DAT_00ff8814 * 8;
    DAT_00ff8808 = (&UNK_000392ba)[CONCAT11((char)((ushort)sVar1 >> 8),DAT_00ff8807 + (char)sVar1)];
    uVar2 = (ushort)DAT_00ff8808 * 0x1e0 + _DAT_002e000a;
    *_DAT_00ff88a0 = 0x93f0;
    _DAT_00ff88a0[1] = 0x9400;
    _DAT_00ff88a0[2] = uVar2 >> 1 & 0xff | 0x9500;
    _DAT_00ff88a0[3] = uVar2 >> 9 | 0x9600;
    _DAT_00ff88a0[4] = 0x9717;
    _DAT_00ff88a0[5] = 0x6540;
    _DAT_00ff88a0[6] = 0x80;
    _DAT_00ff88a0 = _DAT_00ff88a0 + 7;
    return;
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  return;
}

/* 0x392CA rotina_392CA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_392CA(void)

{
  short sVar2;
  uint uVar1;
  
  sVar2 = (short)((uint)(_DAT_00ff88a8 - _DAT_fffff710) >> 0x10);
  _DAT_00ff8f82 = sVar2 + -0x30;
  if ((_DAT_00ff88a4 != 0) && ((DAT_00ff8853 & 2) == 0)) {
    _DAT_00ff8f82 = sVar2 + -0x2e;
  }
  if (_DAT_00ff8f82 < -0xe2) {
    _DAT_00ff8f82 = -0xe2;
  }
  if (0x11e < _DAT_00ff8f82) {
    _DAT_00ff8f82 = 0x11e;
  }
  _DAT_00ff8fa2 = _DAT_00ff8f82;
  _DAT_00ff8fc2 = _DAT_00ff8f82;
  _DAT_00ff8fe2 = _DAT_00ff8f82;
  _DAT_00ff9002 = _DAT_00ff8f82;
  _DAT_00ff9022 = _DAT_00ff8f82;
  _DAT_00ff9042 = _DAT_00ff8f82;
  _DAT_00ff9062 = _DAT_00ff8f82;
  _DAT_00ff9082 = _DAT_00ff8f82;
  _DAT_00ff90a2 = _DAT_00ff8f82;
  _DAT_00ff90c2 = _DAT_00ff8f82;
  _DAT_00ff90e2 = _DAT_00ff8f82;
  _DAT_00ff9102 = _DAT_00ff8f82;
  _DAT_00ff9122 = _DAT_00ff8f82;
  _DAT_00ff9142 = _DAT_00ff8f82;
  if (_DAT_00ff88a4 != 0) {
    if (DAT_00ff880b == '\0') {
      DAT_00ff880d = DAT_00ff880d ^ 1;
      DAT_fffff500 = 1;
      if ((int)_DAT_00ff88a4 < 0) {
        DAT_00ff880c = DAT_00ff880c - 1;
        if ((int)((uint)DAT_00ff880c << 0x18) < 0) {
          DAT_00ff880c = 2;
        }
      }
      else {
        DAT_00ff880c = DAT_00ff880c + 1;
        if (DAT_00ff880c == 3) {
          DAT_00ff880c = 0;
        }
      }
      sVar2 = (ushort)DAT_00ff880c * 2;
      _DAT_fffffa78 = *(undefined2 *)(&UNK_00039422 + sVar2);
      _DAT_fffffa7a = *(undefined2 *)(&UNK_00039424 + sVar2);
      _DAT_fffffa7c = *(undefined2 *)(&UNK_00039426 + sVar2);
      poe_dma_na_fila();
    }
    DAT_00ff880b = DAT_00ff880b + '\x01';
    uVar1 = _DAT_00ff88a4;
    if ((int)_DAT_00ff88a4 < 0) {
      uVar1 = -_DAT_00ff88a4;
    }
    if ((char)('\b' - (char)((uVar1 & 0x3fffffff) >> 0xe)) <= DAT_00ff880b) {
      DAT_00ff880b = '\0';
    }
  }
  return;
}

/* 0x3942C rotina_3942C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3942C(void)

{
  if (DAT_00ff8809 == '\0') {
    DAT_00ff880a = DAT_00ff880a + 1;
    if (DAT_00ff880a == 6) {
      DAT_00ff880a = 0;
    }
    DAT_fffff500 = 1;
    _DAT_fffffa5e = *(undefined2 *)(&UNK_0003947c + (short)((ushort)DAT_00ff880a * 2));
  }
  DAT_00ff8809 = DAT_00ff8809 + '\x01';
  if (DAT_00ff8809 == '\b') {
    DAT_00ff8809 = '\0';
  }
  return;
}

/* 0x39488 rotina_39488 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_39488(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + 1;
    if (DAT_00ff8805 == 0xc) {
      DAT_00ff8805 = 0;
    }
    DAT_fffff500 = 1;
    _DAT_fffffa74 = *(undefined2 *)(&UNK_000394d8 + (short)((ushort)DAT_00ff8805 * 2));
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\b') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x394F0 rotina_394F0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_394F0(void)

{
  int in_A1;
  int extraout_A1;
  int iVar1;
  
  if (_DAT_00ff8856 == 0) {
    som_poe_na_fila();
    in_A1 = extraout_A1;
  }
  iVar1 = _DAT_00ff8854 + in_A1;
  if (*(ushort *)(iVar1 + 2) == _DAT_00ff8856) {
    som_poe_na_fila();
  }
  else if (_DAT_00ff8856 <= *(ushort *)(iVar1 + 2)) {
    DAT_00ff881d = 0;
    _DAT_00ff8856 = _DAT_00ff8856 + 1;
    _DAT_00ff8898 = *(undefined4 *)(iVar1 + 8);
    _DAT_00ff889c = *(undefined4 *)(iVar1 + 0xc);
    return;
  }
  _DAT_00ff8856 = 0xffff;
  DAT_00ff881e = 1;
  if (_DAT_00ff8854 != 0x60) {
    _DAT_00ff8856 = 0xffff;
    DAT_00ff881e = 1;
    return;
  }
  DAT_fffff60d = 1;
  _DAT_00ff8854 = 0x70;
  return;
}

/* 0x39744 rotina_39744 */
void rotina_39744(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0x140;
  in_A0[0x22] = 0xb0;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0x139;
  in_A0[6] = 0xac;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  return;
}

/* 0x39794 obj_AC_lata_AC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_AC_lata_AC(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  int in_A0;
  ushort *extraout_A0;
  int extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *puVar8;
  ushort *puVar9;
  
  if (DAT_00ff8814 == '\0') {
    if (DAT_00ff8815 == '\x01') {
      *(undefined2 *)(in_A0 + 0x78) = 0xffff;
    }
    else if (DAT_00ff8815 == '\x02') {
      *(undefined2 *)(in_A0 + 0x78) = 0xfffe;
    }
    else if (DAT_00ff8815 == '\x03') {
      *(undefined2 *)(in_A0 + 0x78) = 0xfffd;
    }
    else {
      *(undefined2 *)(in_A0 + 0x78) = 0;
    }
  }
  else if (DAT_00ff8815 == '\x01') {
    *(undefined2 *)(in_A0 + 0x78) = 1;
  }
  else if (DAT_00ff8815 == '\x02') {
    *(undefined2 *)(in_A0 + 0x78) = 2;
  }
  else if (DAT_00ff8815 == '\x03') {
    *(undefined2 *)(in_A0 + 0x78) = 3;
  }
  else {
    *(undefined2 *)(in_A0 + 0x78) = 0;
  }
  *(undefined4 *)(in_A0 + 0x48) = 0x1000;
  iVar4 = (uint)*(ushort *)(in_A0 + 0x78) * 0x10000;
  if (*(int *)(in_A0 + 0x70) < iVar4) {
    *(int *)(in_A0 + 0x70) = *(int *)(in_A0 + 0x48) + *(int *)(in_A0 + 0x70);
  }
  else if (iVar4 < *(int *)(in_A0 + 0x70)) {
    *(int *)(in_A0 + 0x70) = *(int *)(in_A0 + 0x70) - *(int *)(in_A0 + 0x48);
  }
  else {
    *(undefined4 *)(in_A0 + 0x70) = 0;
    *(undefined2 *)(in_A0 + 0x70) = *(undefined2 *)(in_A0 + 0x78);
  }
  *(undefined4 *)(in_A0 + 0x50) = *(undefined4 *)(in_A0 + 0x70);
  *(undefined4 *)(in_A0 + 0x54) = *(undefined4 *)(in_A0 + 0x74);
  sVar7 = *(short *)(in_A0 + 0x70);
  if (sVar7 < 0) {
    sVar7 = -sVar7;
  }
  sVar7 = sVar7 * -2 + 6;
  if (sVar7 == 6) {
LAB_000398d6:
    *(undefined2 *)(in_A0 + 0x7c) = 0;
    uVar6 = rotina_39C52();
    puVar8 = extraout_A0_01;
  }
  else {
    *(short *)(in_A0 + 0x7c) = *(short *)(in_A0 + 0x7c) + 1;
    if (sVar7 <= *(short *)(in_A0 + 0x7c)) {
      if (*(short *)(in_A0 + 0x70) < 0) {
        *(short *)(in_A0 + 0x7e) = *(short *)(in_A0 + 0x7e) + 1;
        if (*(short *)(in_A0 + 0x7e) == 4) {
          *(undefined2 *)(in_A0 + 0x7e) = 0;
        }
      }
      else {
        uVar6 = *(ushort *)(in_A0 + 0x7e) - 1;
        *(ushort *)(in_A0 + 0x7e) = uVar6;
        if ((int)((uint)uVar6 << 0x10) < 0) {
          *(undefined2 *)(in_A0 + 0x7e) = 3;
        }
      }
      poe_dma_na_fila();
      in_A0 = extraout_A0_00;
      goto LAB_000398d6;
    }
    uVar6 = rotina_39C52();
    puVar8 = extraout_A0;
  }
  *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) & 0xfe;
  if ((puVar8[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  if ((*puVar8 & 0xfffe) == 0) {
    return *puVar8 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)puVar8;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar2 = puVar8[7] & 0xfffe;
  uVar6 = puVar8[7] & 0xfffe;
  if (uVar2 == puVar8[8]) {
    if (((puVar8[0xf] & 0x200) != 0) || (uVar3 = puVar8[0xb] - 1, puVar8[0xb] = uVar3, uVar3 != 0))
    goto LAB_00002cca;
    uVar6 = puVar8[0xc] - 1;
    puVar8[0xc] = uVar6;
    if (uVar6 == 0) goto LAB_00002ce2;
    puVar9 = *(ushort **)(puVar8 + 9);
    puVar8[0xd] = puVar8[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar4 = *(int *)(&tabela_de_animacoes + (short)((puVar8[6] & 0xfffe) * 2));
    puVar8[8] = uVar2;
    puVar9 = (ushort *)((int)*(short *)(iVar4 + (short)uVar2) + iVar4 + (short)uVar2);
    *(ushort **)(puVar8 + 9) = puVar9;
    puVar8[0xc] = *puVar9;
    puVar8[0xd] = 2;
  }
  uVar6 = puVar8[0xd];
  puVar8[0xe] = uVar6;
  puVar8[0xb] = *(ushort *)((int)puVar9 + (int)(short)uVar6);
  *(undefined1 *)((int)puVar8 + 0x33) = *(undefined1 *)((int)puVar9 + (short)uVar6 + 6);
  *(undefined1 *)(puVar8 + 0x1a) = *(undefined1 *)((int)puVar9 + (short)uVar6 + 7);
  if (puVar8 < (ushort *)0xffffea00) {
    *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xfd;
  }
  if ((puVar8[0xf] & 0x8000) != 0) {
    *(int *)(puVar8 + 0x3c) = (int)puVar9 + (short)uVar6 + 8;
    puVar8[0xd] = puVar8[0xd] + 6;
    *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar9 + (short)uVar6 + 2) & 0xfffffffe;
    bVar1 = *(char *)(uVar5 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)];
    uVar6 = (ushort)bVar1 << 4;
    puVar8[0x42] = (ushort)bVar1 << 4;
  }
LAB_00002cca:
  if ((puVar8[0xb] == 1) && (puVar8[0xc] == 1)) {
    *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x398E4 rotina_398E4 */
void rotina_398E4(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0x14;
  in_A0[0x22] = 0xb8;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0x13b;
  in_A0[6] = 0xaa;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  return;
}

/* 0x39934 obj_AA_lixo_AA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_AA_lixo_AA(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  int in_A0;
  ushort *extraout_A0;
  int extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *puVar8;
  ushort *puVar9;
  
  if (DAT_00ff8814 == '\0') {
    if (DAT_00ff8815 == '\x01') {
      *(undefined2 *)(in_A0 + 0x78) = 0xfffe;
    }
    else if (DAT_00ff8815 == '\x02') {
      *(undefined2 *)(in_A0 + 0x78) = 0xfffc;
    }
    else if (DAT_00ff8815 == '\x03') {
      *(undefined2 *)(in_A0 + 0x78) = 0xfffa;
    }
    else {
      *(undefined2 *)(in_A0 + 0x78) = 0;
    }
  }
  else if (DAT_00ff8815 == '\x01') {
    *(undefined2 *)(in_A0 + 0x78) = 2;
  }
  else if (DAT_00ff8815 == '\x02') {
    *(undefined2 *)(in_A0 + 0x78) = 4;
  }
  else if (DAT_00ff8815 == '\x03') {
    *(undefined2 *)(in_A0 + 0x78) = 6;
  }
  else {
    *(undefined2 *)(in_A0 + 0x78) = 0;
  }
  *(undefined4 *)(in_A0 + 0x48) = 0x2000;
  iVar4 = (uint)*(ushort *)(in_A0 + 0x78) * 0x10000;
  if (*(int *)(in_A0 + 0x70) < iVar4) {
    *(int *)(in_A0 + 0x70) = *(int *)(in_A0 + 0x48) + *(int *)(in_A0 + 0x70);
  }
  else if (iVar4 < *(int *)(in_A0 + 0x70)) {
    *(int *)(in_A0 + 0x70) = *(int *)(in_A0 + 0x70) - *(int *)(in_A0 + 0x48);
  }
  else {
    *(undefined4 *)(in_A0 + 0x70) = 0;
    *(undefined2 *)(in_A0 + 0x70) = *(undefined2 *)(in_A0 + 0x78);
  }
  *(undefined4 *)(in_A0 + 0x50) = *(undefined4 *)(in_A0 + 0x70);
  *(undefined4 *)(in_A0 + 0x54) = *(undefined4 *)(in_A0 + 0x74);
  sVar7 = *(short *)(in_A0 + 0x70);
  if (sVar7 < 0) {
    sVar7 = -sVar7;
  }
  sVar7 = sVar7 * -2 + 6;
  if (sVar7 == 6) {
LAB_00039a76:
    *(undefined2 *)(in_A0 + 0x7c) = 0;
    uVar6 = rotina_39C52();
    puVar8 = extraout_A0_01;
  }
  else {
    *(short *)(in_A0 + 0x7c) = *(short *)(in_A0 + 0x7c) + 1;
    if (sVar7 <= *(short *)(in_A0 + 0x7c)) {
      if (*(short *)(in_A0 + 0x70) < 0) {
        *(short *)(in_A0 + 0x7e) = *(short *)(in_A0 + 0x7e) + 1;
        if (*(short *)(in_A0 + 0x7e) == 4) {
          *(undefined2 *)(in_A0 + 0x7e) = 0;
        }
      }
      else {
        uVar6 = *(ushort *)(in_A0 + 0x7e) - 1;
        *(ushort *)(in_A0 + 0x7e) = uVar6;
        if ((int)((uint)uVar6 << 0x10) < 0) {
          *(undefined2 *)(in_A0 + 0x7e) = 3;
        }
      }
      poe_dma_na_fila();
      in_A0 = extraout_A0_00;
      goto LAB_00039a76;
    }
    uVar6 = rotina_39C52();
    puVar8 = extraout_A0;
  }
  *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) & 0xfe;
  if ((puVar8[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  if ((*puVar8 & 0xfffe) == 0) {
    return *puVar8 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)puVar8;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar2 = puVar8[7] & 0xfffe;
  uVar6 = puVar8[7] & 0xfffe;
  if (uVar2 == puVar8[8]) {
    if (((puVar8[0xf] & 0x200) != 0) || (uVar3 = puVar8[0xb] - 1, puVar8[0xb] = uVar3, uVar3 != 0))
    goto LAB_00002cca;
    uVar6 = puVar8[0xc] - 1;
    puVar8[0xc] = uVar6;
    if (uVar6 == 0) goto LAB_00002ce2;
    puVar9 = *(ushort **)(puVar8 + 9);
    puVar8[0xd] = puVar8[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar4 = *(int *)(&tabela_de_animacoes + (short)((puVar8[6] & 0xfffe) * 2));
    puVar8[8] = uVar2;
    puVar9 = (ushort *)((int)*(short *)(iVar4 + (short)uVar2) + iVar4 + (short)uVar2);
    *(ushort **)(puVar8 + 9) = puVar9;
    puVar8[0xc] = *puVar9;
    puVar8[0xd] = 2;
  }
  uVar6 = puVar8[0xd];
  puVar8[0xe] = uVar6;
  puVar8[0xb] = *(ushort *)((int)puVar9 + (int)(short)uVar6);
  *(undefined1 *)((int)puVar8 + 0x33) = *(undefined1 *)((int)puVar9 + (short)uVar6 + 6);
  *(undefined1 *)(puVar8 + 0x1a) = *(undefined1 *)((int)puVar9 + (short)uVar6 + 7);
  if (puVar8 < (ushort *)0xffffea00) {
    *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xfd;
  }
  if ((puVar8[0xf] & 0x8000) != 0) {
    *(int *)(puVar8 + 0x3c) = (int)puVar9 + (short)uVar6 + 8;
    puVar8[0xd] = puVar8[0xd] + 6;
    *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar9 + (short)uVar6 + 2) & 0xfffffffe;
    bVar1 = *(char *)(uVar5 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)];
    uVar6 = (ushort)bVar1 << 4;
    puVar8[0x42] = (ushort)bVar1 << 4;
  }
LAB_00002cca:
  if ((puVar8[0xb] == 1) && (puVar8[0xc] == 1)) {
    *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x39A84 rotina_39A84 */
void rotina_39A84(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0xfff0;
  in_A0[0x22] = 0x50;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0x13c;
  in_A0[6] = 0xae;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(undefined4 *)(in_A0 + 0x3a) = 0x18000;
  return;
}

/* 0x39ADC obj_AE_papel_AE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_AE_papel_AE(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  int in_A0;
  ushort *extraout_A0;
  int extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *puVar8;
  ushort *puVar9;
  
  if (DAT_00ff8814 == '\0') {
    if (DAT_00ff8815 == '\x01') {
      *(undefined2 *)(in_A0 + 0x78) = 0xfffa;
    }
    else if (DAT_00ff8815 == '\x02') {
      *(undefined2 *)(in_A0 + 0x78) = 0xfff9;
    }
    else if (DAT_00ff8815 == '\x03') {
      *(undefined2 *)(in_A0 + 0x78) = 0xfff8;
    }
    else {
      *(undefined2 *)(in_A0 + 0x78) = 0;
    }
  }
  else if (DAT_00ff8815 == '\x01') {
    *(undefined2 *)(in_A0 + 0x78) = 6;
  }
  else if (DAT_00ff8815 == '\x02') {
    *(undefined2 *)(in_A0 + 0x78) = 7;
  }
  else if (DAT_00ff8815 == '\x03') {
    *(undefined2 *)(in_A0 + 0x78) = 8;
  }
  else {
    *(undefined2 *)(in_A0 + 0x78) = 0;
  }
  *(undefined4 *)(in_A0 + 0x48) = 0x2000;
  *(undefined4 *)(in_A0 + 0x4c) = 0xfffff800;
  iVar4 = (uint)*(ushort *)(in_A0 + 0x78) * 0x10000;
  if (*(int *)(in_A0 + 0x70) < iVar4) {
    *(int *)(in_A0 + 0x70) = *(int *)(in_A0 + 0x48) + *(int *)(in_A0 + 0x70);
  }
  else if (iVar4 < *(int *)(in_A0 + 0x70)) {
    *(int *)(in_A0 + 0x70) = *(int *)(in_A0 + 0x70) - *(int *)(in_A0 + 0x48);
  }
  else {
    *(undefined4 *)(in_A0 + 0x70) = 0;
    *(undefined2 *)(in_A0 + 0x70) = *(undefined2 *)(in_A0 + 0x78);
  }
  *(int *)(in_A0 + 0x74) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x74);
  if (*(int *)(in_A0 + 0x74) < -0x20000) {
    *(undefined4 *)(in_A0 + 0x74) = 0xfffe0000;
  }
  *(undefined4 *)(in_A0 + 0x50) = *(undefined4 *)(in_A0 + 0x70);
  *(undefined4 *)(in_A0 + 0x54) = *(undefined4 *)(in_A0 + 0x74);
  sVar7 = *(short *)(in_A0 + 0x70);
  if (sVar7 < 0) {
    sVar7 = -sVar7;
  }
  sVar7 = sVar7 * -8 + 0x18;
  if (sVar7 == 0x18) {
LAB_00039c44:
    *(undefined2 *)(in_A0 + 0x7c) = 0;
    uVar6 = rotina_39C52();
    puVar8 = extraout_A0_01;
  }
  else {
    *(short *)(in_A0 + 0x7c) = *(short *)(in_A0 + 0x7c) + 1;
    if (sVar7 <= *(short *)(in_A0 + 0x7c)) {
      if (*(short *)(in_A0 + 0x70) < 0) {
        *(short *)(in_A0 + 0x7e) = *(short *)(in_A0 + 0x7e) + 1;
        if (*(short *)(in_A0 + 0x7e) == 4) {
          *(undefined2 *)(in_A0 + 0x7e) = 0;
        }
      }
      else {
        uVar6 = *(ushort *)(in_A0 + 0x7e) - 1;
        *(ushort *)(in_A0 + 0x7e) = uVar6;
        if ((int)((uint)uVar6 << 0x10) < 0) {
          *(undefined2 *)(in_A0 + 0x7e) = 3;
        }
      }
      poe_dma_na_fila();
      in_A0 = extraout_A0_00;
      goto LAB_00039c44;
    }
    uVar6 = rotina_39C52();
    puVar8 = extraout_A0;
  }
  *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) & 0xfe;
  if ((puVar8[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  if ((*puVar8 & 0xfffe) == 0) {
    return *puVar8 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)puVar8;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar2 = puVar8[7] & 0xfffe;
  uVar6 = puVar8[7] & 0xfffe;
  if (uVar2 == puVar8[8]) {
    if (((puVar8[0xf] & 0x200) != 0) || (uVar3 = puVar8[0xb] - 1, puVar8[0xb] = uVar3, uVar3 != 0))
    goto LAB_00002cca;
    uVar6 = puVar8[0xc] - 1;
    puVar8[0xc] = uVar6;
    if (uVar6 == 0) goto LAB_00002ce2;
    puVar9 = *(ushort **)(puVar8 + 9);
    puVar8[0xd] = puVar8[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar4 = *(int *)(&tabela_de_animacoes + (short)((puVar8[6] & 0xfffe) * 2));
    puVar8[8] = uVar2;
    puVar9 = (ushort *)((int)*(short *)(iVar4 + (short)uVar2) + iVar4 + (short)uVar2);
    *(ushort **)(puVar8 + 9) = puVar9;
    puVar8[0xc] = *puVar9;
    puVar8[0xd] = 2;
  }
  uVar6 = puVar8[0xd];
  puVar8[0xe] = uVar6;
  puVar8[0xb] = *(ushort *)((int)puVar9 + (int)(short)uVar6);
  *(undefined1 *)((int)puVar8 + 0x33) = *(undefined1 *)((int)puVar9 + (short)uVar6 + 6);
  *(undefined1 *)(puVar8 + 0x1a) = *(undefined1 *)((int)puVar9 + (short)uVar6 + 7);
  if (puVar8 < (ushort *)0xffffea00) {
    *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xfd;
  }
  if ((puVar8[0xf] & 0x8000) != 0) {
    *(int *)(puVar8 + 0x3c) = (int)puVar9 + (short)uVar6 + 8;
    puVar8[0xd] = puVar8[0xd] + 6;
    *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar9 + (short)uVar6 + 2) & 0xfffffffe;
    bVar1 = *(char *)(uVar5 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)];
    uVar6 = (ushort)bVar1 << 4;
    puVar8[0x42] = (ushort)bVar1 << 4;
  }
LAB_00002cca:
  if ((puVar8[0xb] == 1) && (puVar8[0xc] == 1)) {
    *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x39C52 rotina_39C52 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_39C52(void)

{
  short sVar1;
  int in_A0;
  
  if ((*(short *)(in_A0 + 0xc) == 0xae) || (*(short *)(in_A0 + 0x40) < 0x6dc)) {
    sVar1 = *(short *)(in_A0 + 0x40) - _DAT_fffff710;
    if (*(short *)(in_A0 + 0x44) < -0x10) {
      *(undefined2 *)(in_A0 + 0x44) = 0x50;
      *(undefined4 *)(in_A0 + 0x74) = 0x18000;
      *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xef;
    }
    if ((-0x20 < sVar1) && (sVar1 < 0x160)) {
      return;
    }
  }
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xef;
  return;
}

/* 0x39D1A rotina_39D1A */
void rotina_39D1A(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0x30;
  in_A0[0x22] = 0xc0;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0xff80;
  in_A0[5] = 0x61cd;
  in_A0[6] = 0xb0;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  in_A0[0x18] = 4;
  return;
}

/* 0x39D70 obj_B0_coluna_B0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_B0_coluna_B0(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  if (_DAT_00ff8890 < 0x81) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  }
  else {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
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

/* 0x39D8E rotina_39D8E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_39D8E(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  *(undefined4 *)(in_A0 + 0x20) = _DAT_00ff88a8;
  in_A0[0x20] = in_A0[0x20] + 0x36;
  *(undefined4 *)(in_A0 + 0x22) = 0x620000;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0xe1ed;
  in_A0[6] = 0xb2;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  return;
}

/* 0x39DE2 obj_B2_poeira_B2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_B2_poeira_B2(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  if ((in_A0[0xf] & 0x100) != 0) {
    *(undefined4 *)(in_A0 + 0x20) = _DAT_00ff88a8;
    in_A0[0x20] = in_A0[0x20] + 0x36;
    in_A0[0x22] = 0x62;
    in_A0[0x23] = 0;
  }
  in_A0[0x2a] = 0xffff;
  in_A0[0x2b] = 0xc000;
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
