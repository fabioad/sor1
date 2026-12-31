/* IA: Mifune e ninjas
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/30_ia_ninjas_22.asm */

/* 0x2CAD4 obj_22_mifune_ninja */
void obj_22_mifune_ninja(void)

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
  short *in_A0;
  int extraout_A0;
  int iVar10;
  
  (**(code **)((short)(*in_A0 * 2) + 0x2caf2))();
  avanca_animacao();
  if ((*(byte *)(extraout_A0 + 0x5b) & 1) == 0) {
    return;
  }
  if ((*(byte *)(extraout_A0 + 0x5b) & 1) == 0) {
    return;
  }
  iVar10 = (int)*(short *)(extraout_A0 + 0x70);
  psVar1 = (short *)((int)(&UNK_000125c0 + *(short *)(extraout_A0 + 0xc)) +
                    (int)(short)(*(ushort *)(extraout_A0 + 0xe) & 0xfffe) +
                    (int)*(short *)(&UNK_000125c0 + *(short *)(extraout_A0 + 0xc)));
  sVar3 = *psVar1;
  if (sVar3 != 0) {
    sVar6 = *(short *)(extraout_A0 + 0x18) << 2;
    bVar4 = *(byte *)((int)psVar1 + (int)sVar6 + sVar3 + -2);
    if (-1 < (char)bVar4) {
      cVar5 = *(char *)((int)psVar1 + (int)sVar6 + sVar3 + -3);
      uVar7 = (ushort)bVar4 * 2;
      uVar8 = (uint)(ushort)(short)*(char *)((int)psVar1 + (int)sVar6 + sVar3 + -4);
      iVar9 = uVar8 * 0x10000;
      if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
        iVar9 = uVar8 * -0x10000;
        uVar7 = uVar7 | 1;
      }
      *(undefined4 *)(iVar10 + 0x40) = *(undefined4 *)(extraout_A0 + 0x40);
      *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)(extraout_A0 + 0x44);
      iVar2 = *(int *)(extraout_A0 + 0x3c);
      *(int *)(iVar10 + 0x38) = *(int *)(extraout_A0 + 0x38) + iVar9;
      *(uint *)(iVar10 + 0x3c) = iVar2 + (uint)(ushort)(short)cVar5 * 0x10000;
      if ((uVar7 & 0x10) == 0) {
        *(short *)(iVar10 + 0x44) = *(short *)(iVar10 + 0x44) + 1;
      }
      *(ushort *)(iVar10 + 0xe) = uVar7 & 0xffef;
      *(byte *)(iVar10 + 0x1e) = *(byte *)(iVar10 + 0x1e) | 0x10;
      return;
    }
  }
  *(undefined4 *)(iVar10 + 0x40) = *(undefined4 *)(extraout_A0 + 0x40);
  *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)(extraout_A0 + 0x44);
  *(undefined2 *)(iVar10 + 0x3c) = 0xfff0;
  *(byte *)(iVar10 + 0x1e) = *(byte *)(iVar10 + 0x1e) & 0xef;
  return;
}

/* 0x2CB92 obj_88_ninja_shuriken */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_88_ninja_shuriken(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x2cba0))();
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

