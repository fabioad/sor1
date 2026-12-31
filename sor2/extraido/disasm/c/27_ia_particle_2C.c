/* IA: particle 2C
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/27_ia_particle_2C.asm */

/* 0x1D5DE ia2C_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort ia2C_entrada(void)

{
  undefined2 uVar1;
  short sVar2;
  char cVar4;
  ushort uVar3;
  ushort unaff_D2w;
  undefined *puVar5;
  undefined2 *puVar6;
  undefined2 *unaff_A2;
  undefined1 uVar7;
  bool bVar8;
  
  uVar3 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (10 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar3 = 10;
  }
  sVar2 = 0x1f;
  puVar5 = &UNK_0001d63c + (short)(uVar3 << 5);
  puVar6 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar6 = *puVar5;
    sVar2 = sVar2 + -1;
    puVar5 = puVar5 + 1;
    puVar6 = (undefined2 *)((int)puVar6 + 1);
  } while (sVar2 != -1);
  uVar1 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  cVar4 = (char)uVar1;
  if (cVar4 == '\0') {
LAB_0001d620:
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
    *unaff_A2 = 2;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined1 *)(unaff_A2 + 100) = *(undefined1 *)(unaff_A2 + 0x7f);
    uVar7 = 0;
    recebe_golpe();
    confere_agarrao();
    alvo_mais_proximo();
    if (!(bool)uVar7) {
      vira_para_o_alvo();
    }
                    /* WARNING: Could not recover jumptable at 0x0001d840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)((int)*(short *)(&UNK_0001d842 + (short)(unaff_A2[0x67] * 2)) +
                      (int)(&UNK_0001d842 + (short)(unaff_A2[0x67] * 2))))();
    return uVar3;
  }
  if (cVar4 == '\x01') {
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    recebe_golpe();
    confere_agarrao();
    uVar3 = unaff_A2[0x10] + _camera_x;
    bVar8 = uVar3 < 0x30;
    if ((0x2f < (short)uVar3) &&
       (((uVar3 = alvo_mais_proximo(), bVar8 || (0x70 < unaff_D2w)) ||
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
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
    *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
    *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
    *unaff_A2 = 0x24;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    uVar3 = unaff_A2[0x10] + _camera_x;
    bVar8 = uVar3 < 0x10;
    if ((0xf < (short)uVar3) && ((uVar3 = alvo_mais_proximo(), bVar8 || (0x50 < unaff_D2w)))) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      return uVar3;
    }
  }
  else {
    uVar3 = CONCAT11((char)((ushort)uVar1 >> 8),cVar4 + -3);
    if ((char)(cVar4 + -3) != '\0') goto LAB_0001d620;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
    *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
    *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
    *unaff_A2 = 0x26;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  *unaff_A2 = 0x28;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return uVar3;
}

/* 0x1D812 ia2C_decide_e_anda */
void ia2C_decide_e_anda(void)

