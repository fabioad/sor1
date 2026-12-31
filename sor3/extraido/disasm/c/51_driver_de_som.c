/* Ancient Music Driver: FM, PSG e DAC
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/51_driver_de_som.asm */

/* 0x1A8000 som_quadro */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 som_quadro(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined4 in_D0;
  undefined4 in_D1;
  
  if (DAT_00ff9f06 != '\0') {
    Ram00a11100 = 0x100;
    do {
      bVar3 = DAT_00a11100;
    } while ((bVar3 & 1) != 0);
    uVar1 = DAT_00a00004;
    cVar2 = DAT_00a00004;
    if (cVar2 != '\0') goto LAB_001a8206;
    som_canais();
    DAT_00ff9f06 = '\0';
    Ram00a11100 = 0;
  }
  if (DAT_00ff9f08 != '\0') {
    DAT_00ff9f08 = '\0';
    if (bRam00ff9f1c <= DAT_00ff9f0a) {
      bRam00ff9f1c = DAT_00ff9f0a;
      uRam00ffa4b7 = DAT_00ff9f09;
      DAT_00ff9f07 = 0xff;
    }
    DAT_00ff9f0a = 0;
  }
  rotina_1A9C62();
  rotina_1A8B14();
  rotina_1A8B14();
  rotina_1A8B14();
  rotina_1A8B14();
  rotina_1A8B14();
  rotina_1A951A();
  rotina_1A951A();
  rotina_1A951A();
  rotina_1A8B14();
  rotina_1A951A();
  Ram00a11100 = 0x100;
  do {
    bVar3 = DAT_00a11100;
  } while ((bVar3 & 1) != 0);
  uVar1 = DAT_00a00004;
  cVar2 = DAT_00a00004;
  if (cVar2 == '\0') {
    som_canais();
  }
  else {
    DAT_00ff9f06 = -1;
    _DAT_00ff9f00 = 0xffa600;
  }
LAB_001a8206:
  Ram00a11100 = 0;
  return CONCAT44(in_D0,in_D1);
}

/* 0x1A8004 som_toca */
undefined8 som_toca(void)

