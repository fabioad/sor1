/* Fase 2: montagem, laco das cenas e objetos proprios do cenario
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/39_fase2.asm */

/* 0x3732A rotina_3732A */
void rotina_3732A(void)

{
  undefined4 in_D0;
  undefined4 *in_A1;
  
  *in_A1 = in_D0;
  in_A1[0x10] = in_D0;
  in_A1[0x20] = in_D0;
  in_A1[0x30] = in_D0;
  in_A1[0x40] = in_D0;
  return;
}

/* 0x37926 rotina_37926 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_37926(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + 1;
    if (DAT_00ff8805 == 7) {
      DAT_00ff8805 = 0;
    }
    DAT_fffff500 = 1;
    _DAT_fffffa42 = *(undefined2 *)(&UNK_00037976 + (short)((ushort)DAT_00ff8805 * 2));
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x05') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x37984 rotina_37984 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_37984(void)

{
  short sVar1;
  
  if (DAT_00ff8806 == '\0') {
    DAT_00ff8807 = DAT_00ff8807 + 1;
    if (DAT_00ff8807 == 2) {
      DAT_00ff8807 = 0;
    }
    DAT_fffff500 = 1;
    sVar1 = (ushort)DAT_00ff8807 << 3;
    _DAT_fffffa48 = *(undefined2 *)(&UNK_000379e6 + sVar1);
    _DAT_fffffa4a = *(undefined2 *)(&UNK_000379e8 + sVar1);
    _DAT_fffffa4e = *(undefined2 *)(&UNK_000379ea + sVar1);
    _DAT_fffffa50 = *(undefined2 *)(&UNK_000379ec + sVar1);
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if (DAT_00ff8806 == '\x06') {
    DAT_00ff8806 = '\0';
  }
  return;
}

/* 0x379F6 rotina_379F6 */
void rotina_379F6(void)

{
  if (DAT_00ff8808 == '\0') {
    DAT_00ff8809 = DAT_00ff8809 + '\x01';
    if (DAT_00ff8809 == '\x02') {
      DAT_00ff8809 = '\0';
    }
    poe_dma_na_fila();
  }
  DAT_00ff8808 = DAT_00ff8808 + '\x01';
  if (DAT_00ff8808 == '\x06') {
    DAT_00ff8808 = '\0';
  }
  return;
}

/* 0x37A52 rotina_37A52 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_37A52(void)

{
  short sVar1;
  
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + 1;
    if (DAT_00ff8805 == 2) {
      DAT_00ff8805 = 0;
    }
    DAT_fffff500 = 1;
    sVar1 = (ushort)DAT_00ff8805 * 0xc;
    _DAT_fffffa74 = *(undefined2 *)(&UNK_00037ac2 + sVar1);
    _DAT_fffffa76 = *(undefined2 *)(&UNK_00037ac4 + sVar1);
    _DAT_fffffa78 = *(undefined2 *)(&UNK_00037ac6 + sVar1);
    _DAT_fffffa7a = *(undefined2 *)(&UNK_00037ac8 + sVar1);
    _DAT_fffffa7c = *(undefined2 *)(&UNK_00037aca + sVar1);
    _DAT_fffffa7e = *(undefined2 *)(&UNK_00037acc + sVar1);
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == ' ') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x37ADA rotina_37ADA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_37ADA(void)

{
  short sVar1;
  
  if (DAT_00ff8806 == '\0') {
    DAT_00ff8807 = DAT_00ff8807 + 1;
    if (DAT_00ff8807 == 10) {
      DAT_00ff8807 = 0;
    }
    DAT_fffff500 = 1;
    sVar1 = (ushort)DAT_00ff8807 << 3;
    _DAT_fffffa54 = *(undefined2 *)(&UNK_00037b7c + sVar1);
    _DAT_fffffa56 = *(undefined2 *)(&UNK_00037b7e + sVar1);
    _DAT_fffffa58 = *(undefined2 *)(&UNK_00037b80 + sVar1);
    _DAT_fffffa5a = *(undefined2 *)(&UNK_00037b82 + sVar1);
    DAT_00ff880b = (&UNK_00037b72)[(short)(ushort)DAT_00ff8807];
    poe_dma_na_fila();
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if (DAT_00ff8806 == '\x04') {
    DAT_00ff8806 = '\0';
  }
  return;
}

/* 0x37BCC rotina_37BCC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_37BCC(void)

{
  short sVar1;
  
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + 1;
    if (DAT_00ff8805 == 2) {
      DAT_00ff8805 = 0;
    }
    DAT_fffff500 = 1;
    sVar1 = (ushort)DAT_00ff8805 << 3;
    _DAT_fffffa5c = *(undefined2 *)(&UNK_00037c2e + sVar1);
    _DAT_fffffa5e = *(undefined2 *)(&UNK_00037c30 + sVar1);
    _DAT_fffffa7c = *(undefined2 *)(&UNK_00037c32 + sVar1);
    _DAT_fffffa7e = *(undefined2 *)(&UNK_00037c34 + sVar1);
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x03') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x37C3E rotina_37C3E */
void rotina_37C3E(void)

