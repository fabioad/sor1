/* IA: ninjas 16 34 36
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/25_ia_ninjas_16_34_36.asm */

/* 0x1AA0E ia16_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia16_entrada(void)

{
  ushort uVar1;
  int iVar2;
  undefined3 uVar3;
  undefined4 uVar4;
  undefined2 uVar6;
  short sVar7;
  char cVar9;
  uint uVar5;
  byte bVar10;
  ushort uVar8;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort extraout_D1w_02;
  ushort extraout_D1w_03;
  ushort extraout_D1w_04;
  ushort extraout_D1w_05;
  ushort extraout_D1w_06;
  ushort extraout_D1w_07;
  ushort extraout_D1w_08;
  ushort extraout_D1w_09;
  ushort extraout_D1w_10;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined *puVar11;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined2 *extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  undefined2 *puVar12;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar13;
  undefined1 uVar14;
  
  uVar8 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (10 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar8 = 10;
  }
  sVar7 = 0x1f;
  puVar11 = &UNK_0001aa84 + (short)(uVar8 << 5);
  puVar12 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar12 = *puVar11;
    sVar7 = sVar7 + -1;
    puVar11 = puVar11 + 1;
    puVar12 = (undefined2 *)((int)puVar12 + 1);
  } while (sVar7 != -1);
  bVar13 = (ushort)unaff_A2[6] < 0x34;
  if (unaff_A2[6] == 0x34) {
    aloca_objeto();
    if (bVar13) {
LAB_0001acce:
      unaff_A2[6] = 0x16;
    }
    else {
      *(int *)(unaff_A2 + 0x1a) = extraout_A0;
      *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) | 1;
      unaff_A2[0x1c] = 0x44;
      *(undefined2 **)(extraout_A0 + 0x34) = unaff_A2;
      *(undefined2 *)(extraout_A0 + 0xc) = 0x44;
      *(undefined2 *)(extraout_A0 + 10) = 0x220;
      rotina_1ACD8();
      *(undefined2 *)(extraout_A0_00 + 0x28) = 0x10;
    }
  }
  else {
    bVar13 = (ushort)unaff_A2[6] < 0x36;
    if (unaff_A2[6] == 0x36) {
      aloca_objeto();
      if (bVar13) goto LAB_0001acce;
      *(int *)(unaff_A2 + 0x1a) = extraout_A0_01;
      *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) | 1;
      unaff_A2[0x1c] = 0x42;
      *(undefined2 **)(extraout_A0_01 + 0x34) = unaff_A2;
      *(undefined2 *)(extraout_A0_01 + 0xc) = 0x42;
      *(undefined2 *)(extraout_A0_01 + 10) = 0x22e;
      rotina_1ACD8();
      *(undefined2 *)(extraout_A0_02 + 0x28) = 0x20;
    }
  }
  uVar8 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  uVar1 = uVar8 & 0xf;
  if (uVar1 != 0) {
    cVar9 = (char)uVar1;
    if (cVar9 == '\x01') {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *unaff_A2 = 0x46;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1a;
      recebe_golpe();
      confere_agarrao();
      uVar8 = unaff_A2[0x10] + _camera_x;
      uVar5 = (uint)uVar8;
      bVar13 = uVar8 < 0x30;
      if ((0x2f < (short)uVar8) &&
         (((uVar5 = alvo_mais_proximo(), bVar13 || (0x70 < unaff_D2w)) ||
          (uVar5 = (uint)(ushort)unaff_A2[0x12],
          (ushort)(_camera_y + 0xdaU) < (ushort)unaff_A2[0x12])))) {
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
        return uVar5;
      }
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0x14;
      *unaff_A2 = 2;
      return uVar5;
    }
    if (cVar9 == '\x02') {
      iVar2 = (uint)(uVar8 & 0xf0) * -0x8000;
      *(int *)(unaff_A2 + 0x2f) = iVar2;
      *(int *)(unaff_A2 + 3) = iVar2 + *(int *)(unaff_A2 + 3);
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *unaff_A2 = 0x48;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4c;
      uVar8 = unaff_A2[0x10] + _camera_x;
      uVar5 = (uint)uVar8;
      bVar13 = uVar8 < 0x10;
      if ((0xf < (short)uVar8) && ((uVar5 = alvo_mais_proximo(), bVar13 || (0x60 < unaff_D2w)))) {
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
        return uVar5;
      }
ia16_solta_se:
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      *unaff_A2 = 0x2c;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x20;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0;
      return uVar5;
    }
    if (cVar9 == '\x03') {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
      *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
      *unaff_A2 = 0x4c;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4c;
      uVar5 = 0;
      goto ia16_solta_se;
    }
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *unaff_A2 = 2;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  if ((*(byte *)(unaff_A2 + 0x19) & 1) != 0) {
    uVar14 = (ushort)unaff_A2[6] < 0x34;
    if (unaff_A2[6] != 0x34) {
      uVar14 = (ushort)unaff_A2[6] < 0x36;
      if (unaff_A2[6] != 0x36) goto LAB_0001ad3c;
      recebe_golpe();
      confere_agarrao();
      alvo_vulneravel_mais_proximo();
      if (!(bool)uVar14) {
        vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001b6c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*(code *)((int)*(short *)(&UNK_0001b6c2 + (short)(unaff_A2[0x67] * 2)) +
                          (int)(&UNK_0001b6c2 + (short)(unaff_A2[0x67] * 2))))();
        return uVar5;
      }
      uVar5 = alvo_mais_proximo();
      if ((bool)uVar14) {
LAB_0001b71c:
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7];
        *(undefined4 *)(unaff_A2 + 0x22) = 0;
        *(undefined4 *)(unaff_A2 + 0x20) = 0;
      }
      else {
        vira_para_o_alvo();
        unaff_A2[0x68] = 2;
        bVar13 = false;
        uVar5 = direcao_mantendo_distancia();
        if ((bVar13) || ((short)uVar5 < 0)) goto LAB_0001b71c;
        unaff_A2[0x69] = (short)uVar5;
        unaff_A2[0x6b] = 0xc;
        unaff_D3w = 4;
        uVar5 = anda_na_direcao();
      }
      if (unaff_A2[0x28] != 0) {
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x4a;
      }
      sVar7 = unaff_A2[0x68] + -1;
      unaff_A2[0x68] = sVar7;
      if (-1 < sVar7) {
        return uVar5;
      }
      if (unaff_A2[0x28] != 0) {
LAB_0001b856:
        uVar5 = tatica_1_sem_rumo();
        if (unaff_A2[0x28] != 0) {
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x4a;
        }
        return uVar5;
      }
      unaff_A2[7] = unaff_A2[7] & 1;
      bVar13 = false;
      unaff_A2[7] = unaff_A2[7];
      uVar5 = alvo_vulneravel_mais_proximo();
      if (bVar13) goto LAB_0001b856;
      if ((ushort)uVar5 < 0xc1) {
        bVar13 = unaff_D3w < 7;
        if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_10 + 0x49) & 0x80) != 0)) {
          if (unaff_D2w < 0x2e) {
            if (*(short *)(extraout_A0_10 + 0x5e) == 0) {
              unaff_A2[0x67] = 0xb;
              uVar4 = aleatorio_mais_menos();
              uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar4);
              unaff_A2[0x68] = (short)uVar5;
              return uVar5;
            }
          }
          else {
            if (unaff_D2w < 0x44) {
              uVar5 = aleatorio();
              if ((byte)uVar5 < *(byte *)((int)unaff_A2 + 0xff)) {
                *(undefined4 *)(unaff_A2 + 0x17) = 0xfffa0000;
                *(undefined4 *)(unaff_A2 + 0x15) = 0;
                *(undefined4 *)(unaff_A2 + 0x55) = 0;
                unaff_A2[0x68] = 0x28;
                unaff_A2[0x6a] = 4;
                unaff_A2[0x67] = 0;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x1c;
                *unaff_A2 = 0x3a;
                return uVar5;
              }
              goto tatica_4_circunda;
            }
            uVar8 = extraout_D1w_08;
            if (99 < unaff_D2w) goto LAB_0001b8b6;
            if (*(short *)(extraout_A0_10 + 0x5e) == 0) {
              unaff_A2[0x67] = 9;
              uVar4 = aleatorio_mais_menos();
              uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar4);
              unaff_A2[0x68] = (short)uVar5;
              return uVar5;
            }
          }
          bVar13 = *(ushort *)(extraout_A0_10 + 0xe) < 0x30;
          if (bVar13) {
            unaff_A2[0x67] = 0;
            unaff_A2[0x68] = 0;
            *unaff_A2 = 0x42;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 0x46;
            return uVar5;
          }
          aloca_inimigo();
          uVar8 = extraout_D1w_09;
          if (!bVar13) {
            unaff_A2[0x28] = 0x28;
            rotina_1B9D8();
            *(undefined2 **)(extraout_A0_11 + 0xaa) = unaff_A2;
            bVar13 = false;
            aloca_inimigo();
            uVar8 = extraout_D1w_10;
            if (!bVar13) {
              rotina_1B9D8();
              *(int *)(extraout_A0_12 + 0xaa) = extraout_A0_11;
              uVar5 = tatica_1_sem_rumo();
              unaff_A2[7] = unaff_A2[7] & 1;
              unaff_A2[7] = unaff_A2[7] | 0x4a;
              return uVar5;
            }
          }
LAB_0001b8b6:
          unaff_A2[0x67] = 8;
          unaff_A2[0x6b] = 0x10;
          if (unaff_D3w < 2) {
            uVar8 = (ushort)contador_quadros;
          }
          unaff_A2[0x69] = (uVar8 & 2) * 2;
          sVar7 = aleatorio_ate();
          unaff_A2[0x68] = sVar7 + 0xfU;
          return (uint)(ushort)(sVar7 + 0xfU);
        }
        uVar5 = sorteia_tatica();
        if (!bVar13) {
          return uVar5;
        }
        goto tatica_3_distancia;
      }
      goto tatica_6_aproxima;
    }
    recebe_golpe();
    confere_agarrao();
    alvo_vulneravel_mais_proximo();
    if (!(bool)uVar14) {
      vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001b2ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)((int)*(short *)(&UNK_0001b2ee + (short)(unaff_A2[0x67] * 2)) +
                        (int)(&UNK_0001b2ee + (short)(unaff_A2[0x67] * 2))))();
      return uVar5;
    }
    uVar5 = alvo_mais_proximo();
    if ((bool)uVar14) {
LAB_0001b348:
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
      *(undefined4 *)(unaff_A2 + 0x20) = 0;
    }
    else {
      vira_para_o_alvo();
      unaff_A2[0x68] = 2;
      bVar13 = false;
      uVar5 = direcao_mantendo_distancia();
      if ((bVar13) || ((short)uVar5 < 0)) goto LAB_0001b348;
      unaff_A2[0x69] = (short)uVar5;
      unaff_A2[0x6b] = 0xc;
      unaff_D3w = 4;
      uVar5 = anda_na_direcao();
    }
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    sVar7 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar7;
    if (-1 < sVar7) {
      return uVar5;
    }
    if (unaff_A2[0x28] != 0) {
LAB_0001b474:
      uVar5 = tatica_1_sem_rumo();
      if (unaff_A2[0x28] != 0) {
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x4a;
      }
      return uVar5;
    }
    unaff_A2[7] = unaff_A2[7] & 1;
    bVar13 = false;
    unaff_A2[7] = unaff_A2[7];
    uVar8 = alvo_vulneravel_mais_proximo();
    if (bVar13) goto LAB_0001b474;
    if (0xc0 < uVar8) {
tatica_6_aproxima:
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar7 = aleatorio_ate();
      unaff_A2[0x6a] = sVar7 - 1U;
      return (uint)(ushort)(sVar7 - 1U);
    }
    bVar13 = unaff_D3w < 7;
    if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_07 + 0x49) & 0x80) == 0)) {
      uVar5 = sorteia_tatica();
      if (!bVar13) {
        return uVar5;
      }
tatica_3_distancia:
      unaff_A2[0x67] = 3;
      uVar4 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar4);
      uVar4 = aleatorio_mais_menos();
      uVar3 = (undefined3)((uint)uVar4 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar3,*(char *)((int)unaff_A2 + 0xef) + (char)uVar4);
      uVar5 = CONCAT31(uVar3,*(undefined1 *)((int)unaff_A2 + 0xf3));
      unaff_A2[0x6b] = (short)uVar5;
      return uVar5;
    }
    if (unaff_D2w < 0x3c) {
      if (*(short *)(extraout_A0_07 + 0x5e) == 0) {
        unaff_A2[0x67] = 9;
        uVar4 = aleatorio_mais_menos();
        uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar4);
        unaff_A2[0x68] = (short)uVar5;
        return uVar5;
      }
    }
    else if (unaff_D2w < 0x46) {
      if (*(short *)(extraout_A0_07 + 0x5e) == 0) {
        unaff_A2[0x67] = 0xb;
        uVar4 = aleatorio_mais_menos();
        uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar4);
        unaff_A2[0x68] = (short)uVar5;
        return uVar5;
      }
    }
    else {
      if (unaff_D2w < 0x96) {
        bVar10 = aleatorio();
        if (bVar10 < *(byte *)((int)unaff_A2 + 0xff)) {
          *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          *(undefined4 *)(unaff_A2 + 0x55) = 0x5000;
          sVar7 = aleatorio_ate();
          uVar8 = sVar7 + 0x14;
          unaff_A2[0x68] = uVar8;
          unaff_A2[0x6a] = 6;
LAB_0001b5e0:
          unaff_A2[0x67] = 0;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
            *(int *)(unaff_A2 + 0x55) = -*(int *)(unaff_A2 + 0x55);
          }
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x1c;
          *unaff_A2 = 0x3a;
          return (uint)uVar8;
        }
        goto tatica_4_circunda;
      }
      uVar8 = extraout_D1w_05;
      if (199 < unaff_D2w) goto LAB_0001b4dc;
      if (*(short *)(extraout_A0_07 + 0x5e) == 0) {
        bVar10 = aleatorio();
        if (bVar10 < *(byte *)((int)unaff_A2 + 0xff)) {
          *(undefined4 *)(unaff_A2 + 0x17) = 0xfffb0000;
          *(undefined4 *)(unaff_A2 + 0x15) = 0x18000;
          *(undefined4 *)(unaff_A2 + 0x55) = 0x4000;
          sVar7 = aleatorio_ate();
          uVar8 = sVar7 + 0x1e;
          unaff_A2[0x68] = uVar8;
          unaff_A2[0x6a] = 0x14;
          goto LAB_0001b5e0;
        }
        goto tatica_4_circunda;
      }
    }
    bVar13 = false;
    aloca_inimigo();
    uVar8 = extraout_D1w_06;
    if (!bVar13) {
      unaff_A2[0x28] = 0x28;
      rotina_1B648();
      *(undefined2 **)(extraout_A0_08 + 0xaa) = unaff_A2;
      bVar13 = false;
      aloca_inimigo();
      uVar8 = extraout_D1w_07;
      if (!bVar13) {
        rotina_1B648();
        *(int *)(extraout_A0_09 + 0xaa) = extraout_A0_08;
        uVar5 = tatica_1_sem_rumo();
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x4a;
        return uVar5;
      }
    }
LAB_0001b4dc:
    unaff_A2[0x67] = 8;
    unaff_A2[0x6b] = 0x10;
    if (unaff_D3w < 2) {
      uVar8 = (ushort)contador_quadros;
    }
    unaff_A2[0x69] = (uVar8 & 2) * 2;
    sVar7 = aleatorio_ate();
    unaff_A2[0x68] = sVar7 + 0xfU;
    return (uint)(ushort)(sVar7 + 0xfU);
  }
LAB_0001ad3c:
  unaff_A2[6] = 0x16;
  uVar14 = 0;
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar14) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001ad6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)((int)*(short *)(&UNK_0001ad6c + (short)(unaff_A2[0x67] * 2)) +
                      (int)(&UNK_0001ad6c + (short)(unaff_A2[0x67] * 2))))();
    return uVar5;
  }
  alvo_mais_proximo();
  if ((bool)uVar14) {
    if (unaff_A2[0x68] == 1) {
volta_para_a_tela:
      sVar7 = unaff_A2[0x10] + _camera_x;
      unaff_A2[7] = unaff_A2[7] & 0xfffe;
      unaff_A2[7] = (ushort)(sVar7 < 0xa1) | unaff_A2[7];
      if (sVar7 < 0) {
        uVar5 = tatica_1_sem_rumo();
        unaff_A2[0x69] = 2;
        return uVar5;
      }
      if (sVar7 < 0x141) {
        bVar10 = aleatorio();
        if (0x9f < bVar10) {
          unaff_A2[0x67] = 1;
          uVar4 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x75) + (char)uVar4);
          uVar6 = aleatorio_ate();
          unaff_A2[0x69] = uVar6;
          uVar4 = aleatorio_mais_menos();
          uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x74) + (char)uVar4);
          unaff_A2[0x68] = (short)uVar5;
          return uVar5;
        }
        unaff_A2[0x67] = 0;
        uVar4 = aleatorio_mais_menos();
        uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar4);
        unaff_A2[0x68] = (short)uVar5;
        return uVar5;
      }
      uVar5 = tatica_1_sem_rumo();
      unaff_A2[0x69] = 6;
      return uVar5;
    }
    uVar8 = unaff_A2[0x67];
    uVar5 = (uint)uVar8;
    if (uVar8 == 0) goto LAB_0001ade2;
    if (uVar8 != 1) goto volta_para_a_tela;
LAB_0001aeae:
    unaff_D3w = 4;
    uVar5 = anda_na_direcao();
  }
  else {
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar13 = false;
    uVar5 = direcao_mantendo_distancia();
    if ((!bVar13) && (-1 < (short)uVar5)) {
      unaff_A2[0x69] = (short)uVar5;
      unaff_A2[0x6b] = 0xc;
      goto LAB_0001aeae;
    }
LAB_0001ade2:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  if (unaff_A2[0x28] != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x4a;
  }
  sVar7 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar7;
  if (-1 < sVar7) {
    return uVar5;
  }
  bVar13 = false;
  if (unaff_A2[0x28] != 0) {
LAB_0001afc0:
    uVar5 = tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return uVar5;
  }
  quebravel_a_frente();
  if (bVar13) {
    if (*(short *)(unaff_A3 + 0xc) == 0x44) {
      unaff_A2[6] = 0x34;
LAB_0001af8a:
      uVar5 = chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x4a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x18;
      return uVar5;
    }
    if (*(short *)(unaff_A3 + 0xc) == 0x42) {
      unaff_A2[6] = 0x36;
      goto LAB_0001af8a;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar13 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar13) goto LAB_0001afc0;
  bVar13 = (ushort)uVar5 < 0x1a;
  if (bVar13) {
    if (((((*(byte *)(extraout_A0_03 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0_03 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0_03 + 0x49) & 0x20) == 0)) &&
       (bVar13 = false, *(short *)(extraout_A0_03 + 0x5e) == 0)) {
      bVar10 = aleatorio();
      if (bVar10 < *(byte *)((int)unaff_A2 + 0xfd)) {
        *(byte *)((int)extraout_A0_04 + 0x49) = *(byte *)((int)extraout_A0_04 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)((int)extraout_A0_04 + 0x49) = *(byte *)((int)extraout_A0_04 + 0x49) | 1;
        }
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
        *(byte *)((int)extraout_A0_04 + 0x49) = *(byte *)((int)extraout_A0_04 + 0x49) | 0x10;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
        *(byte *)((int)extraout_A0_04 + 0x49) = *(byte *)((int)extraout_A0_04 + 0x49) & 0x7f;
        *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_04;
        *(undefined4 *)(unaff_A2 + 0x45) = 0;
        *(undefined2 **)(extraout_A0_04 + 0x45) = unaff_A2;
        *(undefined4 *)(extraout_A0_04 + 0x43) = 0;
        extraout_A0_04[7] = extraout_A0_04[7] & 1;
        extraout_A0_04[7] = extraout_A0_04[7] | 0xc;
        *extraout_A0_04 = 0xc;
        if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
          extraout_A0_04[0x10] = extraout_A0_04[0x10] + -0x18;
        }
        else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
          extraout_A0_04[0x10] = extraout_A0_04[0x10] + 0x18;
        }
        uVar8 = unaff_A2[7];
        extraout_A0_04[7] = extraout_A0_04[7] & 0xfffe;
        extraout_A0_04[7] = uVar8 & 1 ^ 1 | extraout_A0_04[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        uVar5 = confere_agarrao();
        return uVar5;
      }
      goto tatica_4_circunda;
    }
LAB_0001aff0:
    if ((*(byte *)(extraout_A0_03 + 0x49) & 0x80) != 0) {
      if (unaff_D2w < 0x2e) {
        if (*(short *)(extraout_A0_03 + 0x5e) == 0) {
          unaff_A2[0x67] = 9;
          uVar4 = aleatorio_mais_menos();
          uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar4);
          unaff_A2[0x68] = (short)uVar5;
          return uVar5;
        }
      }
      else if (unaff_D2w < 0x3c) {
        if (*(short *)(extraout_A0_03 + 0x5e) == 0) {
          unaff_A2[0x67] = 0xb;
          uVar4 = aleatorio_mais_menos();
          uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar4);
          unaff_A2[0x68] = (short)uVar5;
          return uVar5;
        }
      }
      else {
        if (0x95 < unaff_D2w) {
          bVar13 = unaff_D2w < 200;
          uVar8 = extraout_D1w;
          if (bVar13) {
            fora_da_tela();
            if ((!bVar13) && (3 < *(byte *)((int)unaff_A2 + 0xdf))) {
              bVar10 = aleatorio();
              bVar13 = bVar10 < *(byte *)(unaff_A2 + 0x7f);
              if (bVar13) {
                uVar5 = aloca_objeto();
                uVar8 = extraout_D1w_01;
                if (!bVar13) {
                  *unaff_A2 = 0x20;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x34;
                  return uVar5;
                }
                goto LAB_0001b028;
              }
            }
tatica_4_circunda:
            unaff_A2[0x67] = 4;
            uVar4 = aleatorio_mais_menos();
            unaff_A2[0x6b] =
                 (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar4);
            uVar6 = aleatorio_ate();
            unaff_A2[0x6a] = uVar6;
            uVar4 = aleatorio_mais_menos();
            uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar4);
            unaff_A2[0x68] = (short)uVar5;
            return uVar5;
          }
          goto LAB_0001b028;
        }
        bVar13 = false;
        if (*(short *)(extraout_A0_03 + 0x5e) == 0) {
          fora_da_tela();
          if ((!bVar13) && (2 < *(byte *)((int)unaff_A2 + 0xdf))) {
            bVar10 = aleatorio();
            bVar13 = bVar10 < *(byte *)(unaff_A2 + 0x7f);
            if (bVar13) {
              uVar5 = aloca_objeto();
              uVar8 = extraout_D1w_02;
              if (!bVar13) {
                *unaff_A2 = 0x34;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x38;
                return uVar5;
              }
              goto LAB_0001b028;
            }
          }
          goto tatica_4_circunda;
        }
      }
      bVar13 = false;
      aloca_inimigo();
      uVar8 = extraout_D1w_03;
      if (!bVar13) {
        unaff_A2[0x28] = 0x28;
        rotina_1B27A();
        *(undefined2 **)(extraout_A0_05 + 0xaa) = unaff_A2;
        bVar13 = false;
        aloca_inimigo();
        uVar8 = extraout_D1w_04;
        if (!bVar13) {
          rotina_1B27A();
          *(int *)(extraout_A0_06 + 0xaa) = extraout_A0_05;
          tatica_1_sem_rumo();
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x4a;
          uVar5 = som_toca();
          return uVar5;
        }
      }
LAB_0001b028:
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      if (unaff_D3w < 2) {
        uVar8 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar8 & 2) * 2;
      sVar7 = aleatorio_ate();
      unaff_A2[0x68] = sVar7 + 0xfU;
      return (uint)(ushort)(sVar7 + 0xfU);
    }
  }
  else {
    uVar8 = extraout_D1w;
    if (0xb8 < (ushort)uVar5) goto LAB_0001b208;
    bVar13 = unaff_D3w < 7;
    if (unaff_D3w < 8) goto LAB_0001aff0;
  }
  uVar5 = sorteia_tatica();
  uVar8 = extraout_D1w_00;
  if (!bVar13) {
    return uVar5;
  }
LAB_0001b208:
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = uVar8 & 1 | unaff_A2[7];
  *unaff_A2 = 0x2a;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  return uVar5;
}

/* 0x1ACD8 rotina_1ACD8 */
void rotina_1ACD8(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  
  *(undefined1 *)(in_A0 + 0x49) = 0x80;
  *(undefined1 *)(in_A0 + 0x1e) = 0x1c;
  posiciona_objeto_na_mao();
  define_sombra();
  *extraout_A0 = 2;
  extraout_A0[0x33] = 8;
  extraout_A0[0x34] = 8;
  extraout_A0[0x35] = 8;
  *(byte *)(extraout_A0 + 0x19) = *(byte *)(extraout_A0 + 0x19) | 0x80;
  *(byte *)(extraout_A0 + 0x19) = *(byte *)(extraout_A0 + 0x19) | 1;
  extraout_A0[0x39] = 3;
  return;
}

