/* SEGA e trava regional, titulo, demonstracao, ranking
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/05_telas_sega_titulo_demo_ranking.asm */

/* 0x0574C modo_sega */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint modo_sega(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  short sVar4;
  undefined2 *puVar5;
  
  bVar1 = modo_atual & 0x80;
  modo_atual = modo_atual | 0x80;
  if (bVar1 == 0) {
    espera_quadros();
    _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
    Ram00c00004 = _DAT_fffffdf6;
    DAT_fffffc17 = 0;
    rotina_0164C();
    sVar4 = 8;
    puVar5 = (undefined2 *)&UNK_00005996;
    do {
      Ram00c00004 = *puVar5;
      sVar4 = sVar4 + -1;
      puVar5 = puVar5 + 1;
    } while (sVar4 != -1);
    rotina_01666();
    _buf_paleta = 0;
    paleta_carrega_linha();
    Ram00a11100 = 0x100;
    do {
      bVar1 = DAT_00a11100;
    } while ((bVar1 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x94039310;
    Ram00c00004 = 0x96d29554;
    Ram00c00004 = 0x9701;
    Ram00c00004 = 0x4020;
    Ram00c00004 = 0x80;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x40200000;
    Ram00c00000 = _DAT_0003a4a8;
    Ram00a11100 = 0;
    desenha_mapa_de_tiles();
    Ram00c00004 = 0x46300003;
    Ram00c00000 = 0x300031;
    _DAT_fffffc06 = 0x28;
    _temporizador_tela = 300;
    DAT_fffffc16 = 10;
    som_toca();
    uVar3 = espera_quadros();
    _DAT_fffffdf6 = _DAT_fffffdf6 | 0x40;
    Ram00c00004 = _DAT_fffffdf6;
    return uVar3;
  }
  rotina_0581A();
  uVar2 = espera_quadros();
  if (((p2_apertado | p1_apertado) & 0xa0) == 0) {
    _temporizador_tela = _temporizador_tela + -1;
    if (_temporizador_tela != 0) {
      return CONCAT31((int3)((uint)uVar2 >> 8),p2_apertado | p1_apertado) & 0xffffffa0;
    }
  }
  _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
  Ram00c00004 = _DAT_fffffdf6;
  espera_quadros();
  DAT_fffffc17 = 0;
  rotina_0164C();
  uVar3 = rotina_01C40();
  bVar1 = DAT_00a10001;
  if (((bVar1 & 0x40) == 0) && (bVar1 = DAT_00a10001, (bVar1 & 0x80) != 0)) {
    _DAT_fffffc5e = 0;
    DAT_fffffc40 = 0;
    DAT_fffffc41 = 0;
    _modo_pedido = 0x24;
    return uVar3;
  }
  escreve_texto();
  escreve_texto();
  escreve_texto();
  escreve_texto();
  paleta_fade_para_preto();
  do {
    espera_quadros();
  } while( true );
}

/* 0x0581A rotina_0581A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0581A(void)

{
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  DAT_fffffc4b = 0xff;
  DAT_fffffc16 = DAT_fffffc16 - 1;
  if (((short)((ushort)DAT_fffffc16 << 8) < 0) && (DAT_fffffc16 = 1, -1 < _DAT_fffffc06)) {
    sVar1 = 10;
    puVar2 = (undefined2 *)(&UNK_0000584c + _DAT_fffffc06);
    puVar3 = (undefined2 *)0xffffec04;
    _DAT_fffffc06 = _DAT_fffffc06 + -2;
    do {
      *puVar3 = *puVar2;
      sVar1 = sVar1 + -1;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x05A42 modo_titulo */
/* WARNING: Removing unreachable block (ram,0x000409ac) */
/* WARNING: Removing unreachable block (ram,0x000409d0) */
/* WARNING: Removing unreachable block (ram,0x000409da) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x000401ee) */
/* WARNING: Removing unreachable block (ram,0x000401f6) */
/* WARNING: Removing unreachable block (ram,0x000401fe) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040206) */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004068c) */
/* WARNING: Removing unreachable block (ram,0x000406a0) */
/* WARNING: Removing unreachable block (ram,0x000406e2) */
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
/* WARNING: Removing unreachable block (ram,0x00040292) */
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
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000409f2) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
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
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 modo_titulo(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 *puVar5;
  
  bVar1 = modo_atual & 0x80;
  modo_atual = modo_atual | 0x80;
  if (bVar1 == 0) {
    _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
    Ram00c00004 = _DAT_fffffdf6;
    espera_quadros();
    DAT_fffffc17 = 0;
    rotina_0164C();
    rotina_01C40();
    bVar1 = DAT_00a10001;
    if ((bVar1 & 0x80) == 0) {
      descomprime_tiles();
      _DAT_fffffc56 = 0x40000000;
      _DAT_fffffc5a = 0x941a9380;
      DAT_fffffc54 = DAT_fffffc54 | 1;
      desenha_mapa_de_tiles();
    }
    else {
      descomprime_tiles();
      _DAT_fffffc56 = 0x40000000;
      _DAT_fffffc5a = 0x941693c0;
      DAT_fffffc54 = DAT_fffffc54 | 1;
      desenha_mapa_de_tiles();
    }
    escreve_texto();
    escreve_texto();
    _temporizador_tela = 0x278;
    _DAT_fffffc06 = 0;
    DAT_fffffc16 = 0x3c;
    sVar4 = 0x33f;
    puVar5 = (undefined4 *)&jogador1;
    do {
      *puVar5 = 0;
      sVar4 = sVar4 + -1;
      puVar5 = puVar5 + 1;
    } while (sVar4 != -1);
    uVar2 = DAT_00a10001;
    paleta_fade_para_preto();
    uRam00ffa008 = 2;
    uRam00ffa009 = 0x7e;
    bRam00ffa00c = bRam00ffa00c & 0xf3 | 2;
    return 0;
  }
  espera_quadros();
  if (((p2_apertado | p1_apertado) & 0xa0) == 0) {
    Ram00c00004 = 0x4a160003;
    rotina_01AFC();
    uVar3 = rotina_05B1C();
    _temporizador_tela = _temporizador_tela + -1;
    if (_temporizador_tela != 0) {
      return uVar3;
    }
    _modo_pedido = 8;
    _DAT_fffffc32 = &UNK_00005d74;
    bVar1 = DAT_00a10001;
    _temporizador_tela = 0;
    if ((bVar1 & 0x80) == 0) {
      _DAT_fffffc32 = &UNK_00005d34;
    }
  }
  else {
    if ((p1_segurado == '\x18') && (p2_segurado == 'd')) {
      DAT_fffffd11 = 0xff;
    }
    _modo_pedido = 0xc;
    _DAT_fffffc32 = &UNK_00005d74;
    bVar1 = DAT_00a10001;
    if ((bVar1 & 0x80) == 0) {
      _DAT_fffffc32 = &UNK_00005d34;
    }
  }
  _DAT_fffffc30 = 0;
  _DAT_fffffc2e = 2;
  _DAT_fffffc36 = 0;
  _DAT_fffffc38 = 0x1f;
  do {
    _DAT_fffffc3a = _DAT_fffffc2e;
    do {
      espera_quadros();
      _DAT_fffffc3a = _DAT_fffffc3a + -1;
    } while (-1 < _DAT_fffffc3a);
    uVar3 = paleta_fade_linha();
    _DAT_fffffc30 = _DAT_fffffc30 + 1;
  } while (_DAT_fffffc30 != 8);
  return uVar3;
}

