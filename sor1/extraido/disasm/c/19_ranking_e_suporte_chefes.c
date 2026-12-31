/* Ranking e rotinas comuns de Abadede e Mr. X
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x1260E ranking_monta */
void ranking_monta(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  _DAT_00c00004 = _DAT_ffffff48;
  sub_07fb8();
  _modo_vblank = 0;
  _camera_A = 3;
  paleta_carrega();
  arte_carrega();
  mapa_bytes_carrega();
  _temporizador = 600;
  sub_127ba();
  som_toca();
  _DAT_00c00004 = _DAT_ffffff46;
  sVar2 = 9;
  iVar3 = 0x43940003;
  iVar4 = -0xb6;
  do {
    sub_12888(iVar3);
    sub_12888();
    bVar1 = *(byte *)(iVar4 + -4);
    *(byte *)(iVar4 + -4) = bVar1 & 0x7f;
    if ((bVar1 & 0x80) == 0) {
      *(byte *)(iVar4 + -4) = *(byte *)(iVar4 + -4) & 0xbf;
    }
    pcVar5 = (char *)(iVar4 + 4);
    if (((*(char *)(iVar4 + 3) == '\x1b') ||
        (pcVar5 = (char *)(iVar4 + 5), *(char *)(iVar4 + 4) == '\x1b')) ||
       (pcVar5 = (char *)(iVar4 + 6), *(char *)(iVar4 + 5) == '\x1b')) {
      pcVar5[-1] = '\0';
    }
    sub_1290a();
    iVar4 = iVar4 + 5;
    sub_1290a();
    iVar3 = iVar3 + 0x1000000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x12730  */
undefined4 sub_12730(void)

{
  uint uVar1;
  ushort uVar3;
  int iVar2;
  short sVar4;
  undefined1 *in_A0;
  uint *in_A1;
  byte *pbVar5;
  
  uVar1 = *in_A1 & 0x3fffffff;
  if (uVar1 < (uRamffffffb6 & 0x3fffffff)) {
code_r0x00012766:
    iVar2 = 7;
    if (in_A0 != &jogador1) {
      iVar2 = 6;
    }
    pbVar5 = (byte *)0xffffff4a;
    sVar4 = 9;
    do {
      *pbVar5 = *pbVar5 & ~('\x01' << iVar2);
      pbVar5 = pbVar5 + 0xc;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    return 0;
  }
  if (uVar1 == (uRamffffffb6 & 0x3fffffff)) {
    uVar3 = (ushort)uVar1;
    if ((uVar3 < uRamffffffc0) || ((uVar3 == uRamffffffc0 && (uVar3 <= uRamffffffba))))
    goto code_r0x00012766;
  }
  sub_12766();
  return 1;
}

/* 0x12766  */
undefined4 sub_12766(void)

{
  int iVar1;
  short sVar2;
  undefined1 *in_A0;
  byte *pbVar3;
  
  iVar1 = 7;
  if (in_A0 != &jogador1) {
    iVar1 = 6;
  }
  pbVar3 = (byte *)0xffffff4a;
  sVar2 = 9;
  do {
    *pbVar3 = *pbVar3 & ~('\x01' << iVar1);
    pbVar3 = pbVar3 + 0xc;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return 0;
}

/* 0x12784  */
void sub_12784(void)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  undefined1 *in_A0;
  uint *puVar10;
  byte *pbVar11;
  uint *puVar12;
  uint *puVar13;
  
  pbVar11 = &pontos_p1;
  iVar7 = 7;
  if (in_A0 != &jogador1) {
    pbVar11 = &pontos_p2;
    iVar7 = 6;
  }
  *pbVar11 = *pbVar11 | '\x01' << iVar7;
  uRamffffffb6 = *(undefined4 *)pbVar11;
  sRamffffffba = _fase + 1;
  uRamffffffbc = *(undefined4 *)(pbVar11 + 4);
  uRamffffffc0 = _DAT_ffffffc6;
  pbVar11 = (byte *)0xffffff4a;
  sVar9 = 8;
  do {
    *pbVar11 = *pbVar11 & ~('\x01' << iVar7);
    pbVar11 = pbVar11 + 0xc;
    sVar9 = sVar9 + -1;
  } while (sVar9 != -1);
  puVar10 = (uint *)0xffffff4a;
  puVar12 = (uint *)0xffffff56;
  sVar8 = 8;
  puVar13 = puVar12;
  sVar9 = sVar8;
  do {
    do {
      uVar1 = *puVar10;
      uVar6 = uVar1 & 0x3fffffff;
      uVar3 = *(ushort *)(puVar10 + 1);
      uVar2 = *(undefined4 *)((int)puVar10 + 6);
      uVar4 = *(ushort *)((int)puVar10 + 10);
      if ((uVar6 <= (*puVar12 & 0x3fffffff)) &&
         ((uVar6 != (*puVar12 & 0x3fffffff) ||
          ((uVar4 <= *(ushort *)((int)puVar12 + 10) &&
           ((uVar4 != *(ushort *)((int)puVar12 + 10) ||
            ((uVar5 = *(ushort *)(puVar12 + 1), uVar3 < uVar5 || uVar3 == uVar5 && (uVar3 != uVar5))
            )))))))) {
        *puVar10 = *puVar12;
        puVar10[1] = puVar12[1];
        puVar10[2] = puVar12[2];
        *puVar12 = uVar1;
        *(ushort *)(puVar12 + 1) = uVar3;
        *(undefined4 *)((int)puVar12 + 6) = uVar2;
        *(ushort *)((int)puVar12 + 10) = uVar4;
      }
      puVar12 = puVar12 + 3;
      sVar8 = sVar8 + -1;
    } while (sVar8 != -1);
    puVar10 = puVar10 + 3;
    puVar12 = puVar13 + 3;
    sVar8 = sVar9 + -1;
    puVar13 = puVar12;
    sVar9 = sVar8;
  } while (sVar8 != -1);
  return;
}

/* 0x127BA  */
void sub_127ba(void)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  
  puVar9 = (uint *)0xffffff4a;
  puVar10 = (uint *)0xffffff56;
  sVar7 = 8;
  puVar11 = puVar10;
  sVar8 = sVar7;
  do {
    do {
      uVar1 = *puVar9;
      uVar6 = uVar1 & 0x3fffffff;
      uVar3 = *(ushort *)(puVar9 + 1);
      uVar2 = *(undefined4 *)((int)puVar9 + 6);
      uVar4 = *(ushort *)((int)puVar9 + 10);
      if ((uVar6 <= (*puVar10 & 0x3fffffff)) &&
         ((uVar6 != (*puVar10 & 0x3fffffff) ||
          ((uVar4 <= *(ushort *)((int)puVar10 + 10) &&
           ((uVar4 != *(ushort *)((int)puVar10 + 10) ||
            ((uVar5 = *(ushort *)(puVar10 + 1), uVar3 < uVar5 || uVar3 == uVar5 && (uVar3 != uVar5))
            )))))))) {
        *puVar9 = *puVar10;
        puVar9[1] = puVar10[1];
        puVar9[2] = puVar10[2];
        *puVar10 = uVar1;
        *(ushort *)(puVar10 + 1) = uVar3;
        *(undefined4 *)((int)puVar10 + 6) = uVar2;
        *(ushort *)((int)puVar10 + 10) = uVar4;
      }
      puVar10 = puVar10 + 3;
      sVar7 = sVar7 + -1;
    } while (sVar7 != -1);
    puVar9 = puVar9 + 3;
    puVar10 = puVar11 + 3;
    sVar7 = sVar8 + -1;
    puVar11 = puVar10;
    sVar8 = sVar7;
  } while (sVar7 != -1);
  return;
}

/* 0x12832  */
void sub_12832(void)

{
  ushort extraout_D1w;
  
  sub_08444(0);
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x12888  */
void sub_12888(void)

{
  short unaff_D5w;
  short unaff_D6w;
  short sVar1;
  int unaff_D7;
  byte *unaff_A6;
  
  _DAT_00c00004 = unaff_D7 + 0x20000;
  if (*unaff_A6 == 0xff) {
    _DAT_00c00000 = CONCAT11((char)((ushort)unaff_D5w >> 8),5) & 0x60ff;
  }
  else {
    _DAT_00c00000 = unaff_D5w + (ushort)(*unaff_A6 & 0xf);
  }
  sVar1 = unaff_D6w + -1;
  if (sVar1 == -1) {
    return;
  }
  do {
    unaff_A6 = unaff_A6 + 1;
    _DAT_00c00000 = unaff_D5w + (ushort)(*unaff_A6 & 0xf);
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x128D0  */
void sub_128d0(void)

{
  undefined2 in_D1w;
  short unaff_D5w;
  short unaff_D6w;
  short sVar1;
  byte *unaff_A6;
  
  _DAT_00c00000 = in_D1w;
  sVar1 = unaff_D6w + -1;
  if (sVar1 != -1) {
    do {
      _DAT_00c00000 = unaff_D5w + (ushort)(*unaff_A6 & 0xf);
      sVar1 = sVar1 + -1;
      unaff_A6 = unaff_A6 + 1;
    } while (sVar1 != -1);
    return;
  }
  return;
}

/* 0x1290A  */
void sub_1290a(void)

{
  short unaff_D5w;
  short unaff_D6w;
  undefined4 unaff_D7;
  byte *unaff_A6;
  
  _DAT_00c00004 = unaff_D7;
  do {
    _DAT_00c00000 = unaff_D5w + (ushort)*unaff_A6;
    unaff_D6w = unaff_D6w + -1;
    unaff_A6 = unaff_A6 + 1;
  } while (unaff_D6w != -1);
  return;
}

/* 0x1292E  */
void sub_1292e(void)

{
  int in_A0;
  
  if (*(int *)(in_A0 + 0x24) < 1) {
    *(int *)(in_A0 + 0x1c) = *(int *)(in_A0 + 0x5e) + *(int *)(in_A0 + 0x1c);
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x62) + *(int *)(in_A0 + 0x24);
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
    *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
    return;
  }
  *(undefined4 *)(in_A0 + 0x24) = 0;
  *(undefined4 *)(in_A0 + 0x62) = 0xc000;
  *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
  *(undefined1 *)(in_A0 + 0x5b) = 2;
  return;
}

/* 0x1296A  */
void sub_1296a(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = 0xa0;
  if (_fase == 7) {
    sVar1 = 0xa8;
  }
  if (*(short *)(in_A0 + 0x18) < sVar1) {
    *(int *)(in_A0 + 0x1c) = *(int *)(in_A0 + 0x5e) + *(int *)(in_A0 + 0x1c);
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x62) + *(int *)(in_A0 + 0x24);
  }
  else {
    *(short *)(in_A0 + 0x18) = sVar1;
    *(undefined2 *)(in_A0 + 0x1a) = 0;
    som_toca();
    if (*(int *)(extraout_A0 + 0x24) < 0x10001) {
      *(undefined4 *)(extraout_A0 + 0x24) = 0;
      *(undefined2 *)(extraout_A0 + 0x54) = 0x1e;
      *(undefined1 *)(extraout_A0 + 0x5b) = 3;
      return;
    }
    *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
    *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) >> 3;
    in_A0 = extraout_A0;
  }
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
  *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  return;
}

/* 0x129DE  */
void sub_129de(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    sub_095e8();
    *(undefined1 *)(extraout_A0 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0 + 0x30) = 10;
  }
  return;
}

/* 0x129F8 chefe_escolhe_alvo */
void chefe_escolhe_alvo(void)

{
  int iVar1;
  int iVar2;
  int in_A0;
  
  if ((_jogadores_ativos != 0) && (_jogadores_ativos != 1)) {
    if (_jogadores_ativos != 2) {
      if (jogador2 != '\x01') goto LAB_00012a46;
      if (jogador1 == '\x01') {
        iVar1 = _DAT_ffffb810 - *(int *)(in_A0 + 0x10);
        iVar2 = _DAT_ffffb890 - *(int *)(in_A0 + 0x10);
        if (iVar1 < 0) {
          iVar1 = -iVar1;
        }
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar1 - iVar2 < 0) goto LAB_00012a46;
      }
    }
    *(undefined2 *)(in_A0 + 0x5c) = 0xb880;
    return;
  }
LAB_00012a46:
  *(undefined2 *)(in_A0 + 0x5c) = 0xb800;
  return;
}