/* 0x1AD20 ia16_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia16_decide_e_anda(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort extraout_D1w_02;
  ushort uVar7;
  ushort extraout_D1w_03;
  ushort extraout_D1w_04;
  ushort extraout_D1w_05;
  ushort extraout_D1w_06;
  ushort extraout_D1w_07;
  ushort extraout_D1w_08;
  ushort extraout_D1w_09;
  ushort extraout_D1w_10;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  undefined2 *unaff_A2;
  int unaff_A3;
  undefined1 uVar8;
  bool bVar9;
  
  if ((*(byte *)(unaff_A2 + 0x19) & 1) != 0) {
    uVar8 = (ushort)unaff_A2[6] < 0x34;
    if (unaff_A2[6] != 0x34) {
      uVar8 = (ushort)unaff_A2[6] < 0x36;
      if (unaff_A2[6] != 0x36) goto LAB_0001ad3c;
      recebe_golpe();
      confere_agarrao();
      alvo_vulneravel_mais_proximo();
      if (!(bool)uVar8) {
        vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001b6c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((int)*(short *)(&UNK_0001b6c2 + (short)(unaff_A2[0x67] * 2)) +
                  (int)(&UNK_0001b6c2 + (short)(unaff_A2[0x67] * 2))))();
        return;
      }
      alvo_mais_proximo();
      if ((bool)uVar8) {
LAB_0001b71c:
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7];
        *(undefined4 *)(unaff_A2 + 0x22) = 0;
        *(undefined4 *)(unaff_A2 + 0x20) = 0;
      }
      else {
        vira_para_o_alvo();
        unaff_A2[0x68] = 2;
        bVar9 = false;
        sVar4 = direcao_mantendo_distancia();
        if ((bVar9) || (sVar4 < 0)) goto LAB_0001b71c;
        unaff_A2[0x69] = sVar4;
        unaff_A2[0x6b] = 0xc;
        unaff_D3w = 4;
        anda_na_direcao();
      }
      if (unaff_A2[0x28] != 0) {
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x4a;
      }
      sVar4 = unaff_A2[0x68] + -1;
      unaff_A2[0x68] = sVar4;
      if (-1 < sVar4) {
        return;
      }
      if (unaff_A2[0x28] != 0) {
LAB_0001b856:
        tatica_1_sem_rumo();
        if (unaff_A2[0x28] != 0) {
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x4a;
        }
        return;
      }
      unaff_A2[7] = unaff_A2[7] & 1;
      bVar9 = false;
      unaff_A2[7] = unaff_A2[7];
      uVar5 = alvo_vulneravel_mais_proximo();
      if (bVar9) goto LAB_0001b856;
      if (uVar5 < 0xc1) {
        bVar9 = unaff_D3w < 7;
        if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_06 + 0x49) & 0x80) != 0)) {
          if (unaff_D2w < 0x2e) {
            if (*(short *)(extraout_A0_06 + 0x5e) == 0) {
              unaff_A2[0x67] = 0xb;
              uVar2 = aleatorio_mais_menos();
              unaff_A2[0x68] =
                   (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2
                                  );
              return;
            }
          }
          else {
            if (unaff_D2w < 0x44) {
              bVar6 = aleatorio();
              if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
                *(undefined4 *)(unaff_A2 + 0x17) = 0xfffa0000;
                *(undefined4 *)(unaff_A2 + 0x15) = 0;
                *(undefined4 *)(unaff_A2 + 0x55) = 0;
                unaff_A2[0x68] = 0x28;
                unaff_A2[0x6a] = 4;
                unaff_A2[0x67] = 0;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x1c;
                *unaff_A2 = 0x3a;
                return;
              }
              goto tatica_4_circunda;
            }
            uVar5 = extraout_D1w_08;
            if (99 < unaff_D2w) goto LAB_0001b8b6;
            if (*(short *)(extraout_A0_06 + 0x5e) == 0) {
              unaff_A2[0x67] = 9;
              uVar2 = aleatorio_mais_menos();
              unaff_A2[0x68] =
                   (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2
                                  );
              return;
            }
          }
          bVar9 = *(ushort *)(extraout_A0_06 + 0xe) < 0x30;
          if (bVar9) {
            unaff_A2[0x67] = 0;
            unaff_A2[0x68] = 0;
            *unaff_A2 = 0x42;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 0x46;
            return;
          }
          aloca_inimigo();
          uVar5 = extraout_D1w_09;
          if (!bVar9) {
            unaff_A2[0x28] = 0x28;
            rotina_1B9D8();
            *(undefined2 **)(extraout_A0_07 + 0xaa) = unaff_A2;
            bVar9 = false;
            aloca_inimigo();
            uVar5 = extraout_D1w_10;
            if (!bVar9) {
              rotina_1B9D8();
              *(int *)(extraout_A0_08 + 0xaa) = extraout_A0_07;
              tatica_1_sem_rumo();
              unaff_A2[7] = unaff_A2[7] & 1;
              unaff_A2[7] = unaff_A2[7] | 0x4a;
              return;
            }
          }
LAB_0001b8b6:
          unaff_A2[0x67] = 8;
          unaff_A2[0x6b] = 0x10;
          if (unaff_D3w < 2) {
            uVar5 = (ushort)contador_quadros;
          }
          unaff_A2[0x69] = (uVar5 & 2) * 2;
          sVar4 = aleatorio_ate();
          unaff_A2[0x68] = sVar4 + 0xf;
          return;
        }
        sorteia_tatica();
        if (!bVar9) {
          return;
        }
        goto tatica_3_distancia;
      }
      goto tatica_6_aproxima;
    }
    recebe_golpe();
    confere_agarrao();
    alvo_vulneravel_mais_proximo();
    if (!(bool)uVar8) {
      vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001b2ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((int)*(short *)(&UNK_0001b2ee + (short)(unaff_A2[0x67] * 2)) +
                (int)(&UNK_0001b2ee + (short)(unaff_A2[0x67] * 2))))();
      return;
    }
    alvo_mais_proximo();
    if ((bool)uVar8) {
LAB_0001b348:
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
      *(undefined4 *)(unaff_A2 + 0x20) = 0;
    }
    else {
      vira_para_o_alvo();
      unaff_A2[0x68] = 2;
      bVar9 = false;
      sVar4 = direcao_mantendo_distancia();
      if ((bVar9) || (sVar4 < 0)) goto LAB_0001b348;
      unaff_A2[0x69] = sVar4;
      unaff_A2[0x6b] = 0xc;
      unaff_D3w = 4;
      anda_na_direcao();
    }
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    sVar4 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
    if (unaff_A2[0x28] != 0) {
LAB_0001b474:
      tatica_1_sem_rumo();
      if (unaff_A2[0x28] != 0) {
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x4a;
      }
      return;
    }
    unaff_A2[7] = unaff_A2[7] & 1;
    bVar9 = false;
    unaff_A2[7] = unaff_A2[7];
    uVar5 = alvo_vulneravel_mais_proximo();
    if (bVar9) goto LAB_0001b474;
    if (0xc0 < uVar5) {
tatica_6_aproxima:
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar4 = aleatorio_ate();
      unaff_A2[0x6a] = sVar4 + -1;
      return;
    }
    bVar9 = unaff_D3w < 7;
    if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_03 + 0x49) & 0x80) == 0)) {
      sorteia_tatica();
      if (!bVar9) {
        return;
      }
tatica_3_distancia:
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
      return;
    }
    if (unaff_D2w < 0x3c) {
      if (*(short *)(extraout_A0_03 + 0x5e) == 0) {
        unaff_A2[0x67] = 9;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
    }
    else if (unaff_D2w < 0x46) {
      if (*(short *)(extraout_A0_03 + 0x5e) == 0) {
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
        return;
      }
    }
    else {
      if (unaff_D2w < 0x96) {
        bVar6 = aleatorio();
        if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
          *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          *(undefined4 *)(unaff_A2 + 0x55) = 0x5000;
          sVar4 = aleatorio_ate();
          unaff_A2[0x68] = sVar4 + 0x14;
          unaff_A2[0x6a] = 6;
LAB_0001b5e0:
          unaff_A2[0x67] = 0;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
            *(int *)(unaff_A2 + 0x55) = -*(int *)(unaff_A2 + 0x55);
          }
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x1c;
          *unaff_A2 = 0x3a;
          return;
        }
        goto tatica_4_circunda;
      }
      uVar5 = extraout_D1w_05;
      if (199 < unaff_D2w) goto LAB_0001b4dc;
      if (*(short *)(extraout_A0_03 + 0x5e) == 0) {
        bVar6 = aleatorio();
        if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
          *(undefined4 *)(unaff_A2 + 0x17) = 0xfffb0000;
          *(undefined4 *)(unaff_A2 + 0x15) = 0x18000;
          *(undefined4 *)(unaff_A2 + 0x55) = 0x4000;
          sVar4 = aleatorio_ate();
          unaff_A2[0x68] = sVar4 + 0x1e;
          unaff_A2[0x6a] = 0x14;
          goto LAB_0001b5e0;
        }
        goto tatica_4_circunda;
      }
    }
    bVar9 = false;
    aloca_inimigo();
    uVar5 = extraout_D1w_06;
    if (!bVar9) {
      unaff_A2[0x28] = 0x28;
      rotina_1B648();
      *(undefined2 **)(extraout_A0_04 + 0xaa) = unaff_A2;
      bVar9 = false;
      aloca_inimigo();
      uVar5 = extraout_D1w_07;
      if (!bVar9) {
        rotina_1B648();
        *(int *)(extraout_A0_05 + 0xaa) = extraout_A0_04;
        tatica_1_sem_rumo();
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x4a;
        return;
      }
    }
LAB_0001b4dc:
    unaff_A2[0x67] = 8;
    unaff_A2[0x6b] = 0x10;
    if (unaff_D3w < 2) {
      uVar5 = (ushort)contador_quadros;
    }
    unaff_A2[0x69] = (uVar5 & 2) * 2;
    sVar4 = aleatorio_ate();
    unaff_A2[0x68] = sVar4 + 0xf;
    return;
  }
LAB_0001ad3c:
  unaff_A2[6] = 0x16;
  uVar8 = 0;
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar8) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001ad6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001ad6c + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_0001ad6c + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)uVar8) {
    if (unaff_A2[0x68] == 1) {
volta_para_a_tela:
      sVar4 = unaff_A2[0x10] + _camera_x;
      unaff_A2[7] = unaff_A2[7] & 0xfffe;
      unaff_A2[7] = (ushort)(sVar4 < 0xa1) | unaff_A2[7];
      if (sVar4 < 0) {
        tatica_1_sem_rumo();
        unaff_A2[0x69] = 2;
        return;
      }
      if (sVar4 < 0x141) {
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
        unaff_A2[0x67] = 0;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
        return;
      }
      tatica_1_sem_rumo();
      unaff_A2[0x69] = 6;
      return;
    }
    if (unaff_A2[0x67] == 0) goto LAB_0001ade2;
    if (unaff_A2[0x67] != 1) goto volta_para_a_tela;
LAB_0001aeae:
    unaff_D3w = 4;
    anda_na_direcao();
  }
  else {
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar9 = false;
    sVar4 = direcao_mantendo_distancia();
    if ((!bVar9) && (-1 < sVar4)) {
      unaff_A2[0x69] = sVar4;
      unaff_A2[0x6b] = 0xc;
      goto LAB_0001aeae;
    }
LAB_0001ade2:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  if (unaff_A2[0x28] != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x4a;
  }
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  bVar9 = false;
  if (unaff_A2[0x28] != 0) {
LAB_0001afc0:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  quebravel_a_frente();
  if (bVar9) {
    if (*(short *)(unaff_A3 + 0xc) == 0x44) {
      unaff_A2[6] = 0x34;
LAB_0001af8a:
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x4a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x18;
      return;
    }
    if (*(short *)(unaff_A3 + 0xc) == 0x42) {
      unaff_A2[6] = 0x36;
      goto LAB_0001af8a;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar9 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar9) goto LAB_0001afc0;
  bVar9 = uVar5 < 0x1a;
  if (bVar9) {
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0)) &&
       (bVar9 = false, *(short *)(extraout_A0 + 0x5e) == 0)) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xfd)) {
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
        }
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0x7f;
        *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
        *(undefined4 *)(unaff_A2 + 0x45) = 0;
        *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
        *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
        *extraout_A0_00 = 0xc;
        if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
          extraout_A0_00[0x10] = extraout_A0_00[0x10] + -0x18;
        }
        else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
          extraout_A0_00[0x10] = extraout_A0_00[0x10] + 0x18;
        }
        uVar5 = unaff_A2[7];
        extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
        extraout_A0_00[7] = uVar5 & 1 ^ 1 | extraout_A0_00[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto tatica_4_circunda;
    }
LAB_0001aff0:
    if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
      if (unaff_D2w < 0x2e) {
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          unaff_A2[0x67] = 9;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
      }
      else if (unaff_D2w < 0x3c) {
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
      }
      else {
        if (0x95 < unaff_D2w) {
          bVar9 = unaff_D2w < 200;
          uVar5 = extraout_D1w;
          if (bVar9) {
            fora_da_tela();
            if ((!bVar9) && (3 < *(byte *)((int)unaff_A2 + 0xdf))) {
              bVar6 = aleatorio();
              bVar9 = bVar6 < *(byte *)(unaff_A2 + 0x7f);
              if (bVar9) {
                aloca_objeto();
                uVar5 = extraout_D1w_01;
                if (!bVar9) {
                  *unaff_A2 = 0x20;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x34;
                  return;
                }
                goto LAB_0001b028;
              }
            }
tatica_4_circunda:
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
          goto LAB_0001b028;
        }
        bVar9 = false;
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          fora_da_tela();
          if ((!bVar9) && (2 < *(byte *)((int)unaff_A2 + 0xdf))) {
            bVar6 = aleatorio();
            bVar9 = bVar6 < *(byte *)(unaff_A2 + 0x7f);
            if (bVar9) {
              aloca_objeto();
              uVar5 = extraout_D1w_02;
              if (!bVar9) {
                *unaff_A2 = 0x34;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x38;
                return;
              }
              goto LAB_0001b028;
            }
          }
          goto tatica_4_circunda;
        }
      }
      bVar9 = false;
      aloca_inimigo();
      uVar5 = extraout_D1w_03;
      if (!bVar9) {
        unaff_A2[0x28] = 0x28;
        rotina_1B27A();
        *(undefined2 **)(extraout_A0_01 + 0xaa) = unaff_A2;
        bVar9 = false;
        aloca_inimigo();
        uVar5 = extraout_D1w_04;
        if (!bVar9) {
          rotina_1B27A();
          *(int *)(extraout_A0_02 + 0xaa) = extraout_A0_01;
          tatica_1_sem_rumo();
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x4a;
          som_toca();
          return;
        }
      }
LAB_0001b028:
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
  }
  else {
    uVar7 = extraout_D1w;
    if (0xb8 < uVar5) goto LAB_0001b208;
    bVar9 = unaff_D3w < 7;
    if (unaff_D3w < 8) goto LAB_0001aff0;
  }
  sorteia_tatica();
  uVar7 = extraout_D1w_00;
  if (!bVar9) {
    return;
  }
LAB_0001b208:
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = uVar7 & 1 | unaff_A2[7];
  *unaff_A2 = 0x2a;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  return;
}

/* 0x1AD84 rotina_1AD84 */
void rotina_1AD84(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x0001ad6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0001ad6c + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_0001ad6c + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x1AE1A rotina_1AE1A */
/* WARNING: Removing unreachable block (ram,0x0001b03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1AE1A(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort extraout_D1w_02;
  ushort uVar6;
  ushort extraout_D1w_03;
  ushort extraout_D1w_04;
  ushort unaff_D2w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar7;
  
  uVar2 = direcao_circundando();
  unaff_A2[0x69] = uVar2;
  anda_na_direcao();
  if (unaff_A2[0x28] != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x4a;
  }
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  bVar7 = false;
  if (unaff_A2[0x28] != 0) {
LAB_0001afc0:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  quebravel_a_frente();
  if (bVar7) {
    if (*(short *)(unaff_A3 + 0xc) == 0x44) {
      unaff_A2[6] = 0x34;
LAB_0001af8a:
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x4a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x18;
      return;
    }
    if (*(short *)(unaff_A3 + 0xc) == 0x42) {
      unaff_A2[6] = 0x36;
      goto LAB_0001af8a;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001afc0;
  if (uVar3 < 0x1a) {
    bVar7 = true;
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0)) &&
       (bVar7 = false, *(short *)(extraout_A0 + 0x5e) == 0)) {
      bVar5 = aleatorio();
      if (bVar5 < *(byte *)((int)unaff_A2 + 0xfd)) {
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
        }
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0x7f;
        *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
        *(undefined4 *)(unaff_A2 + 0x45) = 0;
        *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
        *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
        *extraout_A0_00 = 0xc;
        if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
          extraout_A0_00[0x10] = extraout_A0_00[0x10] + -0x18;
        }
        else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
          extraout_A0_00[0x10] = extraout_A0_00[0x10] + 0x18;
        }
        uVar3 = unaff_A2[7];
        extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
        extraout_A0_00[7] = uVar3 & 1 ^ 1 | extraout_A0_00[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto LAB_0000f114;
    }
  }
  else {
    uVar6 = extraout_D1w;
    if (0xb8 < uVar3) goto LAB_0001b208;
    bVar7 = true;
  }
  if ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) {
    sorteia_tatica();
    uVar6 = extraout_D1w_00;
    if (!bVar7) {
      return;
    }
LAB_0001b208:
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = uVar6 & 1 | unaff_A2[7];
    *unaff_A2 = 0x2a;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 6;
    return;
  }
  if (unaff_D2w < 0x2e) {
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      unaff_A2[0x67] = 9;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
      return;
    }
  }
  else if (unaff_D2w < 0x3c) {
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      unaff_A2[0x67] = 0xb;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
      return;
    }
  }
  else {
    if (0x95 < unaff_D2w) {
      bVar7 = unaff_D2w < 200;
      uVar3 = extraout_D1w;
      if (bVar7) {
        fora_da_tela();
        if ((!bVar7) && (3 < *(byte *)((int)unaff_A2 + 0xdf))) {
          bVar5 = aleatorio();
          bVar7 = bVar5 < *(byte *)(unaff_A2 + 0x7f);
          if (bVar7) {
            aloca_objeto();
            uVar3 = extraout_D1w_01;
            if (!bVar7) {
              *unaff_A2 = 0x20;
              unaff_A2[7] = unaff_A2[7] & 1;
              unaff_A2[7] = unaff_A2[7] | 0x34;
              return;
            }
            goto LAB_0001b028;
          }
        }
LAB_0000f114:
        unaff_A2[0x67] = 4;
        uVar1 = aleatorio_mais_menos();
        unaff_A2[0x6b] =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
        uVar2 = aleatorio_ate();
        unaff_A2[0x6a] = uVar2;
        uVar1 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
        return;
      }
      goto LAB_0001b028;
    }
    bVar7 = false;
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      fora_da_tela();
      if ((!bVar7) && (2 < *(byte *)((int)unaff_A2 + 0xdf))) {
        bVar5 = aleatorio();
        bVar7 = bVar5 < *(byte *)(unaff_A2 + 0x7f);
        if (bVar7) {
          aloca_objeto();
          uVar3 = extraout_D1w_02;
          if (!bVar7) {
            *unaff_A2 = 0x34;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 0x38;
            return;
          }
          goto LAB_0001b028;
        }
      }
      goto LAB_0000f114;
    }
  }
  bVar7 = false;
  aloca_inimigo();
  uVar3 = extraout_D1w_03;
  if (!bVar7) {
    unaff_A2[0x28] = 0x28;
    rotina_1B27A();
    *(undefined2 **)(extraout_A0_01 + 0xaa) = unaff_A2;
    bVar7 = false;
    aloca_inimigo();
    uVar3 = extraout_D1w_04;
    if (!bVar7) {
      rotina_1B27A();
      *(int *)(extraout_A0_02 + 0xaa) = extraout_A0_01;
      tatica_1_sem_rumo();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
      som_toca();
      return;
    }
  }
LAB_0001b028:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  unaff_A2[0x69] = (uVar3 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xf;
  return;
}

/* 0x1AE2C rotina_1AE2C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1AE2C(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort extraout_D1w_02;
  ushort uVar6;
  ushort extraout_D1w_03;
  ushort extraout_D1w_04;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar7;
  
  bVar7 = false;
  sVar3 = direcao_mantendo_distancia();
  if ((bVar7) || (sVar3 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_0001adfe:
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    sVar3 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar3;
    if (-1 < sVar3) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = sVar3;
    if (((unaff_A2[0x28] != 0) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) ||
       ((0x19 < (ushort)(unaff_D3w + unaff_D2w) && ((7 < unaff_D3w || (199 < unaff_D2w)))))) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_0001adfe;
    }
  }
  bVar7 = false;
  if (unaff_A2[0x28] != 0) {
LAB_0001afc0:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  quebravel_a_frente();
  if (bVar7) {
    if (*(short *)(unaff_A3 + 0xc) == 0x44) {
      unaff_A2[6] = 0x34;
LAB_0001af8a:
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x4a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x18;
      return;
    }
    if (*(short *)(unaff_A3 + 0xc) == 0x42) {
      unaff_A2[6] = 0x36;
      goto LAB_0001af8a;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001afc0;
  if (uVar4 < 0x1a) {
    bVar7 = true;
    if (((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0_00 + 0x49) & 0x20) == 0)) &&
       (bVar7 = false, *(short *)(extraout_A0_00 + 0x5e) == 0)) {
      bVar5 = aleatorio();
      if (bVar5 < *(byte *)((int)unaff_A2 + 0xfd)) {
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 1;
        }
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 0x10;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0x7f;
        *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_01;
        *(undefined4 *)(unaff_A2 + 0x45) = 0;
        *(undefined2 **)(extraout_A0_01 + 0x45) = unaff_A2;
        *(undefined4 *)(extraout_A0_01 + 0x43) = 0;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xc;
        *extraout_A0_01 = 0xc;
        if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
          extraout_A0_01[0x10] = extraout_A0_01[0x10] + -0x18;
        }
        else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
          extraout_A0_01[0x10] = extraout_A0_01[0x10] + 0x18;
        }
        uVar4 = unaff_A2[7];
        extraout_A0_01[7] = extraout_A0_01[7] & 0xfffe;
        extraout_A0_01[7] = uVar4 & 1 ^ 1 | extraout_A0_01[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto LAB_0000f114;
    }
LAB_0001aff0:
    if ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) {
      if (unaff_D2w < 0x2e) {
        if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
          unaff_A2[0x67] = 9;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      else if (unaff_D2w < 0x3c) {
        if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
          unaff_A2[0x67] = 0xb;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      else {
        if (0x95 < unaff_D2w) {
          bVar7 = unaff_D2w < 200;
          uVar4 = extraout_D1w;
          if (bVar7) {
            fora_da_tela();
            if ((!bVar7) && (3 < *(byte *)((int)unaff_A2 + 0xdf))) {
              bVar5 = aleatorio();
              bVar7 = bVar5 < *(byte *)(unaff_A2 + 0x7f);
              if (bVar7) {
                aloca_objeto();
                uVar4 = extraout_D1w_01;
                if (!bVar7) {
                  *unaff_A2 = 0x20;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x34;
                  return;
                }
                goto LAB_0001b028;
              }
            }
LAB_0000f114:
            unaff_A2[0x67] = 4;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x6b] =
                 (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
            uVar2 = aleatorio_ate();
            unaff_A2[0x6a] = uVar2;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
            return;
          }
          goto LAB_0001b028;
        }
        bVar7 = false;
        if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
          fora_da_tela();
          if ((!bVar7) && (2 < *(byte *)((int)unaff_A2 + 0xdf))) {
            bVar5 = aleatorio();
            bVar7 = bVar5 < *(byte *)(unaff_A2 + 0x7f);
            if (bVar7) {
              aloca_objeto();
              uVar4 = extraout_D1w_02;
              if (!bVar7) {
                *unaff_A2 = 0x34;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x38;
                return;
              }
              goto LAB_0001b028;
            }
          }
          goto LAB_0000f114;
        }
      }
      bVar7 = false;
      aloca_inimigo();
      uVar4 = extraout_D1w_03;
      if (!bVar7) {
        unaff_A2[0x28] = 0x28;
        rotina_1B27A();
        *(undefined2 **)(extraout_A0_02 + 0xaa) = unaff_A2;
        bVar7 = false;
        aloca_inimigo();
        uVar4 = extraout_D1w_04;
        if (!bVar7) {
          rotina_1B27A();
          *(int *)(extraout_A0_03 + 0xaa) = extraout_A0_02;
          tatica_1_sem_rumo();
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x4a;
          som_toca();
          return;
        }
      }
LAB_0001b028:
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      if (unaff_D3w < 2) {
        uVar4 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar4 & 2) * 2;
      sVar3 = aleatorio_ate();
      unaff_A2[0x68] = sVar3 + 0xf;
      return;
    }
  }
  else {
    uVar6 = extraout_D1w;
    if (0xb8 < uVar4) goto LAB_0001b208;
    bVar7 = unaff_D3w < 7;
    if (unaff_D3w < 8) goto LAB_0001aff0;
  }
  sorteia_tatica();
  uVar6 = extraout_D1w_00;
  if (!bVar7) {
    return;
  }
LAB_0001b208:
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = uVar6 & 1 | unaff_A2[7];
  *unaff_A2 = 0x2a;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  return;
}

/* 0x1AE48 rotina_1AE48 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1AE48(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort extraout_D1w_02;
  ushort uVar6;
  ushort extraout_D1w_03;
  ushort extraout_D1w_04;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *unaff_A2;
  int unaff_A3;
  undefined1 in_CF;
  bool bVar7;
  
  uVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = uVar3 ^ 4;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  if (unaff_A2[0x28] != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x4a;
  }
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  bVar7 = false;
  if (unaff_A2[0x28] != 0) {
LAB_0001afc0:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  quebravel_a_frente();
  if (bVar7) {
    if (*(short *)(unaff_A3 + 0xc) == 0x44) {
      unaff_A2[6] = 0x34;
LAB_0001af8a:
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x4a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x18;
      return;
    }
    if (*(short *)(unaff_A3 + 0xc) == 0x42) {
      unaff_A2[6] = 0x36;
      goto LAB_0001af8a;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001afc0;
  if (uVar3 < 0x1a) {
    bVar7 = true;
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0)) &&
       (bVar7 = false, *(short *)(extraout_A0 + 0x5e) == 0)) {
      bVar5 = aleatorio();
      if (bVar5 < *(byte *)((int)unaff_A2 + 0xfd)) {
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
        }
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0x7f;
        *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
        *(undefined4 *)(unaff_A2 + 0x45) = 0;
        *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
        *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
        *extraout_A0_00 = 0xc;
        if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
          extraout_A0_00[0x10] = extraout_A0_00[0x10] + -0x18;
        }
        else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
          extraout_A0_00[0x10] = extraout_A0_00[0x10] + 0x18;
        }
        uVar3 = unaff_A2[7];
        extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
        extraout_A0_00[7] = uVar3 & 1 ^ 1 | extraout_A0_00[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto LAB_0000f114;
    }
LAB_0001aff0:
    if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
      if (unaff_D2w < 0x2e) {
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          unaff_A2[0x67] = 9;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      else if (unaff_D2w < 0x3c) {
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          unaff_A2[0x67] = 0xb;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      else {
        if (0x95 < unaff_D2w) {
          bVar7 = unaff_D2w < 200;
          uVar3 = extraout_D1w;
          if (bVar7) {
            fora_da_tela();
            if ((!bVar7) && (3 < *(byte *)((int)unaff_A2 + 0xdf))) {
              bVar5 = aleatorio();
              bVar7 = bVar5 < *(byte *)(unaff_A2 + 0x7f);
              if (bVar7) {
                aloca_objeto();
                uVar3 = extraout_D1w_01;
                if (!bVar7) {
                  *unaff_A2 = 0x20;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x34;
                  return;
                }
                goto LAB_0001b028;
              }
            }
LAB_0000f114:
            unaff_A2[0x67] = 4;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x6b] =
                 (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
            uVar2 = aleatorio_ate();
            unaff_A2[0x6a] = uVar2;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
            return;
          }
          goto LAB_0001b028;
        }
        bVar7 = false;
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          fora_da_tela();
          if ((!bVar7) && (2 < *(byte *)((int)unaff_A2 + 0xdf))) {
            bVar5 = aleatorio();
            bVar7 = bVar5 < *(byte *)(unaff_A2 + 0x7f);
            if (bVar7) {
              aloca_objeto();
              uVar3 = extraout_D1w_02;
              if (!bVar7) {
                *unaff_A2 = 0x34;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x38;
                return;
              }
              goto LAB_0001b028;
            }
          }
          goto LAB_0000f114;
        }
      }
      bVar7 = false;
      aloca_inimigo();
      uVar3 = extraout_D1w_03;
      if (!bVar7) {
        unaff_A2[0x28] = 0x28;
        rotina_1B27A();
        *(undefined2 **)(extraout_A0_01 + 0xaa) = unaff_A2;
        bVar7 = false;
        aloca_inimigo();
        uVar3 = extraout_D1w_04;
        if (!bVar7) {
          rotina_1B27A();
          *(int *)(extraout_A0_02 + 0xaa) = extraout_A0_01;
          tatica_1_sem_rumo();
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x4a;
          som_toca();
          return;
        }
      }
LAB_0001b028:
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      if (unaff_D3w < 2) {
        uVar3 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar3 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
  }
  else {
    uVar6 = extraout_D1w;
    if (0xb8 < uVar3) goto LAB_0001b208;
    bVar7 = unaff_D3w < 7;
    if (unaff_D3w < 8) goto LAB_0001aff0;
  }
  sorteia_tatica();
  uVar6 = extraout_D1w_00;
  if (!bVar7) {
    return;
  }
LAB_0001b208:
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = uVar6 & 1 | unaff_A2[7];
  *unaff_A2 = 0x2a;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  return;
}

/* 0x1AE5E rotina_1AE5E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1AE5E(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort extraout_D1w_02;
  ushort uVar6;
  ushort extraout_D1w_03;
  ushort extraout_D1w_04;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *unaff_A2;
  int unaff_A3;
  undefined1 in_CF;
  bool bVar7;
  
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
  if (unaff_A2[0x28] != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x4a;
  }
  sVar3 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  bVar7 = false;
  if (unaff_A2[0x28] != 0) {
LAB_0001afc0:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  quebravel_a_frente();
  if (bVar7) {
    if (*(short *)(unaff_A3 + 0xc) == 0x44) {
      unaff_A2[6] = 0x34;
LAB_0001af8a:
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x4a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x18;
      return;
    }
    if (*(short *)(unaff_A3 + 0xc) == 0x42) {
      unaff_A2[6] = 0x36;
      goto LAB_0001af8a;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001afc0;
  if (uVar4 < 0x1a) {
    bVar7 = true;
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0)) &&
       (bVar7 = false, *(short *)(extraout_A0 + 0x5e) == 0)) {
      bVar5 = aleatorio();
      if (bVar5 < *(byte *)((int)unaff_A2 + 0xfd)) {
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
        }
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0x7f;
        *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
        *(undefined4 *)(unaff_A2 + 0x45) = 0;
        *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
        *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
        *extraout_A0_00 = 0xc;
        if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
          extraout_A0_00[0x10] = extraout_A0_00[0x10] + -0x18;
        }
        else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
          extraout_A0_00[0x10] = extraout_A0_00[0x10] + 0x18;
        }
        uVar4 = unaff_A2[7];
        extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
        extraout_A0_00[7] = uVar4 & 1 ^ 1 | extraout_A0_00[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto LAB_0000f114;
    }
LAB_0001aff0:
    if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
      if (unaff_D2w < 0x2e) {
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          unaff_A2[0x67] = 9;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      else if (unaff_D2w < 0x3c) {
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          unaff_A2[0x67] = 0xb;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      else {
        if (0x95 < unaff_D2w) {
          bVar7 = unaff_D2w < 200;
          uVar4 = extraout_D1w;
          if (bVar7) {
            fora_da_tela();
            if ((!bVar7) && (3 < *(byte *)((int)unaff_A2 + 0xdf))) {
              bVar5 = aleatorio();
              bVar7 = bVar5 < *(byte *)(unaff_A2 + 0x7f);
              if (bVar7) {
                aloca_objeto();
                uVar4 = extraout_D1w_01;
                if (!bVar7) {
                  *unaff_A2 = 0x20;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x34;
                  return;
                }
                goto LAB_0001b028;
              }
            }
LAB_0000f114:
            unaff_A2[0x67] = 4;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x6b] =
                 (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
            uVar2 = aleatorio_ate();
            unaff_A2[0x6a] = uVar2;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
            return;
          }
          goto LAB_0001b028;
        }
        bVar7 = false;
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          fora_da_tela();
          if ((!bVar7) && (2 < *(byte *)((int)unaff_A2 + 0xdf))) {
            bVar5 = aleatorio();
            bVar7 = bVar5 < *(byte *)(unaff_A2 + 0x7f);
            if (bVar7) {
              aloca_objeto();
              uVar4 = extraout_D1w_02;
              if (!bVar7) {
                *unaff_A2 = 0x34;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x38;
                return;
              }
              goto LAB_0001b028;
            }
          }
          goto LAB_0000f114;
        }
      }
      bVar7 = false;
      aloca_inimigo();
      uVar4 = extraout_D1w_03;
      if (!bVar7) {
        unaff_A2[0x28] = 0x28;
        rotina_1B27A();
        *(undefined2 **)(extraout_A0_01 + 0xaa) = unaff_A2;
        bVar7 = false;
        aloca_inimigo();
        uVar4 = extraout_D1w_04;
        if (!bVar7) {
          rotina_1B27A();
          *(int *)(extraout_A0_02 + 0xaa) = extraout_A0_01;
          tatica_1_sem_rumo();
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x4a;
          som_toca();
          return;
        }
      }
LAB_0001b028:
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      if (unaff_D3w < 2) {
        uVar4 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar4 & 2) * 2;
      sVar3 = aleatorio_ate();
      unaff_A2[0x68] = sVar3 + 0xf;
      return;
    }
  }
  else {
    uVar6 = extraout_D1w;
    if (0xb8 < uVar4) goto LAB_0001b208;
    bVar7 = unaff_D3w < 7;
    if (unaff_D3w < 8) goto LAB_0001aff0;
  }
  sorteia_tatica();
  uVar6 = extraout_D1w_00;
  if (!bVar7) {
    return;
  }
LAB_0001b208:
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = uVar6 & 1 | unaff_A2[7];
  *unaff_A2 = 0x2a;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  return;
}

/* 0x1AE74 rotina_1AE74 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1AE74(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort extraout_D1w_02;
  ushort uVar6;
  ushort extraout_D1w_03;
  ushort extraout_D1w_04;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined2 *unaff_A2;
  int unaff_A3;
  undefined1 in_CF;
  bool bVar7;
  
  uVar2 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_0001adfe:
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    sVar4 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = uVar2;
    if (((unaff_A2[0x28] != 0) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) ||
       ((0x19 < (ushort)(unaff_D3w + unaff_D2w) && ((7 < unaff_D3w || (199 < unaff_D2w)))))) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_0001adfe;
    }
  }
  bVar7 = false;
  if (unaff_A2[0x28] != 0) {
LAB_0001afc0:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  quebravel_a_frente();
  if (bVar7) {
    if (*(short *)(unaff_A3 + 0xc) == 0x44) {
      unaff_A2[6] = 0x34;
LAB_0001af8a:
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x4a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x18;
      return;
    }
    if (*(short *)(unaff_A3 + 0xc) == 0x42) {
      unaff_A2[6] = 0x36;
      goto LAB_0001af8a;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001afc0;
  if (uVar3 < 0x1a) {
    bVar7 = true;
    if (((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0_00 + 0x49) & 0x20) == 0)) &&
       (bVar7 = false, *(short *)(extraout_A0_00 + 0x5e) == 0)) {
      bVar5 = aleatorio();
      if (bVar5 < *(byte *)((int)unaff_A2 + 0xfd)) {
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 1;
        }
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 0x10;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0x7f;
        *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_01;
        *(undefined4 *)(unaff_A2 + 0x45) = 0;
        *(undefined2 **)(extraout_A0_01 + 0x45) = unaff_A2;
        *(undefined4 *)(extraout_A0_01 + 0x43) = 0;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xc;
        *extraout_A0_01 = 0xc;
        if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
          extraout_A0_01[0x10] = extraout_A0_01[0x10] + -0x18;
        }
        else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
          extraout_A0_01[0x10] = extraout_A0_01[0x10] + 0x18;
        }
        uVar3 = unaff_A2[7];
        extraout_A0_01[7] = extraout_A0_01[7] & 0xfffe;
        extraout_A0_01[7] = uVar3 & 1 ^ 1 | extraout_A0_01[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto LAB_0000f114;
    }
LAB_0001aff0:
    if ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) {
      if (unaff_D2w < 0x2e) {
        if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
          unaff_A2[0x67] = 9;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      else if (unaff_D2w < 0x3c) {
        if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
          unaff_A2[0x67] = 0xb;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      else {
        if (0x95 < unaff_D2w) {
          bVar7 = unaff_D2w < 200;
          uVar3 = extraout_D1w;
          if (bVar7) {
            fora_da_tela();
            if ((!bVar7) && (3 < *(byte *)((int)unaff_A2 + 0xdf))) {
              bVar5 = aleatorio();
              bVar7 = bVar5 < *(byte *)(unaff_A2 + 0x7f);
              if (bVar7) {
                aloca_objeto();
                uVar3 = extraout_D1w_01;
                if (!bVar7) {
                  *unaff_A2 = 0x20;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x34;
                  return;
                }
                goto LAB_0001b028;
              }
            }
LAB_0000f114:
            unaff_A2[0x67] = 4;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x6b] =
                 (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
            uVar2 = aleatorio_ate();
            unaff_A2[0x6a] = uVar2;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
            return;
          }
          goto LAB_0001b028;
        }
        bVar7 = false;
        if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
          fora_da_tela();
          if ((!bVar7) && (2 < *(byte *)((int)unaff_A2 + 0xdf))) {
            bVar5 = aleatorio();
            bVar7 = bVar5 < *(byte *)(unaff_A2 + 0x7f);
            if (bVar7) {
              aloca_objeto();
              uVar3 = extraout_D1w_02;
              if (!bVar7) {
                *unaff_A2 = 0x34;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x38;
                return;
              }
              goto LAB_0001b028;
            }
          }
          goto LAB_0000f114;
        }
      }
      bVar7 = false;
      aloca_inimigo();
      uVar3 = extraout_D1w_03;
      if (!bVar7) {
        unaff_A2[0x28] = 0x28;
        rotina_1B27A();
        *(undefined2 **)(extraout_A0_02 + 0xaa) = unaff_A2;
        bVar7 = false;
        aloca_inimigo();
        uVar3 = extraout_D1w_04;
        if (!bVar7) {
          rotina_1B27A();
          *(int *)(extraout_A0_03 + 0xaa) = extraout_A0_02;
          tatica_1_sem_rumo();
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x4a;
          som_toca();
          return;
        }
      }
LAB_0001b028:
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      if (unaff_D3w < 2) {
        uVar3 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar3 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
  }
  else {
    uVar6 = extraout_D1w;
    if (0xb8 < uVar3) goto LAB_0001b208;
    bVar7 = unaff_D3w < 7;
    if (unaff_D3w < 8) goto LAB_0001aff0;
  }
  sorteia_tatica();
  uVar6 = extraout_D1w_00;
  if (!bVar7) {
    return;
  }
LAB_0001b208:
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = uVar6 & 1 | unaff_A2[7];
  *unaff_A2 = 0x2a;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  return;
}

/* 0x1AEBC rotina_1AEBC */
void rotina_1AEBC(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = unaff_A2[0x67] + 1;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3a;
    som_toca();
  }
  return;
}