/* 0x2CBB4 ia22_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia22_entrada(void)

{
  undefined *puVar1;
  byte bVar6;
  undefined4 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  char cVar7;
  ushort unaff_D2w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar8;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  undefined2 *extraout_A0_06;
  undefined2 *extraout_A0_07;
  int in_A0;
  undefined2 *extraout_A0_08;
  undefined2 *extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  undefined2 *extraout_A0_17;
  undefined2 *extraout_A0_18;
  undefined2 *extraout_A0_19;
  undefined2 *puVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  bool bVar12;
  undefined1 uVar13;
  
  *(undefined2 *)(in_A0 + 0x30) = 8;
  *(undefined2 *)(in_A0 + 0x10) = 0xffff;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x10;
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 0x80;
  uVar4 = (ushort)*(byte *)(in_A0 + 0xdf);
  if (10 < *(byte *)(in_A0 + 0xdf)) {
    uVar4 = 10;
    *(undefined1 *)(in_A0 + 0xdf) = 10;
  }
  sVar5 = 0x1f;
  puVar10 = (undefined1 *)(in_A0 + 0xe0);
  puVar1 = &UNK_0002cc42 + (short)(uVar4 << 5);
  do {
    puVar11 = puVar1;
    *puVar10 = *puVar11;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
    puVar1 = puVar11 + 1;
  } while (sVar5 != -1);
  rotina_2CE8A();
  uVar4 = extraout_A0_08[0x67];
  extraout_A0_08[0x67] = 0;
  if ((uVar4 & 0xf) != 0) {
    cVar7 = (char)(uVar4 & 0xf);
    if (cVar7 == '\x01') {
      *(byte *)(extraout_A0_08 + 0x6f) = *(byte *)(extraout_A0_08 + 0x6f) & 0xfe;
      *extraout_A0_08 = 0x46;
      extraout_A0_08[7] = extraout_A0_08[7] & 1;
      uVar13 = 0;
      extraout_A0_08[7] = extraout_A0_08[7];
      rotina_2577C();
      rotina_2598A();
      fora_da_tela();
      if ((!(bool)uVar13) &&
         ((bVar12 = (ushort)(extraout_A0_06[0x20] + _DAT_fffff710) < 0x30, puVar9 = extraout_A0_06,
          (short)(extraout_A0_06[0x20] + _DAT_fffff710) < 0x30 ||
          ((alvo_mais_proximo(), !bVar12 && (puVar9 = extraout_A0_07, unaff_D2w < 0x71)))))) {
        puVar9[0x67] = 0;
        puVar9[0x68] = 0x14;
        *puVar9 = 2;
        return;
      }
      return;
    }
    puVar9 = extraout_A0_08;
    if (cVar7 == '\x02') {
      *(byte *)(extraout_A0_08 + 0x2c) = *(byte *)(extraout_A0_08 + 0x2c) & 0x7f;
      *(undefined4 *)(extraout_A0_08 + 0x1e) = 0xffb00000;
      *(int *)(extraout_A0_08 + 3) = *(int *)(extraout_A0_08 + 3) + -0x500000;
      *extraout_A0_08 = 0x48;
      extraout_A0_08[7] = extraout_A0_08[7] & 1;
      extraout_A0_08[7] = extraout_A0_08[7] | 100;
      *(byte *)(extraout_A0_08 + 0x2d) = *(byte *)(extraout_A0_08 + 0x2d) | 0x10;
      bVar12 = (ushort)(extraout_A0_08[0x20] - _DAT_fffff710) < 0x10;
      if ((0xf < (short)(extraout_A0_08[0x20] - _DAT_fffff710)) &&
         ((alvo_mais_proximo(), bVar12 || (puVar9 = extraout_A0_17, 0x60 < unaff_D2w)))) {
        return;
      }
ia22_solta_se:
      *(byte *)(puVar9 + 0x2d) = *(byte *)(puVar9 + 0x2d) & 0xef;
      *(byte *)(puVar9 + 0x6f) = *(byte *)(puVar9 + 0x6f) & 0xfe;
      *(byte *)(puVar9 + 5) = *(byte *)(puVar9 + 5) & 0x7f;
      *puVar9 = 0x2c;
      puVar9[7] = puVar9[7] & 1;
      puVar9[7] = puVar9[7] | 0x66;
      *(undefined4 *)(puVar9 + 0x24) = 0;
      *(undefined4 *)(puVar9 + 0x26) = 0;
      return;
    }
    if (cVar7 == '\x03') {
      *(byte *)(extraout_A0_08 + 0x2c) = *(byte *)(extraout_A0_08 + 0x2c) & 0x7f;
      *(undefined4 *)(extraout_A0_08 + 0x1e) = 0xff000000;
      *(int *)(extraout_A0_08 + 3) = *(int *)(extraout_A0_08 + 3) + -0x1000000;
      *(byte *)(extraout_A0_08 + 5) = *(byte *)(extraout_A0_08 + 5) | 0x80;
      *(byte *)(extraout_A0_08 + 0x2d) = *(byte *)(extraout_A0_08 + 0x2d) | 0x10;
      *extraout_A0_08 = 0x4c;
      extraout_A0_08[7] = extraout_A0_08[7] & 1;
      extraout_A0_08[7] = extraout_A0_08[7] | 100;
      goto ia22_solta_se;
    }
    if (cVar7 == '\x04') {
      *(byte *)(extraout_A0_08 + 0x2c) = *(byte *)(extraout_A0_08 + 0x2c) & 0x7f;
      *(undefined4 *)(extraout_A0_08 + 0x22) = 0xce0000;
      *(undefined4 *)(extraout_A0_08 + 0x1e) = 0xffb1a000;
      *extraout_A0_08 = 0x22;
      extraout_A0_08[7] = extraout_A0_08[7] & 1;
      extraout_A0_08[7] = extraout_A0_08[7] | 0x46;
      if (0x117 < (ushort)(extraout_A0_08[0x20] - _DAT_fffff710)) {
        *(uint *)(extraout_A0_08 + 0x28) = -(_DAT_00ff8898 << 0x1f | _DAT_00ff8898 >> 1);
        return;
      }
      iVar8 = *(int *)(extraout_A0_08 + 0x26);
      *(int *)(extraout_A0_08 + 0x26) = *(int *)(extraout_A0_08 + 0x26) + 0x6000;
      iVar8 = iVar8 + *(int *)(extraout_A0_08 + 0x1e);
      *(int *)(extraout_A0_08 + 0x1e) = iVar8;
      if (-1 < iVar8) {
        *(undefined4 *)(extraout_A0_08 + 0x1e) = 0;
        *(undefined4 *)(extraout_A0_08 + 0x28) = 0;
        *(undefined4 *)(extraout_A0_08 + 0x24) = 0;
        *(undefined4 *)(extraout_A0_08 + 0x26) = 0;
        *extraout_A0_08 = 0x2e;
        extraout_A0_08[7] = extraout_A0_08[7] & 1;
        extraout_A0_08[7] = extraout_A0_08[7] | 6;
        *(byte *)(extraout_A0_08 + 0x6f) = *(byte *)(extraout_A0_08 + 0x6f) & 0xfe;
        *(byte *)(extraout_A0_08 + 0x2c) = *(byte *)(extraout_A0_08 + 0x2c) | 0x80;
      }
      return;
    }
    bVar12 = cVar7 == '\x04';
    if (cVar7 == '\x05') {
      *(byte *)(extraout_A0_08 + 0xf) = *(byte *)(extraout_A0_08 + 0xf) & 0xef;
      *(byte *)(extraout_A0_08 + 0x2c) = *(byte *)(extraout_A0_08 + 0x2c) & 0x7f;
      aloca_efeito();
      if (bVar12) {
        extraout_A0_09[0x67] = 5;
        return;
      }
      extraout_A0_09[0x51] = (short)(puVar11 + 1);
      extraout_A0_09[7] = extraout_A0_09[7] & 1;
      extraout_A0_09[7] = extraout_A0_09[7] | 0x18;
      *extraout_A0_09 = 0x24;
      *(undefined4 *)(puVar11 + 0x41) = *(undefined4 *)(extraout_A0_09 + 0x20);
      *(undefined4 *)(puVar11 + 0x45) = *(undefined4 *)(extraout_A0_09 + 0x22);
      *(undefined2 *)(puVar11 + 0x7d) = 0x100;
      rotina_41704();
      puVar9 = extraout_A0_18;
      if (extraout_A0_18[0x67] == 0) {
        if ((((ushort)(extraout_A0_18[0x20] - _DAT_fffff710) < 0x8000) ||
            ((ushort)(extraout_A0_18[0x20] - _DAT_fffff710) < 0xffe1)) &&
           (0xf < *(ushort *)((short)extraout_A0_18[0x51] + 0x7c))) {
          return;
        }
        extraout_A0_18[0x67] = 1;
        *(byte *)(extraout_A0_18 + 0xf) = *(byte *)(extraout_A0_18 + 0xf) | 0x10;
        som_poe_na_fila();
        extraout_A0_19[7] = extraout_A0_19[7] & 1;
        extraout_A0_19[7] = extraout_A0_19[7] | 0x66;
        *(undefined4 *)(extraout_A0_19 + 0x1e) = 0;
        *(undefined4 *)(extraout_A0_19 + 0x24) = 0xc000;
        *(undefined4 *)(extraout_A0_19 + 0x26) = 0xfff80000;
        puVar9 = extraout_A0_19;
      }
      *(undefined4 *)(puVar9 + 0x2a) = *(undefined4 *)(puVar9 + 0x24);
      iVar8 = *(int *)(puVar9 + 0x26);
      *(int *)(puVar9 + 0x26) = *(int *)(puVar9 + 0x26) + 0x6000;
      iVar8 = iVar8 + *(int *)(puVar9 + 0x1e);
      *(int *)(puVar9 + 0x1e) = iVar8;
      if (-1 < iVar8) {
        *(undefined4 *)(puVar9 + 0x1e) = 0;
        *(undefined4 *)(puVar9 + 0x2a) = 0;
        *(undefined4 *)(puVar9 + 0x24) = 0;
        *(undefined4 *)(puVar9 + 0x26) = 0;
        *puVar9 = 0x2e;
        puVar9[7] = puVar9[7] & 1;
        puVar9[7] = puVar9[7] | 6;
        *(byte *)(puVar9 + 0x6f) = *(byte *)(puVar9 + 0x6f) & 0xfe;
        *(byte *)(puVar9 + 0x2c) = *(byte *)(puVar9 + 0x2c) | 0x80;
      }
      return;
    }
  }
  *(byte *)(extraout_A0_08 + 0x6f) = *(byte *)(extraout_A0_08 + 0x6f) & 0xfe;
  *extraout_A0_08 = 2;
  extraout_A0_08[7] = extraout_A0_08[7] & 1;
  extraout_A0_08[7] = extraout_A0_08[7];
  rotina_2E594();
  if ((*(byte *)(extraout_A0_10 + 0x5b) & 1) != 0) {
    if (*(short *)(int)*(short *)(extraout_A0_10 + 0x70) != 0) {
      uVar13 = *(ushort *)(extraout_A0_10 + 0xc) < 0x24;
      if (*(ushort *)(extraout_A0_10 + 0xc) == 0x24) {
        rotina_2577C();
        rotina_2598A();
        alvo_vulneravel_mais_proximo();
        iVar8 = extraout_A0_13;
        if (!(bool)uVar13) {
          vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0002d59a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((int)*(short *)(&UNK_0002d59c + (short)(*(short *)(extraout_A0_14 + 0xce) * 2))
                    + (int)(&UNK_0002d59c + (short)(*(short *)(extraout_A0_14 + 0xce) * 2))))();
          return;
        }
        goto volta_para_a_tela;
      }
      uVar13 = *(ushort *)(extraout_A0_10 + 0xc) < 0x26;
      if (*(ushort *)(extraout_A0_10 + 0xc) == 0x26) {
        rotina_2577C();
        rotina_2598A();
        alvo_vulneravel_mais_proximo();
        iVar8 = extraout_A0_15;
        if (!(bool)uVar13) {
          vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0002d982. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((int)*(short *)(&UNK_0002d984 + (short)(*(short *)(extraout_A0_16 + 0xce) * 2))
                    + (int)(&UNK_0002d984 + (short)(*(short *)(extraout_A0_16 + 0xce) * 2))))();
          return;
        }
        goto volta_para_a_tela;
      }
    }
    *(byte *)(extraout_A0_10 + 0x5b) = *(byte *)(extraout_A0_10 + 0x5b) & 0xfe;
  }
  *(undefined2 *)(extraout_A0_10 + 0xc) = 0x22;
  uVar13 = 0;
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  iVar8 = extraout_A0_11;
  if (!(bool)uVar13) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0002cfd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0002cfd4 + (short)(*(short *)(extraout_A0_12 + 0xce) * 2)) +
              (int)(&UNK_0002cfd4 + (short)(*(short *)(extraout_A0_12 + 0xce) * 2))))();
    return;
  }
volta_para_a_tela:
  sVar5 = *(short *)(iVar8 + 0x40) - _DAT_fffff710;
  *(ushort *)(iVar8 + 0xe) = *(ushort *)(iVar8 + 0xe) & 0xfffe;
  *(ushort *)(iVar8 + 0xe) = (ushort)(sVar5 < 0xa1) | *(ushort *)(iVar8 + 0xe);
  if (sVar5 < 0) {
    tatica_1_sem_rumo();
    *(undefined2 *)(extraout_A0_00 + 0xd2) = 2;
    return;
  }
  if (sVar5 < 0x141) {
    bVar6 = aleatorio_byte();
    if (bVar6 < 0xa0) {
      *(undefined2 *)(extraout_A0 + 0xce) = 0;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_02 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_02 + 0xe6) + (char)uVar2);
      iVar8 = extraout_A0_02;
    }
    else {
      *(undefined2 *)(extraout_A0 + 0xce) = 1;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_03 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_03 + 0xea) + (char)uVar2);
      uVar3 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_04 + 0xd2) = uVar3;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_05 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_05 + 0xe8) + (char)uVar2);
      iVar8 = extraout_A0_05;
    }
    if (*(short *)(iVar8 + 0xc) == 0x36) {
      *(short *)(iVar8 + 0xd6) = *(short *)(iVar8 + 0xae) + *(short *)(iVar8 + 0xd6);
    }
    return;
  }
  tatica_1_sem_rumo();
  *(undefined2 *)(extraout_A0_01 + 0xd2) = 6;
  return;
}

/* 0x2CE8A rotina_2CE8A */
void rotina_2CE8A(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar1;
  int unaff_A2;
  bool bVar2;
  
  bVar2 = *(ushort *)(in_A0 + 0xc) < 0x24;
  if (*(ushort *)(in_A0 + 0xc) == 0x24) {
    aloca_item();
    iVar1 = extraout_A0;
    if (!bVar2) {
      *(short *)(extraout_A0 + 0x70) = (short)unaff_A2;
      *(byte *)(extraout_A0 + 0x5b) = *(byte *)(extraout_A0 + 0x5b) | 1;
      *(undefined2 *)(extraout_A0 + 0x74) = 0x5e;
      *(undefined2 *)(unaff_A2 + 0xc) = 0x5e;
      *(undefined *)(unaff_A2 + 0x1f) =
           (&UNK_0002cf5e)[(short)(ushort)*(byte *)(extraout_A0 + 0xdf)];
      *(short *)(unaff_A2 + 0x70) = (short)extraout_A0;
      rotina_2CF2C();
      *(undefined2 *)(unaff_A2 + 0x34) = 0x10;
      return;
    }
  }
  else {
    bVar2 = *(ushort *)(in_A0 + 0xc) < 0x26;
    if (*(ushort *)(in_A0 + 0xc) != 0x26) {
      return;
    }
    aloca_item();
    iVar1 = extraout_A0_00;
    if (!bVar2) {
      *(short *)(extraout_A0_00 + 0x70) = (short)unaff_A2;
      *(byte *)(extraout_A0_00 + 0x5b) = *(byte *)(extraout_A0_00 + 0x5b) | 1;
      *(short *)(unaff_A2 + 0x70) = (short)extraout_A0_00;
      *(undefined2 *)(extraout_A0_00 + 0x74) = 0x5c;
      *(undefined2 *)(unaff_A2 + 0xc) = 0x5c;
      *(undefined *)(unaff_A2 + 0x1f) =
           (&UNK_0002cf6a)[(short)(ushort)*(byte *)(extraout_A0_00 + 0xdf)];
      rotina_2CF2C();
      *(undefined2 *)(unaff_A2 + 0x34) = 0x20;
      return;
    }
  }
  *(undefined2 *)(iVar1 + 0xc) = 0x22;
  return;
}

