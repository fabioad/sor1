/* IA: Galsia (20 a 23)
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x0D606 obj_20_galsia_com_faca */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x0D62A ia20_morto_larga_a_arma */
void ia20_morto_larga_a_arma(void)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int extraout_A0;
  undefined4 *extraout_A0_00;
  int in_A0;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  if (((*(byte *)(in_A0 + 0x31) & 1) == 0) && (*(short *)(in_A0 + 0x6a) != 0)) {
    sVar4 = *(short *)(in_A0 + 0x6a);
    *(undefined1 *)(sVar4 + 0x51) = 2;
    pbVar1 = (byte *)(sVar4 + 1);
    *pbVar1 = *pbVar1 & 0xf7;
  }
  bVar2 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar2 | 1;
  if ((bVar2 & 1) == 0) {
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) & 2;
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 4;
    *(undefined1 *)(in_A0 + 10) = 2;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    *(undefined2 *)(in_A0 + 0x46) = 0x810;
    puVar5 = (undefined1 *)(int)*(short *)(in_A0 + 0x3e);
    if ((undefined1 *)0xffffb8ff < puVar5) {
      if (puVar5 < &DAT_ffffc900) {
        puVar5 = (undefined1 *)(int)*(short *)(puVar5 + 0x3e);
      }
      else {
        puVar5 = (undefined1 *)(int)*(short *)(puVar5 + 0x52);
      }
    }
    while (puVar5 != &jogador1) {
      if (puVar5 == &jogador2) {
        *(byte *)(in_A0 + 0x39) = *(byte *)(in_A0 + 0x39) | 0x80;
        break;
      }
      puVar5 = (undefined1 *)(int)*(short *)(in_A0 + 0x42);
    }
  }
  sub_092c8();
  cVar3 = *(char *)(extraout_A0 + 0x47) + -1;
  *(char *)(extraout_A0 + 0x47) = cVar3;
  if (cVar3 == '\0') {
    cVar3 = *(char *)(extraout_A0 + 0x46) + -1;
    *(char *)(extraout_A0 + 0x46) = cVar3;
    if (cVar3 == '\0') {
      _DAT_fffffb1e = _DAT_fffffb1e + -1;
      if (((((DAT_fffffa05 & 4) != 0) && (sub_09dc0(), (DAT_fffffa05 & 8) != 0)) &&
          (_DAT_fffffb1e == 0)) && ((DAT_fffffa05 & 0x40) == 0)) {
        DAT_fffffa05 = 0;
        _onda_estado = 0;
      }
      soma_pontos_do_inimigo();
      sVar4 = 0x1f;
      puVar6 = extraout_A0_00;
      do {
        *puVar6 = 0;
        sVar4 = sVar4 + -1;
        puVar6 = puVar6 + 1;
      } while (sVar4 != -1);
      return;
    }
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) ^ 1;
    *(undefined1 *)(extraout_A0 + 0x47) = 3;
  }
  return;
}

/* 0x0D64C cria_arma_na_mao */
void cria_arma_na_mao(void)

{
  char in_D0b;
  short sVar1;
  undefined1 *in_A0;
  char *pcVar2;
  
  pcVar2 = &DAT_ffffc900;
  sVar1 = 7;
  do {
    if (*pcVar2 == '\0') {
      sub_095e8();
      if (_DAT_fffffb22 != 0) {
        sub_095e8();
      }
      *pcVar2 = in_D0b;
      pcVar2[1] = pcVar2[1] | 8;
      *(short *)(pcVar2 + 0x52) = (short)in_A0;
      *(short *)(in_A0 + 0x6a) = (short)pcVar2;
      pcVar2[0x51] = '\x01';
      in_A0[0x48] = in_A0[0x48] | 8;
      return;
    }
    pcVar2 = pcVar2 + 0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  *in_A0 = 0x22;
  in_A0[0x40] = 0;
  *(undefined2 *)(in_A0 + 0x30) = 0x100;
  return;
}

/* 0x0D6AC ia20_escolhe_acao */
void ia20_escolhe_acao(void)

{
  int extraout_A0;
  undefined1 in_ZF;
  
  escolhe_alvo_mais_proximo();
  if (!(bool)in_ZF) {
    *(undefined2 *)(extraout_A0 + 0x30) =
         *(undefined2 *)((short)((*(byte *)(extraout_A0 + 0x40) & 0xf) * 2) + 0xd6bc);
    return;
  }
  return;
}

/* 0x0D6C0 ia20_avanca_com_a_arma_corrida */
int ia20_avanca_com_a_arma_corrida(void)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char cVar5;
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
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A1;
  undefined1 in_NF;
  bool bVar6;
  undefined1 uVar7;
  
  bVar2 = *(byte *)(in_A0 + 0x31);
  bVar6 = (bVar2 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar2 | 1;
  uVar7 = 0;
  if (bVar6) {
    iVar4 = escolhe_alvo_mais_proximo();
    if (bVar6) {
      return iVar4;
    }
    bVar2 = *(byte *)(extraout_A0_07 + 0x48);
    *(byte *)(extraout_A0_07 + 0x48) = bVar2 | 8;
    if ((bVar2 & 8) == 0) {
      bVar6 = false;
      iVar4 = cria_arma_na_mao();
      if (!bVar6) {
        return iVar4;
      }
    }
    anim_define_virado_ao_alvo();
    unaff_D6w = 0x500;
    in_NF = 0;
    sub_097fe();
    bVar2 = *(byte *)(extraout_A0_08 + 1);
    uVar7 = (bVar2 & 4) == 0;
    *(byte *)(extraout_A0_08 + 1) = bVar2 | 4;
    iVar4 = esta_na_tela_ou_recua();
    if (!(bool)uVar7) {
      return iVar4;
    }
  }
  iVar4 = contato_troca_estado();
  if ((bool)in_NF) {
    return iVar4;
  }
  if (!(bool)uVar7) {
    *(undefined1 *)(extraout_A1 + 0x7d) = 1;
  }
  if ((*(byte *)(extraout_A0_09 + 0x31) & 2) == 0) {
    sVar1 = *(short *)(*(short *)(extraout_A0_09 + 0x42) + 0x10);
    if (*(short *)(extraout_A0_09 + 0x1c) < 0) {
      bVar6 = sVar1 == *(short *)(extraout_A0_09 + 0x10);
      if (!bVar6 && *(short *)(extraout_A0_09 + 0x10) <= sVar1) {
LAB_0000d732:
        *(byte *)(extraout_A0_09 + 0x31) = *(byte *)(extraout_A0_09 + 0x31) | 2;
        *(undefined2 *)(extraout_A0_09 + 0xc) = 0x606;
        goto LAB_0000d73e;
      }
    }
    else {
      bVar6 = sVar1 == *(short *)(extraout_A0_09 + 0x10);
      if (sVar1 < *(short *)(extraout_A0_09 + 0x10)) goto LAB_0000d732;
    }
  }
  else {
LAB_0000d73e:
    iVar4 = 0x3000;
    if (-1 < *(int *)(extraout_A0_09 + 0x1c)) {
      iVar4 = -0x3000;
    }
    iVar3 = iVar4 + *(int *)(extraout_A0_09 + 0x1c);
    *(int *)(extraout_A0_09 + 0x1c) = iVar3;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    cVar5 = (char)((uint)iVar3 >> 0x10);
    bVar6 = cVar5 == '\x01';
    if (cVar5 < '\x01') {
      *(undefined2 *)(extraout_A0_09 + 0x30) = 0x800;
      return iVar4;
    }
  }
  cenario_colisao_le();
  if (bVar6) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar4 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar4;
    bVar6 = iVar4 == 0;
    cenario_colisao_le();
    if (bVar6) {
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
        (iVar4 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (iVar3 = sub_0ad18(), iVar4 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar7 = *(int *)(iVar4 + 0x1c) == 0;
      if ((*(int *)(iVar4 + 0x1c) < 0) &&
         (uVar7 = *(int *)(iVar4 + 0x20) == 0, *(int *)(iVar4 + 0x20) < 0)) {
        iVar3 = sub_0ad30();
        iVar4 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar7 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      iVar3 = colisao_com_objetos();
      iVar4 = extraout_A0_04;
      if ((bool)uVar7) {
        return iVar3;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_01 + 0x20) == 0) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
      if (*(int *)(extraout_A0_01 + 0x20) < 0) {
        bVar6 = false;
      }
    }
    iVar3 = sub_0ad30();
    iVar4 = extraout_A0_03;
    if (bVar6) goto LAB_00009f1a;
    uVar7 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar4 + 0x30) == '\a') {
    *(undefined2 *)(iVar4 + 0x30) = 0x100;
    return iVar3;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar4 + 0x30) = 0x700;
  return iVar3;
}

/* 0x0D72E  */
undefined4 sub_0d72e(void)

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
  undefined1 uVar4;
  undefined1 in_ZF;
  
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

/* 0x0D76A ia20_aproxima_armado */
undefined4 ia20_aproxima_armado(void)

{
  byte bVar1;
  undefined4 uVar2;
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
  int iVar3;
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  undefined1 in_NF;
  bool bVar4;
  undefined1 uVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  bVar4 = (bVar1 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if (bVar4) {
    uVar2 = escolhe_alvo_mais_proximo();
    if (bVar4) {
      return uVar2;
    }
    *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_08 + 0xd) = 1;
    *(undefined2 *)(extraout_A0_08 + 100) = 0x240;
    in_NF = 0;
    in_A0 = extraout_A0_08;
  }
  uVar5 = 0;
  if ((*(byte *)(in_A0 + 0x48) & 8) == 0) {
    in_NF = 0;
    uVar5 = false;
    uVar2 = cria_arma_na_mao();
    if (!(bool)uVar5) {
      return uVar2;
    }
  }
  uVar2 = contato_troca_estado();
  if ((bool)in_NF) {
    return uVar2;
  }
  ponto_ao_lado_com_recuo();
  uVar2 = vai_ao_ponto();
  if (!(bool)uVar5) {
    *(undefined2 *)(extraout_A0_09 + 0x30) = 0x800;
    return uVar2;
  }
  cenario_colisao_le();
  if ((bool)uVar5) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar3 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar3;
    bVar4 = iVar3 == 0;
    cenario_colisao_le();
    if (bVar4) {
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
        (iVar3 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar2 = sub_0ad18(), iVar3 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar5 = *(int *)(iVar3 + 0x1c) == 0;
      if ((*(int *)(iVar3 + 0x1c) < 0) &&
         (uVar5 = *(int *)(iVar3 + 0x20) == 0, *(int *)(iVar3 + 0x20) < 0)) {
        uVar2 = sub_0ad30();
        iVar3 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar5 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar2 = colisao_com_objetos();
      iVar3 = extraout_A0_04;
      if ((bool)uVar5) {
        return uVar2;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_01 + 0x20) == 0) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
      if (*(int *)(extraout_A0_01 + 0x20) < 0) {
        bVar4 = false;
      }
    }
    uVar2 = sub_0ad30();
    iVar3 = extraout_A0_03;
    if (bVar4) goto LAB_00009f1a;
    uVar5 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar3 + 0x30) == '\a') {
    *(undefined2 *)(iVar3 + 0x30) = 0x100;
    return uVar2;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar3 + 0x30) = 0x700;
  return uVar2;
}

