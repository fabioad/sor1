/* IA: P-1
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/27_ia_p1_18.asm */

/* 0x2A3CA obj_18_p1 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_18_p1(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x2a3d8))();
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

/* 0x2A442 ia18_entrada */
short ia18_entrada(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 *in_A0;
  undefined2 *puVar3;
  undefined *puVar4;
  
  in_A0[0x18] = 8;
  *(undefined1 *)((int)in_A0 + 0xab) = 0xff;
  uVar1 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (7 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar1 = 7;
  }
  sVar2 = 0x1f;
  puVar3 = in_A0 + 0x70;
  puVar4 = &UNK_0002a532 + (short)(uVar1 << 5);
  do {
    *(undefined *)puVar3 = *puVar4;
    sVar2 = sVar2 + -1;
    puVar3 = (undefined2 *)((int)puVar3 + 1);
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(undefined4 *)(in_A0 + 0x1e) = 0;
  sVar2 = in_A0[0x67];
  in_A0[0x67] = 0;
  if (sVar2 != 0) {
    if (sVar2 == 1) {
      *in_A0 = 2;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      return 0;
    }
    if (sVar2 == 2) {
      *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
      *in_A0 = 0x26;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      return 0;
    }
    if (sVar2 == 3) {
      *in_A0 = 2;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      *(undefined1 *)((int)in_A0 + 0xab) = 0;
      return 0;
    }
    if (sVar2 == 4) {
      *in_A0 = 2;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      *(undefined1 *)((int)in_A0 + 0xab) = 0;
      return 0;
    }
    sVar2 = sVar2 + -5;
    if (sVar2 == 0) {
      *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
      *in_A0 = 0x26;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      *(undefined1 *)((int)in_A0 + 0xab) = 0;
      return 0;
    }
  }
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  return sVar2;
}

/* 0x2A692 ia18_decide_b */
void ia18_decide_b(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar1;
  undefined1 in_CF;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) & 0xfe;
  rotina_2577C();
  rotina_2598A();
  alvo_mais_proximo();
  iVar1 = extraout_A0;
  if (!(bool)in_CF) {
    rotina_232AE();
    iVar1 = extraout_A0_00;
  }
                    /* WARNING: Could not recover jumptable at 0x0002a6c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0002a6c2 + (short)(*(short *)(iVar1 + 0xce) * 2)) +
            (int)(&UNK_0002a6c2 + (short)(*(short *)(iVar1 + 0xce) * 2))))();
  return;
}

/* 0x2A8F4 rotina_2A8F4 */
void rotina_2A8F4(void)

{
  int extraout_A0;
  undefined2 *unaff_A2;
  
  aloca_efeito();
  *(undefined1 *)((int)unaff_A2 + 0x1f) = 0;
  unaff_A2[6] = 0x12e;
  *unaff_A2 = 2;
  unaff_A2[7] = 0;
  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 1 | *(byte *)((int)unaff_A2 + 0xf)
  ;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x6d;
  unaff_A2[5] = *(undefined2 *)(extraout_A0 + 10);
  unaff_A2[8] = 0xffff;
  *(int *)(unaff_A2 + 0x20) = *(int *)(extraout_A0 + 0x40) + 0x200000;
  *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
  unaff_A2[0x18] = 0x10;
  return;
}

/* 0x2A9FA rotina_2A9FA */
void rotina_2A9FA(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int in_A0;
  int extraout_A0;
  
  iVar1 = (int)((uint)*(ushort *)(in_A0 + 0xd6) << 0x10) >> 4;
  sVar2 = (*(ushort *)(in_A0 + 0xd2) & 7) * 2;
  iVar4 = 0;
  if (((&UNK_0002aa5e)[sVar2] != '\0') && (iVar4 = iVar1, -1 < (char)-(&UNK_0002aa5e)[sVar2])) {
    iVar4 = -iVar1;
  }
  *(int *)(in_A0 + 0x4c) = iVar4;
  iVar4 = 0;
  if (((&UNK_0002aa5f)[sVar2] != '\0') && (iVar4 = iVar1, -1 < (char)-(&UNK_0002aa5f)[sVar2])) {
    iVar4 = -iVar1;
  }
  *(int *)(in_A0 + 0x48) = iVar4;
  *(undefined2 *)(in_A0 + 0x10) = 0xffff;
  uVar3 = aleatorio();
  if (0x2fff < uVar3) {
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 2;
    *(undefined2 *)(extraout_A0 + 0xce) = 9;
    *(undefined4 *)(extraout_A0 + 0x90) = 0xfffd0000;
    return;
  }
  *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
  *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 4;
  *(undefined2 *)(extraout_A0 + 0xce) = 10;
  *(undefined4 *)(extraout_A0 + 0x90) = 0xfffb0000;
  *(int *)(extraout_A0 + 0x48) = *(int *)(extraout_A0 + 0x48) << 1;
  *(int *)(extraout_A0 + 0x4c) = *(int *)(extraout_A0 + 0x4c) << 1;
  return;
}

/* 0x2AABA ia18_abaixa_para_o_choque */
void ia18_abaixa_para_o_choque(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0x1e) & 1) == 0) {
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x48) = 0xffff0000;
  *(undefined4 *)(extraout_A0 + 0x94) = 0xffffc000;
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(int *)(extraout_A0 + 0x48) = -*(int *)(extraout_A0 + 0x48);
    *(int *)(extraout_A0 + 0x94) = -*(int *)(extraout_A0 + 0x94);
  }
  som_poe_na_fila();
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7] | 0x4c;
  *extraout_A0_00 = 0x1c;
  return;
}

