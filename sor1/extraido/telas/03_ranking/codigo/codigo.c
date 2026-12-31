/* Tela 03_ranking - decompilado pelo Ghidra, serve de apoio ao codigo.asm */

/* 0x09128 ranking_init */
byte ranking_init(void)

{
  byte bVar1;
  
  _DAT_00c00004 = _DAT_ffffff48;
  sub_07fb8();
  ranking_monta();
  bVar1 = sub_10526();
  _DAT_00c00004 = _DAT_ffffff46;
  _modo = _modo + 2;
  if ((_temporizador == 0) ||
     ((controle1_b == '\0' && (bVar1 = controle2_aperta | controle1_aperta, (char)bVar1 < '\0')))) {
    _modo = 0;
  }
  return bVar1;
}

/* 0x09152 ranking_loop */
void ranking_loop(void)

{
  if ((_temporizador == 0) ||
     ((controle1_b == '\0' && ((char)(controle2_aperta | controle1_aperta) < '\0')))) {
    _modo = 0;
  }
  return;
}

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
