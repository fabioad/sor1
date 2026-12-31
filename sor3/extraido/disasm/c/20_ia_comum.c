/* Laco dos inimigos, tabela por tipo, alvo, direcoes, taticas, estados comuns
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/20_ia_comum.asm */

/* 0x2236A obj_9E_explosao_9E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_9E_explosao_9E(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  short *in_A0;
  ushort *extraout_A0;
  ushort *puVar7;
  
  uVar6 = (*(code *)(&UNK_0002237c + *(short *)(*in_A0 + 0x2237a)))();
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

/* 0x2238E rotina_2238E */
void rotina_2238E(void)

{
  undefined2 *in_A0;
  
  in_A0[0x68] = 0;
  in_A0[0x69] = 6;
  in_A0[6] = 0x9e;
  in_A0[7] = 8;
  *in_A0 = 4;
  in_A0[5] = 0x85ab;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x14;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  in_A0[0x22] = in_A0[0x22] + 1;
  in_A0[7] = 6;
  in_A0[8] = 0xffff;
  *(undefined4 *)(in_A0 + 0x24) = 0;
  *(undefined4 *)(in_A0 + 0x26) = 0;
  return;
}

/* 0x22398 rotina_22398 */
void rotina_22398(void)

{
  undefined2 *in_A0;
  
  in_A0[6] = 0x9e;
  in_A0[7] = 8;
  *in_A0 = 4;
  in_A0[5] = 0x85ab;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x14;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  in_A0[0x22] = in_A0[0x22] + 1;
  in_A0[7] = 6;
  in_A0[8] = 0xffff;
  *(undefined4 *)(in_A0 + 0x24) = 0;
  *(undefined4 *)(in_A0 + 0x26) = 0;
  return;
}

/* 0x22408 rotina_22408 */
void rotina_22408(void)

{
  undefined2 uVar2;
  uint uVar1;
  short extraout_D1w;
  ushort unaff_D2w;
  undefined2 unaff_D3w;
  undefined2 unaff_D5w;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  do {
    aloca_efeito();
    if ((bool)in_CF) {
      return;
    }
    unaff_A2[6] = 0x9e;
    *unaff_A2 = unaff_D3w;
    unaff_A2[5] = 0x85ab;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x6f;
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
    unaff_A2[0x18] = 0x18;
    *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) | 0x80;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    unaff_A2[0x22] = unaff_A2[0x22] + 1;
    unaff_A2[7] = unaff_D5w;
    *(undefined4 *)(unaff_A2 + 0x24) = *(undefined4 *)(&UNK_00022492 + (short)unaff_D2w);
    *(undefined4 *)(unaff_A2 + 0x26) = *(undefined4 *)(&UNK_000224ca + (short)unaff_D2w);
    uVar2 = aleatorio_ate();
    unaff_A2[0x34] = uVar2;
    uVar1 = aleatorio_ate();
    *(uint *)(unaff_A2 + 0x24) = ((uVar1 << 0x10 | uVar1 >> 0x10) >> 4) + *(int *)(unaff_A2 + 0x24);
    uVar1 = aleatorio_ate();
    *(uint *)(unaff_A2 + 0x26) = ((uVar1 << 0x10 | uVar1 >> 0x10) >> 4) + *(int *)(unaff_A2 + 0x26);
    in_CF = 0xfffb < unaff_D2w;
    unaff_D2w = unaff_D2w + 4;
  } while (extraout_D1w != 0);
  return;
}

/* 0x22654 rotina_22654 */
void rotina_22654(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 0xe;
  in_A0[6] = 0x9e;
  in_A0[5] = 0x85ab;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x14;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  in_A0[0x22] = in_A0[0x22] + 8;
  in_A0[0x1e] = in_A0[0x1e] + -8;
  in_A0[7] = 6;
  in_A0[8] = 0xffff;
  in_A0[0x34] = 0;
  return;
}

/* 0x22692 rotina_22692 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22692(void)

{
  undefined2 *extraout_A0;
  
  rotina_22398();
  extraout_A0[7] = 0xc;
  *(undefined1 *)(extraout_A0 + 0x3e) = 0;
  *(undefined1 *)(extraout_A0 + 0x3f) = 4;
  *extraout_A0 = 0x12;
  extraout_A0[0x18] = 0x18;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  _DAT_fffff680 = 0;
  return;
}

/* 0x22708 rotina_22708 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22708(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar5 = _DAT_fffff724;
  if (_DAT_fffff66e != 0) {
    iVar6 = (int)_DAT_fffff66e;
    pbVar2 = (byte *)(iVar6 + 0x1e);
    bVar3 = *pbVar2;
    *pbVar2 = bVar3 & 0xdf;
    if ((bVar3 & 0x20) != 0) {
      puVar1 = *(undefined4 **)(iVar6 + 0x78);
      Ram00a11100 = 0x100;
      Ram00c00004 = 0x94029390;
      Ram00c00004 = *puVar1;
      Ram00c00004 = *(undefined2 *)(puVar1 + 1);
      _DAT_fffff700 = uVar5;
      _DAT_fffff700 = (undefined2)((uint)uVar5 >> 0x10);
      Ram00c00004 = _DAT_fffff700;
      _DAT_fffff702 = (undefined2)uVar5;
      Ram00c00004 = _DAT_fffff702;
      do {
        uVar4 = Ram00c00004;
      } while ((uVar4 & 2) != 0);
      Ram00a11100 = 0;
      _DAT_fffff700 = uVar5;
    }
  }
  return;
}

/* 0x22760 rotina_22760 */
void rotina_22760(void)

{
  int in_A0;
  
  if (((*(int *)(in_A0 + 0xd8) == 0) || (**(ushort **)(in_A0 + 0xd8) == 0)) ||
     (0x57 < **(ushort **)(in_A0 + 0xd8))) {
    *(undefined2 *)(in_A0 + 0xdc) = 0;
    *(undefined4 *)(in_A0 + 0xd8) = 0;
  }
  return;
}

/* 0x227D0 rotina_227D0 */
undefined6 rotina_227D0(void)

{
  short sVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  int in_A0;
  short *unaff_A2;
  
  uVar2 = 0xf;
  if (*unaff_A2 == 0) {
    sVar1 = 0;
  }
  else {
    sVar4 = unaff_A2[0x20] - *(short *)(in_A0 + 0x40);
    if (sVar4 < 0) {
      sVar4 = -sVar4;
      uVar2 = 0xe;
    }
    uVar3 = (ushort)uVar2;
    sVar1 = unaff_A2[0x22] - *(short *)(in_A0 + 0x44);
    if (sVar1 < 0) {
      sVar1 = -sVar1;
      uVar3 = uVar3 & 0xfffd;
    }
    sVar1 = sVar1 + sVar4;
    uVar2 = (uint)(ushort)(((unaff_A2[7] ^ *(ushort *)(in_A0 + 0xe)) & 1) << 2 | uVar3 & 0xff03);
  }
  return CONCAT24(sVar1,uVar2);
}

/* 0x22826 rotina_22826 */
undefined6 rotina_22826(void)

{
  uint uVar1;
  short unaff_D2w;
  short sVar2;
  short unaff_D3w;
  short sVar3;
  int in_A0;
  
  uVar1 = 3;
  sVar2 = unaff_D2w - *(short *)(in_A0 + 0x40);
  if (sVar2 < 0) {
    sVar2 = -sVar2;
    uVar1 = 2;
  }
  sVar3 = unaff_D3w - *(short *)(in_A0 + 0x44);
  if (sVar3 < 0) {
    sVar3 = -sVar3;
    uVar1 = uVar1 & 0xfffffffd;
  }
  return CONCAT24(sVar3 + sVar2,uVar1);
}

/* 0x22866 rotina_22866 */
void rotina_22866(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_A0;
  
  iVar6 = (int)((uint)*(ushort *)(in_A0 + 0xd6) << 0x10) >> 6;
  sVar2 = (*(ushort *)(in_A0 + 0xd2) & 0xf) * 2;
  iVar4 = 0;
  bVar1 = (&UNK_00022846)[sVar2];
  uVar3 = (ushort)bVar1;
  if (bVar1 != 0) {
    iVar5 = iVar6;
    if ((char)bVar1 < '\0') {
      iVar5 = -iVar6;
      uVar3 = -(short)(char)bVar1;
    }
    do {
      iVar4 = iVar5 + iVar4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0xffff);
  }
  *(int *)(in_A0 + 0x54) = iVar4 + *(int *)(in_A0 + 0x54);
  iVar4 = 0;
  bVar1 = (&UNK_00022847)[sVar2];
  uVar3 = (ushort)bVar1;
  if (bVar1 != 0) {
    if ((char)bVar1 < '\0') {
      uVar3 = -(short)(char)bVar1;
      iVar6 = -iVar6;
    }
    do {
      iVar4 = iVar6 + iVar4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0xffff);
  }
  *(int *)(in_A0 + 0x50) = iVar4 + *(int *)(in_A0 + 0x50);
  return;
}

/* 0x2292A rotina_2292A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_2292A(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  bool bVar6;
  
  while( true ) {
    rotina_22866();
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 2;
    bVar6 = false;
    rotina_222F8();
    if (!bVar6) break;
    uVar5 = *(ushort *)(extraout_A0_00 + 0xd2);
    if ((uVar5 & 7) == 0) {
      uVar5 = (_DAT_fffff608 & 0x10) >> 1 | uVar5;
    }
    *(ushort *)(extraout_A0_00 + 0xd2) = uVar5 & 0xc | 4;
    *(undefined4 *)(extraout_A0_00 + 0x50) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x54) = 0;
  }
  uVar3 = *(int *)(extraout_A0_00 + 0x50) + *(int *)(extraout_A0_00 + 0x40);
  uVar4 = *(int *)(extraout_A0_00 + 0x54) + *(int *)(extraout_A0_00 + 0x44);
  uVar1 = *(undefined4 *)(extraout_A0_00 + 0x40);
  uVar2 = *(undefined4 *)(extraout_A0_00 + 0x44);
  bVar6 = false;
  rotina_0ED4C();
  if (bVar6) {
    *(undefined4 *)(extraout_A0_01 + 0x40) = uVar1;
    *(undefined4 *)(extraout_A0_01 + 0x44) = uVar2;
    *(undefined4 *)(extraout_A0_01 + 0x50) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x54) = 0;
    *(undefined2 *)(extraout_A0_01 + 0xce) = 0;
    *(undefined2 *)(extraout_A0_01 + 0xd0) = 0;
  }
  return CONCAT44(uVar3 * 0x10000 | uVar3 >> 0x10,uVar4 * 0x10000 | uVar4 >> 0x10);
}

/* 0x2292E rotina_2292E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_2292E(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  int unaff_D4;
  ushort unaff_D5w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  bool bVar7;
  
  do {
    rotina_22866();
    uVar6 = *(ushort *)(extraout_A0 + 0xe) & 1;
    *(ushort *)(extraout_A0 + 0xe) = uVar6;
    uVar5 = unaff_D5w;
    if (uVar6 == 0) {
      if (-1 < unaff_D4) {
LAB_0002294a:
        uVar5 = 2;
      }
    }
    else if (unaff_D4 < 0) goto LAB_0002294a;
    *(ushort *)(extraout_A0 + 0xe) = uVar5 | *(ushort *)(extraout_A0 + 0xe);
    unaff_D4 = CONCAT22((short)((uint)unaff_D4 >> 0x10),
                        (short)((uint)(*(int *)(extraout_A0 + 0x54) + *(int *)(extraout_A0 + 0x44))
                               >> 0x10));
    bVar7 = false;
    rotina_222F8();
    if (!bVar7) {
      uVar3 = *(int *)(extraout_A0_00 + 0x50) + *(int *)(extraout_A0_00 + 0x40);
      uVar4 = *(int *)(extraout_A0_00 + 0x54) + *(int *)(extraout_A0_00 + 0x44);
      uVar1 = *(undefined4 *)(extraout_A0_00 + 0x40);
      uVar2 = *(undefined4 *)(extraout_A0_00 + 0x44);
      bVar7 = false;
      rotina_0ED4C();
      if (bVar7) {
        *(undefined4 *)(extraout_A0_01 + 0x40) = uVar1;
        *(undefined4 *)(extraout_A0_01 + 0x44) = uVar2;
        *(undefined4 *)(extraout_A0_01 + 0x50) = 0;
        *(undefined4 *)(extraout_A0_01 + 0x54) = 0;
        *(undefined2 *)(extraout_A0_01 + 0xce) = 0;
        *(undefined2 *)(extraout_A0_01 + 0xd0) = 0;
      }
      return CONCAT44(uVar3 * 0x10000 | uVar3 >> 0x10,uVar4 * 0x10000 | uVar4 >> 0x10);
    }
    uVar6 = *(ushort *)(extraout_A0_00 + 0xd2);
    if ((uVar6 & 7) == 0) {
      uVar6 = (_DAT_fffff608 & 0x10) >> 1 | uVar6;
    }
    *(ushort *)(extraout_A0_00 + 0xd2) = uVar6 & 0xc | 4;
    *(undefined4 *)(extraout_A0_00 + 0x50) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x54) = 0;
  } while( true );
}

/* 0x22932 rotina_22932 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_22932(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort unaff_D3w;
  int unaff_D4;
  ushort unaff_D5w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  bool bVar7;
  
  do {
    rotina_22866();
    uVar6 = *(ushort *)(extraout_A0 + 0xe) & 1;
    *(ushort *)(extraout_A0 + 0xe) = uVar6;
    uVar5 = unaff_D5w;
    if (uVar6 == 0) {
      if (-1 < unaff_D4) {
LAB_0002294a:
        uVar5 = unaff_D3w;
      }
    }
    else if (unaff_D4 < 0) goto LAB_0002294a;
    *(ushort *)(extraout_A0 + 0xe) = uVar5 | *(ushort *)(extraout_A0 + 0xe);
    unaff_D4 = CONCAT22((short)((uint)unaff_D4 >> 0x10),
                        (short)((uint)(*(int *)(extraout_A0 + 0x54) + *(int *)(extraout_A0 + 0x44))
                               >> 0x10));
    bVar7 = false;
    rotina_222F8();
    if (!bVar7) {
      uVar3 = *(int *)(extraout_A0_00 + 0x50) + *(int *)(extraout_A0_00 + 0x40);
      uVar4 = *(int *)(extraout_A0_00 + 0x54) + *(int *)(extraout_A0_00 + 0x44);
      uVar1 = *(undefined4 *)(extraout_A0_00 + 0x40);
      uVar2 = *(undefined4 *)(extraout_A0_00 + 0x44);
      bVar7 = false;
      rotina_0ED4C();
      if (bVar7) {
        *(undefined4 *)(extraout_A0_01 + 0x40) = uVar1;
        *(undefined4 *)(extraout_A0_01 + 0x44) = uVar2;
        *(undefined4 *)(extraout_A0_01 + 0x50) = 0;
        *(undefined4 *)(extraout_A0_01 + 0x54) = 0;
        *(undefined2 *)(extraout_A0_01 + 0xce) = 0;
        *(undefined2 *)(extraout_A0_01 + 0xd0) = 0;
      }
      return CONCAT44(uVar3 * 0x10000 | uVar3 >> 0x10,uVar4 * 0x10000 | uVar4 >> 0x10);
    }
    uVar6 = *(ushort *)(extraout_A0_00 + 0xd2);
    if ((uVar6 & 7) == 0) {
      uVar6 = (_DAT_fffff608 & 0x10) >> 1 | uVar6;
    }
    *(ushort *)(extraout_A0_00 + 0xd2) = uVar6 & 0xc | 4;
    *(undefined4 *)(extraout_A0_00 + 0x50) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x54) = 0;
  } while( true );
}

/* 0x229E2 rotina_229E2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort rotina_229E2(void)

{
  ushort uVar1;
  ushort uVar2;
  uint extraout_D1;
  
  uVar1 = _DAT_fffff660;
  uVar2 = _DAT_fffff65e;
  rotina_22826();
  if (DAT_fffff515 == '\0') {
    if (uVar1 < 3) {
      uVar2 = 4;
    }
    else if (uVar2 < 0x11) {
      uVar2 = 0;
    }
    else if (uVar1 < 0xd) {
      uVar2 = 3;
    }
    else if (uVar1 < 0x15) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  else if (uVar1 < 3) {
    uVar2 = 4;
  }
  else {
    uVar2 = uVar2 - 0x10;
    if ((short)uVar2 < 0) {
      uVar2 = 0;
    }
    else if (uVar2 < 0xd) {
      uVar2 = 1;
    }
    else if (uVar2 < 0x15) {
      uVar2 = 2;
    }
    else if (uVar2 < 0x41) {
      uVar2 = 3;
    }
    else {
      uVar2 = 4;
    }
  }
  if ((extraout_D1 & 2) != 0) {
    uVar2 = 8 - uVar2;
  }
  if ((extraout_D1 & 1) == 0) {
    uVar2 = 0x10 - uVar2 & 0xf;
  }
  return uVar2;
}

/* 0x229FC rotina_229FC */
ushort rotina_229FC(void)

