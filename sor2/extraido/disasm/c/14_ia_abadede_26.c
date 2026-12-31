/* IA: abadede 26
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/14_ia_abadede_26.asm */

/* 0x129B0 ia26_flexiona_os_musculos */
void ia26_flexiona_os_musculos(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x129DA ia26_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia26_entrada(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  char cVar6;
  ushort uVar5;
  byte bVar7;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort uVar8;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int iVar9;
  undefined *puVar10;
  int extraout_A0;
  short *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *puVar11;
  undefined2 *extraout_A0_03;
  int extraout_A0_04;
  undefined2 *unaff_A2;
  bool bVar12;
  uint5 uVar13;
  
  uVar5 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (7 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar5 = 7;
  }
  sVar4 = 0x1f;
  puVar10 = &UNK_00012a40 + (short)(uVar5 << 5);
  puVar11 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar11 = *puVar10;
    sVar4 = sVar4 + -1;
    puVar10 = puVar10 + 1;
    puVar11 = (undefined2 *)((int)puVar11 + 1);
  } while (sVar4 != -1);
  uVar1 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  *(undefined1 *)((int)unaff_A2 + 0xc1) = 0;
  cVar6 = (char)uVar1;
  if (cVar6 != '\0') {
    if (cVar6 == '\x01') {
      paleta_carrega_linha();
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 8;
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 4;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *unaff_A2 = 0x2a;
      unaff_A2[7] = unaff_A2[7] & 1;
      bVar12 = false;
      unaff_A2[7] = unaff_A2[7];
      alvo_mais_proximo();
      if ((!bVar12) && (unaff_D2w < 0x91)) {
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7];
        *unaff_A2 = 2;
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      }
      return;
    }
    if (cVar6 == '\x02') {
      paleta_carrega_linha();
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
      *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
      *unaff_A2 = 0x32;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
      *unaff_A2 = 0x34;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 6;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0;
      return;
    }
  }
  paleta_carrega_linha();
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *unaff_A2 = 2;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *(undefined1 *)(unaff_A2 + 0x66) = 0xf;
  if (*(char *)((int)unaff_A2 + 0xcb) != '\0') {
    *(char *)((int)unaff_A2 + 0xcb) = *(char *)((int)unaff_A2 + 0xcb) + -1;
  }
  recebe_golpe();
  confere_agarrao();
  *(undefined1 *)(unaff_A2 + 99) = 4;
  *(undefined1 *)((int)unaff_A2 + 199) = 0;
  *(undefined1 *)(unaff_A2 + 100) = 0;
  bVar12 = false;
  alvo_vulneravel_mais_proximo();
  if (!bVar12) {
    vira_para_o_alvo();
    if ((((*(char *)((int)unaff_A2 + 0xc1) == '\0') && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)
         ) && (unaff_D3w < 0xf)) && ((*(int *)(extraout_A0 + 0x5e) != 0 && (unaff_D2w < 0x2d)))) {
      unaff_A2[0x68] = 0;
      uVar5 = unaff_A2[0x68] - 1;
      unaff_A2[0x68] = uVar5;
      if ((int)((uint)uVar5 << 0x10) < 0) {
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x3a;
        *(undefined1 *)((int)unaff_A2 + 0xc1) = 0;
        *(undefined1 *)(unaff_A2 + 0x61) = 0;
        *(undefined1 *)(unaff_A2 + 0x61) = 0;
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
      }
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00012c6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00012c70 + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_00012c70 + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if (bVar12) {
    if (*(char *)((int)unaff_A2 + 0xcb) == '\0') {
      *(undefined1 *)((int)unaff_A2 + 0xcb) = 0xb4;
      rotina_13A34();
    }
LAB_00012d04:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    if (((*extraout_A0_00 == 6) || (*extraout_A0_00 == 10)) &&
       (*(char *)((int)unaff_A2 + 0xcb) == '\0')) {
      *(undefined1 *)((int)unaff_A2 + 0xcb) = 0xb4;
      rotina_13A34();
    }
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar12 = false;
    sVar4 = direcao_mantendo_distancia();
    if ((bVar12) || (sVar4 < 0)) goto LAB_00012d04;
    unaff_A2[0x69] = sVar4;
    unaff_A2[0x6b] = 0xc;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  uVar5 = unaff_A2[0x68];
  bVar12 = uVar5 == 0;
  uVar5 = uVar5 - 1;
  unaff_A2[0x68] = uVar5;
  if (-1 < (int)((uint)uVar5 << 0x10)) {
    return;
  }
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar12) {
    unaff_A2[0x67] = 0;
    uVar3 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar3);
  }
  else {
    if (uVar5 < 0xb9) {
      if ((*(byte *)((int)extraout_A0_01 + 0x49) & 0x80) != 0) {
        if (unaff_D3w < 8) {
          puVar11 = extraout_A0_01;
          uVar8 = extraout_D1w;
          if ((uVar5 < 0x15) &&
             (bVar7 = aleatorio_mais_menos(), puVar11 = extraout_A0_02, uVar8 = extraout_D1w_00,
             bVar7 < 0xb)) {
            unaff_A2[0x67] = 0xb;
LAB_00012f76:
            sVar4 = aleatorio_ate();
            unaff_A2[0x68] = sVar4 + 2;
            return;
          }
          if (uVar5 < 0x24) {
            if (_dificuldade_x2 < 4) {
              uVar5 = alvo_mais_proximo();
              uVar8 = extraout_D1w_01;
              if ((((*(byte *)((int)extraout_A0_03 + 0x49) & 0x10) == 0) &&
                  ((*(byte *)((int)extraout_A0_03 + 0x49) & 0x20) == 0)) &&
                 (extraout_A0_03[0x2f] == 0)) {
                extraout_A0_03[7] = extraout_A0_03[7] & 1;
                extraout_A0_03[7] = extraout_A0_03[7] | 0xc;
                *extraout_A0_03 = 0xc;
                uVar13 = aleatorio_mais_menos();
                if (uVar13 < 0x3200000000) {
                  iVar9 = 0x22;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0x16;
                }
                else {
                  iVar9 = 0x32;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
                }
                *(byte *)(extraout_A0_04 + 0x49) = *(byte *)(extraout_A0_04 + 0x49) & 0xfe;
                if ((uVar13 & 1) == 0) {
                  *(byte *)(extraout_A0_04 + 0x49) = *(byte *)(extraout_A0_04 + 0x49) | 1;
                }
                *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
                *(byte *)(extraout_A0_04 + 0x49) = *(byte *)(extraout_A0_04 + 0x49) | 0x10;
                *(int *)(unaff_A2 + 0x43) = extraout_A0_04;
                *(undefined4 *)(unaff_A2 + 0x45) = 0;
                *(undefined2 **)(extraout_A0_04 + 0x8a) = unaff_A2;
                *(undefined4 *)(extraout_A0_04 + 0x86) = 0;
                *(int *)(unaff_A2 + 0x22) =
                     (*(int *)(extraout_A0_04 + 6) - *(int *)(unaff_A2 + 3)) + 0x20000;
                if (*(int *)(extraout_A0_04 + 2) < *(int *)(unaff_A2 + 1)) {
                  iVar2 = iVar9 * 0x10000;
                }
                else {
                  iVar2 = iVar9 * -0x10000;
                }
                *(int *)(unaff_A2 + 0x10) =
                     iVar2 + (*(int *)(extraout_A0_04 + 2) - *(int *)(unaff_A2 + 1)) +
                     *(int *)(unaff_A2 + 0x10);
                uVar5 = *(ushort *)(extraout_A0_04 + 0x20);
                if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
                  if ((ushort)unaff_A2[0x10] <= uVar5) {
                    unaff_A2[0x10] = (short)iVar9 + uVar5;
                  }
                }
                else if ((0x107 < (short)(unaff_A2[0x10] + _camera_x)) &&
                        (uVar5 <= (ushort)unaff_A2[0x10])) {
                  unaff_A2[0x10] = uVar5 - (short)iVar9;
                }
                if (*(ushort *)(extraout_A0_04 + 0x20) < (ushort)unaff_A2[0x10]) {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
                }
                else {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
                }
                uVar5 = unaff_A2[7];
                *(ushort *)(extraout_A0_04 + 0xe) = *(ushort *)(extraout_A0_04 + 0xe) & 0xfffe;
                *(ushort *)(extraout_A0_04 + 0xe) =
                     uVar5 & 1 ^ 1 | *(ushort *)(extraout_A0_04 + 0xe);
                unaff_A2[0x67] = 0;
                unaff_A2[0x68] = 0;
                if (*(char *)((int)unaff_A2 + 0xc3) == '\0') {
                  *unaff_A2 = 0x26;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x30;
                  return;
                }
                *unaff_A2 = 0x24;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x30;
                return;
              }
            }
            else if ((((*(byte *)((int)puVar11 + 0x49) & 0x80) != 0) &&
                     ((*(byte *)((int)puVar11 + 0x49) & 0x10) == 0)) &&
                    (((*(byte *)((int)puVar11 + 0x49) & 0x20) == 0 && (puVar11[0x2f] == 0)))) {
              *(byte *)((int)puVar11 + 0x49) = *(byte *)((int)puVar11 + 0x49) & 0xfe;
              if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
                *(byte *)((int)puVar11 + 0x49) = *(byte *)((int)puVar11 + 0x49) | 1;
              }
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
              *(byte *)((int)puVar11 + 0x49) = *(byte *)((int)puVar11 + 0x49) | 0x10;
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
              *(byte *)((int)puVar11 + 0x49) = *(byte *)((int)puVar11 + 0x49) & 0x7f;
              *(undefined2 **)(unaff_A2 + 0x43) = puVar11;
              *(undefined4 *)(unaff_A2 + 0x45) = 0;
              *(undefined2 **)(puVar11 + 0x45) = unaff_A2;
              *(undefined4 *)(puVar11 + 0x43) = 0;
              puVar11[7] = puVar11[7] & 1;
              puVar11[7] = puVar11[7] | 0xe;
              *puVar11 = 0xe;
              uVar5 = unaff_A2[7];
              puVar11[7] = puVar11[7] & 0xfffe;
              puVar11[7] = uVar5 & 1 | puVar11[7];
              unaff_A2[0x68] = 6;
              unaff_A2[0x67] = 0;
              confere_agarrao();
              return;
            }
          }
          if (uVar5 < 0x3d) {
            uVar5 = aleatorio_mais_menos();
            unaff_A2[0x67] = 9;
            if (uVar5 < 0x29) goto LAB_00012ed0;
            goto LAB_00012f76;
          }
          if (unaff_D2w < 0x65) {
LAB_00012ed8:
            unaff_A2[0x67] = 8;
            unaff_A2[0x6b] = 0x10;
            if (unaff_D3w < 2) {
              uVar8 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar8 & 2) * 2;
            sVar4 = aleatorio_ate();
            unaff_A2[0x68] = sVar4 + 0xf;
            return;
          }
          if (0x82 < unaff_D2w) {
            if (uVar5 < 0xb5) {
              unaff_A2[0x67] = 10;
              bVar7 = aleatorio_mais_menos();
              if (bVar7 <= *(byte *)(unaff_A2 + 0x7f)) goto LAB_00012f76;
              goto LAB_00012ed0;
            }
            goto LAB_00012ed8;
          }
        }
        else if (((0xe < unaff_D3w) || (unaff_D2w < 0x65)) || (0x82 < unaff_D2w)) goto LAB_00012ed0;
        unaff_A2[0x67] = 0xc;
        bVar7 = aleatorio_mais_menos();
        if (bVar7 <= *(byte *)((int)unaff_A2 + 0xff)) {
          unaff_A2[0x68] = 0;
          return;
        }
      }