/* 0x2AB14 ia18_choque_nos_pes */
void ia18_choque_nos_pes(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  colisao_golpe_b();
  iVar1 = *(int *)(extraout_A0 + 0x24);
  *(int *)(extraout_A0 + 0x28) = iVar1;
  if (iVar1 == 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 2;
    *extraout_A0 = 2;
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    return;
  }
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
    if (-0x60000 < iVar1) goto LAB_0002ab5a;
  }
  else if (iVar1 < 0x60000) goto LAB_0002ab5a;
  *(int *)(extraout_A0 + 0x4a) = -*(int *)(extraout_A0 + 0x4a) >> 1;
LAB_0002ab5a:
  *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x4a) + iVar1;
  return;
}

/* 0x2AB80 ia18_agarrado */
void ia18_agarrado(void)

{
  short sVar1;
  char cVar2;
  ushort uVar3;
  undefined2 *extraout_A0;
  undefined2 *in_A0;
  int iVar4;
  short *psVar5;
  
  if (*(char *)(in_A0 + 0x55) == '\0') {
    *(undefined1 *)(in_A0 + 0x55) = *(undefined1 *)(in_A0 + 0x7f);
  }
  else {
    psVar5 = (short *)(int)(short)in_A0[0x30];
    if (((((*(byte *)((int)psVar5 + 0x89) & 1) == 0) && ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0)
         ) && (*psVar5 != 0x22)) &&
       (cVar2 = *(char *)(in_A0 + 0x55) + -1, *(char *)(in_A0 + 0x55) = cVar2, cVar2 == '\0')) {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xcf;
      *(byte *)(psVar5 + 0x2c) = *(byte *)(psVar5 + 0x2c) & 0xdf;
      *(undefined4 *)(in_A0 + 0x1e) = 0;
      in_A0[0x22] = in_A0[0x22] + 2;
      *in_A0 = 0x16;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x48;
      return;
    }
  }
  rotina_11F1E();
  rotina_2577C();
  iVar4 = (int)(short)extraout_A0[0x30];
  uVar3 = *(ushort *)(iVar4 + 0xe);
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) != 0) {
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfd;
    *extraout_A0 = 0x10;
    *(undefined1 *)((int)extraout_A0 + 0x59) = 0;
    sVar1 = *(short *)(iVar4 + 0xc);
    if ((sVar1 == 8) && ((uVar3 & 0xfffe) == 0x6a)) {
      uVar3 = 0x2a;
    }
    else if ((sVar1 == 10) && (*(ushort *)(iVar4 + 0xe) >> 1 != 0x34)) {
      uVar3 = 0x20;
    }
    else if (sVar1 == 0) {
      uVar3 = 0x2e;
    }
    else {
      uVar3 = 0x24;
    }
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = uVar3 | extraout_A0[7];
    return;
  }
  if ((*(byte *)(iVar4 + 0x58) & 0x20) != 0) {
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

/* 0x2ABEE ia18_agarrado_por_tras */
void ia18_agarrado_por_tras(void)

{
  char cVar1;
  ushort uVar2;
  undefined2 *extraout_A0;
  undefined2 *in_A0;
  int iVar3;
  short *psVar4;
  
  if (*(char *)(in_A0 + 0x55) == '\0') {
    *(undefined1 *)(in_A0 + 0x55) = *(undefined1 *)(in_A0 + 0x7f);
  }
  else {
    psVar4 = (short *)(int)(short)in_A0[0x30];
    if (((((*(byte *)((int)psVar4 + 0x89) & 1) == 0) && ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0)
         ) && (*psVar4 != 0x22)) &&
       (cVar1 = *(char *)(in_A0 + 0x55) + -1, *(char *)(in_A0 + 0x55) = cVar1, cVar1 == '\0')) {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xcf;
      *(byte *)(psVar4 + 0x2c) = *(byte *)(psVar4 + 0x2c) & 0xdf;
      *(undefined4 *)(in_A0 + 0x1e) = 0;
      in_A0[0x22] = in_A0[0x22] + 2;
      in_A0[0x2e] = 0x14;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x4e;
      *in_A0 = 0x1e;
      in_A0[0x67] = 0;
      in_A0[0x68] = 0;
      return;
    }
  }
  rotina_11F1E();
  rotina_2577C();
  iVar3 = (int)(short)extraout_A0[0x30];
  uVar2 = *(ushort *)(iVar3 + 0xe) >> 1;
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) == 0) {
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
  *(undefined1 *)((int)extraout_A0 + 0x59) = 0;
  if ((*(short *)(iVar3 + 0xc) == 10) && (uVar2 == 0x34)) {
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) | 2;
    *extraout_A0 = 0x10;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x24;
    return;
  }
  *extraout_A0 = 0x12;
  if ((*(short *)(iVar3 + 0xc) == 4) && (uVar2 == 0x25)) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x30;
    return;
  }
  uVar2 = *(ushort *)(&UNK_00024950 + *(short *)(iVar3 + 0xc));
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = uVar2 | extraout_A0[7];
  return;
}

