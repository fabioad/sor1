/* IA: Garnet
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/32_ia_garnet_2E.asm */

/* 0x2F000 obj_2E_garnet */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_2E_garnet(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x2f00e))();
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

/* 0x2F06A ia2E_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia2E_entrada(void)

{
  byte bVar5;
  undefined4 uVar1;
  undefined2 uVar2;
  short sVar3;
  char cVar6;
  ushort uVar4;
  ushort extraout_D1w;
  ushort unaff_D2w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar7;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  undefined2 *extraout_A0_06;
  undefined2 *extraout_A0_07;
  undefined2 *puVar8;
  undefined2 *in_A0;
  int extraout_A0_08;
  undefined2 *extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  undefined2 *extraout_A0_12;
  undefined2 *extraout_A0_13;
  undefined *puVar9;
  undefined1 uVar10;
  bool bVar11;
  
  in_A0[0x18] = 8;
  uVar4 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (9 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar4 = 9;
  }
  sVar3 = 0x1f;
  puVar8 = in_A0 + 0x70;
  puVar9 = &UNK_0002f0e2 + (short)(uVar4 << 5);
  do {
    *(undefined *)puVar8 = *puVar9;
    sVar3 = sVar3 + -1;
    puVar8 = (undefined2 *)((int)puVar8 + 1);
    puVar9 = puVar9 + 1;
  } while (sVar3 != -1);
  in_A0[0x50] = 0;
  in_A0[0x60] = 0;
  uVar2 = in_A0[0x67];
  in_A0[0x67] = 0;
  cVar6 = (char)uVar2;
  if (cVar6 != '\0') {
    if (cVar6 == '\x01') {
      *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
      *in_A0 = 0x1e;
      in_A0[7] = in_A0[7] & 1;
      uVar10 = 0;
      in_A0[7] = in_A0[7] | 6;
      rotina_2577C();
      rotina_2598A();
      fora_da_tela();
      if ((!(bool)uVar10) &&
         ((bVar11 = (ushort)(extraout_A0_06[0x20] + _DAT_fffff710) < 0x30, puVar8 = extraout_A0_06,
          (short)(extraout_A0_06[0x20] + _DAT_fffff710) < 0x30 ||
          ((alvo_mais_proximo(), !bVar11 && (puVar8 = extraout_A0_07, unaff_D2w < 0x71)))))) {
        puVar8[0x67] = 0;
        puVar8[0x68] = 0x14;
        *puVar8 = 2;
        return;
      }
      return;
    }
    if (cVar6 == '\x02') {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
      *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
      *in_A0 = 0x28;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      return;
    }
    if (cVar6 == '\x03') {
      *(undefined4 *)(in_A0 + 0x1e) = 0xff000000;
      *(int *)(in_A0 + 3) = *(int *)(in_A0 + 3) + -0x1000000;
      *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) | 0x80;
      *in_A0 = 0x20;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 6;
      bVar11 = false;
      if ((-1 < (short)(in_A0[0x20] - _DAT_fffff710)) &&
         ((alvo_mais_proximo(), bVar11 || (0x40 < unaff_D2w)))) {
        return;
      }
    }
    else {
      if ((char)(cVar6 + -4) != '\0') {
        if (CONCAT11((char)((ushort)uVar2 >> 8),cVar6 + -4) == 1) {
          *in_A0 = 0x2a;
          in_A0[7] = in_A0[7] & 1;
          uVar10 = 0;
          in_A0[7] = in_A0[7] | 0x46;
          rotina_2577C();
          rotina_2598A();
          uVar4 = alvo_vulneravel_mais_proximo();
          if ((!(bool)uVar10) && (uVar4 < 0x50)) {
            extraout_A0_13[0x60] = 0;
            extraout_A0_13[0x67] = 0;
            extraout_A0_13[0x68] = 0;
            *(byte *)(extraout_A0_13 + 0x6f) = *(byte *)(extraout_A0_13 + 0x6f) & 0xfe;
            extraout_A0_13[7] = extraout_A0_13[7] & 1;
            extraout_A0_13[7] = extraout_A0_13[7] | 10;
            *extraout_A0_13 = 0x24;
            return;
          }
          return;
        }
        goto LAB_0002f0c6;
      }
      *(undefined4 *)(in_A0 + 0x1e) = 0xff000000;
      *(int *)(in_A0 + 3) = *(int *)(in_A0 + 3) + -0x1000000;
      *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) | 0x80;
      *in_A0 = 0x22;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 6;
      som_poe_na_fila();
      uVar4 = *(short *)(extraout_A0_08 + 0x40) - _DAT_fffff710;
      bVar11 = uVar4 < 0x40;
      if ((0x3f < (short)uVar4) && ((alvo_mais_proximo(), bVar11 || (0xf0 < unaff_D2w)))) {
        return;
      }
    }
    som_poe_na_fila();
    alvo_mais_proximo();
    extraout_A0_12[7] = extraout_A0_12[7] & 0xfffe;
    extraout_A0_12[7] = extraout_D1w & 1 | extraout_A0_12[7];
    *(byte *)(extraout_A0_12 + 5) = *(byte *)(extraout_A0_12 + 5) & 0x7f;
    extraout_A0_12[7] = extraout_A0_12[7] & 1;
    extraout_A0_12[7] = extraout_A0_12[7] | 8;
    *extraout_A0_12 = 0x22;
    *(undefined4 *)(extraout_A0_12 + 0x24) = 0;
    *(undefined4 *)(extraout_A0_12 + 0x26) = 0;
    return;
  }
LAB_0002f0c6:
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  if (in_A0[0x50] != 0) {
    in_A0[0x50] = in_A0[0x50] + -1;
  }
  rotina_2577C();
  rotina_2598A();
  extraout_A0_09[0x60] = extraout_A0_09[0x60] + 1;
  bVar11 = (ushort)extraout_A0_09[0x60] < 600;
  if (extraout_A0_09[0x60] == 600) {
    extraout_A0_09[0x60] = 0;
    extraout_A0_09[0x67] = 0;
    extraout_A0_09[0x68] = 0;
    extraout_A0_09[7] = extraout_A0_09[7] & 1;
    extraout_A0_09[7] = extraout_A0_09[7] | 10;
    *extraout_A0_09 = 0x24;
    return;
  }
  alvo_vulneravel_mais_proximo();
  if (!bVar11) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0002f320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0002f322 + (short)(*(short *)(extraout_A0_11 + 0xce) * 2)) +
              (int)(&UNK_0002f322 + (short)(*(short *)(extraout_A0_11 + 0xce) * 2))))();
    return;
  }
  sVar3 = *(short *)(extraout_A0_10 + 0x40) - _DAT_fffff710;
  *(ushort *)(extraout_A0_10 + 0xe) = *(ushort *)(extraout_A0_10 + 0xe) & 0xfffe;
  *(ushort *)(extraout_A0_10 + 0xe) = (ushort)(sVar3 < 0xa1) | *(ushort *)(extraout_A0_10 + 0xe);
  if (sVar3 < 0) {
    tatica_1_sem_rumo();
    *(undefined2 *)(extraout_A0_00 + 0xd2) = 2;
    return;
  }
  if (0x140 < sVar3) {
    tatica_1_sem_rumo();
    *(undefined2 *)(extraout_A0_01 + 0xd2) = 6;
    return;
  }
  bVar5 = aleatorio_byte();
  if (bVar5 < 0xa0) {
    *(undefined2 *)(extraout_A0 + 0xce) = 0;
    uVar1 = aleatorio_mais_menos();
    *(short *)(extraout_A0_02 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_02 + 0xe6) + (char)uVar1);
    iVar7 = extraout_A0_02;
  }
  else {
    *(undefined2 *)(extraout_A0 + 0xce) = 1;
    uVar1 = aleatorio_mais_menos();
    *(short *)(extraout_A0_03 + 0xd6) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_03 + 0xea) + (char)uVar1);
    uVar2 = aleatorio_ate();
    *(undefined2 *)(extraout_A0_04 + 0xd2) = uVar2;
    uVar1 = aleatorio_mais_menos();
    *(short *)(extraout_A0_05 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_05 + 0xe8) + (char)uVar1);
    iVar7 = extraout_A0_05;
  }
  if (*(short *)(iVar7 + 0xc) == 0x36) {
    *(short *)(iVar7 + 0xd6) = *(short *)(iVar7 + 0xae) + *(short *)(iVar7 + 0xd6);
  }
  return;
}

/* 0x2F2E0 ia2E_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia2E_decide_e_anda(void)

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
  int in_A0;
  undefined2 *extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  bool bVar6;
  
  if (*(short *)(in_A0 + 0xa0) != 0) {
    *(short *)(in_A0 + 0xa0) = *(short *)(in_A0 + 0xa0) + -1;
  }
  rotina_2577C();
  rotina_2598A();
  extraout_A0_06[0x60] = extraout_A0_06[0x60] + 1;
  bVar6 = (ushort)extraout_A0_06[0x60] < 600;
  if (extraout_A0_06[0x60] == 600) {
    extraout_A0_06[0x60] = 0;
    extraout_A0_06[0x67] = 0;
    extraout_A0_06[0x68] = 0;
    extraout_A0_06[7] = extraout_A0_06[7] & 1;
    extraout_A0_06[7] = extraout_A0_06[7] | 10;
    *extraout_A0_06 = 0x24;
    return;
  }
  alvo_vulneravel_mais_proximo();
  if (!bVar6) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0002f320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0002f322 + (short)(*(short *)(extraout_A0_08 + 0xce) * 2)) +
              (int)(&UNK_0002f322 + (short)(*(short *)(extraout_A0_08 + 0xce) * 2))))();
    return;
  }
  sVar1 = *(short *)(extraout_A0_07 + 0x40) - _DAT_fffff710;
  *(ushort *)(extraout_A0_07 + 0xe) = *(ushort *)(extraout_A0_07 + 0xe) & 0xfffe;
  *(ushort *)(extraout_A0_07 + 0xe) = (ushort)(sVar1 < 0xa1) | *(ushort *)(extraout_A0_07 + 0xe);
  if (-1 < sVar1) {
    if (sVar1 < 0x141) {
      bVar4 = aleatorio_byte();
      if (bVar4 < 0xa0) {
        *(undefined2 *)(extraout_A0 + 0xce) = 0;
        uVar2 = aleatorio_mais_menos();
        *(short *)(extraout_A0_02 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_02 + 0xe6) + (char)uVar2
                            );
        iVar5 = extraout_A0_02;
      }
      else {
        *(undefined2 *)(extraout_A0 + 0xce) = 1;
        uVar2 = aleatorio_mais_menos();
        *(short *)(extraout_A0_03 + 0xd6) =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_03 + 0xea) + (char)uVar2
                            );
        uVar3 = aleatorio_ate();
        *(undefined2 *)(extraout_A0_04 + 0xd2) = uVar3;
        uVar2 = aleatorio_mais_menos();
        *(short *)(extraout_A0_05 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_05 + 0xe8) + (char)uVar2
                            );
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
  tatica_1_sem_rumo();
  *(undefined2 *)(extraout_A0_00 + 0xd2) = 2;
  return;
}

/* 0x2F594 rotina_2F594 */
undefined8 rotina_2F594(void)