{
  ushort uVar1;
  uint extraout_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined1 in_CF;
  
  alvo_mais_proximo();
  if ((bool)in_CF) {
    return 8;
  }
  if (DAT_fffff515 == '\0') {
    if (unaff_D3w < 3) {
      uVar1 = 4;
    }
    else if (unaff_D2w < 0x11) {
      uVar1 = 0;
    }
    else if (unaff_D3w < 0xd) {
      uVar1 = 3;
    }
    else if (unaff_D3w < 0x15) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (unaff_D3w < 3) {
    uVar1 = 4;
  }
  else {
    uVar1 = unaff_D2w - 0x10;
    if ((short)uVar1 < 0) {
      uVar1 = 0;
    }
    else if (uVar1 < 0xd) {
      uVar1 = 1;
    }
    else if (uVar1 < 0x15) {
      uVar1 = 2;
    }
    else if (uVar1 < 0x41) {
      uVar1 = 3;
    }
    else {
      uVar1 = 4;
    }
  }
  if ((extraout_D1 & 2) != 0) {
    uVar1 = 8 - uVar1;
  }
  if ((extraout_D1 & 1) == 0) {
    uVar1 = 0x10 - uVar1 & 0xf;
  }
  return uVar1;
}

/* 0x22A10 rotina_22A10 */
ushort rotina_22A10(void)

{
  ushort uVar1;
  uint in_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  
  if (DAT_fffff515 == '\0') {
    if (unaff_D3w < 3) {
      uVar1 = 4;
    }
    else if (unaff_D2w < 0x11) {
      uVar1 = 0;
    }
    else if (unaff_D3w < 0xd) {
      uVar1 = 3;
    }
    else if (unaff_D3w < 0x15) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (unaff_D3w < 3) {
    uVar1 = 4;
  }
  else {
    uVar1 = unaff_D2w - 0x10;
    if ((short)uVar1 < 0) {
      uVar1 = 0;
    }
    else if (uVar1 < 0xd) {
      uVar1 = 1;
    }
    else if (uVar1 < 0x15) {
      uVar1 = 2;
    }
    else if (uVar1 < 0x41) {
      uVar1 = 3;
    }
    else {
      uVar1 = 4;
    }
  }
  if ((in_D1 & 2) != 0) {
    uVar1 = 8 - uVar1;
  }
  if ((in_D1 & 1) == 0) {
    uVar1 = 0x10 - uVar1 & 0xf;
  }
  return uVar1;
}

/* 0x22AB0 rotina_22AB0 */
undefined8 rotina_22AB0(void)

{
  ushort in_D0w;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar1;
  undefined4 in_D1;
  int in_A0;
  int extraout_A0;
  bool bVar4;
  ulonglong uVar5;
  
  *(ushort *)(in_A0 + 0xd6) = (ushort)*(byte *)(in_A0 + 0xf3);
  bVar4 = false;
  uVar5 = rotina_22760();
  uVar1 = (undefined4)(uVar5 >> 0x20);
  if (!bVar4) {
    uVar2 = (ushort)(uVar5 >> 0x20);
    uVar3 = uVar2 - in_D0w;
    if ((short)uVar3 < 0) {
      uVar3 = -uVar3;
    }
    if (uVar3 < 4) {
      *(undefined2 *)(extraout_A0 + 0xd6) = 6;
    }
    if (uVar2 == in_D0w) {
      uVar1 = 0xffffffff;
    }
    else if (uVar2 < in_D0w) {
      uVar1 = 4;
      if ((uVar5 & 1) != 0) {
        uVar1 = 0xc;
      }
    }
    else {
      uVar1 = 4;
      if ((uVar5 & 1) == 0) {
        uVar1 = 0xc;
      }
    }
  }
  return CONCAT44(uVar1,in_D1);
}

/* 0x22B12 rotina_22B12 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22B12(void)

{
  undefined2 uVar1;
  short sVar2;
  uint extraout_D1;
  uint extraout_D1_00;
  uint uVar3;
  short extraout_D1w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar4;
  int unaff_A2;
  bool bVar5;
  
  uVar1 = rotina_229E2();
  *(undefined2 *)(extraout_A0 + 0xd2) = uVar1;
  rotina_22760();
  if (DAT_fffff515 == '\0') {
    *(short *)(extraout_A0_00 + 0xd0) = *(short *)(extraout_A0_00 + 0xd0) + 1;
    rotina_22B40();
    uVar3 = extraout_D1;
    iVar4 = extraout_A0_01;
  }
  else {
    rotina_22B5A();
    uVar3 = extraout_D1_00;
    iVar4 = extraout_A0_02;
  }
  if (DAT_fffff515 != '\0') {
    _DAT_fffff660 = *(undefined2 *)(unaff_A2 + 0x44);
    sVar2 = 0xa0;
    if (*(short *)(iVar4 + 0xd4) == 0) {
      if ((uVar3 & 2) != 0) goto LAB_00022bd2;
    }
    else if ((uVar3 & 2) == 0) goto LAB_00022bd2;
    sVar2 = -0xa0;
LAB_00022bd2:
    _DAT_fffff65e = sVar2 + *(short *)(unaff_A2 + 0x40);
    return;
  }
  _DAT_fffff65e = *(undefined2 *)(unaff_A2 + 0x40);
  _DAT_fffff660 = 0x30;
  if (*(short *)(iVar4 + 0xd4) == 0) {
    if ((uVar3 & 1) == 0) goto LAB_00022b98;
  }
  else if ((uVar3 & 1) != 0) goto LAB_00022b98;
  _DAT_fffff660 = -0x30;
LAB_00022b98:
  _DAT_fffff660 = _DAT_fffff660 + *(short *)(unaff_A2 + 0x44);
  bVar5 = false;
  rotina_222F8();
  if (bVar5) {
    _DAT_fffff660 = extraout_D1w;
  }
  return;
}

/* 0x22B40 rotina_22B40 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22B40(void)

{
  ushort uVar1;
  int in_A0;
  
  uVar1 = *(short *)(in_A0 + 0x40) - _DAT_fffff65e;
  if ((short)uVar1 < 0) {
    uVar1 = -uVar1;
  }
  if (uVar1 < 5) {
    DAT_fffff515 = 1;
  }
  return;
}

/* 0x22B5A rotina_22B5A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22B5A(void)

{
  ushort uVar1;
  int in_A0;
  
  uVar1 = *(short *)(in_A0 + 0x44) - _DAT_fffff660;
  if ((short)uVar1 < 0) {
    uVar1 = -uVar1;
  }
  if (uVar1 < 5) {
    DAT_fffff515 = 0;
  }
  return;
}

/* 0x22B72 rotina_22B72 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22B72(void)

{
  uint in_D1;
  short extraout_D1w;
  int in_A0;
  int unaff_A2;
  bool bVar1;
  
  _DAT_fffff65e = *(undefined2 *)(unaff_A2 + 0x40);
  _DAT_fffff660 = 0x30;
  if (*(short *)(in_A0 + 0xd4) == 0) {
    if ((in_D1 & 1) == 0) goto LAB_00022b98;
  }
  else if ((in_D1 & 1) != 0) goto LAB_00022b98;
  _DAT_fffff660 = -0x30;
LAB_00022b98:
  _DAT_fffff660 = _DAT_fffff660 + *(short *)(unaff_A2 + 0x44);
  bVar1 = false;
  rotina_222F8();
  if (bVar1) {
    _DAT_fffff660 = extraout_D1w;
  }
  return;
}

/* 0x22C32 rotina_22C32 */
void rotina_22C32(void)

{
  DAT_fffff515 = 1;
  rotina_22826();
  rotina_22A10();
  return;
}

/* 0x22C54 para_a_musica */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void para_a_musica(void)

{
  short sVar1;
  
  if (DAT_fffff519 != '\0') {
    som_toca();
    DAT_fffff52b = 0;
    DAT_fffff519 = '\0';
    do {
      _DAT_fffff624 = _DAT_fffff66c;
      rotina_02134();
      sVar1 = espera_vblank();
    } while (sVar1 != 0);
  }
  return;
}

/* 0x22C8C rotina_22C8C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22C8C(void)

{
  short sVar1;
  int in_A0;
  
  if (DAT_fffff520 != '\0') {
    DAT_fffff520 = '\0';
    sVar1 = _DAT_fffff710 + 0x20;
    if ((*(short *)(in_A0 + 0x40) <= sVar1) ||
       (sVar1 = _DAT_fffff710 + 0x110, sVar1 < *(short *)(in_A0 + 0x40))) {
      *(short *)(in_A0 + 0x40) = sVar1;
    }
  }
  return;
}

/* 0x22CB8 rotina_22CB8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22CB8(void)

{
  bool bVar1;
  ushort uVar2;
  int in_A0;
  
  if ((*(short *)(in_A0 + 0x40) < (short)(_DAT_fffff710 + -8)) ||
     ((short)(_DAT_fffff710 + 0x138) < *(short *)(in_A0 + 0x40))) {
    bVar1 = *(ushort *)(*(int *)(in_A0 + 0xd8) + 0x44) < 0xc3;
    uVar2 = (ushort)bVar1;
    if ((ushort)(_DAT_fffff710 + 0xa0U) < *(ushort *)(*(int *)(in_A0 + 0xd8) + 0x40)) {
      uVar2 = bVar1 ^ 1;
    }
    *(ushort *)(in_A0 + 0xd4) = uVar2;
    *(ushort *)(in_A0 + 0xd6) = (ushort)(byte)(*(char *)(in_A0 + 0xf7) + *(char *)(in_A0 + 0xf6));
    *(undefined2 *)(in_A0 + 0xd0) = 0x3c;
    *(undefined2 *)(in_A0 + 0xce) = 7;
  }
  return;
}

/* 0x22D1A musica_do_chefe_atrasada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void musica_do_chefe_atrasada(void)

{
  char cVar1;
  
  if (_DAT_fffff674 != 0) {
    cVar1 = DAT_fffff675 + -1;
    _DAT_fffff674 = CONCAT11(DAT_fffff674,cVar1);
    if (cVar1 == '\0') {
      som_toca();
      return;
    }
    if (cVar1 < '\0') {
      DAT_fffff52b = DAT_fffff674;
      som_toca();
      _DAT_fffff674 = 0;
    }
  }
  return;
}

/* 0x22D54 rotina_22D54 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rotina_22D54(void)

{
  undefined4 *puVar1;
  ushort uVar2;
  short sVar5;
  uint uVar3;
  undefined4 uVar4;
  byte bVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  short *psVar9;
  short *extraout_A1;
  undefined2 *extraout_A1_00;
  undefined2 *extraout_A1_01;
  short *extraout_A1_02;
  int extraout_A1_03;
  undefined2 *extraout_A1_04;
  undefined2 *extraout_A1_05;
  undefined2 *unaff_A2;
  bool bVar10;
  undefined1 uVar11;
  
  sVar5 = 0x27;
  puVar7 = (undefined2 *)&DAT_fffff550;
  do {
    puVar8 = puVar7 + 1;
    *puVar7 = 0;
    sVar5 = sVar5 + -1;
    puVar7 = puVar8;
  } while (sVar5 != -1);
  if (_DAT_fffffb04 == 5) {
    sVar5 = 0xf;
    do {
      *puVar8 = 0;
      sVar5 = sVar5 + -1;
      puVar8 = puVar8 + 1;
    } while (sVar5 != -1);
  }
  _DAT_fffff56e = 0x3c;
  puVar1 = *(undefined4 **)
            ((int)(&UNK_0022a800 + (short)(_DAT_fffffb04 << 1)) +
            (int)(short)(_DAT_fffffb02 << 2) +
            (int)*(short *)(&UNK_0022a800 + (short)(_DAT_fffffb04 << 1)));
  if ((_DAT_fffffb04 != 5) || (_DAT_fffffb02 != 0)) {
    _DAT_fffff540 = *puVar1;
    _DAT_fffff548 = (short *)puVar1[1];
    _DAT_fffff54c = puVar1[2];
    _DAT_fffff544 = (short *)puVar1[3];
  }
  psVar9 = (short *)((int)puVar1 + 0x12);
  uVar3 = (uint)*(ushort *)(puVar1 + 4);
  while (-1 < *psVar9) {
    Ram00c00004 = *(undefined4 *)(psVar9 + 2);
    uVar3 = nemesis_para_vram();
    psVar9 = extraout_A1;
  }
  if (-1 < psVar9[1]) {
    uVar3 = paleta_carrega();
  }
  psVar9 = _DAT_fffff548 + 1;
  if (-1 < *_DAT_fffff548) {
    sVar5 = *_DAT_fffff548 + -1;
    do {
      uVar2 = (short)CONCAT31((int3)(uVar3 >> 8),*(undefined1 *)((int)psVar9 + 7)) * 2;
      uVar3 = (uint)uVar2;
      if ((short)uVar2 <= _DAT_fffffb14) {
        if ((*(byte *)(psVar9 + 0xc) & 0x80) == 0) {
          rotina_4A2E2();
          puVar7 = extraout_A1_00;
        }
        else {
          vaga_de_chefe();
          puVar7 = extraout_A1_01;
        }
        unaff_A2[6] = (ushort)*(byte *)((int)puVar7 + 5) * 2;
        unaff_A2[7] = *(byte *)(puVar7 + 5) & 0xff01;
        *(undefined1 *)((int)unaff_A2 + 0x1f) = *(undefined1 *)(puVar7 + 3);
        *unaff_A2 = 0x14;
        unaff_A2[0x20] = *puVar7;
        unaff_A2[0x22] = puVar7[1];
        unaff_A2[0x67] = (ushort)*(byte *)((int)puVar7 + 0xb);
        inimigo_energia_e_nivel();
        unaff_A2[0x4e] = 0;
        unaff_A2[0x53] = 0;
        unaff_A2[0x2f] = 0;
        unaff_A2[0x30] = 0;
        *(undefined1 *)((int)unaff_A2 + 0x59) = 0;
        *(undefined1 *)((int)unaff_A2 + 0x5b) = 0;
        *(undefined1 *)(unaff_A2 + 0x6f) = 1;
        unaff_A2[0x68] = 0;
        unaff_A2[0x69] = 0;
        unaff_A2[0x6a] = 0;
        unaff_A2[0x6b] = 0;
        unaff_A2[0x6e] = 0;
        *(undefined1 *)(unaff_A2 + 0x2c) = 0x80;
        *(undefined4 *)(unaff_A2 + 1) = *(undefined4 *)(unaff_A2 + 0x20);
        *(undefined4 *)(unaff_A2 + 3) = *(undefined4 *)(unaff_A2 + 0x22);
        unaff_A2[7] = 0;
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
        *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
        uVar3 = 0x7f28;
        _DAT_fffff60e = 0x7f28;
        DAT_fffff55c = DAT_fffff55c + '\x01';
        psVar9 = extraout_A1_02;
      }
      psVar9 = psVar9 + 0xd;
      sVar5 = sVar5 + -1;
    } while (sVar5 != -1);
  }
  bVar10 = false;
  jogador1_vivo();
  uVar11 = bVar10;
  if (!bVar10) {
    uVar11 = 0;
  }
  bVar6 = !bVar10;
  uVar4 = jogador2_vivo();
  if (!(bool)uVar11) {
    bVar6 = bVar6 + 1;
  }
  sVar5 = *_DAT_fffff544;
  if (-1 < sVar5) {
    uVar11 = sVar5 == 0;
    sVar5 = sVar5 + -1;
    do {
      uVar4 = (*(code *)0x498f6)();
      if (!(bool)uVar11) {
        if ((*(byte *)(extraout_A1_03 + 7) & 0x80) == 0) {
          if (((*(byte *)(extraout_A1_03 + 7) & 1) == 0) || (uVar11 = bVar6 < 2, bVar6 == 2)) {
            aloca_item();
            *(undefined1 *)(unaff_A2 + 0xf) = 0x14;
            unaff_A2[6] = *extraout_A1_04;
            *(uint *)(unaff_A2 + 0x20) = (uint)(ushort)extraout_A1_04[1] << 0x10;
            *(undefined4 *)(unaff_A2 + 0x1c) = 0;
            *(uint *)(unaff_A2 + 0x22) = (uint)(ushort)extraout_A1_04[2] << 0x10;
            *(undefined4 *)(unaff_A2 + 0x1e) = 0;
            *unaff_A2 = 2;
            *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
            *(undefined1 *)((int)unaff_A2 + 0x1f) = *(undefined1 *)(extraout_A1_04 + 3);
            unaff_A2[0x3f] = extraout_A1_04[4];
            uVar11 = 0;
            uVar4 = rotina_11F68(sVar5,extraout_A1_04);
          }
        }
        else {
          aloca_efeito();
          *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
          unaff_A2[6] = *extraout_A1_05;
          *(uint *)(unaff_A2 + 0x20) = (uint)(ushort)extraout_A1_05[1] << 0x10;
          *(undefined4 *)(unaff_A2 + 0x1c) = 0;
          *(uint *)(unaff_A2 + 0x22) = (uint)(ushort)extraout_A1_05[2] << 0x10;
          *(undefined4 *)(unaff_A2 + 0x1e) = 0;
          uVar4 = 0;
          *(undefined1 *)(unaff_A2 + 0x39) = *(undefined1 *)(extraout_A1_05 + 3);
          if (((*(byte *)((int)extraout_A1_05 + 7) & 1) != 0) && (bVar6 != 2)) {
            *(undefined1 *)(unaff_A2 + 0x39) = 0;
          }
          *unaff_A2 = 2;
          *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
          unaff_A2[0x3f] = extraout_A1_05[4];
          uVar11 = 0;
        }
      }
      sVar5 = sVar5 + -1;
    } while (sVar5 != -1);
  }
  return uVar4;
}

/* 0x22D5A atualiza_animacoes */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void atualiza_animacoes(void)

{
  short sVar1;
  short *psVar2;
  
  if (((_DAT_fffffb02 == &UNK_00070004) && (0xb < _DAT_00ff886c)) && ((short)_DAT_00ff886c < 0x21))
  {
    psVar2 = (short *)0xffffeb80;
    sVar1 = 0;
  }
  else {
    psVar2 = (short *)0xffffeb00;
    sVar1 = 0xd;
  }
  do {
    if (*psVar2 != 0) {
      (**(code **)((short)(psVar2[6] * 2) + 0x22e92))();
      rotina_0E20A();
    }
    psVar2 = psVar2 + 0x40;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x22DBA rotina_22DBA */
void rotina_22DBA(void)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = (short *)0xfffff778;
  while( true ) {
    psVar3 = psVar2 + 1;
    sVar1 = *psVar2;
    if (sVar1 == 0) break;
    psVar2 = psVar3;
    if (*(short *)(int)sVar1 != 0) {
      (**(code **)((short)(((short *)(int)sVar1)[6] * 2) + 0x22e92))();
      rotina_0E20A();
    }
  }
  return;
}

/* 0x22DF0 laco_dos_inimigos */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void laco_dos_inimigos(void)

{
  short sVar1;
  short *psVar2;
  
  if ((((_DAT_fffffb04 == 7) && (_DAT_fffffb02 != 3)) && (0xb < _DAT_00ff886c)) &&
     (_DAT_00ff886c < 0x21)) {
    return;
  }
  if (DAT_fffff60c != '\0') {
    DAT_fffff60c = '\0';
    rotina_23212();
  }
  if (_DAT_fffff56e == 0) {
    ondas_por_quadro();
  }
  else {
    _DAT_fffff56e = _DAT_fffff56e + -1;
  }
  psVar2 = (short *)&DAT_ffffe100;
  sVar1 = 5;
  do {
    if (*psVar2 != 0) {
      if (psVar2[0x2e] != 0) {
        psVar2[0x2e] = psVar2[0x2e] + -1;
      }
      (**(code **)((short)(psVar2[6] * 2) + 0x22e92))();
      rotina_23102();
      rotina_22C8C();
    }
    psVar2 = psVar2 + 0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  rotina_23EBA();
  return;
}

/* 0x22E7C rotina_22E7C */
void rotina_22E7C(void)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = (short *)0xfffff764;
  while( true ) {
    psVar3 = psVar2 + 1;
    sVar1 = *psVar2;
    if (sVar1 == 0) break;
    psVar2 = psVar3;
    if (*(short *)(int)sVar1 != 0) {
      (**(code **)((short)(((short *)(int)sVar1)[6] * 2) + 0x22e92))();
      rotina_23102();
    }
  }
  return;
}

/* 0x23102 rotina_23102 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23102(void)

{
  ushort uVar1;
  int iVar2;
  char cVar4;
  uint uVar3;
  uint uVar5;
  undefined2 unaff_D2w;
  int extraout_A0;
  int in_A0;
  ushort *puVar6;
  bool bVar7;
  
  if ((*(byte *)(in_A0 + 0x5a) & 0x80) == 0) {
    iVar2 = *(int *)(in_A0 + 0x50) + *(int *)(in_A0 + 0x40);
    puVar6 = (ushort *)
             (&UNK_0000e852 +
             (int)*(short *)(&UNK_0000e852 +
                            (int)(short)(_DAT_fffffb02 * 2) +
                            (int)*(short *)(&UNK_0000e852 + (short)(_DAT_fffffb04 * 2))) +
             (int)*(short *)(&UNK_0000e852 + (short)(_DAT_fffffb04 * 2)));
    if (_DAT_fffffb02 == 5) {
      puVar6 = (ushort *)
               ((int)*(short *)((int)puVar6 + (int)(short)((ushort)DAT_00ff8815 * 2)) + (int)puVar6)
      ;
    }
    for (; (-1 < (short)puVar6[4] && ((short)puVar6[3] <= (short)((uint)iVar2 >> 0x10)));
        puVar6 = puVar6 + 5) {
    }
    uVar1 = puVar6[4];
    if ((((uVar1 != 0) && (-1 < (short)uVar1)) && ((short)uVar1 < 5)) && (DAT_00ff8826 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0000e702. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0000e72a + *(short *)(&UNK_0000e728 + (short)(uVar1 * 2))))();
      return;
    }
    if (((4 < (short)uVar1) && ((short)uVar1 < 9)) && (DAT_00ff8826 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0000e772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0000e72a + *(short *)(&UNK_0000e728 + (short)(uVar1 * 2))))();
      return;
    }
    *(int *)(in_A0 + 0x40) = iVar2;
    bVar7 = false;
    cVar4 = rotina_03E86();
    if ((bVar7) && (cVar4 != '\0')) {
      *(undefined2 *)(extraout_A0 + 0x40) = unaff_D2w;
    }
    *(int *)(extraout_A0 + 2) = *(int *)(extraout_A0 + 0x38) + *(int *)(extraout_A0 + 0x40);
    *(undefined4 *)(extraout_A0 + 0x50) = 0;
    uVar3 = *(int *)(extraout_A0 + 0x54) + *(int *)(extraout_A0 + 0x44);
    *(uint *)(extraout_A0 + 0x44) = uVar3;
    uVar5 = (uint)*puVar6;
    if ((DAT_fffff523 != '\0') && (DAT_00ff8826 != '\0')) {
      uVar5 = 0xa4;
    }
    if ((int)(uVar3 + uVar5 * -0x10000) < 0) {
      *(uint *)(extraout_A0 + 0x44) = uVar5 * 0x10000;
      uVar3 = uVar5 * 0x10000;
    }
    uVar5 = _DAT_fffff718 + 0xe00000;
    if (uVar5 <= uVar3) {
      *(uint *)(extraout_A0 + 0x44) = uVar5;
      uVar3 = uVar5;
    }
    *(uint *)(extraout_A0 + 6) = *(int *)(extraout_A0 + 0x3c) + uVar3;
    *(undefined4 *)(extraout_A0 + 0x54) = 0;
    in_A0 = extraout_A0;
    if ((*(short *)(extraout_A0 + 0xc) == 0x84) ||
       ((0x57 < *(ushort *)(extraout_A0 + 0xc) && (*(ushort *)(extraout_A0 + 0xc) < 0x65)))) {
      *(undefined1 *)(extraout_A0 + 0x78) = 0;
    }
  }
  else {
    iVar2 = *(int *)(in_A0 + 0x50) + *(int *)(in_A0 + 0x40);
    *(int *)(in_A0 + 0x40) = iVar2;
    *(int *)(in_A0 + 2) = *(int *)(in_A0 + 0x38) + iVar2;
    *(undefined4 *)(in_A0 + 0x50) = 0;
    iVar2 = *(int *)(in_A0 + 0x54) + *(int *)(in_A0 + 0x44);
    *(int *)(in_A0 + 0x44) = iVar2;
    *(int *)(in_A0 + 6) = *(int *)(in_A0 + 0x3c) + iVar2;
    *(undefined4 *)(in_A0 + 0x54) = 0;
  }
  if ((*(byte *)(in_A0 + 0x5a) & 8) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00010aea +
            (int)*(short *)(&UNK_00010aea +
                           (int)(short)(_DAT_fffffb02 * 2) +
                           (int)*(short *)(&UNK_00010aea + (short)(_DAT_fffffb04 * 2))) +
            (int)*(short *)(&UNK_00010aea + (short)(_DAT_fffffb04 * 2))))();
  return;
}

/* 0x2310A aloca_efeito */
void aloca_efeito(void)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)0xffffeb80;
  sVar1 = 0xc;
  do {
    if (*psVar2 == 0) {
      zera_128_bytes();
      psVar2[8] = -1;
      return;
    }
    psVar2 = psVar2 + 0x40;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x23144 conta_efeitos_livres */
short conta_efeitos_livres(void)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  
  sVar1 = 0;
  psVar3 = (short *)0xffffeb80;
  sVar2 = 0xc;
  do {
    if (*psVar3 == 0) {
      sVar1 = sVar1 + 1;
    }
    psVar3 = psVar3 + 0x40;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return sVar1;
}

/* 0x23168 rotina_23168 */
void rotina_23168(void)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)&DAT_ffffe100;
  sVar1 = 5;
  do {
    if (*psVar2 == 0) {
      zera_128_bytes();
      zera_128_bytes();
      psVar2[8] = -1;
      return;
    }
    psVar2 = psVar2 + 0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x231B0 conta_inimigos_vivos */
short conta_inimigos_vivos(void)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  
  psVar3 = (short *)&DAT_ffffe100;
  sVar2 = 5;
  sVar1 = 0;
  do {
    if (*psVar3 != 0) {
      sVar1 = sVar1 + 1;
    }
    psVar3 = psVar3 + 0x80;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return sVar1;
}

/* 0x23212 rotina_23212 */
void rotina_23212(void)

{
  ushort uVar1;
  short sVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)&DAT_ffffe100;
  sVar2 = 5;
  do {
    uVar1 = *puVar3;
    if ((((uVar1 != 0) && (puVar3[6] != 0x14)) && ((puVar3[0x6f] & 0x100) == 0)) &&
       ((uVar1 < 6 || (0x14 < uVar1)))) {
      if ((puVar3[0x2c] & 0x1000) != 0) {
        *(byte *)(puVar3 + 0x2c) = *(byte *)(puVar3 + 0x2c) & 0xef;
        *(byte *)((short)puVar3[0x30] + 0x58) = *(byte *)((short)puVar3[0x30] + 0x58) & 0xdf;
      }
      if ((puVar3[0x2c] & 0x2000) != 0) {
        *(byte *)(puVar3 + 0x2c) = *(byte *)(puVar3 + 0x2c) & 0xdf;
        *(byte *)((short)puVar3[0x2f] + 0x58) = *(byte *)((short)puVar3[0x2f] + 0x58) & 0xef;
      }
      *(byte *)((int)puVar3 + 0x6f) = *(byte *)((int)puVar3 + 0x6f) & 0xfe;
      *(byte *)(puVar3 + 0x2c) = *(byte *)(puVar3 + 0x2c) & 0xbf;
      *(byte *)(puVar3 + 0x2c) = *(byte *)(puVar3 + 0x2c) & 0x7f;
      puVar3[7] = puVar3[7] & 1;
      puVar3[7] = puVar3[7] | 0x14;
      *puVar3 = 10;
      *(undefined1 *)((int)puVar3 + 0x89) = 0;
      puVar3[0x46] = 2;
      puVar3[0x26] = 0xfffd;
      puVar3[0x27] = 0;
    }
    puVar3 = puVar3 + 0x80;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x232AE rotina_232AE */
void rotina_232AE(void)

{
  ushort in_D1w;
  int in_A0;
  
  if ((DAT_fffff609 & 7) == 0) {
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
    *(ushort *)(in_A0 + 0xe) = in_D1w & 1 | *(ushort *)(in_A0 + 0xe);
  }
  return;
}

/* 0x232CC rotina_232CC */
undefined8 rotina_232CC(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  int in_A0;
  int unaff_A2;
  
  if (((*(byte *)(in_A0 + 0xf) ^ *(byte *)(unaff_A2 + 0xf)) & 1) == 0) {
    return CONCAT44(in_D0,in_D1);
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x23300 rotina_23300 */
undefined8 rotina_23300(void)

{
  short in_D0w;
  short in_D1w;
  int in_A0;
  int unaff_A2;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (*(ushort *)(in_A0 + 0x40) <= *(ushort *)(unaff_A2 + 0x40)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return CONCAT44((int)in_D0w,(int)in_D1w);
}

/* 0x2332C rotina_2332C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_2332C(void)

{
  ushort uVar1;
  short in_D0w;
  short in_D1w;
  int in_A0;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  uVar1 = *(short *)(in_A0 + 0x40) - _DAT_fffff710;
  if (((short)uVar1 < 0) || (uVar1 < 0xa0)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return CONCAT44((int)in_D0w,(int)in_D1w);
}

/* 0x23364 rotina_23364 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rotina_23364(void)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort uVar4;
  int extraout_A0;
  int extraout_A0_00;
  int iVar5;
  int extraout_A1;
  int extraout_A1_00;
  bool bVar6;
  undefined8 uVar7;
  
  iVar5 = -0x2000;
  uVar2 = 0xffffffff;
  uVar4 = 0;
  bVar6 = false;
  if ((DAT_ffffdf58 & 0x80) != 0) {
    uVar2 = jogador1_vivo();
    iVar5 = extraout_A1;
    if (!bVar6) {
      uVar4 = 1;
      uVar1 = _DAT_ffffdf40 - *(short *)(extraout_A0 + 0x40);
      uVar2 = (uint)uVar1;
      if ((short)uVar1 < 0) {
        uVar2 = (uint)(ushort)-uVar1;
      }
    }
  }
  uVar7 = CONCAT44(uVar2,0xffffffff);
  bVar6 = false;
  if ((*(byte *)(iVar5 + 0x58) & 0x80) != 0) {
    uVar7 = jogador2_vivo();
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if (!bVar6) {
      uVar4 = uVar4 | 2;
      uVar1 = *(short *)(extraout_A1_00 + 0x40) - *(short *)(extraout_A0_00 + 0x40);
      uVar7 = CONCAT44(uVar3,(uint)uVar1);
      if ((short)uVar1 < 0) {
        uVar7 = CONCAT44(uVar3,(uint)(ushort)-uVar1);
      }
    }
  }
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if (uVar4 != 0) {
    if ((uVar4 != 1) && ((uVar4 == 2 || ((ushort)((ulonglong)uVar7 >> 0x20) <= (ushort)uVar7)))) {
      uVar3 = (int)uVar7;
    }
    return uVar3;
  }
  return uVar3;
}

/* 0x233D8 alvo_mais_proximo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort alvo_mais_proximo(void)

{
  ushort *puVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar6;
  undefined *extraout_A1;
  undefined *extraout_A1_00;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  
  sVar3 = *(short *)(in_A0 + 0xdc) + -1;
  *(short *)(in_A0 + 0xdc) = sVar3;
  if ((-1 < sVar3) && (*(int *)(in_A0 + 0xd8) != 0)) {
    puVar1 = *(ushort **)(in_A0 + 0xd8);
    if ((*puVar1 != 0) && (*puVar1 < 0x58)) {
      sVar3 = puVar1[0x20] - *(short *)(in_A0 + 0x40);
      if (sVar3 < 0) {
        sVar3 = -sVar3;
      }
      sVar5 = puVar1[0x22] - *(short *)(in_A0 + 0x44);
      if (sVar5 < 0) {
        sVar5 = -sVar5;
      }
      return sVar5 + sVar3;
    }
  }
  uVar4 = 0xffff;
  bVar9 = false;
  jogador1_vivo();
  if (bVar9) {
    bVar9 = false;
    uVar2 = jogador2_vivo();
    iVar6 = extraout_A0_01;
    puVar7 = extraout_A1_00;
    if (bVar9) {
      *(undefined2 *)(extraout_A0_01 + 0xdc) = 0;
      return uVar2;
    }
  }
  else {
    sVar3 = _DAT_ffffdf40 - *(short *)(extraout_A0 + 0x40);
    if (sVar3 < 0) {
      sVar3 = -sVar3;
    }
    sVar5 = _DAT_ffffdf44 - *(short *)(extraout_A0 + 0x44);
    if (sVar5 < 0) {
      sVar5 = -sVar5;
    }
    uVar4 = sVar3 + sVar5;
    uVar2 = 0xffff;
    bVar9 = false;
    jogador2_vivo();
    iVar6 = extraout_A0_00;
    puVar7 = extraout_A1;
    if (bVar9) goto LAB_0002349a;
  }
  sVar3 = *(short *)(puVar7 + 0x40) - *(short *)(iVar6 + 0x40);
  if (sVar3 < 0) {
    sVar3 = -sVar3;
  }
  sVar5 = *(short *)(puVar7 + 0x44) - *(short *)(iVar6 + 0x44);
  if (sVar5 < 0) {
    sVar5 = -sVar5;
  }
  uVar2 = sVar3 + sVar5;
LAB_0002349a:
  puVar8 = &DAT_ffffdf00;
  if (uVar2 < uVar4) {
    uVar4 = uVar2;
    puVar8 = puVar7;
  }
  *(undefined **)(iVar6 + 0xd8) = puVar8;
  *(undefined2 *)(iVar6 + 0xdc) = 0x1e;
  return uVar4;
}

/* 0x234E2 alvo_vulneravel_mais_proximo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alvo_vulneravel_mais_proximo(void)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar6;
  undefined *puVar7;
  undefined *extraout_A1;
  undefined *extraout_A1_00;
  undefined *extraout_A1_01;
  undefined *puVar8;
  bool bVar9;
  
  sVar2 = *(short *)(in_A0 + 0xdc) + -1;
  *(short *)(in_A0 + 0xdc) = sVar2;
  if (((((-1 < sVar2) && (puVar1 = *(ushort **)(in_A0 + 0xd8), (puVar1[0x2c] & 0x8000) != 0)) &&
       (uVar4 = *puVar1, puVar1[5] != 0)) && ((uVar4 < 0x58 && (uVar4 != 10)))) &&
     ((uVar4 != 6 && (uVar4 != 8)))) {
    return;
  }
  puVar7 = (undefined *)0xffffe000;
  uVar4 = 0xffff;
  bVar9 = false;
  if (((DAT_ffffdf58 & 0x80) == 0) ||
     (jogador1_vivo(), in_A0 = extraout_A0, puVar7 = extraout_A1, bVar9)) {
    bVar9 = false;
    if (((puVar7[0x58] & 0x80) == 0) ||
       (jogador2_vivo(), iVar6 = extraout_A0_01, in_A0 = extraout_A0_01, puVar7 = extraout_A1_01,
       bVar9)) {
      *(undefined2 *)(in_A0 + 0xdc) = 0;
      return;
    }
  }
  else {
    sVar2 = _DAT_ffffdf40 - *(short *)(extraout_A0 + 0x40);
    if (sVar2 < 0) {
      sVar2 = -sVar2;
    }
    sVar3 = _DAT_ffffdf44 - *(short *)(extraout_A0 + 0x44);
    if (sVar3 < 0) {
      sVar3 = -sVar3;
    }
    uVar4 = sVar2 + sVar3;
    uVar5 = 0xffff;
    bVar9 = false;
    iVar6 = extraout_A0;
    if (((extraout_A1[0x58] & 0x80) == 0) ||
       (jogador2_vivo(), iVar6 = extraout_A0_00, puVar7 = extraout_A1_00, bVar9)) goto LAB_000235d2;
  }
  sVar2 = *(short *)(puVar7 + 0x40) - *(short *)(iVar6 + 0x40);
  if (sVar2 < 0) {
    sVar2 = -sVar2;
  }
  sVar3 = *(short *)(puVar7 + 0x44) - *(short *)(iVar6 + 0x44);
  if (sVar3 < 0) {
    sVar3 = -sVar3;
  }
  uVar5 = sVar2 + sVar3;
LAB_000235d2:
  puVar8 = &DAT_ffffdf00;
  if (uVar5 < uVar4) {
    puVar8 = puVar7;
  }
  *(undefined **)(iVar6 + 0xd8) = puVar8;
  *(undefined2 *)(iVar6 + 0xdc) = 0x1e;
  return;
}

/* 0x2361A rotina_2361A */
undefined8 rotina_2361A(void)

{
  undefined4 uVar1;
  undefined4 in_D1;
  uint extraout_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined1 in_CF;
  
  alvo_vulneravel_mais_proximo();
  if ((bool)in_CF) {
    uVar1 = 4;
  }
  else if (unaff_D3w < 3) {
    if ((extraout_D1 & 1) == 0) {
      uVar1 = 6;
    }
    else {
      uVar1 = 2;
    }
  }
  else if ((extraout_D1 & 2) == 0) {
    if (unaff_D2w < 0x11) {
      uVar1 = 0;
    }
    else if ((extraout_D1 & 1) == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (unaff_D2w < 0x11) {
    uVar1 = 4;
  }
  else if ((extraout_D1 & 1) == 0) {
    uVar1 = 5;
  }
  else {
    uVar1 = 3;
  }
  return CONCAT44(uVar1,in_D1);
}

/* 0x2362A direcao_para_o_alvo */
undefined8 direcao_para_o_alvo(void)

{
  undefined4 uVar1;
  undefined4 in_D1;
  uint extraout_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined1 in_CF;
  
  alvo_mais_proximo();
  if ((bool)in_CF) {
    uVar1 = 4;
  }
  else if (unaff_D3w < 3) {
    if ((extraout_D1 & 1) == 0) {
      uVar1 = 6;
    }
    else {
      uVar1 = 2;
    }
  }
  else if ((extraout_D1 & 2) == 0) {
    if (unaff_D2w < 0x11) {
      uVar1 = 0;
    }
    else if ((extraout_D1 & 1) == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (unaff_D2w < 0x11) {
    uVar1 = 4;
  }
  else if ((extraout_D1 & 1) == 0) {
    uVar1 = 5;
  }
  else {
    uVar1 = 3;
  }
  return CONCAT44(uVar1,in_D1);
}

/* 0x23694 direcao_circundando */
ulonglong direcao_circundando(void)

{
  byte in_D0b;
  short sVar1;
  undefined4 in_D1;
  uint extraout_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  bool bVar2;
  
  bVar2 = false;
  alvo_mais_proximo();
  if (!bVar2) {
    if (unaff_D3w < 3) {
      if ((extraout_D1 & 1) == 0) {
        sVar1 = 0xc;
      }
      else {
        sVar1 = 4;
      }
      goto LAB_000236ee;
    }
    if ((extraout_D1 & 2) != 0) {
      if (unaff_D2w < 0x11) {
        sVar1 = 8;
      }
      else if ((extraout_D1 & 1) == 0) {
        sVar1 = 10;
      }
      else {
        sVar1 = 6;
      }
      goto LAB_000236ee;
    }
    if (0x10 < unaff_D2w) {
      if ((extraout_D1 & 1) == 0) {
        sVar1 = 0xe;
      }
      else {
        sVar1 = 2;
      }
      goto LAB_000236ee;
    }
  }
  sVar1 = 0;
LAB_000236ee:
  return (ulonglong)CONCAT14((&UNK_00023702)[(short)((in_D0b & 1) + sVar1)],in_D1);
}

/* 0x23712 direcao_mantendo_distancia */
undefined8 direcao_mantendo_distancia(void)

{
  ushort uVar1;
  short in_D0w;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar2;
  undefined4 in_D1;
  int in_A0;
  int extraout_A0;
  bool bVar5;
  ulonglong uVar6;
  
  uVar1 = in_D0w + (((ushort)(in_A0 - 0xe100U >> 5) & 0x7ff) - 0x14);
  *(ushort *)(in_A0 + 0xd6) = (ushort)*(byte *)(in_A0 + 0xf3);
  bVar5 = false;
  uVar6 = alvo_mais_proximo();
  uVar2 = (undefined4)(uVar6 >> 0x20);
  if (!bVar5) {
    uVar3 = (ushort)(uVar6 >> 0x20);
    uVar4 = uVar3 - uVar1;
    if ((int)((uint)uVar4 << 0x10) < 0) {
      uVar4 = -uVar4;
    }
    if (uVar4 < 4) {
      *(undefined2 *)(extraout_A0 + 0xd6) = 6;
    }
    if (uVar3 == uVar1) {
      uVar2 = 0xffffffff;
    }
    else if (uVar3 < uVar1) {
      uVar2 = 2;
      if ((uVar6 & 1) != 0) {
        uVar2 = 6;
      }
    }
    else {
      uVar2 = 2;
      if ((uVar6 & 1) == 0) {
        uVar2 = 6;
      }
    }
  }
  return CONCAT44(uVar2,in_D1);
}

/* 0x23774 rotina_23774 */
void rotina_23774(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort in_D1w;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int in_A0;
  int unaff_A2;
  
  iVar1 = *(int *)(unaff_A2 + 0x40);
  iVar2 = *(int *)(unaff_A2 + 0x44);
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
  *(ushort *)(in_A0 + 0xe) = in_D1w & 1 | *(ushort *)(in_A0 + 0xe);
  iVar3 = iVar1 + 0xc0000;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    iVar3 = iVar1 + -0xc0000;
  }
  uVar4 = iVar3 - *(int *)(in_A0 + 0x40) >> 8;
  uVar5 = iVar2 - *(int *)(in_A0 + 0x44) >> 8;
  if (uVar5 + uVar4 == 0) {
    uVar4 = 0x10000;
  }
  uVar6 = uVar4;
  if ((int)uVar4 < 0) {
    uVar6 = -uVar4;
  }
  uVar7 = uVar5;
  if ((int)uVar5 < 0) {
    uVar7 = -uVar5;
  }
  for (; ((uVar6 & 0x10000) == 0 && ((uVar7 & 0x10000) == 0)); uVar7 = uVar7 << 1) {
    uVar6 = uVar6 << 1;
    uVar4 = uVar4 << 1;
    uVar5 = uVar5 << 1;
  }
  *(uint *)(in_A0 + 0x48) = uVar4;
  *(uint *)(in_A0 + 0x4c) = uVar5;
  return;
}

/* 0x2377C mira_no_alvo */
void mira_no_alvo(void)

{
  int iVar1;
  uint uVar2;
  ushort in_D1w;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_D4;
  int unaff_D5;
  int in_A0;
  
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
  *(ushort *)(in_A0 + 0xe) = in_D1w & 1 | *(ushort *)(in_A0 + 0xe);
  iVar1 = unaff_D4 + 0xc0000;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    iVar1 = unaff_D4 + -0xc0000;
  }
  uVar2 = iVar1 - *(int *)(in_A0 + 0x40) >> 8;
  uVar3 = unaff_D5 - *(int *)(in_A0 + 0x44) >> 8;
  if (uVar3 + uVar2 == 0) {
    uVar2 = 0x10000;
  }
  uVar4 = uVar2;
  if ((int)uVar2 < 0) {
    uVar4 = -uVar2;
  }
  uVar5 = uVar3;
  if ((int)uVar3 < 0) {
    uVar5 = -uVar3;
  }
  for (; ((uVar4 & 0x10000) == 0 && ((uVar5 & 0x10000) == 0)); uVar5 = uVar5 << 1) {
    uVar4 = uVar4 << 1;
    uVar2 = uVar2 << 1;
    uVar3 = uVar3 << 1;
  }
  *(uint *)(in_A0 + 0x48) = uVar2;
  *(uint *)(in_A0 + 0x4c) = uVar3;
  return;
}

/* 0x237E6 jogador1_vivo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jogador1_vivo(void)

{
  if ((_DAT_ffffdf00 != 0) && (_DAT_ffffdf00 < 0x58)) {
    return;
  }
  return;
}

/* 0x237FA jogador2_vivo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jogador2_vivo(void)

{
  if ((_DAT_ffffe000 != 0) && (_DAT_ffffe000 < 0x58)) {
    return;
  }
  return;
}

/* 0x23814 conta_jogadores_vivos */
void conta_jogadores_vivos(void)

{
  jogador1_vivo();
  jogador2_vivo();
  return;
}

/* 0x23838 anda_na_direcao */
void anda_na_direcao(void)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  ushort unaff_D3w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  bool bVar6;
  
  iVar2 = (int)((uint)*(ushort *)(in_A0 + 0xd6) << 0x10) >> 4;
  sVar3 = (*(ushort *)(in_A0 + 0xd2) & 7) * 2;
  iVar5 = 0;
  if (((&UNK_00023828)[sVar3] != '\0') && (iVar5 = iVar2, -1 < (char)-(&UNK_00023828)[sVar3])) {
    iVar5 = -iVar2;
  }
  *(int *)(in_A0 + 0x54) = iVar5 + *(int *)(in_A0 + 0x54);
  iVar5 = 0;
  if (((&UNK_00023829)[sVar3] != '\0') && (iVar5 = iVar2, -1 < (char)-(&UNK_00023829)[sVar3])) {
    iVar5 = -iVar2;
  }
  *(int *)(in_A0 + 0x50) = iVar5 + *(int *)(in_A0 + 0x50);
  uVar4 = 2;
  uVar1 = *(ushort *)(in_A0 + 0xe) & 1;
  *(ushort *)(in_A0 + 0xe) = uVar1;
  if (uVar1 == 0) {
    if (iVar5 < 0) goto LAB_00023894;
  }
  else if (-1 < iVar5) goto LAB_00023894;
  uVar4 = unaff_D3w;
LAB_00023894:
  *(ushort *)(in_A0 + 0xe) = uVar4 | *(ushort *)(in_A0 + 0xe);
  switch(*(ushort *)(in_A0 + 0xd2) & 7) {
  case 0:
    bVar6 = *(short *)(in_A0 + 0x30) == 0;
    rotina_239AA();
    if (!bVar6) {
      *(undefined2 *)(extraout_A0 + 0xd0) = 0;
      *(undefined4 *)(extraout_A0 + 0x50) = 0;
    }
    return;
  case 1:
    bVar6 = false;
    rotina_239AA();
    if (!bVar6) {
      *(undefined2 *)(extraout_A0_00 + 0xd0) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x50) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x54) = 0;
    }
    return;
  case 2:
    bVar6 = false;
    rotina_239AA();
    if (!bVar6) {
      *(undefined2 *)(extraout_A0_01 + 0xd0) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x50) = 0;
    }
    break;
  case 3:
    bVar6 = false;
    rotina_239AA();
    if (!bVar6) {
      *(undefined2 *)(extraout_A0_02 + 0xd0) = 0;
      *(undefined4 *)(extraout_A0_02 + 0x50) = 0;
      *(undefined4 *)(extraout_A0_02 + 0x54) = 0;
    }
    return;
  case 4:
    bVar6 = *(short *)(in_A0 + 0x30) == 0;
    rotina_239AA();
    if (!bVar6) {
      *(undefined2 *)(extraout_A0_03 + 0xd0) = 0;
      *(undefined4 *)(extraout_A0_03 + 0x54) = 0;
    }
    return;
  case 5:
    bVar6 = false;
    rotina_239AA();
    if (!bVar6) {
      *(undefined2 *)(extraout_A0_04 + 0xd0) = 0;
      *(undefined4 *)(extraout_A0_04 + 0x50) = 0;
      *(undefined4 *)(extraout_A0_04 + 0x54) = 0;
    }
    return;
  case 6:
    bVar6 = false;
    rotina_239AA();
    if (!bVar6) {
      *(undefined2 *)(extraout_A0_05 + 0xd0) = 0;
      *(undefined4 *)(extraout_A0_05 + 0x50) = 0;
    }
    return;
  case 7:
    bVar6 = *(short *)(in_A0 + 0x30) == 0;
    rotina_239AA();
    if (!bVar6) {
      *(undefined2 *)(extraout_A0_06 + 0xd0) = 0;
      *(undefined4 *)(extraout_A0_06 + 0x50) = 0;
      *(undefined4 *)(extraout_A0_06 + 0x54) = 0;
    }
    return;
  }
  return;
}

/* 0x239AA rotina_239AA */
void rotina_239AA(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_D4;
  int unaff_D5;
  int in_A0;
  int extraout_A0;
  
  uVar3 = unaff_D4 + *(int *)(in_A0 + 0x50) + *(int *)(in_A0 + 0x40);
  uVar4 = unaff_D5 + *(int *)(in_A0 + 0x54) + *(int *)(in_A0 + 0x44);
  uVar1 = *(undefined4 *)(in_A0 + 0x40);
  uVar2 = *(undefined4 *)(in_A0 + 0x44);
  *(uint *)(in_A0 + 0x40) = uVar3;
  *(uint *)(in_A0 + 0x44) = uVar4;
  rotina_0ED4C(uVar3 * 0x10000 | uVar3 >> 0x10,uVar4 * 0x10000 | uVar4 >> 0x10);
  *(byte *)(extraout_A0 + 0x89) = *(byte *)(extraout_A0 + 0x89) & 0x1f;
  *(undefined4 *)(extraout_A0 + 0x40) = uVar1;
  *(undefined4 *)(extraout_A0 + 0x44) = uVar2;
  return;
}

/* 0x239FE rotina_239FE */
void rotina_239FE(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  short unaff_D5w;
  int in_A0;
  int extraout_A0;
  
  uVar3 = *(int *)(in_A0 + 0x50) + *(int *)(in_A0 + 0x40);
  uVar4 = *(int *)(in_A0 + 0x54) + *(int *)(in_A0 + 0x44);
  uVar1 = *(undefined4 *)(in_A0 + 0x40);
  uVar2 = *(undefined4 *)(in_A0 + 0x44);
  *(uint *)(in_A0 + 0x40) = uVar3;
  *(uint *)(in_A0 + 0x44) = uVar4;
  rotina_0ED4C(uVar3 * 0x10000 | uVar3 >> 0x10,uVar4 * 0x10000 | uVar4 >> 0x10);
  *(byte *)(extraout_A0 + 0x89) = (byte)(unaff_D5w << 5) | *(byte *)(extraout_A0 + 0x89) & 0x1f;
  if ((short)(unaff_D5w << 5) != 0) {
    *(undefined2 *)(extraout_A0 + 0xd0) = 0;
    *(undefined4 *)(extraout_A0 + 0x50) = 0;
    *(undefined4 *)(extraout_A0 + 0x54) = 0;
    *(undefined4 *)(extraout_A0 + 0x40) = uVar1;
    *(undefined4 *)(extraout_A0 + 0x44) = uVar2;
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x40) = uVar1;
  *(undefined4 *)(extraout_A0 + 0x44) = uVar2;
  return;
}

/* 0x23A6C vira_para_o_alvo */
void vira_para_o_alvo(void)

{
  ushort in_D1w;
  int in_A0;
  
  if ((DAT_fffff609 & 7) == 0) {
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
    *(ushort *)(in_A0 + 0xe) = in_D1w & 1 | *(ushort *)(in_A0 + 0xe);
  }
  return;
}

/* 0x23ADE sorteia_tatica */
uint sorteia_tatica(void)

{
  byte bVar1;
  undefined3 uVar2;
  byte bVar6;
  uint uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int extraout_A0;
  int iVar7;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  
  bVar6 = aleatorio_ate();
  bVar1 = bVar6 - *(byte *)(extraout_A0 + 0xe0);
  if (bVar6 < *(byte *)(extraout_A0 + 0xe0)) {
    *(undefined2 *)(extraout_A0 + 0xce) = 0;
    uVar4 = aleatorio_mais_menos();
    uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_00 + 0xe6) + (char)uVar4);
    *(short *)(extraout_A0_00 + 0xd0) = (short)uVar3;
    iVar7 = extraout_A0_00;
  }
  else {
    bVar6 = bVar1 - *(byte *)(extraout_A0 + 0xe1);
    if (bVar1 < *(byte *)(extraout_A0 + 0xe1)) {
      *(undefined2 *)(extraout_A0 + 0xce) = 1;
      uVar4 = aleatorio_mais_menos();
      *(short *)(extraout_A0_01 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_01 + 0xea) + (char)uVar4);
      uVar5 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_02 + 0xd2) = uVar5;
      uVar4 = aleatorio_mais_menos();
      uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_03 + 0xe8) + (char)uVar4);
      *(short *)(extraout_A0_03 + 0xd0) = (short)uVar3;
      iVar7 = extraout_A0_03;
    }
    else {
      bVar1 = bVar6 - *(byte *)(extraout_A0 + 0xe2);
      if (bVar6 < *(byte *)(extraout_A0 + 0xe2)) {
        *(undefined2 *)(extraout_A0 + 0xce) = 2;
        uVar4 = aleatorio_mais_menos();
        uVar2 = (undefined3)((uint)uVar4 >> 8);
        *(short *)(extraout_A0_04 + 0xd6) =
             (short)CONCAT31(uVar2,*(char *)(extraout_A0_04 + 0xed) + (char)uVar4);
        uVar3 = CONCAT31(uVar2,*(undefined1 *)(extraout_A0_04 + 0xec));
        *(short *)(extraout_A0_04 + 0xd0) = (short)uVar3;
        iVar7 = extraout_A0_04;
      }
      else {
        bVar6 = bVar1 - *(byte *)(extraout_A0 + 0xe3);
        if (bVar1 < *(byte *)(extraout_A0 + 0xe3)) {
          *(undefined2 *)(extraout_A0 + 0xce) = 3;
          uVar4 = aleatorio_mais_menos();
          *(short *)(extraout_A0_05 + 0xd0) =
               (short)CONCAT31((int3)((uint)uVar4 >> 8),
                               *(char *)(extraout_A0_05 + 0xf1) + (char)uVar4);
          uVar4 = aleatorio_mais_menos();
          uVar2 = (undefined3)((uint)uVar4 >> 8);
          *(short *)(extraout_A0_06 + 0xd4) =
               (short)CONCAT31(uVar2,*(char *)(extraout_A0_06 + 0xef) + (char)uVar4);
          uVar3 = CONCAT31(uVar2,*(undefined1 *)(extraout_A0_06 + 0xf3));
          *(short *)(extraout_A0_06 + 0xd6) = (short)uVar3;
          iVar7 = extraout_A0_06;
        }
        else {
          if (*(byte *)(extraout_A0 + 0xe4) <= bVar6) {
            return (uint)(byte)(bVar6 - *(byte *)(extraout_A0 + 0xe4));
          }
          *(undefined2 *)(extraout_A0 + 0xce) = 4;
          uVar4 = aleatorio_mais_menos();
          *(short *)(extraout_A0_07 + 0xd6) =
               (short)CONCAT31((int3)((uint)uVar4 >> 8),
                               *(char *)(extraout_A0_07 + 0xf6) + (char)uVar4);
          uVar5 = aleatorio_ate();
          *(undefined2 *)(extraout_A0_08 + 0xd4) = uVar5;
          uVar4 = aleatorio_mais_menos();
          uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_09 + 0xf4) + (char)uVar4);
          *(short *)(extraout_A0_09 + 0xd0) = (short)uVar3;
          iVar7 = extraout_A0_09;
        }
      }
    }
  }
  if (*(short *)(iVar7 + 0xc) == 0x36) {
    uVar3 = (uint)*(ushort *)(iVar7 + 0xae);
    *(short *)(iVar7 + 0xd6) = *(ushort *)(iVar7 + 0xae) + *(short *)(iVar7 + 0xd6);
  }
  return uVar3;
}