/* 0x2AC6A ia18_choque_em_quem_agarra_b */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia18_choque_em_quem_agarra_b(void)

{
  ushort uVar1;
  undefined *puVar2;
  ushort uVar3;
  byte bVar4;
  short sVar5;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *puVar6;
  undefined2 *extraout_A0_04;
  undefined *puVar7;
  undefined2 *puVar8;
  bool bVar9;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0_04 + 0xf) & 1) != 0) {
    extraout_A0_04[7] = extraout_A0_04[7] & 1;
    extraout_A0_04[7] = extraout_A0_04[7] | 0x4a;
    *extraout_A0_04 = 0x1a;
    return;
  }
  uVar3 = 0;
  sVar5 = 1;
  puVar6 = extraout_A0_04;
  puVar2 = &DAT_ffffdf00;
  do {
    puVar7 = puVar2;
    bVar9 = false;
    if (((((*(short *)(puVar7 + 0x5c) == 0) && ((puVar7[0x58] & 0x80) != 0)) &&
         (rotina_11B18(), puVar6 = extraout_A0, bVar9)) &&
        ((fora_da_tela(), puVar6 = extraout_A0_00, !bVar9 &&
         (rotina_26146(), puVar6 = extraout_A0_01, !bVar9)))) && (extraout_A0_01[0x10] != 0)) {
      if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) {
        bVar4 = puVar7[0x58] | 1;
      }
      else {
        bVar4 = puVar7[0x58] & 0xfe;
      }
      if ((-1 < (short)(*(short *)(puVar7 + 0x2a) - extraout_A0_01[0x10])) &&
         (*(short *)(puVar7 + 0x28) <= (short)extraout_A0_01[0x11])) {
        uVar1 = extraout_A0_01[0x12];
        if (((-1 < (short)(*(short *)(puVar7 + 0x2e) - uVar1)) &&
            (*(short *)(puVar7 + 0x2c) <= (short)extraout_A0_01[0x13])) &&
           (((puVar7[0x58] = bVar4, puVar7 != (undefined *)(int)(short)extraout_A0_01[0x2f] &&
             (extraout_A0_01 != (undefined2 *)(int)*(short *)(puVar7 + 0x60))) ||
            ((*(byte *)(extraout_A0_01 + 0x2c) & 2) == 0)))) {
          puVar7[0x58] = puVar7[0x58] | 4;
          uVar3 = ((extraout_A0_01[0x1a] & 0x3f) >> 2) + 2;
          if (8 < uVar3) {
            uVar3 = 8;
          }
          *(ushort *)(puVar7 + 0x16) = uVar3 + *(short *)(puVar7 + 0x16);
          puVar7[0x59] = (char)uVar3;
          *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 8;
          if ((*(byte *)(extraout_A0_01 + 0x1a) & 0x80) != 0) {
            puVar7[0x58] = puVar7[0x58] | 0x40;
          }
          extraout_A0_01[0x31] = 0x303;
          if (8 < (uVar1 & 0x3f)) {
            extraout_A0_01[0x31] = 0x703;
          }
          puVar7[0x37] = *(undefined1 *)(extraout_A0_01 + 0x1a);
          puVar7[0x36] = *(undefined1 *)(extraout_A0_01 + 0x1a);
          *(ushort *)(puVar7 + 0x36) = *(ushort *)(puVar7 + 0x36) & 0xc03f;
          *(undefined2 *)(puVar7 + 0x5c) = 10;
          extraout_A0_01[0x32] = *(undefined2 *)(puVar7 + 0x40);
          extraout_A0_01[0x33] = extraout_A0_01[0x12];
          bVar9 = puVar7 < (undefined *)(int)_DAT_ffffe100;
          if ((!bVar9) && (bVar9 = (ushort)extraout_A0_01[6] < 0xca, extraout_A0_01[6] == 0xca)) {
            puVar7[0x37] = (byte)puVar7[0x37] >> 1;
            bVar9 = false;
          }
          rotina_26234();
          puVar6 = extraout_A0_02;
          if (!bVar9) {
            som_do_golpe_por_dano();
            puVar6 = extraout_A0_03;
          }
          if ((((int)puVar6 < -0x1900) &&
              (puVar8 = (undefined2 *)(int)*(short *)(puVar7 + 0x60),
              puVar6 != (undefined2 *)(int)*(short *)(puVar7 + 0x60))) &&
             ((puVar7[0x58] & 0x10) != 0)) {
            puVar7[0x58] = puVar7[0x58] & 0xef;
            puVar8[0x35] = 0;
            *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) | 0x80;
            *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xef;
            *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xdf;
            puVar8[0x1e] = 0;
            *(byte *)((int)puVar8 + 0x6f) = *(byte *)((int)puVar8 + 0x6f) & 0xfb;
            *(byte *)((int)puVar8 + 0x89) = *(byte *)((int)puVar8 + 0x89) & 0xfe;
            puVar8[7] = puVar8[7] & 1;
            puVar8[7] = puVar8[7];
            *puVar8 = 2;
          }
          puVar6[0x2f] = (short)puVar7;
          puVar6[0x30] = 0;
          *(short *)(puVar7 + 0x60) = (short)puVar6;
          *(undefined2 *)(puVar7 + 0x5e) = 0;
          if ((*(short *)(puVar7 + 0x3c) != 0) &&
             ((DAT_00ff8820 == '\0' || (0xc < (short)puVar6[6])))) {
            puVar7[0x58] = puVar7[0x58] | 0x40;
          }
        }
      }
    }
    sVar5 = sVar5 + -1;
    puVar2 = puVar7 + 0x100;
  } while (sVar5 != -1);
  if ((char)uVar3 != '\0') {
    if (puVar7[0x159] == '\0') {
      puVar6[0xb] = uVar3 + puVar6[0xb];
      *(char *)((int)puVar6 + 0x59) = (char)uVar3;
    }
    *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) | 2;
  }
  return;
}