{
  int iVar1;
  ushort uVar2;
  uint in_D0;
  char cVar4;
  byte bVar5;
  uint uVar3;
  undefined4 in_D1;
  
  uVar2 = (ushort)in_D0 & 0xff00;
  cVar4 = (char)in_D0;
  if ((in_D0 & 0xff00) == 0) {
    if (cVar4 == '\0') {
      rotina_1A88F6();
      bRam00ff9f18 = bRam00ff9f18 | 1;
      DAT_00ff9f06 = '\0';
      rotina_1A82E8();
      DAT_00ff9f07 = '\0';
      DAT_00ff9f08 = 0;
    }
    else if (cVar4 == '\x01') {
      uRam00ff9f14 = 2;
      uRam00ff9f15 = 0x7e;
      bRam00ff9f18 = bRam00ff9f18 & 0xf3 | 0x62;
    }
    else if (cVar4 == '\x02') {
      bRam00ff9f1f = bRam00ff9f1f & 0xf7 | 3;
      bRam00ff9fc3 = bRam00ff9fc3 & 0xf7 | 3;
      bRam00ffa067 = bRam00ffa067 & 0xf7 | 3;
      bRam00ffa10b = bRam00ffa10b & 0xf7 | 2;
      bRam00ffa1af = bRam00ffa1af & 0xf7 | 2;
      bRam00ffa253 = bRam00ffa253 & 0xf7 | 2;
      bRam00ffa2f7 = bRam00ffa2f7 & 0xf7 | 3;
      bRam00ffa39b = bRam00ffa39b & 0xf7 | 3;
      bRam00ffa43f = bRam00ffa43f | 4;
      bRam00ff9f18 = bRam00ff9f18 & 0xfe;
    }
    else if (cVar4 == '\x03') {
      uRam00ff9f14 = 2;
      uRam00ff9f15 = 0x1a;
      bRam00ff9f18 = bRam00ff9f18 & 0xfb | 10;
    }
    else if (cVar4 == '\x04') {
      uRam00ff9f15 = 0;
      bRam00ff9f18 = bRam00ff9f18 & 0xf5 | 4;
    }
    else {
      if (cVar4 != '\x05') {
        if (cVar4 != '\x06') goto LAB_001a88ec;
        uVar3 = (uint)((DAT_00ff9f1e & 0x10) == 0);
        if ((DAT_00ff9fc2 & 0x10) == 0) {
          uVar3 = uVar3 | 2;
        }
        if ((DAT_00ffa066 & 0x10) == 0) {
          uVar3 = uVar3 | 4;
        }
        if ((DAT_00ffa10a & 0x10) == 0) {
          uVar3 = uVar3 | 8;
        }
        if ((DAT_00ffa1ae & 0x10) == 0) {
          uVar3 = uVar3 | 0x10;
        }
        if ((DAT_00ffa252 & 0x10) == 0) {
          uVar3 = uVar3 | 0x20;
        }
        if ((DAT_00ffa2f6 & 0x10) == 0) {
          uVar3 = uVar3 | 0x40;
        }
        if ((DAT_00ffa39a & 0x10) == 0) {
          uVar3 = uVar3 | 0x80;
        }
        if ((DAT_00ffa43e & 0x10) == 0) {
          uVar3 = uVar3 | 0x100;
        }
        if ((DAT_00ffa4b8 & 0x10) == 0) {
          uVar3 = uVar3 | 0x200;
        }
        if ((DAT_00ffa55c & 0x10) == 0) {
          uVar3 = uVar3 | 0x400;
        }
        goto LAB_001a88e4;
      }
      bRam00ff9f18 = bRam00ff9f18 | 0x10;
    }
  }
  else if (uVar2 == 0x100) {
    if (*(int *)(&UNK_001aa6e4 + (short)(((ushort)in_D0 & 0xff) << 2)) == 0) goto LAB_001a88ec;
    Ram00a11100 = 0x100;
    do {
      bVar5 = DAT_00a11100;
    } while ((bVar5 & 1) != 0);
    DAT_00a00003 = 0x83;
    Ram00a11100 = 0;
    rotina_1A8926(&UNK_001aa6e4 + *(int *)(&UNK_001aa6e4 + (short)(((ushort)in_D0 & 0xff) << 2)));
    rotina_1A82E8();
    DAT_00ff9f06 = '\0';
    bRam00ff9f18 = 0;
    DAT_00ff9f07 = '\0';
    DAT_00ff9f08 = 0;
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
  else if (uVar2 == 0x200) {
    bVar5 = (byte)(in_D0 >> 0x10);
    if (DAT_00ff9f06 == '\0') {
      if ((cRam00ffa457 == '\0') && (DAT_00ff9f07 == '\0')) {
        DAT_00ff9f07 = -1;
        bRam00ff9f1c = bVar5;
        cRam00ffa4b7 = cVar4;
      }
      else if (bRam00ff9f1c <= bVar5) {
        DAT_00ff9f07 = -1;
        bRam00ff9f1c = bVar5;
        cRam00ffa4b7 = cVar4;
      }
    }
    else if (DAT_00ff9f0a <= bVar5) {
      DAT_00ff9f08 = 0xff;
      DAT_00ff9f09 = cVar4;
      DAT_00ff9f0a = bVar5;
    }
  }
  else if (uVar2 == 0x300) {
    uVar3 = in_D0 & 0xffff00ff;
    iVar1 = *(int *)(&UNK_001aa6e4 + (short)((short)uVar3 << 2));
    if ((iVar1 == 0) || (bVar5 = (byte)(uVar3 >> 0x10), bVar5 < bRam00ff9f1a)) goto LAB_001a88ec;
    bRam00ff9f18 = bRam00ff9f18 & 0xdf;
    bRam00ffa067 = bRam00ffa067 | 0x40;
    uRam00ffa530 = (undefined1)(uVar3 >> 0x18);
    puRam00ffa4ba = &UNK_001aa6e6 + iVar1;
    puRam00ffa4c4 = &UNK_001aa6e4 + iVar1 + CONCAT11((&UNK_001aa6e5)[iVar1],(&UNK_001aa6e4)[iVar1]);
    uRam00ffa4da = 0;
    bRam00ff9f1a = bVar5;
    rotina_1A870E();
  }
  else {
    if (uVar2 != 0x400) {
LAB_001a88ec:
      return CONCAT44(0xffffffff,in_D1);
    }
    uVar3 = in_D0 & 0xffff00ff;
    if ((*(int *)(&UNK_001aa6e4 + (short)((short)uVar3 << 2)) == 0) ||
       (bVar5 = (byte)(uVar3 >> 0x10), bVar5 < bRam00ff9f1b)) goto LAB_001a88ec;
    bRam00ff9f18 = bRam00ff9f18 & 0xbf;
    bRam00ffa253 = bRam00ffa253 | 0x40;
    puRam00ffa55e = &UNK_001aa6e4 + *(int *)(&UNK_001aa6e4 + (short)((short)uVar3 << 2));
    uRam00ffa5d4 = (undefined1)(uVar3 >> 0x18);
    uRam00ffa57e = 0;
    bRam00ff9f1b = bVar5;
    rotina_1A87A8();
  }
  uVar3 = 0;
LAB_001a88e4:
  return CONCAT44(uVar3,in_D1);
}

/* 0x1A8008 som_inicia */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void som_inicia(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  short sVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  
  DAT_00ff9f06 = 0;
  DAT_00ff9f07 = 0;
  DAT_00ff9f08 = 0;
  _DAT_00ff9f04 = 0x1972;
  sVar4 = 0x6f3;
  puVar6 = (undefined1 *)0xff9f0c;
  do {
    *puVar6 = 0;
    sVar4 = sVar4 + -1;
    puVar6 = puVar6 + 1;
  } while (sVar4 != -1);
  bRam00ff9f18 = bRam00ff9f18 | 1;
  uRam00ff9f16 = 3;
  pbVar5 = &DAT_00ff9f1e;
  sVar4 = 8;
  do {
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    *pbVar5 = *pbVar5 | 0x10;
    pbVar5 = pbVar5 + 0xa4;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  DAT_00ffa4b8 = DAT_00ffa4b8 | 0x10;
  DAT_00ffa55c = DAT_00ffa55c | 0x10;
  som_carrega_z80();
  Ram00a11100 = 0x100;
  do {
    bVar3 = DAT_00a11100;
  } while ((bVar3 & 1) != 0);
  do {
    cVar1 = DAT_00a04000;
    uVar2 = DAT_00a04000;
  } while (cVar1 < '\0');
  DAT_00a04000 = 0x2b;
  do {
    cVar1 = DAT_00a04000;
    uVar2 = DAT_00a04000;
  } while (cVar1 < '\0');
  DAT_00a04001 = 0;
  do {
    cVar1 = DAT_00a04000;
    uVar2 = DAT_00a04000;
  } while (cVar1 < '\0');
  DAT_00a04000 = 0x27;
  do {
    cVar1 = DAT_00a04000;
    uVar2 = DAT_00a04000;
  } while (cVar1 < '\0');
  DAT_00a04001 = 0x3f;
  Ram00a11100 = 0;
  rotina_1A88F6();
  return;
}

/* 0x1A8216 som_canais */
void som_canais(void)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  short unaff_A4w;
  
  if (DAT_00ff9f07 == '\0') {
    uVar1 = DAT_00a00005;
    cVar2 = DAT_00a00005;
    if (cVar2 == '\0') {
      uVar1 = DAT_00a00006;
      cVar2 = DAT_00a00006;
      if (cVar2 == '\0') {
        uRam00ffa457 = 0;
      }
    }
  }
  else {
    DAT_00ff9f07 = '\0';
    DAT_00a00005 = 0xff;
  }
  sVar3 = unaff_A4w + 0x59ff;
  puVar4 = (undefined1 *)0xffa600;
  puVar5 = &UNK_00a00017;
  do {
    *puVar5 = *puVar4;
    sVar3 = sVar3 + -1;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (sVar3 != -1);
  DAT_00a00004 = 0xff;
  return;
}

/* 0x1A82E8 rotina_1A82E8 */
void rotina_1A82E8(void)

{
  int unaff_A5;
  
  DAT_00ffa4b8 = DAT_00ffa4b8 | 0x10;
  DAT_00ffa55c = DAT_00ffa55c | 0x10;
  *(undefined1 *)(unaff_A5 + 0xe) = 0;
  *(undefined1 *)(unaff_A5 + 0xf) = 0;
  *(undefined1 *)(unaff_A5 + 0x10) = 0;
  DAT_00ff9f0a = 0;
  return;
}

/* 0x1A86E8 fm_abre_canal */
void fm_abre_canal(void)

{
  int in_D1;
  int unaff_D2;
  undefined4 unaff_D3;
  undefined1 *in_A0;
  byte *unaff_A6;
  
  *(int *)(unaff_A6 + 2) = in_D1 + unaff_D2;
  *(undefined4 *)(unaff_A6 + 0xc) = unaff_D3;
  unaff_A6[0x22] = 0;
  unaff_A6[0x23] = 0;
  unaff_A6[0x24] = 0;
  unaff_A6[0x25] = 0;
  if (CONCAT11(in_A0[1],*in_A0) != 0) {
    *(uint *)(unaff_A6 + 0x22) = in_D1 + (uint)CONCAT11(in_A0[1],*in_A0);
  }
  *unaff_A6 = 0;
  unaff_A6[1] = 4;
  unaff_A6[0x79] = 0;
  unaff_A6[0x74] = 0;
  unaff_A6[6] = 1;
  unaff_A6[7] = 1;
  unaff_A6[0x20] = 0;
  unaff_A6[0x21] = 0;
  unaff_A6[0x7c] = 0;
  unaff_A6[0x7d] = 0;
  unaff_A6[8] = 0;
  unaff_A6[9] = 0;
  unaff_A6[0x77] = 0xff;
  unaff_A6[0x76] = 0;
  unaff_A6[0x17] = 3;
  unaff_A6[0x1b] = 0;
  unaff_A6[0x18] = 0;
  unaff_A6[0x15] = 0;
  unaff_A6[0x16] = 8;
  unaff_A6[0x1a] = 0;
  unaff_A6[0x27] = 0;
  unaff_A6[0x28] = 0;
  unaff_A6[0x29] = 0;
  unaff_A6[0x2a] = 0;
  unaff_A6[0x2b] = 0;
  unaff_A6[0x2c] = 0;
  unaff_A6[0x2d] = 0;
  unaff_A6[0x2e] = 0;
  unaff_A6[0x2f] = 0;
  unaff_A6[0x8d] = 0;
  unaff_A6[0x8e] = 0;
  unaff_A6[0x7a] = 0;
  unaff_A6[0x7b] = 0;
  if (**(char **)(unaff_A6 + 2) == '\0') {
    *unaff_A6 = *unaff_A6 | 0x10;
  }
  return;
}

/* 0x1A870E rotina_1A870E */
void rotina_1A870E(void)

{
  byte *unaff_A6;
  
  *unaff_A6 = 0;
  unaff_A6[1] = 4;
  unaff_A6[0x79] = 0;
  unaff_A6[0x74] = 0;
  unaff_A6[6] = 1;
  unaff_A6[7] = 1;
  unaff_A6[0x20] = 0;
  unaff_A6[0x21] = 0;
  unaff_A6[0x7c] = 0;
  unaff_A6[0x7d] = 0;
  unaff_A6[8] = 0;
  unaff_A6[9] = 0;
  unaff_A6[0x77] = 0xff;
  unaff_A6[0x76] = 0;
  unaff_A6[0x17] = 3;
  unaff_A6[0x1b] = 0;
  unaff_A6[0x18] = 0;
  unaff_A6[0x15] = 0;
  unaff_A6[0x16] = 8;
  unaff_A6[0x1a] = 0;
  unaff_A6[0x27] = 0;
  unaff_A6[0x28] = 0;
  unaff_A6[0x29] = 0;
  unaff_A6[0x2a] = 0;
  unaff_A6[0x2b] = 0;
  unaff_A6[0x2c] = 0;
  unaff_A6[0x2d] = 0;
  unaff_A6[0x2e] = 0;
  unaff_A6[0x2f] = 0;
  unaff_A6[0x8d] = 0;
  unaff_A6[0x8e] = 0;
  unaff_A6[0x7a] = 0;
  unaff_A6[0x7b] = 0;
  if (**(char **)(unaff_A6 + 2) == '\0') {
    *unaff_A6 = *unaff_A6 | 0x10;
  }
  return;
}

/* 0x1A8786 psg_abre_canal */
void psg_abre_canal(void)

{
  int in_D1;
  int unaff_D2;
  undefined1 *in_A0;
  byte *unaff_A6;
  
  *(int *)(unaff_A6 + 2) = in_D1 + unaff_D2;
  unaff_A6[0x22] = 0;
  unaff_A6[0x23] = 0;
  unaff_A6[0x24] = 0;
  unaff_A6[0x25] = 0;
  if (CONCAT11(in_A0[1],*in_A0) != 0) {
    *(uint *)(unaff_A6 + 0x22) = in_D1 + (uint)CONCAT11(in_A0[1],*in_A0);
  }
  *unaff_A6 = 0;
  unaff_A6[1] = 0;
  unaff_A6[6] = 1;
  unaff_A6[7] = 1;
  unaff_A6[0x74] = 0;
  unaff_A6[0x1c] = 0xff;
  unaff_A6[0x20] = 0;
  unaff_A6[0x21] = 0;
  unaff_A6[0x7c] = 0;
  unaff_A6[0x7d] = 0;
  unaff_A6[8] = 0;
  unaff_A6[9] = 0;
  unaff_A6[0x75] = 4;
  unaff_A6[0x77] = 0xff;
  unaff_A6[0x76] = 0;
  unaff_A6[0x18] = 0;
  unaff_A6[0x14] = 0;
  unaff_A6[0x15] = 7;
  unaff_A6[0x16] = 8;
  unaff_A6[0x1a] = 0;
  unaff_A6[0x1b] = 0;
  unaff_A6[0x27] = 0;
  unaff_A6[0x28] = 0;
  unaff_A6[0x29] = 0;
  unaff_A6[0x2a] = 0;
  unaff_A6[0x2b] = 0;
  unaff_A6[0x2c] = 0;
  unaff_A6[0x2d] = 0;
  unaff_A6[0x2e] = 0;
  unaff_A6[0x2f] = 0;
  if (**(char **)(unaff_A6 + 2) == '\0') {
    *unaff_A6 = *unaff_A6 | 0x10;
  }
  return;
}

/* 0x1A87A8 rotina_1A87A8 */
void rotina_1A87A8(void)

{
  byte *unaff_A6;
  
  *unaff_A6 = 0;
  unaff_A6[1] = 0;
  unaff_A6[6] = 1;
  unaff_A6[7] = 1;
  unaff_A6[0x74] = 0;
  unaff_A6[0x1c] = 0xff;
  unaff_A6[0x20] = 0;
  unaff_A6[0x21] = 0;
  unaff_A6[0x7c] = 0;
  unaff_A6[0x7d] = 0;
  unaff_A6[8] = 0;
  unaff_A6[9] = 0;
  unaff_A6[0x75] = 4;
  unaff_A6[0x77] = 0xff;
  unaff_A6[0x76] = 0;
  unaff_A6[0x18] = 0;
  unaff_A6[0x14] = 0;
  unaff_A6[0x15] = 7;
  unaff_A6[0x16] = 8;
  unaff_A6[0x1a] = 0;
  unaff_A6[0x1b] = 0;
  unaff_A6[0x27] = 0;
  unaff_A6[0x28] = 0;
  unaff_A6[0x29] = 0;
  unaff_A6[0x2a] = 0;
  unaff_A6[0x2b] = 0;
  unaff_A6[0x2c] = 0;
  unaff_A6[0x2d] = 0;
  unaff_A6[0x2e] = 0;
  unaff_A6[0x2f] = 0;
  if (**(char **)(unaff_A6 + 2) == '\0') {
    *unaff_A6 = *unaff_A6 | 0x10;
  }
  return;
}

/* 0x1A8814 dac_abre_canal */
void dac_abre_canal(void)

{
  int in_D1;
  int unaff_D2;
  undefined1 *in_A0;
  byte *unaff_A6;
  
  *(int *)(unaff_A6 + 2) = in_D1 + unaff_D2;
  unaff_A6[0x22] = 0;
  unaff_A6[0x23] = 0;
  unaff_A6[0x24] = 0;
  unaff_A6[0x25] = 0;
  if (CONCAT11(in_A0[1],*in_A0) != 0) {
    *(uint *)(unaff_A6 + 0x22) = in_D1 + (uint)CONCAT11(in_A0[1],*in_A0);
  }
  *unaff_A6 = 0;
  unaff_A6[1] = 0;
  unaff_A6[6] = 1;
  unaff_A6[7] = 1;
  unaff_A6[0x17] = 3;
  unaff_A6[0x18] = 0;
  unaff_A6[0x27] = 0;
  unaff_A6[0x28] = 0;
  unaff_A6[0x29] = 0;
  unaff_A6[0x2a] = 0;
  unaff_A6[0x2b] = 0;
  unaff_A6[0x2c] = 0;
  unaff_A6[0x2d] = 0;
  unaff_A6[0x2e] = 0;
  unaff_A6[0x2f] = 0;
  if (**(char **)(unaff_A6 + 2) == '\0') {
    *unaff_A6 = *unaff_A6 | 0x10;
  }
  return;
}

/* 0x1A88F6 rotina_1A88F6 */
void rotina_1A88F6(void)

{
  rotina_1A8900();
  rotina_1A8926();
  return;
}

/* 0x1A8900 rotina_1A8900 */
void rotina_1A8900(void)

{
  byte bVar1;
  
  Ram00a11100 = 0x100;
  do {
    bVar1 = DAT_00a11100;
  } while ((bVar1 & 1) != 0);
  DAT_00a00003 = 0x81;
  Ram00a11100 = 0;
  return;
}

/* 0x1A8926 rotina_1A8926 */
void rotina_1A8926(void)

{
  UNK_00c00011 = 0x9f;
  UNK_00c00011 = 0xbf;
  UNK_00c00011 = 0xdf;
  UNK_00c00011 = 0xff;
  return;
}

/* 0x1A8A42 som_carrega_z80 */
void som_carrega_z80(void)

{
  byte bVar1;
  short sVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  Ram00a11100 = 0x100;
  Ram00a11200 = 0x100;
  do {
    bVar1 = DAT_00a11100;
  } while ((bVar1 & 1) != 0);
  sVar2 = 0x1fff;
  puVar3 = &UNK_001a9fae;
  puVar4 = &UNK_00a00000;
  do {
    *puVar4 = *puVar3;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  Ram00a11200 = 0;
  Ram00a11100 = 0;
  Ram00a11200 = 0x100;
  return;
}

/* 0x1A8AA8 rotina_1A8AA8 */
void rotina_1A8AA8(void)

{
  int unaff_A6;
  
  *(undefined1 *)(unaff_A6 + 0x84) = *(undefined1 *)(unaff_A6 + 0x7e);
  *(undefined1 *)(unaff_A6 + 0x85) = *(undefined1 *)(unaff_A6 + 0x7f);
  *(undefined2 *)(unaff_A6 + 0x86) = *(undefined2 *)(unaff_A6 + 0x82);
  *(ushort *)(unaff_A6 + 0x88) = *(ushort *)(unaff_A6 + 0x80) >> 1;
  *(undefined2 *)(unaff_A6 + 0x7c) = 0;
  return;
}

/* 0x1A8ACC vibrato_passo */
void vibrato_passo(void)

{
  byte bVar1;
  byte *unaff_A6;
  
  if ((*unaff_A6 & 0x40) != 0) {
    if (unaff_A6[0x84] == 0) {
      bVar1 = unaff_A6[0x85] - 1;
      unaff_A6[0x85] = bVar1;
      if (bVar1 == 0) {
        unaff_A6[0x85] = unaff_A6[0x7f];
        if (*(short *)(unaff_A6 + 0x88) == 0) {
          *(short *)(unaff_A6 + 0x86) = -*(short *)(unaff_A6 + 0x86);
          *(undefined2 *)(unaff_A6 + 0x88) = *(undefined2 *)(unaff_A6 + 0x80);
        }
        *(short *)(unaff_A6 + 0x88) = *(short *)(unaff_A6 + 0x88) + -1;
        *(short *)(unaff_A6 + 0x7c) = *(short *)(unaff_A6 + 0x86) + *(short *)(unaff_A6 + 0x7c);
      }
    }
    else {
      unaff_A6[0x84] = unaff_A6[0x84] - 1;
    }
  }
  return;
}

/* 0x1A8B14 rotina_1A8B14 */
void rotina_1A8B14(void)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar5;
  short sVar4;
  uint unaff_D7;
  undefined4 extraout_A0;
  undefined4 extraout_A0_00;
  undefined4 extraout_A0_01;
  undefined4 uVar6;
  byte *unaff_A4;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  int unaff_A5;
  byte *unaff_A6;
  
  if ((((unaff_D7 & 0x80000000) == 0) && ((*(byte *)(unaff_A5 + 0xc) & 1) != 0)) ||
     (*(char *)(unaff_A5 + 0xd) = (char)unaff_D7, (*unaff_A6 & 0x10) != 0)) {
    *unaff_A4 = 0xff;
    return;
  }
  if ((unaff_D7 & 4) != 0) {
    unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),(short)unaff_D7 + -4);
  }
  rotina_1A8FDC();
  bVar2 = unaff_A6[7] - 1;
  unaff_A6[7] = bVar2;
  if ((bVar2 == 0) && ((*unaff_A6 & 2) == 0)) {
    *unaff_A6 = *unaff_A6 & 0xfb;
    if ((unaff_A6[0x74] & 0x20) == 0) {
      if ((unaff_A6[1] & 0x40) == 0) {
        pbVar7 = unaff_A4 + 1;
        *unaff_A4 = 0;
        unaff_A4 = unaff_A4 + 2;
        *pbVar7 = *(byte *)(unaff_A5 + 0xd);
      }
    }
    else {
      rotina_1A908C();
    }
  }
  bVar2 = unaff_A6[6] - 1;
  unaff_A6[6] = bVar2;
  if (bVar2 == 0) {
    *unaff_A6 = *unaff_A6 & 0xf2;
    do {
      bVar2 = **(byte **)(unaff_A6 + 2);
      if (bVar2 < 0xf0) {
        if (bVar2 != 0) {
          bVar5 = bVar2 & 0x7f;
          if ((bVar2 & 0x80) == 0) {
            *unaff_A6 = *unaff_A6 | 4;
            bVar2 = (*(byte **)(unaff_A6 + 2))[1];
            uVar3 = (ushort)bVar2;
            unaff_A6[0x76] = unaff_A6[0x77];
            unaff_A6[0x77] = bVar2;
            if ((unaff_A6[0x76] != bVar2) || ((*unaff_A6 & 2) == 0)) {
              uVar3 = rotina_1A8AA8();
            }
            *(ushort *)(unaff_A6 + 10) =
                 (uVar3 & 0xf0) << 7 | *(ushort *)(&UNK_001a9f1e + (short)((uVar3 & 0xff0f) * 2));
            unaff_A6[6] = bVar5;
            if (unaff_A6[0x18] < bVar5) {
              bVar5 = bVar5 - unaff_A6[0x18];
            }
            else {
              bVar5 = 1;
            }
            unaff_A6[7] = bVar5;
            unaff_A6[1] = unaff_A6[1] | 0x20;
            if ((unaff_A6[0x74] & 0x20) != 0) {
              unaff_A6[1] = unaff_A6[1] | 2;
            }
          }
          else {
            if ((*unaff_A6 & 2) == 0) {
              if (((unaff_A6[0x74] & 0x10) != 0) || ((unaff_A6[0x74] & 0x20) == 0)) {
                if ((unaff_A6[1] & 0x40) == 0) {
                  pbVar7 = unaff_A4 + 1;
                  *unaff_A4 = 0;
                  unaff_A4 = unaff_A4 + 2;
                  *pbVar7 = *(byte *)(unaff_A5 + 0xd);
                }
                unaff_A6[8] = 0xff;
                unaff_A6[9] = 0xff;
              }
              *unaff_A6 = *unaff_A6 & 0xfb;
              *unaff_A6 = *unaff_A6 | 8;
            }
            unaff_A6[6] = bVar5;
            unaff_A6[7] = bVar5;
          }
          bVar2 = *unaff_A6;
          *unaff_A6 = bVar2 & 0xfd;
          if ((bVar2 & 2) != 0) {
            *unaff_A6 = *unaff_A6 | 1;
          }
          rotina_1A984A();
          *(undefined4 *)(unaff_A6 + 2) = extraout_A0_00;
          break;
        }
        rotina_1A92C4();
        uVar6 = extraout_A0;
      }
      else {
        (*(code *)(&fm_comandos +
                  *(short *)(&fm_comandos + (short)((ushort)(byte)(bVar2 + 0x10) * 2))))();
        uVar6 = extraout_A0_01;
      }
      if ((*unaff_A6 & 0x10) != 0) {
        *(undefined4 *)(unaff_A6 + 2) = uVar6;
        *unaff_A4 = 0xff;
        return;
      }
      *(undefined4 *)(unaff_A6 + 2) = uVar6;
    } while( true );
  }
  vibrato_passo();
  if ((unaff_D7 & 0x80000000) == 0) {
    if ((*(byte *)(unaff_A5 + 0xc) & 4) == 0) {
      bVar2 = *(byte *)(unaff_A5 + 0xc) & 2;
      goto joined_r0x001a8d04;
    }
    bVar2 = unaff_A6[0x71] - 1;
    unaff_A6[0x71] = bVar2;
    if (bVar2 == 0) {
      bVar2 = unaff_A6[0x70];
      unaff_A6[0x70] = bVar2 - unaff_A6[0x72];
      if (bVar2 < unaff_A6[0x72]) {
        unaff_A6[0x70] = 0;
      }
      if (*(byte *)(unaff_A5 + 9) == unaff_A6[0x70]) {
        *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) & 0xf7;
        *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) & 0xfb;
      }
LAB_001a8d6e:
      unaff_A6[0x71] = *(byte *)(unaff_A5 + 10);
      unaff_A6[1] = unaff_A6[1] | 2;
    }
  }
  else {
    bVar2 = *(byte *)(unaff_A5 + 0xc) & 0x20;
joined_r0x001a8d04:
    if (bVar2 != 0) {
      bVar2 = unaff_A6[1];
      unaff_A6[1] = bVar2 | 8;
      if ((bVar2 & 8) == 0) {
        unaff_A6[0x70] = 0;
        unaff_A6[0x72] = *(byte *)(unaff_A5 + 8);
        unaff_A6[0x71] = *(byte *)(unaff_A5 + 10);
      }
      bVar2 = unaff_A6[0x71] - 1;
      unaff_A6[0x71] = bVar2;
      if (bVar2 == 0) {
        unaff_A6[0x70] = unaff_A6[0x72] + unaff_A6[0x70];
        if ((*(byte *)(unaff_A5 + 9) <= unaff_A6[0x70]) &&
           (unaff_A6[0x70] = *(byte *)(unaff_A5 + 9), (*(byte *)(unaff_A5 + 0xc) & 8) == 0)) {
          unaff_A6[0x22] = 0;
          unaff_A6[0x23] = 0;
          unaff_A6[0x24] = 0;
          unaff_A6[0x25] = 0;
          *unaff_A6 = *unaff_A6 | 0x10;
          if ((unaff_A6[1] & 0x40) == 0) {
            pbVar7 = unaff_A4 + 1;
            *unaff_A4 = 0;
            unaff_A4 = unaff_A4 + 2;
            *pbVar7 = *(byte *)(unaff_A5 + 0xd);
          }
          *unaff_A4 = 0xff;
          return;
        }
        goto LAB_001a8d6e;
      }
    }
  }
  bVar2 = unaff_A6[1];
  unaff_A6[1] = bVar2 & 0xfe;
  if ((bVar2 & 1) != 0) {
    if ((unaff_A6[1] & 0x40) == 0) {
      if (((unaff_A6[0x74] & 0x20) != 0) && ((unaff_A6[0x74] & 0x10) == 0)) {
        pbVar7 = unaff_A4 + 1;
        *unaff_A4 = 0;
        unaff_A4 = unaff_A4 + 2;
        *pbVar7 = *(byte *)(unaff_A5 + 0xd);
      }
      rotina_1A8ECC();
      pbVar7 = (byte *)(*(int *)(unaff_A6 + 0xc) + (int)(short)((ushort)unaff_A6[0x14] * 0x19));
      *(byte **)(unaff_A6 + 0x10) = pbVar7;
      *unaff_A4 = 2;
      unaff_A4[1] = (char)unaff_D7 + 0x30;
      unaff_D7 = unaff_D7 & 0xffff;
      sVar4 = 0x17;
      pbVar8 = unaff_A4 + 2;
      do {
        pbVar9 = pbVar8;
        pbVar10 = pbVar7 + 1;
        *pbVar9 = *pbVar7;
        sVar4 = sVar4 + -1;
        pbVar7 = pbVar10;
        pbVar8 = pbVar9 + 1;
      } while (sVar4 != -1);
      bVar2 = *pbVar10;
      unaff_A6[0x19] = bVar2;
      unaff_A4 = pbVar9 + 2;
      pbVar9[1] = bVar2;
      unaff_A6[1] = unaff_A6[1] | 6;
    }
    bVar2 = unaff_A6[1];
    unaff_A6[1] = bVar2 & 0x7f;
    if ((bVar2 & 0x80) != 0) {
      unaff_A6[8] = 0;
      unaff_A6[9] = 0;
    }
  }
  bVar5 = (byte)unaff_D7;
  bVar2 = unaff_A6[1];
  unaff_A6[1] = bVar2 & 0xfb;
  if (((bVar2 & 4) != 0) && ((unaff_A6[1] & 0x40) == 0)) {
    bVar2 = unaff_A6[0x17];
    bVar1 = unaff_A6[0x1b];
    *unaff_A4 = 1;
    pbVar7 = unaff_A4 + 2;
    unaff_A4[1] = bVar5 + 0xb4;
    unaff_A4 = unaff_A4 + 3;
    *pbVar7 = bVar1 | bVar2 << 6 | bVar2 >> 2;
  }
  bVar2 = unaff_A6[1];
  unaff_A6[1] = bVar2 & 0xfd;
  if ((bVar2 & 2) != 0) {
    rotina_1A908C();
  }
  bVar2 = *unaff_A6;
  *unaff_A6 = bVar2 & 0x7f;
  if ((bVar2 & 0x80) != 0) {
    bVar2 = unaff_A6[0x7a];
    if (bVar2 == 0) {
      if (unaff_A6[0x7b] != 0) {
        sVar4 = unaff_A6[0x7b] - 1;
        pbVar7 = unaff_A6 + 0x90;
        do {
          *unaff_A4 = 1;
          pbVar8 = pbVar7 + 1;
          pbVar10 = unaff_A4 + 2;
          unaff_A4[1] = *pbVar7;
          pbVar7 = pbVar7 + 2;
          unaff_A4 = unaff_A4 + 3;
          *pbVar10 = *pbVar8;
          sVar4 = sVar4 + -1;
        } while (sVar4 != -1);
      }
    }
    else {
      unaff_A6[0x7b] = bVar2;
      if ((unaff_A6[1] & 0x40) == 0) {
        sVar4 = bVar2 - 1;
        pbVar7 = unaff_A6 + 0x90;
        do {
          *unaff_A4 = 1;
          pbVar8 = pbVar7 + 1;
          pbVar10 = unaff_A4 + 2;
          unaff_A4[1] = *pbVar7;
          pbVar7 = pbVar7 + 2;
          unaff_A4 = unaff_A4 + 3;
          *pbVar10 = *pbVar8;
          sVar4 = sVar4 + -1;
        } while (sVar4 != -1);
      }
      unaff_A6[0x7a] = 0;
    }
  }
  sVar4 = *(short *)(unaff_A6 + 0x7c) + *(short *)(unaff_A6 + 0x20) + *(short *)(unaff_A6 + 10);
  *(short *)(unaff_A6 + 8) = sVar4;
  if ((unaff_A6[1] & 0x40) == 0) {
    if ((unaff_A6[0x1a] == 0) || ((bVar5 & 3) != 2)) {
      *unaff_A4 = 1;
      unaff_A4[1] = bVar5 + 0xa4;
      unaff_A4[2] = (byte)((ushort)sVar4 >> 8);
      unaff_A4[3] = 1;
      pbVar7 = unaff_A4 + 5;
      unaff_A4[4] = bVar5 + 0xa0;
      unaff_A4 = unaff_A4 + 6;
      *pbVar7 = (byte)sVar4;
    }
    else {
      bVar2 = unaff_A6[0x1c];
      *unaff_A4 = 1;
      unaff_A4[1] = 0xa6;
      unaff_A4[2] = (byte)((ushort)((ushort)bVar2 + sVar4) >> 8);
      unaff_A4[3] = 1;
      unaff_A4[4] = 0xa2;
      unaff_A4[5] = (byte)((ushort)bVar2 + sVar4);
      bVar2 = unaff_A6[0x1d];
      unaff_A4[6] = 1;
      unaff_A4[7] = 0xac;
      unaff_A4[8] = (byte)((ushort)((ushort)bVar2 + sVar4) >> 8);
      unaff_A4[9] = 1;
      unaff_A4[10] = 0xa8;
      unaff_A4[0xb] = (byte)((ushort)bVar2 + sVar4);
      bVar2 = unaff_A6[0x1e];
      unaff_A4[0xc] = 1;
      unaff_A4[0xd] = 0xad;
      unaff_A4[0xe] = (byte)((ushort)((ushort)bVar2 + sVar4) >> 8);
      unaff_A4[0xf] = 1;
      unaff_A4[0x10] = 0xa9;
      unaff_A4[0x11] = (byte)((ushort)bVar2 + sVar4);
      bVar2 = unaff_A6[0x1f];
      unaff_A4[0x12] = 1;
      unaff_A4[0x13] = 0xae;
      unaff_A4[0x14] = (byte)((ushort)((ushort)bVar2 + sVar4) >> 8);
      unaff_A4[0x15] = 1;
      pbVar7 = unaff_A4 + 0x17;
      unaff_A4[0x16] = 0xaa;
      unaff_A4 = unaff_A4 + 0x18;
      *pbVar7 = (byte)((ushort)bVar2 + sVar4);
    }
  }
  *unaff_A4 = 3;
  unaff_A4[1] = 0x27;
  pbVar7 = unaff_A4 + 3;
  unaff_A4[2] = unaff_A6[0x1a];
  bVar2 = unaff_A6[1];
  unaff_A6[1] = bVar2 & 0xdf;
  if ((bVar2 & 0x20) != 0) {
    bVar2 = *(byte *)(unaff_A5 + 0xd);
    if ((unaff_A6[0x74] & 0x20) != 0) {
      if (((*unaff_A6 & 1) != 0) || ((unaff_A6[1] & 0x40) != 0)) goto LAB_001a8ec2;
      *pbVar7 = 0;
      pbVar7 = unaff_A4 + 5;
      unaff_A4[4] = *(byte *)(unaff_A5 + 0xd);
    }
    if ((unaff_A6[1] & 0x40) == 0) {
      pbVar8 = pbVar7 + 1;
      *pbVar7 = 0;
      pbVar7 = pbVar7 + 2;
      *pbVar8 = bVar2 | 0xf0;
    }
  }
