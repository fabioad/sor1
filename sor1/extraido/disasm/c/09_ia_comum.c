/* Estados comuns dos inimigos: atingido, derrubado, agarrado, morto
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x092AC esta_na_tela_ou_recua */
void esta_na_tela_ou_recua(void)

{
  int in_A0;
  
  if ((0x7f < *(ushort *)(in_A0 + 0x28)) && (*(ushort *)(in_A0 + 0x28) < 0x1c0)) {
    return;
  }
  *(undefined2 *)(in_A0 + 0x30) = 0x700;
  return;
}

/* 0x092C8  */
void sub_092c8(void)

{
  char unaff_D7b;
  int extraout_A0;
  undefined1 in_ZF;
  
  cenario_colisao_le();
  if ((bool)in_ZF) {
    return;
  }
  if (unaff_D7b == '\x02') {
    *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 1;
  }
  if (unaff_D7b == '\x03') {
    *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + -1;
  }
  return;
}

/* 0x092D0  */
undefined4 sub_092d0(void)

{
  int iVar1;
  undefined4 uVar2;
  short unaff_D6w;
  char unaff_D7b;
  int extraout_A0;
  char *extraout_A0_00;
  int extraout_A0_01;
  undefined1 in_ZF;
  bool bVar3;
  
  uVar2 = cenario_colisao_le();
  if (!(bool)in_ZF) {
    if (unaff_D7b == '\x02') {
      *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 1;
    }
    if (unaff_D7b == '\x03') {
      *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + -1;
    }
    return uVar2;
  }
  *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + 0x12000;
  if (((*(byte *)(extraout_A0 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(extraout_A0 + 0x24))) {
    *(undefined4 *)(extraout_A0 + 0x24) = 0x100000;
  }
  iVar1 = *(int *)(extraout_A0 + 0x24) + *(int *)(extraout_A0 + 0x18);
  *(int *)(extraout_A0 + 0x18) = iVar1;
  bVar3 = iVar1 == 0;
  cenario_colisao_le();
  if (bVar3) {
    if (0xff < unaff_D6w) {
      extraout_A0_00[1] = extraout_A0_00[1] | 0x10;
    }
    if (*(short *)(extraout_A0_00 + 0x18) < 0xfc) {
      return 0;
    }
  }
  else if (*(short *)(extraout_A0_00 + 0x18) < 0xfd) {
    if (((*(ushort *)(extraout_A0_00 + 8) & 0xfffd) == 4) &&
       (0xd < (ushort)(*(short *)(extraout_A0_00 + 0x18) - unaff_D6w))) {
      if (unaff_D6w != 0) {
        return 0;
      }
    }
    else {
      *(short *)(extraout_A0_00 + 0x18) = unaff_D6w;
      if (unaff_D6w != 0) {
        return 1;
      }
    }
  }
  if (*extraout_A0_00 != '(') {
    sub_0997e();
    sub_095e8();
    *(undefined2 *)(extraout_A0_01 + 0x30) = 0x600;
  }
  return 0;
}

/* 0x092F0  */
void sub_092f0(void)

{
  _DAT_fffffb1e = _DAT_fffffb1e + -1;
  DAT_fffffa70 = DAT_fffffa70 + '\x01';
  DAT_fffffa68 = DAT_fffffa68 + -1;
  if (DAT_fffffa68 == '\0') {
    DAT_fffffa61 = 0;
    _DAT_fffffa62 = 0;
    DAT_fffffa64 = 0;
  }
  DAT_fffffa6f = DAT_fffffa6f + -1;
  if (((DAT_fffffa05 & 8) != 0) && (_DAT_fffffb1e == 0)) {
    DAT_fffffa05 = 0;
    _onda_estado = 0;
  }
  return;
}

/* 0x0930C  */
void sub_0930c(void)

{
  DAT_fffffa6f = DAT_fffffa6f + -1;
  if (((DAT_fffffa05 & 8) != 0) && (_DAT_fffffb1e == 0)) {
    DAT_fffffa05 = 0;
    _onda_estado = 0;
  }
  return;
}


//@@ 9312 sub_09312 SEM_FUNCAO

/* 0x09328  */
void sub_09328(void)

{
  int in_A0;
  int in_A1;
  
  *(undefined2 *)(in_A1 + 0x10) = *(undefined2 *)(in_A0 + 0x10);
  *(undefined2 *)(in_A1 + 0x14) = *(undefined2 *)(in_A0 + 0x14);
  *(undefined2 *)(in_A1 + 0x18) = *(undefined2 *)(in_A0 + 0x18);
  return;
}

/* 0x0933C primeiro_estado_por_40 */
void primeiro_estado_por_40(void)

{
  int in_A0;
  int in_A1;
  
  *(undefined2 *)(in_A0 + 0x30) =
       *(undefined2 *)(in_A1 + (short)((*(byte *)(in_A0 + 0x40) & 0xf) * 2));
  return;
}

/* 0x09350  */
undefined4 sub_09350(void)

{
  byte bVar1;
  char in_D0b;
  
  bVar1 = in_D0b - 0x20;
  if (((-1 < (char)bVar1) && (bVar1 < 0xb)) && (*(char *)((short)(ushort)bVar1 + 0x936e) == '\0')) {
    return 0;
  }
  return 1;
}

/* 0x0937A comum_inicio */
void comum_inicio(void)

{
  short sVar1;
  short sVar2;
  int extraout_A0;
  undefined1 in_ZF;
  
  inimigo_espera_aparecer();
  if ((bool)in_ZF) {
    return;
  }
  inimigo_le_parametros();
  sub_0b1d6();
  if (jogadores_ativos == 0) {
    *(undefined2 *)(extraout_A0 + 0x30) = 0x400;
    *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) | 2;
    return;
  }
  if (jogadores_ativos == 3) {
    sVar1 = _DAT_ffffb810 - *(short *)(extraout_A0 + 0x10);
    if (sVar1 < 0) {
      sVar1 = -sVar1;
    }
    sVar2 = _DAT_ffffb890 - *(short *)(extraout_A0 + 0x10);
    if (sVar2 < 0) {
      sVar2 = -sVar2;
    }
    if (sVar1 < sVar2) {
LAB_00009726:
      *(undefined2 *)(extraout_A0 + 0x42) = 0xb800;
      return;
    }
  }
  else if ((jogadores_ativos & 1) != 0) goto LAB_00009726;
  *(undefined2 *)(extraout_A0 + 0x42) = 0xb880;
  return;
}

/* 0x0938C inimigo_le_parametros */
void inimigo_le_parametros(void)

{
  inimigo_le_distancia();
  sub_093ce();
  sub_093b4();
  sub_09406();
  return;
}

/* 0x093B4  */
void sub_093b4(void)

{
  short unaff_D6w;
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x39) =
       *(undefined1 *)
        (CONCAT11((char)((ushort)(unaff_D6w * 3) >> 8),
                  *(char *)(in_A0 + 0x49) + (char)(unaff_D6w * 3)) + 0x27010);
  return;
}

/* 0x093CE  */
void sub_093ce(void)

{
  short sVar1;
  short unaff_D6w;
  int in_A0;
  
  sVar1 = CONCAT11((char)((ushort)(unaff_D6w * 6) >> 8),
                   *(char *)(in_A0 + 0x49) + (char)(unaff_D6w * 6));
  *(undefined1 *)(in_A0 + 0x33) = *(undefined1 *)(sVar1 + 0x26fce);
  *(undefined1 *)(in_A0 + 0x38) = *(undefined1 *)(in_A0 + 0x33);
  *(undefined1 *)(in_A0 + 0x34) = *(undefined1 *)(sVar1 + 0x26fd1);
  if (_DAT_ffffffc6 == 3) {
    *(char *)(in_A0 + 0x33) = *(char *)(in_A0 + 0x33) + '\x04';
    *(char *)(in_A0 + 0x34) = *(char *)(in_A0 + 0x34) + '\x04';
  }
  return;
}

/* 0x09406  */
void sub_09406(void)

{
  byte bVar1;
  short unaff_D6w;
  byte *pbVar2;
  
  pbVar2 = &DAT_fffffa60;
  do {
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  } while ((*(byte *)(unaff_D6w + 0xa4e) & 0x7f) != bVar1);
  return;
}

/* 0x0941E  */
void sub_0941e(void)

{
  char cVar1;
  char in_D0b;
  char *unaff_A2;
  
  do {
    cVar1 = *unaff_A2;
    unaff_A2 = unaff_A2 + 1;
  } while (in_D0b != cVar1);
  return;
}

/* 0x09450  */
void sub_09450(void)

{
  return;
}

/* 0x0945A inimigo_le_distancia */
void inimigo_le_distancia(void)

{
  int in_A0;
  
  *(short *)(in_A0 + 0x68) =
       (short)*(char *)((short)(ushort)(*(byte *)(in_A0 + 0x41) & 0xf) + 0x9484);
  *(ushort *)(in_A0 + 0x66) =
       (ushort)*(byte *)((short)(ushort)(*(byte *)(in_A0 + 0x41) >> 4) + 0x9484);
  return;
}

/* 0x09494 inimigos_derruba_todos */
char inimigos_derruba_todos(void)

