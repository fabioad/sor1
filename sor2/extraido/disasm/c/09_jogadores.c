/* Max, Axel, Blaze e Skate: tabelas de estados, comandos e golpes
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/09_jogadores.asm */

/* 0x0ADB0 rotina_0ADB0 */
void rotina_0ADB0(void)

{
  uint unaff_D7;
  undefined2 *unaff_A2;
  
  if ((unaff_A2[0x2f] == 0) && (8 < (ushort)unaff_A2[0x40])) {
    if ((unaff_D7 & 0x40) != 0) {
      unaff_A2[0x57] = 0;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xef;
      if ((unaff_D7 & 0xc00) != 0) {
        *(undefined4 *)(unaff_A2 + 0x17) = *(undefined4 *)(&UNK_0000ae86 + (short)(unaff_A2[6] * 2))
        ;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x4a;
        *unaff_A2 = 0x28;
        if (unaff_A2[6] == 0) {
          som_toca();
        }
        if (unaff_A2[6] == 4) {
          som_toca();
        }
        if (unaff_A2[6] == 6) {
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
          som_toca();
        }
        return;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x46;
      *unaff_A2 = 0x24;
      som_toca();
    }
    return;
  }
  return;
}

/* 0x0AE96 jog_especial_defensivo_axel */
void jog_especial_defensivo_axel(void)

{
  undefined2 *unaff_A2;
  
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(undefined1 *)(unaff_A2 + 0x4f) = 0;
    if (*(char *)(unaff_A2 + 0x53) == '\0') {
      return;
    }
    *(undefined1 *)(unaff_A2 + 0x53) = 0;
    unaff_A2[0x40] = unaff_A2[0x40] + -8;
    return;
  }
  rotina_04CBE();
  if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
    *(undefined1 *)(unaff_A2 + 0x53) = 0xff;
  }
  return;
}

/* 0x0AEF4 jog_golpe_de_avanco_axel */
void jog_golpe_de_avanco_axel(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  rotina_04CBE();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(undefined1 *)(unaff_A2 + 0x4f) = 0;
    return;
  }
  if ((short)unaff_A2[0xc] < 4) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    return;
  }
  if (9 < (short)unaff_A2[0xc]) {
    return;
  }
  if ((*(byte *)((int)unaff_A2 + 0x4b) & 8) != 0) {
    *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x20) + 0x18000;
    return;
  }
  if ((*(byte *)((int)unaff_A2 + 0x4b) & 4) != 0) {
    *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x20) + -0x18000;
  }
  return;
}

/* 0x0AF6E jog_especial_ofensivo_axel */
void jog_especial_ofensivo_axel(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) == '\0') {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      *(undefined1 *)(unaff_A2 + 0x4f) = 0;
      unaff_A2[0x40] = unaff_A2[0x40] + -8;
      return;
    }
    if ((*(byte *)(unaff_A2 + 0x24) & 4) == 0) {
      rotina_04CBE();
      if ((short)unaff_A2[0xc] < 5) {
        *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
        iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
        *(int *)(unaff_A2 + 0x17) = iVar1;
        if ((-1 < iVar1) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
          som_toca();
          *(undefined4 *)(unaff_A2 + 0x2f) = 0;
          return;
        }
      }
      return;
    }
  }
  else {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
  }
  return;
}

/* 0x0AFF8 jog_especial_defensivo_blaze */
void jog_especial_defensivo_blaze(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  if (*(char *)(unaff_A2 + 0x25) == '\0') {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      *(undefined1 *)(unaff_A2 + 0x4f) = 0;
      if (*(char *)(unaff_A2 + 0x53) == '\0') {
        return;
      }
      *(undefined1 *)(unaff_A2 + 0x53) = 0;
      unaff_A2[0x40] = unaff_A2[0x40] + -8;
      return;
    }
    if ((*(byte *)(unaff_A2 + 0x24) & 4) == 0) {
      rotina_04CBE();
      if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
        *(undefined1 *)(unaff_A2 + 0x53) = 0xff;
      }
      if ((short)unaff_A2[0xc] < 5) {
        *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
        iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
        *(int *)(unaff_A2 + 0x17) = iVar1;
        if ((-1 < iVar1) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
          som_toca();
          *(undefined4 *)(unaff_A2 + 0x2f) = 0;
          return;
        }
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          unaff_A2[0x20] = unaff_A2[0x20] + 1;
        }
        else {
          unaff_A2[0x20] = unaff_A2[0x20] + -1;
        }
      }
      return;
    }
  }
  else {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
  }
  return;
}

/* 0x0B0AA jog_golpe_de_avanco_blaze */
void jog_golpe_de_avanco_blaze(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) == '\0') {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      *(undefined1 *)(unaff_A2 + 0x4f) = 0;
      return;
    }
    if ((*(byte *)(unaff_A2 + 0x24) & 4) == 0) {
      rotina_04CBE();
      if ((short)unaff_A2[0xc] < 8) {
        *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
        iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
        *(int *)(unaff_A2 + 0x17) = iVar1;
        if ((-1 < iVar1) &&
           (*(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80,
           -1 < *(int *)(unaff_A2 + 0x2f))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
          som_toca();
          *(undefined4 *)(unaff_A2 + 0x2f) = 0;
          return;
        }
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          unaff_A2[0x20] = unaff_A2[0x20] + -2;
        }
        else {
          unaff_A2[0x20] = unaff_A2[0x20] + 2;
        }
      }
      return;
    }
  }
  else {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
  }
  return;
}

/* 0x0B148 jog_especial_ofensivo_blaze */
void jog_especial_ofensivo_blaze(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(undefined1 *)(unaff_A2 + 0x4f) = 0;
    unaff_A2[0x40] = unaff_A2[0x40] + -8;
    return;
  }
  rotina_04CBE();
  return;
}

/* 0x0B18A jog_especial_defensivo_max */
void jog_especial_defensivo_max(void)

{
  undefined2 *unaff_A2;
  
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(undefined1 *)(unaff_A2 + 0x4f) = 0;
    if (*(char *)(unaff_A2 + 0x53) == '\0') {
      return;
    }
    *(undefined1 *)(unaff_A2 + 0x53) = 0;
    unaff_A2[0x40] = unaff_A2[0x40] + -8;
    return;
  }
  rotina_04CBE();
  if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
    *(undefined1 *)(unaff_A2 + 0x53) = 0xff;
  }
  return;
}

/* 0x0B1E2 jog_golpe_de_avanco_max */
void jog_golpe_de_avanco_max(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if (unaff_A2[0xc] == 3) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(undefined1 *)(unaff_A2 + 0x4f) = 0;
    return;
  }
  rotina_04CBE();
  if (unaff_A2[0xc] != 3) {
    return;
  }
  iVar1 = *(int *)(unaff_A2 + 0x15);
  *(int *)(unaff_A2 + 0x15) = *(int *)(unaff_A2 + 0x15) + -0x2000;
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
    *(int *)(unaff_A2 + 0x20) = iVar1 + *(int *)(unaff_A2 + 0x20);
    return;
  }
  *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x20) - iVar1;
  return;
}

/* 0x0B256 jog_especial_ofensivo_max */
void jog_especial_ofensivo_max(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(undefined1 *)(unaff_A2 + 0x4f) = 0;
    unaff_A2[0x40] = unaff_A2[0x40] + -8;
    return;
  }
  rotina_04CBE();
  if (0x11 < (short)unaff_A2[0xc]) {
    return;
  }
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[0x20] = unaff_A2[0x20] + 5;
    return;
  }
  unaff_A2[0x20] = unaff_A2[0x20] + -5;
  return;
}

/* 0x0B2B4 jog_especial_defensivo_skate */
void jog_especial_defensivo_skate(void)

{
  undefined2 *unaff_A2;
  
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(undefined1 *)(unaff_A2 + 0x4f) = 0;
    if (*(char *)(unaff_A2 + 0x53) == '\0') {
      return;
    }
    *(undefined1 *)(unaff_A2 + 0x53) = 0;
    unaff_A2[0x40] = unaff_A2[0x40] + -8;
    return;
  }
  rotina_04CBE();
  if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
    *(undefined1 *)(unaff_A2 + 0x53) = 0xff;
  }
  return;
}

/* 0x0B30C jog_golpe_de_avanco_skate */
void jog_golpe_de_avanco_skate(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
      return;
    }
    if (unaff_A2[0xc] != 0xc) {
      rotina_04CBE();
      *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
      iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
      *(int *)(unaff_A2 + 0x17) = iVar1;
      if ((-1 < iVar1) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
        *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
        som_toca();
        *(undefined4 *)(unaff_A2 + 0x2f) = 0;
        return;
      }
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        unaff_A2[0x20] = unaff_A2[0x20] + -4;
      }
      else {
        unaff_A2[0x20] = unaff_A2[0x20] + 4;
      }
      return;
    }
  }
  else {
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
    unaff_A2[0x2f] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(undefined1 *)(unaff_A2 + 0x4f) = 0;
  }
  return;
}

/* 0x0B3A6 jog_especial_ofensivo_skate */
void jog_especial_ofensivo_skate(void)

{
  int iVar1;
  short sVar2;
  ushort unaff_D7w;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if (unaff_A2[0xc] != 10) {
      rotina_04CBE();
      *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
      iVar1 = *(int *)(unaff_A2 + 0x17) + 0x8000;
      *(int *)(unaff_A2 + 0x17) = iVar1;
      if (-1 < iVar1) {
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
        if (-1 < *(int *)(unaff_A2 + 0x2f)) {
          *(undefined4 *)(unaff_A2 + 0x2f) = 0;
          return;
        }
        sVar2 = 4;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          if ((unaff_D7w & 0x400) != 0) {
            sVar2 = 6;
          }
          if ((unaff_D7w & 0x800) != 0) {
            sVar2 = 2;
          }
          unaff_A2[0x20] = unaff_A2[0x20] - sVar2;
        }
        else {
          if ((unaff_D7w & 0x400) != 0) {
            sVar2 = 2;
          }
          if ((unaff_D7w & 0x800) != 0) {
            sVar2 = 6;
          }
          unaff_A2[0x20] = sVar2 + unaff_A2[0x20];
        }
      }
      return;
    }
  }
  else {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(undefined1 *)(unaff_A2 + 0x4f) = 0;
    unaff_A2[0x40] = unaff_A2[0x40] + -8;
  }
  return;
}

/* 0x0B44E rotina_0B44E */
void rotina_0B44E(void)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  ushort *unaff_A2;
  
  sVar3 = *(short *)(&UNK_0000b4c4 + (short)(unaff_A2[6] & 0xfe));
  unaff_A2[0x28] = 0x78;
  if ((*unaff_A2 & 0xfe) != 0) {
    psVar1 = (short *)((int)(&UNK_0000b4c4 + (short)(unaff_A2[6] & 0xfe)) +
                      (int)(short)(*unaff_A2 & 0xfe) + sVar3 + -2);
    (*(code *)((int)*psVar1 + (int)psVar1))();
  }
  rotina_01B3C();
  iVar2 = *(int *)(unaff_A2 + 0x10);
  *(int *)(unaff_A2 + 0x10) = *(int *)(unaff_A2 + 0x20) + iVar2;
  *(int *)(unaff_A2 + 1) = *(int *)(unaff_A2 + 0x2d) + *(int *)(unaff_A2 + 0x20) + iVar2;
  unaff_A2[0x20] = 0;
  unaff_A2[0x21] = 0;
  iVar2 = *(int *)(unaff_A2 + 0x12);
  *(int *)(unaff_A2 + 0x12) = *(int *)(unaff_A2 + 0x22) + iVar2;
  *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 0x2f) + *(int *)(unaff_A2 + 0x22) + iVar2;
  unaff_A2[0x22] = 0;
  unaff_A2[0x23] = 0;
  return;
}

/* 0x0B4CC laco_do_jogador */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int laco_do_jogador(void)

{
  short *psVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  uint uVar7;
  short sVar9;
  short sVar10;
  uint uVar8;
  short sVar11;
  char cVar12;
  char cVar13;
  uint unaff_D7;
  short sVar14;
  int extraout_A0;
  undefined *puVar15;
  ushort *unaff_A2;
  bool bVar16;
  
  if (DAT_fffffcc9 != '\0') {
    unaff_D7 = 0;
  }
  if ((-1 < (short)unaff_A2[0x41]) && ((unaff_D7 & 0x80) != 0)) {
    jogo_parado = 0xff;
    som_toca();
  }
  if (unaff_A2[0x28] != 0) {
    unaff_A2[0x28] = unaff_A2[0x28] - 1;
  }
  if ((*unaff_A2 & 0xfe) != 0) {
    psVar1 = (short *)((int)(&UNK_0000b4c4 + (short)(unaff_A2[6] & 0xfe)) +
                      (int)(short)(*unaff_A2 & 0xfe) +
                      *(short *)(&UNK_0000b4c4 + (short)(unaff_A2[6] & 0xfe)) + -2);
    (*(code *)((int)*psVar1 + (int)psVar1))();
  }
  rotina_01B3C();
  cVar12 = '\0';
  cVar13 = '\0';
  sVar10 = -_camera_x + 0x10;
  sVar4 = -_camera_x + 0x130;
  uVar8 = *(int *)(unaff_A2 + 0x20) + *(int *)(unaff_A2 + 0x10);
  uVar7 = uVar8 * 0x10000 | uVar8 >> 0x10;
  psVar1 = (short *)(&UNK_0000d890 + _fase_x2);
  sVar11 = *psVar1;
  sVar14 = _cena_x2 << 3;
  uVar3 = *(ushort *)((int)psVar1 + (int)sVar14 + sVar11 + 0xc);
  sVar9 = (short)(uVar8 >> 0x10);
  uVar6 = (undefined2)(uVar8 * 0x10000 >> 0x10);
  if ((uVar3 & 1) != 0) {
    if ((uVar3 & 4) == 0) {
      if ((((*(short *)((int)psVar1 + (int)sVar14 + sVar11 + 4) <= sVar9) &&
           (sVar9 < *(short *)((int)psVar1 + (int)sVar14 + sVar11 + 6))) &&
          (sVar5 = *(short *)((int)psVar1 + (int)sVar14 + sVar11 + 6) +
                   (unaff_A2[0x12] - *(short *)((int)psVar1 + (int)sVar14 + (int)sVar11)) * -2,
          sVar5 < sVar4)) && (sVar9 <= sVar5)) {
        uVar7 = CONCAT22(uVar6,sVar5);
        cVar12 = -1;
        cVar13 = -1;
        goto LAB_0000d74c;
      }
    }
    else if (sVar9 < *(short *)((int)psVar1 + (int)sVar14 + sVar11 + 4)) {
      uVar7 = CONCAT22(uVar6,*(undefined2 *)((int)psVar1 + (int)sVar14 + sVar11 + 4));
      cVar12 = -1;
      goto LAB_0000d74c;
    }
  }
  if (sVar9 <= sVar10) {
    uVar7 = CONCAT22(uVar6,sVar10);
    cVar13 = -1;
  }
LAB_0000d74c:
  uVar6 = (undefined2)(uVar7 >> 0x10);
  sVar10 = (short)uVar7;
  if ((((uVar3 & 2) == 0) || (sVar10 < *(short *)((int)psVar1 + (int)sVar14 + sVar11 + 8))) ||
     ((*(short *)((int)psVar1 + (int)sVar14 + sVar11 + 10) <= sVar10 ||
      (sVar11 = *(short *)((int)psVar1 + (int)sVar14 + sVar11 + 8) +
                (unaff_A2[0x12] - *(short *)((int)psVar1 + (int)sVar14 + (int)sVar11)) * 2,
      sVar4 <= sVar11)))) {
    if (sVar4 <= sVar10) {
      uVar7 = CONCAT22(uVar6,sVar4);
      cVar13 = -1;
    }
  }
  else if (sVar11 <= sVar10) {
    uVar7 = CONCAT22(uVar6,sVar11);
    cVar12 = -1;
    cVar13 = -1;
  }
  uVar8 = uVar7 << 0x10 | uVar7 >> 0x10;
  iVar2 = *(int *)(unaff_A2 + 0x10);
  *(uint *)(unaff_A2 + 0x10) = uVar8;
  *(uint *)(unaff_A2 + 1) = *(int *)(unaff_A2 + 0x2d) + uVar8;
  unaff_A2[0x20] = 0;
  unaff_A2[0x21] = 0;
  bVar16 = false;
  rotina_04B18();
  if (bVar16) {
    *(int *)(unaff_A2 + 0x10) = iVar2;
    *(int *)(unaff_A2 + 1) = *(int *)(unaff_A2 + 0x2d) + iVar2;
  }
  if ((cVar13 != '\0') && ((*(byte *)((int)unaff_A2 + 0x49) & 0x20) != 0)) {
    if (((*(ushort *)(*(int *)(unaff_A2 + 0x43) + 0xe) ^ unaff_A2[7]) & 1) == 0) {
      puVar15 = &UNK_00005692;
    }
    else {
      puVar15 = &UNK_0000561a;
    }
    *(ushort *)(*(int *)(unaff_A2 + 0x43) + 0x20) =
         unaff_A2[0x10] - *(short *)(puVar15 + (short)((unaff_A2[6] + (unaff_A2[7] & 1)) * 2));
  }
  sVar11 = *(short *)(extraout_A0 + sVar14);
  uVar8 = *(int *)(unaff_A2 + 0x22) + *(int *)(unaff_A2 + 0x12);
  uVar7 = uVar8 * 0x10000 | uVar8 >> 0x10;
  uVar6 = (undefined2)(uVar8 * 0x10000 >> 0x10);
  if ((short)unaff_A2[0x22] < 0) {
    if ((uVar3 & 1) == 0) {
      if (((uVar3 & 2) != 0) &&
         (*(short *)(extraout_A0 + 10 + (int)sVar14) <= (short)unaff_A2[0x10])) {
        sVar11 = *(short *)(extraout_A0 + 2 + (int)sVar14);
      }
    }
    else if (*(short *)(extraout_A0 + 4 + (int)sVar14) <= (short)unaff_A2[0x10]) {
      sVar11 = *(short *)(extraout_A0 + 2 + (int)sVar14);
    }
    if (cVar12 != '\0') {
      uVar7 = CONCAT22(uVar6,unaff_A2[0x12]);
    }
    if ((short)uVar7 <= sVar11) {
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar11);
    }
  }
  else if ((short)(_camera_y + 0xd8) <= (short)(uVar8 >> 0x10)) {
    uVar7 = CONCAT22(uVar6,_camera_y + 0xd8);
  }
  uVar8 = uVar7 << 0x10 | uVar7 >> 0x10;
  iVar2 = *(int *)(unaff_A2 + 0x12);
  *(uint *)(unaff_A2 + 0x12) = uVar8;
  *(uint *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 0x2f) + uVar8;
  unaff_A2[0x22] = 0;
  unaff_A2[0x23] = 0;
  bVar16 = false;
  rotina_04B18();
  if (bVar16) {
    *(int *)(unaff_A2 + 0x12) = iVar2;
    *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 0x2f) + iVar2;
  }
  return iVar2;
}

