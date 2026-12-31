/* IA: galsia donovan 08 0A
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/15_ia_galsia_donovan_08_0A.asm */

/* 0x13AB2 ia08_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort ia08_entrada(void)

{
  undefined1 uVar1;
  short sVar2;
  char cVar4;
  ushort uVar3;
  ushort unaff_D2w;
  undefined *puVar5;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *puVar6;
  undefined2 *unaff_A2;
  bool bVar7;
  undefined8 uVar8;
  
  uVar3 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (10 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar3 = 10;
  }
  sVar2 = 0x1f;
  puVar5 = &UNK_00013c4a + (short)(uVar3 << 5);
  puVar6 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar6 = *puVar5;
    sVar2 = sVar2 + -1;
    puVar5 = puVar5 + 1;
    puVar6 = (undefined2 *)((int)puVar6 + 1);
  } while (sVar2 != -1);
  uVar3 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  cVar4 = (char)uVar3;
  if (cVar4 == '\0') {
LAB_00013b16:
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
    *unaff_A2 = 2;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    return uVar3;
  }
  uVar1 = (undefined1)(uVar3 >> 8);
  if (cVar4 == '\x01') {
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x44;
    recebe_golpe();
    confere_agarrao();
    uVar3 = unaff_A2[0x10] + _camera_x;
    bVar7 = uVar3 < 0x30;
    if ((0x2f < (short)uVar3) &&
       (((uVar3 = alvo_mais_proximo(), bVar7 || (0x70 < unaff_D2w)) ||
        (uVar3 = unaff_A2[0x12], (ushort)(_camera_y + 0xdaU) < uVar3)))) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      return uVar3;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0x14;
    *unaff_A2 = 2;
    return uVar3;
  }
  if (cVar4 == '\x02') {
    *unaff_A2 = 0x1c;
    unaff_A2[7] = unaff_A2[7] & 1;
    bVar7 = false;
    unaff_A2[7] = unaff_A2[7] | 0x42;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    uVar3 = alvo_mais_proximo();
    if (((!bVar7) && (bVar7 = unaff_D2w < 0x50, unaff_D2w < 0x51)) &&
       (uVar3 = fora_da_tela(), !bVar7)) {
      rotina_14104();
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
      *(undefined4 *)(unaff_A2 + 0x15) = 0xfffe0000;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x40;
      *unaff_A2 = 0x20;
      uVar3 = rotina_14136();
      return uVar3;
    }
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
    return uVar3;
  }
  if (cVar4 != '\x03') {
    bVar7 = cVar4 == '\x03';
    if (cVar4 == '\x04') {
      uVar3 = aloca_objeto();
      if (!bVar7) {
        *(int *)(unaff_A2 + 0x1a) = extraout_A0;
        *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) | 1;
        unaff_A2[0x1c] = 0x3e;
        *(undefined2 **)(extraout_A0 + 0x34) = unaff_A2;
        *(undefined2 *)(extraout_A0 + 0xc) = 0x3e;
        *(undefined2 *)(extraout_A0 + 10) = 0x22e;
        uVar3 = rotina_1429E();
        *(undefined2 *)(extraout_A0_00 + 0x66) = 0x18;
      }
      goto LAB_00013b16;
    }
    uVar3 = CONCAT11(uVar1,cVar4 + -5);
    if ((char)(cVar4 + -5) != '\0') {
      if (cVar4 == '\x06') {
        *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
        *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
        *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
        *unaff_A2 = 0x28;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x44;
        uVar3 = unaff_A2[0x10] + _camera_x;
        bVar7 = false;
        if ((-1 < (short)uVar3) && ((uVar3 = alvo_mais_proximo(), bVar7 || (0x40 < unaff_D2w)))) {
          *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
          return uVar3;
        }
      }
      else {
        uVar3 = CONCAT11(uVar1,cVar4 + -7);
        if ((char)(cVar4 + -7) != '\0') {
          uVar3 = CONCAT11(uVar1,cVar4 + -8);
          if ((char)(cVar4 + -8) == '\0') {
            *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
            *unaff_A2 = 0x2c;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7];
            recebe_golpe();
            confere_agarrao();
            uVar3 = unaff_A2[0x10] + _camera_x;
            bVar7 = uVar3 < 0x40;
            if ((0x3f < (short)uVar3) &&
               ((uVar3 = alvo_mais_proximo(), bVar7 || (0x40 < unaff_D2w)))) {
              *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
              *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
              return uVar3;
            }
            unaff_A2[0x67] = 0;
            unaff_A2[0x68] = 0x14;
            *unaff_A2 = 2;
            return uVar3;
          }
          goto LAB_00013b16;
        }
        *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
        *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
        *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
        *unaff_A2 = 0x2a;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x44;
      }
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x40;
      *unaff_A2 = 0x20;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0;
      return uVar3;
    }
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    unaff_A2[0x67] = 1;
    unaff_A2[0x68] = 0x3c;
    *unaff_A2 = 0x24;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x16;
    if (unaff_A2[0x67] != 0) {
      uVar3 = unaff_A2[0x10] + _camera_x;
      bVar7 = uVar3 < 0x40;
      if ((0x3f < (short)uVar3) && ((uVar3 = alvo_mais_proximo(), bVar7 || (0x60 < unaff_D2w))))
      goto LAB_0001432e;
      unaff_A2[0x67] = 0;
    }
    sVar2 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar2;
    if (sVar2 == 0) {
      unaff_A2[0x68] = 0x14;
      *unaff_A2 = 0x26;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1a;
    }
LAB_0001432e:
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
    return uVar3;
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  unaff_A2[0x6a] = 0;
  *unaff_A2 = 0x22;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x38;
  recebe_golpe();
  uVar3 = confere_agarrao();
  bVar7 = false;
  if (unaff_A2[0x6a] == 0) {
    uVar3 = alvo_mais_proximo();
    if (bVar7) goto LAB_000141d4;
    if (unaff_D2w < 0x79) {
      unaff_A2[0x6a] = unaff_A2[0x6a] + 1;
    }
    else {
      uVar8 = mira_no_alvo();
      *(int *)(unaff_A2 + 0x15) = (int)((longlong)uVar8 >> 0x21) + *(int *)(unaff_A2 + 0x15);
      *(int *)(unaff_A2 + 0x17) = ((int)uVar8 >> 1) + *(int *)(unaff_A2 + 0x17);
      sVar2 = aleatorio_ate();
      uVar3 = sVar2 + 0x3c;
      unaff_A2[0x6a] = uVar3;
      unaff_A2[0x68] = 0x28;
    }
  }
  if (unaff_A2[0x68] == 0) {
    unaff_A2[0x6a] = unaff_A2[0x6a] + -1;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(unaff_A2 + 0x17);
    bVar7 = false;
    if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
      uVar3 = aloca_objeto();
      if (!bVar7) {
        *(int *)(unaff_A2 + 0x1a) = extraout_A0_01;
        *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) | 1;
        unaff_A2[0x1c] = 0x3c;
        *(undefined2 **)(extraout_A0_01 + 0x34) = unaff_A2;
        *(undefined2 *)(extraout_A0_01 + 0xc) = 0x3c;
        *(undefined2 *)(extraout_A0_01 + 10) = 0x220;
        *(undefined1 *)(extraout_A0_01 + 0x49) = 0x80;
        *(undefined1 *)(extraout_A0_01 + 0x1e) = 0x1c;
        posiciona_objeto_na_mao();
        define_sombra();
        *extraout_A0_02 = 2;
        extraout_A0_02[0x33] = 8;
        extraout_A0_02[0x34] = 8;
        extraout_A0_02[0x35] = 8;
        *(byte *)(extraout_A0_02 + 0x19) = *(byte *)(extraout_A0_02 + 0x19) | 0x80;
        *(byte *)(extraout_A0_02 + 0x19) = *(byte *)(extraout_A0_02 + 0x19) | 1;
        extraout_A0_02[0x39] = 3;
        extraout_A0_02[0x14] = 0x18;
        return 8;
      }
LAB_000141d4:
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      return uVar3;
    }
    uVar3 = aplica_golpe();
  }
  else {
    unaff_A2[0x68] = unaff_A2[0x68] + -1;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x36;
  }
  return uVar3;
}

/* 0x13DAA ia08_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia08_decide_e_anda(void)

{
  byte bVar5;
  undefined2 uVar2;
  ushort uVar3;
  undefined4 uVar1;
  short sVar4;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  undefined1 uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar6 = (ushort)unaff_A2[6] < 8;
  if ((unaff_A2[6] == 8) && ((*(byte *)(unaff_A2 + 0x19) & 1) != 0)) {
    *unaff_A2 = 0x22;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x38;
    recebe_golpe();
    confere_agarrao();
    bVar7 = false;
    if (unaff_A2[0x6a] == 0) {
      alvo_mais_proximo();
      if (bVar7) goto LAB_000141d4;
      if (unaff_D2w < 0x79) {
        unaff_A2[0x6a] = unaff_A2[0x6a] + 1;
      }
      else {
        uVar8 = mira_no_alvo();
        *(int *)(unaff_A2 + 0x15) = (int)((longlong)uVar8 >> 0x21) + *(int *)(unaff_A2 + 0x15);
        *(int *)(unaff_A2 + 0x17) = ((int)uVar8 >> 1) + *(int *)(unaff_A2 + 0x17);
        sVar4 = aleatorio_ate();
        unaff_A2[0x6a] = sVar4 + 0x3c;
        unaff_A2[0x68] = 0x28;
      }
    }
    if (unaff_A2[0x68] == 0) {
      unaff_A2[0x6a] = unaff_A2[0x6a] + -1;
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(unaff_A2 + 0x17);
      bVar7 = false;
      if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
        aloca_objeto();
        if (!bVar7) {
          *(int *)(unaff_A2 + 0x1a) = extraout_A0_00;
          *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) | 1;
          unaff_A2[0x1c] = 0x3c;
          *(undefined2 **)(extraout_A0_00 + 0x34) = unaff_A2;
          *(undefined2 *)(extraout_A0_00 + 0xc) = 0x3c;
          *(undefined2 *)(extraout_A0_00 + 10) = 0x220;
          *(undefined1 *)(extraout_A0_00 + 0x49) = 0x80;
          *(undefined1 *)(extraout_A0_00 + 0x1e) = 0x1c;
          posiciona_objeto_na_mao();
          define_sombra();
          *extraout_A0_01 = 2;
          extraout_A0_01[0x33] = 8;
          extraout_A0_01[0x34] = 8;
          extraout_A0_01[0x35] = 8;
          *(byte *)(extraout_A0_01 + 0x19) = *(byte *)(extraout_A0_01 + 0x19) | 0x80;
          *(byte *)(extraout_A0_01 + 0x19) = *(byte *)(extraout_A0_01 + 0x19) | 1;
          extraout_A0_01[0x39] = 3;
          extraout_A0_01[0x14] = 0x18;
          return;
        }
LAB_000141d4:
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7];
        return;
      }
      aplica_golpe();
    }
    else {
      unaff_A2[0x68] = unaff_A2[0x68] + -1;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x36;
    }
    return;
  }
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar6) {
    uVar3 = vira_para_o_alvo();
    if (uVar3 < 0x18) {
      tatica_5_foge();
      alvo_mais_proximo();
    }
                    /* WARNING: Could not recover jumptable at 0x00013df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00013dfa + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_00013dfa + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)uVar6) {
    if (unaff_A2[0x68] != 1) {
      if (unaff_A2[0x67] == 0) goto LAB_00013e5a;
      if (unaff_A2[0x67] == 1) goto LAB_00013eee;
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
    bVar5 = aleatorio();
    if (0x9f < bVar5) {
      unaff_A2[0x67] = 1;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x75) + (char)uVar1);
      uVar2 = aleatorio_ate();
      unaff_A2[0x69] = uVar2;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x74) + (char)uVar1);
      return;
    }
  }
  else {
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar7 = false;
    sVar4 = direcao_mantendo_distancia();
    if ((bVar7) || (sVar4 < 0)) {
LAB_00013e5a:
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
    }
    else {
      unaff_A2[0x69] = sVar4;
      unaff_A2[0x6b] = 0xc;
LAB_00013eee:
      unaff_D3w = 2;
      anda_na_direcao();
    }
    sVar4 = unaff_A2[0x68];
    bVar7 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
    uVar3 = alvo_vulneravel_mais_proximo();
    if (!bVar7) {
      if (200 < uVar3) {
        unaff_A2[0x67] = 6;
        unaff_A2[0x6b] = 0x18;
        unaff_A2[0x68] = 0x1e;
        sVar4 = aleatorio_ate();
        unaff_A2[0x6a] = sVar4 + -1;
        return;
      }
      if (0xb8 < uVar3) {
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
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) != 0) && (unaff_D2w < 0x49)) {
          unaff_A2[0x67] = 7;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x3e;
          som_toca();
          return;
        }
        if (unaff_D2w < 0x2d) {
          if (((unaff_A2[6] != 8) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) &&
             (*(short *)(extraout_A0 + 0x5e) != 0)) {
            unaff_A2[0x67] = 10;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (ushort)(CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1
                                  ) >> 1) & 0x7fff;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      sorteia_tatica();
      return;
    }
  }
  unaff_A2[0x67] = 0;
  uVar1 = aleatorio_mais_menos();
  unaff_A2[0x68] =
       (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  return;
}

/* 0x13E70 rotina_13E70 */
void rotina_13E70(void)

