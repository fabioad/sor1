/* Sombras, faisca de impacto e ordenacao por profundidade
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/32_sombras_e_profundidade.asm */

/* 0x21DD8 desenha_sombra */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void desenha_sombra(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int unaff_A5;
  
  if ((*(byte *)(unaff_A5 + 0x1e) & 0x10) == 0) {
    return;
  }
  if ((*(short *)(unaff_A5 + 0x5e) != 0) && ((*(byte *)(unaff_A5 + 10) & 0x80) == 0)) {
    iVar3 = (int)(short)(_DAT_fffffc14 << 3);
    uVar4 = *(short *)(unaff_A5 + 2) + 0x70;
    uVar5 = *(short *)(unaff_A5 + 0x24) + 0x7a;
    if ((*(byte *)(unaff_A5 + 0x1e) & 4) != 0) {
      uVar2 = *(byte *)(unaff_A5 + 0x1e) & 8;
      uVar4 = *(short *)((short)uVar2 + -0x3e6) + uVar4;
      uVar5 = (uVar5 - _DAT_fffffc64) - *(short *)((short)uVar2 + -0x3e2);
    }
    if ((((0x5f < uVar4) && (uVar4 < 0x1c0)) && (0x5f < uVar5)) &&
       ((uVar5 < 0x1c0 && (_DAT_fffffc14 != 0x50)))) {
      sVar1 = _DAT_fffffc14 + 0xc01;
      uVar2 = _DAT_fffffc5e | 0x6b4;
      _DAT_fffffc14 = _DAT_fffffc14 + 1;
      *(ushort *)(&buf_sprites + iVar3) = uVar5;
      *(short *)(iVar3 + -0x137e) = sVar1;
      *(ushort *)(iVar3 + -0x137c) = uVar2;
      *(ushort *)(iVar3 + -0x137a) = uVar4;
    }
    return;
  }
  return;
}

/* 0x21E98 faisca_de_impacto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void faisca_de_impacto(void)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  int iVar6;
  ushort uVar7;
  short sVar8;
  int unaff_A5;
  
  if ((*(byte *)(unaff_A5 + 0x49) & 8) != 0) {
    iVar6 = (int)(short)(_DAT_fffffc14 << 3);
    uVar2 = *(byte *)(unaff_A5 + 0x6c) & 0xfe;
    uVar4 = _DAT_fffffc5e | *(ushort *)(&UNK_00021e6c + (short)uVar2);
    uVar3 = *(ushort *)(&UNK_00021e82 + (short)uVar2) & 0xff;
    if (*(byte *)(unaff_A5 + 0x6c) < 0xc) {
      sVar8 = (((*(short *)(unaff_A5 + 6) + 0x80) - _DAT_fffffc64) - _camera_y) -
              *(short *)(unaff_A5 + 0x70);
      if ((*(byte *)(unaff_A5 + 0xf) & 1) == 0) {
        sVar1 = -*(short *)(unaff_A5 + 0x6e);
      }
      else {
        sVar1 = *(short *)(unaff_A5 + 0x6e);
      }
      uVar7 = (_camera_x + *(short *)(unaff_A5 + 2) + 0x80 + sVar1) - uVar3;
    }
    else {
      sVar8 = ((*(short *)(unaff_A5 + 0x24) + 0x80) - _DAT_fffffc64) - _camera_y;
      uVar7 = _camera_x + *(short *)(unaff_A5 + 0x20) + 0x80;
    }
    uVar3 = sVar8 - uVar3;
    if ((((0x5f < uVar7) && (uVar7 < 0x1c0)) && (0x5f < uVar3)) && (uVar3 < 0x170)) {
      _DAT_fffffc14 = _DAT_fffffc14 + 1;
      sVar8 = _DAT_fffffc14 + (*(ushort *)(&UNK_00021e82 + (short)uVar2) & 0xff00);
      *(ushort *)(&buf_sprites + iVar6) = uVar3;
      *(short *)(iVar6 + -0x137e) = sVar8;
      *(ushort *)(iVar6 + -0x137c) = uVar4;
      *(ushort *)(iVar6 + -0x137a) = uVar7;
    }
  }
  if (jogo_parado == '\0') {
    *(char *)(unaff_A5 + 0x6c) = *(char *)(unaff_A5 + 0x6c) + -1;
    bVar5 = *(byte *)(unaff_A5 + 0x6d) - 1;
    *(byte *)(unaff_A5 + 0x6d) = bVar5;
    if ((short)((ushort)bVar5 << 8) < 0) {
      *(byte *)(unaff_A5 + 0x49) = *(byte *)(unaff_A5 + 0x49) & 0xf7;
      return;
    }
  }
  return;
}

/* 0x21F6A ordena_por_profundidade */
void ordena_por_profundidade(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  
  psVar6 = (short *)0xfffffce0;
  sVar2 = 0x824;
  sVar3 = 5;
  psVar4 = (short *)0xfffffce0;
  do {
    psVar5 = psVar4 + 1;
    *psVar4 = sVar2;
    sVar2 = sVar2 + 0x80;
    sVar3 = sVar3 + -1;
    psVar4 = psVar5;
  } while (sVar3 != -1);
  sVar2 = 0x24;
  sVar3 = 7;
  do {
    *psVar5 = sVar2;
    sVar2 = sVar2 + 0x100;
    sVar3 = sVar3 + -1;
    psVar5 = psVar5 + 1;
  } while (sVar3 != -1);
  sVar3 = 0xc;
  psVar4 = psVar6;
  sVar2 = sVar3;
LAB_00021fa2:
  do {
    psVar6 = psVar6 + 1;
    if (*(short *)(*psVar4 + -0x1124) != 0) {
      if ((*(short *)(*psVar6 + -0x1124) != 0) &&
         (*(ushort *)(&jogador1 + *psVar6) <= *(ushort *)(&jogador1 + *psVar4))) {
        sVar1 = *psVar4;
        *psVar4 = *psVar6;
        *psVar6 = sVar1;
      }
      sVar3 = sVar3 + -1;
      if (sVar3 != -1) goto LAB_00021fa2;
    }
    psVar6 = psVar4 + 1;
    sVar3 = sVar2 + -1;
    psVar4 = psVar6;
    sVar2 = sVar3;
    if (sVar3 == -1) {
      return;
    }
  } while( true );
}
