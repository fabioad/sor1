/* Objetos: armas, itens, caixas e sorteio do conteudo
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/09_objetos_armas_itens.asm */

/* 0x11818 laco_dos_objetos */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void laco_dos_objetos(void)

{
  short sVar1;
  short *psVar2;
  short *extraout_A0;
  
  if ((_DAT_00ff886c < 0xc) || (0x20 < (short)_DAT_00ff886c)) {
    psVar2 = (short *)0xffffe700;
    sVar1 = 5;
    do {
      if (*psVar2 != 0) {
        (**(code **)((short)(psVar2[6] * 2) + 0x22e92))();
        rotina_11862();
        psVar2 = extraout_A0;
      }
      psVar2 = psVar2 + 0x40;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x11862 rotina_11862 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_11862(void)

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
  
  if (((*(byte *)(in_A0 + 0x5b) & 1) == 0) && ((*(byte *)(in_A0 + 0x5a) & 0x80) == 0)) {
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

/* 0x11872 limpa_objetos */
void limpa_objetos(void)

{
  short sVar1;
  undefined2 *puVar2;
  undefined *puVar3;
  
  puVar2 = (undefined2 *)0xffffe700;
  sVar1 = 5;
  do {
    puVar2[6] = 0x4e;
    puVar2[5] = 0x564;
    *(undefined1 *)(puVar2 + 0xf) = 0;
    puVar2[7] = 0;
    *puVar2 = 0;
    puVar2[8] = 0xffff;
    *(undefined1 *)((int)puVar2 + 0x6f) = 0;
    *(undefined1 *)(puVar2 + 0x2c) = 0;
    *(undefined1 *)((int)puVar2 + 0x5b) = 0x80;
    puVar2[0x35] = 3;
    puVar2[0x1a] = 0x18;
    puVar2[0x14] = 8;
    puVar2[0x16] = 8;
    puVar2[0x18] = 8;
    *(undefined4 *)(puVar2 + 0x1c) = 0;
    *(undefined4 *)(puVar2 + 0x1e) = 0;
    *(undefined4 *)(puVar2 + 0x28) = 0;
    *(undefined4 *)(puVar2 + 0x2a) = 0;
    puVar2 = puVar2 + 0x40;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  puVar3 = &DAT_ffffdf00;
  sVar1 = 7;
  do {
    puVar3[0x5b] = puVar3[0x5b] & 0xfe;
    puVar3 = puVar3 + 0x100;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  puVar2 = (undefined2 *)0xffffeb80;
  sVar1 = 0xc;
  do {
    *puVar2 = 0;
    *(undefined1 *)(puVar2 + 0xf) = 0;
    puVar2[8] = 0xffff;
    puVar2 = puVar2 + 0x40;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x11944 rotina_11944 */
void rotina_11944(void)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  char unaff_D7b;
  int extraout_A0;
  undefined2 *puVar4;
  undefined1 *puVar5;
  bool bVar6;
  
  sVar3 = 5;
  puVar4 = (undefined2 *)0xffffe700;
  do {
    if ((((((*(byte *)((int)puVar4 + 0x5b) & 0x80) != 0) &&
          ((*(byte *)((int)puVar4 + 0x5b) & 1) == 0)) && ((*(byte *)(puVar4 + 0x2c) & 0x80) != 0))
        && ((bVar6 = false, puVar4[0x1e] == 0 && (rotina_11B18(), bVar6)))) &&
       (((short)(*(short *)(extraout_A0 + 0x28) - puVar4[0x15]) < 0 &&
        (-1 < (short)(*(short *)(extraout_A0 + 0x2a) - puVar4[0x14]))))) {
      if (((ushort)puVar4[6] < 0x4e) || (0x56 < (ushort)puVar4[6])) {
        if (unaff_D7b != '\x02') {
          bVar1 = *(byte *)(extraout_A0 + 0x5b);
          *(byte *)(extraout_A0 + 0x5b) = bVar1 | 1;
          if ((bVar1 & 1) != 0) {
            puVar5 = (undefined1 *)(int)*(short *)(extraout_A0 + 0x70);
            if (*(short *)(puVar5 + 0xc) == 0x84) {
              puVar5[0x1e] = 0;
              *puVar5 = 0;
              puVar5[0x5b] = 0;
              puVar5[0x58] = 0;
            }
            else {
              puVar5[0x5b] = puVar5[0x5b] & 0xfe;
              *(undefined4 *)(puVar5 + 0x40) = *(undefined4 *)(puVar4 + 0x20);
              *(undefined4 *)(puVar5 + 0x44) = *(undefined4 *)(puVar4 + 0x22);
              *(undefined4 *)(puVar5 + 0x3c) = 0;
              *(undefined4 *)(puVar5 + 0x38) = 0;
              *(undefined2 *)(puVar5 + 0xe) = puVar4[7];
              bVar1 = puVar5[0x6c];
              bVar2 = bVar1 - 4;
              puVar5[0x6c] = bVar2;
              if (bVar2 == 0 || SBORROW1(bVar1,'\x04') != (short)((ushort)bVar2 << 8) < 0) {
                rotina_11F0A();
              }
            }
          }
          *(byte *)((int)puVar4 + 0x5b) = *(byte *)((int)puVar4 + 0x5b) | 1;
          *(undefined2 *)(extraout_A0 + 0x74) = puVar4[6];
          puVar4[0x38] = (short)extraout_A0;
          *(short *)(extraout_A0 + 0x70) = (short)puVar4;
          *puVar4 = 4;
          *(undefined1 *)(extraout_A0 + 0x76) = 1;
          *(byte *)((int)puVar4 + 0x5b) = *(byte *)((int)puVar4 + 0x5b) & 0xfd;
          if ((*(short *)(extraout_A0 + 0xc) == 4) && (puVar4[6] != 0x60)) {
            puVar4[6] = 0x84;
            puVar4[5] = 0x58e;
            puVar4[8] = 0xffff;
          }
          return;
        }
      }
      else if (unaff_D7b != '\x01') {
        (*(code *)((int)*(short *)(&UNK_000119ca + (short)(puVar4[6] + -0x4e)) +
                  (int)(&UNK_000119ca + (short)(puVar4[6] + -0x4e))))();
        *puVar4 = 0;
        *(undefined1 *)(puVar4 + 0x2c) = 0;
        *(undefined1 *)(puVar4 + 0xf) = 0;
        return;
      }
    }
    puVar4 = puVar4 + 0x40;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x11AB2 rotina_11AB2 */
void rotina_11AB2(void)

{
  int in_D0;
  int in_A0;
  
  *(int *)(in_A0 + 0x80) = in_D0 + *(int *)(in_A0 + 0x80);
  *(byte *)(in_A0 + 0x86) = *(byte *)(in_A0 + 0x86) | 1;
  if (&UNK_000f4236 < *(undefined **)(in_A0 + 0x80)) {
    *(undefined **)(in_A0 + 0x80) = &UNK_000f4236;
  }
  if (*(uint *)(&UNK_000053d4 + (short)((ushort)*(byte *)(in_A0 + 0xf0) << 2)) <=
      *(uint *)(in_A0 + 0x80)) {
    if (*(ushort *)(in_A0 + 0x8a) < 9) {
      *(short *)(in_A0 + 0x8a) = *(short *)(in_A0 + 0x8a) + 1;
    }
    *(char *)(in_A0 + 0xf0) = *(char *)(in_A0 + 0xf0) + '\x01';
    *(byte *)(in_A0 + 0x86) = *(byte *)(in_A0 + 0x86) | 1;
  }
  return;
}

/* 0x11B18 rotina_11B18 */
void rotina_11B18(void)

{
  short sVar1;
  int in_A0;
  int unaff_A3;
  
  sVar1 = (*(short *)(in_A0 + 0x44) + *(short *)(in_A0 + 0x30)) -
          (*(short *)(unaff_A3 + 0x44) - *(short *)(unaff_A3 + 0x30));
  if ((-1 < sVar1) &&
     (sVar1 <= (short)(*(short *)(in_A0 + 0x30) * 2 + *(short *)(unaff_A3 + 0x30) * 2))) {
    return;
  }
  return;
}

/* 0x11B48 obj_4E_item_frango */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_4E_item_frango(void)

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
  
  in_A0[7] = 0;
  if ((_DAT_fffffb02 != 5) && (uVar6 = _DAT_fffff710 - 0x40, in_A0[0x20] < (short)uVar6)) {
    *in_A0 = 0;
    *(undefined1 *)(in_A0 + 0xf) = 0;
    *(undefined1 *)(in_A0 + 0x2c) = 0;
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    return uVar6;
  }
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x11b74))();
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

/* 0x11B80 obj_60_arma_marreta */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_60_arma_marreta(void)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  ushort uVar8;
  short *in_A0;
  ushort *extraout_A0;
  int extraout_A0_00;
  ushort *puVar9;
  
  sVar6 = in_A0[0x34] + -1;
  in_A0[0x34] = sVar6;
  if (sVar6 == 0) {
    uVar8 = rotina_22692();
    bVar3 = *(byte *)(extraout_A0_00 + 0x5b);
    *(byte *)(extraout_A0_00 + 0x5b) = bVar3 & 0xfe;
    if ((bVar3 & 1) != 0) {
      pbVar2 = (byte *)(*(short *)(extraout_A0_00 + 0x70) + 0x5b);
      *pbVar2 = *pbVar2 & 0xfe;
    }
    return uVar8;
  }
  if ((((*(byte *)((int)in_A0 + 0x5b) & 1) == 0) && (_DAT_fffffb02 != 5)) &&
     (uVar8 = _DAT_fffff710 - 0x40, in_A0[0x20] < (short)uVar8)) {
    *in_A0 = 0;
    *(undefined1 *)(in_A0 + 0xf) = 0;
    *(undefined1 *)(in_A0 + 0x2c) = 0;
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    return uVar8;
  }
  uVar8 = (**(code **)((short)(*in_A0 * 2) + 0x11bb8))();
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xfe;
  if ((extraout_A0[0xf] & 0x1000) == 0) {
    return uVar8;
  }
  if ((*extraout_A0 & 0xfffe) == 0) {
    return *extraout_A0 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)extraout_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar4 = extraout_A0[7] & 0xfffe;
  uVar8 = extraout_A0[7] & 0xfffe;
  if (uVar4 == extraout_A0[8]) {
    if (((extraout_A0[0xf] & 0x200) != 0) ||
       (uVar5 = extraout_A0[0xb] - 1, extraout_A0[0xb] = uVar5, uVar5 != 0)) goto LAB_00002cca;
    uVar8 = extraout_A0[0xc] - 1;
    extraout_A0[0xc] = uVar8;
    if (uVar8 == 0) goto LAB_00002ce2;
    puVar9 = *(ushort **)(extraout_A0 + 9);
    extraout_A0[0xd] = extraout_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((extraout_A0[6] & 0xfffe) * 2));
    extraout_A0[8] = uVar4;
    puVar9 = (ushort *)((int)*(short *)(iVar1 + (short)uVar4) + iVar1 + (short)uVar4);
    *(ushort **)(extraout_A0 + 9) = puVar9;
    extraout_A0[0xc] = *puVar9;
    extraout_A0[0xd] = 2;
  }
  uVar8 = extraout_A0[0xd];
  extraout_A0[0xe] = uVar8;
  extraout_A0[0xb] = *(ushort *)((int)puVar9 + (int)(short)uVar8);
  *(undefined1 *)((int)extraout_A0 + 0x33) = *(undefined1 *)((int)puVar9 + (short)uVar8 + 6);
  *(undefined1 *)(extraout_A0 + 0x1a) = *(undefined1 *)((int)puVar9 + (short)uVar8 + 7);
  if (extraout_A0 < (ushort *)0xffffea00) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xfd;
  }
  if ((extraout_A0[0xf] & 0x8000) != 0) {
    *(int *)(extraout_A0 + 0x3c) = (int)puVar9 + (short)uVar8 + 8;
    extraout_A0[0xd] = extraout_A0[0xd] + 6;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x20;
    uVar7 = *(uint *)((int)puVar9 + (short)uVar8 + 2) & 0xfffffffe;
    bVar3 = *(char *)(uVar7 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar7 + 7)];
    uVar8 = (ushort)bVar3 << 4;
    extraout_A0[0x42] = (ushort)bVar3 << 4;
  }
LAB_00002cca:
  if ((extraout_A0[0xb] == 1) && (extraout_A0[0xc] == 1)) {
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 1;
  }
  return uVar8;
}

/* 0x11B88 obj_58_arma_faca */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_58_arma_faca(void)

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
  
  if ((((*(byte *)((int)in_A0 + 0x5b) & 1) == 0) && (_DAT_fffffb02 != 5)) &&
     (uVar6 = _DAT_fffff710 - 0x40, in_A0[0x20] < (short)uVar6)) {
    *in_A0 = 0;
    *(undefined1 *)(in_A0 + 0xf) = 0;
    *(undefined1 *)(in_A0 + 0x2c) = 0;
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    return uVar6;
  }
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x11bb8))();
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

/* 0x11BD8 obj_estado_0e */
void obj_estado_0e(void)

{
  ushort uVar1;
  byte *pbVar2;
  byte bVar3;
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *puVar4;
  int extraout_A0_03;
  bool bVar5;
  
  if (DAT_fffff50d != '\0') {
    *(ushort *)(in_A0 + 10) = *(ushort *)(in_A0 + 10) | 0x2000;
  }
  *(undefined1 *)(in_A0 + 0x59) = 0;
  rotina_25D58();
  bVar5 = false;
  if (*(char *)((int)extraout_A0 + 0x59) == '\0') {
    if ((*(char *)(extraout_A0 + 0x3c) != '\0') &&
       (*(char *)((int)extraout_A0 + 0x79) = *(char *)((int)extraout_A0 + 0x79) + '\x01',
       9 < *(byte *)((int)extraout_A0 + 0x79))) {
      if (extraout_A0[6] != 0x60) {
        *(undefined4 *)(extraout_A0 + 0x26) = 0xfffe0000;
        *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24) >> 2;
        *extraout_A0 = 6;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x10;
        return;
      }
      rotina_22692();
      bVar3 = *(byte *)(extraout_A0_03 + 0x5b);
      *(byte *)(extraout_A0_03 + 0x5b) = bVar3 & 0xfe;
      if ((bVar3 & 1) != 0) {
        pbVar2 = (byte *)(*(short *)(extraout_A0_03 + 0x70) + 0x5b);
        *pbVar2 = *pbVar2 & 0xfe;
      }
      return;
    }
    if (*(short *)(int)(short)extraout_A0[0x38] == 0x3a) {
      uVar1 = ((short *)(int)(short)extraout_A0[0x38])[0x58];
      if ((uVar1 & 8) == 0) {
        if ((uVar1 & 4) != 0) {
          *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + -0x8000;
        }
      }
      else {
        *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + 0x8000;
      }
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 2) != 0) {
          extraout_A0[0x22] = extraout_A0[0x22] + 3;
        }
      }
      else {
        extraout_A0[0x22] = extraout_A0[0x22] + -3;
      }
      *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
      return;
    }
    *(int *)(extraout_A0 + 0x28) = *(int *)(extraout_A0 + 0x24) * 2;
    return;
  }
  aloca_efeito();
  puVar4 = extraout_A0_00;
  if (!bVar5) {
    rotina_22654();
    *(undefined4 *)(extraout_A0_01 + 0x40) = *(undefined4 *)(extraout_A0_00 + 0x20);
    *(undefined4 *)(extraout_A0_01 + 0x44) = *(undefined4 *)(extraout_A0_00 + 0x22);
    *(undefined4 *)(extraout_A0_01 + 0x3c) = *(undefined4 *)(extraout_A0_00 + 0x1e);
    som_poe_na_fila();
    puVar4 = extraout_A0_02;
  }
  *puVar4 = 0;
  *(undefined1 *)(puVar4 + 0xf) = 0;
  *(undefined1 *)(puVar4 + 0x2c) = 0;
  *(undefined1 *)((int)puVar4 + 0x5b) = 0;
  return;
}