{
  char cVar1;
  char extraout_D1b;
  short sVar2;
  char *pcVar3;
  char *extraout_A1;
  bool bVar4;
  
  DAT_fffffa53 = 3;
  pcVar3 = &objetos;
  sVar2 = 0x1f;
  do {
    cVar1 = *pcVar3;
    if (((((cVar1 != '\0') && ((pcVar3[1] & 1U) == 0)) &&
         (bVar4 = *(short *)(pcVar3 + 0xe) == 0, !bVar4)) &&
        ((cVar1 = sub_09350(), pcVar3 = extraout_A1, bVar4 && ((extraout_A1[0x48] & 0x80U) == 0))))
       && (extraout_A1[0x30] != '\x06')) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = -1;
        extraout_A1[0x33] = -1;
        extraout_A1[0x30] = '\x03';
        extraout_A1[0x31] = '\0';
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = '\x03';
        extraout_A1[0x31] = '\0';
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = '\0';
        extraout_A1[0x1c] = '\0';
        extraout_A1[0x1d] = '\x04';
        extraout_A1[0x24] = -1;
        extraout_A1[0x25] = -7;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = '\0';
        extraout_A1[8] = '\0';
        extraout_A1[9] = '\x06';
        if (5 < _fase) {
          extraout_A1[8] = '\0';
          extraout_A1[9] = '\x04';
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pcVar3 = pcVar3 + 0x80;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return cVar1;
}

/* 0x0949E inimigos_mata_todos */
char inimigos_mata_todos(void)

{
  char cVar1;
  char extraout_D1b;
  short sVar2;
  char *pcVar3;
  char *extraout_A1;
  bool bVar4;
  
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pcVar3 = &objetos;
  sVar2 = 0x1f;
  do {
    cVar1 = *pcVar3;
    if (((((cVar1 != '\0') && ((pcVar3[1] & 1U) == 0)) &&
         (bVar4 = *(short *)(pcVar3 + 0xe) == 0, !bVar4)) &&
        ((cVar1 = sub_09350(), pcVar3 = extraout_A1, bVar4 && ((extraout_A1[0x48] & 0x80U) == 0))))
       && (extraout_A1[0x30] != '\x06')) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = -1;
        extraout_A1[0x33] = -1;
        extraout_A1[0x30] = '\x03';
        extraout_A1[0x31] = '\0';
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = '\x03';
        extraout_A1[0x31] = '\0';
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = '\0';
        extraout_A1[0x1c] = '\0';
        extraout_A1[0x1d] = '\x04';
        extraout_A1[0x24] = -1;
        extraout_A1[0x25] = -7;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = '\0';
        extraout_A1[8] = '\0';
        extraout_A1[9] = '\x06';
        if (5 < _fase) {
          extraout_A1[8] = '\0';
          extraout_A1[9] = '\x04';
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pcVar3 = pcVar3 + 0x80;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return cVar1;
}

/* 0x094C0  */
char sub_094c0(void)

{
  char cVar1;
  char extraout_D1b;
  short sVar2;
  char *pcVar3;
  char *extraout_A1;
  bool bVar4;
  
  pcVar3 = &objetos;
  sVar2 = 0x1f;
  do {
    cVar1 = *pcVar3;
    if (((((cVar1 != '\0') && ((pcVar3[1] & 1U) == 0)) &&
         (bVar4 = *(short *)(pcVar3 + 0xe) == 0, !bVar4)) &&
        ((cVar1 = sub_09350(), pcVar3 = extraout_A1, bVar4 && ((extraout_A1[0x48] & 0x80U) == 0))))
       && (extraout_A1[0x30] != '\x06')) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = -1;
        extraout_A1[0x33] = -1;
        extraout_A1[0x30] = '\x03';
        extraout_A1[0x31] = '\0';
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = '\x03';
        extraout_A1[0x31] = '\0';
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = '\0';
        extraout_A1[0x1c] = '\0';
        extraout_A1[0x1d] = '\x04';
        extraout_A1[0x24] = -1;
        extraout_A1[0x25] = -7;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = '\0';
        extraout_A1[8] = '\0';
        extraout_A1[9] = '\x06';
        if (5 < _fase) {
          extraout_A1[8] = '\0';
          extraout_A1[9] = '\x04';
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pcVar3 = pcVar3 + 0x80;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return cVar1;
}

/* 0x09504  */
void sub_09504(void)

{
  char extraout_D1b;
  short unaff_D7w;
  char *extraout_A1;
  char *in_A1;
  char *pcVar1;
  bool bVar2;
  
  while( true ) {
    pcVar1 = in_A1;
    in_A1 = pcVar1 + 0x80;
    unaff_D7w = unaff_D7w + -1;
    if (unaff_D7w == -1) break;
    if (((((*in_A1 != '\0') && ((pcVar1[0x81] & 1U) == 0)) &&
         (bVar2 = *(short *)(pcVar1 + 0x8e) == 0, !bVar2)) &&
        ((sub_09350(), in_A1 = extraout_A1, bVar2 &&
         (in_A1 = extraout_A1, (extraout_A1[0x48] & 0x80U) == 0)))) &&
       (in_A1 = extraout_A1, extraout_A1[0x30] != '\x06')) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = -1;
        extraout_A1[0x33] = -1;
        extraout_A1[0x30] = '\x03';
        extraout_A1[0x31] = '\0';
        in_A1 = extraout_A1;
      }
      else if (((_DAT_ffffb84c == 0) || (in_A1 = extraout_A1, _DAT_ffffb84c != (short)extraout_A1))
              && ((_DAT_ffffb8cc == 0 || (in_A1 = extraout_A1, _DAT_ffffb8cc != (short)extraout_A1))
                 )) {
        extraout_A1[0x30] = '\x03';
        extraout_A1[0x31] = '\0';
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = '\0';
        extraout_A1[0x1c] = '\0';
        extraout_A1[0x1d] = '\x04';
        extraout_A1[0x24] = -1;
        extraout_A1[0x25] = -7;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = '\0';
        extraout_A1[8] = '\0';
        extraout_A1[9] = '\x06';
        in_A1 = extraout_A1;
        if (5 < _fase) {
          extraout_A1[8] = '\0';
          extraout_A1[9] = '\x04';
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
          in_A1 = extraout_A1;
        }
      }
    }
  }
  return;
}

/* 0x09566 inimigos_congela_especial */
ushort inimigos_congela_especial(void)

{
  ushort uVar1;
  short sVar2;
  byte *pbVar3;
  byte *extraout_A1;
  char *pcVar4;
  bool bVar5;
  
  _DAT_fffffb44 = _camera_x;
  pbVar3 = &objetos;
  sVar2 = 0x1f;
  do {
    uVar1 = (ushort)*pbVar3;
    if ((((*pbVar3 != 0) && ((pbVar3[1] & 1) == 0)) && (bVar5 = *(int *)(pbVar3 + 4) == 0, !bVar5))
       && (uVar1 = sub_09350(), pbVar3 = extraout_A1, bVar5)) {
      extraout_A1[0x30] = 4;
      extraout_A1[0x31] = 0;
      extraout_A1[0x32] = 0xff;
      extraout_A1[0x33] = 0xff;
      uVar1 = *(ushort *)(extraout_A1 + 0x10) & 0xff03;
      extraout_A1[0x4a] = (byte)uVar1;
    }
    pbVar3 = pbVar3 + 0x80;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  pcVar4 = &DAT_ffffc900;
  sVar2 = 0x17;
  do {
    if (*pcVar4 == '\0') {
      *pcVar4 = ')';
      return uVar1;
    }
    pcVar4 = pcVar4 + 0x80;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  _DAT_ffffc900 = 0x2900;
  return uVar1;
}

/* 0x095CC  */
void sub_095cc(void)

{
  return;
}

/* 0x095CE  */
short sub_095ce(void)

{
  short sVar1;
  short in_A0w;
  short *psVar2;
  
  sVar1 = 4;
  psVar2 = (short *)0xfffffb24;
  do {
    if (*psVar2 == 0) {
      *psVar2 = in_A0w;
      _DAT_fffffb22 = _DAT_fffffb22 + 1;
      return sVar1;
    }
    sVar1 = sVar1 + -1;
    psVar2 = psVar2 + 1;
  } while (sVar1 != -1);
  return 0;
}

/* 0x095E8  */
void sub_095e8(void)

{
  short sVar1;
  int in_A0;
  short *psVar2;
  
  sVar1 = 4;
  psVar2 = (short *)0xfffffb24;
  do {
    if (in_A0 == *psVar2) {
      *psVar2 = 0;
      _DAT_fffffb22 = _DAT_fffffb22 + -1;
      return;
    }
    sVar1 = sVar1 + -1;
    psVar2 = psVar2 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x09604 vai_ao_ponto */
void vai_ao_ponto(void)

{
  ushort uVar1;
  int in_A0;
  int extraout_A0;
  undefined8 uVar2;
  
  uVar1 = *(short *)(in_A0 + 0x60) - *(short *)(in_A0 + 0x10);
  if ((short)uVar1 < 0) {
    uVar1 = -uVar1;
  }
  if (uVar1 < 4) {
    uVar1 = *(short *)(in_A0 + 0x62) - *(short *)(in_A0 + 0x14);
    if ((short)uVar1 < 0) {
      uVar1 = -uVar1;
    }
    if (uVar1 < 4) {
      return;
    }
  }
  uVar2 = velocidade_ate_o_ponto();
  *(undefined8 *)(extraout_A0 + 0x1c) = uVar2;
  return;
}

/* 0x09648 ponto_ao_lado_do_alvo */
void ponto_ao_lado_do_alvo(void)

{
  short sVar1;
  short in_D1w;
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x62) = *(undefined2 *)(*(short *)(in_A0 + 0x42) + 0x14);
  sVar1 = *(short *)(*(short *)(in_A0 + 0x42) + 0x10);
  if (*(short *)(in_A0 + 0x10) <= sVar1) {
    in_D1w = -in_D1w;
  }
  *(short *)(in_A0 + 0x60) = in_D1w + sVar1;
  return;
}

/* 0x09654 ponto_ao_lado_com_recuo */
void ponto_ao_lado_com_recuo(void)

{
  short sVar1;
  int in_A0;
  char *pcVar2;
  
  pcVar2 = (char *)(int)*(short *)(in_A0 + 0x42);
  if (*pcVar2 != '\x01') {
    *(undefined2 *)(in_A0 + 0x30) = 0x100;
    return;
  }
  sVar1 = *(short *)(in_A0 + 0x68) + *(short *)(pcVar2 + 0x14);
  if ((sVar1 < 0) || (0x6f < sVar1)) {
    sVar1 = *(short *)(in_A0 + 0x68) * -2 + sVar1;
  }
  *(short *)(in_A0 + 0x62) = sVar1;
  sVar1 = *(short *)(in_A0 + 0x66);
  if (*(short *)(in_A0 + 0x10) <= *(short *)(pcVar2 + 0x10)) {
    sVar1 = -sVar1;
  }
  *(short *)(in_A0 + 0x60) = sVar1 + *(short *)(pcVar2 + 0x10);
  return;
}

/* 0x0967A  */
void sub_0967a(void)

{
  undefined2 in_D0w;
  short sVar1;
  int in_A0;
  int in_A1;
  
  *(undefined2 *)(in_A0 + 0x62) = in_D0w;
  sVar1 = *(short *)(in_A0 + 0x66);
  if (*(short *)(in_A0 + 0x10) <= *(short *)(in_A1 + 0x10)) {
    sVar1 = -sVar1;
  }
  *(short *)(in_A0 + 0x60) = sVar1 + *(short *)(in_A1 + 0x10);
  return;
}

/* 0x09682  */
void sub_09682(void)

{
  short in_D1w;
  int in_A0;
  int in_A1;
  
  if (*(short *)(in_A0 + 0x10) <= *(short *)(in_A1 + 0x10)) {
    in_D1w = -in_D1w;
  }
  *(short *)(in_A0 + 0x60) = in_D1w + *(short *)(in_A1 + 0x10);
  return;
}

/* 0x0969E  */
void sub_0969e(void)

{
  ushort in_D0w;
  ushort uVar1;
  int in_A0;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)(int)*(short *)(in_A0 + 0x3e);
  if ((undefined1 *)0xffffb8ff < puVar2) {
    if (puVar2 < &DAT_ffffc900) {
      puVar2 = (undefined1 *)(int)*(short *)(puVar2 + 0x3e);
    }
    else if (*(short *)(puVar2 + 0x52) != 0) {
      puVar2 = (undefined1 *)(int)*(short *)(puVar2 + 0x52);
    }
  }
  if (*(short *)(in_A0 + 0x10) < *(short *)(puVar2 + 0x10)) {
    uVar1 = in_D0w & 0xfffd;
  }
  else {
    uVar1 = in_D0w | 2;
  }
  *(ushort *)(in_A0 + 8) = uVar1;
  anim_define_mesmo_mapa();
  return;
}

/* 0x096BE  */
void sub_096be(void)

{
  ushort in_D0w;
  ushort uVar1;
  int in_A0;
  int unaff_A5;
  
  if (*(short *)(in_A0 + 0x10) < *(short *)(unaff_A5 + 0x10)) {
    uVar1 = in_D0w & 0xfffd;
  }
  else {
    uVar1 = in_D0w | 2;
  }
  *(ushort *)(in_A0 + 8) = uVar1;
  anim_define_mesmo_mapa();
  return;
}

/* 0x096C0 anim_define_virado_ao_alvo */
void anim_define_virado_ao_alvo(void)

{
  ushort in_D0w;
  ushort uVar1;
  int in_A0;
  
  if (*(short *)(in_A0 + 0x10) < *(short *)(*(short *)(in_A0 + 0x42) + 0x10)) {
    uVar1 = in_D0w & 0xfffd;
  }
  else {
    uVar1 = in_D0w | 2;
  }
  *(ushort *)(in_A0 + 8) = uVar1;
  anim_define_mesmo_mapa();
  return;
}

/* 0x096C4  */
void sub_096c4(void)

{
  ushort in_D0w;
  ushort uVar1;
  int in_A0;
  int unaff_A5;
  
  if (*(short *)(in_A0 + 0x10) < *(short *)(unaff_A5 + 0x10)) {
    uVar1 = in_D0w & 0xfffd;
  }
  else {
    uVar1 = in_D0w | 2;
  }
  *(ushort *)(in_A0 + 8) = uVar1;
  anim_define_mesmo_mapa();
  return;
}

/* 0x096D8  */
void sub_096d8(void)

{
  undefined2 in_D0w;
  int in_A0;
  
  *(undefined2 *)(in_A0 + 8) = in_D0w;
  anim_define_mesmo_mapa();
  return;
}

/* 0x096EC escolhe_alvo_mais_proximo */
void escolhe_alvo_mais_proximo(void)

{
  short sVar1;
  short sVar2;
  int in_A0;
  
  if (jogadores_ativos == 0) {
    *(undefined2 *)(in_A0 + 0x30) = 0x400;
    *(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) | 2;
    return;
  }
  if (jogadores_ativos == 3) {
    sVar1 = _DAT_ffffb810 - *(short *)(in_A0 + 0x10);
    if (sVar1 < 0) {
      sVar1 = -sVar1;
    }
    sVar2 = _DAT_ffffb890 - *(short *)(in_A0 + 0x10);
    if (sVar2 < 0) {
      sVar2 = -sVar2;
    }
    if (sVar1 < sVar2) {
LAB_00009726:
      *(undefined2 *)(in_A0 + 0x42) = 0xb800;
      return;
    }
  }
  else if ((jogadores_ativos & 1) != 0) goto LAB_00009726;
  *(undefined2 *)(in_A0 + 0x42) = 0xb880;
  return;
}

/* 0x0973E gravidade_e_chao */
undefined4 gravidade_e_chao(void)

{
  int iVar1;
  short unaff_D6w;
  int in_A0;
  char *extraout_A0;
  int extraout_A0_00;
  bool bVar2;
  
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0x12000;
  if (((*(byte *)(in_A0 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(in_A0 + 0x24))) {
    *(undefined4 *)(in_A0 + 0x24) = 0x100000;
  }
  iVar1 = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  *(int *)(in_A0 + 0x18) = iVar1;
  bVar2 = iVar1 == 0;
  cenario_colisao_le();
  if (bVar2) {
    if (0xff < unaff_D6w) {
      extraout_A0[1] = extraout_A0[1] | 0x10;
    }
    if (*(short *)(extraout_A0 + 0x18) < 0xfc) {
      return 0;
    }
  }
  else if (*(short *)(extraout_A0 + 0x18) < 0xfd) {
    if (((*(ushort *)(extraout_A0 + 8) & 0xfffd) == 4) &&
       (0xd < (ushort)(*(short *)(extraout_A0 + 0x18) - unaff_D6w))) {
      if (unaff_D6w != 0) {
        return 0;
      }
    }
    else {
      *(short *)(extraout_A0 + 0x18) = unaff_D6w;
      if (unaff_D6w != 0) {
        return 1;
      }
    }
  }
  if (*extraout_A0 != '(') {
    sub_0997e();
    sub_095e8();
    *(undefined2 *)(extraout_A0_00 + 0x30) = 0x600;
  }
  return 0;
}

/* 0x09798  */
undefined4 sub_09798(void)

{
  return 0;
}

/* 0x097CE esta_na_tela */
undefined4 esta_na_tela(void)

{
  undefined4 uVar1;
  int in_A0;
  
  uVar1 = 0;
  if ((0x7f < *(ushort *)(in_A0 + 0x28)) && (*(ushort *)(in_A0 + 0x28) < 0x1c0)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* 0x097E6 esta_na_tela_larga */
undefined4 esta_na_tela_larga(void)

{
  undefined4 uVar1;
  int in_A0;
  
  uVar1 = 0;
  if ((0x6f < *(ushort *)(in_A0 + 0x28)) && (*(ushort *)(in_A0 + 0x28) < 0x1d0)) {
    uVar1 = 1;
  }
  return uVar1;
}

/* 0x097FE  */
void sub_097fe(void)

{
  int extraout_A0;
  undefined8 uVar1;
  
  uVar1 = velocidade_ate_o_ponto();
  *(undefined8 *)(extraout_A0 + 0x1c) = uVar1;
  return;
}

/* 0x09800  */
void sub_09800(void)

{
  int extraout_A0;
  undefined8 uVar1;
  
  uVar1 = velocidade_ate_o_ponto();
  *(undefined8 *)(extraout_A0 + 0x1c) = uVar1;
  return;
}

/* 0x0982C velocidade_ate_o_ponto */
undefined8 velocidade_ate_o_ponto(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort extraout_D1w;
  uint uVar4;
  uint unaff_D2;
  ushort unaff_D6w;
  
  if ((_DAT_ffffffc6 == 0) && (0x2ff < unaff_D6w)) {
    unaff_D6w = unaff_D6w - 0x100;
  }
  sub_09842();
  if ((extraout_D1w & 0xff) == 0) {
    uVar2 = 0;
    uVar4 = (uint)unaff_D6w;
  }
  else {
    iVar1 = (int)(short)((extraout_D1w & 0xff) * 4);
    uVar2 = (uint)*(ushort *)(iVar1 + 0x2705e) * (uint)unaff_D6w >> 0x10;
    uVar4 = (uint)*(ushort *)(iVar1 + 0x27060) * (uint)unaff_D6w >> 0x10;
  }
  uVar3 = uVar2;
  if ((unaff_D2 & 4) != 0) {
    uVar3 = uVar4;
    uVar4 = uVar2;
  }
  if ((unaff_D2 & 2) != 0) {
    uVar3 = (uint)(ushort)-(short)uVar3;
  }
  if ((unaff_D2 & 1) != 0) {
    uVar4 = (uint)(ushort)-(short)uVar4;
  }
  return CONCAT44((int)(uVar4 << 0x10) >> 8,(int)(uVar3 << 0x10) >> 8);
}

/* 0x09842  */
void sub_09842(void)

{
  return;
}

/* 0x09860  */
void sub_09860(void)

{
  return;
}

/* 0x09886  */
void sub_09886(void)

{
  return;
}

/* 0x09896  */
undefined8 sub_09896(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort in_D1w;
  uint uVar4;
  uint unaff_D2;
  ushort unaff_D6w;
  
  if ((in_D1w & 0xff) == 0) {
    uVar2 = 0;
    uVar4 = (uint)unaff_D6w;
  }
  else {
    iVar1 = (int)(short)((in_D1w & 0xff) * 4);
    uVar2 = (uint)*(ushort *)(iVar1 + 0x2705e) * (uint)unaff_D6w >> 0x10;
    uVar4 = (uint)*(ushort *)(iVar1 + 0x27060) * (uint)unaff_D6w >> 0x10;
  }
  uVar3 = uVar2;
  if ((unaff_D2 & 4) != 0) {
    uVar3 = uVar4;
    uVar4 = uVar2;
  }
  if ((unaff_D2 & 2) != 0) {
    uVar3 = (uint)(ushort)-(short)uVar3;
  }
  if ((unaff_D2 & 1) != 0) {
    uVar4 = (uint)(ushort)-(short)uVar4;
  }
  return CONCAT44((int)(uVar4 << 0x10) >> 8,(int)(uVar3 << 0x10) >> 8);
}

/* 0x098BC  */
undefined8 sub_098bc(void)

{
  ushort in_D0w;
  ushort uVar1;
  ushort in_D1w;
  uint unaff_D2;
  
  uVar1 = in_D0w;
  if ((unaff_D2 & 4) != 0) {
    uVar1 = in_D1w;
    in_D1w = in_D0w;
  }
  if ((unaff_D2 & 2) != 0) {
    uVar1 = -uVar1;
  }
  if ((unaff_D2 & 1) != 0) {
    in_D1w = -in_D1w;
  }
  return CONCAT44((int)((uint)in_D1w << 0x10) >> 8,(int)((uint)uVar1 << 0x10) >> 8);
}

/* 0x098E8  */
int sub_098e8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_A0;
  
  iVar1 = *(int *)(*(short *)(in_A0 + 0x42) + 0x10) - *(int *)(in_A0 + 0x10);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar3 = *(int *)(*(short *)(in_A0 + 0x42) + 0x14) - *(int *)(in_A0 + 0x14);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar2 = iVar1;
  if (iVar3 - iVar1 < 0) {
    iVar2 = iVar3;
    iVar3 = iVar1;
  }
  return iVar3 + ((uint)(iVar2 * 3) >> 3);
}

/* 0x0991A comum_derrubado */
/* falhou: 
Low-level Error: Assignment to constant at r0x00008f54 */

/* 0x0997C  */
void sub_0997c(void)

{
  byte bVar1;
  uint in_D0;
  short sVar2;
  char cVar3;
  char *in_A0;
  byte *unaff_A6;
  char *pcVar4;
  
  *unaff_A6 = *unaff_A6 ^ '\x01' << (in_D0 & 7);
  bVar1 = in_A0[0x48];
  in_A0[0x48] = bVar1 | 0x10;
  if ((bVar1 & 0x10) != 0) {
    return;
  }
  cVar3 = -0x2b;
  if ((*in_A0 != '&') && (cVar3 = -0x28, (in_A0[0x11] & 1U) != 0)) {
    cVar3 = -0x27;
  }
  sVar2 = 2;
  pcVar4 = &som_fila;
  do {
    if (cVar3 == *pcVar4) {
      return;
    }
    sVar2 = sVar2 + -1;
    pcVar4 = pcVar4 + 1;
  } while (sVar2 != -1);
  sVar2 = 2;
  pcVar4 = &som_fila;
  do {
    if (*pcVar4 == '\0') {
      *pcVar4 = cVar3;
      return;
    }
    pcVar4 = pcVar4 + 1;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x0997E  */
void sub_0997e(void)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  char *in_A0;
  char *pcVar4;
  
  bVar1 = in_A0[0x48];
  in_A0[0x48] = bVar1 | 0x10;
  if ((bVar1 & 0x10) != 0) {
    return;
  }
  cVar3 = -0x2b;
  if ((*in_A0 != '&') && (cVar3 = -0x28, (in_A0[0x11] & 1U) != 0)) {
    cVar3 = -0x27;
  }
  sVar2 = 2;
  pcVar4 = &som_fila;
  do {
    if (cVar3 == *pcVar4) {
      return;
    }
    sVar2 = sVar2 + -1;
    pcVar4 = pcVar4 + 1;
  } while (sVar2 != -1);
  sVar2 = 2;
  pcVar4 = &som_fila;
  do {
    if (*pcVar4 == '\0') {
      *pcVar4 = cVar3;
      return;
    }
    pcVar4 = pcVar4 + 1;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x099A2  */
void sub_099a2(void)

{
  int iVar1;
  byte bVar3;
  int iVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  undefined1 uVar4;
  
  if ((*(byte *)(in_A0 + 0x31) & 4) != 0) {
LAB_00009a32:
    sub_092c8();
    iVar1 = extraout_A0_02;
    if ((*(byte *)(extraout_A0_02 + 1) & 4) == 0) {
      if (DAT_fffffa1a != '\0') {
        return;
      }
      bVar3 = sorteia();
      *(byte *)(extraout_A0_03 + 0xd) = (bVar3 & 3) * '\x02' + '\x03';
      *(byte *)(extraout_A0_03 + 1) = *(byte *)(extraout_A0_03 + 1) | 4;
      iVar1 = extraout_A0_03;
    }
    if (*(char *)(iVar1 + 10) == '\x04') {
      *(undefined2 *)(iVar1 + 0x30) = 0x100;
    }
    return;
  }
  if (((*(byte *)(in_A0 + 1) & 4) != 0) && (*(char *)(in_A0 + 10) == '\x01')) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  }
  uVar4 = (*(byte *)(in_A0 + 0x31) & 0x40) == 0;
  if ((!(bool)uVar4) && (uVar4 = false, (*(byte *)(in_A0 + 0x31) & 8) == 0)) {
    iVar1 = 0x5400;
    if (*(short *)(in_A0 + 0x1c) < 0) {
      iVar1 = -0x5400;
    }
    iVar1 = *(int *)(in_A0 + 0x1c) - iVar1;
    *(int *)(in_A0 + 0x1c) = iVar1;
    uVar4 = iVar1 == 0;
  }
  sub_09f22();
  gravidade_e_chao();
  if ((bool)uVar4) {
    return;
  }
  sub_092c8();
  bVar3 = *(byte *)(extraout_A0 + 0x31);
  *(byte *)(extraout_A0 + 0x31) = bVar3 | 8;
  if ((bVar3 & 8) == 0) {
    iVar1 = extraout_A0;
    if (*(short *)(extraout_A0 + 0x32) < 0) {
      sub_0997e();
      iVar1 = extraout_A0_00;
    }
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) & 0xfb;
    *(undefined1 *)(iVar1 + 10) = 2;
    if (*(ushort *)(iVar1 + 0x24) < 6) goto LAB_00009a86;
    *(undefined2 *)(iVar1 + 0x24) = 6;
  }
  else {
    bVar3 = *(byte *)(extraout_A0 + 0x31);
    *(byte *)(extraout_A0 + 0x31) = bVar3 | 0x10;
    if ((bVar3 & 0x10) != 0) {
      sub_095e8();
      *(byte *)(extraout_A0_01 + 0x31) = *(byte *)(extraout_A0_01 + 0x31) | 4;
      *(undefined2 *)(extraout_A0_01 + 0xc) = 0x1010;
      if (*(short *)(extraout_A0_01 + 0x32) < 0) {
        *(undefined2 *)(extraout_A0_01 + 0x30) = 0x600;
        return;
      }
      goto LAB_00009a32;
    }
  }
  som_toca();
  iVar1 = extraout_A0_04;
LAB_00009a86:
  *(short *)(iVar1 + 0x24) =
       -CONCAT11((char)((ushort)*(undefined2 *)(iVar1 + 0x24) >> 8),
                 (char)*(undefined2 *)(iVar1 + 0x24) + -1);
  iVar2 = 0x4000;
  if (-1 < *(short *)(iVar1 + 0x1c)) {
    iVar2 = -0x4000;
  }
  *(int *)(iVar1 + 0x1c) = iVar2 + *(int *)(iVar1 + 0x1c);
  return;
}

/* 0x09A72  */
void sub_09a72(void)

{
  int iVar1;
  int in_A0;
  int extraout_A0;
  
  if (5 < *(ushort *)(in_A0 + 0x24)) {
    *(undefined2 *)(in_A0 + 0x24) = 6;
    som_toca();
    in_A0 = extraout_A0;
  }
  *(short *)(in_A0 + 0x24) =
       -CONCAT11((char)((ushort)*(undefined2 *)(in_A0 + 0x24) >> 8),
                 (char)*(undefined2 *)(in_A0 + 0x24) + -1);
  iVar1 = 0x4000;
  if (-1 < *(short *)(in_A0 + 0x1c)) {
    iVar1 = -0x4000;
  }
  *(int *)(in_A0 + 0x1c) = iVar1 + *(int *)(in_A0 + 0x1c);
  return;
}

/* 0x09AA6  */
void sub_09aa6(void)

{
  char cVar1;
  int in_A0;
  int extraout_A0;
  undefined1 uVar2;
  
  cVar1 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar1;
  uVar2 = cVar1 == '\0';
  if (!(bool)uVar2) {
    sub_09f56();
    gravidade_e_chao();
    if ((bool)uVar2) {
      return;
    }
    som_toca();
  }
  anim_define_virado_ao_alvo();
  *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) ^ 2;
  *(undefined1 *)(extraout_A0 + 10) = 2;
  *(undefined1 *)(extraout_A0 + 0x4a) = 0;
  return;
}

/* 0x09AD6  */
void sub_09ad6(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 2;
  if ((bVar1 & 2) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    som_toca();
    sub_095ce();
    sub_0969e();
    *(undefined1 *)(extraout_A0 + 10) = 1;
    *(undefined2 *)(extraout_A0 + 0x1c) = 10;
    *(undefined1 *)(extraout_A0 + 0x50) = 10;
    if ((*(byte *)(extraout_A0 + 9) & 2) == 0) {
      *(int *)(extraout_A0 + 0x1c) = -*(int *)(extraout_A0 + 0x1c);
    }
  }
  sub_09f56();
  cVar2 = *(char *)(extraout_A0_00 + 0x50) + -1;
  *(char *)(extraout_A0_00 + 0x50) = cVar2;
  if (cVar2 != '\0') {
    return;
  }
  sVar3 = 2;
  if (-1 < *(short *)(extraout_A0_00 + 0x1c)) {
    sVar3 = -2;
  }
  *(short *)(extraout_A0_00 + 0x1c) = sVar3 + *(short *)(extraout_A0_00 + 0x1c);
  *(undefined1 *)(extraout_A0_00 + 0x4a) = 0;
  return;
}

/* 0x09B36 comum_atingido */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x09B88  */
void sub_09b88(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  char unaff_D7b;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar4;
  char *in_A1;
  char *extraout_A1;
  int iVar5;
  bool bVar6;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 2;
  if ((bVar1 & 2) == 0) {
    *(undefined1 *)(in_A0 + 0x50) = 0x18;
  }
  else {
    bVar6 = false;
    if ((*(byte *)(in_A0 + 0x31) & 8) == 0) {
      bVar1 = *(byte *)(in_A0 + 10);
      bVar6 = (bVar1 & 1) == 0;
      *(byte *)(in_A0 + 10) = bVar1 ^ 1;
    }
    contato_testa();
    in_A0 = extraout_A0;
    if (bVar6) {
      *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) & 0xdf;
      goto sub_09c08;
    }
    if (unaff_D7b == '\x03') {
      *(undefined2 *)(extraout_A0 + 0x30) = 0x500;
      return;
    }
    in_A1 = extraout_A1;
    if (unaff_D7b == '\x05') {
      iVar4 = extraout_A0;
      if (*extraout_A1 == '\f') {
        *(undefined2 *)(extraout_A0 + 0x30) = 0x400;
        return;
      }
      goto LAB_00009c36;
    }
  }
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 0x20;
  if ((bVar1 & 0x20) == 0) {
    som_toca();
    iVar5 = (int)*(short *)(extraout_A0_00 + 0x3e);
    sVar3 = *(short *)(extraout_A0_00 + 0x32) - (ushort)*(byte *)(iVar5 + 0x34);
    *(short *)(extraout_A0_00 + 0x32) = sVar3;
    iVar4 = extraout_A0_00;
    if ((sVar3 < 0) ||
       (bVar1 = *(byte *)(extraout_A0_00 + 0x37), *(byte *)(extraout_A0_00 + 0x37) = bVar1 & 0xfe,
       (bVar1 & 1) != 0)) {
LAB_00009c36:
      *(undefined2 *)(iVar4 + 0x30) = 0x300;
      return;
    }
    if ((*(byte *)(iVar5 + 0x30) & 0xfe) == 0x1c) {
      *(char *)(extraout_A0_00 + 0x4a) = *(char *)(iVar5 + 0x50) + '\x01';
      *(byte *)(extraout_A0_00 + 0x31) = *(byte *)(extraout_A0_00 + 0x31) & 0xfd;
      return;
    }
    sVar3 = 2;
    if ((*(byte *)(extraout_A0_00 + 9) & 2) == 0) {
      sVar3 = -2;
    }
    *(short *)(extraout_A0_00 + 0x10) = sVar3 + *(short *)(extraout_A0_00 + 0x10);
    *(undefined1 *)(extraout_A0_00 + 0x50) = 0x18;
    in_A0 = extraout_A0_00;
  }
  else {
    in_A1[0x7c] = '\0';
  }
sub_09c08:
  cVar2 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar2;
  if (cVar2 == '\0') {
    *(undefined2 *)(in_A0 + 0x30) = 0x100;
  }
  return;
}

/* 0x09BB8  */
void sub_09bb8(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  int in_A1;
  int iVar4;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 0x20;
  if ((bVar1 & 0x20) == 0) {
    som_toca();
    iVar4 = (int)*(short *)(extraout_A0 + 0x3e);
    sVar3 = *(short *)(extraout_A0 + 0x32) - (ushort)*(byte *)(iVar4 + 0x34);
    *(short *)(extraout_A0 + 0x32) = sVar3;
    if ((sVar3 < 0) ||
       (bVar1 = *(byte *)(extraout_A0 + 0x37), *(byte *)(extraout_A0 + 0x37) = bVar1 & 0xfe,
       (bVar1 & 1) != 0)) {
      *(undefined2 *)(extraout_A0 + 0x30) = 0x300;
      return;
    }
    if ((*(byte *)(iVar4 + 0x30) & 0xfe) == 0x1c) {
      *(char *)(extraout_A0 + 0x4a) = *(char *)(iVar4 + 0x50) + '\x01';
      *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) & 0xfd;
      return;
    }
    sVar3 = 2;
    if ((*(byte *)(extraout_A0 + 9) & 2) == 0) {
      sVar3 = -2;
    }
    *(short *)(extraout_A0 + 0x10) = sVar3 + *(short *)(extraout_A0 + 0x10);
    *(undefined1 *)(extraout_A0 + 0x50) = 0x18;
    in_A0 = extraout_A0;
  }
  else {
    *(undefined1 *)(in_A1 + 0x7c) = 0;
  }
  cVar2 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar2;
  if (cVar2 == '\0') {
    *(undefined2 *)(in_A0 + 0x30) = 0x100;
  }
  return;
}

/* 0x09C08  */
void sub_09c08(void)

{
  char cVar1;
  int in_A0;
  
  cVar1 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar1;
  if (cVar1 == '\0') {
    *(undefined2 *)(in_A0 + 0x30) = 0x100;
  }
  return;
}

/* 0x09C50  */
void sub_09c50(void)

{
  byte bVar1;
  char unaff_D7b;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar2;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  bool bVar3;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 2;
  if ((bVar1 & 2) == 0) {
    *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + -2;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    sub_0969e();
    iVar2 = extraout_A0;
    if (*(int *)(extraout_A0 + 4) == 0x2402c) {
      sub_0969e();
      *(undefined1 *)(extraout_A0_00 + 10) = 2;
      iVar2 = extraout_A0_00;
    }
    *(undefined2 *)(iVar2 + 0x24) = 0xfff8;
    if ((DAT_fffffb09 & 1) == 0) {
      *(undefined2 *)(iVar2 + 0x24) = 0xfff5;
    }
  }
  bVar3 = false;
  contato_testa();
  if (!bVar3) {
    if (unaff_D7b == '\x03') {
      *(undefined2 *)(extraout_A0_01 + 0x30) = 0x500;
      return;
    }
    bVar1 = *(byte *)(extraout_A0_01 + 0x31);
    bVar3 = (bVar1 & 0x20) == 0;
    *(byte *)(extraout_A0_01 + 0x31) = bVar1 | 0x20;
    if (!bVar3) goto LAB_00009cb4;
    bVar1 = *(byte *)(extraout_A0_01 + 0x37);
    *(byte *)(extraout_A0_01 + 0x37) = bVar1 & 0xfe;
    if ((bVar1 & 1) != 0) {
      *(undefined2 *)(extraout_A0_01 + 0x24) = 1;
      *(undefined2 *)(extraout_A0_01 + 0x30) = 0x300;
      *(byte *)(extraout_A0_01 + 0x31) = *(byte *)(extraout_A0_01 + 0x31) | 1;
      *(undefined1 *)(extraout_A0_01 + 0x4a) = 2;
      return;
    }
  }
  bVar1 = *(byte *)(extraout_A0_01 + 0x31);
  bVar3 = (bVar1 & 0x20) == 0;
  *(byte *)(extraout_A0_01 + 0x31) = bVar1 & 0xdf;
LAB_00009cb4:
  gravidade_e_chao();
  if (!bVar3) {
    *(undefined1 *)(extraout_A0_02 + 0x50) = 0xc;
    *(undefined1 *)(extraout_A0_02 + 0x4a) = 0;
    sub_0969e();
    *(undefined1 *)(extraout_A0_03 + 10) = 2;
    *(byte *)(extraout_A0_03 + 0x31) = *(byte *)(extraout_A0_03 + 0x31) | 8;
  }
  return;
}

/* 0x09CFC  */
void sub_09cfc(void)

{
  int in_A0;
  
  *(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) | 2;
  *(undefined1 *)(in_A0 + 10) = 2;
  *(undefined1 *)(in_A0 + 0x4a) = 0;
  *(undefined1 *)(in_A0 + 0x50) = 0x18;
  return;
}

/* 0x09D16 comum_morto */
void comum_morto(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  undefined4 *extraout_A0_00;
  undefined1 *puVar4;
  undefined4 *puVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) & 2;
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 4;
    *(undefined1 *)(in_A0 + 10) = 2;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    *(undefined2 *)(in_A0 + 0x46) = 0x810;
    puVar4 = (undefined1 *)(int)*(short *)(in_A0 + 0x3e);
    if ((undefined1 *)0xffffb8ff < puVar4) {
      if (puVar4 < &DAT_ffffc900) {
        puVar4 = (undefined1 *)(int)*(short *)(puVar4 + 0x3e);
      }
      else {
        puVar4 = (undefined1 *)(int)*(short *)(puVar4 + 0x52);
      }
    }
    while (puVar4 != &jogador1) {
      if (puVar4 == &jogador2) {
        *(byte *)(in_A0 + 0x39) = *(byte *)(in_A0 + 0x39) | 0x80;
        break;
      }
      puVar4 = (undefined1 *)(int)*(short *)(in_A0 + 0x42);
    }
  }
  sub_092c8();
  cVar2 = *(char *)(extraout_A0 + 0x47) + -1;
  *(char *)(extraout_A0 + 0x47) = cVar2;
  if (cVar2 == '\0') {
    cVar2 = *(char *)(extraout_A0 + 0x46) + -1;
    *(char *)(extraout_A0 + 0x46) = cVar2;
    if (cVar2 == '\0') {
      _DAT_fffffb1e = _DAT_fffffb1e + -1;
      if (((((DAT_fffffa05 & 4) != 0) && (sub_09dc0(), (DAT_fffffa05 & 8) != 0)) &&
          (_DAT_fffffb1e == 0)) && ((DAT_fffffa05 & 0x40) == 0)) {
        DAT_fffffa05 = 0;
        _onda_estado = 0;
      }
      soma_pontos_do_inimigo();
      sVar3 = 0x1f;
      puVar5 = extraout_A0_00;
      do {
        *puVar5 = 0;
        sVar3 = sVar3 + -1;
        puVar5 = puVar5 + 1;
      } while (sVar3 != -1);
      return;
    }
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) ^ 1;
    *(undefined1 *)(extraout_A0 + 0x47) = 3;
  }
  return;
}

/* 0x09D56  */
void sub_09d56(void)

{
  char cVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  undefined4 *extraout_A0_00;
  undefined1 *in_A1;
  undefined4 *puVar3;
  
  do {
    if (in_A1 == &jogador1) {
LAB_00009d6e:
      sub_092c8();
      cVar1 = *(char *)(extraout_A0 + 0x47) + -1;
      *(char *)(extraout_A0 + 0x47) = cVar1;
      if (cVar1 == '\0') {
        cVar1 = *(char *)(extraout_A0 + 0x46) + -1;
        *(char *)(extraout_A0 + 0x46) = cVar1;
        if (cVar1 == '\0') {
          _DAT_fffffb1e = _DAT_fffffb1e + -1;
          if (((((DAT_fffffa05 & 4) != 0) && (sub_09dc0(), (DAT_fffffa05 & 8) != 0)) &&
              (_DAT_fffffb1e == 0)) && ((DAT_fffffa05 & 0x40) == 0)) {
            DAT_fffffa05 = 0;
            _onda_estado = 0;
          }
          soma_pontos_do_inimigo();
          sVar2 = 0x1f;
          puVar3 = extraout_A0_00;
          do {
            *puVar3 = 0;
            sVar2 = sVar2 + -1;
            puVar3 = puVar3 + 1;
          } while (sVar2 != -1);
          return;
        }
        *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) ^ 1;
        *(undefined1 *)(extraout_A0 + 0x47) = 3;
      }
      return;
    }
    if (in_A1 == &jogador2) {
      *(byte *)(in_A0 + 0x39) = *(byte *)(in_A0 + 0x39) | 0x80;
      goto LAB_00009d6e;
    }
    in_A1 = (undefined1 *)(int)*(short *)(in_A0 + 0x42);
  } while( true );
}

/* 0x09DC0  */
void sub_09dc0(void)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  byte bVar4;
  short sVar5;
  char *in_A0;
  char *pcVar6;
  int iVar7;
  
  DAT_fffffa70 = DAT_fffffa70 + '\x01';
  cVar1 = *in_A0;
  sVar5 = 2;
  pcVar3 = &DAT_fffffa60;
  if (_fase == 0) {
    sVar5 = 1;
    pcVar3 = &DAT_fffffa61;
  }
  do {
    pcVar6 = pcVar3;
    if (*(char *)((short)(ushort)(byte)(cVar1 - 0x20) + 0xa4e) == *pcVar6) break;
    sVar5 = sVar5 + -1;
    pcVar3 = pcVar6 + 1;
  } while (sVar5 != -1);
  pcVar6[5] = pcVar6[5] + -1;
  bVar2 = in_A0[0x49] + *(char *)((short)(ushort)(byte)(cVar1 - 0x20) + 0xa5a);
  bVar4 = bVar2 & 0x7f;
  if ((bVar2 & 0x80) == 0) {
    iVar7 = -0x595;
    if ((bVar4 != DAT_fffffa6a) && (iVar7 = -0x594, bVar4 != DAT_fffffa6b)) {
      return;
    }
  }
  else {
    do {
    } while (bVar4 != DAT_fffffa6c);
    iVar7 = -0x593;
  }
  *(char *)(iVar7 + 2) = *(char *)(iVar7 + 2) + -1;
  return;
}

/* 0x09E26 soma_pontos_do_inimigo */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */

void soma_pontos_do_inimigo(void)

{
  int iVar1;
  int in_A0;
  int iVar2;
  char *pcVar3;
  
  iVar2 = -0xf4;
  if ((*(byte *)(in_A0 + 0x39) & 0x80) != 0) {
    iVar2 = -0xec;
  }
  iVar1 = (int)(short)((*(byte *)(in_A0 + 0x39) & 0xff7f) << 2);
  pcVar3 = (char *)(iVar2 + -1);
  *pcVar3 = *pcVar3 + *(char *)(iVar1 + 0x10ddd);
  bcdAdjust(*pcVar3);
  pcVar3 = (char *)(iVar2 + -2);
  *pcVar3 = *pcVar3 + *(char *)(iVar1 + 0x10ddc);
  bcdAdjust(*pcVar3);
  pcVar3 = (char *)(iVar2 + -3);
  *pcVar3 = *pcVar3 + *(char *)(iVar1 + 0x10ddb);
  bcdAdjust(*pcVar3);
  return;
}

/* 0x09E3E objeto_apaga */
void objeto_apaga(void)

{
  short sVar1;
  undefined4 *in_A0;
  
  sVar1 = 0x1f;
  do {
    *in_A0 = 0;
    sVar1 = sVar1 + -1;
    in_A0 = in_A0 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x09E4C vira_para_o_alvo */
void vira_para_o_alvo(void)

{
  int in_A0;
  
  *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) & 0xfd;
  if (*(short *)(*(short *)(in_A0 + 0x42) + 0x10) <= *(short *)(in_A0 + 0x10)) {
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 2;
  }
  return;
}

/* 0x09E68 move_com_colisao */
undefined4 move_com_colisao(void)

{
  undefined4 uVar1;
  short unaff_D6w;
  char unaff_D7b;
  char *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int iVar2;
  bool bVar3;
  undefined1 in_ZF;
  undefined1 uVar4;
  
  cenario_colisao_le();
  if ((bool)in_ZF) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar2 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar2;
    bVar3 = iVar2 == 0;
    cenario_colisao_le();
    if (bVar3) {
      if (0xff < unaff_D6w) {
        extraout_A0[1] = extraout_A0[1] | 0x10;
      }
      if (*(short *)(extraout_A0 + 0x18) < 0xfc) {
        return 0;
      }
    }
    else if (*(short *)(extraout_A0 + 0x18) < 0xfd) {
      if (((*(ushort *)(extraout_A0 + 8) & 0xfffd) == 4) &&
         (0xd < (ushort)(*(short *)(extraout_A0 + 0x18) - unaff_D6w))) {
        if (unaff_D6w != 0) {
          return 0;
        }
      }
      else {
        *(short *)(extraout_A0 + 0x18) = unaff_D6w;
        if (unaff_D6w != 0) {
          return 1;
        }
      }
    }
    if (*extraout_A0 != '(') {
      sub_0997e();
      sub_095e8();
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0x600;
    }
    return 0;
  }
  if (unaff_D7b == '\x02') {
    *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + 1;
  }
  if (unaff_D7b == '\x03') {
    *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + -1;
  }
  if (_fase == 6) {
    if ((((*(int *)(extraout_A0_01 + 0x1c) == 0) || (*(int *)(extraout_A0_01 + 0x1c) < 0)) &&
        (iVar2 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar1 = sub_0ad18(), iVar2 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar4 = *(int *)(iVar2 + 0x1c) == 0;
      if ((*(int *)(iVar2 + 0x1c) < 0) &&
         (uVar4 = *(int *)(iVar2 + 0x20) == 0, *(int *)(iVar2 + 0x20) < 0)) {
        uVar1 = sub_0ad30();
        iVar2 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar4 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar1 = colisao_com_objetos();
      iVar2 = extraout_A0_04;
      if ((bool)uVar4) {
        return uVar1;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_01 + 0x20) == 0) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
      if (*(int *)(extraout_A0_01 + 0x20) < 0) {
        bVar3 = false;
      }
    }
    uVar1 = sub_0ad30();
    iVar2 = extraout_A0_03;
    if (bVar3) goto LAB_00009f1a;
    uVar4 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar2 + 0x30) == '\a') {
    *(undefined2 *)(iVar2 + 0x30) = 0x100;
    return uVar1;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar2 + 0x30) = 0x700;
  return uVar1;
}

/* 0x09EAC  */
void sub_09eac(void)

{
  short unaff_D2w;
  short unaff_D6w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  
  if (*(int *)(in_A0 + 0x20) == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
    if (*(int *)(in_A0 + 0x20) < 0) {
      bVar2 = unaff_D2w == 0;
    }
  }
  sub_0ad30();
  iVar1 = extraout_A0;
  if (!bVar2) {
    uVar3 = unaff_D6w == 0;
    if ((bool)uVar3) {
      if (*(char *)(extraout_A0 + 0x30) == '\a') {
        *(undefined2 *)(extraout_A0 + 0x30) = 0x100;
        return;
      }
    }
    else {
      sub_09f96();
      sub_0a00e();
      colisao_com_objetos();
      iVar1 = extraout_A0_00;
      if ((bool)uVar3) {
        return;
      }
    }
  }
  *(undefined2 *)(iVar1 + 0x30) = 0x700;
  return;
}

/* 0x09EBA  */
void sub_09eba(void)

{
  short unaff_D6w;
  int extraout_A0;
  int extraout_A0_00;
  int iVar1;
  undefined1 in_ZF;
  undefined1 uVar2;
  
  sub_0ad30();
  iVar1 = extraout_A0;
  if (!(bool)in_ZF) {
    uVar2 = unaff_D6w == 0;
    if ((bool)uVar2) {
      if (*(char *)(extraout_A0 + 0x30) == '\a') {
        *(undefined2 *)(extraout_A0 + 0x30) = 0x100;
        return;
      }
    }
    else {
      sub_09f96();
      sub_0a00e();
      colisao_com_objetos();
      iVar1 = extraout_A0_00;
      if ((bool)uVar2) {
        return;
      }
    }
  }
  *(undefined2 *)(iVar1 + 0x30) = 0x700;
  return;
}

/* 0x09EC4  */
void sub_09ec4(void)

{
  int extraout_A0;
  undefined1 in_ZF;
  
  sub_09f96();
  sub_0a00e();
  colisao_com_objetos();
  if ((bool)in_ZF) {
    return;
  }
  *(undefined2 *)(extraout_A0 + 0x30) = 0x700;
  return;
}


//@@ 9ed8 sub_09ed8 SEM_FUNCAO

/* 0x09F22  */
void sub_09f22(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short unaff_D6w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar4;
  
  if ((_fase == 6) && (0x5f < *(ushort *)(in_A0 + 0x18))) {
    cenario_colisao_le();
    iVar4 = extraout_A0;
    if ((unaff_D6w < 0xf1) &&
       ((sub_0ad18(), unaff_D6w == 0 || (iVar4 = extraout_A0_00, 0xef < unaff_D6w)))) {
      return;
    }
  }
  else {
    sub_0ad18();
    iVar4 = extraout_A0_01;
    if (unaff_D6w == 0) {
      return;
    }
  }
  iVar1 = *(int *)(iVar4 + 0x10);
  iVar2 = *(int *)(iVar4 + 0x1c);
  if (iVar2 < 0) {
    if (_fase == 6) {
      if (iVar1 + iVar2 < 0x2f00001) goto sub_09fdc;
    }
    else if (iVar1 + iVar2 < 0) {
sub_09fdc:
      *(int *)(iVar4 + 0x10) = iVar1;
      return;
    }
  }
  else {
    iVar3 = 0x15100000;
    if (_fase == 7) {
      iVar3 = 0x14000000;
    }
    if (iVar3 <= iVar1 + iVar2) goto sub_09fdc;
  }
  *(int *)(iVar4 + 0x10) = iVar1 + iVar2;
  return;
}

/* 0x09F56  */
void sub_09f56(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short unaff_D6w;
  int extraout_A0;
  
  sub_0ad18();
  if (unaff_D6w == 0) {
    return;
  }
  iVar1 = *(int *)(extraout_A0 + 0x10);
  iVar2 = *(int *)(extraout_A0 + 0x1c);
  if (iVar2 < 0) {
    if (_fase == 6) {
      if (iVar1 + iVar2 < 0x2f00001) goto sub_09fdc;
    }
    else if (iVar1 + iVar2 < 0) {
sub_09fdc:
      *(int *)(extraout_A0 + 0x10) = iVar1;
      return;
    }
  }
  else {
    iVar3 = 0x15100000;
    if (_fase == 7) {
      iVar3 = 0x14000000;
    }
    if (iVar3 <= iVar1 + iVar2) goto sub_09fdc;
  }
  *(int *)(extraout_A0 + 0x10) = iVar1 + iVar2;
  return;
}

/* 0x09F6A  */
undefined4 sub_09f6a(void)

{
  undefined4 uVar1;
  short unaff_D6w;
  char *extraout_A0;
  int extraout_A0_00;
  int iVar2;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  bool bVar3;
  undefined1 in_ZF;
  undefined1 uVar4;
  
  cenario_colisao_le();
  if ((bool)in_ZF) {
    *(int *)(extraout_A0_01 + 0x24) = *(int *)(extraout_A0_01 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_01 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_01 + 0x24))) {
      *(undefined4 *)(extraout_A0_01 + 0x24) = 0x100000;
    }
    iVar2 = *(int *)(extraout_A0_01 + 0x24) + *(int *)(extraout_A0_01 + 0x18);
    *(int *)(extraout_A0_01 + 0x18) = iVar2;
    bVar3 = iVar2 == 0;
    cenario_colisao_le();
    if (bVar3) {
      if (0xff < unaff_D6w) {
        extraout_A0[1] = extraout_A0[1] | 0x10;
      }
      if (*(short *)(extraout_A0 + 0x18) < 0xfc) {
        return 0;
      }
    }
    else if (*(short *)(extraout_A0 + 0x18) < 0xfd) {
      if (((*(ushort *)(extraout_A0 + 8) & 0xfffd) == 4) &&
         (0xd < (ushort)(*(short *)(extraout_A0 + 0x18) - unaff_D6w))) {
        if (unaff_D6w != 0) {
          return 0;
        }
      }
      else {
        *(short *)(extraout_A0 + 0x18) = unaff_D6w;
        if (unaff_D6w != 0) {
          return 1;
        }
      }
    }
    if (*extraout_A0 != '(') {
      sub_0997e();
      sub_095e8();
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0x600;
    }
    return 0;
  }
  uVar1 = sub_0ad18();
  iVar2 = extraout_A0_02;
  if ((unaff_D6w != 0) && (uVar4 = unaff_D6w == 0xf0, unaff_D6w < 0xf1)) {
    sub_09f96();
    uVar1 = colisao_com_objetos();
    if ((bool)uVar4) {
      return uVar1;
    }
    iVar2 = extraout_A0_03;
    if (*(char *)(extraout_A0_03 + 0x30) == '\a') {
      *(undefined2 *)(extraout_A0_03 + 0x30) = 0x100;
      return uVar1;
    }
  }
  *(undefined2 *)(iVar2 + 0x30) = 0x700;
  return uVar1;
}

/* 0x09F96  */
void sub_09f96(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_A0;
  
  iVar1 = *(int *)(in_A0 + 0x10);
  iVar2 = *(int *)(in_A0 + 0x1c);
  if (iVar2 < 0) {
    if (_fase == 6) {
      if (iVar1 + iVar2 < 0x2f00001) goto sub_09fdc;
    }
    else if (iVar1 + iVar2 < 0) {
sub_09fdc:
      *(int *)(in_A0 + 0x10) = iVar1;
      return;
    }
  }
  else {
    iVar3 = 0x15100000;
    if (_fase == 7) {
      iVar3 = 0x14000000;
    }
    if (iVar3 <= iVar1 + iVar2) goto sub_09fdc;
  }
  *(int *)(in_A0 + 0x10) = iVar1 + iVar2;
  return;
}

/* 0x09FD4  */
void sub_09fd4(void)

{
  undefined4 in_D1;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x10) = in_D1;
  return;
}