/* 0x0B522 jog_fim_piscando */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jog_fim_piscando(void)

{
  int iVar1;
  byte *pbVar2;
  int unaff_A2;
  
  pbVar2 = &UNK_0000ba6c;
  *(short *)(unaff_A2 + 0x3a) = *(short *)(unaff_A2 + 0x3a) + 1;
  iVar1 = *(int *)(unaff_A2 + 0x74) + 0x820000;
  if ((*(ushort *)(unaff_A2 + 0x3a) & 0x30) == 0) {
    iVar1 = *(int *)(unaff_A2 + 0x74) + 0x7c0000;
    pbVar2 = &UNK_0000b5d0;
  }
  Ram00c00004 = iVar1;
  while( true ) {
    if (*pbVar2 == 0) break;
    Ram00c00000 = _DAT_fffffc12 + (ushort)*pbVar2;
    pbVar2 = pbVar2 + 1;
  }
  return;
}

/* 0x0B558 jog_aperte_start */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jog_aperte_start(void)

{
  uint unaff_D7;
  byte *pbVar1;
  undefined2 *unaff_A2;
  
  if (DAT_fffffc6d != '\0') {
    Ram00c00004 = *(int *)(unaff_A2 + 0x3a) + 0x7e0000;
    pbVar1 = &UNK_0000b5d0;
    goto rotina_01AFC;
  }
  if ((unaff_D7 & 0x80) == 0) {
    pbVar1 = &UNK_0000b5c0;
    unaff_A2[0x1d] = unaff_A2[0x1d] + 1;
    if ((unaff_A2[0x1d] & 0x30) == 0) goto LAB_0000b5a2;
  }
  else {
    *unaff_A2 = 0x34;
    rotina_0B776();
LAB_0000b5a2:
    pbVar1 = &UNK_0000b5d0;
  }
  Ram00c00004 = *(int *)(unaff_A2 + 0x3a) + 0x7e0000;
rotina_01AFC:
  while( true ) {
    if (*pbVar1 == 0) break;
    Ram00c00000 = _DAT_fffffc12 + (ushort)*pbVar1;
    pbVar1 = pbVar1 + 1;
  }
  return;
}

/* 0x0B5E0 jog_escolhe_personagem */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jog_escolhe_personagem(void)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  uint unaff_D7;
  byte *pbVar4;
  ushort *extraout_A1;
  ushort *extraout_A1_00;
  undefined *puVar5;
  undefined *unaff_A2;
  undefined2 *puVar6;
  
  if ((unaff_D7 & 0xf0) == 0) {
    if ((unaff_D7 & 4) != 0) {
      som_toca();
      do {
        sVar2 = *(short *)(unaff_A2 + 0xc) + -2;
        *(short *)(unaff_A2 + 0xc) = sVar2;
        if (sVar2 < 0) {
          *(undefined2 *)(unaff_A2 + 0xc) = 6;
        }
        if (0x35 < *extraout_A1) goto LAB_0000b688;
      } while ((DAT_fffffd11 == '\0') && (extraout_A1[6] == *(ushort *)(unaff_A2 + 0xc)));
    }
    if ((unaff_D7 & 8) != 0) {
      som_toca();
      do {
        *(short *)(unaff_A2 + 0xc) = *(short *)(unaff_A2 + 0xc) + 2;
        if (*(short *)(unaff_A2 + 0xc) == 8) {
          *(undefined2 *)(unaff_A2 + 0xc) = 0;
        }
      } while (((*extraout_A1_00 < 0x36) && (DAT_fffffd11 == '\0')) &&
              (extraout_A1_00[6] == *(ushort *)(unaff_A2 + 0xc)));
    }
LAB_0000b688:
    uVar3 = 0x7e000003;
    if (unaff_A2 != &jogador1) {
      uVar3 = 0x7e800003;
    }
    *(undefined2 *)(unaff_A2 + 0x90) = 0xc;
    sVar2 = *(short *)(unaff_A2 + 0xc) * 4;
    bVar1 = DAT_00a10001;
    puVar5 = &UNK_000073b2;
    if (((bVar1 & 0x80) == 0) && (puVar5 = &UNK_000073b2, sVar2 == 0x18)) {
      puVar5 = &UNK_000073ba;
    }
    *(undefined4 *)(unaff_A2 + 0x78) = *(undefined4 *)(puVar5 + sVar2);
    *(undefined4 *)(unaff_A2 + 0x7c) = *(undefined4 *)(puVar5 + sVar2 + 4);
    Ram00c00004 = uVar3;
    sVar2 = 0x3f;
    puVar6 = *(undefined2 **)(&UNK_00006d22 + (short)(*(short *)(unaff_A2 + 0xc) * 2));
    do {
      Ram00c00000 = *puVar6;
      sVar2 = sVar2 + -1;
      puVar6 = puVar6 + 1;
    } while (sVar2 != -1);
    rotina_01CE8();
    pbVar4 = &UNK_0000b734;
    *(short *)(unaff_A2 + 0x3a) = *(short *)(unaff_A2 + 0x3a) + 1;
    if ((*(ushort *)(unaff_A2 + 0x3a) & 0x30) != 0) goto LAB_0000b71a;
  }
  else {
    *(undefined2 *)(unaff_A2 + 0x80) = 0x68;
    *(undefined2 *)(unaff_A2 + 0xa8) = 0;
    *(undefined4 *)(unaff_A2 + 0x96) = 0;
    *(undefined4 *)(unaff_A2 + 0xb0) = _UNK_0000a572;
    *(undefined2 *)(unaff_A2 + 0x4c) = 0;
    *(undefined2 *)(unaff_A2 + 0x82) = _opt_players;
    rotina_07E9C();
    DAT_fffffc4d = 0xff;
  }
  pbVar4 = &UNK_0000b5d0;
LAB_0000b71a:
  Ram00c00004 = *(int *)(unaff_A2 + 0x74) + 0xfe0000;
  while( true ) {
    if (*pbVar4 == 0) break;
    Ram00c00000 = _DAT_fffffc12 + (ushort)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  return;
}

/* 0x0B742 jog_continuar */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte jog_continuar(void)