/* 0x1AEFA rotina_1AEFA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1AEFA(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort extraout_D1w_02;
  ushort uVar6;
  ushort extraout_D1w_03;
  ushort extraout_D1w_04;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar7;
  
  if ((unaff_D3w < 8) && (unaff_D2w < 0x38)) {
    sVar4 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x18;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3c;
    som_toca();
    return;
  }
  bVar7 = false;
  if (unaff_A2[0x28] != 0) {
LAB_0001afc0:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  quebravel_a_frente();
  if (bVar7) {
    if (*(short *)(unaff_A3 + 0xc) == 0x44) {
      unaff_A2[6] = 0x34;
LAB_0001af8a:
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x4a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x18;
      return;
    }
    if (*(short *)(unaff_A3 + 0xc) == 0x42) {
      unaff_A2[6] = 0x36;
      goto LAB_0001af8a;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001afc0;
  if (uVar3 < 0x1a) {
    bVar7 = true;
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0)) &&
       (bVar7 = false, *(short *)(extraout_A0 + 0x5e) == 0)) {
      bVar5 = aleatorio();
      if (bVar5 < *(byte *)((int)unaff_A2 + 0xfd)) {
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
        }
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0x7f;
        *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
        *(undefined4 *)(unaff_A2 + 0x45) = 0;
        *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
        *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
        *extraout_A0_00 = 0xc;
        if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
          extraout_A0_00[0x10] = extraout_A0_00[0x10] + -0x18;
        }
        else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
          extraout_A0_00[0x10] = extraout_A0_00[0x10] + 0x18;
        }
        uVar3 = unaff_A2[7];
        extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
        extraout_A0_00[7] = uVar3 & 1 ^ 1 | extraout_A0_00[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto LAB_0000f114;
    }
LAB_0001aff0:
    if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
      if (unaff_D2w < 0x2e) {
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          unaff_A2[0x67] = 9;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      else if (unaff_D2w < 0x3c) {
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          unaff_A2[0x67] = 0xb;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      else {
        if (0x95 < unaff_D2w) {
          bVar7 = unaff_D2w < 200;
          uVar3 = extraout_D1w;
          if (bVar7) {
            fora_da_tela();
            if ((!bVar7) && (3 < *(byte *)((int)unaff_A2 + 0xdf))) {
              bVar5 = aleatorio();
              bVar7 = bVar5 < *(byte *)(unaff_A2 + 0x7f);
              if (bVar7) {
                aloca_objeto();
                uVar3 = extraout_D1w_01;
                if (!bVar7) {
                  *unaff_A2 = 0x20;
                  unaff_A2[7] = unaff_A2[7] & 1;
                  unaff_A2[7] = unaff_A2[7] | 0x34;
                  return;
                }
                goto LAB_0001b028;
              }
            }
LAB_0000f114:
            unaff_A2[0x67] = 4;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x6b] =
                 (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
            uVar2 = aleatorio_ate();
            unaff_A2[0x6a] = uVar2;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
            return;
          }
          goto LAB_0001b028;
        }
        bVar7 = false;
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          fora_da_tela();
          if ((!bVar7) && (2 < *(byte *)((int)unaff_A2 + 0xdf))) {
            bVar5 = aleatorio();
            bVar7 = bVar5 < *(byte *)(unaff_A2 + 0x7f);
            if (bVar7) {
              aloca_objeto();
              uVar3 = extraout_D1w_02;
              if (!bVar7) {
                *unaff_A2 = 0x34;
                unaff_A2[7] = unaff_A2[7] & 1;
                unaff_A2[7] = unaff_A2[7] | 0x38;
                return;
              }
              goto LAB_0001b028;
            }
          }
          goto LAB_0000f114;
        }
      }
      bVar7 = false;
      aloca_inimigo();
      uVar3 = extraout_D1w_03;
      if (!bVar7) {
        unaff_A2[0x28] = 0x28;
        rotina_1B27A();
        *(undefined2 **)(extraout_A0_01 + 0xaa) = unaff_A2;
        bVar7 = false;
        aloca_inimigo();
        uVar3 = extraout_D1w_04;
        if (!bVar7) {
          rotina_1B27A();
          *(int *)(extraout_A0_02 + 0xaa) = extraout_A0_01;
          tatica_1_sem_rumo();
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x4a;
          som_toca();
          return;
        }
      }
LAB_0001b028:
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      if (unaff_D3w < 2) {
        uVar3 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar3 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
  }
  else {
    uVar6 = extraout_D1w;
    if (0xb8 < uVar3) goto LAB_0001b208;
    bVar7 = unaff_D3w < 7;
    if (unaff_D3w < 8) goto LAB_0001aff0;
  }
  sorteia_tatica();
  uVar6 = extraout_D1w_00;
  if (!bVar7) {
    return;
  }
LAB_0001b208:
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = uVar6 & 1 | unaff_A2[7];
  *unaff_A2 = 0x2a;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  return;
}

/* 0x1AF3A rotina_1AF3A */
void rotina_1AF3A(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x32;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x36;
    return;
  }
  return;
}