/* 0x23B28 tatica_0_parado */
void tatica_0_parado(void)

{
  undefined2 uVar1;
  int in_A0;
  int extraout_A0;
  
  *(undefined2 *)(in_A0 + 0xce) = 0;
  uVar1 = aleatorio_mais_menos();
  *(ushort *)(extraout_A0 + 0xd0) =
       CONCAT11((char)((ushort)uVar1 >> 8),*(char *)(extraout_A0 + 0xe6) + (char)uVar1);
  if (*(short *)(extraout_A0 + 0xc) == 0x36) {
    *(short *)(extraout_A0 + 0xd6) = *(short *)(extraout_A0 + 0xae) + *(short *)(extraout_A0 + 0xd6)
    ;
  }
  return;
}

/* 0x23B3E tatica_1_sem_rumo */
void tatica_1_sem_rumo(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  
  *(undefined2 *)(in_A0 + 0xce) = 1;
  uVar1 = aleatorio_mais_menos();
  *(short *)(extraout_A0 + 0xd6) =
       (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0 + 0xea) + (char)uVar1);
  uVar2 = aleatorio_ate();
  *(undefined2 *)(extraout_A0_00 + 0xd2) = uVar2;
  uVar1 = aleatorio_mais_menos();
  *(short *)(extraout_A0_01 + 0xd0) =
       (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_01 + 0xe8) + (char)uVar1);
  if (*(short *)(extraout_A0_01 + 0xc) == 0x36) {
    *(short *)(extraout_A0_01 + 0xd6) =
         *(short *)(extraout_A0_01 + 0xae) + *(short *)(extraout_A0_01 + 0xd6);
  }
  return;
}