LAB_001a8ec2:
  *pbVar7 = 0xff;
  return;
}

/* 0x1A8ECC rotina_1A8ECC */
void rotina_1A8ECC(void)

{
  short sVar1;
  char unaff_D7b;
  char cVar2;
  undefined1 *unaff_A4;
  undefined1 *puVar3;
  
  cVar2 = unaff_D7b + -0x80;
  sVar1 = 3;
  do {
    *unaff_A4 = 1;
    puVar3 = unaff_A4 + 2;
    unaff_A4[1] = cVar2;
    unaff_A4 = unaff_A4 + 3;
    *puVar3 = 0xff;
    cVar2 = cVar2 + '\x04';
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x1A8FDC rotina_1A8FDC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1A8FDC(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char unaff_D7b;
  undefined1 *unaff_A4;
  int unaff_A6;
  
  if (((*(byte *)(unaff_A6 + 0x79) & 2) != 0) &&
     (cVar3 = *(char *)(unaff_A6 + 0xa2) + -1, *(char *)(unaff_A6 + 0xa2) = cVar3, cVar3 == '\0')) {
    *(undefined1 *)(unaff_A6 + 0xa2) = *(undefined1 *)(unaff_A6 + 0xa1);
    if (*(char *)(unaff_A6 + 0xa0) == '\x04') {
      if (2 < *(byte *)(unaff_A6 + 0x17)) {
        *(undefined1 *)(unaff_A6 + 0x17) = 0;
      }
      *(char *)(unaff_A6 + 0x17) = *(char *)(unaff_A6 + 0x17) + '\x01';
    }
    else if (*(char *)(unaff_A6 + 0xa0) == '\x05') {
      cVar3 = *(char *)(unaff_A6 + 0x17) + -1;
      *(char *)(unaff_A6 + 0x17) = cVar3;
      if (cVar3 == '\0') {
        *(undefined1 *)(unaff_A6 + 0x17) = 3;
      }
    }
    else {
      do {
        _DAT_00ff9f04 = _DAT_00ff9f04 * 5 + 0x1993;
      } while ((_DAT_00ff9f04 >> 8 & 3) == 0);
      *(byte *)(unaff_A6 + 0x17) = (byte)(_DAT_00ff9f04 >> 8) & 3;
    }
    if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
      bVar1 = *(byte *)(unaff_A6 + 0x17);
      bVar2 = *(byte *)(unaff_A6 + 0x1b);
      *unaff_A4 = 1;
      unaff_A4[1] = unaff_D7b + -0x4c;
      unaff_A4[2] = bVar2 | bVar1 << 6 | bVar1 >> 2;
    }
  }
  return;
}

/* 0x1A908C rotina_1A908C */
void rotina_1A908C(void)

{
  byte in_D0b;
  byte bVar1;
  byte bVar2;
  short sVar3;
  char cVar4;
  char unaff_D7b;
  undefined1 *unaff_A4;
  byte *pbVar5;
  byte *unaff_A5;
  int unaff_A6;
  bool bVar6;
  
  if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
    bVar2 = (&UNK_001a9084)[(short)(*(byte *)(unaff_A6 + 0x19) & 7)] << 5 |
            (byte)(&UNK_001a9084)[(short)(*(byte *)(unaff_A6 + 0x19) & 7)] >> 3;
    sVar3 = 3;
    cVar4 = unaff_D7b + '@';
    do {
      if ((bVar2 & 1) != 0) {
        bVar1 = *unaff_A5 + in_D0b;
        if ((((CARRY1(*unaff_A5,in_D0b)) || ((bVar1 & 0x80) != 0)) ||
            (((*(byte *)(unaff_A6 + 1) & 8) != 0 &&
             (bVar6 = CARRY1(*(byte *)(unaff_A6 + 0x70),bVar1),
             bVar1 = *(byte *)(unaff_A6 + 0x70) + bVar1, bVar6)))) || ((bVar1 & 0x80) != 0)) {
          bVar1 = 0x7f;
        }
        *unaff_A4 = 1;
        pbVar5 = unaff_A4 + 2;
        unaff_A4[1] = cVar4;
        unaff_A4 = unaff_A4 + 3;
        *pbVar5 = bVar1;
      }
      cVar4 = cVar4 + '\x04';
      bVar2 = bVar2 << 1 | bVar2 >> 7;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
  }
  return;
}

/* 0x1A92C4 rotina_1A92C4 */
void rotina_1A92C4(void)

{
  uint unaff_D7;
  undefined1 *unaff_A4;
  undefined1 *puVar1;
  int unaff_A5;
  byte *unaff_A6;
  
  if (((*(int *)(unaff_A6 + 0x22) != 0) && ((unaff_D7 & 0x80000000) == 0)) &&
     ((*(byte *)(unaff_A5 + 0xc) & 0x10) == 0)) {
    return;
  }
  if ((unaff_A6[1] & 0x40) == 0) {
    puVar1 = unaff_A4 + 1;
    *unaff_A4 = 0;
    unaff_A4 = unaff_A4 + 2;
    *puVar1 = *(undefined1 *)(unaff_A5 + 0xd);
  }
  *unaff_A6 = *unaff_A6 | 0x10;
  unaff_A6[0x1a] = 0;
  if ((unaff_D7 & 0x80000000) != 0) {
    rotina_1A8ECC();
    DAT_00ffa066 = DAT_00ffa066 | 0x80;
    bRam00ffa067 = bRam00ffa067 & 0xbf | 0x81;
    *(undefined1 *)(unaff_A5 + 0xe) = 0;
    *unaff_A4 = 3;
    unaff_A4[1] = 0x27;
    unaff_A4[2] = 0;
  }
  return;
}

/* 0x1A9442 rotina_1A9442 */
void rotina_1A9442(void)

{
  undefined1 uVar1;
  undefined1 *in_A0;
  int unaff_A6;
  
  uVar1 = *in_A0;
  *(undefined1 *)(unaff_A6 + 0x7e) = uVar1;
  *(undefined1 *)(unaff_A6 + 0x84) = uVar1;
  return;
}

/* 0x1A944E rotina_1A944E */
void rotina_1A944E(void)

{
  undefined1 uVar1;
  undefined1 *in_A0;
  int unaff_A6;
  
  uVar1 = *in_A0;
  *(undefined1 *)(unaff_A6 + 0x7f) = uVar1;
  *(undefined1 *)(unaff_A6 + 0x85) = uVar1;
  return;
}

/* 0x1A9466 rotina_1A9466 */
void rotina_1A9466(void)

{
  undefined2 uVar1;
  int unaff_A6;
  
  uVar1 = rotina_1A9490();
  *(undefined2 *)(unaff_A6 + 0x82) = uVar1;
  *(undefined2 *)(unaff_A6 + 0x86) = uVar1;
  return;
}

/* 0x1A9480 rotina_1A9480 */
void rotina_1A9480(void)

{
  byte bVar1;
  byte *in_A0;
  int unaff_A6;
  
  bVar1 = *in_A0;
  *(ushort *)(unaff_A6 + 0x80) = (ushort)bVar1;
  *(ushort *)(unaff_A6 + 0x88) = (ushort)(bVar1 >> 1);
  return;
}

/* 0x1A9490 rotina_1A9490 */
void rotina_1A9490(void)

{
  return;
}

/* 0x1A951A rotina_1A951A */
void rotina_1A951A(void)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  uint unaff_D7;
  undefined4 extraout_A0;
  undefined4 extraout_A0_00;
  undefined4 extraout_A0_01;
  undefined4 uVar4;
  byte *unaff_A3;
  int unaff_A5;
  byte *unaff_A6;
  
  if (((unaff_D7 & 0x80000000) == 0) && ((*(byte *)(unaff_A5 + 0xc) & 1) != 0)) {
    return;
  }
  *(char *)(unaff_A5 + 0xd) = (char)unaff_D7;
  if ((unaff_A6[1] & 0x40) != 0) {
    rotina_1A98C0();
  }
  if (unaff_A6[0x1a] != 0) {
    unaff_D7 = CONCAT31((int3)(unaff_D7 >> 8),unaff_A6[0x1a]);
  }
  if ((*unaff_A6 & 0x10) != 0) {
    return;
  }
  bVar1 = unaff_A6[7] - 1;
  unaff_A6[7] = bVar1;
  if ((bVar1 == 0) && ((*unaff_A6 & 2) == 0)) {
    *unaff_A6 = *unaff_A6 & 0xfb;
    if ((unaff_A6[1] & 0x10) == 0) {
      if ((unaff_A6[0x74] & 0x20) == 0) {
        unaff_A6[0x1c] = 0;
        rotina_1A98B0();
      }
      else {
        unaff_A6[0x15] = (byte)(unaff_A6[0x16] - unaff_A6[0x73]) >> 1 ^ 0xf;
        rotina_1A98C8();
      }
    }
    else {
      unaff_A6[0x74] = unaff_A6[0x74] & 0xf8;
      rotina_1A99A4();
    }
  }
  bVar1 = unaff_A6[6] - 1;
  unaff_A6[6] = bVar1;
  if (bVar1 == 0) {
    *unaff_A6 = *unaff_A6 & 0xf2;
    do {
      bVar1 = **(byte **)(unaff_A6 + 2);
      if (bVar1 < 0xf0) {
        if (bVar1 != 0) {
          bVar3 = bVar1 & 0x7f;
          if ((bVar1 & 0x80) == 0) {
            *unaff_A6 = *unaff_A6 & 0xf7;
            *unaff_A6 = *unaff_A6 | 4;
            bVar1 = (*(byte **)(unaff_A6 + 2))[1];
            unaff_A6[0x76] = unaff_A6[0x77];
            unaff_A6[0x77] = bVar1;
            if ((((bVar1 != unaff_A6[0x76]) || ((*unaff_A6 & 2) == 0)) &&
                (rotina_1A8AA8(), (*unaff_A6 & 2) == 0)) && ((unaff_A6[1] & 0x10) != 0)) {
              unaff_A6[0x74] = unaff_A6[0x74] | 1;
              unaff_A6[0x1c] = unaff_A6[0x8a];
              rotina_1A99B8();
            }
            uVar2 = *(ushort *)(&UNK_001a9f36 + (short)((bVar1 & 0xff0f) * 2));
            unaff_A6[0x75] = bVar1 >> 4;
            *(ushort *)(unaff_A6 + 10) = uVar2 >> (bVar1 >> 4);
            unaff_A6[6] = bVar3;
            if (unaff_A6[0x18] < bVar3) {
              bVar3 = bVar3 - unaff_A6[0x18];
            }
            else {
              bVar3 = unaff_A6[6];
            }
            unaff_A6[7] = bVar3;
          }
          else {
            if ((*unaff_A6 & 2) == 0) {
              if (((unaff_A6[0x74] & 0x10) != 0) || ((unaff_A6[0x74] & 0x20) == 0)) {
                rotina_1A98B0();
                unaff_A6[8] = 0xff;
                unaff_A6[9] = 0xff;
              }
              *unaff_A6 = *unaff_A6 | 8;
            }
            unaff_A6[6] = bVar3;
            unaff_A6[7] = bVar3;
          }
          *unaff_A6 = *unaff_A6 & 0xfd;
          rotina_1A984A();
          *(undefined4 *)(unaff_A6 + 2) = extraout_A0_00;
          break;
        }
        rotina_1A9BF8();
        uVar4 = extraout_A0;
      }
      else {
        (*(code *)(&UNK_001a9a1e +
                  *(short *)(&UNK_001a9a1e + (short)((ushort)(byte)(bVar1 + 0x10) * 2))))();
        uVar4 = extraout_A0_01;
      }
      if ((*unaff_A6 & 0x10) != 0) {
        *(undefined4 *)(unaff_A6 + 2) = uVar4;
        return;
      }
      *(undefined4 *)(unaff_A6 + 2) = uVar4;
    } while( true );
  }
  if ((unaff_A6[1] & 0x10) == 0) {
    if ((*unaff_A6 & 4) != 0) {
      unaff_A6[0x15] = unaff_A6[0x16] ^ 0xf;
      rotina_1A98C8();
    }
  }
  else {
    rotina_1A990C();
  }
  vibrato_passo();
  if ((unaff_D7 & 0x80000000) == 0) {
    if ((*(byte *)(unaff_A5 + 0xc) & 4) == 0) {
      bVar1 = *(byte *)(unaff_A5 + 0xc) & 2;
      goto joined_r0x001a974a;
    }
    bVar1 = unaff_A6[0x71] - 1;
    unaff_A6[0x71] = bVar1;
    if (bVar1 != 0) goto LAB_001a97c2;
    bVar1 = unaff_A6[0x70];
    unaff_A6[0x70] = bVar1 - unaff_A6[0x72];
    if (bVar1 < unaff_A6[0x72]) {
      unaff_A6[0x70] = 0;
    }
    if (*(byte *)(unaff_A5 + 9) == unaff_A6[0x70]) {
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) & 0xf7;
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) & 0xfb;
    }
  }
  else {
    bVar1 = *(byte *)(unaff_A5 + 0xc) & 0x40;
joined_r0x001a974a:
    if (bVar1 == 0) goto LAB_001a97c2;
    bVar1 = unaff_A6[1];
    unaff_A6[1] = bVar1 | 8;
    if ((bVar1 & 8) == 0) {
      unaff_A6[0x70] = 0;
      unaff_A6[0x72] = *(byte *)(unaff_A5 + 8);
      unaff_A6[0x71] = *(byte *)(unaff_A5 + 10);
    }
    bVar1 = unaff_A6[0x71] - 1;
    unaff_A6[0x71] = bVar1;
    if (bVar1 != 0) goto LAB_001a97c2;
    unaff_A6[0x70] = unaff_A6[0x72] + unaff_A6[0x70];
    if ((*(byte *)(unaff_A5 + 9) <= unaff_A6[0x70]) &&
       (unaff_A6[0x70] = *(byte *)(unaff_A5 + 9), (*(byte *)(unaff_A5 + 0xc) & 8) == 0)) {
      unaff_A6[0x22] = 0;
      unaff_A6[0x23] = 0;
      unaff_A6[0x24] = 0;
      unaff_A6[0x25] = 0;
      *unaff_A6 = *unaff_A6 | 0x10;
      if ((unaff_A6[1] & 0x40) == 0) {
        rotina_1A98C0();
      }
      return;
    }
  }
  unaff_A6[0x71] = *(byte *)(unaff_A5 + 10);
  if ((*unaff_A6 & 4) == 0) {
    rotina_1A98C8();
  }