/* 0x1B27A rotina_1B27A */
void rotina_1B27A(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 *in_A0;
  undefined2 *puVar3;
  undefined2 *unaff_A2;
  undefined2 *puVar4;
  
  sVar2 = 0x7f;
  puVar3 = in_A0;
  puVar4 = unaff_A2;
  do {
    *puVar3 = *puVar4;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  *in_A0 = 0x36;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x4a;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 1;
  in_A0[0x28] = in_A0[0x28] + -2;
  uVar1 = unaff_A2[0x10];
  in_A0[0x26] = uVar1;
  in_A0[0x57] = uVar1;
  uVar1 = unaff_A2[0x12];
  in_A0[0x52] = uVar1;
  in_A0[0x4e] = uVar1;
  return;
}

/* 0x1B306 rotina_1B306 */
void rotina_1B306(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x0001b2ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0001b2ee + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_0001b2ee + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x1B380 rotina_1B380 */
void rotina_1B380(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *unaff_A2;
  bool bVar7;
  
  uVar4 = direcao_circundando();
  unaff_A2[0x69] = uVar4;
  if ((((unaff_A2[0x28] != 0) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) || (7 < unaff_D3w))
     || (199 < unaff_D2w)) {
    unaff_D3w = 4;
    anda_na_direcao();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    sVar3 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar3;
    if (-1 < sVar3) {
      return;
    }
  }
  if (unaff_A2[0x28] != 0) {
LAB_0001b474:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001b474;
  if (0xc0 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
    return;
  }
  bVar7 = unaff_D3w < 7;
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    if (bVar7) {
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
      return;
    }
    return;
  }
  if (unaff_D2w < 0x3c) {
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else if (unaff_D2w < 0x46) {
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      unaff_A2[0x67] = 0xb;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else {
    if (unaff_D2w < 0x96) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        *(undefined4 *)(unaff_A2 + 0x55) = 0x5000;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0x14;
        unaff_A2[0x6a] = 6;
LAB_0001b5e0:
        unaff_A2[0x67] = 0;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
          *(int *)(unaff_A2 + 0x55) = -*(int *)(unaff_A2 + 0x55);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x1c;
        *unaff_A2 = 0x3a;
        return;
      }
tatica_4_circunda:
      unaff_A2[0x67] = 4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
      uVar4 = aleatorio_ate();
      unaff_A2[0x6a] = uVar4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
      return;
    }
    uVar5 = extraout_D1w;
    if (199 < unaff_D2w) goto LAB_0001b4dc;
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffb0000;
        *(undefined4 *)(unaff_A2 + 0x15) = 0x18000;
        *(undefined4 *)(unaff_A2 + 0x55) = 0x4000;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0x1e;
        unaff_A2[0x6a] = 0x14;
        goto LAB_0001b5e0;
      }
      goto tatica_4_circunda;
    }
  }
  bVar7 = false;
  aloca_inimigo();
  uVar5 = extraout_D1w_00;
  if (!bVar7) {
    unaff_A2[0x28] = 0x28;
    rotina_1B648();
    *(undefined2 **)(extraout_A0_01 + 0xaa) = unaff_A2;
    bVar7 = false;
    aloca_inimigo();
    uVar5 = extraout_D1w_01;
    if (!bVar7) {
      rotina_1B648();
      *(int *)(extraout_A0_02 + 0xaa) = extraout_A0_01;
      tatica_1_sem_rumo();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
      return;
    }
  }
LAB_0001b4dc:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar5 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar5 & 2) * 2;
  sVar3 = aleatorio_ate();
  unaff_A2[0x68] = sVar3 + 0xf;
  return;
}

