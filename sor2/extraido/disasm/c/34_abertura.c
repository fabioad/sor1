/* Abertura e texto da historia
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/34_abertura.asm */

/* 0x22F34 modo_intro */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint modo_intro(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  short sVar4;
  
  bVar1 = modo_atual & 0x80;
  modo_atual = modo_atual | 0x80;
  if (bVar1 == 0) {
    _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
    Ram00c00004 = _DAT_fffffdf6;
    demo_toca();
    rotina_0164C();
    _DAT_fffffc1a = 0;
    _camera_x = 0;
    _DAT_fffffc1e = 0;
    _camera_y = 0;
    _DAT_00ff910e = 0;
    _DAT_fffffc5e = 0;
    _DAT_fffffc14 = 0;
    DAT_00ff9110 = 0;
    DAT_00ff9150 = 0;
    DAT_00ff9151 = 0;
    DAT_00ff913e = 0;
    DAT_00ff910d = 0;
    DAT_00ff9112 = 0;
    DAT_00ff910c = 0xff;
    _DAT_00ff9104 = 0;
    _DAT_00ff9106 = 0;
    rotina_2325E();
    som_toca();
    _cena_x2 = 0;
    _DAT_00ff9026 = 0;
    _DAT_00ff901e = 0;
    _DAT_00ff902a = 0;
    _DAT_00ff9022 = 0;
    uVar3 = rotina_2320E();
    return uVar3;
  }
  _DAT_fffffc2a = _DAT_fffffc2a + 1;
  uVar2 = espera_quadros();
  if (((p2_apertado | p1_apertado) & 0xf0) != 0) {
    _DAT_00ff910e = 0;
    _cena_x2 = 0;
    DAT_fffffc40 = 0;
    _modo_pedido = 4;
    return CONCAT31((int3)((uint)uVar2 >> 8),p2_apertado | p1_apertado) & 0xfffffff0;
  }
  sVar4 = 3;
  do {
    rotina_234CE();
    monta_sprite();
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  if (DAT_00ff9110 != '\0') {
    rotina_2391E();
  }
                    /* WARNING: Could not recover jumptable at 0x00022f94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(rotina_22F96 + (short)(_cena_x2 * 4)))();
  return uVar3;
}

/* 0x22F96 rotina_22F96 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22F96(void)

{
  paleta_fade_para_preto();
  _DAT_00ff910e = 300;
  _cena_x2 = _cena_x2 + 1;
  DAT_00ff9110 = 0xff;
  _DAT_00ff9036 = 0;
  _DAT_00ff9010 = 0;
  _DAT_00ff9012 = 0;
  rotina_2453E();
  return;
}

/* 0x22F9A rotina_22F9A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22F9A(void)

{
  if (_DAT_00ff910e == 0) {
    paleta_fade_do_preto();
    rotina_2449A();
    rotina_016E0();
    rotina_23A2E();
    rotina_231BE();
    paleta_fade_para_preto();
    DAT_fffffc16 = 0;
    DAT_00ff910c = 0;
    _DAT_00ff9102 = 0;
    _DAT_00ff9100 = 0xf;
    rotina_2453E();
    _DAT_00ff9036 = 0;
    _DAT_00ff9012 = _DAT_00ff9012 + 1;
    _DAT_00ff910e = 600;
    _cena_x2 = _cena_x2 + 1;
  }
  return;
}

/* 0x22F9E rotina_22F9E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22F9E(void)

{
  if (_DAT_00ff910e == 0) {
    DAT_00ff910d = 0xff;
    _cena_x2 = _cena_x2 + 1;
  }
  return;
}

/* 0x22FA2 rotina_22FA2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22FA2(void)

{
  if ((DAT_00ff9112 != '\0') && (_DAT_00ff910e == 0)) {
    uRamfffff124 = 0;
    uRamfffff224 = 0;
    rotina_22FE4();
    _DAT_00ff910e = 0x3c;
    _cena_x2 = _cena_x2 + 1;
  }
  return;
}

/* 0x22FA6 rotina_22FA6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22FA6(void)

{
  if (_DAT_00ff910e == 0) {
    puRamfffff112 = &UNK_000232fa;
    puRamfffff212 = &UNK_000232fa;
    uRamfffff118 = _UNK_000232fa;
    uRamfffff218 = _UNK_000232fa;
    _DAT_00ff910e = 0x7a0;
    _cena_x2 = _cena_x2 + 1;
  }
  return;
}

/* 0x22FAA rotina_22FAA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22FAA(void)

{
  if (_DAT_00ff910e == 0) {
    DAT_00ff910c = 0xff;
    rotina_23014();
    _DAT_00ff910e = 0x21c;
    _cena_x2 = _cena_x2 + 1;
  }
  return;
}

/* 0x22FAE rotina_22FAE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22FAE(void)

{
  if (_DAT_00ff910e == 0) {
    _modo_pedido = 4;
    _cena_x2 = 0;
    DAT_fffffc40 = 0;
  }
  return;
}

/* 0x22FE4 rotina_22FE4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22FE4(void)

{
  undefined2 in_D1w;
  undefined2 unaff_D6w;
  undefined2 unaff_D7w;
  undefined4 unaff_A6;
  
  DAT_00ff9151 = 1;
  _DAT_00ff9158 = 7;
  _DAT_00ff915a = in_D1w;
  _DAT_00ff915c = in_D1w;
  _DAT_00ff915e = unaff_D6w;
  _DAT_00ff9160 = unaff_D7w;
  _DAT_00ff9162 = unaff_A6;
  return;
}

/* 0x23014 rotina_23014 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23014(void)

{
  undefined2 in_D1w;
  undefined2 unaff_D6w;
  undefined2 unaff_D7w;
  undefined4 unaff_A6;
  
  DAT_00ff9151 = 2;
  _DAT_00ff9158 = 0;
  _DAT_00ff915a = in_D1w;
  _DAT_00ff915c = in_D1w;
  _DAT_00ff915e = unaff_D6w;
  _DAT_00ff9160 = unaff_D7w;
  _DAT_00ff9162 = unaff_A6;
  return;
}

/* 0x231BE rotina_231BE */
void rotina_231BE(void)

{
  descomprime_e_envia_vram();
  espera_quadros();
  descomprime_tiles();
  rotina_22F10();
  return;
}

/* 0x2320E rotina_2320E */
void rotina_2320E(void)

{
  descomprime_e_envia_vram();
  espera_quadros();
  descomprime_tiles();
  rotina_22F10();
  return;
}

/* 0x2325E rotina_2325E */
void rotina_2325E(void)

{
  undefined2 *puVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  
  descomprime_e_envia_vram();
  espera_quadros();
  descomprime_e_envia_vram();
  espera_quadros();
  sVar2 = 7;
  puVar3 = (undefined4 *)&UNK_00027a30;
  puVar4 = (undefined4 *)&buf_paleta;
  do {
    *puVar4 = *puVar3;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  iVar5 = -0xf00;
  puVar6 = (undefined2 *)&UNK_000233fc;
  sVar2 = 3;
  do {
    *(undefined2 *)(iVar5 + 0x20) = *puVar6;
    *(undefined2 *)(iVar5 + 0x24) = puVar6[1];
    *(undefined2 *)(iVar5 + 0xe) = puVar6[2];
    puVar3 = (undefined4 *)(puVar6 + 4);
    *(undefined2 *)(iVar5 + 10) = puVar6[3];
    puVar6 = puVar6 + 6;
    puVar1 = (undefined2 *)*puVar3;
    *(undefined2 **)(iVar5 + 0x12) = puVar1;
    *(undefined2 *)(iVar5 + 0x18) = *puVar1;
    *(undefined1 *)(iVar5 + 0x1e) = 0;
    *(undefined2 *)(iVar5 + 0x10) = 0xffff;
    *(undefined2 *)(iVar5 + 0x1c) = 2;
    *(undefined4 *)(iVar5 + 0x40) = 0;
    *(undefined4 *)(iVar5 + 0x44) = 0;
    *(undefined4 *)(iVar5 + 0x5a) = 0;
    *(undefined4 *)(iVar5 + 0x5e) = 0;
    iVar5 = iVar5 + 0x100;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x234CE rotina_234CE */
void rotina_234CE(void)

{
  int iVar1;
  int unaff_A5;
  
  *(byte *)(unaff_A5 + 0x1e) = *(byte *)(unaff_A5 + 0x1e) | 0x10;
  iVar1 = *(int *)(unaff_A5 + 0x40);
  *(undefined4 *)(unaff_A5 + 0x40) = 0;
  if ((*(byte *)(unaff_A5 + 0xf) & 1) != 0) {
    iVar1 = -iVar1;
  }
  *(int *)(unaff_A5 + 0x20) = iVar1 + *(int *)(unaff_A5 + 0x20);
  *(undefined4 *)(unaff_A5 + 2) = *(undefined4 *)(unaff_A5 + 0x20);
  iVar1 = *(int *)(unaff_A5 + 0x44);
  *(undefined4 *)(unaff_A5 + 0x44) = 0;
  *(int *)(unaff_A5 + 0x24) = iVar1 + *(int *)(unaff_A5 + 0x24);
  *(undefined4 *)(unaff_A5 + 6) = *(undefined4 *)(unaff_A5 + 0x24);
  return;
}

/* 0x23504 rotina_23504 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23504(void)

{
  short sVar1;
  undefined4 *puVar2;
  
  if (DAT_00ff910d != '\0') {
    DAT_00ff910d = '\0';
    if (sRamfffff320 < 0x40) {
      uRamfffff340 = 0x5555;
      uRamfffff440 = 0x5555;
      DAT_00ff910d = -1;
    }
    if (DAT_00ff910d == '\0') {
      _DAT_00ff9102 = _DAT_00ff9102 + 1;
      DAT_00ff9112 = 0xff;
      _DAT_00ff910e = 0xb4;
      sVar1 = 3;
      puVar2 = (undefined4 *)0xffffec40;
      do {
        *puVar2 = 0;
        sVar1 = sVar1 + -1;
        puVar2 = puVar2 + 1;
      } while (sVar1 != -1);
      DAT_fffffc4b = 0xff;
    }
  }
  return;
}

/* 0x23564 rotina_23564 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23564(void)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  
  controles_do_jogo();
  if (DAT_00ff913e != 0) {
    DAT_00ff913f = DAT_00ff913f - 1;
    if ((short)((ushort)DAT_00ff913f << 8) < 0) {
      DAT_00ff913f = DAT_00ff913e;
      rotina_22AFE();
    }
  }
  if (DAT_00ff9151 != '\0') {
    _DAT_00ff915c = _DAT_00ff915c + -1;
    if (-1 < _DAT_00ff915c) {
      _DAT_00ff915c = _DAT_00ff915a;
      paleta_fade_linha();
      if (DAT_00ff9151 == '\x01') {
        _DAT_00ff9158 = _DAT_00ff9158 - 1;
        if ((short)_DAT_00ff9158 < 0) {
          DAT_00ff9151 = '\0';
        }
      }
      else {
        _DAT_00ff9158 = _DAT_00ff9158 + 1;
        if (7 < _DAT_00ff9158) {
          DAT_00ff9151 = '\0';
        }
      }
    }
  }
  if (_DAT_00ff910e != 0) {
    _DAT_00ff910e = _DAT_00ff910e + -1;
  }
  uVar2 = 0x8b00;
  if (DAT_fffffc40 == '\0') {
    Ram00c00004 = 0x40000010;
    if (DAT_fffffc55 == '\0') {
      Ram00c00000 = _DAT_fffffc1e;
      Ram00c00000 = _DAT_fffffc4e + _camera_y;
    }
    else {
      Ram00c00000 = _DAT_fffffc4e + _camera_y;
      Ram00c00000 = _DAT_fffffc1e;
    }
  }
  else {
    Ram00a11100 = 0x100;
    do {
      bVar1 = DAT_00a11100;
    } while ((bVar1 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x94009302;
    Ram00c00004 = 0x96f595d8;
    Ram00c00004 = 0x977f;
    Ram00c00004 = 0x4000;
    Ram00c00004 = 0x90;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x40000010;
    Ram00c00000 = _DAT_ffffebb0;
    Ram00a11100 = 0;
  }
  if (DAT_fffffc41 == '\0') {
    Ram00c00004 = 0x58000003;
    if (DAT_fffffc55 == '\0') {
      Ram00c00000 = _DAT_fffffc1a;
      Ram00c00000 = _camera_x;
    }
    else {
      Ram00c00000 = _camera_x;
      Ram00c00000 = _DAT_fffffc1a;
    }
  }
  else {
    uVar2 = 0x8b03;
    Ram00a11100 = 0x100;
    do {
      bVar1 = DAT_00a11100;
    } while ((bVar1 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x94029300;
    Ram00c00004 = 0x96f395d8;
    Ram00c00004 = 0x977f;
    Ram00c00004 = 0x5800;
    Ram00c00004 = 0x83;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x58000003;
    Ram00c00000 = _DAT_ffffe7b0;
    Ram00a11100 = 0;
  }
  Ram00c00004 = uVar2;
  rotina_23504();
  rotina_23864();
  rotina_238B0();
  if ((DAT_00ff910c == '\0') &&
     (bVar3 = DAT_fffffc16 == '\0', DAT_fffffc16 = DAT_fffffc16 + -1, bVar3 || DAT_fffffc16 == '\0')
     ) {
    DAT_fffffc4b = 0xff;
                    /* WARNING: Could not recover jumptable at 0x0002376e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00023772 + (short)(_DAT_00ff9102 * 2)) +
              (int)(&UNK_00023772 + (short)(_DAT_00ff9102 * 2))))();
    return;
  }
  return;
}

/* 0x23776 rotina_23776 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23776(void)

{
  short sVar1;
  
  sVar1 = _DAT_00ff9100;
  DAT_fffffc16 = 8;
  _DAT_00ff9100 = _DAT_00ff9100 + -1;
  if (_DAT_00ff9100 < 0) {
    _DAT_00ff9100 = 0xf;
  }
  uRamffffec34 = *(undefined2 *)(&UNK_000237a8 + (short)(sVar1 * 8));
  return;
}

/* 0x23828 rotina_23828 */
void rotina_23828(void)

{
  undefined2 *extraout_A0;
  int extraout_A1;
  
  rotina_23776();
  *(undefined2 *)(extraout_A1 + 0xe) = *extraout_A0;
  *(undefined2 *)(extraout_A1 + 0x10) = extraout_A0[1];
  *(undefined2 *)(extraout_A1 + 0x12) = extraout_A0[2];
  return;
}

/* 0x2383A rotina_2383A */
void rotina_2383A(void)

{
  return;
}

/* 0x23864 rotina_23864 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23864(void)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  
  uVar3 = (uint)_DAT_00ff9104;
  if (_DAT_00ff9104 != 0) {
    if (_DAT_00ff910a == 0) {
      rotina_2383A();
      _DAT_00ff9128 = uVar3;
      _DAT_00ff912c = uVar3;
    }
    _DAT_00ff9104 = _DAT_00ff9104 - 1;
    sVar2 = _DAT_00ff912c;
    sVar1 = _DAT_00ff912c + -1;
    _DAT_00ff912c = CONCAT22(sVar1,DAT_00ff912c_2);
    if (sVar1 == 0 || sVar2 < 1) {
      _DAT_00ff910a = _DAT_00ff910a + 1;
      _DAT_00ff912c = _DAT_00ff9128 + _DAT_00ff912c;
      rotina_23902();
    }
  }
  return;
}

/* 0x238B0 rotina_238B0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_238B0(void)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  
  uVar3 = (uint)_DAT_00ff9106;
  if (_DAT_00ff9106 != 0) {
    if (_DAT_00ff9108 == 7) {
      rotina_2383A();
      _DAT_00ff9120 = uVar3;
      _DAT_00ff9124 = uVar3;
    }
    _DAT_00ff9106 = _DAT_00ff9106 - 1;
    sVar2 = _DAT_00ff9124;
    sVar1 = _DAT_00ff9124 + -1;
    _DAT_00ff9124 = CONCAT22(sVar1,DAT_00ff9124_2);
    if (sVar1 == 0 || sVar2 < 1) {
      _DAT_00ff9108 = _DAT_00ff9108 + -1;
      _DAT_00ff9124 = _DAT_00ff9120 + _DAT_00ff9124;
      rotina_23902();
    }
  }
  return;
}

/* 0x23902 rotina_23902 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23902(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short unaff_D3w;
  short sVar4;
  ushort in_A0w;
  ushort *puVar5;
  ushort *puVar6;
  
  uVar1 = 7U - unaff_D3w & 7;
  sVar4 = _DAT_00ff911e;
  puVar5 = (ushort *)(&buf_paleta + (short)(in_A0w & 0xff));
  puVar6 = _DAT_00ff911a;
  do {
    uVar3 = *puVar6;
    uVar2 = (uVar3 & 0xe) + uVar1 * -2;
    if ((short)uVar2 < 0) {
      uVar2 = 0;
    }
    *puVar5 = uVar2;
    uVar2 = (uVar3 & 0xe0) + uVar1 * -0x20;
    if ((short)uVar2 < 0) {
      uVar2 = 0;
    }
    *puVar5 = uVar2 | *puVar5;
    uVar3 = (uVar3 & 0xe00) + uVar1 * -0x200;
    if ((short)uVar3 < 0) {
      uVar3 = 0;
    }
    *puVar5 = uVar3 | *puVar5;
    sVar4 = sVar4 + -1;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  } while (sVar4 != -1);
  DAT_fffffc4b = 0xff;
  return;
}

/* 0x2391E rotina_2391E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_2391E(void)

{
  _DAT_00ff9014 = _DAT_00ff9014 + 1;
                    /* WARNING: Could not recover jumptable at 0x00023932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_00023934 + (short)(_DAT_00ff9012 * 2)) +
            (int)(&UNK_00023934 + (short)(_DAT_00ff9012 * 2))))();
  return;
}

/* 0x2393E rotina_2393E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_2393E(void)

{
  byte bVar1;
  
  bVar1 = DAT_00a10001;
  if ((bVar1 & 0x80) == 0) {
    descomprime_tiles();
    Ram00a11100 = 0x100;
    do {
      bVar1 = DAT_00a11100;
    } while ((bVar1 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x940b93c0;
    Ram00c00004 = 0x96809500;
    Ram00c00004 = 0x977f;
    Ram00c00004 = 0x4100;
    Ram00c00004 = 0x80;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x41000000;
    Ram00c00000 = _DAT_00ff0000;
    Ram00a11100 = 0;
    descomprime_tiles();
    rotina_2449A();
    _DAT_00ff9040 = &UNK_00024682;
    DAT_00ff9044 = 2;
    _DAT_fffffc12 = 0;
  }
  else {
    _DAT_00ff9040 = &UNK_0002496e;
    DAT_00ff9044 = 1;
    rotina_01C40();
    _DAT_fffffc12 = 0x760;
  }
  rotina_23A2E();
  _DAT_00ff9012 = _DAT_00ff9012 + 1;
  rotina_23A62();
  rotina_2453E();
  _DAT_00ff9104 = 0;
  _DAT_00ff9106 = 0;
  _DAT_00ff9014 = 0;
  return;
}

/* 0x23A2E rotina_23A2E */
void rotina_23A2E(void)

{
  rotina_23A48();
  rotina_23A48();
  return;
}

/* 0x23A48 rotina_23A48 */
void rotina_23A48(void)

{
  short sVar1;
  undefined2 *in_A0;
  undefined2 *puVar2;
  
  DAT_fffffc4b = 0xff;
  sVar1 = 0xe;
  puVar2 = (undefined2 *)&UNK_0000a5e2;
  do {
    *in_A0 = *puVar2;
    sVar1 = sVar1 + -1;
    in_A0 = in_A0 + 1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x23A62 rotina_23A62 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23A62(void)

{
  byte bVar1;
  
  _DAT_00ff9016 = 0;
  _DAT_00ff901e = 0;
  _DAT_00ff9000 = 0;
  bVar1 = DAT_00a10001;
  if ((bVar1 & 0x80) == 0) {
    _DAT_00ff9004 = 0x180000;
    _DAT_00ff9008 = 0x100000;
    _DAT_00ff900c = 0x30000;
    return;
  }
  _DAT_00ff9004 = 0x100000;
  _DAT_00ff9008 = 0x80000;
  _DAT_00ff900c = 0x20000;
  return;
}

/* 0x23ABE rotina_23ABE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23ABE(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  
  sVar3 = _DAT_00ff9016;
  DAT_fffffc40 = 1;
  _DAT_ffffebb0 = _DAT_00ff901e;
  _DAT_ffffebb2 = _DAT_00ff9022;
  bVar2 = DAT_00a10001;
  if ((bVar2 & 0x80) == 0) {
    iVar4 = 0x4000;
  }
  else {
    iVar4 = 0x3d00;
  }
  _DAT_00ff901e = iVar4 + _DAT_00ff901e;
  iVar1 = iVar4 + _DAT_00ff9000;
  _DAT_00ff9000 = iVar1;
  iVar1 = _DAT_00ff9000;
  _DAT_00ff9004 = iVar4 + _DAT_00ff9004;
  _DAT_00ff9008 = iVar4 + _DAT_00ff9008;
  _DAT_00ff900c = iVar4 + _DAT_00ff900c;
  _DAT_00ff9000 = (short)((uint)iVar1 >> 0x10);
  if (iVar1 < 0x80000) {
    _DAT_00ff9000 = iVar1;
    return;
  }
  _DAT_00ff9000 = CONCAT22(_DAT_00ff9000 + -8,(short)iVar1);
  _DAT_00ff9016 = _DAT_00ff9016 + 1;
  if (_DAT_00ff9016 < 0x20) {
    return;
  }
  _DAT_00ff9016 = sVar3 + -0x1f;
  return;
}

/* 0x23B38 rotina_23B38 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23B38(void)

{
  undefined1 uVar1;
  
  if (_DAT_00ff9010 != 1) {
    uVar1 = DAT_00a10001;
    rotina_23F70();
    return;
  }
  _DAT_00ff9036 = 0;
  return;
}

/* 0x23B66 rotina_23B66 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23B66(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  
  if (0x3b < _DAT_00ff9014) {
    if (_DAT_00ff9010 == 4) {
      if (_DAT_00ff9014 < 0x3a2) {
        if (_DAT_00ff9014 == 0x397) {
          _DAT_00ff9010 = 1;
          _DAT_00ff9032 = 0xc000;
          do {
            rotina_240B8();
            _DAT_00ff9010 = _DAT_00ff9010 + 1;
          } while (_DAT_00ff9010 != 4);
          _DAT_00ff911a = &UNK_0000a5e2;
          _DAT_00ff911e = 0xe;
          _DAT_00ff9106 = 0xb;
          _DAT_00ff9108 = 7;
          return;
        }
        if (_DAT_00ff9014 != 0x396) {
          return;
        }
        bVar1 = DAT_00a10001;
        if ((bVar1 & 0x80) != 0) {
          DAT_fffffc4b = 0xff;
          sVar2 = 0xe;
          puVar4 = (undefined2 *)0xffffec42;
          puVar5 = (undefined2 *)&UNK_0000a5e2;
          do {
            *puVar4 = *puVar5;
            sVar2 = sVar2 + -1;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          } while (sVar2 != -1);
          return;
        }
        pbVar6 = &UNK_0002458c;
      }
      else {
        _DAT_00ff9036 = 0;
        _DAT_00ff9014 = 0;
        _DAT_00ff9012 = _DAT_00ff9012 + 1;
        if (_DAT_00ff9012 != 0) {
          rotina_016E0();
          rotina_2449A();
          return;
        }
        pbVar6 = &UNK_0002454a;
        _DAT_00ff9012 = 0;
      }
      DAT_fffffc4b = 0xff;
      uVar3 = (ushort)pbVar6[1];
      puVar4 = (undefined2 *)(&buf_paleta + (short)(ushort)*pbVar6);
      do {
        pbVar6 = pbVar6 + 2;
        *puVar4 = *(undefined2 *)pbVar6;
        uVar3 = uVar3 - 1;
        puVar4 = puVar4 + 1;
      } while (uVar3 != 0xffff);
      return;
    }
    rotina_23F70();
    if (-1 < _DAT_00ff9036) {
      return;
    }
    _DAT_00ff9036 = 0;
  }
  return;
}

/* 0x23C46 rotina_23C46 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23C46(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  
  if (0x3b < _DAT_00ff9014) {
    if (_DAT_00ff9010 == 6) {
      bVar1 = DAT_00ff9045 & 1;
      DAT_00ff9045 = DAT_00ff9045 & 0xfe;
      if (bVar1 != 0) {
        rotina_2453E();
        _DAT_00ff911e = 0;
        _DAT_00ff9104 = 0;
        _DAT_00ff910a = 0;
        return;
      }
      if (_DAT_00ff9014 < 600) {
        if (_DAT_00ff9014 == 0x24d) {
          _DAT_00ff9010 = 4;
          _DAT_00ff9032 = 0xc000;
          do {
            rotina_240B8();
            _DAT_00ff9010 = _DAT_00ff9010 + 1;
          } while (_DAT_00ff9010 != 6);
          _DAT_00ff911a = &UNK_0000a5e2;
          _DAT_00ff911e = 0xe;
          _DAT_00ff9106 = 0xb;
          _DAT_00ff9108 = 7;
          return;
        }
        if (_DAT_00ff9014 != 0x24c) {
          return;
        }
        bVar1 = DAT_00a10001;
        if ((bVar1 & 0x80) != 0) {
          DAT_fffffc4b = 0xff;
          sVar2 = 0xe;
          puVar4 = (undefined2 *)0xffffec42;
          puVar5 = (undefined2 *)&UNK_0000a5e2;
          do {
            *puVar4 = *puVar5;
            sVar2 = sVar2 + -1;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          } while (sVar2 != -1);
          return;
        }
        pbVar6 = &UNK_0002458c;
      }
      else {
        _DAT_00ff9036 = 0;
        _DAT_00ff9014 = 0;
        _DAT_00ff9012 = _DAT_00ff9012 + 1;
        if (_DAT_00ff9012 != 0) {
          rotina_016E0();
          rotina_2449A();
          return;
        }
        pbVar6 = &UNK_0002454a;
        _DAT_00ff9012 = 0;
      }
      DAT_fffffc4b = 0xff;
      uVar3 = (ushort)pbVar6[1];
      puVar4 = (undefined2 *)(&buf_paleta + (short)(ushort)*pbVar6);
      do {
        pbVar6 = pbVar6 + 2;
        *puVar4 = *(undefined2 *)pbVar6;
        uVar3 = uVar3 - 1;
        puVar4 = puVar4 + 1;
      } while (uVar3 != 0xffff);
      return;
    }
    rotina_23F70();
    if (-1 < _DAT_00ff9036) {
      return;
    }
    _DAT_00ff9036 = 0;
  }
  DAT_00ff9045 = 1;
  return;
}

/* 0x23D50 rotina_23D50 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23D50(void)

{
  byte bVar1;
  ushort uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  if (0x77 < _DAT_00ff9014) {
    if (_DAT_00ff9014 == 0x78) {
      DAT_fffffc4b = 0xff;
      uVar2 = (ushort)UNK_0002454b;
      puVar3 = (undefined2 *)(&buf_paleta + (short)(ushort)UNK_0002454a);
      puVar4 = (undefined2 *)&UNK_0002454c;
      do {
        *puVar3 = *puVar4;
        uVar2 = uVar2 - 1;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar2 != 0xffff);
      return;
    }
    bVar1 = DAT_00a10001;
    if ((bVar1 & 0x80) == 0) {
      if ((_DAT_00ff9014 < 0x7bc) && (rotina_23ABE(), _DAT_00ff9010 < 0x19)) {
        if (_DAT_00ff9004 < 0x18) {
          if (_DAT_00ff9008 < 0x18) {
            if (0x17 < _DAT_00ff900c) {
              _DAT_00ff900c = _DAT_00ff900c + -0x18;
              _DAT_00ff911a = &UNK_0000a5e2;
              _DAT_00ff911e = 0xe;
              _DAT_00ff9106 = 0xb;
              _DAT_00ff9108 = 7;
              if (5 < (short)(_DAT_00ff9010 + -3)) {
                _DAT_00ff9032 = 0xc000;
                rotina_240B8();
              }
            }
          }
          else {
            _DAT_00ff9008 = _DAT_00ff9008 + -0x18;
            if (_DAT_00ff9010 != 0) {
              _DAT_00ff9032 = 0xe000;
              rotina_240B8();
            }
          }
        }
        else {
          _DAT_00ff9004 = _DAT_00ff9004 + -0x18;
          _DAT_00ff911a = &UNK_0000a5e2;
          _DAT_00ff911e = 0xe;
          _DAT_00ff9104 = 0xb;
          _DAT_00ff910a = 0;
          _DAT_00ff9032 = 0xc000;
          rotina_240B8();
          rotina_240FC();
          _DAT_00ff9010 = _DAT_00ff9010 + 1;
        }
      }
    }
    else if ((_DAT_00ff9014 < 0x6c2) && (rotina_23ABE(), _DAT_00ff9010 < 0x1c)) {
      if (_DAT_00ff9004 < 0x10) {
        if (_DAT_00ff9008 < 0x10) {
          if (0xf < _DAT_00ff900c) {
            _DAT_00ff900c = _DAT_00ff900c + -0x10;
            _DAT_00ff911a = &UNK_0000a5e2;
            _DAT_00ff911e = 0xe;
            _DAT_00ff9106 = 0xb;
            _DAT_00ff9108 = 7;
            if (5 < (short)(_DAT_00ff9010 + -5)) {
              _DAT_00ff9032 = 0xc000;
              rotina_240B8();
              return;
            }
          }
        }
        else {
          _DAT_00ff9008 = _DAT_00ff9008 + -0x10;
          if (_DAT_00ff9010 != 0) {
            _DAT_00ff9032 = 0xe000;
            rotina_240B8();
          }
        }
      }
      else {
        _DAT_00ff9004 = _DAT_00ff9004 + -0x10;
        _DAT_00ff911a = &UNK_0000a5e2;
        _DAT_00ff911e = 0xe;
        _DAT_00ff9104 = 0xb;
        _DAT_00ff910a = 0;
        _DAT_00ff9032 = 0xc000;
        rotina_240B8();
        rotina_240FC();
        _DAT_00ff9010 = _DAT_00ff9010 + 1;
      }
    }
  }
  return;
}

/* 0x23F70 rotina_23F70 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_23F70(void)

{
  byte bVar1;
  ushort uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  if (-1 < _DAT_00ff9036) {
    if ((_DAT_00ff9036 == 0) || (_DAT_00ff9038 = _DAT_00ff9038 + -1, _DAT_00ff9038 == 0)) {
      bVar1 = DAT_00a10001;
      if ((bVar1 & 0x80) == 0) {
        _DAT_00ff9038 = 0xb;
        _DAT_00ff9104 = 10;
      }
      else {
        _DAT_00ff9038 = 7;
        _DAT_00ff9104 = 6;
      }
      _DAT_00ff911a = &UNK_0000a5e2;
      _DAT_00ff911e = 0xe;
      _DAT_00ff910a = 0;
      _DAT_00ff9032 = 0xc000;
      rotina_24028();
      return;
    }
    if (_DAT_00ff9104 == 1) {
      DAT_00ff9034 = DAT_00ff9034 - DAT_00ff9044;
      _DAT_00ff9036 = _DAT_00ff9036 + -1;
      _DAT_00ff9032 = 0xe000;
      rotina_24028();
      if (_DAT_00ff9036 < 0) {
        return;
      }
    }
  }
  if (_DAT_00ff9104 == 0) {
    DAT_fffffc4b = 0xff;
    uVar2 = (ushort)UNK_0002454b;
    puVar3 = (undefined2 *)(&buf_paleta + (short)(ushort)UNK_0002454a);
    puVar4 = (undefined2 *)&UNK_0002454c;
    do {
      *puVar3 = *puVar4;
      uVar2 = uVar2 - 1;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar2 != 0xffff);
    return;
  }
  return;
}

/* 0x24016 rotina_24016 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_24016(void)

{
  return;
}

/* 0x24028 rotina_24028 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte rotina_24028(void)

{
  byte bVar1;
  short *psVar2;
  short *extraout_A0;
  
  rotina_24016();
  psVar2 = (short *)((short)(_DAT_00ff9010 * 2) + _DAT_00ff9040);
  if (_DAT_00ff9036 == 0) {
    DAT_00ff9034 = rotina_2422A();
    psVar2 = extraout_A0;
  }
  else {
    psVar2 = (short *)((int)psVar2 +
                      (int)(short)(_DAT_00ff9036 * (ushort)DAT_00ff9044) + (int)*psVar2);
  }
  bVar1 = DAT_00a10001;
  if ((bVar1 & 0x80) == 0) {
    if (*psVar2 == 0) {
LAB_000240a8:
      _DAT_00ff9010 = _DAT_00ff9010 + 1;
      _DAT_00ff9036 = 0xffff;
      return 0;
    }
    rotina_242BE();
  }
  else {
    if (*(char *)psVar2 == '\0') goto LAB_000240a8;
    rotina_24456();
  }
  DAT_00ff9034 = DAT_00ff9044 + DAT_00ff9034;
  _DAT_00ff9036 = _DAT_00ff9036 + 1;
  return DAT_00ff9044;
}

/* 0x240B8 rotina_240B8 */
void rotina_240B8(void)

{
  byte bVar1;
  undefined1 in_D0b;
  
  rotina_24016();
  DAT_00ff9035 = in_D0b;
  rotina_2422A();
  bVar1 = DAT_00a10001;
  if ((bVar1 & 0x80) == 0) {
    rotina_24282();
    return;
  }
  rotina_242A0();
  return;
}

/* 0x240FC rotina_240FC */
void rotina_240FC(void)

{
  byte bVar1;
  char in_D0b;
  
  bVar1 = DAT_00a10001;
  if ((bVar1 & 0x80) == 0) {
    rotina_24016();
    DAT_00ff9035 = in_D0b + -3;
    rotina_244C0();
    rotina_24016();
    rotina_24282();
    return;
  }
  rotina_24016();
  rotina_242A0();
  return;
}

/* 0x241AC rotina_241AC */
void rotina_241AC(void)

{
  ushort uVar1;
  short in_D0w;
  short sVar2;
  
  for (sVar2 = in_D0w + 2; 0x1f < sVar2; sVar2 = sVar2 + -0x20) {
  }
  uVar1 = sVar2 * 0x80 + 0xc000;
  Ram00c00004 = (uint)(uVar1 >> 0xe) + ((uVar1 & 0x3fff) + 0x4000) * 0x10000;
  rotina_01AFC();
  return;
}

/* 0x2422A rotina_2422A */
ushort rotina_2422A(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  
  bVar1 = DAT_00a10001;
  if ((bVar1 & 0x80) != 0) {
    return 5;
  }
  sVar2 = rotina_2426C();
  if ((short)(sVar2 + -0x28) == 0 || sVar2 < 0x28) {
    uVar3 = (ushort)-(sVar2 + -0x28) >> 1;
    if ((uVar3 & 1) != 0) {
      uVar3 = uVar3 + 1;
    }
    return uVar3;
  }
  return 0;
}

/* 0x24256 rotina_24256 */
char * rotina_24256(void)

{
  char cVar1;
  char *in_A0;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = in_A0;
  do {
    pcVar2 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar2;
  } while (cVar1 != '\0');
  return pcVar2 + (-1 - (int)in_A0);
}

/* 0x2426C rotina_2426C */
int rotina_2426C(void)

{
  short sVar1;
  short *in_A0;
  short *psVar2;
  short *psVar3;
  
  psVar2 = in_A0;
  do {
    psVar3 = psVar2 + 1;
    sVar1 = *psVar2;
    psVar2 = psVar3;
  } while (sVar1 != 0);
  return (int)psVar3 + (-2 - (int)in_A0);
}

/* 0x24282 rotina_24282 */
undefined4 rotina_24282(void)

{
  short in_D0w;
  short *in_A0;
  
  while( true ) {
    if (*in_A0 == 0) break;
    rotina_242BE(in_D0w);
    in_D0w = in_D0w + 4;
    in_A0 = in_A0 + 1;
  }
  return 0;
}

/* 0x242A0 rotina_242A0 */
undefined4 rotina_242A0(void)

{
  short in_D0w;
  char *in_A0;
  
  while( true ) {
    if (*in_A0 == '\0') break;
    rotina_24456(in_D0w);
    in_D0w = in_D0w + 2;
    in_A0 = in_A0 + 1;
  }
  return 0;
}

/* 0x242BE rotina_242BE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_242BE(void)

{
  uint uVar1;
  undefined1 uVar2;
  byte bVar3;
  short in_D0w;
  short sVar4;
  uint in_D1;
  uint extraout_D1;
  short extraout_D1w;
  uint uVar5;
  undefined1 uVar6;
  int extraout_A0;
  short *extraout_A1;
  undefined2 uStack_c;
  
  if (0x2f < in_D0w) {
    if (*(short *)((short)((in_D0w - 0x30U) * 2) + 0xff8700) < 0) {
      sVar4 = rotina_2450E();
      *extraout_A1 = sVar4;
      uVar1 = (uint)(ushort)(sVar4 << 2) * 0x20 + 0x1880;
      uVar5 = (uint)(ushort)(in_D0w - 0x30U) * 0x80 + 0xff0000 >> 1;
      uVar2 = (undefined1)(uVar5 >> 8);
      uRam00ff9018 = CONCAT13(0x96,CONCAT12(uVar2,0x9500));
      uVar6 = (undefined1)uVar5;
      uRam00ff9018 = CONCAT31(uRam00ff9018._0_3_,uVar6);
      uRam00ff9018 = uRam00ff9018 << 0x10 | (uint)(uRam00ff9018._0_3_ >> 8);
      uRam00ff901c = 0x977f;
      uVar1 = (uVar1 >> 0xe & 3) + ((uVar1 & 0x3fff) + 0x4000) * 0x10000;
      Ram00a11100 = 0x100;
      do {
        bVar3 = DAT_00a11100;
      } while ((bVar3 & 1) != 0);
      Ram00c00004 = _DAT_fffffdf6 | 0x10;
      Ram00c00004 = 0x94009340;
      Ram00c00004 = uRam00ff9018;
      Ram00c00004 = 0x977f;
      uStack_c = (ushort)uVar1 | 0x80;
      Ram00c00004 = (short)(uVar1 >> 0x10);
      Ram00c00004 = uStack_c;
      Ram00c00004 = _DAT_fffffdf6;
      Ram00c00004 = uVar1 & 0xffff0000 | uVar1 & 0xffff | 0x80;
      Ram00c00000 = *(undefined2 *)((uint)CONCAT21(CONCAT11(0x7f,uVar2),uVar6) * 2);
      Ram00a11100 = 0;
    }
    else {
      rotina_244F6();
      in_D1 = extraout_D1;
    }
  }
  Ram00c00004 = (in_D1 >> 0xe & 3) + ((in_D1 & 0x3fff) + 0x4000) * 0x10000;
  rotina_2444C();
  *(uint *)(extraout_A0 + 4) =
       (uint)((ushort)(extraout_D1w + 0x80U) >> 0xe) +
       (((ushort)(extraout_D1w + 0x80U) & 0x3fff) + 0x4000) * 0x10000;
  rotina_2444C();
  return;
}

/* 0x2444C rotina_2444C */
short rotina_2444C(void)

{
  short in_D0w;
  short *in_A0;
  
  *in_A0 = in_D0w;
  *in_A0 = in_D0w + 1;
  return in_D0w + 2;
}

/* 0x24456 rotina_24456 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_24456(void)

{
  ushort in_D0w;
  uint in_D1;
  
  Ram00c00004 = (in_D1 >> 0xe & 3) + ((in_D1 & 0x3fff) + 0x4000) * 0x10000;
  Ram00c00000 = _DAT_00ff9032 + _DAT_fffffc12 + (in_D0w & 0xff);
  return;
}

/* 0x2449A rotina_2449A */
void rotina_2449A(void)

{
  short sVar1;
  undefined2 *puVar2;
  
  sVar1 = 0x10d;
  puVar2 = (undefined2 *)0xff8700;
  do {
    *puVar2 = 0xffff;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 0x18;
  puVar2 = (undefined2 *)0xff891c;
  do {
    *puVar2 = 0xffff;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x244C0 rotina_244C0 */
void rotina_244C0(void)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  short *psVar4;
  
  cVar1 = DAT_00ff9035;
  pcVar3 = (char *)0xff891c;
  sVar2 = 0;
  do {
    if (cVar1 == *pcVar3) {
      *pcVar3 = -1;
      psVar4 = (short *)0xff86fe;
      do {
        psVar4 = psVar4 + 1;
      } while (sVar2 != *psVar4);
      *psVar4 = -1;
    }
    pcVar3 = pcVar3 + 1;
    sVar2 = sVar2 + 1;
  } while (sVar2 != 0x32);
  return;
}

/* 0x244F6 rotina_244F6 */
void rotina_244F6(void)

{
  short in_D0w;
  
  *(undefined1 *)(in_D0w + 0xff891c) = DAT_00ff9035;
  return;
}

/* 0x2450E rotina_2450E */
void rotina_2450E(void)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if (*(char *)(sVar1 + 0xff891c) == -1) goto LAB_00024530;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x32);
  sVar1 = 0;
LAB_00024530:
  *(undefined1 *)(sVar1 + 0xff891c) = DAT_00ff9035;
  return;
}

/* 0x2453E rotina_2453E */
void rotina_2453E(void)

{
  ushort uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  DAT_fffffc4b = 0xff;
  uVar1 = (ushort)UNK_0002454b;
  puVar2 = (undefined2 *)(&buf_paleta + (short)(ushort)UNK_0002454a);
  puVar3 = (undefined2 *)&UNK_0002454c;
  do {
    *puVar2 = *puVar3;
    uVar1 = uVar1 - 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar1 != 0xffff);
  return;
}

/* 0x24590 rotina_24590 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_24590(void)

{
  byte bVar1;
  
  descomprime_tiles();
  rotina_016F6();
  Ram00a11100 = 0x100;
  do {
    bVar1 = DAT_00a11100;
  } while ((bVar1 & 1) != 0);
  Ram00c00004 = _DAT_fffffdf6 | 0x10;
  Ram00c00004 = 0x94069380;
  Ram00c00004 = 0x96a09540;
  Ram00c00004 = 0x977f;
  Ram00c00004 = 0x4180;
  Ram00c00004 = 0x80;
  Ram00c00004 = _DAT_fffffdf6;
  Ram00c00004 = 0x41800000;
  Ram00c00000 = _DAT_00ff4080;
  Ram00a11100 = 0;
  _DAT_00ff9032 = 0x8000;
  return;
}

/* 0x2461A rotina_2461A */
short rotina_2461A(void)

{
  short in_D0w;
  
  if (in_D0w != 1) {
    return (in_D0w + -0xb1) * 4 + 0xc;
  }
  return 8;
}

/* 0x24634 rotina_24634 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_24634(void)

{
  undefined4 *in_A0;
  int extraout_A1;
  
  Ram00c00004 = *in_A0;
  rotina_2466E();
  *(undefined4 *)(extraout_A1 + 4) = in_A0[1];
  _DAT_00ff9032 = _DAT_00ff9032 + 2;
  rotina_2466E();
  _DAT_00ff9032 = _DAT_00ff9032 + -2;
  return;
}

/* 0x2466E rotina_2466E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 rotina_2466E(void)

{
  short sVar1;
  short *in_A0;
  short *extraout_A0;
  short *extraout_A1;
  
  while (*in_A0 != 0) {
    sVar1 = rotina_2461A();
    sVar1 = _DAT_00ff9032 + sVar1;
    *extraout_A1 = sVar1;
    *extraout_A1 = sVar1 + 1;
    in_A0 = extraout_A0;
  }
  return 0;
}
