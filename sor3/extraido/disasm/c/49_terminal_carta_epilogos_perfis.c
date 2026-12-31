/* Terminal, carta, epilogos, texto rolante, perfis, demonstracao
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/49_terminal_carta_epilogos_perfis.asm */

/* 0x4A4B2 rotina_4A4B2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4A4B2(void)

{
  undefined4 unaff_D5;
  bool bVar1;
  
  rotina_4A4FC();
  bVar1 = DAT_ffffa909 == '\0';
  DAT_ffffa909 = DAT_ffffa909 + -1;
  if (bVar1) {
    DAT_ffffa909 = '\x18';
    DAT_ffffa908 = ~DAT_ffffa908;
    if (DAT_ffffa908 != 0) {
      rotina_4ACD8();
      _DAT_ffffa904 = unaff_D5;
      Ram00c00004 = unaff_D5;
      Ram00c00000 = _DAT_0027aafa;
      return;
    }
    Ram00c00004 = _DAT_ffffa904;
    Ram00c00000 = 0;
    DAT_ffffa908 = 0;
  }
  return;
}

/* 0x4A4FC rotina_4A4FC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4A4FC(void)

{
  undefined4 unaff_D5;
  undefined4 *unaff_A6;
  bool bVar1;
  
  bVar1 = DAT_ffffa90f == '\0';
  DAT_ffffa90f = DAT_ffffa90f + -1;
  if ((bVar1) && (DAT_ffffa90f = '\b', _DAT_ffffa90a != 0)) {
    _DAT_ffffa90a = _DAT_ffffa90a + -1;
    rotina_4ACD4();
    _DAT_ffffa90c = rotina_4ACAC();
    if ((char)_DAT_ffffa900 == (&UNK_0004a540)[(short)(ushort)DAT_ffffa90e]) {
      DAT_ffffa90f = '\x14';
      DAT_ffffa90e = DAT_ffffa90e + 1;
      _DAT_ffffa902 = _DAT_ffffa902 + 1;
      _DAT_ffffa900 = 0;
    }
    else {
      _DAT_ffffa900 = _DAT_ffffa900 + 1;
    }
    DAT_ffffa908 = 0;
    DAT_ffffa909 = 0;
    som_poe_na_fila();
    unaff_A6[1] = _DAT_ffffa904;
    *unaff_A6 = 0;
    rotina_4ACD8();
    _DAT_ffffa904 = unaff_D5;
    unaff_A6[1] = unaff_D5;
    *unaff_A6 = _DAT_0027aafa;
    return;
  }
  return;
}

/* 0x4AB38 rotina_4AB38 */
void rotina_4AB38(void)

{
  undefined4 *unaff_A5;
  undefined4 *unaff_A6;
  
  *unaff_A5 = *unaff_A6;
  unaff_A5[1] = unaff_A6[1];
  unaff_A5[2] = unaff_A6[2];
  unaff_A5[3] = unaff_A6[3];
  unaff_A5[4] = unaff_A6[4];
  unaff_A5[5] = unaff_A6[5];
  unaff_A5[6] = unaff_A6[6];
  unaff_A5[7] = unaff_A6[7];
  unaff_A5[8] = unaff_A6[8];
  unaff_A5[9] = unaff_A6[9];
  unaff_A5[10] = unaff_A6[10];
  unaff_A5[0xb] = unaff_A6[0xb];
  unaff_A5[0xc] = unaff_A6[0xc];
  unaff_A5[0xd] = unaff_A6[0xd];
  unaff_A5[0xe] = unaff_A6[0xe];
  unaff_A5[0xf] = unaff_A6[0xf];
  unaff_A5[0x10] = unaff_A6[0x10];
  unaff_A5[0x11] = unaff_A6[0x11];
  unaff_A5[0x12] = unaff_A6[0x12];
  unaff_A5[0x13] = unaff_A6[0x13];
  unaff_A5[0x14] = unaff_A6[0x14];
  unaff_A5[0x15] = unaff_A6[0x15];
  unaff_A5[0x16] = unaff_A6[0x16];
  unaff_A5[0x17] = unaff_A6[0x17];
  unaff_A5[0x18] = unaff_A6[0x18];
  unaff_A5[0x19] = unaff_A6[0x19];
  unaff_A5[0x1a] = unaff_A6[0x1a];
  unaff_A5[0x1b] = unaff_A6[0x1b];
  unaff_A5[0x1c] = unaff_A6[0x1c];
  unaff_A5[0x1d] = unaff_A6[0x1d];
  unaff_A5[0x1e] = unaff_A6[0x1e];
  unaff_A5[0x1f] = unaff_A6[0x1f];
  return;
}

/* 0x4AB58 rotina_4AB58 */
void rotina_4AB58(void)

