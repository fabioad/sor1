/* Laco do jogo, pausa, TIME OVER, GAME OVER, fim de cena, STAGE CLEAR, letras voando
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/07_jogo_pausa_fim_de_cena.asm */

/* 0x0762C modo_jogo */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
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
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x000401ee) */
/* WARNING: Removing unreachable block (ram,0x000401f6) */
/* WARNING: Removing unreachable block (ram,0x000401fe) */
/* WARNING: Removing unreachable block (ram,0x00040206) */
/* WARNING: Removing unreachable block (ram,0x0004068c) */
/* WARNING: Removing unreachable block (ram,0x000406a0) */
/* WARNING: Removing unreachable block (ram,0x000406e2) */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x000409f2) */
/* WARNING: Removing unreachable block (ram,0x000409ac) */
/* WARNING: Removing unreachable block (ram,0x000409d0) */
/* WARNING: Removing unreachable block (ram,0x000409da) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x00040262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short modo_jogo(void)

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
    DAT_fffffd10 = 0;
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
    uRamffffefb0 = _UNK_0000a572;
    uRamffffef4c = 0;
    uRamffffef0a = 0x180;
    rotina_07E9C();
    uRamfffff0b0 = _UNK_0000a572;
    uRamfffff04c = 0;
    uRamfffff00a = 0x1d0;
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
    _dificuldade_x2 = _opt_level;
    _fase_x2 = _fase_inicial * 2;
    _cena_x2 = 0;
    sVar4 = carrega_cena();
    _DAT_fffffc06 = 0;
    DAT_fffffc16 = 8;
    return sVar4;
  }
  if (jogo_parado != '\0') {
    uRamfffffa4a = 0x780;
    uRamfffffa4c = 0xa0;
    uRamfffffa4e = 0;
    uRamfffffa50 = 0xffff;
    uRamfffffa42 = 0xa0;
    uRamfffffa46 = 0x60;
    _DAT_fffffa5e = 0x1000;
    sVar4 = espera_quadros();
    if (((-1 < _DAT_ffffef82) && (bVar3 = DAT_00a10001, (bVar3 & 0x80) == 0)) &&
       ((p1_apertado & 0x40) != 0)) {
      sVar4 = rotina_078E6();
    }
    if ((p1_apertado & 0x80) == 0) {
      if (((-1 < _DAT_fffff082) && (bVar3 = DAT_00a10001, (bVar3 & 0x80) == 0)) &&
         ((p2_apertado & 0x40) != 0)) {
        sVar4 = rotina_078E6();
      }
      if ((p2_apertado & 0x80) == 0) {
        return sVar4;
      }
    }
    escreve_texto();
    uRamfffffa4a = 0x5a0;
    uRamfffffa4c = 0x9c;
    uRamfffffa4e = 0;
    uRamfffffa50 = 0xffff;
    uRamfffffa42 = 0x100;
    uRamfffffa46 = 0x50;
    _DAT_fffffa5e = _DAT_fffffa5e & 0xff;
    jogo_parado = 0;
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
    return 0;
  }
  _DAT_fffffc2a = _DAT_fffffc2a + 1;
  if ((_DAT_ffffefa4 < 0) && ((_jogador2 == 0x36 || (_DAT_fffff0a4 < 0)))) {
    jogo_parado = 0xff;
    som_toca();
    uRamfffffa4a = 0x780;
    uRamfffffa4c = 0xa0;
    uRamfffffa4e = 4;
    uRamfffffa50 = 0xffff;
    uRamfffffa42 = 0xa0;
    uRamfffffa46 = 0x60;
    _DAT_fffffa5e = 0x1000;
    sVar4 = espera_quadros();
    uRamfffffa4a = 0x5a0;
    uRamfffffa4c = 0x9c;
    uRamfffffa4e = 0;
    uRamfffffa50 = 0xffff;
    uRamfffffa42 = 0x100;
    uRamfffffa46 = 0x50;
    _DAT_fffffa5e = _DAT_fffffa5e & 0xff;
    _modo_pedido = 0x28;
    return sVar4;
  }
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
  sVar4 = seta_go();
  if ((0x31 < _jogador1) && (0x31 < _jogador2)) {
    return sVar4;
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
      return -1;
    }
    cVar1 = bcdAdjust(DAT_fffffc3d - UNK_000076eb);
    uVar2 = bcdAdjust((tempo_bcd - UNK_000076ea) - (DAT_fffffc3d < UNK_000076eb));
    _tempo_bcd = CONCAT11(uVar2,cVar1);
    if (cVar1 == '\0') {
      rotina_01B0C();
      Ram00c00004 = 0x8f80;
      Ram00c00004 = extraout_D1 + 0x20000;
      sVar4 = _DAT_fffffc12 + (_tempo_bcd >> 8 & 0xf) * 2 + 0x5c;
      Ram00c00000 = sVar4;
      sVar4 = sVar4 + 1;
      Ram00c00000 = sVar4;
      Ram00c00004 = 0x8f02;
      return sVar4;
    }
  }
  return sVar4;
}

/* 0x076EE rotina_076EE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_076EE(void)

{
  short sVar1;
  
  if (_fase_x2 != 0xc) {
    return;
  }
  if (_cena_x2 < 5) {
    sVar1 = 7;
    do {
      rotina_0772C();
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    sVar1 = 5;
    do {
      rotina_0772C();
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    return;
  }
  return;
}

/* 0x0772C rotina_0772C */
void rotina_0772C(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  code *pcVar4;
  int unaff_A5;
  code *pcVar5;
  
  if ((((*(byte *)(unaff_A5 + 0x49) & 0x10) == 0) && ((*(byte *)(unaff_A5 + 0x49) & 0x20) == 0)) &&
     (*(short *)(unaff_A5 + 0x5e) == 0)) {
    uVar1 = *(ushort *)(unaff_A5 + 0x24);
    if (uVar1 < 0xc0) {
      pcVar4 = (code *)&UNK_000077b4;
      sVar3 = uVar1 - 0xa0;
      sVar2 = 4;
    }
    else {
      pcVar4 = barra_de_energia_do_jogador;
      sVar3 = uVar1 - 0xc0;
      sVar2 = 3;
    }
    do {
      pcVar5 = pcVar4 + -4;
      if ((short)(*(short *)(pcVar4 + -6) + sVar3 * -2) <= *(short *)(unaff_A5 + 0x20)) {
        return;
      }
      pcVar4 = pcVar4 + -8;
      if ((short)(*(short *)pcVar4 + sVar3 * -2) <= *(short *)(unaff_A5 + 0x20)) {
        *(undefined4 *)(unaff_A5 + 0x40) = *(undefined4 *)pcVar5;
        return;
      }
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  return;
}

/* 0x077D4 barra_de_energia_do_jogador */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void barra_de_energia_do_jogador(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 unaff_D4w;
  ushort *unaff_A2;
  
  if (0x35 < *unaff_A2) {
    return;
  }
  if (unaff_A2[0x40] != unaff_A2[0x54]) {
    if ((short)unaff_A2[0x40] < (short)unaff_A2[0x54]) {
      unaff_A2[0x54] = unaff_A2[0x54] - 1;
    }
    else {
      unaff_A2[0x54] = unaff_A2[0x54] + 2;
    }
    uVar4 = _DAT_fffffc12 & 0xf000 | 0x87d1;
    Ram00c00004 = *(int *)(unaff_A2 + 0x3a) + 0x7e0000;
    uVar1 = unaff_A2[0x54];
    if ((short)uVar1 < 0) {
      uVar5 = CONCAT11((char)((ushort)unaff_D4w >> 8),0xff);
    }
    else {
      uVar5 = uVar1 >> 1 & 3;
    }
    uVar2 = unaff_A2[0x48];
    do {
      uVar1 = uVar1 - 8;
      if ((short)uVar1 < 0) {
        if ((char)uVar5 < '\x01') {
          uVar4 = _DAT_fffffc12 + 0x70;
        }
        else {
          uVar4 = uVar5 + uVar4;
          uVar5 = CONCAT11((char)(uVar5 >> 8),0xff);
        }
      }
      Ram00c00000 = uVar4;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffff);
    Ram00c00000 = _DAT_fffffc12 & 0xf000 | 0x87d9;
    sVar3 = 0xc - unaff_A2[0x48];
    if (sVar3 != 0) {
      do {
        Ram00c00000 = 0x780;
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
    }
    return;
  }
  return;
}

/* 0x078E6 rotina_078E6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_078E6(void)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  undefined4 unaff_D3;
  byte *pbVar5;
  byte *pbVar6;
  short *extraout_A1;
  int unaff_A2;
  bool bVar7;
  
  _DAT_fffffc94 = 0;
  sVar4 = *(short *)(unaff_A2 + 0x4c) + -1;
  if (-1 < sVar4) {
    do {
      sVar2 = 2;
      pbVar5 = (byte *)0xfffffc97;
      pbVar6 = &UNK_00007957;
      bVar7 = false;
      do {
        pbVar5 = pbVar5 + -1;
        pbVar6 = pbVar6 + -1;
        bVar3 = *pbVar6;
        bVar1 = *pbVar5;
        *pbVar5 = *pbVar5 + *pbVar6 + bVar7;
        bcdAdjust(*pbVar5);
        sVar2 = sVar2 + -1;
        bVar7 = CARRY1(bVar1,CARRY1(bVar3,bVar7));
      } while (sVar2 != -1);
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
  }
  rotina_08F2C();
  *extraout_A1 = _DAT_fffffc12 + 0x2f;
  _DAT_fffffc94 = 0;
  sVar4 = *(short *)(unaff_A2 + 0x4e) + -1;
  if (-1 < sVar4) {
    do {
      sVar2 = 2;
      pbVar5 = (byte *)0xfffffc97;
      pbVar6 = &UNK_00007957;
      bVar7 = false;
      do {
        pbVar5 = pbVar5 + -1;
        pbVar6 = pbVar6 + -1;
        bVar3 = *pbVar6;
        bVar1 = *pbVar5;
        *pbVar5 = *pbVar5 + *pbVar6 + bVar7;
        bcdAdjust(*pbVar5);
        sVar2 = sVar2 + -1;
        bVar7 = CARRY1(bVar1,CARRY1(bVar3,bVar7));
      } while (sVar2 != -1);
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
  }
  Ram00c00004 = unaff_D3;
  sVar4 = 2;
  pbVar5 = &DAT_fffffc94;
  while( true ) {
    bVar3 = *pbVar5 >> 4;
    if (bVar3 != 0) goto LAB_00008f6e;
    Ram00c00000 = _DAT_fffffc12 + 0x20;
    pbVar6 = pbVar5 + 1;
    bVar3 = *pbVar5 & 0xf;
    if (((*pbVar5 & 0xf) != 0) || (sVar4 == 0)) break;
    Ram00c00000 = _DAT_fffffc12 + 0x20;
    sVar4 = sVar4 + -1;
    pbVar5 = pbVar6;
    if (sVar4 == -1) {
      return;
    }
  }
  while( true ) {
    Ram00c00000 = _DAT_fffffc12 + (ushort)(byte)(bVar3 + 0x30);
    sVar4 = sVar4 + -1;
    if (sVar4 == -1) break;
    bVar3 = *pbVar6 >> 4;
    pbVar5 = pbVar6;
LAB_00008f6e:
    Ram00c00000 = _DAT_fffffc12 + (ushort)(byte)(bVar3 + 0x30);
    pbVar6 = pbVar5 + 1;
    bVar3 = *pbVar5 & 0xf;
  }
  return;
}

/* 0x07A7A rotina_07A7A */
void rotina_07A7A(void)

{
  undefined2 *puVar1;
  byte bVar2;
  undefined2 *unaff_A2;
  
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  unaff_A2[0x49] = 3;
  *(undefined4 *)(unaff_A2 + 0x17) = 0xfffac400;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x14;
  *unaff_A2 = 6;
  bVar2 = *(byte *)(unaff_A2 + 0x19);
  *(byte *)(unaff_A2 + 0x19) = bVar2 & 0xfe;
  if ((bVar2 & 1) == 0) {
    return;
  }
  puVar1 = *(undefined2 **)(unaff_A2 + 0x1a);
  *(byte *)(puVar1 + 0xf) = *(byte *)(puVar1 + 0xf) | 0x10;
  *(byte *)(puVar1 + 0x19) = *(byte *)(puVar1 + 0x19) & 0xfe;
  *puVar1 = 4;
  *(undefined4 *)(puVar1 + 0x17) = 0xfffd0000;
  puVar1[7] = 0x14;
  *(undefined4 *)(puVar1 + 0x15) = 0x10000;
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
    *(int *)(puVar1 + 0x15) = -*(int *)(puVar1 + 0x15);
    *(byte *)((int)puVar1 + 0xf) = *(byte *)((int)puVar1 + 0xf) | 1;
  }
  return;
}

/* 0x07B20 treme_a_tela */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void treme_a_tela(void)

{
  short sVar1;
  int iVar2;
  
  if (tremor != 0) {
    _DAT_fffffc4e = *(undefined2 *)(&UNK_00007b44 + (short)(tremor & 0x3e));
    tremor = tremor - 1;
    iVar2 = -0x5a0;
    sVar1 = 0xc;
    do {
      if (*(short *)(iVar2 + 0xc) == 0x6c) {
        *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) & 1;
        *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) | 2;
      }
      iVar2 = iVar2 + 0x20;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    return;
  }
  _DAT_fffffc4e = 0;
  iVar2 = -0x5a0;
  sVar1 = 0xc;
  do {
    if ((*(short *)(iVar2 + 0xc) == 0x6c) && ((*(byte *)(iVar2 + 0x1e) & 1) != 0)) {
      *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) & 1;
      *(undefined2 *)(iVar2 + 0xe) = *(undefined2 *)(iVar2 + 0xe);
    }
    iVar2 = iVar2 + 0x20;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x07E9C rotina_07E9C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_07E9C(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined2 *unaff_A2;
  
  if ((short)unaff_A2[0x41] < 0) {
    sVar1 = 3;
    iVar2 = *(int *)(unaff_A2 + 0x3a) + -0x60000;
  }
  else {
    sVar1 = unaff_A2[6] << 2;
    unaff_A2[0x33] = *(undefined2 *)(&UNK_00007ed6 + sVar1);
    unaff_A2[0x34] = *(undefined2 *)(&UNK_00007ed8 + sVar1);
    unaff_A2[0x35] = *(undefined2 *)(&UNK_00007eda + sVar1);
    unaff_A2[0x28] = 0x78;
    unaff_A2[0x48] = 0xc;
    unaff_A2[0x40] = 0x68;
    unaff_A2[0x54] = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
    unaff_A2[7] = 0x23;
    *unaff_A2 = 0x32;
    sVar1 = 0x48;
    sVar3 = 0xd8;
    if (unaff_A2 != (undefined2 *)&jogador1) {
      sVar1 = 0x38;
      sVar3 = 200;
    }
    if ((_fase_x2 == 4) && (_cena_x2 == 8)) {
      sVar1 = sVar1 + 0x40;
    }
    if ((_fase_x2 == 8) && (_cena_x2 == 6)) {
      sVar1 = sVar1 + 0x80;
    }
    unaff_A2[8] = 0xffff;
    *(undefined4 *)(unaff_A2 + 0x2d) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    sVar1 = sVar1 - _camera_x;
    unaff_A2[0x10] = sVar1;
    unaff_A2[1] = sVar1;
    sVar3 = sVar3 + _camera_y;
    unaff_A2[0x12] = sVar3;
    unaff_A2[3] = unaff_A2[0x2f] + sVar3;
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
    sVar1 = 1;
    iVar2 = *(int *)(unaff_A2 + 0x3a) + 0xfa0000;
  }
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

/* 0x07EF6 rotina_07EF6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_07EF6(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined2 *unaff_A2;
  
  if ((short)unaff_A2[0x41] < 0) {
    sVar1 = 3;
    iVar2 = *(int *)(unaff_A2 + 0x3a) + -0x60000;
    goto LAB_000080c8;
  }
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  unaff_A2[7] = 1;
  *unaff_A2 = 2;
  sVar1 = *(short *)((int)(&UNK_000080e8 + _fase_x2) +
                    (int)_cena_x2 + (int)*(short *)(&UNK_000080e8 + _fase_x2));
  if (sVar1 == 0) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
    unaff_A2[7] = 0x23;
    *unaff_A2 = 0x32;
LAB_00007fae:
    sVar1 = 0x48;
    sVar3 = 0xd8;
    if (unaff_A2 != (undefined2 *)&jogador1) {
      sVar1 = 0x38;
      sVar3 = 200;
    }
  }
  else {
    if (sVar1 == 1) goto LAB_00007fae;
    if (sVar1 == 2) {
      sVar1 = -0x28;
      sVar3 = 0xd8;
      if (unaff_A2 != (undefined2 *)&jogador1) {
        sVar1 = -0x38;
        sVar3 = 200;
      }
    }
    else if (sVar1 == 3) {
      sVar1 = 0xa8;
      sVar3 = 0xd8;
      if (unaff_A2 != (undefined2 *)&jogador1) {
        sVar1 = 0x98;
        sVar3 = 200;
      }
    }
    else {
      sVar1 = 0x50;
      if (unaff_A2 != (undefined2 *)&jogador1) {
        sVar1 = 0xf0;
        unaff_A2[7] = 0;
      }
      sVar3 = 0xb8;
    }
  }
  if ((_fase_x2 == 4) && (_cena_x2 == 8)) {
    sVar1 = sVar1 + 0x40;
  }
  if ((_fase_x2 == 8) && (_cena_x2 == 6)) {
    sVar1 = sVar1 + 0x80;
  }
  unaff_A2[8] = 0xffff;
  *(undefined4 *)(unaff_A2 + 0x2d) = 0;
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  sVar1 = sVar1 - _camera_x;
  unaff_A2[0x10] = sVar1;
  unaff_A2[1] = sVar1;
  sVar3 = sVar3 + _camera_y;
  unaff_A2[0x12] = sVar3;
  unaff_A2[3] = unaff_A2[0x2f] + sVar3;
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
  sVar1 = 1;
  iVar2 = *(int *)(unaff_A2 + 0x3a) + 0xfa0000;
LAB_000080c8:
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

/* 0x080B0 rotina_080B0 */
void rotina_080B0(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  int unaff_A2;
  
  sVar1 = 3;
  iVar2 = *(int *)(unaff_A2 + 0x74) + -0x60000;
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

/* 0x08188 seta_go */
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

ulonglong seta_go(void)

{
  short *psVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  undefined2 extraout_D0u;
  undefined2 extraout_D0u_00;
  uint in_D0;
  undefined4 uVar5;
  uint uVar6;
  undefined4 in_D1;
  undefined4 extraout_D1;
  undefined4 extraout_D1_00;
  undefined4 uVar7;
  ulonglong uVar8;
  
  if (_DAT_fffffa40 != 0) {
    _DAT_fffffa40 = _DAT_fffffa40 - 1;
    uVar6 = CONCAT22((short)(in_D0 >> 0x10),_DAT_fffffa40);
    in_D0 = uVar6 & 0xffff0018;
    if ((_DAT_fffffa40 & 0x18) != 0) {
      bVar3 = DAT_fffffa5e & 0x10;
      DAT_fffffa5e = DAT_fffffa5e | 0x10;
      if (bVar3 != 0) {
        return CONCAT44(uVar6,in_D1) & 0xffff0018ffffffff;
      }
      if (_UNK_00042ab2 == 0) {
        uVar6 = 0xffffffff;
      }
      else {
        if (bRam00ffa00e <= (byte)(&UNK_000429d7)[_UNK_00042ab2]) {
          bRam00ffa155 = bRam00ffa155 | 0x40;
          bRam00ffa00e = (&UNK_000429d7)[_UNK_00042ab2];
          fm_abre_canal();
          uRam00ffa6cc = 0;
        }
        uVar6 = 0;
      }
      return (ulonglong)uVar6 << 0x20;
    }
  }
  DAT_fffffa5e = DAT_fffffa5e & 0xef;
  if (cena_concluida != '\0') {
    psVar1 = (short *)((int)(&tabela_fim_de_cena + _fase_x2) +
                      (int)_cena_x2 + (int)*(short *)(&tabela_fim_de_cena + _fase_x2));
    (*(code *)((int)*psVar1 + (int)psVar1))();
    _tempo_bcd = 0x9900;
    DAT_fffffc3e = 0;
    rotina_01CA6();
    cena_concluida = 0;
    _cena_x2 = _cena_x2 + 2;
    if (_cena_x2 == *(short *)(&UNK_000081c6 + _fase_x2)) {
      _cena_x2 = 0;
      _fase_x2 = _fase_x2 + 2;
      if (_fase_x2 == 0x10) {
        rotina_082A2();
        rotina_082A2();
        uVar5 = CONCAT22(extraout_D0u,_jogador2 | _jogador1);
        uVar7 = extraout_D1;
        if ((_jogador2 | _jogador1) != 0) {
          paleta_fade_para_preto();
          do {
            espera_quadros();
            laco_do_jogador();
            laco_do_jogador();
            uVar5 = CONCAT22(extraout_D0u_00,_jogador2 | _jogador1);
            uVar7 = extraout_D1_00;
          } while ((_jogador2 | _jogador1) != 0);
        }
        _modo_pedido = 0x1c;
        return CONCAT44(uVar5,uVar7);
      }
    }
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
    uVar8 = (*(code *)((int)*psVar1 + (int)psVar1))();
    return uVar8;
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x082A2 rotina_082A2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_082A2(void)

{
  short sVar1;
  int iVar2;
  int extraout_D1;
  short sVar3;
  byte *pbVar4;
  short *extraout_A1;
  ushort *unaff_A2;
  bool bVar5;
  
  if (*unaff_A2 == 0x3c) {
    return;
  }
  bVar5 = *unaff_A2 < 0x32;
  if ((*unaff_A2 < 0x33) && (rotina_0BAA4(), bVar5)) {
    *unaff_A2 = 0x3c;
    unaff_A2[0x1d] = 0;
    unaff_A2[0x39] = 0;
    rotina_01CC4();
    Ram00c00004 = *(int *)(unaff_A2 + 0x3a) + 0xfa0000;
    rotina_01AFC();
    *(int *)(extraout_A1 + 2) = extraout_D1 + 0x800000;
    pbVar4 = &UNK_0000ba92;
    while( true ) {
      if (*pbVar4 == 0) break;
      *extraout_A1 = _DAT_fffffc12 + (ushort)*pbVar4;
      pbVar4 = pbVar4 + 1;
    }
    return;
  }
  *unaff_A2 = 0;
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

/* 0x0839C rotina_0839C */
void rotina_0839C(void)

{
  return;
}

/* 0x0839E rotina_0839E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0839E(void)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < _DAT_ffffef82) {
    rotina_083E8();
    if ((!bVar1) && (_DAT_ffffef80 = _DAT_ffffef80 + 0x20, 0x68 < _DAT_ffffef80)) {
      _DAT_ffffef80 = 0x68;
    }
  }
  bVar1 = false;
  if (-1 < _DAT_fffff082) {
    rotina_083E8();
    if ((!bVar1) && (_DAT_fffff080 = _DAT_fffff080 + 0x20, 0x68 < _DAT_fffff080)) {
      _DAT_fffff080 = 0x68;
    }
  }
  return;
}

/* 0x083E8 rotina_083E8 */
void rotina_083E8(void)

{
  short sVar1;
  int unaff_A2;
  
  if (0 < *(short *)(unaff_A2 + 0x80)) {
    return;
  }
  sVar1 = *(short *)(unaff_A2 + 0x82) + -1;
  *(short *)(unaff_A2 + 0x82) = sVar1;
  if (-1 < sVar1) {
    DAT_fffffc4d = 0xff;
    rotina_07E9C();
    return;
  }
  *(short *)(unaff_A2 + 0xa4) = *(short *)(unaff_A2 + 0xa4) + -1;
  rotina_0B988();
  return;
}

/* 0x08496 rotina_08496 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_08496(void)

{
  byte *in_A0;
  int unaff_A2;
  
  in_A0[0] = 0;
  in_A0[1] = 0;
  if (*(short *)(unaff_A2 + 0x82) < 0) {
    return;
  }
  *in_A0 = *in_A0 | 8;
  if ((_fase_x2 == 6) && (_cena_x2 == 0x14)) {
    *in_A0 = *in_A0 | 2;
  }
  return;
}

/* 0x084C0 rotina_084C0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_084C0(void)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < _DAT_ffffef82) {
    rotina_083E8();
    if ((!bVar1) && (_DAT_ffffef80 = _DAT_ffffef80 + 8, 0x68 < _DAT_ffffef80)) {
      _DAT_ffffef80 = 0x68;
    }
  }
  bVar1 = false;
  if (-1 < _DAT_fffff082) {
    rotina_083E8();
    if ((!bVar1) && (_DAT_fffff080 = _DAT_fffff080 + 8, 0x68 < _DAT_fffff080)) {
      _DAT_fffff080 = 0x68;
    }
  }
  return;
}

/* 0x08506 rotina_08506 */
void rotina_08506(void)

{
  short sVar1;
  undefined4 *puVar2;
  
  som_toca();
  rotina_084C0();
  fade_sai();
  sVar1 = 0x2bf;
  puVar2 = (undefined4 *)&inimigos;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  uRamfffffa4a = 0x5a0;
  uRamfffffa4c = 0x9c;
  uRamfffffa4e = 0;
  uRamfffffa50 = 0xffff;
  uRamfffffa42 = 0x100;
  uRamfffffa46 = 0x50;
  DAT_fffffa5e = 0;
  return;
}

/* 0x08550 rotina_08550 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_08550(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  
  rotina_084C0();
  sVar1 = 0x78;
  do {
    espera_quadros();
    rotina_0B44E();
    rotina_0B44E();
    laco_dos_objetos();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  puVar3 = &jogador1;
  sVar1 = 0xd;
  do {
    puVar3[0x1e] = puVar3[0x1e] & 0xf7;
    puVar3 = puVar3 + 0x100;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  do {
    espera_quadros();
    rotina_0B44E();
    rotina_0B44E();
    laco_dos_objetos();
    _DAT_fffffc1e = _DAT_fffffc1e + -1;
  } while (_DAT_fffffc1e != -0x10);
  fade_sai();
  sVar1 = 0x2bf;
  puVar2 = (undefined4 *)&inimigos;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  uRamfffffa4a = 0x5a0;
  uRamfffffa4c = 0x9c;
  uRamfffffa4e = 0;
  uRamfffffa50 = 0xffff;
  uRamfffffa42 = 0x100;
  uRamfffffa46 = 0x50;
  DAT_fffffa5e = 0;
  return;
}

/* 0x08626 rotina_08626 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_08626(void)

{
  char cVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  short *psVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  rotina_084C0();
  sVar3 = 0x67;
  puVar4 = (undefined4 *)&efeitos;
  do {
    *puVar4 = 0;
    sVar3 = sVar3 + -1;
    puVar4 = puVar4 + 1;
  } while (sVar3 != -1);
  DAT_fffffcfc = 0;
  do {
    espera_quadros();
    rotina_086EA();
    rotina_086EA();
    rotina_087A8();
    psVar5 = (short *)&efeitos;
    pcVar6 = &DAT_fffffca0;
    pcVar8 = 
    "\x01\x01\x01\x02\x02\x03\x02\x01\x03\x03\x03\x02\x04\x01\x04\x02\x03\x03\x02\x01\x01\x02";
    sVar3 = 0xc;
    do {
      if (*psVar5 != 0) {
        cVar1 = *pcVar6;
        pcVar9 = pcVar8 + 1;
        pcVar7 = pcVar6 + 1;
        *pcVar6 = *pcVar6 - *pcVar8;
        cVar2 = *pcVar7;
        pcVar8 = pcVar8 + 2;
        pcVar6 = pcVar6 + 2;
        *pcVar7 = *pcVar9 + *pcVar7;
        psVar5[1] = ((short)cVar1 >> 2) + psVar5[1];
        psVar5[3] = (short)cVar2 + psVar5[3];
        if (0xff < (ushort)psVar5[3]) {
          *psVar5 = 0;
        }
      }
      psVar5 = psVar5 + 0x10;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
  } while ((_DAT_ffffef20 < 0x280) || (_DAT_fffff020 < 0x280));
  sVar3 = 0x67;
  puVar4 = (undefined4 *)&efeitos;
  do {
    *puVar4 = 0;
    sVar3 = sVar3 + -1;
    puVar4 = puVar4 + 1;
  } while (sVar3 != -1);
  DAT_fffffcfd = 0;
  fade_sai();
  sVar3 = 0x2bf;
  puVar4 = (undefined4 *)&inimigos;
  do {
    *puVar4 = 0;
    sVar3 = sVar3 + -1;
    puVar4 = puVar4 + 1;
  } while (sVar3 != -1);
  uRamfffffa4a = 0x5a0;
  uRamfffffa4c = 0x9c;
  uRamfffffa4e = 0;
  uRamfffffa50 = 0xffff;
  uRamfffffa42 = 0x100;
  uRamfffffa46 = 0x50;
  DAT_fffffa5e = 0;
  return;
}

/* 0x086EA rotina_086EA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_086EA(void)

{
  ushort uVar1;
  byte *in_A0;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int unaff_A2;
  
  in_A0[0] = 0;
  in_A0[1] = 0;
  if (*(short *)(unaff_A2 + 0x82) < 0) {
    *(undefined2 *)(unaff_A2 + 0x20) = 0x280;
    return;
  }
  *(undefined1 *)(unaff_A2 + 0x49) = 0;
  if (*(ushort *)(unaff_A2 + 0x24) != 0xb8) {
    if (*(ushort *)(unaff_A2 + 0x24) < 0xb8) {
      *in_A0 = *in_A0 | 2;
    }
    else {
      *in_A0 = *in_A0 | 1;
    }
  }
  if (0x1df < *(ushort *)(unaff_A2 + 0x20)) {
    if (DAT_fffffcfc == '\0') {
      DAT_fffffcfc = 0xff;
      in_A0[1] = in_A0[1] | 0x40;
      _DAT_fffffc1a = _camera_x;
      puVar2 = (undefined2 *)&efeitos;
      uVar1 = 0xc;
      puVar3 = (undefined2 *)&DAT_fffffca0;
      do {
        *puVar2 = 2;
        puVar2[5] = 0xe000;
        puVar2[6] = 100;
        puVar2[7] = (uVar1 & 3) * 2;
        puVar2[8] = 0xffff;
        puVar2[1] = 0x1f0;
        puVar2[3] = 0x40;
        puVar2[0xf] = 0x1c00;
        *puVar3 = 0x800;
        puVar2 = puVar2 + 0x10;
        uVar1 = uVar1 - 1;
        puVar3 = puVar3 + 1;
      } while (uVar1 != 0xffff);
      *(short *)(unaff_A2 + 0x20) = *(short *)(unaff_A2 + 0x20) + 1;
      return;
    }
    *in_A0 = *in_A0 | 8;
    return;
  }
  *in_A0 = *in_A0 | 8;
  return;
}

/* 0x08790 rotina_08790 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_08790(void)

{
  short *psVar1;
  
  _DAT_fffffc60 = 0;
  _DAT_ffffefae = 0x10;
  DAT_ffffef58 = 0;
  _DAT_fffff0ae = 0x10;
  DAT_fffff058 = 0;
  if (_opcao_menu == 2) {
    return;
  }
  rotina_0B44E();
  barra_de_energia_do_jogador();
  rotina_0B44E();
  barra_de_energia_do_jogador();
  laco_dos_objetos();
  camera();
  if ((_fase_x2 == 2) && (_cena_x2 == 8)) {
    return;
  }
  if ((_fase_x2 == 6) && (_cena_x2 == 0x12)) {
    return;
  }
  psVar1 = (short *)((int)(&UNK_00003178 + _fase_x2) +
                    (int)_cena_x2 + (int)*(short *)(&UNK_00003178 + _fase_x2));
                    /* WARNING: Could not recover jumptable at 0x00003176. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*psVar1 + (int)psVar1))();
  return;
}

/* 0x087A8 rotina_087A8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_087A8(void)

{
  short *psVar1;
  
  if (_opcao_menu == 2) {
    return;
  }
  rotina_0B44E();
  barra_de_energia_do_jogador();
  rotina_0B44E();
  barra_de_energia_do_jogador();
  laco_dos_objetos();
  camera();
  if ((_fase_x2 == 2) && (_cena_x2 == 8)) {
    return;
  }
  if ((_fase_x2 == 6) && (_cena_x2 == 0x12)) {
    return;
  }
  psVar1 = (short *)((int)(&UNK_00003178 + _fase_x2) +
                    (int)_cena_x2 + (int)*(short *)(&UNK_00003178 + _fase_x2));
                    /* WARNING: Could not recover jumptable at 0x00003176. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*psVar1 + (int)psVar1))();
  return;
}

/* 0x08812 fade_sai */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fade_sai(void)

{
  undefined2 unaff_D6w;
  undefined2 unaff_D7w;
  undefined4 unaff_A6;
  
  jogo_parado = 0xff;
  _DAT_fffffc30 = 0;
  _DAT_fffffc32 = unaff_A6;
  _DAT_fffffc36 = unaff_D6w;
  _DAT_fffffc38 = unaff_D7w;
  do {
    _DAT_fffffc3a = 4;
    do {
      espera_quadros();
      _DAT_fffffc3a = _DAT_fffffc3a + -1;
    } while (-1 < _DAT_fffffc3a);
    paleta_fade_linha();
    paleta_fade_linha();
    if (_opcao_menu == 2) {
      paleta_fade_linha();
    }
    paleta_fade_linha();
    _DAT_fffffc30 = _DAT_fffffc30 + 1;
  } while (_DAT_fffffc30 != 8);
  return;
}

/* 0x088C4 fade_entra */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fade_entra(void)

{
  undefined2 unaff_D6w;
  undefined2 unaff_D7w;
  undefined4 unaff_A6;
  
  _DAT_fffffc30 = 7;
  _DAT_fffffc32 = unaff_A6;
  _DAT_fffffc36 = unaff_D6w;
  _DAT_fffffc38 = unaff_D7w;
  do {
    _DAT_fffffc3a = 4;
    do {
      espera_quadros();
      _DAT_fffffc3a = _DAT_fffffc3a + -1;
    } while (-1 < _DAT_fffffc3a);
    paleta_fade_linha();
    paleta_fade_linha();
    if (_opcao_menu == 2) {
      paleta_fade_linha();
    }
    paleta_fade_linha();
    camera();
    rolagem_do_fundo();
    _DAT_fffffc30 = _DAT_fffffc30 + -1;
  } while (-1 < _DAT_fffffc30);
  return;
}

/* 0x08976 rotina_08976 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_08976(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  bool bVar10;
  undefined1 uVar11;
  
  DAT_fffffcfe = 0xff;
  DAT_fffffcc9 = 0;
  if (-1 < _DAT_ffffef82) {
    rotina_083E8();
  }
  if (-1 < _DAT_fffff082) {
    rotina_083E8();
  }
  sVar4 = 0x17f;
  puVar8 = (undefined4 *)&inimigos;
  do {
    *puVar8 = 0;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
  } while (sVar4 != -1);
  sVar4 = 5;
  do {
    uRamfffffa1f = 0;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  som_toca();
  jogo_parado = 0xff;
  _DAT_fffffca0 = &UNK_0000902e;
  rotina_08D9A();
  espera_quadros();
  _DAT_fffffc12 = 0xa760;
  desenha_mapa_de_tiles();
  rotina_01CA6();
  if (-1 < _DAT_ffffef82) {
    rotina_01CC4();
    uRamffffef99 = 0xff;
    rotina_01B3C();
  }
  if (-1 < _DAT_fffff082) {
    rotina_01CC4();
    uRamfffff099 = 0xff;
    rotina_01B3C();
  }
  fade_sai();
  DAT_ffffef1e = 0;
  DAT_ffffef32 = 0;
  DAT_ffffef49 = 0;
  DAT_fffff01e = 0;
  DAT_fffff032 = 0;
  DAT_fffff049 = 0;
  espera_quadros();
  sVar4 = 0x23f;
  puVar8 = (undefined4 *)&inimigos;
  do {
    *puVar8 = 0;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
  } while (sVar4 != -1);
  _DAT_fffffc4e = 0;
  _DAT_fffffc64 = 0;
  _DAT_fffffc1e = 0;
  _camera_y = 0;
  _DAT_fffffc1a = CONCAT22(0xff00,DAT_fffffc1a_2);
  _camera_x = CONCAT22(0x100,camera_x_2);
  do {
    espera_quadros();
    sVar4 = 0xc;
    iVar3 = -0x5a0;
    do {
      iVar6 = iVar3;
      *(short *)(iVar6 + 6) = *(short *)(iVar6 + 6) + -1;
      sVar4 = sVar4 + -1;
      iVar3 = iVar6 + 0x20;
    } while (sVar4 != -1);
  } while (*(short *)(iVar6 + 6) != 0x40);
  DAT_fffffc40 = 0;
  DAT_fffffc41 = 0;
  rotina_016E0();
  rotina_016EC();
  escreve_texto();
  escreve_texto();
  escreve_texto();
  _DAT_fffffc94 = *(undefined4 *)(&UNK_00008aea + (short)((_fase_x2 & 0xe) * 2));
  _DAT_fffffc98 = 0;
  sVar4 = (tempo_bcd & 0xf) + (ushort)(tempo_bcd >> 4) * 10;
  if (sVar4 != 0) {
    sVar4 = sVar4 + -1;
    do {
      pbVar7 = (byte *)0xfffffc9b;
      pbVar9 = &UNK_00008ed5;
      sVar5 = 2;
      bVar10 = false;
      do {
        pbVar7 = pbVar7 + -1;
        pbVar9 = pbVar9 + -1;
        bVar1 = *pbVar9;
        bVar2 = *pbVar7;
        *pbVar7 = *pbVar7 + *pbVar9 + bVar10;
        bcdAdjust(*pbVar7);
        sVar5 = sVar5 + -1;
        bVar10 = CARRY1(bVar2,CARRY1(bVar1,bVar10));
      } while (sVar5 != -1);
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
  }
  _DAT_fffffc9c = *(undefined4 *)(&UNK_00008b5a + (short)((_dificuldade_x2 & 0xe) * 2));
  rotina_08F2C();
  rotina_08F2C();
  rotina_08F2C();
  _DAT_fffffc3a = 0x1e;
  do {
    espera_quadros();
    _DAT_fffffc1a = ((int)-_DAT_fffffc1a >> 3) + _DAT_fffffc1a;
    _camera_x = ((int)-_camera_x >> 3) + _camera_x;
    _DAT_fffffc3a = _DAT_fffffc3a + -1;
  } while (_DAT_fffffc3a != 0);
  _DAT_fffffc1a = _DAT_fffffc1a & 0xffff;
  _camera_x = _camera_x & 0xffff;
  uRamfffffc88 = _DAT_fffffc94;
  uRamfffffc8c = _DAT_fffffc98;
  uRamfffffc90 = _DAT_fffffc9c;
  _DAT_fffffc3a = 0;
  do {
    rotina_08F2C();
    uVar11 = 0;
    espera_quadros();
    rotina_08ED6();
  } while ((bool)uVar11);
  if (-1 < _DAT_ffffef82) {
    soma_pontos_bcd();
    uRamffffef99 = 0xff;
    rotina_01B3C();
  }
  if (-1 < _DAT_fffff082) {
    soma_pontos_bcd();
    uRamfffff099 = 0xff;
    rotina_01B3C();
  }
  do {
    rotina_08F2C();
    uVar11 = 0;
    espera_quadros();
    rotina_08ED6();
  } while ((bool)uVar11);
  if (-1 < _DAT_ffffef82) {
    soma_pontos_bcd();
    uRamffffef99 = 0xff;
    rotina_01B3C();
  }
  if (-1 < _DAT_fffff082) {
    soma_pontos_bcd();
    uRamfffff099 = 0xff;
    rotina_01B3C();
  }
  do {
    rotina_08F2C();
    uVar11 = 0;
    espera_quadros();
    rotina_08ED6();
  } while ((bool)uVar11);
  if (-1 < _DAT_ffffef82) {
    soma_pontos_bcd();
    uRamffffef99 = 0xff;
    rotina_01B3C();
  }
  if (-1 < _DAT_fffff082) {
    soma_pontos_bcd();
    uRamfffff099 = 0xff;
    rotina_01B3C();
  }
  espera_quadros();
  sVar4 = 0x67;
  puVar8 = (undefined4 *)&efeitos;
  do {
    *puVar8 = 0;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
  } while (sVar4 != -1);
  DAT_fffffcfd = 0;
  paleta_fade_do_preto();
  DAT_ffffef1e = DAT_ffffef1e & 0xef;
  DAT_fffff01e = DAT_fffff01e & 0xef;
  _DAT_ffffef80 = 0x68;
  _DAT_ffffefa8 = 0;
  _DAT_fffff080 = 0x68;
  _DAT_fffff0a8 = 0;
  _DAT_fffffc12 = 0x8760;
  desenha_mapa_de_tiles();
  rotina_01CA6();
  if (-1 < _DAT_ffffef82) {
    rotina_01CC4();
    uRamffffef99 = 0xff;
    rotina_01B3C();
  }
  if (-1 < _DAT_fffff082) {
    rotina_01CC4();
    uRamfffff099 = 0xff;
    rotina_01B3C();
  }
  return;
}

/* 0x08D9A rotina_08D9A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_08D9A(void)

{
  short sVar2;
  int iVar1;
  short sVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  espera_quadros();
  _DAT_fffffc56 = 0x7ec00001;
  _DAT_fffffc5a = 0x940f9300;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  espera_quadros();
  paleta_fade_linha();
  puVar5 = (undefined2 *)&efeitos;
  sVar2 = 0xc;
  puVar7 = _DAT_fffffca0;
  do {
    puVar5[5] = _DAT_fffffc5e ^ 0x8000 | 0x23f6;
    puVar5[6] = 0x9e;
    puVar5[7] = *puVar7;
    puVar5[8] = 0xffff;
    puVar8 = puVar7 + 2;
    puVar5[1] = puVar7[1];
    puVar7 = puVar7 + 3;
    puVar5[3] = *puVar8;
    *(undefined1 *)(puVar5 + 0xf) = 0x10;
    *puVar5 = 2;
    puVar5 = puVar5 + 0x10;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  sRamfffffb2e = _fase_x2 + 0x22;
  _DAT_fffffc3a = 0x1e;
  do {
    espera_quadros();
    iVar6 = -0x5a0;
    sVar2 = 0xc;
    iVar4 = 0x380000;
    do {
      iVar1 = 0x500000 - *(int *)(iVar6 + 6) >> 3;
      if (iVar1 == 0) {
        iVar1 = 0x10000;
      }
      *(int *)(iVar6 + 6) = iVar1 + *(int *)(iVar6 + 6);
      iVar1 = iVar4 - *(int *)(iVar6 + 2) >> 3;
      if (iVar1 == 0) {
        iVar1 = 0x10000;
      }
      *(int *)(iVar6 + 2) = iVar1 + *(int *)(iVar6 + 2);
      iVar4 = iVar4 + 0x100000;
      iVar6 = iVar6 + 0x20;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    _DAT_fffffc3a = _DAT_fffffc3a + -1;
  } while (_DAT_fffffc3a != 0);
  iVar6 = -0x5a0;
  sVar3 = 0xc;
  sVar2 = 0x38;
  _DAT_fffffc3a = 0;
  do {
    *(undefined2 *)(iVar6 + 6) = 0x50;
    *(short *)(iVar6 + 2) = sVar2;
    sVar2 = sVar2 + 0x10;
    iVar6 = iVar6 + 0x20;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x08ED6 rotina_08ED6 */
byte rotina_08ED6(void)

{
  byte bVar1;
  byte bVar2;
  short sVar5;
  byte bVar6;
  byte *in_A0;
  byte *pbVar7;
  bool bVar8;
  byte bVar3;
  byte bVar4;
  
  bVar6 = (p2_apertado | p1_apertado) & 0xf0;
  if (((p2_apertado | p1_apertado) & 0xf0) != 0) {
    in_A0[-0xffffffff00000003] = 0;
    in_A0[-0xffffffff00000002] = 0;
    in_A0[-0xffffffff00000001] = 0;
    in_A0[0] = 0;
    return bVar6;
  }
  if (*(int *)(in_A0 + -3) != 0) {
    pbVar7 = &UNK_00008ed5;
    sVar5 = 2;
    bVar8 = false;
    do {
      in_A0 = in_A0 + -1;
      pbVar7 = pbVar7 + -1;
      bVar2 = *in_A0;
      bVar6 = *pbVar7;
      bVar3 = *in_A0;
      bVar1 = *pbVar7;
      *in_A0 = (*in_A0 - *pbVar7) - bVar8;
      bVar4 = bcdAdjust(*in_A0);
      *in_A0 = bVar4;
      sVar5 = sVar5 + -1;
      bVar8 = bVar2 < bVar6 || bVar8 == true && bVar3 == bVar1;
    } while (sVar5 != -1);
    bVar6 = 0xff;
    if ((contador_quadros & 1) != 0) {
      bVar6 = som_toca();
    }
    return bVar6;
  }
  return bVar6;
}

/* 0x08F0E rotina_08F0E */
void rotina_08F0E(void)

{
  if ((contador_quadros & 1) != 0) {
    som_toca();
  }
  return;
}

/* 0x08F2C rotina_08F2C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_08F2C(void)

{
  byte bVar1;
  undefined4 in_D1;
  short sVar2;
  byte *in_A0;
  byte *pbVar3;
  
  Ram00c00004 = in_D1;
  sVar2 = 2;
  while( true ) {
    bVar1 = *in_A0 >> 4;
    if (bVar1 != 0) goto LAB_00008f6e;
    Ram00c00000 = _DAT_fffffc12 + 0x20;
    pbVar3 = in_A0 + 1;
    bVar1 = *in_A0 & 0xf;
    if (((*in_A0 & 0xf) != 0) || (sVar2 == 0)) break;
    Ram00c00000 = _DAT_fffffc12 + 0x20;
    sVar2 = sVar2 + -1;
    in_A0 = pbVar3;
    if (sVar2 == -1) {
      return;
    }
  }
  while( true ) {
    Ram00c00000 = _DAT_fffffc12 + (ushort)(byte)(bVar1 + 0x30);
    sVar2 = sVar2 + -1;
    if (sVar2 == -1) break;
    bVar1 = *pbVar3 >> 4;
    in_A0 = pbVar3;
LAB_00008f6e:
    Ram00c00000 = _DAT_fffffc12 + (ushort)(byte)(bVar1 + 0x30);
    pbVar3 = in_A0 + 1;
    bVar1 = *in_A0 & 0xf;
  }
  return;
}

/* 0x08F36 rotina_08F36 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_08F36(void)

{
  byte bVar1;
  short sVar2;
  byte *in_A0;
  byte *pbVar3;
  short *in_A1;
  
  sVar2 = 2;
  while( true ) {
    bVar1 = *in_A0 >> 4;
    if (bVar1 != 0) goto LAB_00008f6e;
    *in_A1 = _DAT_fffffc12 + 0x20;
    pbVar3 = in_A0 + 1;
    bVar1 = *in_A0 & 0xf;
    if (((*in_A0 & 0xf) != 0) || (sVar2 == 0)) break;
    *in_A1 = _DAT_fffffc12 + 0x20;
    sVar2 = sVar2 + -1;
    in_A0 = pbVar3;
    if (sVar2 == -1) {
      return;
    }
  }
  while( true ) {
    *in_A1 = _DAT_fffffc12 + (ushort)(byte)(bVar1 + 0x30);
    sVar2 = sVar2 + -1;
    if (sVar2 == -1) break;
    bVar1 = *pbVar3 >> 4;
    in_A0 = pbVar3;
LAB_00008f6e:
    *in_A1 = _DAT_fffffc12 + (ushort)(byte)(bVar1 + 0x30);
    pbVar3 = in_A0 + 1;
    bVar1 = *in_A0 & 0xf;
  }
  return;
}

/* 0x0907C letras_voando */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void letras_voando(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined *puVar4;
  
  _DAT_fffffdf6 = _DAT_fffffdf6 | 0x40;
  Ram00c00004 = _DAT_fffffdf6;
  jogo_parado = 0;
  _DAT_fffffca0 = &UNK_00008fe0;
  rotina_08D9A();
  espera_quadros();
  _DAT_fffffc3a = 0x1e;
  do {
    espera_quadros();
    iVar3 = -0x5a0;
    puVar4 = &UNK_00008fe0;
    sVar2 = 0xc;
    do {
      iVar1 = (int)((uint)*(ushort *)(puVar4 + 4) * 0x10000 - *(int *)(iVar3 + 6)) >> 3;
      if (iVar1 == 0) {
        iVar1 = 0x10000;
      }
      *(int *)(iVar3 + 6) = iVar1 + *(int *)(iVar3 + 6);
      iVar1 = (int)((uint)*(ushort *)(puVar4 + 2) * 0x10000 - *(int *)(iVar3 + 2)) >> 3;
      if (iVar1 == 0) {
        iVar1 = 0x10000;
      }
      *(int *)(iVar3 + 2) = iVar1 + *(int *)(iVar3 + 2);
      puVar4 = puVar4 + 6;
      iVar3 = iVar3 + 0x20;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    _DAT_fffffc3a = _DAT_fffffc3a + -1;
  } while (_DAT_fffffc3a != 0);
  jogo_parado = 0xff;
  return;
}