/* 0x09FDC  */
void sub_09fdc(void)

{
  undefined4 in_D0;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x10) = in_D0;
  return;
}

/* 0x09FE6  */
void sub_09fe6(void)

{
  short unaff_D6w;
  int iVar1;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 uVar2;
  
  sub_0ad1e();
  iVar1 = extraout_A0;
  if ((unaff_D6w != 0) && (uVar2 = unaff_D6w == 0x100, unaff_D6w < 0x101)) {
    sub_0a00e();
    colisao_com_objetos();
    if ((bool)uVar2) {
      return;
    }
    iVar1 = extraout_A0_00;
    if (*(char *)(extraout_A0_00 + 0x30) == '\a') {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0x100;
      return;
    }
  }
  *(undefined2 *)(iVar1 + 0x30) = 0x700;
  return;
}

/* 0x0A00E  */
void sub_0a00e(void)

{
  int iVar1;
  int in_A0;
  
  iVar1 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if (0x1ffff < iVar1) {
    if (_fase == 6) {
      if (0x9fffff < iVar1) goto LAB_0000a040;
    }
    else if (0x6fffff < iVar1) goto LAB_0000a040;
    *(int *)(in_A0 + 0x14) = iVar1;
    return;
  }
LAB_0000a040:
  *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x14);
  return;
}