{
  undefined4 *unaff_A5;
  undefined4 *unaff_A6;
  
  *unaff_A5 = *unaff_A6;
  unaff_A5[1] = unaff_A6[1];
  unaff_A5[2] = unaff_A6[2];
  unaff_A5[3] = unaff_A6[3];
  unaff_A5[4] = unaff_A6[4];
  unaff_A5[5] = unaff_A6[5];
  unaff_A5[6] = unaff_A6[6];
  unaff_A5[7] = unaff_A6[7];
  unaff_A5[8] = unaff_A6[8];
  unaff_A5[9] = unaff_A6[9];
  unaff_A5[10] = unaff_A6[10];
  unaff_A5[0xb] = unaff_A6[0xb];
  unaff_A5[0xc] = unaff_A6[0xc];
  unaff_A5[0xd] = unaff_A6[0xd];
  unaff_A5[0xe] = unaff_A6[0xe];
  unaff_A5[0xf] = unaff_A6[0xf];
  return;
}

/* 0x4AB68 rotina_4AB68 */
void rotina_4AB68(void)

{
  undefined4 *unaff_A5;
  undefined4 *unaff_A6;
  
  *unaff_A5 = *unaff_A6;
  unaff_A5[1] = unaff_A6[1];
  unaff_A5[2] = unaff_A6[2];
  unaff_A5[3] = unaff_A6[3];
  unaff_A5[4] = unaff_A6[4];
  unaff_A5[5] = unaff_A6[5];
  unaff_A5[6] = unaff_A6[6];
  unaff_A5[7] = unaff_A6[7];
  return;
}

/* 0x4AB7A rotina_4AB7A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4AB7A(void)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short unaff_D7w;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  Ram00c00004 = 0x40000010;
  Ram00c00000 = _DAT_ffffa910;
  if (DAT_ffffa916 != '\0') {
    DAT_ffffa916 = '\0';
    iVar2 = (uint)(ushort)((_DAT_ffffa914 - 2U & 0x3f) * 0x80 + 0xc000) << 2;
    uVar1 = (ushort)((uint)iVar2 >> 0x10);
    Ram00c00004 = (CONCAT22(uVar1,(ushort)iVar2 >> 2) | 0x4000) << 0x10 | (uint)uVar1;
    sVar3 = 0x13;
    do {
      Ram00c00000 = 0;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
  }
  if ((_DAT_ffffa918 != (char *)0x0) && (DAT_ffffa917 != '\0')) {
    DAT_ffffa917 = 0;
    iVar2 = (uint)(ushort)((ushort)(byte)_DAT_ffffa918[1] +
                          (unaff_D7w + 0x1eU & 0x3f) * 0x80 + -0x4000) << 2;
    uVar1 = (ushort)((uint)iVar2 >> 0x10);
    uVar5 = (CONCAT22(uVar1,(ushort)iVar2 >> 2) | 0x4000) << 0x10 | (uint)uVar1;
    if (*_DAT_ffffa918 != '\x01') {
      sVar3 = *(short *)(_DAT_ffffa918 + 4);
      sVar4 = *(short *)(_DAT_ffffa918 + 6);
      rotina_4AC3C(&UNK_0004abda);
      sVar4 = sVar4 + 1;
      Ram00c00004 = uVar5 + 0x800000;
      do {
        Ram00c00000 = sVar4;
        sVar4 = sVar4 + 2;
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      return;
    }
    puVar7 = (undefined2 *)&UNK_0027ae52;
    sVar3 = 3;
    do {
      Ram00c00004 = uVar5;
      sVar4 = 8;
      puVar6 = puVar7;
      do {
        puVar7 = puVar6 + 1;
        Ram00c00000 = *puVar6;
        sVar4 = sVar4 + -1;
        puVar6 = puVar7;
      } while (sVar4 != -1);
      uVar5 = uVar5 + 0x800000;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    return;
  }
  return;
}

/* 0x4AC3C rotina_4AC3C */
void rotina_4AC3C(void)

{
  short unaff_D5w;
  short unaff_D6w;
  undefined4 unaff_D7;
  short *unaff_A6;
  
  *(undefined4 *)(unaff_A6 + 2) = unaff_D7;
  do {
    *unaff_A6 = unaff_D5w;
    unaff_D5w = unaff_D5w + 2;
    unaff_D6w = unaff_D6w + -1;
  } while (unaff_D6w != -1);
  return;
}

/* 0x4AC68 texto_rolante_avanca */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void texto_rolante_avanca(void)

{
  ushort uVar1;
  int unaff_D2;
  
  uVar1 = _DAT_ffffa910;
  _DAT_ffffa910 = unaff_D2 + _DAT_ffffa910;
  if (((uVar1 ^ (ushort)((uint)_DAT_ffffa910 >> 0x10)) & 8) != 0) {
    _DAT_ffffa914 = _DAT_ffffa914 + 1;
    DAT_ffffa916 = 0xff;
    if (_DAT_ffffa914 == *(short *)(_DAT_ffffa918 + 2)) {
      if (*_DAT_ffffa918 == '\x02') {
        _DAT_ffffa918 = (char *)0x0;
        return;
      }
      DAT_ffffa917 = 0xff;
    }
  }
  return;
}