{
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar5;
  
  uVar3 = direcao_circundando();
  unaff_A2[0x69] = uVar3;
  if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (7 < unaff_D3w)) ||
     ((((*(byte *)(unaff_A2 + 0x19) & 1) == 0 || (bVar5 = unaff_D2w < 0x48, 0x48 < unaff_D2w)) &&
      (bVar5 = unaff_D2w < 0x2c, 0x2c < unaff_D2w)))) {
    unaff_D3w = 2;
    anda_na_direcao();
    sVar2 = unaff_A2[0x68];
    bVar5 = sVar2 == 0;
    sVar2 = sVar2 + -1;
    unaff_A2[0x68] = sVar2;
    if (-1 < sVar2) {
      return;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else if (uVar4 < 0xc9) {
    if (uVar4 < 0xb9) {
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) != 0) && (unaff_D2w < 0x49)) {
          unaff_A2[0x67] = 7;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x3e;
          som_toca();
          return;
        }
        if (unaff_D2w < 0x2d) {
          if (((unaff_A2[6] != 8) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) &&
             (*(short *)(extraout_A0_00 + 0x5e) != 0)) {
            unaff_A2[0x67] = 10;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (ushort)(CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1
                                  ) >> 1) & 0x7fff;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 4;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x6b] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
    uVar3 = aleatorio_ate();
    unaff_A2[0x6a] = uVar3;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar2 = aleatorio_ate();
    unaff_A2[0x6a] = sVar2 + -1;
  }
  return;
}