/* 0x2CF2C rotina_2CF2C */
void rotina_2CF2C(void)

{
  int in_A0;
  int extraout_A0;
  int unaff_A2;
  
  *(byte *)(unaff_A2 + 0x1f) = *(byte *)(unaff_A2 + 0x1f) | 0x80;
  *(undefined4 *)(unaff_A2 + 0x40) = *(undefined4 *)(in_A0 + 0x40);
  *(undefined4 *)(unaff_A2 + 0x44) = *(undefined4 *)(in_A0 + 0x44);
  rotina_11F68();
  *(byte *)(unaff_A2 + 0x5b) = *(byte *)(unaff_A2 + 0x5b) | 2;
  *(byte *)(extraout_A0 + 0x5b) = *(byte *)(extraout_A0 + 0x5b) | 1;
  *(byte *)(unaff_A2 + 0x5b) = *(byte *)(unaff_A2 + 0x5b) | 1;
  *(undefined2 *)(unaff_A2 + 0x7e) = 3;
  return;
}

/* 0x2CF76 ia22_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia22_decide_e_anda(void)

{
  short sVar1;
  byte bVar4;
  undefined4 uVar2;
  undefined2 uVar3;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar5;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  undefined1 uVar6;
  
  rotina_2E594();
  if ((*(byte *)(extraout_A0_06 + 0x5b) & 1) != 0) {
    if (*(short *)(int)*(short *)(extraout_A0_06 + 0x70) != 0) {
      uVar6 = *(ushort *)(extraout_A0_06 + 0xc) < 0x24;
      if (*(ushort *)(extraout_A0_06 + 0xc) == 0x24) {
        rotina_2577C();
        rotina_2598A();
        alvo_vulneravel_mais_proximo();
        iVar5 = extraout_A0_09;
        if (!(bool)uVar6) {
          vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0002d59a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((int)*(short *)(&UNK_0002d59c + (short)(*(short *)(extraout_A0_10 + 0xce) * 2))
                    + (int)(&UNK_0002d59c + (short)(*(short *)(extraout_A0_10 + 0xce) * 2))))();
          return;
        }
        goto volta_para_a_tela;
      }
      uVar6 = *(ushort *)(extraout_A0_06 + 0xc) < 0x26;
      if (*(ushort *)(extraout_A0_06 + 0xc) == 0x26) {
        rotina_2577C();
        rotina_2598A();
        alvo_vulneravel_mais_proximo();
        iVar5 = extraout_A0_11;
        if (!(bool)uVar6) {
          vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0002d982. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((int)*(short *)(&UNK_0002d984 + (short)(*(short *)(extraout_A0_12 + 0xce) * 2))
                    + (int)(&UNK_0002d984 + (short)(*(short *)(extraout_A0_12 + 0xce) * 2))))();
          return;
        }
        goto volta_para_a_tela;
      }
    }
    *(byte *)(extraout_A0_06 + 0x5b) = *(byte *)(extraout_A0_06 + 0x5b) & 0xfe;
  }
  *(undefined2 *)(extraout_A0_06 + 0xc) = 0x22;
  uVar6 = 0;
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  iVar5 = extraout_A0_07;
  if (!(bool)uVar6) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0002cfd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0002cfd4 + (short)(*(short *)(extraout_A0_08 + 0xce) * 2)) +
              (int)(&UNK_0002cfd4 + (short)(*(short *)(extraout_A0_08 + 0xce) * 2))))();
    return;
  }
volta_para_a_tela:
  sVar1 = *(short *)(iVar5 + 0x40) - _DAT_fffff710;
  *(ushort *)(iVar5 + 0xe) = *(ushort *)(iVar5 + 0xe) & 0xfffe;
  *(ushort *)(iVar5 + 0xe) = (ushort)(sVar1 < 0xa1) | *(ushort *)(iVar5 + 0xe);
  if (sVar1 < 0) {
    tatica_1_sem_rumo();
    *(undefined2 *)(extraout_A0_00 + 0xd2) = 2;
    return;
  }
  if (sVar1 < 0x141) {
    bVar4 = aleatorio_byte();
    if (bVar4 < 0xa0) {
      *(undefined2 *)(extraout_A0 + 0xce) = 0;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_02 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_02 + 0xe6) + (char)uVar2);
      iVar5 = extraout_A0_02;
    }
    else {
      *(undefined2 *)(extraout_A0 + 0xce) = 1;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_03 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_03 + 0xea) + (char)uVar2);
      uVar3 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_04 + 0xd2) = uVar3;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_05 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_05 + 0xe8) + (char)uVar2);
      iVar5 = extraout_A0_05;
    }
    if (*(short *)(iVar5 + 0xc) == 0x36) {
      *(short *)(iVar5 + 0xd6) = *(short *)(iVar5 + 0xae) + *(short *)(iVar5 + 0xd6);
    }
    return;
  }
  tatica_1_sem_rumo();
  *(undefined2 *)(extraout_A0_01 + 0xd2) = 6;
  return;
}

/* 0x2D51E rotina_2D51E */
void rotina_2D51E(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 *in_A0;
  undefined4 *unaff_A2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  sVar2 = 0x3f;
  puVar3 = in_A0;
  puVar4 = unaff_A2;
  do {
    *puVar4 = *puVar3;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  *(undefined2 *)unaff_A2 = 0x36;
  *(ushort *)((int)unaff_A2 + 0xe) = *(ushort *)((int)unaff_A2 + 0xe) & 1;
  *(ushort *)((int)unaff_A2 + 0xe) = *(ushort *)((int)unaff_A2 + 0xe) | 0x62;
  *(byte *)((int)unaff_A2 + 0xde) = *(byte *)((int)unaff_A2 + 0xde) | 1;
  *(short *)(unaff_A2 + 0x17) = *(short *)(unaff_A2 + 0x17) + -2;
  uVar1 = *(undefined2 *)(in_A0 + 0x10);
  *(undefined2 *)(unaff_A2 + 0x25) = uVar1;
  *(undefined2 *)((int)unaff_A2 + 0x96) = uVar1;
  *(undefined2 *)(unaff_A2 + 0x26) = uVar1;
  uVar1 = *(undefined2 *)(in_A0 + 0x11);
  *(undefined2 *)((int)unaff_A2 + 0x9a) = uVar1;
  *(undefined2 *)(unaff_A2 + 0x27) = uVar1;
  *(undefined2 *)((int)unaff_A2 + 0x9e) = uVar1;
  return;
}

/* 0x2D922 rotina_2D922 */
void rotina_2D922(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 *in_A0;
  undefined4 *unaff_A2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  sVar2 = 0x3f;
  puVar3 = in_A0;
  puVar4 = unaff_A2;
  do {
    *puVar4 = *puVar3;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  *(undefined2 *)unaff_A2 = 0x36;
  *(ushort *)((int)unaff_A2 + 0xe) = *(ushort *)((int)unaff_A2 + 0xe) & 1;
  *(ushort *)((int)unaff_A2 + 0xe) = *(ushort *)((int)unaff_A2 + 0xe) | 0x62;
  *(byte *)((int)unaff_A2 + 0xde) = *(byte *)((int)unaff_A2 + 0xde) | 1;
  *(byte *)((int)unaff_A2 + 0x5b) = *(byte *)((int)unaff_A2 + 0x5b) & 0xfe;
  *(short *)(unaff_A2 + 0x17) = *(short *)(unaff_A2 + 0x17) + -2;
  uVar1 = *(undefined2 *)(in_A0 + 0x10);
  *(undefined2 *)(unaff_A2 + 0x25) = uVar1;
  *(undefined2 *)((int)unaff_A2 + 0x96) = uVar1;
  *(undefined2 *)(unaff_A2 + 0x26) = uVar1;
  uVar1 = *(undefined2 *)(in_A0 + 0x11);
  *(undefined2 *)((int)unaff_A2 + 0x9a) = uVar1;
  *(undefined2 *)(unaff_A2 + 0x27) = uVar1;
  *(undefined2 *)((int)unaff_A2 + 0x9e) = uVar1;
  return;
}

/* 0x2DCC4 rotina_2DCC4 */
void rotina_2DCC4(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 *in_A0;
  undefined4 *unaff_A2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  sVar2 = 0x3f;
  puVar3 = in_A0;
  puVar4 = unaff_A2;
  do {
    *puVar4 = *puVar3;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  *(undefined2 *)unaff_A2 = 0x36;
  *(ushort *)((int)unaff_A2 + 0xe) = *(ushort *)((int)unaff_A2 + 0xe) & 1;
  *(ushort *)((int)unaff_A2 + 0xe) = *(ushort *)((int)unaff_A2 + 0xe) | 0x62;
  *(byte *)((int)unaff_A2 + 0xde) = *(byte *)((int)unaff_A2 + 0xde) | 1;
  *(byte *)((int)unaff_A2 + 0x5b) = *(byte *)((int)unaff_A2 + 0x5b) & 0xfe;
  *(short *)(unaff_A2 + 0x17) = *(short *)(unaff_A2 + 0x17) + -2;
  uVar1 = *(undefined2 *)(in_A0 + 0x10);
  *(undefined2 *)(unaff_A2 + 0x25) = uVar1;
  *(undefined2 *)((int)unaff_A2 + 0x96) = uVar1;
  *(undefined2 *)(unaff_A2 + 0x26) = uVar1;
  uVar1 = *(undefined2 *)(in_A0 + 0x11);
  *(undefined2 *)((int)unaff_A2 + 0x9a) = uVar1;
  *(undefined2 *)(unaff_A2 + 0x27) = uVar1;
  *(undefined2 *)((int)unaff_A2 + 0x9e) = uVar1;
  return;
}

/* 0x2DCFC ia22_agarra_por_tras */
void ia22_agarra_por_tras(void)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *in_A0;
  undefined2 *extraout_A0_01;
  int extraout_A0_02;
  short *psVar4;
  
  if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) != 0) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 4;
    *in_A0 = 0x10;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x24;
    return;
  }
  if ((in_A0[0x2f] != 0) && ((*(byte *)((short)in_A0[0x2f] + 0x58) & 0x10) != 0)) {
    rotina_2577C();
    sVar2 = extraout_A0_01[0x68] + -1;
    extraout_A0_01[0x68] = sVar2;
    if (sVar2 == 0) {
      psVar4 = (short *)(int)(short)extraout_A0_01[0x2f];
      in_A0 = extraout_A0_01;
      if (*psVar4 == 0x54) goto LAB_0002dda6;
      bVar1 = *(byte *)(extraout_A0_01 + 0x2c);
      *(byte *)(extraout_A0_01 + 0x2c) = bVar1 & 0xdf;
      if (((bVar1 & 0x20) == 0) ||
         (bVar1 = *(byte *)(psVar4 + 0x2c), *(byte *)(psVar4 + 0x2c) = bVar1 & 0xef,
         (bVar1 & 0x10) == 0)) {
        *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 0x80;
        *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0xef;
        *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0xdf;
        extraout_A0_01[0x67] = 0;
        extraout_A0_01[0x68] = 0;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7];
        *extraout_A0_01 = 2;
        return;
      }
      *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) | 1;
      *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0x7f;
      *(byte *)((int)psVar4 + 0x6f) = *(byte *)((int)psVar4 + 0x6f) | 0x80;
      *(byte *)(psVar4 + 0x2c) = *(byte *)(psVar4 + 0x2c) & 0x7f;
      *extraout_A0_01 = 0x1e;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x48;
      som_poe_na_fila();
    }
    return;
  }