/* 0x4ACAC rotina_4ACAC */
short rotina_4ACAC(void)

{
  short in_D0w;
  int unaff_D5;
  
  Ram00c00004 = unaff_D5;
  Ram00c00000 = in_D0w;
  Ram00c00004 = unaff_D5 + 0x800000;
  Ram00c00000 = in_D0w + 1;
  return in_D0w + 2;
}

/* 0x4ACD4 rotina_4ACD4 */
void rotina_4ACD4(void)

{
  return;
}

/* 0x4ACD8 rotina_4ACD8 */
void rotina_4ACD8(void)

{
  return;
}

/* 0x4AD04 rotina_4AD04 */
void rotina_4AD04(void)

{
  undefined4 extraout_D1;
  undefined4 *extraout_A1;
  
  zera_128_bytes();
  *extraout_A1 = extraout_D1;
  extraout_A1[1] = extraout_D1;
  extraout_A1[2] = extraout_D1;
  extraout_A1[3] = extraout_D1;
  extraout_A1[4] = extraout_D1;
  extraout_A1[5] = extraout_D1;
  extraout_A1[6] = extraout_D1;
  extraout_A1[7] = extraout_D1;
  extraout_A1[8] = extraout_D1;
  extraout_A1[9] = extraout_D1;
  extraout_A1[10] = extraout_D1;
  extraout_A1[0xb] = extraout_D1;
  extraout_A1[0xc] = extraout_D1;
  extraout_A1[0xd] = extraout_D1;
  extraout_A1[0xe] = extraout_D1;
  extraout_A1[0xf] = extraout_D1;
  extraout_A1[0x10] = extraout_D1;
  extraout_A1[0x11] = extraout_D1;
  extraout_A1[0x12] = extraout_D1;
  extraout_A1[0x13] = extraout_D1;
  extraout_A1[0x14] = extraout_D1;
  extraout_A1[0x15] = extraout_D1;
  extraout_A1[0x16] = extraout_D1;
  extraout_A1[0x17] = extraout_D1;
  extraout_A1[0x18] = extraout_D1;
  extraout_A1[0x19] = extraout_D1;
  extraout_A1[0x1a] = extraout_D1;
  extraout_A1[0x1b] = extraout_D1;
  extraout_A1[0x1c] = extraout_D1;
  extraout_A1[0x1d] = extraout_D1;
  extraout_A1[0x1e] = extraout_D1;
  extraout_A1[0x1f] = extraout_D1;
  return;
}

/* 0x4AD18 rotina_4AD18 */
void rotina_4AD18(void)

{
  undefined4 extraout_D1;
  undefined4 *extraout_A1;
  
  zera_128_bytes();
  *extraout_A1 = extraout_D1;
  extraout_A1[1] = extraout_D1;
  extraout_A1[2] = extraout_D1;
  extraout_A1[3] = extraout_D1;
  extraout_A1[4] = extraout_D1;
  extraout_A1[5] = extraout_D1;
  extraout_A1[6] = extraout_D1;
  extraout_A1[7] = extraout_D1;
  extraout_A1[8] = extraout_D1;
  extraout_A1[9] = extraout_D1;
  extraout_A1[10] = extraout_D1;
  extraout_A1[0xb] = extraout_D1;
  extraout_A1[0xc] = extraout_D1;
  extraout_A1[0xd] = extraout_D1;
  extraout_A1[0xe] = extraout_D1;
  extraout_A1[0xf] = extraout_D1;
  extraout_A1[0x10] = extraout_D1;
  extraout_A1[0x11] = extraout_D1;
  extraout_A1[0x12] = extraout_D1;
  extraout_A1[0x13] = extraout_D1;
  extraout_A1[0x14] = extraout_D1;
  extraout_A1[0x15] = extraout_D1;
  extraout_A1[0x16] = extraout_D1;
  extraout_A1[0x17] = extraout_D1;
  extraout_A1[0x18] = extraout_D1;
  extraout_A1[0x19] = extraout_D1;
  extraout_A1[0x1a] = extraout_D1;
  extraout_A1[0x1b] = extraout_D1;
  extraout_A1[0x1c] = extraout_D1;
  extraout_A1[0x1d] = extraout_D1;
  extraout_A1[0x1e] = extraout_D1;
  extraout_A1[0x1f] = extraout_D1;
  return;
}

/* 0x4AD2A botao_apertado */
byte botao_apertado(void)

