/* Montagem de cada cena e rotinas de troca
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/08_carga_das_cenas.asm */

/* 0x0910C carrega_cena */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void carrega_cena(void)

{
  short *psVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  
  DAT_fffffcc9 = 0;
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  if (*(int *)((int)(&UNK_000094b2 + _fase_x2) +
              (int)(short)(_cena_x2 * 2) + (int)*(short *)(&UNK_000094b2 + _fase_x2)) != 0) {
    descomprime_tiles();
    espera_quadros();
    _DAT_fffffc56 = 0x40000000;
    _DAT_fffffc5a = 0x94189300;
    DAT_fffffc54 = DAT_fffffc54 | 1;
    espera_quadros();
  }
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  if (*(int *)((int)(&UNK_000095e0 + _fase_x2) +
              (int)(short)(_cena_x2 * 2) + (int)*(short *)(&UNK_000095e0 + _fase_x2)) != 0) {
    descomprime_tiles();
    espera_quadros();
    _DAT_fffffc56 = 0x63000000;
    _DAT_fffffc5a = 0x94069380;
    DAT_fffffc54 = DAT_fffffc54 | 1;
    espera_quadros();
  }
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  if (*(int *)((int)(&UNK_0000970e + _fase_x2) +
              (int)(short)(_cena_x2 * 2) + (int)*(short *)(&UNK_0000970e + _fase_x2)) != 0) {
    descomprime_tiles();
  }
  psVar1 = (short *)(&UNK_00009384 + _fase_x2);
  sVar2 = *psVar1;
  sVar4 = _cena_x2 * 2;
  bVar3 = *(byte *)((int)psVar1 + (int)sVar4 + sVar2 + 2);
  DAT_fffffc5e = bVar3 & 0x80;
  _DAT_fffffc2c = bVar3 & 0x7f;
  DAT_fffffc5f = 0;
  _DAT_fffffc78 = 0x40000003;
  _DAT_fffffc7c = 0x60000003;
  DAT_fffffc55 = *(char *)((int)psVar1 + (int)sVar4 + sVar2 + 3);
  if (DAT_fffffc55 != '\0') {
    _DAT_fffffc7c = 0x40000003;
    _DAT_fffffc78 = 0x60000003;
  }
  if (*(char *)((int)psVar1 + (int)sVar4 + (int)sVar2) != '\0') {
    desenha_mapa_de_tiles();
    desenha_mapa_de_tiles();
  }
  if (*(char *)((int)psVar1 + (int)(short)(_cena_x2 * 2) + sVar2 + 1) != '\0') {
    desenha_mapa_de_tiles();
    desenha_mapa_de_tiles();
  }
  DAT_fffffc16 = 0;
  _DAT_fffffc06 = 0;
  psVar1 = (short *)((int)(&UNK_000098dc + _fase_x2) +
                    (int)_cena_x2 + (int)*(short *)(&UNK_000098dc + _fase_x2));
                    /* WARNING: Could not recover jumptable at 0x00009382. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*psVar1 + (int)psVar1))();
  return;
}

/* 0x0997C rotina_0997C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0997C(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  som_toca();
  letras_voando();
  _DAT_fffffc68 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x099F0 rotina_099F0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_099F0(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort unaff_D5w;
  short unaff_D6w;
  short unaff_D7w;
  ushort *puVar4;
  ushort *unaff_A6;
  
  _DAT_fffffa40 = 0xe0;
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

/* 0x099FC rotina_099FC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_099FC(void)

{
  som_toca();
  _DAT_fffffa40 = 0xe0;
  return;
}

/* 0x09A16 rotina_09A16 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09A16(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  som_toca();
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09A82 rotina_09A82 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09A82(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  som_toca();
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09AEE rotina_09AEE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09AEE(void)

{
  undefined4 in_D0;
  short sVar1;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  undefined4 in_A0;
  undefined4 *puVar2;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar3;
  
  sVar1 = 0xff;
  puVar2 = (undefined4 *)&DAT_ffffe7b0;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0xff;
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  som_toca();
  _DAT_fffffc72 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar3 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar3) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09B6E rotina_09B6E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09B6E(void)

{
  _DAT_fffffa40 = 0xe0;
  return;
}

/* 0x09B76 rotina_09B76 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09B76(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort unaff_D5w;
  short unaff_D6w;
  short unaff_D7w;
  ushort *puVar4;
  ushort *unaff_A6;
  
  som_toca();
  Ram00c00004 = 0xc0000000;
  Ram00c00000 = unaff_A6[0x10];
  _buf_paleta = unaff_A6[0x10];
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

/* 0x09BA6 rotina_09BA6 */
void rotina_09BA6(void)

{
  som_toca();
  return;
}

/* 0x09BBA rotina_09BBA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09BBA(void)

{
  som_toca();
  _DAT_fffffa40 = 0xe0;
  return;
}

/* 0x09BD4 rotina_09BD4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09BD4(void)

{
  undefined4 in_D0;
  short sVar1;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  undefined4 in_A0;
  undefined4 *puVar2;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar3;
  
  sVar1 = 0xff;
  puVar2 = (undefined4 *)&DAT_ffffe7b0;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0xff;
  sVar1 = 0x1ff;
  puVar2 = (undefined4 *)0xffff9800;
  do {
    *puVar2 = unaff_D2;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  _DAT_fffffc72 = 0;
  _DAT_fffffc74 = 0xffff;
  som_toca();
  letras_voando();
  _DAT_fffffc68 = 0xa22;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar3 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar3) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09C28 rotina_09C28 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09C28(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  _DAT_fffffc68 = 0;
  som_toca();
  letras_voando();
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09C9C rotina_09C9C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09C9C(void)

{
  undefined4 uVar1;
  undefined4 in_D1;
  short sVar2;
  
  _DAT_fffffc72 = 0;
  uVar1 = som_toca();
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(uVar1,in_D1);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(uVar1,in_D1);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar2 = 0x1e;
  do {
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x09CBE rotina_09CBE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09CBE(void)

{
  undefined4 in_D0;
  short sVar1;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  undefined4 in_A0;
  undefined4 *puVar2;
  undefined4 in_A1;
  undefined4 *extraout_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar3;
  
  som_toca();
  sVar1 = 0xff;
  puVar2 = (undefined4 *)&DAT_ffffe7b0;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 0x13;
  puVar2 = extraout_A1;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  _DAT_fffffc72 = 0;
  _DAT_fffffc66 = 0;
  _DAT_fffffc74 = 0;
  DAT_fffffc40 = 0xff;
  DAT_fffffc41 = 0xff;
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar3 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar3) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09D5A rotina_09D5A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09D5A(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  _DAT_fffffc72 = 0;
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  som_toca();
  letras_voando();
  _DAT_fffffc68 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09D88 rotina_09D88 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09D88(void)

{
  undefined4 uVar1;
  undefined4 in_D1;
  short sVar2;
  
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  uVar1 = som_toca();
  _DAT_fffffc68 = 0x602;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(uVar1,in_D1);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(uVar1,in_D1);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar2 = 0x1e;
  do {
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x09DAC rotina_09DAC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09DAC(void)

{
  short sVar1;
  undefined4 unaff_D2;
  undefined4 *puVar2;
  
  sVar1 = 0xff;
  puVar2 = (undefined4 *)&DAT_ffffe7b0;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  _DAT_fffffc74 = 0xffff;
  _DAT_fffffc72 = 0;
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0xff;
  sVar1 = 0x1ff;
  puVar2 = (undefined4 *)0xffff9800;
  do {
    *puVar2 = unaff_D2;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  _DAT_fffffc68 = 0x200;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6();
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6();
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09DF4 rotina_09DF4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09DF4(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  som_toca();
  letras_voando();
  _DAT_fffffc68 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09E68 rotina_09E68 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09E68(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  som_toca();
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09ED4 rotina_09ED4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09ED4(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09F2A rotina_09F2A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09F2A(void)

{
  undefined4 in_D0;
  short sVar1;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  undefined4 in_A0;
  undefined4 *puVar2;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar3;
  
  sVar1 = 0xff;
  puVar2 = (undefined4 *)&DAT_ffffe7b0;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0xff;
  sVar1 = 0x1ff;
  puVar2 = (undefined4 *)0xffff9800;
  do {
    *puVar2 = unaff_D2;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  _DAT_fffffc72 = 0;
  _DAT_fffffc74 = 0xffff;
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  som_toca();
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar3 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar3) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09FBE rotina_09FBE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09FBE(void)

{
  _DAT_fffffa40 = 0xe0;
  return;
}

/* 0x09FC6 rotina_09FC6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09FC6(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  som_toca();
  letras_voando();
  _DAT_fffffc68 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A03A rotina_0A03A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A03A(void)

{
  undefined4 in_D0;
  undefined4 uVar1;
  short sVar2;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  undefined4 *puVar3;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 uStack_2;
  undefined1 uVar7;
  
  do {
    espera_quadros();
    uVar4 = (undefined2)((uint)in_D0 >> 0x10);
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  uVar1 = CONCAT22(uVar4,0xff);
  puVar3 = (undefined4 *)&DAT_ffffe7b0;
  do {
    puVar6 = puVar3 + 1;
    *puVar3 = 0;
    sVar2 = (short)uVar1 + -1;
    uVar1 = CONCAT22((short)((uint)uVar1 >> 0x10),sVar2);
    puVar3 = puVar6;
  } while (sVar2 != -1);
  _DAT_fffffc72 = 0;
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 1;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  uVar5 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(uVar1,0,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,puVar6,in_A1,unaff_A2
                 ,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(uVar1,uVar5,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,puVar6,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar2 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar2 >> 8);
    uVar7 = (undefined1)sVar2;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar2 = CONCAT11(uStack_2,uVar7) + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x0A0AE rotina_0A0AE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A0AE(void)

{
  _DAT_fffffa40 = 0xe0;
  return;
}

/* 0x0A0B6 rotina_0A0B6 */
void rotina_0A0B6(void)

{
  return;
}

/* 0x0A0B8 rotina_0A0B8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A0B8(void)

{
  undefined4 uVar1;
  undefined4 in_D1;
  short sVar2;
  
  uVar1 = som_toca();
  _DAT_fffffc74 = 0x8000;
  DAT_fffffc41 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(uVar1,in_D1);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(uVar1,in_D1);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar2 = 0x1e;
  do {
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x0A0DA rotina_0A0DA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A0DA(void)

{
  undefined4 uVar1;
  undefined4 in_D1;
  short sVar2;
  
  uVar1 = som_toca();
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(uVar1,in_D1);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(uVar1,in_D1);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar2 = 0x1e;
  do {
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x0A0F0 rotina_0A0F0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A0F0(void)

{
  undefined4 in_D0;
  short sVar1;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  undefined4 in_A0;
  undefined4 *puVar2;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar3;
  
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  sVar1 = 0xff;
  puVar2 = (undefined4 *)&DAT_ffffe7b0;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  _DAT_fffffc72 = 0;
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 1;
  som_toca();
  letras_voando();
  _DAT_fffffc68 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar3 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar3) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A17A rotina_0A17A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A17A(void)

{
  undefined4 uVar1;
  undefined4 in_D1;
  short sVar2;
  
  uVar1 = som_toca();
  _DAT_fffffc68 = 0x844;
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  _camera_y = 0;
  _DAT_fffffc1e = 0x6000000;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0x600;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(uVar1,in_D1);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(uVar1,in_D1);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar2 = 0x1e;
  do {
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x0A1AA rotina_0A1AA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A1AA(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x77e00002;
  _DAT_fffffc5a = 0x94049310;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  _DAT_fffffc68 = 0xca8;
  som_toca();
  letras_voando();
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A220 rotina_0A220 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A220(void)

{
  undefined4 uVar1;
  undefined4 in_D1;
  short sVar2;
  
  uVar1 = som_toca();
  _camera_y = 0;
  _DAT_fffffc1e = 0x4000000;
  _DAT_fffffc1a = 0xffa00000;
  _camera_x = 0xffa00000;
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0xffa0;
  _DAT_fffffc82 = 0x400;
  _DAT_fffffc84 = 0xffa0;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(uVar1,in_D1);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(uVar1,in_D1);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar2 = 0x1e;
  do {
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x0A252 rotina_0A252 */
void rotina_0A252(void)

{
  som_toca();
  return;
}

/* 0x0A266 rotina_0A266 */
void rotina_0A266(void)

{
  return;
}

/* 0x0A268 rotina_0A268 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A268(void)

{
  _DAT_fffffdf6 = _DAT_fffffdf6 | 0x40;
  Ram00c00004 = _DAT_fffffdf6;
  return;
}

/* 0x0A278 rotina_0A278 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A278(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  som_toca();
  rotina_0A268();
  _DAT_fffffc68 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A2A0 rotina_0A2A0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A2A0(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  _DAT_fffffc72 = 0;
  som_toca();
  rotina_0A268();
  _DAT_fffffc68 = 0;
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A2CC rotina_0A2CC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A2CC(void)

{
  undefined4 in_D0;
  short sVar1;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  undefined4 in_A0;
  undefined4 *puVar2;
  undefined4 *in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar3;
  
  sVar1 = 0xff;
  puVar2 = (undefined4 *)&DAT_ffffe7b0;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 0x13;
  puVar2 = in_A1;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  _DAT_fffffc72 = 0;
  _DAT_fffffc66 = 0;
  _DAT_fffffc74 = 0;
  DAT_fffffc40 = 0xff;
  DAT_fffffc41 = 0xff;
  som_toca();
  rotina_0A268();
  _DAT_fffffc68 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar3 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar3) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A322 rotina_0A322 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A322(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  som_toca();
  rotina_0A268();
  _DAT_fffffc68 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A34C rotina_0A34C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A34C(void)

{
  undefined4 in_D0;
  short sVar1;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  undefined4 in_A0;
  undefined4 *puVar2;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar3;
  
  sVar1 = 0xff;
  puVar2 = (undefined4 *)&DAT_ffffe7b0;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  _DAT_fffffc74 = 0xffff;
  _DAT_fffffc72 = 0;
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0xff;
  sVar1 = 0x1ff;
  puVar2 = (undefined4 *)0xffff9800;
  do {
    *puVar2 = unaff_D2;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  som_toca();
  rotina_0A268();
  _DAT_fffffc68 = 0x200;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar3 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar3) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A3A6 rotina_0A3A6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A3A6(void)

{
  undefined4 in_D0;
  short sVar1;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  undefined4 in_A0;
  undefined4 *puVar2;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar3;
  
  sVar1 = 0xff;
  puVar2 = (undefined4 *)&DAT_ffffe7b0;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0xff;
  sVar1 = 0x1ff;
  puVar2 = (undefined4 *)0xffff9800;
  do {
    *puVar2 = unaff_D2;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  _DAT_fffffc72 = 0;
  _DAT_fffffc74 = 0xffff;
  som_toca();
  rotina_0A268();
  _DAT_fffffc68 = 0xa22;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar3 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar3) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A3FA rotina_0A3FA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A3FA(void)

{
  undefined4 in_D0;
  short sVar1;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  undefined4 in_A0;
  undefined4 *puVar2;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar3;
  
  sVar1 = 0xff;
  puVar2 = (undefined4 *)&DAT_ffffe7b0;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  _DAT_fffffc72 = 0;
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 1;
  som_toca();
  rotina_0A268();
  _DAT_fffffc68 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = 0;
  _camera_x = 0;
  if (_opcao_menu == 2) {
    _camera_x = 0xffa00000;
  }
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0;
  _DAT_fffffc82 = 0;
  _DAT_fffffc84 = _camera_x;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar3 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar3) + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A43A rotina_0A43A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0A43A(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 unaff_D2;
  undefined4 unaff_D3;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  short sVar1;
  undefined4 in_A0;
  undefined4 in_A1;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined4 unaff_A4;
  undefined2 unaff_A5w;
  undefined1 unaff_A6b;
  undefined1 uStack_2;
  undefined1 uVar2;
  
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  som_toca();
  rotina_0A268();
  _DAT_fffffc68 = 0xca8;
  _camera_y = 0;
  _DAT_fffffc1e = 0x4000000;
  _DAT_fffffc1a = 0xffa00000;
  _camera_x = 0xffa00000;
  jogo_parado = 0xff;
  DAT_fffffcfd = 0;
  _DAT_fffffc80 = 0xffa0;
  _DAT_fffffc82 = 0x400;
  _DAT_fffffc84 = 0xffa0;
  _DAT_fffffc86 = 0;
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  if (_jogador1 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  if (_jogador2 < 0x34) {
    rotina_07EF6(in_D0,in_D1,unaff_D2,unaff_D3,unaff_D4,unaff_D5,unaff_D6,unaff_D7,in_A0,in_A1,
                 unaff_A2,unaff_A3,unaff_A4,unaff_A5w,unaff_A6b);
  }
  rotina_0DD76();
  jogo_parado = 0;
  if (_opcao_menu == 2) {
    rotina_105DE();
  }
  fade_entra();
  DAT_fffffcfd = 0xff;
  espera_quadros();
  DAT_fffffc6e = 0;
  if (_DAT_ffffef20 < 0x48) {
    rotina_08496();
  }
  DAT_fffffc70 = 0;
  if (_DAT_fffff020 < 0x38) {
    rotina_08496();
  }
  rotina_08790();
  sVar1 = 0x1e;
  do {
    uStack_2 = (undefined1)((ushort)sVar1 >> 8);
    uVar2 = (undefined1)sVar1;
    espera_quadros();
    camera();
    rolagem_do_fundo();
    sVar1 = CONCAT11(uStack_2,uVar2) + -1;
  } while (sVar1 != -1);
  return;
}