LAB_001a97c2:
  uVar2 = *(short *)(unaff_A6 + 10) +
          ((short)(*(short *)(unaff_A6 + 0x7c) + *(short *)(unaff_A6 + 0x20)) >>
          (unaff_A6[0x75] & 0x3f));
  if ((short)uVar2 < 1) {
    uVar2 = 1;
  }
  else if (0x3ff < (short)uVar2) {
    uVar2 = 0x3ff;
  }
  if (uVar2 != *(ushort *)(unaff_A6 + 8)) {
    *(ushort *)(unaff_A6 + 8) = uVar2;
    if ((char)unaff_D7 == -0x20) {
      if ((unaff_A6[0x1b] & 3) == 3) {
        *unaff_A3 = *(byte *)(unaff_A5 + 0xd) | (byte)uVar2 & 0xf;
        *unaff_A3 = (byte)(uVar2 >> 4) & 0x3f;
        return;
      }
      return;
    }
    if ((unaff_A6[1] & 0x40) == 0) {
      *unaff_A3 = *(byte *)(unaff_A5 + 0xd) | (byte)uVar2 & 0xf;
      *unaff_A3 = (byte)(uVar2 >> 4) & 0x3f;
    }
  }
  return;
}

/* 0x1A984A rotina_1A984A */
void rotina_1A984A(void)

