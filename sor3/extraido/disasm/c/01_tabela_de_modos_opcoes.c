/* Tabela dos 38 modos, tela de opcoes e SOUND TEST
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/01_tabela_de_modos_opcoes.asm */

/* 0x006D0 rotina_006D0 */
byte rotina_006D0(void)

{
  byte bVar1;
  
  bVar1 = DAT_00a10001;
  return bVar1 & 0xc0;
}

/* 0x00760 modo1C_opcoes */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void modo1C_opcoes(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  
  Ram00c00004 = _DAT_ffffff06;
  limpa_tela_toda();
  sVar2 = 0x25;
  do {
    zera_128_bytes();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  rotina_14BB0();
  tiles_por_numero();
  _DAT_ffffff2c = 0;
  sVar2 = 8;
  if (DAT_fffff525 == '\0') {
    sVar2 = 7;
  }
  iVar3 = 0x864;
  do {
    if ((*(short *)(iVar3 + 4) == 0xb) && (DAT_fffff525 == '\0')) {
      iVar3 = iVar3 + 0x20;
    }
    iVar3 = iVar3 + 8;
    desenha_mapa_soma_d1();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  paleta_carrega();
  _DAT_fffff620 = 0;
  rotina_00A8A();
  rotina_00BBC();
  rotina_00CA8();
  rotina_00DBC();
  rotina_00EB8();
  if (DAT_fffff525 != '\0') {
    rotina_01000();
  }
  bVar1 = DAT_00a10001;
  if ((bVar1 & 0x40) != 0) {
    sVar2 = 0x6ee;
    do {
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  Ram00a11100 = 0x100;
  Ram00c00004 = 0x93409400;
  Ram00c00004 = 0x9500;
  Ram00c00004 = 0x96fd;
  Ram00c00004 = 0x977f;
  Ram00c00004 = 0xc0000080;
  Ram00a11100 = 0;
  Ram00c00004 = _DAT_ffffff04;
  _DAT_fffffb00 = _DAT_fffffb00 + 2;
  return;
}

/* 0x00914 modo1E_opcoes_laco */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 modo1E_opcoes_laco(void)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 extraout_A0;
  undefined4 extraout_A0_00;
  int iVar3;
  undefined8 uVar4;
  
  if ((DAT_fffff705 & 0x80) == 0) {
    uVar1 = (*(code *)(*(short *)((short)_DAT_fffff620 + 0x962) + 0x962))();
    return uVar1;
  }
  som_poe_na_fila();
  if (_DAT_fffff620 < 0x10) {
    do {
      sVar2 = som_toca();
    } while (sVar2 != 0);
    sVar2 = 0x31;
    do {
      espera_vblank();
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    _DAT_fffffb00 = 0x18;
    som_toca();
    fade_da_fase_comeca(extraout_A0_00);
    _DAT_00ff886a = 0xffc0;
    uVar4 = rotina_32574();
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    rotina_020BC(uVar4);
    sVar2 = 9;
    do {
      espera_vblank();
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    som_toca();
    espera_vblank();
    return uVar1;
  }
  fade_sai();
  rotina_01E9C();
  rotina_14BB0();
  sVar2 = 8;
  if (DAT_fffff525 == '\0') {
    sVar2 = 7;
  }
  iVar3 = 0x864;
  do {
    if ((*(short *)(iVar3 + 4) == 0xb) && (DAT_fffff525 == '\0')) {
      iVar3 = iVar3 + 0x20;
    }
    iVar3 = iVar3 + 8;
    desenha_mapa_soma_d1();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  rotina_00A8C();
  rotina_00BBC();
  rotina_00CA8();
  rotina_00DBC();
  rotina_00EB8();
  _DAT_fffff620 = 10;
  paleta_carrega();
  uVar1 = fade_da_fase_comeca(extraout_A0);
  _DAT_00ff886a = 0;
  while ((sVar2 = _DAT_00ff886a + 2, sVar2 != 0 && (sVar2 < 0x41))) {
    _DAT_00ff886a = sVar2;
    rotina_32658();
    rotina_326BE();
    uVar1 = espera_vblank();
  }
  return uVar1;
}

/* 0x00A8A rotina_00A8A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_00A8A(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  iVar2 = 0x44280003;
  sVar3 = 0;
  puVar4 = (undefined2 *)((short)(_DAT_ffffff08 * 9) + 0xaa6);
  do {
    Ram00c00004 = iVar2;
    sVar1 = 8;
    puVar5 = puVar4;
    do {
      puVar4 = puVar5 + 1;
      Ram00c00000 = *puVar5;
      sVar1 = sVar1 + -1;
      puVar5 = puVar4;
    } while (sVar1 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x00A8C rotina_00A8C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_00A8C(void)

{
  short in_D1w;
  short sVar1;
  int iVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  
  iVar2 = 0x44280003;
  sVar3 = 0;
  psVar4 = (short *)((short)(_DAT_ffffff08 * 9) + 0xaa6);
  do {
    Ram00c00004 = iVar2;
    sVar1 = 8;
    psVar5 = psVar4;
    do {
      psVar4 = psVar5 + 1;
      Ram00c00000 = in_D1w + *psVar5;
      sVar1 = sVar1 + -1;
      psVar5 = psVar4;
    } while (sVar1 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x00BBA rotina_00BBA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short rotina_00BBA(void)

{
  Ram00c00004 = 0x45300003;
  Ram00c00000 = _DAT_ffffff0a + -0x7940;
  return _DAT_ffffff0a + -0x7940;
}

/* 0x00BBC rotina_00BBC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short rotina_00BBC(void)

{
  short sVar1;
  short in_D1w;
  
  Ram00c00004 = 0x45300003;
  sVar1 = in_D1w + _DAT_ffffff0a + -0x7940;
  Ram00c00000 = sVar1;
  return sVar1;
}

/* 0x00CA8 rotina_00CA8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short rotina_00CA8(void)

{
  ushort uVar1;
  short extraout_D1w;
  short sVar2;
  
  desenha_mapa_soma_d1();
  uVar1 = _DAT_ffffff0c;
  if (99 < _DAT_ffffff0c) {
    uVar1 = _DAT_ffffff0c - 100;
    Ram00c00000 = extraout_D1w + -0x793f;
  }
  sVar2 = 0;
  while (9 < uVar1) {
    sVar2 = sVar2 + 1;
    uVar1 = uVar1 - 10;
  }
  Ram00c00000 = extraout_D1w + sVar2 + -0x7940;
  sVar2 = extraout_D1w + uVar1 + 0x86c0;
  Ram00c00000 = sVar2;
  Ram00c00000 = 0;
  return sVar2;
}

/* 0x00DBC rotina_00DBC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short rotina_00DBC(void)

{
  ushort uVar1;
  short extraout_D1w;
  short sVar2;
  
  desenha_mapa_soma_d1();
  uVar1 = _DAT_ffffff0e;
  if (99 < _DAT_ffffff0e) {
    uVar1 = _DAT_ffffff0e - 100;
    Ram00c00000 = extraout_D1w + -0x793f;
  }
  sVar2 = 0;
  while (9 < uVar1) {
    sVar2 = sVar2 + 1;
    uVar1 = uVar1 - 10;
  }
  Ram00c00000 = extraout_D1w + sVar2 + -0x7940;
  sVar2 = extraout_D1w + uVar1 + 0x86c0;
  Ram00c00000 = sVar2;
  Ram00c00000 = 0;
  return sVar2;
}

/* 0x00EB8 rotina_00EB8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short rotina_00EB8(void)

{
  ushort uVar1;
  short extraout_D1w;
  short sVar2;
  
  desenha_mapa_soma_d1();
  uVar1 = _DAT_ffffff10;
  if (99 < _DAT_ffffff10) {
    uVar1 = _DAT_ffffff10 - 100;
    Ram00c00000 = extraout_D1w + -0x793f;
  }
  sVar2 = 0;
  while (9 < uVar1) {
    sVar2 = sVar2 + 1;
    uVar1 = uVar1 - 10;
  }
  Ram00c00000 = extraout_D1w + sVar2 + -0x7940;
  sVar2 = extraout_D1w + uVar1 + 0x86c0;
  Ram00c00000 = sVar2;
  Ram00c00000 = 0;
  return sVar2;
}

/* 0x00FFE rotina_00FFE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short rotina_00FFE(void)

{
  Ram00c00004 = 0x4a320003;
  Ram00c00000 = _DAT_ffffff2c + -0x793f;
  return _DAT_ffffff2c + -0x793f;
}

/* 0x01000 rotina_01000 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short rotina_01000(void)

{
  short sVar1;
  short in_D1w;
  
  Ram00c00004 = 0x4a320003;
  sVar1 = in_D1w + _DAT_ffffff2c + -0x793f;
  Ram00c00000 = sVar1;
  return sVar1;
}

/* 0x01154 rotina_01154 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01154(void)

{
  short extraout_D1w;
  short sVar1;
  int iVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  
  desenha_mapa_soma_d1();
  psVar4 = (short *)(&UNK_000011a6 + (short)(_DAT_ffffff12 * 0x1b));
  desenha_mapa_soma_d1();
  desenha_mapa_soma_d1();
  sVar3 = 0;
  iVar2 = 0x44920003;
  do {
    Ram00c00004 = iVar2;
    sVar1 = 8;
    psVar5 = psVar4;
    do {
      psVar4 = psVar5 + 1;
      Ram00c00000 = extraout_D1w + *psVar5;
      sVar1 = sVar1 + -1;
      psVar5 = psVar4;
    } while (sVar1 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x01296 rotina_01296 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01296(void)

{
  ushort in_D0w;
  short extraout_D1w;
  short sVar1;
  int iVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  bool in_NF;
  
  if (in_NF) {
    in_D0w = 0x10;
  }
  if (0x11 < in_D0w) {
    in_D0w = 0;
  }
  _DAT_ffffff14 = in_D0w;
  desenha_mapa_soma_d1();
  psVar4 = (short *)(&UNK_00001320 + (short)(_DAT_ffffff14 * 0x36));
  desenha_mapa_soma_d1();
  desenha_mapa_soma_d1();
  desenha_mapa_soma_d1();
  desenha_mapa_soma_d1();
  desenha_mapa_soma_d1();
  sVar3 = 0;
  iVar2 = 0x47ac0003;
  do {
    Ram00c00004 = iVar2;
    sVar1 = 8;
    psVar5 = psVar4;
    do {
      psVar4 = psVar5 + 1;
      Ram00c00000 = extraout_D1w + *psVar5;
      sVar1 = sVar1 + -1;
      psVar5 = psVar4;
    } while (sVar1 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x012AA rotina_012AA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_012AA(void)

{
  short extraout_D1w;
  short sVar1;
  int iVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  
  desenha_mapa_soma_d1();
  psVar4 = (short *)(&UNK_00001320 + (short)(_DAT_ffffff14 * 0x36));
  desenha_mapa_soma_d1();
  desenha_mapa_soma_d1();
  desenha_mapa_soma_d1();
  desenha_mapa_soma_d1();
  desenha_mapa_soma_d1();
  sVar3 = 0;
  iVar2 = 0x47ac0003;
  do {
    Ram00c00004 = iVar2;
    sVar1 = 8;
    psVar5 = psVar4;
    do {
      psVar4 = psVar5 + 1;
      Ram00c00000 = extraout_D1w + *psVar5;
      sVar1 = sVar1 + -1;
      psVar5 = psVar4;
    } while (sVar1 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x01756 rotina_01756 */
byte rotina_01756(void)

{
  if (DAT_fffff705 != 0) {
    if (((DAT_fffff705 & 4) != 0) || ((DAT_fffff705 & 0x10) != 0)) {
      return 0;
    }
    if (((DAT_fffff705 & 8) != 0) || ((DAT_fffff705 & 0x20) != 0)) {
      return 2;
    }
    if ((DAT_fffff705 & 1) != 0) {
      return 4;
    }
    if ((DAT_fffff705 & 2) != 0) {
      return 6;
    }
  }
  return DAT_fffff705;
}

/* 0x01798 rotina_01798 */
void rotina_01798(void)

{
  short in_D1w;
  short sVar1;
  int iVar2;
  short sVar3;
  int *unaff_A6;
  int *piVar4;
  int *piVar5;
  
  iVar2 = *unaff_A6;
  piVar4 = unaff_A6 + 2;
  sVar3 = 0;
  do {
    Ram00c00004 = iVar2;
    sVar1 = *(short *)(unaff_A6 + 1);
    piVar5 = piVar4;
    do {
      piVar4 = (int *)((int)piVar5 + 2);
      Ram00c00000 = in_D1w + *(short *)piVar5;
      sVar1 = sVar1 + -1;
      piVar5 = piVar4;
    } while (sVar1 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}