/* 0x0D7BE ia20_mede_e_decide_faca */
void ia20_mede_e_decide_faca(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined1 in_NF;
  undefined1 uVar4;
  bool bVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  uVar4 = 0;
  if ((bVar1 & 1) == 0) {
    *(undefined1 *)(in_A0 + 0x50) = 0x18;
    in_NF = 0;
    bVar1 = *(byte *)(in_A0 + 1);
    uVar4 = (bVar1 & 4) == 0;
    *(byte *)(in_A0 + 1) = bVar1 & 0xfb;
    vira_para_o_alvo();
  }
  contato_troca_estado();
  if (!(bool)in_NF) {
    sub_092d0();
    if ((!(bool)uVar4) &&
       (cVar2 = *(char *)(extraout_A0 + 0x50) + -1, *(char *)(extraout_A0 + 0x50) = cVar2,
       cVar2 == '\0')) {
      if (*(char *)(extraout_A0 + 0x40) == '\x01') {
        *(undefined2 *)(extraout_A0 + 0x30) = 0x100;
        return;
      }
      sVar3 = *(short *)(*(short *)(extraout_A0 + 0x42) + 0x14);
      if (((short)(*(short *)(extraout_A0 + 0x14) + 8) < (short)(sVar3 + -8)) ||
         ((short)(sVar3 + 8) < (short)(*(short *)(extraout_A0 + 0x14) + -8))) {
        *(short *)(extraout_A0 + 0x68) = -*(short *)(extraout_A0 + 0x68);
        *(undefined2 *)(extraout_A0 + 0x30) = 0x700;
      }
      else {
        sVar3 = *(short *)(extraout_A0 + 0x10) - *(short *)(*(short *)(extraout_A0 + 0x42) + 0x10);
        if (sVar3 < 0) {
          sVar3 = -sVar3;
        }
        bVar5 = sVar3 == 0x60;
        if (sVar3 < 0x60) {
          esta_na_tela_ou_recua();
          if (bVar5) {
            *(undefined2 *)(extraout_A0_00 + 0x30) = 0x900;
            return;
          }
        }
        else {
          esta_na_tela_ou_recua();
          if (bVar5) {
            *(undefined2 *)(extraout_A0_01 + 0x30) = 0xa00;
            return;
          }
        }
      }
    }
  }
  return;
}

/* 0x0D840  */
void sub_0d840(void)

{
  int extraout_A0;
  undefined1 in_ZF;
  
  esta_na_tela_ou_recua();
  if ((bool)in_ZF) {
    *(undefined2 *)(extraout_A0 + 0x30) = 0xa00;
    return;
  }
  return;
}

/* 0x0D856 ia20_facada */
undefined4 ia20_facada(void)

{
  byte bVar1;
  undefined4 uVar2;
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
  int iVar3;
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  undefined1 in_NF;
  bool bVar4;
  undefined1 uVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    *(undefined2 *)(in_A0 + 100) = 0x300;
    in_NF = 0;
  }
  bVar4 = false;
  uVar2 = contato_troca_estado();
  if ((bool)in_NF) {
    return uVar2;
  }
  iVar3 = extraout_A0_07;
  if (!bVar4) {
    unaff_D7b = -0x5b;
    uVar2 = som_toca();
    iVar3 = extraout_A0_08;
  }
  if ((*(byte *)(iVar3 + 0x31) & 2) != 0) {
LAB_0000d8a8:
    if (*(char *)(iVar3 + 10) == '\x02') {
      bVar4 = (*(byte *)(iVar3 + 9) & 2) == 0;
      uVar2 = alcance_do_golpe_testa();
      if (!bVar4) {
        *(undefined1 *)(extraout_A0_11 + 10) = 0;
        return uVar2;
      }
      *(undefined2 *)(extraout_A0_11 + 0x30) = 0x100;
    }
    return uVar2;
  }
  bVar4 = (*(byte *)(iVar3 + 9) & 2) == 0;
  alcance_do_golpe_testa();
  if (!bVar4) {
    *(byte *)(extraout_A0_09 + 0x31) = *(byte *)(extraout_A0_09 + 0x31) | 2;
    uVar2 = anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0_10 + 0xc) = 0x404;
    iVar3 = extraout_A0_10;
    goto LAB_0000d8a8;
  }
  uVar5 = 0;
  ponto_ao_lado_do_alvo();
  uVar2 = vai_ao_ponto();
  if (!(bool)uVar5) {
    *(undefined2 *)(extraout_A0_12 + 0x30) = 0x700;
    return uVar2;
  }
  cenario_colisao_le();
  if ((bool)uVar5) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar3 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar3;
    bVar4 = iVar3 == 0;
    cenario_colisao_le();
    if (bVar4) {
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
        (iVar3 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar2 = sub_0ad18(), iVar3 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar5 = *(int *)(iVar3 + 0x1c) == 0;
      if ((*(int *)(iVar3 + 0x1c) < 0) &&
         (uVar5 = *(int *)(iVar3 + 0x20) == 0, *(int *)(iVar3 + 0x20) < 0)) {
        uVar2 = sub_0ad30();
        iVar3 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar5 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar2 = colisao_com_objetos();
      iVar3 = extraout_A0_04;
      if ((bool)uVar5) {
        return uVar2;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_01 + 0x20) == 0) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
      if (*(int *)(extraout_A0_01 + 0x20) < 0) {
        bVar4 = false;
      }
    }
    uVar2 = sub_0ad30();
    iVar3 = extraout_A0_03;
    if (bVar4) goto LAB_00009f1a;
    uVar5 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar3 + 0x30) == '\a') {
    *(undefined2 *)(iVar3 + 0x30) = 0x100;
    return uVar2;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar3 + 0x30) = 0x700;
  return uVar2;
}

/* 0x0D8EC ia20_arremessa_a_faca */
void ia20_arremessa_a_faca(void)

{
  short sVar1;
  byte *pbVar2;
  byte bVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar4;
  undefined1 in_NF;
  
  bVar3 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar3 | 1;
  if ((bVar3 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    in_NF = 0;
    anim_define_virado_ao_alvo();
  }
  contato_troca_estado();
  if (!(bool)in_NF) {
    iVar4 = extraout_A0;
    if ((*(byte *)(extraout_A0 + 0x31) & 2) == 0) {
      if (*(char *)(extraout_A0 + 10) != '\x01') {
        return;
      }
      *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) | 2;
      sVar1 = *(short *)(extraout_A0 + 0x6a);
      *(undefined1 *)(sVar1 + 0x51) = 3;
      pbVar2 = (byte *)(sVar1 + 1);
      *pbVar2 = *pbVar2 & 0xf7;
      *(byte *)(extraout_A0 + 0x48) = *(byte *)(extraout_A0 + 0x48) & 0xf7;
      som_toca();
      iVar4 = extraout_A0_00;
    }
    if (*(char *)(iVar4 + 10) == '\x02') {
      *(undefined2 *)(iVar4 + 0x30) = 0x100;
    }
  }
  return;
}

/* 0x0D948 comum_derrubado_larga_a_arma */
/* falhou: 
Low-level Error: Assignment to constant at r0x00008f54 */

/* 0x0D956  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00008f54 */

/* 0x0D99A obj_21_galsia_que_agarra_por_tras */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x0D9BC ia21_aproxima */
undefined4 ia21_aproxima(void)

{
  byte bVar1;
  undefined4 in_D0;
  undefined4 uVar2;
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
  int iVar3;
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  bool bVar4;
  undefined1 uVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  bVar4 = (bVar1 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if (bVar4) {
    uVar2 = escolhe_alvo_mais_proximo();
    if (bVar4) {
      return uVar2;
    }
    *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) | 4;
    in_D0 = anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0_08 + 100) = 0x200;
    *(undefined1 *)(extraout_A0_08 + 0xd) = 1;
    *(undefined1 *)(extraout_A0_08 + 0x50) = 0x50;
    in_A0 = extraout_A0_08;
  }
  bVar1 = *(byte *)(in_A0 + 0x50) - 1;
  *(byte *)(in_A0 + 0x50) = bVar1;
  bVar4 = (short)((ushort)bVar1 << 8) < 0;
  uVar5 = bVar1 == 0;
  if ((bool)uVar5) {
LAB_0000da08:
    *(undefined2 *)(in_A0 + 0x30) = 0xc00;
    return in_D0;
  }
  uVar2 = contato_troca_estado();
  if (bVar4) {
    return uVar2;
  }
  ponto_ao_lado_com_recuo();
  vira_para_o_alvo();
  in_D0 = vai_ao_ponto();
  in_A0 = extraout_A0_09;
  if (!(bool)uVar5) goto LAB_0000da08;
  cenario_colisao_le();
  if ((bool)uVar5) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar3 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar3;
    bVar4 = iVar3 == 0;
    cenario_colisao_le();
    if (bVar4) {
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
        (iVar3 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar2 = sub_0ad18(), iVar3 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar5 = *(int *)(iVar3 + 0x1c) == 0;
      if ((*(int *)(iVar3 + 0x1c) < 0) &&
         (uVar5 = *(int *)(iVar3 + 0x20) == 0, *(int *)(iVar3 + 0x20) < 0)) {
        uVar2 = sub_0ad30();
        iVar3 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar5 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar2 = colisao_com_objetos();
      iVar3 = extraout_A0_04;
      if ((bool)uVar5) {
        return uVar2;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_01 + 0x20) == 0) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
      if (*(int *)(extraout_A0_01 + 0x20) < 0) {
        bVar4 = false;
      }
    }
    uVar2 = sub_0ad30();
    iVar3 = extraout_A0_03;
    if (bVar4) goto LAB_00009f1a;
    uVar5 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar3 + 0x30) == '\a') {
    *(undefined2 *)(iVar3 + 0x30) = 0x100;
    return uVar2;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar3 + 0x30) = 0x700;
  return uVar2;
}

/* 0x0DA10 ia21_espera_a_chance_de_agarrar */
void ia21_espera_a_chance_de_agarrar(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 in_NF;
  undefined1 uVar3;
  bool bVar4;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    *(undefined1 *)(in_A0 + 0x50) = 0x28;
    in_NF = 0;
  }
  uVar3 = 0;
  contato_troca_estado();
  if (((bool)in_NF) || (sub_092d0(), (bool)uVar3)) {
    return;
  }
  ponto_ao_lado_com_recuo();
  vai_ao_ponto();
  if (!(bool)uVar3) {
    cVar2 = *(char *)(extraout_A0 + 0x50) + -1;
    *(char *)(extraout_A0 + 0x50) = cVar2;
    bVar4 = cVar2 == '\0';
    if (!bVar4) {
      alvo_esta_de_costas();
      if (bVar4) {
        return;
      }
      *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) | 4;
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0x800;
      return;
    }
  }
  if (*(char *)(extraout_A0 + 0x40) == '\x01') {
    *(undefined2 *)(extraout_A0 + 0x30) = 0xb00;
    return;
  }
  *(undefined2 *)(extraout_A0 + 0x30) = 0x700;
  return;
}

/* 0x0DA6C alvo_esta_de_costas */
void alvo_esta_de_costas(void)

{
  int in_A0;
  int iVar1;
  
  iVar1 = (int)*(short *)(in_A0 + 0x42);
  if (*(short *)(iVar1 + 0x10) < *(short *)(in_A0 + 0x10)) {
    if ((*(byte *)(iVar1 + 9) & 2) == 0) {
      return;
    }
  }
  else if ((*(byte *)(iVar1 + 9) & 2) != 0) {
    return;
  }
  return;
}

/* 0x0DA94  */
void sub_0da94(void)

{
  return;
}

/* 0x0DA98 ia21_agarra_por_tras */
uint ia21_agarra_por_tras(void)