/* 0x1B392 rotina_1B392 */
void rotina_1B392(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *unaff_A2;
  bool bVar7;
  
  bVar7 = false;
  sVar4 = direcao_mantendo_distancia();
  if ((bVar7) || (sVar4 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_0001b364:
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    sVar4 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = sVar4;
    if ((((unaff_A2[0x28] != 0) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) || (7 < unaff_D3w)
        ) || (199 < unaff_D2w)) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_0001b364;
    }
  }
  if (unaff_A2[0x28] != 0) {
LAB_0001b474:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001b474;
  if (0xc0 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
    return;
  }
  bVar7 = unaff_D3w < 7;
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    if (bVar7) {
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
      return;
    }
    return;
  }
  if (unaff_D2w < 0x3c) {
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else if (unaff_D2w < 0x46) {
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      unaff_A2[0x67] = 0xb;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else {
    if (unaff_D2w < 0x96) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        *(undefined4 *)(unaff_A2 + 0x55) = 0x5000;
        sVar4 = aleatorio_ate();
        unaff_A2[0x68] = sVar4 + 0x14;
        unaff_A2[0x6a] = 6;
LAB_0001b5e0:
        unaff_A2[0x67] = 0;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
          *(int *)(unaff_A2 + 0x55) = -*(int *)(unaff_A2 + 0x55);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x1c;
        *unaff_A2 = 0x3a;
        return;
      }
tatica_4_circunda:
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
    uVar5 = extraout_D1w;
    if (199 < unaff_D2w) goto LAB_0001b4dc;
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffb0000;
        *(undefined4 *)(unaff_A2 + 0x15) = 0x18000;
        *(undefined4 *)(unaff_A2 + 0x55) = 0x4000;
        sVar4 = aleatorio_ate();
        unaff_A2[0x68] = sVar4 + 0x1e;
        unaff_A2[0x6a] = 0x14;
        goto LAB_0001b5e0;
      }
      goto tatica_4_circunda;
    }
  }
  bVar7 = false;
  aloca_inimigo();
  uVar5 = extraout_D1w_00;
  if (!bVar7) {
    unaff_A2[0x28] = 0x28;
    rotina_1B648();
    *(undefined2 **)(extraout_A0_01 + 0xaa) = unaff_A2;
    bVar7 = false;
    aloca_inimigo();
    uVar5 = extraout_D1w_01;
    if (!bVar7) {
      rotina_1B648();
      *(int *)(extraout_A0_02 + 0xaa) = extraout_A0_01;
      tatica_1_sem_rumo();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
      return;
    }
  }