LAB_00012ed0:
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
  }
  return;
}

/* 0x12C00 ia26_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia26_decide_e_anda(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort uVar6;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int iVar7;
  int extraout_A0;
  short *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *puVar8;
  undefined2 *extraout_A0_03;
  int extraout_A0_04;
  undefined2 *unaff_A2;
  bool bVar9;
  uint5 uVar10;
  
  *(undefined1 *)(unaff_A2 + 0x66) = 0xf;
  if (*(char *)((int)unaff_A2 + 0xcb) != '\0') {
    *(char *)((int)unaff_A2 + 0xcb) = *(char *)((int)unaff_A2 + 0xcb) + -1;
  }
  recebe_golpe();
  confere_agarrao();
  *(undefined1 *)(unaff_A2 + 99) = 4;
  *(undefined1 *)((int)unaff_A2 + 199) = 0;
  *(undefined1 *)(unaff_A2 + 100) = 0;
  bVar9 = false;
  alvo_vulneravel_mais_proximo();
  if (!bVar9) {
    vira_para_o_alvo();
    if ((((*(char *)((int)unaff_A2 + 0xc1) == '\0') && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)
         ) && (unaff_D3w < 0xf)) && ((*(int *)(extraout_A0 + 0x5e) != 0 && (unaff_D2w < 0x2d)))) {
      unaff_A2[0x68] = 0;
      uVar4 = unaff_A2[0x68] - 1;
      unaff_A2[0x68] = uVar4;
      if ((int)((uint)uVar4 << 0x10) < 0) {
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x3a;
        *(undefined1 *)((int)unaff_A2 + 0xc1) = 0;
        *(undefined1 *)(unaff_A2 + 0x61) = 0;
        *(undefined1 *)(unaff_A2 + 0x61) = 0;
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
      }
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00012c6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00012c70 + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_00012c70 + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if (bVar9) {
    if (*(char *)((int)unaff_A2 + 0xcb) == '\0') {
      *(undefined1 *)((int)unaff_A2 + 0xcb) = 0xb4;
      rotina_13A34();
    }
LAB_00012d04:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    if (((*extraout_A0_00 == 6) || (*extraout_A0_00 == 10)) &&
       (*(char *)((int)unaff_A2 + 0xcb) == '\0')) {
      *(undefined1 *)((int)unaff_A2 + 0xcb) = 0xb4;
      rotina_13A34();
    }
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar9 = false;
    sVar3 = direcao_mantendo_distancia();
    if ((bVar9) || (sVar3 < 0)) goto LAB_00012d04;
    unaff_A2[0x69] = sVar3;
    unaff_A2[0x6b] = 0xc;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  uVar4 = unaff_A2[0x68];
  bVar9 = uVar4 == 0;
  uVar4 = uVar4 - 1;
  unaff_A2[0x68] = uVar4;
  if (-1 < (int)((uint)uVar4 << 0x10)) {
    return;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar9) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else {
    if (uVar4 < 0xb9) {
      if ((*(byte *)((int)extraout_A0_01 + 0x49) & 0x80) != 0) {
        if (unaff_D3w < 8) {
          puVar8 = extraout_A0_01;
          uVar6 = extraout_D1w;
          if ((uVar4 < 0x15) &&
             (bVar5 = aleatorio_mais_menos(), puVar8 = extraout_A0_02, uVar6 = extraout_D1w_00,
             bVar5 < 0xb)) {
            unaff_A2[0x67] = 0xb;
LAB_00012f76:
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 2;
            return;
          }
          if (uVar4 < 0x24) {
            if (_dificuldade_x2 < 4) {
              uVar4 = alvo_mais_proximo();
              uVar6 = extraout_D1w_01;
              if ((((*(byte *)((int)extraout_A0_03 + 0x49) & 0x10) == 0) &&
                  ((*(byte *)((int)extraout_A0_03 + 0x49) & 0x20) == 0)) &&
                 (extraout_A0_03[0x2f] == 0)) {
                extraout_A0_03[7] = extraout_A0_03[7] & 1;
                extraout_A0_03[7] = extraout_A0_03[7] | 0xc;
                *extraout_A0_03 = 0xc;
                uVar10 = aleatorio_mais_menos();
                if (uVar10 < 0x3200000000) {
                  iVar7 = 0x22;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0x16;
                }
                else {
                  iVar7 = 0x32;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
                }
                *(byte *)(extraout_A0_04 + 0x49) = *(byte *)(extraout_A0_04 + 0x49) & 0xfe;
                if ((uVar10 & 1) == 0) {
                  *(byte *)(extraout_A0_04 + 0x49) = *(byte *)(extraout_A0_04 + 0x49) | 1;
                }
                *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
                *(byte *)(extraout_A0_04 + 0x49) = *(byte *)(extraout_A0_04 + 0x49) | 0x10;
                *(int *)(unaff_A2 + 0x43) = extraout_A0_04;
                *(undefined4 *)(unaff_A2 + 0x45) = 0;
                *(undefined2 **)(extraout_A0_04 + 0x8a) = unaff_A2;
                *(undefined4 *)(extraout_A0_04 + 0x86) = 0;
                *(int *)(unaff_A2 + 0x22) =
                     (*(int *)(extraout_A0_04 + 6) - *(int *)(unaff_A2 + 3)) + 0x20000;
                if (*(int *)(extraout_A0_04 + 2) < *(int *)(unaff_A2 + 1)) {
                  iVar1 = iVar7 * 0x10000;
                }
                else {
                  iVar1 = iVar7 * -0x10000;
                }
                *(int *)(unaff_A2 + 0x10) =
                     iVar1 + (*(int *)(extraout_A0_04 + 2) - *(int *)(unaff_A2 + 1)) +
                     *(int *)(unaff_A2 + 0x10);
                uVar4 = *(ushort *)(extraout_A0_04 + 0x20);
                if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
                  if ((ushort)unaff_A2[0x10] <= uVar4) {
                    unaff_A2[0x10] = (short)iVar7 + uVar4;
                  }
                }
                else if ((0x107 < (short)(unaff_A2[0x10] + _camera_x)) &&
                        (uVar4 <= (ushort)unaff_A2[0x10])) {
                  unaff_A2[0x10] = uVar4 - (short)iVar7;
                }
                if (*(ushort *)(extraout_A0_04 + 0x20) < (ushort)unaff_A2[0x10]) {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
                }
                else {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
                }
                uVar4 = unaff_A2[7];
                *(ushort *)(extraout_A0_04 + 0xe) = *(ushort *)(extraout_A0_04 + 0xe) & 0xfffe;
                *(ushort *)(extraout_A0_04 + 0xe) =
                     uVar4 & 1 ^ 1 | *(ushort *)(extraout_A0_04 + 0xe);
                unaff_A2[0x67] = 0;
                unaff_A2[0x68] = 0;
                if (*(char *)((int)unaff_A2 + 0xc3) != '\0') {
                  *unaff_A2 = 0x24;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x30;
                  return;
                }
                *unaff_A2 = 0x26;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x30;
                return;
              }
            }
            else if ((((*(byte *)((int)puVar8 + 0x49) & 0x80) != 0) &&
                     ((*(byte *)((int)puVar8 + 0x49) & 0x10) == 0)) &&
                    (((*(byte *)((int)puVar8 + 0x49) & 0x20) == 0 && (puVar8[0x2f] == 0)))) {
              *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) & 0xfe;
              if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
                *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) | 1;
              }
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
              *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) | 0x10;
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
              *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) & 0x7f;
              *(undefined2 **)(unaff_A2 + 0x43) = puVar8;
              *(undefined4 *)(unaff_A2 + 0x45) = 0;
              *(undefined2 **)(puVar8 + 0x45) = unaff_A2;
              *(undefined4 *)(puVar8 + 0x43) = 0;
              puVar8[7] = puVar8[7] & 1;
              puVar8[7] = puVar8[7] | 0xe;
              *puVar8 = 0xe;
              uVar4 = unaff_A2[7];
              puVar8[7] = puVar8[7] & 0xfffe;
              puVar8[7] = uVar4 & 1 | puVar8[7];
              unaff_A2[0x68] = 6;
              unaff_A2[0x67] = 0;
              confere_agarrao();
              return;
            }
          }
          if (uVar4 < 0x3d) {
            uVar4 = aleatorio_mais_menos();
            unaff_A2[0x67] = 9;
            if (uVar4 < 0x29) goto LAB_00012ed0;
            goto LAB_00012f76;
          }
          if (unaff_D2w < 0x65) {
LAB_00012ed8:
            unaff_A2[0x67] = 8;
            unaff_A2[0x6b] = 0x10;
            if (unaff_D3w < 2) {
              uVar6 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar6 & 2) * 2;
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 0xf;
            return;
          }
          if (0x82 < unaff_D2w) {
            if (uVar4 < 0xb5) {
              unaff_A2[0x67] = 10;
              bVar5 = aleatorio_mais_menos();
              if (bVar5 <= *(byte *)(unaff_A2 + 0x7f)) goto LAB_00012f76;
              goto LAB_00012ed0;
            }
            goto LAB_00012ed8;
          }
        }
        else if (((0xe < unaff_D3w) || (unaff_D2w < 0x65)) || (0x82 < unaff_D2w)) goto LAB_00012ed0;
        unaff_A2[0x67] = 0xc;
        bVar5 = aleatorio_mais_menos();
        if (bVar5 <= *(byte *)((int)unaff_A2 + 0xff)) {
          unaff_A2[0x68] = 0;
          return;
        }
      }
LAB_00012ed0:
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x12C8C rotina_12C8C */
void rotina_12C8C(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x00012c6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_00012c70 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_00012c70 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x12D2A rotina_12D2A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_12D2A(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort uVar7;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int iVar8;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar9;
  undefined2 *extraout_A0_02;
  int extraout_A0_03;
  undefined2 *unaff_A2;
  bool bVar10;
  uint5 uVar11;
  
  uVar4 = direcao_circundando();
  unaff_A2[0x69] = uVar4;
  if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
     (bVar10 = unaff_D2w < 0xa0, !bVar10)) {
    unaff_D3w = 4;
    anda_na_direcao();
    uVar5 = unaff_A2[0x68];
    bVar10 = uVar5 == 0;
    uVar5 = uVar5 - 1;
    unaff_A2[0x68] = uVar5;
    if (-1 < (int)((uint)uVar5 << 0x10)) {
      return;
    }
  }
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar10) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else {
    if (uVar5 < 0xb9) {
      if ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x80) != 0) {
        if (unaff_D3w < 8) {
          puVar9 = extraout_A0_00;
          uVar7 = extraout_D1w;
          if ((uVar5 < 0x15) &&
             (bVar6 = aleatorio_mais_menos(), puVar9 = extraout_A0_01, uVar7 = extraout_D1w_00,
             bVar6 < 0xb)) {
            unaff_A2[0x67] = 0xb;
LAB_00012f76:
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 2;
            return;
          }
          if (uVar5 < 0x24) {
            if (_dificuldade_x2 < 4) {
              uVar5 = alvo_mais_proximo();
              uVar7 = extraout_D1w_01;
              if ((((*(byte *)((int)extraout_A0_02 + 0x49) & 0x10) == 0) &&
                  ((*(byte *)((int)extraout_A0_02 + 0x49) & 0x20) == 0)) &&
                 (extraout_A0_02[0x2f] == 0)) {
                extraout_A0_02[7] = extraout_A0_02[7] & 1;
                extraout_A0_02[7] = extraout_A0_02[7] | 0xc;
                *extraout_A0_02 = 0xc;
                uVar11 = aleatorio_mais_menos();
                if (uVar11 < 0x3200000000) {
                  iVar8 = 0x22;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0x16;
                }
                else {
                  iVar8 = 0x32;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
                }
                *(byte *)(extraout_A0_03 + 0x49) = *(byte *)(extraout_A0_03 + 0x49) & 0xfe;
                if ((uVar11 & 1) == 0) {
                  *(byte *)(extraout_A0_03 + 0x49) = *(byte *)(extraout_A0_03 + 0x49) | 1;
                }
                *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
                *(byte *)(extraout_A0_03 + 0x49) = *(byte *)(extraout_A0_03 + 0x49) | 0x10;
                *(int *)(unaff_A2 + 0x43) = extraout_A0_03;
                *(undefined4 *)(unaff_A2 + 0x45) = 0;
                *(undefined2 **)(extraout_A0_03 + 0x8a) = unaff_A2;
                *(undefined4 *)(extraout_A0_03 + 0x86) = 0;
                *(int *)(unaff_A2 + 0x22) =
                     (*(int *)(extraout_A0_03 + 6) - *(int *)(unaff_A2 + 3)) + 0x20000;
                if (*(int *)(extraout_A0_03 + 2) < *(int *)(unaff_A2 + 1)) {
                  iVar1 = iVar8 * 0x10000;
                }
                else {
                  iVar1 = iVar8 * -0x10000;
                }
                *(int *)(unaff_A2 + 0x10) =
                     iVar1 + (*(int *)(extraout_A0_03 + 2) - *(int *)(unaff_A2 + 1)) +
                     *(int *)(unaff_A2 + 0x10);
                uVar5 = *(ushort *)(extraout_A0_03 + 0x20);
                if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
                  if ((ushort)unaff_A2[0x10] <= uVar5) {
                    unaff_A2[0x10] = (short)iVar8 + uVar5;
                  }
                }
                else if ((0x107 < (short)(unaff_A2[0x10] + _camera_x)) &&
                        (uVar5 <= (ushort)unaff_A2[0x10])) {
                  unaff_A2[0x10] = uVar5 - (short)iVar8;
                }
                if (*(ushort *)(extraout_A0_03 + 0x20) < (ushort)unaff_A2[0x10]) {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
                }
                else {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
                }
                uVar5 = unaff_A2[7];
                *(ushort *)(extraout_A0_03 + 0xe) = *(ushort *)(extraout_A0_03 + 0xe) & 0xfffe;
                *(ushort *)(extraout_A0_03 + 0xe) =
                     uVar5 & 1 ^ 1 | *(ushort *)(extraout_A0_03 + 0xe);
                unaff_A2[0x67] = 0;
                unaff_A2[0x68] = 0;
                if (*(char *)((int)unaff_A2 + 0xc3) != '\0') {
                  *unaff_A2 = 0x24;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x30;
                  return;
                }
                *unaff_A2 = 0x26;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x30;
                return;
              }
            }
            else if (((((*(byte *)((int)puVar9 + 0x49) & 0x80) != 0) &&
                      ((*(byte *)((int)puVar9 + 0x49) & 0x10) == 0)) &&
                     ((*(byte *)((int)puVar9 + 0x49) & 0x20) == 0)) && (puVar9[0x2f] == 0)) {
              *(byte *)((int)puVar9 + 0x49) = *(byte *)((int)puVar9 + 0x49) & 0xfe;
              if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
                *(byte *)((int)puVar9 + 0x49) = *(byte *)((int)puVar9 + 0x49) | 1;
              }
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
              *(byte *)((int)puVar9 + 0x49) = *(byte *)((int)puVar9 + 0x49) | 0x10;
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
              *(byte *)((int)puVar9 + 0x49) = *(byte *)((int)puVar9 + 0x49) & 0x7f;
              *(undefined2 **)(unaff_A2 + 0x43) = puVar9;
              *(undefined4 *)(unaff_A2 + 0x45) = 0;
              *(undefined2 **)(puVar9 + 0x45) = unaff_A2;
              *(undefined4 *)(puVar9 + 0x43) = 0;
              puVar9[7] = puVar9[7] & 1;
              puVar9[7] = puVar9[7] | 0xe;
              *puVar9 = 0xe;
              uVar5 = unaff_A2[7];
              puVar9[7] = puVar9[7] & 0xfffe;
              puVar9[7] = uVar5 & 1 | puVar9[7];
              unaff_A2[0x68] = 6;
              unaff_A2[0x67] = 0;
              confere_agarrao();
              return;
            }
          }
          if (uVar5 < 0x3d) {
            uVar5 = aleatorio_mais_menos();
            unaff_A2[0x67] = 9;
            if (uVar5 < 0x29) goto LAB_00012ed0;
            goto LAB_00012f76;
          }
          if (unaff_D2w < 0x65) {
LAB_00012ed8:
            unaff_A2[0x67] = 8;
            unaff_A2[0x6b] = 0x10;
            if (unaff_D3w < 2) {
              uVar7 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar7 & 2) * 2;
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 0xf;
            return;
          }
          if (0x82 < unaff_D2w) {
            if (uVar5 < 0xb5) {
              unaff_A2[0x67] = 10;
              bVar6 = aleatorio_mais_menos();
              if (bVar6 <= *(byte *)(unaff_A2 + 0x7f)) goto LAB_00012f76;
              goto LAB_00012ed0;
            }
            goto LAB_00012ed8;
          }
        }
        else if (((0xe < unaff_D3w) || (unaff_D2w < 0x65)) || (0x82 < unaff_D2w)) goto LAB_00012ed0;
        unaff_A2[0x67] = 0xc;
        bVar6 = aleatorio_mais_menos();
        if (bVar6 <= *(byte *)((int)unaff_A2 + 0xff)) {
          unaff_A2[0x68] = 0;
          return;
        }
      }