{
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  if ((DAT_00ff8814 != '\x02') && (DAT_00ff8814 != '\0')) {
    if (DAT_00ff8806 == '\0') {
      DAT_00ff8807 = DAT_00ff8807 + 1;
      if (DAT_00ff8807 == 3) {
        DAT_00ff8814 = 2;
        bRamffffeb9e = bRamffffeb9e & 0xef;
        return;
      }
      DAT_fffff500 = 1;
      sVar1 = 8;
      puVar2 = (undefined2 *)(&UNK_00037cba + (short)((ushort)DAT_00ff8807 * 0x12));
      puVar3 = (undefined2 *)&DAT_fffffa44;
      do {
        *puVar3 = *puVar2;
        sVar1 = sVar1 + -1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (sVar1 != -1);
    }
    DAT_00ff8806 = DAT_00ff8806 + '\x01';
    if (DAT_00ff8806 == ' ') {
      DAT_00ff8806 = '\0';
    }
  }
  return;
}

/* 0x37CF0 rotina_37CF0 */
void rotina_37CF0(void)

{
  if (DAT_00ff8808 == '\0') {
    DAT_00ff880a = DAT_00ff880a + 1;
    if (DAT_00ff880a == 6) {
      DAT_00ff880a = 0;
    }
    DAT_00ff8809 = (&UNK_00037d1a)[(short)(ushort)DAT_00ff880a];
    poe_dma_na_fila();
  }
  else if (DAT_00ff8808 == '\x01') {
    poe_dma_na_fila();
  }
  DAT_00ff8808 = DAT_00ff8808 + '\x01';
  if (DAT_00ff8808 == '\f') {
    DAT_00ff8808 = '\0';
  }
  return;
}

/* 0x37DA0 rotina_37DA0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_37DA0(void)

{
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
                    /* WARNING: Could not recover jumptable at 0x00037dae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00037db2 + (short)(ushort)DAT_00ff8814))();
  return;
}

/* 0x38032 rotina_38032 */
void rotina_38032(void)

{
  short sVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  sVar1 = 0x3f;
  puVar2 = (undefined2 *)&DAT_00ff8e00;
  do {
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[4] = 0;
    puVar2[6] = 0;
    puVar2 = puVar2 + 8;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  sVar1 = 0x3f;
  puVar3 = (undefined4 *)0xff92a0;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar4 = puVar3 + 3;
    puVar3[2] = 0;
    puVar3 = puVar3 + 4;
    *puVar4 = 0;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x380B0 rotina_380B0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_380B0(void)

{
  ushort uVar1;
  byte bVar3;
  short sVar2;
  undefined2 extraout_D1w;
  ushort *puVar4;
  ushort *puVar5;
  
  if (((DAT_00ff88ee == '\0') && ((_DAT_00ff8852 & 0x200) != 0)) && ((_DAT_00ff8852 & 0x180) == 0))
  {
    bVar3 = (byte)_DAT_00ff8852 & 0xf;
    if (bVar3 == 0xf) {
      copia_96_bytes();
      _DAT_fffffa00 = 0;
      DAT_fffff500 = 1;
      return;
    }
    if (bVar3 < 2) {
      if (bVar3 != 1) {
        return;
      }
      copia_96_bytes();
      sVar2 = 0x2f;
      puVar4 = (ushort *)0xfffffa20;
      puVar5 = (ushort *)0xff4000;
      do {
        uVar1 = *puVar4;
        *puVar5 = ((uVar1 & 0xe00) >> 3) + 0x100 & 0xe00 | ((uVar1 & 0xe0) >> 3) + 0x10 & 0xe0 |
                  ((uVar1 & 0xe) >> 3) + 1 & 0xe;
        sVar2 = sVar2 + -1;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (sVar2 != -1);
    }
    copia_96_bytes();
    _DAT_fffffa00 = extraout_D1w;
    DAT_fffff500 = 1;
    return;
  }
  return;
}

/* 0x38174 rotina_38174 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_38174(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  int *piVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  
  iVar3 = _DAT_00ff8888;
  if (DAT_00ff8815 == '\0') {
    iVar1 = _DAT_00ff8888 + 0x2000;
    piVar5 = (int *)0xff92a0;
    sVar4 = 8;
    do {
      *piVar5 = *piVar5 - iVar1;
      piVar5[1] = piVar5[1] - iVar1;
      iVar2 = iVar3 + -0x2000;
      piVar6 = piVar5 + 3;
      piVar5[2] = piVar5[2] - iVar2;
      piVar5 = piVar5 + 4;
      *piVar6 = *piVar6 - iVar2;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
  }
  else {
    iVar1 = _DAT_00ff8888 + 0x8000;
    piVar5 = (int *)0xff92a0;
    sVar4 = 8;
    do {
      *piVar5 = *piVar5 - iVar1;
      piVar5[1] = piVar5[1] - iVar1;
      iVar2 = iVar3 + -0x8000;
      piVar6 = piVar5 + 3;
      piVar5[2] = piVar5[2] - iVar2;
      piVar5 = piVar5 + 4;
      *piVar6 = *piVar6 - iVar2;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
  }
  puVar8 = (undefined2 *)0xff92a0;
  puVar7 = (undefined2 *)0xff8ec2;
  sVar4 = 0x23;
  do {
    *puVar7 = *puVar8;
    puVar7 = puVar7 + 2;
    puVar8 = puVar8 + 2;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x381F4 rotina_381F4 */
void rotina_381F4(void)

{
  if (DAT_00ff8816 == '\x03') {
    if (DAT_00ff8809 == '\0') {
      DAT_00ff880a = DAT_00ff880a + '\x01';
      if (DAT_00ff880a == '\x02') {
        DAT_00ff880a = '\0';
      }
      poe_dma_na_fila();
    }
    DAT_00ff8809 = DAT_00ff8809 + '\x01';
    if (DAT_00ff8809 == '\x02') {
      DAT_00ff8809 = '\0';
    }
    return;
  }
  if (DAT_00ff8816 == '\x02') {
    poe_dma_na_fila();
    DAT_00ff8809 = DAT_00ff8809 + '\x01';
    if (DAT_00ff8809 == '\x04') {
      DAT_00ff8816 = 3;
      DAT_00ff8809 = 0;
      return;
    }
  }
  else if (DAT_00ff8816 == '\x01') {
    poe_dma_na_fila();
    DAT_00ff8809 = DAT_00ff8809 + '\x01';
    if (DAT_00ff8809 == '\x04') {
      DAT_00ff8816 = 2;
      DAT_00ff8809 = 0;
      return;
    }
  }
  return;
}

/* 0x382FE rotina_382FE */
void rotina_382FE(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0x140;
  in_A0[0x22] = 0x50;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0;
  in_A0[5] = 0xe11a;
  in_A0[6] = 0xa8;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  return;
}

/* 0x3834E obj_A8_coluna_A8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_A8_coluna_A8(void)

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

/* 0x38354 rotina_38354 */
void rotina_38354(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x38) = 0;
  *(undefined2 *)(in_A0 + 0x3c) = 0;
  *(undefined2 *)(in_A0 + 10) = 0x60ec;
  *(undefined2 *)(in_A0 + 0xc) = 0xbc;
  *(undefined2 *)(in_A0 + 0x10) = 0xffff;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 4;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x10;
  *(byte *)(in_A0 + 0x5a) = *(byte *)(in_A0 + 0x5a) | 0x80;
  return;
}

/* 0x38386 obj_BC_peixe_BC */
void obj_BC_peixe_BC(void)

{
  ushort *in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x00038394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((short)((*in_A0 & 0xfff) * 2) + 0x38392))();
  return;
}

/* 0x3839E objA8_estado_02 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objA8_estado_02(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
    in_A0[0x28] = 0xffff;
    in_A0[0x29] = 0;
  }
  else {
    in_A0[0x28] = 1;
    in_A0[0x29] = 0;
  }
  if (DAT_00ff8815 != '\0') {
    *in_A0 = 4;
    in_A0[7] = in_A0[7] & 1 | 4;
  }
  if ((short)in_A0[1] < 1) {
    *(byte *)((int)in_A0 + 0xf) = *(byte *)((int)in_A0 + 0xf) | 1;
  }
  else if (0x1ff < (short)in_A0[1]) {
    *(byte *)((int)in_A0 + 0xf) = *(byte *)((int)in_A0 + 0xf) & 0xfe;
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

/* 0x383FC objA8_estado_04 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objA8_estado_04(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
    in_A0[0x28] = 0xfffd;
    in_A0[0x29] = 0;
  }
  else {
    in_A0[0x28] = 3;
    in_A0[0x29] = 0;
  }
  if (DAT_00ff8815 == '\0') {
    *in_A0 = 2;
    in_A0[7] = in_A0[7] & 1 | 2;
  }
  if ((short)in_A0[1] < 1) {
    *(byte *)((int)in_A0 + 0xf) = *(byte *)((int)in_A0 + 0xf) | 1;
  }
  else if (0x1ff < (short)in_A0[1]) {
    *(byte *)((int)in_A0 + 0xf) = *(byte *)((int)in_A0 + 0xf) & 0xfe;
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

/* 0x3845A rotina_3845A */
void rotina_3845A(void)

{
  ushort uVar2;
  uint uVar1;
  undefined2 *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  *in_A0 = 2;
  uVar2 = aleatorio();
  *(undefined2 *)(extraout_A0 + 0x40) = *(undefined2 *)(&UNK_000384e2 + (short)((uVar2 & 0xf) * 2));
  *(undefined2 *)(extraout_A0 + 0x44) = 0x52;
  *(undefined2 *)(extraout_A0 + 0x38) = 0;
  *(undefined2 *)(extraout_A0 + 0x3c) = 0;
  *(undefined2 *)(extraout_A0 + 0xc) = 0xbe;
  *(undefined2 *)(extraout_A0 + 0x10) = 0xffff;
  *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 2;
  *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 4;
  *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 0x10;
  *(byte *)(extraout_A0 + 0x5a) = *(byte *)(extraout_A0 + 0x5a) | 0x80;
  *(undefined2 *)(extraout_A0 + 0x7c) = 0;
  *(undefined4 *)(extraout_A0 + 0x4c) = 0x2000;
  *(undefined4 *)(extraout_A0 + 0x74) = 0;
  uVar1 = aleatorio();
  if ((uVar1 & 1) == 0) {
    *(undefined2 *)(extraout_A0_00 + 10) = 0xe14a;
    *(undefined2 *)(extraout_A0_00 + 0xe) = 2;
    return;
  }
  *(undefined2 *)(extraout_A0_00 + 10) = 0xe155;
  *(undefined2 *)(extraout_A0_00 + 0xe) = 8;
  return;
}

/* 0x38502 obj_BE_garrafa_BE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_BE_garrafa_BE(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *extraout_A0;
  ushort *extraout_A0_00;
  ushort *puVar5;
  
  if (DAT_00ff8815 != '\0') {
    in_A0[0x3e] = in_A0[0x3e] + 1;
    if (in_A0[0x3e] == 0xb8) {
      rotina_3845A();
      in_A0 = extraout_A0_00;
    }
    else if (in_A0[0x3e] < 0xa1) {
      if (in_A0[0x3e] == 0xa0) {
        som_poe_na_fila();
        extraout_A0[7] = extraout_A0[7] + 2;
        in_A0 = extraout_A0;
      }
      else if (in_A0[0x3e] < 0x81) {
        if (in_A0[0x3e] == 0x80) {
          in_A0[7] = in_A0[7] + 2;
        }
        else if ((*(byte *)((int)in_A0 + 0x7d) & 4) == 0) {
          *(int *)(in_A0 + 0x20) = *(int *)(in_A0 + 0x20) + 0x4000;
        }
        else {
          *(int *)(in_A0 + 0x20) = *(int *)(in_A0 + 0x20) + -0x4000;
        }
      }
      else {
        *(int *)(in_A0 + 0x3a) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x3a);
        *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x3a);
      }
    }
    else {
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) ^ 0x10;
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