/* 0x23B7A tatica_3 */
void tatica_3(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int in_A0;
  int extraout_A0;
  
  *(undefined2 *)(in_A0 + 0xce) = 2;
  uVar2 = aleatorio_mais_menos();
  uVar1 = (undefined1)((ushort)uVar2 >> 8);
  *(ushort *)(extraout_A0 + 0xd6) = CONCAT11(uVar1,*(char *)(extraout_A0 + 0xed) + (char)uVar2);
  *(ushort *)(extraout_A0 + 0xd0) = CONCAT11(uVar1,*(undefined1 *)(extraout_A0 + 0xec));
  if (*(short *)(extraout_A0 + 0xc) == 0x36) {
    *(short *)(extraout_A0 + 0xd6) = *(short *)(extraout_A0 + 0xae) + *(short *)(extraout_A0 + 0xd6)
    ;
  }
  return;
}

/* 0x23BCE rotina_23BCE */
void rotina_23BCE(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  
  *(undefined2 *)(in_A0 + 0xce) = 4;
  uVar1 = aleatorio_mais_menos();
  *(short *)(extraout_A0 + 0xd6) =
       (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0 + 0xf6) + (char)uVar1);
  uVar2 = aleatorio_ate();
  *(undefined2 *)(extraout_A0_00 + 0xd4) = uVar2;
  uVar1 = aleatorio_mais_menos();
  *(short *)(extraout_A0_01 + 0xd0) =
       (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_01 + 0xf4) + (char)uVar1);
  if (*(short *)(extraout_A0_01 + 0xc) == 0x36) {
    *(short *)(extraout_A0_01 + 0xd6) =
         *(short *)(extraout_A0_01 + 0xae) + *(short *)(extraout_A0_01 + 0xd6);
  }
  return;
}