/* 0x11C94 obj_estado_04_11C94 */
void obj_estado_04_11C94(void)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  int in_A0;
  undefined2 *extraout_A0;
  int iVar5;
  
  if (((*(byte *)(in_A0 + 0x1e) & 0x10) != 0) && ((*(byte *)(in_A0 + 0x5b) & 1) != 0)) {
    iVar5 = (int)*(short *)(in_A0 + 0x70);
    if (*(short *)(iVar5 + 0xc) == 4) {
      if (*(short *)(in_A0 + 0xc) == 0x60) {
        return;
      }
      if (*(short *)(in_A0 + 0xc) == 0x84) {
        return;
      }
      *(undefined2 *)(in_A0 + 0xc) = 0x84;
      *(undefined2 *)(in_A0 + 10) = 0x58e;
      *(undefined2 *)(in_A0 + 0x10) = 0xffff;
      return;
    }
    if (0x47 < *(ushort *)(iVar5 + 0xe)) {
      *(undefined1 *)(in_A0 + 0x59) = 0;
      rotina_25D58();
      if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
        uVar3 = *(ushort *)(iVar5 + 0xe) & 0xfffe;
        if (((short)uVar3 < 0x72) || (0x7a < (short)uVar3)) {
          return;
        }
        cVar1 = *(char *)(extraout_A0 + 0x36);
        cVar4 = cVar1 - (*(byte *)(extraout_A0 + 0x1a) & 0x7f);
        *(char *)(extraout_A0 + 0x36) = cVar4;
        if (cVar4 == '\0' || cVar1 < (char)(*(byte *)(extraout_A0 + 0x1a) & 0x7f)) {
          bVar2 = *(byte *)(iVar5 + 0x5b);
          *(byte *)(iVar5 + 0x5b) = bVar2 & 0xfe;
          if ((bVar2 & 1) == 0) {
            return;
          }
          *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x10;
          *(byte *)((int)extraout_A0 + 0x5b) = *(byte *)((int)extraout_A0 + 0x5b) & 0xfe;
          *extraout_A0 = 6;
          *(undefined4 *)(extraout_A0 + 0x26) = 0xfffd0000;
          extraout_A0[7] = 0x10;
          *(undefined4 *)(extraout_A0 + 0x24) = 0x10000;
          if ((*(byte *)(iVar5 + 0xf) & 1) != 0) {
            *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
            *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) | 1;
          }
        }
      }
    }
  }
  return;
}