/* 0x2AC9A ia18_atira_laser */
void ia18_atira_laser(void)

{
  byte bVar1;
  undefined2 *extraout_A0;
  undefined2 *puVar2;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar3;
  
  rotina_2577C();
  rotina_2598A();
  puVar2 = extraout_A0;
  if ((extraout_A0[0xb] == 1) && (bVar3 = (ushort)extraout_A0[0xc] < 3, extraout_A0[0xc] == 3)) {
    aloca_efeito();
    puVar2 = extraout_A0_00;
    if (!bVar3) {
      unaff_A2[6] = 300;
      *(undefined1 *)((int)unaff_A2 + 0x1f) = 0;
      *unaff_A2 = 2;
      unaff_A2[7] = 4;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
      unaff_A2[5] = extraout_A0_00[5];
      unaff_A2[8] = 0xffff;
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0_00 + 0x20);
      *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0_00 + 0x22);
      unaff_A2[0x18] = 8;
      *(undefined4 *)(unaff_A2 + 0x24) = 0xfff80000;
      bVar1 = *(byte *)((int)extraout_A0_00 + 0xf);
      if ((bVar1 & 1) != 0) {
        *(int *)(unaff_A2 + 0x24) = -*(int *)(unaff_A2 + 0x24);
      }
      *(byte *)((int)unaff_A2 + 0xf) = bVar1 & 1 | *(byte *)((int)unaff_A2 + 0xf);
      *(undefined2 **)(extraout_A0_00 + 0x51) = unaff_A2;
      som_poe_na_fila();
      return;
    }
  }
  if ((*(byte *)(puVar2 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    return;
  }
  puVar2[7] = puVar2[7] & 1;
  puVar2[7] = puVar2[7];
  *puVar2 = 2;
  puVar2[0x67] = 0;
  puVar2[0x68] = 0;
  return;
}

/* 0x2AD76 ia18_entra_em_curto */
void ia18_entra_em_curto(void)

{
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar1;
  
  rotina_2577C();
  rotina_2598A();
  puVar1 = extraout_A0;
  if (extraout_A0[0xb] == 1) {
    paleta_carrega();
    puVar1 = extraout_A0_00;
  }
  if ((*(byte *)(puVar1 + 0xf) & 1) == 0) {
    return;
  }
  *puVar1 = 0x24;
  puVar1[7] = puVar1[7] & 1;
  puVar1[7] = puVar1[7] | 0x52;
  return;
}

/* 0x2ADE8 ia18_explode */
void ia18_explode(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((extraout_A0[0xb] == 1) && (extraout_A0[0xc] == 1)) {
    **(undefined2 **)(extraout_A0 + 0x4f) = 4;
    **(undefined2 **)(extraout_A0 + 0x51) = 6;
    **(undefined2 **)(extraout_A0 + 0x53) = 8;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    extraout_A0[0x18] = 0x10;
    colisao_golpe_b();
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 0x44;
  *extraout_A0 = 6;
  return;
}