/* 0x23C02 rotina_23C02 */
void rotina_23C02(void)

{
  undefined2 uVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  *(undefined2 *)(in_A0 + 0xce) = 5;
  uVar1 = aleatorio_mais_menos();
  *(ushort *)(extraout_A0 + 0xd6) =
       CONCAT11((char)((ushort)uVar1 >> 8),*(char *)(extraout_A0 + 0xfa) + (char)uVar1);
  uVar1 = aleatorio_mais_menos();
  *(ushort *)(extraout_A0_00 + 0xd0) =
       CONCAT11((char)((ushort)uVar1 >> 8),*(char *)(extraout_A0_00 + 0xf8) + (char)uVar1);
  if (*(short *)(extraout_A0_00 + 0xc) == 0x36) {
    *(short *)(extraout_A0_00 + 0xd6) =
         *(short *)(extraout_A0_00 + 0xae) + *(short *)(extraout_A0_00 + 0xd6);
  }
  return;
}

/* 0x23C2C rotina_23C2C */
void rotina_23C2C(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  *(undefined2 *)(in_A0 + 0xce) = 6;
  *(undefined2 *)(in_A0 + 0xd6) = 0x18;
  *(undefined2 *)(in_A0 + 0xd0) = 0x1e;
  sVar1 = aleatorio_ate();
  *(short *)(extraout_A0 + 0xd4) = sVar1 + -1;
  if (*(short *)(extraout_A0 + 0xc) == 0x36) {
    *(short *)(extraout_A0 + 0xd6) = *(short *)(extraout_A0 + 0xae) + *(short *)(extraout_A0 + 0xd6)
    ;
  }
  return;
}

/* 0x23C4E rotina_23C4E */
void rotina_23C4E(void)

{
  short sVar1;
  byte *pbVar2;
  byte bVar3;
  int in_A0;
  
  bVar3 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar3 & 0xef;
  if ((bVar3 & 0x10) != 0) {
    sVar1 = *(short *)(in_A0 + 0x60);
    pbVar2 = (byte *)(sVar1 + 0x58);
    *pbVar2 = *pbVar2 & 0xdf;
    *(undefined2 *)(sVar1 + 0x5c) = 0x3c;
  }
  return;
}

/* 0x23C74 rotina_23C74 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short rotina_23C74(void)

{
  int in_A0;
  
  return (*(short *)(in_A0 + 0x40) - _DAT_fffff710) + 0x80;
}

/* 0x23C82 rotina_23C82 */
void rotina_23C82(void)

{
  ushort uVar1;
  undefined2 *extraout_A0;
  
  uVar1 = rotina_23C74();
  if ((0x57 < uVar1) && (uVar1 < 0x1f0)) {
    return;
  }
  *extraout_A0 = 0;
  *(undefined1 *)(extraout_A0 + 0xf) = 0;
  return;
}

/* 0x23C94 rotina_23C94 */
void rotina_23C94(void)

{
  ushort uVar1;
  undefined2 *extraout_A0;
  
  uVar1 = rotina_23C74();
  if (0x57 < uVar1) {
    return;
  }
  *extraout_A0 = 0;
  *(undefined1 *)(extraout_A0 + 0xf) = 0;
  return;
}

/* 0x23CA0 rotina_23CA0 */
void rotina_23CA0(void)

{
  ushort uVar1;
  undefined2 *extraout_A0;
  
  uVar1 = rotina_23C74();
  if (uVar1 < 0x1f0) {
    return;
  }
  *extraout_A0 = 0;
  *(undefined1 *)(extraout_A0 + 0xf) = 0;
  return;
}

/* 0x23CB8 aleatorio_mais_menos */
undefined2 aleatorio_mais_menos(void)

{
  char in_D0b;
  undefined2 uVar1;
  undefined6 uVar2;
  
  uVar1 = 0;
  if (in_D0b != '\0') {
    uVar2 = aleatorio_byte();
    uVar1 = (undefined2)(((uint)uVar2 & 0xffff) * (uint)(ushort)((uint6)uVar2 >> 0x20) >> 0x10);
  }
  return uVar1;
}

/* 0x23CD0 aleatorio_ate */
void aleatorio_ate(void)

{
  short in_D0w;
  
  if (in_D0w != 0) {
    aleatorio_byte();
  }
  return;
}

/* 0x23CE6 aleatorio_byte */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aleatorio_byte(void)

{
  _DAT_fffff60e = _DAT_fffff60e * 2 + (ushort)(((_DAT_fffff60e ^ _DAT_fffff60e >> 0xe) & 1) != 0);
  return;
}

/* 0x23CFE fora_da_tela */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fora_da_tela(void)

{
  undefined4 in_D0;
  
  return in_D0;
}

/* 0x23D26 rotina_23D26 */
void rotina_23D26(void)