{
  char *in_A0;
  byte *unaff_A6;
  
  if (*in_A0 == -3) {
    *unaff_A6 = *unaff_A6 | 2;
    return;
  }
  if (*in_A0 != -0xc) {
    return;
  }
  if (in_A0[1] == '\0') {
    if (in_A0[7] != -3) {
      if (in_A0[7] != -0xc) {
        return;
      }
      if (in_A0[9] != -3) {
        return;
      }
    }
  }
  else {
    if (in_A0[1] != '\x01') {
      return;
    }
    if (in_A0[2] != -3) {
      return;
    }
  }
  *unaff_A6 = *unaff_A6 | 2;
  return;
}

/* 0x1A98B0 rotina_1A98B0 */
void rotina_1A98B0(void)

{
  byte unaff_D7b;
  byte *unaff_A3;
  
  if (unaff_D7b != 0xe0) {
    *unaff_A3 = unaff_D7b | 0x1f;
  }
  return;
}

/* 0x1A98C0 rotina_1A98C0 */
void rotina_1A98C0(void)

{
  byte unaff_D7b;
  byte *unaff_A3;
  
  *unaff_A3 = unaff_D7b | 0x1f;
  return;
}

/* 0x1A98C8 rotina_1A98C8 */
void rotina_1A98C8(void)