{
  byte bVar1;
  uint uVar2;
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
  int iVar3;
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A1;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  bVar4 = (bVar1 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if (bVar4) {
    uVar2 = escolhe_alvo_mais_proximo();
    if (bVar4) {
      return uVar2;
    }
    *(undefined1 *)(extraout_A0_07 + 0xc) = 3;
    *(undefined2 *)(extraout_A0_07 + 100) = 0x480;
  }
  bVar4 = false;
  uVar2 = alvo_esta_de_costas();
  iVar3 = extraout_A0_08;
  if (bVar4) {
LAB_0000dad4:
    *(undefined2 *)(iVar3 + 0x30) = 0x100;
    return uVar2;
  }
  *(undefined1 *)(extraout_A0_08 + 2) = 0x1e;
  bVar4 = false;
  bVar5 = false;
  uVar2 = contato_troca_estado();
  if (bVar4) {
    return uVar2;
  }
  if (!bVar5) {
    if (*(short *)(extraout_A1 + 0x4c) == 0) {
      bVar1 = *(byte *)(extraout_A1 + 0x30) & 0xfe;
      uVar2 = CONCAT31((int3)(uVar2 >> 8),*(byte *)(extraout_A1 + 0x30)) & 0xfffffffe;
      if (((bVar1 != 0x7a) && (bVar1 != 0x7c)) && (bVar1 != 0x7e)) {
        *(undefined1 *)(extraout_A1 + 0x7d) = 3;
        *(undefined2 *)(extraout_A0_09 + 0x30) = 0x900;
        return uVar2;
      }
    }
    *(undefined1 *)(extraout_A1 + 0x7d) = 1;
    *(undefined2 *)(extraout_A0_09 + 0x30) = 0xc00;
    return uVar2;
  }
  uVar6 = 1;
  ponto_ao_lado_do_alvo();
  uVar2 = vai_ao_ponto();
  iVar3 = extraout_A0_10;
  if (!(bool)uVar6) goto LAB_0000dad4;
  cenario_colisao_le();
  if ((bool)uVar6) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar3 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar3;
    bVar4 = iVar3 == 0;
    cenario_colisao_le();
    if (bVar4) {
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
        (iVar3 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar2 = sub_0ad18(), iVar3 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar6 = *(int *)(iVar3 + 0x1c) == 0;
      if ((*(int *)(iVar3 + 0x1c) < 0) &&
         (uVar6 = *(int *)(iVar3 + 0x20) == 0, *(int *)(iVar3 + 0x20) < 0)) {
        uVar2 = sub_0ad30();
        iVar3 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar6 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar2 = colisao_com_objetos();
      iVar3 = extraout_A0_04;
      if ((bool)uVar6) {
        return uVar2;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_01 + 0x20) == 0) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
      if (*(int *)(extraout_A0_01 + 0x20) < 0) {
        bVar4 = false;
      }
    }
    uVar2 = sub_0ad30();
    iVar3 = extraout_A0_03;
    if (bVar4) goto LAB_00009f1a;
    uVar6 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar3 + 0x30) == '\a') {
    *(undefined2 *)(iVar3 + 0x30) = 0x100;
    return uVar2;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar3 + 0x30) = 0x700;
  return uVar2;
}

/* 0x0DB18 ia21_segura_o_jogador */
void ia21_segura_o_jogador(void)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  short extraout_D1w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A1;
  bool bVar4;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(undefined2 *)(in_A0 + 0x5a) = *(undefined2 *)(in_A0 + 0x3e);
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    *(undefined4 *)(in_A0 + 0x1c) = 0;
    *(undefined4 *)(in_A0 + 0x20) = 0;
  }
  *(undefined1 *)(in_A0 + 0x44) = 1;
  uVar3 = 0x18;
  if ((*(byte *)(*(short *)(in_A0 + 0x3e) + 9) & 2) != 0) {
    uVar3 = 0x1a;
  }
  *(undefined2 *)(in_A0 + 8) = uVar3;
  *(undefined1 *)(in_A0 + 10) = 0;
  sub_09328();
  *(short *)(extraout_A1 + 0x10) = extraout_D1w + *(short *)(extraout_A1 + 0x10);
  *(short *)(extraout_A1 + 0x14) = *(short *)(extraout_A1 + 0x14) + -1;
  bVar1 = *(byte *)(*(short *)(extraout_A0 + 0x3e) + 0x30) & 0xfe;
  bVar4 = (char)(bVar1 + 0x86) < '\0';
  if (((bVar1 != 0x7a) && (bVar4 = (char)(bVar1 + 0x84) < '\0', bVar1 != 0x7c)) &&
     (bVar4 = (char)(bVar1 + 0x82) < '\0', bVar1 != 0x7e)) {
    *(undefined2 *)(extraout_A0 + 0x30) = 0x100;
    return;
  }
  contato_troca_estado();
  if (bVar4) {
    *(undefined1 *)(*(short *)(extraout_A0_00 + 0x5a) + 0x7d) = 5;
    return;
  }
  move_com_colisao();
  if (*(char *)(*(short *)(extraout_A0_01 + 0x3e) + 0x7d) == '\b') {
    *(undefined2 *)(extraout_A0_01 + 0x30) = 0x500;
    *(undefined1 *)(extraout_A0_01 + 0x44) = 1;
    sVar2 = 0;
    if ((*(byte *)(*(short *)(extraout_A0_01 + 0x3e) + 0x59) & 2) == 0) {
      sVar2 = (ushort)*(byte *)(*(short *)(extraout_A0_01 + 0x3e) + 0x7d) * 2;
    }
                    /* WARNING: Could not recover jumptable at 0x0000a06e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(uint)*(ushort *)(sVar2 + 0xa070))();
    return;
  }
  return;
}

/* 0x0DBC0  */
void sub_0dbc0(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x30) = 0x100;
  return;
}