LAB_0002dda6:
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  solta_agarrado();
  *(undefined2 *)(extraout_A0_02 + 0xce) = 5;
  uVar3 = aleatorio_mais_menos();
  *(short *)(extraout_A0 + 0xd6) =
       (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0 + 0xfa) + (char)uVar3);
  uVar3 = aleatorio_mais_menos();
  *(short *)(extraout_A0_00 + 0xd0) =
       (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_00 + 0xf8) + (char)uVar3);
  if (*(short *)(extraout_A0_00 + 0xc) == 0x36) {
    *(short *)(extraout_A0_00 + 0xd6) =
         *(short *)(extraout_A0_00 + 0xae) + *(short *)(extraout_A0_00 + 0xd6);
  }
  return;
}

/* 0x2DD2A ia22_agarra_de_frente */
void ia22_agarra_de_frente(void)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *in_A0;
  undefined2 *extraout_A0_01;
  int extraout_A0_02;
  short *psVar4;
  
  if ((in_A0[0x2f] != 0) && ((*(byte *)((short)in_A0[0x2f] + 0x58) & 0x10) != 0)) {
    rotina_2577C();
    sVar2 = extraout_A0_01[0x68] + -1;
    extraout_A0_01[0x68] = sVar2;
    if (sVar2 == 0) {
      psVar4 = (short *)(int)(short)extraout_A0_01[0x2f];
      in_A0 = extraout_A0_01;
      if (*psVar4 == 0x54) goto LAB_0002dda6;
      bVar1 = *(byte *)(extraout_A0_01 + 0x2c);
      *(byte *)(extraout_A0_01 + 0x2c) = bVar1 & 0xdf;
      if (((bVar1 & 0x20) == 0) ||
         (bVar1 = *(byte *)(psVar4 + 0x2c), *(byte *)(psVar4 + 0x2c) = bVar1 & 0xef,
         (bVar1 & 0x10) == 0)) {
        *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 0x80;
        *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0xef;
        *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0xdf;
        extraout_A0_01[0x67] = 0;
        extraout_A0_01[0x68] = 0;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7];
        *extraout_A0_01 = 2;
        return;
      }
      *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) | 1;
      *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0x7f;
      *(byte *)((int)psVar4 + 0x6f) = *(byte *)((int)psVar4 + 0x6f) | 0x80;
      *(byte *)(psVar4 + 0x2c) = *(byte *)(psVar4 + 0x2c) & 0x7f;
      *extraout_A0_01 = 0x1e;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x48;
      som_poe_na_fila();
    }
    return;
  }