/* 0x13E80 rotina_13E80 */
void rotina_13E80(void)

{
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar5;
  
  bVar5 = false;
  sVar3 = direcao_mantendo_distancia();
  if ((bVar5) || (sVar3 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
  }
  else {
    unaff_A2[0x69] = sVar3;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) && (unaff_D3w < 8)) &&
       ((((*(byte *)(unaff_A2 + 0x19) & 1) != 0 && (bVar5 = unaff_D2w < 0x48, unaff_D2w < 0x49)) ||
        (bVar5 = unaff_D2w < 0x2c, unaff_D2w < 0x2d)))) goto LAB_00013fe2;
    unaff_D3w = 2;
    anda_na_direcao();
  }
  sVar3 = unaff_A2[0x68];
  bVar5 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
LAB_00013fe2:
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else if (uVar4 < 0xc9) {
    if (uVar4 < 0xb9) {
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) != 0) && (unaff_D2w < 0x49)) {
          unaff_A2[0x67] = 7;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x3e;
          som_toca();
          return;
        }
        if (unaff_D2w < 0x2d) {
          if (((unaff_A2[6] != 8) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) &&
             (*(short *)(extraout_A0_00 + 0x5e) != 0)) {
            unaff_A2[0x67] = 10;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (ushort)(CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1
                                  ) >> 1) & 0x7fff;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 4;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x6b] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
    uVar2 = aleatorio_ate();
    unaff_A2[0x6a] = uVar2;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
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