LAB_00012ed0:
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x12D3C rotina_12D3C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_12D3C(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort uVar6;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int iVar7;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar8;
  undefined2 *extraout_A0_02;
  int extraout_A0_03;
  undefined2 *unaff_A2;
  bool bVar9;
  uint5 uVar10;
  
  bVar9 = false;
  sVar3 = direcao_mantendo_distancia();
  if ((bVar9) || (sVar3 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_00012d20:
    uVar4 = unaff_A2[0x68];
    bVar9 = uVar4 == 0;
    uVar4 = uVar4 - 1;
    unaff_A2[0x68] = uVar4;
    if (-1 < (int)((uint)uVar4 << 0x10)) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = sVar3;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
       (bVar9 = unaff_D2w < 0xa0, !bVar9)) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_00012d20;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar9) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else {
    if (uVar4 < 0xb9) {
      if ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x80) != 0) {
        if (unaff_D3w < 8) {
          puVar8 = extraout_A0_00;
          uVar6 = extraout_D1w;
          if ((uVar4 < 0x15) &&
             (bVar5 = aleatorio_mais_menos(), puVar8 = extraout_A0_01, uVar6 = extraout_D1w_00,
             bVar5 < 0xb)) {
            unaff_A2[0x67] = 0xb;
LAB_00012f76:
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 2;
            return;
          }
          if (uVar4 < 0x24) {
            if (_dificuldade_x2 < 4) {
              uVar4 = alvo_mais_proximo();
              uVar6 = extraout_D1w_01;
              if ((((*(byte *)((int)extraout_A0_02 + 0x49) & 0x10) == 0) &&
                  ((*(byte *)((int)extraout_A0_02 + 0x49) & 0x20) == 0)) &&
                 (extraout_A0_02[0x2f] == 0)) {
                extraout_A0_02[7] = extraout_A0_02[7] & 1;
                extraout_A0_02[7] = extraout_A0_02[7] | 0xc;
                *extraout_A0_02 = 0xc;
                uVar10 = aleatorio_mais_menos();
                if (uVar10 < 0x3200000000) {
                  iVar7 = 0x22;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0x16;
                }
                else {
                  iVar7 = 0x32;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
                }
                *(byte *)(extraout_A0_03 + 0x49) = *(byte *)(extraout_A0_03 + 0x49) & 0xfe;
                if ((uVar10 & 1) == 0) {
                  *(byte *)(extraout_A0_03 + 0x49) = *(byte *)(extraout_A0_03 + 0x49) | 1;
                }
                *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
                *(byte *)(extraout_A0_03 + 0x49) = *(byte *)(extraout_A0_03 + 0x49) | 0x10;
                *(int *)(unaff_A2 + 0x43) = extraout_A0_03;
                *(undefined4 *)(unaff_A2 + 0x45) = 0;
                *(undefined2 **)(extraout_A0_03 + 0x8a) = unaff_A2;
                *(undefined4 *)(extraout_A0_03 + 0x86) = 0;
                *(int *)(unaff_A2 + 0x22) =
                     (*(int *)(extraout_A0_03 + 6) - *(int *)(unaff_A2 + 3)) + 0x20000;
                if (*(int *)(extraout_A0_03 + 2) < *(int *)(unaff_A2 + 1)) {
                  iVar1 = iVar7 * 0x10000;
                }
                else {
                  iVar1 = iVar7 * -0x10000;
                }
                *(int *)(unaff_A2 + 0x10) =
                     iVar1 + (*(int *)(extraout_A0_03 + 2) - *(int *)(unaff_A2 + 1)) +
                     *(int *)(unaff_A2 + 0x10);
                uVar4 = *(ushort *)(extraout_A0_03 + 0x20);
                if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
                  if ((ushort)unaff_A2[0x10] <= uVar4) {
                    unaff_A2[0x10] = (short)iVar7 + uVar4;
                  }
                }
                else if ((0x107 < (short)(unaff_A2[0x10] + _camera_x)) &&
                        (uVar4 <= (ushort)unaff_A2[0x10])) {
                  unaff_A2[0x10] = uVar4 - (short)iVar7;
                }
                if (*(ushort *)(extraout_A0_03 + 0x20) < (ushort)unaff_A2[0x10]) {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
                }
                else {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
                }
                uVar4 = unaff_A2[7];
                *(ushort *)(extraout_A0_03 + 0xe) = *(ushort *)(extraout_A0_03 + 0xe) & 0xfffe;
                *(ushort *)(extraout_A0_03 + 0xe) =
                     uVar4 & 1 ^ 1 | *(ushort *)(extraout_A0_03 + 0xe);
                unaff_A2[0x67] = 0;
                unaff_A2[0x68] = 0;
                if (*(char *)((int)unaff_A2 + 0xc3) != '\0') {
                  *unaff_A2 = 0x24;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x30;
                  return;
                }
                *unaff_A2 = 0x26;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x30;
                return;
              }
            }
            else if (((((*(byte *)((int)puVar8 + 0x49) & 0x80) != 0) &&
                      ((*(byte *)((int)puVar8 + 0x49) & 0x10) == 0)) &&
                     ((*(byte *)((int)puVar8 + 0x49) & 0x20) == 0)) && (puVar8[0x2f] == 0)) {
              *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) & 0xfe;
              if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
                *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) | 1;
              }
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
              *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) | 0x10;
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
              *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) & 0x7f;
              *(undefined2 **)(unaff_A2 + 0x43) = puVar8;
              *(undefined4 *)(unaff_A2 + 0x45) = 0;
              *(undefined2 **)(puVar8 + 0x45) = unaff_A2;
              *(undefined4 *)(puVar8 + 0x43) = 0;
              puVar8[7] = puVar8[7] & 1;
              puVar8[7] = puVar8[7] | 0xe;
              *puVar8 = 0xe;
              uVar4 = unaff_A2[7];
              puVar8[7] = puVar8[7] & 0xfffe;
              puVar8[7] = uVar4 & 1 | puVar8[7];
              unaff_A2[0x68] = 6;
              unaff_A2[0x67] = 0;
              confere_agarrao();
              return;
            }
          }
          if (uVar4 < 0x3d) {
            uVar4 = aleatorio_mais_menos();
            unaff_A2[0x67] = 9;
            if (uVar4 < 0x29) goto LAB_00012ed0;
            goto LAB_00012f76;
          }
          if (unaff_D2w < 0x65) {
LAB_00012ed8:
            unaff_A2[0x67] = 8;
            unaff_A2[0x6b] = 0x10;
            if (unaff_D3w < 2) {
              uVar6 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar6 & 2) * 2;
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 0xf;
            return;
          }
          if (0x82 < unaff_D2w) {
            if (uVar4 < 0xb5) {
              unaff_A2[0x67] = 10;
              bVar5 = aleatorio_mais_menos();
              if (bVar5 <= *(byte *)(unaff_A2 + 0x7f)) goto LAB_00012f76;
              goto LAB_00012ed0;
            }
            goto LAB_00012ed8;
          }
        }
        else if (((0xe < unaff_D3w) || (unaff_D2w < 0x65)) || (0x82 < unaff_D2w)) goto LAB_00012ed0;
        unaff_A2[0x67] = 0xc;
        bVar5 = aleatorio_mais_menos();
        if (bVar5 <= *(byte *)((int)unaff_A2 + 0xff)) {
          unaff_A2[0x68] = 0;
          return;
        }
      }