{
  short sVar1;
  int extraout_A0;
  int iVar2;
  undefined1 in_CF;
  undefined1 uVar3;
  
  fora_da_tela();
  if (!(bool)in_CF) {
    sVar1 = 5;
    uVar3 = 0;
    iVar2 = -0x1900;
    do {
      if (((((*(byte *)(iVar2 + 0x5b) & 0x80) != 0) && ((*(byte *)(iVar2 + 0x5b) & 1) == 0)) &&
          ((*(byte *)(iVar2 + 0x58) & 0x80) != 0)) &&
         (((rotina_11B18(), (bool)uVar3 &&
           (uVar3 = *(ushort *)(extraout_A0 + 0x28) < *(ushort *)(iVar2 + 0x2a),
           (short)(*(ushort *)(extraout_A0 + 0x28) - *(ushort *)(iVar2 + 0x2a)) < 0)) &&
          ((uVar3 = *(ushort *)(extraout_A0 + 0x2a) < *(ushort *)(iVar2 + 0x28),
           -1 < (short)(*(ushort *)(extraout_A0 + 0x2a) - *(ushort *)(iVar2 + 0x28)) &&
           (uVar3 = *(ushort *)(iVar2 + 0xc) < 0x4e, !(bool)uVar3)))))) {
        return;
      }
      iVar2 = iVar2 + 0x80;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x23D86 rotina_23D86 */
void rotina_23D86(void)

{
  int in_A0;
  int extraout_A0;
  int unaff_A3;
  
  *(short *)(unaff_A3 + 0x70) = (short)in_A0;
  *(short *)(in_A0 + 0x70) = (short)unaff_A3;
  *(undefined4 *)(unaff_A3 + 0x40) = *(undefined4 *)(in_A0 + 0x40);
  *(undefined4 *)(unaff_A3 + 0x44) = *(undefined4 *)(in_A0 + 0x44);
  rotina_11F68();
  *(byte *)(extraout_A0 + 0x5b) = *(byte *)(extraout_A0 + 0x5b) | 1;
  *(byte *)(unaff_A3 + 0x5b) = *(byte *)(unaff_A3 + 0x5b) | 1;
  *(undefined2 *)(extraout_A0 + 0x74) = *(undefined2 *)(unaff_A3 + 0xc);
  *(byte *)(unaff_A3 + 0x5b) = *(byte *)(unaff_A3 + 0x5b) | 2;
  return;
}

/* 0x23DBC aloca_item */
void aloca_item(void)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)0xffffe700;
  sVar1 = 4;
  do {
    if (*psVar2 == 0) {
      zera_128_bytes();
      psVar2[8] = -1;
      psVar2[0x35] = 3;
      return;
    }
    psVar2 = psVar2 + 0x40;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x23E04 posiciona_objeto_na_mao */
void posiciona_objeto_na_mao(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  int in_A0;
  int unaff_A2;
  
  *(undefined4 *)(unaff_A2 + 0x40) = *(undefined4 *)(in_A0 + 0x40);
  *(undefined4 *)(unaff_A2 + 0x44) = *(undefined4 *)(in_A0 + 0x44);
  *(undefined4 *)(unaff_A2 + 2) = *(undefined4 *)(unaff_A2 + 0x40);
  *(undefined4 *)(unaff_A2 + 6) = *(undefined4 *)(unaff_A2 + 0x44);
  *(undefined4 *)(unaff_A2 + 0x38) = in_D0;
  *(undefined4 *)(unaff_A2 + 0x3c) = in_D1;
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 0xfffe;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *(int *)(unaff_A2 + 0x38) = -*(int *)(unaff_A2 + 0x38);
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 1;
  }
  return;
}

/* 0x23E3E define_sombra */
ushort define_sombra(void)

{
  ushort in_D0w;
  int in_A0;
  int unaff_A2;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    in_D0w = in_D0w + 1;
  }
  *(ushort *)(unaff_A2 + 0xe) = in_D0w;
  return in_D0w & 0xfffe;
}

/* 0x23E52 rotina_23E52 */
void rotina_23E52(void)

{
  undefined2 in_D0w;
  ushort uVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  undefined2 *unaff_A3;
  bool bVar3;
  
  if (((((*(byte *)(in_A0 + 0x5b) & 1) == 0) &&
       (uVar1 = CONCAT11((char)((ushort)in_D0w >> 8),*(char *)(in_A0 + 0x6c)),
       *(char *)(in_A0 + 0x6c) != *(char *)(in_A0 + 0x6d))) && (bVar3 = uVar1 < 4, uVar1 < 5)) &&
     (rotina_23D26(), bVar3)) {
    if (unaff_A3[6] == 0x4e) {
      cVar2 = '4';
    }
    else {
      if (unaff_A3[6] != 0x56) {
        return;
      }
      cVar2 = '\x14';
    }
    cVar2 = cVar2 + *(char *)(extraout_A0 + 0x6c);
    if (*(char *)(extraout_A0 + 0x6d) < cVar2) {
      cVar2 = *(char *)(extraout_A0 + 0x6d);
    }
    *(char *)(extraout_A0 + 0x6c) = cVar2;
    unaff_A3[6] = 0;
    *(undefined1 *)(unaff_A3 + 0xf) = 0;
    *unaff_A3 = 0;
    *(undefined1 *)((int)unaff_A3 + 0x5b) = 0;
    return;
  }
  return;
}

/* 0x23E90 rotina_23E90 */
void rotina_23E90(void)

{
  char cVar1;
  char in_D1b;
  int in_A0;
  undefined2 *unaff_A3;
  
  cVar1 = in_D1b + *(char *)(in_A0 + 0x6c);
  if (*(char *)(in_A0 + 0x6d) < cVar1) {
    cVar1 = *(char *)(in_A0 + 0x6d);
  }
  *(char *)(in_A0 + 0x6c) = cVar1;
  unaff_A3[6] = 0;
  *(undefined1 *)(unaff_A3 + 0xf) = 0;
  *unaff_A3 = 0;
  *(undefined1 *)((int)unaff_A3 + 0x5b) = 0;
  return;
}

/* 0x23EBA rotina_23EBA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23EBA(void)

{
  char cVar1;
  short sVar2;
  short *psVar3;
  
  if (((_DAT_fffffb04 == 5) && (_DAT_fffffb02 == 0)) && (DAT_00ff881a == '\x04')) {
    psVar3 = (short *)&DAT_ffffe100;
    sVar2 = 5;
    do {
      if ((*psVar3 != 0) &&
         (cVar1 = *(char *)(psVar3 + 0x36) + -1, *(char *)(psVar3 + 0x36) = cVar1, cVar1 == '\0')) {
        if (*(char *)(psVar3 + 0x45) == '\0') {
          *(byte *)(psVar3 + 0x2c) = *(byte *)(psVar3 + 0x2c) & 0xef;
          psVar3[7] = psVar3[7] & 1U | 0x14;
          *(byte *)(psVar3 + 0x2c) = *(byte *)(psVar3 + 0x2c) & 0xbf;
          *(byte *)(psVar3 + 0x2c) = *(byte *)(psVar3 + 0x2c) & 0x7f;
          psVar3[0x2f] = 0;
          psVar3[0x30] = 0;
          *(undefined1 *)((int)psVar3 + 0x6f) = 0;
          *(undefined1 *)((int)psVar3 + 0x89) = 0;
          *psVar3 = 6;
          psVar3[0x46] = 2;
          psVar3[0x26] = -6;
          psVar3[0x27] = -0x3c00;
          psVar3[0x1b] = 0;
        }
        else {
          *(char *)(psVar3 + 0x45) = *(char *)(psVar3 + 0x45) + -1;
          *(char *)(psVar3 + 0x36) = *(char *)(psVar3 + 0x36) + '4';
          *(undefined1 *)((int)psVar3 + 0x6d) = 0x34;
        }
      }
      psVar3 = psVar3 + 0x80;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  return;
}

/* 0x23F5A ia1C_espera_o_companheiro */
void ia1C_espera_o_companheiro(void)

{
  short sVar1;
  undefined2 *in_A0;
  short *psVar2;
  
  if ((DAT_ffffe1de & 0x80) != 0) {
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    psVar2 = (short *)0xffffe200;
    sVar1 = 4;
    do {
      if (*psVar2 != 0) {
        return;
      }
      psVar2 = psVar2 + 0x80;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    DAT_ffffe1de = DAT_ffffe1de & 0x7f;
  }
  return;
}

/* 0x23FA0 ia0E_entra_pelo_fundo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ia0E_entra_pelo_fundo(void)

{
  ushort uVar1;
  undefined4 in_D0;
  short sVar2;
  undefined4 in_D1;
  short extraout_D1w;
  undefined2 *in_A0;
  int extraout_A0;
  int unaff_A2;
  bool bVar3;
  
  if ((ushort)in_A0[0x22] < 0xd8) {
    *(undefined4 *)(in_A0 + 0x2a) = 0;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0x7f;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    return CONCAT44(in_D0,in_D1);
  }
  *(undefined4 *)(in_A0 + 0x2a) = 0xffff0000;
  bVar3 = false;
  sVar2 = alvo_mais_proximo();
  if (!bVar3) {
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xfe;
    if (*(ushort *)(extraout_A0 + 0x40) <= *(ushort *)(unaff_A2 + 0x40)) {
      *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 1;
    }
    return CONCAT44((int)sVar2,(int)extraout_D1w);
  }
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xfe;
  uVar1 = *(short *)(extraout_A0 + 0x40) - _DAT_fffff710;
  if (((short)uVar1 < 0) || (uVar1 < 0xa0)) {
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 1;
  }
  return CONCAT44((int)sVar2,(int)extraout_D1w);
}

/* 0x23FE6 estado_espera_jogador */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void estado_espera_jogador(void)

{
  ushort unaff_D2w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar1;
  undefined1 in_CF;
  bool bVar2;
  
  rotina_2577C();
  rotina_2598A();
  fora_da_tela();
  if ((bool)in_CF) {
    return;
  }
  bVar2 = (ushort)(extraout_A0[0x20] + _DAT_fffff710) < 0x30;
  puVar1 = extraout_A0;
  if (0x2f < (short)(extraout_A0[0x20] + _DAT_fffff710)) {
    alvo_mais_proximo();
    if (bVar2) {
      return;
    }
    puVar1 = extraout_A0_00;
    if (0x70 < unaff_D2w) {
      return;
    }
  }
  puVar1[0x67] = 0;
  puVar1[0x68] = 0x14;
  *puVar1 = 2;
  return;
}

/* 0x2402A ia0E_morto_piscando */
int ia0E_morto_piscando(void)

{
  short sVar1;
  int in_D0;
  int iVar2;
  uint uVar3;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  
  *(undefined1 *)(in_A0 + 0x36) = 0;
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (-1 < sVar1) {
    return in_D0;
  }
  in_A0[0x68] = 0;
  iVar2 = 0x217;
  if (in_A0[6] != 0x1c) {
    uVar3 = aleatorio_byte();
    iVar2 = (uVar3 & 1) + 0x20a;
    in_A0 = extraout_A0;
  }
  sVar1 = in_A0[0x34] + -1;
  in_A0[0x34] = sVar1;
  if (sVar1 != 0) {
    if ((*(byte *)((int)in_A0 + 0x69) & 2) != 0) {
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
      return iVar2;
    }
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
    return iVar2;
  }
  DAT_fffff60a = 0;
  DAT_fffff55c = DAT_fffff55c + -1;
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  in_A0[0x2f] = 0;
  in_A0[0x30] = 0;
  return iVar2;
}

/* 0x2407C rotina_2407C */
void rotina_2407C(void)

{
  undefined2 *in_A0;
  
  DAT_fffff55c = DAT_fffff55c + -1;
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  in_A0[0x2f] = 0;
  in_A0[0x30] = 0;
  return;
}

/* 0x24096 ia0E_morrendo */
void ia0E_morrendo(void)

{
  int iVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  bool bVar2;
  
  *(undefined1 *)(in_A0 + 0x6c) = 0;
  if ((*(byte *)(in_A0 + 0xde) & 4) != 0) {
    DAT_fffff519 = 1;
  }
  if ((*(byte *)(in_A0 + 0xde) & 0x10) != 0) {
    DAT_fffff520 = 1;
  }
  if (*(char *)(in_A0 + 0x59) != '\0') {
    *(char *)(in_A0 + 0x59) = *(char *)(in_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(in_A0 + 0x6f) & 4) != 0) {
    if (((*(byte *)(in_A0 + 0x89) & 0x10) != 0) || (*(short *)(in_A0 + 0x3c) < 0)) {
      if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
        *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x8c) + *(short *)(in_A0 + 0x50);
      }
      else {
        *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x50) - *(short *)(in_A0 + 0x8c);
      }
      *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
      iVar1 = *(int *)(in_A0 + 0x4c) + 0x4000;
      *(int *)(in_A0 + 0x4c) = iVar1;
      if (iVar1 < 0) {
        return;
      }
    }
    bVar2 = false;
    if ((-1 < *(short *)(in_A0 + 0x3c)) &&
       (((rotina_2447C(), !bVar2 || ((*(byte *)(extraout_A0_00 + 0x89) & 0x10) == 0)) ||
        (0x7f < *(ushort *)(extraout_A0_00 + 0x3c))))) {
      rotina_052C4();
      extraout_A0_01[0x2f] = 0;
      extraout_A0_01[0x30] = 0;
      *(undefined1 *)(extraout_A0_01 + 0x2c) = 0;
      *extraout_A0_01 = 8;
      extraout_A0_01[0x34] = 0x3c;
      extraout_A0_01[0x68] = 0;
      extraout_A0_01[0x34] = 100;
    }
    return;
  }
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x8c) + *(short *)(in_A0 + 0x50);
  }
  else {
    *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x50) - *(short *)(in_A0 + 0x8c);
  }
  *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
  iVar1 = *(int *)(in_A0 + 0x4c) + 0x4000;
  *(int *)(in_A0 + 0x4c) = iVar1;
  if (-1 < iVar1) {
    if (((*(byte *)(in_A0 + 0x89) & 0x10) != 0) && (-1 < *(short *)(in_A0 + 0x3c))) {
      if (0x80 < *(ushort *)(in_A0 + 0x3c)) {
        *(undefined1 *)(in_A0 + 0x89) = 0;
        *(undefined2 *)(in_A0 + 0x8a) = 0;
        *(undefined1 *)(in_A0 + 0x6c) = 0;
        rotina_052C4();
        DAT_fffff55c = DAT_fffff55c + -1;
        *extraout_A0_02 = 0;
        *(undefined1 *)(extraout_A0_02 + 0xf) = 0;
        *(undefined1 *)(extraout_A0_02 + 0x2c) = 0;
        extraout_A0_02[0x2f] = 0;
        extraout_A0_02[0x30] = 0;
        return;
      }
      return;
    }
    bVar2 = false;
    if (-1 < *(short *)(in_A0 + 0x3c)) {
      rotina_2447C();
      if (bVar2) {
        return;
      }
      som_poe_na_fila();
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 8;
      *(undefined2 *)(extraout_A0 + 0x62) = 0x1509;
      *(short *)(extraout_A0 + 0x8c) = *(short *)(extraout_A0 + 0x8c) >> 1;
      *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 4;
      *(undefined4 *)(extraout_A0 + 0x54) = 0;
      *(undefined4 *)(extraout_A0 + 0x3c) = 0xffffffff;
      *(undefined4 *)(extraout_A0 + 0x4c) = 0xfffe4000;
      if (*(short *)(extraout_A0 + 0xc) == 0x18) {
        if ((*(ushort *)(extraout_A0 + 0xe) & 0xfffe) != 0x44) {
          *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
          *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x16;
        }
        return;
      }
      *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
      *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x16;
      return;
    }
  }
  return;
}

/* 0x24208 estado_atingido */
void estado_atingido(void)

{
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar1;
  
  rotina_2577C();
  puVar1 = extraout_A0;
  if (0x11 < (ushort)extraout_A0[7]) {
    rotina_2598A();
    puVar1 = extraout_A0_00;
  }
  if ((*(byte *)((int)puVar1 + 0x6f) & 0x80) == 0) {
    if ((*(byte *)(puVar1 + 0xf) & 1) != 0) {
      if ((*(byte *)(puVar1 + 0x2c) & 0x10) != 0) goto LAB_00024250;
      puVar1[0x67] = 0;
      puVar1[0x68] = 0;
      puVar1[7] = puVar1[7] & 1;
      puVar1[7] = puVar1[7];
      *puVar1 = 2;
    }
    return;
  }
LAB_00024250:
  puVar1[7] = puVar1[7] & 1;
  puVar1[7] = puVar1[7] | 0xc;
  *puVar1 = 0xc;
  return;
}