/* 0x13E96 rotina_13E96 */
void rotina_13E96(void)

{
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar5;
  undefined1 in_CF;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
  }
  else {
    unaff_A2[0x69] = uVar4 ^ 4;
    unaff_D3w = 2;
    anda_na_direcao();
  }
  sVar3 = unaff_A2[0x68];
  bVar5 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else if (uVar4 < 0xc9) {
    if (uVar4 < 0xb9) {
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) != 0) && (unaff_D2w < 0x49)) {
          unaff_A2[0x67] = 7;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x3e;
          som_toca();
          return;
        }
        if (unaff_D2w < 0x2d) {
          if (((unaff_A2[6] != 8) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) &&
             (*(short *)(extraout_A0 + 0x5e) != 0)) {
            unaff_A2[0x67] = 10;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (ushort)(CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1
                                  ) >> 1) & 0x7fff;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 4;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x6b] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
    uVar2 = aleatorio_ate();
    unaff_A2[0x6a] = uVar2;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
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

/* 0x13EA8 rotina_13EA8 */
void rotina_13EA8(void)

{
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar5;
  undefined1 in_CF;
  
  sVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
  }
  else {
    unaff_A2[0x69] = unaff_A2[0x6a] + sVar3;
    unaff_D3w = 2;
    anda_na_direcao();
  }
  sVar3 = unaff_A2[0x68];
  bVar5 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else if (uVar4 < 0xc9) {
    if (uVar4 < 0xb9) {
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) != 0) && (unaff_D2w < 0x49)) {
          unaff_A2[0x67] = 7;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x3e;
          som_toca();
          return;
        }
        if (unaff_D2w < 0x2d) {
          if (((unaff_A2[6] != 8) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) &&
             (*(short *)(extraout_A0 + 0x5e) != 0)) {
            unaff_A2[0x67] = 10;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (ushort)(CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1
                                  ) >> 1) & 0x7fff;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 4;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x6b] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
    uVar2 = aleatorio_ate();
    unaff_A2[0x6a] = uVar2;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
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

