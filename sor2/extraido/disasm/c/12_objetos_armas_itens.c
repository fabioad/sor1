/* Armas, itens, quebraveis
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/12_objetos_armas_itens.asm */

/* 0x10A4E limpa_objetos */
void limpa_objetos(void)

{
  short sVar1;
  undefined2 *puVar2;
  undefined *puVar3;
  
  puVar2 = (undefined2 *)&objetos;
  sVar1 = 5;
  do {
    puVar2[6] = 0x3c;
    puVar2[5] = 0x3c7;
    *(undefined1 *)(puVar2 + 0xf) = 0;
    puVar2[7] = 0;
    *puVar2 = 0;
    puVar2[8] = 0xffff;
    *(undefined1 *)(puVar2 + 0x24) = 0;
    *(undefined1 *)((int)puVar2 + 0x49) = 0;
    *(undefined1 *)((int)puVar2 + 0x1f) = 0;
    *(undefined1 *)(puVar2 + 0x19) = 0x80;
    puVar2[0x39] = 3;
    puVar2[0x14] = 0x18;
    puVar2[0x33] = 8;
    puVar2[0x34] = 8;
    puVar2[0x35] = 8;
    *(undefined4 *)(puVar2 + 0x2d) = 0;
    *(undefined4 *)(puVar2 + 0x2f) = 0;
    *(undefined4 *)(puVar2 + 0x20) = 0;
    *(undefined4 *)(puVar2 + 0x22) = 0;
    puVar2 = puVar2 + 0x40;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  puVar3 = &jogador1;
  sVar1 = 7;
  do {
    puVar3[0x32] = puVar3[0x32] & 0xfe;
    puVar3 = puVar3 + 0x100;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  puVar2 = (undefined2 *)&efeitos;
  sVar1 = 0xc;
  do {
    *puVar2 = 0;
    *(undefined1 *)(puVar2 + 0xf) = 0;
    puVar2[8] = 0xffff;
    puVar2 = puVar2 + 0x10;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x10AF0 laco_dos_objetos */
void laco_dos_objetos(void)

{
  ushort uVar1;
  short sVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)&objetos;
  sVar2 = 5;
  do {
    uVar1 = (puVar3[6] & 0xfffe) * 2;
    if (uVar1 < 0x78) {
      if ((*puVar3 & 0xffe) != 0) {
        (**(code **)(*(int *)(uVar1 + 0xddf0) + -4 + (int)(short)((*puVar3 & 0xffe) * 2)))();
      }
    }
    else if ((*puVar3 & 0xffe) != 0) {
      (**(code **)(*(int *)((short)uVar1 + 0x10ada) + -4 + (int)(short)((*puVar3 & 0xffe) * 2)))();
    }
    rotina_10F0C();
    puVar3 = puVar3 + 0x40;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x10C06 obj_estado_00_10C06 */
void obj_estado_00_10C06(void)

{
  return;
}

/* 0x10C08 obj_estado_00_10C08 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_estado_00_10C08(void)

{
  undefined2 *unaff_A2;
  
  if (-0x11 < (short)(unaff_A2[0x10] + _camera_x)) {
    return;
  }
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x10C28 obj_estado_19 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_estado_19(void)

{
  byte bVar1;
  undefined2 *unaff_A2;
  
  if ((short)(unaff_A2[0x10] + _camera_x) < -0x20) {
    *unaff_A2 = 0;
    *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
    *(undefined1 *)(unaff_A2 + 0xf) = 0;
    return;
  }
  bVar1 = *(byte *)((int)unaff_A2 + 0x49);
  *(byte *)((int)unaff_A2 + 0x49) = bVar1 & 0xfb;
  if ((bVar1 & 4) == 0) {
    return;
  }
  *unaff_A2 = 4;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 2;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) & 0xbf;
  unaff_A2[0x39] = 0x28;
  *(undefined4 *)(unaff_A2 + 0x31) = *(undefined4 *)(unaff_A2 + 0x10);
  *(undefined4 *)(unaff_A2 + 0x17) = 0xfffe0000;
  *(undefined4 *)(unaff_A2 + 0x15) = 0x10000;
  if ((*(byte *)((int)unaff_A2 + 0x49) & 1) != 0) {
    *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
  }
  som_toca();
  return;
}

/* 0x10D0C obj_estado_1a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_estado_1a(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  undefined2 *unaff_A2;
  
  if ((contador_quadros & 1) == 0) {
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) ^ 0x10;
  }
  sVar2 = unaff_A2[0x39] + -1;
  unaff_A2[0x39] = sVar2;
  if (-1 < sVar2) {
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
    *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
    if (-1 < *(int *)(unaff_A2 + 0x2f)) {
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) >> 1;
      *(int *)(unaff_A2 + 0x15) = *(int *)(unaff_A2 + 0x15) >> 1;
      *(int *)(unaff_A2 + 0x17) = -*(int *)(unaff_A2 + 0x17);
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    }
    uVar3 = limites_do_cenario();
    return uVar3;
  }
  *(undefined4 *)(unaff_A2 + 0x10) = *(undefined4 *)(unaff_A2 + 0x31);
  if (unaff_A2[6] == 0x8a) {
    cria_explosao_b();
  }
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  if (*(char *)((int)unaff_A2 + 0x33) < '\0') {
    bVar1 = *(char *)((int)unaff_A2 + 0x33) + 1;
    uVar3 = (ushort)bVar1;
    if (bVar1 != 0) {
      uVar3 = _jogador1;
      if ((_jogador1 != 0) && (_jogador1 < 0x32)) {
        uVar3 = _jogador2;
        if ((_jogador2 != 0) && (_jogador2 < 0x32)) {
          *(byte *)((int)unaff_A2 + 0x33) = *(byte *)((int)unaff_A2 + 0x33) & 0x7f;
          goto LAB_0000e45e;
        }
      }
    }
    return uVar3;
  }
LAB_0000e45e:
  unaff_A2[8] = 0xffff;
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  *(undefined4 *)(unaff_A2 + 0x2d) = 0;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0x24) = 0;
  *(undefined1 *)(unaff_A2 + 0x19) = 0;
  *(undefined1 *)((int)unaff_A2 + 0x1f) = 0;
  unaff_A2[0x39] = 3;
  sVar2 = (ushort)*(byte *)((int)unaff_A2 + 0x33) * 0x12;
  uVar3 = *(ushort *)(&UNK_001f0cee + sVar2);
  if ((uVar3 & 1) != 0) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  }
  if ((uVar3 & 2) != 0) {
    *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) | 0x40;
  }
  if ((uVar3 & 4) != 0) {
    *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) | 0x80;
  }
  unaff_A2[6] = *(undefined2 *)(&UNK_001f0cf0 + sVar2);
  uVar3 = *(ushort *)(&UNK_001f0cf2 + sVar2);
  unaff_A2[7] = *(undefined2 *)(&UNK_001f0cf4 + sVar2);
  *unaff_A2 = *(undefined2 *)(&UNK_001f0cf6 + sVar2);
  unaff_A2[0x33] = *(undefined2 *)(&UNK_001f0cf8 + sVar2);
  unaff_A2[0x34] = *(undefined2 *)(&UNK_001f0cfa + sVar2);
  unaff_A2[0x35] = *(undefined2 *)(&UNK_001f0cfc + sVar2);
  uVar3 = uVar3 << 0xd | uVar3 >> 3 | *(ushort *)(&UNK_001f0cfe + sVar2) & 0x9fff;
  unaff_A2[5] = uVar3;
  *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
  *(undefined4 *)(unaff_A2 + 0x2d) = 0;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  *(undefined1 *)((int)unaff_A2 + 0x33) = 0xff;
  unaff_A2[0x39] = 3;
  return uVar3;
}

/* 0x10DB8 obj_estado_03 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_estado_03(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  iVar1 = *(int *)(unaff_A2 + 0x2d);
  *(undefined4 *)(unaff_A2 + 0x2d) = 0;
  *(int *)(unaff_A2 + 0x10) = iVar1 + *(int *)(unaff_A2 + 0x10);
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x16;
  if ((-0x21 < (short)(unaff_A2[0x10] + _camera_x)) && ((short)(unaff_A2[0x10] + _camera_x) < 0x161)
     ) {
    return;
  }
  *unaff_A2 = 10;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  unaff_A2[0x39] = 0x3c;
  return;
}

/* 0x10DFE obj_estado_04 */
void obj_estado_04(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x16;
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

/* 0x10E2E obj_estado_01 */
void obj_estado_01(void)

{
  int iVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x15) + *(int *)(unaff_A2 + 0x20);
  *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
  iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
  *(int *)(unaff_A2 + 0x17) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    sVar2 = unaff_A2[0x39] + -1;
    unaff_A2[0x39] = sVar2;
    if (-1 < sVar2) {
      *unaff_A2 = 8;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x16;
      return;
    }
    *unaff_A2 = 10;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    unaff_A2[0x39] = 0x3c;
    return;
  }
  limites_do_cenario();
  return;
}

/* 0x10E7E obj_estado_02 */
void obj_estado_02(void)

{
  int iVar1;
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
  *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x15) + *(int *)(unaff_A2 + 0x20);
  iVar1 = *(int *)(unaff_A2 + 0x17) + -1;
  *(int *)(unaff_A2 + 0x17) = iVar1;
  if (iVar1 != 0) {
    limites_do_cenario();
    if (unaff_D5b == '\0') {
      return;
    }
    *unaff_A2 = 4;
    unaff_A2[7] = 0x14;
    *(undefined4 *)(unaff_A2 + 0x17) = 0xfffe0000;
    *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15) >> 2;
    som_toca();
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  *unaff_A2 = 8;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x16;
  limites_do_cenario();
  return;
}

/* 0x10F0C rotina_10F0C */
void rotina_10F0C(void)

{
  int iVar1;
  int unaff_A2;
  
  iVar1 = *(int *)(unaff_A2 + 0x40) + *(int *)(unaff_A2 + 0x20);
  *(int *)(unaff_A2 + 0x20) = iVar1;
  *(int *)(unaff_A2 + 2) = *(int *)(unaff_A2 + 0x5a) + iVar1;
  *(undefined4 *)(unaff_A2 + 0x40) = 0;
  iVar1 = *(int *)(unaff_A2 + 0x44) + *(int *)(unaff_A2 + 0x24);
  *(int *)(unaff_A2 + 0x24) = iVar1;
  *(int *)(unaff_A2 + 6) = *(int *)(unaff_A2 + 0x5e) + iVar1;
  *(undefined4 *)(unaff_A2 + 0x44) = 0;
  return;
}

/* 0x10F3E testa_parede */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 testa_parede(void)

{
  undefined4 in_D0;
  
  return in_D0;
}

/* 0x10F6C aloca_objeto */
void aloca_objeto(void)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)&objetos;
  sVar1 = 5;
  do {
    if (*psVar2 == 0) {
      psVar2[8] = -1;
      psVar2[0x20] = 0;
      psVar2[0x21] = 0;
      psVar2[0x22] = 0;
      psVar2[0x23] = 0;
      psVar2[0x2d] = 0;
      psVar2[0x2e] = 0;
      psVar2[0x2f] = 0;
      psVar2[0x30] = 0;
      *(undefined1 *)(psVar2 + 0xf) = 0;
      *(undefined1 *)((int)psVar2 + 0x49) = 0;
      *(undefined1 *)(psVar2 + 0x24) = 0;
      *(undefined1 *)(psVar2 + 0x19) = 0;
      *(undefined1 *)((int)psVar2 + 0x1f) = 0;
      psVar2[0x39] = 3;
      return;
    }
    psVar2 = psVar2 + 0x40;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x10FC8 posiciona_objeto_na_mao */
void posiciona_objeto_na_mao(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  int in_A0;
  int unaff_A2;
  
  *(undefined4 *)(in_A0 + 0x20) = *(undefined4 *)(unaff_A2 + 0x20);
  *(undefined4 *)(in_A0 + 0x24) = *(undefined4 *)(unaff_A2 + 0x24);
  *(undefined4 *)(in_A0 + 2) = *(undefined4 *)(in_A0 + 0x20);
  *(undefined4 *)(in_A0 + 6) = *(undefined4 *)(in_A0 + 0x24);
  *(undefined4 *)(in_A0 + 0x5a) = in_D0;
  *(undefined4 *)(in_A0 + 0x5e) = in_D1;
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(int *)(in_A0 + 0x5a) = -*(int *)(in_A0 + 0x5a);
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 1;
  }
  return;
}

/* 0x11004 define_sombra */
ushort define_sombra(void)

{
  ushort in_D0w;
  int in_A0;
  int unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    in_D0w = in_D0w + 1;
  }
  *(ushort *)(in_A0 + 0xe) = in_D0w;
  return in_D0w & 0xfffe;
}

/* 0x1101A arma_acompanha_a_mao */
void arma_acompanha_a_mao(void)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int unaff_A5;
  
  if ((*(byte *)(unaff_A5 + 0x32) & 1) == 0) {
    return;
  }
  iVar2 = *(int *)(unaff_A5 + 0x34);
  *(undefined2 *)(iVar2 + 0xc) = *(undefined2 *)(unaff_A5 + 0x38);
  psVar1 = (short *)(&UNK_00011024 + *(short *)(unaff_A5 + 0xc));
  sVar3 = *psVar1;
  uVar8 = *(ushort *)(unaff_A5 + 0xe) & 0xfffe;
  sVar4 = *(short *)((int)psVar1 + (int)(short)uVar8 + (int)sVar3);
  if (sVar4 != 0) {
    sVar4 = *(short *)(unaff_A5 + 0x18) * 4 + uVar8 + sVar4;
    cVar5 = *(char *)((int)psVar1 + (int)sVar4 + sVar3 + -2);
    if (-1 < cVar5) {
      cVar6 = *(char *)((int)psVar1 + (int)sVar4 + sVar3 + -3);
      uVar7 = (uint)(ushort)(short)*(char *)((int)psVar1 + (int)sVar4 + sVar3 + -4);
      iVar10 = uVar7 * 0x10000;
      uVar8 = cVar5 * 2;
      if ((*(byte *)(unaff_A5 + 0xf) & 1) != 0) {
        iVar10 = uVar7 * -0x10000;
        uVar8 = uVar8 | 1;
      }
      *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(unaff_A5 + 0x20);
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(unaff_A5 + 0x24);
      iVar10 = *(int *)(unaff_A5 + 0x5a) + iVar10;
      iVar11 = *(int *)(unaff_A5 + 0x5e) + (uint)(ushort)(short)cVar6 * 0x10000;
      if ((uVar8 & 0x10) != 0) {
        *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + -0x10000;
        iVar11 = iVar11 + 0x10000;
      }
      *(int *)(iVar2 + 0x5a) = iVar10;
      *(int *)(iVar2 + 0x5e) = iVar11;
      uVar9 = uVar8 & 0xffcf;
      if ((uVar8 & 0x20) != 0) {
        uVar9 = uVar9 + 8 & 0xf ^ 1;
      }
      *(ushort *)(iVar2 + 0xe) = uVar9;
      *(int *)(iVar2 + 2) = *(int *)(iVar2 + 0x20) + iVar10;
      *(int *)(iVar2 + 6) = *(int *)(iVar2 + 0x24) + iVar11;
      *(byte *)(iVar2 + 0x1e) = *(byte *)(iVar2 + 0x1e) | 0x10;
      return;
    }
  }
  *(byte *)(iVar2 + 0x1e) = *(byte *)(iVar2 + 0x1e) & 0xef;
  return;
}