/* 0x0DBC8  */
uint sub_0dbc8(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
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
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  char *in_A0;
  char *extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  bool bVar7;
  undefined1 uVar8;
  bool bVar9;
  
  bVar1 = in_A0[0x31];
  in_A0[0x31] = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    if ((*in_A0 != ' ') && (*in_A0 != '#')) {
      anim_define_virado_ao_alvo();
      in_A0 = extraout_A0_10;
    }
    in_A0[0xc] = '\x04';
    in_A0[0xd] = '\x01';
    in_A0[1] = in_A0[1] | 4;
    in_A0[0x31] = in_A0[0x31] & 0xfb;
    if (*(short *)(*(short *)(in_A0 + 0x42) + 0x10) <= *(short *)(in_A0 + 0x10)) {
      in_A0[0x31] = in_A0[0x31] | 4;
    }
    in_A0[0x1c] = '\0';
    in_A0[0x1d] = '\0';
    in_A0[0x1e] = '\0';
    in_A0[0x1f] = '\0';
    iVar4 = 0x30000;
    if (4 < (byte)in_A0[0x6e]) {
      iVar4 = 0xa0000;
    }
    if (0xf < (byte)in_A0[0x6e]) {
      iVar4 = 0xd0000;
    }
    if (_fase != 5) {
      if (_fase == 6) {
        if (0x387 < *(short *)(in_A0 + 0x10)) {
sub_0dc6e:
          iVar4 = -iVar4;
        }
      }
      else if ((_fase == 3) ||
              ((*in_A0 != '$' && (0x37 < *(short *)(*(short *)(in_A0 + 0x42) + 0x14)))))
      goto sub_0dc6e;
    }
    *(int *)(in_A0 + 0x20) = iVar4;
    if ((ushort)(_contador_quadros - *(short *)(in_A0 + 0x6c)) < 7) {
      if ((in_A0[0x6e] & 1U) == 0) {
        *(int *)(in_A0 + 0x20) = -*(int *)(in_A0 + 0x20);
      }
      in_A0[0x6e] = in_A0[0x6e] + '\x01';
    }
    else {
      in_A0[0x6e] = '\0';
    }
    *(short *)(in_A0 + 0x6c) = _contador_quadros;
  }
  bVar7 = (char)(*in_A0 + -0x24) < '\0';
  bVar9 = *in_A0 == '$';
  if (bVar9) {
    uVar5 = sub_0e7b0();
    if (!bVar9) {
      return uVar5;
    }
  }
  else {
    uVar5 = contato_troca_estado();
    if (bVar7) {
      return uVar5;
    }
  }
  vira_para_o_alvo();
  if ((*(byte *)(extraout_A0_11 + 0x31) & 2) == 0) {
    if (*(short *)(extraout_A0_11 + 0x20) < 0) {
      bVar7 = *(short *)(extraout_A0_11 + 0x14) == 0x18;
      if (*(short *)(extraout_A0_11 + 0x14) < 0x18) goto LAB_0000dce2;
    }
    else {
      bVar7 = *(short *)(extraout_A0_11 + 0x14) == 0x58;
      if (0x58 < *(short *)(extraout_A0_11 + 0x14)) {
LAB_0000dce2:
        *(byte *)(extraout_A0_11 + 0x31) = *(byte *)(extraout_A0_11 + 0x31) | 2;
        *(undefined1 *)(extraout_A0_11 + 0x50) = 0;
        goto LAB_0000dcee;
      }
    }
    cenario_colisao_le();
    if (bVar7) {
      sub_09f96();
      sub_0a00e();
      iVar4 = extraout_A0_02;
gravidade_e_chao:
      *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 0x12000;
      if (((*(byte *)(iVar4 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(iVar4 + 0x24))) {
        *(undefined4 *)(iVar4 + 0x24) = 0x100000;
      }
      iVar3 = *(int *)(iVar4 + 0x24) + *(int *)(iVar4 + 0x18);
      *(int *)(iVar4 + 0x18) = iVar3;
      bVar7 = iVar3 == 0;
      cenario_colisao_le();
      if (bVar7) {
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
          (iVar4 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
         (uVar5 = sub_0ad18(), iVar4 = extraout_A0_05, unaff_D6w < 0xf1)) {
        uVar8 = *(int *)(iVar4 + 0x1c) == 0;
        if ((*(int *)(iVar4 + 0x1c) < 0) &&
           (uVar8 = *(int *)(iVar4 + 0x20) == 0, *(int *)(iVar4 + 0x20) < 0)) {
          uVar5 = sub_0ad30();
          iVar4 = extraout_A0_06;
          if (unaff_D6w == 0) goto LAB_00009f0a;
          uVar8 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar5 = colisao_com_objetos();
        iVar4 = extraout_A0_04;
        if ((bool)uVar8) {
          return uVar5;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_01 + 0x20) == 0) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
        if (*(int *)(extraout_A0_01 + 0x20) < 0) {
          bVar7 = false;
        }
      }
      uVar5 = sub_0ad30();
      iVar4 = extraout_A0_03;
      if (bVar7) goto LAB_00009f1a;
      uVar8 = unaff_D6w == 0;
      if (!(bool)uVar8) goto sub_09ec4;
    }
  }
  else {
LAB_0000dcee:
    if (*(char *)(extraout_A0_11 + 0x50) == '\0') {
      uVar6 = sorteia();
      *(undefined1 *)(extraout_A0_12 + 0x50) = *(undefined1 *)((short)(uVar6 & 3) + 0x1033a);
      uVar5 = sorteia();
      sVar2 = (short)(uVar5 & 0xffff0003) << 2;
      iVar4 = (uint)*(ushort *)(sVar2 + 0xdd68) * 0x100;
      if ((*(byte *)(extraout_A0_13 + 0x31) & 4) != 0) {
        iVar4 = (uint)*(ushort *)(sVar2 + 0xdd68) * -0x100;
      }
      *(int *)(extraout_A0_13 + 0x1c) = iVar4;
      *(undefined2 *)(extraout_A0_13 + 0xc) = *(undefined2 *)(sVar2 + 0xdd6a);
      return CONCAT22((short)((uVar5 & 0xffff0003) >> 0x10),sVar2);
    }
    *(char *)(extraout_A0_11 + 0x50) = *(char *)(extraout_A0_11 + 0x50) + -1;
    if (*(short *)(extraout_A0_11 + 0x1c) < 0) {
      sVar2 = *(short *)(*(short *)(extraout_A0_11 + 0x42) + 0x10) + -0x50;
      uVar5 = CONCAT22(0xffff,sVar2);
      bVar7 = sVar2 == *(short *)(extraout_A0_11 + 0x10);
      if (!bVar7 && *(short *)(extraout_A0_11 + 0x10) <= sVar2) {
LAB_0000dd1e:
        *(undefined2 *)(extraout_A0_11 + 0x30) = 0x100;
        return uVar5;
      }
    }
    else {
      uVar6 = *(short *)(*(short *)(extraout_A0_11 + 0x42) + 0x10) + 0x50;
      uVar5 = (uint)uVar6;
      bVar7 = uVar6 == *(ushort *)(extraout_A0_11 + 0x10);
      if ((short)uVar6 <= (short)*(ushort *)(extraout_A0_11 + 0x10)) goto LAB_0000dd1e;
    }
    cenario_colisao_le();
    iVar4 = extraout_A0_07;
    if (bVar7) goto gravidade_e_chao;
    uVar5 = sub_0ad18();
    iVar4 = extraout_A0_08;
    if ((unaff_D6w == 0) || (uVar8 = unaff_D6w == 0xf0, 0xf0 < unaff_D6w)) goto LAB_00009f1a;
    sub_09f96();
    uVar5 = colisao_com_objetos();
    iVar4 = extraout_A0_09;
    if ((bool)uVar8) {
      return uVar5;
    }
  }
LAB_00009f0a:
  if (*(char *)(iVar4 + 0x30) == '\a') {
    *(undefined2 *)(iVar4 + 0x30) = 0x100;
    return uVar5;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar4 + 0x30) = 0x700;
  return uVar5;
}

/* 0x0DBCC comum_afasta_e_reposiciona */
uint comum_afasta_e_reposiciona(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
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
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  char *in_A0;
  char *extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  bool bVar7;
  undefined1 uVar8;
  bool bVar9;
  
  bVar1 = in_A0[0x31];
  in_A0[0x31] = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    if ((*in_A0 != ' ') && (*in_A0 != '#')) {
      anim_define_virado_ao_alvo();
      in_A0 = extraout_A0_10;
    }
    in_A0[0xc] = '\x04';
    in_A0[0xd] = '\x01';
    in_A0[1] = in_A0[1] | 4;
    in_A0[0x31] = in_A0[0x31] & 0xfb;
    if (*(short *)(*(short *)(in_A0 + 0x42) + 0x10) <= *(short *)(in_A0 + 0x10)) {
      in_A0[0x31] = in_A0[0x31] | 4;
    }
    in_A0[0x1c] = '\0';
    in_A0[0x1d] = '\0';
    in_A0[0x1e] = '\0';
    in_A0[0x1f] = '\0';
    iVar4 = 0x30000;
    if (4 < (byte)in_A0[0x6e]) {
      iVar4 = 0xa0000;
    }
    if (0xf < (byte)in_A0[0x6e]) {
      iVar4 = 0xd0000;
    }
    if (_fase != 5) {
      if (_fase == 6) {
        if (0x387 < *(short *)(in_A0 + 0x10)) {
sub_0dc6e:
          iVar4 = -iVar4;
        }
      }
      else if ((_fase == 3) ||
              ((*in_A0 != '$' && (0x37 < *(short *)(*(short *)(in_A0 + 0x42) + 0x14)))))
      goto sub_0dc6e;
    }
    *(int *)(in_A0 + 0x20) = iVar4;
    if ((ushort)(_contador_quadros - *(short *)(in_A0 + 0x6c)) < 7) {
      if ((in_A0[0x6e] & 1U) == 0) {
        *(int *)(in_A0 + 0x20) = -*(int *)(in_A0 + 0x20);
      }
      in_A0[0x6e] = in_A0[0x6e] + '\x01';
    }
    else {
      in_A0[0x6e] = '\0';
    }
    *(short *)(in_A0 + 0x6c) = _contador_quadros;
  }
  bVar7 = (char)(*in_A0 + -0x24) < '\0';
  bVar9 = *in_A0 == '$';
  if (bVar9) {
    uVar5 = sub_0e7b0();
    if (!bVar9) {
      return uVar5;
    }
  }
  else {
    uVar5 = contato_troca_estado();
    if (bVar7) {
      return uVar5;
    }
  }
  vira_para_o_alvo();
  if ((*(byte *)(extraout_A0_11 + 0x31) & 2) == 0) {
    if (*(short *)(extraout_A0_11 + 0x20) < 0) {
      bVar7 = *(short *)(extraout_A0_11 + 0x14) == 0x18;
      if (*(short *)(extraout_A0_11 + 0x14) < 0x18) goto LAB_0000dce2;
    }
    else {
      bVar7 = *(short *)(extraout_A0_11 + 0x14) == 0x58;
      if (0x58 < *(short *)(extraout_A0_11 + 0x14)) {
LAB_0000dce2:
        *(byte *)(extraout_A0_11 + 0x31) = *(byte *)(extraout_A0_11 + 0x31) | 2;
        *(undefined1 *)(extraout_A0_11 + 0x50) = 0;
        goto LAB_0000dcee;
      }
    }
    cenario_colisao_le();
    if (bVar7) {
      sub_09f96();
      sub_0a00e();
      iVar4 = extraout_A0_02;
gravidade_e_chao:
      *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 0x12000;
      if (((*(byte *)(iVar4 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(iVar4 + 0x24))) {
        *(undefined4 *)(iVar4 + 0x24) = 0x100000;
      }
      iVar3 = *(int *)(iVar4 + 0x24) + *(int *)(iVar4 + 0x18);
      *(int *)(iVar4 + 0x18) = iVar3;
      bVar7 = iVar3 == 0;
      cenario_colisao_le();
      if (bVar7) {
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
          (iVar4 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
         (uVar5 = sub_0ad18(), iVar4 = extraout_A0_05, unaff_D6w < 0xf1)) {
        uVar8 = *(int *)(iVar4 + 0x1c) == 0;
        if ((*(int *)(iVar4 + 0x1c) < 0) &&
           (uVar8 = *(int *)(iVar4 + 0x20) == 0, *(int *)(iVar4 + 0x20) < 0)) {
          uVar5 = sub_0ad30();
          iVar4 = extraout_A0_06;
          if (unaff_D6w == 0) goto LAB_00009f0a;
          uVar8 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar5 = colisao_com_objetos();
        iVar4 = extraout_A0_04;
        if ((bool)uVar8) {
          return uVar5;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_01 + 0x20) == 0) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
        if (*(int *)(extraout_A0_01 + 0x20) < 0) {
          bVar7 = false;
        }
      }
      uVar5 = sub_0ad30();
      iVar4 = extraout_A0_03;
      if (bVar7) goto LAB_00009f1a;
      uVar8 = unaff_D6w == 0;
      if (!(bool)uVar8) goto sub_09ec4;
    }
  }
  else {
LAB_0000dcee:
    if (*(char *)(extraout_A0_11 + 0x50) == '\0') {
      uVar6 = sorteia();
      *(undefined1 *)(extraout_A0_12 + 0x50) = *(undefined1 *)((short)(uVar6 & 3) + 0x1033a);
      uVar5 = sorteia();
      sVar2 = (short)(uVar5 & 0xffff0003) << 2;
      iVar4 = (uint)*(ushort *)(sVar2 + 0xdd68) * 0x100;
      if ((*(byte *)(extraout_A0_13 + 0x31) & 4) != 0) {
        iVar4 = (uint)*(ushort *)(sVar2 + 0xdd68) * -0x100;
      }
      *(int *)(extraout_A0_13 + 0x1c) = iVar4;
      *(undefined2 *)(extraout_A0_13 + 0xc) = *(undefined2 *)(sVar2 + 0xdd6a);
      return CONCAT22((short)((uVar5 & 0xffff0003) >> 0x10),sVar2);
    }
    *(char *)(extraout_A0_11 + 0x50) = *(char *)(extraout_A0_11 + 0x50) + -1;
    if (*(short *)(extraout_A0_11 + 0x1c) < 0) {
      sVar2 = *(short *)(*(short *)(extraout_A0_11 + 0x42) + 0x10) + -0x50;
      uVar5 = CONCAT22(0xffff,sVar2);
      bVar7 = sVar2 == *(short *)(extraout_A0_11 + 0x10);
      if (!bVar7 && *(short *)(extraout_A0_11 + 0x10) <= sVar2) {
LAB_0000dd1e:
        *(undefined2 *)(extraout_A0_11 + 0x30) = 0x100;
        return uVar5;
      }
    }
    else {
      uVar6 = *(short *)(*(short *)(extraout_A0_11 + 0x42) + 0x10) + 0x50;
      uVar5 = (uint)uVar6;
      bVar7 = uVar6 == *(ushort *)(extraout_A0_11 + 0x10);
      if ((short)uVar6 <= (short)*(ushort *)(extraout_A0_11 + 0x10)) goto LAB_0000dd1e;
    }
    cenario_colisao_le();
    iVar4 = extraout_A0_07;
    if (bVar7) goto gravidade_e_chao;
    uVar5 = sub_0ad18();
    iVar4 = extraout_A0_08;
    if ((unaff_D6w == 0) || (uVar8 = unaff_D6w == 0xf0, 0xf0 < unaff_D6w)) goto LAB_00009f1a;
    sub_09f96();
    uVar5 = colisao_com_objetos();
    iVar4 = extraout_A0_09;
    if ((bool)uVar8) {
      return uVar5;
    }
  }
LAB_00009f0a:
  if (*(char *)(iVar4 + 0x30) == '\a') {
    *(undefined2 *)(iVar4 + 0x30) = 0x100;
    return uVar5;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar4 + 0x30) = 0x700;
  return uVar5;
}

/* 0x0DC6E  */
uint sub_0dc6e(void)

{
  short sVar1;
  int iVar2;
  int in_D0;
  uint uVar3;
  ushort uVar4;
  int iVar5;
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
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  char *in_A0;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  bool bVar6;
  undefined1 uVar7;
  bool bVar8;
  
  *(int *)(in_A0 + 0x20) = -in_D0;
  if ((ushort)(_contador_quadros - *(short *)(in_A0 + 0x6c)) < 7) {
    if ((in_A0[0x6e] & 1U) == 0) {
      *(int *)(in_A0 + 0x20) = -*(int *)(in_A0 + 0x20);
    }
    in_A0[0x6e] = in_A0[0x6e] + '\x01';
  }
  else {
    in_A0[0x6e] = '\0';
  }
  *(short *)(in_A0 + 0x6c) = _contador_quadros;
  bVar6 = (char)(*in_A0 + -0x24) < '\0';
  bVar8 = *in_A0 == '$';
  if (bVar8) {
    uVar3 = sub_0e7b0();
    if (!bVar8) {
      return uVar3;
    }
  }
  else {
    uVar3 = contato_troca_estado();
    if (bVar6) {
      return uVar3;
    }
  }
  vira_para_o_alvo();
  if ((*(byte *)(extraout_A0_10 + 0x31) & 2) == 0) {
    if (*(short *)(extraout_A0_10 + 0x20) < 0) {
      bVar6 = *(short *)(extraout_A0_10 + 0x14) == 0x18;
      if (*(short *)(extraout_A0_10 + 0x14) < 0x18) goto LAB_0000dce2;
    }
    else {
      bVar6 = *(short *)(extraout_A0_10 + 0x14) == 0x58;
      if (0x58 < *(short *)(extraout_A0_10 + 0x14)) {
LAB_0000dce2:
        *(byte *)(extraout_A0_10 + 0x31) = *(byte *)(extraout_A0_10 + 0x31) | 2;
        *(undefined1 *)(extraout_A0_10 + 0x50) = 0;
        goto LAB_0000dcee;
      }
    }
    cenario_colisao_le();
    if (bVar6) {
      sub_09f96();
      sub_0a00e();
      iVar5 = extraout_A0_02;
gravidade_e_chao:
      *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + 0x12000;
      if (((*(byte *)(iVar5 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(iVar5 + 0x24))) {
        *(undefined4 *)(iVar5 + 0x24) = 0x100000;
      }
      iVar2 = *(int *)(iVar5 + 0x24) + *(int *)(iVar5 + 0x18);
      *(int *)(iVar5 + 0x18) = iVar2;
      bVar6 = iVar2 == 0;
      cenario_colisao_le();
      if (bVar6) {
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
          (iVar5 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
         (uVar3 = sub_0ad18(), iVar5 = extraout_A0_05, unaff_D6w < 0xf1)) {
        uVar7 = *(int *)(iVar5 + 0x1c) == 0;
        if ((*(int *)(iVar5 + 0x1c) < 0) &&
           (uVar7 = *(int *)(iVar5 + 0x20) == 0, *(int *)(iVar5 + 0x20) < 0)) {
          uVar3 = sub_0ad30();
          iVar5 = extraout_A0_06;
          if (unaff_D6w == 0) goto LAB_00009f0a;
          uVar7 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar3 = colisao_com_objetos();
        iVar5 = extraout_A0_04;
        if ((bool)uVar7) {
          return uVar3;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_01 + 0x20) == 0) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
        if (*(int *)(extraout_A0_01 + 0x20) < 0) {
          bVar6 = false;
        }
      }
      uVar3 = sub_0ad30();
      iVar5 = extraout_A0_03;
      if (bVar6) goto LAB_00009f1a;
      uVar7 = unaff_D6w == 0;
      if (!(bool)uVar7) goto sub_09ec4;
    }
  }
  else {
LAB_0000dcee:
    if (*(char *)(extraout_A0_10 + 0x50) == '\0') {
      uVar4 = sorteia();
      *(undefined1 *)(extraout_A0_11 + 0x50) = *(undefined1 *)((short)(uVar4 & 3) + 0x1033a);
      uVar3 = sorteia();
      sVar1 = (short)(uVar3 & 0xffff0003) << 2;
      iVar5 = (uint)*(ushort *)(sVar1 + 0xdd68) * 0x100;
      if ((*(byte *)(extraout_A0_12 + 0x31) & 4) != 0) {
        iVar5 = (uint)*(ushort *)(sVar1 + 0xdd68) * -0x100;
      }
      *(int *)(extraout_A0_12 + 0x1c) = iVar5;
      *(undefined2 *)(extraout_A0_12 + 0xc) = *(undefined2 *)(sVar1 + 0xdd6a);
      return CONCAT22((short)((uVar3 & 0xffff0003) >> 0x10),sVar1);
    }
    *(char *)(extraout_A0_10 + 0x50) = *(char *)(extraout_A0_10 + 0x50) + -1;
    if (*(short *)(extraout_A0_10 + 0x1c) < 0) {
      sVar1 = *(short *)(*(short *)(extraout_A0_10 + 0x42) + 0x10) + -0x50;
      uVar3 = CONCAT22(0xffff,sVar1);
      bVar6 = sVar1 == *(short *)(extraout_A0_10 + 0x10);
      if (!bVar6 && *(short *)(extraout_A0_10 + 0x10) <= sVar1) {
LAB_0000dd1e:
        *(undefined2 *)(extraout_A0_10 + 0x30) = 0x100;
        return uVar3;
      }
    }
    else {
      uVar4 = *(short *)(*(short *)(extraout_A0_10 + 0x42) + 0x10) + 0x50;
      uVar3 = (uint)uVar4;
      bVar6 = uVar4 == *(ushort *)(extraout_A0_10 + 0x10);
      if ((short)uVar4 <= (short)*(ushort *)(extraout_A0_10 + 0x10)) goto LAB_0000dd1e;
    }
    cenario_colisao_le();
    iVar5 = extraout_A0_07;
    if (bVar6) goto gravidade_e_chao;
    uVar3 = sub_0ad18();
    iVar5 = extraout_A0_08;
    if ((unaff_D6w == 0) || (uVar7 = unaff_D6w == 0xf0, 0xf0 < unaff_D6w)) goto LAB_00009f1a;
    sub_09f96();
    uVar3 = colisao_com_objetos();
    iVar5 = extraout_A0_09;
    if ((bool)uVar7) {
      return uVar3;
    }
  }
LAB_00009f0a:
  if (*(char *)(iVar5 + 0x30) == '\a') {
    *(undefined2 *)(iVar5 + 0x30) = 0x100;
    return uVar3;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar5 + 0x30) = 0x700;
  return uVar3;
}

/* 0x0DC9A  */
uint sub_0dc9a(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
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
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  char *in_A0;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  bool bVar6;
  undefined1 uVar7;
  bool bVar8;
  
  *(undefined2 *)(in_A0 + 0x6c) = _contador_quadros;
  bVar6 = (char)(*in_A0 + -0x24) < '\0';
  bVar8 = *in_A0 == '$';
  if (bVar8) {
    uVar3 = sub_0e7b0();
    if (!bVar8) {
      return uVar3;
    }
  }
  else {
    uVar3 = contato_troca_estado();
    if (bVar6) {
      return uVar3;
    }
  }
  vira_para_o_alvo();
  if ((*(byte *)(extraout_A0_10 + 0x31) & 2) == 0) {
    if (*(short *)(extraout_A0_10 + 0x20) < 0) {
      bVar6 = *(short *)(extraout_A0_10 + 0x14) == 0x18;
      if (*(short *)(extraout_A0_10 + 0x14) < 0x18) goto LAB_0000dce2;
    }
    else {
      bVar6 = *(short *)(extraout_A0_10 + 0x14) == 0x58;
      if (0x58 < *(short *)(extraout_A0_10 + 0x14)) {
LAB_0000dce2:
        *(byte *)(extraout_A0_10 + 0x31) = *(byte *)(extraout_A0_10 + 0x31) | 2;
        *(undefined1 *)(extraout_A0_10 + 0x50) = 0;
        goto LAB_0000dcee;
      }
    }
    cenario_colisao_le();
    if (bVar6) {
      sub_09f96();
      sub_0a00e();
      iVar5 = extraout_A0_02;
gravidade_e_chao:
      *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + 0x12000;
      if (((*(byte *)(iVar5 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(iVar5 + 0x24))) {
        *(undefined4 *)(iVar5 + 0x24) = 0x100000;
      }
      iVar2 = *(int *)(iVar5 + 0x24) + *(int *)(iVar5 + 0x18);
      *(int *)(iVar5 + 0x18) = iVar2;
      bVar6 = iVar2 == 0;
      cenario_colisao_le();
      if (bVar6) {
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
          (iVar5 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
         (uVar3 = sub_0ad18(), iVar5 = extraout_A0_05, unaff_D6w < 0xf1)) {
        uVar7 = *(int *)(iVar5 + 0x1c) == 0;
        if ((*(int *)(iVar5 + 0x1c) < 0) &&
           (uVar7 = *(int *)(iVar5 + 0x20) == 0, *(int *)(iVar5 + 0x20) < 0)) {
          uVar3 = sub_0ad30();
          iVar5 = extraout_A0_06;
          if (unaff_D6w == 0) goto LAB_00009f0a;
          uVar7 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar3 = colisao_com_objetos();
        iVar5 = extraout_A0_04;
        if ((bool)uVar7) {
          return uVar3;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_01 + 0x20) == 0) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
        if (*(int *)(extraout_A0_01 + 0x20) < 0) {
          bVar6 = false;
        }
      }
      uVar3 = sub_0ad30();
      iVar5 = extraout_A0_03;
      if (bVar6) goto LAB_00009f1a;
      uVar7 = unaff_D6w == 0;
      if (!(bool)uVar7) goto sub_09ec4;
    }
  }
  else {
LAB_0000dcee:
    if (*(char *)(extraout_A0_10 + 0x50) == '\0') {
      uVar4 = sorteia();
      *(undefined1 *)(extraout_A0_11 + 0x50) = *(undefined1 *)((short)(uVar4 & 3) + 0x1033a);
      uVar3 = sorteia();
      sVar1 = (short)(uVar3 & 0xffff0003) << 2;
      iVar5 = (uint)*(ushort *)(sVar1 + 0xdd68) * 0x100;
      if ((*(byte *)(extraout_A0_12 + 0x31) & 4) != 0) {
        iVar5 = (uint)*(ushort *)(sVar1 + 0xdd68) * -0x100;
      }
      *(int *)(extraout_A0_12 + 0x1c) = iVar5;
      *(undefined2 *)(extraout_A0_12 + 0xc) = *(undefined2 *)(sVar1 + 0xdd6a);
      return CONCAT22((short)((uVar3 & 0xffff0003) >> 0x10),sVar1);
    }
    *(char *)(extraout_A0_10 + 0x50) = *(char *)(extraout_A0_10 + 0x50) + -1;
    if (*(short *)(extraout_A0_10 + 0x1c) < 0) {
      sVar1 = *(short *)(*(short *)(extraout_A0_10 + 0x42) + 0x10) + -0x50;
      uVar3 = CONCAT22(0xffff,sVar1);
      bVar6 = sVar1 == *(short *)(extraout_A0_10 + 0x10);
      if (!bVar6 && *(short *)(extraout_A0_10 + 0x10) <= sVar1) {
LAB_0000dd1e:
        *(undefined2 *)(extraout_A0_10 + 0x30) = 0x100;
        return uVar3;
      }
    }
    else {
      uVar4 = *(short *)(*(short *)(extraout_A0_10 + 0x42) + 0x10) + 0x50;
      uVar3 = (uint)uVar4;
      bVar6 = uVar4 == *(ushort *)(extraout_A0_10 + 0x10);
      if ((short)uVar4 <= (short)*(ushort *)(extraout_A0_10 + 0x10)) goto LAB_0000dd1e;
    }
    cenario_colisao_le();
    iVar5 = extraout_A0_07;
    if (bVar6) goto gravidade_e_chao;
    uVar3 = sub_0ad18();
    iVar5 = extraout_A0_08;
    if ((unaff_D6w == 0) || (uVar7 = unaff_D6w == 0xf0, 0xf0 < unaff_D6w)) goto LAB_00009f1a;
    sub_09f96();
    uVar3 = colisao_com_objetos();
    iVar5 = extraout_A0_09;
    if ((bool)uVar7) {
      return uVar3;
    }
  }
LAB_00009f0a:
  if (*(char *)(iVar5 + 0x30) == '\a') {
    *(undefined2 *)(iVar5 + 0x30) = 0x100;
    return uVar3;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar5 + 0x30) = 0x700;
  return uVar3;
}

/* 0x0DCB8  */
uint sub_0dcb8(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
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
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  undefined1 uVar6;
  bool bVar7;
  
  vira_para_o_alvo();
  if ((*(byte *)(extraout_A0_10 + 0x31) & 2) == 0) {
    if (*(short *)(extraout_A0_10 + 0x20) < 0) {
      bVar7 = *(short *)(extraout_A0_10 + 0x14) == 0x18;
      if (*(short *)(extraout_A0_10 + 0x14) < 0x18) goto LAB_0000dce2;
    }
    else {
      bVar7 = *(short *)(extraout_A0_10 + 0x14) == 0x58;
      if (0x58 < *(short *)(extraout_A0_10 + 0x14)) {
LAB_0000dce2:
        *(byte *)(extraout_A0_10 + 0x31) = *(byte *)(extraout_A0_10 + 0x31) | 2;
        *(undefined1 *)(extraout_A0_10 + 0x50) = 0;
        goto LAB_0000dcee;
      }
    }
    cenario_colisao_le();
    if (bVar7) {
      sub_09f96();
      sub_0a00e();
      iVar5 = extraout_A0_02;
gravidade_e_chao:
      *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + 0x12000;
      if (((*(byte *)(iVar5 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(iVar5 + 0x24))) {
        *(undefined4 *)(iVar5 + 0x24) = 0x100000;
      }
      iVar2 = *(int *)(iVar5 + 0x24) + *(int *)(iVar5 + 0x18);
      *(int *)(iVar5 + 0x18) = iVar2;
      bVar7 = iVar2 == 0;
      cenario_colisao_le();
      if (bVar7) {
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
          (iVar5 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
         (uVar3 = sub_0ad18(), iVar5 = extraout_A0_05, unaff_D6w < 0xf1)) {
        uVar6 = *(int *)(iVar5 + 0x1c) == 0;
        if ((*(int *)(iVar5 + 0x1c) < 0) &&
           (uVar6 = *(int *)(iVar5 + 0x20) == 0, *(int *)(iVar5 + 0x20) < 0)) {
          uVar3 = sub_0ad30();
          iVar5 = extraout_A0_06;
          if (unaff_D6w == 0) goto LAB_00009f0a;
          uVar6 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar3 = colisao_com_objetos();
        iVar5 = extraout_A0_04;
        if ((bool)uVar6) {
          return uVar3;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_01 + 0x20) == 0) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
        if (*(int *)(extraout_A0_01 + 0x20) < 0) {
          bVar7 = false;
        }
      }
      uVar3 = sub_0ad30();
      iVar5 = extraout_A0_03;
      if (bVar7) goto LAB_00009f1a;
      uVar6 = false;
      if (unaff_D6w != 0) goto sub_09ec4;
    }
  }
  else {
LAB_0000dcee:
    if (*(char *)(extraout_A0_10 + 0x50) == '\0') {
      uVar4 = sorteia();
      *(undefined1 *)(extraout_A0_11 + 0x50) = *(undefined1 *)((short)(uVar4 & 3) + 0x1033a);
      uVar3 = sorteia();
      sVar1 = (short)(uVar3 & 0xffff0003) << 2;
      iVar5 = (uint)*(ushort *)(sVar1 + 0xdd68) * 0x100;
      if ((*(byte *)(extraout_A0_12 + 0x31) & 4) != 0) {
        iVar5 = (uint)*(ushort *)(sVar1 + 0xdd68) * -0x100;
      }
      *(int *)(extraout_A0_12 + 0x1c) = iVar5;
      *(undefined2 *)(extraout_A0_12 + 0xc) = *(undefined2 *)(sVar1 + 0xdd6a);
      return CONCAT22((short)((uVar3 & 0xffff0003) >> 0x10),sVar1);
    }
    *(char *)(extraout_A0_10 + 0x50) = *(char *)(extraout_A0_10 + 0x50) + -1;
    if (*(short *)(extraout_A0_10 + 0x1c) < 0) {
      sVar1 = *(short *)(*(short *)(extraout_A0_10 + 0x42) + 0x10) + -0x50;
      uVar3 = CONCAT22(0xffff,sVar1);
      bVar7 = sVar1 == *(short *)(extraout_A0_10 + 0x10);
      if (!bVar7 && *(short *)(extraout_A0_10 + 0x10) <= sVar1) {
LAB_0000dd1e:
        *(undefined2 *)(extraout_A0_10 + 0x30) = 0x100;
        return uVar3;
      }
    }
    else {
      uVar4 = *(short *)(*(short *)(extraout_A0_10 + 0x42) + 0x10) + 0x50;
      uVar3 = (uint)uVar4;
      bVar7 = uVar4 == *(ushort *)(extraout_A0_10 + 0x10);
      if ((short)uVar4 <= (short)*(ushort *)(extraout_A0_10 + 0x10)) goto LAB_0000dd1e;
    }
    cenario_colisao_le();
    iVar5 = extraout_A0_07;
    if (bVar7) goto gravidade_e_chao;
    uVar3 = sub_0ad18();
    iVar5 = extraout_A0_08;
    if ((unaff_D6w == 0) || (uVar6 = unaff_D6w == 0xf0, 0xf0 < unaff_D6w)) goto LAB_00009f1a;
    sub_09f96();
    uVar3 = colisao_com_objetos();
    iVar5 = extraout_A0_09;
    if ((bool)uVar6) {
      return uVar3;
    }
  }
LAB_00009f0a:
  if (*(char *)(iVar5 + 0x30) == '\a') {
    *(undefined2 *)(iVar5 + 0x30) = 0x100;
    return uVar3;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar5 + 0x30) = 0x700;
  return uVar3;
}

/* 0x0DD78 obj_22_galsia_comum */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x0DDA8 ia22_inicio_22 */
void ia22_inicio_22(void)

{
  int extraout_A0;
  
  comum_inicio();
  if (((*(byte *)(extraout_A0 + 1) & 1) == 0) && ((*(byte *)(extraout_A0 + 0x40) & 0xf) == 4)) {
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 1;
  }
  return;
}

/* 0x0DDCA ia22_escolhe_acao */
void ia22_escolhe_acao(void)

{
  int extraout_A0;
  undefined1 in_ZF;
  
  escolhe_alvo_mais_proximo();
  if (!(bool)in_ZF) {
    *(undefined2 *)(extraout_A0 + 0x30) =
         *(undefined2 *)((short)((*(byte *)(extraout_A0 + 0x40) & 0xf) * 2) + 0xddda);
    return;
  }
  return;
}

/* 0x0DDE6 ia22_entra_pela_borda_sobe_na_balaustrada */
void ia22_entra_pela_borda_sobe_na_balaustrada(void)

{
  byte bVar1;
  undefined2 unaff_D6w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined1 *extraout_A1;
  int extraout_A1_00;
  undefined1 uVar2;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 0x48) = *(byte *)(in_A0 + 0x48) | 0x80;
    anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0 + 8) = 2;
    *(undefined2 *)(extraout_A0 + 0x14) = 0;
    sub_00e46();
    *extraout_A1 = 0x54;
    sub_09328();
    *(short *)(extraout_A1_00 + 0x14) = *(short *)(extraout_A1_00 + 0x14) + 1;
    *(short *)(extraout_A1_00 + 0x3e) = (short)extraout_A0_00;
    *(short *)(extraout_A0_00 + 0x10) = *(short *)(extraout_A0_00 + 0x10) + 0x20;
    *(short *)(extraout_A0_00 + 0x18) = *(short *)(extraout_A0_00 + 0x18) + -0x12;
    *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) | 0x40;
    in_A0 = extraout_A0_00;
  }
  if ((*(byte *)(in_A0 + 0x31) & 4) != 0) {
    bVar1 = *(byte *)(in_A0 + 0x31);
    *(byte *)(in_A0 + 0x31) = bVar1 | 8;
    if ((bVar1 & 8) == 0) {
      *(undefined2 *)(in_A0 + 0x24) = 1;
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
      *(byte *)(in_A0 + 0x48) = *(byte *)(in_A0 + 0x48) & 0x7f;
      *(undefined2 *)(in_A0 + 0x14) = 3;
    }
    uVar2 = 0;
    sub_0b21e();
    cenario_colisao_le();
    if (!(bool)uVar2) {
      *(undefined2 *)(extraout_A0_01 + 0x18) = unaff_D6w;
      *(byte *)(extraout_A0_01 + 1) = *(byte *)(extraout_A0_01 + 1) & 0xbf;
      *(undefined1 *)(extraout_A0_01 + 0x40) = 0;
      *(undefined2 *)(extraout_A0_01 + 0x30) = 0x100;
    }
  }
  return;
}

/* 0x0DE78 ia22_caido_espera */
void ia22_caido_espera(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0 + 10) = 3;
    *(undefined1 *)(extraout_A0 + 0x50) = 0x80;
  }
  escolhe_alvo_mais_proximo();
  cVar2 = *(char *)(extraout_A0_00 + 0x50) + -1;
  *(char *)(extraout_A0_00 + 0x50) = cVar2;
  if (cVar2 != '\0') {
    uVar3 = *(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x10) - *(short *)(extraout_A0_00 + 0x10)
    ;
    if ((short)uVar3 < 0) {
      uVar3 = -uVar3;
    }
    if (0x4f < uVar3) {
      return;
    }
  }
  *(undefined2 *)(extraout_A0_00 + 0x30) = 0x100;
  *(undefined1 *)(extraout_A0_00 + 0x40) = 0;
  return;
}

/* 0x0DEC6 ia22_aproxima_rapido */
undefined4 ia22_aproxima_rapido(void)

{
  byte bVar1;
  undefined4 uVar2;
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
  int iVar3;
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  undefined1 in_NF;
  bool bVar4;
  undefined1 uVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    *(undefined2 *)(in_A0 + 0x68) = 0;
    anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0_07 + 0xc) = 0x301;
    *(undefined2 *)(extraout_A0_07 + 0x66) = 0x20;
    *(undefined2 *)(extraout_A0_07 + 100) = 0x500;
    in_NF = 0;
  }
  uVar5 = 0;
  uVar2 = contato_troca_estado();
  if ((bool)in_NF) {
    return uVar2;
  }
  ponto_ao_lado_com_recuo();
  uVar2 = vai_ao_ponto();
  if (!(bool)uVar5) {
    *(undefined2 *)(extraout_A0_08 + 0x30) = 0x1100;
    return uVar2;
  }
  cenario_colisao_le();
  if ((bool)uVar5) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar3 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar3;
    bVar4 = iVar3 == 0;
    cenario_colisao_le();
    if (bVar4) {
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
        (iVar3 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar2 = sub_0ad18(), iVar3 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar5 = *(int *)(iVar3 + 0x1c) == 0;
      if ((*(int *)(iVar3 + 0x1c) < 0) &&
         (uVar5 = *(int *)(iVar3 + 0x20) == 0, *(int *)(iVar3 + 0x20) < 0)) {
        uVar2 = sub_0ad30();
        iVar3 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar5 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar2 = colisao_com_objetos();
      iVar3 = extraout_A0_04;
      if ((bool)uVar5) {
        return uVar2;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_01 + 0x20) == 0) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
      if (*(int *)(extraout_A0_01 + 0x20) < 0) {
        bVar4 = false;
      }
    }
    uVar2 = sub_0ad30();
    iVar3 = extraout_A0_03;
    if (bVar4) goto LAB_00009f1a;
    uVar5 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar3 + 0x30) == '\a') {
    *(undefined2 *)(iVar3 + 0x30) = 0x100;
    return uVar2;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar3 + 0x30) = 0x700;
  return uVar2;
}

/* 0x0DF0A ia22_sequencia_de_socos */
void ia22_sequencia_de_socos(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 in_NF;
  bool bVar3;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  bVar3 = (bVar1 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if (bVar3) {
    esta_na_tela_ou_recua();
    if (!bVar3) {
      return;
    }
    anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0 + 0xc) = 0x303;
    *(undefined1 *)(extraout_A0 + 0x50) = 3;
    in_NF = 0;
  }
  bVar3 = false;
  contato_troca_estado();
  if (!(bool)in_NF) {
    if (!bVar3) {
sub_0df4a:
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0x100;
      return;
    }
    if (*(char *)(extraout_A0_00 + 10) == '\x06') {
      *(undefined1 *)(extraout_A0_00 + 10) = 0;
      cVar2 = *(char *)(extraout_A0_00 + 0x50) + -1;
      *(char *)(extraout_A0_00 + 0x50) = cVar2;
      if (cVar2 == '\0') goto sub_0df4a;
    }
  }
  return;
}

/* 0x0DF4A  */
void sub_0df4a(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x30) = 0x100;
  return;
}

/* 0x0DF52 ia22_ronda_na_beirada_da_tela */
ushort ia22_ronda_na_beirada_da_tela(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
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
  int iVar5;
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  undefined1 in_NF;
  bool bVar6;
  undefined1 uVar7;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  bVar6 = (bVar1 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if (bVar6) {
    uVar2 = escolhe_alvo_mais_proximo();
    if (bVar6) {
      return uVar2;
    }
    *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0_08 + 100) = 0x400;
    *(undefined1 *)(extraout_A0_08 + 0x50) = 0x60;
    in_NF = 0;
  }
  uVar2 = contato_troca_estado();
  if ((bool)in_NF) {
    return uVar2;
  }
  sVar3 = 0x130;
  if (*(short *)(extraout_A0_09 + 0x10) <= *(short *)(*(short *)(extraout_A0_09 + 0x42) + 0x10)) {
    sVar3 = 0x10;
  }
  *(short *)(extraout_A0_09 + 0x60) = _camera_x + sVar3;
  *(undefined2 *)(extraout_A0_09 + 0x62) = 0x10;
  uVar7 = 0;
  vira_para_o_alvo();
  vai_ao_ponto();
  if (!(bool)uVar7) {
    *(undefined1 *)(extraout_A0_10 + 10) = 1;
    *(undefined1 *)(extraout_A0_10 + 0xd) = 1;
    uVar2 = *(short *)(*(short *)(extraout_A0_10 + 0x42) + 0x10) - *(short *)(extraout_A0_10 + 0x10)
    ;
    if ((short)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if (0x57 < uVar2) {
      uVar2 = CONCAT11((char)(uVar2 >> 8),*(undefined1 *)(*(short *)(extraout_A0_10 + 0x42) + 0x30))
              & 0xfffe;
      cVar4 = (char)uVar2;
      if (((cVar4 != '\\') && (cVar4 != 'z')) && (cVar4 != '\x04')) {
        *(byte *)(extraout_A0_10 + 1) = *(byte *)(extraout_A0_10 + 1) & 0xfb;
        cVar4 = *(char *)(extraout_A0_10 + 0x50) + -1;
        *(char *)(extraout_A0_10 + 0x50) = cVar4;
        if (cVar4 != '\0') {
          return uVar2;
        }
        *(undefined2 *)(extraout_A0_10 + 0x30) = 0xa00;
        *(byte *)(extraout_A0_10 + 0x31) = *(byte *)(extraout_A0_10 + 0x31) | 4;
        return uVar2;
      }
      *(undefined2 *)(extraout_A0_10 + 0x30) = 0x1000;
      return uVar2;
    }
    *(undefined2 *)(extraout_A0_10 + 0x30) = 0x700;
    return uVar2;
  }
  bVar1 = *(byte *)(extraout_A0_10 + 1);
  bVar6 = (bVar1 & 4) == 0;
  *(byte *)(extraout_A0_10 + 1) = bVar1 | 4;
  cenario_colisao_le();
  if (bVar6) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar5 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar5;
    bVar6 = iVar5 == 0;
    cenario_colisao_le();
    if (bVar6) {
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
        (iVar5 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar2 = sub_0ad18(), iVar5 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar7 = *(int *)(iVar5 + 0x1c) == 0;
      if ((*(int *)(iVar5 + 0x1c) < 0) &&
         (uVar7 = *(int *)(iVar5 + 0x20) == 0, *(int *)(iVar5 + 0x20) < 0)) {
        uVar2 = sub_0ad30();
        iVar5 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar7 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar2 = colisao_com_objetos();
      iVar5 = extraout_A0_04;
      if ((bool)uVar7) {
        return uVar2;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_01 + 0x20) == 0) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
      if (*(int *)(extraout_A0_01 + 0x20) < 0) {
        bVar6 = false;
      }
    }
    uVar2 = sub_0ad30();
    iVar5 = extraout_A0_03;
    if (bVar6) goto LAB_00009f1a;
    uVar7 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar5 + 0x30) == '\a') {
    *(undefined2 *)(iVar5 + 0x30) = 0x100;
    return uVar2;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar5 + 0x30) = 0x700;
  return uVar2;
}

/* 0x0E01E ia22_aproxima */
undefined4 ia22_aproxima(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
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
  int iVar4;
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  undefined1 in_NF;
  bool bVar5;
  undefined1 uVar6;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  bVar5 = (bVar1 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if (bVar5) {
    uVar3 = escolhe_alvo_mais_proximo();
    if (bVar5) {
      return uVar3;
    }
    *(undefined1 *)(extraout_A0_07 + 0x50) = 0x50;
    *(undefined2 *)(extraout_A0_07 + 100) = 0x280;
    *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_08 + 10) = 1;
    *(undefined1 *)(extraout_A0_08 + 0xd) = 1;
    in_NF = 0;
  }
  uVar3 = contato_troca_estado();
  if ((bool)in_NF) {
    return uVar3;
  }
  cVar2 = *(char *)(extraout_A0_09 + 0x50) + -1;
  *(char *)(extraout_A0_09 + 0x50) = cVar2;
  uVar6 = cVar2 == '\0';
  if ((bool)uVar6) {
    *(undefined2 *)(extraout_A0_09 + 0x30) = 0xc00;
    return uVar3;
  }
  ponto_ao_lado_com_recuo();
  uVar3 = vai_ao_ponto();
  if (!(bool)uVar6) {
    *(undefined2 *)(extraout_A0_10 + 0x30) = 0xb00;
    return uVar3;
  }
  cenario_colisao_le();
  if ((bool)uVar6) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar4 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar4;
    bVar5 = iVar4 == 0;
    cenario_colisao_le();
    if (bVar5) {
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
        (iVar4 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar3 = sub_0ad18(), iVar4 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar6 = *(int *)(iVar4 + 0x1c) == 0;
      if ((*(int *)(iVar4 + 0x1c) < 0) &&
         (uVar6 = *(int *)(iVar4 + 0x20) == 0, *(int *)(iVar4 + 0x20) < 0)) {
        uVar3 = sub_0ad30();
        iVar4 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar6 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar3 = colisao_com_objetos();
      iVar4 = extraout_A0_04;
      if ((bool)uVar6) {
        return uVar3;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_01 + 0x20) == 0) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
      if (*(int *)(extraout_A0_01 + 0x20) < 0) {
        bVar5 = false;
      }
    }
    uVar3 = sub_0ad30();
    iVar4 = extraout_A0_03;
    if (bVar5) goto LAB_00009f1a;
    uVar6 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar4 + 0x30) == '\a') {
    *(undefined2 *)(iVar4 + 0x30) = 0x100;
    return uVar3;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar4 + 0x30) = 0x700;
  return uVar3;
}

/* 0x0E07C ia22_mede_e_decide */
void ia22_mede_e_decide(void)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 in_NF;
  bool bVar4;
  undefined1 uVar5;
  
  bVar2 = *(byte *)(in_A0 + 0x31);
  bVar4 = (bVar2 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar2 | 1;
  uVar5 = false;
  if (bVar4) {
    esta_na_tela_ou_recua();
    if (!bVar4) {
      return;
    }
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0 + 10) = 1;
    *(undefined1 *)(extraout_A0 + 0x50) = 0x10;
    in_NF = 0;
    bVar2 = *(byte *)(extraout_A0 + 1);
    uVar5 = (bVar2 & 4) == 0;
    *(byte *)(extraout_A0 + 1) = bVar2 & 0xfb;
  }
  contato_troca_estado();
  if ((((!(bool)in_NF) && (mede_alcance_22(), (bool)uVar5)) && (sub_092d0(), !(bool)uVar5)) &&
     (cVar3 = *(char *)(extraout_A0_00 + 0x50) + -1, *(char *)(extraout_A0_00 + 0x50) = cVar3,
     cVar3 == '\0')) {
    sVar1 = *(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x14);
    if (((short)(sVar1 + -0x10) <= (short)(*(short *)(extraout_A0_00 + 0x14) + 0x10)) &&
       ((short)(*(short *)(extraout_A0_00 + 0x14) + -0x10) < (short)(sVar1 + 0x10))) {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0x900;
      return;
    }
    *(undefined2 *)(extraout_A0_00 + 0x30) = 0x100;
  }
  return;
}

/* 0x0E0EC mede_alcance_22 */
void mede_alcance_22(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  bool bVar2;
  
  sVar1 = *(short *)(*(short *)(in_A0 + 0x42) + 0x10) - *(short *)(in_A0 + 0x10);
  if (sVar1 < 0) {
    sVar1 = -sVar1;
  }
  if (0x2f < sVar1) {
    bVar2 = (*(byte *)(in_A0 + 9) & 2) == 0;
    alcance_do_golpe_testa();
    if (!bVar2) {
      *(undefined2 *)(extraout_A0 + 0x30) = 0xa00;
    }
    return;
  }
  *(undefined2 *)(in_A0 + 0x30) = 0x700;
  return;
}

/* 0x0E102 testa_soco_22 */
void testa_soco_22(void)

{
  int in_A0;
  int extraout_A0;
  bool bVar1;
  
  bVar1 = (*(byte *)(in_A0 + 9) & 2) == 0;
  alcance_do_golpe_testa();
  if (!bVar1) {
    *(undefined2 *)(extraout_A0 + 0x30) = 0xa00;
  }
  return;
}

/* 0x0E124 ia21_avanca_para_bater */
void ia21_avanca_para_bater(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined1 in_NF;
  undefined1 uVar3;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    anim_define_virado_ao_alvo();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
    *(undefined2 *)(extraout_A0 + 0xc) = 0x301;
    *(byte *)(extraout_A0 + 0x48) = *(byte *)(extraout_A0 + 0x48) & 0xfe;
    *(undefined1 *)(extraout_A0 + 0x50) = 0x30;
    *(undefined2 *)(extraout_A0 + 100) = 0x480;
    in_NF = 0;
    if ((*(byte *)(extraout_A0 + 0x40) & 0x20) != 0) {
      *(undefined2 *)(extraout_A0 + 100) = 0x300;
      in_NF = 0;
    }
  }
  contato_troca_estado();
  if (!(bool)in_NF) {
    cVar2 = *(char *)(extraout_A0_00 + 0x50) + -1;
    *(char *)(extraout_A0_00 + 0x50) = cVar2;
    if (cVar2 == '\0') {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0x100;
      return;
    }
    uVar3 = 0;
    ponto_ao_lado_do_alvo();
    vai_ao_ponto();
    if (!(bool)uVar3) {
      *(undefined2 *)(extraout_A0_01 + 0x30) = 0x700;
      return;
    }
    move_com_colisao();
    testa_soco_22();
  }
  return;
}

