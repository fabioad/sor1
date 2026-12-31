/* Fase 1: montagem, laco das cenas e objetos proprios do cenario
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/38_fase1.asm */

/* 0x3656E rotina_3656E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3656E(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + 1;
    if (DAT_00ff8805 == 8) {
      DAT_00ff8805 = 0;
    }
    DAT_fffff500 = 1;
    _DAT_fffffa5c = *(undefined2 *)(&UNK_000365c4 + (short)((ushort)DAT_00ff8805 << 2));
    _DAT_fffffa5e = *(undefined2 *)(&UNK_000365c6 + (short)((ushort)DAT_00ff8805 << 2));
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x04') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x365E4 rotina_365E4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_365E4(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (0x607 < _DAT_00ff8880) {
    return;
  }
  if (_DAT_00ff8880 < 0x600) {
    if (0x507 < _DAT_00ff8880) {
      return;
    }
    if (_DAT_00ff8880 < 0x500) {
      if (0x407 < _DAT_00ff8880) {
        return;
      }
      if (_DAT_00ff8880 < 0x400) {
        return;
      }
      DAT_00ff8808 = 0;
      _DAT_fffffa00 = 0xa46;
    }
    else {
      DAT_00ff8808 = 0x40;
    }
  }
  else {
    DAT_00ff8808 = 0x80;
  }
  DAT_fffff500 = 1;
  sVar1 = 0xf;
  puVar2 = (undefined4 *)(&UNK_00036662 + (short)(ushort)DAT_00ff8808);
  puVar3 = (undefined4 *)0xfffffa40;
  do {
    *puVar3 = *puVar2;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x36722 rotina_36722 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_36722(void)

{
  ushort uVar1;
  
  if ((DAT_00ff8806 == '\0') && (DAT_00ff881d == '\0')) {
    return;
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if ((char)*(undefined2 *)(&UNK_000367a0 + (short)((ushort)DAT_00ff8807 * 2)) != DAT_00ff8806) {
    return;
  }
  DAT_00ff8807 = DAT_00ff8807 + 1;
  if (DAT_00ff8807 != 0x18) {
    uVar1 = *(short *)(&UNK_000367d0 + (short)((ushort)DAT_00ff8807 * 2)) + _DAT_002e7130 + 0x7118;
    *_DAT_00ff88a0 = 0x9320;
    _DAT_00ff88a0[1] = 0x9401;
    _DAT_00ff88a0[2] = uVar1 >> 1 & 0xff | 0x9500;
    _DAT_00ff88a0[3] = uVar1 >> 9 | 0x9600;
    _DAT_00ff88a0[4] = 0x9717;
    _DAT_00ff88a0[5] = 0x5460;
    _DAT_00ff88a0[6] = 0x83;
    _DAT_00ff88a0 = _DAT_00ff88a0 + 7;
    return;
  }
  DAT_00ff8806 = 0;
  DAT_00ff8807 = 0;
  return;
}

/* 0x36800 rotina_36800 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_36800(void)

{
  if ((_DAT_00ff8852 & 0x7f) == 0) {
    aleatorio();
    mapa_da_ram_para_vram();
  }
  rotina_3684A();
  if (DAT_00ff8806 == '\0') {
    DAT_00ff8807 = DAT_00ff8807 + '\x01';
    if (DAT_00ff8807 == '\x04') {
      DAT_00ff8807 = '\0';
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
    }
    poe_dma_na_fila();
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if (DAT_00ff8806 == '\x10') {
    DAT_00ff8806 = '\0';
  }
  return;
}

/* 0x3684A rotina_3684A */
void rotina_3684A(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + '\x01';
    if (DAT_00ff8805 == '\x04') {
      DAT_00ff8805 = '\0';
    }
    poe_dma_na_fila();
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x10') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x3697C rotina_3697C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_3697C(void)

{
  ushort uVar1;
  
  if ((DAT_00ff8804 == '\0') && (DAT_00ff881d == '\0')) {
    return;
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if ((char)*(undefined2 *)(&UNK_000369fa + (short)((ushort)DAT_00ff8805 * 2)) != DAT_00ff8804) {
    return;
  }
  DAT_00ff8805 = DAT_00ff8805 + 1;
  if (DAT_00ff8805 != 0x10) {
    uVar1 = *(short *)(&UNK_00036a1a + (short)((ushort)DAT_00ff8805 * 2)) + _DAT_002e7134 + 0x7118;
    *_DAT_00ff88a0 = 0x93c0;
    _DAT_00ff88a0[1] = 0x9400;
    _DAT_00ff88a0[2] = uVar1 >> 1 & 0xff | 0x9500;
    _DAT_00ff88a0[3] = uVar1 >> 9 | 0x9600;
    _DAT_00ff88a0[4] = 0x9717;
    _DAT_00ff88a0[5] = 0x5460;
    _DAT_00ff88a0[6] = 0x83;
    _DAT_00ff88a0 = _DAT_00ff88a0 + 7;
    return;
  }
  DAT_00ff8804 = 0;
  DAT_00ff8805 = 0;
  return;
}

/* 0x36A3A rotina_36A3A */
void rotina_36A3A(void)

{
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar2 = (undefined2 *)0xff92a0;
  puVar3 = (undefined2 *)&DAT_00ff8e02;
  sVar1 = 0x11;
  do {
    *puVar3 = *puVar2;
    puVar3[2] = puVar2[2];
    puVar3[4] = puVar2[4];
    puVar3[6] = puVar2[6];
    puVar3[8] = puVar2[8];
    puVar3[10] = puVar2[10];
    puVar3[0xc] = puVar2[0xc];
    puVar3[0xe] = puVar2[0xe];
    puVar2 = puVar2 + 0x10;
    puVar3 = puVar3 + 0x10;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x36A9E rotina_36A9E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_36A9E(void)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  
  sVar2 = 7;
  piVar3 = (int *)0xff9340;
  do {
    piVar4 = piVar3 + 1;
    *piVar3 = *piVar3 + 0x3000;
    sVar2 = sVar2 + -1;
    piVar3 = piVar4;
  } while (sVar2 != -1);
  sVar2 = 7;
  do {
    piVar3 = piVar4 + 1;
    *piVar4 = *piVar4 + 0x2000;
    sVar2 = sVar2 + -1;
    piVar4 = piVar3;
  } while (sVar2 != -1);
  sVar2 = 7;
  do {
    piVar4 = piVar3 + 1;
    *piVar3 = *piVar3 + 0x1000;
    sVar2 = sVar2 + -1;
    piVar3 = piVar4;
  } while (sVar2 != -1);
  uVar1 = (_DAT_00ff8852 & 0x3f) * 2;
  sVar2 = 0x2f;
  do {
    *(undefined2 *)piVar4 = *(undefined2 *)(&UNK_00036b1e + (short)(uVar1 & 0x7e));
    piVar4 = piVar4 + 1;
    uVar1 = (uVar1 & 0x7e) + 2;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  uVar1 = (_DAT_00ff8852 & 0xfc) >> 1;
  sVar2 = 0x1f;
  do {
    *(undefined2 *)piVar4 = *(undefined2 *)(&UNK_00036b9e + (short)(uVar1 & 0x7e));
    piVar4 = piVar4 + 1;
    uVar1 = (uVar1 & 0x7e) + 2;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x36C1E rotina_36C1E */
void rotina_36C1E(void)

{
  short sVar1;
  short sVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar3 = (ushort *)0xff11da;
  sVar1 = 0x18;
  do {
    sVar2 = 7;
    do {
      puVar4 = puVar3;
      *puVar4 = *puVar4 | 0x8000;
      sVar2 = sVar2 + -1;
      puVar3 = puVar4 + 1;
    } while (sVar2 != -1);
    puVar3 = puVar4 + 0x19;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x36C3A rotina_36C3A */
void rotina_36C3A(void)

{
  short sVar1;
  short sVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar3 = (ushort *)0xff11da;
  sVar1 = 0x18;
  do {
    sVar2 = 7;
    do {
      puVar4 = puVar3;
      *puVar4 = *puVar4 & 0x7fff;
      sVar2 = sVar2 + -1;
      puVar3 = puVar4 + 1;
    } while (sVar2 != -1);
    puVar3 = puVar4 + 0x19;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  rotina_3214E();
  return;
}

/* 0x36C74 rotina_36C74 */
void rotina_36C74(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x22] = 0xa0;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0xfff0;
  in_A0[5] = 0x6001;
  in_A0[6] = 0xc4;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 8;
  return;
}

/* 0x36CC4 obj_C4_objeto_C4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_C4_objeto_C4(void)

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

/* 0x36CCA rotina_36CCA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_36CCA(void)

{
  undefined4 in_D0;
  int extraout_D1;
  int iVar1;
  undefined4 in_D1;
  short sVar2;
  short sVar3;
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0xffb4;
  in_A0[0x22] = 0x58;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0x50;
  in_A0[5] = 0x212c;
  in_A0[6] = 0xc6;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfb;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 8;
  _DAT_00ff88b4 = 0;
  sVar3 = 9;
  rotina_32210();
  iVar1 = extraout_D1;
  do {
    Ram00c00004 = iVar1;
    sVar2 = 0x3f;
    do {
      Ram00c00000 = 0;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    iVar1 = iVar1 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return CONCAT44(CONCAT22((short)((uint)in_D0 >> 0x10),0xc600),in_D1);
}

/* 0x36D34 obj_C6_ash_no_barco */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint obj_C6_ash_no_barco(void)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar7;
  char cVar8;
  short sVar9;
  ushort *in_A0;
  ushort *extraout_A0;
  ushort *extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *puVar10;
  undefined2 *puVar11;
  
  if ((DAT_00ff8853 & 0x20) == 0) {
    in_A0[0x2a] = 0xffff;
    in_A0[0x2b] = 0xe000;
    _DAT_00ff88b0 = _DAT_00ff88b0 + 0x2000;
  }
  else {
    in_A0[0x2a] = 0;
    in_A0[0x2b] = 0x2000;
    _DAT_00ff88b0 = _DAT_00ff88b0 + -0x2000;
  }
  _DAT_00ff9200 = _DAT_00ff88b0;
  if (DAT_00ff8815 != '\0') {
    if (DAT_00ff8815 == '\x02') {
      cVar8 = conta_inimigos_vivos();
      in_A0 = extraout_A0_01;
      if (cVar8 < '\x02') {
        DAT_00ff8815 = '\x03';
      }
      else {
LAB_00036d8c:
        if (_DAT_00ff88b4 != 0x100) {
          if (*(int *)(in_A0 + 0x38) < 0) {
            som_poe_na_fila();
            in_A0 = extraout_A0;
          }
          in_A0[0x28] = 1;
          in_A0[0x29] = 0;
          *(undefined4 *)(in_A0 + 0x38) = *(undefined4 *)(in_A0 + 0x28);
        }
      }
    }
    else if (DAT_00ff8815 < '\x03') {
      if (DAT_00ff8816 != '\0') goto LAB_00036d8c;
      if (_DAT_00ff88b4 != 0) {
        if (-1 < *(int *)(in_A0 + 0x38)) {
          som_poe_na_fila();
          in_A0 = extraout_A0_00;
        }
        in_A0[0x28] = 0xffff;
        in_A0[0x29] = 0;
        *(undefined4 *)(in_A0 + 0x38) = *(undefined4 *)(in_A0 + 0x28);
      }
    }
  }
  iVar2 = *(int *)(in_A0 + 0x28) + _DAT_00ff88b4;
  _DAT_00ff88b4 = (short)((uint)iVar2 >> 0x10);
  uVar5 = _DAT_00ff88b4;
  uVar6 = (undefined2)((uint)*(int *)(in_A0 + 0x28) >> 0x10);
  uVar7 = CONCAT22(uVar6,_DAT_00ff88b4);
  puVar11 = (undefined2 *)0xff8fc0;
  sVar9 = 6;
  _DAT_00ff88b4 = iVar2;
  do {
    *puVar11 = uVar5;
    puVar11[2] = uVar5;
    puVar11[4] = uVar5;
    puVar11[6] = uVar5;
    puVar11[8] = uVar5;
    puVar11[10] = uVar5;
    puVar11[0xc] = uVar5;
    puVar11[0xe] = uVar5;
    puVar11 = puVar11 + 0x10;
    sVar9 = sVar9 + -1;
  } while (sVar9 != -1);
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (((in_A0[0xf] & 0x1000) == 0) ||
     (uVar7 = CONCAT22(uVar6,*in_A0) & 0xfffffffe, (*in_A0 & 0xfffe) == 0)) {
    return uVar7;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = in_A0[7] & 0xfffe;
  uVar7 = CONCAT22(uVar6,in_A0[7]) & 0xfffffffe;
  if (uVar3 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar4 = in_A0[0xb] - 1, in_A0[0xb] = uVar4, uVar4 != 0))
    goto LAB_00002cca;
    uVar4 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar4;
    if (uVar4 == 0) goto LAB_00002ce2;
    puVar10 = *(ushort **)(in_A0 + 9);
    in_A0[0xd] = in_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar2 = *(int *)(&tabela_de_animacoes + (short)((in_A0[6] & 0xfffe) * 2));
    in_A0[8] = uVar3;
    puVar10 = (ushort *)((int)*(short *)(iVar2 + (short)uVar3) + iVar2 + (short)uVar3);
    *(ushort **)(in_A0 + 9) = puVar10;
    in_A0[0xc] = *puVar10;
    in_A0[0xd] = 2;
  }
  uVar3 = in_A0[0xd];
  uVar7 = CONCAT22(uVar6,uVar3);
  in_A0[0xe] = uVar3;
  in_A0[0xb] = *(ushort *)((int)puVar10 + (int)(short)uVar3);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar10 + (short)uVar3 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar10 + (short)uVar3 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar10 + (short)uVar3 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar7 = *(uint *)((int)puVar10 + (short)uVar3 + 2) & 0xfffffffe;
    bVar1 = *(char *)(uVar7 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar7 + 7)];
    uVar7 = (uint)bVar1 << 4;
    in_A0[0x42] = (ushort)bVar1 << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return uVar7;
}