{
  byte bVar1;
  byte unaff_D7b;
  byte *unaff_A3;
  int unaff_A6;
  
  if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
    bVar1 = *(byte *)(unaff_A6 + 0x15);
    if ((*(byte *)(unaff_A6 + 1) & 8) != 0) {
      bVar1 = (*(byte *)(unaff_A6 + 0x70) >> 3) + bVar1;
    }
    if (0xf < bVar1) {
      bVar1 = 0xf;
    }
    *unaff_A3 = unaff_D7b & 0xf0 | bVar1 | 0x10;
    return;
  }
  *unaff_A3 = unaff_D7b | 0x1f;
  return;
}

/* 0x1A990C rotina_1A990C */
void rotina_1A990C(void)

{
  byte bVar1;
  byte bVar2;
  byte *unaff_A6;
  
  if ((unaff_A6[0x74] & 1) == 0) {
    if ((unaff_A6[0x74] & 2) == 0) {
      if ((unaff_A6[0x74] & 4) == 0) {
        bVar2 = unaff_A6[0x1c] - unaff_A6[0x8f];
        if (unaff_A6[0x1c] < unaff_A6[0x8f]) {
          bVar2 = 0;
        }
        unaff_A6[0x1c] = bVar2;
      }
      else {
        bVar2 = unaff_A6[0x1c] - unaff_A6[0x8e];
        if (unaff_A6[0x1c] < unaff_A6[0x8e]) {
          bVar2 = 0;
        }
        unaff_A6[0x1c] = bVar2;
        if (bVar2 == 0) {
          unaff_A6[0x74] = unaff_A6[0x74] & 0xf8;
        }
      }
    }
    else {
      bVar2 = unaff_A6[0x8d];
      bVar1 = unaff_A6[0x1c] - unaff_A6[0x8c];
      if ((unaff_A6[0x1c] < unaff_A6[0x8c]) || (bVar1 < bVar2)) {
        bVar1 = bVar2;
      }
      unaff_A6[0x1c] = bVar1;
      if (bVar1 == bVar2) {
        unaff_A6[0x74] = unaff_A6[0x74] ^ 6;
      }
    }
  }
  else {
    bVar2 = unaff_A6[0x8b] + unaff_A6[0x1c];
    if (CARRY1(unaff_A6[0x8b],unaff_A6[0x1c])) {
      bVar2 = 0xff;
    }
    unaff_A6[0x1c] = bVar2;
    if (bVar2 == 0xff) {
      unaff_A6[0x74] = unaff_A6[0x74] ^ 3;
    }
  }
  bVar2 = (byte)((ushort)((ushort)unaff_A6[0x1c] * (ushort)(byte)(unaff_A6[0x16] + 1)) >> 8);
  if (((*unaff_A6 & 4) == 0) && ((unaff_A6[0x74] & 0x20) != 0)) {
    bVar2 = (byte)(unaff_A6[0x73] + bVar2) >> 1;
  }
  unaff_A6[0x15] = bVar2 ^ 0xf;
  rotina_1A98C8();
  unaff_A6[0x17] = unaff_A6[0x1c];
  return;
}

