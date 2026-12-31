/* IA: hakuyo e explosoes 1A 38
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/22_ia_hakuyo_e_explosoes_1A_38.asm */

/* 0x1851E ia1A_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia1A_entrada(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  char cVar6;
  ushort uVar5;
  byte bVar7;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined *puVar8;
  int extraout_A0;
  undefined2 *puVar9;
  undefined2 *unaff_A2;
  undefined1 uVar10;
  bool bVar11;
  
  uVar5 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (10 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar5 = 10;
  }
  sVar4 = 0x1f;
  puVar8 = &UNK_0001857c + (short)(uVar5 << 5);
  puVar9 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar9 = *puVar8;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
    puVar9 = (undefined2 *)((int)puVar9 + 1);
  } while (sVar4 != -1);
  uVar3 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  cVar6 = (char)uVar3;
  if (cVar6 != '\0') {
    if (cVar6 == '\x01') {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 8;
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
      *unaff_A2 = 0x24;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 8;
      bVar11 = false;
      if ((-1 < (short)(unaff_A2[0x10] + _camera_x)) &&
         ((alvo_mais_proximo(), bVar11 || (0x50 < unaff_D2w)))) {
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
        return;
      }
ia1A_entra_saltando:
      alvo_mais_proximo();
      unaff_A2[7] = unaff_A2[7] & 0xfffe;
      unaff_A2[7] = extraout_D1w_00 & 1 | unaff_A2[7];
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
      *unaff_A2 = 0x1e;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0;
      return;
    }
    if (cVar6 == '\x03') {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
      *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
      *unaff_A2 = 0x26;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 8;
      goto ia1A_entra_saltando;
    }
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *unaff_A2 = 2;
  unaff_A2[7] = unaff_A2[7] & 1;
  uVar10 = 0;
  unaff_A2[7] = unaff_A2[7];
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar10) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001877a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001877c + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_0001877c + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)uVar10) {
    if (unaff_A2[0x68] != 1) {
      if (unaff_A2[0x67] == 0) goto LAB_000187f2;
      if (unaff_A2[0x67] == 1) goto LAB_0001889a;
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
  }
  else {
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar11 = false;
    sVar4 = direcao_mantendo_distancia();
    if ((bVar11) || (sVar4 < 0)) {
LAB_000187f2:
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
      *(undefined4 *)(unaff_A2 + 0x20) = 0;
    }
    else {
      unaff_A2[0x69] = sVar4;
      unaff_A2[0x6b] = 0xc;
LAB_0001889a:
      unaff_D3w = 4;
      anda_na_direcao();
    }
    sVar4 = unaff_A2[0x68];
    bVar11 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
    uVar5 = alvo_vulneravel_mais_proximo();
    if (!bVar11) {
      if (0xb8 < uVar5) {
        unaff_A2[0x67] = 6;
        unaff_A2[0x6b] = 0x18;
        unaff_A2[0x68] = 0x1e;
        sVar4 = aleatorio_ate();
        unaff_A2[0x6a] = sVar4 + -1;
        return;
      }
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (unaff_D2w < 0x38) {
        if ((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0 + 0x5e) != 0)) {
          *unaff_A2 = 0x1c;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x36;
          return;
        }
        unaff_A2[0x67] = 9;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
      if ((5 < *(byte *)((int)unaff_A2 + 0xdf)) && (unaff_D2w < 0x6e)) {
        if ((*(ushort *)(extraout_A0 + 0xe) < 0x30) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) {
          bVar7 = aleatorio();
          if (*(byte *)(unaff_A2 + 0x7f) <= bVar7) {
            unaff_A2[0x67] = 4;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x6b] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
            uVar3 = aleatorio_ate();
            unaff_A2[0x6a] = uVar3;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
            return;
          }
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
        bVar7 = aleatorio();
        if (*(byte *)((int)unaff_A2 + 0xff) <= bVar7) {
          unaff_A2[0x67] = 3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          uVar1 = (undefined3)((uint)uVar2 >> 8);
          unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
          unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
          return;
        }
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 6;
        return;
      }
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      uVar5 = extraout_D1w;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
  }
  unaff_A2[0x67] = 0;
  uVar2 = aleatorio_mais_menos();
  unaff_A2[0x68] =
       (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  return;
}

/* 0x18752 ia1A_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia1A_decide_e_anda(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar7;
  
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001877a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001877c + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_0001877c + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
    if (unaff_A2[0x68] != 1) {
      if (unaff_A2[0x67] == 0) goto LAB_000187f2;
      if (unaff_A2[0x67] == 1) goto LAB_0001889a;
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
  }
  else {
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar7 = false;
    sVar4 = direcao_mantendo_distancia();
    if ((bVar7) || (sVar4 < 0)) {
LAB_000187f2:
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
      *(undefined4 *)(unaff_A2 + 0x20) = 0;
    }
    else {
      unaff_A2[0x69] = sVar4;
      unaff_A2[0x6b] = 0xc;
LAB_0001889a:
      unaff_D3w = 4;
      anda_na_direcao();
    }
    sVar4 = unaff_A2[0x68];
    bVar7 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
    uVar5 = alvo_vulneravel_mais_proximo();
    if (!bVar7) {
      if (0xb8 < uVar5) {
        unaff_A2[0x67] = 6;
        unaff_A2[0x6b] = 0x18;
        unaff_A2[0x68] = 0x1e;
        sVar4 = aleatorio_ate();
        unaff_A2[0x6a] = sVar4 + -1;
        return;
      }
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (unaff_D2w < 0x38) {
        if ((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0 + 0x5e) != 0)) {
          *unaff_A2 = 0x1c;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x36;
          return;
        }
        unaff_A2[0x67] = 9;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
      if ((5 < *(byte *)((int)unaff_A2 + 0xdf)) && (unaff_D2w < 0x6e)) {
        if ((*(ushort *)(extraout_A0 + 0xe) < 0x30) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) {
          bVar6 = aleatorio();
          if (*(byte *)(unaff_A2 + 0x7f) <= bVar6) {
            unaff_A2[0x67] = 4;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x6b] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
            uVar3 = aleatorio_ate();
            unaff_A2[0x6a] = uVar3;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
            return;
          }
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
        bVar6 = aleatorio();
        if (*(byte *)((int)unaff_A2 + 0xff) <= bVar6) {
          unaff_A2[0x67] = 3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          uVar1 = (undefined3)((uint)uVar2 >> 8);
          unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
          unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
          return;
        }
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 6;
        return;
      }
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      uVar5 = extraout_D1w;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
  }
  unaff_A2[0x67] = 0;
  uVar2 = aleatorio_mais_menos();
  unaff_A2[0x68] =
       (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  return;
}

/* 0x18794 rotina_18794 */
void rotina_18794(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x0001877a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0001877c + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_0001877c + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x18818 rotina_18818 */
void rotina_18818(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar7;
  
  uVar4 = direcao_circundando();
  unaff_A2[0x69] = uVar4;
  if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
     (bVar7 = unaff_D2w < 0x6e, !bVar7)) {
    unaff_D3w = 4;
    anda_na_direcao();
    sVar3 = unaff_A2[0x68];
    bVar7 = sVar3 == 0;
    sVar3 = sVar3 + -1;
    unaff_A2[0x68] = sVar3;
    if (-1 < sVar3) {
      return;
    }
  }
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if (uVar5 < 0xb9) {
    if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
      sorteia_tatica();
      return;
    }
    if (unaff_D2w < 0x38) {
      if ((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0_00 + 0x5e) != 0)) {
        *unaff_A2 = 0x1c;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        return;
      }
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
    if ((*(byte *)((int)unaff_A2 + 0xdf) < 6) || (0x6d < unaff_D2w)) {
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      uVar5 = extraout_D1w;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar3 = aleatorio_ate();
      unaff_A2[0x68] = sVar3 + 0xf;
      return;
    }
    if ((*(ushort *)(extraout_A0_00 + 0xe) < 0x30) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)(unaff_A2 + 0x7f)) {
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
      unaff_A2[0x67] = 4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
      uVar4 = aleatorio_ate();
      unaff_A2[0x6a] = uVar4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
    }
    else {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 6;
        return;
      }
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
    }
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x1882A rotina_1882A */
void rotina_1882A(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar7;
  
  bVar7 = false;
  sVar4 = direcao_mantendo_distancia();
  if ((bVar7) || (sVar4 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = sVar4;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) && (unaff_D3w < 7)) &&
       (bVar7 = true, unaff_D2w < 0x6e)) goto LAB_0001892c;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar4 = unaff_A2[0x68];
  bVar7 = sVar4 == 0;
  sVar4 = sVar4 + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