{
  return (DAT_fffff709 | DAT_fffff705) & 0x80;
}

/* 0x4AD38 rotina_4AD38 */
byte rotina_4AD38(void)

{
  return DAT_fffff705 & 0x80;
}

/* 0x4AF84 rotina_4AF84 */
void rotina_4AF84(void)

{
  undefined4 in_D0;
  short sVar1;
  int in_A1;
  undefined4 unaff_A2;
  int unaff_A3;
  
  sVar1 = 7;
  do {
    unaff_A3 = unaff_A3 + 4;
    enigma(in_D0,sVar1,in_A1,unaff_A2,unaff_A3);
    in_A1 = in_A1 + 0xd8;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x4B066 rotina_4B066 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4B066(void)

{
  _DAT_fffff50c = _DAT_fffff50c + -1;
  if (_DAT_fffff50c == 0) {
    _DAT_fffff504 = _DAT_fffff504 + 1;
  }
  return;
}

/* 0x4B10A rotina_4B10A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined6 rotina_4B10A(void)

{
  int iVar1;
  short unaff_D2w;
  ushort uVar2;
  short sVar3;
  undefined6 uVar4;
  
  uVar2 = _DAT_fffff510 + _DAT_fffff50e * 0x1a + unaff_D2w;
  sVar3 = 0;
  do {
    uVar2 = uVar2 | 0x8000;
    uVar4 = rotina_32210();
    Ram00c00000 = uVar2;
    iVar1 = (int)uVar4 + 0x1000000;
    Ram00c00004 = iVar1;
    Ram00c00000 = uVar2 + 1;
    uVar2 = uVar2 + 2;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return CONCAT24((short)((uint6)uVar4 >> 0x20) + 2,iVar1);
}

/* 0x4B1A0 rotina_4B1A0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4B1A0(void)

{
  Ram00c00004 = 0x40000010;
  Ram00c00000 = 0;
  Ram00c00000 = 0;
                    /* WARNING: Could not recover jumptable at 0x0004b1c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0004b1c6 + *(short *)(&UNK_0004b1c6 + _DAT_fffff506)))();
  return;
}

/* 0x4B26C rotina_4B26C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4B26C(void)

{
  ushort uVar1;
  ushort *puVar2;
  undefined *puVar3;
  
  rotina_4B292();
  puVar3 = &UNK_00275d00;
  if (DAT_fffff502 != '\0') {
    puVar3 = &UNK_0027aa82;
  }
  DAT_fffff500 = 1;
  puVar2 = *(ushort **)(puVar3 + (short)(_DAT_fffff508 * 4));
  do {
    uVar1 = *puVar2;
    *(ushort *)((short)(((*puVar2 & 0x100) >> 3 | *puVar2 >> 0xc | *puVar2 & 0x10) * 2) + -0x600) =
         uVar1 & 0xeee;
    puVar2 = puVar2 + 1;
  } while ((uVar1 & 1) == 0);
  return;
}

/* 0x4B292 rotina_4B292 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4B292(void)

{
  ushort uVar1;
  ushort *puVar2;
  int unaff_A6;
  
  DAT_fffff500 = 1;
  puVar2 = *(ushort **)(unaff_A6 + (short)(_DAT_fffff508 * 4));
  do {
    uVar1 = *puVar2;
    *(ushort *)((short)(((*puVar2 & 0x100) >> 3 | *puVar2 >> 0xc | *puVar2 & 0x10) * 2) + -0x600) =
         uVar1 & 0xeee;
    puVar2 = puVar2 + 1;
  } while ((uVar1 & 1) == 0);
  return;
}

/* 0x4B2A4 rotina_4B2A4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4B2A4(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  puVar4 = (undefined2 *)((short)(_DAT_fffff508 * 0xd8) + 0xff16c0);
  rotina_4B2CA();
  iVar2 = 0x4f3a0003;
  sVar3 = 0xb;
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
    iVar2 = iVar2 + 0x1000000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x4B2CA rotina_4B2CA */
void rotina_4B2CA(void)

{
  short sVar1;
  int unaff_D5;
  short sVar2;
  undefined2 *unaff_A6;
  undefined2 *puVar3;
  
  sVar2 = 0xb;
  do {
    Ram00c00004 = unaff_D5;
    sVar1 = 8;
    puVar3 = unaff_A6;
    do {
      unaff_A6 = puVar3 + 1;
      Ram00c00000 = *puVar3;
      sVar1 = sVar1 + -1;
      puVar3 = unaff_A6;
    } while (sVar1 != -1);
    unaff_D5 = unaff_D5 + 0x1000000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x4B2CE rotina_4B2CE */
void rotina_4B2CE(void)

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
    unaff_D5 = unaff_D5 + 0x1000000;
    unaff_D6w = unaff_D6w + -1;
  } while (unaff_D6w != -1);
  return;
}