/* 0x11BA2 pega_objeto */
void pega_objeto(void)

{
  undefined2 *puVar1;
  byte bVar2;
  int unaff_A2;
  
  bVar2 = *(byte *)(unaff_A2 + 0x32);
  *(byte *)(unaff_A2 + 0x32) = bVar2 & 0xfe;
  if ((bVar2 & 1) == 0) {
    return;
  }
  puVar1 = *(undefined2 **)(unaff_A2 + 0x34);
  *(byte *)(puVar1 + 0xf) = *(byte *)(puVar1 + 0xf) | 0x10;
  *(byte *)(puVar1 + 0x19) = *(byte *)(puVar1 + 0x19) & 0xfe;
  *puVar1 = 4;
  *(undefined4 *)(puVar1 + 0x17) = 0xfffd0000;
  puVar1[7] = 0x14;
  *(undefined4 *)(puVar1 + 0x15) = 0x10000;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(int *)(puVar1 + 0x15) = -*(int *)(puVar1 + 0x15);
    *(byte *)((int)puVar1 + 0xf) = *(byte *)((int)puVar1 + 0xf) | 1;
  }
  return;
}

/* 0x11BEC obj_estado_18 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_estado_18(void)

{
  int iVar1;
  short sVar2;
  int extraout_A0;
  undefined2 *unaff_A2;
  
  sVar2 = unaff_A2[0x1d] + -1;
  unaff_A2[0x1d] = sVar2;
  if (sVar2 == 0) {
    apaga_elos();
    *unaff_A2 = 0;
    *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
    *(undefined1 *)(unaff_A2 + 0xf) = 0;
    return;
  }
  rotina_11C24();
  rotina_11C24();
  rotina_11C24();
  rotina_11C24();
  rotina_11C24();
  rotina_11C24();
  iVar1 = (int)(short)((short)*(char *)(extraout_A0 + 0x1f) << 5);
  *(int *)(iVar1 + -0x5fe) = _DAT_ffffa900 + *(int *)(iVar1 + -0x5fe);
  *(int *)(iVar1 + -0x5fa) = iRamffffa904 + *(int *)(iVar1 + -0x5fa);
  iRamffffa904 = iRamffffa904 + 0x1000;
  if ((contador_quadros & 1) == 0) {
    *(byte *)(iVar1 + -0x5e2) = *(byte *)(iVar1 + -0x5e2) ^ 0x10;
  }
  return;
}

/* 0x11C24 rotina_11C24 */
void rotina_11C24(void)