/* 0x0E190 ia21_soco */
void ia21_soco(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar2;
  int extraout_A1;
  undefined1 in_NF;
  bool bVar3;
  bool bVar4;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  bVar3 = (bVar1 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  bVar4 = false;
  if (bVar3) {
    esta_na_tela_ou_recua();
    if (!bVar3) {
      return;
    }
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
    in_NF = 0;
    anim_define_virado_ao_alvo();
    bVar4 = (*(byte *)(extraout_A0_00 + 0x31) & 4) == 0;
    if (!bVar4) {
      *(undefined2 *)(extraout_A0_00 + 0xc) = 0x404;
      in_NF = 0;
      bVar4 = false;
    }
  }
  contato_troca_estado();
  if ((bool)in_NF) {
    return;
  }
  iVar2 = extraout_A0_01;
  if (bVar4) {
    if (((*(byte *)(extraout_A0_01 + 0x31) & 2) == 0) && (*(char *)(extraout_A0_01 + 10) == '\x06'))
    {
      *(byte *)(extraout_A0_01 + 0x31) = *(byte *)(extraout_A0_01 + 0x31) | 2;
      bVar4 = (*(byte *)(extraout_A0_01 + 9) & 2) == 0;
      alcance_do_golpe_testa();
      iVar2 = extraout_A0_02;
      if (bVar4) goto LAB_0000e1f2;
    }
  }
  else if (6 < *(byte *)(extraout_A0_01 + 10)) {
    *(undefined1 *)(extraout_A1 + 0x7d) = 1;
    return;
  }
  if (*(char *)(iVar2 + 10) != '\t') {
    return;
  }
LAB_0000e1f2:
  *(undefined2 *)(iVar2 + 0x30) = 0x100;
  return;
}

/* 0x0E20A ia22_anda_para_um_ponto_sorteado */
undefined4 ia22_anda_para_um_ponto_sorteado(void)

{
  short sVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  ushort uVar7;
  undefined4 uVar5;
  uint uVar6;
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
  int in_A0;
  int extraout_A0_07;
  char *extraout_A0_08;
  int extraout_A0_09;
  char *extraout_A0_10;
  char *extraout_A0_11;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined1 in_NF;
  undefined1 uVar11;
  bool bVar12;
  
  bVar4 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar4 | 1;
  if ((bVar4 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_07 + 10) = 1;
    uVar7 = sorteia();
    iVar9 = 0x1033a;
    iVar10 = 0x10342;
    if (*extraout_A0_08 == '\'') {
      iVar9 = 0x102f2;
      iVar10 = 0x102fa;
    }
    extraout_A0_08[0x50] = *(char *)(iVar9 + (short)(DAT_fffffb09 & 7));
    sVar1 = (uVar7 & 0xf) * 2;
    cVar2 = *(char *)(sVar1 + 0x1031a);
    cVar3 = *(char *)(sVar1 + 0x1031b);
    ponto_ao_lado_com_recuo();
    *(short *)(extraout_A0_09 + 0x60) = (short)cVar2 + *(short *)(extraout_A0_09 + 0x60);
    *(short *)(extraout_A0_09 + 0x62) = (short)cVar3 + *(short *)(extraout_A0_09 + 0x62);
    sVar1 = (*(ushort *)(extraout_A0_09 + 0x10) & 3) * 4;
    *(undefined2 *)(extraout_A0_09 + 100) = *(undefined2 *)(iVar10 + sVar1);
    sVar1 = *(short *)(iVar10 + 2 + (int)sVar1);
    *(short *)(extraout_A0_09 + 0xc) = sVar1;
    in_NF = sVar1 < 0;
    vai_ao_ponto();
  }
  uVar5 = contato_troca_estado();
  if (((bool)in_NF) ||
     ((bVar12 = *extraout_A0_10 == '\'', pcVar8 = extraout_A0_10, !bVar12 &&
      (uVar5 = testa_soco_22(), pcVar8 = extraout_A0_11, !bVar12)))) {
    return uVar5;
  }
  if (pcVar8[10] == '\x01') {
    bVar12 = (pcVar8[0x31] & 8U) == 0;
    if (!bVar12) {
      uVar6 = CONCAT22((short)((uint)uVar5 >> 0x10),(ushort)DAT_fffffb09) & 0xffff0007;
      sVar1 = (short)uVar6 * 2;
      iVar9 = 0x10352;
      if (*pcVar8 == '\'') {
        iVar9 = 0x1030a;
      }
      *(undefined2 *)(pcVar8 + 0x30) = *(undefined2 *)(iVar9 + sVar1);
      return CONCAT22((short)(uVar6 >> 0x10),sVar1);
    }
  }
  else {
    bVar4 = pcVar8[0x31];
    bVar12 = (bVar4 & 8) == 0;
    pcVar8[0x31] = bVar4 | 8;
  }
  cenario_colisao_le();
  if (bVar12) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar9 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar9;
    bVar12 = iVar9 == 0;
    cenario_colisao_le();
    if (bVar12) {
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
        (iVar9 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar5 = sub_0ad18(), iVar9 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar11 = *(int *)(iVar9 + 0x1c) == 0;
      if ((*(int *)(iVar9 + 0x1c) < 0) &&
         (uVar11 = *(int *)(iVar9 + 0x20) == 0, *(int *)(iVar9 + 0x20) < 0)) {
        uVar5 = sub_0ad30();
        iVar9 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar11 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar5 = colisao_com_objetos();
      iVar9 = extraout_A0_04;
      if ((bool)uVar11) {
        return uVar5;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_01 + 0x20) == 0) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
      if (*(int *)(extraout_A0_01 + 0x20) < 0) {
        bVar12 = false;
      }
    }
    uVar5 = sub_0ad30();
    iVar9 = extraout_A0_03;
    if (bVar12) goto LAB_00009f1a;
    uVar11 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar9 + 0x30) == '\a') {
    *(undefined2 *)(iVar9 + 0x30) = 0x100;
    return uVar5;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar9 + 0x30) = 0x700;
  return uVar5;
}

