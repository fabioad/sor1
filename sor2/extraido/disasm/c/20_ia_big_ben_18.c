/* IA: big ben 18
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/20_ia_big_ben_18.asm */

/* 0x16BBE ia18_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia18_entrada(void)

{
  int iVar1;
  undefined2 uVar3;
  short sVar4;
  char cVar6;
  ushort uVar5;
  undefined4 uVar2;
  byte bVar7;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined *puVar8;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar9;
  int extraout_A1;
  undefined2 *unaff_A2;
  undefined1 uVar10;
  bool bVar11;
  undefined8 uVar12;
  
  uVar5 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (9 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar5 = 9;
  }
  sVar4 = 0x1f;
  puVar8 = &UNK_00016c20 + (short)(uVar5 << 5);
  puVar9 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar9 = *puVar8;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
    puVar9 = (undefined2 *)((int)puVar9 + 1);
  } while (sVar4 != -1);
  unaff_A2[0x60] = 0;
  uVar3 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  cVar6 = (char)uVar3;
  if (cVar6 != '\0') {
    if (cVar6 == '\x01') {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *unaff_A2 = 0x24;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 4;
      recebe_golpe();
      confere_agarrao();
      bVar11 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x30;
      if ((0x2f < (short)(unaff_A2[0x10] + _camera_x)) &&
         (((alvo_mais_proximo(), bVar11 || (0x70 < unaff_D2w)) ||
          ((ushort)(_camera_y + 0xdaU) < (ushort)unaff_A2[0x12])))) {
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
        return;
      }
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0x14;
      *unaff_A2 = 2;
      return;
    }
    if (cVar6 == '\x02') {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
      *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
      *unaff_A2 = 0x26;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 4;
      bVar11 = false;
      if ((-1 < (short)(unaff_A2[0x10] + _camera_x)) &&
         ((alvo_mais_proximo(), bVar11 || (0x40 < unaff_D2w)))) {
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
        return;
      }
ia18_comeca_a_barrigada:
      alvo_mais_proximo();
      unaff_A2[7] = unaff_A2[7] & 0xfffe;
      unaff_A2[7] = extraout_D1w & 1 | unaff_A2[7];
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x30;
      *unaff_A2 = 0x2a;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0;
      som_toca();
      return;
    }
    if (cVar6 == '\x03') {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
      *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
      *unaff_A2 = 0x28;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 4;
      goto ia18_comeca_a_barrigada;
    }
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *unaff_A2 = 2;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  uVar10 = false;
  if (unaff_A2[0x60] != 0) {
    sVar4 = unaff_A2[0x60];
    uVar10 = sVar4 == 0;
    unaff_A2[0x60] = sVar4 + -1;
  }
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar10) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x00016e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00016e08 + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_00016e08 + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)uVar10) {
    if (unaff_A2[0x68] != 1) {
      if (unaff_A2[0x67] == 0) goto LAB_00016e72;
      if (unaff_A2[0x67] == 1) goto LAB_00016ea8;
    }
    sVar4 = unaff_A2[0x10] + _camera_x;
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = (ushort)(sVar4 < 0xa1) | unaff_A2[7];
    if (sVar4 < 0) {
      tatica_1_sem_rumo();
      unaff_A2[0x69] = 2;
      return;
    }
    if (0x140 < sVar4) {
      tatica_1_sem_rumo();
      unaff_A2[0x69] = 6;
      return;
    }
    bVar7 = aleatorio();
    if (0x9f < bVar7) {
      unaff_A2[0x67] = 1;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x75) + (char)uVar2);
      uVar3 = aleatorio_ate();
      unaff_A2[0x69] = uVar3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x74) + (char)uVar2);
      return;
    }
tatica_0_parado:
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  vira_para_o_alvo();
  unaff_A2[0x68] = 2;
  bVar11 = false;
  sVar4 = direcao_mantendo_distancia();
  if ((bVar11) || (sVar4 < 0)) {
LAB_00016e72:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    uVar5 = unaff_A2[0x68];
    unaff_A2[0x68] = uVar5 - 1;
    if (-1 < (int)((uint)(ushort)(uVar5 - 1) << 0x10)) {
      if (unaff_A2[0x60] == 0) {
        unaff_A2[0x60] = 0x50;
        unaff_A2[0x68] = 0x32;
        som_toca();
      }
      return;
    }
  }
  else {
    unaff_A2[0x69] = sVar4;
    unaff_A2[0x6b] = 0xc;
LAB_00016ea8:
    unaff_D3w = 2;
    anda_na_direcao();
    uVar5 = unaff_A2[0x68];
    unaff_A2[0x68] = uVar5 - 1;
    if (-1 < (int)((uint)(ushort)(uVar5 - 1) << 0x10)) {
      return;
    }
  }
  bVar11 = uVar5 == 0;
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar11) goto tatica_0_parado;
  if (0xb8 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
    return;
  }
  uVar10 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
    if (unaff_D2w < 0x32) {
      uVar10 = false;
      if (((*(ushort *)(extraout_A0 + 0xe) < 0x30) &&
          (uVar10 = false, *(short *)(extraout_A0 + 0x5e) == 0)) &&
         (uVar10 = unaff_D2w < 0x32, unaff_D2w < 0x33)) {
        unaff_A2[0x67] = 8;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
    }
    else {
      uVar10 = false;
    }
    if ((*(byte *)(unaff_A2 + 0x7f) & 2) == 0) goto LAB_00016fc8;
    if ((*(byte *)(unaff_A2 + 0x7f) & 1) != 0) {
      bVar7 = aleatorio();
      uVar10 = 0;
      if (bVar7 < 0x80) goto LAB_00016fc8;
    }
  }
  else {
    sorteia_tatica();
    if (!(bool)uVar10) {
      return;
    }
  }
  alvo_mais_proximo();
  if (!(bool)uVar10) {
    uVar12 = mira_no_alvo();
    *(int *)(unaff_A2 + 0x17) = ((int)uVar12 >> 1) + *(int *)(unaff_A2 + 0x17);
    *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
    iVar1 = (int)((longlong)uVar12 >> 0x21) + *(int *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x15) = iVar1;
    if (-1 < iVar1) {
      *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    uVar5 = conta_efeitos_livres();
    bVar11 = uVar5 < 6;
    if ((!bVar11) && (aloca_objeto(), !bVar11)) {
      *(undefined2 **)(extraout_A0_00 + 0x3c) = unaff_A2;
      *(undefined2 **)(unaff_A2 + 0x55) = extraout_A0_00;
      *extraout_A0_00 = 0x22;
      extraout_A0_00[6] = 0x18;
      extraout_A0_00[5] = unaff_A2[5];
      extraout_A0_00[5] = extraout_A0_00[5] & 0x9fff;
      extraout_A0_00[8] = 0xffff;
      *(undefined1 *)((int)extraout_A0_00 + 0x49) = 0;
      *(undefined1 *)(extraout_A0_00 + 0xf) = 0;
      *(undefined1 *)(extraout_A0_00 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
      *(undefined4 *)(extraout_A0_00 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
      extraout_A0_00[0x12] = extraout_A0_00[0x12] + 1;
      *(undefined4 *)(extraout_A0_00 + 1) = *(undefined4 *)(extraout_A0_00 + 0x10);
      *(undefined4 *)(extraout_A0_00 + 3) = *(undefined4 *)(extraout_A0_00 + 0x12);
      *(undefined4 *)(extraout_A0_00 + 0x2d) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x2f) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x20) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x22) = 0;
      extraout_A0_00[0x26] = 0x96;
      sVar4 = 5;
      do {
        aloca_efeito();
        *extraout_A0_01 = 0x22;
        extraout_A0_01[6] = 0x18;
        extraout_A0_01[5] = unaff_A2[5];
        extraout_A0_01[5] = extraout_A0_01[5] & 0x9fff;
        *(undefined1 *)(extraout_A0_01 + 0xf) = 0;
        *(char *)(extraout_A1 + 0x1f) = (char)((uint)(extraout_A0_01 + 0x300) >> 5);
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      *(undefined1 *)((int)extraout_A0_01 + 0x1f) = 0xff;
      return;
    }
  }
LAB_00016fc8:
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x38;
  *unaff_A2 = 0x18;
  return;
}

/* 0x16DD6 ia18_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia18_decide_e_anda(void)

{
  int iVar1;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  undefined4 uVar2;
  byte bVar6;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  int extraout_A1;
  undefined2 *unaff_A2;
  undefined1 uVar7;
  bool bVar8;
  undefined8 uVar9;
  
  uVar7 = false;
  if (unaff_A2[0x60] != 0) {
    sVar4 = unaff_A2[0x60];
    uVar7 = sVar4 == 0;
    unaff_A2[0x60] = sVar4 + -1;
  }
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar7) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x00016e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00016e08 + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_00016e08 + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)uVar7) {
    if (unaff_A2[0x68] != 1) {
      if (unaff_A2[0x67] == 0) goto LAB_00016e72;
      if (unaff_A2[0x67] == 1) goto LAB_00016ea8;
    }
    sVar4 = unaff_A2[0x10] + _camera_x;
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = (ushort)(sVar4 < 0xa1) | unaff_A2[7];
    if (sVar4 < 0) {
      tatica_1_sem_rumo();
      unaff_A2[0x69] = 2;
      return;
    }
    if (0x140 < sVar4) {
      tatica_1_sem_rumo();
      unaff_A2[0x69] = 6;
      return;
    }
    bVar6 = aleatorio();
    if (0x9f < bVar6) {
      unaff_A2[0x67] = 1;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x75) + (char)uVar2);
      uVar3 = aleatorio_ate();
      unaff_A2[0x69] = uVar3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x74) + (char)uVar2);
      return;
    }
tatica_0_parado:
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  vira_para_o_alvo();
  unaff_A2[0x68] = 2;
  bVar8 = false;
  sVar4 = direcao_mantendo_distancia();
  if ((bVar8) || (sVar4 < 0)) {
LAB_00016e72:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    uVar5 = unaff_A2[0x68];
    unaff_A2[0x68] = uVar5 - 1;
    if (-1 < (int)((uint)(ushort)(uVar5 - 1) << 0x10)) {
      if (unaff_A2[0x60] == 0) {
        unaff_A2[0x60] = 0x50;
        unaff_A2[0x68] = 0x32;
        som_toca();
      }
      return;
    }
  }
  else {
    unaff_A2[0x69] = sVar4;
    unaff_A2[0x6b] = 0xc;
LAB_00016ea8:
    unaff_D3w = 2;
    anda_na_direcao();
    uVar5 = unaff_A2[0x68];
    unaff_A2[0x68] = uVar5 - 1;
    if (-1 < (int)((uint)(ushort)(uVar5 - 1) << 0x10)) {
      return;
    }
  }
  bVar8 = uVar5 == 0;
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar8) goto tatica_0_parado;
  if (0xb8 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
    return;
  }
  uVar7 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
    if (unaff_D2w < 0x32) {
      uVar7 = false;
      if (((*(ushort *)(extraout_A0 + 0xe) < 0x30) &&
          (uVar7 = false, *(short *)(extraout_A0 + 0x5e) == 0)) &&
         (uVar7 = unaff_D2w < 0x32, unaff_D2w < 0x33)) {
        unaff_A2[0x67] = 8;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
    }
    else {
      uVar7 = false;
    }
    if ((*(byte *)(unaff_A2 + 0x7f) & 2) == 0) goto LAB_00016fc8;
    if ((*(byte *)(unaff_A2 + 0x7f) & 1) != 0) {
      bVar6 = aleatorio();
      uVar7 = 0;
      if (bVar6 < 0x80) goto LAB_00016fc8;
    }
  }
  else {
    sorteia_tatica();
    if (!(bool)uVar7) {
      return;
    }
  }
  alvo_mais_proximo();
  if (!(bool)uVar7) {
    uVar9 = mira_no_alvo();
    *(int *)(unaff_A2 + 0x17) = ((int)uVar9 >> 1) + *(int *)(unaff_A2 + 0x17);
    *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
    iVar1 = (int)((longlong)uVar9 >> 0x21) + *(int *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x15) = iVar1;
    if (-1 < iVar1) {
      *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    uVar5 = conta_efeitos_livres();
    bVar8 = uVar5 < 6;
    if ((!bVar8) && (aloca_objeto(), !bVar8)) {
      *(undefined2 **)(extraout_A0_00 + 0x3c) = unaff_A2;
      *(undefined2 **)(unaff_A2 + 0x55) = extraout_A0_00;
      *extraout_A0_00 = 0x22;
      extraout_A0_00[6] = 0x18;
      extraout_A0_00[5] = unaff_A2[5];
      extraout_A0_00[5] = extraout_A0_00[5] & 0x9fff;
      extraout_A0_00[8] = 0xffff;
      *(undefined1 *)((int)extraout_A0_00 + 0x49) = 0;
      *(undefined1 *)(extraout_A0_00 + 0xf) = 0;
      *(undefined1 *)(extraout_A0_00 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
      *(undefined4 *)(extraout_A0_00 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
      extraout_A0_00[0x12] = extraout_A0_00[0x12] + 1;
      *(undefined4 *)(extraout_A0_00 + 1) = *(undefined4 *)(extraout_A0_00 + 0x10);
      *(undefined4 *)(extraout_A0_00 + 3) = *(undefined4 *)(extraout_A0_00 + 0x12);
      *(undefined4 *)(extraout_A0_00 + 0x2d) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x2f) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x20) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x22) = 0;
      extraout_A0_00[0x26] = 0x96;
      sVar4 = 5;
      do {
        aloca_efeito();
        *extraout_A0_01 = 0x22;
        extraout_A0_01[6] = 0x18;
        extraout_A0_01[5] = unaff_A2[5];
        extraout_A0_01[5] = extraout_A0_01[5] & 0x9fff;
        *(undefined1 *)(extraout_A0_01 + 0xf) = 0;
        *(char *)(extraout_A1 + 0x1f) = (char)((uint)(extraout_A0_01 + 0x300) >> 5);
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      *(undefined1 *)((int)extraout_A0_01 + 0x1f) = 0xff;
      return;
    }
  }
LAB_00016fc8:
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x38;
  *unaff_A2 = 0x18;
  return;
}

/* 0x16E1A rotina_16E1A */
void rotina_16E1A(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x00016e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_00016e08 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_00016e08 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x16EB2 rotina_16EB2 */
void rotina_16EB2(void)

{
  int iVar1;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar2;
  byte bVar5;
  ushort unaff_D2w;
  ushort unaff_D3w;
  short sVar6;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  int extraout_A1;
  undefined2 *unaff_A2;
  bool bVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  
  uVar3 = direcao_circundando();
  unaff_A2[0x69] = uVar3;
  if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
     (bVar7 = unaff_D2w < 0xa0, !bVar7)) {
    unaff_D3w = 2;
    anda_na_direcao();
    uVar4 = unaff_A2[0x68];
    bVar7 = uVar4 == 0;
    uVar4 = uVar4 - 1;
    unaff_A2[0x68] = uVar4;
    if (-1 < (int)((uint)uVar4 << 0x10)) {
      return;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (0xb8 < uVar4) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar6 = aleatorio_ate();
    unaff_A2[0x6a] = sVar6 + -1;
    return;
  }
  uVar8 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
    if (unaff_D2w < 0x32) {
      uVar8 = false;
      if (((*(ushort *)(extraout_A0_00 + 0xe) < 0x30) &&
          (uVar8 = false, *(short *)(extraout_A0_00 + 0x5e) == 0)) &&
         (uVar8 = unaff_D2w < 0x32, unaff_D2w < 0x33)) {
        unaff_A2[0x67] = 8;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
    }
    else {
      uVar8 = false;
    }
    if ((*(byte *)(unaff_A2 + 0x7f) & 2) == 0) goto LAB_00016fc8;
    if ((*(byte *)(unaff_A2 + 0x7f) & 1) != 0) {
      bVar5 = aleatorio();
      uVar8 = 0;
      if (bVar5 < 0x80) goto LAB_00016fc8;
    }
  }
  else {
    sorteia_tatica();
    if (!(bool)uVar8) {
      return;
    }
  }
  alvo_mais_proximo();
  if (!(bool)uVar8) {
    uVar9 = mira_no_alvo();
    *(int *)(unaff_A2 + 0x17) = ((int)uVar9 >> 1) + *(int *)(unaff_A2 + 0x17);
    *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
    iVar1 = (int)((longlong)uVar9 >> 0x21) + *(int *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x15) = iVar1;
    if (-1 < iVar1) {
      *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    uVar4 = conta_efeitos_livres();
    bVar7 = uVar4 < 6;
    if ((!bVar7) && (aloca_objeto(), !bVar7)) {
      *(undefined2 **)(extraout_A0_01 + 0x3c) = unaff_A2;
      *(undefined2 **)(unaff_A2 + 0x55) = extraout_A0_01;
      *extraout_A0_01 = 0x22;
      extraout_A0_01[6] = 0x18;
      extraout_A0_01[5] = unaff_A2[5];
      extraout_A0_01[5] = extraout_A0_01[5] & 0x9fff;
      extraout_A0_01[8] = 0xffff;
      *(undefined1 *)((int)extraout_A0_01 + 0x49) = 0;
      *(undefined1 *)(extraout_A0_01 + 0xf) = 0;
      *(undefined1 *)(extraout_A0_01 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
      *(undefined4 *)(extraout_A0_01 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
      extraout_A0_01[0x12] = extraout_A0_01[0x12] + 1;
      *(undefined4 *)(extraout_A0_01 + 1) = *(undefined4 *)(extraout_A0_01 + 0x10);
      *(undefined4 *)(extraout_A0_01 + 3) = *(undefined4 *)(extraout_A0_01 + 0x12);
      *(undefined4 *)(extraout_A0_01 + 0x2d) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x2f) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x20) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x22) = 0;
      extraout_A0_01[0x26] = 0x96;
      sVar6 = 5;
      do {
        aloca_efeito();
        *extraout_A0_02 = 0x22;
        extraout_A0_02[6] = 0x18;
        extraout_A0_02[5] = unaff_A2[5];
        extraout_A0_02[5] = extraout_A0_02[5] & 0x9fff;
        *(undefined1 *)(extraout_A0_02 + 0xf) = 0;
        *(char *)(extraout_A1 + 0x1f) = (char)((uint)(extraout_A0_02 + 0x300) >> 5);
        sVar6 = sVar6 + -1;
      } while (sVar6 != -1);
      *(undefined1 *)((int)extraout_A0_02 + 0x1f) = 0xff;
      return;
    }
  }
LAB_00016fc8:
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x38;
  *unaff_A2 = 0x18;
  return;
}

/* 0x16EC2 rotina_16EC2 */
void rotina_16EC2(void)

{
  int iVar1;
  short sVar3;
  ushort uVar4;
  undefined4 uVar2;
  byte bVar5;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  int extraout_A1;
  undefined2 *unaff_A2;
  bool bVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  
  bVar6 = false;
  sVar3 = direcao_mantendo_distancia();
  if ((bVar6) || (sVar3 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    uVar4 = unaff_A2[0x68];
    bVar6 = uVar4 == 0;
    uVar4 = uVar4 - 1;
    unaff_A2[0x68] = uVar4;
    if (-1 < (int)((uint)uVar4 << 0x10)) {
      if (unaff_A2[0x60] == 0) {
        unaff_A2[0x60] = 0x50;
        unaff_A2[0x68] = 0x32;
        som_toca();
      }
      return;
    }
  }
  else {
    unaff_A2[0x69] = sVar3;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
       (bVar6 = unaff_D2w < 0xa0, !bVar6)) {
      unaff_D3w = 2;
      anda_na_direcao();
      uVar4 = unaff_A2[0x68];
      bVar6 = uVar4 == 0;
      uVar4 = uVar4 - 1;
      unaff_A2[0x68] = uVar4;
      if (-1 < (int)((uint)uVar4 << 0x10)) {
        return;
      }
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (0xb8 < uVar4) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
    return;
  }
  uVar7 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
    if (unaff_D2w < 0x32) {
      uVar7 = false;
      if (((*(ushort *)(extraout_A0_00 + 0xe) < 0x30) &&
          (uVar7 = false, *(short *)(extraout_A0_00 + 0x5e) == 0)) &&
         (uVar7 = unaff_D2w < 0x32, unaff_D2w < 0x33)) {
        unaff_A2[0x67] = 8;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
    }
    else {
      uVar7 = false;
    }
    if ((*(byte *)(unaff_A2 + 0x7f) & 2) == 0) goto LAB_00016fc8;
    if ((*(byte *)(unaff_A2 + 0x7f) & 1) != 0) {
      bVar5 = aleatorio();
      uVar7 = 0;
      if (bVar5 < 0x80) goto LAB_00016fc8;
    }
  }
  else {
    sorteia_tatica();
    if (!(bool)uVar7) {
      return;
    }
  }
  alvo_mais_proximo();
  if (!(bool)uVar7) {
    uVar8 = mira_no_alvo();
    *(int *)(unaff_A2 + 0x17) = ((int)uVar8 >> 1) + *(int *)(unaff_A2 + 0x17);
    *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
    iVar1 = (int)((longlong)uVar8 >> 0x21) + *(int *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x15) = iVar1;
    if (-1 < iVar1) {
      *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    uVar4 = conta_efeitos_livres();
    bVar6 = uVar4 < 6;
    if ((!bVar6) && (aloca_objeto(), !bVar6)) {
      *(undefined2 **)(extraout_A0_01 + 0x3c) = unaff_A2;
      *(undefined2 **)(unaff_A2 + 0x55) = extraout_A0_01;
      *extraout_A0_01 = 0x22;
      extraout_A0_01[6] = 0x18;
      extraout_A0_01[5] = unaff_A2[5];
      extraout_A0_01[5] = extraout_A0_01[5] & 0x9fff;
      extraout_A0_01[8] = 0xffff;
      *(undefined1 *)((int)extraout_A0_01 + 0x49) = 0;
      *(undefined1 *)(extraout_A0_01 + 0xf) = 0;
      *(undefined1 *)(extraout_A0_01 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
      *(undefined4 *)(extraout_A0_01 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
      extraout_A0_01[0x12] = extraout_A0_01[0x12] + 1;
      *(undefined4 *)(extraout_A0_01 + 1) = *(undefined4 *)(extraout_A0_01 + 0x10);
      *(undefined4 *)(extraout_A0_01 + 3) = *(undefined4 *)(extraout_A0_01 + 0x12);
      *(undefined4 *)(extraout_A0_01 + 0x2d) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x2f) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x20) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x22) = 0;
      extraout_A0_01[0x26] = 0x96;
      sVar3 = 5;
      do {
        aloca_efeito();
        *extraout_A0_02 = 0x22;
        extraout_A0_02[6] = 0x18;
        extraout_A0_02[5] = unaff_A2[5];
        extraout_A0_02[5] = extraout_A0_02[5] & 0x9fff;
        *(undefined1 *)(extraout_A0_02 + 0xf) = 0;
        *(char *)(extraout_A1 + 0x1f) = (char)((uint)(extraout_A0_02 + 0x300) >> 5);
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      *(undefined1 *)((int)extraout_A0_02 + 0x1f) = 0xff;
      return;
    }
  }
LAB_00016fc8:
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x38;
  *unaff_A2 = 0x18;
  return;
}

/* 0x16EDC rotina_16EDC */
void rotina_16EDC(void)

{
  int iVar1;
  ushort uVar3;
  undefined4 uVar2;
  byte bVar4;
  ushort unaff_D2w;
  ushort unaff_D3w;
  short sVar5;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  int extraout_A1;
  undefined2 *unaff_A2;
  bool bVar6;
  undefined1 in_CF;
  undefined1 uVar7;
  undefined8 uVar8;
  
  uVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    uVar3 = unaff_A2[0x68];
    unaff_A2[0x68] = uVar3 - 1;
    if (-1 < (int)((uint)(ushort)(uVar3 - 1) << 0x10)) {
      if (unaff_A2[0x60] == 0) {
        unaff_A2[0x60] = 0x50;
        unaff_A2[0x68] = 0x32;
        som_toca();
      }
      return;
    }
  }
  else {
    unaff_A2[0x69] = uVar3 ^ 4;
    unaff_D3w = 2;
    anda_na_direcao();
    uVar3 = unaff_A2[0x68];
    unaff_A2[0x68] = uVar3 - 1;
    if (-1 < (int)((uint)(ushort)(uVar3 - 1) << 0x10)) {
      return;
    }
  }
  bVar6 = uVar3 == 0;
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (0xb8 < uVar3) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar5 = aleatorio_ate();
    unaff_A2[0x6a] = sVar5 + -1;
    return;
  }
  uVar7 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
    if (unaff_D2w < 0x32) {
      uVar7 = false;
      if (((*(ushort *)(extraout_A0 + 0xe) < 0x30) &&
          (uVar7 = false, *(short *)(extraout_A0 + 0x5e) == 0)) &&
         (uVar7 = unaff_D2w < 0x32, unaff_D2w < 0x33)) {
        unaff_A2[0x67] = 8;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
    }
    else {
      uVar7 = false;
    }
    if ((*(byte *)(unaff_A2 + 0x7f) & 2) == 0) goto LAB_00016fc8;
    if ((*(byte *)(unaff_A2 + 0x7f) & 1) != 0) {
      bVar4 = aleatorio();
      uVar7 = 0;
      if (bVar4 < 0x80) goto LAB_00016fc8;
    }
  }
  else {
    sorteia_tatica();
    if (!(bool)uVar7) {
      return;
    }
  }
  alvo_mais_proximo();
  if (!(bool)uVar7) {
    uVar8 = mira_no_alvo();
    *(int *)(unaff_A2 + 0x17) = ((int)uVar8 >> 1) + *(int *)(unaff_A2 + 0x17);
    *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
    iVar1 = (int)((longlong)uVar8 >> 0x21) + *(int *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x15) = iVar1;
    if (-1 < iVar1) {
      *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    uVar3 = conta_efeitos_livres();
    bVar6 = uVar3 < 6;
    if ((!bVar6) && (aloca_objeto(), !bVar6)) {
      *(undefined2 **)(extraout_A0_00 + 0x3c) = unaff_A2;
      *(undefined2 **)(unaff_A2 + 0x55) = extraout_A0_00;
      *extraout_A0_00 = 0x22;
      extraout_A0_00[6] = 0x18;
      extraout_A0_00[5] = unaff_A2[5];
      extraout_A0_00[5] = extraout_A0_00[5] & 0x9fff;
      extraout_A0_00[8] = 0xffff;
      *(undefined1 *)((int)extraout_A0_00 + 0x49) = 0;
      *(undefined1 *)(extraout_A0_00 + 0xf) = 0;
      *(undefined1 *)(extraout_A0_00 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
      *(undefined4 *)(extraout_A0_00 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
      extraout_A0_00[0x12] = extraout_A0_00[0x12] + 1;
      *(undefined4 *)(extraout_A0_00 + 1) = *(undefined4 *)(extraout_A0_00 + 0x10);
      *(undefined4 *)(extraout_A0_00 + 3) = *(undefined4 *)(extraout_A0_00 + 0x12);
      *(undefined4 *)(extraout_A0_00 + 0x2d) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x2f) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x20) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x22) = 0;
      extraout_A0_00[0x26] = 0x96;
      sVar5 = 5;
      do {
        aloca_efeito();
        *extraout_A0_01 = 0x22;
        extraout_A0_01[6] = 0x18;
        extraout_A0_01[5] = unaff_A2[5];
        extraout_A0_01[5] = extraout_A0_01[5] & 0x9fff;
        *(undefined1 *)(extraout_A0_01 + 0xf) = 0;
        *(char *)(extraout_A1 + 0x1f) = (char)((uint)(extraout_A0_01 + 0x300) >> 5);
        sVar5 = sVar5 + -1;
      } while (sVar5 != -1);
      *(undefined1 *)((int)extraout_A0_01 + 0x1f) = 0xff;
      return;
    }
  }
LAB_00016fc8:
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x38;
  *unaff_A2 = 0x18;
  return;
}

/* 0x16EF0 rotina_16EF0 */
void rotina_16EF0(void)

{
  int iVar1;
  short sVar3;
  ushort uVar4;
  undefined4 uVar2;
  byte bVar5;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  int extraout_A1;
  undefined2 *unaff_A2;
  bool bVar6;
  undefined1 in_CF;
  undefined1 uVar7;
  undefined8 uVar8;
  
  sVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    uVar4 = unaff_A2[0x68];
    unaff_A2[0x68] = uVar4 - 1;
    if (-1 < (int)((uint)(ushort)(uVar4 - 1) << 0x10)) {
      if (unaff_A2[0x60] == 0) {
        unaff_A2[0x60] = 0x50;
        unaff_A2[0x68] = 0x32;
        som_toca();
      }
      return;
    }
  }
  else {
    unaff_A2[0x69] = unaff_A2[0x6a] + sVar3;
    unaff_D3w = 2;
    anda_na_direcao();
    uVar4 = unaff_A2[0x68];
    unaff_A2[0x68] = uVar4 - 1;
    if (-1 < (int)((uint)(ushort)(uVar4 - 1) << 0x10)) {
      return;
    }
  }
  bVar6 = uVar4 == 0;
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (0xb8 < uVar4) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
    return;
  }
  uVar7 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
    if (unaff_D2w < 0x32) {
      uVar7 = false;
      if (((*(ushort *)(extraout_A0 + 0xe) < 0x30) &&
          (uVar7 = false, *(short *)(extraout_A0 + 0x5e) == 0)) &&
         (uVar7 = unaff_D2w < 0x32, unaff_D2w < 0x33)) {
        unaff_A2[0x67] = 8;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
    }
    else {
      uVar7 = false;
    }
    if ((*(byte *)(unaff_A2 + 0x7f) & 2) == 0) goto LAB_00016fc8;
    if ((*(byte *)(unaff_A2 + 0x7f) & 1) != 0) {
      bVar5 = aleatorio();
      uVar7 = 0;
      if (bVar5 < 0x80) goto LAB_00016fc8;
    }
  }
  else {
    sorteia_tatica();
    if (!(bool)uVar7) {
      return;
    }
  }
  alvo_mais_proximo();
  if (!(bool)uVar7) {
    uVar8 = mira_no_alvo();
    *(int *)(unaff_A2 + 0x17) = ((int)uVar8 >> 1) + *(int *)(unaff_A2 + 0x17);
    *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
    iVar1 = (int)((longlong)uVar8 >> 0x21) + *(int *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x15) = iVar1;
    if (-1 < iVar1) {
      *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    uVar4 = conta_efeitos_livres();
    bVar6 = uVar4 < 6;
    if ((!bVar6) && (aloca_objeto(), !bVar6)) {
      *(undefined2 **)(extraout_A0_00 + 0x3c) = unaff_A2;
      *(undefined2 **)(unaff_A2 + 0x55) = extraout_A0_00;
      *extraout_A0_00 = 0x22;
      extraout_A0_00[6] = 0x18;
      extraout_A0_00[5] = unaff_A2[5];
      extraout_A0_00[5] = extraout_A0_00[5] & 0x9fff;
      extraout_A0_00[8] = 0xffff;
      *(undefined1 *)((int)extraout_A0_00 + 0x49) = 0;
      *(undefined1 *)(extraout_A0_00 + 0xf) = 0;
      *(undefined1 *)(extraout_A0_00 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
      *(undefined4 *)(extraout_A0_00 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
      extraout_A0_00[0x12] = extraout_A0_00[0x12] + 1;
      *(undefined4 *)(extraout_A0_00 + 1) = *(undefined4 *)(extraout_A0_00 + 0x10);
      *(undefined4 *)(extraout_A0_00 + 3) = *(undefined4 *)(extraout_A0_00 + 0x12);
      *(undefined4 *)(extraout_A0_00 + 0x2d) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x2f) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x20) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x22) = 0;
      extraout_A0_00[0x26] = 0x96;
      sVar3 = 5;
      do {
        aloca_efeito();
        *extraout_A0_01 = 0x22;
        extraout_A0_01[6] = 0x18;
        extraout_A0_01[5] = unaff_A2[5];
        extraout_A0_01[5] = extraout_A0_01[5] & 0x9fff;
        *(undefined1 *)(extraout_A0_01 + 0xf) = 0;
        *(char *)(extraout_A1 + 0x1f) = (char)((uint)(extraout_A0_01 + 0x300) >> 5);
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      *(undefined1 *)((int)extraout_A0_01 + 0x1f) = 0xff;
      return;
    }
  }
LAB_00016fc8:
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x38;
  *unaff_A2 = 0x18;
  return;
}