LAB_0001892c:
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if (uVar5 < 0xb9) {
    if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
      sorteia_tatica();
      return;
    }
    if (unaff_D2w < 0x38) {
      if ((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0_00 + 0x5e) != 0)) {
        *unaff_A2 = 0x1c;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        return;
      }
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
    if ((*(byte *)((int)unaff_A2 + 0xdf) < 6) || (0x6d < unaff_D2w)) {
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      uVar5 = extraout_D1w;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
    if ((*(ushort *)(extraout_A0_00 + 0xe) < 0x30) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)(unaff_A2 + 0x7f)) {
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
      unaff_A2[0x67] = 4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
      uVar3 = aleatorio_ate();
      unaff_A2[0x6a] = uVar3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
    }
    else {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 6;
        return;
      }
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
    }
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
  }
  return;
}

/* 0x18846 rotina_18846 */
void rotina_18846(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar7;
  undefined1 in_CF;
  
  uVar5 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = uVar5 ^ 4;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar4 = unaff_A2[0x68];
  bVar7 = sVar4 == 0;
  sVar4 = sVar4 + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if (uVar5 < 0xb9) {
    if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
      sorteia_tatica();
      return;
    }
    if (unaff_D2w < 0x38) {
      if ((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0 + 0x5e) != 0)) {
        *unaff_A2 = 0x1c;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        return;
      }
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
    if ((*(byte *)((int)unaff_A2 + 0xdf) < 6) || (0x6d < unaff_D2w)) {
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      uVar5 = extraout_D1w;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
    if ((*(ushort *)(extraout_A0 + 0xe) < 0x30) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)(unaff_A2 + 0x7f)) {
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
      unaff_A2[0x67] = 4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
      uVar3 = aleatorio_ate();
      unaff_A2[0x6a] = uVar3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
    }
    else {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 6;
        return;
      }
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
    }
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
  }
  return;
}