{
  short sVar1;
  byte bVar2;
  int extraout_D1;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  byte unaff_D7b;
  byte *pbVar6;
  int iVar7;
  ushort *in_A1;
  short *extraout_A1;
  undefined2 *unaff_A2;
  
  bVar2 = unaff_D7b & 0xf0;
  if ((unaff_D7b & 0xf0) == 0) {
    if ((unaff_D7b & 3) != 0) {
      bVar2 = som_toca();
      *(byte *)(unaff_A2 + 0x1d) = ~*(byte *)(unaff_A2 + 0x1d);
    }
    uVar3 = 8;
    if (*(char *)(unaff_A2 + 0x1d) != '\0') {
      uVar3 = 0x18;
    }
    uVar4 = 0x1c;
    iVar7 = -0x600;
    if (unaff_A2 != (undefined2 *)&jogador1) {
      uVar4 = 0xc4;
      iVar7 = -0x5e0;
    }
    *(undefined2 *)(iVar7 + 10) = 0x780;
    *(undefined2 *)(iVar7 + 0xc) = 0x96;
    *(undefined2 *)(iVar7 + 0x10) = 0xffff;
    *(undefined2 *)(iVar7 + 0xe) = 0;
    *(undefined1 *)(iVar7 + 0x1e) = 0x10;
    *(undefined2 *)(iVar7 + 2) = uVar4;
    *(undefined2 *)(iVar7 + 6) = uVar3;
    return bVar2;
  }
  iVar7 = -0x600;
  if (unaff_A2 != (undefined2 *)&jogador1) {
    iVar7 = -0x5e0;
  }
  *(undefined1 *)(iVar7 + 0x1e) = 0;
  if (*(char *)(unaff_A2 + 0x1d) != '\0') {
    unaff_A2[0x52] = 0xffff;
    *unaff_A2 = 0x3a;
    sVar1 = 3;
    iVar7 = *(int *)(unaff_A2 + 0x3a) + -0x60000;
    do {
      Ram00c00004 = iVar7;
      sVar5 = 0x10;
      do {
        Ram00c00000 = 0x780;
        sVar5 = sVar5 + -1;
      } while (sVar5 != -1);
      iVar7 = iVar7 + 0x800000;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    return 0xff;
  }
  unaff_A2[0x40] = 0;
  unaff_A2[0x54] = 0;
  *unaff_A2 = 0x34;
  if (((*in_A1 < 0x36) && (in_A1[6] == unaff_A2[6])) &&
     (unaff_A2[6] = unaff_A2[6] + 2, unaff_A2[6] == 8)) {
    unaff_A2[6] = 0;
  }
  Ram00c00004 = *(int *)(unaff_A2 + 0x3a) + -0x20000;
  rotina_01AFC();
  *(int *)(extraout_A1 + 2) = extraout_D1 + 0xfc0000;
  pbVar6 = &UNK_0000b5d0;
  while( true ) {
    if (*pbVar6 == 0) break;
    *extraout_A1 = _DAT_fffffc12 + (ushort)*pbVar6;
    pbVar6 = pbVar6 + 1;
  }
  return 0;
}

/* 0x0B776 rotina_0B776 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0B776(void)

{
  int extraout_D1;
  byte *pbVar1;
  ushort *in_A1;
  short *extraout_A1;
  undefined2 *unaff_A2;
  
  unaff_A2[0x40] = 0;
  unaff_A2[0x54] = 0;
  *unaff_A2 = 0x34;
  if (((*in_A1 < 0x36) && (in_A1[6] == unaff_A2[6])) &&
     (unaff_A2[6] = unaff_A2[6] + 2, unaff_A2[6] == 8)) {
    unaff_A2[6] = 0;
  }
  Ram00c00004 = *(int *)(unaff_A2 + 0x3a) + -0x20000;
  rotina_01AFC();
  *(int *)(extraout_A1 + 2) = extraout_D1 + 0xfc0000;
  pbVar1 = &UNK_0000b5d0;
  while( true ) {
    if (*pbVar1 == 0) break;
    *extraout_A1 = _DAT_fffffc12 + (ushort)*pbVar1;
    pbVar1 = pbVar1 + 1;
  }
  return;
}

/* 0x0B83E jog_digita_iniciais */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jog_digita_iniciais(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int extraout_D1;
  short sVar5;
  byte unaff_D7b;
  byte *pbVar6;
  short *extraout_A1;
  undefined2 *unaff_A2;
  
  if (unaff_D7b != 0) {
    unaff_A2[0x5e] = 0;
  }
  unaff_A2[0x5e] = unaff_A2[0x5e] + 1;
  if (unaff_A2[0x5e] != 0x708) {
    if (unaff_A2[0x1d] != 6) {
      if ((unaff_D7b & 8) != 0) {
        som_toca();
        unaff_A2[0x39] = unaff_A2[0x39] + 1;
        if (unaff_A2[0x39] == 0x21) {
          unaff_A2[0x39] = 0;
        }
      }
      if ((unaff_D7b & 4) != 0) {
        som_toca();
        uVar2 = unaff_A2[0x39] - 1;
        unaff_A2[0x39] = uVar2;
        if ((int)((uint)uVar2 << 0x10) < 0) {
          unaff_A2[0x39] = 0x20;
        }
      }
    }
    if ((unaff_D7b & 0x20) != 0) {
      if (unaff_A2[0x39] == 0x1f) goto LAB_0000b9d8;
      unaff_A2[0x1d] = unaff_A2[0x1d] + 2;
      som_toca();
      if (unaff_A2[0x1d] == 6) {
        unaff_A2[0x39] = 0x1f;
      }
    }
    if ((unaff_D7b & 0x10) != 0) {
      if (unaff_A2[0x1d] != 6) {
        *(undefined1 *)((int)unaff_A2 + (int)(short)(((short)unaff_A2[0x1d] >> 1) + 0xb8)) = 0x20;
      }
      if (unaff_A2[0x1d] != 0) {
        unaff_A2[0x1d] = unaff_A2[0x1d] + -2;
      }
    }
    sVar3 = 0x18;
    if (unaff_A2 != (undefined2 *)&jogador1) {
      sVar3 = 0x42;
    }
    Ram00c00004 = ((int)(short)(unaff_A2[0x1d] + sVar3) << 0x10 |
                  (uint)(int)(short)(unaff_A2[0x1d] + sVar3) >> 0x10) + 0x51800003;
    bVar1 = (&UNK_0000b966)[(short)unaff_A2[0x39]];
    sVar3 = ((short)unaff_A2[0x1d] >> 1) + 0xb8;
    if (unaff_A2[0x1d] != 6) {
      if (bVar1 == 0x5b) {
        *(undefined1 *)((int)unaff_A2 + (int)sVar3) = 0x20;
      }
      else {
        *(byte *)((int)unaff_A2 + (int)sVar3) = bVar1;
      }
    }
    Ram00c00000 = _DAT_fffffc12 + (ushort)bVar1;
    Ram00c00000 = _DAT_fffffc12 + 0x20;
    return;
  }
LAB_0000b9d8:
  rotina_0BAD4();
  if (_fase_x2 == 0x10) {
    *unaff_A2 = 0;
  }
  else {
    if (unaff_A2[0x52] != 0) {
      *unaff_A2 = 0x38;
      rotina_080B0();
      *(undefined1 *)(unaff_A2 + 0x1d) = 0;
      Ram00c00004 = *(int *)(unaff_A2 + 0x3a) + 0x20000;
      rotina_01AFC();
      *extraout_A1 = 0x780;
      *extraout_A1 = _DAT_fffffc12 + unaff_A2[0x52] + 0x30;
      *(int *)(extraout_A1 + 2) = extraout_D1 + 0x1000000;
      pbVar6 = &UNK_0000ba6c;
      if (DAT_fffffc6d != '\0') {
        pbVar6 = &UNK_0000ba76;
      }
      while( true ) {
        if (*pbVar6 == 0) break;
        *extraout_A1 = _DAT_fffffc12 + (ushort)*pbVar6;
        pbVar6 = pbVar6 + 1;
      }
      return;
    }
    unaff_A2[0x52] = 0xffff;
    *unaff_A2 = 0x3a;
  }
  sVar3 = 3;
  iVar4 = *(int *)(unaff_A2 + 0x3a) + -0x60000;
  do {
    Ram00c00004 = iVar4;
    sVar5 = 0x10;
    do {
      Ram00c00000 = 0x780;
      sVar5 = sVar5 + -1;
    } while (sVar5 != -1);
    iVar4 = iVar4 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x0B988 rotina_0B988 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0B988(void)

{
  short sVar1;
  int iVar2;
  int extraout_D1;
  int extraout_D1_00;
  short sVar3;
  byte *pbVar4;
  short *psVar5;
  short *extraout_A1;
  short *extraout_A1_00;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  rotina_0BAA4();
  if ((bool)in_CF) {
    *unaff_A2 = 0x3c;
    unaff_A2[0x1d] = 0;
    unaff_A2[0x39] = 0;
    unaff_A2[0x5e] = 0;
    rotina_01CC4();
    Ram00c00004 = *(int *)(unaff_A2 + 0x3a) + 0xfa0000;
    rotina_01AFC();
    *(int *)(extraout_A1 + 2) = extraout_D1 + 0x800000;
    pbVar4 = &UNK_0000ba92;
    psVar5 = extraout_A1;
code_r0x00001afc:
    while( true ) {
      if (*pbVar4 == 0) break;
      *psVar5 = _DAT_fffffc12 + (ushort)*pbVar4;
      pbVar4 = pbVar4 + 1;
    }
    return;
  }
  if (_fase_x2 == 0x10) {
    *unaff_A2 = 0;
  }
  else {
    if (unaff_A2[0x52] != 0) {
      *unaff_A2 = 0x38;
      rotina_080B0();
      *(undefined1 *)(unaff_A2 + 0x1d) = 0;
      Ram00c00004 = *(int *)(unaff_A2 + 0x3a) + 0x20000;
      rotina_01AFC();
      *extraout_A1_00 = 0x780;
      *extraout_A1_00 = _DAT_fffffc12 + unaff_A2[0x52] + 0x30;
      *(int *)(extraout_A1_00 + 2) = extraout_D1_00 + 0x1000000;
      pbVar4 = &UNK_0000ba6c;
      psVar5 = extraout_A1_00;
      if (DAT_fffffc6d != '\0') {
        pbVar4 = &UNK_0000ba76;
      }
      goto code_r0x00001afc;
    }
    unaff_A2[0x52] = 0xffff;
    *unaff_A2 = 0x3a;
  }
  sVar1 = 3;
  iVar2 = *(int *)(unaff_A2 + 0x3a) + -0x60000;
  do {
    Ram00c00004 = iVar2;
    sVar3 = 0x10;
    do {
      Ram00c00000 = 0x780;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0BAA4 rotina_0BAA4 */
void rotina_0BAA4(void)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  byte *pbVar5;
  byte *pbVar6;
  int unaff_A2;
  byte *pbVar7;
  
  pbVar6 = &ranking;
  sVar4 = 9;
  do {
    pbVar5 = (byte *)(unaff_A2 + 0x96);
    sVar3 = 2;
    pbVar7 = pbVar6;
    do {
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      bVar2 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      if (bVar1 < bVar2) {
        return;
      }
    } while ((bVar1 <= bVar2) && (sVar3 = sVar3 + -1, sVar3 != -1));
    pbVar6 = pbVar6 + 0x10;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x0BAD4 rotina_0BAD4 */
void rotina_0BAD4(void)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int unaff_A2;
  byte *pbVar10;
  
  *(undefined2 *)(unaff_A2 + 0x54) = 0;
  pbVar8 = &ranking;
  sVar6 = 9;
  do {
    pbVar7 = (byte *)(unaff_A2 + 0x96);
    sVar5 = 2;
    pbVar10 = pbVar8;
    do {
      bVar3 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      bVar4 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      if (bVar3 < bVar4) {
        sVar6 = 0x90 - *(short *)(unaff_A2 + 0x54);
        if (sVar6 != 0) {
          sVar6 = (sVar6 >> 4) + -1;
          puVar9 = (undefined4 *)0xfffffdd0;
          do {
            puVar9[-1] = puVar9[-5];
            puVar9[-2] = puVar9[-6];
            puVar9[-3] = puVar9[-7];
            puVar2 = puVar9 + -8;
            puVar9 = puVar9 + -4;
            *puVar9 = *puVar2;
            sVar6 = sVar6 + -1;
          } while (sVar6 != -1);
        }
        iVar1 = (int)*(short *)(unaff_A2 + 0x54);
        *(undefined2 *)(iVar1 + -0x2d0) = *(undefined2 *)(unaff_A2 + 0x96);
        *(undefined1 *)(iVar1 + -0x2ce) = *(undefined1 *)(unaff_A2 + 0x98);
        *(undefined1 *)(iVar1 + -0x2cd) = DAT_fffffc43;
        *(undefined1 *)(iVar1 + -0x2cc) = *(undefined1 *)(unaff_A2 + 0xd);
        *(undefined1 *)(iVar1 + -0x2cb) = *(undefined1 *)(unaff_A2 + 0xb8);
        *(undefined1 *)(iVar1 + -0x2ca) = *(undefined1 *)(unaff_A2 + 0xb9);
        *(undefined1 *)(iVar1 + -0x2c9) = *(undefined1 *)(unaff_A2 + 0xba);
        *(undefined1 *)(iVar1 + -0x2c8) = DAT_fffffc6b;
        *(undefined1 *)(iVar1 + -0x2c7) = 0;
        *(undefined2 *)(iVar1 + -0x2c6) = *(undefined2 *)(unaff_A2 + 0x4c);
        return;
      }
    } while ((bVar3 <= bVar4) && (sVar5 = sVar5 + -1, sVar5 != -1));
    pbVar8 = pbVar8 + 0x10;
    *(short *)(unaff_A2 + 0x54) = *(short *)(unaff_A2 + 0x54) + 0x10;
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  return;
}

/* 0x0BB62 jog_morto_piscando */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jog_morto_piscando(void)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int extraout_D1;
  int extraout_D1_00;
  short sVar4;
  byte *pbVar5;
  short *psVar6;
  short *extraout_A1;
  short *extraout_A1_00;
  undefined2 *unaff_A2;
  bool bVar7;
  
  if (_opcao_menu == 2) {
    return;
  }
  sVar2 = unaff_A2[0x1d] + -1;
  unaff_A2[0x1d] = sVar2;
  if (sVar2 != 0) {
    if ((*(byte *)((int)unaff_A2 + 0x3b) & 2) != 0) {
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
      return;
    }
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
    return;
  }
  uVar1 = unaff_A2[0x41] - 1;
  unaff_A2[0x41] = uVar1;
  if ((int)((uint)uVar1 << 0x10) < 0) {
    sVar2 = unaff_A2[0x52];
    bVar7 = sVar2 == 0;
    unaff_A2[0x52] = sVar2 + -1;
    rotina_0BAA4();
    if (bVar7) {
      *unaff_A2 = 0x3c;
      unaff_A2[0x1d] = 0;
      unaff_A2[0x39] = 0;
      unaff_A2[0x5e] = 0;
      rotina_01CC4();
      Ram00c00004 = *(int *)(unaff_A2 + 0x3a) + 0xfa0000;
      rotina_01AFC();
      *(int *)(extraout_A1 + 2) = extraout_D1 + 0x800000;
      pbVar5 = &UNK_0000ba92;
      psVar6 = extraout_A1;
code_r0x00001afc:
      while( true ) {
        if (*pbVar5 == 0) break;
        *psVar6 = _DAT_fffffc12 + (ushort)*pbVar5;
        pbVar5 = pbVar5 + 1;
      }
      return;
    }
    if (_fase_x2 == 0x10) {
      *unaff_A2 = 0;
    }
    else {
      if (unaff_A2[0x52] != 0) {
        *unaff_A2 = 0x38;
        rotina_080B0();
        *(undefined1 *)(unaff_A2 + 0x1d) = 0;
        Ram00c00004 = *(int *)(unaff_A2 + 0x3a) + 0x20000;
        rotina_01AFC();
        *extraout_A1_00 = 0x780;
        *extraout_A1_00 = _DAT_fffffc12 + unaff_A2[0x52] + 0x30;
        *(int *)(extraout_A1_00 + 2) = extraout_D1_00 + 0x1000000;
        pbVar5 = &UNK_0000ba6c;
        psVar6 = extraout_A1_00;
        if (DAT_fffffc6d != '\0') {
          pbVar5 = &UNK_0000ba76;
        }
        goto code_r0x00001afc;
      }
      unaff_A2[0x52] = 0xffff;
      *unaff_A2 = 0x3a;
    }
  }
  else {
    DAT_fffffc4d = 0xff;
    if (-1 < (short)unaff_A2[0x41]) {
      sVar2 = unaff_A2[6] << 2;
      unaff_A2[0x33] = *(undefined2 *)(&UNK_00007ed6 + sVar2);
      unaff_A2[0x34] = *(undefined2 *)(&UNK_00007ed8 + sVar2);
      unaff_A2[0x35] = *(undefined2 *)(&UNK_00007eda + sVar2);
      unaff_A2[0x28] = 0x78;
      unaff_A2[0x48] = 0xc;
      unaff_A2[0x40] = 0x68;
      unaff_A2[0x54] = 0;
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
      unaff_A2[7] = 0x23;
      *unaff_A2 = 0x32;
      sVar2 = 0x48;
      sVar4 = 0xd8;
      if (unaff_A2 != (undefined2 *)&jogador1) {
        sVar2 = 0x38;
        sVar4 = 200;
      }
      if ((_fase_x2 == 4) && (_cena_x2 == 8)) {
        sVar2 = sVar2 + 0x40;
      }
      if ((_fase_x2 == 8) && (_cena_x2 == 6)) {
        sVar2 = sVar2 + 0x80;
      }
      unaff_A2[8] = 0xffff;
      *(undefined4 *)(unaff_A2 + 0x2d) = 0;
      *(undefined4 *)(unaff_A2 + 0x20) = 0;
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
      sVar2 = sVar2 - _camera_x;
      unaff_A2[0x10] = sVar2;
      unaff_A2[1] = sVar2;
      sVar4 = sVar4 + _camera_y;
      unaff_A2[0x12] = sVar4;
      unaff_A2[3] = unaff_A2[0x2f] + sVar4;
      unaff_A2[8] = 0xffff;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0x80;
      *(undefined1 *)(unaff_A2 + 0xf) = 0x9c;
      *(undefined1 *)(unaff_A2 + 0x24) = 0;
      unaff_A2[0x4e] = 0;
      *(undefined1 *)(unaff_A2 + 0x4f) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x9f) = 0;
      unaff_A2[0x57] = 0;
      *(undefined4 *)(unaff_A2 + 0x43) = 0;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined1 *)(unaff_A2 + 0x25) = 0;
      *(undefined1 *)(unaff_A2 + 0x53) = 0;
      *(undefined1 *)(unaff_A2 + 0x4d) = 0xff;
      *(undefined1 *)((int)unaff_A2 + 0xa7) = 0;
      *(undefined1 *)(unaff_A2 + 0x19) = 0;
      *(undefined1 *)(unaff_A2 + 0x2c) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x59) = 0;
      *(undefined1 *)(unaff_A2 + 0x29) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      if (_opcao_menu == 2) {
        rotina_01CE8();
      }
      else {
        rotina_01CC4();
      }
      *(undefined1 *)((int)unaff_A2 + 0x99) = 0xff;
      rotina_01B3C();
      sVar2 = 1;
      iVar3 = *(int *)(unaff_A2 + 0x3a) + 0xfa0000;
      goto LAB_000080c8;
    }
  }
  sVar2 = 3;
  iVar3 = *(int *)(unaff_A2 + 0x3a) + -0x60000;
LAB_000080c8:
  do {
    Ram00c00004 = iVar3;
    sVar4 = 0x10;
    do {
      Ram00c00000 = 0x780;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x0BBA0 jog_morto_caindo */
void jog_morto_caindo(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
    if (*(int *)(unaff_A2 + 0x2f) < 0) {
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
      }
      else {
        unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
      }
      *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
      iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
      *(int *)(unaff_A2 + 0x17) = iVar1;
      if (iVar1 < 0) {
        return;
      }
    }
    if (-1 < *(int *)(unaff_A2 + 0x2f)) {
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      unaff_A2[0x1d] = 0x3c;
      *unaff_A2 = 8;
      som_toca();
    }
    return;
  }
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
  }
  else {
    unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
  }
  *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
  iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
  *(int *)(unaff_A2 + 0x17) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
    unaff_A2[0x36] = 0x1509;
    unaff_A2[0x49] = (short)unaff_A2[0x49] >> 1;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xffffffff;
    *(undefined4 *)(unaff_A2 + 0x17) = 0xfffe4000;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x16;
    return;
  }
  return;
}

/* 0x0BC80 jog_entra_em_cena */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jog_entra_em_cena(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  _tempo_bcd = 0x9900;
  DAT_fffffc3e = 0;
  rotina_01CA6();
  if ((*(byte *)(unaff_A2 + 0x24) & 4) == 0) {
    *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
    iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
    *(int *)(unaff_A2 + 0x17) = iVar1;
    if (iVar1 < 0) {
      return;
    }
    if (*(int *)(unaff_A2 + 0x2f) < 0) {
      return;
    }
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
    som_toca();
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x1e;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    unaff_A2[0x28] = 0x78;
  }
  return;
}

/* 0x0BD06 jog_livre */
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

ulonglong jog_livre(void)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 extraout_D0u;
  undefined2 extraout_D0u_00;
  undefined4 uVar6;
  byte bVar9;
  ushort uVar8;
  uint uVar7;
  undefined4 uVar10;
  undefined4 extraout_D1;
  undefined4 extraout_D1_00;
  short sVar11;
  uint unaff_D7;
  undefined2 *unaff_A2;
  undefined2 *puVar12;
  undefined1 *puVar13;
  bool bVar14;
  ulonglong uVar15;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x4f) == '\0') {
    unaff_A2[0x4e] = 0;
  }
  else {
    *(char *)(unaff_A2 + 0x4f) = *(char *)(unaff_A2 + 0x4f) + -1;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  uVar6 = CONCAT22(extraout_D0u,(ushort)unaff_D7);
  uVar15 = CONCAT44(uVar6,extraout_D1) & 0xffff3030ffffffff;
  if (((ushort)unaff_D7 & 0x3030) < 0x3001) {
    bVar14 = false;
    if (*(char *)((int)unaff_A2 + 0x59) == '\0') {
      if ((unaff_D7 & 0x20) == 0) {
        if ((*(byte *)(unaff_A2 + 0x24) & 0x10) != 0) {
          if ((unaff_D7 & 0x10) != 0) {
            *(undefined1 *)((int)unaff_A2 + 0x4b) = *(undefined1 *)(unaff_A2 + 0x29);
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 0x48;
            *unaff_A2 = 0x26;
            unaff_A2[0x4e] = 0;
            *(undefined1 *)(unaff_A2 + 0x4f) = 0x10;
            *(undefined1 *)((int)unaff_A2 + 0x9f) = 0;
            *(undefined **)(unaff_A2 + 0x15) = &UNK_00050000;
            *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
            if (unaff_A2[6] == 0) {
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
              uVar8 = 0x434;
            }
            else if (unaff_A2[6] == 2) {
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
              uVar8 = 0x216;
            }
            else {
              if (unaff_A2[6] != 4) {
                return CONCAT44(uVar6,extraout_D1) & 0xffff3030ffffffff;
              }
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
              uVar8 = 0x225;
            }
            goto code_r0x00040008;
          }
          bVar14 = (ushort)unaff_A2[6] < 6;
          if (unaff_A2[6] == 6) {
            if ((unaff_D7 & 0x800) == 0) {
              if ((unaff_D7 & 0x400) == 0) {
                unaff_A2[0x57] = 0;
                *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xef;
                return CONCAT44(uVar6,extraout_D1) & 0xffff3030ffffffff;
              }
              uVar15 = CONCAT44(uVar6,extraout_D1) & 0xffff3030ffffffff;
              if ((unaff_D7 & 4) != 0) {
                uVar15 = som_toca();
              }
              *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x20) + -0x34000;
              if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
                unaff_A2[0x57] = 0;
                *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xef;
              }
              unaff_A2[7] = 0x50;
              unaff_A2[0x57] = 2;
            }
            else {
              if ((unaff_D7 & 8) != 0) {
                uVar15 = som_toca();
              }
              *(undefined **)(unaff_A2 + 0x20) = &UNK_00034000 + *(int *)(unaff_A2 + 0x20);
              if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
                unaff_A2[0x57] = 0;
                *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xef;
              }
              unaff_A2[7] = 0x51;
              unaff_A2[0x57] = 2;
            }
            goto code_r0x000052b4;
          }
        }
        if ((unaff_D7 & 0x10) == 0) {
          rotina_0ADB0();
          uVar15 = CONCAT44(CONCAT22(extraout_D0u_00,unaff_A2[6]),extraout_D1_00);
          uVar7 = (uint)*(ushort *)(&UNK_0000c0ea + (short)unaff_A2[6]);
          if ((unaff_D7 & 0x800) != 0) {
            if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
              unaff_A2[0x57] = 0;
            }
            unaff_A2[7] = unaff_A2[7] | 1;
            if (*(char *)(unaff_A2 + 0x4f) != '\0') {
              return uVar15;
            }
            *(uint *)(unaff_A2 + 0x20) = uVar7 * 0x100 + *(int *)(unaff_A2 + 0x20);
            unaff_A2[7] = 3;
            uVar15 = rotina_052B4();
          }
          if ((unaff_D7 & 0x400) != 0) {
            if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
              unaff_A2[0x57] = 0;
            }
            unaff_A2[7] = unaff_A2[7] & 0xfffe;
            if (*(char *)(unaff_A2 + 0x4f) != '\0') {
              return uVar15;
            }
            *(uint *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x20) + uVar7 * -0x100;
            unaff_A2[7] = 2;
            uVar15 = rotina_052B4();
          }
          if (*(char *)(unaff_A2 + 0x4f) != '\0') {
            return uVar15;
          }
          if ((unaff_D7 & 0x200) == 0) {
            if ((unaff_D7 & 0x100) == 0) {
              return uVar15;
            }
            *(uint *)(unaff_A2 + 0x22) = *(int *)(unaff_A2 + 0x22) + uVar7 * -0x80;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 2;
          }
          else {
            *(uint *)(unaff_A2 + 0x22) = uVar7 * 0x80 + *(int *)(unaff_A2 + 0x22);
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 2;
          }
code_r0x000052b4:
          sVar11 = 7;
          puVar12 = (undefined2 *)&jogador1;
          do {
            if (((((puVar12 != unaff_A2) && (puVar12[0x28] == 0)) &&
                 ((*(byte *)((int)puVar12 + 0x49) & 0x80) != 0)) &&
                (((*(byte *)((int)puVar12 + 0x49) & 0x10) == 0 &&
                 ((*(byte *)((int)puVar12 + 0x49) & 0x20) == 0)))) &&
               ((bVar14 = false, puVar12[0x2f] == 0 && (uVar15 = rotina_053EA(), bVar14)))) {
              sVar2 = puVar12[1] - puVar12[0x33];
              uVar6 = CONCAT22((short)(uVar15 >> 0x30),sVar2);
              uVar8 = unaff_A2[1] - sVar2;
              uVar10 = CONCAT22((short)(uVar15 >> 0x10),uVar8);
              uVar15 = CONCAT44(uVar6,uVar10);
              if ((-1 < (int)((uint)uVar8 << 0x10)) &&
                 (uVar15 = CONCAT44(uVar6,uVar10), (short)(uVar8 + puVar12[0x33] * -2) < 0)) {
                *(byte *)((int)puVar12 + 0x49) = *(byte *)((int)puVar12 + 0x49) & 0xfe;
                if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
                  *(byte *)((int)puVar12 + 0x49) = *(byte *)((int)puVar12 + 0x49) | 1;
                }
                *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
                *(byte *)((int)puVar12 + 0x49) = *(byte *)((int)puVar12 + 0x49) | 0x10;
                *(undefined2 **)(unaff_A2 + 0x43) = puVar12;
                *(undefined4 *)(unaff_A2 + 0x45) = 0;
                *(undefined2 **)(puVar12 + 0x45) = unaff_A2;
                *(undefined4 *)(puVar12 + 0x43) = 0;
                return CONCAT44(uVar6,uVar10);
              }
            }
            puVar12 = puVar12 + 0x80;
            sVar11 = sVar11 + -1;
            if (sVar11 == -1) {
              return uVar15;
            }
          } while( true );
        }
        if (((*(byte *)(unaff_A2 + 0x19) & 1) == 0) ||
           (bVar14 = (ushort)unaff_A2[0x1c] < 0x46, unaff_A2[0x1c] != 0x46)) {
          uVar15 = procura_objeto_no_chao();
          if (bVar14) {
            *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 0x1c;
            *unaff_A2 = 0x2c;
            return uVar15;
          }
          if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
            unaff_A2[7] = unaff_A2[7] & 1;
            sVar11 = *(short *)(&UNK_0000bff4 + (short)unaff_A2[0x4e]);
            if ((unaff_A2[0x4e] == 6) && (0xd < *(byte *)(unaff_A2 + 0x4f))) {
              sVar11 = sVar11 + 2;
            }
            unaff_A2[7] = sVar11 + unaff_A2[7];
            *unaff_A2 = 0x14;
            *(undefined1 *)(unaff_A2 + 0x4f) = 0x10;
            *(undefined1 *)((int)unaff_A2 + 0x9f) = 0;
            uVar8 = 0x420;
          }
          else {
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = *(short *)(*(int *)(unaff_A2 + 0x1a) + 0xc) + 0x18 + unaff_A2[7];
            *unaff_A2 = 0x30;
            uVar8 = unaff_A2[7] & 0xfffe;
            if (uVar8 == 0x56) {
              uVar8 = 0x423;
            }
            else {
              if (uVar8 != 0x5a) {
                return CONCAT44(CONCAT22((short)(uVar15 >> 0x30),unaff_A2[7]),(int)uVar15) &
                       0xfffffffeffffffff;
              }
              uVar8 = 0x21c;
            }
          }
        }
        else {
          *unaff_A2 = 0x2e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x58;
          uVar8 = 0x424;
        }
      }
      else {
        *(char *)((int)unaff_A2 + 0x4b) = (char)(unaff_D7 >> 8);
        unaff_A2[0x1d] = 4;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 4;
        *unaff_A2 = 0x18;
        *(undefined4 *)(unaff_A2 + 0x17) = *(undefined4 *)(&UNK_0000bdf4 + (short)(unaff_A2[6] * 2))
        ;
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        uVar8 = 0x421;
      }
    }
    else {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x62;
      *unaff_A2 = 0x14;
      uVar8 = 0x420;
    }
  }
  else {
    if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x4c;
      *unaff_A2 = 0x14;
      *(undefined1 *)(unaff_A2 + 0x4f) = 0x10;
      unaff_A2[0x4e] = 0;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
      return CONCAT44(uVar6,extraout_D1) & 0xffff3030ffffffff;
    }
    *unaff_A2 = 0x2e;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x58;
    uVar8 = 0x424;
  }