/* 0x11D5A obj_estado_0a */
void obj_estado_0a(void)

{
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x38) = 0;
  *(undefined4 *)(in_A0 + 0x3c) = 0;
  return;
}

/* 0x11D64 obj_estado_0c */
void obj_estado_0c(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  sVar1 = in_A0[0x35] + -1;
  in_A0[0x35] = sVar1;
  if (-1 < sVar1) {
    if ((DAT_fffff608 & 1) == 0) {
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
    }
    return;
  }
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  *(undefined1 *)((int)in_A0 + 0x5b) = 0;
  return;
}

/* 0x11D7C obj_estado_06_11D7C */
void obj_estado_06_11D7C(void)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  byte bVar4;
  short sVar5;
  ushort uVar6;
  int in_A0;
  undefined2 *extraout_A0;
  bool bVar7;
  
  *(int *)(in_A0 + 0x50) = *(int *)(in_A0 + 0x48) + *(int *)(in_A0 + 0x50);
  *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
  iVar2 = *(int *)(in_A0 + 0x4c) + 0x4000;
  *(int *)(in_A0 + 0x4c) = iVar2;
  if ((-1 < iVar2) && (-1 < *(int *)(in_A0 + 0x3c))) {
    bVar7 = false;
    rotina_0ECBA();
    if (!bVar7) {
      if (extraout_A0[6] != 0x84) {
        bVar1 = *(byte *)(extraout_A0 + 0x36);
        bVar4 = bVar1 - 4;
        *(byte *)(extraout_A0 + 0x36) = bVar4;
        if (bVar4 != 0 && SBORROW1(bVar1,'\x04') == (short)((ushort)bVar4 << 8) < 0) {
          *(undefined4 *)(extraout_A0 + 0x28) = 0;
          *(undefined4 *)(extraout_A0 + 0x2a) = 0;
          *(undefined4 *)(extraout_A0 + 0x1e) = 0;
          sVar5 = extraout_A0[0x35] + -1;
          extraout_A0[0x35] = sVar5;
          if (-1 < sVar5) {
            *extraout_A0 = 10;
            sVar5 = *(short *)(&UNK_00011e06 + (short)(extraout_A0[6] + -0x58));
            uVar6 = 4;
            if (6 < (short)extraout_A0[0xc]) {
              uVar6 = 0xc;
              sVar5 = -sVar5;
            }
            uVar3 = extraout_A0[7] & 1;
            extraout_A0[7] = uVar3;
            if (uVar3 != 0) {
              sVar5 = -sVar5;
            }
            extraout_A0[7] = uVar6 | extraout_A0[7];
            extraout_A0[0x28] = sVar5 + extraout_A0[0x28];
            return;
          }
        }
      }
      *extraout_A0 = 0;
      *(undefined1 *)(extraout_A0 + 0xf) = 0;
      *(undefined1 *)(extraout_A0 + 0x2c) = 0;
      *(undefined1 *)((int)extraout_A0 + 0x5b) = 0;
      return;
    }
  }
  return;
}