{
  undefined4 in_D0;
  ushort uVar1;
  undefined4 in_D1;
  int in_A0;
  int unaff_A3;
  bool bVar2;
  
  if ((*(char *)(in_A0 + 0x6c) != *(char *)(in_A0 + 0x6d)) &&
     (uVar1 = (ushort)CONCAT31((int3)((uint)in_D0 >> 8),*(char *)(in_A0 + 0x6c)), bVar2 = uVar1 < 4,
     uVar1 < 5)) {
    rotina_23D26();
    if ((bVar2) && (*(short *)(unaff_A3 + 0xc) == 0x56)) {
      rotina_23E90();
      return CONCAT44(in_D0,in_D1);
    }
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x2F5D6 ia2E_salto_de_quadril */
void ia2E_salto_de_quadril(void)

{
  uint uVar1;
  uint uVar2;
  ushort extraout_D1w;
  undefined2 *extraout_A0;
  undefined2 *puVar3;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  int extraout_A0_02;
  undefined2 *extraout_A0_03;
  bool bVar4;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if (extraout_A0[0xc] != 2) {
    puVar3 = extraout_A0;
    if ((extraout_A0[0xb] == 1) && (extraout_A0[0xc] == 3)) {
      *(undefined4 *)(extraout_A0 + 0x1e) = 0;
      uVar2 = aleatorio();
      *(uint *)(extraout_A0_00 + 0x48) = -((uVar2 & 0x3c00) << 4 | 0x20000);
      *(undefined4 *)(extraout_A0_00 + 0x4c) = 0xfffb0000;
      som_poe_na_fila();
      *(undefined4 *)(extraout_A0_01 + 0x54) =
           *(undefined4 *)(&UNK_0002f668 + (short)((extraout_D1w & 7) << 2));
      puVar3 = extraout_A0_01;
      if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) {
        *(int *)(extraout_A0_01 + 0x24) = -*(int *)(extraout_A0_01 + 0x24);
      }
    }
LAB_0002f60c:
    if ((*(byte *)(puVar3 + 0xf) & 1) == 0) {
      return;
    }
    puVar3[7] = puVar3[7] & 1;
    puVar3[7] = puVar3[7];
    *puVar3 = 2;
    puVar3[0x67] = 0;
    puVar3[0x68] = 0;
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x54);
  uVar2 = *(uint *)(extraout_A0 + 0x26);
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x4000;
  uVar1 = *(uint *)(extraout_A0 + 0x1e);
  bVar4 = CARRY4(uVar2,uVar1);
  uVar2 = uVar2 + uVar1;
  *(uint *)(extraout_A0 + 0x1e) = uVar2;
  if (-1 < (int)uVar2) {
    if (((*(byte *)((int)extraout_A0 + 0x89) & 0x10) != 0) &&
       (bVar4 = false, -1 < (short)extraout_A0[0x1e])) {
      if ((ushort)extraout_A0[0x1e] < 0x81) {
        return;
      }
      *(undefined1 *)((int)extraout_A0 + 0x89) = 0;
      extraout_A0[0x45] = 0;
      *(undefined1 *)(extraout_A0 + 0x36) = 0;
      DAT_fffff55c = DAT_fffff55c + -1;
      *extraout_A0 = 0;
      *(undefined1 *)(extraout_A0 + 0xf) = 0;
      *(undefined1 *)(extraout_A0 + 0x2c) = 0;
      extraout_A0[0x2f] = 0;
      extraout_A0[0x30] = 0;
      return;
    }
    rotina_2447C();
    if (!bVar4) {
      som_poe_na_fila();
      *(undefined4 *)(extraout_A0_03 + 0x1e) = 0;
      *(undefined4 *)(extraout_A0_03 + 0x28) = 0;
      *(undefined4 *)(extraout_A0_03 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_03 + 0x26) = 0;
      *(undefined4 *)(extraout_A0_03 + 0x54) = 0;
      extraout_A0_03[0xb] = 1;
      puVar3 = extraout_A0_03;
      goto LAB_0002f60c;
    }
    *(byte *)(extraout_A0_02 + 0x1e) = *(byte *)(extraout_A0_02 + 0x1e) | 2;
  }
  return;
}

/* 0x2F72A ia2E_entra_saltando_a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia2E_entra_saltando_a(void)

{
  ushort extraout_D1w;
  ushort unaff_D2w;
  int in_A0;
  undefined2 *extraout_A0;
  bool bVar1;
  
  bVar1 = false;
  if (-1 < (short)(*(short *)(in_A0 + 0x40) - _DAT_fffff710)) {
    alvo_mais_proximo();
    if ((bVar1) || (0x40 < unaff_D2w)) {
      return;
    }
  }
  som_poe_na_fila();
  alvo_mais_proximo();
  extraout_A0[7] = extraout_A0[7] & 0xfffe;
  extraout_A0[7] = extraout_D1w & 1 | extraout_A0[7];
  *(byte *)(extraout_A0 + 5) = *(byte *)(extraout_A0 + 5) & 0x7f;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 8;
  *extraout_A0 = 0x22;
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  *(undefined4 *)(extraout_A0 + 0x26) = 0;
  return;
}

/* 0x2F74A ia2E_entra_saltando_b */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia2E_entra_saltando_b(void)

{
  ushort uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  int in_A0;
  undefined2 *extraout_A0;
  bool bVar2;
  
  uVar1 = *(short *)(in_A0 + 0x40) - _DAT_fffff710;
  bVar2 = uVar1 < 0x40;
  if (0x3f < (short)uVar1) {
    alvo_mais_proximo();
    if ((bVar2) || (0xf0 < unaff_D2w)) {
      return;
    }
  }
  som_poe_na_fila();
  alvo_mais_proximo();
  extraout_A0[7] = extraout_A0[7] & 0xfffe;
  extraout_A0[7] = extraout_D1w & 1 | extraout_A0[7];
  *(byte *)(extraout_A0 + 5) = *(byte *)(extraout_A0 + 5) & 0x7f;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 8;
  *extraout_A0 = 0x22;
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  *(undefined4 *)(extraout_A0 + 0x26) = 0;
  return;
}

/* 0x2F7AC ia2E_salto_de_entrada */
void ia2E_salto_de_entrada(void)

{
  int iVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined1 uVar2;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0x1e) & 1) == 0) {
    if (*(short *)(extraout_A0 + 0x18) == 2) {
      *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
      iVar1 = *(int *)(extraout_A0 + 0x4c);
      *(int *)(extraout_A0 + 0x4c) = *(int *)(extraout_A0 + 0x4c) + 0x5000;
      iVar1 = iVar1 + *(int *)(extraout_A0 + 0x3c);
      *(int *)(extraout_A0 + 0x3c) = iVar1;
      if (-1 < iVar1) {
        *(undefined4 *)(extraout_A0 + 0x3c) = 0;
        *(undefined4 *)(extraout_A0 + 0x50) = 0;
        *(undefined4 *)(extraout_A0 + 0x48) = 0;
        *(undefined4 *)(extraout_A0 + 0x4c) = 0;
        *(undefined2 *)(extraout_A0 + 0x16) = 1;
      }
    }
    return;
  }
  *(byte *)(extraout_A0 + 0xde) = *(byte *)(extraout_A0 + 0xde) & 0xfe;
  uVar2 = 0;
  som_poe_na_fila();
  alvo_vulneravel_mais_proximo();
  if ((((!(bool)uVar2) && (unaff_D3w < 8)) && (unaff_D2w < 0x47)) && (0x10 < unaff_D2w)) {
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x4a;
    *extraout_A0_00 = 0x16;
    extraout_A0_00[0x67] = 0;
    extraout_A0_00[0x68] = 0;
    return;
  }
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7];
  *extraout_A0_00 = 2;
  extraout_A0_00[0x67] = 0;
  extraout_A0_00[0x68] = 0;
  return;
}

/* 0x2F84A ia2E_tapa */
void ia2E_tapa(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    return;
  }
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 8;
  *extraout_A0 = 0x18;
  return;
}

/* 0x2F882 ia2E_provoca */
void ia2E_provoca(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    return;
  }
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  return;
}

/* 0x2F8B4 ia2E_salta_por_cima */
void ia2E_salta_por_cima(void)

{
  int extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)(extraout_A0 + 0x59) != '\0') {
    *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + -1;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002f8d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0002f8d6 + (short)(*(short *)(extraout_A0 + 0xb6) * 2)))();
  return;
}

/* 0x2FA16 ia2E_dancando */
void ia2E_dancando(void)

{
  ushort uVar1;
  undefined2 *extraout_A0;
  undefined1 in_CF;
  
  rotina_2577C();
  rotina_2598A();
  uVar1 = alvo_vulneravel_mais_proximo();
  if ((!(bool)in_CF) && (uVar1 < 0x50)) {
    extraout_A0[0x60] = 0;
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 10;
    *extraout_A0 = 0x24;
    return;
  }
  return;
}
