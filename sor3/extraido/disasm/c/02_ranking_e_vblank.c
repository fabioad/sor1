/* Ranking, VBlank, HBlank, controles, mapas de texto
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/02_ranking_e_vblank.asm */

/* 0x01B46 rotina_01B46 */
void rotina_01B46(void)

{
  byte bVar1;
  byte in_D0b;
  char in_D1b;
  short unaff_D2w;
  undefined4 unaff_D5;
  short *in_A0;
  int unaff_A6;
  
  if ((in_D1b != '\0') || (in_D0b == 0x1c)) {
    in_D0b = 0x1b;
  }
  bVar1 = *(byte *)(unaff_A6 + (short)(ushort)in_D0b);
  *(undefined4 *)(in_A0 + 2) = unaff_D5;
  *in_A0 = unaff_D2w + bVar1 + 0x86b5;
  return;
}

/* 0x01B70 rotina_01B70 */
void rotina_01B70(void)

{
  short sVar1;
  short unaff_D2w;
  uint unaff_D4;
  undefined4 unaff_D5;
  uint unaff_D6;
  short *in_A0;
  bool bVar2;
  
  sVar1 = -0x7940;
  while (bVar2 = unaff_D4 <= unaff_D6, unaff_D6 = unaff_D6 - unaff_D4, bVar2) {
    sVar1 = sVar1 + 1;
  }
  *(undefined4 *)(in_A0 + 2) = unaff_D5;
  *in_A0 = unaff_D2w + sVar1;
  return;
}

/* 0x01DCE rotina_01DCE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01DCE(void)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  undefined *puVar5;
  
  DAT_00a10009 = 0x40;
  DAT_00a1000b = 0x40;
  DAT_00a1000d = 0x40;
  DAT_00a10003 = 0xc0;
  uVar2 = 0x8000;
  sVar4 = 0x12;
  puVar5 = &UNK_00001e24;
  do {
    sVar3 = (short)CONCAT31((int3)(uVar2 >> 8),*puVar5);
    Ram00c00004 = sVar3;
    uVar2 = (uint)(ushort)(sVar3 + 0x100);
    sVar4 = sVar4 + -1;
    puVar5 = puVar5 + 1;
  } while (sVar4 != -1);
  sVar4 = 0;
  bVar1 = DAT_00a10001;
  if ((bVar1 & 0x40) != 0) {
    sVar4 = 4;
  }
  _DAT_ffffff04 = *(undefined4 *)(&UNK_00001e1c + sVar4);
  return;
}

/* 0x01DEA rotina_01DEA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01DEA(void)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  undefined *puVar5;
  
  uVar2 = 0x8000;
  sVar4 = 0x12;
  puVar5 = &UNK_00001e24;
  do {
    sVar3 = (short)CONCAT31((int3)(uVar2 >> 8),*puVar5);
    Ram00c00004 = sVar3;
    uVar2 = (uint)(ushort)(sVar3 + 0x100);
    sVar4 = sVar4 + -1;
    puVar5 = puVar5 + 1;
  } while (sVar4 != -1);
  sVar4 = 0;
  bVar1 = DAT_00a10001;
  if ((bVar1 & 0x40) != 0) {
    sVar4 = 4;
  }
  _DAT_ffffff04 = *(undefined4 *)(&UNK_00001e1c + sVar4);
  return;
}

/* 0x01E38 limpa_tela_toda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void limpa_tela_toda(void)

{
  rotina_01DEA();
  Ram00c00004 = 0xc0000000;
  Ram00c00000 = 0;
  rotina_01E86();
  rotina_01E70();
  Ram00c00004 = 0x40000000;
  preenche_vdp();
  rotina_01E9C();
  rotina_01EA8();
  rotina_01EB4();
  rotina_01ED2();
  DAT_fffff500 = 0xff;
  _DAT_fffffa00 = 0;
  uRamfffffa04 = 0;
  uRamfffffa08 = 0;
  uRamfffffa0c = 0;
  uRamfffffa10 = 0;
  uRamfffffa14 = 0;
  uRamfffffa18 = 0;
  uRamfffffa1c = 0;
  uRamfffffa20 = 0;
  _DAT_fffffa24 = 0;
  _DAT_fffffa28 = 0;
  _DAT_fffffa2c = 0;
  uRamfffffa30 = 0;
  uRamfffffa34 = 0;
  uRamfffffa38 = 0;
  uRamfffffa3c = 0;
  uRamfffffa40 = 0;
  _DAT_fffffa44 = 0;
  _DAT_fffffa48 = 0;
  _DAT_fffffa4c = 0;
  _DAT_fffffa50 = 0;
  _DAT_fffffa54 = 0;
  _DAT_fffffa58 = 0;
  _DAT_fffffa5c = 0;
  uRamfffffa60 = 0;
  uRamfffffa64 = 0;
  uRamfffffa68 = 0;
  uRamfffffa6c = 0;
  _DAT_fffffa70 = 0;
  _DAT_fffffa74 = 0;
  _DAT_fffffa78 = 0;
  _DAT_fffffa7c = 0;
  return;
}

/* 0x01E50 rotina_01E50 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01E50(void)

{
  Ram00c00004 = 0x40000000;
  preenche_vdp();
  rotina_01E9C();
  rotina_01EA8();
  rotina_01EB4();
  rotina_01ED2();
  DAT_fffff500 = 0xff;
  _DAT_fffffa00 = 0;
  uRamfffffa04 = 0;
  uRamfffffa08 = 0;
  uRamfffffa0c = 0;
  uRamfffffa10 = 0;
  uRamfffffa14 = 0;
  uRamfffffa18 = 0;
  uRamfffffa1c = 0;
  uRamfffffa20 = 0;
  _DAT_fffffa24 = 0;
  _DAT_fffffa28 = 0;
  _DAT_fffffa2c = 0;
  uRamfffffa30 = 0;
  uRamfffffa34 = 0;
  uRamfffffa38 = 0;
  uRamfffffa3c = 0;
  uRamfffffa40 = 0;
  _DAT_fffffa44 = 0;
  _DAT_fffffa48 = 0;
  _DAT_fffffa4c = 0;
  _DAT_fffffa50 = 0;
  _DAT_fffffa54 = 0;
  _DAT_fffffa58 = 0;
  _DAT_fffffa5c = 0;
  uRamfffffa60 = 0;
  uRamfffffa64 = 0;
  uRamfffffa68 = 0;
  uRamfffffa6c = 0;
  _DAT_fffffa70 = 0;
  _DAT_fffffa74 = 0;
  _DAT_fffffa78 = 0;
  _DAT_fffffa7c = 0;
  return;
}

/* 0x01E70 rotina_01E70 */
void rotina_01E70(void)