/* 0x11E14 obj_estado_08 */
void obj_estado_08(void)

{
  int *piVar1;
  ushort uVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar7;
  int extraout_A0_01;
  bool bVar8;
  
  if (*(char *)(in_A0 + 0x3c) == '\0') {
    if (in_A0[6] != 0x60) {
      *(undefined1 *)((int)in_A0 + 0x59) = 0;
      rotina_25D58();
      in_A0 = extraout_A0;
      if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
        uVar2 = extraout_A0[0x38];
        puVar7 = extraout_A0;
        if ((uVar2 != 0) && (uVar2 < 0xe001)) {
          uVar6 = 200;
          if (extraout_A0[6] != 0x84) {
            uVar6 = (uint)*(ushort *)((short)extraout_A0[6] + 0x11e5a);
          }
          piVar1 = (int *)((short)uVar2 + 0x80);
          *piVar1 = uVar6 + *piVar1;
          pbVar3 = (byte *)((short)uVar2 + 0x86);
          *pbVar3 = *pbVar3 | 1;
          rotina_05396();
          puVar7 = extraout_A0_00;
          if (extraout_A0_00[6] == 0x60) goto LAB_00011ef0;
        }
        *puVar7 = 0;
        *(undefined1 *)(puVar7 + 0xf) = 0;
        *(undefined1 *)(puVar7 + 0x2c) = 0;
        *(undefined1 *)((int)puVar7 + 0x5b) = 0;
        return;
      }
    }
    *(int *)(in_A0 + 0x28) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x28);
    if (in_A0[6] == 0x60) {
      *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
      iVar5 = *(int *)(in_A0 + 0x26) + 0x4000;
      *(int *)(in_A0 + 0x26) = iVar5;
      if ((-1 < iVar5) && (-1 < *(int *)(in_A0 + 0x1e))) {
        bVar8 = false;
        rotina_0ECBA();
        if (!bVar8) goto LAB_00011ef0;
      }
    }
    return;
  }
  if (in_A0[6] != 0x60) {
    *(undefined4 *)(in_A0 + 0x26) = 0xfffe0000;
    *(int *)(in_A0 + 0x24) = -*(int *)(in_A0 + 0x24) >> 2;
    *in_A0 = 6;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x10;
    return;
  }