code_r0x00040008:
  if (uVar8 == 0) {
    som_silencia_tudo();
    bRam00ffa00c = bRam00ffa00c | 1;
  }
  else {
    uVar1 = uVar8 & 0xff00;
    bVar9 = (byte)uVar8;
    if ((uVar8 & 0xff00) == 0) {
      if (bVar9 == 1) {
        uRam00ffa008 = 2;
        uRam00ffa009 = 0x7e;
        bRam00ffa00c = bRam00ffa00c & 0xf3 | 2;
      }
      else if (bVar9 == 2) {
        bRam00ffa015 = bRam00ffa015 & 0xf7 | 3;
        bRam00ffa0b5 = bRam00ffa0b5 & 0xf7 | 3;
        bRam00ffa155 = bRam00ffa155 & 0xf7 | 3;
        bRam00ffa1f5 = bRam00ffa1f5 & 0xf7 | 2;
        bRam00ffa295 = bRam00ffa295 & 0xf7 | 2;
        bRam00ffa335 = bRam00ffa335 & 0xf7 | 2;
        bRam00ffa3d5 = bRam00ffa3d5 & 0xf7 | 3;
        bRam00ffa475 = bRam00ffa475 & 0xf7 | 3;
        bRam00ffa515 = bRam00ffa515 | 4;
        bRam00ffa00c = bRam00ffa00c & 0xfe;
      }
      else if (bVar9 == 3) {
        uRam00ffa008 = 2;
        uRam00ffa009 = 10;
        bRam00ffa00c = bRam00ffa00c & 0xfb | 10;
      }
      else if (bVar9 == 4) {
        uRam00ffa009 = 0;
        bRam00ffa00c = bRam00ffa00c & 0xf5 | 4;
      }
      else if (bVar9 == 5) {
        bRam00ffa00c = bRam00ffa00c | 0x10;
      }
      else {
        if (bVar9 == 6) {
          uVar7 = (uint)((DAT_00ffa014 & 0x10) == 0);
          if ((DAT_00ffa0b4 & 0x10) == 0) {
            uVar7 = uVar7 | 2;
          }
          if ((DAT_00ffa154 & 0x10) == 0) {
            uVar7 = uVar7 | 4;
          }
          if ((DAT_00ffa1f4 & 0x10) == 0) {
            uVar7 = uVar7 | 8;
          }
          if ((DAT_00ffa294 & 0x10) == 0) {
            uVar7 = uVar7 | 0x10;
          }
          if ((DAT_00ffa334 & 0x10) == 0) {
            uVar7 = uVar7 | 0x20;
          }
          if ((DAT_00ffa3d4 & 0x10) == 0) {
            uVar7 = uVar7 | 0x40;
          }
          if ((DAT_00ffa474 & 0x10) == 0) {
            uVar7 = uVar7 | 0x80;
          }
          if ((DAT_00ffa514 & 0x10) == 0) {
            uVar7 = uVar7 | 0x100;
          }
          goto LAB_000409ea;
        }
        if (bVar9 < 0xe0) goto LAB_000409f2;
        if ((byte)(bVar9 + 0x20) == 8) {
          puVar13 = &DAT_00ffa514;
        }
        else {
          puVar13 = &DAT_00ffa014 + (uint)(byte)(bVar9 + 0x20) * 0xa0;
        }
        puVar13[1] = puVar13[1] | 1;
        puVar13[1] = puVar13[1] & 0xbf;
      }
    }
    else if (uVar1 == 0x100) {
      som_silencia_tudo();
      uVar8 = rotina_4022A();
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar9 = DAT_00a11100;
        } while ((bVar9 & 1) != 0);
        bVar9 = DAT_00a01ffd;
        if ((bVar9 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
        cVar3 = DAT_00a04000;
        uVar4 = DAT_00a04000;
      } while (cVar3 < '\0');
      DAT_00a04000 = 0x22;
      do {
        cVar3 = DAT_00a04000;
        uVar4 = DAT_00a04000;
      } while (cVar3 < '\0');
      DAT_00a04001 = 0;
      Ram00a11100 = 0;
      if (*(int *)(&tab_sons + (short)((uVar8 & 0xff) << 2)) == 0) goto LAB_000409f2;
      bRam00ffa00c = 0;
      uRam00ffa013 = 0;
      fm_abre_canal();
      fm_abre_canal();
      fm_abre_canal();
      psg_abre_canal();
      psg_abre_canal();
      psg_abre_canal();
      fm_abre_canal();
      fm_abre_canal();
      dac_abre_canal();
    }
    else {
      if (uVar1 != 0x200) {
        if (uVar1 == 0x300) {
          if (*(int *)(&tab_sons + (short)((uVar8 & 0xff) << 2)) != 0) {
            bVar9 = (&UNK_000429d7)[*(int *)(&tab_sons + (short)((uVar8 & 0xff) << 2))];
            if (bRam00ffa00d <= bVar9) {
              bRam00ffa0b5 = bRam00ffa0b5 | 0x40;
              bRam00ffa155 = bRam00ffa155 | 0x40;
              bRam00ffa00d = bVar9;
              bRam00ffa00e = bVar9;
              fm_abre_canal();
              uRam00ffa62c = 0;
              fm_abre_canal();
              uRam00ffa6cc = 0;
            }
            goto LAB_000409e8;
          }
        }
        else if (uVar1 == 0x400) {
          if (*(int *)(&tab_sons + (short)((uVar8 & 0xff) << 2)) != 0) {
            if (bRam00ffa00e <=
                (byte)(&UNK_000429d7)[*(int *)(&tab_sons + (short)((uVar8 & 0xff) << 2))]) {
              bRam00ffa155 = bRam00ffa155 | 0x40;
              bRam00ffa00e = (&UNK_000429d7)[*(int *)(&tab_sons + (short)((uVar8 & 0xff) << 2))];
              fm_abre_canal();
              uRam00ffa6cc = 0;
            }
            goto LAB_000409e8;
          }
        }
        else if (uVar1 != 0x500) {
          if (uVar1 == 0x600) {
            if (*(int *)(&tab_sons + (short)((uVar8 & 0xff) << 2)) == 0) goto LAB_000409f2;
            if (bRam00ffa00f <=
                (byte)(&UNK_000429d7)[*(int *)(&tab_sons + (short)((uVar8 & 0xff) << 2))]) {
              bRam00ffa1f5 = bRam00ffa1f5 | 0x40;
              bRam00ffa00f = (&UNK_000429d7)[*(int *)(&tab_sons + (short)((uVar8 & 0xff) << 2))];
              psg_abre_canal();
              uRam00ffa76c = 0;
            }
          }
          else {
            if ((uVar1 != 0x700) || (*(int *)(&tab_sons + (short)((uVar8 & 0xff) << 2)) == 0))
            goto LAB_000409f2;
            if (bRam00ffa010 <=
                (byte)(&UNK_000429d7)[*(int *)(&tab_sons + (short)((uVar8 & 0xff) << 2))]) {
              bRam00ffa010 = (&UNK_000429d7)[*(int *)(&tab_sons + (short)((uVar8 & 0xff) << 2))];
              psg_abre_canal();
              uRam00ffa80c = 0;
            }
          }
          goto LAB_000409e8;
        }
LAB_000409f2:
        uVar7 = 0xffffffff;
        goto LAB_000409ea;
      }
      uRam00ffa52d = 0x80;
      Ram00a11100 = 0x100;
      do {
        bVar5 = DAT_00a11100;
      } while ((bVar5 & 1) != 0);
      DAT_00a01fff = bVar9 + 0x8a;
      Ram00a11100 = 0;
    }
  }
LAB_000409e8:
  uVar7 = 0;
LAB_000409ea:
  return (ulonglong)uVar7 << 0x20;
}

/* 0x0C0F2 jog_pulo */
void jog_pulo(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint unaff_D7;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 2) != 0) {
    rotina_04CBE();
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
    }
    return;
  }
  uVar2 = unaff_A2[0x1d] - 1;
  unaff_A2[0x1d] = uVar2;
  if (-1 < (int)((uint)uVar2 << 0x10)) {
    if (((unaff_D7 & 4) != 0) || ((unaff_D7 & 8) != 0)) {
      *(char *)((int)unaff_A2 + 0x4b) = (char)(unaff_D7 >> 8);
    }
    return;
  }
  *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
  iVar3 = *(int *)(unaff_A2 + 0x17) + 0x4000;
  *(int *)(unaff_A2 + 0x17) = iVar3;
  if ((-1 < iVar3) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x1e;
    som_toca();
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    bVar1 = *(byte *)(unaff_A2 + 0x24);
    *(byte *)(unaff_A2 + 0x24) = bVar1 & 0xfd;
    if (((bVar1 & 2) != 0) &&
       ((bVar1 = *(byte *)(unaff_A2 + 0x24), *(byte *)(unaff_A2 + 0x24) = bVar1 & 0xdf,
        (bVar1 & 0x20) == 0 && ((*(byte *)((int)unaff_A2 + 0x4b) & 0xc) != 0)))) {
      unaff_A2[7] = unaff_A2[7] + 2;
    }
    return;
  }
  bVar1 = *(byte *)((int)unaff_A2 + 0x4b);
  if (((unaff_D7 & 0x10) != 0) && ((*(byte *)(unaff_A2 + 0x24) & 2) == 0)) {
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 2;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    som_toca();
    if ((bVar1 & 0xc) != 0) {
      unaff_A2[7] = unaff_A2[7] + 2;
    }
    if ((unaff_D7 & 0x200) != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 0x20;
    }
  }
  if ((bVar1 & 8) == 0) {
    if ((bVar1 & 4) == 0) {
      return;
    }
    iVar3 = *(int *)(unaff_A2 + 0x15) + -0x4000;
    if (-0x20000 < iVar3) {
      *(int *)(unaff_A2 + 0x15) = iVar3;
    }
  }
  else {
    iVar3 = *(int *)(unaff_A2 + 0x15) + 0x4000;
    if (iVar3 < 0x20000) {
      *(int *)(unaff_A2 + 0x15) = iVar3;
    }
  }
  *(int *)(unaff_A2 + 0x20) = iVar3 + *(int *)(unaff_A2 + 0x20);
  return;
}

/* 0x0C25E jog_atingido */
void jog_atingido(void)

{
  undefined2 *unaff_A2;
  
  *(undefined4 *)(unaff_A2 + 0x2d) = 0;
  rotina_0ADB0();
  recebe_golpe();
  if (0x11 < (ushort)unaff_A2[7]) {
    confere_agarrao();
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) == 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      if ((*(byte *)((int)unaff_A2 + 0x49) & 0x10) != 0) goto LAB_0000c2a2;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
    }
    return;
  }
LAB_0000c2a2:
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0xc;
  *unaff_A2 = 0xc;
  return;
}

/* 0x0C2B6 jog_derrubado */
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint jog_derrubado(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  uint in_D0;
  short sVar6;
  uint unaff_D7;
  short *unaff_A2;
  short *psVar7;
  int iVar8;
  bool bVar9;
  undefined1 uVar10;
  
  unaff_A2[0x2d] = 0;
  unaff_A2[0x2e] = 0;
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
      iVar8 = *(int *)(unaff_A2 + 0x17) + 0x4000;
      *(int *)(unaff_A2 + 0x17) = iVar8;
      if (iVar8 < 0) {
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
  if ((*(byte *)(unaff_A2 + 0x24) & 8) == 0) {
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
    }
    else {
      unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
    }
    uVar5 = *(uint *)(unaff_A2 + 0x17);
    *(uint *)(unaff_A2 + 0x2f) = uVar5 + *(int *)(unaff_A2 + 0x2f);
    iVar8 = *(int *)(unaff_A2 + 0x17) + 0x4000;
    *(int *)(unaff_A2 + 0x17) = iVar8;
    if ((iVar8 < 0) || (unaff_A2[0x2f] < 0)) {
      if ((*(byte *)(unaff_A2 + 0x24) & 0x80) == 0) {
        return uVar5;
      }
      sVar6 = 7;
      psVar7 = (short *)&jogador1;
      do {
        if ((((psVar7 != unaff_A2) && (bVar9 = false, psVar7[0x28] == 0)) &&
            ((*(byte *)((int)psVar7 + 0x49) & 0x80) != 0)) &&
           ((uVar5 = rotina_053EA(), bVar9 && (psVar7 != *(short **)(unaff_A2 + 0x45))))) {
          uVar3 = psVar7[1] - psVar7[0x33];
          uVar5 = (uint)uVar3;
          sVar4 = unaff_A2[1] - uVar3;
          if ((-1 < sVar4) && ((short)(sVar4 + psVar7[0x33] * -2) < 0)) {
            uVar3 = psVar7[3] - psVar7[0x34];
            uVar5 = (uint)uVar3;
            sVar4 = unaff_A2[3] - uVar3;
            if ((-1 < sVar4) && ((short)(sVar4 - psVar7[0x34]) < 0)) {
              *(byte *)((int)psVar7 + 0x49) = *(byte *)((int)psVar7 + 0x49) & 0xfe;
              if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
                *(byte *)((int)psVar7 + 0x49) = *(byte *)((int)psVar7 + 0x49) | 1;
              }
              *(byte *)((int)psVar7 + 0x49) = *(byte *)((int)psVar7 + 0x49) | 4;
              *(byte *)((int)psVar7 + 0x49) = *(byte *)((int)psVar7 + 0x49) | 0x40;
              psVar7[0x47] = 0x10;
              if (*(short *)(*(int *)(unaff_A2 + 0x45) + 0xc) == 0) {
                psVar7[0x47] = 0x20;
              }
              psVar7[0xb] = psVar7[0xb] + 8;
              *(undefined1 *)(psVar7 + 0x25) = 8;
              if (*unaff_A2 == 10) {
                unaff_A2[0xb] = unaff_A2[0xb] + 8;
                *(undefined1 *)(unaff_A2 + 0x25) = 8;
              }
              uVar5 = som_toca();
              *(undefined4 *)(psVar7 + 0x45) = *(undefined4 *)(unaff_A2 + 0x45);
              psVar7[0x43] = 0;
              psVar7[0x44] = 0;
              return uVar5;
            }
          }
        }
        psVar7 = psVar7 + 0x80;
        sVar6 = sVar6 + -1;
      } while (sVar6 != -1);
      sVar6 = 5;
      uVar10 = 0;
      iVar8 = -0x900;
      do {
        if ((((*(byte *)(iVar8 + 0x32) & 0x40) != 0) && ((*(byte *)(iVar8 + 0x49) & 0x80) != 0)) &&
           (uVar5 = rotina_053EA(), (bool)uVar10)) {
          uVar3 = *(short *)(iVar8 + 0x66) + *(short *)(iVar8 + 2);
          uVar10 = uVar3 < (ushort)(unaff_A2[1] - unaff_A2[0x33]);
          uVar3 = uVar3 - (unaff_A2[1] - unaff_A2[0x33]);
          uVar5 = (uint)uVar3;
          if ((-1 < (short)uVar3) &&
             (uVar2 = *(short *)(iVar8 + 0x66) + *(short *)(iVar8 + 0x66) + unaff_A2[0x33] * 2,
             uVar10 = uVar3 < uVar2, (short)(uVar3 - uVar2) < 0)) {
            *(byte *)(iVar8 + 0x49) = *(byte *)(iVar8 + 0x49) | 4;
            *(short *)(iVar8 + 0x16) = *(short *)(iVar8 + 0x16) + 6;
            *(undefined1 *)(iVar8 + 0x4a) = 6;
            if (*unaff_A2 == 10) {
              unaff_A2[0xb] = unaff_A2[0xb] + 6;
              *(undefined1 *)(unaff_A2 + 0x25) = 6;
            }
            *(byte *)(iVar8 + 0x49) = *(byte *)(iVar8 + 0x49) & 0xfe;
            if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
              *(byte *)(iVar8 + 0x49) = *(byte *)(iVar8 + 0x49) | 1;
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
        iVar8 = iVar8 + 0x80;
        sVar6 = sVar6 + -1;
        if (sVar6 == -1) {
          return uVar5;
        }
      } while( true );
    }
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
    bVar1 = *(byte *)(unaff_A2 + 0x24);
    *(byte *)(unaff_A2 + 0x24) = bVar1 & 0x7f;
    if ((bVar1 & 0x80) != 0) {
      bVar1 = *(byte *)(unaff_A2 + 0x24);
      *(byte *)(unaff_A2 + 0x24) = bVar1 & 0xbf;
      if ((((bVar1 & 0x40) != 0) && ((unaff_D7 & 0x100) != 0)) && ((unaff_D7 & 0x2000) != 0)) {
        in_D0 = som_toca();
        goto LAB_0000c424;
      }
      tremor = 0x1f;
      som_toca();
      uVar5 = (uint)(ushort)unaff_A2[0x47];
      if ((_opcao_menu != 2) && (*(uint *)(unaff_A2 + 0x45) < 0xfffff001)) {
        uVar5 = (uint)((ushort)unaff_A2[0x47] >> 2);
      }
      uVar3 = unaff_A2[0x40];
      uVar2 = uVar3 - (ushort)uVar5;
      unaff_A2[0x40] = uVar2;
      if (uVar3 < (ushort)uVar5 || uVar2 == 0) {
        *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
        *unaff_A2 = 6;
      }
    }
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x16;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
    unaff_A2[0x36] = 0x1509;
    unaff_A2[0x49] = unaff_A2[0x49] >> 1;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
    unaff_A2[0x22] = 0;
    unaff_A2[0x23] = 0;
    unaff_A2[0x2f] = -1;
    unaff_A2[0x30] = -1;
    unaff_A2[0x17] = -2;
    unaff_A2[0x18] = 0x4000;
    return uVar5;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return in_D0;
  }
LAB_0000c424:
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xf7;
  unaff_A2[0x2f] = 0;
  unaff_A2[0x30] = 0;
  unaff_A2[0x28] = 0x3c;
  if (_opcao_menu == 2) {
    unaff_A2[0x28] = 0x1e;
  }
  return in_D0;
}

/* 0x0C468 jog_combo */
void jog_combo(void)

{
  int iVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
    unaff_A2[0x20] = unaff_A2[0x2d];
    unaff_A2[0x2d] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    if (((*(char *)((int)unaff_A2 + 0x9f) != '\0') && ((ushort)unaff_A2[7] >> 1 != 0x26)) &&
       (unaff_A2[0x4e] != 6)) {
      unaff_A2[0x4e] = unaff_A2[0x4e] + 2;
      return;
    }
    unaff_A2[0x4e] = 0;
    return;
  }
  if ((unaff_A2[6] == 4) && ((ushort)unaff_A2[7] >> 1 == 0x1f)) {
    sVar2 = unaff_A2[0xc];
    if (unaff_A2[0xb] == 1) {
      sVar2 = sVar2 + -1;
    }
    unaff_A2[0x2d] = *(undefined2 *)((short)(sVar2 * 4 + (unaff_A2[7] & 1) * 2) + 0xc572);
  }
  if ((unaff_A2[6] != 6) || ((ushort)unaff_A2[7] >> 1 != 0x26)) goto LAB_0000c560;
  if ((*(byte *)(unaff_A2 + 0x24) & 4) == 0) {
    if (6 < (short)unaff_A2[0xc]) goto LAB_0000c560;
    *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
    iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
    *(int *)(unaff_A2 + 0x17) = iVar1;
    if ((iVar1 < 0) || (*(int *)(unaff_A2 + 0x2f) < 0)) {
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        unaff_A2[0x20] = unaff_A2[0x20] + 2;
      }
      else {
        unaff_A2[0x20] = unaff_A2[0x20] + -2;
      }
      goto LAB_0000c560;
    }
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
    som_toca();
  }
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
LAB_0000c560:
  recebe_golpe();
  rotina_04CBE();
  if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
    *(undefined1 *)((int)unaff_A2 + 0x9f) = 0xff;
  }
  return;
}