LAB_0001b4dc:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar5 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar5 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xf;
  return;
}

/* 0x1B3AE rotina_1B3AE */
void rotina_1B3AE(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar7;
  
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
  if (unaff_A2[0x28] != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x4a;
  }
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  if (unaff_A2[0x28] != 0) {
LAB_0001b474:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001b474;
  if (0xc0 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
    return;
  }
  bVar7 = unaff_D3w < 7;
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    if (bVar7) {
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
      return;
    }
    return;
  }
  if (unaff_D2w < 0x3c) {
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else if (unaff_D2w < 0x46) {
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      unaff_A2[0x67] = 0xb;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else {
    if (unaff_D2w < 0x96) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        *(undefined4 *)(unaff_A2 + 0x55) = 0x5000;
        sVar4 = aleatorio_ate();
        unaff_A2[0x68] = sVar4 + 0x14;
        unaff_A2[0x6a] = 6;
LAB_0001b5e0:
        unaff_A2[0x67] = 0;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
          *(int *)(unaff_A2 + 0x55) = -*(int *)(unaff_A2 + 0x55);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x1c;
        *unaff_A2 = 0x3a;
        return;
      }
tatica_4_circunda:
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
    uVar5 = extraout_D1w;
    if (199 < unaff_D2w) goto LAB_0001b4dc;
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffb0000;
        *(undefined4 *)(unaff_A2 + 0x15) = 0x18000;
        *(undefined4 *)(unaff_A2 + 0x55) = 0x4000;
        sVar4 = aleatorio_ate();
        unaff_A2[0x68] = sVar4 + 0x1e;
        unaff_A2[0x6a] = 0x14;
        goto LAB_0001b5e0;
      }
      goto tatica_4_circunda;
    }
  }
  bVar7 = false;
  aloca_inimigo();
  uVar5 = extraout_D1w_00;
  if (!bVar7) {
    unaff_A2[0x28] = 0x28;
    rotina_1B648();
    *(undefined2 **)(extraout_A0_00 + 0xaa) = unaff_A2;
    bVar7 = false;
    aloca_inimigo();
    uVar5 = extraout_D1w_01;
    if (!bVar7) {
      rotina_1B648();
      *(int *)(extraout_A0_01 + 0xaa) = extraout_A0_00;
      tatica_1_sem_rumo();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
      return;
    }
  }
LAB_0001b4dc:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar5 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar5 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xf;
  return;
}

/* 0x1B3C4 rotina_1B3C4 */
void rotina_1B3C4(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar7;
  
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
  if (unaff_A2[0x28] != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x4a;
  }
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  if (unaff_A2[0x28] != 0) {
LAB_0001b474:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001b474;
  if (0xc0 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
    return;
  }
  bVar7 = unaff_D3w < 7;
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    if (bVar7) {
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
      return;
    }
    return;
  }
  if (unaff_D2w < 0x3c) {
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else if (unaff_D2w < 0x46) {
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      unaff_A2[0x67] = 0xb;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else {
    if (unaff_D2w < 0x96) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        *(undefined4 *)(unaff_A2 + 0x55) = 0x5000;
        sVar4 = aleatorio_ate();
        unaff_A2[0x68] = sVar4 + 0x14;
        unaff_A2[0x6a] = 6;
LAB_0001b5e0:
        unaff_A2[0x67] = 0;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
          *(int *)(unaff_A2 + 0x55) = -*(int *)(unaff_A2 + 0x55);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x1c;
        *unaff_A2 = 0x3a;
        return;
      }
tatica_4_circunda:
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
    uVar5 = extraout_D1w;
    if (199 < unaff_D2w) goto LAB_0001b4dc;
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffb0000;
        *(undefined4 *)(unaff_A2 + 0x15) = 0x18000;
        *(undefined4 *)(unaff_A2 + 0x55) = 0x4000;
        sVar4 = aleatorio_ate();
        unaff_A2[0x68] = sVar4 + 0x1e;
        unaff_A2[0x6a] = 0x14;
        goto LAB_0001b5e0;
      }
      goto tatica_4_circunda;
    }
  }
  bVar7 = false;
  aloca_inimigo();
  uVar5 = extraout_D1w_00;
  if (!bVar7) {
    unaff_A2[0x28] = 0x28;
    rotina_1B648();
    *(undefined2 **)(extraout_A0_00 + 0xaa) = unaff_A2;
    bVar7 = false;
    aloca_inimigo();
    uVar5 = extraout_D1w_01;
    if (!bVar7) {
      rotina_1B648();
      *(int *)(extraout_A0_01 + 0xaa) = extraout_A0_00;
      tatica_1_sem_rumo();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
      return;
    }
  }
LAB_0001b4dc:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar5 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar5 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xf;
  return;
}

