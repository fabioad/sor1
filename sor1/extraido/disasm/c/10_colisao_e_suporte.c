/* Artes, mapas, colisao de golpes e do cenario
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x0A59C inimigo_espera_aparecer */
undefined4 inimigo_espera_aparecer(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar1;
  bool bVar2;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
  sub_0a56c();
  iVar1 = extraout_A0;
  if (_fase == 7) {
    bVar2 = false;
    if ((*(byte *)(extraout_A0 + 0x40) & 0x80) == 0) {
      if (*(short *)(extraout_A0 + 0x10) <= (short)(_camera_x + 0x144)) {
        return 0;
      }
      goto sub_0a5c8;
    }
  }
  else {
    bVar2 = (*(byte *)(extraout_A0 + 0x40) & 0x80) == 0;
    if (!bVar2) {
      if (_camera_x < *(ushort *)(extraout_A0 + 0x10)) {
        return 0;
      }
      goto sub_0a5c8;
    }
  }
  esta_na_tela_larga();
  iVar1 = extraout_A0_00;
  if (bVar2) {
    return 0;
  }
sub_0a5c8:
  *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) & 0xfe;
  *(byte *)(iVar1 + 0x40) = *(byte *)(iVar1 + 0x40) & 0x7f;
  return 1;
}

/* 0x0A5C8  */
undefined4 sub_0a5c8(void)

{
  int in_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfe;
  *(byte *)(in_A0 + 0x40) = *(byte *)(in_A0 + 0x40) & 0x7f;
  return 1;
}

/* 0x0A5D8  */
undefined4 sub_0a5d8(void)

{
  return 0;
}

/* 0x0A5F4 mapa_cru_carrega */
void mapa_cru_carrega(void)