{
  int iVar1;
  int in_A0;
  int *unaff_A4;
  
  iVar1 = (int)(short)((short)*(char *)(in_A0 + 0x1f) << 5);
  *(int *)(iVar1 + -0x5fe) = *unaff_A4 + *(int *)(iVar1 + -0x5fe);
  *(int *)(iVar1 + -0x5fa) = unaff_A4[1] + *(int *)(iVar1 + -0x5fa);
  unaff_A4[1] = unaff_A4[1] + 0x1000;
  if ((contador_quadros & 1) == 0) {
    *(byte *)(iVar1 + -0x5e2) = *(byte *)(iVar1 + -0x5e2) ^ 0x10;
  }
  return;
}

/* 0x11C62 obj_estado_17 */
void obj_estado_17(void)

{
  byte bVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  sVar2 = aleatorio_ate();
  unaff_A2[0x26] = sVar2 + 0x3c;
  *unaff_A2 = 8;
  *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) & 0xfd;
  sVar2 = unaff_A2[0x26] + -1;
  unaff_A2[0x26] = sVar2;
  if (-1 < sVar2) {
    rotina_10F0C();
    return;
  }
  bVar1 = *(byte *)(unaff_A2 + 0x19);
  *(byte *)(unaff_A2 + 0x19) = bVar1 & 0xfe;
  if ((bVar1 & 1) != 0) {
    *(byte *)(*(int *)(unaff_A2 + 0x1a) + 0x32) = *(byte *)(*(int *)(unaff_A2 + 0x1a) + 0x32) & 0xfe
    ;
  }
  cria_explosao_b();
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x11C7A obj_estado_10 */
void obj_estado_10(void)