/* 0x1885C rotina_1885C */
void rotina_1885C(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar7;
  undefined1 in_CF;
  
  sVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = unaff_A2[0x6a] + sVar4;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar4 = unaff_A2[0x68];
  bVar7 = sVar4 == 0;
  sVar4 = sVar4 + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if (uVar5 < 0xb9) {
    if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
      sorteia_tatica();
      return;
    }
    if (unaff_D2w < 0x38) {
      if ((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0 + 0x5e) != 0)) {
        *unaff_A2 = 0x1c;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        return;
      }
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
    if ((*(byte *)((int)unaff_A2 + 0xdf) < 6) || (0x6d < unaff_D2w)) {
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      uVar5 = extraout_D1w;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
    if ((*(ushort *)(extraout_A0 + 0xe) < 0x30) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)(unaff_A2 + 0x7f)) {
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
      unaff_A2[0x67] = 4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
      uVar3 = aleatorio_ate();
      unaff_A2[0x6a] = uVar3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
    }
    else {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 6;
        return;
      }
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
    }
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
  }
  return;
}

/* 0x18872 rotina_18872 */
void rotina_18872(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar7;
  undefined1 in_CF;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = uVar4;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) && (unaff_D3w < 7)) &&
       (bVar7 = true, unaff_D2w < 0x6e)) goto LAB_0001892c;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar3 = unaff_A2[0x68];
  bVar7 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
LAB_0001892c:
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if (uVar5 < 0xb9) {
    if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
      sorteia_tatica();
      return;
    }
    if (unaff_D2w < 0x38) {
      if ((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0_00 + 0x5e) != 0)) {
        *unaff_A2 = 0x1c;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        return;
      }
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
    if ((*(byte *)((int)unaff_A2 + 0xdf) < 6) || (0x6d < unaff_D2w)) {
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      uVar5 = extraout_D1w;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar3 = aleatorio_ate();
      unaff_A2[0x68] = sVar3 + 0xf;
      return;
    }
    if ((*(ushort *)(extraout_A0_00 + 0xe) < 0x30) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)(unaff_A2 + 0x7f)) {
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
      unaff_A2[0x67] = 4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
      uVar4 = aleatorio_ate();
      unaff_A2[0x6a] = uVar4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
    }
    else {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 6;
        return;
      }
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
    }
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x188A8 rotina_188A8 */
void rotina_188A8(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = unaff_A2[0x67] + 1;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] = CONCAT11((char)((ushort)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x30;
  }
  return;
}

/* 0x188D8 rotina_188D8 */
void rotina_188D8(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar7;
  
  bVar7 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && (bVar7 = unaff_D2w < 0x44, unaff_D2w < 0x45)) {
    sVar4 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x18;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    return;
  }
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if (uVar5 < 0xb9) {
    if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
      sorteia_tatica();
      return;
    }
    if (unaff_D2w < 0x38) {
      if ((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0 + 0x5e) != 0)) {
        *unaff_A2 = 0x1c;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        return;
      }
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
    if ((*(byte *)((int)unaff_A2 + 0xdf) < 6) || (0x6d < unaff_D2w)) {
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      uVar5 = extraout_D1w;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
    if ((*(ushort *)(extraout_A0 + 0xe) < 0x30) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)(unaff_A2 + 0x7f)) {
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
      unaff_A2[0x67] = 4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
      uVar3 = aleatorio_ate();
      unaff_A2[0x6a] = uVar3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
    }
    else {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 6;
        return;
      }
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
    }
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
  }
  return;
}