LAB_0002dda6:
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  solta_agarrado();
  *(undefined2 *)(extraout_A0_02 + 0xce) = 5;
  uVar3 = aleatorio_mais_menos();
  *(short *)(extraout_A0 + 0xd6) =
       (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0 + 0xfa) + (char)uVar3);
  uVar3 = aleatorio_mais_menos();
  *(short *)(extraout_A0_00 + 0xd0) =
       (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_00 + 0xf8) + (char)uVar3);
  if (*(short *)(extraout_A0_00 + 0xc) == 0x36) {
    *(short *)(extraout_A0_00 + 0xd6) =
         *(short *)(extraout_A0_00 + 0xae) + *(short *)(extraout_A0_00 + 0xd6);
  }
  return;
}

/* 0x2DDC4 ia22_arremessa */
void ia22_arremessa(void)

{
  undefined2 *in_A0;
  
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    return;
  }
  in_A0[0x2e] = 0x1e;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  in_A0[7] = in_A0[7] ^ 1;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
  in_A0[0x67] = 0;
  in_A0[0x68] = 0;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  return;
}

/* 0x2DE16 ia22_arremessa_kunai */
void ia22_arremessa_kunai(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  undefined2 *puVar2;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *unaff_A2;
  bool bVar3;
  
  rotina_2577C();
  rotina_2598A();
  puVar2 = extraout_A0;
  if ((extraout_A0[0xb] == 1) && (bVar3 = (ushort)extraout_A0[0xc] < 3, extraout_A0[0xc] == 3)) {
    aloca_efeito();
    puVar2 = extraout_A0_00;
    if (!bVar3) {
      unaff_A2[0x38] = (short)extraout_A0_00;
      unaff_A2[6] = 0x88;
      unaff_A2[5] = extraout_A0_00[5];
      unaff_A2[5] = unaff_A2[5] & 0x9fff;
      *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
      *(byte *)((int)unaff_A2 + 0x5b) = *(byte *)((int)unaff_A2 + 0x5b) | 2;
      posiciona_objeto_na_mao();
      define_sombra();
      *unaff_A2 = 2;
      unaff_A2[0x14] = 8;
      unaff_A2[0x16] = 8;
      unaff_A2[0x18] = 8;
      unaff_A2[0x1a] = 0x10;
      *(undefined4 *)(unaff_A2 + 0x24) = 0xfff80000;
      *(undefined4 *)(unaff_A2 + 0x26) = 0x4000;
      unaff_A2[7] = unaff_A2[7] & 0xfffe;
      if ((*(byte *)(extraout_A0_01 + 0xf) & 1) != 0) {
        *(int *)(unaff_A2 + 0x24) = -*(int *)(unaff_A2 + 0x24);
        unaff_A2[7] = unaff_A2[7] | 1;
      }
      iVar1 = *(int *)(unaff_A2 + 0x1c);
      *(undefined4 *)(unaff_A2 + 0x1c) = 0;
      *(int *)(unaff_A2 + 0x20) = iVar1 + *(int *)(unaff_A2 + 0x20);
      *(int *)(unaff_A2 + 1) = iVar1 + *(int *)(unaff_A2 + 1);
      *(undefined1 *)((int)unaff_A2 + 0x7f) = 0x3c;
      som_poe_na_fila();
      puVar2 = extraout_A0_02;
    }
  }
  if ((*(byte *)(puVar2 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    return;
  }
  *(byte *)(puVar2 + 0x2c) = *(byte *)(puVar2 + 0x2c) | 0x80;
  puVar2[7] = puVar2[7] & 1;
  puVar2[7] = puVar2[7];
  *puVar2 = 2;
  puVar2[0x67] = 0;
  puVar2[0x68] = 0;
  return;
}

/* 0x2DF16 ia22_prepara_o_salto */
void ia22_prepara_o_salto(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0x1e) & 1) == 0) {
    return;
  }
  som_poe_na_fila();
  *extraout_A0_00 = 0x2c;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7] | 0x66;
  *(undefined4 *)(extraout_A0_00 + 0x1e) = 0x10000;
  *(undefined4 *)(extraout_A0_00 + 0x24) = 0x30000;
  *(undefined4 *)(extraout_A0_00 + 0x26) = 0xfff90000;
  if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
    *(int *)(extraout_A0_00 + 0x24) = -*(int *)(extraout_A0_00 + 0x24);
  }
  return;
}