LAB_00012ed0:
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x12D58 rotina_12D58 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_12D58(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort uVar6;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int iVar7;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar8;
  undefined2 *extraout_A0_01;
  int extraout_A0_02;
  undefined2 *unaff_A2;
  bool bVar9;
  undefined1 in_CF;
  uint5 uVar10;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = uVar4 ^ 4;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  uVar4 = unaff_A2[0x68];
  bVar9 = uVar4 == 0;
  uVar4 = uVar4 - 1;
  unaff_A2[0x68] = uVar4;
  if (-1 < (int)((uint)uVar4 << 0x10)) {
    return;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar9) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else {
    if (uVar4 < 0xb9) {
      if ((*(byte *)((int)extraout_A0 + 0x49) & 0x80) != 0) {
        if (unaff_D3w < 8) {
          puVar8 = extraout_A0;
          uVar6 = extraout_D1w;
          if ((uVar4 < 0x15) &&
             (bVar5 = aleatorio_mais_menos(), puVar8 = extraout_A0_00, uVar6 = extraout_D1w_00,
             bVar5 < 0xb)) {
            unaff_A2[0x67] = 0xb;
LAB_00012f76:
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 2;
            return;
          }
          if (uVar4 < 0x24) {
            if (_dificuldade_x2 < 4) {
              uVar4 = alvo_mais_proximo();
              uVar6 = extraout_D1w_01;
              if ((((*(byte *)((int)extraout_A0_01 + 0x49) & 0x10) == 0) &&
                  ((*(byte *)((int)extraout_A0_01 + 0x49) & 0x20) == 0)) &&
                 (extraout_A0_01[0x2f] == 0)) {
                extraout_A0_01[7] = extraout_A0_01[7] & 1;
                extraout_A0_01[7] = extraout_A0_01[7] | 0xc;
                *extraout_A0_01 = 0xc;
                uVar10 = aleatorio_mais_menos();
                if (uVar10 < 0x3200000000) {
                  iVar7 = 0x22;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0x16;
                }
                else {
                  iVar7 = 0x32;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
                }
                *(byte *)(extraout_A0_02 + 0x49) = *(byte *)(extraout_A0_02 + 0x49) & 0xfe;
                if ((uVar10 & 1) == 0) {
                  *(byte *)(extraout_A0_02 + 0x49) = *(byte *)(extraout_A0_02 + 0x49) | 1;
                }
                *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
                *(byte *)(extraout_A0_02 + 0x49) = *(byte *)(extraout_A0_02 + 0x49) | 0x10;
                *(int *)(unaff_A2 + 0x43) = extraout_A0_02;
                *(undefined4 *)(unaff_A2 + 0x45) = 0;
                *(undefined2 **)(extraout_A0_02 + 0x8a) = unaff_A2;
                *(undefined4 *)(extraout_A0_02 + 0x86) = 0;
                *(int *)(unaff_A2 + 0x22) =
                     (*(int *)(extraout_A0_02 + 6) - *(int *)(unaff_A2 + 3)) + 0x20000;
                if (*(int *)(extraout_A0_02 + 2) < *(int *)(unaff_A2 + 1)) {
                  iVar1 = iVar7 * 0x10000;
                }
                else {
                  iVar1 = iVar7 * -0x10000;
                }
                *(int *)(unaff_A2 + 0x10) =
                     iVar1 + (*(int *)(extraout_A0_02 + 2) - *(int *)(unaff_A2 + 1)) +
                     *(int *)(unaff_A2 + 0x10);
                uVar4 = *(ushort *)(extraout_A0_02 + 0x20);
                if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
                  if ((ushort)unaff_A2[0x10] <= uVar4) {
                    unaff_A2[0x10] = (short)iVar7 + uVar4;
                  }
                }
                else if ((0x107 < (short)(unaff_A2[0x10] + _camera_x)) &&
                        (uVar4 <= (ushort)unaff_A2[0x10])) {
                  unaff_A2[0x10] = uVar4 - (short)iVar7;
                }
                if (*(ushort *)(extraout_A0_02 + 0x20) < (ushort)unaff_A2[0x10]) {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
                }
                else {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
                }
                uVar4 = unaff_A2[7];
                *(ushort *)(extraout_A0_02 + 0xe) = *(ushort *)(extraout_A0_02 + 0xe) & 0xfffe;
                *(ushort *)(extraout_A0_02 + 0xe) =
                     uVar4 & 1 ^ 1 | *(ushort *)(extraout_A0_02 + 0xe);
                unaff_A2[0x67] = 0;
                unaff_A2[0x68] = 0;
                if (*(char *)((int)unaff_A2 + 0xc3) != '\0') {
                  *unaff_A2 = 0x24;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x30;
                  return;
                }
                *unaff_A2 = 0x26;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x30;
                return;
              }
            }
            else if ((((*(byte *)((int)puVar8 + 0x49) & 0x80) != 0) &&
                     ((*(byte *)((int)puVar8 + 0x49) & 0x10) == 0)) &&
                    (((*(byte *)((int)puVar8 + 0x49) & 0x20) == 0 && (puVar8[0x2f] == 0)))) {
              *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) & 0xfe;
              if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
                *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) | 1;
              }
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
              *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) | 0x10;
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
              *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) & 0x7f;
              *(undefined2 **)(unaff_A2 + 0x43) = puVar8;
              *(undefined4 *)(unaff_A2 + 0x45) = 0;
              *(undefined2 **)(puVar8 + 0x45) = unaff_A2;
              *(undefined4 *)(puVar8 + 0x43) = 0;
              puVar8[7] = puVar8[7] & 1;
              puVar8[7] = puVar8[7] | 0xe;
              *puVar8 = 0xe;
              uVar4 = unaff_A2[7];
              puVar8[7] = puVar8[7] & 0xfffe;
              puVar8[7] = uVar4 & 1 | puVar8[7];
              unaff_A2[0x68] = 6;
              unaff_A2[0x67] = 0;
              confere_agarrao();
              return;
            }
          }
          if (uVar4 < 0x3d) {
            uVar4 = aleatorio_mais_menos();
            unaff_A2[0x67] = 9;
            if (uVar4 < 0x29) goto LAB_00012ed0;
            goto LAB_00012f76;
          }
          if (unaff_D2w < 0x65) {
LAB_00012ed8:
            unaff_A2[0x67] = 8;
            unaff_A2[0x6b] = 0x10;
            if (unaff_D3w < 2) {
              uVar6 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar6 & 2) * 2;
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 0xf;
            return;
          }
          if (0x82 < unaff_D2w) {
            if (uVar4 < 0xb5) {
              unaff_A2[0x67] = 10;
              bVar5 = aleatorio_mais_menos();
              if (bVar5 <= *(byte *)(unaff_A2 + 0x7f)) goto LAB_00012f76;
              goto LAB_00012ed0;
            }
            goto LAB_00012ed8;
          }
        }
        else if (((0xe < unaff_D3w) || (unaff_D2w < 0x65)) || (0x82 < unaff_D2w)) goto LAB_00012ed0;
        unaff_A2[0x67] = 0xc;
        bVar5 = aleatorio_mais_menos();
        if (bVar5 <= *(byte *)((int)unaff_A2 + 0xff)) {
          unaff_A2[0x68] = 0;
          return;
        }
      }