/* 0x1890A rotina_1890A */
void rotina_1890A(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x1a;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    return;
  }
  return;
}

/* 0x18A54 ia1A_salto */
void ia1A_salto(void)

{
  int iVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  ushort *unaff_A2;
  bool bVar2;
  
  recebe_golpe();
  confere_agarrao();
  if (unaff_A2[0xc] == 2) {
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    iVar1 = *(int *)(unaff_A2 + 0x17);
    *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
    iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
    *(int *)(unaff_A2 + 0x2f) = iVar1;
    if (iVar1 < 0) {
      bVar2 = *unaff_A2 < 0x20;
      if (*unaff_A2 != 0x20) {
        alvo_mais_proximo();
        if (((!bVar2) && (unaff_D3w < 8)) && (unaff_D2w < 0x47)) {
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x38;
          *unaff_A2 = 0x20;
          som_toca();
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
    unaff_A2[0x17] = 0xfffa;
    unaff_A2[0x18] = 0x8000;
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
    }
  }
  if ((unaff_A2[0xf] & 0x100) == 0) {
    return;
  }
  unaff_A2[0x2f] = 0;
  unaff_A2[0x30] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x18B44 ia1A_voadora_deslizante */
void ia1A_voadora_deslizante(void)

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
  if ((unaff_A2[0xf] & 0x100) == 0) {
    aplica_golpe();
    if (unaff_A2[0xc] == 2) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      iVar1 = *(int *)(unaff_A2 + 0x17);
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
      iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar1;
      if (iVar1 < 0) {
        bVar2 = *unaff_A2 < 0x20;
        if ((((*unaff_A2 != 0x20) && (alvo_mais_proximo(), !bVar2)) && (unaff_D3w < 8)) &&
           (unaff_D2w < 0x47)) {
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x38;
          *unaff_A2 = 0x20;
          som_toca();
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
      return;
    }
  }
  unaff_A2[0x2f] = 0;
  unaff_A2[0x30] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x18B7C ia1A_palma_de_energia */
void ia1A_palma_de_energia(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    if ((unaff_A2[0xb] == 1) && (unaff_A2[0xc] == 10)) {
      som_toca();
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x18BCE ia1A_espera_e_pula */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia1A_espera_e_pula(void)

{
  ushort extraout_D1w;
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  bVar1 = false;
  if (-1 < (short)(unaff_A2[0x10] + _camera_x)) {
    alvo_mais_proximo();
    if ((bVar1) || (0x50 < unaff_D2w)) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      return;
    }
  }
  alvo_mais_proximo();
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = extraout_D1w & 1 | unaff_A2[7];
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  *unaff_A2 = 0x1e;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x1c;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x18BF4 ia1A_entra_saltando */
void ia1A_entra_saltando(void)

{
  ushort extraout_D1w;
  undefined2 *unaff_A2;
  
  alvo_mais_proximo();
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = extraout_D1w & 1 | unaff_A2[7];
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  *unaff_A2 = 0x1e;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x1c;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x18C44 cria_explosao_a */
void cria_explosao_a(void)

{
  undefined4 in_D0;
  ushort uVar1;
  undefined4 extraout_D1;
  undefined2 unaff_D2w;
  undefined2 unaff_D3w;
  uint unaff_D7;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A1;
  bool bVar2;
  
  uVar1 = conta_efeitos_livres();
  bVar2 = uVar1 < 4;
  if (!bVar2) {
    aloca_inimigo();
    if (!bVar2) {
      *extraout_A0 = unaff_D2w;
      aloca_efeito();
      *extraout_A0_00 = unaff_D2w;
      aloca_efeito();
      *extraout_A0_01 = unaff_D2w;
      aloca_efeito();
      *extraout_A0_02 = unaff_D2w;
      aloca_efeito();
      *extraout_A0_03 = unaff_D2w;
      *(undefined4 *)(extraout_A0 + 0x10) = in_D0;
      *(undefined4 *)(extraout_A0 + 0x12) = extraout_D1;
      *(uint *)(extraout_A0 + 0x2f) = unaff_D7 & 0xffff0000;
      extraout_A0[6] = 0x38;
      extraout_A0[7] = 0x30;
      *(undefined1 *)(extraout_A0 + 0xf) = 0x1c;
      extraout_A0[5] = 0x6e0;
      *(undefined1 *)((int)extraout_A0 + 0x49) = 0;
      *(undefined4 *)(extraout_A0 + 1) = *(undefined4 *)(extraout_A0 + 0x10);
      *(undefined4 *)(extraout_A0 + 3) = *(undefined4 *)(extraout_A0 + 0x12);
      extraout_A0[0x41] = 0;
      extraout_A0[0x48] = 0;
      extraout_A0[0x40] = 0;
      extraout_A0[0x54] = 0;
      extraout_A0[0x3c] = 0;
      *(undefined1 *)(extraout_A0 + 0x19) = 0;
      *(undefined1 *)(extraout_A0 + 0x6f) = 0;
      extraout_A0[0x68] = 0;
      extraout_A0[0x6a] = unaff_D3w;
      extraout_A0[0x6b] = 0xf;
      extraout_A0[0x69] = unaff_D3w;
      *(char *)((int)extraout_A0 + 0x1f) = (char)(extraout_A1 + 0x600U >> 5);
      rotina_18D9A();
      *(undefined2 *)(extraout_A0_04 + 0xe) = 0x30;
      *(char *)(extraout_A0_04 + 0x1f) = (char)((uint)(extraout_A0_01 + 0x300) >> 5);
      rotina_18D9A();
      *(undefined2 *)(extraout_A0_05 + 0xe) = 0x31;
      *(char *)(extraout_A0_05 + 0x1f) = (char)((uint)(extraout_A0_02 + 0x300) >> 5);
      rotina_18D9A();
      *(undefined2 *)(extraout_A0_06 + 0xe) = 0x32;
      *(char *)(extraout_A0_06 + 0x1f) = (char)((uint)(extraout_A0_03 + 0x300) >> 5);
      rotina_18D9A();
      *(undefined2 *)(extraout_A0_07 + 0xe) = 0x34;
      *(undefined1 *)(extraout_A0_07 + 0x1f) = 0xff;
    }
  }
  return;
}

/* 0x18C54 cria_explosao_b */
void cria_explosao_b(void)

{
  int in_D0;
  ushort uVar1;
  undefined4 extraout_D1;
  undefined2 unaff_D2w;
  undefined2 unaff_D3w;
  ushort uVar2;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A1;
  int unaff_A2;
  bool bVar3;
  
  uVar2 = 0;
  if (in_D0 == 0) {
    in_D0 = *(int *)(unaff_A2 + 0x20);
    uVar2 = (ushort)((uint)*(undefined4 *)(unaff_A2 + 0x5e) >> 0x10);
  }
  uVar1 = conta_efeitos_livres();
  bVar3 = uVar1 < 4;
  if (!bVar3) {
    aloca_inimigo();
    if (!bVar3) {
      *extraout_A0 = unaff_D2w;
      aloca_efeito();
      *extraout_A0_00 = unaff_D2w;
      aloca_efeito();
      *extraout_A0_01 = unaff_D2w;
      aloca_efeito();
      *extraout_A0_02 = unaff_D2w;
      aloca_efeito();
      *extraout_A0_03 = unaff_D2w;
      *(int *)(extraout_A0 + 0x10) = in_D0;
      *(undefined4 *)(extraout_A0 + 0x12) = extraout_D1;
      *(uint *)(extraout_A0 + 0x2f) = (uint)uVar2 << 0x10;
      extraout_A0[6] = 0x38;
      extraout_A0[7] = 0x30;
      *(undefined1 *)(extraout_A0 + 0xf) = 0x1c;
      extraout_A0[5] = 0x6e0;
      *(undefined1 *)((int)extraout_A0 + 0x49) = 0;
      *(undefined4 *)(extraout_A0 + 1) = *(undefined4 *)(extraout_A0 + 0x10);
      *(undefined4 *)(extraout_A0 + 3) = *(undefined4 *)(extraout_A0 + 0x12);
      extraout_A0[0x41] = 0;
      extraout_A0[0x48] = 0;
      extraout_A0[0x40] = 0;
      extraout_A0[0x54] = 0;
      extraout_A0[0x3c] = 0;
      *(undefined1 *)(extraout_A0 + 0x19) = 0;
      *(undefined1 *)(extraout_A0 + 0x6f) = 0;
      extraout_A0[0x68] = 0;
      extraout_A0[0x6a] = unaff_D3w;
      extraout_A0[0x6b] = 0xf;
      extraout_A0[0x69] = unaff_D3w;
      *(char *)((int)extraout_A0 + 0x1f) = (char)(extraout_A1 + 0x600U >> 5);
      rotina_18D9A();
      *(undefined2 *)(extraout_A0_04 + 0xe) = 0x30;
      *(char *)(extraout_A0_04 + 0x1f) = (char)((uint)(extraout_A0_01 + 0x300) >> 5);
      rotina_18D9A();
      *(undefined2 *)(extraout_A0_05 + 0xe) = 0x31;
      *(char *)(extraout_A0_05 + 0x1f) = (char)((uint)(extraout_A0_02 + 0x300) >> 5);
      rotina_18D9A();
      *(undefined2 *)(extraout_A0_06 + 0xe) = 0x32;
      *(char *)(extraout_A0_06 + 0x1f) = (char)((uint)(extraout_A0_03 + 0x300) >> 5);
      rotina_18D9A();
      *(undefined2 *)(extraout_A0_07 + 0xe) = 0x34;
      *(undefined1 *)(extraout_A0_07 + 0x1f) = 0xff;
    }
  }
  return;
}

/* 0x18D9A rotina_18D9A */
void rotina_18D9A(void)

{
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0xc) = 0x38;
  *(undefined1 *)(in_A0 + 0x1e) = 0x1c;
  *(undefined2 *)(in_A0 + 10) = 0x6e0;
  *(undefined2 *)(in_A0 + 0x10) = 0xffff;
  *(undefined4 *)(in_A0 + 2) = unaff_D5;
  *(undefined4 *)(in_A0 + 6) = unaff_D6;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xef;
  return;
}

/* 0x18DC2 ia38_derrubado */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia38_derrubado(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined2 *unaff_A2;
  
  uVar3 = _opcao_menu;
  _opcao_menu = 2;
  rotina_04CBE();
  _opcao_menu = uVar3;
  if ((unaff_A2[0x6a] != 0) && (sVar2 = unaff_A2[0x6b] + -1, unaff_A2[0x6b] = sVar2, sVar2 == 0)) {
    rotina_18E1A();
    cria_explosao_a();
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
  }
  unaff_A2[0x68] = unaff_A2[0x68] + 1;
  uVar1 = unaff_A2[0x68];
  if (uVar1 != 0x1b) {
    if (uVar1 < 3) {
      rotina_18FC6();
      rotina_18FF4();
      return;
    }
    if (uVar1 == 3) {
      rotina_18FC6();
      *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 0x10;
      rotina_18FF4();
      *(byte *)(extraout_A0_00 + 0x1e) = *(byte *)(extraout_A0_00 + 0x1e) | 0x10;
      som_toca();
      return;
    }
    if (uVar1 < 7) {
      rotina_18EDE();
      rotina_19022();
      rotina_19050();
      return;
    }
    if (uVar1 == 7) {
      rotina_18EDE();
      rotina_19022();
      *(byte *)(extraout_A0_01 + 0x1e) = *(byte *)(extraout_A0_01 + 0x1e) | 0x10;
      rotina_19050();
      *(byte *)(extraout_A0_02 + 0x1e) = *(byte *)(extraout_A0_02 + 0x1e) | 0x10;
      return;
    }
    rotina_18FC6();
    rotina_18F9E();
    rotina_18FF4();
    rotina_18F9E();
    rotina_19022();
    rotina_18F9E();
    rotina_19050();
    rotina_18F9E();
    if ((*(byte *)(extraout_A0_03 + 0x1e) & 1) == 0) {
      return;
    }
  }
  apaga_elos();
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x18DF8 ia38_morto_voando */
void ia38_morto_voando(void)

{
  ushort uVar1;
  short sVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined2 *unaff_A2;
  
  if ((unaff_A2[0x6a] != 0) && (sVar2 = unaff_A2[0x6b] + -1, unaff_A2[0x6b] = sVar2, sVar2 == 0)) {
    rotina_18E1A();
    cria_explosao_a();
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
  }
  unaff_A2[0x68] = unaff_A2[0x68] + 1;
  uVar1 = unaff_A2[0x68];
  if (uVar1 != 0x1b) {
    if (uVar1 < 3) {
      rotina_18FC6();
      rotina_18FF4();
      return;
    }
    if (uVar1 == 3) {
      rotina_18FC6();
      *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 0x10;
      rotina_18FF4();
      *(byte *)(extraout_A0_00 + 0x1e) = *(byte *)(extraout_A0_00 + 0x1e) | 0x10;
      som_toca();
      return;
    }
    if (uVar1 < 7) {
      rotina_18EDE();
      rotina_19022();
      rotina_19050();
      return;
    }
    if (uVar1 == 7) {
      rotina_18EDE();
      rotina_19022();
      *(byte *)(extraout_A0_01 + 0x1e) = *(byte *)(extraout_A0_01 + 0x1e) | 0x10;
      rotina_19050();
      *(byte *)(extraout_A0_02 + 0x1e) = *(byte *)(extraout_A0_02 + 0x1e) | 0x10;
      return;
    }
    rotina_18FC6();
    rotina_18F9E();
    rotina_18FF4();
    rotina_18F9E();
    rotina_19022();
    rotina_18F9E();
    rotina_19050();
    rotina_18F9E();
    if ((*(byte *)(extraout_A0_03 + 0x1e) & 1) == 0) {
      return;
    }
  }
  apaga_elos();
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x18E1A rotina_18E1A */
undefined8 rotina_18E1A(void)

{
  short sVar1;
  int unaff_A2;
  
  *(undefined2 *)(unaff_A2 + 0xd6) = 0xf;
  *(short *)(unaff_A2 + 0xd4) = *(short *)(unaff_A2 + 0xd4) + -1;
  sVar1 = *(short *)(unaff_A2 + 0xd4) << 2;
  return CONCAT44(*(int *)(unaff_A2 + 0x20) + (uint)*(ushort *)(&UNK_00018e4c + sVar1) * 0x10000,
                  *(int *)(unaff_A2 + 0x24) + (uint)*(ushort *)(&UNK_00018e4e + sVar1) * 0x10000);
}

/* 0x18E74 ia38_morto_piscando */
void ia38_morto_piscando(void)

{
  ushort uVar1;
  short sVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined2 *unaff_A2;
  
  if ((unaff_A2[0x6a] != 0) && (sVar2 = unaff_A2[0x6b] + -1, unaff_A2[0x6b] = sVar2, sVar2 == 0)) {
    rotina_18E1A();
    cria_explosao_a();
  }
  aplica_golpe();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
  }
  unaff_A2[0x68] = unaff_A2[0x68] + 1;
  uVar1 = unaff_A2[0x68];
  if (uVar1 != 0x1b) {
    if (uVar1 < 3) {
      rotina_18FC6();
      rotina_18FF4();
      return;
    }
    if (uVar1 == 3) {
      rotina_18FC6();
      *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 0x10;
      rotina_18FF4();
      *(byte *)(extraout_A0_00 + 0x1e) = *(byte *)(extraout_A0_00 + 0x1e) | 0x10;
      som_toca();
      return;
    }
    if (uVar1 < 7) {
      rotina_18EDE();
      rotina_19022();
      rotina_19050();
      return;
    }
    if (uVar1 == 7) {
      rotina_18EDE();
      rotina_19022();
      *(byte *)(extraout_A0_01 + 0x1e) = *(byte *)(extraout_A0_01 + 0x1e) | 0x10;
      rotina_19050();
      *(byte *)(extraout_A0_02 + 0x1e) = *(byte *)(extraout_A0_02 + 0x1e) | 0x10;
      return;
    }
    rotina_18FC6();
    rotina_18F9E();
    rotina_18FF4();
    rotina_18F9E();
    rotina_19022();
    rotina_18F9E();
    rotina_19050();
    rotina_18F9E();
    if ((*(byte *)(extraout_A0_03 + 0x1e) & 1) == 0) {
      return;
    }
  }
  apaga_elos();
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x18E90 ia38_atingido */
void ia38_atingido(void)

{
  ushort uVar1;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined2 *unaff_A2;
  
  aplica_golpe();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
  }
  unaff_A2[0x68] = unaff_A2[0x68] + 1;
  uVar1 = unaff_A2[0x68];
  if (uVar1 != 0x1b) {
    if (uVar1 < 3) {
      rotina_18FC6();
      rotina_18FF4();
      return;
    }
    if (uVar1 == 3) {
      rotina_18FC6();
      *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 0x10;
      rotina_18FF4();
      *(byte *)(extraout_A0_00 + 0x1e) = *(byte *)(extraout_A0_00 + 0x1e) | 0x10;
      som_toca();
      return;
    }
    if (uVar1 < 7) {
      rotina_18EDE();
      rotina_19022();
      rotina_19050();
      return;
    }
    if (uVar1 == 7) {
      rotina_18EDE();
      rotina_19022();
      *(byte *)(extraout_A0_01 + 0x1e) = *(byte *)(extraout_A0_01 + 0x1e) | 0x10;
      rotina_19050();
      *(byte *)(extraout_A0_02 + 0x1e) = *(byte *)(extraout_A0_02 + 0x1e) | 0x10;
      return;
    }
    rotina_18FC6();
    rotina_18F9E();
    rotina_18FF4();
    rotina_18F9E();
    rotina_19022();
    rotina_18F9E();
    rotina_19050();
    rotina_18F9E();
    if ((*(byte *)(extraout_A0_03 + 0x1e) & 1) == 0) {
      return;
    }
  }
  apaga_elos();
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x18E96 ia38_explosao_ou_fumaca */
void ia38_explosao_ou_fumaca(void)

{
  ushort uVar1;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
  }
  unaff_A2[0x68] = unaff_A2[0x68] + 1;
  uVar1 = unaff_A2[0x68];
  if (uVar1 != 0x1b) {
    if (uVar1 < 3) {
      rotina_18FC6();
      rotina_18FF4();
      return;
    }
    if (uVar1 == 3) {
      rotina_18FC6();
      *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 0x10;
      rotina_18FF4();
      *(byte *)(extraout_A0_00 + 0x1e) = *(byte *)(extraout_A0_00 + 0x1e) | 0x10;
      som_toca();
      return;
    }
    if (uVar1 < 7) {
      rotina_18EDE();
      rotina_19022();
      rotina_19050();
      return;
    }
    if (uVar1 == 7) {
      rotina_18EDE();
      rotina_19022();
      *(byte *)(extraout_A0_01 + 0x1e) = *(byte *)(extraout_A0_01 + 0x1e) | 0x10;
      rotina_19050();
      *(byte *)(extraout_A0_02 + 0x1e) = *(byte *)(extraout_A0_02 + 0x1e) | 0x10;
      return;
    }
    rotina_18FC6();
    rotina_18F9E();
    rotina_18FF4();
    rotina_18F9E();
    rotina_19022();
    rotina_18F9E();
    rotina_19050();
    rotina_18F9E();
    if ((*(byte *)(extraout_A0_03 + 0x1e) & 1) == 0) {
      return;
    }
  }
  apaga_elos();
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x18EDE rotina_18EDE */
void rotina_18EDE(void)

{
  rotina_18FC6();
  rotina_18FF4();
  return;
}

/* 0x18F9E rotina_18F9E */
void rotina_18F9E(void)

{
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0x1e) & 1) != 0) {
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xef;
  }
  return;
}

/* 0x18FC6 rotina_18FC6 */
void rotina_18FC6(void)

{
  int iVar1;
  char in_D0b;
  uint unaff_D5;
  
  iVar1 = (int)(short)((short)in_D0b << 5);
  *(int *)(iVar1 + -0x5fa) = *(int *)(iVar1 + -0x5fa) + -0x30000;
  if ((unaff_D5 & 1) != 0) {
    *(int *)(iVar1 + -0x5fe) = *(int *)(iVar1 + -0x5fe) + -0x30000;
    return;
  }
  *(int *)(iVar1 + -0x5fe) = *(int *)(iVar1 + -0x5fe) + 0x30000;
  return;
}

/* 0x18FF4 rotina_18FF4 */
void rotina_18FF4(void)

{
  int iVar1;
  char in_D0b;
  uint unaff_D5;
  
  iVar1 = (int)(short)((short)in_D0b << 5);
  *(int *)(iVar1 + -0x5fa) = *(int *)(iVar1 + -0x5fa) + 0x20000;
  if ((unaff_D5 & 1) != 0) {
    *(int *)(iVar1 + -0x5fe) = *(int *)(iVar1 + -0x5fe) + 0x30000;
    return;
  }
  *(int *)(iVar1 + -0x5fe) = *(int *)(iVar1 + -0x5fe) + -0x30000;
  return;
}

/* 0x19022 rotina_19022 */
void rotina_19022(void)

{
  int iVar1;
  char in_D0b;
  uint unaff_D5;
  
  iVar1 = (int)(short)((short)in_D0b << 5);
  *(int *)(iVar1 + -0x5fa) = *(int *)(iVar1 + -0x5fa) + 0x18000;
  if ((unaff_D5 & 1) != 0) {
    *(int *)(iVar1 + -0x5fe) = *(int *)(iVar1 + -0x5fe) + -0x28000;
    return;
  }
  *(int *)(iVar1 + -0x5fe) = (int)(&UNK_00028000 + *(int *)(iVar1 + -0x5fe));
  return;
}

/* 0x19050 rotina_19050 */
void rotina_19050(void)

{
  int iVar1;
  char in_D0b;
  uint unaff_D5;
  
  iVar1 = (int)(short)((short)in_D0b << 5);
  *(int *)(iVar1 + -0x5fa) = *(int *)(iVar1 + -0x5fa) + -0x28000;
  if ((unaff_D5 & 1) != 0) {
    *(int *)(iVar1 + -0x5fe) = *(int *)(iVar1 + -0x5fe) + 0x18000;
    return;
  }
  *(int *)(iVar1 + -0x5fe) = *(int *)(iVar1 + -0x5fe) + -0x18000;
  return;
}