/* 0x2DF74 ia22_girando_no_ar */
void ia22_girando_no_ar(void)

{
  uint uVar1;
  uint uVar2;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined1 in_CF;
  bool bVar3;
  
  rotina_2577C();
  if (!(bool)in_CF) {
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    uVar1 = *(uint *)(extraout_A0 + 0x26);
    *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x6000;
    uVar2 = *(uint *)(extraout_A0 + 0x1e);
    bVar3 = CARRY4(uVar1,uVar2);
    uVar1 = uVar1 + uVar2;
    *(uint *)(extraout_A0 + 0x1e) = uVar1;
    if ((int)uVar1 < 0) {
      alvo_mais_proximo();
      if (((!bVar3) && (unaff_D3w < 8)) && (unaff_D2w < 0x51)) {
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0x56;
        *extraout_A0_00 = 0x30;
        som_poe_na_fila();
      }
      return;
    }
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    *(undefined4 *)(extraout_A0 + 0x28) = 0;
    *(undefined4 *)(extraout_A0 + 0x24) = 0;
    *(undefined4 *)(extraout_A0 + 0x26) = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
    *extraout_A0 = 0x2e;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 6;
    som_poe_na_fila();
  }
  return;
}

/* 0x2E00C ia22_cai_em_pe */
void ia22_cai_em_pe(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    return;
  }
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  return;
}

/* 0x2E024 ia22_voadora */
void ia22_voadora(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  undefined1 in_CF;
  
  rotina_2577C();
  if (!(bool)in_CF) {
    colisao_golpe_b();
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    iVar1 = *(int *)(extraout_A0 + 0x26);
    *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x6000;
    iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
    *(int *)(extraout_A0 + 0x1e) = iVar1;
    if (-1 < iVar1) {
      *(undefined4 *)(extraout_A0 + 0x1e) = 0;
      *(undefined4 *)(extraout_A0 + 0x28) = 0;
      *(undefined4 *)(extraout_A0 + 0x24) = 0;
      *(undefined4 *)(extraout_A0 + 0x26) = 0;
      *extraout_A0 = 0x2e;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 6;
    }
  }
  return;
}

/* 0x2E072 ia22_salta_e_joga_kunais */
void ia22_salta_e_joga_kunais(void)