/* 0x16F04 rotina_16F04 */
void rotina_16F04(void)

{
  int iVar1;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar2;
  byte bVar5;
  ushort unaff_D2w;
  ushort unaff_D3w;
  short sVar6;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  int extraout_A1;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  
  uVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    uVar4 = unaff_A2[0x68];
    bVar7 = uVar4 == 0;
    uVar4 = uVar4 - 1;
    unaff_A2[0x68] = uVar4;
    if (-1 < (int)((uint)uVar4 << 0x10)) {
      if (unaff_A2[0x60] == 0) {
        unaff_A2[0x60] = 0x50;
        unaff_A2[0x68] = 0x32;
        som_toca();
      }
      return;
    }
  }
  else {
    unaff_A2[0x69] = uVar3;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
       (bVar7 = unaff_D2w < 0xa0, !bVar7)) {
      unaff_D3w = 2;
      anda_na_direcao();
      uVar4 = unaff_A2[0x68];
      bVar7 = uVar4 == 0;
      uVar4 = uVar4 - 1;
      unaff_A2[0x68] = uVar4;
      if (-1 < (int)((uint)uVar4 << 0x10)) {
        return;
      }
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (0xb8 < uVar4) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar6 = aleatorio_ate();
    unaff_A2[0x6a] = sVar6 + -1;
    return;
  }
  uVar8 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
    if (unaff_D2w < 0x32) {
      uVar8 = false;
      if (((*(ushort *)(extraout_A0_00 + 0xe) < 0x30) &&
          (uVar8 = false, *(short *)(extraout_A0_00 + 0x5e) == 0)) &&
         (uVar8 = unaff_D2w < 0x32, unaff_D2w < 0x33)) {
        unaff_A2[0x67] = 8;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
    }
    else {
      uVar8 = false;
    }
    if ((*(byte *)(unaff_A2 + 0x7f) & 2) == 0) goto LAB_00016fc8;
    if ((*(byte *)(unaff_A2 + 0x7f) & 1) != 0) {
      bVar5 = aleatorio();
      uVar8 = 0;
      if (bVar5 < 0x80) goto LAB_00016fc8;
    }
  }
  else {
    sorteia_tatica();
    if (!(bool)uVar8) {
      return;
    }
  }
  alvo_mais_proximo();
  if (!(bool)uVar8) {
    uVar9 = mira_no_alvo();
    *(int *)(unaff_A2 + 0x17) = ((int)uVar9 >> 1) + *(int *)(unaff_A2 + 0x17);
    *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
    iVar1 = (int)((longlong)uVar9 >> 0x21) + *(int *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x15) = iVar1;
    if (-1 < iVar1) {
      *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    uVar4 = conta_efeitos_livres();
    bVar7 = uVar4 < 6;
    if ((!bVar7) && (aloca_objeto(), !bVar7)) {
      *(undefined2 **)(extraout_A0_01 + 0x3c) = unaff_A2;
      *(undefined2 **)(unaff_A2 + 0x55) = extraout_A0_01;
      *extraout_A0_01 = 0x22;
      extraout_A0_01[6] = 0x18;
      extraout_A0_01[5] = unaff_A2[5];
      extraout_A0_01[5] = extraout_A0_01[5] & 0x9fff;
      extraout_A0_01[8] = 0xffff;
      *(undefined1 *)((int)extraout_A0_01 + 0x49) = 0;
      *(undefined1 *)(extraout_A0_01 + 0xf) = 0;
      *(undefined1 *)(extraout_A0_01 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
      *(undefined4 *)(extraout_A0_01 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
      extraout_A0_01[0x12] = extraout_A0_01[0x12] + 1;
      *(undefined4 *)(extraout_A0_01 + 1) = *(undefined4 *)(extraout_A0_01 + 0x10);
      *(undefined4 *)(extraout_A0_01 + 3) = *(undefined4 *)(extraout_A0_01 + 0x12);
      *(undefined4 *)(extraout_A0_01 + 0x2d) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x2f) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x20) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x22) = 0;
      extraout_A0_01[0x26] = 0x96;
      sVar6 = 5;
      do {
        aloca_efeito();
        *extraout_A0_02 = 0x22;
        extraout_A0_02[6] = 0x18;
        extraout_A0_02[5] = unaff_A2[5];
        extraout_A0_02[5] = extraout_A0_02[5] & 0x9fff;
        *(undefined1 *)(extraout_A0_02 + 0xf) = 0;
        *(char *)(extraout_A1 + 0x1f) = (char)((uint)(extraout_A0_02 + 0x300) >> 5);
        sVar6 = sVar6 + -1;
      } while (sVar6 != -1);
      *(undefined1 *)((int)extraout_A0_02 + 0x1f) = 0xff;
      return;
    }
  }