/* 0x0A04A comum_nas_maos_do_jogador */
void comum_nas_maos_do_jogador(void)

{
  short sVar1;
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x44) = 1;
  sVar1 = 0;
  if ((*(byte *)(*(short *)(in_A0 + 0x3e) + 0x59) & 2) == 0) {
    sVar1 = (ushort)*(byte *)(*(short *)(in_A0 + 0x3e) + 0x7d) * 2;
  }
                    /* WARNING: Could not recover jumptable at 0x0000a06e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(uint)*(ushort *)(sVar1 + 0xa070))();
  return;
}

/* 0x0A08A  */
void sub_0a08a(void)

{
  char in_D1b;
  char unaff_D7b;
  int extraout_A0;
  int in_A0;
  bool bVar1;
  
  bVar1 = in_D1b == *(char *)(in_A0 + 0x4b);
  if (!bVar1) {
    *(char *)(in_A0 + 0x4b) = in_D1b;
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) & 2;
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 0x10;
    *(undefined1 *)(in_A0 + 10) = 2;
  }
  cenario_colisao_le();
  if (bVar1) {
    return;
  }
  if (unaff_D7b == '\x02') {
    *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 1;
  }
  if (unaff_D7b == '\x03') {
    *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + -1;
  }
  return;
}

/* 0x0A0AA  */
void sub_0a0aa(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x30) = 0x100;
  *(undefined1 *)(in_A0 + 0x4b) = 0;
  return;
}

/* 0x0A0B8  */
void sub_0a0b8(void)

{
  byte bVar1;
  short sVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A1;
  bool bVar3;
  bool bVar4;
  
  sub_0a0c2();
  bVar3 = *(char *)(extraout_A0 + 0x50) < '\0';
  bVar4 = *(char *)(extraout_A0 + 0x50) == '\0';
  if (!bVar4) {
    bVar1 = *(byte *)(extraout_A0 + 0x50) - 1;
    *(byte *)(extraout_A0 + 0x50) = bVar1;
    bVar3 = (short)((ushort)bVar1 << 8) < 0;
    bVar1 = *(byte *)(extraout_A0 + 0x11);
    bVar4 = (bVar1 & 1) == 0;
    *(byte *)(extraout_A0 + 0x11) = bVar1 ^ 1;
  }
  sub_0a932();
  if (!bVar3) {
    if (bVar4) {
      *(byte *)(extraout_A0_00 + 0x31) = *(byte *)(extraout_A0_00 + 0x31) & 0xef;
    }
    else {
      bVar1 = *(byte *)(extraout_A0_00 + 0x31);
      *(byte *)(extraout_A0_00 + 0x31) = bVar1 | 0x10;
      if ((bVar1 & 0x10) == 0) {
        *(undefined1 *)(extraout_A0_00 + 0x50) = 0xc;
        sVar2 = *(short *)(extraout_A0_00 + 0x32) - (ushort)*(byte *)(extraout_A1 + 0x34);
        *(short *)(extraout_A0_00 + 0x32) = sVar2;
        if (-1 < sVar2) {
          return;
        }
        *(byte *)(extraout_A0_00 + 0x37) = *(byte *)(extraout_A0_00 + 0x37) | 2;
        *(undefined2 *)(extraout_A0_00 + 0x30) = 0x300;
        return;
      }
    }
  }
  return;
}

/* 0x0A0C2  */
void sub_0a0c2(void)

{
  undefined4 in_D0;
  ushort uVar1;
  undefined1 in_D1b;
  undefined1 unaff_D2b;
  short unaff_D3w;
  int in_A0;
  int iVar2;
  
  uVar1 = (ushort)in_D0;
  *(undefined1 *)(in_A0 + 0x4b) = in_D1b;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  iVar2 = (int)*(short *)(in_A0 + 0x3e);
  if ((*(byte *)(iVar2 + 9) & 2) == 0) {
    unaff_D3w = -unaff_D3w;
    uVar1 = (ushort)CONCAT31((int3)((uint)in_D0 >> 8),(char)in_D0 + '\x02');
  }
  if ((*(char *)(in_A0 + 0x4b) == '\x02') || (*(char *)(in_A0 + 0x4b) == '\x06')) {
    uVar1 = uVar1 ^ 2;
  }
  *(short *)(in_A0 + 0x10) = *(short *)(iVar2 + 0x10) + unaff_D3w;
  *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(iVar2 + 0x14);
  *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(iVar2 + 0x18);
  *(ushort *)(in_A0 + 8) = uVar1;
  *(undefined1 *)(in_A0 + 10) = unaff_D2b;
  *(undefined1 *)(in_A0 + 0x50) = 0;
  return;
}

/* 0x0A112  */
void sub_0a112(void)

{
  byte bVar1;
  short sVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A1;
  bool bVar3;
  bool bVar4;
  
  sub_0a0c2();
  bVar3 = *(char *)(extraout_A0 + 0x50) < '\0';
  bVar4 = *(char *)(extraout_A0 + 0x50) == '\0';
  if (!bVar4) {
    bVar1 = *(byte *)(extraout_A0 + 0x50) - 1;
    *(byte *)(extraout_A0 + 0x50) = bVar1;
    bVar3 = (short)((ushort)bVar1 << 8) < 0;
    bVar1 = *(byte *)(extraout_A0 + 0x11);
    bVar4 = (bVar1 & 1) == 0;
    *(byte *)(extraout_A0 + 0x11) = bVar1 ^ 1;
  }
  sub_0a932();
  if (!bVar3) {
    if (bVar4) {
      *(byte *)(extraout_A0_00 + 0x31) = *(byte *)(extraout_A0_00 + 0x31) & 0xef;
    }
    else {
      bVar1 = *(byte *)(extraout_A0_00 + 0x31);
      *(byte *)(extraout_A0_00 + 0x31) = bVar1 | 0x10;
      if ((bVar1 & 0x10) == 0) {
        *(undefined1 *)(extraout_A0_00 + 0x50) = 0xc;
        sVar2 = *(short *)(extraout_A0_00 + 0x32) - (ushort)*(byte *)(extraout_A1 + 0x34);
        *(short *)(extraout_A0_00 + 0x32) = sVar2;
        if (-1 < sVar2) {
          return;
        }
        *(byte *)(extraout_A0_00 + 0x37) = *(byte *)(extraout_A0_00 + 0x37) | 2;
        *(undefined2 *)(extraout_A0_00 + 0x30) = 0x300;
        return;
      }
    }
  }
  return;
}

/* 0x0A11A  */
void sub_0a11a(void)

{
  byte bVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A1;
  bool bVar3;
  bool bVar4;
  
  bVar3 = *(char *)(in_A0 + 0x50) < '\0';
  bVar4 = *(char *)(in_A0 + 0x50) == '\0';
  if (!bVar4) {
    bVar1 = *(byte *)(in_A0 + 0x50) - 1;
    *(byte *)(in_A0 + 0x50) = bVar1;
    bVar3 = (short)((ushort)bVar1 << 8) < 0;
    bVar1 = *(byte *)(in_A0 + 0x11);
    bVar4 = (bVar1 & 1) == 0;
    *(byte *)(in_A0 + 0x11) = bVar1 ^ 1;
  }
  sub_0a932();
  if (!bVar3) {
    if (bVar4) {
      *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) & 0xef;
    }
    else {
      bVar1 = *(byte *)(extraout_A0 + 0x31);
      *(byte *)(extraout_A0 + 0x31) = bVar1 | 0x10;
      if ((bVar1 & 0x10) == 0) {
        *(undefined1 *)(extraout_A0 + 0x50) = 0xc;
        sVar2 = *(short *)(extraout_A0 + 0x32) - (ushort)*(byte *)(extraout_A1 + 0x34);
        *(short *)(extraout_A0 + 0x32) = sVar2;
        if (-1 < sVar2) {
          return;
        }
        *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) | 2;
        *(undefined2 *)(extraout_A0 + 0x30) = 0x300;
        return;
      }
    }
  }
  return;
}

/* 0x0A164  */
void sub_0a164(void)