LAB_00011ef0:
  rotina_22692();
  bVar4 = *(byte *)(extraout_A0_01 + 0x5b);
  *(byte *)(extraout_A0_01 + 0x5b) = bVar4 & 0xfe;
  if ((bVar4 & 1) != 0) {
    pbVar3 = (byte *)(*(short *)(extraout_A0_01 + 0x70) + 0x5b);
    *pbVar3 = *pbVar3 & 0xfe;
  }
  return;
}

/* 0x11F0A rotina_11F0A */
void rotina_11F0A(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  *(undefined1 *)((int)in_A0 + 0x5b) = 0;
  return;
}

/* 0x11F1C obj_estado_04_11F1C */
void obj_estado_04_11F1C(void)

{
  return;
}

/* 0x11F1E rotina_11F1E */
void rotina_11F1E(void)

{
  byte bVar1;
  int in_A0;
  undefined2 *puVar2;
  
  bVar1 = *(byte *)(in_A0 + 0x5b);
  *(byte *)(in_A0 + 0x5b) = bVar1 & 0xfe;
  if ((bVar1 & 1) == 0) {
    return;
  }
  puVar2 = (undefined2 *)(int)*(short *)(in_A0 + 0x70);
  *(byte *)(puVar2 + 0xf) = *(byte *)(puVar2 + 0xf) | 0x10;
  *(byte *)((int)puVar2 + 0x5b) = *(byte *)((int)puVar2 + 0x5b) & 0xfe;
  *puVar2 = 6;
  *(undefined4 *)(puVar2 + 0x26) = 0xfffd0000;
  puVar2[7] = 0x10;
  *(undefined4 *)(puVar2 + 0x24) = 0x10000;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *(int *)(puVar2 + 0x24) = -*(int *)(puVar2 + 0x24);
    *(byte *)((int)puVar2 + 0xf) = *(byte *)((int)puVar2 + 0xf) | 1;
  }
  return;
}

/* 0x11F68 rotina_11F68 */
undefined8 rotina_11F68(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  
  obj_estado_02_11FAA();
  return CONCAT44(in_D0,in_D1);
}

/* 0x11FAA obj_estado_02_11FAA */
void obj_estado_02_11FAA(void)

{
  ushort uVar1;
  undefined2 *in_A0;
  undefined *puVar2;
  
  if ((*(byte *)((int)in_A0 + 0x1f) & 0x7f) != 0) {
    *(undefined1 *)(in_A0 + 0x36) =
         *(undefined1 *)((short)(*(byte *)((int)in_A0 + 0x1f) & 0x7f) + 0x11f77);
    *(undefined1 *)((int)in_A0 + 0x6d) = *(undefined1 *)(in_A0 + 0x36);
  }
  *(undefined1 *)(in_A0 + 0xf) = 0;
  in_A0[0x34] = 600;
  *in_A0 = 4;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  in_A0[0x18] = 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 8;
  *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) & 0xfe;
  *(undefined4 *)(in_A0 + 0x1e) = 0;
  *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x80;
  in_A0[7] = 0;
  if (0x57 < (ushort)in_A0[6]) {
    in_A0[7] = 4;
  }
  puVar2 = &UNK_00012048;
  if (DAT_00ff88ee != '\0') {
    puVar2 = &UNK_00012060;
  }
  uVar1 = *(ushort *)(puVar2 + (short)(in_A0[6] - 0x4e & 0xfffe));
  if (DAT_fffff50d != '\0') {
    uVar1 = uVar1 | 0x2000;
  }
  in_A0[5] = uVar1;
  return;
}

/* 0x12078 obj_6C_pneus */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_6C_pneus(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x12086))();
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