{
  int iVar1;
  ushort uVar2;
  undefined2 *extraout_A0;
  undefined2 *puVar3;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  int unaff_A2;
  bool bVar4;
  undefined1 uVar5;
  
  rotina_2577C();
  rotina_2598A();
  if (((ushort)extraout_A0[0xc] < 10) && (2 < (ushort)extraout_A0[0xc])) {
    iVar1 = *(int *)(extraout_A0 + 0x26);
    *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x6000;
    iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
    *(int *)(extraout_A0 + 0x1e) = iVar1;
    if (-1 < iVar1) {
      *(undefined4 *)(extraout_A0 + 0x1e) = 0;
      *(undefined4 *)(extraout_A0 + 0x26) = 0;
      extraout_A0[0xb] = 1;
    }
  }
  puVar3 = extraout_A0;
  if (extraout_A0[0xb] == 1) {
    uVar2 = extraout_A0[0xc];
    if (uVar2 == 10) {
      *(undefined4 *)(extraout_A0 + 0x1e) = 0;
      *(undefined4 *)(extraout_A0 + 0x26) = 0xfff70000;
    }
    else {
      bVar4 = uVar2 < 5;
      if (uVar2 == 5) {
        aloca_efeito();
        puVar3 = extraout_A0_00;
        if (!bVar4) {
          *(undefined4 *)(unaff_A2 + 0x48) = 0xfffa0000;
          *(undefined4 *)(unaff_A2 + 0x4c) = 0x80000;
          rotina_2E14C();
          uVar5 = 0;
          som_poe_na_fila();
          aloca_efeito();
          puVar3 = extraout_A0_01;
          if (!(bool)uVar5) {
            *(undefined4 *)(unaff_A2 + 0x48) = 0xfff80000;
            *(undefined4 *)(unaff_A2 + 0x4c) = 0x60000;
            uVar5 = 0;
            rotina_2E14C();
            aloca_efeito();
            puVar3 = extraout_A0_02;
            if (!(bool)uVar5) {
              *(undefined4 *)(unaff_A2 + 0x48) = 0xfff5e000;
              *(undefined4 *)(unaff_A2 + 0x4c) = 0x40000;
              rotina_2E14C();
              puVar3 = extraout_A0_03;
            }
          }
        }
      }
    }
  }
  if ((*(byte *)(puVar3 + 0xf) & 1) == 0) {
    return;
  }
  *(byte *)(puVar3 + 0x2c) = *(byte *)(puVar3 + 0x2c) | 0x80;
  puVar3[7] = puVar3[7] & 1;
  puVar3[7] = puVar3[7];
  *puVar3 = 2;
  puVar3[0x67] = 0;
  puVar3[0x68] = 0;
  return;
}

/* 0x2E14C rotina_2E14C */
void rotina_2E14C(void)

{
  int iVar1;
  int in_A0;
  int extraout_A0;
  undefined2 *unaff_A2;
  
  unaff_A2[0x38] = (short)in_A0;
  unaff_A2[6] = 0x88;
  unaff_A2[5] = *(undefined2 *)(in_A0 + 10);
  unaff_A2[5] = unaff_A2[5] & 0x9fff;
  *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
  *(byte *)((int)unaff_A2 + 0x5b) = *(byte *)((int)unaff_A2 + 0x5b) | 2;
  posiciona_objeto_na_mao();
  define_sombra();
  *unaff_A2 = 2;
  unaff_A2[0x14] = 8;
  unaff_A2[0x16] = 8;
  unaff_A2[0x18] = 8;
  unaff_A2[0x1a] = 0x10;
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(int *)(unaff_A2 + 0x24) = -*(int *)(unaff_A2 + 0x24);
    unaff_A2[7] = unaff_A2[7] | 1;
  }
  iVar1 = *(int *)(unaff_A2 + 0x1c);
  *(undefined4 *)(unaff_A2 + 0x1c) = 0;
  *(int *)(unaff_A2 + 0x20) = iVar1 + *(int *)(unaff_A2 + 0x20);
  *(int *)(unaff_A2 + 1) = iVar1 + *(int *)(unaff_A2 + 1);
  *(undefined1 *)((int)unaff_A2 + 0x7f) = 0x3c;
  return;
}

/* 0x2E1D8 ia22_sombra */
void ia22_sombra(void)

{
  int iVar1;
  ushort uVar2;
  undefined2 *in_A0;
  
  if (in_A0[0x2e] != 0) {
    iVar1 = *(int *)(in_A0 + 0x51);
    in_A0[0x20] = in_A0[0x4a];
    in_A0[0x4a] = in_A0[0x4b];
    in_A0[0x4b] = in_A0[0x4c];
    in_A0[0x4c] = *(undefined2 *)(iVar1 + 0x40);
    in_A0[0x22] = in_A0[0x4d];
    in_A0[0x4d] = in_A0[0x4e];
    in_A0[0x4e] = in_A0[0x4f];
    in_A0[0x4f] = *(undefined2 *)(iVar1 + 0x44);
    uVar2 = *(ushort *)(iVar1 + 0xe);
    in_A0[7] = in_A0[7] & 0xfffe;
    in_A0[7] = uVar2 & 1 | in_A0[7];
    return;
  }
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  in_A0[6] = 0;
  return;
}

/* 0x2E23A ia22_prepara_giro */
void ia22_prepara_giro(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  sVar1 = extraout_A0[0x6a] + -1;
  extraout_A0[0x6a] = sVar1;
  if (sVar1 == 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x4a;
    *extraout_A0 = 0x3c;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0xfffc0000;
    som_poe_na_fila();
  }
  return;
}

/* 0x2E274 ia22_giro_com_katana */
void ia22_giro_com_katana(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  undefined1 in_CF;
  
  rotina_2577C();
  if (!(bool)in_CF) {
    if (*(char *)((int)extraout_A0 + 0x59) == '\0') {
      *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
      *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x48) + *(int *)(extraout_A0 + 0x24);
      iVar1 = *(int *)(extraout_A0 + 0x26);
      *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x4000;
      iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
      *(int *)(extraout_A0 + 0x1e) = iVar1;
      if (-1 < iVar1) {
        *(undefined4 *)(extraout_A0 + 0x28) = 0;
        *(undefined4 *)(extraout_A0 + 0x1e) = 0;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x1c;
        *extraout_A0 = 0x3e;
        return;
      }
      colisao_golpe_b();
      if ((*(short *)(extraout_A0_00 + 0x16) == 1) && (*(short *)(extraout_A0_00 + 0x18) == 4)) {
        som_poe_na_fila();
      }
      return;
    }
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
  }
  return;
}

/* 0x2E2EA ia22_para_o_giro */
void ia22_para_o_giro(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    return;
  }
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  return;
}

/* 0x2E302 ia22_preso_na_corda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia22_preso_na_corda(void)

{
  ushort unaff_D2w;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  bool bVar1;
  
  bVar1 = (ushort)(in_A0[0x20] - _DAT_fffff710) < 0x10;
  if (0xf < (short)(in_A0[0x20] - _DAT_fffff710)) {
    alvo_mais_proximo();
    if ((bVar1) || (in_A0 = extraout_A0, 0x60 < unaff_D2w)) {
      return;
    }
  }
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0xef;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) & 0x7f;
  *in_A0 = 0x2c;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x66;
  *(undefined4 *)(in_A0 + 0x24) = 0;
  *(undefined4 *)(in_A0 + 0x26) = 0;
  return;
}

/* 0x2E322 ia22_solta_se */
void ia22_solta_se(void)