{
  char cVar1;
  undefined2 uVar2;
  char in_D1b;
  short sVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A1;
  undefined1 *puVar4;
  
  if (in_D1b != *(char *)(in_A0 + 0x4b)) {
    *(char *)(in_A0 + 0x4b) = in_D1b;
    som_toca();
    sVar3 = *(short *)(extraout_A0 + 0x32) - (ushort)*(byte *)(extraout_A1 + 0x34);
    *(short *)(extraout_A0 + 0x32) = sVar3;
    if (sVar3 < 0) {
      *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) | 2;
      *(undefined2 *)(extraout_A0 + 0x30) = 0x300;
      return;
    }
    *(undefined1 *)(extraout_A0 + 0x50) = 10;
    *(undefined1 *)(extraout_A0 + 0x51) = 0;
    sub_0969e();
    *(undefined1 *)(extraout_A0_00 + 10) = 2;
    in_A0 = extraout_A0_00;
  }
  sVar3 = -0x20;
  if ((*(byte *)(*(short *)(in_A0 + 0x3e) + 9) & 2) == 0) {
    sVar3 = 0x20;
  }
  *(short *)(in_A0 + 0x10) = *(short *)(*(short *)(in_A0 + 0x3e) + 0x10) + sVar3;
  if (*(char *)(in_A0 + 0x51) == '\0') {
    *(byte *)(in_A0 + 10) = *(byte *)(in_A0 + 10) ^ 1;
    cVar1 = *(char *)(in_A0 + 0x50) + -1;
    *(char *)(in_A0 + 0x50) = cVar1;
    if (cVar1 == '\0') {
      *(undefined1 *)(in_A0 + 0x51) = 1;
      puVar4 = (undefined1 *)(int)*(short *)(in_A0 + 0x3e);
      if ((undefined1 *)0xffffb8ff < puVar4) {
        if (puVar4 < &DAT_ffffc900) {
          puVar4 = (undefined1 *)(int)*(short *)(puVar4 + 0x3e);
        }
        else if (*(short *)(puVar4 + 0x52) != 0) {
          puVar4 = (undefined1 *)(int)*(short *)(puVar4 + 0x52);
        }
      }
      if (*(short *)(in_A0 + 0x10) < *(short *)(puVar4 + 0x10)) {
        uVar2 = 0x10;
      }
      else {
        uVar2 = 0x12;
      }
      *(undefined2 *)(in_A0 + 8) = uVar2;
      anim_define_mesmo_mapa();
      return;
    }
  }
  return;
}

/* 0x0A1DC  */
void sub_0a1dc(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  bool bVar1;
  
  if (*(char *)(*(short *)(in_A0 + 0x3e) + 10) == '\x01') {
    som_toca();
    *(short *)(extraout_A0 + 0x32) =
         *(short *)(extraout_A0 + 0x32) - (ushort)*(byte *)(*(short *)(extraout_A0 + 0x3e) + 0x34);
    *(undefined2 *)(extraout_A0 + 0x30) = 0x300;
    *(undefined1 *)(extraout_A0 + 0x4b) = 0;
    *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) | 1;
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    *(undefined1 *)(extraout_A0 + 0x4a) = 0;
    *(undefined2 *)(extraout_A0 + 0x1c) = 3;
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfffb0000;
    *(byte *)(extraout_A0 + 0x48) = *(byte *)(extraout_A0 + 0x48) & 0xfe;
    bVar1 = false;
    sub_0969e();
    if (bVar1) {
      *(short *)(extraout_A0_00 + 0x1c) = -*(short *)(extraout_A0_00 + 0x1c);
    }
    *(undefined1 *)(extraout_A0_00 + 10) = 2;
  }
  return;
}

/* 0x0A240  */
void sub_0a240(void)

{
  undefined4 uVar1;
  char in_D1b;
  undefined4 uVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  bool bVar3;
  
  if (in_D1b != *(char *)(in_A0 + 0x4b)) {
    *(char *)(in_A0 + 0x4b) = in_D1b;
    sub_0969e();
    in_A0 = extraout_A0;
  }
  bVar3 = (char)(*(char *)(*(short *)(in_A0 + 0x3e) + 0x7d) + -8) < '\0';
  sub_0a378();
  if (!bVar3) {
    return;
  }
  uVar1 = 0x58000;
  uVar2 = 0xfffa0000;
  if (*(char *)(*(short *)(extraout_A0_00 + 0x3e) + 0x50) == '\x02') {
    uVar1 = 0x98000;
    uVar2 = 0xfffb0000;
  }
  if (_fase == 6) {
    uVar1 = 0x78000;
    uVar2 = 0xfff80000;
  }
  *(undefined4 *)(extraout_A0_00 + 0x1c) = uVar1;
  *(undefined4 *)(extraout_A0_00 + 0x24) = uVar2;
  if ((*(byte *)(extraout_A0_00 + 9) & 2) != 0) {
    *(int *)(extraout_A0_00 + 0x1c) = -*(int *)(extraout_A0_00 + 0x1c);
  }
  *(undefined1 *)(extraout_A0_00 + 10) = 1;
  *(short *)(extraout_A0_00 + 0x32) = *(short *)(extraout_A0_00 + 0x32) + -4;
  *(undefined1 *)(extraout_A0_00 + 0x50) = 7;
  sub_095ce();
  *(byte *)(extraout_A0_01 + 1) = *(byte *)(extraout_A0_01 + 1) & 0xfb;
  *(undefined2 *)(extraout_A0_01 + 0x30) = 0x300;
  *(undefined1 *)(extraout_A0_01 + 0x4b) = 0;
  *(byte *)(extraout_A0_01 + 0x31) = *(byte *)(extraout_A0_01 + 0x31) | 1;
  *(undefined1 *)(extraout_A0_01 + 0x4a) = 1;
  return;
}

/* 0x0A260  */
void sub_0a260(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 in_NF;
  
  sub_0a378();
  if (!(bool)in_NF) {
    return;
  }
  uVar1 = 0x58000;
  uVar2 = 0xfffa0000;
  if (*(char *)(*(short *)(extraout_A0 + 0x3e) + 0x50) == '\x02') {
    uVar1 = 0x98000;
    uVar2 = 0xfffb0000;
  }
  if (_fase == 6) {
    uVar1 = 0x78000;
    uVar2 = 0xfff80000;
  }
  *(undefined4 *)(extraout_A0 + 0x1c) = uVar1;
  *(undefined4 *)(extraout_A0 + 0x24) = uVar2;
  if ((*(byte *)(extraout_A0 + 9) & 2) != 0) {
    *(int *)(extraout_A0 + 0x1c) = -*(int *)(extraout_A0 + 0x1c);
  }
  *(undefined1 *)(extraout_A0 + 10) = 1;
  *(short *)(extraout_A0 + 0x32) = *(short *)(extraout_A0 + 0x32) + -4;
  *(undefined1 *)(extraout_A0 + 0x50) = 7;
  sub_095ce();
  *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) & 0xfb;
  *(undefined2 *)(extraout_A0_00 + 0x30) = 0x300;
  *(undefined1 *)(extraout_A0_00 + 0x4b) = 0;
  *(byte *)(extraout_A0_00 + 0x31) = *(byte *)(extraout_A0_00 + 0x31) | 1;
  *(undefined1 *)(extraout_A0_00 + 0x4a) = 1;
  return;
}

/* 0x0A2EC  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00008f54 */

/* 0x0A378  */
char sub_0a378(void)

{
  char cVar1;
  short sVar2;
  short unaff_D6w;
  int in_A0;
  int extraout_A0;
  int iVar3;
  int unaff_A2;
  char *pcVar4;
  
  iVar3 = (int)*(short *)(in_A0 + 0x3e);
  pcVar4 = (char *)((int)(short)((ushort)*(byte *)(iVar3 + 10) * 3) +
                   (short)(ushort)*(byte *)(unaff_A2 + (short)(ushort)*(byte *)(iVar3 + 0x50)) +
                   unaff_A2);
  sVar2 = (short)*pcVar4;
  *(undefined2 *)(in_A0 + 0x10) = *(undefined2 *)(iVar3 + 0x10);
  *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(iVar3 + 0x18);
  if ((*(byte *)(in_A0 + 9) & 2) != 0) {
    sVar2 = -sVar2;
  }
  *(short *)(in_A0 + 0x10) = sVar2 + *(short *)(in_A0 + 0x10);
  *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) - (short)pcVar4[1];
  cenario_colisao_le();
  if (unaff_D6w == 0) {
    *(undefined2 *)(extraout_A0 + 0x10) = *(undefined2 *)(*(short *)(extraout_A0 + 0x3e) + 0x10);
  }
  cVar1 = pcVar4[2];
  if (cVar1 != -0x67) {
    *(char *)(extraout_A0 + 10) = cVar1;
    return cVar1;
  }
  return -1;
}

/* 0x0A43E comum_atordoado_congelado */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000a4e7) overlaps instruction at (ram,0x0000a4e6)
    */
/* WARNING: Type propagation algorithm not settling */
uint comum_atordoado_congelado(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar6;
  byte bVar7;
  uint in_D0;
  uint uVar4;
  uint uVar5;
  ushort extraout_D1w;
  uint in_D1;
  uint extraout_D1;
  ushort uVar8;
  uint unaff_D2;
  ushort uVar10;
  uint unaff_D3;
  char unaff_D4b;
  undefined2 uVar11;
  uint unaff_D5;
  uint unaff_D6;
  ushort uVar12;
  short unaff_D7w;
  short sVar13;
  char cVar15;
  short sVar14;
  undefined1 *extraout_A0;
  ushort *extraout_A0_00;
  char *extraout_A0_01;
  ushort *extraout_A0_02;
  ushort *extraout_A0_03;
  ushort *extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int iVar16;
  int extraout_A0_08;
  int extraout_A0_09;
  undefined1 *extraout_A0_10;
  char *extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  undefined4 *extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  int extraout_A0_26;
  ushort *in_A0;
  int extraout_A0_27;
  int extraout_A0_28;
  ushort *extraout_A0_29;
  int extraout_A0_30;
  ushort *extraout_A0_31;
  ushort *puVar17;
  ushort *extraout_A0_32;
  ushort *extraout_A0_33;
  int extraout_A0_34;
  byte *pbVar18;
  byte *extraout_A0_35;
  int extraout_A0_36;
  ushort *extraout_A0_37;
  int extraout_A0_38;
  int extraout_A0_39;
  int extraout_A0_40;
  ushort *extraout_A0_41;
  int extraout_A0_42;
  int extraout_A0_43;
  int extraout_A0_44;
  int extraout_A0_45;
  int extraout_A0_46;
  int extraout_A0_47;
  ushort *extraout_A0_48;
  undefined4 *extraout_A0_49;
  undefined4 *extraout_A0_50;
  int extraout_A0_51;
  int extraout_A0_52;
  undefined4 *extraout_A1;
  ushort *puVar19;
  short *psVar20;
  undefined1 *puVar21;
  undefined1 *extraout_A1_00;
  undefined1 *extraout_A1_01;
  undefined1 *extraout_A1_02;
  undefined1 *extraout_A1_03;
  undefined1 *extraout_A1_04;
  undefined1 *extraout_A1_05;
  undefined1 *extraout_A1_06;
  undefined1 *extraout_A1_07;
  int extraout_A1_08;
  int extraout_A1_09;
  int extraout_A1_10;
  undefined1 *extraout_A1_11;
  ushort *extraout_A1_12;
  int extraout_A1_13;
  char *pcVar22;
  undefined1 *extraout_A1_14;
  int extraout_A1_15;
  byte *extraout_A1_16;
  byte *extraout_A1_17;
  undefined4 *puVar23;
  ushort *unaff_A2;
  undefined2 *puVar24;
  int *piVar25;
  undefined4 unaff_A3;
  ushort *unaff_A4;
  undefined4 *unaff_A5;
  ushort *unaff_A6;
  bool bVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined8 uVar29;
  short in_stack_00000002;
  ushort uStack_2;
  byte bVar9;
  
  if (DAT_fffffa1a == '\0') {
    if ((*(byte *)((int)in_A0 + 0x31) & 2) == 0) {
      bVar7 = *(byte *)((int)in_A0 + 0x31);
      bVar26 = (bVar7 & 1) == 0;
      *(byte *)((int)in_A0 + 0x31) = bVar7 | 1;
      if (bVar26) {
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
        anim_define_virado_ao_alvo();
        *(undefined1 *)(extraout_A0_27 + 0x50) = 0xa0;
      }
      in_D0 = contato_troca_estado();
      if ((!bVar26) &&
         (cVar15 = *(char *)(extraout_A0_28 + 0x50) + -1, *(char *)(extraout_A0_28 + 0x50) = cVar15,
         cVar15 == '\0')) {
        *(undefined2 *)(extraout_A0_28 + 0x30) = 0x100;
      }
    }
    else {
      bVar7 = *(byte *)((int)in_A0 + 0x31);
      *(byte *)((int)in_A0 + 0x31) = bVar7 | 1;
      if ((bVar7 & 1) == 0) {
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
      }
      if (jogadores_ativos != 0) {
        in_A0[0x18] = 0x100;
        return in_D0;
      }
    }
    return in_D0;
  }
  bVar7 = *(byte *)((int)in_A0 + 0x31);
  *(byte *)((int)in_A0 + 0x31) = bVar7 | 1;
  if ((bVar7 & 1) != 0) goto LAB_0000a4cc;
  bVar7 = *(byte *)((int)in_A0 + 0x31);
  bVar26 = (bVar7 & 2) == 0;
  *(byte *)((int)in_A0 + 0x31) = bVar7 | 2;
  if (!bVar26) goto LAB_0000a4be;
  cenario_colisao_le();
  in_D1 = extraout_D1;
  in_A0 = extraout_A0_29;
  if (!bVar26) goto LAB_0000a4cc;
code_r0x0000a4ac:
  *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
  anim_define_virado_ao_alvo();
  *(undefined1 *)(extraout_A0_30 + 10) = 1;
  bVar26 = false;
LAB_0000a4be:
  uVar29 = gravidade_e_chao();
  uVar4 = (uint)((ulonglong)uVar29 >> 0x20);
  in_D1 = (uint)uVar29;
  in_A0 = extraout_A0_31;
  if (bVar26) {
code_r0x0000a4c4:
    *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) & 0xfe;
    return uVar4;
  }