/* 0x0C58E jog_golpe_no_agarrado */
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort jog_golpe_no_agarrado(void)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  short extraout_D1w;
  ushort uVar5;
  ushort uVar6;
  short unaff_D2w;
  ushort unaff_D4w;
  byte bVar7;
  short sVar8;
  undefined2 *unaff_A2;
  undefined2 *puVar9;
  int iVar10;
  bool bVar11;
  undefined1 uVar12;
  
  uVar4 = recebe_golpe();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    if ((**(short **)(unaff_A2 + 0x43) != 6) &&
       (unaff_A2[0x39] = unaff_A2[0x39] + 2, unaff_A2[0x39] != 6)) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 8;
      *unaff_A2 = 0x1a;
      return uVar4;
    }
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
    unaff_A2[0x39] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return uVar4;
  }
  uVar4 = unaff_D4w & 0xff00;
  uVar3 = le_caixa_de_golpe();
  if (extraout_D1w != 0 || unaff_D2w != 0) {
    sVar8 = 7;
    puVar9 = (undefined2 *)&jogador1;
    do {
      if ((((puVar9 != unaff_A2) && (bVar11 = false, puVar9[0x28] == 0)) &&
          ((*(byte *)((int)puVar9 + 0x49) & 0x80) != 0)) && (uVar3 = rotina_053EA(), bVar11)) {
        uVar6 = unaff_A2[0x31];
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          bVar7 = *(byte *)((int)puVar9 + 0x49) | 1;
          uVar5 = 0;
          if ((uVar6 & 0x8000) != 0) {
            uVar6 = -uVar6;
            bVar7 = bVar7 ^ 1;
            uVar5 = uVar6;
          }
        }
        else {
          bVar7 = *(byte *)((int)puVar9 + 0x49) & 0xfe;
          uVar5 = uVar6;
          if ((uVar6 & 0x8000) != 0) {
            uVar6 = -uVar6;
            uVar5 = 0;
            bVar7 = bVar7 ^ 1;
          }
        }
        if (unaff_A2[6] == 0) {
          if ((unaff_A2[7] & 0xfffe) != 0x52) goto LAB_00004d42;
LAB_00004d58:
          bVar7 = bVar7 ^ 1;
        }
        else {
LAB_00004d42:
          if ((unaff_A2[6] == 6) && ((unaff_A2[7] & 0xfffe) == 0x32)) goto LAB_00004d58;
        }
        uVar3 = puVar9[1] - puVar9[0x33];
        sVar1 = (unaff_A2[1] + uVar5) - uVar3;
        if ((-1 < sVar1) && ((short)(sVar1 - (uVar6 + puVar9[0x33] * 2)) < 0)) {
          sVar1 = puVar9[0x2f] + unaff_A2[0x12];
          sVar2 = sVar1;
          if (puVar9[0x2f] != 0) {
            uVar3 = (ushort)puVar9[0x34] >> 1;
            sVar2 = sVar1 - uVar3;
          }
          if ((((short)(unaff_A2[3] - unaff_A2[0x32]) <= sVar2) &&
              ((short)(sVar1 - puVar9[0x34]) <= (short)(unaff_A2[3] - unaff_A2[0x32]))) &&
             (((*(byte *)((int)puVar9 + 0x49) = bVar7, puVar9 != *(undefined2 **)(unaff_A2 + 0x43)
               && (unaff_A2 != *(undefined2 **)(puVar9 + 0x45))) ||
              ((*(byte *)((int)unaff_A2 + 0x49) & 2) == 0)))) {
            *(byte *)((int)puVar9 + 0x49) = *(byte *)((int)puVar9 + 0x49) | 4;
            uVar4 = unaff_A2[0x14];
            if ((_opcao_menu != 2) && (puVar9 < (undefined2 *)0xfffff001)) {
              uVar4 = (short)uVar4 >> 2 & 0xff9f;
              unaff_A2[0x14] = uVar4;
            }
            uVar4 = ((uVar4 & 0x7f) >> 2) + 4;
            if (8 < uVar4) {
              uVar4 = 8;
            }
            puVar9[0xb] = uVar4 + puVar9[0xb];
            *(char *)(puVar9 + 0x25) = (char)uVar4;
            *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
            uVar3 = unaff_A2[0x14];
            if ((short)uVar3 < 0) {
              *(byte *)((int)puVar9 + 0x49) = *(byte *)((int)puVar9 + 0x49) | 0x40;
            }
            uVar3 = uVar3 & 0x7f;
            unaff_A2[0x36] = 0x303;
            if (7 < uVar3) {
              unaff_A2[0x36] = 0x703;
            }
            puVar9[0x47] = uVar3;
            unaff_A2[0x37] = unaff_A2[0x31];
            unaff_A2[0x38] = unaff_A2[0x32];
            if ((*(byte *)(puVar9 + 0x24) & 1) != 0) {
              unaff_A2[0x36] = 0xb03;
            }
            som_toca();
            uVar3 = soma_pontos_bcd();
            *(undefined2 **)(unaff_A2 + 0x43) = puVar9;
            *(undefined4 *)(unaff_A2 + 0x45) = 0;
            *(undefined2 **)(puVar9 + 0x45) = unaff_A2;
            *(undefined4 *)(puVar9 + 0x43) = 0;
            if (puVar9[0x2f] != 0) {
              *(byte *)((int)puVar9 + 0x49) = *(byte *)((int)puVar9 + 0x49) | 0x40;
            }
          }
        }
      }
      puVar9 = puVar9 + 0x80;
      sVar8 = sVar8 + -1;
    } while (sVar8 != -1);
  }
  if ((char)uVar4 != '\0') {
    unaff_A2[0xb] = uVar4 + unaff_A2[0xb];
    *(char *)(unaff_A2 + 0x25) = (char)uVar4;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 2;
  }
  sVar8 = 5;
  uVar12 = 0;
  iVar10 = -0x900;
  do {
    if ((((*(byte *)(iVar10 + 0x32) & 0x40) != 0) && ((*(byte *)(iVar10 + 0x49) & 0x80) != 0)) &&
       (uVar3 = rotina_053EA(), (bool)uVar12)) {
      uVar4 = unaff_A2[0x31];
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        bVar7 = *(byte *)(iVar10 + 0x49) | 1;
        uVar6 = 0;
        if ((uVar4 & 0x8000) != 0) {
          uVar4 = -uVar4;
          bVar7 = bVar7 ^ 1;
          uVar6 = uVar4;
        }
      }
      else {
        bVar7 = *(byte *)(iVar10 + 0x49) & 0xfe;
        uVar6 = uVar4;
        if ((uVar4 & 0x8000) != 0) {
          uVar4 = -uVar4;
          uVar6 = 0;
          bVar7 = bVar7 ^ 1;
        }
      }
      *(byte *)(iVar10 + 0x49) = bVar7;
      uVar3 = *(short *)(iVar10 + 2) - *(short *)(iVar10 + 0x66);
      uVar12 = (ushort)(unaff_A2[1] + uVar6) < uVar3;
      uVar6 = (unaff_A2[1] + uVar6) - uVar3;
      if ((-1 < (short)uVar6) &&
         (uVar4 = uVar4 + *(short *)(iVar10 + 0x66) * 2, uVar12 = uVar6 < uVar4,
         (short)(uVar6 - uVar4) < 0)) {
        *(byte *)(iVar10 + 0x49) = *(byte *)(iVar10 + 0x49) | 4;
        unaff_A2[0xb] = unaff_A2[0xb] + 6;
        *(short *)(iVar10 + 0x16) = *(short *)(iVar10 + 0x16) + 6;
        *(undefined1 *)(unaff_A2 + 0x25) = 6;
        *(undefined1 *)(iVar10 + 0x4a) = 6;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
        unaff_A2[0x36] = 0x703;
        unaff_A2[0x37] = unaff_A2[0x31];
        unaff_A2[0x38] = unaff_A2[0x32];
        uRam00ffa52d = 0x80;
        Ram00a11100 = 0x100;
        do {
          bVar7 = DAT_00a11100;
        } while ((bVar7 & 1) != 0);
        DAT_00a01fff = 0x8d;
        Ram00a11100 = 0;
        return 0;
      }
    }
    iVar10 = iVar10 + 0x80;
    sVar8 = sVar8 + -1;
    if (sVar8 == -1) {
      return uVar3;
    }
  } while( true );
}

/* 0x0C5E6 jog_usa_arma */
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 jog_usa_arma(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 in_D0;
  undefined2 uVar6;
  ushort uVar8;
  undefined4 uVar7;
  ushort uVar9;
  undefined4 in_D1;
  short unaff_D2w;
  ushort uVar10;
  ushort unaff_D4w;
  byte bVar11;
  short sVar12;
  undefined2 *unaff_A2;
  undefined2 *puVar13;
  int iVar14;
  bool bVar15;
  undefined1 uVar16;
  undefined8 uVar17;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[0x2f] = 0;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
    unaff_A2[0x39] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return CONCAT44(in_D0,in_D1);
  }
  recebe_golpe();
  uVar10 = unaff_D4w & 0xff00;
  uVar17 = le_caixa_de_golpe();
  if ((short)uVar17 != 0 || unaff_D2w != 0) {
    sVar12 = 7;
    puVar13 = (undefined2 *)&jogador1;
    do {
      if (((puVar13 != unaff_A2) && (bVar15 = false, puVar13[0x28] == 0)) &&
         ((*(byte *)((int)puVar13 + 0x49) & 0x80) != 0)) {
        uVar17 = rotina_053EA();
        uVar4 = (undefined2)((ulonglong)uVar17 >> 0x30);
        if (bVar15) {
          uVar9 = unaff_A2[0x31];
          uVar6 = (undefined2)((ulonglong)uVar17 >> 0x10);
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            bVar11 = *(byte *)((int)puVar13 + 0x49) | 1;
            uVar8 = 0;
            if ((uVar9 & 0x8000) != 0) {
              uVar9 = -uVar9;
              bVar11 = bVar11 ^ 1;
              uVar8 = uVar9;
            }
          }
          else {
            bVar11 = *(byte *)((int)puVar13 + 0x49) & 0xfe;
            uVar8 = uVar9;
            if ((uVar9 & 0x8000) != 0) {
              uVar9 = -uVar9;
              uVar8 = 0;
              bVar11 = bVar11 ^ 1;
            }
          }
          if (unaff_A2[6] == 0) {
            if ((unaff_A2[7] & 0xfffe) != 0x52) goto LAB_00004d42;
LAB_00004d58:
            bVar11 = bVar11 ^ 1;
          }
          else {
LAB_00004d42:
            if ((unaff_A2[6] == 6) && ((unaff_A2[7] & 0xfffe) == 0x32)) goto LAB_00004d58;
          }
          sVar1 = puVar13[1] - puVar13[0x33];
          uVar5 = CONCAT22(uVar4,sVar1);
          sVar1 = (unaff_A2[1] + uVar8) - sVar1;
          uVar7 = CONCAT22(uVar6,sVar1);
          uVar17 = CONCAT44(uVar5,uVar7);
          if ((-1 < sVar1) &&
             (uVar17 = CONCAT44(uVar5,uVar7), (short)(sVar1 - (uVar9 + puVar13[0x33] * 2)) < 0)) {
            sVar2 = unaff_A2[3] - unaff_A2[0x32];
            uVar7 = CONCAT22(uVar6,sVar2);
            sVar1 = puVar13[0x2f] + unaff_A2[0x12];
            sVar3 = sVar1;
            if (puVar13[0x2f] != 0) {
              uVar5 = CONCAT22(uVar4,(ushort)puVar13[0x34] >> 1);
              sVar3 = sVar1 - ((ushort)puVar13[0x34] >> 1);
            }
            uVar17 = CONCAT44(uVar5,uVar7);
            if (((sVar2 <= sVar3) &&
                (uVar17 = CONCAT44(uVar5,uVar7), (short)(sVar1 - puVar13[0x34]) <= sVar2)) &&
               (((*(byte *)((int)puVar13 + 0x49) = bVar11,
                 puVar13 != *(undefined2 **)(unaff_A2 + 0x43) &&
                 (unaff_A2 != *(undefined2 **)(puVar13 + 0x45))) ||
                (uVar17 = CONCAT44(uVar5,uVar7), (*(byte *)((int)unaff_A2 + 0x49) & 2) == 0)))) {
              *(byte *)((int)puVar13 + 0x49) = *(byte *)((int)puVar13 + 0x49) | 4;
              uVar10 = unaff_A2[0x14];
              if ((_opcao_menu != 2) && (puVar13 < (undefined2 *)0xfffff001)) {
                uVar10 = (short)uVar10 >> 2 & 0xff9f;
                unaff_A2[0x14] = uVar10;
              }
              uVar10 = ((uVar10 & 0x7f) >> 2) + 4;
              if (8 < uVar10) {
                uVar10 = 8;
              }
              puVar13[0xb] = uVar10 + puVar13[0xb];
              *(char *)(puVar13 + 0x25) = (char)uVar10;
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
              uVar9 = unaff_A2[0x14];
              if ((short)uVar9 < 0) {
                *(byte *)((int)puVar13 + 0x49) = *(byte *)((int)puVar13 + 0x49) | 0x40;
              }
              uVar9 = uVar9 & 0x7f;
              unaff_A2[0x36] = 0x303;
              if (7 < uVar9) {
                unaff_A2[0x36] = 0x703;
              }
              puVar13[0x47] = uVar9;
              unaff_A2[0x37] = unaff_A2[0x31];
              unaff_A2[0x38] = unaff_A2[0x32];
              if ((*(byte *)(puVar13 + 0x24) & 1) != 0) {
                unaff_A2[0x36] = 0xb03;
              }
              som_toca();
              uVar17 = soma_pontos_bcd();
              *(undefined2 **)(unaff_A2 + 0x43) = puVar13;
              *(undefined4 *)(unaff_A2 + 0x45) = 0;
              *(undefined2 **)(puVar13 + 0x45) = unaff_A2;
              *(undefined4 *)(puVar13 + 0x43) = 0;
              if (puVar13[0x2f] != 0) {
                *(byte *)((int)puVar13 + 0x49) = *(byte *)((int)puVar13 + 0x49) | 0x40;
              }
            }
          }
        }
      }
      puVar13 = puVar13 + 0x80;
      sVar12 = sVar12 + -1;
    } while (sVar12 != -1);
  }
  if ((char)uVar10 != '\0') {
    unaff_A2[0xb] = uVar10 + unaff_A2[0xb];
    *(char *)(unaff_A2 + 0x25) = (char)uVar10;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 2;
  }
  sVar12 = 5;
  uVar16 = 0;
  iVar14 = -0x900;
  do {
    if ((((*(byte *)(iVar14 + 0x32) & 0x40) != 0) && ((*(byte *)(iVar14 + 0x49) & 0x80) != 0)) &&
       (uVar17 = rotina_053EA(), (bool)uVar16)) {
      uVar10 = unaff_A2[0x31];
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        bVar11 = *(byte *)(iVar14 + 0x49) | 1;
        uVar9 = 0;
        if ((uVar10 & 0x8000) != 0) {
          uVar10 = -uVar10;
          bVar11 = bVar11 ^ 1;
          uVar9 = uVar10;
        }
      }
      else {
        bVar11 = *(byte *)(iVar14 + 0x49) & 0xfe;
        uVar9 = uVar10;
        if ((uVar10 & 0x8000) != 0) {
          uVar10 = -uVar10;
          uVar9 = 0;
          bVar11 = bVar11 ^ 1;
        }
      }
      *(byte *)(iVar14 + 0x49) = bVar11;
      uVar8 = *(short *)(iVar14 + 2) - *(short *)(iVar14 + 0x66);
      uVar5 = CONCAT22((short)((ulonglong)uVar17 >> 0x30),uVar8);
      uVar16 = (ushort)(unaff_A2[1] + uVar9) < uVar8;
      uVar8 = (unaff_A2[1] + uVar9) - uVar8;
      uVar7 = CONCAT22((short)((ulonglong)uVar17 >> 0x10),uVar8);
      uVar17 = CONCAT44(uVar5,uVar7);
      if ((-1 < (short)uVar8) &&
         (uVar10 = uVar10 + *(short *)(iVar14 + 0x66) * 2, uVar16 = uVar8 < uVar10,
         uVar17 = CONCAT44(uVar5,uVar7), (short)(uVar8 - uVar10) < 0)) {
        *(byte *)(iVar14 + 0x49) = *(byte *)(iVar14 + 0x49) | 4;
        unaff_A2[0xb] = unaff_A2[0xb] + 6;
        *(short *)(iVar14 + 0x16) = *(short *)(iVar14 + 0x16) + 6;
        *(undefined1 *)(unaff_A2 + 0x25) = 6;
        *(undefined1 *)(iVar14 + 0x4a) = 6;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
        unaff_A2[0x36] = 0x703;
        unaff_A2[0x37] = unaff_A2[0x31];
        unaff_A2[0x38] = unaff_A2[0x32];
        uRam00ffa52d = 0x80;
        Ram00a11100 = 0x100;
        do {
          bVar11 = DAT_00a11100;
        } while ((bVar11 & 1) != 0);
        DAT_00a01fff = 0x8d;
        Ram00a11100 = 0;
        return 0;
      }
    }
    iVar14 = iVar14 + 0x80;
    sVar12 = sVar12 + -1;
    if (sVar12 == -1) {
      return uVar17;
    }
  } while( true );
}