{
  undefined2 *in_A0;
  
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0xef;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) & 0x7f;
  *in_A0 = 0x2c;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x66;
  *(undefined4 *)(in_A0 + 0x24) = 0;
  *(undefined4 *)(in_A0 + 0x26) = 0;
  return;
}

/* 0x2E350 ia22_levanta_do_giro */
void ia22_levanta_do_giro(void)

{
  undefined2 *in_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    rotina_2577C();
    rotina_2598A();
    return;
  }
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  return;
}

/* 0x2E380 obj88_estado_02 */
void obj88_estado_02(void)

{
  int iVar1;
  char cVar2;
  char unaff_D5b;
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar3;
  
  *(undefined1 *)(in_A0 + 0x59) = 0;
  colisao_golpe_b();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *extraout_A0 = 0;
    extraout_A0[6] = 0;
    *(undefined1 *)(extraout_A0 + 0x2c) = 0;
    *(undefined1 *)(extraout_A0 + 0xf) = 0;
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  iVar1 = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  *(int *)(extraout_A0 + 0x1e) = iVar1;
  puVar3 = extraout_A0;
  if (iVar1 < 0) {
    cVar2 = *(char *)((int)extraout_A0 + 0x7f) + -1;
    *(char *)((int)extraout_A0 + 0x7f) = cVar2;
    if (cVar2 == '\0') {
      *(undefined4 *)(extraout_A0 + 0x28) = 0;
      *(undefined4 *)(extraout_A0 + 0x2a) = 0;
      *(undefined4 *)(extraout_A0 + 0x1e) = 0;
      *extraout_A0 = 6;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 2;
      return;
    }
    rotina_23102();
    puVar3 = extraout_A0_00;
    if (unaff_D5b == '\0') {
      return;
    }
  }
  *puVar3 = 8;
  puVar3[7] = puVar3[7] & 1;
  puVar3[7] = puVar3[7] | 2;
  *(byte *)(puVar3 + 0x2c) = *(byte *)(puVar3 + 0x2c) & 0x7f;
  puVar3[0x3f] = 0x14;
  return;
}

/* 0x2E3F6 obj88_estado_04 */
void obj88_estado_04(void)

{
  undefined2 *in_A0;
  
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
  *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
  *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 0x26) + 0x4000;
  if (*(int *)(in_A0 + 0x1e) < 0) {
    return;
  }
  *(undefined4 *)(in_A0 + 0x28) = 0;
  *(undefined4 *)(in_A0 + 0x2a) = 0;
  *(undefined4 *)(in_A0 + 0x1e) = 0;
  *in_A0 = 6;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 2;
  return;
}

/* 0x2E436 obj88_estado_06 */
void obj88_estado_06(void)

{
  int iVar1;
  undefined2 *in_A0;
  
  iVar1 = *(int *)(in_A0 + 0x1c);
  *(undefined4 *)(in_A0 + 0x1c) = 0;
  *(int *)(in_A0 + 0x20) = iVar1 + *(int *)(in_A0 + 0x20);
  *(undefined4 *)(in_A0 + 0x1e) = 0;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 2;
  *in_A0 = 8;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  in_A0[0x3f] = 0x14;
  return;
}

/* 0x2E466 obj88_estado_08 */
void obj88_estado_08(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 2;
  sVar1 = in_A0[0x3f] + -1;
  in_A0[0x3f] = sVar1;
  if (-1 < sVar1) {
    if ((DAT_fffff608 & 1) == 0) {
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) ^ 0x10;
    }
    return;
  }
  *in_A0 = 0;
  in_A0[6] = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  return;
}

/* 0x2E49A ia22_sobe_na_corda */
void ia22_sobe_na_corda(void)

{
  int in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x0002e49e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0002e4a2 + *(short *)(in_A0 + 0xce)))();
  return;
}

/* 0x2E594 rotina_2E594 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_2E594(void)

{
  ushort uVar1;
  int in_A0;
  undefined2 *extraout_A0;
  
  if ((((_DAT_fffffb04 == 3) && (_DAT_fffffb02 == 1)) &&
      ((_DAT_00ff8850 == 0x10 || (_DAT_00ff8850 == 0x2c)))) && (sRamffffec00 != 0)) {
    uVar1 = uRamffffec40 - *(ushort *)(in_A0 + 0x40);
    if (uRamffffec40 < *(ushort *)(in_A0 + 0x40)) {
      uVar1 = -uVar1;
    }
    if (uVar1 < 0x78) {
      som_poe_na_fila();
      *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 1;
      *extraout_A0 = 0x4e;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 6;
      *(undefined4 *)(extraout_A0 + 0x22) = 0xce0000;
      extraout_A0[0x67] = 0;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
      return;
    }
  }
  return;
}

/* 0x2E612 ia22_pendurado_b */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia22_pendurado_b(void)

{
  int iVar1;
  undefined2 *in_A0;
  
  if (0x117 < (ushort)(in_A0[0x20] - _DAT_fffff710)) {
    *(uint *)(in_A0 + 0x28) = -(_DAT_00ff8898 << 0x1f | _DAT_00ff8898 >> 1);
    return;
  }
  iVar1 = *(int *)(in_A0 + 0x26);
  *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 0x26) + 0x6000;
  iVar1 = iVar1 + *(int *)(in_A0 + 0x1e);
  *(int *)(in_A0 + 0x1e) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(in_A0 + 0x1e) = 0;
    *(undefined4 *)(in_A0 + 0x28) = 0;
    *(undefined4 *)(in_A0 + 0x24) = 0;
    *(undefined4 *)(in_A0 + 0x26) = 0;
    *in_A0 = 0x2e;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 6;
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  }
  return;
}

/* 0x2E64A ia22_escorrega_da_corda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia22_escorrega_da_corda(void)

{
  int iVar1;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  
  if (in_A0[0x67] == 0) {
    if ((((ushort)(in_A0[0x20] - _DAT_fffff710) < 0x8000) ||
        ((ushort)(in_A0[0x20] - _DAT_fffff710) < 0xffe1)) &&
       (0xf < *(ushort *)((short)in_A0[0x51] + 0x7c))) {
      return;
    }
    in_A0[0x67] = 1;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
    som_poe_na_fila();
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x66;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    *(undefined4 *)(extraout_A0 + 0x24) = 0xc000;
    *(undefined4 *)(extraout_A0 + 0x26) = 0xfff80000;
    in_A0 = extraout_A0;
  }
  *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x24);
  iVar1 = *(int *)(in_A0 + 0x26);
  *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 0x26) + 0x6000;
  iVar1 = iVar1 + *(int *)(in_A0 + 0x1e);
  *(int *)(in_A0 + 0x1e) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(in_A0 + 0x1e) = 0;
    *(undefined4 *)(in_A0 + 0x2a) = 0;
    *(undefined4 *)(in_A0 + 0x24) = 0;
    *(undefined4 *)(in_A0 + 0x26) = 0;
    *in_A0 = 0x2e;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 6;
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  }
  return;
}