LAB_00016fc8:
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x38;
  *unaff_A2 = 0x18;
  return;
}

/* 0x16F36 rotina_16F36 */
void rotina_16F36(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
  }
  return;
}

/* 0x170F4 ia18_enche_o_peito */
void ia18_enche_o_peito(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x36;
    *unaff_A2 = 0x20;
    unaff_A2[0x6a] = 0;
    unaff_A2[0x68] = 0x78;
    *(undefined2 *)(*(int *)(unaff_A2 + 0x55) + 0x4c) = 0x96;
  }
  return;
}

/* 0x17132 ia18_cospe_fogo */
void ia18_cospe_fogo(void)

{
  short sVar1;
  char unaff_D5b;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (-1 < sVar1) {
    rotina_17190();
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(unaff_A2 + 0x17);
    limites_do_cenario();
    if (unaff_D5b == '\0') {
      if (0x6b < (ushort)unaff_A2[0x68]) {
        return;
      }
      aplica_golpe();
      return;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x17190 rotina_17190 */
void rotina_17190(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_A0;
  int unaff_A2;
  
  if (*(short *)(unaff_A2 + 0xd4) == 0) {
    *(undefined2 *)(unaff_A2 + 0xd4) = 6;
    while (*(char *)(in_A0 + 0x1f) != '\0') {
      iVar1 = (int)(short)((short)*(char *)(in_A0 + 0x1f) << 5);
      in_A0 = iVar1 + -0x600;
      if ((*(byte *)(iVar1 + -0x5e2) & 0x10) == 0) {
        iVar4 = -0x100000;
        iVar5 = 0x20000;
        iVar2 = *(int *)(unaff_A2 + 0x2a);
        if (iVar2 < 0) {
          iVar5 = -0x20000;
        }
        uVar3 = *(undefined4 *)(unaff_A2 + 0x2e);
        if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
          iVar4 = 0x100000;
        }
        *(undefined2 *)(iVar1 + -0x5f0) = 0xffff;
        *(undefined1 *)(iVar1 + -0x5e2) = 0x1c;
        *(int *)(&DAT_ffffa900 + iVar1) = iVar5 + iVar2;
        *(undefined4 *)(iVar1 + -0x56fc) = uVar3;
        *(undefined4 *)(iVar1 + -0x5fe) = *(undefined4 *)(unaff_A2 + 0x20);
        *(undefined4 *)(iVar1 + -0x5fa) = *(undefined4 *)(unaff_A2 + 0x24);
        *(int *)(iVar1 + -0x5fe) = iVar4 + *(int *)(iVar1 + -0x5fe);
        *(int *)(iVar1 + -0x5fa) = *(int *)(iVar1 + -0x5fa) + -0x400000;
        *(undefined2 *)(iVar1 + -0x5f2) = 0x1a;
        som_toca();
        return;
      }
    }
  }
  else {
    *(short *)(unaff_A2 + 0xd4) = *(short *)(unaff_A2 + 0xd4) + -1;
  }
  return;
}

/* 0x1722A ia18_controla_labaredas */
void ia18_controla_labaredas(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x26] + -1;
  unaff_A2[0x26] = sVar1;
  if (sVar1 == 0) {
    apaga_elos();
    *unaff_A2 = 0;
    *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
    *(undefined1 *)(unaff_A2 + 0xf) = 0;
    return;
  }
  rotina_17274();
  rotina_17274();
  rotina_17274();
  rotina_17274();
  rotina_17274();
  rotina_17274();
  *(undefined4 *)(unaff_A2 + 0x10) = *(undefined4 *)(*(int *)(unaff_A2 + 0x3c) + 0x20);
  *(undefined4 *)(unaff_A2 + 0x12) = *(undefined4 *)(*(int *)(unaff_A2 + 0x3c) + 0x24);
  unaff_A2[0x12] = unaff_A2[0x12] + 1;
  return;
}

/* 0x17274 rotina_17274 */
void rotina_17274(void)

{
  int iVar1;
  char unaff_D5b;
  int in_A0;
  int unaff_A2;
  
  iVar1 = (int)(short)((short)*(char *)(in_A0 + 0x1f) << 5);
  if ((*(byte *)(iVar1 + -0x5e2) & 0x10) != 0) {
    if ((*(byte *)(iVar1 + -0x5e2) & 1) == 0) {
      *(int *)(iVar1 + -0x5fe) = *(int *)(&DAT_ffffa900 + iVar1) + *(int *)(iVar1 + -0x5fe);
      *(int *)(iVar1 + -0x5fa) = *(int *)(iVar1 + -0x56fc) + *(int *)(iVar1 + -0x5fa);
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(iVar1 + -0x5fe);
      *(int *)(unaff_A2 + 0x24) = *(int *)(iVar1 + -0x5fa) + 0x400000;
      limites_do_cenario();
      *(undefined4 *)(iVar1 + -0x5fe) = *(undefined4 *)(unaff_A2 + 0x20);
      *(int *)(iVar1 + -0x5fa) = *(int *)(unaff_A2 + 0x24) + -0x400000;
      if (unaff_D5b == '\0') {
        return;
      }
    }
    *(byte *)(iVar1 + -0x5e2) = *(byte *)(iVar1 + -0x5e2) & 0xef;
  }
  return;
}

/* 0x172EA ia18_corre_e_mergulha */
void ia18_corre_e_mergulha(void)

{
  int iVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  ushort *unaff_A2;
  bool bVar2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if (unaff_A2[0xc] == 2) {
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    iVar1 = *(int *)(unaff_A2 + 0x17);
    *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
    iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
    *(int *)(unaff_A2 + 0x2f) = iVar1;
    if (iVar1 < 0) {
      bVar2 = *unaff_A2 < 0x1a;
      if (*unaff_A2 != 0x1a) {
        alvo_mais_proximo();
        if (((!bVar2) && (unaff_D3w < 8)) && (unaff_D2w < 0x6f)) {
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x30;
          *unaff_A2 = 0x1a;
          return;
        }
      }
    }
    else {
      unaff_A2[0x2f] = 0;
      unaff_A2[0x30] = 0;
      unaff_A2[0x20] = 0;
      unaff_A2[0x21] = 0;
      unaff_A2[0x15] = 0;
      unaff_A2[0x16] = 0;
      unaff_A2[0x17] = 0;
      unaff_A2[0x18] = 0;
      unaff_A2[0xb] = 1;
    }
  }
  else if ((unaff_A2[0xb] == 1) && (unaff_A2[0xc] == 3)) {
    unaff_A2[0x2f] = 0;
    unaff_A2[0x30] = 0;
    unaff_A2[0x15] = 2;
    unaff_A2[0x16] = 0;
    unaff_A2[0x17] = 0xfffb;
    unaff_A2[0x18] = 0;
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
    }
  }
  if ((unaff_A2[0xf] & 0x100) == 0) {
    aplica_golpe();
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x173DC ia18_barrigada */
void ia18_barrigada(void)

{
  int iVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  ushort *unaff_A2;
  bool bVar2;
  
  recebe_golpe();
  confere_agarrao();
  bVar2 = false;
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((unaff_A2[0xf] & 0x100) == 0) {
    if (unaff_A2[0xc] == 2) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      iVar1 = *(int *)(unaff_A2 + 0x17);
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
      iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar1;
      if (iVar1 < 0) {
        bVar2 = *unaff_A2 < 0x1a;
        if (((*unaff_A2 != 0x1a) && (alvo_mais_proximo(), !bVar2)) &&
           ((unaff_D3w < 8 && (unaff_D2w < 0x6f)))) {
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x30;
          *unaff_A2 = 0x1a;
          return;
        }
      }
      else {
        unaff_A2[0x2f] = 0;
        unaff_A2[0x30] = 0;
        unaff_A2[0x20] = 0;
        unaff_A2[0x21] = 0;
        unaff_A2[0x15] = 0;
        unaff_A2[0x16] = 0;
        unaff_A2[0x17] = 0;
        unaff_A2[0x18] = 0;
        unaff_A2[0xb] = 1;
      }
    }
    if ((unaff_A2[0xf] & 0x100) == 0) {
      aplica_golpe();
      return;
    }
  }
  else {
    alvo_vulneravel_mais_proximo();
    if ((((!bVar2) && (unaff_D3w < 8)) && (unaff_D2w < 0x47)) && (0x10 < unaff_D2w)) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3a;
      *unaff_A2 = 0x1c;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      return;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x1744A ia18_espera_e_pula */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia18_espera_e_pula(void)

{
  ushort extraout_D1w;
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  bVar1 = false;
  if (-1 < (short)(unaff_A2[0x10] + _camera_x)) {
    alvo_mais_proximo();
    if ((bVar1) || (0x40 < unaff_D2w)) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      return;
    }
  }
  alvo_mais_proximo();
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = extraout_D1w & 1 | unaff_A2[7];
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x30;
  *unaff_A2 = 0x2a;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  som_toca();
  return;
}

/* 0x17470 ia18_comeca_a_barrigada */
void ia18_comeca_a_barrigada(void)

{
  ushort extraout_D1w;
  undefined2 *unaff_A2;
  
  alvo_mais_proximo();
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = extraout_D1w & 1 | unaff_A2[7];
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x30;
  *unaff_A2 = 0x2a;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  som_toca();
  return;
}

/* 0x174BA ia18_barrigada_de_entrada */
void ia18_barrigada_de_entrada(void)

{
  int iVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if (unaff_A2[0xc] == 2) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      iVar1 = *(int *)(unaff_A2 + 0x17);
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x5000;
      iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar1;
      if (-1 < iVar1) {
        *(undefined4 *)(unaff_A2 + 0x2f) = 0;
        *(undefined4 *)(unaff_A2 + 0x20) = 0;
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        *(undefined4 *)(unaff_A2 + 0x17) = 0;
        unaff_A2[0xb] = 1;
        tremor = 0x1f;
        som_toca();
      }
    }
    return;
  }
  alvo_vulneravel_mais_proximo();
  if ((((!(bool)in_CF) && (unaff_D3w < 8)) && (unaff_D2w < 0x47)) && (0x10 < unaff_D2w)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3a;
    *unaff_A2 = 0x1c;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}