/* 0x0E2DC ia22_parado */
void ia22_parado(void)

{
  char cVar1;
  byte bVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 in_NF;
  undefined1 uVar3;
  
  bVar2 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar2 | 1;
  uVar3 = false;
  if ((bVar2 & 1) == 0) {
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0 + 10) = 1;
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    cVar1 = *(char *)((short)(DAT_fffffb09 & 3) + 0xe322);
    *(char *)(extraout_A0 + 0x50) = cVar1;
    in_NF = cVar1 < '\0';
    uVar3 = cVar1 == '\0';
  }
  contato_troca_estado();
  if (!(bool)in_NF) {
    mede_alcance_22();
    if (((bool)uVar3) &&
       (cVar1 = *(char *)(extraout_A0_00 + 0x50) + -1, *(char *)(extraout_A0_00 + 0x50) = cVar1,
       cVar1 == '\0')) {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0xb00;
    }
  }
  return;
}

/* 0x0E326 obj_23_galsia_com_cano_ou_bastao */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x0E348 ia23_avanca_com_a_arma */
undefined4 ia23_avanca_com_a_arma(void)

{
  byte bVar1;
  undefined4 uVar2;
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
  int iVar3;
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  undefined1 in_NF;
  bool bVar4;
  undefined1 uVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    *(undefined2 *)(in_A0 + 0xc) = 0x303;
    *(undefined1 *)(in_A0 + 0x50) = 0x30;
    *(undefined2 *)(in_A0 + 100) = 0x380;
    in_NF = 0;
  }
  uVar2 = contato_troca_estado();
  if ((bool)in_NF) {
    return uVar2;
  }
  bVar1 = *(byte *)(extraout_A0_07 + 0x50) - 1;
  *(byte *)(extraout_A0_07 + 0x50) = bVar1;
  if ((short)((ushort)bVar1 << 8) < 0) {
    *(undefined2 *)(extraout_A0_07 + 0x30) = 0x100;
    return uVar2;
  }
  vira_para_o_alvo();
  uVar5 = 0;
  ponto_ao_lado_do_alvo();
  vai_ao_ponto();
  if (!(bool)uVar5) {
    uVar2 = esta_na_tela_ou_recua();
    if (!(bool)uVar5) {
      return uVar2;
    }
    *(undefined2 *)(extraout_A0_08 + 0x30) = 0x900;
    return uVar2;
  }
  cenario_colisao_le();
  if ((bool)uVar5) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar3 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar3;
    bVar4 = iVar3 == 0;
    cenario_colisao_le();
    if (bVar4) {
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
        (iVar3 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar2 = sub_0ad18(), iVar3 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar5 = *(int *)(iVar3 + 0x1c) == 0;
      if ((*(int *)(iVar3 + 0x1c) < 0) &&
         (uVar5 = *(int *)(iVar3 + 0x20) == 0, *(int *)(iVar3 + 0x20) < 0)) {
        uVar2 = sub_0ad30();
        iVar3 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar5 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar2 = colisao_com_objetos();
      iVar3 = extraout_A0_04;
      if ((bool)uVar5) {
        return uVar2;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_01 + 0x20) == 0) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
      if (*(int *)(extraout_A0_01 + 0x20) < 0) {
        bVar4 = false;
      }
    }
    uVar2 = sub_0ad30();
    iVar3 = extraout_A0_03;
    if (bVar4) goto LAB_00009f1a;
    uVar5 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar3 + 0x30) == '\a') {
    *(undefined2 *)(iVar3 + 0x30) = 0x100;
    return uVar2;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar3 + 0x30) = 0x700;
  return uVar2;
}