/* 0x05B08 rotina_05B08 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_05B08(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  sVar3 = _DAT_fffffc38;
  puVar4 = (ushort *)(&buf_paleta + _DAT_fffffc36);
  puVar5 = _DAT_fffffc32;
  do {
    uVar2 = *puVar5;
    uVar1 = (uVar2 & 0xe) - 8;
    if ((short)uVar1 < 0) {
      uVar1 = 0;
    }
    *puVar4 = uVar1;
    uVar1 = (uVar2 & 0xe0) - 0x80;
    if ((short)uVar1 < 0) {
      uVar1 = 0;
    }
    *puVar4 = uVar1 | *puVar4;
    uVar2 = (uVar2 & 0xe00) - 0x800;
    if ((short)uVar2 < 0) {
      uVar2 = 0;
    }
    *puVar4 = uVar2 | *puVar4;
    sVar3 = sVar3 + -1;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (sVar3 != -1);
  DAT_fffffc4b = 0xff;
  return;
}

/* 0x05B1C rotina_05B1C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_05B1C(void)

{
  byte bVar1;
  undefined *puVar2;
  
  DAT_fffffc4b = 0xff;
  DAT_fffffc16 = DAT_fffffc16 + -1;
  if (DAT_fffffc16 == '\0') {
    _DAT_fffffc06 = _DAT_fffffc06 + 4;
    if (_DAT_fffffc06 == 0x20) {
      _DAT_fffffc06 = 0;
    }
    DAT_fffffc16 = (&UNK_00005b90)[_DAT_fffffc06];
    puVar2 = &UNK_00005bb0;
    bVar1 = DAT_00a10001;
    if ((bVar1 & 0x80) == 0) {
      puVar2 = &UNK_00005bc0;
    }
    uRamffffec2c = *(undefined2 *)(puVar2 + (short)((byte)(&UNK_00005b91)[_DAT_fffffc06] & 0xc));
    uRamffffec2e = *(undefined2 *)(puVar2 + (short)((byte)(&UNK_00005b92)[_DAT_fffffc06] & 0xc));
    uRamffffec30 = *(undefined2 *)(puVar2 + (short)((byte)(&UNK_00005b93)[_DAT_fffffc06] & 0xc));
    uRamffffec34 = *(undefined2 *)(puVar2 + (short)((byte)(&UNK_00005b91)[_DAT_fffffc06] & 0xc) + 2)
    ;
    uRamffffec36 = *(undefined2 *)(puVar2 + (short)((byte)(&UNK_00005b92)[_DAT_fffffc06] & 0xc) + 2)
    ;
    uRamffffec38 = *(undefined2 *)(puVar2 + (short)((byte)(&UNK_00005b93)[_DAT_fffffc06] & 0xc) + 2)
    ;
  }
  return;
}

/* 0x05DB4 modo_demonstracao */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void modo_demonstracao(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  short sVar4;
  int extraout_D1;
  undefined4 *puVar5;
  
  bVar3 = modo_atual & 0x80;
  modo_atual = modo_atual | 0x80;
  if (bVar3 == 0) {
    espera_quadros();
    _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
    Ram00c00004 = _DAT_fffffdf6;
    DAT_fffffc17 = 0xff;
    cena_concluida = 0;
    tremor = 0;
    DAT_fffffc4d = 0;
    DAT_fffffcfd = 0;
    DAT_fffffcfe = 0;
    DAT_fffffcc9 = 0;
    _tempo_bcd = 0x9900;
    DAT_fffffc3e = 0;
    demo_toca();
    rotina_0164C();
    descomprime_e_envia_vram();
    Ram00c00004 = 0x9205;
    rotina_01C40();
    Ram00a11100 = 0x100;
    do {
      bVar3 = DAT_00a11100;
    } while ((bVar3 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x940093c0;
    Ram00c00004 = 0x96b09554;
    Ram00c00004 = 0x9701;
    Ram00c00004 = 0x5680;
    Ram00c00004 = 0x83;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x56800003;
    Ram00c00000 = _DAT_000360a8;
    Ram00a11100 = 0;
    Ram00a11100 = 0x100;
    do {
      bVar3 = DAT_00a11100;
    } while ((bVar3 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x940093c0;
    Ram00c00004 = 0x96b29524;
    Ram00c00004 = 0x9701;
    Ram00c00004 = 0x5280;
    Ram00c00004 = 0x83;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x52800003;
    Ram00c00000 = _DAT_00036448;
    Ram00a11100 = 0;
    Ram00a11100 = 0x100;
    do {
      bVar3 = DAT_00a11100;
    } while ((bVar3 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x94019310;
    Ram00c00004 = 0x96b19514;
    Ram00c00004 = 0x9701;
    Ram00c00004 = 0x7be0;
    Ram00c00004 = 0x83;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x7be00003;
    Ram00c00000 = _DAT_00036228;
    Ram00a11100 = 0;
    Ram00a11100 = 0x100;
    do {
      bVar3 = DAT_00a11100;
    } while ((bVar3 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x940193f0;
    Ram00c00004 = 0x96b295e4;
    Ram00c00004 = 0x9701;
    Ram00c00004 = 0x7400;
    Ram00c00004 = 0x82;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x74000002;
    Ram00c00000 = _DAT_000365c8;
    Ram00a11100 = 0;
    Ram00c00004 = 0x50000003;
    sVar4 = 0x13f;
    do {
      Ram00c00000 = 0x780;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    desenha_mapa_de_tiles();
    rotina_01CA6();
    _DAT_ffffef82 = 2;
    _DAT_fffff082 = *(short *)(&UNK_000060b6 + _DAT_fffffd28);
    _fase_x2 = *(undefined2 *)(&UNK_000060b8 + _DAT_fffffd28);
    _DAT_ffffef0c = *(undefined2 *)(&UNK_000060d6 + _DAT_fffffd28);
    _DAT_fffff00c = *(undefined2 *)(&UNK_000060d8 + _DAT_fffffd28);
    uRamffffefb0 = 0x99999900;
    uRamffffef4c = 0;
    uRamffffef0a = 0x180;
    uRamffffef50 = 0x78;
    uRamffffef74 = 0x50880003;
    uRamffffef84 = 0x87f0;
    Ram00c00004 = 0x7e000003;
    rotina_06214();
    rotina_07E9C();
    uRamfffff0b0 = 0x99999900;
    uRamfffff04c = 0;
    uRamfffff00a = 0x1d0;
    uRamfffff050 = 0x78;
    uRamfffff074 = 0x50b20003;
    uRamfffff084 = 0x87f4;
    Ram00c00004 = 0x7e800003;
    rotina_06214();
    rotina_07E9C();
    sVar4 = 0x2bf;
    puVar5 = (undefined4 *)&inimigos;
    do {
      *puVar5 = 0;
      sVar4 = sVar4 + -1;
      puVar5 = puVar5 + 1;
    } while (sVar4 != -1);
    rotina_0DD12();
    uRamfffffa4a = 0x5a0;
    uRamfffffa4c = 0x9c;
    uRamfffffa4e = 0;
    uRamfffffa50 = 0xffff;
    uRamfffffa42 = 0x100;
    uRamfffffa46 = 0x50;
    _DAT_fffffa5e = _DAT_fffffa5e & 0xff;
    paleta_fade_linha();
    _dificuldade_x2 = 4;
    _cena_x2 = 0;
    carrega_cena();
    _DAT_fffffc06 = 0;
    DAT_fffffc16 = 8;
    DAT_fffffd10 = 0xff;
    contador_quadros = 0;
    DAT_fffffd20 = **(undefined1 **)(&UNK_000011e6 + _DAT_fffffd28);
    DAT_fffffd21 = (*(undefined1 **)(&UNK_000011e6 + _DAT_fffffd28))[1];
    _DAT_fffffd22 = 2;
    DAT_fffffd24 = **(undefined1 **)(&UNK_00001206 + _DAT_fffffd28);
    DAT_fffffd25 = (*(undefined1 **)(&UNK_00001206 + _DAT_fffffd28))[1];
    _DAT_fffffd26 = 2;
    return;
  }
  _DAT_fffffc2a = _DAT_fffffc2a + 1;
  espera_quadros();
  if (((p1_apertado & 0x80) != 0) || ((p2_apertado & 0x80) != 0)) {
    _modo_pedido = 4;
    DAT_fffffd10 = 0;
    return;
  }
  rotina_076EE();
  laco_do_jogador();
  barra_de_energia_do_jogador();
  laco_do_jogador();
  barra_de_energia_do_jogador();
  fase_e_inimigos();
  barra_de_energia_do_inimigo();
  laco_dos_objetos();
  camera();
  rolagem_do_fundo();
  treme_a_tela();
  seta_go();
  if ((0x35 < _jogador1) && (0x35 < _jogador2)) {
    return;
  }
  if (DAT_fffffc3e == '\0') {
    if (_tempo_bcd == 0) {
      som_toca();
      uRamfffffa4a = 0x780;
      uRamfffffa4c = 0xa0;
      uRamfffffa4e = 2;
      uRamfffffa50 = 0xffff;
      uRamfffffa42 = 0xa0;
      uRamfffffa46 = 0x60;
      _DAT_fffffa5e = 0x1000;
      if (-1 < _DAT_ffffef82) {
        _DAT_ffffef80 = 0;
        rotina_07A7A();
        DAT_fffffc3e = -1;
      }
      if (-1 < _DAT_fffff082) {
        _DAT_fffff080 = 0;
        rotina_07A7A();
        DAT_fffffc3e = -1;
      }
      sVar4 = 0x78;
      do {
        espera_quadros();
        rotina_076EE();
        laco_do_jogador();
        barra_de_energia_do_jogador();
        laco_do_jogador();
        barra_de_energia_do_jogador();
        fase_e_inimigos();
        barra_de_energia_do_inimigo();
        laco_dos_objetos();
        camera();
        rolagem_do_fundo();
        treme_a_tela();
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      uRamfffffa4a = 0x5a0;
      uRamfffffa4c = 0x9c;
      uRamfffffa4e = 0;
      uRamfffffa50 = 0xffff;
      uRamfffffa42 = 0x100;
      uRamfffffa46 = 0x50;
      _DAT_fffffa5e = _DAT_fffffa5e & 0xff;
      return;
    }
    cVar1 = bcdAdjust(DAT_fffffc3d - UNK_00005e65);
    uVar2 = bcdAdjust((tempo_bcd - UNK_00005e64) - (DAT_fffffc3d < UNK_00005e65));
    _tempo_bcd = CONCAT11(uVar2,cVar1);
    if (cVar1 == '\0') {
      rotina_01B0C();
      Ram00c00004 = 0x8f80;
      Ram00c00004 = extraout_D1 + 0x20000;
      sVar4 = _DAT_fffffc12 + (_tempo_bcd >> 8 & 0xf) * 2 + 0x5c;
      Ram00c00000 = sVar4;
      Ram00c00000 = sVar4 + 1;
      Ram00c00004 = 0x8f02;
      return;
    }
  }
  return;
}

/* 0x06214 rotina_06214 */
void rotina_06214(void)

{
  byte bVar1;
  short sVar2;
  undefined *puVar3;
  int unaff_A2;
  undefined2 *puVar4;
  
  sVar2 = 0x3f;
  puVar4 = *(undefined2 **)(&UNK_00006d22 + (short)(*(short *)(unaff_A2 + 0xc) * 2));
  do {
    Ram00c00000 = *puVar4;
    sVar2 = sVar2 + -1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  sVar2 = *(short *)(unaff_A2 + 0xc) * 4;
  bVar1 = DAT_00a10001;
  puVar3 = &UNK_000073b2;
  if (((bVar1 & 0x80) == 0) && (puVar3 = &UNK_000073b2, sVar2 == 0x18)) {
    puVar3 = &UNK_000073ba;
  }
  *(undefined4 *)(unaff_A2 + 0x78) = *(undefined4 *)(puVar3 + sVar2);
  *(undefined4 *)(unaff_A2 + 0x7c) = *(undefined4 *)(puVar3 + sVar2 + 4);
  return;
}

/* 0x06264 modo_ranking */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void modo_ranking(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined4 *puVar9;
  undefined2 extraout_A0w;
  byte *pbVar10;
  short *extraout_A1;
  short *extraout_A1_00;
  short *extraout_A1_01;
  undefined *puVar11;
  byte *pbVar12;
  bool bVar13;
  
  bVar3 = modo_atual & 0x80;
  modo_atual = modo_atual | 0x80;
  if (bVar3 == 0) {
    _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
    Ram00c00004 = _DAT_fffffdf6;
    espera_quadros();
    som_toca();
    DAT_fffffc17 = 0;
    rotina_0164C();
    rotina_01C40();
    espera_quadros();
    escreve_texto();
    escreve_texto();
    sVar7 = 0x33f;
    puVar9 = (undefined4 *)&jogador1;
    do {
      *puVar9 = 0;
      sVar7 = sVar7 + -1;
      puVar9 = puVar9 + 1;
    } while (sVar7 != -1);
    DAT_fffffca0 = 0;
    rotina_06360();
    espera_quadros();
    _DAT_fffffdf6 = _DAT_fffffdf6 | 0x40;
    Ram00c00004 = _DAT_fffffdf6;
    som_toca();
    _DAT_fffffc30 = 7;
    _DAT_fffffc2e = 4;
    _DAT_fffffc36 = 0;
    _DAT_fffffc38 = 0x3f;
    _DAT_fffffc32 = &UNK_0000668a;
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
  espera_quadros();
  if (((p2_apertado | p1_apertado) & 0x40) != 0) {
    DAT_fffffca0 = ~DAT_fffffca0;
    _temporizador_tela = 0x278;
    if (DAT_fffffca0 == 0) {
      escreve_texto();
    }
    else {
      escreve_texto();
    }
    puVar11 = &UNK_0000666a;
    bVar3 = DAT_00a10001;
    if ((bVar3 & 0x80) == 0) {
      puVar11 = &UNK_0000664a;
    }
    sVar7 = 0;
    sVar8 = 9;
    do {
      while( true ) {
        iVar1 = (int)sVar7;
        escreve_texto();
        *extraout_A1 = _DAT_fffffc12 + 0x20;
        rotina_06520();
        sVar6 = _DAT_fffffc12 + 0x20;
        *extraout_A1_00 = sVar6;
        *extraout_A1_00 = sVar6;
        uVar4 = (ushort)(byte)((*(char *)(iVar1 + -0x2d0) >> 1) + 0x31);
        if (uVar4 == 0x39) {
          uVar4 = 0x3a;
        }
        *extraout_A1_00 = _DAT_fffffc12 + uVar4;
        sVar6 = _DAT_fffffc12 + 0x20;
        *extraout_A1_00 = sVar6;
        *extraout_A1_00 = sVar6;
        sVar6 = 5;
        pbVar10 = puVar11 + (short)(ushort)(byte)(*(char *)(iVar1 + -0x2cf) << 2);
        do {
          *extraout_A1_00 = _DAT_fffffc12 + (ushort)*pbVar10;
          sVar6 = sVar6 + -1;
          pbVar10 = pbVar10 + 1;
        } while (sVar6 != -1);
        sVar6 = 2;
        pbVar10 = (byte *)(iVar1 + -0x2ce);
        do {
          pbVar12 = pbVar10;
          *extraout_A1_00 = _DAT_fffffc12 + (ushort)*pbVar12;
          sVar6 = sVar6 + -1;
          pbVar10 = pbVar12 + 1;
        } while (sVar6 != -1);
        sVar6 = _DAT_fffffc12 + 0x20;
        *extraout_A1_00 = sVar6;
        *extraout_A1_00 = sVar6;
        if (DAT_fffffca0 != 0) break;
        sVar6 = 8;
        pbVar10 = &UNK_0000646e + (short)(ushort)(byte)(pbVar12[1] << 3);
        do {
          *extraout_A1_00 = _DAT_fffffc12 + (ushort)*pbVar10;
          sVar6 = sVar6 + -1;
          pbVar10 = pbVar10 + 1;
        } while (sVar6 != -1);
        sVar7 = sVar7 + 0x10;
        sVar8 = sVar8 + -1;
        if (sVar8 == -1) {
          return;
        }
      }
      *extraout_A1_00 = sVar6;
      _DAT_fffffc94 = 0;
      sVar6 = *(short *)(pbVar12 + 3) + -1;
      if (-1 < sVar6) {
        do {
          sVar5 = 2;
          pbVar10 = (byte *)0xfffffc97;
          pbVar12 = &UNK_0000651f;
          bVar13 = false;
          do {
            pbVar10 = pbVar10 + -1;
            pbVar12 = pbVar12 + -1;
            bVar3 = *pbVar12;
            bVar2 = *pbVar10;
            *pbVar10 = *pbVar10 + *pbVar12 + bVar13;
            bcdAdjust(*pbVar10);
            sVar5 = sVar5 + -1;
            bVar13 = CARRY1(bVar2,CARRY1(bVar3,bVar13));
          } while (sVar5 != -1);
          sVar6 = sVar6 + -1;
        } while (sVar6 != -1);
      }
      rotina_08F36(extraout_A0w);
      sVar6 = _DAT_fffffc12 + 0x20;
      *extraout_A1_01 = sVar6;
      *extraout_A1_01 = sVar6;
      sVar7 = sVar7 + 0x10;
      sVar8 = sVar8 + -1;
    } while (sVar8 != -1);
    return;
  }
  if (((p2_segurado | p1_segurado) & 0x10) == 0) {
    if (((p2_apertado | p1_apertado) & 0x80) != 0) {
      _modo_pedido = 4;
      return;
    }
    _temporizador_tela = _temporizador_tela + -1;
    if (_temporizador_tela == 0) {
      _modo_pedido = 0;
    }
  }
  return;
}

/* 0x06360 rotina_06360 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_06360(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined4 extraout_A0;
  byte *pbVar9;
  short *extraout_A1;
  short *extraout_A1_00;
  short *extraout_A1_01;
  undefined *puVar10;
  byte *pbVar11;
  bool bVar12;
  
  _temporizador_tela = 0x278;
  if (DAT_fffffca0 == '\0') {
    escreve_texto();
  }
  else {
    escreve_texto();
  }
  puVar10 = &UNK_0000666a;
  bVar2 = DAT_00a10001;
  if ((bVar2 & 0x80) == 0) {
    puVar10 = &UNK_0000664a;
  }
  sVar7 = 0;
  sVar8 = 9;
  do {
    while( true ) {
      iVar1 = (int)sVar7;
      escreve_texto();
      *extraout_A1 = _DAT_fffffc12 + 0x20;
      rotina_06520();
      sVar6 = _DAT_fffffc12 + 0x20;
      *extraout_A1_00 = sVar6;
      *extraout_A1_00 = sVar6;
      uVar4 = (ushort)(byte)((*(char *)(iVar1 + -0x2d0) >> 1) + 0x31);
      if (uVar4 == 0x39) {
        uVar4 = 0x3a;
      }
      *extraout_A1_00 = _DAT_fffffc12 + uVar4;
      sVar6 = _DAT_fffffc12 + 0x20;
      *extraout_A1_00 = sVar6;
      *extraout_A1_00 = sVar6;
      sVar6 = 5;
      pbVar9 = puVar10 + (short)(ushort)(byte)(*(char *)(iVar1 + -0x2cf) << 2);
      do {
        *extraout_A1_00 = _DAT_fffffc12 + (ushort)*pbVar9;
        sVar6 = sVar6 + -1;
        pbVar9 = pbVar9 + 1;
      } while (sVar6 != -1);
      sVar6 = 2;
      pbVar9 = (byte *)(iVar1 + -0x2ce);
      do {
        pbVar11 = pbVar9;
        *extraout_A1_00 = _DAT_fffffc12 + (ushort)*pbVar11;
        sVar6 = sVar6 + -1;
        pbVar9 = pbVar11 + 1;
      } while (sVar6 != -1);
      sVar6 = _DAT_fffffc12 + 0x20;
      *extraout_A1_00 = sVar6;
      *extraout_A1_00 = sVar6;
      if (DAT_fffffca0 != '\0') break;
      sVar6 = 8;
      pbVar9 = &UNK_0000646e + (short)(ushort)(byte)(pbVar11[1] << 3);
      do {
        *extraout_A1_00 = _DAT_fffffc12 + (ushort)*pbVar9;
        sVar6 = sVar6 + -1;
        pbVar9 = pbVar9 + 1;
      } while (sVar6 != -1);
      sVar7 = sVar7 + 0x10;
      sVar8 = sVar8 + -1;
      if (sVar8 == -1) {
        return;
      }
    }
    *extraout_A1_00 = sVar6;
    _DAT_fffffc94 = 0;
    sVar6 = *(short *)(pbVar11 + 3) + -1;
    if (-1 < sVar6) {
      do {
        sVar5 = 2;
        pbVar9 = (byte *)0xfffffc97;
        pbVar11 = &UNK_0000651f;
        bVar12 = false;
        do {
          pbVar9 = pbVar9 + -1;
          pbVar11 = pbVar11 + -1;
          bVar2 = *pbVar11;
          bVar3 = *pbVar9;
          *pbVar9 = *pbVar9 + *pbVar11 + bVar12;
          bcdAdjust(*pbVar9);
          sVar5 = sVar5 + -1;
          bVar12 = CARRY1(bVar3,CARRY1(bVar2,bVar12));
        } while (sVar5 != -1);
        sVar6 = sVar6 + -1;
      } while (sVar6 != -1);
    }
    rotina_08F36(extraout_A0);
    sVar6 = _DAT_fffffc12 + 0x20;
    *extraout_A1_01 = sVar6;
    *extraout_A1_01 = sVar6;
    sVar7 = sVar7 + 0x10;
    sVar8 = sVar8 + -1;
  } while (sVar8 != -1);
  return;
}

/* 0x06520 rotina_06520 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_06520(void)

{
  byte bVar1;
  short sVar2;
  short *in_A1;
  byte *unaff_A2;
  byte *pbVar3;
  
  sVar2 = 2;
  while( true ) {
    bVar1 = *unaff_A2 >> 4;
    if (bVar1 != 0) goto LAB_00006558;
    *in_A1 = _DAT_fffffc12 + 0x20;
    pbVar3 = unaff_A2 + 1;
    bVar1 = *unaff_A2 & 0xf;
    if (((*unaff_A2 & 0xf) != 0) || (sVar2 == 0)) break;
    *in_A1 = _DAT_fffffc12 + 0x20;
    sVar2 = sVar2 + -1;
    unaff_A2 = pbVar3;
    if (sVar2 == -1) {
      return;
    }
  }
  while( true ) {
    *in_A1 = _DAT_fffffc12 + (ushort)(byte)(bVar1 + 0x30);
    sVar2 = sVar2 + -1;
    if (sVar2 == -1) break;
    bVar1 = *pbVar3 >> 4;
    unaff_A2 = pbVar3;
LAB_00006558:
    *in_A1 = _DAT_fffffc12 + (ushort)(byte)(bVar1 + 0x30);
    pbVar3 = unaff_A2 + 1;
    bVar1 = *unaff_A2 & 0xf;
  }
  return;
}