/* 0x1B3DA rotina_1B3DA */
void rotina_1B3DA(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar7;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_0001b364:
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    sVar3 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar3;
    if (-1 < sVar3) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = uVar4;
    if ((((unaff_A2[0x28] != 0) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) || (7 < unaff_D3w)
        ) || (199 < unaff_D2w)) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_0001b364;
    }
  }
  if (unaff_A2[0x28] != 0) {
LAB_0001b474:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001b474;
  if (0xc0 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
    return;
  }
  bVar7 = unaff_D3w < 7;
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    if (bVar7) {
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
      return;
    }
    return;
  }
  if (unaff_D2w < 0x3c) {
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else if (unaff_D2w < 0x46) {
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      unaff_A2[0x67] = 0xb;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else {
    if (unaff_D2w < 0x96) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        *(undefined4 *)(unaff_A2 + 0x55) = 0x5000;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0x14;
        unaff_A2[0x6a] = 6;
LAB_0001b5e0:
        unaff_A2[0x67] = 0;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
          *(int *)(unaff_A2 + 0x55) = -*(int *)(unaff_A2 + 0x55);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x1c;
        *unaff_A2 = 0x3a;
        return;
      }
tatica_4_circunda:
      unaff_A2[0x67] = 4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
      uVar4 = aleatorio_ate();
      unaff_A2[0x6a] = uVar4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
      return;
    }
    uVar5 = extraout_D1w;
    if (199 < unaff_D2w) goto LAB_0001b4dc;
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffb0000;
        *(undefined4 *)(unaff_A2 + 0x15) = 0x18000;
        *(undefined4 *)(unaff_A2 + 0x55) = 0x4000;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0x1e;
        unaff_A2[0x6a] = 0x14;
        goto LAB_0001b5e0;
      }
      goto tatica_4_circunda;
    }
  }
  bVar7 = false;
  aloca_inimigo();
  uVar5 = extraout_D1w_00;
  if (!bVar7) {
    unaff_A2[0x28] = 0x28;
    rotina_1B648();
    *(undefined2 **)(extraout_A0_01 + 0xaa) = unaff_A2;
    bVar7 = false;
    aloca_inimigo();
    uVar5 = extraout_D1w_01;
    if (!bVar7) {
      rotina_1B648();
      *(int *)(extraout_A0_02 + 0xaa) = extraout_A0_01;
      tatica_1_sem_rumo();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
      return;
    }
  }
LAB_0001b4dc:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar5 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar5 & 2) * 2;
  sVar3 = aleatorio_ate();
  unaff_A2[0x68] = sVar3 + 0xf;
  return;
}

/* 0x1B416 rotina_1B416 */
void rotina_1B416(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x38;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x42;
  }
  return;
}

/* 0x1B438 rotina_1B438 */
void rotina_1B438(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x32;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x36;
    return;
  }
  return;
}

/* 0x1B648 rotina_1B648 */
void rotina_1B648(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 *in_A0;
  undefined2 *puVar3;
  undefined2 *unaff_A2;
  undefined2 *puVar4;
  
  sVar2 = 0x7f;
  puVar3 = in_A0;
  puVar4 = unaff_A2;
  do {
    *puVar3 = *puVar4;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  *in_A0 = 0x36;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x4a;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 1;
  *(byte *)(in_A0 + 0x19) = *(byte *)(in_A0 + 0x19) & 0xfe;
  in_A0[0x28] = in_A0[0x28] + -2;
  uVar1 = unaff_A2[0x10];
  in_A0[0x26] = uVar1;
  in_A0[0x57] = uVar1;
  uVar1 = unaff_A2[0x12];
  in_A0[0x52] = uVar1;
  in_A0[0x4e] = uVar1;
  return;
}

/* 0x1B6DA rotina_1B6DA */
void rotina_1B6DA(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x0001b6c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0001b6c2 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_0001b6c2 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x1B754 rotina_1B754 */
void rotina_1B754(void)

{
  undefined3 uVar1;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined4 uVar2;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *unaff_A2;
  bool bVar7;
  
  uVar4 = direcao_circundando();
  unaff_A2[0x69] = uVar4;
  if ((((unaff_A2[0x28] != 0) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) || (7 < unaff_D3w))
     || (99 < unaff_D2w)) {
    unaff_D3w = 4;
    anda_na_direcao();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    sVar3 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar3;
    if (-1 < sVar3) {
      return;
    }
  }
  if (unaff_A2[0x28] != 0) {
LAB_0001b856:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001b856;
  if (0xc0 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
    return;
  }
  bVar7 = unaff_D3w < 7;
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    if (bVar7) {
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
      return;
    }
    return;
  }
  if (unaff_D2w < 0x2e) {
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      unaff_A2[0x67] = 0xb;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else {
    if (unaff_D2w < 0x44) {
      bVar6 = aleatorio();
      if (*(byte *)((int)unaff_A2 + 0xff) <= bVar6) {
        unaff_A2[0x67] = 4;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x6b] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
        uVar4 = aleatorio_ate();
        unaff_A2[0x6a] = uVar4;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
        return;
      }
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffa0000;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x55) = 0;
      unaff_A2[0x68] = 0x28;
      unaff_A2[0x6a] = 4;
      unaff_A2[0x67] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *unaff_A2 = 0x3a;
      return;
    }
    uVar5 = extraout_D1w;
    if (99 < unaff_D2w) goto LAB_0001b8b6;
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  bVar7 = *(ushort *)(extraout_A0_00 + 0xe) < 0x30;
  if (bVar7) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x42;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x46;
    return;
  }
  aloca_inimigo();
  uVar5 = extraout_D1w_00;
  if (!bVar7) {
    unaff_A2[0x28] = 0x28;
    rotina_1B9D8();
    *(undefined2 **)(extraout_A0_01 + 0xaa) = unaff_A2;
    bVar7 = false;
    aloca_inimigo();
    uVar5 = extraout_D1w_01;
    if (!bVar7) {
      rotina_1B9D8();
      *(int *)(extraout_A0_02 + 0xaa) = extraout_A0_01;
      tatica_1_sem_rumo();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
      return;
    }
  }
LAB_0001b8b6:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar5 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar5 & 2) * 2;
  sVar3 = aleatorio_ate();
  unaff_A2[0x68] = sVar3 + 0xf;
  return;
}

/* 0x1B766 rotina_1B766 */
void rotina_1B766(void)

{
  undefined3 uVar1;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  undefined4 uVar2;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *unaff_A2;
  bool bVar7;
  
  bVar7 = false;
  sVar4 = direcao_mantendo_distancia();
  if ((bVar7) || (sVar4 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_0001b738:
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    sVar4 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = sVar4;
    if ((((unaff_A2[0x28] != 0) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) || (7 < unaff_D3w)
        ) || (99 < unaff_D2w)) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_0001b738;
    }
  }
  if (unaff_A2[0x28] != 0) {
LAB_0001b856:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001b856;
  if (0xc0 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
    return;
  }
  bVar7 = unaff_D3w < 7;
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    if (bVar7) {
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
      return;
    }
    return;
  }
  if (unaff_D2w < 0x2e) {
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      unaff_A2[0x67] = 0xb;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else {
    if (unaff_D2w < 0x44) {
      bVar6 = aleatorio();
      if (*(byte *)((int)unaff_A2 + 0xff) <= bVar6) {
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
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffa0000;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x55) = 0;
      unaff_A2[0x68] = 0x28;
      unaff_A2[0x6a] = 4;
      unaff_A2[0x67] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *unaff_A2 = 0x3a;
      return;
    }
    uVar5 = extraout_D1w;
    if (99 < unaff_D2w) goto LAB_0001b8b6;
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  bVar7 = *(ushort *)(extraout_A0_00 + 0xe) < 0x30;
  if (bVar7) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x42;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x46;
    return;
  }
  aloca_inimigo();
  uVar5 = extraout_D1w_00;
  if (!bVar7) {
    unaff_A2[0x28] = 0x28;
    rotina_1B9D8();
    *(undefined2 **)(extraout_A0_01 + 0xaa) = unaff_A2;
    bVar7 = false;
    aloca_inimigo();
    uVar5 = extraout_D1w_01;
    if (!bVar7) {
      rotina_1B9D8();
      *(int *)(extraout_A0_02 + 0xaa) = extraout_A0_01;
      tatica_1_sem_rumo();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
      return;
    }
  }
LAB_0001b8b6:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar5 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar5 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xf;
  return;
}

/* 0x1B782 rotina_1B782 */
void rotina_1B782(void)

{
  undefined3 uVar1;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  undefined4 uVar2;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar7;
  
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
  if (unaff_A2[0x28] != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x4a;
  }
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  if (unaff_A2[0x28] != 0) {
LAB_0001b856:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001b856;
  if (0xc0 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
    return;
  }
  bVar7 = unaff_D3w < 7;
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    if (bVar7) {
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
      return;
    }
    return;
  }
  if (unaff_D2w < 0x2e) {
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      unaff_A2[0x67] = 0xb;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else {
    if (unaff_D2w < 0x44) {
      bVar6 = aleatorio();
      if (*(byte *)((int)unaff_A2 + 0xff) <= bVar6) {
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
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffa0000;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x55) = 0;
      unaff_A2[0x68] = 0x28;
      unaff_A2[0x6a] = 4;
      unaff_A2[0x67] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *unaff_A2 = 0x3a;
      return;
    }
    uVar5 = extraout_D1w;
    if (99 < unaff_D2w) goto LAB_0001b8b6;
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  bVar7 = *(ushort *)(extraout_A0 + 0xe) < 0x30;
  if (bVar7) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x42;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x46;
    return;
  }
  aloca_inimigo();
  uVar5 = extraout_D1w_00;
  if (!bVar7) {
    unaff_A2[0x28] = 0x28;
    rotina_1B9D8();
    *(undefined2 **)(extraout_A0_00 + 0xaa) = unaff_A2;
    bVar7 = false;
    aloca_inimigo();
    uVar5 = extraout_D1w_01;
    if (!bVar7) {
      rotina_1B9D8();
      *(int *)(extraout_A0_01 + 0xaa) = extraout_A0_00;
      tatica_1_sem_rumo();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
      return;
    }
  }
LAB_0001b8b6:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar5 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar5 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xf;
  return;
}

/* 0x1B798 rotina_1B798 */
void rotina_1B798(void)

{
  undefined3 uVar1;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  undefined4 uVar2;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar7;
  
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
  if (unaff_A2[0x28] != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x4a;
  }
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  if (unaff_A2[0x28] != 0) {
LAB_0001b856:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001b856;
  if (0xc0 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
    return;
  }
  bVar7 = unaff_D3w < 7;
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    if (bVar7) {
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
      return;
    }
    return;
  }
  if (unaff_D2w < 0x2e) {
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      unaff_A2[0x67] = 0xb;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else {
    if (unaff_D2w < 0x44) {
      bVar6 = aleatorio();
      if (*(byte *)((int)unaff_A2 + 0xff) <= bVar6) {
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
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffa0000;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x55) = 0;
      unaff_A2[0x68] = 0x28;
      unaff_A2[0x6a] = 4;
      unaff_A2[0x67] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *unaff_A2 = 0x3a;
      return;
    }
    uVar5 = extraout_D1w;
    if (99 < unaff_D2w) goto LAB_0001b8b6;
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  bVar7 = *(ushort *)(extraout_A0 + 0xe) < 0x30;
  if (bVar7) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x42;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x46;
    return;
  }
  aloca_inimigo();
  uVar5 = extraout_D1w_00;
  if (!bVar7) {
    unaff_A2[0x28] = 0x28;
    rotina_1B9D8();
    *(undefined2 **)(extraout_A0_00 + 0xaa) = unaff_A2;
    bVar7 = false;
    aloca_inimigo();
    uVar5 = extraout_D1w_01;
    if (!bVar7) {
      rotina_1B9D8();
      *(int *)(extraout_A0_01 + 0xaa) = extraout_A0_00;
      tatica_1_sem_rumo();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
      return;
    }
  }
LAB_0001b8b6:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar5 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar5 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xf;
  return;
}

/* 0x1B7AE rotina_1B7AE */
void rotina_1B7AE(void)

{
  undefined3 uVar1;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined4 uVar2;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar7;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_0001b738:
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    sVar3 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar3;
    if (-1 < sVar3) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = uVar4;
    if ((((unaff_A2[0x28] != 0) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) || (7 < unaff_D3w)
        ) || (99 < unaff_D2w)) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_0001b738;
    }
  }
  if (unaff_A2[0x28] != 0) {
LAB_0001b856:
    tatica_1_sem_rumo();
    if (unaff_A2[0x28] != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto LAB_0001b856;
  if (0xc0 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
    return;
  }
  bVar7 = unaff_D3w < 7;
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    if (bVar7) {
      unaff_A2[0x67] = 3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
      return;
    }
    return;
  }
  if (unaff_D2w < 0x2e) {
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      unaff_A2[0x67] = 0xb;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  else {
    if (unaff_D2w < 0x44) {
      bVar6 = aleatorio();
      if (*(byte *)((int)unaff_A2 + 0xff) <= bVar6) {
        unaff_A2[0x67] = 4;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x6b] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
        uVar4 = aleatorio_ate();
        unaff_A2[0x6a] = uVar4;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
        return;
      }
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffa0000;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x55) = 0;
      unaff_A2[0x68] = 0x28;
      unaff_A2[0x6a] = 4;
      unaff_A2[0x67] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *unaff_A2 = 0x3a;
      return;
    }
    uVar5 = extraout_D1w;
    if (99 < unaff_D2w) goto LAB_0001b8b6;
    if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
      unaff_A2[0x67] = 9;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
  }
  bVar7 = *(ushort *)(extraout_A0_00 + 0xe) < 0x30;
  if (bVar7) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x42;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x46;
    return;
  }
  aloca_inimigo();
  uVar5 = extraout_D1w_00;
  if (!bVar7) {
    unaff_A2[0x28] = 0x28;
    rotina_1B9D8();
    *(undefined2 **)(extraout_A0_01 + 0xaa) = unaff_A2;
    bVar7 = false;
    aloca_inimigo();
    uVar5 = extraout_D1w_01;
    if (!bVar7) {
      rotina_1B9D8();
      *(int *)(extraout_A0_02 + 0xaa) = extraout_A0_01;
      tatica_1_sem_rumo();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4a;
      return;
    }
  }
LAB_0001b8b6:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar5 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar5 & 2) * 2;
  sVar3 = aleatorio_ate();
  unaff_A2[0x68] = sVar3 + 0xf;
  return;
}