LAB_00012ed0:
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x12D6E rotina_12D6E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_12D6E(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort uVar6;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int iVar7;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar8;
  undefined2 *extraout_A0_01;
  int extraout_A0_02;
  undefined2 *unaff_A2;
  bool bVar9;
  undefined1 in_CF;
  uint5 uVar10;
  
  sVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = unaff_A2[0x6a] + sVar3;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  uVar4 = unaff_A2[0x68];
  bVar9 = uVar4 == 0;
  uVar4 = uVar4 - 1;
  unaff_A2[0x68] = uVar4;
  if (-1 < (int)((uint)uVar4 << 0x10)) {
    return;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar9) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else {
    if (uVar4 < 0xb9) {
      if ((*(byte *)((int)extraout_A0 + 0x49) & 0x80) != 0) {
        if (unaff_D3w < 8) {
          puVar8 = extraout_A0;
          uVar6 = extraout_D1w;
          if ((uVar4 < 0x15) &&
             (bVar5 = aleatorio_mais_menos(), puVar8 = extraout_A0_00, uVar6 = extraout_D1w_00,
             bVar5 < 0xb)) {
            unaff_A2[0x67] = 0xb;
LAB_00012f76:
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 2;
            return;
          }
          if (uVar4 < 0x24) {
            if (_dificuldade_x2 < 4) {
              uVar4 = alvo_mais_proximo();
              uVar6 = extraout_D1w_01;
              if ((((*(byte *)((int)extraout_A0_01 + 0x49) & 0x10) == 0) &&
                  ((*(byte *)((int)extraout_A0_01 + 0x49) & 0x20) == 0)) &&
                 (extraout_A0_01[0x2f] == 0)) {
                extraout_A0_01[7] = extraout_A0_01[7] & 1;
                extraout_A0_01[7] = extraout_A0_01[7] | 0xc;
                *extraout_A0_01 = 0xc;
                uVar10 = aleatorio_mais_menos();
                if (uVar10 < 0x3200000000) {
                  iVar7 = 0x22;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0x16;
                }
                else {
                  iVar7 = 0x32;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
                }
                *(byte *)(extraout_A0_02 + 0x49) = *(byte *)(extraout_A0_02 + 0x49) & 0xfe;
                if ((uVar10 & 1) == 0) {
                  *(byte *)(extraout_A0_02 + 0x49) = *(byte *)(extraout_A0_02 + 0x49) | 1;
                }
                *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
                *(byte *)(extraout_A0_02 + 0x49) = *(byte *)(extraout_A0_02 + 0x49) | 0x10;
                *(int *)(unaff_A2 + 0x43) = extraout_A0_02;
                *(undefined4 *)(unaff_A2 + 0x45) = 0;
                *(undefined2 **)(extraout_A0_02 + 0x8a) = unaff_A2;
                *(undefined4 *)(extraout_A0_02 + 0x86) = 0;
                *(int *)(unaff_A2 + 0x22) =
                     (*(int *)(extraout_A0_02 + 6) - *(int *)(unaff_A2 + 3)) + 0x20000;
                if (*(int *)(extraout_A0_02 + 2) < *(int *)(unaff_A2 + 1)) {
                  iVar1 = iVar7 * 0x10000;
                }
                else {
                  iVar1 = iVar7 * -0x10000;
                }
                *(int *)(unaff_A2 + 0x10) =
                     iVar1 + (*(int *)(extraout_A0_02 + 2) - *(int *)(unaff_A2 + 1)) +
                     *(int *)(unaff_A2 + 0x10);
                uVar4 = *(ushort *)(extraout_A0_02 + 0x20);
                if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
                  if ((ushort)unaff_A2[0x10] <= uVar4) {
                    unaff_A2[0x10] = (short)iVar7 + uVar4;
                  }
                }
                else if ((0x107 < (short)(unaff_A2[0x10] + _camera_x)) &&
                        (uVar4 <= (ushort)unaff_A2[0x10])) {
                  unaff_A2[0x10] = uVar4 - (short)iVar7;
                }
                if (*(ushort *)(extraout_A0_02 + 0x20) < (ushort)unaff_A2[0x10]) {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
                }
                else {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
                }
                uVar4 = unaff_A2[7];
                *(ushort *)(extraout_A0_02 + 0xe) = *(ushort *)(extraout_A0_02 + 0xe) & 0xfffe;
                *(ushort *)(extraout_A0_02 + 0xe) =
                     uVar4 & 1 ^ 1 | *(ushort *)(extraout_A0_02 + 0xe);
                unaff_A2[0x67] = 0;
                unaff_A2[0x68] = 0;
                if (*(char *)((int)unaff_A2 + 0xc3) != '\0') {
                  *unaff_A2 = 0x24;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x30;
                  return;
                }
                *unaff_A2 = 0x26;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x30;
                return;
              }
            }
            else if ((((*(byte *)((int)puVar8 + 0x49) & 0x80) != 0) &&
                     ((*(byte *)((int)puVar8 + 0x49) & 0x10) == 0)) &&
                    (((*(byte *)((int)puVar8 + 0x49) & 0x20) == 0 && (puVar8[0x2f] == 0)))) {
              *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) & 0xfe;
              if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
                *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) | 1;
              }
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
              *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) | 0x10;
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
              *(byte *)((int)puVar8 + 0x49) = *(byte *)((int)puVar8 + 0x49) & 0x7f;
              *(undefined2 **)(unaff_A2 + 0x43) = puVar8;
              *(undefined4 *)(unaff_A2 + 0x45) = 0;
              *(undefined2 **)(puVar8 + 0x45) = unaff_A2;
              *(undefined4 *)(puVar8 + 0x43) = 0;
              puVar8[7] = puVar8[7] & 1;
              puVar8[7] = puVar8[7] | 0xe;
              *puVar8 = 0xe;
              uVar4 = unaff_A2[7];
              puVar8[7] = puVar8[7] & 0xfffe;
              puVar8[7] = uVar4 & 1 | puVar8[7];
              unaff_A2[0x68] = 6;
              unaff_A2[0x67] = 0;
              confere_agarrao();
              return;
            }
          }
          if (uVar4 < 0x3d) {
            uVar4 = aleatorio_mais_menos();
            unaff_A2[0x67] = 9;
            if (uVar4 < 0x29) goto LAB_00012ed0;
            goto LAB_00012f76;
          }
          if (unaff_D2w < 0x65) {
LAB_00012ed8:
            unaff_A2[0x67] = 8;
            unaff_A2[0x6b] = 0x10;
            if (unaff_D3w < 2) {
              uVar6 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar6 & 2) * 2;
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 0xf;
            return;
          }
          if (0x82 < unaff_D2w) {
            if (uVar4 < 0xb5) {
              unaff_A2[0x67] = 10;
              bVar5 = aleatorio_mais_menos();
              if (bVar5 <= *(byte *)(unaff_A2 + 0x7f)) goto LAB_00012f76;
              goto LAB_00012ed0;
            }
            goto LAB_00012ed8;
          }
        }
        else if (((0xe < unaff_D3w) || (unaff_D2w < 0x65)) || (0x82 < unaff_D2w)) goto LAB_00012ed0;
        unaff_A2[0x67] = 0xc;
        bVar5 = aleatorio_mais_menos();
        if (bVar5 <= *(byte *)((int)unaff_A2 + 0xff)) {
          unaff_A2[0x68] = 0;
          return;
        }
      }