/* 0x12096 obj6C_estado_04 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint obj6C_estado_04(void)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  undefined3 uVar4;
  uint uVar5;
  byte bVar7;
  ushort uVar6;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int iVar12;
  undefined2 *unaff_A2;
  bool bVar13;
  undefined8 uVar14;
  
  rotina_121BC();
  sVar8 = 3;
  sVar10 = 6;
  sVar9 = -0x24;
  sVar11 = 0;
  if ((*(byte *)(*(short *)(extraout_A0 + 0x60) + 0xf) & 1) != 0) {
    sVar11 = 2;
  }
  do {
    bVar13 = false;
    uVar14 = aloca_efeito();
    if (bVar13) break;
    unaff_A2[6] = extraout_A0_00[6];
    unaff_A2[7] = 4;
    unaff_A2[0x20] = extraout_A0_00[0x20];
    unaff_A2[0x22] = extraout_A0_00[0x22];
    unaff_A2[0x1e] = sVar9;
    sVar1 = *(short *)(&UNK_0001212c + sVar10);
    uVar6 = (ushort)((ulonglong)uVar14 >> 0x30);
    *(int *)(unaff_A2 + 0x26) = (int)(CONCAT22(uVar6,sVar1) << 0x10 | (uint)uVar6) >> 4;
    sVar2 = sVar11 + sVar10 * 2;
    uVar6 = sVar1 >> 4;
    iVar12 = (int)(CONCAT22(uVar6,*(undefined2 *)(&UNK_0001211c + sVar2)) << 0x10 | (uint)uVar6) >>
             4;
    *(int *)(unaff_A2 + 0x24) = iVar12;
    sVar10 = sVar10 + -2;
    sVar9 = sVar9 + 0xc;
    rotina_12360(iVar12,(int)uVar14,sVar8,sVar2);
    *extraout_A0_01 = 6;
    sVar8 = sVar8 + -1;
  } while (sVar8 != -1);
  *extraout_A0_00 = 0;
  *(undefined1 *)(extraout_A0_00 + 0xf) = 0;
  uVar5 = (uint)*(byte *)(extraout_A0_00 + 0x39);
  if (*(byte *)(extraout_A0_00 + 0x39) != 0) {
    *(undefined1 *)(extraout_A0_00 + 0x39) = 0;
    bVar13 = false;
    uVar5 = aloca_item();
    if (!bVar13) {
      bVar7 = (byte)uVar5;
      iVar12 = extraout_A0_02;
      if ((char)bVar7 < '3') {
        uVar4 = (undefined3)(uVar5 >> 8);
        if (bVar7 < 6) {
          bVar7 = 0;
          uVar5 = CONCAT31(uVar4,*(undefined1 *)((short)uVar5 + 0x1252d));
        }
        else {
          uVar5 = CONCAT31(uVar4,*(undefined1 *)((short)uVar5 + 0x1252d));
        }
      }
      else if (bVar7 == 0x34) {
        if (*(short *)(extraout_A0_02 + 0x60) < -0x1fff) {
          sVar9 = _DAT_fffffb02 * 2 + *(short *)(&UNK_0001248c + (short)(_DAT_fffffb04 * 2));
          uVar3 = (undefined1)((ushort)(_DAT_fffffb02 * 2) >> 8);
          uVar6 = CONCAT11(uVar3,(&UNK_000124a4)[sVar9]);
          if (uVar6 != *(ushort *)
                        (&UNK_0001247e + *(short *)(*(short *)(extraout_A0_02 + 0x60) + 0xc))) {
            uVar6 = CONCAT11(uVar3,(&UNK_000124a5)[sVar9]);
          }
          uVar5 = (uint)uVar6;
          bVar7 = (&UNK_0001249c)[(short)((ushort)(uVar6 - 0x58) >> 1)];
        }
        else {
          uVar5 = 0x56;
          bVar7 = 0;
        }
      }
      else {
        uVar6 = aleatorio();
        iVar12 = extraout_A0_03;
        if (DAT_00ff88ee == '\0') {
          uVar5 = (uint)(byte)(&sorteia_conteudo_a)[(short)(uVar6 & 0xf)];
          if ((&sorteia_conteudo_a)[(short)(uVar6 & 0xf)] == 0) {
            return 0;
          }
          bVar7 = 0;
        }
        else {
          sVar9 = (uVar6 & 0x1f) * 2;
          uVar5 = (uint)(byte)(&sorteia_conteudo_b)[sVar9];
          if ((&sorteia_conteudo_b)[sVar9] == 0) {
            return 0;
          }
          bVar7 = (&UNK_00012577)[sVar9];
        }
      }
      unaff_A2[6] = (short)uVar5;
      *(byte *)((int)unaff_A2 + 0x1f) = bVar7 | 0x80;
      *unaff_A2 = 2;
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(iVar12 + 0x40);
      *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(iVar12 + 0x44);
      unaff_A2[7] = 0;
      unaff_A2[8] = 0xffff;
    }
  }
  return uVar5;
}

/* 0x12134 obj6C_estado_06 */
void obj6C_estado_06(void)

{
  undefined2 *in_A0;
  
  *(undefined **)(in_A0 + 0x26) = &UNK_00004400 + *(int *)(in_A0 + 0x26);
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
  *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
  if (-1 < *(int *)(in_A0 + 0x1e)) {
    *(undefined4 *)(in_A0 + 0x1e) = 0;
    *(char *)(in_A0 + 0x39) = *(char *)(in_A0 + 0x39) + '\x01';
    if (1 < *(byte *)(in_A0 + 0x39)) {
      *in_A0 = 0;
      *(undefined1 *)(in_A0 + 0xf) = 0;
      return;
    }
    *(int *)(in_A0 + 0x26) = -*(int *)(in_A0 + 0x26) >> 1;
  }
  return;
}

/* 0x12178 obj_6A_caixote */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_6A_caixote(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x12186))();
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

/* 0x12196 obj_estado_04_12196 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint obj_estado_04_12196(void)

{
  short sVar1;
  undefined1 uVar2;
  undefined3 uVar3;
  undefined2 uVar5;
  uint uVar4;
  byte bVar7;
  ushort uVar6;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar8;
  undefined2 *unaff_A2;
  bool bVar9;
  
  rotina_121BC();
  *(undefined2 *)(extraout_A0 + 0x68) = 0x18;
  *(undefined2 *)(extraout_A0 + 0x4c) = 0;
  uVar5 = 3;
  if ((*(byte *)(*(short *)(extraout_A0 + 0x60) + 0xf) & 1) == 0) {
    uVar5 = 0xfffd;
  }
  *(undefined2 *)(extraout_A0 + 0x48) = uVar5;
  uVar4 = (uint)*(byte *)(extraout_A0 + 0x72);
  if (*(byte *)(extraout_A0 + 0x72) != 0) {
    *(undefined1 *)(extraout_A0 + 0x72) = 0;
    bVar9 = false;
    uVar4 = aloca_item();
    if (!bVar9) {
      bVar7 = (byte)uVar4;
      iVar8 = extraout_A0_00;
      if ((char)bVar7 < '3') {
        uVar3 = (undefined3)(uVar4 >> 8);
        if (bVar7 < 6) {
          bVar7 = 0;
          uVar4 = CONCAT31(uVar3,*(undefined1 *)((short)uVar4 + 0x1252d));
        }
        else {
          uVar4 = CONCAT31(uVar3,*(undefined1 *)((short)uVar4 + 0x1252d));
        }
      }
      else if (bVar7 == 0x34) {
        if (*(short *)(extraout_A0_00 + 0x60) < -0x1fff) {
          sVar1 = _DAT_fffffb02 * 2 + *(short *)(&UNK_0001248c + (short)(_DAT_fffffb04 * 2));
          uVar2 = (undefined1)((ushort)(_DAT_fffffb02 * 2) >> 8);
          uVar6 = CONCAT11(uVar2,(&UNK_000124a4)[sVar1]);
          if (uVar6 != *(ushort *)
                        (&UNK_0001247e + *(short *)(*(short *)(extraout_A0_00 + 0x60) + 0xc))) {
            uVar6 = CONCAT11(uVar2,(&UNK_000124a5)[sVar1]);
          }
          uVar4 = (uint)uVar6;
          bVar7 = (&UNK_0001249c)[(short)((ushort)(uVar6 - 0x58) >> 1)];
        }
        else {
          uVar4 = 0x56;
          bVar7 = 0;
        }
      }
      else {
        uVar6 = aleatorio();
        iVar8 = extraout_A0_01;
        if (DAT_00ff88ee == '\0') {
          uVar4 = (uint)(byte)(&sorteia_conteudo_a)[(short)(uVar6 & 0xf)];
          if ((&sorteia_conteudo_a)[(short)(uVar6 & 0xf)] == 0) {
            return 0;
          }
          bVar7 = 0;
        }
        else {
          sVar1 = (uVar6 & 0x1f) * 2;
          uVar4 = (uint)(byte)(&sorteia_conteudo_b)[sVar1];
          if ((&sorteia_conteudo_b)[sVar1] == 0) {
            return 0;
          }
          bVar7 = (&UNK_00012577)[sVar1];
        }
      }
      unaff_A2[6] = (short)uVar4;
      *(byte *)((int)unaff_A2 + 0x1f) = bVar7 | 0x80;
      *unaff_A2 = 2;
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(iVar8 + 0x40);
      *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(iVar8 + 0x44);
      unaff_A2[7] = 0;
      unaff_A2[8] = 0xffff;
    }
  }
  return uVar4;
}

/* 0x121BC rotina_121BC */
void rotina_121BC(void)