{
  byte bVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) & 0xfd;
  sVar2 = unaff_A2[0x26] + -1;
  unaff_A2[0x26] = sVar2;
  if (-1 < sVar2) {
    rotina_10F0C();
    return;
  }
  bVar1 = *(byte *)(unaff_A2 + 0x19);
  *(byte *)(unaff_A2 + 0x19) = bVar1 & 0xfe;
  if ((bVar1 & 1) != 0) {
    *(byte *)(*(int *)(unaff_A2 + 0x1a) + 0x32) = *(byte *)(*(int *)(unaff_A2 + 0x1a) + 0x32) & 0xfe
    ;
  }
  cria_explosao_b();
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x11CA6 obj_estado_11 */
void obj_estado_11(void)

{
  int iVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  sVar2 = unaff_A2[0x26] + -1;
  unaff_A2[0x26] = sVar2;
  if (-1 < sVar2) {
    *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x15) + *(int *)(unaff_A2 + 0x20);
    iVar1 = *(int *)(unaff_A2 + 0x17);
    *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
    iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
    *(int *)(unaff_A2 + 0x2f) = iVar1;
    if (-1 < iVar1) {
      *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) | 0x80;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) >> 1;
      *(int *)(unaff_A2 + 0x15) = *(int *)(unaff_A2 + 0x15) >> 1;
      *(int *)(unaff_A2 + 0x17) = -*(int *)(unaff_A2 + 0x17);
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    }
    limites_do_cenario();
    return;
  }
  cria_explosao_b();
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x11CF8 obj_estado_12 */
void obj_estado_12(void)