/* 0x13EBA rotina_13EBA */
void rotina_13EBA(void)

{
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar5;
  
  uVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
  }
  else {
    unaff_A2[0x69] = uVar3;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) && (unaff_D3w < 8)) &&
       ((((*(byte *)(unaff_A2 + 0x19) & 1) != 0 && (bVar5 = unaff_D2w < 0x48, unaff_D2w < 0x49)) ||
        (bVar5 = unaff_D2w < 0x2c, unaff_D2w < 0x2d)))) goto LAB_00013fe2;
    unaff_D3w = 2;
    anda_na_direcao();
  }
  sVar2 = unaff_A2[0x68];
  bVar5 = sVar2 == 0;
  sVar2 = sVar2 + -1;
  unaff_A2[0x68] = sVar2;
  if (-1 < sVar2) {
    return;
  }
LAB_00013fe2:
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else if (uVar4 < 0xc9) {
    if (uVar4 < 0xb9) {
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) != 0) && (unaff_D2w < 0x49)) {
          unaff_A2[0x67] = 7;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x3e;
          som_toca();
          return;
        }
        if (unaff_D2w < 0x2d) {
          if (((unaff_A2[6] != 8) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) &&
             (*(short *)(extraout_A0_00 + 0x5e) != 0)) {
            unaff_A2[0x67] = 10;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (ushort)(CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1
                                  ) >> 1) & 0x7fff;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 4;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x6b] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
    uVar3 = aleatorio_ate();
    unaff_A2[0x6a] = uVar3;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar2 = aleatorio_ate();
    unaff_A2[0x6a] = sVar2 + -1;
  }
  return;
}

/* 0x13EFA rotina_13EFA */
void rotina_13EFA(void)