{
  int unaff_A2;
  undefined1 uVar1;
  
  *(undefined1 *)(unaff_A2 + 200) = *(undefined1 *)(unaff_A2 + 0xfe);
  uVar1 = 0;
  recebe_golpe();
  confere_agarrao();
  alvo_mais_proximo();
  if (!(bool)uVar1) {
    vira_para_o_alvo();
  }
                    /* WARNING: Could not recover jumptable at 0x0001d840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0001d842 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_0001d842 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x1D85E rotina_1D85E */
void rotina_1D85E(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x0001d840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0001d842 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_0001d842 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x1D892 rotina_1D892 */
void rotina_1D892(void)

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
  undefined2 *unaff_A2;
  bool bVar7;
  
  uVar4 = direcao_circundando();
  unaff_A2[0x69] = uVar4;
  bVar7 = false;
  testa_parede();
  if ((((bVar7) || (unaff_A2[0x2f] != 0)) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) ||
     ((7 < unaff_D3w || (0xdb < unaff_D2w)))) {
    rotina_1DC8C();
    sVar3 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar3;
    if (-1 < sVar3) {
      return;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  testa_parede();
  if (!bVar7) {
    uVar5 = alvo_vulneravel_mais_proximo();
    if (bVar7) {
      unaff_A2[0x67] = 1;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x75) + (char)uVar2);
      uVar4 = aleatorio_ate();
      unaff_A2[0x69] = uVar4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x74) + (char)uVar2);
      return;
    }
    if (((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (unaff_A2[0x41] == 0)) &&
       ((ushort)unaff_A2[0x40] < 0x11)) {
      if (0x1e < uVar5) {
        unaff_A2[0x67] = 2;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
        unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
        return;
      }
      unaff_A2[0x40] = 0;
      bVar6 = *(byte *)(unaff_A2 + 0x6f);
      *(byte *)(unaff_A2 + 0x6f) = bVar6 | 2;
      if (((bVar6 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
        mata_todos_os_inimigos();
      }
      *unaff_A2 = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      cria_explosao_b();
      return;
    }
    if (uVar5 < 0xb9) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (unaff_D2w < 0x56) {
        if (*(ushort *)(extraout_A0_00 + 0xe) < 0x30) {
          if ((4 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0_00 + 0x5e) != 0)) {
            unaff_A2[0x67] = 0xc;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
      }
      else if (0x77 < unaff_D2w) {
        uVar5 = extraout_D1w;
        if ((((1 < *(byte *)((int)unaff_A2 + 0xdf)) && (bVar7 = unaff_D2w < 0xdc, bVar7)) &&
            (fora_da_tela(), uVar5 = extraout_D1w_00, !bVar7)) &&
           (bVar6 = aleatorio(), uVar5 = extraout_D1w_01, bVar6 < *(byte *)((int)unaff_A2 + 0xff)))
        {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x34;
          return;
        }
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
      unaff_A2[0x67] = 0xd;
      uVar4 = aleatorio_mais_menos();
      unaff_A2[0x68] = uVar4;
      return;
    }
  }
  unaff_A2[0x67] = 6;
  unaff_A2[0x6b] = 0x18;
  unaff_A2[0x68] = 0x1e;
  sVar3 = aleatorio_ate();
  unaff_A2[0x6a] = sVar3 + -1;
  return;
}

/* 0x1D8A4 rotina_1D8A4 */
void rotina_1D8A4(void)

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
    bVar7 = false;
    testa_parede();
    if ((((!bVar7) && (unaff_A2[0x2f] == 0)) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) &&
       ((unaff_D3w < 8 && (unaff_D2w < 0xdc)))) goto LAB_0001dac0;
    rotina_1DC8C();
  }
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
LAB_0001dac0:
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  testa_parede();
  if (!bVar7) {
    uVar5 = alvo_vulneravel_mais_proximo();
    if (bVar7) {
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
    if (((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (unaff_A2[0x41] == 0)) &&
       ((ushort)unaff_A2[0x40] < 0x11)) {
      if (0x1e < uVar5) {
        unaff_A2[0x67] = 2;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
        unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
        return;
      }
      unaff_A2[0x40] = 0;
      bVar6 = *(byte *)(unaff_A2 + 0x6f);
      *(byte *)(unaff_A2 + 0x6f) = bVar6 | 2;
      if (((bVar6 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
        mata_todos_os_inimigos();
      }
      *unaff_A2 = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      cria_explosao_b();
      return;
    }
    if (uVar5 < 0xb9) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (unaff_D2w < 0x56) {
        if (*(ushort *)(extraout_A0_00 + 0xe) < 0x30) {
          if ((4 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0_00 + 0x5e) != 0)) {
            unaff_A2[0x67] = 0xc;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
      }
      else if (0x77 < unaff_D2w) {
        uVar5 = extraout_D1w;
        if ((((1 < *(byte *)((int)unaff_A2 + 0xdf)) && (bVar7 = unaff_D2w < 0xdc, bVar7)) &&
            (fora_da_tela(), uVar5 = extraout_D1w_00, !bVar7)) &&
           (bVar6 = aleatorio(), uVar5 = extraout_D1w_01, bVar6 < *(byte *)((int)unaff_A2 + 0xff)))
        {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x34;
          return;
        }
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
      unaff_A2[0x67] = 0xd;
      uVar3 = aleatorio_mais_menos();
      unaff_A2[0x68] = uVar3;
      return;
    }
  }
  unaff_A2[0x67] = 6;
  unaff_A2[0x6b] = 0x18;
  unaff_A2[0x68] = 0x1e;
  sVar4 = aleatorio_ate();
  unaff_A2[0x6a] = sVar4 + -1;
  return;
}

/* 0x1D8C0 rotina_1D8C0 */
void rotina_1D8C0(void)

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
    rotina_1DC8C();
  }
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  testa_parede();
  if (!bVar7) {
    uVar5 = alvo_vulneravel_mais_proximo();
    if (bVar7) {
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
    if (((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (unaff_A2[0x41] == 0)) &&
       ((ushort)unaff_A2[0x40] < 0x11)) {
      if (0x1e < uVar5) {
        unaff_A2[0x67] = 2;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
        unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
        return;
      }
      unaff_A2[0x40] = 0;
      bVar6 = *(byte *)(unaff_A2 + 0x6f);
      *(byte *)(unaff_A2 + 0x6f) = bVar6 | 2;
      if (((bVar6 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
        mata_todos_os_inimigos();
      }
      *unaff_A2 = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      cria_explosao_b();
      return;
    }
    if (uVar5 < 0xb9) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (unaff_D2w < 0x56) {
        if (*(ushort *)(extraout_A0 + 0xe) < 0x30) {
          if ((4 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0 + 0x5e) != 0)) {
            unaff_A2[0x67] = 0xc;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
      }
      else if (0x77 < unaff_D2w) {
        uVar5 = extraout_D1w;
        if ((((1 < *(byte *)((int)unaff_A2 + 0xdf)) && (bVar7 = unaff_D2w < 0xdc, bVar7)) &&
            (fora_da_tela(), uVar5 = extraout_D1w_00, !bVar7)) &&
           (bVar6 = aleatorio(), uVar5 = extraout_D1w_01, bVar6 < *(byte *)((int)unaff_A2 + 0xff)))
        {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x34;
          return;
        }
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
      unaff_A2[0x67] = 0xd;
      uVar3 = aleatorio_mais_menos();
      unaff_A2[0x68] = uVar3;
      return;
    }
  }
  unaff_A2[0x67] = 6;
  unaff_A2[0x6b] = 0x18;
  unaff_A2[0x68] = 0x1e;
  sVar4 = aleatorio_ate();
  unaff_A2[0x6a] = sVar4 + -1;
  return;
}

/* 0x1D8D6 rotina_1D8D6 */
void rotina_1D8D6(void)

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
    rotina_1DC8C();
  }
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  testa_parede();
  if (!bVar7) {
    uVar5 = alvo_vulneravel_mais_proximo();
    if (bVar7) {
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
    if (((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (unaff_A2[0x41] == 0)) &&
       ((ushort)unaff_A2[0x40] < 0x11)) {
      if (0x1e < uVar5) {
        unaff_A2[0x67] = 2;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
        unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
        return;
      }
      unaff_A2[0x40] = 0;
      bVar6 = *(byte *)(unaff_A2 + 0x6f);
      *(byte *)(unaff_A2 + 0x6f) = bVar6 | 2;
      if (((bVar6 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
        mata_todos_os_inimigos();
      }
      *unaff_A2 = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      cria_explosao_b();
      return;
    }
    if (uVar5 < 0xb9) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (unaff_D2w < 0x56) {
        if (*(ushort *)(extraout_A0 + 0xe) < 0x30) {
          if ((4 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0 + 0x5e) != 0)) {
            unaff_A2[0x67] = 0xc;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
      }
      else if (0x77 < unaff_D2w) {
        uVar5 = extraout_D1w;
        if ((((1 < *(byte *)((int)unaff_A2 + 0xdf)) && (bVar7 = unaff_D2w < 0xdc, bVar7)) &&
            (fora_da_tela(), uVar5 = extraout_D1w_00, !bVar7)) &&
           (bVar6 = aleatorio(), uVar5 = extraout_D1w_01, bVar6 < *(byte *)((int)unaff_A2 + 0xff)))
        {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x34;
          return;
        }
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
      unaff_A2[0x67] = 0xd;
      uVar3 = aleatorio_mais_menos();
      unaff_A2[0x68] = uVar3;
      return;
    }
  }
  unaff_A2[0x67] = 6;
  unaff_A2[0x6b] = 0x18;
  unaff_A2[0x68] = 0x1e;
  sVar4 = aleatorio_ate();
  unaff_A2[0x6a] = sVar4 + -1;
  return;
}

/* 0x1D8EC rotina_1D8EC */
void rotina_1D8EC(void)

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
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar7;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = uVar4;
    bVar7 = false;
    testa_parede();
    if ((((!bVar7) && (unaff_A2[0x2f] == 0)) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) &&
       ((unaff_D3w < 8 && (unaff_D2w < 0xdc)))) goto LAB_0001dac0;
    rotina_1DC8C();
  }
  sVar3 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
LAB_0001dac0:
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  testa_parede();
  if (!bVar7) {
    uVar5 = alvo_vulneravel_mais_proximo();
    if (bVar7) {
      unaff_A2[0x67] = 1;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x75) + (char)uVar2);
      uVar4 = aleatorio_ate();
      unaff_A2[0x69] = uVar4;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x74) + (char)uVar2);
      return;
    }
    if (((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (unaff_A2[0x41] == 0)) &&
       ((ushort)unaff_A2[0x40] < 0x11)) {
      if (0x1e < uVar5) {
        unaff_A2[0x67] = 2;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
        unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
        return;
      }
      unaff_A2[0x40] = 0;
      bVar6 = *(byte *)(unaff_A2 + 0x6f);
      *(byte *)(unaff_A2 + 0x6f) = bVar6 | 2;
      if (((bVar6 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
        mata_todos_os_inimigos();
      }
      *unaff_A2 = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      cria_explosao_b();
      return;
    }
    if (uVar5 < 0xb9) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (unaff_D2w < 0x56) {
        if (*(ushort *)(extraout_A0_00 + 0xe) < 0x30) {
          if ((4 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0_00 + 0x5e) != 0)) {
            unaff_A2[0x67] = 0xc;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
      }
      else if (0x77 < unaff_D2w) {
        uVar5 = extraout_D1w;
        if ((((1 < *(byte *)((int)unaff_A2 + 0xdf)) && (bVar7 = unaff_D2w < 0xdc, bVar7)) &&
            (fora_da_tela(), uVar5 = extraout_D1w_00, !bVar7)) &&
           (bVar6 = aleatorio(), uVar5 = extraout_D1w_01, bVar6 < *(byte *)((int)unaff_A2 + 0xff)))
        {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x34;
          return;
        }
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
      unaff_A2[0x67] = 0xd;
      uVar4 = aleatorio_mais_menos();
      unaff_A2[0x68] = uVar4;
      return;
    }
  }
  unaff_A2[0x67] = 6;
  unaff_A2[0x6b] = 0x18;
  unaff_A2[0x68] = 0x1e;
  sVar3 = aleatorio_ate();
  unaff_A2[0x6a] = sVar3 + -1;
  return;
}

/* 0x1D92C rotina_1D92C */
void rotina_1D92C(void)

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
  undefined2 *unaff_A2;
  bool bVar7;
  
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  uVar5 = conta_efeitos_livres();
  if (3 < uVar5) {
    rotina_1D9F0();
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x18;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x30;
    som_toca();
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  testa_parede();
  if (!bVar7) {
    uVar5 = alvo_vulneravel_mais_proximo();
    if (bVar7) {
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
    if (((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (unaff_A2[0x41] == 0)) &&
       ((ushort)unaff_A2[0x40] < 0x11)) {
      if (0x1e < uVar5) {
        unaff_A2[0x67] = 2;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
        unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
        return;
      }
      unaff_A2[0x40] = 0;
      bVar6 = *(byte *)(unaff_A2 + 0x6f);
      *(byte *)(unaff_A2 + 0x6f) = bVar6 | 2;
      if (((bVar6 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
        mata_todos_os_inimigos();
      }
      *unaff_A2 = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      cria_explosao_b();
      return;
    }
    if (uVar5 < 0xb9) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (unaff_D2w < 0x56) {
        if (*(ushort *)(extraout_A0 + 0xe) < 0x30) {
          if ((4 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0 + 0x5e) != 0)) {
            unaff_A2[0x67] = 0xc;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
      }
      else if (0x77 < unaff_D2w) {
        uVar5 = extraout_D1w;
        if ((((1 < *(byte *)((int)unaff_A2 + 0xdf)) && (bVar7 = unaff_D2w < 0xdc, bVar7)) &&
            (fora_da_tela(), uVar5 = extraout_D1w_00, !bVar7)) &&
           (bVar6 = aleatorio(), uVar5 = extraout_D1w_01, bVar6 < *(byte *)((int)unaff_A2 + 0xff)))
        {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x34;
          return;
        }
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
      unaff_A2[0x67] = 0xd;
      uVar3 = aleatorio_mais_menos();
      unaff_A2[0x68] = uVar3;
      return;
    }
  }
  unaff_A2[0x67] = 6;
  unaff_A2[0x6b] = 0x18;
  unaff_A2[0x68] = 0x1e;
  sVar4 = aleatorio_ate();
  unaff_A2[0x6a] = sVar4 + -1;
  return;
}

/* 0x1D970 rotina_1D970 */
void rotina_1D970(void)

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
  undefined2 *unaff_A2;
  bool bVar7;
  
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  uVar5 = conta_efeitos_livres();
  if (3 < uVar5) {
    rotina_1D9F0();
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x1a;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    som_toca();
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  testa_parede();
  if (!bVar7) {
    uVar5 = alvo_vulneravel_mais_proximo();
    if (bVar7) {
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
    if (((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (unaff_A2[0x41] == 0)) &&
       ((ushort)unaff_A2[0x40] < 0x11)) {
      if (0x1e < uVar5) {
        unaff_A2[0x67] = 2;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
        unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
        return;
      }
      unaff_A2[0x40] = 0;
      bVar6 = *(byte *)(unaff_A2 + 0x6f);
      *(byte *)(unaff_A2 + 0x6f) = bVar6 | 2;
      if (((bVar6 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
        mata_todos_os_inimigos();
      }
      *unaff_A2 = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      cria_explosao_b();
      return;
    }
    if (uVar5 < 0xb9) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (unaff_D2w < 0x56) {
        if (*(ushort *)(extraout_A0 + 0xe) < 0x30) {
          if ((4 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0 + 0x5e) != 0)) {
            unaff_A2[0x67] = 0xc;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
      }
      else if (0x77 < unaff_D2w) {
        uVar5 = extraout_D1w;
        if ((((1 < *(byte *)((int)unaff_A2 + 0xdf)) && (bVar7 = unaff_D2w < 0xdc, bVar7)) &&
            (fora_da_tela(), uVar5 = extraout_D1w_00, !bVar7)) &&
           (bVar6 = aleatorio(), uVar5 = extraout_D1w_01, bVar6 < *(byte *)((int)unaff_A2 + 0xff)))
        {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x34;
          return;
        }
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
      unaff_A2[0x67] = 0xd;
      uVar3 = aleatorio_mais_menos();
      unaff_A2[0x68] = uVar3;
      return;
    }
  }
  unaff_A2[0x67] = 6;
  unaff_A2[0x6b] = 0x18;
  unaff_A2[0x68] = 0x1e;
  sVar4 = aleatorio_ate();
  unaff_A2[0x6a] = sVar4 + -1;
  return;
}

/* 0x1D9B4 rotina_1D9B4 */
void rotina_1D9B4(void)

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
  undefined2 *unaff_A2;
  bool bVar7;
  
  sVar4 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  uVar5 = conta_efeitos_livres();
  if (3 < uVar5) {
    rotina_1D9F0();
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0x200;
    unaff_A2[0x69] = 0;
    *unaff_A2 = 0x1c;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x36;
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar7 = false;
  unaff_A2[7] = unaff_A2[7];
  testa_parede();
  if (!bVar7) {
    uVar5 = alvo_vulneravel_mais_proximo();
    if (bVar7) {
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
    if (((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (unaff_A2[0x41] == 0)) &&
       ((ushort)unaff_A2[0x40] < 0x11)) {
      if (0x1e < uVar5) {
        unaff_A2[0x67] = 2;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
        unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
        return;
      }
      unaff_A2[0x40] = 0;
      bVar6 = *(byte *)(unaff_A2 + 0x6f);
      *(byte *)(unaff_A2 + 0x6f) = bVar6 | 2;
      if (((bVar6 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
        mata_todos_os_inimigos();
      }
      *unaff_A2 = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      cria_explosao_b();
      return;
    }
    if (uVar5 < 0xb9) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (unaff_D2w < 0x56) {
        if (*(ushort *)(extraout_A0 + 0xe) < 0x30) {
          if ((4 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0 + 0x5e) != 0)) {
            unaff_A2[0x67] = 0xc;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
      }
      else if (0x77 < unaff_D2w) {
        uVar5 = extraout_D1w;
        if ((((1 < *(byte *)((int)unaff_A2 + 0xdf)) && (bVar7 = unaff_D2w < 0xdc, bVar7)) &&
            (fora_da_tela(), uVar5 = extraout_D1w_00, !bVar7)) &&
           (bVar6 = aleatorio(), uVar5 = extraout_D1w_01, bVar6 < *(byte *)((int)unaff_A2 + 0xff)))
        {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x34;
          return;
        }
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
      unaff_A2[0x67] = 0xd;
      uVar3 = aleatorio_mais_menos();
      unaff_A2[0x68] = uVar3;
      return;
    }
  }
  unaff_A2[0x67] = 6;
  unaff_A2[0x6b] = 0x18;
  unaff_A2[0x68] = 0x1e;
  sVar4 = aleatorio_ate();
  unaff_A2[0x6a] = sVar4 + -1;
  return;
}

/* 0x1D9F0 rotina_1D9F0 */
void rotina_1D9F0(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A1;
  int unaff_A2;
  
  rotina_1DC24();
  *(undefined2 *)(extraout_A0 + 0xe) = 0x1e;
  rotina_1DC24();
  rotina_1DC24();
  aloca_efeito();
  *(char *)(extraout_A1 + 0x1f) = (char)((uint)(extraout_A0_00 + 0x300) >> 5);
  extraout_A0_00[6] = 0x2c;
  *(undefined1 *)(extraout_A0_00 + 0xf) = 0x1c;
  extraout_A0_00[5] = *(undefined2 *)(unaff_A2 + 10);
  *extraout_A0_00 = 2;
  extraout_A0_00[8] = 0xffff;
  *(undefined4 *)(extraout_A0_00 + 1) = *(undefined4 *)(unaff_A2 + 0x20);
  *(undefined4 *)(extraout_A0_00 + 3) = *(undefined4 *)(unaff_A2 + 0x24);
  extraout_A0_00[1] = extraout_A0_00[1] + 10;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    extraout_A0_00[1] = extraout_A0_00[1] + -0x14;
  }
  extraout_A0_00[3] = extraout_A0_00[3] + -0x44;
  *(undefined1 *)((int)extraout_A0_00 + 0x1f) = 0xff;
  extraout_A0_00[7] = 0x1c;
  return;
}

/* 0x1DA08 rotina_1DA08 */
void rotina_1DA08(void)

{
  int iVar1;
  undefined3 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  byte bVar7;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar8;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if (unaff_A2[0xc] == 4) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(unaff_A2 + 0x17);
      iVar1 = *(int *)(unaff_A2 + 0x62);
      *(int *)(unaff_A2 + 0x62) = *(int *)(unaff_A2 + 0x62) + 0x4000;
      iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar1;
      if (-1 < iVar1) {
        *(undefined4 *)(unaff_A2 + 0x2f) = 0;
        unaff_A2[0xb] = 1;
        som_toca();
      }
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar8 = false;
  unaff_A2[7] = unaff_A2[7];
  testa_parede();
  if (!bVar8) {
    uVar6 = alvo_vulneravel_mais_proximo();
    if (bVar8) {
      unaff_A2[0x67] = 1;
      uVar3 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x75) + (char)uVar3);
      uVar4 = aleatorio_ate();
      unaff_A2[0x69] = uVar4;
      uVar3 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x74) + (char)uVar3);
      return;
    }
    if (((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (unaff_A2[0x41] == 0)) &&
       ((ushort)unaff_A2[0x40] < 0x11)) {
      if (0x1e < uVar6) {
        unaff_A2[0x67] = 2;
        uVar3 = aleatorio_mais_menos();
        uVar2 = (undefined3)((uint)uVar3 >> 8);
        unaff_A2[0x6b] = (short)CONCAT31(uVar2,*(char *)((int)unaff_A2 + 0xed) + (char)uVar3);
        unaff_A2[0x68] = (short)CONCAT31(uVar2,*(undefined1 *)(unaff_A2 + 0x76));
        return;
      }
      unaff_A2[0x40] = 0;
      bVar7 = *(byte *)(unaff_A2 + 0x6f);
      *(byte *)(unaff_A2 + 0x6f) = bVar7 | 2;
      if (((bVar7 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
        mata_todos_os_inimigos();
      }
      *unaff_A2 = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      cria_explosao_b();
      return;
    }
    if (uVar6 < 0xb9) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (unaff_D2w < 0x56) {
        if (*(ushort *)(extraout_A0 + 0xe) < 0x30) {
          if ((4 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0 + 0x5e) != 0)) {
            unaff_A2[0x67] = 0xc;
            uVar3 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar3 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar3);
            return;
          }
          unaff_A2[0x67] = 0xb;
          uVar3 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar3);
          return;
        }
      }
      else if (0x77 < unaff_D2w) {
        uVar6 = extraout_D1w;
        if ((((1 < *(byte *)((int)unaff_A2 + 0xdf)) && (bVar8 = unaff_D2w < 0xdc, bVar8)) &&
            (fora_da_tela(), uVar6 = extraout_D1w_00, !bVar8)) &&
           (bVar7 = aleatorio(), uVar6 = extraout_D1w_01, bVar7 < *(byte *)((int)unaff_A2 + 0xff)))
        {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x34;
          return;
        }
        unaff_A2[0x67] = 8;
        unaff_A2[0x6b] = 0x10;
        if (unaff_D3w < 2) {
          uVar6 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar6 & 2) * 2;
        sVar5 = aleatorio_ate();
        unaff_A2[0x68] = sVar5 + 0xf;
        return;
      }
      unaff_A2[0x67] = 0xd;
      uVar4 = aleatorio_mais_menos();
      unaff_A2[0x68] = uVar4;
      return;
    }
  }
  unaff_A2[0x67] = 6;
  unaff_A2[0x6b] = 0x18;
  unaff_A2[0x68] = 0x1e;
  sVar5 = aleatorio_ate();
  unaff_A2[0x6a] = sVar5 + -1;
  return;
}

/* 0x1DA58 rotina_1DA58 */
void rotina_1DA58(void)

{
  int iVar1;
  int iVar2;
  undefined3 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  short sVar6;
  ushort uVar7;
  byte bVar8;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar9;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    uVar7 = unaff_A2[0xc];
    if ((uVar7 < 0xb) && (5 < uVar7)) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(unaff_A2 + 0x17);
      iVar1 = *(int *)(unaff_A2 + 0x62);
      iVar2 = *(int *)(unaff_A2 + 0x62) + 0x4000;
      *(int *)(unaff_A2 + 0x62) = iVar2;
      if ((-1 < iVar2) && (uVar7 == 0x12)) {
        unaff_A2[0xb] = 1;
      }
      iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar1;
      if (-1 < iVar1) {
        *(undefined4 *)(unaff_A2 + 0x2f) = 0;
        unaff_A2[0xb] = 1;
        som_toca();
      }
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  bVar9 = false;
  unaff_A2[7] = unaff_A2[7];
  testa_parede();
  if (!bVar9) {
    uVar7 = alvo_vulneravel_mais_proximo();
    if (bVar9) {
      unaff_A2[0x67] = 1;
      uVar4 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x75) + (char)uVar4);
      uVar5 = aleatorio_ate();
      unaff_A2[0x69] = uVar5;
      uVar4 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x74) + (char)uVar4);
      return;
    }
    if (((3 < *(byte *)((int)unaff_A2 + 0xdf)) && (unaff_A2[0x41] == 0)) &&
       ((ushort)unaff_A2[0x40] < 0x11)) {
      if (0x1e < uVar7) {
        unaff_A2[0x67] = 2;
        uVar4 = aleatorio_mais_menos();
        uVar3 = (undefined3)((uint)uVar4 >> 8);
        unaff_A2[0x6b] = (short)CONCAT31(uVar3,*(char *)((int)unaff_A2 + 0xed) + (char)uVar4);
        unaff_A2[0x68] = (short)CONCAT31(uVar3,*(undefined1 *)(unaff_A2 + 0x76));
        return;
      }
      unaff_A2[0x40] = 0;
      bVar8 = *(byte *)(unaff_A2 + 0x6f);
      *(byte *)(unaff_A2 + 0x6f) = bVar8 | 2;
      if (((bVar8 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
        mata_todos_os_inimigos();
      }
      *unaff_A2 = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      cria_explosao_b();
      return;
    }
    if (uVar7 < 0xb9) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (unaff_D2w < 0x56) {
        if (*(ushort *)(extraout_A0 + 0xe) < 0x30) {
          if ((4 < *(byte *)((int)unaff_A2 + 0xdf)) && (*(short *)(extraout_A0 + 0x5e) != 0)) {
            unaff_A2[0x67] = 0xc;
            uVar4 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar4 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar4);
            return;
          }
          unaff_A2[0x67] = 0xb;
          uVar4 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar4);
          return;
        }
      }
      else if (0x77 < unaff_D2w) {
        uVar7 = extraout_D1w;
        if ((((1 < *(byte *)((int)unaff_A2 + 0xdf)) && (bVar9 = unaff_D2w < 0xdc, bVar9)) &&
            (fora_da_tela(), uVar7 = extraout_D1w_00, !bVar9)) &&
           (bVar8 = aleatorio(), uVar7 = extraout_D1w_01, bVar8 < *(byte *)((int)unaff_A2 + 0xff)))
        {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x1e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x34;
          return;
        }
        unaff_A2[0x67] = 8;
        unaff_A2[0x6b] = 0x10;
        if (unaff_D3w < 2) {
          uVar7 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar7 & 2) * 2;
        sVar6 = aleatorio_ate();
        unaff_A2[0x68] = sVar6 + 0xf;
        return;
      }
      unaff_A2[0x67] = 0xd;
      uVar5 = aleatorio_mais_menos();
      unaff_A2[0x68] = uVar5;
      return;
    }
  }
  unaff_A2[0x67] = 6;
  unaff_A2[0x6b] = 0x18;
  unaff_A2[0x68] = 0x1e;
  sVar6 = aleatorio_ate();
  unaff_A2[0x6a] = sVar6 + -1;
  return;
}

/* 0x1DC24 rotina_1DC24 */
void rotina_1DC24(void)

{
  undefined2 *extraout_A0;
  int extraout_A1;
  int unaff_A2;
  
  aloca_efeito();
  *(char *)(extraout_A1 + 0x1f) = (char)((uint)(extraout_A0 + 0x300) >> 5);
  extraout_A0[6] = 0x2c;
  *(undefined1 *)(extraout_A0 + 0xf) = 0x1c;
  extraout_A0[5] = *(undefined2 *)(unaff_A2 + 10);
  *extraout_A0 = 2;
  extraout_A0[8] = 0xffff;
  *(undefined4 *)(extraout_A0 + 1) = *(undefined4 *)(unaff_A2 + 0x20);
  *(undefined4 *)(extraout_A0 + 3) = *(undefined4 *)(unaff_A2 + 0x24);
  extraout_A0[1] = extraout_A0[1] + 10;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    extraout_A0[1] = extraout_A0[1] + -0x14;
  }
  extraout_A0[3] = extraout_A0[3] + -0x44;
  *(undefined1 *)((int)extraout_A0 + 0x1f) = 0xff;
  extraout_A0[7] = 0x1c;
  return;
}

/* 0x1DC8C rotina_1DC8C */
void rotina_1DC8C(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int unaff_A2;
  
  iVar1 = (int)((uint)*(ushort *)(unaff_A2 + 0xd6) << 0x10) >> 4;
  sVar2 = (*(ushort *)(unaff_A2 + 0xd2) & 7) * 2;
  iVar4 = 0;
  if (((&UNK_0001dd04)[sVar2] != '\0') && (iVar4 = iVar1, -1 < (char)-(&UNK_0001dd04)[sVar2])) {
    iVar4 = -iVar1;
  }
  *(int *)(unaff_A2 + 0x2e) = iVar4;
  iVar4 = 0;
  if (((&UNK_0001dd05)[sVar2] != '\0') && (iVar4 = iVar1, -1 < (char)-(&UNK_0001dd05)[sVar2])) {
    iVar4 = -iVar1;
  }
  *(int *)(unaff_A2 + 0x2a) = iVar4;
  *(undefined2 *)(unaff_A2 + 0x10) = 0xffff;
  *(undefined2 *)(unaff_A2 + 0xce) = 6;
  *(undefined2 *)(unaff_A2 + 0xce) = 7;
  uVar3 = aleatorio();
  if (uVar3 < 0x3000) {
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 4;
    *(undefined2 *)(unaff_A2 + 0xce) = 10;
    *(undefined4 *)(unaff_A2 + 0xc4) = 0xfffb0000;
    *(int *)(unaff_A2 + 0x2a) = *(int *)(unaff_A2 + 0x2a) << 1;
    *(int *)(unaff_A2 + 0x2e) = *(int *)(unaff_A2 + 0x2e) << 1;
    som_toca();
  }
  else {
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 2;
    *(undefined2 *)(unaff_A2 + 0xce) = 9;
    *(undefined4 *)(unaff_A2 + 0xc4) = 0xfffd0000;
    som_toca();
  }
  return;
}

/* 0x1DD7E ia2C_morto_piscando */
void ia2C_morto_piscando(void)

{
  byte bVar1;
  undefined2 *unaff_A2;
  
  unaff_A2[0x40] = 0;
  bVar1 = *(byte *)(unaff_A2 + 0x6f);
  *(byte *)(unaff_A2 + 0x6f) = bVar1 | 2;
  if (((bVar1 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
    mata_todos_os_inimigos();
  }
  *unaff_A2 = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  cria_explosao_b();
  return;
}

/* 0x1DDBC ia2C_derrubado */
/* WARNING: Removing unreachable block (ram,0x0004068c) */
/* WARNING: Removing unreachable block (ram,0x000406a0) */
/* WARNING: Removing unreachable block (ram,0x000406e2) */
/* WARNING: Removing unreachable block (ram,0x000401fe) */
/* WARNING: Removing unreachable block (ram,0x00040206) */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040394) */
/* WARNING: Removing unreachable block (ram,0x0004039c) */
/* WARNING: Removing unreachable block (ram,0x000403a0) */
/* WARNING: Removing unreachable block (ram,0x000403a8) */
/* WARNING: Removing unreachable block (ram,0x000403b2) */
/* WARNING: Removing unreachable block (ram,0x000403cc) */
/* WARNING: Removing unreachable block (ram,0x000403d0) */
/* WARNING: Removing unreachable block (ram,0x000403de) */
/* WARNING: Removing unreachable block (ram,0x000403e2) */
/* WARNING: Removing unreachable block (ram,0x000403bc) */
/* WARNING: Removing unreachable block (ram,0x0004039a) */
/* WARNING: Removing unreachable block (ram,0x000403fc) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000402d8) */
/* WARNING: Removing unreachable block (ram,0x000402e4) */
/* WARNING: Removing unreachable block (ram,0x000402e8) */
/* WARNING: Removing unreachable block (ram,0x000402f2) */
/* WARNING: Removing unreachable block (ram,0x000402f6) */
/* WARNING: Removing unreachable block (ram,0x00040300) */
/* WARNING: Removing unreachable block (ram,0x00040304) */
/* WARNING: Removing unreachable block (ram,0x0004030e) */
/* WARNING: Removing unreachable block (ram,0x00040312) */
/* WARNING: Removing unreachable block (ram,0x0004031c) */
/* WARNING: Removing unreachable block (ram,0x00040320) */
/* WARNING: Removing unreachable block (ram,0x0004032a) */
/* WARNING: Removing unreachable block (ram,0x0004032e) */
/* WARNING: Removing unreachable block (ram,0x00040338) */
/* WARNING: Removing unreachable block (ram,0x0004033c) */
/* WARNING: Removing unreachable block (ram,0x00040346) */
/* WARNING: Removing unreachable block (ram,0x0004034a) */
/* WARNING: Removing unreachable block (ram,0x00040354) */
/* WARNING: Removing unreachable block (ram,0x00040358) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x000409f2) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x00040262) */

uint ia2C_derrubado(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  uint in_D0;
  short sVar7;
  short *unaff_A2;
  short *psVar8;
  int iVar9;
  bool bVar10;
  undefined1 uVar11;
  
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return in_D0;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
    if (unaff_A2[0x2f] < 0) {
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
      }
      else {
        unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
      }
      in_D0 = *(uint *)(unaff_A2 + 0x17);
      *(uint *)(unaff_A2 + 0x2f) = in_D0 + *(int *)(unaff_A2 + 0x2f);
      iVar9 = *(int *)(unaff_A2 + 0x17) + 0x4000;
      *(int *)(unaff_A2 + 0x17) = iVar9;
      if (iVar9 < 0) {
        return in_D0;
      }
      if (unaff_A2[0x2f] < 0) {
        return in_D0;
      }
    }
    unaff_A2[0x2f] = 0;
    unaff_A2[0x30] = 0;
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x18;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 8;
    }
    return in_D0;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 8) != 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
      if ((unaff_A2[0xb] == 1) && (unaff_A2[0xc] == 2)) {
        unaff_A2[0x20] = -0x20;
        unaff_A2[0x21] = 0;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
          *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
        }
        return in_D0;
      }
    }
    else {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xf7;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      if ((*(byte *)(unaff_A2 + 0x6f) & 8) != 0) {
        unaff_A2[0x28] = 0x14;
      }
    }
    return in_D0;
  }
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
  }
  else {
    unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
  }
  uVar6 = *(uint *)(unaff_A2 + 0x17);
  *(uint *)(unaff_A2 + 0x2f) = uVar6 + *(int *)(unaff_A2 + 0x2f);
  iVar9 = *(int *)(unaff_A2 + 0x17) + 0x4000;
  *(int *)(unaff_A2 + 0x17) = iVar9;
  if ((-1 < iVar9) && (-1 < unaff_A2[0x2f])) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
    bVar1 = *(byte *)(unaff_A2 + 0x24);
    *(byte *)(unaff_A2 + 0x24) = bVar1 & 0x7f;
    if ((bVar1 & 0x80) == 0) {
      uVar6 = rotina_0EADE();
    }
    else {
      rotina_0EAEA();
      uVar3 = unaff_A2[0x47];
      uVar6 = (uint)uVar3;
      uVar2 = unaff_A2[0x40];
      uVar5 = uVar2 - uVar3;
      unaff_A2[0x40] = uVar5;
      if (uVar2 < uVar3 || uVar5 == 0) {
        if (unaff_A2[0x41] == 0) {
          *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
          *unaff_A2 = 6;
        }
        else {
          unaff_A2[0x41] = unaff_A2[0x41] + -1;
          unaff_A2[0x40] = unaff_A2[0x40] + 0x68;
          unaff_A2[0x48] = 0xc;
        }
      }
    }
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
    unaff_A2[0x36] = 0x1509;
    unaff_A2[0x49] = unaff_A2[0x49] >> 1;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
    unaff_A2[0x22] = 0;
    unaff_A2[0x23] = 0;
    unaff_A2[0x2f] = -1;
    unaff_A2[0x30] = -1;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x16;
    unaff_A2[0x17] = -2;
    unaff_A2[0x18] = 0x4000;
    return uVar6;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) == 0) {
    return uVar6;
  }
  sVar7 = 7;
  psVar8 = (short *)&jogador1;
  do {
    if ((((psVar8 != unaff_A2) && (bVar10 = false, psVar8[0x28] == 0)) &&
        ((*(byte *)((int)psVar8 + 0x49) & 0x80) != 0)) &&
       ((uVar6 = rotina_053EA(), bVar10 && (psVar8 != *(short **)(unaff_A2 + 0x45))))) {
      uVar3 = psVar8[1] - psVar8[0x33];
      uVar6 = (uint)uVar3;
      sVar4 = unaff_A2[1] - uVar3;
      if ((-1 < sVar4) && ((short)(sVar4 + psVar8[0x33] * -2) < 0)) {
        uVar3 = psVar8[3] - psVar8[0x34];
        uVar6 = (uint)uVar3;
        sVar4 = unaff_A2[3] - uVar3;
        if ((-1 < sVar4) && ((short)(sVar4 - psVar8[0x34]) < 0)) {
          *(byte *)((int)psVar8 + 0x49) = *(byte *)((int)psVar8 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)psVar8 + 0x49) = *(byte *)((int)psVar8 + 0x49) | 1;
          }
          *(byte *)((int)psVar8 + 0x49) = *(byte *)((int)psVar8 + 0x49) | 4;
          *(byte *)((int)psVar8 + 0x49) = *(byte *)((int)psVar8 + 0x49) | 0x40;
          psVar8[0x47] = 0x10;
          if (*(short *)(*(int *)(unaff_A2 + 0x45) + 0xc) == 0) {
            psVar8[0x47] = 0x20;
          }
          psVar8[0xb] = psVar8[0xb] + 8;
          *(undefined1 *)(psVar8 + 0x25) = 8;
          if (*unaff_A2 == 10) {
            unaff_A2[0xb] = unaff_A2[0xb] + 8;
            *(undefined1 *)(unaff_A2 + 0x25) = 8;
          }
          uVar6 = som_toca();
          *(undefined4 *)(psVar8 + 0x45) = *(undefined4 *)(unaff_A2 + 0x45);
          psVar8[0x43] = 0;
          psVar8[0x44] = 0;
          return uVar6;
        }
      }
    }
    psVar8 = psVar8 + 0x80;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  sVar7 = 5;
  uVar11 = 0;
  iVar9 = -0x900;
  do {
    if ((((*(byte *)(iVar9 + 0x32) & 0x40) != 0) && ((*(byte *)(iVar9 + 0x49) & 0x80) != 0)) &&
       (uVar6 = rotina_053EA(), (bool)uVar11)) {
      uVar3 = *(short *)(iVar9 + 0x66) + *(short *)(iVar9 + 2);
      uVar11 = uVar3 < (ushort)(unaff_A2[1] - unaff_A2[0x33]);
      uVar3 = uVar3 - (unaff_A2[1] - unaff_A2[0x33]);
      uVar6 = (uint)uVar3;
      if ((-1 < (short)uVar3) &&
         (uVar2 = *(short *)(iVar9 + 0x66) + *(short *)(iVar9 + 0x66) + unaff_A2[0x33] * 2,
         uVar11 = uVar3 < uVar2, (short)(uVar3 - uVar2) < 0)) {
        *(byte *)(iVar9 + 0x49) = *(byte *)(iVar9 + 0x49) | 4;
        *(short *)(iVar9 + 0x16) = *(short *)(iVar9 + 0x16) + 6;
        *(undefined1 *)(iVar9 + 0x4a) = 6;
        if (*unaff_A2 == 10) {
          unaff_A2[0xb] = unaff_A2[0xb] + 6;
          *(undefined1 *)(unaff_A2 + 0x25) = 6;
        }
        *(byte *)(iVar9 + 0x49) = *(byte *)(iVar9 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)(iVar9 + 0x49) = *(byte *)(iVar9 + 0x49) | 1;
        }
        uRam00ffa52d = 0x80;
        Ram00a11100 = 0x100;
        do {
          bVar1 = DAT_00a11100;
        } while ((bVar1 & 1) != 0);
        DAT_00a01fff = 0x8d;
        Ram00a11100 = 0;
        return 0;
      }
    }
    iVar9 = iVar9 + 0x80;
    sVar7 = sVar7 + -1;
    if (sVar7 == -1) {
      return uVar6;
    }
  } while( true );
}

/* 0x1DF60 ia2C_atira */
void ia2C_atira(void)

{
  int iVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar2;
  
  recebe_golpe();
  confere_agarrao();
  if ((unaff_A2[0xb] == 1) && (bVar2 = (ushort)unaff_A2[0xc] < 9, unaff_A2[0xc] == 9)) {
    aloca_objeto();
    if (!bVar2) {
      *(undefined2 **)(extraout_A0 + 0x34) = unaff_A2;
      *(undefined2 *)(extraout_A0 + 0xc) = 0x2c;
      *(undefined2 *)(extraout_A0 + 10) = unaff_A2[5];
      *(ushort *)(extraout_A0 + 10) = *(ushort *)(extraout_A0 + 10) & 0x9fff;
      *(undefined1 *)(extraout_A0 + 0x1e) = 0x1c;
      *(byte *)(extraout_A0 + 0x32) = *(byte *)(extraout_A0 + 0x32) | 2;
      posiciona_objeto_na_mao();
      define_sombra();
      *extraout_A0_00 = 0x20;
      extraout_A0_00[0x33] = 0x10;
      extraout_A0_00[0x34] = 2;
      extraout_A0_00[0x35] = 8;
      extraout_A0_00[0x14] = 0x14;
      *(undefined4 *)(extraout_A0_00 + 0x15) = 0xfff00000;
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
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x1E050 ia2C_projetil */
void ia2C_projetil(void)

{
  char cVar1;
  char unaff_D5b;
  undefined2 *unaff_A2;
  bool bVar2;
  
  golpe_de_projetil();
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  cVar1 = *(char *)(unaff_A2 + 0x29);
  bVar2 = cVar1 == '\0';
  cVar1 = cVar1 + -1;
  *(char *)(unaff_A2 + 0x29) = cVar1;
  if (cVar1 != '\0') {
    testa_parede();
    if (!bVar2) {
      limites_do_cenario();
      if (unaff_D5b == '\0') {
        return;
      }
    }
  }
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x1E08A ia2C_braco_de_mola_reto */
void ia2C_braco_de_mola_reto(void)

{
  uint uVar1;
  int iVar2;
  ushort extraout_D1w;
  short extraout_D1w_00;
  int extraout_A0;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  rotina_1E33E();
  unaff_A2[0x68] = unaff_A2[0x68] + 1;
  if ((9 < (ushort)unaff_A2[0x68]) && (0x13 < (ushort)unaff_A2[0x68])) {
    apaga_elos();
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    return;
  }
  rotina_1E1CA();
  rotina_1E1BA();
  rotina_1E1BA();
  uVar1 = (uint)(ushort)((extraout_D1w >> 2) + extraout_D1w_00 + 10);
  iVar2 = uVar1 * 0x10000;
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    iVar2 = uVar1 * -0x10000;
  }
  *(int *)((short)((short)*(char *)(extraout_A0 + 0x1f) << 5) + -0x5fe) =
       *(int *)(unaff_A2 + 0x10) + iVar2;
  return;
}

/* 0x1E100 ia2C_braco_de_mola_diagonal */
void ia2C_braco_de_mola_diagonal(void)

{
  ushort extraout_D1w;
  short extraout_D1w_00;
  int extraout_A0;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  rotina_1E33E();
  unaff_A2[0x68] = unaff_A2[0x68] + 1;
  if ((ushort)unaff_A2[0x68] < 10) {
    rotina_1E196();
  }
  else {
    if (0x13 < (ushort)unaff_A2[0x68]) {
      apaga_elos();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      return;
    }
    rotina_1E196();
  }
  rotina_1E21C();
  rotina_1E20C();
  rotina_1E20C();
  *(uint *)((short)((short)*(char *)(extraout_A0 + 0x1f) << 5) + -0x5fa) =
       *(int *)(unaff_A2 + 0x12) +
       (uint)(ushort)((extraout_D1w >> 2) + extraout_D1w_00 + 0x44) * -0x10000;
  return;
}

/* 0x1E196 rotina_1E196 */
void rotina_1E196(void)

{
  uint uVar1;
  int iVar2;
  ushort extraout_D1w;
  short extraout_D1w_00;
  int extraout_A0;
  int unaff_A2;
  
  rotina_1E1CA();
  rotina_1E1BA();
  rotina_1E1BA();
  uVar1 = (uint)(ushort)((extraout_D1w >> 2) + extraout_D1w_00 + 10);
  iVar2 = uVar1 * 0x10000;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    iVar2 = uVar1 * -0x10000;
  }
  *(int *)((short)((short)*(char *)(extraout_A0 + 0x1f) << 5) + -0x5fe) =
       *(int *)(unaff_A2 + 0x20) + iVar2;
  return;
}

/* 0x1E1BA rotina_1E1BA */
void rotina_1E1BA(void)

{
  short in_D0w;
  int iVar1;
  int in_A0;
  int unaff_A2;
  
  iVar1 = (uint)(ushort)(in_D0w + 10) * 0x10000;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    iVar1 = (uint)(ushort)(in_D0w + 10) * -0x10000;
  }
  *(int *)((short)((short)*(char *)(in_A0 + 0x1f) << 5) + -0x5fe) =
       *(int *)(unaff_A2 + 0x20) + iVar1;
  return;
}

/* 0x1E1CA rotina_1E1CA */
void rotina_1E1CA(void)

{
  short in_D0w;
  int iVar1;
  int in_A0;
  int unaff_A2;
  
  iVar1 = (uint)(ushort)(in_D0w + 10) * 0x10000;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    iVar1 = (uint)(ushort)(in_D0w + 10) * -0x10000;
  }
  *(int *)(in_A0 + 2) = *(int *)(unaff_A2 + 0x20) + iVar1;
  return;
}

/* 0x1E20C rotina_1E20C */
void rotina_1E20C(void)

{
  short in_D0w;
  int in_A0;
  int unaff_A2;
  
  *(uint *)((short)((short)*(char *)(in_A0 + 0x1f) << 5) + -0x5fa) =
       *(int *)(unaff_A2 + 0x24) + (uint)(ushort)(in_D0w + 0x44) * -0x10000;
  return;
}

/* 0x1E21C rotina_1E21C */
void rotina_1E21C(void)

{
  short in_D0w;
  int in_A0;
  int unaff_A2;
  
  *(uint *)(in_A0 + 6) = *(int *)(unaff_A2 + 0x24) + (uint)(ushort)(in_D0w + 0x44) * -0x10000;
  return;
}

/* 0x1E230 ia2C_bola_giratoria */
void ia2C_bola_giratoria(void)

{
  int iVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  short sVar6;
  int iVar5;
  int extraout_A0;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  rotina_1E33E();
  sVar6 = 1;
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    sVar6 = -1;
  }
  uVar4 = sVar6 + unaff_A2[0x69];
  unaff_A2[0x69] = uVar4;
  if ((int)((uint)uVar4 << 0x10) < 0) {
    unaff_A2[0x69] = unaff_A2[0x69] + 0x24;
  }
  else if (0x23 < (ushort)unaff_A2[0x69]) {
    unaff_A2[0x69] = unaff_A2[0x69] + -0x24;
  }
  sVar6 = 0x18;
  if (unaff_A2[0x67] != 0) {
    sVar6 = -0x18;
  }
  unaff_A2[0x68] = sVar6 + unaff_A2[0x68];
  if ((short)unaff_A2[0x68] < 0x6e1) {
    if ((short)unaff_A2[0x68] < 0xa0) {
      apaga_elos();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      return;
    }
  }
  else {
    unaff_A2[0x67] = unaff_A2[0x67] + 1;
    unaff_A2[0x68] = 0x6e0;
  }
  cVar2 = (&UNK_0001e646)[(short)unaff_A2[0x69]];
  cVar3 = (&UNK_0001e64f)[(short)unaff_A2[0x69]];
  sVar6 = unaff_A2[0x68];
  rotina_1E324();
  rotina_1E314();
  iVar5 = rotina_1E314();
  iVar1 = (int)(short)((short)*(char *)(extraout_A0 + 0x1f) << 5);
  *(int *)(iVar1 + -0x5fe) =
       *(int *)(unaff_A2 + 0x10) +
       iVar5 + ((((int)(short)cVar3 * (int)sVar6 >> 10) << 0x10) >> 2) * 3;
  *(int *)(iVar1 + -0x5fa) =
       *(int *)(unaff_A2 + 0x12) +
       ((((int)(short)cVar2 * (int)sVar6 >> 0xb) << 0x10) >> 2) * 3 + -0x440000;
  return;
}

/* 0x1E314 rotina_1E314 */
void rotina_1E314(void)

{
  int iVar1;
  int in_D0;
  int in_D1;
  int unaff_D2;
  int in_A0;
  int unaff_A2;
  
  iVar1 = (int)(short)((short)*(char *)(in_A0 + 0x1f) << 5);
  *(int *)(iVar1 + -0x5fe) = *(int *)(unaff_A2 + 0x20) + in_D0 + unaff_D2;
  *(int *)(iVar1 + -0x5fa) = *(int *)(unaff_A2 + 0x24) + in_D1 + -0x440000;
  return;
}

/* 0x1E324 rotina_1E324 */
void rotina_1E324(void)

{
  int in_D0;
  int in_D1;
  int unaff_D2;
  int in_A0;
  int unaff_A2;
  
  *(int *)(in_A0 + 2) = *(int *)(unaff_A2 + 0x20) + in_D0 + unaff_D2;
  *(int *)(in_A0 + 6) = *(int *)(unaff_A2 + 0x24) + in_D1 + -0x440000;
  return;
}

/* 0x1E33E rotina_1E33E */
void rotina_1E33E(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar4;
  int extraout_A1;
  int extraout_A1_00;
  int unaff_A2;
  undefined1 in_CF;
  
  aloca_objeto();
  if (!(bool)in_CF) {
    *(undefined1 *)(extraout_A0 + 0x19) = 0;
    *(byte *)(extraout_A0 + 0x19) = *(byte *)(extraout_A0 + 0x19) | 2;
    *(undefined4 *)(extraout_A0 + 1) = *(undefined4 *)(extraout_A1 + 2);
    *(undefined4 *)(extraout_A0 + 0x10) = *(undefined4 *)(extraout_A1 + 2);
    iVar1 = *(int *)(unaff_A2 + 0x24);
    *(int *)(extraout_A0 + 0x12) = iVar1;
    iVar2 = *(int *)(extraout_A1 + 6);
    *(int *)(extraout_A0 + 3) = iVar2;
    *(int *)(extraout_A0 + 0x2f) = iVar2 - iVar1;
    *(int *)(extraout_A0 + 0x1a) = unaff_A2;
    extraout_A0[0x33] = 8;
    extraout_A0[0x34] = 8;
    extraout_A0[0x35] = 8;
    extraout_A0[0x14] = 0x14;
    extraout_A0[7] = *(undefined2 *)(unaff_A2 + 0xe);
    *(undefined1 *)(extraout_A0 + 0x25) = 0;
    golpe_de_projetil();
    puVar4 = extraout_A0;
    if (*(char *)(extraout_A0 + 0x25) != '\0') {
      *(byte *)(extraout_A0_00 + 0x49) = *(byte *)(extraout_A0_00 + 0x49) | 8;
      *(undefined2 *)(extraout_A0_00 + 0x6c) = 0x703;
      sVar3 = *(short *)(extraout_A1_00 + 2) - *(short *)(extraout_A0_00 + 0x20);
      if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
        sVar3 = -sVar3;
      }
      *(short *)(extraout_A0_00 + 0x6e) = sVar3;
      *(short *)(extraout_A0_00 + 0x70) =
           *(short *)(extraout_A0_00 + 0x24) - *(short *)(extraout_A1_00 + 6);
      som_toca();
      puVar4 = extraout_A0_01;
    }
    *puVar4 = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 0;
    *(undefined1 *)(puVar4 + 0xf) = 0;
  }
  return;
}

/* 0x1E3F8 ia2C_agarrado_de_frente */
void ia2C_agarrado_de_frente(void)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) != 0) {
    *unaff_A2 = 0x10;
    *(undefined1 *)(unaff_A2 + 0x25) = 0;
    iVar1 = *(int *)(unaff_A2 + 0x45);
    sVar3 = *(short *)(iVar1 + 0xc);
    if ((sVar3 == 4) && (0x4d < *(ushort *)(iVar1 + 0xe))) {
      uVar6 = 0x2a;
    }
    else if ((sVar3 == 0) && (0x4f < *(ushort *)(iVar1 + 0xe))) {
      uVar6 = 0x2c;
    }
    else {
      uVar6 = *(ushort *)(&UNK_0001e44a + sVar3);
    }
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = uVar6 | unaff_A2[7];
    return;
  }
  psVar2 = *(short **)(unaff_A2 + 0x45);
  if ((*(byte *)((int)psVar2 + 0x49) & 0x20) == 0) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return;
  }
  recebe_golpe();
  if ((*psVar2 != 0x1a) ||
     (cVar5 = *(char *)(unaff_A2 + 100) + -1, *(char *)(unaff_A2 + 100) = cVar5, -1 < cVar5)) {
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) = *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) & 0xdf;
  if ((unaff_A2[0x41] == 0) && ((ushort)unaff_A2[0x40] < 0x11)) {
    unaff_A2[0x40] = 0;
    bVar4 = *(byte *)(unaff_A2 + 0x6f);
    *(byte *)(unaff_A2 + 0x6f) = bVar4 | 2;
    if (((bVar4 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
      mata_todos_os_inimigos();
    }
    *unaff_A2 = 0;
    *(undefined1 *)(unaff_A2 + 0xf) = 0;
    *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
    cria_explosao_b();
    return;
  }
  unaff_A2[0x28] = 0x14;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x38;
  *unaff_A2 = 0x22;
  return;
}

/* 0x1E476 ia2C_agarrado_por_tras */
void ia2C_agarrado_por_tras(void)

{
  short *psVar1;
  ushort uVar2;
  byte bVar3;
  char cVar4;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) != 0) {
    *unaff_A2 = 0x12;
    *(undefined1 *)(unaff_A2 + 0x25) = 0;
    uVar2 = *(ushort *)(&UNK_0001e4a0 + *(short *)(*(int *)(unaff_A2 + 0x45) + 0xc));
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = uVar2 | unaff_A2[7];
    return;
  }
  psVar1 = *(short **)(unaff_A2 + 0x45);
  if ((*(byte *)((int)psVar1 + 0x49) & 0x20) != 0) {
    recebe_golpe();
    if (((*psVar1 == 0x1c) && (2 < *(byte *)((int)unaff_A2 + 0xdf))) &&
       (cVar4 = *(char *)(unaff_A2 + 100) + -1, *(char *)(unaff_A2 + 100) = cVar4, cVar4 < '\0')) {
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
      *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) =
           *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) & 0xdf;
      if ((unaff_A2[0x41] == 0) && ((ushort)unaff_A2[0x40] < 0x11)) {
        unaff_A2[0x40] = 0;
        bVar3 = *(byte *)(unaff_A2 + 0x6f);
        *(byte *)(unaff_A2 + 0x6f) = bVar3 | 2;
        if (((bVar3 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
          mata_todos_os_inimigos();
        }
        *unaff_A2 = 0;
        *(undefined1 *)(unaff_A2 + 0xf) = 0;
        *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
        cria_explosao_b();
        return;
      }
      unaff_A2[0x28] = 0x14;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      *unaff_A2 = 0x22;
      return;
    }
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1E540 ia2C_choque */
void ia2C_choque(void)

{
  int iVar1;
  ushort *puVar2;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
      iVar1 = *(int *)(unaff_A2 + 0x43);
      puVar2 = (ushort *)(iVar1 + 0xe);
      *puVar2 = *puVar2 & 1;
      puVar2 = (ushort *)(iVar1 + 0xe);
      *puVar2 = *puVar2 | 0x1a;
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x1E576 ia2C_espera_na_esteira */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia2C_espera_na_esteira(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  bVar1 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x10;
  if (0xf < (short)(unaff_A2[0x10] + _camera_x)) {
    alvo_mais_proximo();
    if ((bVar1) || (0x50 < unaff_D2w)) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      return;
    }
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  *unaff_A2 = 0x28;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x1E59C ia2C_acorda */
void ia2C_acorda(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  *unaff_A2 = 0x28;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x1E5C4 ia2C_cai */
void ia2C_cai(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if (unaff_A2[0xc] == 6) {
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
        unaff_A2[0xb] = 1;
        tremor = 0x1f;
        som_toca();
      }
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}