/* 0x0E3A0 ia23_aproxima_armado */
undefined4 ia23_aproxima_armado(void)

{
  byte bVar1;
  undefined4 uVar2;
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
  int iVar3;
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  undefined1 in_NF;
  bool bVar4;
  undefined1 uVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(undefined2 *)(in_A0 + 100) = 0x280;
    bVar1 = *(byte *)(in_A0 + 1);
    bVar4 = (bVar1 & 4) == 0;
    *(byte *)(in_A0 + 1) = bVar1 | 4;
    uVar2 = escolhe_alvo_mais_proximo();
    if (bVar4) {
      return uVar2;
    }
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_07 + 0xd) = 1;
    in_NF = 0;
    in_A0 = extraout_A0_07;
  }
  uVar5 = 0;
  if ((*(byte *)(in_A0 + 0x48) & 8) == 0) {
    uVar5 = *(char *)(in_A0 + 0x40) == '\0';
    in_NF = 0;
    uVar2 = cria_arma_na_mao();
    if (!(bool)uVar5) {
      return uVar2;
    }
  }
  uVar2 = contato_troca_estado();
  if ((bool)in_NF) {
    return uVar2;
  }
  ponto_ao_lado_com_recuo();
  uVar2 = vai_ao_ponto();
  if (!(bool)uVar5) {
    *(undefined2 *)(extraout_A0_08 + 0x30) = 0x800;
    return uVar2;
  }
  cenario_colisao_le();
  if ((bool)uVar5) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar3 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar3;
    bVar4 = iVar3 == 0;
    cenario_colisao_le();
    if (bVar4) {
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
        (iVar3 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar2 = sub_0ad18(), iVar3 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar5 = *(int *)(iVar3 + 0x1c) == 0;
      if ((*(int *)(iVar3 + 0x1c) < 0) &&
         (uVar5 = *(int *)(iVar3 + 0x20) == 0, *(int *)(iVar3 + 0x20) < 0)) {
        uVar2 = sub_0ad30();
        iVar3 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar5 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar2 = colisao_com_objetos();
      iVar3 = extraout_A0_04;
      if ((bool)uVar5) {
        return uVar2;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_01 + 0x20) == 0) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
      if (*(int *)(extraout_A0_01 + 0x20) < 0) {
        bVar4 = false;
      }
    }
    uVar2 = sub_0ad30();
    iVar3 = extraout_A0_03;
    if (bVar4) goto LAB_00009f1a;
    uVar5 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar3 + 0x30) == '\a') {
    *(undefined2 *)(iVar3 + 0x30) = 0x100;
    return uVar2;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar3 + 0x30) = 0x700;
  return uVar2;
}