{
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar1;
  ushort uVar4;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar5;
  
  bVar5 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && (bVar5 = unaff_D2w < 0x2c, unaff_D2w < 0x2d)) {
    sVar3 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar3;
    if (sVar3 < 0) {
      unaff_A2[0x67] = unaff_A2[0x67] + 1;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
      *unaff_A2 = 0x18;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3a;
      som_toca();
    }
    return;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else if (uVar4 < 0xc9) {
    if (uVar4 < 0xb9) {
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) != 0) && (unaff_D2w < 0x49)) {
          unaff_A2[0x67] = 7;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x3e;
          som_toca();
          return;
        }
        if (unaff_D2w < 0x2d) {
          if (((unaff_A2[6] != 8) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) &&
             (*(short *)(extraout_A0 + 0x5e) != 0)) {
            unaff_A2[0x67] = 10;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (ushort)(CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1
                                  ) >> 1) & 0x7fff;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 4;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x6b] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
    uVar2 = aleatorio_ate();
    unaff_A2[0x6a] = uVar2;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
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

/* 0x13F48 rotina_13F48 */
void rotina_13F48(void)

{
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar1;
  ushort uVar4;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar5;
  
  bVar5 = unaff_D3w < 7;
  if ((7 < unaff_D3w) || (bVar5 = unaff_D2w < 0x2c, 0x2c < unaff_D2w)) {
    uVar4 = alvo_vulneravel_mais_proximo();
    if (bVar5) {
      unaff_A2[0x67] = 0;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
    }
    else if (uVar4 < 0xc9) {
      if (uVar4 < 0xb9) {
        if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
          if (((*(byte *)(unaff_A2 + 0x19) & 1) != 0) && (unaff_D2w < 0x49)) {
            unaff_A2[0x67] = 7;
            unaff_A2[0x68] = 0;
            *unaff_A2 = 0x1e;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 0x3e;
            som_toca();
            return;
          }
          if (unaff_D2w < 0x2d) {
            if (((unaff_A2[6] != 8) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) &&
               (*(short *)(extraout_A0 + 0x5e) != 0)) {
              unaff_A2[0x67] = 10;
              uVar1 = aleatorio_mais_menos();
              unaff_A2[0x68] =
                   (ushort)(CONCAT31((int3)((uint)uVar1 >> 8),
                                     *(char *)(unaff_A2 + 0x7e) + (char)uVar1) >> 1) & 0x7fff;
              return;
            }
            unaff_A2[0x67] = 8;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
            return;
          }
        }
        sorteia_tatica();
        return;
      }
      unaff_A2[0x67] = 4;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
      uVar2 = aleatorio_ate();
      unaff_A2[0x6a] = uVar2;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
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
  sVar3 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  *unaff_A2 = 0x18;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x3a;
  som_toca();
  if (unaff_A2[6] != 8) {
    unaff_A2[0x67] = unaff_A2[0x67] + 1;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
    return;
  }
  unaff_A2[0x67] = 7;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x13FA8 rotina_13FA8 */
void rotina_13FA8(void)

{
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar5;
  
  bVar5 = unaff_D3w < 7;
  if (unaff_D3w < 8) {
    sVar3 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar3;
    if (sVar3 < 0) {
      unaff_A2[0x67] = 7;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x1a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3c;
      som_toca();
      return;
    }
    return;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else if (uVar4 < 0xc9) {
    if (uVar4 < 0xb9) {
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) != 0) && (unaff_D2w < 0x49)) {
          unaff_A2[0x67] = 7;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x3e;
          som_toca();
          return;
        }
        if (unaff_D2w < 0x2d) {
          if (((unaff_A2[6] != 8) && (4 < *(byte *)((int)unaff_A2 + 0xdf))) &&
             (*(short *)(extraout_A0 + 0x5e) != 0)) {
            unaff_A2[0x67] = 10;
            uVar1 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (ushort)(CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1
                                  ) >> 1) & 0x7fff;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 4;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x6b] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
    uVar2 = aleatorio_ate();
    unaff_A2[0x6a] = uVar2;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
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

/* 0x1409A ia08_quebra_e_salta */
void ia08_quebra_e_salta(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar1;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  alvo_mais_proximo();
  if ((!(bool)in_CF) && (bVar1 = unaff_D2w < 0x50, unaff_D2w < 0x51)) {
    fora_da_tela();
    if (!bVar1) {
      rotina_14104();
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
      *(undefined4 *)(unaff_A2 + 0x15) = 0xfffe0000;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x40;
      *unaff_A2 = 0x20;
      rotina_14136();
      return;
    }
  }
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
  return;
}

/* 0x14104 rotina_14104 */
void rotina_14104(void)

{
  int extraout_A0;
  int extraout_A0_00;
  int unaff_A2;
  undefined1 in_CF;
  
  aloca_objeto();
  if (!(bool)in_CF) {
    *(int *)(unaff_A2 + 0x34) = extraout_A0;
    *(byte *)(unaff_A2 + 0x32) = *(byte *)(unaff_A2 + 0x32) | 1;
    *(undefined2 *)(unaff_A2 + 0x38) = 0x3e;
    *(int *)(extraout_A0 + 0x34) = unaff_A2;
    *(undefined2 *)(extraout_A0 + 0xc) = 0x3e;
    *(undefined2 *)(extraout_A0 + 10) = 0x22e;
    rotina_1429E();
    *(undefined2 *)(extraout_A0_00 + 0x66) = 0x18;
    return;
  }
  *(byte *)(unaff_A2 + 0x1e) = *(byte *)(unaff_A2 + 0x1e) & 0xef;
  *(byte *)(unaff_A2 + 0xde) = *(byte *)(unaff_A2 + 0xde) | 0x10;
  return;
}

/* 0x14136 rotina_14136 */
void rotina_14136(void)

{
  uint uVar1;
  short sVar2;
  short *psVar3;
  short *in_A1;
  
  psVar3 = (short *)&objetos;
  sVar2 = 5;
  uVar1 = 0xffffffff;
  do {
    if (((*psVar3 != 0) && (psVar3[6] == 0x4e)) && (*(uint *)(psVar3 + 0x10) <= uVar1)) {
      uVar1 = *(uint *)(psVar3 + 0x10);
      in_A1 = psVar3;
    }
    psVar3 = psVar3 + 0x40;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  if (-1 < (int)uVar1) {
    *in_A1 = 6;
    in_A1[7] = 2;
    *(int *)(in_A1 + 0x12) = *(int *)(in_A1 + 0x2f) + *(int *)(in_A1 + 0x12);
    in_A1[0x15] = 6;
    in_A1[0x16] = 0;
    in_A1[0x17] = -4;
    in_A1[0x18] = 0;
    in_A1[0x2f] = -4;
    in_A1[0x30] = 0;
  }
  return;
}

/* 0x14194 ia08_salto */
void ia08_salto(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
  iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
  *(int *)(unaff_A2 + 0x17) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(undefined4 *)(unaff_A2 + 0x2d) = 0;
    *unaff_A2 = 2;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    return;
  }
  return;
}

/* 0x141E2 ia08_ataque_com_faca */
void ia08_ataque_com_faca(void)

{
  short sVar1;
  ushort unaff_D2w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int unaff_A2;
  bool bVar2;
  undefined8 uVar3;
  
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 0x38;
  recebe_golpe();
  confere_agarrao();
  bVar2 = false;
  if (*(short *)(unaff_A2 + 0xd4) == 0) {
    alvo_mais_proximo();
    if (bVar2) goto LAB_000141d4;
    if (unaff_D2w < 0x79) {
      *(short *)(unaff_A2 + 0xd4) = *(short *)(unaff_A2 + 0xd4) + 1;
    }
    else {
      uVar3 = mira_no_alvo();
      *(int *)(unaff_A2 + 0x2a) = (int)((longlong)uVar3 >> 0x21) + *(int *)(unaff_A2 + 0x2a);
      *(int *)(unaff_A2 + 0x2e) = ((int)uVar3 >> 1) + *(int *)(unaff_A2 + 0x2e);
      sVar1 = aleatorio_ate();
      *(short *)(unaff_A2 + 0xd4) = sVar1 + 0x3c;
      *(undefined2 *)(unaff_A2 + 0xd0) = 0x28;
    }
  }
  if (*(short *)(unaff_A2 + 0xd0) == 0) {
    *(short *)(unaff_A2 + 0xd4) = *(short *)(unaff_A2 + 0xd4) + -1;
    *(undefined4 *)(unaff_A2 + 0x40) = *(undefined4 *)(unaff_A2 + 0x2a);
    *(undefined4 *)(unaff_A2 + 0x44) = *(undefined4 *)(unaff_A2 + 0x2e);
    bVar2 = false;
    if ((*(byte *)(unaff_A2 + 0x32) & 1) == 0) {
      aloca_objeto();
      if (!bVar2) {
        *(int *)(unaff_A2 + 0x34) = extraout_A0;
        *(byte *)(unaff_A2 + 0x32) = *(byte *)(unaff_A2 + 0x32) | 1;
        *(undefined2 *)(unaff_A2 + 0x38) = 0x3c;
        *(int *)(extraout_A0 + 0x34) = unaff_A2;
        *(undefined2 *)(extraout_A0 + 0xc) = 0x3c;
        *(undefined2 *)(extraout_A0 + 10) = 0x220;
        *(undefined1 *)(extraout_A0 + 0x49) = 0x80;
        *(undefined1 *)(extraout_A0 + 0x1e) = 0x1c;
        posiciona_objeto_na_mao();
        define_sombra();
        *extraout_A0_00 = 2;
        extraout_A0_00[0x33] = 8;
        extraout_A0_00[0x34] = 8;
        extraout_A0_00[0x35] = 8;
        *(byte *)(extraout_A0_00 + 0x19) = *(byte *)(extraout_A0_00 + 0x19) | 0x80;
        *(byte *)(extraout_A0_00 + 0x19) = *(byte *)(extraout_A0_00 + 0x19) | 1;
        extraout_A0_00[0x39] = 3;
        extraout_A0_00[0x14] = 0x18;
        return;
      }
LAB_000141d4:
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
      *(undefined2 *)(unaff_A2 + 0xe) = *(undefined2 *)(unaff_A2 + 0xe);
      return;
    }
    aplica_golpe();
  }
  else {
    *(short *)(unaff_A2 + 0xd0) = *(short *)(unaff_A2 + 0xd0) + -1;
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 0x36;
  }
  return;
}

/* 0x1429E rotina_1429E */
void rotina_1429E(void)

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
  extraout_A0[0x14] = 0x18;
  return;
}

/* 0x142E8 ia08_deitado_esperando */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia08_deitado_esperando(void)

{
  short sVar1;
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar2;
  
  if (unaff_A2[0x67] != 0) {
    bVar2 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x40;
    if (0x3f < (short)(unaff_A2[0x10] + _camera_x)) {
      alvo_mais_proximo();
      if ((bVar2) || (0x60 < unaff_D2w)) goto LAB_0001432e;
    }
    unaff_A2[0x67] = 0;
  }
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 == 0) {
    unaff_A2[0x68] = 0x14;
    *unaff_A2 = 0x26;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x1a;
  }
LAB_0001432e:
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
  return;
}

/* 0x14336 ia08_levanta_da_espera */
void ia08_levanta_da_espera(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if ((unaff_A2[0xb] == 1) && (unaff_A2[0xc] == 2)) {
      unaff_A2[0x12] = unaff_A2[0x12] + 0x10;
      unaff_A2[3] = unaff_A2[3] + 0x10;
    }
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  return;
}

/* 0x1438E ia08_dentro_do_bueiro */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia08_dentro_do_bueiro(void)

{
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
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x40;
  *unaff_A2 = 0x20;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x143B4 ia08_sobe_do_bueiro */
void ia08_sobe_do_bueiro(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x40;
  *unaff_A2 = 0x20;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x143DC ia08_espera_parado */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia08_espera_parado(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  recebe_golpe();
  confere_agarrao();
  bVar1 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x40;
  if (0x3f < (short)(unaff_A2[0x10] + _camera_x)) {
    alvo_mais_proximo();
    if ((bVar1) || (0x40 < unaff_D2w)) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
      return;
    }
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0x14;
  *unaff_A2 = 2;
  return;
}