LAB_00012ed0:
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x12D84 rotina_12D84 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_12D84(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort uVar7;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int iVar8;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar9;
  undefined2 *extraout_A0_02;
  int extraout_A0_03;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar10;
  uint5 uVar11;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_00012d20:
    uVar5 = unaff_A2[0x68];
    bVar10 = uVar5 == 0;
    uVar5 = uVar5 - 1;
    unaff_A2[0x68] = uVar5;
    if (-1 < (int)((uint)uVar5 << 0x10)) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = uVar4;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
       (bVar10 = unaff_D2w < 0xa0, !bVar10)) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_00012d20;
    }
  }
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar10) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else {
    if (uVar5 < 0xb9) {
      if ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x80) != 0) {
        if (unaff_D3w < 8) {
          puVar9 = extraout_A0_00;
          uVar7 = extraout_D1w;
          if ((uVar5 < 0x15) &&
             (bVar6 = aleatorio_mais_menos(), puVar9 = extraout_A0_01, uVar7 = extraout_D1w_00,
             bVar6 < 0xb)) {
            unaff_A2[0x67] = 0xb;
LAB_00012f76:
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 2;
            return;
          }
          if (uVar5 < 0x24) {
            if (_dificuldade_x2 < 4) {
              uVar5 = alvo_mais_proximo();
              uVar7 = extraout_D1w_01;
              if ((((*(byte *)((int)extraout_A0_02 + 0x49) & 0x10) == 0) &&
                  ((*(byte *)((int)extraout_A0_02 + 0x49) & 0x20) == 0)) &&
                 (extraout_A0_02[0x2f] == 0)) {
                extraout_A0_02[7] = extraout_A0_02[7] & 1;
                extraout_A0_02[7] = extraout_A0_02[7] | 0xc;
                *extraout_A0_02 = 0xc;
                uVar11 = aleatorio_mais_menos();
                if (uVar11 < 0x3200000000) {
                  iVar8 = 0x22;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0x16;
                }
                else {
                  iVar8 = 0x32;
                  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
                }
                *(byte *)(extraout_A0_03 + 0x49) = *(byte *)(extraout_A0_03 + 0x49) & 0xfe;
                if ((uVar11 & 1) == 0) {
                  *(byte *)(extraout_A0_03 + 0x49) = *(byte *)(extraout_A0_03 + 0x49) | 1;
                }
                *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
                *(byte *)(extraout_A0_03 + 0x49) = *(byte *)(extraout_A0_03 + 0x49) | 0x10;
                *(int *)(unaff_A2 + 0x43) = extraout_A0_03;
                *(undefined4 *)(unaff_A2 + 0x45) = 0;
                *(undefined2 **)(extraout_A0_03 + 0x8a) = unaff_A2;
                *(undefined4 *)(extraout_A0_03 + 0x86) = 0;
                *(int *)(unaff_A2 + 0x22) =
                     (*(int *)(extraout_A0_03 + 6) - *(int *)(unaff_A2 + 3)) + 0x20000;
                if (*(int *)(extraout_A0_03 + 2) < *(int *)(unaff_A2 + 1)) {
                  iVar1 = iVar8 * 0x10000;
                }
                else {
                  iVar1 = iVar8 * -0x10000;
                }
                *(int *)(unaff_A2 + 0x10) =
                     iVar1 + (*(int *)(extraout_A0_03 + 2) - *(int *)(unaff_A2 + 1)) +
                     *(int *)(unaff_A2 + 0x10);
                uVar5 = *(ushort *)(extraout_A0_03 + 0x20);
                if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
                  if ((ushort)unaff_A2[0x10] <= uVar5) {
                    unaff_A2[0x10] = (short)iVar8 + uVar5;
                  }
                }
                else if ((0x107 < (short)(unaff_A2[0x10] + _camera_x)) &&
                        (uVar5 <= (ushort)unaff_A2[0x10])) {
                  unaff_A2[0x10] = uVar5 - (short)iVar8;
                }
                if (*(ushort *)(extraout_A0_03 + 0x20) < (ushort)unaff_A2[0x10]) {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
                }
                else {
                  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
                }
                uVar5 = unaff_A2[7];
                *(ushort *)(extraout_A0_03 + 0xe) = *(ushort *)(extraout_A0_03 + 0xe) & 0xfffe;
                *(ushort *)(extraout_A0_03 + 0xe) =
                     uVar5 & 1 ^ 1 | *(ushort *)(extraout_A0_03 + 0xe);
                unaff_A2[0x67] = 0;
                unaff_A2[0x68] = 0;
                if (*(char *)((int)unaff_A2 + 0xc3) != '\0') {
                  *unaff_A2 = 0x24;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x30;
                  return;
                }
                *unaff_A2 = 0x26;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x30;
                return;
              }
            }
            else if (((((*(byte *)((int)puVar9 + 0x49) & 0x80) != 0) &&
                      ((*(byte *)((int)puVar9 + 0x49) & 0x10) == 0)) &&
                     ((*(byte *)((int)puVar9 + 0x49) & 0x20) == 0)) && (puVar9[0x2f] == 0)) {
              *(byte *)((int)puVar9 + 0x49) = *(byte *)((int)puVar9 + 0x49) & 0xfe;
              if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
                *(byte *)((int)puVar9 + 0x49) = *(byte *)((int)puVar9 + 0x49) | 1;
              }
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
              *(byte *)((int)puVar9 + 0x49) = *(byte *)((int)puVar9 + 0x49) | 0x10;
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
              *(byte *)((int)puVar9 + 0x49) = *(byte *)((int)puVar9 + 0x49) & 0x7f;
              *(undefined2 **)(unaff_A2 + 0x43) = puVar9;
              *(undefined4 *)(unaff_A2 + 0x45) = 0;
              *(undefined2 **)(puVar9 + 0x45) = unaff_A2;
              *(undefined4 *)(puVar9 + 0x43) = 0;
              puVar9[7] = puVar9[7] & 1;
              puVar9[7] = puVar9[7] | 0xe;
              *puVar9 = 0xe;
              uVar5 = unaff_A2[7];
              puVar9[7] = puVar9[7] & 0xfffe;
              puVar9[7] = uVar5 & 1 | puVar9[7];
              unaff_A2[0x68] = 6;
              unaff_A2[0x67] = 0;
              confere_agarrao();
              return;
            }
          }
          if (uVar5 < 0x3d) {
            uVar5 = aleatorio_mais_menos();
            unaff_A2[0x67] = 9;
            if (uVar5 < 0x29) goto LAB_00012ed0;
            goto LAB_00012f76;
          }
          if (unaff_D2w < 0x65) {
LAB_00012ed8:
            unaff_A2[0x67] = 8;
            unaff_A2[0x6b] = 0x10;
            if (unaff_D3w < 2) {
              uVar7 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar7 & 2) * 2;
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 0xf;
            return;
          }
          if (0x82 < unaff_D2w) {
            if (uVar5 < 0xb5) {
              unaff_A2[0x67] = 10;
              bVar6 = aleatorio_mais_menos();
              if (bVar6 <= *(byte *)(unaff_A2 + 0x7f)) goto LAB_00012f76;
              goto LAB_00012ed0;
            }
            goto LAB_00012ed8;
          }
        }
        else if (((0xe < unaff_D3w) || (unaff_D2w < 0x65)) || (0x82 < unaff_D2w)) goto LAB_00012ed0;
        unaff_A2[0x67] = 0xc;
        bVar6 = aleatorio_mais_menos();
        if (bVar6 <= *(byte *)((int)unaff_A2 + 0xff)) {
          unaff_A2[0x68] = 0;
          return;
        }
      }
LAB_00012ed0:
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x12DBA rotina_12DBA */
void rotina_12DBA(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    *(undefined1 *)(unaff_A2 + 0x61) = 0;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
  }
  return;
}

/* 0x12DD8 rotina_12DD8 */
void rotina_12DD8(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    *unaff_A2 = 0x2c;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3c;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0x12 - (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  }
  return;
}

/* 0x12E28 rotina_12E28 */
void rotina_12E28(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    *unaff_A2 = 0x20;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x42;
    *(undefined1 *)(unaff_A2 + 0x61) = 0;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
  }
  return;
}

/* 0x13180 ia26_atingido */
void ia26_atingido(void)

{
  short sVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  sVar1 = *(short *)(*(int *)(unaff_A2 + 0x45) + 0xc);
  if (sVar1 == unaff_A2[100]) {
    bVar3 = *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) & 2;
    if ((bVar3 != *(byte *)((int)unaff_A2 + 199)) &&
       (*(byte *)((int)unaff_A2 + 199) = bVar3, bVar3 == 0)) goto LAB_000131b6;
  }
  else {
    unaff_A2[100] = sVar1;
    *(undefined1 *)((int)unaff_A2 + 199) = 0;
LAB_000131b6:
    *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
    cVar2 = *(char *)(unaff_A2 + 99);
    cVar4 = cVar2 + -1;
    *(char *)(unaff_A2 + 99) = cVar4;
    if (cVar2 == '\0' || cVar4 == '\0') {
      unaff_A2[0x28] = 0x28;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x40;
      *unaff_A2 = 0x22;
      som_toca();
      return;
    }
  }
  if (0x11 < (ushort)unaff_A2[7]) {
    confere_agarrao();
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) == 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      if ((*(byte *)((int)unaff_A2 + 0x49) & 0x10) != 0) goto LAB_00013226;
      unaff_A2[0x68] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
    }
    return;
  }