LAB_0000a4cc:
  puVar19 = (ushort *)0xa4e0;
  uVar6 = *(ushort *)((short)((ushort)*(byte *)(in_A0 + 0x25) * 2) + 0xa4e0);
  uVar4 = (uint)uVar6;
  uVar27 = uVar6 == 0;
  cVar15 = (char)unaff_D7w;
  bVar7 = (byte)uVar6;
  uVar28 = (undefined1)(uVar6 >> 8);
  bVar9 = (byte)in_D1;
  uVar8 = (ushort)in_D1;
  uVar10 = (ushort)unaff_D2;
  uVar12 = (ushort)unaff_D6;
  puVar17 = in_A0;
  switch(*(byte *)(in_A0 + 0x25)) {
  case 1:
  case 3:
    bVar7 = *(byte *)((int)in_A0 + 0x31);
    *(byte *)((int)in_A0 + 0x31) = bVar7 | 4;
    if ((bVar7 & 4) != 0) {
      return uVar4;
    }
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    goto code_r0x0000a52a;
  case 2:
    bVar7 = *(byte *)((int)in_A0 + 0x31);
    *(byte *)((int)in_A0 + 0x31) = bVar7 | 4;
    if ((bVar7 & 4) == 0) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
      uVar4 = anim_define_virado_ao_alvo();
      extraout_A0_33[6] = 0x303;
      *(undefined1 *)((int)extraout_A0_33 + 0x51) = 8;
      in_A0 = extraout_A0_33;
    }
    cVar15 = *(char *)((int)in_A0 + 0x51) + -1;
    *(char *)((int)in_A0 + 0x51) = cVar15;
    if (cVar15 == '\0') {
      *(undefined1 *)((int)in_A0 + 0x51) = 8;
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) ^ 2;
    }
    return uVar4;
  case 4:
  case 0x1e:
  case 0x2c:
  case 0x30:
  case 0x5e:
    if (((bool)uVar27) || (_modo == 0x16)) {
      sub_04478();
      camera_executa();
    }
    sub_051cc();
    sub_043aa();
    sub_10514();
    _DAT_ffffb854 = _controle1_segura;
    _DAT_ffffb8d4 = _controle2_segura;
    DAT_fffffa47 = controle1_aperta;
    DAT_fffffa48 = controle2_aperta;
    sub_0ae4c();
    sub_0ae4c();
    pbVar18 = &objetos;
    sVar13 = 0x41;
    do {
      if (*pbVar18 != 0) {
        uVar6 = (ushort)*pbVar18 * 2;
        (*(code *)(uint)CONCAT12(0x11f < uVar6,*(undefined2 *)((short)uVar6 + 0xb236)))();
        sub_0b132();
        sub_0ae4c();
        pbVar18 = extraout_A0_35;
      }
      pbVar18 = pbVar18 + 0x80;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    DAT_fffffa1b = DAT_fffffa1b & 0xfe;
    sprite_link = '\0';
    sprites_restantes = 'O';
    if (DAT_fffffa04 != '\0') {
      sub_1048c();
      sprites_restantes = sprites_restantes + -2;
      sprite_link = sprite_link + '\x02';
    }
    sub_10b70();
    _sprite_ponteiro = -0x2600;
    puVar19 = (ushort *)0xffffe9e0;
    sVar13 = 0x3f;
    do {
      uVar4 = (uint)*puVar19;
      if (*puVar19 != 0) {
        sub_0aeee();
        do {
          uVar4 = sprite_monta();
          uVar6 = *puVar19;
          *puVar19 = uVar6 - 2;
        } while ((ushort)(uVar6 - 2) != 0);
      }
      puVar19 = puVar19 + -0x10;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    *(undefined4 *)(int)_sprite_ponteiro = 0;
    return uVar4;
  case 5:
  case 9:
  case 0xf:
  case 0x1f:
  case 0x23:
  case 0x2d:
  case 0x31:
  case 0xd2:
  case 0xd7:
  case 0xdb:
  case 0xcf:
  case 0xd3:
  case 0xef:
  case 0xf3:
  case 0xf7:
  case 0xfb:
  case 0xff:
code_r0x0000a4ea:
    bVar7 = (byte)unaff_D2 | 0x31;
    goto code_r0x0000a4ee;
  case 6:
  case 0x20:
  case 0x2e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
  case 0x2f:
  case 0x50:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 8:
  case 0x22:
  case 0x74:
  case 0x77:
    goto code_r0x0000ad88;
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
  case 0x34:
  case 0x61:
  case 0x6b:
  case 0x93:
  case 0xbb:
    in_A0[0x18] = 0x300;
    return uVar4;
  case 0xd:
    if (unaff_A5 < &DAT_ffffc900) {
      unaff_A5 = (undefined4 *)(int)*(short *)((int)unaff_A5 + 0x3e);
    }
    else if (*(short *)((int)unaff_A5 + 0x52) != 0) {
      unaff_A5 = (undefined4 *)(int)*(short *)((int)unaff_A5 + 0x52);
    }
    if ((short)in_A0[8] < *(short *)(unaff_A5 + 4)) {
      uVar6 = uVar6 & 0xfffd;
    }
    else {
      uVar6 = uVar6 | 2;
    }
    in_A0[4] = uVar6;
    uVar4 = anim_define_mesmo_mapa();
    return uVar4;
  case 0xe:
  case 0x11:
  case 0x17:
  case 0x28:
  case 0x39:
  case 0x3f:
    goto LAB_0000b636;
  case 0x10:
  case 0x12:
  case 0x18:
  case 0x2a:
    goto code_r0x0000a4ea;
  case 0x13:
  case 0x15:
  case 0x19:
  case 0x3b:
  case 0x3d:
  case 0x41:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
  case 0x3c:
    goto code_r0x0000f808;
  case 0x16:
  case 0x3e:
    goto code_r0x00010aec;
  case 0x1a:
  case 0x42:
    bVar7 = *(byte *)((short)((uVar8 >> 4) + (uVar10 >> 3) * _DAT_ffffe02e) + 0xffa000);
    if ((bVar9 & 0xf) < 8) {
      bVar7 = bVar7 >> 4;
    }
    if ((ushort)unaff_D3 < *(ushort *)(_DAT_fffffc38 + (short)((bVar7 & 0xf) * 2))) {
      return uVar4;
    }
code_r0x0000ad88:
    return uVar4;
  case 0x1c:
  case 0x44:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d:
  case 0x2b:
  case 0x45:
  case 0x5d:
  case 0x7b:
  case 0x7d:
  case 0x9a:
  case 0xc0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x25:
  case 0x36:
    goto code_r0x0000d65c;
  case 0x26:
  case 0xaf:
    puVar17 = in_A0 + 1;
    *in_A0 = *in_A0 | 0x3c;
  case 0:
  case 0x27:
  case 0x3a:
  case 0x40:
    bVar9 = *(byte *)((int)puVar17 + 0x31);
    bVar7 = bVar9 & 4;
    *(byte *)((int)puVar17 + 0x31) = bVar9 | 4;
    in_A0 = puVar17;
code_r0x0000a4ee:
    if (bVar7 == 0) {
code_r0x0000a4f0:
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
code_r0x0000a4f6:
code_r0x0000a4f8:
      uVar4 = anim_define_virado_ao_alvo();
      *(undefined1 *)(extraout_A0_32 + 5) = 2;
      *(undefined1 *)((int)extraout_A0_32 + 0x51) = 10;
      in_A0 = extraout_A0_32;
    }
LAB_0000a508:
    cVar15 = *(char *)((int)in_A0 + 0x51) + -1;
    *(char *)((int)in_A0 + 0x51) = cVar15;
    uVar27 = cVar15 == '\0';
code_r0x0000a50c:
    if ((bool)uVar27) {
      *(undefined1 *)((int)in_A0 + 0x51) = 10;
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) ^ 2;
    }
    return uVar4;
  case 0x29:
  case 0xca:
  case 0xce:
  case 0xdf:
  case 0xe3:
  case 0xe7:
  case 0xeb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
  case 0x7c:
    if ((bVar7 | 0x18) != 0) {
      mapa_cru_carrega();
    }
    uVar4 = sub_1152a();
    if (_DAT_fffffb1c != 0) {
      _DAT_fffffb1c = 0;
      sub_11518();
      uVar4 = 0x6bc00003;
      sVar13 = 5;
      do {
        _DAT_00c00004 = uVar4;
        iVar16 = sub_104b6();
        uVar4 = iVar16 + 0x800000;
        sVar13 = sVar13 + -1;
      } while (sVar13 != -1);
    }
    return uVar4;
  case 0x35:
    if (bVar9 != 0) {
      in_A0[0x18] = 0x100;
      return uVar4;
    }
    uVar6 = in_A0[0x34] + sRam0000a4f4;
    if (((int)((uint)uVar6 << 0x10) < 0) || (0x6f < (short)uVar6)) {
      uVar6 = in_A0[0x34] * -2 + uVar6;
    }
    in_A0[0x31] = uVar6;
    uVar6 = in_A0[0x33];
    if ((short)in_A0[8] <= (short)uRam0000a4f0) {
      uVar6 = -uVar6;
    }
    uVar6 = uVar6 + uRam0000a4f0;
    in_A0[0x30] = uVar6;
    return (uint)uVar6;
  case 0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x38:
    *(byte *)(uVar4 + 0xa488) = *(byte *)(uVar4 + 0xa488) | 0x18;
    goto code_r0x0000a4f6;
  case 0x46:
    if ((bVar9 | 0x31) == 0) {
      if (*(char *)(in_A0 + 5) != '\x01') {
        return uVar4;
      }
      *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
      uVar6 = in_A0[0x35];
      *(undefined1 *)((short)uVar6 + 0x51) = 3;
      pbVar18 = (byte *)((short)uVar6 + 1);
      *pbVar18 = *pbVar18 & 0xf7;
      *(byte *)(in_A0 + 0x24) = *(byte *)(in_A0 + 0x24) & 0xf7;
      uVar4 = som_toca();
      in_A0 = extraout_A0_41;
    }
    if (*(char *)(in_A0 + 5) == '\x02') {
      in_A0[0x18] = 0x100;
    }
    return uVar4;
  case 0x47:
  case 0x72:
  case 0x87:
    goto code_r0x0000a4f0;
  case 0x48:
    return uVar4;
  case 0x49:
    goto code_r0x0000a4f8;
  case 0x4a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4b:
    *(undefined1 *)(in_A0 + 1) = 0xf4;
    sub_07bce();
    *(undefined1 *)(extraout_A0_05 + 2) = 0xea;
    sub_07bce();
    *(undefined1 *)(extraout_A0_06 + 2) = 0xe9;
    *(int *)(extraout_A0_06 + 0x24) = *(int *)(extraout_A0_06 + 0x24) + 0x8000;
    objeto_move();
    uVar6 = *(ushort *)(*(short *)(extraout_A0_07 + 0x54) + 0x7bc4);
    uVar4 = (uint)uVar6;
    iVar16 = extraout_A0_07;
    if (*(ushort *)(extraout_A0_07 + 0x18) <= uVar6) goto LAB_00007ba2;
    goto code_r0x00007b7c;
  case 0x4c:
    goto code_r0x0000a4f8;
  case 0x4d:
  case 0x67:
  case 0x7e:
    if (sRam0000a550 == 0) {
      return uVar4;
    }
    iVar16 = 0x1a68e;
    if (*(char *)in_A0 == 'X') {
      iVar16 = 0x1aba8;
    }
    iVar16 = iVar16 + (short)(uVar8 * 5);
    bVar26 = (short)in_A0[8] < (short)uRam0000a4f0 && in_A0[8] == uRam0000a4f0;
    uVar4 = sub_0ab88();
    if (!bVar26) {
      uVar4 = sub_0ab88();
      if (cVar15 != '\0') {
        sVar13 = (short)*(char *)(iVar16 + 1) + *(short *)(extraout_A0_34 + 0x18);
        if ((sVar13 <= sRam0000a55e) &&
           ((short)uRam0000a55c <= (short)(*(char *)(iVar16 + 2) + sVar13))) {
          return uVar4;
        }
        return uVar4;
      }
    }
    return uVar4;
  case 0x51:
    goto code_r0x0000ab22;
  case 0x52:
  case 0x54:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x53:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x55:
    *unaff_A4 = *unaff_A4 | 0x202;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x56:
  case 0x70:
  case 0x83:
    *(char *)(in_A0 + 0x3080) = (char)unaff_D6 + *(char *)(in_A0 + 0x3080);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x58:
    goto code_r0x000084ee;
  case 0x59:
    unaff_A2[0x414] = (ushort)unaff_D3 + unaff_A2[0x414];
    if (((bVar7 | 0x31) == 0) && (in_A0[0x35] != 0)) {
      uVar6 = in_A0[0x35];
      *(undefined1 *)((short)uVar6 + 0x51) = 2;
      pbVar18 = (byte *)((short)uVar6 + 1);
      *pbVar18 = *pbVar18 & 0xf7;
    }
    bVar7 = *(byte *)((int)in_A0 + 0x31);
    *(byte *)((int)in_A0 + 0x31) = bVar7 | 1;
    if ((bVar7 & 1) != 0) goto LAB_00009d6e;
    *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) & 2;
    *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 4;
    *(undefined1 *)(in_A0 + 5) = 2;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    in_A0[0x23] = 0x810;
    puVar21 = (undefined1 *)(int)(short)in_A0[0x1f];
    if ((undefined1 *)0xffffb8ff < puVar21) {
      if (puVar21 < &DAT_ffffc900) {
        puVar21 = (undefined1 *)(int)*(short *)(puVar21 + 0x3e);
      }
      else {
        puVar21 = (undefined1 *)(int)*(short *)(puVar21 + 0x52);
      }
    }
    goto sub_09d56;
  case 0x5a:
    goto LAB_0000a508;
  case 0x5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
    goto code_r0x0000a50c;
  case 0x5f:
  case 0x75:
  case 0x9c:
  case 0xc2:
  case 0xc6:
  case 0xf2:
  case 0xf6:
  case 0xfa:
  case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x62:
    goto code_r0x0000a4a8;
  case 99:
    uVar6 = *in_A0;
    *in_A0 = uVar12 & uVar6;
    if ((uVar12 & uVar6) == 0) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0x20;
      unaff_A6[0x1f] = (ushort)in_A0;
      *(undefined1 *)unaff_A6 = 0x4a;
      uVar4 = CONCAT11(uVar28,(byte)*in_A0) & 0xffffff10;
      *(byte *)((int)unaff_A6 + 1) = (byte)*in_A0 & 0x10 | *(byte *)((int)unaff_A6 + 1);
    }
    return uVar4;
  case 100:
  case 0x68:
  case 0x78:
  case 0x7f:
  case 0x96:
  case 0xa3:
  case 0xa5:
  case 0xa7:
  case 0xc3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x65:
    return uVar4;
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x69:
  case 0x79:
  case 0x80:
    *(byte *)(uVar4 + 0xa488) = *(byte *)(uVar4 + 0xa488) | 0x12;
code_r0x0000a52a:
    in_A0[4] = 4;
    *(undefined1 *)(in_A0 + 5) = 3;
    return uVar4;
  case 0x6a:
code_r0x00010aec:
    *(byte *)in_A0 = *(byte *)in_A0 ^ '\x01' << (uVar6 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6c:
    if ((short)uVar6 < 0) {
      unaff_D2 = (uint)(ushort)-uVar10;
    }
    if ((short)uVar8 < (short)unaff_D2) {
      in_A0[0x21] = 0xb800;
      return uVar4;
    }
    in_A0[0x21] = 0xb880;
    return uVar4;
  case 0x6d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6e:
    goto code_r0x000104ea;
  case 0x6f:
  case 0x82:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x71:
  case 0x86:
    sub_0b17e();
    extraout_A0[1] = extraout_A0[1] | 0x41;
    *extraout_A0 = 0xf;
    extraout_A0[0x30] = 1;
    extraout_A0[0x60] = 0xfa;
    DAT_ffffff25 = 2;
    sub_0563e();
    sub_11708();
    sVar13 = sRam00011756;
    puVar19 = (ushort *)0xff6090;
    pbVar18 = (byte *)0x11758;
    sVar14 = sRam00011754;
    do {
      bVar7 = *pbVar18;
      if ((char)bVar7 < '\0') {
        return (uint)bVar7;
      }
      *puVar19 = sVar13 + (ushort)bVar7;
      sVar14 = sVar14 + -1;
      puVar19 = puVar19 + 1;
      pbVar18 = pbVar18 + 1;
    } while (sVar14 != -1);
    return (uint)(ushort)(sVar13 + (ushort)bVar7);
  case 0x73:
    in_A0[0x19] = unaff_D7w + in_A0[0x19];
    uVar6 = in_A0[0x19];
    if (uVar6 != 0) {
      if ((short)uVar6 < 0) {
        uVar6 = 0;
      }
      else {
        if (uVar6 < 0x50) goto LAB_00004e88;
        uVar6 = 0x50;
      }
      in_A0[0x19] = uVar6;
    }
LAB_00004e88:
    puVar23 = (undefined4 *)0xff605a;
    piVar25 = (int *)0xfffffc0c;
    if (in_A0 != (ushort *)&jogador1) {
      puVar23 = (undefined4 *)0xff608e;
      piVar25 = (int *)0xfffffc10;
    }
    uVar4 = sub_1048c();
    *puVar23 = *extraout_A1;
    *piVar25 = (short)(uVar6 % 8 << 2) + 0x4f2c;
    return uVar4;
  case 0x7a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x81:
    return uVar4;
  case 0x84:
code_r0x0000ab22:
    return uVar4;
  case 0x85:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x88:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x89:
    if ((int)&stack0x00000000 < (int)*(char *)(uint)*(byte *)((int)unaff_A6 + 0x7c3f) ||
        (int)((char *)(uint)*(byte *)((int)unaff_A6 + 0x7c3f))[1] < (int)&stack0x00000000) {
      __m68k_trap(6);
    }
    unaff_D7w = (_passos_fade & 0xff03) * 6;
    uVar4 = (uint)*(ushort *)(unaff_D7w + 67000);
    if (-1 < (short)*(ushort *)(unaff_D7w + 67000)) {
      puVar19 = (ushort *)0xfffff400;
      unaff_A2 = (ushort *)0xfffff480;
      do {
        sVar13 = (short)unaff_D6;
        unaff_D5 = (uint)*puVar19;
        uVar6 = *(short *)(unaff_D7w + 67000) + (*(ushort *)(unaff_D7w + 0x105ba) & *puVar19);
        unaff_D3 = (uint)uVar6;
        if (uVar6 <= (*(ushort *)(unaff_D7w + 0x105ba) & *unaff_A2)) {
code_r0x00010600:
          sVar13 = (short)unaff_D6;
          *puVar19 = *(ushort *)(unaff_D7w + 0x105bc) & (ushort)unaff_D5 | (ushort)unaff_D3;
        }
        puVar19 = puVar19 + 1;
        unaff_A2 = unaff_A2 + 1;
        unaff_D6 = (uint)(ushort)(sVar13 - 1U);
      } while ((ushort)(sVar13 - 1U) != 0xffff);
      paleta_suja = 1;
    }
    _passos_fade = _passos_fade - 1;
    return uVar4;
  case 0x8a:
  case 0xb0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8b:
  case 0xb1:
    uRam0000a4e0 = 8;
    bRam0000a4e1 = bRam0000a4e1 ^ 1;
    unaff_A2[-0x1d] = 0x6d7;
    sub_11708();
    *unaff_A2 = 0x6d7;
    uVar4 = sub_11708();
    unaff_A2[1] = 0x6d7;
    unaff_A2[2] = 0x6d7;
    unaff_A2[3] = 0x6d7;
    return uVar4;
  case 0x8c:
  case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8d:
  case 0xb3:
    *(byte *)in_A0 = *(byte *)in_A0 ^ '\x01' << (uVar6 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x90:
    _DAT_ffffdd28 = uVar10;
    sub_08280();
    in_A0 = (ushort *)(extraout_A0_10 + 2);
    unaff_D5 = CONCAT31(CONCAT21((short)(unaff_D5 >> 0x10),*extraout_A0_10),extraout_A0_10[1]);
code_r0x000084ee:
    _plc_fila = in_A0;
    _DAT_ffffdd10 = unaff_A3;
    _DAT_ffffdd14 = 0;
    _DAT_ffffdd18 = 0;
    _DAT_ffffdd1c = 0;
    _DAT_ffffdd20 = unaff_D5;
    _DAT_ffffdd24 = 0x10;
    return 0;
  case 0x91:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x92:
    goto code_r0x0000b4ee;
  case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x95:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
  case 0xbd:
    _DAT_ffffdd10 = unaff_A3;
    _DAT_ffffdd14 = uVar4;
    _DAT_ffffdd18 = in_D1;
    _DAT_ffffdd1c = unaff_D2;
    _DAT_ffffdd20 = unaff_D5;
    _DAT_ffffdd24 = unaff_D6;
    return uVar4;
  case 0x98:
  case 0xbe:
    return uVar4;
  case 0x99:
  case 0xbf:
    goto code_r0x0000a4c4;
  case 0x9b:
  case 0x9d:
  case 0x9f:
  case 0xa1:
  case 0xa9:
  case 0xab:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9e:
  case 0xa2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa0:
    uVar4 = 0x2a6d365a;
    in_D1 = 0xa9b4d968;
code_r0x000104ea:
    uVar4 = uVar4 * 9 + in_D1 * 8;
    uVar6 = (short)(uVar4 >> 0x10) + (short)uVar4;
    _DAT_ffffff40 = CONCAT22((short)uVar4,uVar6) << 0x10 | uVar4 & 0xffff;
    return (uint)uVar6;
  case 0xa4:
    *(undefined1 *)(in_A0 + 0x34) = 6;
    *(undefined1 *)((int)in_A0 + 0x69) = *(undefined1 *)(in_A0 + 0x34);
    *(undefined1 *)(in_A0 + 0x18) = 2;
    return uVar4;
  case 0xa6:
    if ((short)uVar6 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto code_r0x0000b82c;
  case 0xa8:
    *(undefined1 *)(in_A0 + 0x18) = 1;
code_r0x0000b82c:
    *(undefined1 *)(in_A0 + 0x34) = 6;
    uVar4 = paleta_carrega_alvo();
    *(undefined1 *)(extraout_A0_36 + 0x69) = *(undefined1 *)(extraout_A0_36 + 0x68);
    return uVar4;
  case 0xaa:
    sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
    return uVar4;
  case 0xac:
    sub_092c8();
    bVar7 = *(byte *)(extraout_A0_13 + 0x31);
    *(byte *)(extraout_A0_13 + 0x31) = bVar7 | 8;
    if ((bVar7 & 8) == 0) {
      iVar16 = extraout_A0_13;
      if (*(short *)(extraout_A0_13 + 0x32) < 0) {
        sub_0997e();
        iVar16 = extraout_A0_14;
      }
      *(byte *)(iVar16 + 1) = *(byte *)(iVar16 + 1) & 0xfb;
      *(undefined1 *)(iVar16 + 10) = 2;
      if (*(ushort *)(iVar16 + 0x24) < 6) goto LAB_00009a86;
      *(undefined2 *)(iVar16 + 0x24) = 6;
    }
    else {
      bVar7 = *(byte *)(extraout_A0_13 + 0x31);
      *(byte *)(extraout_A0_13 + 0x31) = bVar7 | 0x10;
      if ((bVar7 & 0x10) != 0) {
        uVar4 = sub_095e8();
        *(byte *)(extraout_A0_15 + 0x31) = *(byte *)(extraout_A0_15 + 0x31) | 4;
        *(undefined2 *)(extraout_A0_15 + 0xc) = 0x1010;
        if (*(short *)(extraout_A0_15 + 0x32) < 0) {
          *(undefined2 *)(extraout_A0_15 + 0x30) = 0x600;
          return uVar4;
        }
        goto LAB_00009a32;
      }
    }
    som_toca();
    iVar16 = extraout_A0_18;
LAB_00009a86:
    *(short *)(iVar16 + 0x24) =
         -CONCAT11((char)((ushort)*(undefined2 *)(iVar16 + 0x24) >> 8),
                   (char)*(undefined2 *)(iVar16 + 0x24) + -1);
    uVar4 = 0x4000;
    if (-1 < *(short *)(iVar16 + 0x1c)) {
      uVar4 = 0xffffc000;
    }
    *(int *)(iVar16 + 0x1c) = uVar4 + *(int *)(iVar16 + 0x1c);
    return uVar4;
  case 0xad:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xae:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb5:
    ponto_ao_lado_do_alvo();
    uVar4 = vai_ao_ponto();
    if (!(bool)uVar27) {
      *(undefined2 *)(extraout_A0_46 + 0x30) = 0x100;
      return uVar4;
    }
    uVar4 = move_com_colisao();
    return uVar4;
  case 0xb6:
    goto code_r0x0000a4f6;
  case 0xb7:
    goto code_r0x000103d0;
  case 0xb8:
    goto LAB_0000b5dc;
  case 0xb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xba:
    goto LAB_0000b5dc;
  case 0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc1:
    bVar26 = (byte)((byte)unaff_D2 | 1) == 0;
    uVar4 = escolhe_alvo_mais_proximo();
    if (bVar26) {
      return uVar4;
    }
    uVar4 = anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_44 + 0xd) = 1;
    *(undefined2 *)(extraout_A0_44 + 100) = 0x200;
    *(undefined1 *)(extraout_A0_44 + 0x50) = 0x60;
    cVar1 = *(char *)(extraout_A0_44 + 0x50) + -1;
    *(char *)(extraout_A0_44 + 0x50) = cVar1;
    uVar28 = cVar1 == '\0';
    if ((bool)uVar28) {
      *(undefined2 *)(extraout_A0_44 + 0x30) = 0x800;
      return uVar4;
    }
    uVar4 = sub_0e7b0();
    if (!(bool)uVar28) {
      return uVar4;
    }
    vira_para_o_alvo();
    ponto_ao_lado_com_recuo();
    uVar4 = vai_ao_ponto();
    if (!(bool)uVar28) {
      *(undefined2 *)(extraout_A0_45 + 0x30) = 0xa00;
      return uVar4;
    }
    break;
  case 0xc4:
    *unaff_A6 = *unaff_A6 | 0x43f9;
    uVar4 = sub_0b1da();
    *(char *)(extraout_A0_38 + 10) = *(char *)(extraout_A0_38 + 10) + '\x01';
    if (*(char *)(extraout_A0_38 + 0x58) != '\0') {
      *(undefined2 *)(extraout_A0_38 + 0x10) = 0xf8;
      *(undefined1 *)(extraout_A0_38 + 0x30) = 2;
    }
    return uVar4;
  case 0xc5:
  case 0xd5:
    *(char *)unaff_A2 = *(char *)unaff_A2 - unaff_D4b;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 200:
  case 0xcc:
    if (((bool)uVar27) && (*(char *)(in_A0 + 0x20) != '\0')) {
      if (cVar15 == '\x03') {
        uRam0000a55c = 0x101;
      }
      *(byte *)(in_A0 + 0x1d) = *(byte *)(in_A0 + 0x1d) & 0xfe;
      sub_07424();
    }
    else if (cVar15 != '\x05') {
      if (cVar15 == '\x03') {
LAB_0000743a:
        sRam0000a55e = 0;
        uRam0000a55c = uRam0000a55c & 0xff;
        return uVar4;
      }
      if (cVar15 == '\x01') {
        if ((*(char *)in_A0 != 'E') || (*(char *)(in_A0 + 0x20) != '\0')) {
          uRam0000a55c = CONCAT11(uRam0000a55c._0_1_,1);
          return uVar4;
        }
        goto LAB_0000743a;
      }
      if (cVar15 != '\x02') {
        return uVar4;
      }
    }
    sub_07e54();
    uVar11 = 0xfffa;
    if (*extraout_A0_01 == 'E') {
      uVar11 = 0xfff6;
    }
    *(undefined2 *)(extraout_A0_01 + 0x24) = uVar11;
    sub_06aca();
    extraout_A0_02[0xe] = *(ushort *)((short)uVar12 + 0x7444);
    *(undefined1 *)(extraout_A0_02 + 0x18) = 2;
    uVar6 = 2;
    if (*(char *)extraout_A0_02 != 'E') {
      uVar6 = uVar12 + 2;
    }
    puVar19 = *(ushort **)(extraout_A0_02 + 2);
    in_A0 = extraout_A0_02;
    goto code_r0x0000b1a2;
  case 0xc9:
    _DAT_ffffde08 = 0;
    _DAT_ffffde0a = 0x202;
    _DAT_ffffde20 = 0x520e0003;
    _DAT_ffffde24 = 1;
    sVar13 = -0x7b40;
    if ((DAT_ffffff44 & 0x80) != 0) {
      sVar13 = -0x7840;
    }
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar18 = extraout_A1_16;
    if ((DAT_ffffff44 & 0x80) != 0) {
      sub_1221e();
      sub_1221e();
      sub_1221e();
      sub_1221e();
      pbVar18 = extraout_A1_17;
    }
    bVar7 = 0x19;
    puVar24 = (undefined2 *)0xff9000;
    do {
      bVar9 = *pbVar18;
      if (bVar9 == 0) {
        uVar4 = 0x86d7;
      }
      else if (bVar9 == 0xfb) {
        uVar4 = 0x87e7;
      }
      else {
        if (bVar9 == 0xfe) {
          while (bVar7 = bVar7 - 1, -1 < (int)((uint)bVar7 << 0x18)) {
            *puVar24 = 0x86d7;
            puVar24 = puVar24 + 1;
          }
          return 0xfe;
        }
        if (bVar9 == 0xfc) {
          uVar4 = 0x87ed;
        }
        else if (bVar9 == 0xfd) {
          uVar4 = 0x87ee;
        }
        else {
          uVar4 = (uint)(ushort)(sVar13 + (ushort)bVar9);
        }
      }
      *puVar24 = (short)uVar4;
      bVar7 = bVar7 - 1;
      pbVar18 = pbVar18 + 1;
      puVar24 = puVar24 + 1;
    } while (bVar7 != 0);
    return uVar4;
  case 0xcd:
    in_A0[0xc] = 0x80;
    in_A0[0x12] = 0xfff7;
    in_A0[0x13] = 0;
    in_A0[0xe] = 0xffff;
    in_A0[0xf] = 0;
    in_A0[0x2a] = 0x18;
    bVar26 = (*(byte *)((short)in_A0[0x21] + 9) & 2) == 0;
    if (!bVar26) {
      in_A0[0x2a] = 0xfff8;
    }
    uVar4 = contato_testa();
    if (bVar26) {
LAB_0000fd16:
      puVar23 = extraout_A0_49;
      if (jogadores_ativos == 0) goto LAB_0000fe3e;
      *(byte *)((int)extraout_A0_49 + 0x31) = *(byte *)((int)extraout_A0_49 + 0x31) & 0xfb;
    }
    else {
      if (cVar15 != '\x02') {
        *(undefined1 *)(extraout_A1_13 + 0x7c) = 1;
        *(undefined1 *)(extraout_A1_13 + 0x7d) = 1;
        goto LAB_0000fd16;
      }
      bVar7 = *(byte *)((int)extraout_A0_49 + 0x31);
      *(byte *)((int)extraout_A0_49 + 0x31) = bVar7 | 4;
      if ((bVar7 & 4) == 0) {
        sub_00e46();
        *extraout_A1_14 = 0x28;
        if (_fase == 4) {
          extraout_A1_14[1] = extraout_A1_14[1] | 0x10;
        }
        *(undefined2 *)(extraout_A1_14 + 0x42) = *(undefined2 *)(extraout_A0_51 + 0x42);
        sub_09328();
        *(undefined4 *)(extraout_A1_15 + 4) = *(undefined4 *)(extraout_A0_52 + 4);
        *(undefined2 *)(extraout_A1_15 + 0xe) = *(undefined2 *)(extraout_A0_52 + 0xe);
        *(undefined2 *)(extraout_A1_15 + 8) = *(undefined2 *)(extraout_A0_52 + 8);
        *(undefined2 *)(extraout_A1_15 + 0x30) = 0x300;
        *(undefined4 *)(extraout_A1_15 + 0x24) = 0xfffa0000;
        uVar4 = 4;
        if ((*(byte *)(*(short *)(extraout_A0_52 + 0x42) + 9) & 2) == 0) {
          uVar4 = 0xfffffffc;
        }
        *(short *)(extraout_A1_15 + 0x1c) = (short)uVar4;
        return uVar4;
      }
    }
    pcVar22 = (char *)(int)*(short *)((int)extraout_A0_49 + 0x42);
    puVar23 = extraout_A0_49;
    if (*pcVar22 == '\'') {
      *(undefined2 *)(extraout_A0_49 + 5) = *(undefined2 *)(pcVar22 + 0x14);
      *(short *)(extraout_A0_49 + 5) = *(short *)(extraout_A0_49 + 5) + 8;
      *(undefined2 *)(extraout_A0_49 + 4) = *(undefined2 *)(pcVar22 + 0x10);
      extraout_A0_49[4] = extraout_A0_49[0x15] + extraout_A0_49[4];
      extraout_A0_49[0x15] = extraout_A0_49[7] + extraout_A0_49[0x15];
      if ((*(byte *)((int)extraout_A0_49 + 0x31) & 2) == 0) {
        uVar4 = gravidade_e_chao();
        if (*(ushort *)(extraout_A0_50 + 6) < 0x80) {
          return uVar4;
        }
        pcVar22 = (char *)(int)*(short *)((int)extraout_A0_50 + 0x42);
        if ((*(short *)(pcVar22 + 8) != 0) &&
           (puVar23 = extraout_A0_50, *(short *)(pcVar22 + 8) != 2)) {
LAB_0000fe3e:
          *(undefined2 *)(puVar23 + 0xc) = 0x300;
          return uVar4;
        }
        *(byte *)((int)extraout_A0_50 + 0x31) = *(byte *)((int)extraout_A0_50 + 0x31) | 2;
        extraout_A0_50[7] = 0x40000;
        puVar23 = extraout_A0_50;
      }
      sVar13 = 0x18;
      if ((pcVar22[9] & 2U) != 0) {
        sVar13 = -8;
      }
      uVar6 = sVar13 + *(short *)(pcVar22 + 0x10);
      if ((short)uVar6 <= *(short *)(puVar23 + 4)) {
        if (pcVar22[0x30] == '\v') {
          bVar7 = pcVar22[0x31];
          pcVar22[0x31] = bVar7 | 4;
          if ((bVar7 & 4) != 0) {
            pcVar22[0x31] = pcVar22[0x31] | 8;
            *(undefined2 *)(puVar23 + 4) = *(undefined2 *)(pcVar22 + 0x10);
            uVar4 = 0xfffffff1;
            if ((pcVar22[9] & 2U) != 0) {
              uVar4 = 0xf;
            }
            *(short *)(puVar23 + 4) = (short)uVar4 + *(short *)(puVar23 + 4);
            *(undefined2 *)(puVar23 + 0xc) = 0x400;
            return uVar4;
          }
          *(undefined2 *)(puVar23 + 0xc) = 0x200;
          return (uint)uVar6;
        }
        *(undefined2 *)(puVar23 + 0xc) = 0x100;
      }
      return (uint)uVar6;
    }
    goto objeto_apaga;
  case 0xd0:
    uVar5 = (in_D1 & 0xffff) * (unaff_D6 & 0xffff);
    if ((unaff_D2 & 4) != 0) {
      uVar5 = uVar4 * (unaff_D6 & 0xffff);
    }
    uVar4 = uVar5 >> 0x10;
    if ((unaff_D2 & 1) != 0) {
      uVar4 = (uint)(ushort)-(short)(uVar5 >> 0x10);
    }
    return (int)(uVar4 << 0x10) >> 8;
  case 0xd1:
    if (((bool)uVar27) && (bVar7 = DAT_fffffa4b & 1, DAT_fffffa4b = DAT_fffffa4b & 0xfe, bVar7 == 0)
       ) {
      if (DAT_ffffff34 != '\0') {
        DAT_ffffff34 = 0;
        _fase = 5;
        _modo = 0x28;
        return 0;
      }
      _modo = 0x18;
      return 0;
    }
    uVar4 = 0xc;
    if ((demo & 0x80) != 0) {
      uVar4 = 0;
    }
    _modo = (short)uVar4;
    demo = 0;
    return uVar4;
  case 0xd4:
LAB_00009a32:
    uVar4 = sub_092c8();
    iVar16 = extraout_A0_16;
    if ((*(byte *)(extraout_A0_16 + 1) & 4) == 0) {
      if (DAT_fffffa1a != '\0') {
        return uVar4;
      }
      bVar7 = sorteia();
      bVar7 = (bVar7 & 3) * '\x02' + 3;
      uVar4 = (uint)bVar7;
      *(byte *)(extraout_A0_17 + 0xd) = bVar7;
      *(byte *)(extraout_A0_17 + 1) = *(byte *)(extraout_A0_17 + 1) | 4;
      iVar16 = extraout_A0_17;
    }
    if (*(char *)(iVar16 + 10) == '\x04') {
      *(undefined2 *)(iVar16 + 0x30) = 0x100;
    }
    return uVar4;
  case 0xd8:
    goto code_r0x0000a652;
  case 0xd9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdd:
  case 0xe9:
    return uVar4;
  case 0xe0:
    *in_A0 = *in_A0 | 0x7e00;
    sub_0c31e();
    cena_ponteiro_paleta();
    *(ushort **)(extraout_A1_08 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1_08 + 0x58) = 2;
    sub_0c31e();
    cena_ponteiro_paleta();
    *(ushort **)(extraout_A1_09 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1_09 + 0x58) = 3;
    sub_0c31e();
    cena_ponteiro_paleta();
    *(ushort **)(extraout_A1_10 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1_10 + 0x58) = 0;
    sub_0c336();
    sub_0c336();
    sub_0c336();
    uVar4 = sub_0c336();
    in_A0 = extraout_A0_37;
    goto code_r0x000103d0;
  case 0xe1:
    uVar4 = uVar6 | 0x18;
    if ((bVar7 | 0x18) != 0) {
      uVar4 = (uint)CONCAT11(uVar28,controle1_aperta);
      DAT_fffffa47 = controle1_aperta | DAT_fffffa47;
      if ((DAT_fffffa47 & 0x80) != 0) goto LAB_00010d6e;
    }
    if ((jogadores_ativos & 2) == 0) {
      DAT_fffffa47 = 0;
      DAT_fffffa48 = 0;
      return uVar4;
    }
    uVar4 = CONCAT31((int3)(uVar4 >> 8),controle2_aperta);
    DAT_fffffa48 = controle2_aperta | DAT_fffffa48;
    if ((DAT_fffffa48 & 0x80) == 0) {
      DAT_fffffa47 = 0;
      DAT_fffffa48 = 0;
      return uVar4;
    }
LAB_00010d6e:
    if (demo == 0) {
      DAT_fffffa48 = 0;
      DAT_fffffa47 = 0;
      pausa = cVar15;
      som_fila = 0xbd;
      return uVar4;
    }
    if (saindo_da_fase == '\0') {
      demo = demo | 0x80;
      saindo_da_fase = 1;
      _passos_fade = 0x40;
      return uVar4;
    }
    return uVar4;
  case 0xe4:
    do {
      sub_0b9ba();
      in_stack_00000002 = in_stack_00000002 + -1;
    } while (in_stack_00000002 != -1);
    _camera_y = 0;
    _DAT_ffffe10e = 0;
    sVar13 = 7;
    do {
      sub_103d0();
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    *(undefined1 *)(extraout_A0_39 + 0x68) = 4;
    cena_ponteiro_paleta();
    fade_objeto_init();
    cena_ponteiro_paleta();
    uVar4 = fade_objeto_init();
    *(undefined1 *)(extraout_A0_40 + 0x30) = 2;
    return uVar4;
  case 0xe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe8:
    *(byte *)(uVar4 + 0xa4c8) = *(byte *)(uVar4 + 0xa4c8) | 0x22;
    in_A0[0x34] = 0;
    anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0_42 + 0xc) = 0x301;
    *(undefined2 *)(extraout_A0_42 + 0x66) = 0x20;
    *(undefined2 *)(extraout_A0_42 + 100) = 0x500;
    bVar26 = false;
    uVar28 = 0;
    uVar4 = contato_troca_estado();
    if (bVar26) {
      return uVar4;
    }
    ponto_ao_lado_com_recuo();
    uVar4 = vai_ao_ponto();
    if (!(bool)uVar28) {
      *(undefined2 *)(extraout_A0_43 + 0x30) = 0x1100;
      return uVar4;
    }
    break;
  case 0xec:
    if (0x28 < (short)uVar6) {
      in_A0[0x18] = 0x100;
      return uVar4;
    }
    in_A0[0x32] = 0x380;
    sVar13 = 0x28;
    if ((short)in_A0[8] <= (short)uRam0000a4f0) {
      sVar13 = -0x28;
    }
    uVar6 = sVar13 + in_A0[0x30];
    in_A0[0x30] = uVar6;
    bVar26 = (int)((uint)uVar6 << 0x10) < 0;
    uVar28 = uVar6 == 0;
    uVar4 = sub_0f7c0();
    if (bVar26) {
      return uVar4;
    }
    uVar4 = vai_ao_ponto();
    if (!(bool)uVar28) {
      *(undefined2 *)(extraout_A0_47 + 0x30) = 0x900;
      return uVar4;
    }
    break;
  case 0xed:
    return uVar4;
  case 0xf0:
    in_A0[0xc] = *(ushort *)
                  ((short)(CONCAT11(uVar28,*(undefined1 *)((int)in_A0 + 0x49)) * 2) + 0x6e06);
    puVar19 = (ushort *)0x6d2e6;
    goto sub_06abc;
  case 0xf1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf4:
sub_06abc:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0x40;
    uVar6 = 0;
    *(char *)(in_A0 + 0x18) = *(char *)(in_A0 + 0x18) + '\x01';
    *(ushort **)(in_A0 + 2) = puVar19;
    in_A0[7] = 0;
code_r0x0000b1a2:
    in_A0[4] = uVar6;
    *(undefined1 *)(in_A0 + 5) = 0;
    sVar13 = *(short *)((int)puVar19 + (int)(short)uVar6);
    puVar21 = (undefined1 *)((int)puVar19 + sVar13 + 1);
    *(undefined1 *)(in_A0 + 6) = *puVar21;
    *(undefined1 *)((int)in_A0 + 0xd) = *puVar21;
    uVar6 = *(ushort *)((int)puVar19 + sVar13 + 2);
    uVar4 = uVar6 & 0xffff7fff;
    puVar21 = puVar21 + (short)uVar4;
    if ((uVar6 & 0x8000) != 0) {
      puVar21 = puVar21 + 2;
    }
    *(undefined1 *)(in_A0 + 1) = *puVar21;
    *(undefined1 *)((int)in_A0 + 3) = puVar21[1];
    return uVar4;
  case 0xf5:
    goto code_r0x00010600;
  case 0xf8:
    while (uVar6 = (short)unaff_D2 - 1, unaff_D2 = (uint)uVar6, uVar6 != 0xffff) {
      bVar7 = *(byte *)puVar19;
      *(int *)unaff_A4 = *(int *)((int)unaff_A6 + (int)(short)((ushort)bVar7 << 3));
      *(undefined4 *)((int)(unaff_A4 + 2) + (int)(short)uVar8) =
           *(undefined4 *)((int)unaff_A6 + (short)((ushort)bVar7 << 3) + 4);
      puVar19 = (ushort *)((int)puVar19 + 1);
      unaff_A4 = unaff_A4 + 2;
    }
    if (jogadores_ativos == 3) {
      sub_078ae();
      sub_078ae();
      sub_078ae();
      sub_078ae();
      sub_078ae();
      uVar4 = sub_078ae();
      in_A0 = extraout_A0_04;
    }
    else {
      sub_078ae();
      uVar4 = sub_078ae();
      in_A0 = extraout_A0_03;
    }
    DAT_fffffa18 = 1;
    if (*(char *)in_A0 == 'E') {
      uVar4 = sub_095e8();
      in_A0 = extraout_A0_00;
    }
code_r0x000103d0:
    in_A0[0] = 0;
    in_A0[1] = 0;
    in_A0[2] = 0;
    in_A0[3] = 0;
    in_A0[4] = 0;
    in_A0[5] = 0;
    in_A0[6] = 0;
    in_A0[7] = 0;
    in_A0[8] = 0;
    in_A0[9] = 0;
    in_A0[10] = 0;
    in_A0[0xb] = 0;
    in_A0[0xc] = 0;
    in_A0[0xd] = 0;
    in_A0[0xe] = 0;
    in_A0[0xf] = 0;
    in_A0[0x10] = 0;
    in_A0[0x11] = 0;
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x14] = 0;
    in_A0[0x15] = 0;
    in_A0[0x16] = 0;
    in_A0[0x17] = 0;
    in_A0[0x18] = 0;
    in_A0[0x19] = 0;
    in_A0[0x1a] = 0;
    in_A0[0x1b] = 0;
    in_A0[0x1c] = 0;
    in_A0[0x1d] = 0;
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    in_A0[0x20] = 0;
    in_A0[0x21] = 0;
    in_A0[0x22] = 0;
    in_A0[0x23] = 0;
    in_A0[0x24] = 0;
    in_A0[0x25] = 0;
    in_A0[0x26] = 0;
    in_A0[0x27] = 0;
    in_A0[0x28] = 0;
    in_A0[0x29] = 0;
    in_A0[0x2a] = 0;
    in_A0[0x2b] = 0;
    in_A0[0x2c] = 0;
    in_A0[0x2d] = 0;
    in_A0[0x2e] = 0;
    in_A0[0x2f] = 0;
    in_A0[0x30] = 0;
    in_A0[0x31] = 0;
    in_A0[0x32] = 0;
    in_A0[0x33] = 0;
    in_A0[0x34] = 0;
    in_A0[0x35] = 0;
    in_A0[0x36] = 0;
    in_A0[0x37] = 0;
    in_A0[0x38] = 0;
    in_A0[0x39] = 0;
    in_A0[0x3a] = 0;
    in_A0[0x3b] = 0;
    in_A0[0x3c] = 0;
    in_A0[0x3d] = 0;
    in_A0[0x3e] = 0;
    in_A0[0x3f] = 0;
    return uVar4;
  case 0xf9:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x28;
    *(byte *)in_A0 = *(byte *)in_A0 | 0x28;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x3c;
    uVar4 = (uint)CONCAT11(uVar28,bVar7 + 0x46);
    *(uint *)unaff_A4 = *(int *)unaff_A4 - unaff_D3;
    *(uint *)(in_A0 + 0xe) = uVar4;
    *(uint *)(in_A0 + 0x10) = in_D1;
    return uVar4;
  case 0xfc:
    iVar16 = (int)in_A0 + 1;
    *(byte *)in_A0 = *(byte *)in_A0 | 0x26;
code_r0x00007b7c:
    sVar13 = *(short *)(iVar16 + 0x54) + 2;
    *(short *)(iVar16 + 0x54) = sVar13;
    bVar26 = sVar13 == 0;
    uVar4 = sub_07e92();
    iVar16 = extraout_A0_08;
    if (bVar26) {
      *(undefined1 *)unaff_A6 = 0x43;
      unaff_A6[8] = *(ushort *)(extraout_A0_08 + 0x10);
      unaff_A6[10] = *(ushort *)(extraout_A0_08 + 0x14);
      unaff_A6[0xc] = *(ushort *)(extraout_A0_08 + 0x18);
      unaff_A6[0x28] = (ushort)extraout_A0_08;
    }
LAB_00007ba2:
    if (*(ushort *)(iVar16 + 0x18) < 0xa0) {
      return uVar4;
    }
    *(undefined4 *)(iVar16 + 0x24) = 0xfffd0000;
    *(undefined1 *)(iVar16 + 0x52) = 0;
    *(char *)(iVar16 + 0x30) = *(char *)(iVar16 + 0x30) + '\x01';
    treme_a_tela();
    uVar4 = 4;
    psVar20 = (short *)0xfffffb24;
    do {
      if (extraout_A0_09 == *psVar20) {
        *psVar20 = 0;
        _DAT_fffffb22 = _DAT_fffffb22 + -1;
        return uVar4;
      }
      uVar6 = (short)uVar4 - 1;
      uVar4 = (uint)uVar6;
      psVar20 = psVar20 + 1;
    } while (uVar6 != 0xffff);
    return 0xffff;
  case 0xfd:
    return uVar4;
  }
  cenario_colisao_le();
  if ((bool)uVar28) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_22 + 0x24) = *(int *)(extraout_A0_22 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_22 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_22 + 0x24))) {
      *(undefined4 *)(extraout_A0_22 + 0x24) = 0x100000;
    }
    iVar16 = *(int *)(extraout_A0_22 + 0x24) + *(int *)(extraout_A0_22 + 0x18);
    *(int *)(extraout_A0_22 + 0x18) = iVar16;
    bVar26 = iVar16 == 0;
    cenario_colisao_le();
    if (bVar26) {
      if (0xff < (short)uVar12) {
        extraout_A0_11[1] = extraout_A0_11[1] | 0x10;
      }
      if (*(short *)(extraout_A0_11 + 0x18) < 0xfc) {
        return 0;
      }
    }
    else if (*(short *)(extraout_A0_11 + 0x18) < 0xfd) {
      if (((*(ushort *)(extraout_A0_11 + 8) & 0xfffd) == 4) &&
         (0xd < (ushort)(*(short *)(extraout_A0_11 + 0x18) - uVar12))) {
        if (uVar12 != 0) {
          return 0;
        }
      }
      else {
        *(ushort *)(extraout_A0_11 + 0x18) = uVar12;
        if (uVar12 != 0) {
          return 1;
        }
      }
    }
    if (*extraout_A0_11 != '(') {
      sub_0997e();
      sub_095e8();
      *(undefined2 *)(extraout_A0_12 + 0x30) = 0x600;
    }
    return 0;
  }
  if (cVar15 == '\x02') {
    *(short *)(extraout_A0_21 + 0x10) = *(short *)(extraout_A0_21 + 0x10) + 1;
  }
  if (cVar15 == '\x03') {
    *(short *)(extraout_A0_21 + 0x10) = *(short *)(extraout_A0_21 + 0x10) + -1;
  }
  if (_fase == 6) {
    if ((((*(int *)(extraout_A0_21 + 0x1c) == 0) || (*(int *)(extraout_A0_21 + 0x1c) < 0)) &&
        (iVar16 = extraout_A0_21, *(int *)(extraout_A0_21 + 0x20) < 0)) ||
       (uVar4 = sub_0ad18(), iVar16 = extraout_A0_25, (short)uVar12 < 0xf1)) {
      uVar28 = *(int *)(iVar16 + 0x1c) == 0;
      if ((*(int *)(iVar16 + 0x1c) < 0) &&
         (uVar28 = *(int *)(iVar16 + 0x20) == 0, *(int *)(iVar16 + 0x20) < 0)) {
        uVar4 = sub_0ad30();
        iVar16 = extraout_A0_26;
        if (uVar12 == 0) goto LAB_00009f0a;
        uVar28 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar4 = colisao_com_objetos();
      iVar16 = extraout_A0_24;
      if ((bool)uVar28) {
        return uVar4;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_21 + 0x20) == 0) {
      bVar26 = true;
    }
    else {
      bVar26 = false;
      if (*(int *)(extraout_A0_21 + 0x20) < 0) {
        bVar26 = false;
      }
    }
    uVar4 = sub_0ad30();
    iVar16 = extraout_A0_23;
    if (bVar26) goto LAB_00009f1a;
    uVar28 = false;
    if (uVar12 != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar16 + 0x30) == '\a') {
    *(undefined2 *)(iVar16 + 0x30) = 0x100;
    return uVar4;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar16 + 0x30) = 0x700;
  return uVar4;
code_r0x0000a652:
  do {
    uVar4 = nemesis_para_vram();
    do {
      uVar5 = uVar4 << 0x18 | uVar4 >> 8;
      uVar6 = (short)unaff_D2 - 1;
      unaff_D2 = (uint)uVar6;
      if (uVar6 == 0xffff) {
        return uVar5;
      }
      uVar2 = uVar4 >> 8;
      uVar3 = uVar4 >> 8;
      uVar4 = uVar5;
    } while ((char)uVar2 == '\0');
    *unaff_A5 = *(undefined4 *)((short)(((ushort)uVar3 & 0xff) << 3) + 0xa65a);
  } while( true );
code_r0x0000a4a8:
  unaff_D2 = unaff_D2 & 0xfffffffe;
  goto code_r0x0000a4ac;
sub_09d56:
  if (puVar21 == &jogador1) {
LAB_00009d6e:
    uVar4 = sub_092c8();
    cVar15 = *(char *)(extraout_A0_19 + 0x47) + -1;
    *(char *)(extraout_A0_19 + 0x47) = cVar15;
    if (cVar15 == '\0') {
      cVar15 = *(char *)(extraout_A0_19 + 0x46) + -1;
      *(char *)(extraout_A0_19 + 0x46) = cVar15;
      if (cVar15 == '\0') {
        _DAT_fffffb1e = _DAT_fffffb1e + -1;
        if (((((DAT_fffffa05 & 4) != 0) && (sub_09dc0(), (DAT_fffffa05 & 8) != 0)) &&
            (_DAT_fffffb1e == 0)) && ((DAT_fffffa05 & 0x40) == 0)) {
          DAT_fffffa05 = 0;
          _onda_estado = 0;
        }
        soma_pontos_do_inimigo();
        puVar23 = extraout_A0_20;
objeto_apaga:
        sVar13 = 0x1f;
        do {
          *puVar23 = 0;
          sVar13 = sVar13 + -1;
          puVar23 = puVar23 + 1;
        } while (sVar13 != -1);
        return 0;
      }
      *(byte *)(extraout_A0_19 + 1) = *(byte *)(extraout_A0_19 + 1) ^ 1;
      *(undefined1 *)(extraout_A0_19 + 0x47) = 3;
    }
    return uVar4;
  }
  if (puVar21 == &jogador2) {
    *(byte *)((int)in_A0 + 0x39) = *(byte *)((int)in_A0 + 0x39) | 0x80;
    goto LAB_00009d6e;
  }
  puVar21 = (undefined1 *)(int)(short)in_A0[0x21];
  goto sub_09d56;
code_r0x0000b4ee:
  while (unaff_D7w = unaff_D7w + -1, unaff_D7w != -1) {
    sub_10496();
  }
  cena_kosinski_carrega();
  sVar13 = 7;
  do {
    sub_103d0();
    sVar13 = sVar13 + -1;
  } while (sVar13 != -1);
  sub_103d0();
  sub_103d0();
  cena_kosinski_carrega();
  cena_kosinski_carrega();
  sVar13 = 1;
  do {
    sub_0b9ba();
    sVar13 = sVar13 + -1;
  } while (sVar13 != -1);
  sub_3f65e();
  uVar4 = arte_carrega();
  return uVar4;
code_r0x0000f808:
  while( true ) {
    *(undefined4 *)(puVar19 + 2) = *(undefined4 *)(in_A0 + 2);
    puVar19[7] = in_A0[7];
    puVar19[0x21] = in_A0[0x21];
    puVar19[0x19] = in_A0[0x19];
    puVar19[0x38] = in_A0[0x38];
    *(undefined1 *)((int)puVar19 + 0x41) = *(undefined1 *)((int)in_A0 + 0x41);
    *(undefined1 *)((int)puVar19 + 0x49) = *(undefined1 *)((int)in_A0 + 0x49);
    *(undefined1 *)((int)puVar19 + 0x39) = *(undefined1 *)((int)in_A0 + 0x39);
    *(undefined4 *)(puVar19 + 0x33) = *(undefined4 *)(in_A0 + 0x33);
    uVar4 = 0x20;
    sVar13 = 0;
    cVar15 = (char)unaff_D7w;
    *(char *)((int)puVar19 + 0x41) = cVar15 + *(char *)((int)puVar19 + 0x41);
    *(char *)(puVar19 + 0x20) = cVar15;
    if (cVar15 == '\0') {
      uVar4 = 0x40;
      sVar13 = 2;
    }
    if (_fase == 4) {
      *(byte *)((int)puVar19 + 1) = *(byte *)((int)puVar19 + 1) | 0x10;
    }
    puVar19[8] = (short)uVar4 + puVar19[8];
    puVar19[0x18] = 0x800;
    _DAT_fffffb1e = _DAT_fffffb1e + 1;
    *(short *)((int)in_A0 + sVar13 + 0x72) = (short)puVar19;
    unaff_D7w = unaff_D7w + -1;
    if (unaff_D7w == -1) break;
    sub_00e46();
    *extraout_A1_11 = 0x2a;
    extraout_A1_11[1] = extraout_A1_11[1] | 8;
    sub_09328();
    in_A0 = extraout_A0_48;
    puVar19 = extraout_A1_12;
  }
  return uVar4;
code_r0x0000d65c:
  while( true ) {
    unaff_D7w = unaff_D7w + -1;
    if (unaff_D7w == -1) {
      *(undefined1 *)in_A0 = 0x22;
      *(undefined1 *)(in_A0 + 0x20) = 0;
      in_A0[0x18] = 0x100;
      return uVar4;
    }
    if (*(char *)puVar19 == '\0') break;
    puVar19 = puVar19 + 0x40;
  }
  uStack_2 = (ushort)puVar19;
  sub_095e8();
  if (_DAT_fffffb22 != 0) {
    sub_095e8();
  }
  *(byte *)puVar19 = bVar7;
  *(byte *)((int)puVar19 + 1) = *(byte *)((int)puVar19 + 1) | 8;
  puVar19[0x29] = (ushort)in_A0;
  in_A0[0x35] = uStack_2;
  *(undefined1 *)((int)puVar19 + 0x51) = 1;
  *(byte *)(in_A0 + 0x24) = *(byte *)(in_A0 + 0x24) | 8;
  return uVar4;
LAB_0000b5dc:
  do {
    sub_0b9ba();
    unaff_D7w = unaff_D7w + -1;
  } while (unaff_D7w != -1);
  sub_0b9ba();
  sVar13 = 1;
  do {
    sub_0b9ba();
    sVar13 = sVar13 + -1;
  } while (sVar13 != -1);
  unaff_D7w = 0;
  if ((DAT_00a10001 & 0x80) == 0) {
    unaff_D7w = 1;
  }
LAB_0000b636:
  objeto_acha_livre();
  *extraout_A1_00 = 0x8e;
  extraout_A1_00[0x58] = (char)unaff_D7w;
  objeto_acha_livre();
  *extraout_A1_01 = 0x6e;
  extraout_A1_01[0x58] = 1;
  objeto_acha_livre();
  *extraout_A1_02 = 0x6f;
  extraout_A1_02[0x58] = 1;
  sVar13 = 4;
  do {
    objeto_acha_livre();
    *extraout_A1_03 = *(undefined1 *)(sVar13 + 0xb6d8);
    extraout_A1_03[0x58] = 1;
    sVar13 = sVar13 + -1;
  } while (sVar13 != -1);
  if ((DAT_00a10001 & 0x80) == 0) {
    objeto_acha_livre();
    *extraout_A1_04 = 0x80;
    extraout_A1_04[0x58] = 1;
    uVar4 = objeto_acha_livre();
    *extraout_A1_05 = 0x88;
  }
  else {
    objeto_acha_livre();
    *extraout_A1_06 = 0x75;
    extraout_A1_06[0x58] = 1;
    uVar4 = objeto_acha_livre();
    *extraout_A1_07 = 0x76;
    extraout_A1_07[0x58] = 1;
  }
  DAT_fffffa0e = 2;
  return uVar4;
}