{
  uint in_D0;
  short sVar1;
  
  sVar1 = 3;
  do {
    if ((char)in_D0 != '\0') {
      mapa_escreve_cru(in_D0,((ushort)in_D0 & 0xff) << 2);
    }
    in_D0 = in_D0 << 0x18 | in_D0 >> 8;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A63A arte_carrega */
void arte_carrega(void)

{
  uint in_D0;
  short sVar1;
  
  sVar1 = 3;
  do {
    if ((char)in_D0 != '\0') {
      _DAT_00c00004 = *(undefined4 *)((short)(((ushort)in_D0 & 0xff) << 3) + 0xa65a);
      in_D0 = nemesis_para_vram();
    }
    in_D0 = in_D0 << 0x18 | in_D0 >> 8;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A82A mapa_enigma_carrega */
void mapa_enigma_carrega(void)

{
  uint in_D0;
  short sVar1;
  
  sVar1 = 3;
  do {
    if ((char)in_D0 != '\0') {
      enigma_com_cabecalho(in_D0,(short)((ushort)in_D0 & 0xff) * 10);
    }
    in_D0 = in_D0 << 0x18 | in_D0 >> 8;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A8B8 mapa_bytes_carrega */
void mapa_bytes_carrega(void)

{
  uint in_D0;
  short sVar1;
  
  sVar1 = 3;
  do {
    if ((char)in_D0 != '\0') {
      mapa_escreve_bytes(in_D0,((ushort)in_D0 & 0xff) << 2);
    }
    in_D0 = in_D0 << 0x18 | in_D0 >> 8;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0A932  */
void sub_0a932(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined1 unaff_D7b;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar4;
  int extraout_A1;
  undefined1 *puVar5;
  int extraout_A1_00;
  int iVar6;
  short *psVar7;
  bool bVar8;
  
  if (_DAT_fffffb22 != 0) {
    sVar3 = 4;
    uVar2 = _DAT_fffffb22;
    psVar7 = (short *)0xfffffb24;
    do {
      bVar8 = *psVar7 == 0;
      if (!bVar8) {
        colisao_mutua_testa();
        iVar4 = extraout_A0;
        iVar6 = extraout_A1;
        if (!bVar8) goto sub_0a98c;
        bVar1 = (char)uVar2 - 1;
        uVar2 = (ushort)bVar1;
        in_A0 = extraout_A0;
        if (bVar1 == 0) break;
      }
      sVar3 = sVar3 + -1;
      psVar7 = psVar7 + 1;
    } while (sVar3 != -1);
  }
  if (jogadores_ativos == '\x03') {
    puVar5 = &jogador1;
    if (*(short *)(in_A0 + 0x3e) == -0x4800) {
      puVar5 = &jogador2;
    }
    if (((*(short *)(puVar5 + 100) != 0) && (bVar8 = *(char *)(in_A0 + 3) == '\0', !bVar8)) &&
       (colisao_caixas_compara(), !bVar8)) {
      iVar4 = extraout_A0_00;
      iVar6 = extraout_A1_00;
      if (*(char *)(extraout_A1_00 + 0x34) == '\0') {
        unaff_D7b = 0;
      }
      else {
        unaff_D7b = 2;
      }
sub_0a98c:
      *(short *)(iVar6 + 0x7e) = (short)iVar4;
      *(undefined1 *)(iVar6 + 0x7c) = unaff_D7b;
      return;
    }
  }
  return;
}

/* 0x0A98C  */
void sub_0a98c(void)

{
  undefined1 unaff_D7b;
  undefined2 in_A0w;
  int in_A1;
  
  *(undefined2 *)(in_A1 + 0x7e) = in_A0w;
  *(undefined1 *)(in_A1 + 0x7c) = unaff_D7b;
  return;
}

/* 0x0A9A4  */
void sub_0a9a4(void)

{
  char cVar1;
  byte bVar2;
  undefined4 in_D0;
  char unaff_D7b;
  char *in_A0;
  int in_A1;
  int iVar3;
  bool bVar4;
  
  cVar1 = *(char *)(in_A1 + 3);
  if ((cVar1 != '\0') && (bVar2 = in_A0[3], bVar2 != 0)) {
    iVar3 = 0x1a68e;
    if (*in_A0 == 'X') {
      iVar3 = 0x1aba8;
    }
    bVar4 = *(short *)(in_A0 + 0x10) < *(short *)(in_A1 + 0x10) &&
            *(short *)(in_A0 + 0x10) == *(short *)(in_A1 + 0x10);
    sub_0ac78();
    if ((!bVar4) &&
       (sub_0ac78((short)((short)CONCAT31((int3)((uint)in_D0 >> 8),cVar1) * 5) + 0x1a68f,
                  iVar3 + (short)((ushort)bVar2 * 5) + 1), unaff_D7b != '\0')) {
      sub_0ac78();
    }
    return;
  }
  return;
}

/* 0x0A9BA contato_troca_estado */
void contato_troca_estado(void)

{
  short unaff_D7w;
  undefined1 in_ZF;
  
  contato_testa();
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x0000a9c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(*(short *)((short)(unaff_D7w * 2) + 0xa9c8) + 0xa9c8))();
    return;
  }
  return;
}

/* 0x0A9D4  */
void sub_0a9d4(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x30) = 0x500;
  return;
}

/* 0x0A9DC  */
void sub_0a9dc(void)

{
  int in_A0;
  char *in_A1;
  
  if (*in_A1 == '\f') {
    *(undefined2 *)(in_A0 + 0x30) = 0x400;
  }
  else {
    *(undefined2 *)(in_A0 + 0x30) = 0x300;
    if (in_A1 < (char *)0xffffc900) {
      *(short *)(in_A0 + 0x32) = *(short *)(in_A0 + 0x32) + -2;
    }
    else {
      *(short *)(in_A0 + 0x32) = *(short *)(in_A0 + 0x32) - (ushort)(byte)in_A1[0x34];
    }
  }
  return;
}

/* 0x0AA02  */
void sub_0aa02(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x30) = 0x200;
  return;
}

/* 0x0AA08  */
void sub_0aa08(void)

{
  return;
}

/* 0x0AA14  */
void sub_0aa14(void)

{
  int in_A1;
  
  *(undefined1 *)(in_A1 + 0x7d) = 0;
  return;
}

/* 0x0AA20  */
void sub_0aa20(void)

{
  return;
}

/* 0x0AA22 contato_testa */
void contato_testa(void)

{
  undefined1 unaff_D7b;
  int extraout_A0;
  int extraout_A1;
  undefined1 in_ZF;
  
  sub_0aa34();
  if (!(bool)in_ZF) {
    *(short *)(extraout_A0 + 0x3e) = (short)extraout_A1;
    *(short *)(extraout_A1 + 0x7e) = (short)extraout_A0;
    *(undefined1 *)(extraout_A1 + 0x7c) = unaff_D7b;
  }
  return;
}

/* 0x0AA34  */
void sub_0aa34(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  short *psVar4;
  bool bVar5;
  
  if (_DAT_fffffb22 != 0) {
    sVar3 = 4;
    uVar2 = _DAT_fffffb22;
    psVar4 = (short *)0xfffffb24;
    do {
      if (*psVar4 != 0) {
        bVar5 = in_A0 == *psVar4;
        if ((!bVar5) && (colisao_mutua_testa(), in_A0 = extraout_A0, !bVar5)) {
          return;
        }
        bVar1 = (char)uVar2 - 1;
        uVar2 = (ushort)bVar1;
        if (bVar1 == 0) break;
      }
      sVar3 = sVar3 + -1;
      psVar4 = psVar4 + 1;
    } while (sVar3 != -1);
  }
  if (((jogadores_ativos & 1) != 0) && ((DAT_ffffb859 & 2) == 0)) {
    bVar5 = (bRamffffb87c & 1) == 0;
    if (!bVar5) {
      return;
    }
    sub_0aaa0();
    if (!bVar5) {
      return;
    }
  }
  if ((((jogadores_ativos & 2) != 0) && ((DAT_ffffb8d9 & 2) == 0)) && ((bRamffffb8fc & 1) == 0)) {
    sub_0aaa0();
    return;
  }
  return;
}

/* 0x0AAA0  */
void sub_0aaa0(void)

{
  byte bVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  int in_A1;
  int extraout_A1;
  int extraout_A1_00;
  bool bVar3;
  
  if (((*(short *)(in_A1 + 100) == 0) || (bVar3 = *(char *)(in_A0 + 3) == '\0', bVar3)) ||
     (colisao_caixas_compara(), in_A0 = extraout_A0, in_A1 = extraout_A1, bVar3)) {
    if (((*(char *)(in_A0 + 2) != '\0') && (bVar3 = *(short *)(in_A1 + 0x70) == 0, !bVar3)) &&
       ((colisao_caixas_compara(), !bVar3 && ((*(byte *)(extraout_A1_00 + 0x7c) & 1) == 0)))) {
      return;
    }
    return;
  }
  if (*(char *)(extraout_A1 + 0x34) != '\0') {
    if (*(ushort *)(extraout_A0 + 0x28) < 0x78) {
      return;
    }
    if (0x1c7 < *(ushort *)(extraout_A0 + 0x28)) {
      return;
    }
    bVar1 = *(byte *)(extraout_A1 + 0x42);
    *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) & 0xfe;
    *(byte *)(extraout_A0 + 0x37) = bVar1 | *(byte *)(extraout_A0 + 0x37);
    return;
  }
  if (*(short *)(extraout_A1 + 0x4c) != 0) {
    return;
  }
  if (*(char *)(extraout_A1 + 0x7c) == '\x03') {
    return;
  }
  sVar2 = *(short *)(extraout_A1 + 0x18) - *(short *)(extraout_A0 + 0x18);
  if (sVar2 < 0) {
    sVar2 = -sVar2;
  }
  if (8 < sVar2) {
    return;
  }
  return;
}

/* 0x0AB24 colisao_caixas_compara */
void colisao_caixas_compara(void)

{
  short sVar1;
  short in_D1w;
  char unaff_D7b;
  char *in_A0;
  int extraout_A0;
  int in_A1;
  int unaff_A2;
  int iVar2;
  bool bVar3;
  
  iVar2 = 0x1a68e;
  if (*in_A0 == 'X') {
    iVar2 = 0x1aba8;
  }
  iVar2 = iVar2 + (short)(in_D1w * 5);
  bVar3 = *(short *)(in_A0 + 0x10) < *(short *)(in_A1 + 0x10) &&
          *(short *)(in_A0 + 0x10) == *(short *)(in_A1 + 0x10);
  sub_0ab88();
  if (!bVar3) {
    sub_0ab88();
    if (unaff_D7b != '\0') {
      sVar1 = (short)*(char *)(iVar2 + 1) + *(short *)(extraout_A0 + 0x18);
      if ((sVar1 <= *(short *)(unaff_A2 + 0xc)) &&
         (*(short *)(unaff_A2 + 10) <= (short)(*(char *)(iVar2 + 2) + sVar1))) {
        return;
      }
      return;
    }
  }
  return;
}

/* 0x0AB88  */
void sub_0ab88(void)

{
  short in_D1w;
  short *unaff_A2;
  char *unaff_A3;
  
  if (((short)(*unaff_A3 + in_D1w) <= *unaff_A2) &&
     (unaff_A2[-1] <= (short)((short)unaff_A3[1] + *unaff_A3 + in_D1w))) {
    return;
  }
  return;
}

/* 0x0ABA4 colisao_mutua_testa */
uint colisao_mutua_testa(void)

{
  ushort uVar1;
  uint uVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int in_A1;
  int extraout_A1;
  bool bVar3;
  
  uVar2 = (uint)*(byte *)(in_A1 + 2);
  if (((*(byte *)(in_A1 + 2) == 0) || (bVar3 = *(char *)(in_A0 + 3) == '\0', bVar3)) ||
     (uVar2 = sub_0abf8(), in_A0 = extraout_A0, in_A1 = extraout_A1, bVar3)) {
    if (*(char *)(in_A0 + 2) == '\0') {
      return uVar2;
    }
    bVar3 = *(char *)(in_A1 + 3) == '\0';
    if (bVar3) {
      return 0;
    }
    uVar2 = sub_0abf8();
    if (bVar3) {
      return uVar2;
    }
    if (*(ushort *)(extraout_A0_00 + 0x28) < 0x78) {
      return uVar2;
    }
    uVar1 = *(ushort *)(extraout_A0_00 + 0x28);
  }
  else {
    if (*(ushort *)(extraout_A0 + 0x28) < 0x78) {
      return uVar2;
    }
    uVar1 = *(ushort *)(extraout_A0 + 0x28);
  }
  if (0x1c7 < uVar1) {
    return uVar2;
  }
  return uVar2;
}

/* 0x0ABF2  */
void sub_0abf2(void)

{
  return;
}

/* 0x0ABF8  */
void sub_0abf8(void)

{
  short in_D0w;
  short in_D1w;
  char unaff_D7b;
  char *in_A0;
  int in_A1;
  int iVar1;
  bool bVar2;
  
  iVar1 = 0x1a68e;
  if (*in_A0 == 'X') {
    iVar1 = 0x1aba8;
  }
  bVar2 = *(short *)(in_A0 + 0x10) < *(short *)(in_A1 + 0x10) &&
          *(short *)(in_A0 + 0x10) == *(short *)(in_A1 + 0x10);
  sub_0ac78();
  if ((!bVar2) &&
     (sub_0ac78((short)(in_D0w * 5) + 0x1a68f,iVar1 + (short)(in_D1w * 5) + 1), unaff_D7b != '\0'))
  {
    sub_0ac78();
  }
  return;
}

/* 0x0AC78  */
void sub_0ac78(void)

{
  short sVar1;
  short in_D0w;
  short in_D1w;
  char *unaff_A2;
  char *unaff_A3;
  
  sVar1 = (short)unaff_A2[1] + *unaff_A2 + in_D0w;
  if (((short)(*unaff_A3 + in_D1w) <= sVar1) &&
     ((short)(sVar1 - unaff_A2[1]) <= (short)((short)unaff_A3[1] + *unaff_A3 + in_D1w))) {
    return;
  }
  return;
}

/* 0x0ACA6  */
void sub_0aca6(void)

{
  char *pcVar1;
  short sVar2;
  short in_D0w;
  short extraout_D1w;
  short unaff_D2w;
  char *in_A0;
  int extraout_A1;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0x1a68e;
  if (*in_A0 == 'X') {
    iVar3 = 0x1aba8;
  }
  pcVar1 = (char *)(iVar3 + (short)((ushort)*(byte *)((short)in_A0 + 3) * 5));
  bVar4 = in_D0w == 0;
  sub_0ace8();
  if (!bVar4) {
    bVar4 = extraout_D1w == 0;
    sub_0ace8();
    if (!bVar4) {
      sVar2 = (short)*pcVar1 + *(short *)(extraout_A1 + 0x18);
      if ((sVar2 <= unaff_D2w) && (unaff_D2w <= (short)(pcVar1[1] + sVar2))) {
        return;
      }
    }
  }
  return;
}

/* 0x0ACE8  */
void sub_0ace8(void)

{
  short unaff_D3w;
  short unaff_D5w;
  char *unaff_A2;
  
  if (((short)(*unaff_A2 + unaff_D3w) <= unaff_D5w) &&
     (unaff_D5w <= (short)((short)unaff_A2[1] + *unaff_A2 + unaff_D3w))) {
    return;
  }
  return;
}

/* 0x0AD04 alcance_do_golpe_testa */
void alcance_do_golpe_testa(void)

{
  short sVar1;
  short in_D1w;
  char unaff_D7b;
  int extraout_A0;
  char *in_A0;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = (int)*(short *)(in_A0 + 0x42);
  if (*(short *)(iVar2 + 0x70) == 0) {
    return;
  }
  iVar3 = 0x1a68e;
  if (*in_A0 == 'X') {
    iVar3 = 0x1aba8;
  }
  iVar3 = iVar3 + (short)(in_D1w * 5);
  bVar4 = *(short *)(in_A0 + 0x10) < *(short *)(iVar2 + 0x10) &&
          *(short *)(in_A0 + 0x10) == *(short *)(iVar2 + 0x10);
  sub_0ab88();
  if (!bVar4) {
    sub_0ab88();
    if (unaff_D7b != '\0') {
      sVar1 = (short)*(char *)(iVar3 + 1) + *(short *)(extraout_A0 + 0x18);
      if ((sVar1 <= *(short *)(iVar2 + 0x7e)) &&
         (*(short *)(iVar2 + 0x7c) <= (short)(*(char *)(iVar3 + 2) + sVar1))) {
        return;
      }
      return;
    }
  }
  return;
}

/* 0x0AD18  */
void sub_0ad18(void)

{
  short in_D1w;
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  int in_A0;
  
  uVar1 = *(short *)(in_A0 + 0x10) + in_D1w;
  if ((short)uVar1 < 0) {
    uVar1 = 0;
  }
  uVar3 = *(ushort *)(in_A0 + 0x18);
  if ((short)uVar3 < 0) {
    uVar3 = 0;
  }
  uVar2 = *(ushort *)(in_A0 + 0x14);
  if ((short)uVar2 < 0) {
    uVar2 = 0;
  }
  bVar4 = *(byte *)((short)((uVar1 >> 4) + (uVar2 >> 3) * _DAT_ffffe02e) + 0xffa000);
  if (((byte)uVar1 & 0xf) < 8) {
    bVar4 = bVar4 >> 4;
  }
  if (*(ushort *)(_DAT_fffffc38 + (short)((bVar4 & 0xf) * 2)) <= uVar3) {
    return;
  }
  return;
}

/* 0x0AD1E  */
void sub_0ad1e(void)

{
  ushort uVar1;
  short unaff_D2w;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  int in_A0;
  
  uVar1 = *(ushort *)(in_A0 + 0x10);
  if ((short)uVar1 < 0) {
    uVar1 = 0;
  }
  uVar3 = *(ushort *)(in_A0 + 0x18);
  if ((short)uVar3 < 0) {
    uVar3 = 0;
  }
  uVar2 = *(short *)(in_A0 + 0x14) + unaff_D2w;
  if ((short)uVar2 < 0) {
    uVar2 = 0;
  }
  bVar4 = *(byte *)((short)((uVar1 >> 4) + (uVar2 >> 3) * _DAT_ffffe02e) + 0xffa000);
  if (((byte)uVar1 & 0xf) < 8) {
    bVar4 = bVar4 >> 4;
  }
  if (*(ushort *)(_DAT_fffffc38 + (short)((bVar4 & 0xf) * 2)) <= uVar3) {
    return;
  }
  return;
}

/* 0x0AD24  */
void sub_0ad24(void)

{
  ushort uVar1;
  ushort uVar2;
  short unaff_D3w;
  ushort uVar3;
  byte bVar4;
  int in_A0;
  
  uVar1 = *(ushort *)(in_A0 + 0x10);
  if ((short)uVar1 < 0) {
    uVar1 = 0;
  }
  uVar3 = *(short *)(in_A0 + 0x18) + unaff_D3w;
  if ((short)uVar3 < 0) {
    uVar3 = 0;
  }
  uVar2 = *(ushort *)(in_A0 + 0x14);
  if ((short)uVar2 < 0) {
    uVar2 = 0;
  }
  bVar4 = *(byte *)((short)((uVar1 >> 4) + (uVar2 >> 3) * _DAT_ffffe02e) + 0xffa000);
  if (((byte)uVar1 & 0xf) < 8) {
    bVar4 = bVar4 >> 4;
  }
  if (*(ushort *)(_DAT_fffffc38 + (short)((bVar4 & 0xf) * 2)) <= uVar3) {
    return;
  }
  return;
}

/* 0x0AD2A cenario_colisao_le */
void cenario_colisao_le(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  int in_A0;
  
  uVar1 = *(ushort *)(in_A0 + 0x10);
  if ((short)uVar1 < 0) {
    uVar1 = 0;
  }
  uVar3 = *(ushort *)(in_A0 + 0x18);
  if ((short)uVar3 < 0) {
    uVar3 = 0;
  }
  uVar2 = *(ushort *)(in_A0 + 0x14);
  if ((short)uVar2 < 0) {
    uVar2 = 0;
  }
  bVar4 = *(byte *)((short)((uVar1 >> 4) + (uVar2 >> 3) * _DAT_ffffe02e) + 0xffa000);
  if (((byte)uVar1 & 0xf) < 8) {
    bVar4 = bVar4 >> 4;
  }
  if (*(ushort *)(_DAT_fffffc38 + (short)((bVar4 & 0xf) * 2)) <= uVar3) {
    return;
  }
  return;
}

/* 0x0AD30  */
void sub_0ad30(void)

{
  short in_D1w;
  ushort uVar1;
  short unaff_D2w;
  ushort uVar2;
  short unaff_D3w;
  ushort uVar3;
  byte bVar4;
  int in_A0;
  
  uVar1 = *(short *)(in_A0 + 0x10) + in_D1w;
  if ((short)uVar1 < 0) {
    uVar1 = 0;
  }
  uVar3 = *(short *)(in_A0 + 0x18) + unaff_D3w;
  if ((short)uVar3 < 0) {
    uVar3 = 0;
  }
  uVar2 = *(short *)(in_A0 + 0x14) + unaff_D2w;
  if ((short)uVar2 < 0) {
    uVar2 = 0;
  }
  bVar4 = *(byte *)((short)((uVar1 >> 4) + (uVar2 >> 3) * _DAT_ffffe02e) + 0xffa000);
  if (((byte)uVar1 & 0xf) < 8) {
    bVar4 = bVar4 >> 4;
  }
  if (*(ushort *)(_DAT_fffffc38 + (short)((bVar4 & 0xf) * 2)) <= uVar3) {
    return;
  }
  return;
}