LAB_00013226:
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0xc;
  *unaff_A2 = 0xc;
  return;
}

/* 0x1323A ia26_vira_o_agarrado */
void ia26_vira_o_agarrado(void)

{
  char cVar1;
  char cVar2;
  undefined2 *unaff_A2;
  
  if ((*(byte *)((int)unaff_A2 + 0x49) & 0x20) != 0) {
    recebe_golpe();
    if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
      if ((*(char *)((int)unaff_A2 + 0xc3) != '\0') &&
         (cVar1 = *(char *)((int)unaff_A2 + 0xc3), cVar2 = cVar1 + -1,
         *(char *)((int)unaff_A2 + 0xc3) = cVar2, cVar1 == '\0' || cVar2 == '\0')) {
        *(byte *)(*(int *)(unaff_A2 + 0x43) + 0x48) =
             *(byte *)(*(int *)(unaff_A2 + 0x43) + 0x48) | 0x80;
      }
                    /* WARNING: Could not recover jumptable at 0x00013276. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((int)*(short *)(&UNK_00013278 + (short)(unaff_A2[0x67] * 2)) +
                (int)(&UNK_00013278 + (short)(unaff_A2[0x67] * 2))))();
      return;
    }
  }
  rotina_13382();
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  unaff_A2[0x68] = 0;
  unaff_A2[0x67] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x13280 rotina_13280 */
void rotina_13280(void)

{
  uint extraout_D1;
  int unaff_A2;
  int unaff_A3;
  
  alvo_mais_proximo();
  if ((extraout_D1 & 1) == 0) {
    *(undefined2 *)(unaff_A2 + 0xce) = 2;
  }
  else {
    *(undefined2 *)(unaff_A2 + 0xce) = 1;
  }
  *(byte *)(unaff_A2 + 0xde) = *(byte *)(unaff_A2 + 0xde) | 1;
  *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) & 0x7f;
  *(byte *)(unaff_A3 + 0x49) = *(byte *)(unaff_A3 + 0x49) & 0x7f;
  return;
}

/* 0x132AE rotina_132AE */
void rotina_132AE(void)

{
  int unaff_A2;
  
  if (*(short *)(unaff_A2 + 0x18) == 3) {
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xfe;
    *(undefined2 *)(unaff_A2 + 0xce) = 3;
    return;
  }
  return;
}

/* 0x132C4 rotina_132C4 */
void rotina_132C4(void)

{
  int unaff_A2;
  
  if (*(short *)(unaff_A2 + 0x18) == 3) {
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 1;
    *(undefined2 *)(unaff_A2 + 0xce) = 3;
    return;
  }
  return;
}

/* 0x13306 ia26_puxa_para_soco */
void ia26_puxa_para_soco(void)

{
  undefined2 *unaff_A2;
  
  if ((*(byte *)((int)unaff_A2 + 0x49) & 0x20) == 0) {
    solta_agarrado();
    unaff_A2[0x68] = 0;
    unaff_A2[0x67] = 0;
    *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
    unaff_A2[0x62] = 0;
    return;
  }
  recebe_golpe();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00013328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001332a + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_0001332a + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  unaff_A2[0x68] = 0;
  unaff_A2[0x67] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x38;
  *unaff_A2 = 0x28;
  return;
}

/* 0x1332E rotina_1332E */
void rotina_1332E(void)

{
  int unaff_A2;
  
  if (*(ushort *)(unaff_A2 + 0x18) < 4) {
    *(undefined1 *)(unaff_A2 + 0xc3) = 0;
    *(undefined2 *)(unaff_A2 + 0xc4) = 0;
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 0x36;
    *(undefined2 *)(unaff_A2 + 0xce) = 1;
    return;
  }
  return;
}

/* 0x13354 rotina_13354 */
void rotina_13354(void)

{
  aplica_golpe();
  return;
}

/* 0x13382 rotina_13382 */
void rotina_13382(void)

{
  int unaff_A2;
  
  solta_agarrado();
  *(undefined2 *)(unaff_A2 + 0xd0) = 0;
  *(undefined2 *)(unaff_A2 + 0xce) = 0;
  *(undefined1 *)(unaff_A2 + 0xc3) = 0;
  *(undefined2 *)(unaff_A2 + 0xc4) = 0;
  return;
}

/* 0x1339C ia26_socos_no_agarrado */
void ia26_socos_no_agarrado(void)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  int unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0x49) & 0x20) != 0) {
    recebe_golpe();
    if ((*(byte *)(unaff_A2 + 0x1e) & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000133d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((int)*(short *)(&UNK_000133d6 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
                (int)(&UNK_000133d6 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
      return;
    }
    cVar1 = *(char *)(unaff_A2 + 0xc3);
    cVar2 = cVar1 + -1;
    *(char *)(unaff_A2 + 0xc3) = cVar2;
    if (cVar1 != '\0' && cVar2 != '\0') {
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 0x38;
      return;
    }
  }
  rotina_13382();
  *(undefined2 *)(unaff_A2 + 0xce) = 5;
  uVar3 = aleatorio_mais_menos();
  *(ushort *)(unaff_A2 + 0xd6) =
       CONCAT11((char)((ushort)uVar3 >> 8),*(char *)(unaff_A2 + 0xfa) + (char)uVar3);
  uVar3 = aleatorio_mais_menos();
  *(ushort *)(unaff_A2 + 0xd0) =
       CONCAT11((char)((ushort)uVar3 >> 8),*(char *)(unaff_A2 + 0xf8) + (char)uVar3);
  return;
}

/* 0x133DA rotina_133DA */
void rotina_133DA(void)

{
  ushort uVar1;
  int unaff_A2;
  
  uVar1 = (ushort)*(byte *)(unaff_A2 + 0xdf);
  if (7 < *(byte *)(unaff_A2 + 0xdf)) {
    uVar1 = 7;
  }
  *(char *)(unaff_A2 + 0xc3) = (char)((short)(uVar1 + 5) >> 1);
  *(undefined2 *)(unaff_A2 + 0xce) = 1;
  return;
}

/* 0x133F8 rotina_133F8 */
void rotina_133F8(void)

{
  aplica_golpe();
  return;
}

/* 0x13400 ia26_soco_forte */
void ia26_soco_forte(void)

{
  ushort uVar1;
  undefined2 *unaff_A2;
  
  if (unaff_A2[0x67] != 0) {
    *(undefined1 *)(unaff_A2 + 0x67) = 0;
    uVar1 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
    if (7 < *(byte *)((int)unaff_A2 + 0xdf)) {
      uVar1 = 7;
    }
    unaff_A2[0xb] = uVar1 * -2 + 0x12;
  }
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1342A ia26_socos_em_serie */
void ia26_socos_em_serie(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  rotina_127B4();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
      *(byte *)(unaff_A2 + 0x61) = *(byte *)(unaff_A2 + 0x61) | 2;
    }
    return;
  }
  if (*(byte *)((int)unaff_A2 + 0xc1) == 1) {
    *(char *)((int)unaff_A2 + 0xc1) = *(char *)((int)unaff_A2 + 0xc1) + '\x01';
    if ((*(byte *)(unaff_A2 + 0x61) & 2) != 0) {
      *(undefined1 *)(unaff_A2 + 0x67) = 0xff;
      *unaff_A2 = 0x18;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x34;
      goto LAB_000134c4;
    }
  }
  else if ((*(byte *)((int)unaff_A2 + 0xc1) < 2) &&
          (*(char *)((int)unaff_A2 + 0xc1) = *(char *)((int)unaff_A2 + 0xc1) + '\x01',
          (*(byte *)(unaff_A2 + 0x61) & 2) != 0)) {
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    goto LAB_000134c4;
  }
  *(undefined1 *)((int)unaff_A2 + 0xc1) = 0;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
LAB_000134c4:
  *(byte *)(unaff_A2 + 0x61) = *(byte *)(unaff_A2 + 0x61) & 0xfd;
  return;
}

/* 0x134CC ia26_corrida_com_braco */
void ia26_corrida_com_braco(void)

{
  int unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
                    /* WARNING: Could not recover jumptable at 0x000134e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_000134e6 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_000134e6 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x134EC rotina_134EC */
void rotina_134EC(void)

{
  short sVar1;
  uint extraout_D1;
  undefined2 unaff_D2w;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  alvo_mais_proximo();
  if ((bool)in_CF) {
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3e;
    *unaff_A2 = 0x2e;
    *(undefined1 *)((int)unaff_A2 + 0xcb) = 0xb4;
    rotina_13A34();
    return;
  }
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    *(int *)(unaff_A2 + 0x15) =
         ((int)((uint)*(byte *)(unaff_A2 + 0x7e) << 0x10) >> 5) +
         ((int)((uint)*(byte *)(unaff_A2 + 0x7e) << 0x10) >> 4);
    *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
    if ((extraout_D1 & 1) == 0) {
      *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
      *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
    }
    unaff_A2[0x67] = 1;
    unaff_A2[0x68] = unaff_D2w;
    return;
  }
  return;
}

/* 0x13534 rotina_13534 */
void rotina_13534(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 *unaff_A2;
  
  uVar1 = unaff_A2[0x68];
  uVar2 = uVar1 - *(byte *)(unaff_A2 + 0x7e) / 0x14;
  unaff_A2[0x68] = uVar2;
  if ((ushort)(*(byte *)(unaff_A2 + 0x7e) / 0x14) <= uVar1 && uVar2 != 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3c;
    }
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    aplica_golpe();
    if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
      if (*(char *)(unaff_A2 + 0x25) == '\0') goto LAB_0001358a;
      unaff_A2[0x67] = 2;
      *(undefined4 *)(unaff_A2 + 0x20) = 0;
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
    }
    return;
  }
LAB_0001358a:
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x3e;
  *unaff_A2 = 0x2e;
  *(undefined1 *)((int)unaff_A2 + 0xcb) = 0xb4;
  rotina_13A34();
  return;
}