{
  byte bVar1;
  int in_A0;
  short *extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x5a);
  *(byte *)(in_A0 + 0x5a) = bVar1 & 0xdf;
  if ((bVar1 & 0x20) != 0) {
    som_poe_na_fila();
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
    *extraout_A0 = *extraout_A0 + 2;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 2;
    return;
  }
  return;
}

/* 0x12204 obj_estado_06_12204 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_estado_06_12204(void)

{
  short sVar1;
  int iVar2;
  undefined2 *in_A0;
  
  sVar1 = in_A0[0x34] + -1;
  in_A0[0x34] = sVar1;
  if (sVar1 != 0) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) ^ 0x10;
    iVar2 = 0xe800;
    if (-1 < *(int *)(in_A0 + 0x26)) {
      iVar2 = 0x18000;
    }
    *(int *)(in_A0 + 0x26) = iVar2 + *(int *)(in_A0 + 0x26);
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
    *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
    if (-1 < *(int *)(in_A0 + 0x1e)) {
      *(undefined4 *)(in_A0 + 0x26) = 0xfffc0000;
      *(undefined4 *)(in_A0 + 0x1e) = 0;
    }
    return;
  }
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  if ((_DAT_fffffb04 == 5) && (_DAT_fffffb02 == 0)) {
    *(undefined1 *)((short)in_A0[0x3f] + -0xa60) = 0xff;
  }
  return;
}

/* 0x12256 obj_76_lanterna_de_pedra */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_76_lanterna_de_pedra(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x12264))();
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

/* 0x12274 obj_7A_busto_dourado */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_7A_busto_dourado(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x12282))();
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

/* 0x12296 obj7A_estado_04 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint obj7A_estado_04(void)

{
  undefined3 uVar1;
  uint uVar2;
  byte bVar4;
  ushort uVar3;
  short sVar5;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar6;
  undefined2 *extraout_A1;
  undefined2 *unaff_A2;
  undefined1 uVar7;
  bool bVar8;
  
  rotina_121BC();
  *(undefined2 *)(extraout_A0 + 0x68) = 0x18;
  sVar5 = 3;
  uVar7 = 0;
  do {
    aloca_efeito();
    if ((bool)uVar7) break;
    unaff_A2[6] = *(undefined2 *)(extraout_A0_00 + 0xc);
    *unaff_A2 = 8;
    unaff_A2[0x34] = 0x18;
    *(undefined1 *)(unaff_A2 + 0x39) = 0;
    unaff_A2[0x20] = *(undefined2 *)(extraout_A0_00 + 0x40);
    unaff_A2[0x22] = *(undefined2 *)(extraout_A0_00 + 0x44);
    unaff_A2[0x26] = *extraout_A1;
    unaff_A2[0x24] = extraout_A1[1];
    unaff_A2[0x1e] = extraout_A1[2];
    unaff_A2[7] = extraout_A1[3];
    uVar7 = 0;
    rotina_12360();
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  uVar2 = (uint)*(byte *)(extraout_A0_00 + 0x72);
  if (*(byte *)(extraout_A0_00 + 0x72) != 0) {
    *(undefined1 *)(extraout_A0_00 + 0x72) = 0;
    bVar8 = false;
    uVar2 = aloca_item();
    if (!bVar8) {
      bVar4 = (byte)uVar2;
      iVar6 = extraout_A0_01;
      if ((char)bVar4 < '3') {
        uVar1 = (undefined3)(uVar2 >> 8);
        if (bVar4 < 6) {
          bVar4 = 0;
          uVar2 = CONCAT31(uVar1,*(undefined1 *)((short)uVar2 + 0x1252d));
        }
        else {
          uVar2 = CONCAT31(uVar1,*(undefined1 *)((short)uVar2 + 0x1252d));
        }
      }
      else if (bVar4 == 0x34) {
        if (*(short *)(extraout_A0_01 + 0x60) < -0x1fff) {
          sVar5 = _DAT_fffffb02 * 2 + *(short *)(&UNK_0001248c + (short)(_DAT_fffffb04 * 2));
          uVar7 = (undefined1)((ushort)(_DAT_fffffb02 * 2) >> 8);
          uVar3 = CONCAT11(uVar7,(&UNK_000124a4)[sVar5]);
          if (uVar3 != *(ushort *)
                        (&UNK_0001247e + *(short *)(*(short *)(extraout_A0_01 + 0x60) + 0xc))) {
            uVar3 = CONCAT11(uVar7,(&UNK_000124a5)[sVar5]);
          }
          uVar2 = (uint)uVar3;
          bVar4 = (&UNK_0001249c)[(short)((ushort)(uVar3 - 0x58) >> 1)];
        }
        else {
          uVar2 = 0x56;
          bVar4 = 0;
        }
      }
      else {
        uVar3 = aleatorio();
        iVar6 = extraout_A0_02;
        if (DAT_00ff88ee == '\0') {
          uVar2 = (uint)(byte)(&sorteia_conteudo_a)[(short)(uVar3 & 0xf)];
          if ((&sorteia_conteudo_a)[(short)(uVar3 & 0xf)] == 0) {
            return 0;
          }
          bVar4 = 0;
        }
        else {
          sVar5 = (uVar3 & 0x1f) * 2;
          uVar2 = (uint)(byte)(&sorteia_conteudo_b)[sVar5];
          if ((&sorteia_conteudo_b)[sVar5] == 0) {
            return 0;
          }
          bVar4 = (&UNK_00012577)[sVar5];
        }
      }
      unaff_A2[6] = (short)uVar2;
      *(byte *)((int)unaff_A2 + 0x1f) = bVar4 | 0x80;
      *unaff_A2 = 2;
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(iVar6 + 0x40);
      *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(iVar6 + 0x44);
      unaff_A2[7] = 0;
      unaff_A2[8] = 0xffff;
    }
  }
  return uVar2;
}

/* 0x12314 obj76_estado_06 */
void obj76_estado_06(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) ^ 0x10;
  sVar1 = in_A0[0x34] + -1;
  in_A0[0x34] = sVar1;
  if (sVar1 == 0) {
    *in_A0 = 0;
    *(undefined1 *)(in_A0 + 0xf) = 0;
  }
  return;
}