/* 0x0A4E8  */
void sub_0a4e8(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 4;
  if ((bVar1 & 4) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0 + 10) = 2;
    *(undefined1 *)(extraout_A0 + 0x51) = 10;
    in_A0 = extraout_A0;
  }
  cVar2 = *(char *)(in_A0 + 0x51) + -1;
  *(char *)(in_A0 + 0x51) = cVar2;
  if (cVar2 == '\0') {
    *(undefined1 *)(in_A0 + 0x51) = 10;
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) ^ 2;
  }
  return;
}

/* 0x0A51C  */
void sub_0a51c(void)

{
  byte bVar1;
  int in_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 4;
  if ((bVar1 & 4) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    *(undefined2 *)(in_A0 + 8) = 4;
    *(undefined1 *)(in_A0 + 10) = 3;
  }
  return;
}

/* 0x0A538  */
void sub_0a538(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 4;
  if ((bVar1 & 4) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0 + 0xc) = 0x303;
    *(undefined1 *)(extraout_A0 + 0x51) = 8;
    in_A0 = extraout_A0;
  }
  cVar2 = *(char *)(in_A0 + 0x51) + -1;
  *(char *)(in_A0 + 0x51) = cVar2;
  if (cVar2 == '\0') {
    *(undefined1 *)(in_A0 + 0x51) = 8;
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) ^ 2;
  }
  return;
}

/* 0x0A56C  */
void sub_0a56c(void)

{
  short sVar1;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 1) & 2) == 0) {
    sVar1 = (*(short *)(in_A0 + 0x18) + (*(short *)(in_A0 + 0x14) >> 1) + 0x80) - _camera_y;
    *(short *)(in_A0 + 0x28) = (*(short *)(in_A0 + 0x10) + 0x80) - _camera_x;
    *(short *)(in_A0 + 0x2c) = sVar1;
  }
  return;
}