/* 0x0C61E jog_pega_item */
void jog_pega_item(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  unaff_A2[0x2f] = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x39] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x0C656 jog_arremessa_arma */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x000409ac) */
/* WARNING: Removing unreachable block (ram,0x000409d0) */
/* WARNING: Removing unreachable block (ram,0x000409da) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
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
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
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
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 jog_arremessa_arma(void)

{
  undefined2 *puVar1;
  byte bVar2;
  short sVar3;
  undefined4 in_D0;
  undefined4 uVar4;
  int iVar5;
  undefined2 *unaff_A2;
  
  if (unaff_A2[0xc] == 2) {
    bVar2 = *(byte *)(unaff_A2 + 0x19);
    *(byte *)(unaff_A2 + 0x19) = bVar2 & 0xfe;
    if ((bVar2 & 1) != 0) {
      puVar1 = *(undefined2 **)(unaff_A2 + 0x1a);
      *(byte *)(puVar1 + 0x19) = *(byte *)(puVar1 + 0x19) & 0xfe;
      *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
      *(undefined4 *)(puVar1 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
      *puVar1 = 6;
      *(byte *)(puVar1 + 0xf) = *(byte *)(puVar1 + 0xf) | 0x10;
      sVar3 = (puVar1[6] + -0x3c) * 4;
      puVar1[7] = *(ushort *)(&UNK_0000c718 + sVar3) | unaff_A2[7] & 1;
      *(undefined4 *)(puVar1 + 0x15) = *(undefined4 *)(&UNK_0000c71a + sVar3);
      puVar1[0x17] = 0;
      puVar1[0x18] = *(undefined2 *)(&UNK_0000c71e + sVar3);
      iVar5 = -0x3c0000;
      *(undefined4 *)(puVar1 + 0x2f) = 0xffcc0000;
      *(undefined4 *)(puVar1 + 0x2d) = 0;
      if ((*(byte *)((int)puVar1 + 0xf) & 1) != 0) {
        iVar5 = 0x3c0000;
        *(int *)(puVar1 + 0x15) = -*(int *)(puVar1 + 0x15);
      }
      *(int *)(puVar1 + 0x10) = iVar5 + *(int *)(puVar1 + 0x10);
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar1 + 0x10);
      *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(puVar1 + 0x12);
      if (_UNK_00042a5e == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        if (bRam00ffa00e <= (byte)(&UNK_000429d7)[_UNK_00042a5e]) {
          bRam00ffa155 = bRam00ffa155 | 0x40;
          bRam00ffa00e = (&UNK_000429d7)[_UNK_00042a5e];
          fm_abre_canal(0);
          uRam00ffa6cc = 0;
        }
        uVar4 = 0;
      }
      return uVar4;
    }
  }
  else if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return in_D0;
  }
  uVar4 = recebe_golpe();
  return uVar4;
}

/* 0x0C750 jog_golpe_final_no_agarrado_max_skate */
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 jog_golpe_final_no_agarrado_max_skate(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  ushort uVar8;
  undefined4 uVar7;
  ushort uVar9;
  short unaff_D2w;
  ushort uVar10;
  ushort unaff_D4w;
  byte bVar11;
  short sVar12;
  undefined2 *unaff_A2;
  undefined2 *puVar13;
  int iVar14;
  bool bVar15;
  undefined1 uVar16;
  undefined8 uVar17;
  
  uVar17 = recebe_golpe();
  if (((**(short **)(unaff_A2 + 0x43) == 6) || (**(short **)(unaff_A2 + 0x43) == 10)) ||
     ((*(byte *)(unaff_A2 + 0xf) & 1) != 0)) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
    unaff_A2[0x2f] = 0;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
    *(byte *)((int)unaff_A2 + 0x9b) = *(byte *)((int)unaff_A2 + 0x9b) & 0xfe;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return uVar17;
  }
  uVar10 = unaff_D4w & 0xff00;
  uVar17 = le_caixa_de_golpe();
  if ((short)uVar17 != 0 || unaff_D2w != 0) {
    sVar12 = 7;
    puVar13 = (undefined2 *)&jogador1;
    do {
      if (((puVar13 != unaff_A2) && (bVar15 = false, puVar13[0x28] == 0)) &&
         ((*(byte *)((int)puVar13 + 0x49) & 0x80) != 0)) {
        uVar17 = rotina_053EA();
        uVar4 = (undefined2)((ulonglong)uVar17 >> 0x30);
        if (bVar15) {
          uVar9 = unaff_A2[0x31];
          uVar6 = (undefined2)((ulonglong)uVar17 >> 0x10);
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            bVar11 = *(byte *)((int)puVar13 + 0x49) | 1;
            uVar8 = 0;
            if ((uVar9 & 0x8000) != 0) {
              uVar9 = -uVar9;
              bVar11 = bVar11 ^ 1;
              uVar8 = uVar9;
            }
          }
          else {
            bVar11 = *(byte *)((int)puVar13 + 0x49) & 0xfe;
            uVar8 = uVar9;
            if ((uVar9 & 0x8000) != 0) {
              uVar9 = -uVar9;
              uVar8 = 0;
              bVar11 = bVar11 ^ 1;
            }
          }
          if (unaff_A2[6] == 0) {
            if ((unaff_A2[7] & 0xfffe) != 0x52) goto LAB_00004d42;
LAB_00004d58:
            bVar11 = bVar11 ^ 1;
          }
          else {
LAB_00004d42:
            if ((unaff_A2[6] == 6) && ((unaff_A2[7] & 0xfffe) == 0x32)) goto LAB_00004d58;
          }
          sVar1 = puVar13[1] - puVar13[0x33];
          uVar5 = CONCAT22(uVar4,sVar1);
          sVar1 = (unaff_A2[1] + uVar8) - sVar1;
          uVar7 = CONCAT22(uVar6,sVar1);
          uVar17 = CONCAT44(uVar5,uVar7);
          if ((-1 < sVar1) &&
             (uVar17 = CONCAT44(uVar5,uVar7), (short)(sVar1 - (uVar9 + puVar13[0x33] * 2)) < 0)) {
            sVar2 = unaff_A2[3] - unaff_A2[0x32];
            uVar7 = CONCAT22(uVar6,sVar2);
            sVar1 = puVar13[0x2f] + unaff_A2[0x12];
            sVar3 = sVar1;
            if (puVar13[0x2f] != 0) {
              uVar5 = CONCAT22(uVar4,(ushort)puVar13[0x34] >> 1);
              sVar3 = sVar1 - ((ushort)puVar13[0x34] >> 1);
            }
            uVar17 = CONCAT44(uVar5,uVar7);
            if (((sVar2 <= sVar3) &&
                (uVar17 = CONCAT44(uVar5,uVar7), (short)(sVar1 - puVar13[0x34]) <= sVar2)) &&
               (((*(byte *)((int)puVar13 + 0x49) = bVar11,
                 puVar13 != *(undefined2 **)(unaff_A2 + 0x43) &&
                 (unaff_A2 != *(undefined2 **)(puVar13 + 0x45))) ||
                (uVar17 = CONCAT44(uVar5,uVar7), (*(byte *)((int)unaff_A2 + 0x49) & 2) == 0)))) {
              *(byte *)((int)puVar13 + 0x49) = *(byte *)((int)puVar13 + 0x49) | 4;
              uVar10 = unaff_A2[0x14];
              if ((_opcao_menu != 2) && (puVar13 < (undefined2 *)0xfffff001)) {
                uVar10 = (short)uVar10 >> 2 & 0xff9f;
                unaff_A2[0x14] = uVar10;
              }
              uVar10 = ((uVar10 & 0x7f) >> 2) + 4;
              if (8 < uVar10) {
                uVar10 = 8;
              }
              puVar13[0xb] = uVar10 + puVar13[0xb];
              *(char *)(puVar13 + 0x25) = (char)uVar10;
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
              uVar9 = unaff_A2[0x14];
              if ((short)uVar9 < 0) {
                *(byte *)((int)puVar13 + 0x49) = *(byte *)((int)puVar13 + 0x49) | 0x40;
              }
              uVar9 = uVar9 & 0x7f;
              unaff_A2[0x36] = 0x303;
              if (7 < uVar9) {
                unaff_A2[0x36] = 0x703;
              }
              puVar13[0x47] = uVar9;
              unaff_A2[0x37] = unaff_A2[0x31];
              unaff_A2[0x38] = unaff_A2[0x32];
              if ((*(byte *)(puVar13 + 0x24) & 1) != 0) {
                unaff_A2[0x36] = 0xb03;
              }
              som_toca();
              uVar17 = soma_pontos_bcd();
              *(undefined2 **)(unaff_A2 + 0x43) = puVar13;
              *(undefined4 *)(unaff_A2 + 0x45) = 0;
              *(undefined2 **)(puVar13 + 0x45) = unaff_A2;
              *(undefined4 *)(puVar13 + 0x43) = 0;
              if (puVar13[0x2f] != 0) {
                *(byte *)((int)puVar13 + 0x49) = *(byte *)((int)puVar13 + 0x49) | 0x40;
              }
            }
          }
        }
      }
      puVar13 = puVar13 + 0x80;
      sVar12 = sVar12 + -1;
    } while (sVar12 != -1);
  }
  if ((char)uVar10 != '\0') {
    unaff_A2[0xb] = uVar10 + unaff_A2[0xb];
    *(char *)(unaff_A2 + 0x25) = (char)uVar10;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 2;
  }
  sVar12 = 5;
  uVar16 = 0;
  iVar14 = -0x900;
  do {
    if ((((*(byte *)(iVar14 + 0x32) & 0x40) != 0) && ((*(byte *)(iVar14 + 0x49) & 0x80) != 0)) &&
       (uVar17 = rotina_053EA(), (bool)uVar16)) {
      uVar10 = unaff_A2[0x31];
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        bVar11 = *(byte *)(iVar14 + 0x49) | 1;
        uVar9 = 0;
        if ((uVar10 & 0x8000) != 0) {
          uVar10 = -uVar10;
          bVar11 = bVar11 ^ 1;
          uVar9 = uVar10;
        }
      }
      else {
        bVar11 = *(byte *)(iVar14 + 0x49) & 0xfe;
        uVar9 = uVar10;
        if ((uVar10 & 0x8000) != 0) {
          uVar10 = -uVar10;
          uVar9 = 0;
          bVar11 = bVar11 ^ 1;
        }
      }
      *(byte *)(iVar14 + 0x49) = bVar11;
      uVar8 = *(short *)(iVar14 + 2) - *(short *)(iVar14 + 0x66);
      uVar5 = CONCAT22((short)((ulonglong)uVar17 >> 0x30),uVar8);
      uVar16 = (ushort)(unaff_A2[1] + uVar9) < uVar8;
      uVar8 = (unaff_A2[1] + uVar9) - uVar8;
      uVar7 = CONCAT22((short)((ulonglong)uVar17 >> 0x10),uVar8);
      uVar17 = CONCAT44(uVar5,uVar7);
      if ((-1 < (short)uVar8) &&
         (uVar10 = uVar10 + *(short *)(iVar14 + 0x66) * 2, uVar16 = uVar8 < uVar10,
         uVar17 = CONCAT44(uVar5,uVar7), (short)(uVar8 - uVar10) < 0)) {
        *(byte *)(iVar14 + 0x49) = *(byte *)(iVar14 + 0x49) | 4;
        unaff_A2[0xb] = unaff_A2[0xb] + 6;
        *(short *)(iVar14 + 0x16) = *(short *)(iVar14 + 0x16) + 6;
        *(undefined1 *)(unaff_A2 + 0x25) = 6;
        *(undefined1 *)(iVar14 + 0x4a) = 6;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
        unaff_A2[0x36] = 0x703;
        unaff_A2[0x37] = unaff_A2[0x31];
        unaff_A2[0x38] = unaff_A2[0x32];
        uRam00ffa52d = 0x80;
        Ram00a11100 = 0x100;
        do {
          bVar11 = DAT_00a11100;
        } while ((bVar11 & 1) != 0);
        DAT_00a01fff = 0x8d;
        Ram00a11100 = 0;
        return 0;
      }
    }
    iVar14 = iVar14 + 0x80;
    sVar12 = sVar12 + -1;
    if (sVar12 == -1) {
      return uVar17;
    }
  } while( true );
}

/* 0x0C77C jog_agarrado */
void jog_agarrado(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  ushort unaff_D7w;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) != 0) {
    *unaff_A2 = 0x10;
    *(undefined1 *)(unaff_A2 + 0x25) = 0;
    pega_objeto();
    iVar1 = *(int *)(unaff_A2 + 0x45);
    sVar2 = *(short *)(iVar1 + 0xc);
    if ((sVar2 == 4) && (0x4d < *(ushort *)(iVar1 + 0xe))) {
      uVar3 = 0x2a;
    }
    else if ((sVar2 == 0) && (0x4f < *(ushort *)(iVar1 + 0xe))) {
      uVar3 = 0x2c;
    }
    else {
      uVar3 = *(ushort *)(&UNK_0000c7d4 + sVar2);
    }
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = uVar3 | unaff_A2[7];
    return;
  }
  if ((((*(short *)(*(int *)(unaff_A2 + 0x45) + 0xc) == 0x20) || ((unaff_D7w & 0x7f) == 0)) ||
      (sVar2 = unaff_A2[0x1d] + -1, unaff_A2[0x1d] = sVar2, sVar2 != 0)) &&
     ((*(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) & 0x20) != 0)) {
    recebe_golpe();
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x2f] = 0;
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
  *(byte *)((int)unaff_A2 + 0x9b) = *(byte *)((int)unaff_A2 + 0x9b) & 0xfe;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x0C86C jog_agarrado_por_tras */
void jog_agarrado_por_tras(void)

{
  ushort uVar1;
  short sVar2;
  ushort unaff_D7w;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) != 0) {
    *unaff_A2 = 0x12;
    *(undefined1 *)(unaff_A2 + 0x25) = 0;
    pega_objeto();
    uVar1 = *(ushort *)(&UNK_0000c89a + *(short *)(*(int *)(unaff_A2 + 0x45) + 0xc));
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = uVar1 | unaff_A2[7];
    return;
  }
  if ((((*(short *)(*(int *)(unaff_A2 + 0x45) + 0xc) == 0x20) || ((unaff_D7w & 0x7f) == 0)) ||
      (sVar2 = unaff_A2[0x1d] + -1, unaff_A2[0x1d] = sVar2, sVar2 != 0)) &&
     ((*(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) & 0x20) != 0)) {
    recebe_golpe();
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x2f] = 0;
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
  *(byte *)((int)unaff_A2 + 0x9b) = *(byte *)((int)unaff_A2 + 0x9b) & 0xfe;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x0C900 jog_arremesso_axel_blaze_max */
void jog_arremesso_axel_blaze_max(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    soma_pontos_bcd();
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
    unaff_A2[0x2f] = 0;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
    *(byte *)((int)unaff_A2 + 0x9b) = *(byte *)((int)unaff_A2 + 0x9b) & 0xfe;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return;
  }
  if (((unaff_A2[6] == 4) && (0x4d < (ushort)unaff_A2[7])) && ((ushort)unaff_A2[0xc] < 4)) {
    if ((unaff_A2[0xc] != 1) &&
       (*(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x20) + 0x18000,
       (*(byte *)((int)unaff_A2 + 0xf) & 1) != 0)) {
      *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x20) + -0x30000;
    }
    *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
    iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
    *(int *)(unaff_A2 + 0x17) = iVar1;
    if ((-1 < iVar1) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    }
  }
  return;
}

/* 0x0C97C jog_golpe_final_no_agarrado_skate */
void jog_golpe_final_no_agarrado_skate(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    soma_pontos_bcd();
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
    unaff_A2[0x2f] = 0;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
    *(byte *)((int)unaff_A2 + 0x9b) = *(byte *)((int)unaff_A2 + 0x9b) & 0xfe;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return;
  }
  if (unaff_A2[0xc] == 1) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  }
  return;
}

/* 0x0C9B4 jog_arremesso_por_tras_axel_blaze_max */
void jog_arremesso_por_tras_axel_blaze_max(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    soma_pontos_bcd();
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
    unaff_A2[0x2f] = 0;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
    *(byte *)((int)unaff_A2 + 0x9b) = *(byte *)((int)unaff_A2 + 0x9b) & 0xfe;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return;
  }
  if ((unaff_A2[6] == 2) && ((ushort)unaff_A2[0xc] < 5)) {
    if ((unaff_A2[0xc] != 1) &&
       (*(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x20) + 0x18000,
       (*(byte *)((int)unaff_A2 + 0xf) & 1) == 0)) {
      *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x20) + -0x30000;
    }
    *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
    iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
    *(int *)(unaff_A2 + 0x17) = iVar1;
    if ((-1 < iVar1) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    }
  }
  return;
}

/* 0x0CA26 jog_segurando_de_frente */
void jog_segurando_de_frente(void)