/* 0x1B7EA rotina_1B7EA */
void rotina_1B7EA(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x40;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x44;
    som_toca();
  }
  return;
}

/* 0x1B81A rotina_1B81A */
void rotina_1B81A(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x44;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x48;
    return;
  }
  return;
}

/* 0x1B9D8 rotina_1B9D8 */
void rotina_1B9D8(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 *in_A0;
  undefined2 *puVar3;
  undefined2 *unaff_A2;
  undefined2 *puVar4;
  
  sVar2 = 0x7f;
  puVar3 = in_A0;
  puVar4 = unaff_A2;
  do {
    *puVar3 = *puVar4;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  *in_A0 = 0x36;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x4a;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 1;
  *(byte *)(in_A0 + 0x19) = *(byte *)(in_A0 + 0x19) & 0xfe;
  in_A0[0x28] = in_A0[0x28] + -2;
  uVar1 = unaff_A2[0x10];
  in_A0[0x26] = uVar1;
  in_A0[0x57] = uVar1;
  uVar1 = unaff_A2[0x12];
  in_A0[0x52] = uVar1;
  in_A0[0x4e] = uVar1;
  return;
}

/* 0x1BA28 ia16_agarra_de_frente */
void ia16_agarra_de_frente(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  undefined2 *unaff_A2;
  
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x30;
  sVar3 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar3;
  if (sVar3 == 0) {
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
    *unaff_A2 = 0x1e;
    som_toca();
  }
  return;
}

/* 0x1BA82 ia16_arremessa */
void ia16_arremessa(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  unaff_A2[0x28] = 0x1e;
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

/* 0x1BAD4 ia16_arremessa_kunai */
void ia16_arremessa_kunai(void)

{
  int iVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar2;
  
  recebe_golpe();
  confere_agarrao();
  if ((unaff_A2[0xb] == 1) && (bVar2 = (ushort)unaff_A2[0xc] < 3, unaff_A2[0xc] == 3)) {
    aloca_objeto();
    if (!bVar2) {
      *(undefined2 **)(extraout_A0 + 0x34) = unaff_A2;
      *(undefined2 *)(extraout_A0 + 0xc) = 0x16;
      *(undefined2 *)(extraout_A0 + 10) = unaff_A2[5];
      *(ushort *)(extraout_A0 + 10) = *(ushort *)(extraout_A0 + 10) & 0x9fff;
      *(undefined1 *)(extraout_A0 + 0x1e) = 0x1c;
      *(byte *)(extraout_A0 + 0x32) = *(byte *)(extraout_A0 + 0x32) | 2;
      posiciona_objeto_na_mao();
      define_sombra();
      *extraout_A0_00 = 0x22;
      extraout_A0_00[0x33] = 8;
      extraout_A0_00[0x34] = 8;
      extraout_A0_00[0x35] = 8;
      extraout_A0_00[0x14] = 0x10;
      *(undefined4 *)(extraout_A0_00 + 0x15) = 0xfff80000;
      *(undefined4 *)(extraout_A0_00 + 0x17) = 0x4000;
      extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
        *(int *)(extraout_A0_00 + 0x15) = -*(int *)(extraout_A0_00 + 0x15);
        extraout_A0_00[7] = extraout_A0_00[7] | 1;
      }
      iVar1 = *(int *)(extraout_A0_00 + 0x2d);
      *(undefined4 *)(extraout_A0_00 + 0x2d) = 0;
      *(int *)(extraout_A0_00 + 0x10) = iVar1 + *(int *)(extraout_A0_00 + 0x10);
      *(int *)(extraout_A0_00 + 1) = iVar1 + *(int *)(extraout_A0_00 + 1);
      *(undefined1 *)(extraout_A0_00 + 0x29) = 0x3c;
      som_toca();
    }
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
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

/* 0x1BBD0 ia16_kunai_voando */
void ia16_kunai_voando(void)

{
  int iVar1;
  char cVar2;
  char unaff_D5b;
  undefined2 *unaff_A2;
  
  *(undefined1 *)(unaff_A2 + 0x25) = 0;
  golpe_de_projetil();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *unaff_A2 = 0;
    *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
    *(undefined1 *)(unaff_A2 + 0xf) = 0;
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  iVar1 = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
  *(int *)(unaff_A2 + 0x2f) = iVar1;
  if (iVar1 < 0) {
    cVar2 = *(char *)(unaff_A2 + 0x29) + -1;
    *(char *)(unaff_A2 + 0x29) = cVar2;
    if (cVar2 == '\0') {
      *(undefined4 *)(unaff_A2 + 0x20) = 0;
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
      *unaff_A2 = 0x26;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x22;
      return;
    }
    limites_do_cenario();
    if (unaff_D5b == '\0') {
      return;
    }
  }
  *unaff_A2 = 0x28;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x22;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  unaff_A2[0x39] = 0x14;
  return;
}

/* 0x1BC46 ia16_kunai_solta */
void ia16_kunai_solta(void)

{
  undefined2 *unaff_A2;
  
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
  *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
  if (*(int *)(unaff_A2 + 0x2f) < 0) {
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  *unaff_A2 = 0x26;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x22;
  return;
}

/* 0x1BC86 ia16_kunai_quica */
void ia16_kunai_quica(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  iVar1 = *(int *)(unaff_A2 + 0x2d);
  *(undefined4 *)(unaff_A2 + 0x2d) = 0;
  *(int *)(unaff_A2 + 0x10) = iVar1 + *(int *)(unaff_A2 + 0x10);
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x22;
  *unaff_A2 = 0x28;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  unaff_A2[0x39] = 0x14;
  return;
}

/* 0x1BCB6 ia16_kunai_some */
void ia16_kunai_some(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x22;
  sVar1 = unaff_A2[0x39] + -1;
  unaff_A2[0x39] = sVar1;
  if (-1 < sVar1) {
    if ((contador_quadros & 1) == 0) {
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) ^ 0x10;
    }
    return;
  }
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x1BCE6 ia16_salto_mortal */
void ia16_salto_mortal(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  *unaff_A2 = 0x2c;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x20;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  *(undefined4 *)(unaff_A2 + 0x15) = 0x30000;
  *(undefined4 *)(unaff_A2 + 0x17) = 0xfff90000;
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
  }
  return;
}

/* 0x1BD34 ia16_girando_no_ar */
void ia16_girando_no_ar(void)

{
  uint uVar1;
  uint uVar2;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *unaff_A2;
  bool bVar3;
  
  recebe_golpe();
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  uVar1 = *(uint *)(unaff_A2 + 0x17);
  *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x6000;
  uVar2 = *(uint *)(unaff_A2 + 0x2f);
  bVar3 = CARRY4(uVar1,uVar2);
  uVar1 = uVar1 + uVar2;
  *(uint *)(unaff_A2 + 0x2f) = uVar1;
  if (-1 < (int)uVar1) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
    *(undefined4 *)(unaff_A2 + 0x15) = 0;
    *(undefined4 *)(unaff_A2 + 0x17) = 0;
    *unaff_A2 = 0x2e;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 6;
    return;
  }
  alvo_mais_proximo();
  if (((!bVar3) && (unaff_D3w < 8)) && (unaff_D2w < 0x51)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3e;
    *unaff_A2 = 0x30;
  }
  return;
}

/* 0x1BDA6 ia16_cai_em_pe */
void ia16_cai_em_pe(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x1BDBE ia16_voadora */
void ia16_voadora(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  aplica_golpe();
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  iVar1 = *(int *)(unaff_A2 + 0x17);
  *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x6000;
  iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
  *(int *)(unaff_A2 + 0x2f) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
    *(undefined4 *)(unaff_A2 + 0x15) = 0;
    *(undefined4 *)(unaff_A2 + 0x17) = 0;
    *unaff_A2 = 0x2e;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 6;
  }
  return;
}

/* 0x1BE08 ia16_salta_e_joga_kunais */
void ia16_salta_e_joga_kunais(void)

{
  int iVar1;
  ushort uVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *unaff_A2;
  bool bVar3;
  
  recebe_golpe();
  confere_agarrao();
  if (((ushort)unaff_A2[0xc] < 9) && (2 < (ushort)unaff_A2[0xc])) {
    iVar1 = *(int *)(unaff_A2 + 0x17);
    *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x6000;
    iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
    *(int *)(unaff_A2 + 0x2f) = iVar1;
    if (-1 < iVar1) {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0;
      unaff_A2[0xb] = 1;
    }
  }
  if (unaff_A2[0xb] == 1) {
    uVar2 = unaff_A2[0xc];
    if (uVar2 == 9) {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfff70000;
    }
    else {
      bVar3 = uVar2 < 4;
      if (uVar2 == 4) {
        aloca_objeto();
        if (!bVar3) {
          *(undefined4 *)(extraout_A0 + 0x2a) = 0xfffa0000;
          *(undefined4 *)(extraout_A0 + 0x2e) = 0x80000;
          rotina_1BEF8();
          som_toca();
          bVar3 = *(byte *)((int)unaff_A2 + 0xdf) < 4;
          if (!bVar3) {
            aloca_objeto();
            if (!bVar3) {
              *(undefined4 *)(extraout_A0_00 + 0x2a) = 0xfff80000;
              *(undefined4 *)(extraout_A0_00 + 0x2e) = 0x60000;
              rotina_1BEF8();
              bVar3 = *(byte *)((int)unaff_A2 + 0xdf) < 5;
              if (!bVar3) {
                aloca_objeto();
                if (!bVar3) {
                  *(undefined4 *)(extraout_A0_01 + 0x2a) = 0xfff60000;
                  *(undefined4 *)(extraout_A0_01 + 0x2e) = 0x40000;
                  rotina_1BEF8();
                }
              }
            }
          }
        }
      }
    }
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x1BEF8 rotina_1BEF8 */
void rotina_1BEF8(void)

{
  int iVar1;
  int in_A0;
  undefined2 *extraout_A0;
  int unaff_A2;
  
  *(int *)(in_A0 + 0x34) = unaff_A2;
  *(undefined2 *)(in_A0 + 0xc) = 0x16;
  *(undefined2 *)(in_A0 + 10) = *(undefined2 *)(unaff_A2 + 10);
  *(ushort *)(in_A0 + 10) = *(ushort *)(in_A0 + 10) & 0x9fff;
  *(undefined1 *)(in_A0 + 0x1e) = 0x1c;
  *(byte *)(in_A0 + 0x32) = *(byte *)(in_A0 + 0x32) | 2;
  posiciona_objeto_na_mao();
  define_sombra();
  *extraout_A0 = 0x22;
  extraout_A0[0x33] = 8;
  extraout_A0[0x34] = 8;
  extraout_A0[0x35] = 8;
  extraout_A0[0x14] = 0x10;
  extraout_A0[7] = extraout_A0[7] & 0xfffe;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(int *)(extraout_A0 + 0x15) = -*(int *)(extraout_A0 + 0x15);
    extraout_A0[7] = extraout_A0[7] | 1;
  }
  iVar1 = *(int *)(extraout_A0 + 0x2d);
  *(undefined4 *)(extraout_A0 + 0x2d) = 0;
  *(int *)(extraout_A0 + 0x10) = iVar1 + *(int *)(extraout_A0 + 0x10);
  *(int *)(extraout_A0 + 1) = iVar1 + *(int *)(extraout_A0 + 1);
  *(undefined1 *)(extraout_A0 + 0x29) = 0x3c;
  return;
}

/* 0x1BF84 ia16_sombra */
void ia16_sombra(void)

{
  int iVar1;
  ushort uVar2;
  undefined2 *unaff_A2;
  
  if (unaff_A2[0x28] != 0) {
    iVar1 = *(int *)(unaff_A2 + 0x55);
    unaff_A2[0x10] = unaff_A2[0x26];
    unaff_A2[0x26] = unaff_A2[0x57];
    unaff_A2[0x57] = *(undefined2 *)(iVar1 + 0x20);
    unaff_A2[0x12] = unaff_A2[0x52];
    unaff_A2[0x52] = unaff_A2[0x4e];
    unaff_A2[0x4e] = *(undefined2 *)(iVar1 + 0x24);
    uVar2 = *(ushort *)(iVar1 + 0xe);
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = uVar2 & 1 | unaff_A2[7];
    return;
  }
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x1BFD6 ia16_prepara_giro */
void ia16_prepara_giro(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  sVar1 = unaff_A2[0x6a] + -1;
  unaff_A2[0x6a] = sVar1;
  if (sVar1 == 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    *unaff_A2 = 0x3c;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xfffc0000;
  }
  return;
}

/* 0x1C004 ia16_giro_com_katana */
void ia16_giro_com_katana(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  *(int *)(unaff_A2 + 0x15) = *(int *)(unaff_A2 + 0x55) + *(int *)(unaff_A2 + 0x15);
  iVar1 = *(int *)(unaff_A2 + 0x17);
  *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
  iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
  *(int *)(unaff_A2 + 0x2f) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x1c;
    *unaff_A2 = 0x3e;
    return;
  }
  aplica_golpe();
  if ((unaff_A2[0xb] == 1) && (unaff_A2[0xc] == 4)) {
    som_toca();
  }
  return;
}

/* 0x1C07A ia16_para_o_giro */
void ia16_para_o_giro(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x1C092 ia16_pendurado */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia16_pendurado(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  bVar1 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x10;
  if (0xf < (short)(unaff_A2[0x10] + _camera_x)) {
    alvo_mais_proximo();
    if ((bVar1) || (0x60 < unaff_D2w)) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      return;
    }
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *unaff_A2 = 0x2c;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x20;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x1C0B8 ia16_solta_se */
void ia16_solta_se(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *unaff_A2 = 0x2c;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x20;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x1C0E6 ia16_levanta_do_giro */
void ia16_levanta_do_giro(void)

{
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    recebe_golpe();
    confere_agarrao();
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}
