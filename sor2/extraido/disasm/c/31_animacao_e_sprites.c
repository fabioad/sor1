/* Desenho do quadro: laco 0x20BDC, avanco da animacao e montagem dos sprites
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/31_animacao_e_sprites.asm */

/* 0x20BDC desenha_objetos */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void desenha_objetos(void)

{
  short sVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  short sVar5;
  short *psVar6;
  int iVar7;
  
  uVar4 = _DAT_fffffc5e;
  uVar3 = jogo_parado;
  DAT_fffffc6c = 0xff;
  if (DAT_fffffc17 == '\0') {
    return;
  }
  jogo_parado = 0;
  sVar5 = 2;
  _DAT_fffffc5e = 0x8000;
  do {
    avanca_animacao();
    monta_sprite();
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  sVar5 = 7;
  jogo_parado = uVar3;
  _DAT_fffffc5e = uVar4;
  do {
    faisca_de_impacto();
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  sVar5 = 5;
  do {
    faisca_de_impacto();
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  sVar5 = 0xc;
  do {
    avanca_animacao();
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  sVar5 = 7;
  do {
    avanca_animacao();
    arma_acompanha_a_mao();
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  sVar5 = 5;
  do {
    avanca_animacao();
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  ordena_por_profundidade();
  sVar5 = 0xd;
  psVar6 = (short *)&DAT_fffffcfc;
  do {
    psVar6 = psVar6 + -1;
    sVar1 = *psVar6;
    monta_sprite();
    iVar7 = sVar1 + -0x1124;
    while (cVar2 = *(char *)(iVar7 + 0x1f), '\0' < cVar2) {
      monta_sprite();
      iVar7 = (short)((short)cVar2 << 5) + -0x600;
    }
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  sVar5 = 0xc;
  iVar7 = -0x5a0;
  do {
    if (*(char *)(iVar7 + 0x1f) == '\0') {
      monta_sprite();
    }
    iVar7 = iVar7 + 0x20;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  if ((contador_quadros & 1) == 0) {
    sVar5 = 7;
    do {
      desenha_sombra();
      sVar5 = sVar5 + -1;
    } while (sVar5 != -1);
    return;
  }
  sVar5 = 7;
  do {
    desenha_sombra();
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  DAT_fffffc6c = 0;
  return;
}

/* 0x20D0E monta_sprite */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void monta_sprite(void)

{
  short *psVar1;
  char cVar3;
  ushort uVar2;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  ushort *puVar9;
  ushort *puVar10;
  int unaff_A5;
  
  if ((*(short *)(unaff_A5 + 0x16) == 1) && (*(short *)(unaff_A5 + 0x18) == 1)) {
    *(byte *)(unaff_A5 + 0x1e) = *(byte *)(unaff_A5 + 0x1e) | 1;
  }
  if ((*(byte *)(unaff_A5 + 0x1e) & 0x10) != 0) {
    psVar1 = *(short **)(*(int *)(unaff_A5 + 0x12) + 2 + (int)*(short *)(unaff_A5 + 0x1c));
    sVar7 = *psVar1;
    if ((*(byte *)(unaff_A5 + 0x1e) & 0x80) != 0) {
      *(undefined4 *)(unaff_A5 + 0xb4) = *(undefined4 *)(psVar1 + 1);
    }
    puVar9 = (ushort *)(&buf_sprites + (short)(_DAT_fffffc14 << 3));
    sVar6 = 0;
    while (_DAT_fffffc14 != 0x50) {
      if ((*(byte *)(unaff_A5 + 0xf) & 1) == 0) {
        cVar3 = *(char *)((int)psVar1 + sVar6 + 7);
        uVar8 = 0;
      }
      else {
        cVar3 = *(char *)((int)psVar1 + sVar6 + 6);
        uVar8 = 0x800;
      }
      uVar2 = *(short *)(unaff_A5 + 2) + cVar3 + 0x80;
      uVar4 = *(short *)(unaff_A5 + 6) + *(char *)((int)psVar1 + sVar6 + 8) + 0x80;
      if ((*(byte *)(unaff_A5 + 0x1e) & 4) != 0) {
        uVar5 = *(byte *)(unaff_A5 + 0x1e) & 8;
        uVar2 = *(short *)((short)uVar5 + -0x3e6) + uVar2;
        uVar4 = (uVar4 - _DAT_fffffc64) - *(short *)((short)uVar5 + -0x3e2);
      }
      if ((((0x5f < uVar2) && (uVar2 < 0x1c0)) && (0x5f < uVar4)) && (uVar4 < 0x170)) {
        _DAT_fffffc14 = _DAT_fffffc14 + 1;
        uVar5 = _DAT_fffffc14 + (ushort)*(byte *)((int)psVar1 + sVar6 + 9) * 0x100;
        uVar8 = _DAT_fffffc5e +
                (uVar8 ^ *(short *)(unaff_A5 + 10) + *(short *)((int)psVar1 + sVar6 + 10));
        *puVar9 = uVar4;
        puVar9[1] = uVar5;
        puVar10 = puVar9 + 3;
        puVar9[2] = uVar8;
        puVar9 = puVar9 + 4;
        *puVar10 = uVar2;
      }
      sVar6 = sVar6 + 6;
      sVar7 = sVar7 + -1;
      if (sVar7 == -1) {
        return;
      }
    }
  }
  return;
}

/* 0x20DF4 avanca_animacao */
void avanca_animacao(void)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  undefined2 *puVar4;
  uint unaff_A5;
  
  *(byte *)(unaff_A5 + 0x1e) = *(byte *)(unaff_A5 + 0x1e) & 0xfe;
  if ((*(byte *)(unaff_A5 + 0x1e) & 0x20) != 0) {
    return;
  }
  if ((*(byte *)(unaff_A5 + 0x1e) & 0x10) == 0) {
    *(undefined2 *)(unaff_A5 + 0x10) = 0xffff;
    return;
  }
  uVar2 = *(ushort *)(unaff_A5 + 0xe) & 0xfffe;
  if (uVar2 == *(ushort *)(unaff_A5 + 0x10)) {
    if (jogo_parado != '\0') {
      return;
    }
    if ((*(byte *)(unaff_A5 + 0x1e) & 2) != 0) {
      return;
    }
    sVar3 = *(short *)(unaff_A5 + 0x16) + -1;
    *(short *)(unaff_A5 + 0x16) = sVar3;
    if (sVar3 != 0) {
      return;
    }
    sVar3 = *(short *)(unaff_A5 + 0x18) + -1;
    *(short *)(unaff_A5 + 0x18) = sVar3;
    if (sVar3 != 0) {
      puVar4 = *(undefined2 **)(unaff_A5 + 0x12);
      *(short *)(unaff_A5 + 0x1a) = *(short *)(unaff_A5 + 0x1a) + 6;
      goto LAB_00020e4a;
    }
  }
  iVar1 = *(int *)(&tabela_de_animacoes + (short)((*(ushort *)(unaff_A5 + 0xc) & 0xfffe) * 2));
  *(ushort *)(unaff_A5 + 0x10) = uVar2;
  puVar4 = (undefined2 *)((int)*(short *)(iVar1 + (short)uVar2) + iVar1 + (short)uVar2);
  *(undefined2 **)(unaff_A5 + 0x12) = puVar4;
  *(undefined2 *)(unaff_A5 + 0x18) = *puVar4;
  *(undefined2 *)(unaff_A5 + 0x1a) = 2;
LAB_00020e4a:
  sVar3 = *(short *)(unaff_A5 + 0x1a);
  *(short *)(unaff_A5 + 0x1c) = sVar3;
  *(undefined2 *)(unaff_A5 + 0x16) = *(undefined2 *)((int)puVar4 + (int)sVar3);
  if (unaff_A5 < 0xfffffa00) {
    *(byte *)(unaff_A5 + 0x49) = *(byte *)(unaff_A5 + 0x49) & 0xfd;
  }
  if ((*(byte *)(unaff_A5 + 0x1e) & 0x80) != 0) {
    *(int *)(unaff_A5 + 0x3c) = (int)puVar4 + sVar3 + 6;
    *(short *)(unaff_A5 + 0x1a) = *(short *)(unaff_A5 + 0x1a) + 6;
    *(byte *)(unaff_A5 + 0x1e) = *(byte *)(unaff_A5 + 0x1e) | 0x20;
  }
  return;
}