{
  int iVar1;
  short sVar2;
  uint unaff_D7;
  undefined2 *unaff_A2;
  
  iVar1 = *(int *)(unaff_A2 + 0x43);
  if ((*(byte *)(iVar1 + 0x49) & 0x10) == 0) {
LAB_0000c836:
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
    unaff_A2[0x2f] = 0;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
    *(byte *)((int)unaff_A2 + 0x9b) = *(byte *)((int)unaff_A2 + 0x9b) & 0xfe;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return;
  }
  recebe_golpe();
  if ((unaff_D7 & 0xc00) == 0) {
    if ((unaff_D7 & 0x10) != 0) {
      if (unaff_A2[6] == 4) {
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x4e;
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
LAB_0000ca7a:
        som_toca();
        *unaff_A2 = 0x1e;
        *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) & 0x7f;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
        *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) | 0x80;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
        return;
      }
      if (unaff_A2[6] == 0) {
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x4e;
        *unaff_A2 = 0x2a;
        *(byte *)((int)unaff_A2 + 0x9b) = *(byte *)((int)unaff_A2 + 0x9b) | 1;
        return;
      }
      if (unaff_A2[6] != 6) {
LAB_0000cb14:
        unaff_A2[0x39] = 4;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x4e;
        *unaff_A2 = 0x16;
        return;
      }
LAB_0000cb3a:
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = *(ushort *)(&UNK_0000cb52 + (short)unaff_A2[0x39]) | unaff_A2[7];
      *unaff_A2 = 0x16;
      return;
    }
  }
  else if ((unaff_D7 & 1 << ((byte)(&UNK_0000ca24)[(short)(unaff_A2[7] & 1)] & 0x1f)) == 0) {
    unaff_A2[0x1d] = 0x14;
    if ((unaff_D7 & 0x10) != 0) goto LAB_0000cb3a;
  }
  else {
    sVar2 = unaff_A2[0x1d] + -1;
    unaff_A2[0x1d] = sVar2;
    if (sVar2 == 0) goto LAB_0000c836;
    if ((unaff_D7 & 0x10) != 0) {
      if (unaff_A2[6] == 6) {
        som_toca();
        goto LAB_0000cb14;
      }
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x30;
      goto LAB_0000ca7a;
    }
  }
  if ((unaff_D7 & 0x20) == 0) {
    if ((8 < (ushort)unaff_A2[0x40]) && ((unaff_D7 & 0x40) != 0)) {
      if ((unaff_D7 & 0x400) == 0) {
        if ((unaff_D7 & 0x800) == 0) {
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x46;
          *unaff_A2 = 0x24;
          *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
          *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) & 0xef;
          return;
        }
        unaff_A2[7] = 1;
      }
      else {
        unaff_A2[7] = 0;
      }
      unaff_A2[7] = unaff_A2[7] | 0x4a;
      *unaff_A2 = 0x28;
      *(undefined4 *)(unaff_A2 + 0x17) = *(undefined4 *)(&UNK_0000ae86 + (short)(unaff_A2[6] * 2));
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
      *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) & 0xef;
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  *unaff_A2 = 0x22;
  *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) & 0x7f;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  if (unaff_A2[6] != 0) {
    *(int *)(unaff_A2 + 0x2d) = *(int *)(iVar1 + 0x20) - *(int *)(unaff_A2 + 0x10);
    unaff_A2[0x2f] = 0xffc0;
    return;
  }
  *(char *)((int)unaff_A2 + 0x4b) = (char)(unaff_D7 >> 8);
  unaff_A2[0x1d] = 4;
  *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
    *(short *)(iVar1 + 0x40) = *(short *)(iVar1 + 0x40) + -8;
    return;
  }
  *(short *)(iVar1 + 0x40) = *(short *)(iVar1 + 0x40) + 8;
  return;
}

/* 0x0CC48 jog_segurando_por_tras */
void jog_segurando_por_tras(void)

{
  int iVar1;
  byte *pbVar2;
  short sVar3;
  uint unaff_D7;
  undefined2 *unaff_A2;
  
  iVar1 = *(int *)(unaff_A2 + 0x43);
  if ((*(byte *)(iVar1 + 0x49) & 0x10) != 0) {
    recebe_golpe();
    if ((8 < (ushort)unaff_A2[0x40]) && ((unaff_D7 & 0x40) != 0)) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x46;
      *unaff_A2 = 0x24;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
      *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) & 0xef;
      return;
    }
    if ((unaff_D7 & 0x20) != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 6;
      *unaff_A2 = 0x22;
      *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) & 0x7f;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      if (unaff_A2[6] != 0) {
        *(int *)(unaff_A2 + 0x2d) = *(int *)(iVar1 + 0x20) - *(int *)(unaff_A2 + 0x10);
        unaff_A2[0x2f] = 0xffc0;
        *(ushort *)(iVar1 + 0xe) = *(ushort *)(iVar1 + 0xe) & 1;
        *(ushort *)(iVar1 + 0xe) = *(ushort *)(iVar1 + 0xe) | 0xc;
        return;
      }
      *(char *)((int)unaff_A2 + 0x4b) = (char)(unaff_D7 >> 8);
      unaff_A2[0x1d] = 4;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      return;
    }
    if ((unaff_D7 & 1 << ((byte)(&UNK_0000ca24)[(short)(unaff_A2[7] & 1)] & 0x1f)) == 0) {
      unaff_A2[0x1d] = 0x14;
    }
    else {
      sVar3 = unaff_A2[0x1d] + -1;
      unaff_A2[0x1d] = sVar3;
      if (sVar3 == 0) goto LAB_0000c836;
    }
    if ((unaff_D7 & 0x10) != 0) {
      if (unaff_A2[6] == 6) {
        *(byte *)((int)unaff_A2 + 0x9b) = *(byte *)((int)unaff_A2 + 0x9b) | 1;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          unaff_A2[0x20] = unaff_A2[0x20] + -0x18;
        }
        else {
          unaff_A2[0x20] = unaff_A2[0x20] + 0x18;
        }
        unaff_A2[0x2f] = 0xffd8;
      }
      else {
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
        iVar1 = *(int *)(unaff_A2 + 0x43);
        pbVar2 = (byte *)(iVar1 + 0x48);
        *pbVar2 = *pbVar2 | 0x80;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
        pbVar2 = (byte *)(iVar1 + 0x49);
        *pbVar2 = *pbVar2 & 0x7f;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      }
      som_toca();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x32;
      *unaff_A2 = 0x20;
    }
    return;
  }
LAB_0000c836:
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x2f] = 0;
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
  *(byte *)((int)unaff_A2 + 0x9b) = *(byte *)((int)unaff_A2 + 0x9b) & 0xfe;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x0CDB2 jog_passa_por_cima_max */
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint jog_passa_por_cima_max(void)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  short extraout_D1w;
  ushort uVar6;
  ushort uVar7;
  short unaff_D2w;
  ushort uVar8;
  ushort unaff_D4w;
  byte bVar9;
  short sVar10;
  uint unaff_D7;
  undefined2 *unaff_A2;
  undefined2 *puVar11;
  int iVar12;
  bool bVar13;
  undefined1 uVar14;
  
  uVar5 = recebe_golpe();
  psVar1 = *(short **)(unaff_A2 + 0x43);
  uVar8 = unaff_A2[0x1d] - 1;
  unaff_A2[0x1d] = uVar8;
  if (-1 < (int)((uint)uVar8 << 0x10)) {
    if (((unaff_D7 & 4) != 0) || ((unaff_D7 & 8) != 0)) {
      uVar5 = unaff_D7 >> 8 & 0xff;
      *(char *)((int)unaff_A2 + 0x4b) = (char)(unaff_D7 >> 8);
    }
    return uVar5;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return uVar5;
  }
  *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
  iVar12 = *(int *)(unaff_A2 + 0x17) + 0x4000;
  *(int *)(unaff_A2 + 0x17) = iVar12;
  if ((-1 < iVar12) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
    som_toca();
    iVar12 = *(int *)(unaff_A2 + 0x43);
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(iVar12 + 0x44) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(undefined4 *)(iVar12 + 0x5e) = 0;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
    uVar8 = unaff_A2[7];
    if ((uVar8 & 0xfffe) != 0x52) {
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
      unaff_A2[0x2f] = 0;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
      *(byte *)((int)unaff_A2 + 0x9b) = *(byte *)((int)unaff_A2 + 0x9b) & 0xfe;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      return uVar8 & 0xfffffffe;
    }
    unaff_A2[0x1d] = 10;
    tremor = 0x1f;
    som_toca();
    uVar8 = unaff_D4w & 0xff00;
    uVar5 = le_caixa_de_golpe();
    if (extraout_D1w != 0 || unaff_D2w != 0) {
      sVar10 = 7;
      puVar11 = (undefined2 *)&jogador1;
      do {
        if ((((puVar11 != unaff_A2) && (bVar13 = false, puVar11[0x28] == 0)) &&
            ((*(byte *)((int)puVar11 + 0x49) & 0x80) != 0)) && (uVar5 = rotina_053EA(), bVar13)) {
          uVar7 = unaff_A2[0x31];
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            bVar9 = *(byte *)((int)puVar11 + 0x49) | 1;
            uVar6 = 0;
            if ((uVar7 & 0x8000) != 0) {
              uVar7 = -uVar7;
              bVar9 = bVar9 ^ 1;
              uVar6 = uVar7;
            }
          }
          else {
            bVar9 = *(byte *)((int)puVar11 + 0x49) & 0xfe;
            uVar6 = uVar7;
            if ((uVar7 & 0x8000) != 0) {
              uVar7 = -uVar7;
              uVar6 = 0;
              bVar9 = bVar9 ^ 1;
            }
          }
          if (((unaff_A2[6] == 0) && ((unaff_A2[7] & 0xfffe) == 0x52)) ||
             ((unaff_A2[6] == 6 && ((unaff_A2[7] & 0xfffe) == 0x32)))) {
            bVar9 = bVar9 ^ 1;
          }
          uVar3 = puVar11[1] - puVar11[0x33];
          uVar5 = (uint)uVar3;
          uVar3 = (unaff_A2[1] + uVar6) - uVar3;
          if ((-1 < (int)((uint)uVar3 << 0x10)) &&
             ((short)(uVar3 - (uVar7 + puVar11[0x33] * 2)) < 0)) {
            sVar2 = puVar11[0x2f] + unaff_A2[0x12];
            sVar4 = sVar2;
            if (puVar11[0x2f] != 0) {
              uVar5 = (uint)((ushort)puVar11[0x34] >> 1);
              sVar4 = sVar2 - ((ushort)puVar11[0x34] >> 1);
            }
            if ((((short)(unaff_A2[3] - unaff_A2[0x32]) <= sVar4) &&
                ((short)(sVar2 - puVar11[0x34]) <= (short)(unaff_A2[3] - unaff_A2[0x32]))) &&
               (((*(byte *)((int)puVar11 + 0x49) = bVar9,
                 puVar11 != *(undefined2 **)(unaff_A2 + 0x43) &&
                 (unaff_A2 != *(undefined2 **)(puVar11 + 0x45))) ||
                ((*(byte *)((int)unaff_A2 + 0x49) & 2) == 0)))) {
              *(byte *)((int)puVar11 + 0x49) = *(byte *)((int)puVar11 + 0x49) | 4;
              uVar8 = unaff_A2[0x14];
              if ((_opcao_menu != 2) && (puVar11 < (undefined2 *)0xfffff001)) {
                uVar8 = (short)uVar8 >> 2 & 0xff9f;
                unaff_A2[0x14] = uVar8;
              }
              uVar8 = ((uVar8 & 0x7f) >> 2) + 4;
              if (8 < uVar8) {
                uVar8 = 8;
              }
              puVar11[0xb] = uVar8 + puVar11[0xb];
              *(char *)(puVar11 + 0x25) = (char)uVar8;
              *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
              uVar7 = unaff_A2[0x14];
              if ((short)uVar7 < 0) {
                *(byte *)((int)puVar11 + 0x49) = *(byte *)((int)puVar11 + 0x49) | 0x40;
              }
              uVar7 = uVar7 & 0x7f;
              unaff_A2[0x36] = 0x303;
              if (7 < uVar7) {
                unaff_A2[0x36] = 0x703;
              }
              puVar11[0x47] = uVar7;
              unaff_A2[0x37] = unaff_A2[0x31];
              unaff_A2[0x38] = unaff_A2[0x32];
              if ((*(byte *)(puVar11 + 0x24) & 1) != 0) {
                unaff_A2[0x36] = 0xb03;
              }
              som_toca();
              uVar5 = soma_pontos_bcd();
              *(undefined2 **)(unaff_A2 + 0x43) = puVar11;
              *(undefined4 *)(unaff_A2 + 0x45) = 0;
              *(undefined2 **)(puVar11 + 0x45) = unaff_A2;
              *(undefined4 *)(puVar11 + 0x43) = 0;
              if (puVar11[0x2f] != 0) {
                *(byte *)((int)puVar11 + 0x49) = *(byte *)((int)puVar11 + 0x49) | 0x40;
              }
            }
          }
        }
        puVar11 = puVar11 + 0x80;
        sVar10 = sVar10 + -1;
      } while (sVar10 != -1);
    }
    if ((char)uVar8 != '\0') {
      unaff_A2[0xb] = uVar8 + unaff_A2[0xb];
      *(char *)(unaff_A2 + 0x25) = (char)uVar8;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 2;
    }
    sVar10 = 5;
    uVar14 = 0;
    iVar12 = -0x900;
    do {
      if ((((*(byte *)(iVar12 + 0x32) & 0x40) != 0) && ((*(byte *)(iVar12 + 0x49) & 0x80) != 0)) &&
         (uVar5 = rotina_053EA(), (bool)uVar14)) {
        uVar8 = unaff_A2[0x31];
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          bVar9 = *(byte *)(iVar12 + 0x49) | 1;
          uVar7 = 0;
          if ((uVar8 & 0x8000) != 0) {
            uVar8 = -uVar8;
            bVar9 = bVar9 ^ 1;
            uVar7 = uVar8;
          }
        }
        else {
          bVar9 = *(byte *)(iVar12 + 0x49) & 0xfe;
          uVar7 = uVar8;
          if ((uVar8 & 0x8000) != 0) {
            uVar8 = -uVar8;
            uVar7 = 0;
            bVar9 = bVar9 ^ 1;
          }
        }
        *(byte *)(iVar12 + 0x49) = bVar9;
        uVar6 = *(short *)(iVar12 + 2) - *(short *)(iVar12 + 0x66);
        uVar5 = (uint)uVar6;
        uVar14 = (ushort)(unaff_A2[1] + uVar7) < uVar6;
        uVar6 = (unaff_A2[1] + uVar7) - uVar6;
        if ((-1 < (int)((uint)uVar6 << 0x10)) &&
           (uVar8 = uVar8 + *(short *)(iVar12 + 0x66) * 2, uVar14 = uVar6 < uVar8,
           (short)(uVar6 - uVar8) < 0)) {
          *(byte *)(iVar12 + 0x49) = *(byte *)(iVar12 + 0x49) | 4;
          unaff_A2[0xb] = unaff_A2[0xb] + 6;
          *(short *)(iVar12 + 0x16) = *(short *)(iVar12 + 0x16) + 6;
          *(undefined1 *)(unaff_A2 + 0x25) = 6;
          *(undefined1 *)(iVar12 + 0x4a) = 6;
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
          unaff_A2[0x36] = 0x703;
          unaff_A2[0x37] = unaff_A2[0x31];
          unaff_A2[0x38] = unaff_A2[0x32];
          uRam00ffa52d = 0x80;
          Ram00a11100 = 0x100;
          do {
            bVar9 = DAT_00a11100;
          } while ((bVar9 & 1) != 0);
          DAT_00a01fff = 0x8d;
          Ram00a11100 = 0;
          return 0;
        }
      }
      iVar12 = iVar12 + 0x80;
      sVar10 = sVar10 + -1;
      if (sVar10 == -1) {
        return uVar5;
      }
    } while( true );
  }
  if ((unaff_A2[0x2f] != 0) && ((unaff_D7 & 0x10) != 0)) {
    if (((psVar1[7] ^ unaff_A2[7]) & 1U) == 0) {
      if (-1 < (short)unaff_A2[0x17]) {
        uVar5 = soma_pontos_bcd();
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
        *(byte *)((int)psVar1 + 0x49) = *(byte *)((int)psVar1 + 0x49) | 0x80;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x52;
        psVar1[7] = psVar1[7] & 1;
        psVar1[7] = psVar1[7] | 0x2e;
        return uVar5;
      }
    }
    else if ((short)unaff_A2[0x17] < 0) {
      uVar5 = soma_pontos_bcd();
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x50;
      *(byte *)(psVar1 + 0x24) = *(byte *)(psVar1 + 0x24) | 0x80;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *(byte *)((int)psVar1 + 0x49) = *(byte *)((int)psVar1 + 0x49) & 0x7f;
      return uVar5;
    }
  }
  uVar5 = *(uint *)(unaff_A2 + 0x15);
  if ((*(byte *)((int)unaff_A2 + 0x4b) & 8) == 0) {
    if ((*(byte *)((int)unaff_A2 + 0x4b) & 4) == 0) goto LAB_0000ceca;
    uVar5 = uVar5 - 0x4000;
    if (-0x20000 < (int)uVar5) {
      *(uint *)(unaff_A2 + 0x15) = uVar5;
    }
  }
  else {
    uVar5 = uVar5 + 0x4000;
    if ((int)uVar5 < 0x20000) {
      *(uint *)(unaff_A2 + 0x15) = uVar5;
    }
  }
  *(uint *)(unaff_A2 + 0x20) = uVar5 + *(int *)(unaff_A2 + 0x20);
LAB_0000ceca:
  if (*psVar1 == 0x10) {
    return uVar5;
  }
  *(undefined4 *)(psVar1 + 0x2f) = *(undefined4 *)(unaff_A2 + 0x2f);
  *(undefined4 *)(psVar1 + 0x20) = *(undefined4 *)(unaff_A2 + 0x20);
  psVar1[0x22] = 0;
  psVar1[0x23] = 0;
  uVar5 = rotina_0D6C8();
  return uVar5;
}

/* 0x0CF68 jog_passa_por_cima_axel_blaze_skate */
void jog_passa_por_cima_axel_blaze_skate(void)