/* 0x12A4E distancia_ao_alvo */
int distancia_ao_alvo(void)

{
  int in_A0;
  
  return *(int *)(*(short *)(in_A0 + 0x5c) + 0x10) - *(int *)(in_A0 + 0x10);
}

/* 0x12A78  */
undefined4 sub_12a78(void)

{
  short sVar1;
  short sVar2;
  int in_A0;
  
  sVar1 = *(short *)(*(short *)(in_A0 + 0x5c) + 0x14) - *(short *)(in_A0 + 0x14);
  if (sVar1 < 0) {
    sVar1 = -sVar1;
  }
  sVar2 = *(short *)(*(short *)(in_A0 + 0x5c) + 0x10) - *(short *)(in_A0 + 0x10);
  if (sVar2 < 0) {
    sVar2 = -sVar2;
  }
  return CONCAT22(sVar1,sVar2);
}

/* 0x12AAE  */
int sub_12aae(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_A0;
  
  iVar1 = *(int *)(*(short *)(in_A0 + 0x5c) + 0x10) - *(int *)(in_A0 + 0x10);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar3 = *(int *)(*(short *)(in_A0 + 0x5c) + 0x14) - *(int *)(in_A0 + 0x14);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar2 = iVar1;
  if (iVar3 - iVar1 < 0) {
    iVar2 = iVar3;
    iVar3 = iVar1;
  }
  return iVar3 + ((uint)(iVar2 * 3) >> 3);
}