/* 0x13586 rotina_13586 */
void rotina_13586(void)

{
  undefined2 *unaff_A2;
  
  rotina_127B4();
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x3e;
  *unaff_A2 = 0x2e;
  *(undefined1 *)((int)unaff_A2 + 0xcb) = 0xb4;
  rotina_13A34();
  return;
}

/* 0x135BA ia26_gancho_flamejante */
void ia26_gancho_flamejante(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  rotina_127B4();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    return;
  }
  unaff_A2[0x68] = 0;
  unaff_A2[0x67] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x135F6 ia26_salto_de_peito */
void ia26_salto_de_peito(void)

{
  int unaff_A2;
  
  recebe_golpe();
  if (*(int *)(unaff_A2 + 0x5e) == 0) {
    confere_agarrao();
  }
  rotina_127B4();
                    /* WARNING: Could not recover jumptable at 0x00013618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0001361a + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_0001361a + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x13620 rotina_13620 */
void rotina_13620(void)

{
  uint extraout_D1;
  uint extraout_D1_00;
  undefined2 unaff_D2w;
  undefined2 unaff_D3w;
  undefined4 unaff_D4;
  int iVar1;
  int unaff_A2;
  
  *(undefined4 *)(unaff_A2 + 0xaa) = 0xfffb0000;
  *(undefined2 *)(unaff_A2 + 0xce) = 1;
  alvo_mais_proximo();
  iVar1 = CONCAT22((short)((uint)unaff_D4 >> 0x10),unaff_D2w);
  rotina_1377A();
  if ((extraout_D1 & 1) == 0) {
    iVar1 = -iVar1;
  }
  *(int *)(unaff_A2 + 0x2a) = iVar1;
  iVar1 = CONCAT22((short)((uint)iVar1 >> 0x10),unaff_D3w);
  rotina_1377A();
  if ((extraout_D1_00 & 2) == 0) {
    iVar1 = -iVar1;
  }
  *(int *)(unaff_A2 + 0x2e) = iVar1;
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 0xfffe;
  *(ushort *)(unaff_A2 + 0xe) = (ushort)extraout_D1_00 & 1 | *(ushort *)(unaff_A2 + 0xe);
  return;
}

/* 0x13670 rotina_13670 */
void rotina_13670(void)

{
  int iVar1;
  ushort uVar2;
  byte bVar3;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if ((unaff_A2[0xc] != 1) && (unaff_A2[0xc] == 2)) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      iVar1 = *(int *)(unaff_A2 + 0x55);
      *(int *)(unaff_A2 + 0x55) = *(int *)(unaff_A2 + 0x55) + 0x4000;
      iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar1;
      if (iVar1 < 0) {
        aplica_golpe();
        if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
          unaff_A2[0x67] = 2;
        }
      }
      else {
        unaff_A2[0xb] = 1;
        *(undefined4 *)(unaff_A2 + 0x2f) = 0;
        *(undefined4 *)(unaff_A2 + 0x20) = 0;
        *(undefined4 *)(unaff_A2 + 0x22) = 0;
      }
    }
  }
  else {
    uVar2 = alvo_mais_proximo();
    if ((!(bool)in_CF) && (uVar2 < 0x1d)) {
      unaff_A2[0x67] = 0;
      bVar3 = aleatorio_mais_menos();
      if (bVar3 < 0x32) {
        *unaff_A2 = 0x24;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x30;
        return;
      }
      *unaff_A2 = 0x26;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x30;
      return;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
  }
  return;
}

/* 0x1367C rotina_1367C */
void rotina_1367C(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if ((unaff_A2[0xc] != 1) && (unaff_A2[0xc] == 2)) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      iVar1 = *(int *)(unaff_A2 + 0x55);
      *(int *)(unaff_A2 + 0x55) = *(int *)(unaff_A2 + 0x55) + 0x4000;
      iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar1;
      if (iVar1 < 0) {
        aplica_golpe();
        if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
          unaff_A2[0x67] = 2;
        }
      }
      else {
        unaff_A2[0xb] = 1;
        *(undefined4 *)(unaff_A2 + 0x2f) = 0;
        *(undefined4 *)(unaff_A2 + 0x20) = 0;
        *(undefined4 *)(unaff_A2 + 0x22) = 0;
      }
    }
  }
  else {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
  }
  return;
}

/* 0x1374A rotina_1374A */
void rotina_1374A(void)

{
  uint3 uVar1;
  undefined4 uVar2;
  int unaff_A2;
  
  uVar2 = aleatorio_mais_menos();
  uVar1 = (uint3)((uint)uVar2 >> 8);
  *(int *)(unaff_A2 + 0x2a) =
       (int)(CONCAT31(uVar1,*(char *)(unaff_A2 + 0xea) + (char)uVar2) << 0x10 | (uint)(uVar1 >> 8))
       >> 4;
  uVar2 = aleatorio_mais_menos();
  uVar1 = (uint3)((uint)uVar2 >> 8);
  *(int *)(unaff_A2 + 0x2e) =
       (int)(CONCAT31(uVar1,*(char *)(unaff_A2 + 0xea) + (char)uVar2) << 0x10 | (uint)(uVar1 >> 8))
       >> 4;
  return;
}

/* 0x1377A rotina_1377A */
void rotina_1377A(void)

{
  return;
}

/* 0x137A4 ia26_agarrado_de_frente */
void ia26_agarrado_de_frente(void)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  char cVar4;
  ushort uVar5;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) != 0) {
    *unaff_A2 = 0x10;
    *(undefined1 *)(unaff_A2 + 0x25) = 0;
    pega_objeto();
    iVar1 = *(int *)(unaff_A2 + 0x45);
    sVar3 = *(short *)(iVar1 + 0xc);
    if ((sVar3 == 4) && (0x4d < *(ushort *)(iVar1 + 0xe))) {
      uVar5 = 0x2a;
    }
    else if ((sVar3 == 0) && (0x4f < *(ushort *)(iVar1 + 0xe))) {
      uVar5 = 0x2c;
    }
    else {
      uVar5 = *(ushort *)(&UNK_000137fa + sVar3);
    }
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = uVar5 | unaff_A2[7];
    return;
  }
  psVar2 = *(short **)(unaff_A2 + 0x45);
  if ((*(byte *)((int)psVar2 + 0x49) & 0x20) != 0) {
    recebe_golpe();
    if ((*psVar2 == 0x1a) &&
       (cVar4 = *(char *)(unaff_A2 + 0x66) + -1, *(char *)(unaff_A2 + 0x66) = cVar4, cVar4 < '\0'))
    {
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
      *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) =
           *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) & 0xdf;
      unaff_A2[0x28] = 0x28;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x40;
      som_toca();
      return;
    }
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x2f] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x13826 ia26_agarrado_por_tras */
void ia26_agarrado_por_tras(void)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) != 0) {
    *unaff_A2 = 0x12;
    *(undefined1 *)(unaff_A2 + 0x25) = 0;
    pega_objeto();
    uVar2 = *(ushort *)(&UNK_00013854 + *(short *)(*(int *)(unaff_A2 + 0x45) + 0xc));
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = uVar2 | unaff_A2[7];
    return;
  }
  psVar1 = *(short **)(unaff_A2 + 0x45);
  if ((*(byte *)((int)psVar1 + 0x49) & 0x20) != 0) {
    recebe_golpe();
    if ((*psVar1 == 0x1c) &&
       (cVar3 = *(char *)(unaff_A2 + 0x66) + -1, *(char *)(unaff_A2 + 0x66) = cVar3, cVar3 < '\0'))
    {
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
      *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) =
           *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) & 0xdf;
      unaff_A2[0x28] = 0x28;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x40;
      som_toca();
      return;
    }
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x2f] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x138C0 ia26_espera_parado */
void ia26_espera_parado(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  alvo_mais_proximo();
  if ((!(bool)in_CF) && (unaff_D2w < 0x91)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  }
  return;
}

/* 0x138F6 ia26_agarra_de_frente */
void ia26_agarra_de_frente(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  undefined2 *unaff_A2;
  
  sVar3 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar3;
  if (sVar3 == 0) {
    unaff_A2[8] = 0xffff;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x44;
    iVar1 = *(int *)(unaff_A2 + 0x43);
    bVar2 = *(byte *)((int)unaff_A2 + 0x49);
    *(byte *)((int)unaff_A2 + 0x49) = bVar2 & 0xdf;
    if (((bVar2 & 0x20) == 0) ||
       (bVar2 = *(byte *)(iVar1 + 0x49), *(byte *)(iVar1 + 0x49) = bVar2 & 0xef, (bVar2 & 0x10) == 0
       )) {
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      return;
    }
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 1;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) | 0x80;
    *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) & 0x7f;
    *unaff_A2 = 0x30;
    som_toca();
  }
  return;
}

/* 0x13954 ia26_arremessa */
void ia26_arremessa(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  *(undefined1 *)((int)unaff_A2 + 0xcb) = 0xb4;
  rotina_13A34();
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  unaff_A2[7] = unaff_A2[7] ^ 1;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x139AA ia26_entra_na_arena */
void ia26_entra_na_arena(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  *unaff_A2 = 0x34;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x139D2 ia26_cai_na_arena */
void ia26_cai_na_arena(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if (unaff_A2[0xc] == 2) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      iVar1 = *(int *)(unaff_A2 + 0x17);
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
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
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x13A34 rotina_13A34 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_13A34(void)

{
  if (_fase_x2 == 6) {
    som_toca();
    som_toca();
  }
  return;
}