{
  int iVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  sVar2 = unaff_A2[0x26] + -1;
  unaff_A2[0x26] = sVar2;
  if (-1 < sVar2) {
    *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x15) + *(int *)(unaff_A2 + 0x20);
    *(int *)(unaff_A2 + 0x22) = *(int *)(unaff_A2 + 0x3c) + *(int *)(unaff_A2 + 0x22);
    iVar1 = *(int *)(unaff_A2 + 0x17);
    *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
    iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
    *(int *)(unaff_A2 + 0x2f) = iVar1;
    if (-1 < iVar1) {
      *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) | 0x80;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) >> 1;
      *(int *)(unaff_A2 + 0x15) = *(int *)(unaff_A2 + 0x15) >> 1;
      *(int *)(unaff_A2 + 0x3c) = *(int *)(unaff_A2 + 0x3c) >> 1;
      *(int *)(unaff_A2 + 0x17) = -*(int *)(unaff_A2 + 0x17);
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    }
    limites_do_cenario();
    return;
  }
  cria_explosao_b();
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x11D86 obj_estado_21 */
void obj_estado_21(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x15) + *(int *)(unaff_A2 + 0x20);
  iVar1 = *(int *)(unaff_A2 + 0x17);
  *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
  iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
  *(int *)(unaff_A2 + 0x2f) = iVar1;
  if (-1 < iVar1) {
    *unaff_A2 = 0;
    *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
    *(undefined1 *)(unaff_A2 + 0xf) = 0;
  }
  return;
}
