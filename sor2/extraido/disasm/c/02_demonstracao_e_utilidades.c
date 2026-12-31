/* Gravacao e leitura da demonstracao, textos, mapas, paletas, pontos, controles
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/02_demonstracao_e_utilidades.asm */

/* 0x011E4 rotina_011E4 */
void rotina_011E4(void)

{
  return;
}

/* 0x015F4 demo_toca */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void demo_toca(void)

{
  byte bVar1;
  short sVar2;
  undefined2 *puVar3;
  
  sVar2 = 0xe;
  puVar3 = (undefined2 *)&UNK_0000162c;
  do {
    Ram00c00004 = *puVar3;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
  } while (sVar2 != -1);
  uRamfffffdf4 = _UNK_0000162c;
  uRamfffffdf8 = _UNK_00001630;
  uRamfffffdfc = _UNK_00001634;
  bVar1 = DAT_00a10001;
  if ((bVar1 & 0x40) != 0) {
    Ram00c00004 = _UNK_0000164a;
    uRamfffffdf4 = CONCAT22((short)((uint)_UNK_0000162c >> 0x10),_UNK_0000164a);
  }
  return;
}

/* 0x0164C rotina_0164C */
void rotina_0164C(void)

{
  short sVar1;
  undefined4 *puVar2;
  
  Ram00c00004 = 0xc0000000;
  Ram00c00000 = 0;
  rotina_016A2();
  rotina_016B8();
  rotina_016F6();
  rotina_01688();
  rotina_016E0();
  rotina_016EC();
  rotina_016D4();
  DAT_fffffc4b = 0xff;
  sVar1 = 0x1f;
  puVar2 = (undefined4 *)&buf_paleta;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x01666 rotina_01666 */
void rotina_01666(void)

{
  short sVar1;
  undefined4 *puVar2;
  
  rotina_016F6();
  rotina_01688();
  rotina_016E0();
  rotina_016EC();
  rotina_016D4();
  DAT_fffffc4b = 0xff;
  sVar1 = 0x1f;
  puVar2 = (undefined4 *)&buf_paleta;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x01688 rotina_01688 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01688(void)

{
  _buf_sprites = 0;
  Ram00c00004 = 0x54000003;
  Ram00c00000 = 0;
  return;
}

/* 0x016A2 rotina_016A2 */
void rotina_016A2(void)

{
  Ram00c00004 = 0x58000003;
  Ram00c00000 = 0;
  return;
}

/* 0x016B8 rotina_016B8 */
void rotina_016B8(void)

{
  short sVar1;
  
  sVar1 = 0x27;
  Ram00c00004 = 0x40000010;
  do {
    Ram00c00000 = 0;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x016C2 rotina_016C2 */
void rotina_016C2(void)

{
  undefined4 unaff_D5;
  undefined2 unaff_D6w;
  short unaff_D7w;
  
  Ram00c00004 = unaff_D5;
  do {
    Ram00c00000 = unaff_D6w;
    unaff_D7w = unaff_D7w + -1;
  } while (unaff_D7w != -1);
  return;
}

/* 0x016D4 rotina_016D4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_016D4(void)

{
  ushort uVar1;
  
  Ram00c00004 = 0x8f01;
  Ram00c00004 = _DAT_fffffdf6 | 0x10;
  Ram00c00004 = 0x940d93ff;
  Ram00c00004 = 0x9780;
  Ram00c00004 = 0x50000083;
  DAT_00c00000 = 0;
  do {
    uVar1 = Ram00c00004;
  } while ((uVar1 & 2) != 0);
  Ram00c00004 = _DAT_fffffdf6;
  Ram00c00004 = 0x8f02;
  return;
}

/* 0x016E0 rotina_016E0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_016E0(void)

{
  ushort uVar1;
  
  Ram00c00004 = 0x8f01;
  Ram00c00004 = _DAT_fffffdf6 | 0x10;
  Ram00c00004 = 0x940f93ff;
  Ram00c00004 = 0x9780;
  Ram00c00004 = 0x40000083;
  DAT_00c00000 = 0;
  do {
    uVar1 = Ram00c00004;
  } while ((uVar1 & 2) != 0);
  Ram00c00004 = _DAT_fffffdf6;
  Ram00c00004 = 0x8f02;
  return;
}

/* 0x016EC rotina_016EC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_016EC(void)

{
  ushort uVar1;
  
  Ram00c00004 = 0x8f01;
  Ram00c00004 = _DAT_fffffdf6 | 0x10;
  Ram00c00004 = 0x940f93ff;
  Ram00c00004 = 0x9780;
  Ram00c00004 = 0x60000083;
  DAT_00c00000 = 0;
  do {
    uVar1 = Ram00c00004;
  } while ((uVar1 & 2) != 0);
  Ram00c00004 = _DAT_fffffdf6;
  Ram00c00004 = 0x8f02;
  return;
}

/* 0x016F6 rotina_016F6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_016F6(void)

{
  ushort uVar1;
  uint unaff_D5;
  undefined2 unaff_D7w;
  
  Ram00c00004 = 0x8f01;
  Ram00c00004 = _DAT_fffffdf6 | 0x10;
  Ram00c00004 = CONCAT31((int3)(CONCAT22((short)(CONCAT22(0x94,unaff_D7w) >> 8),0x9300) >> 8),
                         (char)unaff_D7w);
  Ram00c00004 = 0x9780;
  Ram00c00004 = unaff_D5 | 0x40000080;
  DAT_00c00000 = 0;
  do {
    uVar1 = Ram00c00004;
  } while ((uVar1 & 2) != 0);
  Ram00c00004 = _DAT_fffffdf6;
  Ram00c00004 = 0x8f02;
  return;
}

/* 0x01748 rotina_01748 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01748(void)

{
  ushort uVar1;
  uint unaff_D5;
  undefined2 unaff_D6w;
  undefined2 unaff_D7w;
  
  Ram00c00004 = 0x8f01;
  Ram00c00004 = _DAT_fffffdf6 | 0x10;
  Ram00c00004 = CONCAT31((int3)(CONCAT22((short)(CONCAT22(0x94,unaff_D7w) >> 8),0x9300) >> 8),
                         (char)unaff_D7w);
  Ram00c00004 = CONCAT31((int3)(CONCAT22((short)(CONCAT22(0x96,unaff_D6w) >> 8),0x9500) >> 8),
                         (char)unaff_D6w);
  Ram00c00004 = 0x97c0;
  Ram00c00004 = unaff_D5 | 0xc0;
  do {
    uVar1 = Ram00c00004;
  } while ((uVar1 & 2) != 0);
  Ram00c00004 = _DAT_fffffdf6;
  Ram00c00004 = 0x8f02;
  return;
}

/* 0x0179C rotina_0179C */
void rotina_0179C(void)

{
  undefined2 uVar1;
  undefined4 unaff_D5;
  short unaff_D7w;
  undefined2 *unaff_A5;
  
  Ram00c00004 = unaff_D5;
  do {
    uVar1 = Ram00c00000;
    *unaff_A5 = uVar1;
    unaff_D7w = unaff_D7w + -1;
    unaff_A5 = unaff_A5 + 1;
  } while (unaff_D7w != -1);
  return;
}

/* 0x017AE desenha_mapa_de_bytes */
void desenha_mapa_de_bytes(void)

{
  short sVar1;
  undefined2 unaff_D4w;
  int unaff_D5;
  short unaff_D6w;
  short unaff_D7w;
  undefined1 *unaff_A6;
  undefined1 *puVar2;
  
  do {
    Ram00c00004 = unaff_D5;
    sVar1 = unaff_D7w;
    puVar2 = unaff_A6;
    do {
      unaff_A6 = puVar2 + 1;
      unaff_D4w = CONCAT11((char)((ushort)unaff_D4w >> 8),*puVar2);
      Ram00c00000 = unaff_D4w;
      sVar1 = sVar1 + -1;
      puVar2 = unaff_A6;
    } while (sVar1 != -1);
    unaff_D5 = unaff_D5 + 0x800000;
    unaff_D6w = unaff_D6w + -1;
  } while (unaff_D6w != -1);
  return;
}

/* 0x017D0 desenha_mapa_de_tiles */
void desenha_mapa_de_tiles(void)

{
  short sVar1;
  int unaff_D5;
  short unaff_D6w;
  short unaff_D7w;
  undefined2 *unaff_A6;
  undefined2 *puVar2;
  
  do {
    Ram00c00004 = unaff_D5;
    sVar1 = unaff_D7w;
    puVar2 = unaff_A6;
    do {
      unaff_A6 = puVar2 + 1;
      Ram00c00000 = *puVar2;
      sVar1 = sVar1 + -1;
      puVar2 = unaff_A6;
    } while (sVar1 != -1);
    unaff_D5 = unaff_D5 + 0x800000;
    unaff_D6w = unaff_D6w + -1;
  } while (unaff_D6w != -1);
  return;
}

/* 0x01808 paleta_carrega_linha */
void paleta_carrega_linha(void)

{
  ushort uVar1;
  undefined2 *puVar2;
  byte *unaff_A6;
  
  DAT_fffffc4b = 0xff;
  uVar1 = (ushort)unaff_A6[1];
  puVar2 = (undefined2 *)(&buf_paleta + (short)(ushort)*unaff_A6);
  do {
    unaff_A6 = unaff_A6 + 2;
    *puVar2 = *(undefined2 *)unaff_A6;
    uVar1 = uVar1 - 1;
    puVar2 = puVar2 + 1;
  } while (uVar1 != 0xffff);
  return;
}

/* 0x01824 paleta_fade_para_preto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void paleta_fade_para_preto(void)

{
  short in_D1w;
  undefined2 unaff_D6w;
  undefined2 unaff_D7w;
  undefined4 unaff_A6;
  
  _DAT_fffffc30 = 7;
  _DAT_fffffc2e = in_D1w;
  _DAT_fffffc32 = unaff_A6;
  _DAT_fffffc36 = unaff_D6w;
  _DAT_fffffc38 = unaff_D7w;
  do {
    _DAT_fffffc3a = _DAT_fffffc2e;
    do {
      espera_quadros();
      _DAT_fffffc3a = _DAT_fffffc3a + -1;
    } while (-1 < _DAT_fffffc3a);
    paleta_fade_linha();
    espera_quadros();
    _DAT_fffffdf6 = _DAT_fffffdf6 | 0x40;
    Ram00c00004 = _DAT_fffffdf6;
    _DAT_fffffc30 = _DAT_fffffc30 + -1;
  } while (-1 < _DAT_fffffc30);
  return;
}

/* 0x01884 paleta_fade_do_preto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void paleta_fade_do_preto(void)

{
  short in_D1w;
  undefined2 unaff_D6w;
  undefined2 unaff_D7w;
  undefined4 unaff_A6;
  
  _DAT_fffffc30 = 0;
  _DAT_fffffc2e = in_D1w;
  _DAT_fffffc32 = unaff_A6;
  _DAT_fffffc36 = unaff_D6w;
  _DAT_fffffc38 = unaff_D7w;
  do {
    _DAT_fffffc3a = _DAT_fffffc2e;
    do {
      espera_quadros();
      _DAT_fffffc3a = _DAT_fffffc3a + -1;
    } while (-1 < _DAT_fffffc3a);
    paleta_fade_linha();
    _DAT_fffffc30 = _DAT_fffffc30 + 1;
  } while (_DAT_fffffc30 != 8);
  return;
}

/* 0x018D0 paleta_fade_linha */
void paleta_fade_linha(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort unaff_D5w;
  short unaff_D6w;
  short unaff_D7w;
  ushort *puVar4;
  ushort *unaff_A6;
  
  uVar1 = unaff_D5w & 7;
  puVar4 = (ushort *)(&buf_paleta + unaff_D6w);
  do {
    uVar3 = *unaff_A6;
    uVar2 = (uVar3 & 0xe) + uVar1 * -2;
    if ((short)uVar2 < 0) {
      uVar2 = 0;
    }
    *puVar4 = uVar2;
    uVar2 = (uVar3 & 0xe0) + uVar1 * -0x20;
    if ((short)uVar2 < 0) {
      uVar2 = 0;
    }
    *puVar4 = uVar2 | *puVar4;
    uVar3 = (uVar3 & 0xe00) + uVar1 * -0x200;
    if ((short)uVar3 < 0) {
      uVar3 = 0;
    }
    *puVar4 = uVar3 | *puVar4;
    unaff_D7w = unaff_D7w + -1;
    puVar4 = puVar4 + 1;
    unaff_A6 = unaff_A6 + 1;
  } while (unaff_D7w != -1);
  DAT_fffffc4b = 0xff;
  return;
}

/* 0x0191C dma_da_paleta */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dma_da_paleta(void)

{
  byte bVar1;
  short sVar2;
  
  if (DAT_fffffc4b != '\0') {
    DAT_fffffc4b = '\0';
    bVar1 = DAT_00a10001;
    if ((bVar1 & 0x40) != 0) {
      sVar2 = 0x6ee;
      do {
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
    }
    Ram00a11100 = 0x100;
    do {
      bVar1 = DAT_00a11100;
    } while ((bVar1 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x94009340;
    Ram00c00004 = 0x96f69500;
    Ram00c00004 = 0x977f;
    Ram00c00004 = 0xc000;
    Ram00c00004 = 0x80;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0xc0000000;
    Ram00c00000 = _buf_paleta;
    Ram00a11100 = 0;
  }
  return;
}

/* 0x01998 rotina_01998 */
void rotina_01998(void)

{
  DAT_00a10009 = 0x40;
  DAT_00a1000b = 0x40;
  DAT_00a1000d = 0x40;
  return;
}

/* 0x019AE le_controles */
void le_controles(void)

{
  byte bVar1;
  
  Ram00a11100 = 0x100;
  do {
    bVar1 = DAT_00a11100;
  } while ((bVar1 & 1) != 0);
  rotina_019CC();
  Ram00a11100 = 0;
  return;
}

/* 0x019CC rotina_019CC */
void rotina_019CC(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  rotina_019DC();
  UNK_00a10005 = 0;
  bVar3 = UNK_00a10005;
  UNK_00a10005 = 0x40;
  bVar4 = UNK_00a10005;
  bVar2 = ~(bVar4 & 0x3f | (bVar3 & 0x30) << 2);
  bVar1 = bVar2 ^ p1_segurado;
  p1_segurado = bVar2;
  p1_apertado = bVar2 & bVar1;
  if ((bVar4 & 0x3f) == bVar3) {
    DAT_fffffc6d = 0xff;
    return;
  }
  DAT_fffffc6d = 0;
  return;
}

/* 0x019DC rotina_019DC */
void rotina_019DC(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *unaff_A5;
  byte *unaff_A6;
  
  *unaff_A6 = 0;
  bVar1 = *unaff_A6;
  *unaff_A6 = 0x40;
  bVar2 = *unaff_A6;
  bVar4 = ~(bVar2 & 0x3f | (bVar1 & 0x30) << 2);
  bVar3 = *unaff_A5;
  *unaff_A5 = bVar4;
  unaff_A5[1] = bVar4 & (bVar4 ^ bVar3);
  if ((bVar2 & 0x3f) == bVar1) {
    DAT_fffffc6d = 0xff;
    return;
  }
  DAT_fffffc6d = 0;
  return;
}

/* 0x01A18 espera_quadros */
/* WARNING: Removing unreachable block (ram,0x00001a54) */
/* WARNING: Removing unreachable block (ram,0x00001a5c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void espera_quadros(void)

{
  desenha_objetos();
  if (_DAT_fffffc14 != 0) {
    *(undefined1 *)((short)(_DAT_fffffc14 << 3) + -0x1385) = 0;
  }
  do {
  } while( true );
}

/* 0x01A5E soma_pontos */
/* WARNING: Removing unreachable block (ram,0x00001a72) */
/* WARNING: Removing unreachable block (ram,0x00001a7a) */

void soma_pontos(void)

{
                    /* WARNING: Do nothing block with infinite loop */
  do {
  } while( true );
}

/* 0x01A7C rotina_01A7C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01A7C(void)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = (int)(short)(_DAT_fffffc14 << 3);
  cVar3 = DAT_00c00008;
  uVar1 = (byte)(cVar3 + 0x20) + 0x60;
  if (_DAT_fffffcdc < uVar1) {
    _DAT_fffffcde = 0x3c;
    _DAT_fffffcdc = uVar1;
  }
  _DAT_fffffcde = _DAT_fffffcde + -1;
  if (_DAT_fffffcde < 0) {
    _DAT_fffffcdc = 0;
  }
  if (_DAT_fffffc14 != 0x50) {
    _DAT_fffffc14 = _DAT_fffffc14 + 1;
    *(ushort *)(&buf_sprites + iVar2) = _DAT_fffffcdc;
    *(undefined1 *)(iVar2 + -0x137e) = 5;
    *(undefined1 *)(iVar2 + -0x137d) = DAT_fffffc15;
    *(undefined2 *)(iVar2 + -0x137c) = 0x87f4;
    *(undefined2 *)(iVar2 + -0x137a) = 0x80;
    if (_DAT_fffffc14 != 0x50) {
      _DAT_fffffc14 = _DAT_fffffc14 + 1;
      *(ushort *)(iVar2 + -0x1378) = uVar1;
      *(undefined1 *)(iVar2 + -0x1376) = 5;
      *(undefined1 *)(iVar2 + -0x1375) = DAT_fffffc15;
      *(undefined2 *)(iVar2 + -0x1374) = 0x87f0;
      *(undefined2 *)(iVar2 + -0x1372) = 0x80;
    }
  }
  return;
}

/* 0x01AF2 escreve_texto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void escreve_texto(void)

{
  undefined4 *in_A0;
  byte *pbVar1;
  
  Ram00c00004 = *in_A0;
  pbVar1 = (byte *)(in_A0 + 1);
  while( true ) {
    if (*pbVar1 == 0) break;
    Ram00c00000 = _DAT_fffffc12 + (ushort)*pbVar1;
    pbVar1 = pbVar1 + 1;
  }
  return;
}

/* 0x01AFC rotina_01AFC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01AFC(void)

{
  byte *in_A0;
  short *in_A1;
  
  while( true ) {
    if (*in_A0 == 0) break;
    *in_A1 = _DAT_fffffc12 + (ushort)*in_A0;
    in_A0 = in_A0 + 1;
  }
  return;
}

/* 0x01B0C rotina_01B0C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01B0C(void)

{
  short sVar1;
  ushort in_D0w;
  undefined4 in_D1;
  
  Ram00c00004 = 0x8f80;
  Ram00c00004 = in_D1;
  sVar1 = _DAT_fffffc12 + (in_D0w & 0xf) * 2 + 0x5c;
  Ram00c00000 = sVar1;
  Ram00c00000 = sVar1 + 1;
  Ram00c00004 = 0x8f02;
  return;
}

/* 0x01B3C rotina_01B3C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01B3C(void)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  byte *pbVar4;
  int unaff_A2;
  
  if (*(char *)(unaff_A2 + 0x99) == '\0') {
    return;
  }
  *(undefined1 *)(unaff_A2 + 0x99) = 0;
  Ram00c00004 = *(int *)(unaff_A2 + 0x74) + 0xc0000;
  sVar2 = 2;
  pbVar4 = (byte *)(unaff_A2 + 0x96);
  while( true ) {
    bVar1 = *pbVar4 >> 4;
    if (bVar1 != 0) goto LAB_00001b98;
    Ram00c00000 = _DAT_fffffc12 + 0x3b;
    pbVar3 = pbVar4 + 1;
    bVar1 = *pbVar4 & 0xf;
    if (((*pbVar4 & 0xf) != 0) || (sVar2 == 0)) break;
    Ram00c00000 = _DAT_fffffc12 + 0x3b;
    sVar2 = sVar2 + -1;
    pbVar4 = pbVar3;
    if (sVar2 == -1) {
      return;
    }
  }
  while( true ) {
    Ram00c00000 = _DAT_fffffc12 + (ushort)(byte)(bVar1 + 0x30);
    sVar2 = sVar2 + -1;
    if (sVar2 == -1) break;
    bVar1 = *pbVar3 >> 4;
    pbVar4 = pbVar3;
LAB_00001b98:
    Ram00c00000 = _DAT_fffffc12 + (ushort)(byte)(bVar1 + 0x30);
    pbVar3 = pbVar4 + 1;
    bVar1 = *pbVar4 & 0xf;
  }
  return;
}

/* 0x01BB8 soma_pontos_bcd */
void soma_pontos_bcd(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  char cVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte *in_A1;
  byte *pbVar8;
  int unaff_A2;
  bool bVar9;
  bool bVar10;
  
  pbVar6 = (byte *)(unaff_A2 + 0x99);
  *pbVar6 = 0xff;
  cVar5 = '\0';
  sVar4 = 2;
  bVar9 = false;
  do {
    pbVar6 = pbVar6 + -1;
    in_A1 = in_A1 + -1;
    bVar10 = CARRY1(*pbVar6,CARRY1(*in_A1,bVar9));
    *pbVar6 = *pbVar6 + *in_A1 + bVar9;
    bcdAdjust(*pbVar6);
    sVar4 = sVar4 + -1;
    bVar9 = bVar10;
  } while (sVar4 != -1);
  cVar3 = '\0';
  if (bVar10) {
    sVar4 = 2;
    puVar7 = (undefined1 *)(unaff_A2 + 0x96);
    do {
      *puVar7 = 0x99;
      sVar4 = sVar4 + -1;
      puVar7 = puVar7 + 1;
    } while (sVar4 != -1);
  }
  else {
    while (cVar5 = cVar3, DAT_fffffcfe == '\0') {
      pbVar6 = (byte *)(unaff_A2 + 0x96);
      pbVar8 = (byte *)(unaff_A2 + 0xb0);
      sVar4 = 2;
      do {
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar2 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        if (bVar1 < bVar2) break;
        if (bVar2 < bVar1) goto LAB_00001be6;
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      if ((*(byte *)(unaff_A2 + 0xb3) & 0xfc) == 0) break;
      *(undefined4 *)(unaff_A2 + 0xb0) =
           *(undefined4 *)(&UNK_0000a572 + (short)(*(byte *)(unaff_A2 + 0xb3) & 0xfc));
      *(short *)(unaff_A2 + 0x82) = *(short *)(unaff_A2 + 0x82) + 1;
      cVar3 = -1;
    }
  }
LAB_00001be6:
  if (cVar5 != '\0') {
    rotina_01CC4();
    som_toca();
  }
  return;
}

/* 0x01C40 rotina_01C40 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01C40(void)

{
  byte bVar1;
  
  _DAT_fffffc12 = 0x8760;
  Ram00a11100 = 0x100;
  do {
    bVar1 = DAT_00a11100;
  } while ((bVar1 & 1) != 0);
  Ram00c00004 = _DAT_fffffdf6 | 0x10;
  Ram00c00004 = 0x940593f0;
  Ram00c00004 = 0x96909500;
  Ram00c00004 = 0x9701;
  Ram00c00004 = 0x7000;
  Ram00c00004 = 0x83;
  Ram00c00004 = _DAT_fffffdf6;
  Ram00c00004 = 0x70000003;
  Ram00c00000 = _DAT_00032000;
  Ram00a11100 = 0;
  return;
}

/* 0x01CA6 rotina_01CA6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01CA6(void)

{
  short sVar1;
  int extraout_D1;
  
  rotina_01B0C();
  Ram00c00004 = 0x8f80;
  Ram00c00004 = extraout_D1 + 0x20000;
  sVar1 = _DAT_fffffc12 + (tempo_bcd & 0xf) * 2 + 0x5c;
  Ram00c00000 = sVar1;
  Ram00c00000 = sVar1 + 1;
  Ram00c00004 = 0x8f02;
  return;
}

/* 0x01CC4 rotina_01CC4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01CC4(void)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  undefined2 unaff_D4w;
  ushort uVar4;
  byte *pbVar5;
  int unaff_A2;
  
  rotina_01B0C();
  Ram00c00004 = *(undefined4 *)(unaff_A2 + 0x74);
  sVar2 = 7;
  pbVar5 = (byte *)(unaff_A2 + 0x78);
  do {
    if (*pbVar5 == 0) break;
    Ram00c00000 = _DAT_fffffc12 + *pbVar5;
    sVar2 = sVar2 + -1;
    pbVar5 = pbVar5 + 1;
  } while (sVar2 != -1);
  uVar1 = _DAT_fffffc12 & 0xf000 | *(ushort *)(unaff_A2 + 0x84);
  Ram00c00004 = *(int *)(unaff_A2 + 0x74) + -0x60000;
  Ram00c00000 = uVar1;
  Ram00c00000 = uVar1 + 1;
  Ram00c00004 = *(int *)(unaff_A2 + 0x74) + 0x7a0000;
  Ram00c00000 = uVar1 + 2;
  Ram00c00000 = uVar1 + 3;
  uVar3 = _DAT_fffffc12 & 0xf000 | 0x87d1;
  Ram00c00004 = *(int *)(unaff_A2 + 0x74) + 0x7e0000;
  uVar1 = *(ushort *)(unaff_A2 + 0xa8);
  if ((short)uVar1 < 0) {
    uVar4 = CONCAT11((char)((ushort)unaff_D4w >> 8),0xff);
  }
  else {
    uVar4 = uVar1 >> 1 & 3;
  }
  sVar2 = *(short *)(unaff_A2 + 0x90);
  do {
    uVar1 = uVar1 - 8;
    if ((int)((uint)uVar1 << 0x10) < 0) {
      if ((char)uVar4 < '\x01') {
        uVar3 = _DAT_fffffc12 + 0x70;
      }
      else {
        uVar3 = uVar4 + uVar3;
        uVar4 = CONCAT11((char)(uVar4 >> 8),0xff);
      }
    }
    Ram00c00000 = uVar3;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  Ram00c00000 = _DAT_fffffc12 & 0xf000 | 0x87d9;
  sVar2 = 0xc - *(short *)(unaff_A2 + 0x90);
  if (sVar2 != 0) {
    do {
      Ram00c00000 = 0x780;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  return;
}

/* 0x01CE8 rotina_01CE8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01CE8(void)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  undefined4 unaff_D3;
  undefined2 unaff_D4w;
  ushort uVar4;
  byte *pbVar5;
  int unaff_A2;
  
  Ram00c00004 = *(undefined4 *)(unaff_A2 + 0x74);
  sVar2 = 7;
  pbVar5 = (byte *)(unaff_A2 + 0x78);
  do {
    if (*pbVar5 == 0) break;
    Ram00c00000 = _DAT_fffffc12 + *pbVar5;
    sVar2 = sVar2 + -1;
    pbVar5 = pbVar5 + 1;
  } while (sVar2 != -1);
  uVar1 = _DAT_fffffc12 & 0xf000 | *(ushort *)(unaff_A2 + 0x84);
  Ram00c00004 = *(int *)(unaff_A2 + 0x74) + -0x60000;
  Ram00c00000 = uVar1;
  Ram00c00000 = uVar1 + 1;
  Ram00c00004 = *(int *)(unaff_A2 + 0x74) + 0x7a0000;
  Ram00c00000 = uVar1 + 2;
  Ram00c00000 = uVar1 + 3;
  uVar3 = _DAT_fffffc12 & 0xf000 | (ushort)((uint)unaff_D3 >> 0x10);
  Ram00c00004 = *(int *)(unaff_A2 + 0x74) + 0x7e0000;
  uVar1 = *(ushort *)(unaff_A2 + 0xa8);
  if ((short)uVar1 < 0) {
    uVar4 = CONCAT11((char)((ushort)unaff_D4w >> 8),0xff);
  }
  else {
    uVar4 = uVar1 >> 1 & 3;
  }
  sVar2 = *(short *)(unaff_A2 + 0x90);
  do {
    uVar1 = uVar1 - 8;
    if ((int)((uint)uVar1 << 0x10) < 0) {
      if ((char)uVar4 < '\x01') {
        uVar3 = _DAT_fffffc12 + 0x70;
      }
      else {
        uVar3 = uVar4 + uVar3;
        uVar4 = CONCAT11((char)(uVar4 >> 8),0xff);
      }
    }
    Ram00c00000 = uVar3;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  Ram00c00000 = _DAT_fffffc12 & 0xf000 | (ushort)unaff_D3;
  sVar2 = 0xc - *(short *)(unaff_A2 + 0x90);
  if (sVar2 != 0) {
    do {
      Ram00c00000 = 0x780;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  return;
}

/* 0x01DAE barra_de_energia_do_inimigo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * barra_de_energia_do_inimigo(void)

{
  byte bVar1;
  short *psVar2;
  short *psVar3;
  short sVar4;
  byte *pbVar5;
  
  psVar2 = (short *)rotina_01DCC();
  if (0x33 < _jogador2) {
    return psVar2;
  }
  psVar2 = psRamfffff086;
  if ((psRamfffff086 == (short *)0x0) && (psVar2 = psRamfffff08a, psRamfffff08a == (short *)0x0)) {
    return (short *)0x0;
  }
  psVar3 = psVar2;
  if ((short *)0xfffff000 < psVar2) {
    if (*psVar2 != 0) {
      if ((psVar2 != psRamfffff0aa) || (psVar2[0x40] != psVar2[0x54])) {
LAB_00001e2e:
        cRamfffff0a7 = 0xff;
        psVar2[0x3a] = 0x51b2;
        psVar2[0x3b] = 3;
        psVar2[0x42] = -0x7804;
        uRamfffff0a0 = *(undefined4 *)(&UNK_00006d22 + (short)(psVar2[6] * 2));
        DAT_fffff01e = DAT_fffff01e | 0x40;
        psRamfffff0aa = psVar2;
        rotina_01CE8();
        Ram00c00004 = *(int *)(psVar2 + 0x3a) + 0x100000;
        sVar4 = 3;
        pbVar5 = &UNK_00001ea6 + (short)(psVar2[0x41] << 2);
        do {
          bVar1 = *pbVar5;
          Ram00c00000 = _DAT_fffffc12 + (ushort)bVar1;
          sVar4 = sVar4 + -1;
          pbVar5 = pbVar5 + 1;
        } while (sVar4 != -1);
        cRamfffff09a = 0xb4;
        return (short *)(uint)(ushort)(_DAT_fffffc12 + (ushort)bVar1);
      }
      psVar3 = (short *)(CONCAT11((char)((ushort)psVar2[0x40] >> 8),DAT_fffff049) & 0xffffff30);
      if ((DAT_fffff049 & 0x30) != 0) {
        cRamfffff09a = 0xb4;
        return psVar3;
      }
      if (cRamfffff0a7 == '\0') goto LAB_00001e2e;
      cRamfffff09a = cRamfffff09a + -1;
      if (cRamfffff09a != '\0') {
        return psVar3;
      }
    }
    psRamfffff086 = (short *)0x0;
    psRamfffff08a = (short *)0x0;
  }
  if (cRamfffff0a7 == '\0') {
    return psVar3;
  }
  psVar2 = psRamfffff0aa;
  psVar2[0x3a] = 0x51b2;
  psVar3 = psRamfffff0aa;
  psVar2[0x3b] = 3;
  cRamfffff0a7 = 0;
  psRamfffff0aa = (short *)0x0;
  Ram00c00004 = *(int *)(psVar3 + 0x3a) + -0x60000;
  sVar4 = 0x10;
  do {
    Ram00c00000 = 0x780;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  Ram00c00004 = *(int *)(psVar3 + 0x3a) + 0x7a0000;
  sVar4 = 0x10;
  do {
    Ram00c00000 = 0x780;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return (short *)0x780;
}

/* 0x01DCC rotina_01DCC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * rotina_01DCC(void)

{
  int iVar1;
  char cVar2;
  short *in_D0;
  short *psVar3;
  short *psVar4;
  undefined4 in_D1;
  short unaff_D2w;
  short sVar5;
  byte *pbVar6;
  ushort *unaff_A3;
  
  if (0x33 < *unaff_A3) {
    return in_D0;
  }
  psVar3 = *(short **)(unaff_A3 + 0x43);
  if ((psVar3 == (short *)0x0) && (psVar3 = *(short **)(unaff_A3 + 0x45), psVar3 == (short *)0x0)) {
    return (short *)0x0;
  }
  psVar4 = psVar3;
  if (psVar3 < (short *)0xfffff001) goto LAB_00001e24;
  if (*psVar3 != 0) {
    if ((psVar3 == *(short **)(unaff_A3 + 0x55)) && (psVar3[0x40] == psVar3[0x54])) {
      psVar4 = (short *)(CONCAT31((int3)(CONCAT22((short)((uint)psVar3 >> 0x10),psVar3[0x40]) >> 8),
                                  *(byte *)((int)unaff_A3 + 0x49)) & 0xffffff30);
      if ((*(byte *)((int)unaff_A3 + 0x49) & 0x30) != 0) goto LAB_00001e9e;
      if (*(char *)((int)unaff_A3 + 0xa7) != '\0') {
        cVar2 = *(char *)(unaff_A3 + 0x4d) + -1;
        *(char *)(unaff_A3 + 0x4d) = cVar2;
        if (cVar2 != '\0') {
          return psVar4;
        }
        goto LAB_00001e1c;
      }
    }
    *(undefined1 *)((int)unaff_A3 + 0xa7) = 0xff;
    *(undefined4 *)(psVar3 + 0x3a) = in_D1;
    psVar3[0x42] = unaff_D2w;
    *(undefined4 *)(unaff_A3 + 0x50) = *(undefined4 *)(&UNK_00006d22 + (short)(psVar3[6] * 2));
    *(short **)(unaff_A3 + 0x55) = psVar3;
    *(byte *)(unaff_A3 + 0xf) = *(byte *)(unaff_A3 + 0xf) | 0x40;
    rotina_01CE8();
    Ram00c00004 = *(int *)(psVar3 + 0x3a) + 0x100000;
    sVar5 = 3;
    pbVar6 = &UNK_00001ea6 + (short)(psVar3[0x41] << 2);
    do {
      psVar4 = (short *)(uint)(ushort)(_DAT_fffffc12 + (ushort)*pbVar6);
      Ram00c00000 = _DAT_fffffc12 + (ushort)*pbVar6;
      sVar5 = sVar5 + -1;
      pbVar6 = pbVar6 + 1;
    } while (sVar5 != -1);
LAB_00001e9e:
    *(undefined1 *)(unaff_A3 + 0x4d) = 0xb4;
    return psVar4;
  }
LAB_00001e1c:
  unaff_A3[0x43] = 0;
  unaff_A3[0x44] = 0;
  unaff_A3[0x45] = 0;
  unaff_A3[0x46] = 0;
LAB_00001e24:
  if (*(char *)((int)unaff_A3 + 0xa7) == '\0') {
    return psVar4;
  }
  *(undefined4 *)(*(int *)(unaff_A3 + 0x55) + 0x74) = in_D1;
  *(undefined1 *)((int)unaff_A3 + 0xa7) = 0;
  iVar1 = *(int *)(unaff_A3 + 0x55);
  unaff_A3[0x55] = 0;
  unaff_A3[0x56] = 0;
  Ram00c00004 = *(int *)(iVar1 + 0x74) + -0x60000;
  sVar5 = 0x10;
  do {
    Ram00c00000 = 0x780;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  Ram00c00004 = *(int *)(iVar1 + 0x74) + 0x7a0000;
  sVar5 = 0x10;
  do {
    Ram00c00000 = 0x780;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return (short *)CONCAT22((short)((uint)psVar4 >> 0x10),0x780);
}

/* 0x01F16 rotina_01F16 */
void rotina_01F16(void)

{
  byte bVar1;
  char in_D0b;
  short in_D1w;
  
  bVar1 = in_D0b + 0x40;
  if ((bVar1 & 0x80) == 0) {
    if ((byte)(bVar1 * '\x02') != '\0') {
      if ((byte)(bVar1 * '\x02') == -0x80) {
        return;
      }
      if (-1 < in_D1w) {
        return;
      }
      return;
    }
  }
  else if ((byte)(bVar1 * '\x02') != '\0') {
    if ((byte)(bVar1 * '\x02') == -0x80) {
      return;
    }
    if (-1 < in_D1w) {
      return;
    }
    return;
  }
  return;
}

/* 0x01F28 rotina_01F28 */
void rotina_01F28(void)

{
  byte in_D0b;
  short in_D1w;
  
  if ((in_D0b & 0x80) == 0) {
    if ((byte)(in_D0b << 1) != '\0') {
      if ((byte)(in_D0b << 1) == -0x80) {
        return;
      }
      if (-1 < in_D1w) {
        return;
      }
      return;
    }
  }
  else if ((byte)(in_D0b << 1) != '\0') {
    if ((byte)(in_D0b << 1) == -0x80) {
      return;
    }
    if (-1 < in_D1w) {
      return;
    }
    return;
  }
  return;
}