{
  Ram00c00004 = 0x40000010;
  Ram00c00000 = 0;
  Ram00c00000 = 0;
  Ram00c00000 = 0;
  Ram00c00000 = 0;
  Ram00c00000 = 0;
  Ram00c00000 = 0;
  Ram00c00000 = 0;
  Ram00c00000 = 0;
  Ram00c00000 = 0;
  Ram00c00000 = 0;
  return;
}

/* 0x01E86 rotina_01E86 */
void rotina_01E86(void)

{
  Ram00c00004 = 0x74000003;
  Ram00c00000 = 0;
  return;
}

/* 0x01E9C rotina_01E9C */
void rotina_01E9C(void)

{
  short sVar1;
  
  Ram00c00004 = 0x40000003;
  sVar1 = 0x1f;
  do {
    rotina_020CE();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x01EA8 rotina_01EA8 */
void rotina_01EA8(void)

{
  short sVar1;
  
  Ram00c00004 = 0x60000003;
  sVar1 = 0x1f;
  do {
    rotina_020CE();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x01EB4 rotina_01EB4 */
void rotina_01EB4(void)

{
  short sVar1;
  
  Ram00c00004 = 0x50000003;
  sVar1 = 0x1f;
  do {
    rotina_020CE();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x01ED2 rotina_01ED2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_01ED2(void)

{
  _DAT_fffff200 = 0;
  Ram00c00004 = 0x70000003;
  Ram00c00000 = 0;
  return;
}

/* 0x01EFA desenha_mapa_direto */
void desenha_mapa_direto(void)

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

/* 0x01F1A rotina_01F1A */
void rotina_01F1A(void)

{
  short sVar1;
  undefined2 unaff_D4w;
  int unaff_D5;
  short unaff_D6w;
  short unaff_D7w;
  
  do {
    Ram00c00004 = unaff_D5;
    sVar1 = unaff_D7w;
    do {
      Ram00c00000 = unaff_D4w;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    unaff_D5 = unaff_D5 + 0x800000;
    unaff_D6w = unaff_D6w + -1;
  } while (unaff_D6w != -1);
  return;
}

/* 0x01F3A desenha_mapa_soma_d1 */
void desenha_mapa_soma_d1(void)

{
  short in_D1w;
  short sVar1;
  int unaff_D5;
  short unaff_D6w;
  short unaff_D7w;
  short *unaff_A6;
  short *psVar2;
  
  do {
    Ram00c00004 = unaff_D5;
    sVar1 = unaff_D7w;
    psVar2 = unaff_A6;
    do {
      unaff_A6 = psVar2 + 1;
      Ram00c00000 = in_D1w + *psVar2;
      sVar1 = sVar1 + -1;
      psVar2 = unaff_A6;
    } while (sVar1 != -1);
    unaff_D5 = unaff_D5 + 0x800000;
    unaff_D6w = unaff_D6w + -1;
  } while (unaff_D6w != -1);
  return;
}

/* 0x01F84 rotina_01F84 */
void rotina_01F84(void)

{
  Ram00a11100 = 0x100;
  rotina_01FAE();
  rotina_01FAE();
  Ram00a11100 = 0;
  return;
}

/* 0x01FAE rotina_01FAE */
byte rotina_01FAE(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *in_A0;
  byte *pbVar5;
  byte *in_A1;
  int *unaff_A2;
  
  in_A1[6] = 0x40;
  *in_A1 = 0x40;
  bVar1 = *in_A1;
  *in_A1 = 0;
  bVar2 = *in_A1;
  bVar3 = ~(bVar1 & 0x3f | (bVar2 & 0x30) << 2);
  bVar4 = *in_A0 ^ bVar3;
  if (DAT_fffffb13 != '\0') {
    pbVar5 = (byte *)*unaff_A2;
    bVar3 = *pbVar5 | bVar3 & 0x80;
    bVar4 = pbVar5[1] | bVar4 & 0x80;
    *unaff_A2 = (int)(pbVar5 + 2);
  }
  *in_A0 = bVar3;
  pbVar5 = in_A0 + 2;
  in_A0[1] = bVar3 & bVar4;
  *pbVar5 = *pbVar5 & 0xdf;
  *in_A1 = 0x40;
  *in_A1 = 0;
  *in_A1 = 0x40;
  *in_A1 = 0;
  bVar4 = *in_A1 & 0xf;
  if (bVar4 == 0) {
    *in_A1 = 0x40;
    bVar1 = *in_A1;
    bVar2 = *pbVar5;
    bVar4 = ~bVar1 & 0xef | 0x20;
    *pbVar5 = bVar4;
    bVar4 = bVar4 & (bVar2 ^ ~bVar1);
    in_A0[3] = bVar4;
    *in_A1 = 0x40;
  }
  else {
    *in_A1 = 0x40;
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    if ((bVar1 & 0x3f) == bVar2) {
      in_A0[2] = in_A0[2] | 0x10;
    }
  }
  if (DAT_fffffb13 != '\0') {
    in_A0[2] = 0;
    in_A0[3] = 0;
  }
  return bVar4;
}

/* 0x0208C zera_128_bytes */
void zera_128_bytes(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  in_A1[1] = in_D1;
  in_A1[2] = in_D1;
  in_A1[3] = in_D1;
  in_A1[4] = in_D1;
  in_A1[5] = in_D1;
  in_A1[6] = in_D1;
  in_A1[7] = in_D1;
  in_A1[8] = in_D1;
  in_A1[9] = in_D1;
  in_A1[10] = in_D1;
  in_A1[0xb] = in_D1;
  in_A1[0xc] = in_D1;
  in_A1[0xd] = in_D1;
  in_A1[0xe] = in_D1;
  in_A1[0xf] = in_D1;
  in_A1[0x10] = in_D1;
  in_A1[0x11] = in_D1;
  in_A1[0x12] = in_D1;
  in_A1[0x13] = in_D1;
  in_A1[0x14] = in_D1;
  in_A1[0x15] = in_D1;
  in_A1[0x16] = in_D1;
  in_A1[0x17] = in_D1;
  in_A1[0x18] = in_D1;
  in_A1[0x19] = in_D1;
  in_A1[0x1a] = in_D1;
  in_A1[0x1b] = in_D1;
  in_A1[0x1c] = in_D1;
  in_A1[0x1d] = in_D1;
  in_A1[0x1e] = in_D1;
  in_A1[0x1f] = in_D1;
  return;
}

/* 0x020AC rotina_020AC */
void rotina_020AC(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  in_A1[1] = in_D1;
  in_A1[2] = in_D1;
  in_A1[3] = in_D1;
  in_A1[4] = in_D1;
  in_A1[5] = in_D1;
  in_A1[6] = in_D1;
  in_A1[7] = in_D1;
  in_A1[8] = in_D1;
  in_A1[9] = in_D1;
  in_A1[10] = in_D1;
  in_A1[0xb] = in_D1;
  in_A1[0xc] = in_D1;
  in_A1[0xd] = in_D1;
  in_A1[0xe] = in_D1;
  in_A1[0xf] = in_D1;
  return;
}

/* 0x020BC rotina_020BC */
void rotina_020BC(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  in_A1[1] = in_D1;
  in_A1[2] = in_D1;
  in_A1[3] = in_D1;
  in_A1[4] = in_D1;
  in_A1[5] = in_D1;
  in_A1[6] = in_D1;
  in_A1[7] = in_D1;
  return;
}

/* 0x020C4 rotina_020C4 */
void rotina_020C4(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  in_A1[1] = in_D1;
  in_A1[2] = in_D1;
  in_A1[3] = in_D1;
  return;
}

/* 0x020CE rotina_020CE */
void rotina_020CE(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  return;
}

/* 0x020EE rotina_020EE */
void rotina_020EE(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  return;
}

/* 0x020FE preenche_vdp */
void preenche_vdp(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  return;
}