/* 0x12ADC  */
void sub_12adc(void)

{
  int in_A0;
  
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x5e) + *(short *)(in_A0 + 0x10);
  *(short *)(in_A0 + 0x5e) = -*(short *)(in_A0 + 0x5e);
  return;
}

/* 0x12AEA  */
void sub_12aea(void)

{
  int in_A0;
  int iVar1;
  
  iVar1 = (int)*(short *)(in_A0 + 0x3e);
  *(undefined4 *)(in_A0 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(in_A0 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(in_A0 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
  return;
}

/* 0x12B02  */
void sub_12b02(void)

{
  undefined4 *in_A0;
  
  *in_A0 = 0;
  in_A0[1] = 0;
  in_A0[2] = 0;
  in_A0[3] = 0;
  in_A0[4] = 0;
  in_A0[5] = 0;
  in_A0[6] = 0;
  in_A0[7] = 0;
  in_A0[8] = 0;
  in_A0[9] = 0;
  in_A0[10] = 0;
  in_A0[0xb] = 0;
  in_A0[0xc] = 0;
  in_A0[0xd] = 0;
  in_A0[0xe] = 0;
  in_A0[0xf] = 0;
  in_A0[0x10] = 0;
  in_A0[0x11] = 0;
  in_A0[0x12] = 0;
  in_A0[0x13] = 0;
  in_A0[0x14] = 0;
  in_A0[0x15] = 0;
  in_A0[0x16] = 0;
  in_A0[0x17] = 0;
  in_A0[0x18] = 0;
  in_A0[0x19] = 0;
  in_A0[0x1a] = 0;
  in_A0[0x1b] = 0;
  in_A0[0x1c] = 0;
  in_A0[0x1d] = 0;
  in_A0[0x1e] = 0;
  in_A0[0x1f] = 0;
  return;
}

/* 0x12B0A objeto_acha_livre */
void objeto_acha_livre(void)

{
  undefined4 in_D0;
  short sVar1;
  short sVar2;
  char *pcVar3;
  
  sVar1 = (short)in_D0 << 2;
  sVar2 = *(short *)(sVar1 + 0x12b32);
  pcVar3 = (char *)(int)*(short *)(sVar1 + 0x12b30);
  do {
    if ((char)((uint)in_D0 >> 0x10) == *pcVar3) {
      return;
    }
    pcVar3 = pcVar3 + 0x80;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x12B3C estado_despacha_rel_A */
void estado_despacha_rel_A(void)

{
  int in_A0;
  int in_A1;
  
                    /* WARNING: Could not recover jumptable at 0x00012b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(in_A1 + *(short *)(in_A1 + (short)((ushort)*(byte *)(in_A0 + 0x30) * 2))))();
  return;
}

/* 0x12B4C estado_despacha_rel_B */
void estado_despacha_rel_B(void)

{
  int in_A0;
  int in_A1;
  
                    /* WARNING: Could not recover jumptable at 0x00012b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(in_A1 + *(short *)(in_A1 + (short)((ushort)*(byte *)(in_A0 + 0x5b) * 2))))();
  return;
}