/* 0x1233A obj_estado_02_1233A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_estado_02_1233A(void)

{
  short sVar1;
  short *in_A0;
  
  in_A0[7] = 0;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x40;
  in_A0[0x18] = 8;
  in_A0[0x1e] = 0;
  in_A0[0x1f] = 0;
  in_A0[0x35] = 4;
  *in_A0 = *in_A0 + 2;
  *(undefined1 *)(in_A0 + 0x2d) = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  sVar1 = 0x7c0;
  if (_DAT_fffffb02 == 2) {
    sVar1 = 0x146;
  }
  in_A0[5] = sVar1;
  *(byte *)(in_A0 + 5) =
       (&UNK_000123ce)[(short)((ushort)(in_A0[6] - 0x6aU) >> 1)] << 4 | *(byte *)(in_A0 + 5);
  in_A0[8] = -1;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 8;
  *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) & 0xfe;
  *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) & 0x7f;
  if (_DAT_fffffb02 == 5) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 8;
  }
  return;
}

/* 0x12360 rotina_12360 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_12360(void)

{
  undefined2 uVar1;
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x5a) = 0;
  *(undefined1 *)(in_A0 + 0x1e) = 0;
  uVar1 = 0x7c0;
  if (_DAT_fffffb02 == 2) {
    uVar1 = 0x146;
  }
  *(undefined2 *)(in_A0 + 10) = uVar1;
  *(byte *)(in_A0 + 10) =
       (&UNK_000123ce)[(short)((ushort)(*(short *)(in_A0 + 0xc) - 0x6aU) >> 1)] << 4 |
       *(byte *)(in_A0 + 10);
  *(undefined2 *)(in_A0 + 0x10) = 0xffff;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x10;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0x7f;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 4;
  *(byte *)(in_A0 + 0x5a) = *(byte *)(in_A0 + 0x5a) | 8;
  *(byte *)(in_A0 + 0x5b) = *(byte *)(in_A0 + 0x5b) & 0xfe;
  *(byte *)(in_A0 + 0x5b) = *(byte *)(in_A0 + 0x5b) & 0x7f;
  if (_DAT_fffffb02 == 5) {
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 8;
  }
  return;
}

/* 0x125B6 rotina_125B6 */
void rotina_125B6(void)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int in_A0;
  int iVar10;
  
  if ((*(byte *)(in_A0 + 0x5b) & 1) == 0) {
    return;
  }
  iVar10 = (int)*(short *)(in_A0 + 0x70);
  psVar1 = (short *)((int)(&UNK_000125c0 + *(short *)(in_A0 + 0xc)) +
                    (int)(short)(*(ushort *)(in_A0 + 0xe) & 0xfffe) +
                    (int)*(short *)(&UNK_000125c0 + *(short *)(in_A0 + 0xc)));
  sVar3 = *psVar1;
  if (sVar3 != 0) {
    sVar6 = *(short *)(in_A0 + 0x18) << 2;
    bVar4 = *(byte *)((int)psVar1 + (int)sVar6 + sVar3 + -2);
    if (-1 < (char)bVar4) {
      cVar5 = *(char *)((int)psVar1 + (int)sVar6 + sVar3 + -3);
      uVar7 = (ushort)bVar4 * 2;
      uVar8 = (uint)(ushort)(short)*(char *)((int)psVar1 + (int)sVar6 + sVar3 + -4);
      iVar9 = uVar8 * 0x10000;
      if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
        iVar9 = uVar8 * -0x10000;
        uVar7 = uVar7 | 1;
      }
      *(undefined4 *)(iVar10 + 0x40) = *(undefined4 *)(in_A0 + 0x40);
      *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)(in_A0 + 0x44);
      iVar2 = *(int *)(in_A0 + 0x3c);
      *(int *)(iVar10 + 0x38) = *(int *)(in_A0 + 0x38) + iVar9;
      *(uint *)(iVar10 + 0x3c) = iVar2 + (uint)(ushort)(short)cVar5 * 0x10000;
      if ((uVar7 & 0x10) == 0) {
        *(short *)(iVar10 + 0x44) = *(short *)(iVar10 + 0x44) + 1;
      }
      *(ushort *)(iVar10 + 0xe) = uVar7 & 0xffef;
      *(byte *)(iVar10 + 0x1e) = *(byte *)(iVar10 + 0x1e) | 0x10;
      return;
    }
  }
  *(undefined4 *)(iVar10 + 0x40) = *(undefined4 *)(in_A0 + 0x40);
  *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)(in_A0 + 0x44);
  *(undefined2 *)(iVar10 + 0x3c) = 0xfff0;
  *(byte *)(iVar10 + 0x1e) = *(byte *)(iVar10 + 0x1e) & 0xef;
  return;
}