/* 0x1A99A4 rotina_1A99A4 */
void rotina_1A99A4(void)

{
  byte bVar1;
  byte *unaff_A6;
  
  bVar1 = unaff_A6[0x1c] - unaff_A6[0x8f];
  if (unaff_A6[0x1c] < unaff_A6[0x8f]) {
    bVar1 = 0;
  }
  unaff_A6[0x1c] = bVar1;
  bVar1 = (byte)((ushort)((ushort)unaff_A6[0x1c] * (ushort)(byte)(unaff_A6[0x16] + 1)) >> 8);
  if (((*unaff_A6 & 4) == 0) && ((unaff_A6[0x74] & 0x20) != 0)) {
    bVar1 = (byte)(unaff_A6[0x73] + bVar1) >> 1;
  }
  unaff_A6[0x15] = bVar1 ^ 0xf;
  rotina_1A98C8();
  unaff_A6[0x17] = unaff_A6[0x1c];
  return;
}

/* 0x1A99B8 rotina_1A99B8 */
void rotina_1A99B8(void)

{
  byte bVar1;
  byte *unaff_A6;
  
  bVar1 = (byte)((ushort)((ushort)unaff_A6[0x1c] * (ushort)(byte)(unaff_A6[0x16] + 1)) >> 8);
  if (((*unaff_A6 & 4) == 0) && ((unaff_A6[0x74] & 0x20) != 0)) {
    bVar1 = (byte)(unaff_A6[0x73] + bVar1) >> 1;
  }
  unaff_A6[0x15] = bVar1 ^ 0xf;
  rotina_1A98C8();
  unaff_A6[0x17] = unaff_A6[0x1c];
  return;
}