/* 0x0E404 ia23_mede_e_decide_cano */
void ia23_mede_e_decide_cano(void)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 in_NF;
  undefined1 uVar4;
  
  bVar2 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar2 | 1;
  uVar4 = false;
  if ((bVar2 & 1) == 0) {
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0 + 10) = 1;
    *(undefined1 *)(extraout_A0 + 0x50) = 0x10;
    in_NF = 0;
    bVar2 = *(byte *)(extraout_A0 + 1);
    uVar4 = (bVar2 & 4) == 0;
    *(byte *)(extraout_A0 + 1) = bVar2 & 0xfb;
  }
  contato_troca_estado();
  if (((!(bool)in_NF) && (sub_092d0(), !(bool)uVar4)) &&
     (cVar3 = *(char *)(extraout_A0_00 + 0x50) + -1, *(char *)(extraout_A0_00 + 0x50) = cVar3,
     cVar3 == '\0')) {
    sVar1 = *(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x14);
    if ((((short)(sVar1 + -0x10) <= (short)(*(short *)(extraout_A0_00 + 0x14) + 0x10)) &&
        ((short)(*(short *)(extraout_A0_00 + 0x14) + -0x10) < (short)(sVar1 + 0x10))) ||
       (*(short *)(extraout_A0_00 + 0x68) = -*(short *)(extraout_A0_00 + 0x68),
       (*(byte *)(extraout_A0_00 + 0x10) & 1) == 0)) {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0xc00;
      return;
    }
    *(undefined2 *)(extraout_A0_00 + 0x30) = 0x700;
  }
  return;
}

/* 0x0E47E ia23_golpe_com_cano_ou_bastao */
void ia23_golpe_com_cano_ou_bastao(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar2;
  undefined1 in_NF;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    anim_define_virado_ao_alvo();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
    *(undefined2 *)(extraout_A0 + 0xc) = 0x303;
    in_NF = 0;
  }
  contato_troca_estado();
  if (!(bool)in_NF) {
    iVar2 = extraout_A0_00;
    if (((*(byte *)(extraout_A0_00 + 0x31) & 2) == 0) && (*(char *)(extraout_A0_00 + 10) == '\x01'))
    {
      *(byte *)(extraout_A0_00 + 0x31) = *(byte *)(extraout_A0_00 + 0x31) | 2;
      som_toca();
      iVar2 = extraout_A0_01;
    }
    if (*(char *)(iVar2 + 10) == '\x05') {
      *(undefined2 *)(iVar2 + 0x30) = 0x100;
    }
  }
  return;
}