/* 0x24264 estado_derrubado */
void estado_derrubado(void)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort extraout_D1w;
  uint extraout_D1;
  uint uVar5;
  ushort unaff_D2w;
  ushort unaff_D3w;
  short sVar6;
  short *in_A0;
  short *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *puVar7;
  short *extraout_A0_04;
  undefined2 *extraout_A0_05;
  short *extraout_A0_06;
  undefined2 *extraout_A0_07;
  undefined2 *extraout_A0_08;
  short *extraout_A0_09;
  int extraout_A0_10;
  short *extraout_A0_11;
  short *extraout_A0_12;
  short *extraout_A0_13;
  int extraout_A0_14;
  short *extraout_A0_15;
  short *psVar8;
  int iVar9;
  undefined1 uVar10;
  bool bVar11;
  
  if (*(char *)((int)in_A0 + 0x59) != '\0') {
    *(char *)((int)in_A0 + 0x59) = *(char *)((int)in_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)((int)in_A0 + 0x89) & 0x10) != 0) {
LAB_0002428e:
    if ((((((*(byte *)(in_A0 + 0x6f) & 4) != 0) && ((*(byte *)((int)in_A0 + 0x6f) & 0x80) != 0)) &&
         (in_A0[6] != 0x3a)) && (in_A0[6] != 0x3c)) &&
       ((uVar4 = (ushort)*(byte *)(in_A0 + 0x36) + in_A0[0x45] * 0x34,
        uVar4 == (in_A0[0x1b] & 0x3fffU) || ((short)(uVar4 - (in_A0[0x1b] & 0x3fffU)) < 0)))) {
      DAT_fffff519 = 1;
    }
    if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
      in_A0[0x28] = in_A0[0x46] + in_A0[0x28];
    }
    else {
      in_A0[0x28] = in_A0[0x28] - in_A0[0x46];
    }
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
    iVar9 = *(int *)(in_A0 + 0x26) + 0x4000;
    *(int *)(in_A0 + 0x26) = iVar9;
    if (-1 < iVar9) {
      if (((*(byte *)((int)in_A0 + 0x89) & 0x10) != 0) && (-1 < in_A0[0x1e])) {
        if ((ushort)in_A0[0x1e] < 0x81) {
          return;
        }
rotina_2407C:
        *(undefined1 *)((int)in_A0 + 0x89) = 0;
        in_A0[0x45] = 0;
        *(undefined1 *)(in_A0 + 0x36) = 0;
        rotina_052C4();
        DAT_fffff55c = DAT_fffff55c + -1;
        *extraout_A0_05 = 0;
        *(undefined1 *)(extraout_A0_05 + 0xf) = 0;
        *(undefined1 *)(extraout_A0_05 + 0x2c) = 0;
        extraout_A0_05[0x2f] = 0;
        extraout_A0_05[0x30] = 0;
        return;
      }
      uVar10 = 0;
      if (-1 < in_A0[0x1e]) {
        if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0) {
          uVar10 = 0;
          som_poe_na_fila();
          in_A0 = extraout_A0;
        }
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
        bVar2 = *(byte *)((int)in_A0 + 0x6f);
        *(byte *)((int)in_A0 + 0x6f) = bVar2 & 0xbf;
        if ((bVar2 & 0x40) != 0) {
          if ((in_A0[6] == 0x3c) || (in_A0[6] == 0x3a)) {
            uVar10 = *(ushort *)(in_A0[0x30] + 0xc) < 2;
            if (*(ushort *)(in_A0[0x30] + 0xc) != 2) {
              som_poe_na_fila();
              extraout_A0_04[7] = extraout_A0_04[7] & 1;
              extraout_A0_04[7] = extraout_A0_04[7] | 6;
              *extraout_A0_04 = 0x20;
              in_A0 = extraout_A0_04;
              goto LAB_00024452;
            }
          }
          else {
            uVar10 = (ushort)in_A0[6] < 0x48;
            if (in_A0[6] == 0x48) {
              in_A0[7] = in_A0[7] & 1;
              in_A0[7] = in_A0[7] | 0x1e;
              *in_A0 = 0x1e;
LAB_00024452:
              *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0x7f;
              *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
              *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
              *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
              *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xf7;
              in_A0[0x1e] = 0;
              in_A0[0x1f] = 0;
              in_A0[0x2e] = 0x3c;
              return;
            }
          }
        }
        rotina_2447C();
        if (!(bool)uVar10) {
          bVar2 = *(byte *)((int)extraout_A0_00 + 0x6f);
          *(byte *)((int)extraout_A0_00 + 0x6f) = bVar2 & 0x7f;
          puVar7 = extraout_A0_00;
          if ((bVar2 & 0x80) != 0) {
            DAT_00ff881d = 1;
            som_poe_na_fila();
            uVar1 = extraout_A0_01[0x1b];
            extraout_A0_01[0x1b] = 0;
            bVar2 = *(byte *)(extraout_A0_01 + 0x36);
            bVar3 = bVar2 - (byte)uVar1;
            *(byte *)(extraout_A0_01 + 0x36) = bVar3;
            puVar7 = extraout_A0_01;
            if (bVar2 < (byte)uVar1 || bVar3 == 0) {
              if (extraout_A0_01[0x45] == 0) {
                rotina_247C2();
                *(undefined1 *)(extraout_A0_03 + 0x2c) = 0;
                *extraout_A0_03 = 6;
                *(undefined1 *)((int)extraout_A0_03 + 0x89) = 0;
                puVar7 = extraout_A0_03;
              }
              else {
                extraout_A0_01[0x45] = extraout_A0_01[0x45] + -1;
                *(char *)(extraout_A0_01 + 0x36) = *(char *)(extraout_A0_01 + 0x36) + '4';
                *(undefined1 *)((int)extraout_A0_01 + 0x6d) = 0x34;
                som_poe_na_fila();
                puVar7 = extraout_A0_02;
              }
            }
          }
          *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) | 8;
          puVar7[0x31] = 0x1509;
          puVar7[0x46] = (short)puVar7[0x46] >> 1;
          *(byte *)((int)puVar7 + 0x6f) = *(byte *)((int)puVar7 + 0x6f) | 4;
          *(undefined4 *)(puVar7 + 0x2a) = 0;
          *(undefined4 *)(puVar7 + 0x1e) = 0xffffffff;
          puVar7[7] = puVar7[7] & 1;
          puVar7[7] = puVar7[7] | 0x16;
          *(undefined4 *)(puVar7 + 0x26) = 0xfffe4000;
          return;
        }
        return;
      }
    }
    if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0) {
      return;
    }
    sVar6 = 5;
    psVar8 = (short *)&DAT_ffffe100;
    do {
      if ((((psVar8 != in_A0) && (bVar11 = false, psVar8[0x2e] == 0)) &&
          ((*(byte *)(psVar8 + 0x2c) & 0x80) != 0)) &&
         (((rotina_11B18(), in_A0 = extraout_A0_11, bVar11 &&
           (bVar11 = psVar8 < (short *)(int)extraout_A0_11[0x30],
           psVar8 != (short *)(int)extraout_A0_11[0x30])) &&
          ((fora_da_tela(), in_A0 = extraout_A0_12, !bVar11 &&
           (rotina_26146(), in_A0 = extraout_A0_13, !bVar11)))))) {
        if ((extraout_A0_13[0x20] <= (short)*(undefined4 *)(psVar8 + 0x14)) &&
           (-1 < (short)(extraout_A0_13[0x20] -
                        (short)((uint)*(undefined4 *)(psVar8 + 0x14) >> 0x10)))) {
          if ((extraout_A0_13[3] <= (short)*(undefined4 *)(psVar8 + 0x16)) &&
             (-1 < (short)(extraout_A0_13[3] - (short)((uint)*(undefined4 *)(psVar8 + 0x16) >> 0x10)
                          ))) {
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) & 0xfe;
            if ((*(byte *)((int)extraout_A0_13 + 0xf) & 1) == 0) {
              *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 1;
            }
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 4;
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 0x40;
            psVar8[0x1b] = 0x10;
            psVar8[0xb] = psVar8[0xb] + 8;
            *(undefined1 *)((int)psVar8 + 0x59) = 8;
            if (*extraout_A0_13 == 10) {
              extraout_A0_13[0xb] = extraout_A0_13[0xb] + 8;
              *(undefined1 *)((int)extraout_A0_13 + 0x59) = 8;
            }
            som_do_golpe_por_dano();
            psVar8[0x30] = *(short *)(extraout_A0_14 + 0x60);
            psVar8[0x2f] = 0;
            return;
          }
        }
      }
      psVar8 = psVar8 + 0x80;
      sVar6 = sVar6 + -1;
      if (sVar6 == -1) {
        iVar9 = -0x1480;
        sVar6 = 0xc;
        uVar10 = 0;
        while (((((*(byte *)(iVar9 + 0x5b) & 0x40) == 0 || ((*(byte *)(iVar9 + 0x58) & 0x80) == 0))
                || (rotina_11B18(), !(bool)uVar10)) ||
               (((uVar10 = *(ushort *)(iVar9 + 0x28) < (ushort)extraout_A0_15[0x15],
                 extraout_A0_15[0x15] < (short)*(ushort *)(iVar9 + 0x28) ||
                 (uVar10 = *(ushort *)(iVar9 + 0x2a) < (ushort)extraout_A0_15[0x14],
                 (short)*(ushort *)(iVar9 + 0x2a) < extraout_A0_15[0x14])) ||
                ((uVar10 = *(ushort *)(iVar9 + 0x2c) < (ushort)extraout_A0_15[0x17],
                 extraout_A0_15[0x17] < (short)*(ushort *)(iVar9 + 0x2c) ||
                 (uVar10 = *(ushort *)(iVar9 + 0x2e) < (ushort)extraout_A0_15[0x16],
                 (short)*(ushort *)(iVar9 + 0x2e) < extraout_A0_15[0x16]))))))) {
          iVar9 = iVar9 + 0x80;
          sVar6 = sVar6 + -1;
          if (sVar6 == -1) {
            return;
          }
        }
        *(byte *)(iVar9 + 0x5a) = *(byte *)(iVar9 + 0x5a) | 0x20;
        if (*extraout_A0_15 == 10) {
          extraout_A0_15[0xb] = extraout_A0_15[0xb] + 6;
          *(undefined1 *)((int)extraout_A0_15 + 0x59) = 6;
        }
        *(short *)(iVar9 + 0x60) = (short)extraout_A0_15;
        return;
      }
    } while( true );
  }
  if ((*(byte *)((int)in_A0 + 0x6f) & 4) != 0) {
    if (-1 < in_A0[0x1e]) {
LAB_00024512:
      in_A0[0x1e] = 0;
      in_A0[0x1f] = 0;
      if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7] | 0x18;
        *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
        *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) | 8;
      }
      return;
    }
    if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
      in_A0[0x28] = in_A0[0x46] + in_A0[0x28];
    }
    else {
      in_A0[0x28] = in_A0[0x28] - in_A0[0x46];
    }
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
    iVar9 = *(int *)(in_A0 + 0x26) + 0x4000;
    *(int *)(in_A0 + 0x26) = iVar9;
    if (iVar9 < 0) {
      return;
    }
    if (((*(byte *)((int)in_A0 + 0x89) & 0x10) == 0) || (in_A0[0x1e] < 0)) {
      bVar11 = false;
      if (in_A0[0x1e] < 0) {
        return;
      }
      rotina_2447C();
      in_A0 = extraout_A0_06;
      if (bVar11) {
        return;
      }
      goto LAB_00024512;
    }
    if ((ushort)in_A0[0x1e] < 0x81) {
      return;
    }
    goto rotina_2407C;
  }
  if ((*(byte *)((int)in_A0 + 0x6f) & 8) == 0) goto LAB_0002428e;
  if (in_A0[6] == 0x42) {
    sVar6 = in_A0[0xc];
    if (((sVar6 == 4) || (sVar6 == 3)) || (sVar6 == 2)) {
      *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
      iVar9 = *(int *)(in_A0 + 0x26);
      *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 0x26) + 0x3000;
      iVar9 = iVar9 + *(int *)(in_A0 + 0x1e);
      *(int *)(in_A0 + 0x1e) = iVar9;
      if (-1 < iVar9) {
        som_poe_na_fila();
        extraout_A0_09[0x1e] = 0;
        extraout_A0_09[0x1f] = 0;
        extraout_A0_09[0x28] = 0;
        extraout_A0_09[0x29] = 0;
        extraout_A0_09[0x24] = 0;
        extraout_A0_09[0x25] = 0;
        extraout_A0_09[0x26] = 0;
        extraout_A0_09[0x27] = 0;
        extraout_A0_09[0xb] = 1;
        in_A0 = extraout_A0_09;
      }
    }
    else {
      if (in_A0[0xb] != 1) {
        return;
      }
      if (sVar6 == 5) {
        in_A0[0x1e] = 0;
        in_A0[0x1f] = 0;
        bVar11 = false;
        alvo_vulneravel_mais_proximo();
        if (((!bVar11) && (unaff_D3w < 8)) &&
           ((unaff_D2w < 0x6f && ((extraout_D1w & 1) == (extraout_A0_08[7] & 1))))) {
          *(undefined4 *)(extraout_A0_08 + 0x26) = 0;
          *(undefined4 *)(extraout_A0_08 + 0x24) = 0xfffa0000;
          *(undefined4 *)(extraout_A0_08 + 0x5d) = 0x1000;
          if ((*(byte *)((int)extraout_A0_08 + 0xf) & 1) != 0) {
            *(int *)(extraout_A0_08 + 0x24) = -*(int *)(extraout_A0_08 + 0x24);
            *(int *)(extraout_A0_08 + 0x5d) = -*(int *)(extraout_A0_08 + 0x5d);
          }
          *(byte *)(extraout_A0_08 + 0x2c) = *(byte *)(extraout_A0_08 + 0x2c) & 0x6f;
          *(byte *)(extraout_A0_08 + 0x2c) = *(byte *)(extraout_A0_08 + 0x2c) | 0x80;
          *(byte *)((int)extraout_A0_08 + 0x6f) = *(byte *)((int)extraout_A0_08 + 0x6f) & 0xf7;
          extraout_A0_08[7] = extraout_A0_08[7] & 1;
          extraout_A0_08[7] = extraout_A0_08[7] | 0x50;
          *extraout_A0_08 = 0x3c;
          return;
        }
        *(undefined4 *)(extraout_A0_08 + 0x24) = 0x18000;
        *(undefined4 *)(extraout_A0_08 + 0x26) = 0xfffc8000;
        if ((*(byte *)((int)extraout_A0_08 + 0xf) & 1) == 0) {
          *(int *)(extraout_A0_08 + 0x24) = -*(int *)(extraout_A0_08 + 0x24);
        }
        return;
      }
    }
    goto LAB_0002454c;
  }
  if ((in_A0[6] != 0x40) || ((*(byte *)(in_A0 + 0xf) & 1) != 0)) goto LAB_0002454c;
  sVar6 = in_A0[0xc];
  if (sVar6 == 1) {
LAB_00024738:
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
    in_A0[5] = 0x2187;
  }
  else {
    if (sVar6 != 2) {
      if (sVar6 != 3) {
        return;
      }
      if (in_A0[0xb] != 1) {
        return;
      }
      in_A0[0x26] = -4;
      in_A0[0x27] = -0x8000;
      in_A0[0x24] = -1;
      in_A0[0x25] = -0x8000;
      bVar11 = false;
      alvo_vulneravel_mais_proximo();
      uVar5 = extraout_D1;
      if (bVar11) {
        uVar5 = (uint)*(ushort *)(extraout_A0_10 + 0xe);
      }
      *(ushort *)(extraout_A0_10 + 0xe) = *(ushort *)(extraout_A0_10 + 0xe) | 1;
      if ((uVar5 & 1) == 0) {
        *(ushort *)(extraout_A0_10 + 0xe) = *(ushort *)(extraout_A0_10 + 0xe) & 0xfffe;
        *(int *)(extraout_A0_10 + 0x48) = -*(int *)(extraout_A0_10 + 0x48);
      }
      return;
    }
    if (in_A0[0xb] == 1) goto LAB_00024738;
  }
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
  iVar9 = *(int *)(in_A0 + 0x26);
  *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 0x26) + 0x3000;
  if ((in_A0[0xc] == 2) && (in_A0[0x26] == 0)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
    in_A0[5] = 0x2180;
    in_A0[0xb] = 1;
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x1e) + 0x180000;
    in_A0[0x28] = -0x40;
    if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
      in_A0[0x28] = -in_A0[0x28];
    }
  }
  else {
    iVar9 = iVar9 + *(int *)(in_A0 + 0x1e);
    *(int *)(in_A0 + 0x1e) = iVar9;
    if (-1 < iVar9) {
      in_A0[0x1e] = 0;
      in_A0[0x1f] = 0;
      in_A0[0x28] = 0;
      in_A0[0x29] = 0;
      in_A0[0x24] = 0;
      in_A0[0x25] = 0;
      in_A0[0x26] = 0;
      in_A0[0x27] = 0;
      in_A0[0xb] = 2;
      som_poe_na_fila();
      return;
    }
  }