/* 0x1A9BF8 rotina_1A9BF8 */
void rotina_1A9BF8(void)

{
  uint unaff_D7;
  byte *unaff_A3;
  int unaff_A5;
  byte *unaff_A6;
  
  if (((*(int *)(unaff_A6 + 0x22) != 0) && ((unaff_D7 & 0x80000000) == 0)) &&
     ((*(byte *)(unaff_A5 + 0xc) & 0x10) == 0)) {
    return;
  }
  *unaff_A6 = *unaff_A6 | 0x10;
  rotina_1A98B0();
  if ((unaff_D7 & 0x80000000) != 0) {
    unaff_A6[0x1a] = 0;
    bRam00ffa253 = bRam00ffa253 & 0xbf;
    if (bRam00ffa26c == 0) {
      uRam00ffa25a = 0;
      *unaff_A3 = 0xff;
    }
    else {
      *unaff_A3 = bRam00ffa26d | bRam00ffa26c;
    }
    *(undefined1 *)(unaff_A5 + 0xf) = 0;
  }
  return;
}

/* 0x1A9C62 rotina_1A9C62 */
void rotina_1A9C62(void)

{
  byte bVar1;
  byte bVar2;
  byte unaff_D7b;
  undefined4 extraout_A0;
  undefined4 extraout_A0_00;
  undefined4 uVar3;
  undefined1 *unaff_A4;
  byte *pbVar4;
  char *pcVar5;
  int unaff_A5;
  byte *unaff_A6;
  
  if (DAT_00ff9f07 != '\0') {
    pbVar4 = unaff_A4 + 1;
    *unaff_A4 = 0x11;
    unaff_A4 = unaff_A4 + 2;
    *pbVar4 = unaff_A6[0x79];
    unaff_A6[0x19] = 0xff;
  }
  if (((*(byte *)(unaff_A5 + 0xc) & 1) != 0) ||
     (*(byte *)(unaff_A5 + 0xd) = unaff_D7b, (*unaff_A6 & 0x10) != 0)) {
    *unaff_A4 = 0xff;
    return;
  }
  if ((unaff_D7b & 4) != 0) {
    unaff_D7b = unaff_D7b - 4;
  }
  unaff_A6[7] = unaff_A6[7] - 1;
  bVar1 = unaff_A6[6] - 1;
  unaff_A6[6] = bVar1;
  if (bVar1 == 0) {
    *unaff_A6 = *unaff_A6 & 0xf0;
    do {
      pbVar4 = *(byte **)(unaff_A6 + 2);
      bVar1 = *pbVar4;
      if (bVar1 < 0xf0) {
        if (bVar1 != 0) {
          bVar2 = bVar1 & 0x7f;
          if ((bVar1 & 0x80) == 0) {
            *unaff_A6 = *unaff_A6 & 0xf7;
            *unaff_A6 = *unaff_A6 | 4;
            *(ushort *)(unaff_A6 + 10) = (ushort)pbVar4[1];
            unaff_A6[6] = bVar2;
            if (unaff_A6[0x18] < bVar2) {
              unaff_A6[7] = bVar2 - unaff_A6[0x18];
            }
            else {
              unaff_A6[7] = 1;
            }
            *(byte **)(unaff_A6 + 2) = pbVar4 + 2;
            unaff_A6[1] = unaff_A6[1] | 0x20;
          }
          else {
            *unaff_A6 = *unaff_A6 | 8;
            *unaff_A6 = *unaff_A6 & 0xfb;
            unaff_A6[6] = bVar2;
            unaff_A6[7] = bVar2;
            *(byte **)(unaff_A6 + 2) = pbVar4 + 1;
          }
          break;
        }
        rotina_1A9EC2();
        uVar3 = extraout_A0;
      }
      else {
        (*(code *)(&UNK_001a9e82 +
                  *(short *)(&UNK_001a9e82 + (short)((ushort)(byte)(bVar1 + 0x10) * 2))))();
        uVar3 = extraout_A0_00;
      }
      if ((*unaff_A6 & 0x10) != 0) {
        *(undefined4 *)(unaff_A6 + 2) = uVar3;
        *unaff_A4 = 0xff;
        return;
      }
      *(undefined4 *)(unaff_A6 + 2) = uVar3;
    } while( true );
  }
  if ((*(byte *)(unaff_A5 + 0xc) & 4) == 0) {
    if ((*(byte *)(unaff_A5 + 0xc) & 2) == 0) goto LAB_001a9dda;
    bVar1 = unaff_A6[1];
    unaff_A6[1] = bVar1 | 8;
    if ((bVar1 & 8) == 0) {
      unaff_A6[0x70] = 0;
      unaff_A6[0x72] = *(byte *)(unaff_A5 + 8);
      unaff_A6[0x71] = *(byte *)(unaff_A5 + 10);
    }
    bVar1 = unaff_A6[0x71] - 1;
    unaff_A6[0x71] = bVar1;
    if (bVar1 != 0) goto LAB_001a9dda;
    unaff_A6[0x70] = unaff_A6[0x72] + unaff_A6[0x70];
    if ((*(byte *)(unaff_A5 + 9) <= unaff_A6[0x70]) &&
       (unaff_A6[0x70] = *(byte *)(unaff_A5 + 9), (*(byte *)(unaff_A5 + 0xc) & 8) == 0)) {
      unaff_A6[0x22] = 0;
      unaff_A6[0x23] = 0;
      unaff_A6[0x24] = 0;
      unaff_A6[0x25] = 0;
      *unaff_A6 = *unaff_A6 | 0x10;
      *unaff_A4 = 0xff;
      return;
    }
  }
  else {
    bVar1 = unaff_A6[0x71] - 1;
    unaff_A6[0x71] = bVar1;
    if (bVar1 != 0) goto LAB_001a9dda;
    bVar1 = unaff_A6[0x70];
    unaff_A6[0x70] = bVar1 - unaff_A6[0x72];
    if (bVar1 < unaff_A6[0x72]) {
      unaff_A6[0x70] = 0;
    }
    if (*(byte *)(unaff_A5 + 9) == unaff_A6[0x70]) {
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) & 0xf7;
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) & 0xfb;
    }
  }
  unaff_A6[0x71] = *(byte *)(unaff_A5 + 10);
  unaff_A6[1] = unaff_A6[1] | 2;
LAB_001a9dda:
  bVar1 = unaff_A6[1];
  unaff_A6[1] = bVar1 & 0xfb;
  if (((bVar1 & 4) != 0) && ((unaff_A6[1] & 0x40) == 0)) {
    bVar1 = unaff_A6[0x17];
    *unaff_A4 = 1;
    pbVar4 = unaff_A4 + 2;
    unaff_A4[1] = unaff_D7b + 0xb4;
    unaff_A4 = unaff_A4 + 3;
    *pbVar4 = bVar1 << 6 | bVar1 >> 2;
  }
  bVar1 = unaff_A6[1];
  unaff_A6[1] = bVar1 & 0xdf;
  if (((((bVar1 & 0x20) != 0) && ((unaff_A6[1] & 0x40) == 0)) && ((*unaff_A6 & 2) == 0)) &&
     ((((unaff_A6[1] & 8) == 0 || (unaff_A6[0x70] < 0x1a)) && (unaff_A6[0x19] == 0)))) {
    pcVar5 = unaff_A4 + 1;
    *unaff_A4 = 0x10;
    unaff_A4 = unaff_A4 + 2;
    *pcVar5 = unaff_A6[0x14] - 1;
  }
  *unaff_A4 = 0xff;
  return;
}

/* 0x1A9EC2 rotina_1A9EC2 */
void rotina_1A9EC2(void)

{
  int unaff_A5;
  byte *unaff_A6;
  
  if ((*(int *)(unaff_A6 + 0x22) != 0) && ((*(byte *)(unaff_A5 + 0xc) & 0x10) == 0)) {
    return;
  }
  *unaff_A6 = *unaff_A6 | 0x10;
  return;
}