{
  undefined2 *puVar1;
  ushort uVar2;
  short sVar3;
  byte bVar4;
  uint unaff_D7;
  undefined *puVar5;
  short *unaff_A2;
  bool bVar6;
  
  puVar1 = *(undefined2 **)(unaff_A2 + 0x43);
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  *(byte *)((int)puVar1 + 0x49) = *(byte *)((int)puVar1 + 0x49) & 0x7f;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if (unaff_A2[0xc] == 3) {
      if ((unaff_A2[6] == 6) && ((unaff_D7 & 0x10) != 0)) {
        unaff_A2[0x2d] = 0;
        unaff_A2[0x2e] = 0;
        som_toca();
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x52;
        *unaff_A2 = 0x2a;
        *(byte *)((int)puVar1 + 0x49) = *(byte *)((int)puVar1 + 0x49) & 0x7f;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
        *(byte *)(puVar1 + 0x24) = *(byte *)(puVar1 + 0x24) | 0x80;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
        uVar2 = unaff_A2[7];
        if (((uVar2 ^ puVar1[7]) & 1) == 0) {
          puVar5 = &UNK_00005692;
          puVar1[7] = puVar1[7] & 1;
          puVar1[7] = puVar1[7] | 0xe;
          *puVar1 = 0xe;
        }
        else {
          puVar5 = &UNK_0000561a;
          puVar1[7] = puVar1[7] & 1;
          puVar1[7] = puVar1[7] | 0xc;
          *puVar1 = 0xc;
        }
        unaff_A2[0x10] =
             *(short *)(puVar5 + (short)((unaff_A2[6] + (uVar2 & 1 ^ 1)) * 2)) + puVar1[0x10];
        return;
      }
      if (unaff_A2[0xb] == 1) {
        sVar3 = unaff_A2[1];
        if (((unaff_A2[7] ^ puVar1[7]) & 1U) == 0) {
          puVar5 = &UNK_0000561a;
        }
        else {
          puVar5 = &UNK_00005692;
        }
        unaff_A2[1] = *(short *)(puVar5 + (short)((unaff_A2[6] + (unaff_A2[7] & 1U ^ 1)) * 2)) +
                      puVar1[1];
        bVar6 = false;
        rotina_04B18();
        if (bVar6) {
          unaff_A2[7] = unaff_A2[7] ^ 1;
          unaff_A2[1] = sVar3;
          return;
        }
        *(byte *)((int)puVar1 + 0x49) = *(byte *)((int)puVar1 + 0x49) ^ 1;
        unaff_A2[1] = sVar3;
      }
    }
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)puVar1 + 0x49) = *(byte *)((int)puVar1 + 0x49) | 0x80;
  unaff_A2[0x2d] = 0;
  unaff_A2[0x2e] = 0;
  unaff_A2[0x2f] = 0;
  unaff_A2[0x30] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 8;
  unaff_A2[7] = unaff_A2[7] ^ 1;
  *unaff_A2 = 0x1a;
  unaff_A2[0x39] = 0;
  unaff_A2[0x1d] = 0x14;
  uVar2 = unaff_A2[7];
  if (((uVar2 ^ puVar1[7]) & 1) == 0) {
    unaff_A2[7] = unaff_A2[7] + 2;
    *unaff_A2 = *unaff_A2 + 2;
    puVar5 = &UNK_00005692;
    puVar1[7] = puVar1[7] & 1;
    puVar1[7] = puVar1[7] | 0xe;
    *puVar1 = 0xe;
  }
  else {
    puVar5 = &UNK_0000561a;
    puVar1[7] = puVar1[7] & 1;
    puVar1[7] = puVar1[7] | 0xc;
    *puVar1 = 0xc;
  }
  unaff_A2[0x10] = *(short *)(puVar5 + (short)((unaff_A2[6] + (uVar2 & 1)) * 2)) + puVar1[0x10];
  bVar4 = *(byte *)((int)unaff_A2 + 0x53);
  *(byte *)((int)unaff_A2 + 0x53) = bVar4 | 1;
  if ((bVar4 & 1) == 0) {
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x2f] = 0;
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
  *(byte *)((int)unaff_A2 + 0x9b) = *(byte *)((int)unaff_A2 + 0x9b) & 0xfe;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x0D132 jog_arremessado_a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jog_arremessado_a(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short *psVar7;
  undefined *puVar8;
  undefined2 *unaff_A2;
  
  golpe_do_corpo_arremessado();
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  sVar2 = _UNK_0000d1dc;
  sVar6 = unaff_A2[0xc];
  if (unaff_A2[0xb] == 1) {
    sVar6 = sVar6 + -1;
  }
  sVar6 = sVar6 * 8;
  sVar4 = sVar6 + (unaff_A2[7] & 1) * 2;
  iVar1 = *(int *)(unaff_A2 + 0x45);
  if ((unaff_A2[7] & 0xfffe) == 0x2a) {
    psVar7 = (short *)&UNK_0000d1d6;
    puVar8 = &UNK_0000d558;
  }
  else {
    if ((unaff_A2[7] & 0xfffe) == 0x2c) {
      puVar8 = &UNK_0000d550;
      iVar5 = (int)_UNK_0000d1da;
      unaff_A2[0x2d] = *(undefined2 *)(&UNK_0000d1da + sVar4 + iVar5);
      unaff_A2[0x2f] = *(undefined2 *)(&UNK_0000d1de + sVar4 + iVar5);
      unaff_A2[0x2f] = *(short *)(iVar1 + 0x5e) + unaff_A2[0x2f];
      if (sVar6 != sVar2) {
        return;
      }
      goto LAB_0000d3a8;
    }
    puVar8 = &UNK_0000d460;
    psVar7 = (short *)(&UNK_0000d1de + (short)(*(short *)(iVar1 + 0xc) * 2));
  }
  sVar3 = psVar7[1];
  sVar2 = *psVar7;
  unaff_A2[0x2d] = *(undefined2 *)((int)psVar7 + (int)sVar4 + (int)sVar2);
  unaff_A2[0x2f] = *(undefined2 *)((int)psVar7 + (int)sVar4 + sVar2 + 4);
  if (sVar6 != sVar3) {
    return;
  }
LAB_0000d3a8:
  unaff_A2[0x20] = unaff_A2[0x2d];
  unaff_A2[0x2d] = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0x80;
  *unaff_A2 = 10;
  sVar6 = *(short *)(iVar1 + 0xc) * 4;
  iVar1 = *(int *)(puVar8 + sVar6);
  *(int *)(unaff_A2 + 0x17) = iVar1;
  if (iVar1 != 0) {
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 0x40;
  }
  unaff_A2[0x49] = *(undefined2 *)(puVar8 + sVar6 + 4);
  unaff_A2[0x47] = *(undefined2 *)(puVar8 + sVar6 + 6);
  return;
}

/* 0x0D356 jog_arremessado_b */
void jog_arremessado_b(void)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 *unaff_A2;
  
  golpe_do_corpo_arremessado();
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  sVar6 = unaff_A2[0xc];
  if (unaff_A2[0xb] == 1) {
    sVar6 = sVar6 + -1;
  }
  sVar5 = sVar6 * 8 + (unaff_A2[7] & 1) * 2;
  sVar3 = *(short *)(*(int *)(unaff_A2 + 0x45) + 0xc) * 2;
  psVar1 = (short *)(&UNK_0000d3e8 + sVar3);
  sVar4 = *(short *)(&UNK_0000d3ea + sVar3);
  sVar3 = *psVar1;
  unaff_A2[0x2d] = *(undefined2 *)((int)psVar1 + (int)sVar5 + (int)sVar3);
  unaff_A2[0x2f] = *(undefined2 *)((int)psVar1 + (int)sVar5 + sVar3 + 4);
  if ((short)(sVar6 * 8) != sVar4) {
    return;
  }
  unaff_A2[0x20] = unaff_A2[0x2d];
  unaff_A2[0x2d] = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0x80;
  *unaff_A2 = 10;
  sVar6 = *(short *)(*(int *)(unaff_A2 + 0x45) + 0xc) * 4;
  iVar2 = *(int *)(&UNK_0000d558 + sVar6);
  *(int *)(unaff_A2 + 0x17) = iVar2;
  if (iVar2 != 0) {
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 0x40;
  }
  unaff_A2[0x49] = *(undefined2 *)(&UNK_0000d55c + sVar6);
  unaff_A2[0x47] = *(undefined2 *)(&UNK_0000d55e + sVar6);
  return;
}

/* 0x0D6C8 rotina_0D6C8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rotina_0D6C8(void)

{
  short *psVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  uint uVar7;
  short sVar9;
  short sVar10;
  uint uVar8;
  short sVar11;
  char cVar12;
  char cVar13;
  short sVar14;
  int extraout_A0;
  undefined *puVar15;
  int unaff_A2;
  bool bVar16;
  
  cVar12 = '\0';
  cVar13 = '\0';
  sVar10 = -_camera_x + 0x10;
  sVar4 = -_camera_x + 0x130;
  uVar8 = *(int *)(unaff_A2 + 0x40) + *(int *)(unaff_A2 + 0x20);
  uVar7 = uVar8 * 0x10000 | uVar8 >> 0x10;
  psVar1 = (short *)(&UNK_0000d890 + _fase_x2);
  sVar11 = *psVar1;
  sVar14 = _cena_x2 << 3;
  uVar3 = *(ushort *)((int)psVar1 + (int)sVar14 + sVar11 + 0xc);
  sVar9 = (short)(uVar8 >> 0x10);
  uVar6 = (undefined2)(uVar8 * 0x10000 >> 0x10);
  if ((uVar3 & 1) != 0) {
    if ((uVar3 & 4) == 0) {
      if ((((*(short *)((int)psVar1 + (int)sVar14 + sVar11 + 4) <= sVar9) &&
           (sVar9 < *(short *)((int)psVar1 + (int)sVar14 + sVar11 + 6))) &&
          (sVar5 = *(short *)((int)psVar1 + (int)sVar14 + sVar11 + 6) +
                   (*(short *)(unaff_A2 + 0x24) -
                   *(short *)((int)psVar1 + (int)sVar14 + (int)sVar11)) * -2, sVar5 < sVar4)) &&
         (sVar9 <= sVar5)) {
        uVar7 = CONCAT22(uVar6,sVar5);
        cVar12 = -1;
        cVar13 = -1;
        goto LAB_0000d74c;
      }
    }
    else if (sVar9 < *(short *)((int)psVar1 + (int)sVar14 + sVar11 + 4)) {
      uVar7 = CONCAT22(uVar6,*(undefined2 *)((int)psVar1 + (int)sVar14 + sVar11 + 4));
      cVar12 = -1;
      goto LAB_0000d74c;
    }
  }
  if (sVar9 <= sVar10) {
    uVar7 = CONCAT22(uVar6,sVar10);
    cVar13 = -1;
  }
LAB_0000d74c:
  uVar6 = (undefined2)(uVar7 >> 0x10);
  sVar10 = (short)uVar7;
  if ((((uVar3 & 2) == 0) || (sVar10 < *(short *)((int)psVar1 + (int)sVar14 + sVar11 + 8))) ||
     ((*(short *)((int)psVar1 + (int)sVar14 + sVar11 + 10) <= sVar10 ||
      (sVar11 = *(short *)((int)psVar1 + (int)sVar14 + sVar11 + 8) +
                (*(short *)(unaff_A2 + 0x24) - *(short *)((int)psVar1 + (int)sVar14 + (int)sVar11))
                * 2, sVar4 <= sVar11)))) {
    if (sVar4 <= sVar10) {
      uVar7 = CONCAT22(uVar6,sVar4);
      cVar13 = -1;
    }
  }
  else if (sVar11 <= sVar10) {
    uVar7 = CONCAT22(uVar6,sVar11);
    cVar12 = -1;
    cVar13 = -1;
  }
  uVar8 = uVar7 << 0x10 | uVar7 >> 0x10;
  iVar2 = *(int *)(unaff_A2 + 0x20);
  *(uint *)(unaff_A2 + 0x20) = uVar8;
  *(uint *)(unaff_A2 + 2) = *(int *)(unaff_A2 + 0x5a) + uVar8;
  *(undefined4 *)(unaff_A2 + 0x40) = 0;
  bVar16 = false;
  rotina_04B18();
  if (bVar16) {
    *(int *)(unaff_A2 + 0x20) = iVar2;
    *(int *)(unaff_A2 + 2) = *(int *)(unaff_A2 + 0x5a) + iVar2;
  }
  if ((cVar13 != '\0') && ((*(byte *)(unaff_A2 + 0x49) & 0x20) != 0)) {
    if (((*(ushort *)(*(int *)(unaff_A2 + 0x86) + 0xe) ^ *(ushort *)(unaff_A2 + 0xe)) & 1) == 0) {
      puVar15 = &UNK_00005692;
    }
    else {
      puVar15 = &UNK_0000561a;
    }
    *(short *)(*(int *)(unaff_A2 + 0x86) + 0x20) =
         *(short *)(unaff_A2 + 0x20) -
         *(short *)(puVar15 +
                   (short)((*(short *)(unaff_A2 + 0xc) + (*(ushort *)(unaff_A2 + 0xe) & 1)) * 2));
  }
  sVar11 = *(short *)(extraout_A0 + sVar14);
  uVar8 = *(int *)(unaff_A2 + 0x44) + *(int *)(unaff_A2 + 0x24);
  uVar7 = uVar8 * 0x10000 | uVar8 >> 0x10;
  uVar6 = (undefined2)(uVar8 * 0x10000 >> 0x10);
  if (*(short *)(unaff_A2 + 0x44) < 0) {
    if ((uVar3 & 1) == 0) {
      if (((uVar3 & 2) != 0) &&
         (*(short *)(extraout_A0 + 10 + (int)sVar14) <= *(short *)(unaff_A2 + 0x20))) {
        sVar11 = *(short *)(extraout_A0 + 2 + (int)sVar14);
      }
    }
    else if (*(short *)(extraout_A0 + 4 + (int)sVar14) <= *(short *)(unaff_A2 + 0x20)) {
      sVar11 = *(short *)(extraout_A0 + 2 + (int)sVar14);
    }
    if (cVar12 != '\0') {
      uVar7 = CONCAT22(uVar6,*(undefined2 *)(unaff_A2 + 0x24));
    }
    if ((short)uVar7 <= sVar11) {
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar11);
    }
  }
  else if ((short)(_camera_y + 0xd8) <= (short)(uVar8 >> 0x10)) {
    uVar7 = CONCAT22(uVar6,_camera_y + 0xd8);
  }
  uVar8 = uVar7 << 0x10 | uVar7 >> 0x10;
  iVar2 = *(int *)(unaff_A2 + 0x24);
  *(uint *)(unaff_A2 + 0x24) = uVar8;
  *(uint *)(unaff_A2 + 6) = *(int *)(unaff_A2 + 0x5e) + uVar8;
  *(undefined4 *)(unaff_A2 + 0x44) = 0;
  bVar16 = false;
  rotina_04B18();
  if (bVar16) {
    *(int *)(unaff_A2 + 0x24) = iVar2;
    *(int *)(unaff_A2 + 6) = *(int *)(unaff_A2 + 0x5e) + iVar2;
  }
  return iVar2;
}

/* 0x0DD12 rotina_0DD12 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0DD12(void)

{
  short sVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)&inimigos;
  sVar1 = 5;
  do {
    puVar2[6] = 8;
    puVar2[5] = 0x220;
    *(undefined1 *)(puVar2 + 0xf) = 0;
    puVar2[7] = 0;
    *puVar2 = 0;
    puVar2[8] = 0xffff;
    *(undefined1 *)(puVar2 + 0x24) = 0;
    *(undefined1 *)((int)puVar2 + 0x9b) = 0;
    *(undefined1 *)((int)puVar2 + 0x49) = 0;
    *(undefined1 *)((int)puVar2 + 0x1f) = 0;
    *(undefined4 *)(puVar2 + 0x2d) = 0;
    *(undefined4 *)(puVar2 + 0x2f) = 0;
    *(undefined4 *)(puVar2 + 0x20) = 0;
    *(undefined4 *)(puVar2 + 0x22) = 0;
    puVar2 = puVar2 + 0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _DAT_fffffcce = 0xffff;
  _DAT_fffffcd0 = 0;
  _semente = 0x7f28;
  return;
}

/* 0x0DD76 rotina_0DD76 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0DD76(void)

{
  code *pcVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  ushort *puVar5;
  
  _DAT_fffffcd0 = 0xffff;
  interpretador_da_fase();
  _DAT_fffffcd0 = 0x32;
  puVar5 = (ushort *)&inimigos;
  sVar4 = 5;
  do {
    iVar2 = *(int *)((short)((puVar5[6] & 0xffe) * 2) + 0xddf0);
    if ((*puVar5 & 0xffe) != 0) {
      if (puVar5[0x28] != 0) {
        puVar5[0x28] = puVar5[0x28] - 1;
      }
      pcVar1 = *(code **)(iVar2 + -4 + (int)(short)((*puVar5 & 0xffe) * 2));
      if (puVar5[0x40] != puVar5[0x54]) {
        if ((short)puVar5[0x40] < (short)puVar5[0x54]) {
          puVar5[0x54] = puVar5[0x54] - 1;
        }
        else {
          puVar5[0x54] = puVar5[0x54] + 2;
        }
      }
      (*pcVar1)();
    }
    bVar3 = *(byte *)(puVar5 + 0x6f);
    *(byte *)(puVar5 + 0x6f) = bVar3 & 0xef;
    if ((bVar3 & 0x10) == 0) {
      limites_do_cenario();
    }
    puVar5 = puVar5 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x0DD8A fase_e_inimigos */
void fase_e_inimigos(void)

{
  code *pcVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  ushort *puVar5;
  
  if (DAT_fffffc4d != '\0') {
    DAT_fffffc4d = '\0';
    rotina_0E526();
  }
  interpretador_da_fase();
  puVar5 = (ushort *)&inimigos;
  sVar4 = 5;
  do {
    iVar2 = *(int *)((short)((puVar5[6] & 0xffe) * 2) + 0xddf0);
    if ((*puVar5 & 0xffe) != 0) {
      if (puVar5[0x28] != 0) {
        puVar5[0x28] = puVar5[0x28] - 1;
      }
      pcVar1 = *(code **)(iVar2 + -4 + (int)(short)((*puVar5 & 0xffe) * 2));
      if (puVar5[0x40] != puVar5[0x54]) {
        if ((short)puVar5[0x40] < (short)puVar5[0x54]) {
          puVar5[0x54] = puVar5[0x54] - 1;
        }
        else {
          puVar5[0x54] = puVar5[0x54] + 2;
        }
      }
      (*pcVar1)();
    }
    bVar3 = *(byte *)(puVar5 + 0x6f);
    *(byte *)(puVar5 + 0x6f) = bVar3 & 0xef;
    if ((bVar3 & 0x10) == 0) {
      limites_do_cenario();
    }
    puVar5 = puVar5 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}