LAB_0002454c:
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    if (in_A0[6] == 0x1c) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 6;
      uVar4 = alvo_mais_proximo();
      if ((uVar4 < 0x41) &&
         (*(char *)(extraout_A0_07 + 0x49) = *(char *)(extraout_A0_07 + 0x49) + '\x01',
         *(byte *)(extraout_A0_07 + 0x49) < 7)) {
        return;
      }
      extraout_A0_07[7] = extraout_A0_07[7] & 1;
      extraout_A0_07[7] = extraout_A0_07[7] | 0x3a;
      *extraout_A0_07 = 0x1e;
      *(undefined1 *)(extraout_A0_07 + 0x49) = 0;
      return;
    }
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xf7;
    in_A0[0x67] = 0;
    in_A0[0x68] = 0;
    if ((*(byte *)(in_A0 + 0x6f) & 8) != 0) {
      in_A0[0x2e] = 0x1e;
    }
  }
  return;
}

/* 0x2447C rotina_2447C */
undefined4 rotina_2447C(void)

{
  undefined4 in_D0;
  undefined4 uVar1;
  int extraout_A0;
  
  rotina_239FE();
  if ((*(byte *)(extraout_A0 + 0x89) & 0x40) != 0) {
    *(byte *)(extraout_A0 + 0x89) = *(byte *)(extraout_A0 + 0x89) | 0x10;
    uVar1 = rotina_247C2();
    return uVar1;
  }
  return in_D0;
}

/* 0x247C2 rotina_247C2 */
undefined8 rotina_247C2(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  int in_A0;
  
  if ((*(ushort *)(in_A0 + 0xc) != 0x18) && (*(ushort *)(in_A0 + 0xc) < 0x4f)) {
    som_toca();
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x2481A ia0E_agarrado_de_frente */
void ia0E_agarrado_de_frente(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 *extraout_A0;
  int iVar3;
  
  rotina_11F1E();
  rotina_2577C();
  iVar3 = (int)(short)extraout_A0[0x30];
  uVar2 = *(ushort *)(iVar3 + 0xe);
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) != 0) {
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfd;
    *extraout_A0 = 0x10;
    *(undefined1 *)((int)extraout_A0 + 0x59) = 0;
    sVar1 = *(short *)(iVar3 + 0xc);
    if ((sVar1 == 8) && ((uVar2 & 0xfffe) == 0x6a)) {
      uVar2 = 0x2a;
    }
    else if ((sVar1 == 10) && (*(ushort *)(iVar3 + 0xe) >> 1 != 0x34)) {
      uVar2 = 0x20;
    }
    else if (sVar1 == 0) {
      uVar2 = 0x2e;
    }
    else {
      uVar2 = 0x24;
    }
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = uVar2 | extraout_A0[7];
    return;
  }
  if ((*(byte *)(iVar3 + 0x58) & 0x20) != 0) {
    return;
  }
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
  extraout_A0[0x1e] = 0;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  return;
}

/* 0x2489E solta_agarrado */
void solta_agarrado(void)

{
  undefined2 *in_A0;
  
  in_A0[0x67] = 0;
  in_A0[0x68] = 0;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
  in_A0[0x1e] = 0;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  return;
}

/* 0x248D0 ia0E_agarrado_por_tras */
void ia0E_agarrado_por_tras(void)

{
  ushort uVar1;
  undefined2 *extraout_A0;
  int iVar2;
  
  rotina_11F1E();
  rotina_2577C();
  iVar2 = (int)(short)extraout_A0[0x30];
  uVar1 = *(ushort *)(iVar2 + 0xe) >> 1;
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) == 0) {
    if ((*(byte *)(iVar2 + 0x58) & 0x20) != 0) {
      return;
    }
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    extraout_A0[0x1e] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  *(undefined1 *)((int)extraout_A0 + 0x59) = 0;
  if ((*(short *)(iVar2 + 0xc) == 10) && (uVar1 == 0x34)) {
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) | 2;
    *extraout_A0 = 0x10;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x24;
    return;
  }
  *extraout_A0 = 0x12;
  if ((*(short *)(iVar2 + 0xc) == 4) && (uVar1 == 0x25)) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x30;
    return;
  }
  uVar1 = *(ushort *)(&UNK_00024950 + *(short *)(iVar2 + 0xc));
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = uVar1 | extraout_A0[7];
  return;
}

/* 0x2496A ia0E_arremessado_a */
void ia0E_arremessado_a(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 *extraout_A0;
  short *psVar6;
  short *psVar7;
  undefined *puVar8;
  
  rotina_25C20();
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
  psVar6 = (short *)(int)(short)extraout_A0[0x30];
  if ((extraout_A0[6] == 0x16) && (*psVar6 == 10)) {
    extraout_A0[0x28] = extraout_A0[0x1c];
    extraout_A0[0x1c] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
    *extraout_A0 = 10;
    *(undefined4 *)(extraout_A0 + 0x26) = 0;
    extraout_A0[0x46] = 0;
    extraout_A0[0x1b] = 0;
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfd;
    *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0xfb;
    return;
  }
  sVar3 = extraout_A0[0xc];
  if (extraout_A0[0xb] == 1) {
    sVar3 = sVar3 + -1;
  }
  sVar3 = sVar3 * 2;
  sVar4 = psVar6[6];
  if ((*(byte *)(extraout_A0 + 0x2d) & 4) == 0) {
    if ((extraout_A0[7] & 0xfffe) == 0x2a) {
      psVar7 = (short *)&UNK_00024ac2;
      puVar8 = &UNK_00024ae6;
      goto LAB_00024a44;
    }
    if ((extraout_A0[7] & 0xfffe) == 0x2e) {
      DAT_fffff50a = 1;
    }
    if ((psVar6[6] != 10) || ((ushort)psVar6[7] >> 1 != 0x34)) {
      puVar8 = &UNK_00024b1e;
      goto LAB_00024a3c;
    }
    psVar7 = (short *)&UNK_00024c08;
    if (((extraout_A0[7] ^ psVar6[7]) & 1U) == 0) {
      psVar7 = (short *)&UNK_00024c18;
    }
  }
  else {
    psVar6 = (short *)(int)(short)extraout_A0[0x2f];
    sVar4 = psVar6[6];
    puVar8 = &UNK_00024ba8;
LAB_00024a3c:
    psVar7 = (short *)(puVar8 + sVar4);
  }
  puVar8 = &UNK_00024b70;
LAB_00024a44:
  psVar7 = (short *)((int)*psVar7 + (int)psVar7);
  sVar4 = *psVar7;
  sVar5 = (short)*(char *)((int)psVar7 + sVar3 + 2);
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
    sVar5 = -sVar5;
  }
  extraout_A0[0x1c] = sVar5;
  extraout_A0[0x1e] = (short)*(char *)((int)psVar7 + sVar3 + 3);
  if (sVar3 == sVar4) {
    extraout_A0[0x28] = extraout_A0[0x1c];
    extraout_A0[0x1c] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
    *extraout_A0 = 10;
    sVar3 = psVar6[6] * 4;
    iVar1 = *(int *)(puVar8 + sVar3);
    *(int *)(extraout_A0 + 0x26) = iVar1;
    if (iVar1 != 0) {
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x40;
    }
    extraout_A0[0x46] = *(undefined2 *)(puVar8 + sVar3 + 4);
    extraout_A0[0x1b] = *(undefined2 *)(puVar8 + sVar3 + 6);
    bVar2 = *(byte *)(extraout_A0 + 0x2d);
    *(byte *)(extraout_A0 + 0x2d) = bVar2 & 0xfb;
    if ((bVar2 & 4) == 0) {
      bVar2 = *(byte *)((int)extraout_A0 + 0x89);
      *(byte *)((int)extraout_A0 + 0x89) = bVar2 & 0xfd;
      if ((bVar2 & 2) == 0) {
        return;
      }
    }
    else if ((short)extraout_A0[0x46] < 0) {
      return;
    }
    extraout_A0[0x46] = -extraout_A0[0x46];
    return;
  }
  return;
}

/* 0x24C28 ia0E_arremessado_b */
void ia0E_arremessado_b(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 *extraout_A0;
  short *psVar5;
  short *psVar6;
  undefined *puVar7;
  
  rotina_25C20();
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
  psVar5 = (short *)(int)(short)extraout_A0[0x30];
  if ((extraout_A0[6] == 0x16) && (*psVar5 == 10)) {
    extraout_A0[0x28] = extraout_A0[0x1c];
    extraout_A0[0x1c] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
    *extraout_A0 = 10;
    *(undefined4 *)(extraout_A0 + 0x26) = 0;
    extraout_A0[0x46] = 0;
    extraout_A0[0x1b] = 0;
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfd;
    *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0xfb;
    return;
  }
  sVar3 = extraout_A0[0xc];
  if (extraout_A0[0xb] == 1) {
    sVar3 = sVar3 + -1;
  }
  sVar3 = sVar3 * 2;
  if ((psVar5[6] == 4) && ((ushort)extraout_A0[7] >> 1 == 0x19)) {
    psVar6 = (short *)&UNK_00024d3a;
    puVar7 = &UNK_00024ace;
  }
  else {
    puVar7 = &UNK_00024ae6;
    psVar6 = (short *)((int)*(short *)(&UNK_00024d12 + psVar5[6]) + (int)(&UNK_00024d12 + psVar5[6])
                      );
  }
  sVar2 = *psVar6;
  sVar4 = (short)*(char *)((int)psVar6 + sVar3 + 2);
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
    sVar4 = -sVar4;
  }
  extraout_A0[0x1c] = sVar4;
  extraout_A0[0x1e] = (short)*(char *)((int)psVar6 + sVar3 + 3);
  if (sVar3 != sVar2) {
    return;
  }
  extraout_A0[0x28] = extraout_A0[0x1c];
  extraout_A0[0x1c] = 0;
  *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
  *extraout_A0 = 10;
  sVar3 = psVar5[6] * 4;
  iVar1 = *(int *)(puVar7 + sVar3);
  *(int *)(extraout_A0 + 0x26) = iVar1;
  if (iVar1 != 0) {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x40;
  }
  extraout_A0[0x46] = *(undefined2 *)(puVar7 + sVar3 + 4);
  extraout_A0[0x1b] = *(undefined2 *)(puVar7 + sVar3 + 6);
  return;
}

/* 0x24D7C ia0E_soco_2 */
void ia0E_soco_2(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  return;
}

/* 0x24DEE rotina_24DEE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_24DEE(void)

{
  byte bVar1;
  int in_A0;
  
  bVar1 = DAT_fffff574 & 0x80;
  DAT_fffff574 = DAT_fffff574 | 0x80;
  if (bVar1 == 0) {
    uRamfffffa20 = 0;
    uRamfffffaa0 = _DAT_fffffa00;
    _DAT_fffffa24 = 0;
    uRamfffffaa4 = uRamfffffa04;
    _DAT_fffffa28 = 0;
    uRamfffffaa8 = uRamfffffa08;
    _DAT_fffffa2c = 0;
    uRamfffffaac = uRamfffffa0c;
    uRamfffffa30 = 0;
    uRamfffffab0 = uRamfffffa10;
    uRamfffffa34 = 0;
    uRamfffffab4 = uRamfffffa14;
    uRamfffffa38 = 0;
    uRamfffffab8 = uRamfffffa18;
    uRamfffffa3c = 0;
    uRamfffffabc = uRamfffffa1c;
    DAT_fffff500 = 1;
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x10;
    *(byte *)(in_A0 + 10) = *(byte *)(in_A0 + 10) | 0x20;
    DAT_fffff50b = 0;
    DAT_fffff50c = 0;
    return;
  }
  return;
}

/* 0x24E54 ia12_cai_no_buraco */
void ia12_cai_no_buraco(void)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  int in_A0;
  undefined2 *extraout_A0;
  
  iVar1 = *(int *)(in_A0 + 0x3c) + *(int *)(in_A0 + 0x4c);
  *(int *)(in_A0 + 0x3c) = iVar1;
  uVar3 = (ushort)((uint)iVar1 >> 0x10);
  if ((uVar3 < 0xf001) && (0x40 < uVar3)) {
    rotina_247C2();
    DAT_fffff55c = DAT_fffff55c + -1;
    *extraout_A0 = 0;
    *(undefined1 *)(extraout_A0 + 0xf) = 0;
    *(undefined1 *)(extraout_A0 + 0x2c) = 0;
    extraout_A0[0x2f] = 0;
    extraout_A0[0x30] = 0;
    return;
  }
  *(int *)(in_A0 + 0x4c) = *(int *)(in_A0 + 0x4c) + 0x4000;
  if (0xf < *(ushort *)(in_A0 + 0x4c)) {
    *(undefined4 *)(in_A0 + 0x4c) = 0x100000;
  }
  if (((*(char *)(in_A0 + 0x6c) != '\0') &&
      (cVar2 = *(char *)(in_A0 + 0x6c) + -1, *(char *)(in_A0 + 0x6c) = cVar2, cVar2 == '\0')) &&
     (*(short *)(in_A0 + 0x8a) != 0)) {
    *(short *)(in_A0 + 0x8a) = *(short *)(in_A0 + 0x8a) + -1;
    *(char *)(in_A0 + 0x6c) = *(char *)(in_A0 + 0x6c) + '4';
    *(undefined1 *)(in_A0 + 0x6d) = 0x34;
  }
  return;
}

/* 0x24EB2 ia1E_levanta_e_comeca */
void ia1E_levanta_e_comeca(void)

{
  undefined2 *in_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    rotina_2577C();
    rotina_2598A();
    return;
  }
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  return;
}

/* 0x24F0A rotina_24F0A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_24F0A(void)

{
  ushort in_D1w;
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *unaff_A4;
  undefined2 *puVar4;
  
  puVar2 = (undefined2 *)((short)(_DAT_fffff606 << 3) + -0xe00);
  sVar1 = 1;
  do {
    if (_DAT_fffff606 == 0x50) {
      return;
    }
    *puVar2 = *unaff_A4;
    _DAT_fffff606 = _DAT_fffff606 + 1;
    puVar2[1] = _DAT_fffff606 + unaff_A4[1];
    puVar4 = unaff_A4 + 3;
    puVar3 = puVar2 + 3;
    puVar2[2] = *(short *)(&UNK_00024fb8 + (short)((in_D1w & 0xf) * 2)) + unaff_A4[2];
    unaff_A4 = unaff_A4 + 4;
    puVar2 = puVar2 + 4;
    *puVar3 = *puVar4;
    sVar1 = sVar1 + -1;
    in_D1w = in_D1w >> 4;
  } while (sVar1 != -1);
  return;
}

/* 0x24F7E rotina_24F7E */
void rotina_24F7E(void)

{
  short sVar1;
  short in_D1w;
  short *psVar2;
  
  psVar2 = (short *)&UNK_00024faa;
  while( true ) {
    sVar1 = *psVar2;
    if (sVar1 == 0) break;
    do {
      in_D1w = in_D1w - sVar1;
    } while (-1 < in_D1w);
    in_D1w = sVar1 + in_D1w;
    psVar2 = psVar2 + 1;
  }
  return;
}
