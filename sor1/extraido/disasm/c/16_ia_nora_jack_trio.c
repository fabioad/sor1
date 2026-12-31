/* IA: Nora (26), Jack (27/28), trio Haku-Oh (2A)
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x0F038 obj_26_nora */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x0F040 ia26_inicio_26 */
void ia26_inicio_26(void)

{
  int extraout_A0;
  
  comum_inicio();
  if (((*(byte *)(extraout_A0 + 1) & 1) == 0) && ((*(byte *)(extraout_A0 + 0x40) & 0xf) == 1)) {
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 1;
  }
  return;
}

/* 0x0F062 ia26_atingida */
void ia26_atingida(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  bool bVar5;
  
  *(undefined1 *)(in_A0 + 0x30) = 0xb;
  if ((*(byte *)(in_A0 + 0x40) & 0x10) == 0) {
    return;
  }
  *(undefined1 *)(in_A0 + 0x30) = 0xc;
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    sVar3 = *(short *)(in_A0 + 0x32) - (ushort)*(byte *)(*(short *)(in_A0 + 0x3e) + 0x34);
    *(short *)(in_A0 + 0x32) = sVar3;
    if (sVar3 < 0) {
      *(undefined2 *)(in_A0 + 0x30) = 0x300;
      return;
    }
    som_toca();
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0 + 10) = 3;
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    *(undefined1 *)(extraout_A0 + 0x50) = 0x80;
    in_A0 = extraout_A0;
  }
  cVar2 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar2;
  bVar5 = cVar2 == '\0';
  if (!bVar5) {
    sub_092d0();
    if (bVar5) {
      return;
    }
    uVar4 = *(short *)(*(short *)(extraout_A0_00 + 0x3e) + 0x10) - *(short *)(extraout_A0_00 + 0x10)
    ;
    if ((short)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    in_A0 = extraout_A0_00;
    if (uVar4 < 0x50) {
      return;
    }
  }
  *(undefined2 *)(in_A0 + 0x30) = 0x800;
  *(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) | 4;
  return;
}

/* 0x0F078 ia26_pede_clemencia */
void ia26_pede_clemencia(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  bool bVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    sVar3 = *(short *)(in_A0 + 0x32) - (ushort)*(byte *)(*(short *)(in_A0 + 0x3e) + 0x34);
    *(short *)(in_A0 + 0x32) = sVar3;
    if (sVar3 < 0) {
      *(undefined2 *)(in_A0 + 0x30) = 0x300;
      return;
    }
    som_toca();
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0 + 10) = 3;
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    *(undefined1 *)(extraout_A0 + 0x50) = 0x80;
    in_A0 = extraout_A0;
  }
  cVar2 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar2;
  bVar5 = cVar2 == '\0';
  if (!bVar5) {
    sub_092d0();
    if (bVar5) {
      return;
    }
    uVar4 = *(short *)(*(short *)(extraout_A0_00 + 0x3e) + 0x10) - *(short *)(extraout_A0_00 + 0x10)
    ;
    if ((short)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    in_A0 = extraout_A0_00;
    if (uVar4 < 0x50) {
      return;
    }
  }
  *(undefined2 *)(in_A0 + 0x30) = 0x800;
  *(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) | 4;
  return;
}

/* 0x0F0E6 ia26_escolhe_acao */
void ia26_escolhe_acao(void)

{
  int extraout_A0;
  undefined1 in_ZF;
  
  escolhe_alvo_mais_proximo();
  if (!(bool)in_ZF) {
    *(undefined2 *)(extraout_A0 + 0x30) =
         *(undefined2 *)(sub_0f0f6 + (short)((*(byte *)(extraout_A0 + 0x40) & 0xf) * 2));
    return;
  }
  return;
}

/* 0x0F0F6  */
ushort sub_0f0f6(void)

{
  byte bVar1;
  char cVar2;
  ushort in_D0w;
  ushort uVar3;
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
    *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) | 4;
    in_D0w = anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_08 + 0xd) = 1;
    *(undefined2 *)(extraout_A0_08 + 100) = 0x180;
    *(undefined1 *)(extraout_A0_08 + 0x50) = 2;
    *(undefined1 *)(extraout_A0_08 + 0x51) = 0x50;
    *(undefined1 *)(extraout_A0_08 + 0x52) = 0x50;
    in_A0 = extraout_A0_08;
  }
  bVar1 = *(byte *)(in_A0 + 0x52) - 1;
  *(byte *)(in_A0 + 0x52) = bVar1;
  bVar5 = (short)((ushort)bVar1 << 8) < 0;
  uVar6 = bVar1 == 0;
  if ((bool)uVar6) {
LAB_0000f1a8:
    *(undefined2 *)(in_A0 + 0x30) = 0x700;
    return in_D0w;
  }
  uVar3 = contato_troca_estado();
  if (bVar5) {
    return uVar3;
  }
  in_D0w = esta_na_tela_larga();
  in_A0 = extraout_A0_09;
  if ((bool)uVar6) goto LAB_0000f1a8;
  uVar3 = *(ushort *)(extraout_A0_09 + 8);
  if (uVar3 == (*(ushort *)(*(short *)(extraout_A0_09 + 0x42) + 8) & 2)) {
    bVar1 = *(byte *)(extraout_A0_09 + 0x52);
    uVar6 = (bVar1 & 2) == 0;
    *(byte *)(extraout_A0_09 + 0x52) = bVar1 & 0xfd;
    if (!(bool)uVar6) {
      cVar2 = *(char *)(extraout_A0_09 + 0x50) + -1;
      *(char *)(extraout_A0_09 + 0x50) = cVar2;
      uVar6 = false;
      iVar4 = extraout_A0_09;
      if (cVar2 == '\0') goto LAB_0000f1a0;
    }
  }
  else {
    bVar1 = *(byte *)(extraout_A0_09 + 0x52);
    uVar6 = (bVar1 & 2) == 0;
    *(byte *)(extraout_A0_09 + 0x52) = bVar1 | 2;
  }
  ponto_ao_lado_com_recuo();
  vira_para_o_alvo();
  uVar3 = vai_ao_ponto();
  if (!(bool)uVar6) {
    *(undefined1 *)(extraout_A0_10 + 0xd) = 1;
    *(byte *)(extraout_A0_10 + 1) = *(byte *)(extraout_A0_10 + 1) & 0xfb;
    cVar2 = *(char *)(extraout_A0_10 + 0x51) + -1;
    *(char *)(extraout_A0_10 + 0x51) = cVar2;
    iVar4 = extraout_A0_10;
    if (cVar2 != '\0') {
      return uVar3;
    }
LAB_0000f1a0:
    *(undefined2 *)(iVar4 + 0x30) = 0x800;
    return uVar3;
  }
  bVar1 = *(byte *)(extraout_A0_10 + 1);
  bVar5 = (bVar1 & 4) == 0;
  *(byte *)(extraout_A0_10 + 1) = bVar1 | 4;
  cenario_colisao_le();
  if (bVar5) {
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

/* 0x0F0FC ia26_cerca_o_alvo */
ushort ia26_cerca_o_alvo(void)

{
  byte bVar1;
  char cVar2;
  ushort in_D0w;
  ushort uVar3;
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
    *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) | 4;
    in_D0w = anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_08 + 0xd) = 1;
    *(undefined2 *)(extraout_A0_08 + 100) = 0x180;
    *(undefined1 *)(extraout_A0_08 + 0x50) = 2;
    *(undefined1 *)(extraout_A0_08 + 0x51) = 0x50;
    *(undefined1 *)(extraout_A0_08 + 0x52) = 0x50;
    in_A0 = extraout_A0_08;
  }
  bVar1 = *(byte *)(in_A0 + 0x52) - 1;
  *(byte *)(in_A0 + 0x52) = bVar1;
  bVar5 = (short)((ushort)bVar1 << 8) < 0;
  uVar6 = bVar1 == 0;
  if ((bool)uVar6) {
LAB_0000f1a8:
    *(undefined2 *)(in_A0 + 0x30) = 0x700;
    return in_D0w;
  }
  uVar3 = contato_troca_estado();
  if (bVar5) {
    return uVar3;
  }
  in_D0w = esta_na_tela_larga();
  in_A0 = extraout_A0_09;
  if ((bool)uVar6) goto LAB_0000f1a8;
  uVar3 = *(ushort *)(extraout_A0_09 + 8);
  if (uVar3 == (*(ushort *)(*(short *)(extraout_A0_09 + 0x42) + 8) & 2)) {
    bVar1 = *(byte *)(extraout_A0_09 + 0x52);
    uVar6 = (bVar1 & 2) == 0;
    *(byte *)(extraout_A0_09 + 0x52) = bVar1 & 0xfd;
    if (!(bool)uVar6) {
      cVar2 = *(char *)(extraout_A0_09 + 0x50) + -1;
      *(char *)(extraout_A0_09 + 0x50) = cVar2;
      uVar6 = false;
      iVar4 = extraout_A0_09;
      if (cVar2 == '\0') goto LAB_0000f1a0;
    }
  }
  else {
    bVar1 = *(byte *)(extraout_A0_09 + 0x52);
    uVar6 = (bVar1 & 2) == 0;
    *(byte *)(extraout_A0_09 + 0x52) = bVar1 | 2;
  }
  ponto_ao_lado_com_recuo();
  vira_para_o_alvo();
  uVar3 = vai_ao_ponto();
  if (!(bool)uVar6) {
    *(undefined1 *)(extraout_A0_10 + 0xd) = 1;
    *(byte *)(extraout_A0_10 + 1) = *(byte *)(extraout_A0_10 + 1) & 0xfb;
    cVar2 = *(char *)(extraout_A0_10 + 0x51) + -1;
    *(char *)(extraout_A0_10 + 0x51) = cVar2;
    iVar4 = extraout_A0_10;
    if (cVar2 != '\0') {
      return uVar3;
    }
LAB_0000f1a0:
    *(undefined2 *)(iVar4 + 0x30) = 0x800;
    return uVar3;
  }
  bVar1 = *(byte *)(extraout_A0_10 + 1);
  bVar5 = (bVar1 & 4) == 0;
  *(byte *)(extraout_A0_10 + 1) = bVar1 | 4;
  cenario_colisao_le();
  if (bVar5) {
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

/* 0x0F174  */
undefined4 sub_0f174(void)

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
  int extraout_A0_07;
  undefined1 uVar5;
  undefined1 in_ZF;
  bool bVar6;
  
  ponto_ao_lado_com_recuo();
  vira_para_o_alvo();
  uVar3 = vai_ao_ponto();
  if (!(bool)in_ZF) {
    *(undefined1 *)(extraout_A0_07 + 0xd) = 1;
    *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) & 0xfb;
    cVar2 = *(char *)(extraout_A0_07 + 0x51) + -1;
    *(char *)(extraout_A0_07 + 0x51) = cVar2;
    if (cVar2 != '\0') {
      return uVar3;
    }
    *(undefined2 *)(extraout_A0_07 + 0x30) = 0x800;
    return uVar3;
  }
  bVar1 = *(byte *)(extraout_A0_07 + 1);
  bVar6 = (bVar1 & 4) == 0;
  *(byte *)(extraout_A0_07 + 1) = bVar1 | 4;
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
       (uVar3 = sub_0ad18(), iVar4 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar5 = *(int *)(iVar4 + 0x1c) == 0;
      if ((*(int *)(iVar4 + 0x1c) < 0) &&
         (uVar5 = *(int *)(iVar4 + 0x20) == 0, *(int *)(iVar4 + 0x20) < 0)) {
        uVar3 = sub_0ad30();
        iVar4 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar5 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar3 = colisao_com_objetos();
      iVar4 = extraout_A0_04;
      if ((bool)uVar5) {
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
    iVar4 = extraout_A0_03;
    if (bVar6) goto LAB_00009f1a;
    uVar5 = false;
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

/* 0x0F1B0 ia26_chicotada */
byte ia26_chicotada(void)

{
  char cVar1;
  byte bVar2;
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
  int extraout_A0_13;
  int extraout_A1;
  undefined1 in_NF;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  
  bVar2 = *(byte *)(in_A0 + 0x31);
  bVar4 = (bVar2 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar2 | 1;
  bVar5 = false;
  if (bVar4) {
    bVar2 = esta_na_tela_ou_recua();
    if (!bVar4) {
      return bVar2;
    }
    *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) | 4;
    in_NF = 0;
    anim_define_virado_ao_alvo();
    bVar5 = (*(byte *)(extraout_A0_08 + 0x31) & 4) == 0;
    if (!bVar5) {
      *(undefined2 *)(extraout_A0_08 + 0xc) = 0x303;
      *(undefined1 *)(extraout_A0_08 + 0x50) = 3;
      *(undefined1 *)(extraout_A0_08 + 0x51) = 0x50;
      in_NF = 0;
      bVar5 = false;
    }
  }
  bVar2 = contato_troca_estado();
  if (!bVar5) {
    if ((bool)in_NF) {
      return bVar2;
    }
    *(undefined1 *)(extraout_A1 + 0x7d) = 1;
  }
  cVar1 = *(char *)(extraout_A0_09 + 0x51) + -1;
  *(char *)(extraout_A0_09 + 0x51) = cVar1;
  iVar3 = extraout_A0_09;
  if (cVar1 == '\0') goto sub_0f268;
  cVar1 = *(char *)(*(short *)(extraout_A0_09 + 0x42) + 0x30);
  bVar2 = cVar1 + 0xac;
  if ((-1 < (short)((ushort)bVar2 << 8)) && (bVar2 = cVar1 + 0xa3, (short)((ushort)bVar2 << 8) < 0))
  {
    return bVar2;
  }
  if ((*(byte *)(extraout_A0_09 + 0x31) & 2) == 0) {
    bVar5 = (*(byte *)(extraout_A0_09 + 9) & 2) == 0;
    alcance_do_golpe_testa();
    if (bVar5) {
      uVar6 = 0;
      ponto_ao_lado_do_alvo();
      bVar2 = vai_ao_ponto();
      iVar3 = extraout_A0_11;
      if (!(bool)uVar6) goto sub_0f268;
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
        bVar5 = iVar3 == 0;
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
            (iVar3 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
           (bVar2 = sub_0ad18(), iVar3 = extraout_A0_05, unaff_D6w < 0xf1)) {
          uVar6 = *(int *)(iVar3 + 0x1c) == 0;
          if ((*(int *)(iVar3 + 0x1c) < 0) &&
             (uVar6 = *(int *)(iVar3 + 0x20) == 0, *(int *)(iVar3 + 0x20) < 0)) {
            bVar2 = sub_0ad30();
            iVar3 = extraout_A0_06;
            if (unaff_D6w == 0) goto LAB_00009f0a;
            uVar6 = false;
          }
sub_09ec4:
          sub_09f96();
          sub_0a00e();
          bVar2 = colisao_com_objetos();
          iVar3 = extraout_A0_04;
          if ((bool)uVar6) {
            return bVar2;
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
        bVar2 = sub_0ad30();
        iVar3 = extraout_A0_03;
        if (bVar5) goto LAB_00009f1a;
        uVar6 = false;
        if (unaff_D6w != 0) goto sub_09ec4;
      }
LAB_00009f0a:
      if (*(char *)(iVar3 + 0x30) == '\a') {
        *(undefined2 *)(iVar3 + 0x30) = 0x100;
        return bVar2;
      }
LAB_00009f1a:
      *(undefined2 *)(iVar3 + 0x30) = 0x700;
      return bVar2;
    }
    *(byte *)(extraout_A0_10 + 0x31) = *(byte *)(extraout_A0_10 + 0x31) | 2;
    bVar2 = anim_define_virado_ao_alvo();
    iVar3 = extraout_A0_12;
  }
  if (*(char *)(iVar3 + 10) != '\x04') {
    return bVar2;
  }
  if ((*(byte *)(iVar3 + 0x31) & 4) != 0) {
    bVar2 = anim_define_virado_ao_alvo();
    *(byte *)(extraout_A0_13 + 0x31) = *(byte *)(extraout_A0_13 + 0x31) & 0xfd;
    cVar1 = *(char *)(extraout_A0_13 + 0x50) + -1;
    *(char *)(extraout_A0_13 + 0x50) = cVar1;
    iVar3 = extraout_A0_13;
    if (cVar1 != '\0') {
      return bVar2;
    }
  }
sub_0f268:
  *(undefined2 *)(iVar3 + 0x30) = 0x100;
  if ((*(byte *)(iVar3 + 0x40) & 2) != 0) {
    *(undefined2 *)(iVar3 + 0x30) = 0x700;
  }
  return bVar2;
}

/* 0x0F268  */
void sub_0f268(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x30) = 0x100;
  if ((*(byte *)(in_A0 + 0x40) & 2) != 0) {
    *(undefined2 *)(in_A0 + 0x30) = 0x700;
  }
  return;
}

/* 0x0F27E obj_27_jack */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x0F286 ia27_anda_para_um_ponto_sorteado */
void ia27_anda_para_um_ponto_sorteado(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  if (((*(byte *)(in_A0 + 0x31) & 1) == 0) &&
     (bVar1 = *(byte *)(in_A0 + 0x52), *(byte *)(in_A0 + 0x52) = bVar1 | 1, (bVar1 & 1) == 0)) {
    sub_0f544();
  }
  ia22_anda_para_um_ponto_sorteado();
  if (*(char *)(extraout_A0 + 0x30) == '\x02') {
    *(undefined1 *)(extraout_A0 + 0x52) = 0;
  }
  return;
}

/* 0x0F2AC ia27_derrubado_jack */
/* falhou: 
Low-level Error: Assignment to constant at r0x00008f54 */

/* 0x0F2BC ia27_afasta_e_reposiciona */
void ia27_afasta_e_reposiciona(void)

{
  int extraout_A0;
  
  comum_afasta_e_reposiciona();
  if (*(char *)(extraout_A0 + 0x30) == '\x02') {
    *(undefined1 *)(extraout_A0 + 0x52) = 0;
  }
  return;
}

/* 0x0F2CE ia27_escolhe_acao */
void ia27_escolhe_acao(void)

{
  int extraout_A0;
  undefined1 in_ZF;
  
  escolhe_alvo_mais_proximo();
  if (!(bool)in_ZF) {
    *(undefined2 *)(extraout_A0 + 0x30) =
         *(undefined2 *)(sub_0f2de + (short)((*(byte *)(extraout_A0 + 0x40) & 0xf) * 2));
    return;
  }
  return;
}

/* 0x0F2DE  */
void sub_0f2de(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  char in_D0b;
  ushort uVar4;
  short sVar5;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar6;
  int extraout_A1;
  undefined1 uVar7;
  bool bVar8;
  
  uVar7 = in_D0b < '\0';
  bVar3 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar3 | 1;
  if ((bVar3 & 1) == 0) {
    anim_define_virado_ao_alvo();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    uVar4 = sorteia();
    sVar5 = (uVar4 & 0xf) * 2;
    cVar1 = *(char *)(sVar5 + 0x1031a);
    cVar2 = *(char *)(sVar5 + 0x1031b);
    ponto_ao_lado_com_recuo();
    *(short *)(extraout_A0_00 + 0x60) = (short)cVar1 + *(short *)(extraout_A0_00 + 0x60);
    *(short *)(extraout_A0_00 + 0x62) = (short)cVar2 + *(short *)(extraout_A0_00 + 0x62);
    *(undefined2 *)(extraout_A0_00 + 100) =
         *(undefined2 *)((short)((*(byte *)(extraout_A0_00 + 0x15) & 3) * 2) + 0xf3aa);
    sVar5 = (short)*(char *)((short)(_contador_quadros & 3) + 0xf3b2);
    *(short *)(extraout_A0_00 + 0x24) = sVar5;
    sVar5 = sVar5 + *(short *)(extraout_A0_00 + 0x18);
    *(short *)(extraout_A0_00 + 0x18) = sVar5;
    uVar7 = sVar5 < 0;
    vai_ao_ponto();
  }
  contato_troca_estado();
  if ((bool)uVar7) {
    if (*(char *)(extraout_A0_01 + 0x30) == '\x02') {
      *(short *)(extraout_A0_01 + 0x32) =
           *(short *)(extraout_A0_01 + 0x32) - (ushort)*(byte *)(extraout_A1 + 0x34);
      *(undefined2 *)(extraout_A0_01 + 0x30) = 0x300;
      return;
    }
  }
  else {
    bVar8 = (*(byte *)(extraout_A0_01 + 0x31) & 4) == 0;
    iVar6 = extraout_A0_01;
    if (bVar8) {
      move_com_colisao();
      if (bVar8) {
        return;
      }
      *(byte *)(extraout_A0_02 + 0x31) = *(byte *)(extraout_A0_02 + 0x31) | 4;
      *(undefined1 *)(extraout_A0_02 + 0x50) = 4;
      *(undefined1 *)(extraout_A0_02 + 10) = 1;
      iVar6 = extraout_A0_02;
    }
    cVar1 = *(char *)(iVar6 + 0x50) + -1;
    *(char *)(iVar6 + 0x50) = cVar1;
    if (cVar1 == '\0') {
      *(undefined2 *)(iVar6 + 0x30) =
           *(undefined2 *)((short)((*(byte *)(iVar6 + 0x11) & 3) * 2) + 0xf3a2);
    }
  }
  return;
}

/* 0x0F2E6 ia27_levita */
void ia27_levita(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar6;
  int extraout_A1;
  undefined1 in_NF;
  bool bVar7;
  
  bVar3 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar3 | 1;
  if ((bVar3 & 1) == 0) {
    anim_define_virado_ao_alvo();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    uVar4 = sorteia();
    sVar5 = (uVar4 & 0xf) * 2;
    cVar1 = *(char *)(sVar5 + 0x1031a);
    cVar2 = *(char *)(sVar5 + 0x1031b);
    ponto_ao_lado_com_recuo();
    *(short *)(extraout_A0_00 + 0x60) = (short)cVar1 + *(short *)(extraout_A0_00 + 0x60);
    *(short *)(extraout_A0_00 + 0x62) = (short)cVar2 + *(short *)(extraout_A0_00 + 0x62);
    *(undefined2 *)(extraout_A0_00 + 100) =
         *(undefined2 *)((short)((*(byte *)(extraout_A0_00 + 0x15) & 3) * 2) + 0xf3aa);
    sVar5 = (short)*(char *)((short)(_contador_quadros & 3) + 0xf3b2);
    *(short *)(extraout_A0_00 + 0x24) = sVar5;
    sVar5 = sVar5 + *(short *)(extraout_A0_00 + 0x18);
    *(short *)(extraout_A0_00 + 0x18) = sVar5;
    in_NF = sVar5 < 0;
    vai_ao_ponto();
  }
  contato_troca_estado();
  if ((bool)in_NF) {
    if (*(char *)(extraout_A0_01 + 0x30) == '\x02') {
      *(short *)(extraout_A0_01 + 0x32) =
           *(short *)(extraout_A0_01 + 0x32) - (ushort)*(byte *)(extraout_A1 + 0x34);
      *(undefined2 *)(extraout_A0_01 + 0x30) = 0x300;
      return;
    }
  }
  else {
    bVar7 = (*(byte *)(extraout_A0_01 + 0x31) & 4) == 0;
    iVar6 = extraout_A0_01;
    if (bVar7) {
      move_com_colisao();
      if (bVar7) {
        return;
      }
      *(byte *)(extraout_A0_02 + 0x31) = *(byte *)(extraout_A0_02 + 0x31) | 4;
      *(undefined1 *)(extraout_A0_02 + 0x50) = 4;
      *(undefined1 *)(extraout_A0_02 + 10) = 1;
      iVar6 = extraout_A0_02;
    }
    cVar1 = *(char *)(iVar6 + 0x50) + -1;
    *(char *)(iVar6 + 0x50) = cVar1;
    if (cVar1 == '\0') {
      *(undefined2 *)(iVar6 + 0x30) =
           *(undefined2 *)((short)((*(byte *)(iVar6 + 0x11) & 3) * 2) + 0xf3a2);
    }
  }
  return;
}

/* 0x0F3B6 ia27_parado_vira_de_lado */
void ia27_parado_vira_de_lado(void)

{
  char cVar1;
  byte bVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  bool bVar3;
  
  bVar2 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar2 | 1;
  bVar3 = false;
  if ((bVar2 & 1) == 0) {
    bVar2 = sorteia();
    *(byte *)(extraout_A0 + 0x50) = (bVar2 & 7) + 10;
    bVar3 = (*(byte *)(extraout_A0 + 0x50) & 1) == 0;
    if (!bVar3) {
      *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) | 2;
      *(undefined1 *)(extraout_A0 + 0x51) = 3;
      bVar3 = false;
    }
  }
  sub_092d0();
  if (!bVar3) {
    if (((*(byte *)(extraout_A0_00 + 0x31) & 2) != 0) &&
       (cVar1 = *(char *)(extraout_A0_00 + 0x51) + -1, *(char *)(extraout_A0_00 + 0x51) = cVar1,
       cVar1 == '\0')) {
      *(undefined1 *)(extraout_A0_00 + 0x51) = 3;
      *(byte *)(extraout_A0_00 + 9) = *(byte *)(extraout_A0_00 + 9) ^ 2;
    }
    cVar1 = *(char *)(extraout_A0_00 + 0x50) + -1;
    *(char *)(extraout_A0_00 + 0x50) = cVar1;
    if (cVar1 == '\0') {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0xf00;
    }
  }
  return;
}

/* 0x0F410 ia27_arremessa_machados_ou_tochas */
void ia27_arremessa_machados_ou_tochas(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 extraout_A0w;
  undefined1 *extraout_A1;
  undefined1 in_NF;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0 + 0xc) = 0x303;
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
    *(undefined1 *)(extraout_A0 + 0x50) = 4;
    *(undefined1 *)(extraout_A0 + 0x52) = 0;
    in_NF = 0;
  }
  contato_troca_estado();
  if (!(bool)in_NF) {
    sub_0f482();
    if (!(bool)in_NF) {
      if (*(char *)(extraout_A0_00 + 10) == '\x02') {
        *(byte *)(extraout_A0_00 + 0x31) = *(byte *)(extraout_A0_00 + 0x31) & 0xfd;
        return;
      }
      if ((*(char *)(extraout_A0_00 + 10) == '\0') &&
         (bVar1 = *(byte *)(extraout_A0_00 + 0x31), *(byte *)(extraout_A0_00 + 0x31) = bVar1 | 2,
         (bVar1 & 2) == 0)) {
        cVar2 = *(char *)(extraout_A0_00 + 0x50) + -1;
        *(char *)(extraout_A0_00 + 0x50) = cVar2;
        if (cVar2 == '\0') {
          *(undefined2 *)(extraout_A0_00 + 0x30) = 0x100;
          return;
        }
        sub_00e46();
        *extraout_A1 = 0x28;
        *(undefined2 *)(extraout_A1 + 0x42) = extraout_A0w;
        extraout_A1[0x40] = 1;
      }
    }
  }
  return;
}

/* 0x0F482  */
void sub_0f482(void)

{
  ushort uVar1;
  int in_A0;
  
  uVar1 = *(short *)(*(short *)(in_A0 + 0x42) + 0x10) - *(short *)(in_A0 + 0x10);
  if ((short)uVar1 < 0) {
    uVar1 = -uVar1;
  }
  if (0x3f < uVar1) {
    return;
  }
  *(undefined2 *)(in_A0 + 0x30) = 0x700;
  return;
}

/* 0x0F4A6 ia27_vai_para_a_borda_da_tela */
undefined4 ia27_vai_para_a_borda_da_tela(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  ushort uVar4;
  short sVar5;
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
  int iVar6;
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  undefined1 in_NF;
  bool bVar7;
  undefined1 uVar8;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    anim_define_virado_ao_alvo();
    *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) | 4;
    *(undefined1 *)(extraout_A0_07 + 0x50) = 8;
    in_NF = 0;
  }
  uVar3 = contato_troca_estado();
  if (((bool)in_NF) || (uVar3 = sub_0f482(), (bool)in_NF)) {
    return uVar3;
  }
  bVar1 = *(byte *)(extraout_A0_08 + 0x31);
  *(byte *)(extraout_A0_08 + 0x31) = bVar1 | 8;
  uVar8 = false;
  if ((bVar1 & 8) == 0) {
    sVar5 = 0x120;
    if ((*(byte *)(extraout_A0_08 + 9) & 2) == 0) {
      sVar5 = 0x20;
    }
    *(short *)(extraout_A0_08 + 0x60) = sVar5 + _camera_x;
    uVar4 = sorteia();
    *(ushort *)(extraout_A0_09 + 0x62) = (ushort)(byte)sub_0f53c[(short)(uVar4 & 7)];
    uVar4 = sorteia();
    sVar5 = (uVar4 & 3) * 4;
    *(undefined2 *)(extraout_A0_10 + 100) = *(undefined2 *)(sVar5 + 0xdd68);
    sVar5 = *(short *)(sVar5 + 0xdd6a);
    *(short *)(extraout_A0_10 + 0xc) = sVar5;
    uVar8 = sVar5 == 0;
  }
  uVar3 = vai_ao_ponto();
  if (!(bool)uVar8) {
    cVar2 = *(char *)(extraout_A0_11 + 0x50) + -1;
    *(char *)(extraout_A0_11 + 0x50) = cVar2;
    if (cVar2 == '\0') {
      *(undefined2 *)(extraout_A0_11 + 0x30) = 0xe00;
      return uVar3;
    }
    bVar1 = *(byte *)(extraout_A0_11 + 0x31);
    uVar8 = (bVar1 & 8) == 0;
    *(byte *)(extraout_A0_11 + 0x31) = bVar1 & 0xf7;
  }
  cenario_colisao_le();
  if ((bool)uVar8) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar6 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar6;
    bVar7 = iVar6 == 0;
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
        (iVar6 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar3 = sub_0ad18(), iVar6 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar8 = *(int *)(iVar6 + 0x1c) == 0;
      if ((*(int *)(iVar6 + 0x1c) < 0) &&
         (uVar8 = *(int *)(iVar6 + 0x20) == 0, *(int *)(iVar6 + 0x20) < 0)) {
        uVar3 = sub_0ad30();
        iVar6 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar8 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar3 = colisao_com_objetos();
      iVar6 = extraout_A0_04;
      if ((bool)uVar8) {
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
    iVar6 = extraout_A0_03;
    if (bVar7) goto LAB_00009f1a;
    uVar8 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar6 + 0x30) == '\a') {
    *(undefined2 *)(iVar6 + 0x30) = 0x100;
    return uVar3;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar6 + 0x30) = 0x700;
  return uVar3;
}

/* 0x0F53C  */
void sub_0f53c(void)

{
  short sVar1;
  int in_A0;
  undefined2 extraout_A0w;
  undefined1 *extraout_A1;
  bool bVar2;
  
  sVar1 = *(short *)(in_A0 + -3) + 8;
  *(short *)(in_A0 + -3) = sVar1;
  bVar2 = sVar1 == 0;
  sub_00e46();
  if (bVar2) {
    *extraout_A1 = 0x28;
    *(undefined2 *)(extraout_A1 + 0x42) = extraout_A0w;
    *(undefined2 *)(extraout_A1 + 0x30) = 0x500;
  }
  return;
}

/* 0x0F544  */
void sub_0f544(void)

{
  undefined2 extraout_A0w;
  undefined1 *extraout_A1;
  undefined1 in_ZF;
  
  sub_00e46();
  if ((bool)in_ZF) {
    *extraout_A1 = 0x28;
    *(undefined2 *)(extraout_A1 + 0x42) = extraout_A0w;
    *(undefined2 *)(extraout_A1 + 0x30) = 0x500;
  }
  return;
}

/* 0x0F55E ia27_posiciona_ao_lado_com_malabarismo */
short ia27_posiciona_ao_lado_com_malabarismo(void)

{
  byte bVar1;
  short in_D0w;
  short sVar2;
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
  int extraout_A0_10;
  int extraout_A0_11;
  int iVar3;
  bool bVar4;
  undefined1 uVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  bVar4 = (bVar1 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if (bVar4) {
    sVar2 = escolhe_alvo_mais_proximo();
    if (bVar4) {
      return sVar2;
    }
    bVar1 = *(byte *)(extraout_A0_07 + 0x52);
    uVar5 = (bVar1 & 1) == 0;
    *(byte *)(extraout_A0_07 + 0x52) = bVar1 | 1;
    if ((bool)uVar5) {
      sub_0f544();
    }
    sVar2 = esta_na_tela();
    if ((bool)uVar5) {
      *(undefined2 *)(extraout_A0_08 + 0x30) = 0x700;
      return sVar2;
    }
    anim_define_virado_ao_alvo();
    *(byte *)(extraout_A0_09 + 1) = *(byte *)(extraout_A0_09 + 1) | 4;
    *(undefined1 *)(extraout_A0_09 + 0xd) = 1;
    bVar4 = false;
    sVar2 = escolhe_alvo_mais_proximo();
    if (bVar4) {
      return sVar2;
    }
    iVar3 = (int)*(short *)(extraout_A0_10 + 0x42);
    *(undefined2 *)(extraout_A0_10 + 0x60) = *(undefined2 *)(iVar3 + 0x10);
    *(undefined2 *)(extraout_A0_10 + 0x62) = *(undefined2 *)(iVar3 + 0x14);
    *(undefined2 *)(extraout_A0_10 + 100) = 0x200;
    in_D0w = 0x6c;
    if (*(short *)(extraout_A0_10 + 0x10) <= *(short *)(iVar3 + 0x10)) {
      in_D0w = -0x6c;
    }
    *(short *)(extraout_A0_10 + 0x60) = in_D0w + *(short *)(extraout_A0_10 + 0x60);
    *(undefined1 *)(extraout_A0_10 + 0x50) = 0xa0;
    in_A0 = extraout_A0_10;
  }
  bVar1 = *(byte *)(in_A0 + 0x50) - 1;
  *(byte *)(in_A0 + 0x50) = bVar1;
  bVar4 = (short)((ushort)bVar1 << 8) < 0;
  uVar5 = bVar1 == 0;
  if ((bool)uVar5) {
    *(undefined2 *)(in_A0 + 0x30) = 0x100;
    return in_D0w;
  }
  sVar2 = sub_0f7c0();
  if (bVar4) {
    return sVar2;
  }
  sVar2 = vai_ao_ponto();
  if (!(bool)uVar5) {
    *(undefined2 *)(extraout_A0_11 + 0x30) = 0x800;
    return sVar2;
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
       (sVar2 = sub_0ad18(), iVar3 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar5 = *(int *)(iVar3 + 0x1c) == 0;
      if ((*(int *)(iVar3 + 0x1c) < 0) &&
         (uVar5 = *(int *)(iVar3 + 0x20) == 0, *(int *)(iVar3 + 0x20) < 0)) {
        sVar2 = sub_0ad30();
        iVar3 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar5 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      sVar2 = colisao_com_objetos();
      iVar3 = extraout_A0_04;
      if ((bool)uVar5) {
        return sVar2;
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
    sVar2 = sub_0ad30();
    iVar3 = extraout_A0_03;
    if (bVar4) goto LAB_00009f1a;
    uVar5 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar3 + 0x30) == '\a') {
    *(undefined2 *)(iVar3 + 0x30) = 0x100;
    return sVar2;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar3 + 0x30) = 0x700;
  return sVar2;
}

/* 0x0F5F2 ia27_troca_de_linha */
short ia27_troca_de_linha(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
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
  undefined1 in_NF;
  bool bVar5;
  undefined1 uVar6;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  uVar6 = false;
  if ((bVar1 & 1) == 0) {
    sVar2 = 8;
    if (*(short *)(*(short *)(in_A0 + 0x42) + 0x14) < 0x21) {
      sVar2 = 0x38;
    }
    *(short *)(in_A0 + 0x62) = sVar2;
    in_NF = 0;
    uVar6 = sVar2 == 0;
  }
  sVar2 = sub_0f7c0();
  if ((bool)in_NF) {
    return sVar2;
  }
  sVar2 = vai_ao_ponto();
  if (!(bool)uVar6) {
    bVar1 = *(byte *)(extraout_A0_07 + 0x54);
    *(byte *)(extraout_A0_07 + 0x54) = bVar1 | 1;
    if ((bVar1 & 1) == 0) {
      sVar3 = 0x28;
      sVar2 = *(short *)(*(short *)(extraout_A0_07 + 0x42) + 0x10);
      if (sVar2 <= *(short *)(extraout_A0_07 + 0x10)) {
        sVar3 = -0x28;
      }
      *(short *)(extraout_A0_07 + 0x60) = sVar3 + *(short *)(extraout_A0_07 + 0x60);
      return sVar2;
    }
    *(undefined1 *)(extraout_A0_07 + 0x54) = 0;
    *(undefined2 *)(extraout_A0_07 + 0x30) = 0x900;
    return sVar2;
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
       (sVar2 = sub_0ad18(), iVar4 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar6 = *(int *)(iVar4 + 0x1c) == 0;
      if ((*(int *)(iVar4 + 0x1c) < 0) &&
         (uVar6 = *(int *)(iVar4 + 0x20) == 0, *(int *)(iVar4 + 0x20) < 0)) {
        sVar2 = sub_0ad30();
        iVar4 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar6 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      sVar2 = colisao_com_objetos();
      iVar4 = extraout_A0_04;
      if ((bool)uVar6) {
        return sVar2;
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
    sVar2 = sub_0ad30();
    iVar4 = extraout_A0_03;
    if (bVar5) goto LAB_00009f1a;
    uVar6 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar4 + 0x30) == '\a') {
    *(undefined2 *)(iVar4 + 0x30) = 0x100;
    return sVar2;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar4 + 0x30) = 0x700;
  return sVar2;
}

/* 0x0F64A ia27_avalia_a_distancia */
short ia27_avalia_a_distancia(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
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
  undefined1 in_NF;
  bool bVar5;
  undefined1 uVar6;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  bVar5 = (bVar1 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  uVar6 = false;
  if (bVar5) {
    sVar3 = esta_na_tela();
    if (bVar5) {
      *(undefined2 *)(extraout_A0_07 + 0x30) = 0x700;
      return sVar3;
    }
    sVar3 = *(short *)(extraout_A0_07 + 0x10) - *(short *)(*(short *)(extraout_A0_07 + 0x42) + 0x10)
    ;
    if (sVar3 < 0) {
      sVar3 = -sVar3;
    }
    if (0x40 < sVar3) {
      *(undefined2 *)(extraout_A0_07 + 0x30) = 0xa00;
      return sVar3;
    }
    if (0x28 < sVar3) {
      *(undefined2 *)(extraout_A0_07 + 0x30) = 0x100;
      return sVar3;
    }
    *(undefined2 *)(extraout_A0_07 + 100) = 0x380;
    sVar3 = 0x28;
    if (*(short *)(extraout_A0_07 + 0x10) <= *(short *)(*(short *)(extraout_A0_07 + 0x42) + 0x10)) {
      sVar3 = -0x28;
    }
    uVar2 = sVar3 + *(ushort *)(extraout_A0_07 + 0x60);
    *(ushort *)(extraout_A0_07 + 0x60) = uVar2;
    in_NF = (int)((uint)uVar2 << 0x10) < 0;
    uVar6 = uVar2 == 0;
  }
  sVar3 = sub_0f7c0();
  if ((bool)in_NF) {
    return sVar3;
  }
  sVar3 = vai_ao_ponto();
  if (!(bool)uVar6) {
    *(undefined2 *)(extraout_A0_08 + 0x30) = 0x900;
    return sVar3;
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
       (sVar3 = sub_0ad18(), iVar4 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar6 = *(int *)(iVar4 + 0x1c) == 0;
      if ((*(int *)(iVar4 + 0x1c) < 0) &&
         (uVar6 = *(int *)(iVar4 + 0x20) == 0, *(int *)(iVar4 + 0x20) < 0)) {
        sVar3 = sub_0ad30();
        iVar4 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar6 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      sVar3 = colisao_com_objetos();
      iVar4 = extraout_A0_04;
      if ((bool)uVar6) {
        return sVar3;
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
    sVar3 = sub_0ad30();
    iVar4 = extraout_A0_03;
    if (bVar5) goto LAB_00009f1a;
    uVar6 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar4 + 0x30) == '\a') {
    *(undefined2 *)(iVar4 + 0x30) = 0x100;
    return sVar3;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar4 + 0x30) = 0x700;
  return sVar3;
}

/* 0x0F6BC ia27_aproxima_em_diagonal */
undefined4 ia27_aproxima_em_diagonal(void)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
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
  undefined1 in_NF;
  undefined1 uVar5;
  bool bVar6;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    uVar3 = 0x2c000;
    if (*(short *)(in_A0 + 0x10) <= *(short *)(*(short *)(in_A0 + 0x42) + 0x10)) {
      uVar3 = 0xfffd4000;
    }
    *(undefined4 *)(in_A0 + 0x1c) = uVar3;
    iVar4 = 0x22000;
    if (*(short *)(*(short *)(in_A0 + 0x42) + 0x14) <= *(short *)(in_A0 + 0x14)) {
      iVar4 = -0x22000;
    }
    *(int *)(in_A0 + 0x20) = iVar4;
    in_NF = iVar4 < 0;
  }
  uVar3 = sub_0f7c0();
  if ((bool)in_NF) {
    return uVar3;
  }
  sVar2 = *(short *)(*(short *)(extraout_A0_07 + 0x42) + 0x14) - *(short *)(extraout_A0_07 + 0x14);
  if (sVar2 < 0) {
    sVar2 = -sVar2;
  }
  bVar6 = sVar2 == 8;
  if (sVar2 < 9) {
    uVar3 = esta_na_tela();
    if (!bVar6) {
      *(undefined2 *)(extraout_A0_08 + 0x30) = 0xb00;
      return uVar3;
    }
    *(undefined2 *)(extraout_A0_08 + 0x30) = 0x700;
    return uVar3;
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
       (uVar3 = sub_0ad18(), iVar4 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar5 = *(int *)(iVar4 + 0x1c) == 0;
      if ((*(int *)(iVar4 + 0x1c) < 0) &&
         (uVar5 = *(int *)(iVar4 + 0x20) == 0, *(int *)(iVar4 + 0x20) < 0)) {
        uVar3 = sub_0ad30();
        iVar4 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar5 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar3 = colisao_com_objetos();
      iVar4 = extraout_A0_04;
      if ((bool)uVar5) {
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
    iVar4 = extraout_A0_03;
    if (bVar6) goto LAB_00009f1a;
    uVar5 = false;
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

/* 0x0F728 ia27_ataca_com_as_armas_na_mao */
void ia27_ataca_com_as_armas_na_mao(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar3;
  undefined1 in_NF;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    *(undefined2 *)(in_A0 + 0xc) = 0x202;
    *(undefined1 *)(in_A0 + 0x51) = 2;
    *(undefined1 *)(in_A0 + 0x50) = 0x30;
    *(undefined1 *)(in_A0 + 0x54) = 0x50;
    in_NF = 0;
  }
  sub_0f7c0();
  if (!(bool)in_NF) {
    iVar3 = extraout_A0;
    if ((*(byte *)(extraout_A0 + 0x31) & 2) == 0) {
      cVar2 = *(char *)(extraout_A0 + 0x54) + -1;
      *(char *)(extraout_A0 + 0x54) = cVar2;
      if (cVar2 == '\0') goto LAB_0000f7b4;
      if ((*(byte *)(extraout_A0 + 0x31) & 8) == 0) {
        return;
      }
      *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) | 2;
      anim_define_virado_ao_alvo();
      *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) & 0xfb;
      iVar3 = extraout_A0_00;
    }
    if ((*(byte *)(iVar3 + 0x31) & 0x10) == 0) {
      cVar2 = *(char *)(iVar3 + 0x50) + -1;
      *(char *)(iVar3 + 0x50) = cVar2;
      if (cVar2 == '\0') {
LAB_0000f7b4:
        *(undefined2 *)(iVar3 + 0x30) = 0x100;
        *(undefined1 *)(iVar3 + 0x52) = 0;
        return;
      }
    }
    else {
      *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) | 4;
      if (*(char *)(iVar3 + 10) == '\x03') {
        cVar2 = *(char *)(iVar3 + 0x51) + -1;
        *(char *)(iVar3 + 0x51) = cVar2;
        if (cVar2 == '\0') goto LAB_0000f7b4;
        *(byte *)(iVar3 + 0x31) = *(byte *)(iVar3 + 0x31) & 0xef;
        *(undefined1 *)(iVar3 + 10) = 0;
        *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) & 0xfb;
      }
    }
  }
  return;
}

/* 0x0F7C0  */
void sub_0f7c0(void)

{
  int extraout_A0;
  undefined1 in_NF;
  
  contato_troca_estado();
  if (!(bool)in_NF) {
    return;
  }
  *(undefined1 *)(extraout_A0 + 0x52) = 0;
  return;
}

/* 0x0F7D0 obj_2a_haku_oh_em_trio */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x0F7D8 ia2a_inicio_trio */
void ia2a_inicio_trio(void)

{
  short sVar1;
  short sVar2;
  char cVar4;
  short sVar3;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 *extraout_A1;
  int extraout_A1_00;
  undefined1 in_ZF;
  
  comum_inicio();
  if (!(bool)in_ZF) {
    *(short *)(extraout_A0 + 0x70) = (short)extraout_A0;
    *(undefined1 *)(extraout_A0 + 0x40) = 2;
    *(undefined2 *)(extraout_A0 + 0x30) = 0x800;
    sVar3 = 1;
    do {
      sub_00e46();
      *extraout_A1 = 0x2a;
      extraout_A1[1] = extraout_A1[1] | 8;
      sub_09328();
      *(undefined4 *)(extraout_A1_00 + 4) = *(undefined4 *)(extraout_A0_00 + 4);
      *(undefined2 *)(extraout_A1_00 + 0xe) = *(undefined2 *)(extraout_A0_00 + 0xe);
      *(undefined2 *)(extraout_A1_00 + 0x42) = *(undefined2 *)(extraout_A0_00 + 0x42);
      *(undefined2 *)(extraout_A1_00 + 0x32) = *(undefined2 *)(extraout_A0_00 + 0x32);
      *(undefined2 *)(extraout_A1_00 + 0x70) = *(undefined2 *)(extraout_A0_00 + 0x70);
      *(undefined1 *)(extraout_A1_00 + 0x41) = *(undefined1 *)(extraout_A0_00 + 0x41);
      *(undefined1 *)(extraout_A1_00 + 0x49) = *(undefined1 *)(extraout_A0_00 + 0x49);
      *(undefined1 *)(extraout_A1_00 + 0x39) = *(undefined1 *)(extraout_A0_00 + 0x39);
      *(undefined4 *)(extraout_A1_00 + 0x66) = *(undefined4 *)(extraout_A0_00 + 0x66);
      sVar1 = 0x20;
      sVar2 = 0;
      cVar4 = (char)sVar3;
      *(char *)(extraout_A1_00 + 0x41) = cVar4 + *(char *)(extraout_A1_00 + 0x41);
      *(char *)(extraout_A1_00 + 0x40) = cVar4;
      if (cVar4 == '\0') {
        sVar1 = 0x40;
        sVar2 = 2;
      }
      if (_fase == 4) {
        *(byte *)(extraout_A1_00 + 1) = *(byte *)(extraout_A1_00 + 1) | 0x10;
      }
      *(short *)(extraout_A1_00 + 0x10) = sVar1 + *(short *)(extraout_A1_00 + 0x10);
      *(undefined2 *)(extraout_A1_00 + 0x30) = 0x800;
      _DAT_fffffb1e = _DAT_fffffb1e + 1;
      *(short *)(extraout_A0_00 + 0x72 + (int)sVar2) = (short)extraout_A1_00;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
  }
  return;
}

/* 0x0F876 ia2a_toma_posicao_no_trio */
uint ia2a_toma_posicao_no_trio(void)

{
  short sVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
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
  int iVar6;
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  undefined1 in_NF;
  bool bVar7;
  undefined1 uVar8;
  
  bVar3 = *(byte *)(in_A0 + 0x31);
  bVar7 = (bVar3 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar3 | 1;
  if (bVar7) {
    uVar5 = escolhe_alvo_mais_proximo();
    if (bVar7) {
      return uVar5;
    }
    *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_08 + 10) = 1;
    *(undefined2 *)(extraout_A0_08 + 0xc) = 0x301;
    *(undefined2 *)(extraout_A0_08 + 100) = 0x400;
    bVar7 = false;
    uVar5 = sub_0f996();
    if (!bVar7) {
      return uVar5;
    }
    in_NF = (char)(*(char *)(extraout_A0_09 + 10) + -2) < '\0';
    bVar7 = *(char *)(extraout_A0_09 + 10) == '\x02';
    if (bVar7) {
      uVar5 = escolhe_alvo_mais_proximo();
      if (bVar7) {
        return uVar5;
      }
      *(undefined2 *)(*(short *)(extraout_A0_10 + 0x72) + 0x42) =
           *(undefined2 *)(extraout_A0_10 + 0x42);
      sVar1 = *(short *)(extraout_A0_10 + 0x42);
      *(short *)(*(short *)(extraout_A0_10 + 0x74) + 0x42) = sVar1;
      in_NF = sVar1 < 0;
    }
  }
  uVar5 = contato_troca_estado();
  if ((bool)in_NF) {
    return uVar5;
  }
  if (*(char *)(*(short *)(extraout_A0_11 + 0x70) + 0x76) == '\a') {
    *(undefined2 *)(extraout_A0_11 + 0x30) = 0x800;
    *(byte *)(extraout_A0_11 + 0x31) = *(byte *)(extraout_A0_11 + 0x31) | 8;
    return uVar5;
  }
  sub_0f93c();
  uVar8 = 1;
  vira_para_o_alvo();
  vai_ao_ponto();
  if (!(bool)uVar8) {
    *(undefined2 *)(extraout_A0_12 + 0x10) = *(undefined2 *)(extraout_A0_12 + 0x60);
    *(byte *)(extraout_A0_12 + 1) = *(byte *)(extraout_A0_12 + 1) & 0xfb;
    *(undefined1 *)(extraout_A0_12 + 0xd) = 1;
    bVar3 = *(byte *)(extraout_A0_12 + 0x40);
    pbVar2 = (byte *)(*(short *)(extraout_A0_12 + 0x70) + 0x76);
    *pbVar2 = *pbVar2 | '\x01' << (bVar3 & 7);
    *(undefined2 *)(extraout_A0_12 + 0x30) = 0xf00;
    return (uint)bVar3;
  }
  *(byte *)(extraout_A0_12 + 1) = *(byte *)(extraout_A0_12 + 1) | 4;
  pbVar2 = (byte *)(*(short *)(extraout_A0_12 + 0x70) + 0x76);
  bVar3 = *pbVar2;
  bVar4 = '\x01' << (*(byte *)(extraout_A0_12 + 0x40) & 7);
  bVar7 = (bVar3 & bVar4) == 0;
  *pbVar2 = bVar3 & ~bVar4;
  cenario_colisao_le();
  if (bVar7) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar6 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar6;
    bVar7 = iVar6 == 0;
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
        (iVar6 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar5 = sub_0ad18(), iVar6 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar8 = *(int *)(iVar6 + 0x1c) == 0;
      if ((*(int *)(iVar6 + 0x1c) < 0) &&
         (uVar8 = *(int *)(iVar6 + 0x20) == 0, *(int *)(iVar6 + 0x20) < 0)) {
        uVar5 = sub_0ad30();
        iVar6 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar8 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar5 = colisao_com_objetos();
      iVar6 = extraout_A0_04;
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
    iVar6 = extraout_A0_03;
    if (bVar7) goto LAB_00009f1a;
    uVar8 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar6 + 0x30) == '\a') {
    *(undefined2 *)(iVar6 + 0x30) = 0x100;
    return uVar5;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar6 + 0x30) = 0x700;
  return uVar5;
}

/* 0x0F8C4  */
uint sub_0f8c4(void)

{
  short sVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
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
  int iVar6;
  int in_A0;
  int extraout_A0_07;
  int extraout_A0_08;
  bool bVar7;
  undefined1 uVar8;
  
  sVar1 = *(short *)(in_A0 + 0x42);
  *(short *)(*(short *)(in_A0 + 0x74) + 0x42) = sVar1;
  bVar7 = sVar1 < 0;
  uVar5 = contato_troca_estado();
  if (bVar7) {
    return uVar5;
  }
  if (*(char *)(*(short *)(extraout_A0_07 + 0x70) + 0x76) == '\a') {
    *(undefined2 *)(extraout_A0_07 + 0x30) = 0x800;
    *(byte *)(extraout_A0_07 + 0x31) = *(byte *)(extraout_A0_07 + 0x31) | 8;
    return uVar5;
  }
  sub_0f93c();
  uVar8 = 1;
  vira_para_o_alvo();
  vai_ao_ponto();
  if (!(bool)uVar8) {
    *(undefined2 *)(extraout_A0_08 + 0x10) = *(undefined2 *)(extraout_A0_08 + 0x60);
    *(byte *)(extraout_A0_08 + 1) = *(byte *)(extraout_A0_08 + 1) & 0xfb;
    *(undefined1 *)(extraout_A0_08 + 0xd) = 1;
    bVar3 = *(byte *)(extraout_A0_08 + 0x40);
    pbVar2 = (byte *)(*(short *)(extraout_A0_08 + 0x70) + 0x76);
    *pbVar2 = *pbVar2 | '\x01' << (bVar3 & 7);
    *(undefined2 *)(extraout_A0_08 + 0x30) = 0xf00;
    return (uint)bVar3;
  }
  *(byte *)(extraout_A0_08 + 1) = *(byte *)(extraout_A0_08 + 1) | 4;
  pbVar2 = (byte *)(*(short *)(extraout_A0_08 + 0x70) + 0x76);
  bVar3 = *pbVar2;
  bVar4 = '\x01' << (*(byte *)(extraout_A0_08 + 0x40) & 7);
  bVar7 = (bVar3 & bVar4) == 0;
  *pbVar2 = bVar3 & ~bVar4;
  cenario_colisao_le();
  if (bVar7) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar6 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar6;
    bVar7 = iVar6 == 0;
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
        (iVar6 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
       (uVar5 = sub_0ad18(), iVar6 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar8 = *(int *)(iVar6 + 0x1c) == 0;
      if ((*(int *)(iVar6 + 0x1c) < 0) &&
         (uVar8 = *(int *)(iVar6 + 0x20) == 0, *(int *)(iVar6 + 0x20) < 0)) {
        uVar5 = sub_0ad30();
        iVar6 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar8 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar5 = colisao_com_objetos();
      iVar6 = extraout_A0_04;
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
    iVar6 = extraout_A0_03;
    if (bVar7) goto LAB_00009f1a;
    uVar8 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar6 + 0x30) == '\a') {
    *(undefined2 *)(iVar6 + 0x30) = 0x100;
    return uVar5;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar6 + 0x30) = 0x700;
  return uVar5;
}

/* 0x0F914  */
void sub_0f914(void)

{
  return;
}

/* 0x0F93C  */
void sub_0f93c(void)

{
  short sVar1;
  short sVar2;
  int in_A0;
  
  sVar1 = _camera_x + 0xa0;
  *(undefined2 *)(in_A0 + 0x62) = *(undefined2 *)(*(short *)(in_A0 + 0x42) + 0x14);
  if (*(char *)(in_A0 + 0x40) == '\x02') {
    *(undefined1 *)(in_A0 + 0x77) = 0;
    sVar2 = 0x60;
    if (*(short *)(in_A0 + 0x10) <= sVar1) {
      sVar2 = -0x60;
      *(undefined1 *)(in_A0 + 0x77) = 1;
    }
    *(short *)(in_A0 + 0x60) = sVar2 + sVar1;
    return;
  }
  sVar2 = 0x80;
  if (*(char *)(in_A0 + 0x40) == '\0') {
    sVar2 = 0xa0;
  }
  if (*(char *)(*(short *)(in_A0 + 0x70) + 0x77) != '\0') {
    sVar2 = -sVar2;
  }
  *(short *)(in_A0 + 0x60) = sVar2 + sVar1;
  return;
}

/* 0x0F996  */
void sub_0f996(void)

{
  int in_A0;
  
  if (*(short *)(in_A0 + 0x10) <= (short)(_camera_x + 0xa0) != (bool)*(char *)(in_A0 + 0x77)) {
    *(undefined2 *)(in_A0 + 0x30) = 0x1000;
  }
  return;
}

/* 0x0F9B6 ia2a_para_e_solta_o_golpe */
void ia2a_para_e_solta_o_golpe(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 in_NF;
  undefined1 uVar3;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0 + 10) = 1;
    *(undefined1 *)(extraout_A0 + 0x50) = 0x10;
    in_NF = 0;
  }
  uVar3 = 0;
  contato_troca_estado();
  if (!(bool)in_NF) {
    sub_092d0();
    if ((!(bool)uVar3) &&
       (cVar2 = *(char *)(extraout_A0_00 + 0x50) + -1, *(char *)(extraout_A0_00 + 0x50) = cVar2,
       cVar2 == '\0')) {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0xe00;
    }
  }
  return;
}

/* 0x0F9F0 ia2a_salto_para_trocar_de_lado */
void ia2a_salto_para_trocar_de_lado(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 uVar4;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfff00000;
    uVar2 = (_camera_x + 0xa0) - *(short *)(extraout_A0 + 0x10);
    if ((short)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    sVar3 = (short)*(char *)((short)((uVar2 & 0xff) >> 6) + 0xfa8e);
    bVar1 = *(byte *)(extraout_A0 + 0x31);
    *(byte *)(extraout_A0 + 0x31) = bVar1 & 0xbf;
    if ((bVar1 & 0x40) == 0) {
      bVar1 = *(byte *)(*(short *)(extraout_A0 + 0x70) + 0x77);
    }
    else {
      bVar1 = *(byte *)(extraout_A0 + 9) & 2;
    }
    if (bVar1 != 0) {
      sVar3 = -sVar3;
    }
    *(short *)(extraout_A0 + 0x1c) = sVar3;
    in_A0 = extraout_A0;
  }
  uVar4 = (*(byte *)(in_A0 + 1) & 4) == 0;
  if ((!(bool)uVar4) && (uVar4 = false, *(char *)(in_A0 + 10) == '\x05')) {
    bVar1 = *(byte *)(in_A0 + 1);
    uVar4 = (bVar1 & 4) == 0;
    *(byte *)(in_A0 + 1) = bVar1 & 0xfb;
  }
  sub_09f56();
  gravidade_e_chao();
  if (!(bool)uVar4) {
    *(undefined2 *)(extraout_A0_00 + 0x30) = 0x100;
    uVar2 = *(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x10) - *(short *)(extraout_A0_00 + 0x10)
    ;
    if ((short)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if (uVar2 < 0x30) {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0xe00;
    }
  }
  return;
}

/* 0x0FA46  */
void sub_0fa46(void)

{
  byte bVar1;
  undefined2 in_D0w;
  ushort uVar2;
  int in_A0;
  int extraout_A0;
  undefined1 uVar3;
  
  *(undefined2 *)(in_A0 + 0x1c) = in_D0w;
  uVar3 = (*(byte *)(in_A0 + 1) & 4) == 0;
  if ((!(bool)uVar3) && (uVar3 = false, *(char *)(in_A0 + 10) == '\x05')) {
    bVar1 = *(byte *)(in_A0 + 1);
    uVar3 = (bVar1 & 4) == 0;
    *(byte *)(in_A0 + 1) = bVar1 & 0xfb;
  }
  sub_09f56();
  gravidade_e_chao();
  if (!(bool)uVar3) {
    *(undefined2 *)(extraout_A0 + 0x30) = 0x100;
    uVar2 = *(short *)(*(short *)(extraout_A0 + 0x42) + 0x10) - *(short *)(extraout_A0 + 0x10);
    if ((short)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if (uVar2 < 0x30) {
      *(undefined2 *)(extraout_A0 + 0x30) = 0xe00;
    }
  }
  return;
}

/* 0x0FA92 ia2a_espera_os_companheiros */
void ia2a_espera_os_companheiros(void)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined1 *extraout_A0_02;
  bool bVar5;
  undefined1 uVar6;
  
  bVar2 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar2 | 1;
  if ((bVar2 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    *(undefined1 *)(in_A0 + 10) = 1;
  }
  cVar3 = *(char *)(*(short *)(in_A0 + 0x70) + 0x76);
  bVar5 = (char)(cVar3 + -7) < '\0';
  if (cVar3 == '\a') {
    *(undefined2 *)(in_A0 + 0x30) = 0x800;
    *(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) | 8;
    return;
  }
  contato_troca_estado();
  if (!bVar5) {
    if (*(char *)(extraout_A0 + 0x40) == '\x02') {
      if (*(char *)(int)*(short *)(extraout_A0 + 0x72) != '*') goto LAB_0000fb28;
      sVar1 = *(short *)(extraout_A0 + 0x74);
    }
    else {
      sVar1 = *(short *)(extraout_A0 + 0x70);
    }
    uVar6 = *(char *)(int)sVar1 == '*';
    if (!(bool)uVar6) {
LAB_0000fb28:
      inimigo_le_parametros();
      *extraout_A0_02 = 0x25;
      *(undefined2 *)(extraout_A0_02 + 0x30) = 0x100;
      extraout_A0_02[0x40] = 0;
      return;
    }
    sub_0f93c();
    vai_ao_ponto();
    if ((bool)uVar6) {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0x100;
      return;
    }
    sub_0f996();
    if ((bool)uVar6) {
      uVar4 = *(short *)(extraout_A0_01 + 0x10) -
              *(short *)(*(short *)(extraout_A0_01 + 0x42) + 0x10);
      if ((short)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      if (uVar4 < 0x30) {
        *(undefined2 *)(extraout_A0_01 + 0x30) = 0x1000;
        *(byte *)(extraout_A0_01 + 0x31) = *(byte *)(extraout_A0_01 + 0x31) | 0x40;
      }
    }
  }
  return;
}

/* 0x0FAD6  */
void sub_0fad6(void)

{
  ushort uVar1;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 *extraout_A0_01;
  char *in_A1;
  undefined1 uVar2;
  
  uVar2 = *in_A1 == '*';
  if (!(bool)uVar2) {
    inimigo_le_parametros();
    *extraout_A0_01 = 0x25;
    *(undefined2 *)(extraout_A0_01 + 0x30) = 0x100;
    extraout_A0_01[0x40] = 0;
    return;
  }
  sub_0f93c();
  vai_ao_ponto();
  if (!(bool)uVar2) {
    sub_0f996();
    if ((bool)uVar2) {
      uVar1 = *(short *)(extraout_A0_00 + 0x10) -
              *(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x10);
      if ((short)uVar1 < 0) {
        uVar1 = -uVar1;
      }
      if (uVar1 < 0x30) {
        *(undefined2 *)(extraout_A0_00 + 0x30) = 0x1000;
        *(byte *)(extraout_A0_00 + 0x31) = *(byte *)(extraout_A0_00 + 0x31) | 0x40;
      }
    }
    return;
  }
  *(undefined2 *)(extraout_A0 + 0x30) = 0x100;
  return;
}

/* 0x0FB40 ia2a_ataque_em_grupo */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000fbf0) overlaps instruction at (ram,0x0000fbee)
    */
/* WARNING: Removing unreachable block (ram,0x00015650) */
/* WARNING: Removing unreachable block (ram,0x00014634) */
/* WARNING: Removing unreachable block (ram,0x00015658) */
/* WARNING: Removing unreachable block (ram,0x0001565e) */
/* WARNING: Removing unreachable block (ram,0x00015666) */
uint ia2a_ataque_em_grupo(void)

{
  char cVar1;
  undefined1 uVar2;
  ushort uVar4;
  uint in_D0;
  uint uVar3;
  ushort uVar5;
  byte bVar7;
  ushort uVar6;
  undefined2 extraout_D1u;
  char extraout_D1b;
  byte bVar10;
  short sVar9;
  uint uVar8;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int unaff_D4;
  ushort unaff_D6w;
  short unaff_D7w;
  byte bVar11;
  ushort *extraout_A0;
  ushort *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int in_A0;
  int extraout_A0_03;
  int extraout_A0_04;
  ushort *extraout_A0_05;
  ushort *extraout_A0_06;
  ushort *extraout_A0_07;
  ushort *extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  ushort *extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  ushort *extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  ushort *extraout_A0_22;
  int extraout_A0_23;
  ushort *extraout_A0_24;
  ushort *extraout_A0_25;
  int extraout_A0_26;
  byte *extraout_A0_27;
  ushort *extraout_A0_28;
  ushort *extraout_A0_29;
  int extraout_A0_30;
  int extraout_A0_31;
  ushort *puVar12;
  byte *extraout_A1;
  char *pcVar13;
  int extraout_A1_00;
  undefined1 *puVar14;
  int extraout_A1_01;
  int iVar15;
  byte *pbVar16;
  short *psVar17;
  undefined1 *extraout_A1_02;
  uint *puVar18;
  undefined1 *extraout_A1_03;
  int extraout_A1_04;
  char *pcVar19;
  undefined1 *extraout_A1_05;
  int extraout_A1_06;
  uint *extraout_A1_07;
  int extraout_A1_08;
  int extraout_A1_09;
  uint *unaff_A2;
  ushort *puVar20;
  ushort *unaff_A4;
  uint *unaff_A6;
  undefined1 in_NF;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  
  bVar11 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar11 | 1;
  if ((bVar11 & 1) == 0) {
    if ((*(byte *)(in_A0 + 0x31) & 8) == 0) {
      *(undefined1 *)(*(short *)(in_A0 + 0x70) + 0x76) = 0;
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
      *(undefined4 *)(in_A0 + 0x1c) = 0x40000;
      bVar21 = true;
      in_D0 = anim_define_virado_ao_alvo();
      if (!bVar21) {
        *(int *)(extraout_A0_04 + 0x1c) = -*(int *)(extraout_A0_04 + 0x1c);
      }
      *(undefined2 *)(extraout_A0_04 + 0xc) = 0x301;
      in_NF = 0;
      in_A0 = extraout_A0_04;
    }
    else {
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
      in_D0 = anim_define_virado_ao_alvo();
      *(undefined1 *)(extraout_A0_03 + 10) = 3;
      *(undefined1 *)(extraout_A0_03 + 0x50) = 10;
      in_NF = 0;
      in_A0 = extraout_A0_03;
    }
  }
  if ((*(byte *)(in_A0 + 0x31) & 8) != 0) {
    cVar1 = *(char *)(in_A0 + 0x50) + -1;
    *(char *)(in_A0 + 0x50) = cVar1;
    if (cVar1 != '\0') {
      return in_D0;
    }
    *(undefined2 *)(in_A0 + 0x30) = 0x800;
    return in_D0;
  }
  uVar3 = contato_troca_estado();
  if ((bool)in_NF) {
    return uVar3;
  }
  move_com_colisao();
  extraout_A0_05[10] = *(ushort *)((short)extraout_A0_05[0x21] + 0x14);
  uVar4 = extraout_A0_05[8] - *(short *)((short)extraout_A0_05[0x21] + 0x10);
  if ((short)uVar4 < 0) {
    uVar4 = -uVar4;
  }
  uVar8 = CONCAT22(extraout_D1u,uVar4);
  puVar18 = (uint *)0xfbde;
  uVar5 = (ushort)*(byte *)(extraout_A0_05 + 0x20);
  bVar23 = CARRY2(uVar5,uVar5);
  uVar6 = uVar5 * 2;
  uVar3 = (uint)uVar6;
  bVar21 = false;
  bVar22 = uVar5 == 0;
code_r0x0000fbd6:
  puVar18 = (uint *)((int)*(short *)((int)puVar18 + (int)(short)uVar6) + (int)puVar18);
  bVar7 = (byte)uVar6;
  uVar2 = (undefined1)(uVar6 >> 8);
  bVar11 = (byte)unaff_D7w;
  puVar12 = extraout_A0_05;
  switch(puVar18) {
  case (uint *)0x9302:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x95c0:
    _DAT_ffffc900 = 0x2900;
    return uVar3 | 0x51cfffec;
  case (uint *)0x9cec:
    *(byte *)((int)extraout_A0_05 + (int)(short)uVar6) =
         *(byte *)((int)extraout_A0_05 + (int)(short)uVar6) | 0xe8;
    pbVar16 = (byte *)((int)puVar18 + (short)uVar6 + 2);
    *pbVar16 = *pbVar16 | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x9dc0:
    DAT_fffffa70 = DAT_fffffa70 + '\x01';
    bVar11 = *(char *)extraout_A0_05 - 0x20;
    sVar9 = 2;
    pcVar19 = &DAT_fffffa60;
    if (_fase == 0) {
      sVar9 = 1;
      pcVar19 = &DAT_fffffa61;
    }
    do {
      pcVar13 = pcVar19;
      if (*(char *)((short)(ushort)bVar11 + 0xa4e) == *pcVar13) break;
      sVar9 = sVar9 + -1;
      pcVar19 = pcVar13 + 1;
    } while (sVar9 != -1);
    pcVar13[5] = pcVar13[5] + -1;
    bVar7 = *(char *)((int)extraout_A0_05 + 0x49) + *(char *)((short)(ushort)bVar11 + 0xa5a);
    bVar10 = bVar7 & 0x7f;
    if ((bVar7 & 0x80) == 0) {
      iVar15 = -0x595;
      if ((bVar10 != DAT_fffffa6a) && (iVar15 = -0x594, bVar10 != DAT_fffffa6b)) {
        return (uint)bVar11;
      }
    }
    else {
      do {
      } while (bVar10 != DAT_fffffa6c);
      iVar15 = -0x593;
    }
    *(char *)(iVar15 + 2) = *(char *)(iVar15 + 2) + -1;
    return (uint)bVar11;
  case (uint *)0xa90c:
    puVar12 = extraout_A0_05 + 2;
    *(ushort **)extraout_A0_05 = unaff_A4;
    bVar11 = bVar11 | 0xfe;
    if (_DAT_fffffb22 != 0) {
      sVar9 = 4;
      puVar20 = (ushort *)0xfffffb24;
      uVar4 = _DAT_fffffb22;
      do {
        uVar3 = (uint)*puVar20;
        bVar21 = *puVar20 == 0;
        if (!bVar21) {
          uVar3 = colisao_mutua_testa();
          puVar12 = extraout_A0;
          iVar15 = extraout_A1_00;
          if (!bVar21) goto sub_0a98c;
          bVar7 = (char)uVar4 - 1;
          uVar4 = (ushort)bVar7;
          if (bVar7 == 0) break;
        }
        sVar9 = sVar9 + -1;
        puVar20 = puVar20 + 1;
      } while (sVar9 != -1);
    }
    if (jogadores_ativos == '\x03') {
      puVar14 = &jogador1;
      if (puVar12[0x1f] == 0xb800) {
        puVar14 = &jogador2;
      }
      if (((*(short *)(puVar14 + 100) != 0) &&
          (bVar21 = *(char *)((int)puVar12 + 3) == '\0', !bVar21)) &&
         (uVar3 = colisao_caixas_compara(), !bVar21)) {
        puVar12 = extraout_A0_00;
        iVar15 = extraout_A1_01;
        if (*(char *)(extraout_A1_01 + 0x34) == '\0') {
          bVar11 = 0;
        }
        else {
          bVar11 = 2;
        }
sub_0a98c:
        *(short *)(iVar15 + 0x7e) = (short)puVar12;
        *(byte *)(iVar15 + 0x7c) = bVar11;
        return uVar3;
      }
    }
    return uVar3;
  case (uint *)0xac46:
    uVar3 = sub_0ac78();
    if (bVar11 != 0) {
      uVar3 = sub_0ac78();
    }
    return uVar3;
  case (uint *)0xb140:
    cVar1 = *(char *)unaff_A6;
    *(char *)unaff_A6 = cVar1;
    if (((cVar1 == '\0') && ((*extraout_A0_05 & 0x40) == 0)) &&
       ((bVar21 = (*extraout_A0_05 & 0x20) == 0, bVar21 && (uVar3 = sub_07ea8(), bVar21)))) {
      *(byte *)(extraout_A0_01 + 1) = *(byte *)(extraout_A0_01 + 1) | 0x20;
      *(ushort *)((int)unaff_A6 + 0x3e) = (ushort)extraout_A0_01;
      *(undefined1 *)unaff_A6 = 0x4a;
      uVar3 = *(byte *)(extraout_A0_01 + 1) & 0xffffff10;
      *(byte *)((int)unaff_A6 + 1) =
           *(byte *)(extraout_A0_01 + 1) & 0x10 | *(byte *)((int)unaff_A6 + 1);
    }
    return uVar3;
  case (uint *)0xcc1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xcc86:
    extraout_A0_05[0x28] = CONCAT11(uVar2,*(byte *)unaff_A2 & bVar7);
    uVar4 = extraout_A0_05[0x29] + 0x100;
    if (0xe011 < uVar4) {
      uVar4 = 0xc012;
    }
    extraout_A0_05[0x29] = uVar4;
    return (uint)uVar4;
  case (uint *)0xcd46:
    uVar4 = extraout_A0_05[0x2a] - 1;
    extraout_A0_05[0x2a] = uVar4;
    if (uVar4 != 0) {
      return uVar3;
    }
    extraout_A0_05[0x2a] = 4;
    psVar17 = (short *)0xff5e02;
    sVar9 = 0xdf;
    do {
      *psVar17 = *psVar17 + -1;
      psVar17 = psVar17 + 2;
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
    return 0xffff;
  case (uint *)0xcd86:
    objeto_acha_livre();
    *extraout_A1_02 = 0x67;
    *(short *)(extraout_A0_02 + 0x50) = (short)extraout_A1_02;
    *(undefined2 *)(extraout_A0_02 + 0x54) = 0x15;
    *(undefined1 *)(extraout_A0_02 + 0x30) = 1;
    _camera_y = 0xffb8;
    _DAT_ffffe10e = 0xffc0;
    sub_0ba38();
    cena_ponteiro_paleta();
    paleta_suja = 1;
    do {
      uVar6 = ((*(ushort *)unaff_A6 & 0x100) >> 3 |
              *(ushort *)unaff_A6 >> 0xc | *(ushort *)unaff_A6 & 0x10) * 2;
      uVar4 = *(ushort *)unaff_A6;
      *(ushort *)((short)uVar6 + -0xc00) = uVar4 & 0xeee;
      unaff_A6 = (uint *)((int)unaff_A6 + 2);
    } while ((uVar4 & 1) == 0);
    return (uint)uVar6;
  case (uint *)0xfae0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfaf6:
    uVar6 = uVar6 - *(ushort *)(puVar18 + 4);
    if ((short)uVar6 < 0) {
      uVar6 = -uVar6;
    }
    if (uVar6 < 0x30) {
      extraout_A0_05[0x18] = 0x1000;
      *(byte *)((int)extraout_A0_05 + 0x31) = *(byte *)((int)extraout_A0_05 + 0x31) | 0x40;
    }
    return (uint)uVar6;
  case (uint *)0xfbd5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbd6:
    goto code_r0x0000fbd6;
  case (uint *)0xfbdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbde:
  case (uint *)0xfbe2:
    bVar21 = false;
    *(byte *)(extraout_A0_05 + 0x28) = *(byte *)(extraout_A0_05 + 0x28) | 0x41;
    goto code_r0x0000fbe8;
  case (uint *)0xfbdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbe0:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x28;
sub_0fbe4:
    bVar21 = uVar4 < 0x50;
code_r0x0000fbe8:
    if (!bVar21) {
      return uVar3;
    }
code_r0x0000fbea:
    extraout_A0_05[0x18] = 0x900;
    return uVar3;
  case (uint *)0xfbe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbe4:
    goto sub_0fbe4;
  case (uint *)0xfbe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbe6:
    *extraout_A0_05 = *extraout_A0_05 | 0x64f2;
    goto code_r0x0000fbea;
  case (uint *)0xfbe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbe9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbea:
    goto code_r0x0000fbea;
  case (uint *)0xfbee:
    pbVar16 = (byte *)((int)extraout_A0_05 + uVar3 * 4 + 0x41);
    *pbVar16 = *pbVar16 | 0x75;
    *unaff_A4 = *unaff_A4 | 0x64e4;
    goto code_r0x0000fbf8;
  case (uint *)0xfbf2:
    bVar23 = uVar4 < 0x54;
  case (uint *)0xfbf6:
    if (!bVar23) {
      return uVar3;
    }
code_r0x0000fbf8:
    extraout_A0_05[0x18] = 0xb00;
    *(byte *)((int)extraout_A0_05 + 0x31) = *(byte *)((int)extraout_A0_05 + 0x31) | 0x80;
    return uVar3;
  case (uint *)0xfbfa:
    pbVar16 = (byte *)((int)extraout_A0_05 + (short)uVar6 + 7);
    *pbVar16 = *pbVar16 | 0xe8;
  case (uint *)0xfc02:
    pbVar16 = (byte *)((int)puVar18 + uVar3 * 4 + 0x41);
    *pbVar16 = *pbVar16 | 0x75;
    *extraout_A0_05 = *extraout_A0_05 | 0x64d0;
code_r0x0000fc0c:
    extraout_A0_05[0x18] = 0xc00;
code_r0x0000fc12:
    return uVar3;
  case (uint *)0xfc05:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc06:
    if (0x4f < uVar4) {
      return uVar3;
    }
    goto code_r0x0000fc0c;
  case (uint *)0xfc0e:
    return uVar3;
  case (uint *)0xfc0f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc12:
    goto code_r0x0000fc12;
  case (uint *)0xfc1e:
    uVar3 = uVar6 | 0x31;
    if ((bVar7 | 0x31) == 0) {
      *(byte *)((int)extraout_A0_05 + 1) = *(byte *)((int)extraout_A0_05 + 1) | 9;
      *(char *)(extraout_A0_05 + 0x28) = '\x02';
      *(char *)((int)extraout_A0_05 + 0x51) = '\x01';
    }
    goto LAB_0000fc36;
  case (uint *)0xfc20:
    pbVar16 = (byte *)((int)puVar18 + (short)uVar6 + 0x28);
    *pbVar16 = *pbVar16 | 0x12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc2e:
    *extraout_A0_05 = *extraout_A0_05 | 0x117c;
  case (uint *)0xfc32:
LAB_0000fc36:
    cVar1 = *(char *)((int)extraout_A0_05 + 0x51) + -1;
    *(char *)((int)extraout_A0_05 + 0x51) = cVar1;
    bVar21 = cVar1 == '\0';
    if ((bVar21) && (uVar3 = sub_00e46(), bVar21)) {
      *extraout_A1_03 = 0x28;
      *(ushort *)(extraout_A1_03 + 0x42) = extraout_A0_06[0x21];
      extraout_A1_03[0x34] = *(char *)(extraout_A0_06 + 0x1a);
      cVar1 = *(char *)(extraout_A0_06 + 0x28) + -1;
      *(char *)(extraout_A0_06 + 0x28) = cVar1;
      bVar22 = cVar1 == '\0';
      puVar12 = extraout_A0_06;
code_r0x0000fc5a:
      if (bVar22) {
objeto_apaga:
        sVar9 = 0x1f;
        do {
          puVar12[0] = 0;
          puVar12[1] = 0;
          sVar9 = sVar9 + -1;
          puVar12 = puVar12 + 2;
        } while (sVar9 != -1);
        return 0;
      }
code_r0x0000fc5e:
      *(char *)((int)puVar12 + 0x51) = '\b';
    }
    return uVar3;
  case (uint *)0xfc2f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc5a:
    goto code_r0x0000fc5a;
  case (uint *)0xfc5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc5e:
    goto code_r0x0000fc5e;
  case (uint *)0xfca4:
    if (*(char *)(extraout_A0_05 + 0x20) != '\0') {
      extraout_A0_05[0x18] = 0x400;
      return uVar3;
    }
    bVar7 = *(byte *)((int)extraout_A0_05 + 0x31);
    *(byte *)((int)extraout_A0_05 + 0x31) = bVar7 | 1;
    bVar21 = false;
    if ((bVar7 & 1) == 0) goto code_r0x0000fcbe;
    goto LAB_0000fcf2;
  case (uint *)0xfcba:
    pbVar16 = (byte *)((int)puVar18 + (uVar3 - 0x18));
    *pbVar16 = *pbVar16 | 0x34;
code_r0x0000fcbe:
    *(byte *)((int)extraout_A0_05 + 1) = *(byte *)((int)extraout_A0_05 + 1) | 4;
    extraout_A0_05[0xc] = 0x80;
    extraout_A0_05[0x12] = 0xfff7;
    extraout_A0_05[0x13] = 0;
    extraout_A0_05[0xe] = 0xffff;
    extraout_A0_05[0xf] = 0;
    extraout_A0_05[0x2a] = 0x18;
    bVar7 = *(byte *)((short)extraout_A0_05[0x21] + 9) & 2;
    goto code_r0x0000fcea;
  case (uint *)0xfcde:
    *unaff_A4 = *unaff_A4 | 0x3268;
    bVar7 = (byte)uVar4 | 9;
code_r0x0000fcea:
    bVar21 = bVar7 == 0;
    if (!bVar21) {
      extraout_A0_05[0x2a] = 0xfff8;
      bVar21 = false;
    }
LAB_0000fcf2:
    uVar3 = contato_testa();
    puVar12 = extraout_A0_07;
    if (bVar21) {
LAB_0000fd16:
      if (jogadores_ativos == '\0') goto LAB_0000fe3e;
      *(byte *)((int)extraout_A0_07 + 0x31) = *(byte *)((int)extraout_A0_07 + 0x31) & 0xfb;
    }
    else {
      if (bVar11 != 2) {
        *(undefined1 *)(extraout_A1_04 + 0x7c) = 1;
        *(undefined1 *)(extraout_A1_04 + 0x7d) = 1;
        goto LAB_0000fd16;
      }
code_r0x0000fcfe:
      bVar11 = *(byte *)((int)puVar12 + 0x31);
      *(byte *)((int)puVar12 + 0x31) = bVar11 | 4;
      if ((bVar11 & 4) == 0) {
sub_0fde4:
        sub_00e46();
        *extraout_A1_05 = 0x28;
        if (_fase == 4) {
          extraout_A1_05[1] = extraout_A1_05[1] | 0x10;
        }
        *(undefined2 *)(extraout_A1_05 + 0x42) = *(undefined2 *)(extraout_A0_09 + 0x42);
        sub_09328();
        *(undefined4 *)(extraout_A1_06 + 4) = *(undefined4 *)(extraout_A0_10 + 4);
        *(undefined2 *)(extraout_A1_06 + 0xe) = *(undefined2 *)(extraout_A0_10 + 0xe);
        *(undefined2 *)(extraout_A1_06 + 8) = *(undefined2 *)(extraout_A0_10 + 8);
        *(undefined2 *)(extraout_A1_06 + 0x30) = 0x300;
        *(undefined4 *)(extraout_A1_06 + 0x24) = 0xfffa0000;
        uVar3 = 4;
        if ((*(byte *)(*(short *)(extraout_A0_10 + 0x42) + 9) & 2) == 0) {
          uVar3 = 0xfffffffc;
        }
        *(short *)(extraout_A1_06 + 0x1c) = (short)uVar3;
        return uVar3;
      }
    }
    pcVar19 = (char *)(int)(short)puVar12[0x21];
    if (*pcVar19 == '\'') {
      puVar12[10] = *(ushort *)(pcVar19 + 0x14);
      puVar12[10] = puVar12[10] + 8;
      puVar12[8] = *(ushort *)(pcVar19 + 0x10);
      *(int *)(puVar12 + 8) = *(int *)(puVar12 + 0x2a) + *(int *)(puVar12 + 8);
      *(int *)(puVar12 + 0x2a) = *(int *)(puVar12 + 0xe) + *(int *)(puVar12 + 0x2a);
      if ((*(byte *)((int)puVar12 + 0x31) & 2) == 0) {
        uVar3 = gravidade_e_chao();
        if (extraout_A0_08[0xc] < 0x80) {
          return uVar3;
        }
        pcVar19 = (char *)(int)(short)extraout_A0_08[0x21];
        if ((*(short *)(pcVar19 + 8) != 0) &&
           (puVar12 = extraout_A0_08, *(short *)(pcVar19 + 8) != 2)) {
LAB_0000fe3e:
          puVar12[0x18] = 0x300;
          return uVar3;
        }
        *(byte *)((int)extraout_A0_08 + 0x31) = *(byte *)((int)extraout_A0_08 + 0x31) | 2;
        extraout_A0_08[0xe] = 4;
        extraout_A0_08[0xf] = 0;
        puVar12 = extraout_A0_08;
      }
      sVar9 = 0x18;
      if ((pcVar19[9] & 2U) != 0) {
        sVar9 = -8;
      }
      uVar4 = sVar9 + *(short *)(pcVar19 + 0x10);
      if ((short)uVar4 <= (short)puVar12[8]) {
        if (pcVar19[0x30] == '\v') {
          bVar11 = pcVar19[0x31];
          pcVar19[0x31] = bVar11 | 4;
          if ((bVar11 & 4) != 0) {
            pcVar19[0x31] = pcVar19[0x31] | 8;
            puVar12[8] = *(ushort *)(pcVar19 + 0x10);
            uVar3 = 0xfffffff1;
            if ((pcVar19[9] & 2U) != 0) {
              uVar3 = 0xf;
            }
            puVar12[8] = (short)uVar3 + puVar12[8];
            puVar12[0x18] = 0x400;
            return uVar3;
          }
          puVar12[0x18] = 0x200;
          return (uint)uVar4;
        }
        puVar12[0x18] = 0x100;
      }
      return (uint)uVar4;
    }
    goto objeto_apaga;
  case (uint *)0xfd00:
    goto code_r0x0000fcfe;
  case (uint *)0xfdde:
    return (uint)CONCAT11(uVar2,bVar7 - 0x30);
  case (uint *)0xfde0:
    pbVar16 = (byte *)((int)extraout_A0_05 + unaff_D4 * 8 + -0x47);
    *pbVar16 = *pbVar16 | 0x75;
    goto sub_0fde4;
  case (uint *)0xfe1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xffde:
    if (bVar22) {
      return 0;
    }
    puVar14 = (undefined1 *)(int)*(short *)((short)extraout_A0_05[0x1f] + 0x52);
    if (((puVar14 == &jogador1) || (puVar14 == &jogador2)) &&
       (uVar3 = CONCAT11(uVar2,puVar14[0x30]) & 0xfffffffe, (char)uVar3 == 'H')) {
      bVar11 = *(byte *)((int)extraout_A0_05 + 0x31);
      *(byte *)((int)extraout_A0_05 + 0x31) = bVar11 | 8;
      if ((bVar11 & 8) == 0) {
        sorteia();
        uVar24 = velocidade_ate_o_ponto();
        *(undefined8 *)(extraout_A0_11 + 0x1c) = uVar24;
        return (uint)((ulonglong)uVar24 >> 0x20);
      }
    }
    else if ((*(byte *)((int)extraout_A0_05 + 0x31) & 8) == 0) {
      *(byte *)((int)extraout_A0_05 + 1) = *(byte *)((int)extraout_A0_05 + 1) | 4;
      extraout_A0_05[0x12] = 0xfffb;
      extraout_A0_05[0x13] = 0;
      *(int *)(extraout_A0_05 + 0xe) = -*(int *)(extraout_A0_05 + 0xe);
      extraout_A0_05[0x18] = 0x300;
      return uVar3;
    }
    *(char *)(extraout_A0_05 + 0x1a) = '0';
    uVar24 = velocidade_ate_o_ponto();
    *(undefined8 *)(extraout_A0_12 + 0x1c) = uVar24;
    return (uint)((ulonglong)uVar24 >> 0x20);
  case (uint *)0x10190:
    do {
      if (((*(char *)puVar18 != '\0') && (bVar21 = (*puVar18 & 0x10000) == 0, bVar21)) &&
         (uVar3 = sub_09350(), puVar12 = extraout_A0_13, puVar18 = extraout_A1_07, bVar21)) {
        *(ushort *)(extraout_A1_07 + 0xc) = 0x300;
        *(ushort *)((int)extraout_A1_07 + 0x3e) = (ushort)unaff_A2;
        _DAT_fffffb42 = (short)extraout_A1_07 + 0x80;
        return uVar3;
      }
      puVar18 = puVar18 + 0x20;
    } while (puVar18 < &DAT_ffffc900);
    goto objeto_apaga;
  case (uint *)0x1021f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x1036a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10406:
    *puVar18 = uVar8;
    puVar18[1] = uVar8;
    puVar18[2] = uVar8;
    puVar18[3] = uVar8;
    puVar18[4] = uVar8;
    return uVar3;
  case (uint *)0x10407:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10486:
    *unaff_A2 = *puVar18;
    unaff_A2[1] = puVar18[1];
    unaff_A2[2] = puVar18[2];
    unaff_A2[3] = puVar18[3];
    unaff_A2[4] = puVar18[4];
    unaff_A2[5] = puVar18[5];
    unaff_A2[6] = puVar18[6];
    return uVar3;
  case (uint *)0x104c6:
    *unaff_A2 = *puVar18;
    *unaff_A2 = puVar18[1];
    *unaff_A2 = puVar18[2];
    *unaff_A2 = puVar18[3];
    *unaff_A2 = puVar18[4];
    *unaff_A2 = puVar18[5];
    *unaff_A2 = puVar18[6];
    *unaff_A2 = puVar18[7];
    return uVar3;
  case (uint *)0x104c7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x104de:
    if (bVar22) {
      uVar8 = 0x2a6d365a;
    }
    uVar8 = uVar8 * 0x29;
    uVar4 = (short)(uVar8 >> 0x10) + (short)uVar8;
    _DAT_ffffff40 = CONCAT22((short)uVar8,uVar4) << 0x10 | uVar8 & 0xffff;
    return (uint)uVar4;
  case (uint *)0x106de:
    *extraout_A0_05 = *extraout_A0_05 | 0x1e3b;
    _DAT_00c00004 = _DAT_ffffff48;
    sub_07fb8();
    sVar9 = 0x1f9;
    do {
      sub_103d0();
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
    _modo_vblank = 0;
    _cena = 0;
    _tempo_divisor = 0x5a;
    fade_entrada = 1;
    _passos_fade = 0x40;
    DAT_fffffa04 = 1;
    sub_195f6();
    som_driver_carrega();
    sub_119ac();
    fase_carrega();
    hud_monta();
    ciclo_paleta_init();
    sombra_paleta_monta();
    fase_arte_extra();
    fase_carrega_posicoes_inimigos();
    sub_112c0();
    sub_10526();
    _DAT_00c00004 = _DAT_ffffff46;
    _modo = _modo + 2;
    sub_107f2();
    objetos_executa_jogo();
    uVar3 = texto_sprites_grandes();
    sprites_restantes = sprites_restantes + -0xb;
    sprite_link = sprite_link + '\v';
    return uVar3;
  case (uint *)0x107de:
    *(byte *)((int)extraout_A0_05 + -1) =
         *(byte *)((int)extraout_A0_05 + -1) | '\x01' << (uVar6 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x107e5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10807:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x1081f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10846:
    fase_init();
    sub_107f2();
    musica_fase_toca();
    uVar3 = kosinski();
    _passos_fade = 0x40;
    _tempo_divisor = 0x5a;
    return uVar3;
  case (uint *)0x10847:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10856:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10a24:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10bdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10d5a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10f46:
    do {
      do {
        uVar3 = sub_104c6();
        unaff_D3w = unaff_D3w - 1;
      } while (unaff_D3w != 0xffff);
      unaff_D7w = unaff_D7w + -1;
      unaff_D3w = unaff_D6w;
    } while (unaff_D7w != -1);
code_r0x00010f5a:
    return uVar3;
  case (uint *)0x10f5a:
    goto code_r0x00010f5a;
  case (uint *)0x11c06:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x11d1e:
    if (99 < uVar6) {
      _DAT_ffffde04 = _DAT_ffffde04 + 1;
      return uVar3;
    }
    while( true ) {
      uVar4 = (ushort)uVar8;
      if (uVar6 < uVar4) break;
      if (uVar6 == uVar4) {
        _DAT_ffffde20 = _DAT_ffffde20 + 0xce;
        uVar4 = uVar4 + 0x19;
        unaff_D2w = unaff_D2w + 1;
        break;
      }
      uVar8 = (uint)(ushort)(uVar4 + 0x19);
      unaff_D2w = unaff_D2w + 1;
    }
    puVar18 = (uint *)((short)(unaff_D2w * 100) + 0xff9000);
    uVar6 = (uVar6 + 0x19) - uVar4;
code_r0x00011d5a:
    _DAT_ffffde20 = _DAT_ffffde20 + 2;
    uVar6 = uVar6 * 2;
    uVar3 = (uint)uVar6;
    _DAT_ffffde28 = *(undefined2 *)((int)puVar18 + (int)(short)uVar6);
    _DAT_ffffde2a = *(short *)((int)puVar18 + (short)uVar6 + 0x32);
    _DAT_ffffde08 = _DAT_ffffde08 + 1;
    _DAT_ffffde02 = 2;
    if (_DAT_ffffde2a == -0x7929) {
      return uVar3;
    }
    sVar9 = 2;
    pcVar19 = &som_fila;
    do {
      if (*pcVar19 == -0x5f) {
        _DAT_ffffde02 = 2;
        return uVar3;
      }
      sVar9 = sVar9 + -1;
      pcVar19 = pcVar19 + 1;
    } while (sVar9 != -1);
    sVar9 = 2;
    pcVar19 = &som_fila;
    do {
      if (*pcVar19 == '\0') {
        *pcVar19 = -0x5f;
        return uVar3;
      }
      pcVar19 = pcVar19 + 1;
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
    _DAT_ffffde02 = 2;
    return uVar3;
  case (uint *)0x11d5a:
    goto code_r0x00011d5a;
  case (uint *)0x12c07:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x12d47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x12d5a:
    uVar3 = sub_12d9e();
    *(undefined1 *)(extraout_A0_14 + 0x5a) = 0x17;
    *(undefined1 *)(extraout_A0_14 + 0x30) = 0xe;
    return uVar3;
  case (uint *)0x12e46:
    *(byte *)(extraout_A0_05 + (short)unaff_D3w + 0x1e) =
         *(byte *)(extraout_A0_05 + (short)unaff_D3w + 0x1e) | 0x75;
    *(undefined4 *)(extraout_A0_05 + -2) = *(undefined4 *)((int)extraout_A0_05 + unaff_D7w + 0x28);
    uVar3 = sub_140ce();
    *(byte *)(extraout_A0_15 + 1) = *(byte *)(extraout_A0_15 + 1) | 4;
    *(char *)(extraout_A0_15 + 0x30) = *(char *)(extraout_A0_15 + 0x30) + '\x01';
    return uVar3;
  case (uint *)0x12f46:
    *extraout_A0_05 = *extraout_A0_05 | 0x6712;
    *(byte *)((int)extraout_A0_05 + 3) = *(byte *)((int)extraout_A0_05 + 3) | 4;
    extraout_A0_05[0x2b] = 0xd;
    *(char *)(extraout_A0_05 + 0x19) = '\x02';
    return uVar3;
  case (uint *)0x13fd8:
    if (!bVar22) {
      *(int *)(extraout_A0_05 + 0xe) = -*(int *)(extraout_A0_05 + 0xe);
      *(int *)(extraout_A0_05 + 0x2f) = -*(int *)(extraout_A0_05 + 0x2f);
    }
    return uVar3;
  case (uint *)0x14606:
    sub_1577c();
    uVar3 = distancia_ao_alvo();
    sVar9 = *(short *)(extraout_A0_21 + 0x50);
    *(byte *)(extraout_A0_21 + 9) = *(byte *)(extraout_A0_21 + 9) & 0xfd;
    pbVar16 = (byte *)(sVar9 + 9);
    *pbVar16 = *pbVar16 & 0xfd;
    if (unaff_D7w < 0) {
      *(byte *)(extraout_A0_21 + 9) = *(byte *)(extraout_A0_21 + 9) | 2;
      pbVar16 = (byte *)(sVar9 + 9);
      *pbVar16 = *pbVar16 | 2;
    }
    return uVar3;
  case (uint *)0x14616:
    uVar3 = sub_154e0();
    if (unaff_D7w == 0) {
      sub_1566e();
      uVar3 = sub_12a78();
      *(byte *)(extraout_A0_16 + 1) = *(byte *)(extraout_A0_16 + 1) & 0xfb;
      pbVar16 = (byte *)(*(short *)(extraout_A0_16 + 0x50) + 1);
      *pbVar16 = *pbVar16 & 0xfb;
      *(undefined2 *)(extraout_A0_16 + 0x54) = 4;
      *(undefined1 *)(extraout_A0_16 + 0x30) = 2;
      return uVar3;
    }
    return uVar3;
  case (uint *)0x14647:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x14a53:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x14a97:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x14a98:
    sub_1572a();
    *(undefined2 *)(extraout_A0_17 + 0x54) = 8;
    *(undefined1 *)(extraout_A0_17 + 0x5b) = 1;
    sVar9 = *(short *)(extraout_A0_17 + 0x50);
    pbVar16 = (byte *)(sVar9 + 1);
    *pbVar16 = *pbVar16 & 0xfa;
    *(undefined2 *)(sVar9 + 0xe) = 0x225c;
    anim_define_mesmo_mapa(extraout_A0_17);
    sub_1566e();
    sub_15704();
    puVar18 = (uint *)(int)(short)extraout_A0_18[0x28];
    puVar12 = extraout_A0_18;
code_r0x00014ade:
    *(byte *)((int)puVar18 + 9) = *(byte *)((int)puVar18 + 9) & 0xfd;
    if ((*(byte *)((int)puVar12 + 9) & 2) != 0) {
      *(byte *)((int)puVar18 + 9) = *(byte *)((int)puVar18 + 9) | 2;
    }
    iVar15 = (int)(short)puVar12[0x28];
    *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(puVar12 + 8);
    *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(puVar12 + 10);
    *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(puVar12 + 0xc);
    *(short *)(iVar15 + 0x10) = sRam0003505c + *(short *)(iVar15 + 0x10);
    *(short *)(iVar15 + 0x18) = sRam0003505e + *(short *)(iVar15 + 0x18);
    return 8;
  case (uint *)0x14ad8:
    puVar12 = extraout_A0_05;
    goto code_r0x00014ade;
  case (uint *)0x14c46:
    objeto_move();
    uVar3 = sub_1569c();
    if (*(short *)(extraout_A0_19 + 0x1c) < 0) {
      if (0x80 < *(short *)(extraout_A0_19 + 0x28)) {
        return uVar3;
      }
    }
    else if (*(short *)(extraout_A0_19 + 0x28) < 0x1c0) {
      return uVar3;
    }
    sub_1577c();
    uVar3 = sub_1566e();
    *(undefined2 *)(extraout_A0_20 + 0x54) = 1;
    *(undefined1 *)(extraout_A0_20 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_20 + 0x30) = 2;
    return uVar3;
  case (uint *)0x14f06:
    bVar11 = *(byte *)((int)extraout_A0_05 + 0x37);
    *(byte *)((int)extraout_A0_05 + 0x37) = bVar11 & 0xfb;
    if (((bVar11 & 4) == 0) &&
       (uVar4 = extraout_A0_05[0x2a] - 1, extraout_A0_05[0x2a] = uVar4, uVar4 != 0)) {
      if (*(char *)((short)extraout_A0_05[0x2e] + 0x7d) == '\x06') {
        *(char *)((int)extraout_A0_05 + 0x5b) = '\0';
        *(char *)(extraout_A0_05 + 0x18) = '\t';
        return uVar3;
      }
      if (*(char *)((short)extraout_A0_05[0x2e] + 0x7d) == '\x02') {
        return uVar3;
      }
    }
    *(char *)((int)extraout_A0_05 + 0x5b) = '\0';
    *(char *)(extraout_A0_05 + 0x18) = '\x03';
    return uVar3;
  case (uint *)0x160ae:
    uVar3 = 0xffff0000;
sub_160c8:
    *(uint *)(extraout_A0_05 + 0x10) = uVar3;
    goto chefe_move;
  case (uint *)0x160c2:
    if (bVar22) {
      uVar3 = 0x8000;
    }
    goto sub_160c8;
  case (uint *)0x160d0:
    sub_16234();
    if ((*(ushort *)(extraout_A1_08 + 0x14) < 0x14) || (*(ushort *)(extraout_A0_23 + 0x50) < 0x19))
    {
      *(undefined1 *)(extraout_A0_23 + 0x67) = 0;
    }
    iVar15 = 0x40000;
    if (*(char *)(extraout_A0_23 + 0x5d) == '\x02') {
      iVar15 = 0x48000;
    }
    if (*(char *)(extraout_A0_23 + 0x60) < '\0') {
      iVar15 = -iVar15;
    }
    *(int *)(extraout_A0_23 + 0x1c) = iVar15;
    sub_179ac();
    puVar12 = extraout_A0_22;
    goto chefe_move;
  case (uint *)0x16126:
    sub_17a94();
    sub_17b2c();
    chefe_recebe_dano();
    chefe_agarrado_comando();
    chefe_contato();
    if (unaff_D7w == 1) {
      *(undefined1 *)(extraout_A1_09 + 0x7d) = 1;
    }
    *(char *)((int)extraout_A0_24 + 0x79) = '\0';
    iVar15 = 0x16152;
    puVar12 = extraout_A0_24;
    goto despacha_subestado_67;
  case (uint *)0x161de:
    puVar18 = (uint *)((int)puVar18 + -2);
    *(ushort *)puVar18 = *(ushort *)puVar18 | 0x670a;
    bVar21 = extraout_A0_05[0x29] < 6;
code_r0x000161e8:
    if (bVar21) {
      *(char *)((int)extraout_A0_05 + 0x67) = '\0';
      *(char *)((int)extraout_A0_05 + 0x6d) = '\0';
      *(byte *)((int)extraout_A0_05 + 1) = *(byte *)((int)extraout_A0_05 + 1) | 4;
      extraout_A0_05[0xe] = 0;
      extraout_A0_05[0xf] = 0;
      extraout_A0_05[0x10] = 0;
      extraout_A0_05[0x11] = 0;
      extraout_A0_05[0x12] = 0;
      extraout_A0_05[0x13] = 0;
      return 0;
    }
    goto code_r0x000161ea;
  case (uint *)0x161e4:
    bVar21 = false;
    goto code_r0x000161e8;
  case (uint *)0x161e6:
    *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x6538;
code_r0x000161ea:
sub_161f4:
    uVar3 = 0x80000;
    uVar8 = 0x18;
code_r0x000161fc:
    if ((puVar18[2] & 0x2000000) != 0) {
      uVar8 = (uint)(ushort)-(short)uVar8;
    }
LAB_00016206:
    if ((short)((*(ushort *)(puVar18 + 4) + (short)uVar8) - extraout_A0_05[8]) < 0) {
code_r0x00016210:
      uVar3 = -uVar3;
    }
LAB_00016212:
    *(uint *)(extraout_A0_05 + 0xe) = uVar3;
    sub_179ac();
    sub_16bc6();
    puVar12 = extraout_A0_25;
chefe_move:
    *(int *)(puVar12 + 8) = *(int *)(puVar12 + 0xe) + *(int *)(puVar12 + 8);
    uVar3 = *(int *)(puVar12 + 10) + *(int *)(puVar12 + 0x10);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(puVar12 + 10) = uVar3;
    uVar3 = *(int *)(puVar12 + 0xc) + *(int *)(puVar12 + 0x12);
    if (*(uint *)(puVar12 + 0x26) < uVar3) {
      uVar3 = *(uint *)(puVar12 + 0x26);
    }
    *(uint *)(puVar12 + 0xc) = uVar3;
    return uVar3;
  case (uint *)0x161ea:
    goto code_r0x000161ea;
  case (uint *)0x161f0:
    *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x652e;
    goto sub_161f4;
  case (uint *)0x161fc:
    goto code_r0x000161fc;
  case (uint *)0x161fe:
    uVar8 = CONCAT31((int3)(uVar8 >> 8),(byte)uVar4) | 8;
    goto code_r0x000161fc;
  case (uint *)0x16206:
    goto LAB_00016206;
  case (uint *)0x1620c:
    *(byte *)extraout_A0_05 = *(byte *)extraout_A0_05 | 2;
    goto code_r0x00016210;
  case (uint *)0x16212:
    goto LAB_00016212;
  case (uint *)0x162de:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x69;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 2;
    break;
  case (uint *)0x162e0:
    bVar21 = (short)(unaff_D3w - *(ushort *)(puVar18 + 5)) < 0;
code_r0x000162e4:
    if (!bVar21) {
      return uVar3;
    }
    break;
  case (uint *)0x162e4:
    goto code_r0x000162e4;
  case (uint *)0x162e8:
    goto LAB_000162e8;
  case (uint *)0x162fc:
    *unaff_A6 = *unaff_A6 | 0x1038b8b0;
    uVar3 = sub_162a4();
    *(undefined2 *)(extraout_A0_26 + 0x72) = 0xb880;
    return uVar3;
  case (uint *)0x169ec:
    if (bVar22) {
      uVar8 = (uint)(ushort)-uVar4;
      unaff_D3w = -unaff_D3w;
      *(byte *)((int)extraout_A0_05 + 9) = *(byte *)((int)extraout_A0_05 + 9) | 2;
    }
    extraout_A0_05[8] = (short)uVar8 + extraout_A0_05[8];
    extraout_A0_05[0xc] = unaff_D2w + extraout_A0_05[0xc];
    extraout_A0_05[0xe] = unaff_D3w;
    cVar1 = *(char *)(extraout_A0_05 + 0x31) + -1;
    *(char *)(extraout_A0_05 + 0x31) = cVar1;
    if (cVar1 == '\0') {
      uVar3 = sub_095e8();
      extraout_A0_27[0x66] = 0;
      extraout_A0_27[0x30] = 5;
      if (0 < *(short *)(extraout_A0_27 + 0x32)) {
        extraout_A0_27[0x62] = 8;
        sVar9 = 0x1c;
        if (extraout_A0_27[0x60] != 0) {
          sVar9 = 0x1e;
        }
        iVar15 = *(int *)((short)((*extraout_A0_27 - 0x55) * 4) + 0x158b4);
        *(short *)(extraout_A0_27 + 8) = sVar9;
        extraout_A0_27[10] = 0;
        iVar15 = *(short *)(iVar15 + sVar9) + iVar15;
        pbVar16 = (byte *)(iVar15 + 1);
        extraout_A0_27[0xc] = *pbVar16;
        extraout_A0_27[0xd] = *pbVar16;
        uVar4 = *(ushort *)(iVar15 + 2);
        uVar3 = uVar4 & 0xffff7fff;
        pbVar16 = pbVar16 + (short)uVar3;
        if ((uVar4 & 0x8000) != 0) {
          pbVar16 = pbVar16 + 2;
        }
        extraout_A0_27[2] = *pbVar16;
        extraout_A0_27[3] = pbVar16[1];
        return uVar3;
      }
      extraout_A0_27[0x62] = 0x6e;
      if ((DAT_fffffa05 & 0x40) == 0) {
        return uVar3;
      }
      if (extraout_A0_27[0x5d] != 0) {
        if (0 < *(short *)(*(short *)(extraout_A0_27 + 0x5e) + 0x32)) {
          return uVar3;
        }
        if (extraout_A0_27[0x58] != 0) {
          return uVar3;
        }
        *(undefined1 *)(*(short *)(extraout_A0_27 + 0x5e) + 0x58) = 1;
      }
      if (jogador1 != '\0') {
        uRamffffb87d = 5;
      }
      if (jogador2 != '\0') {
        uRamffffb8fd = 5;
      }
      _onda_estado = 0xc;
      pbVar16 = &objetos;
      sVar9 = 0x1f;
      do {
        uVar3 = (uint)*pbVar16;
        if (((((*pbVar16 != 0) && ((pbVar16[1] & 1) == 0)) &&
             (bVar21 = *(short *)(pbVar16 + 0xe) == 0, !bVar21)) &&
            ((uVar3 = sub_09350(), pbVar16 = extraout_A1, bVar21 &&
             ((extraout_A1[0x48] & 0x80) == 0)))) && (extraout_A1[0x30] != 6)) {
          if (extraout_D1b == '\0') {
            extraout_A1[0x37] = extraout_A1[0x37] | 2;
            extraout_A1[0x32] = 0xff;
            extraout_A1[0x33] = 0xff;
            extraout_A1[0x30] = 3;
            extraout_A1[0x31] = 0;
          }
          else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
                  ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
            extraout_A1[0x30] = 3;
            extraout_A1[0x31] = 0;
            extraout_A1[0x31] = extraout_A1[0x31] | 1;
            extraout_A1[0x4a] = 0;
            extraout_A1[0x1c] = 0;
            extraout_A1[0x1d] = 4;
            extraout_A1[0x24] = 0xff;
            extraout_A1[0x25] = 0xf9;
            extraout_A1[1] = extraout_A1[1] | 4;
            extraout_A1[10] = 0;
            extraout_A1[8] = 0;
            extraout_A1[9] = 6;
            if (5 < _fase) {
              extraout_A1[8] = 0;
              extraout_A1[9] = 4;
              *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
            }
          }
        }
        pbVar16 = pbVar16 + 0x80;
        sVar9 = sVar9 + -1;
      } while (sVar9 != -1);
      return uVar3;
    }
    goto chefe_move;
  case (uint *)0x16bed:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x16ccf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x16df6:
    if (0x1bf < (short)uVar4) {
      extraout_A0_05[0xe] = 4;
      extraout_A0_05[0xf] = 0;
      if (0x11f < (short)uVar4) {
        *(int *)(extraout_A0_05 + 0xe) = -*(int *)(extraout_A0_05 + 0xe);
      }
      extraout_A0_05[0x10] = 4;
      extraout_A0_05[0x11] = 0;
      if (0x37 < *(ushort *)(puVar18 + 5)) {
        *(int *)(extraout_A0_05 + 0x10) = -*(int *)(extraout_A0_05 + 0x10);
      }
      *(char *)(extraout_A0_05 + 0x2e) = 'H';
      if (*(char *)((int)extraout_A0_05 + 0x5d) == '\x02') {
        *(char *)(extraout_A0_05 + 0x2e) = 'F';
      }
      *(char *)((int)extraout_A0_05 + 0x67) = '\t';
      if ((extraout_A0_05[4] != 0x28) && (extraout_A0_05[4] != 0x2a)) {
        sub_1588a();
        puVar12 = extraout_A0_28;
      }
      goto chefe_move;
    }
    if (*(char *)((int)extraout_A0_05 + 0x77) == '\0') {
      unaff_D2w = extraout_A0_05[0x28];
      if (unaff_D2w < 0x78) {
        *(byte *)(extraout_A0_05 + 0x35) = *(byte *)(extraout_A0_05 + 0x35) | 1;
      }
      if ((((*(char *)((int)extraout_A0_05 + 0x67) != '\b') && (unaff_D2w < 0x78)) &&
          (0x27 < unaff_D2w)) && (extraout_A0_05[0x29] < 0x14)) {
        *(char *)((int)extraout_A0_05 + 0x67) = '\b';
        extraout_A0_05[0xe] = 4;
        extraout_A0_05[0xf] = 0;
        if (*(char *)(extraout_A0_05 + 0x30) != '\0') {
          *(int *)(extraout_A0_05 + 0xe) = -*(int *)(extraout_A0_05 + 0xe);
        }
        if (extraout_A0_05[4] != 0) {
          sub_15888();
          puVar12 = extraout_A0_29;
        }
        goto chefe_move;
      }
      uVar4 = *(ushort *)(puVar18 + 7);
      if (uVar4 == 0) {
        if (*(char *)(extraout_A0_05 + 0x30) == '\0') {
          if ((*(byte *)((int)puVar18 + 0x31) & 2) != 0) goto joined_r0x00016ee4;
        }
        else if ((*(byte *)((int)puVar18 + 0x31) & 2) == 0) goto code_r0x00016ed6;
        if (0x67 < unaff_D2w) goto LAB_00016f3a;
      }
      else {
        if (*(char *)(extraout_A0_05 + 0x30) != '\0') {
          uVar4 = -uVar4;
        }
        if ((short)uVar4 < 0) {
          if (0x77 < unaff_D2w) goto LAB_00016f3a;
        }
        else {
joined_r0x00016ee4:
          if (0x4f < unaff_D2w) goto LAB_00016f3a;
        }
      }
      if (*(char *)((int)extraout_A0_05 + 0x61) == '\0') {
        if (extraout_A0_05[0x29] < 0x10) goto sub_16f0e;
      }
      else if (extraout_A0_05[0x29] < 8) {
sub_16f0e:
        *(char *)((int)extraout_A0_05 + 0x67) = '\0';
        *(char *)(extraout_A0_05 + 0x3c) = '\0';
        *(char *)(extraout_A0_05 + 0x18) = *(char *)(extraout_A0_05 + 0x18) + '\x01';
        som_toca();
        cVar1 = *(char *)(extraout_A0_30 + 10);
        uVar3 = sub_1588a();
        if (cVar1 != '\x02') {
          *(undefined1 *)(extraout_A0_31 + 10) = 1;
        }
        return uVar3;
      }
    }
LAB_00016f3a:
    iVar15 = 0x16f42;
    puVar12 = extraout_A0_05;
despacha_subestado_67:
                    /* WARNING: Could not recover jumptable at 0x00017a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(iVar15 + *(short *)(iVar15 + (short)((*(byte *)((int)puVar12 + 0x67) & 0x7f)
                                                           * 2))))();
    return uVar3;
  case (uint *)0x16ed6:
code_r0x00016ed6:
    goto joined_r0x00016ee4;
  }
LAB_000162e8:
  return uVar3;
}

/* 0x0FB7A  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000fbf0) overlaps instruction at (ram,0x0000fbee)
    */
/* WARNING: Removing unreachable block (ram,0x00015650) */
/* WARNING: Removing unreachable block (ram,0x00014634) */
/* WARNING: Removing unreachable block (ram,0x00015658) */
/* WARNING: Removing unreachable block (ram,0x0001565e) */
/* WARNING: Removing unreachable block (ram,0x00015666) */
uint sub_0fb7a(void)

{
  char cVar1;
  undefined1 uVar2;
  ushort uVar4;
  uint uVar3;
  ushort uVar5;
  byte bVar7;
  ushort uVar6;
  undefined2 extraout_D1u;
  char extraout_D1b;
  byte bVar10;
  short sVar9;
  uint uVar8;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int unaff_D4;
  ushort unaff_D6w;
  short unaff_D7w;
  byte bVar11;
  ushort *extraout_A0;
  ushort *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int in_A0;
  int extraout_A0_03;
  ushort *extraout_A0_04;
  ushort *extraout_A0_05;
  ushort *extraout_A0_06;
  ushort *extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  ushort *extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  ushort *extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  ushort *extraout_A0_21;
  int extraout_A0_22;
  ushort *extraout_A0_23;
  ushort *extraout_A0_24;
  int extraout_A0_25;
  byte *extraout_A0_26;
  ushort *extraout_A0_27;
  ushort *extraout_A0_28;
  int extraout_A0_29;
  int extraout_A0_30;
  ushort *puVar12;
  byte *extraout_A1;
  char *pcVar13;
  int extraout_A1_00;
  undefined1 *puVar14;
  int extraout_A1_01;
  int iVar15;
  byte *pbVar16;
  short *psVar17;
  undefined1 *extraout_A1_02;
  uint *puVar18;
  undefined1 *extraout_A1_03;
  int extraout_A1_04;
  char *pcVar19;
  undefined1 *extraout_A1_05;
  int extraout_A1_06;
  uint *extraout_A1_07;
  int extraout_A1_08;
  int extraout_A1_09;
  uint *unaff_A2;
  ushort *puVar20;
  ushort *unaff_A4;
  uint *unaff_A6;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  
  *(undefined4 *)(in_A0 + 0x1c) = 0x40000;
  bVar21 = true;
  uVar3 = anim_define_virado_ao_alvo();
  if (!bVar21) {
    *(int *)(extraout_A0_03 + 0x1c) = -*(int *)(extraout_A0_03 + 0x1c);
  }
  *(undefined2 *)(extraout_A0_03 + 0xc) = 0x301;
  bVar21 = false;
  if ((*(byte *)(extraout_A0_03 + 0x31) & 8) != 0) {
    cVar1 = *(char *)(extraout_A0_03 + 0x50) + -1;
    *(char *)(extraout_A0_03 + 0x50) = cVar1;
    if (cVar1 != '\0') {
      return uVar3;
    }
    *(undefined2 *)(extraout_A0_03 + 0x30) = 0x800;
    return uVar3;
  }
  uVar3 = contato_troca_estado();
  if (bVar21) {
    return uVar3;
  }
  move_com_colisao();
  extraout_A0_04[10] = *(ushort *)((short)extraout_A0_04[0x21] + 0x14);
  uVar4 = extraout_A0_04[8] - *(short *)((short)extraout_A0_04[0x21] + 0x10);
  if ((short)uVar4 < 0) {
    uVar4 = -uVar4;
  }
  uVar8 = CONCAT22(extraout_D1u,uVar4);
  puVar18 = (uint *)0xfbde;
  uVar5 = (ushort)*(byte *)(extraout_A0_04 + 0x20);
  bVar23 = CARRY2(uVar5,uVar5);
  uVar6 = uVar5 * 2;
  uVar3 = (uint)uVar6;
  bVar21 = false;
  bVar22 = uVar5 == 0;
code_r0x0000fbd6:
  puVar18 = (uint *)((int)*(short *)((int)puVar18 + (int)(short)uVar6) + (int)puVar18);
  bVar7 = (byte)uVar6;
  uVar2 = (undefined1)(uVar6 >> 8);
  bVar11 = (byte)unaff_D7w;
  puVar12 = extraout_A0_04;
  switch(puVar18) {
  case (uint *)0x9302:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x95c0:
    _DAT_ffffc900 = 0x2900;
    return uVar3 | 0x51cfffec;
  case (uint *)0x9cec:
    *(byte *)((int)extraout_A0_04 + (int)(short)uVar6) =
         *(byte *)((int)extraout_A0_04 + (int)(short)uVar6) | 0xe8;
    pbVar16 = (byte *)((int)puVar18 + (short)uVar6 + 2);
    *pbVar16 = *pbVar16 | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x9dc0:
    DAT_fffffa70 = DAT_fffffa70 + '\x01';
    bVar11 = *(char *)extraout_A0_04 - 0x20;
    sVar9 = 2;
    pcVar19 = &DAT_fffffa60;
    if (_fase == 0) {
      sVar9 = 1;
      pcVar19 = &DAT_fffffa61;
    }
    do {
      pcVar13 = pcVar19;
      if (*(char *)((short)(ushort)bVar11 + 0xa4e) == *pcVar13) break;
      sVar9 = sVar9 + -1;
      pcVar19 = pcVar13 + 1;
    } while (sVar9 != -1);
    pcVar13[5] = pcVar13[5] + -1;
    bVar7 = *(char *)((int)extraout_A0_04 + 0x49) + *(char *)((short)(ushort)bVar11 + 0xa5a);
    bVar10 = bVar7 & 0x7f;
    if ((bVar7 & 0x80) == 0) {
      iVar15 = -0x595;
      if ((bVar10 != DAT_fffffa6a) && (iVar15 = -0x594, bVar10 != DAT_fffffa6b)) {
        return (uint)bVar11;
      }
    }
    else {
      do {
      } while (bVar10 != DAT_fffffa6c);
      iVar15 = -0x593;
    }
    *(char *)(iVar15 + 2) = *(char *)(iVar15 + 2) + -1;
    return (uint)bVar11;
  case (uint *)0xa90c:
    puVar12 = extraout_A0_04 + 2;
    *(ushort **)extraout_A0_04 = unaff_A4;
    bVar11 = bVar11 | 0xfe;
    if (_DAT_fffffb22 != 0) {
      sVar9 = 4;
      puVar20 = (ushort *)0xfffffb24;
      uVar4 = _DAT_fffffb22;
      do {
        uVar3 = (uint)*puVar20;
        bVar21 = *puVar20 == 0;
        if (!bVar21) {
          uVar3 = colisao_mutua_testa();
          puVar12 = extraout_A0;
          iVar15 = extraout_A1_00;
          if (!bVar21) goto sub_0a98c;
          bVar7 = (char)uVar4 - 1;
          uVar4 = (ushort)bVar7;
          if (bVar7 == 0) break;
        }
        sVar9 = sVar9 + -1;
        puVar20 = puVar20 + 1;
      } while (sVar9 != -1);
    }
    if (jogadores_ativos == '\x03') {
      puVar14 = &jogador1;
      if (puVar12[0x1f] == 0xb800) {
        puVar14 = &jogador2;
      }
      if (((*(short *)(puVar14 + 100) != 0) &&
          (bVar21 = *(char *)((int)puVar12 + 3) == '\0', !bVar21)) &&
         (uVar3 = colisao_caixas_compara(), !bVar21)) {
        puVar12 = extraout_A0_00;
        iVar15 = extraout_A1_01;
        if (*(char *)(extraout_A1_01 + 0x34) == '\0') {
          bVar11 = 0;
        }
        else {
          bVar11 = 2;
        }
sub_0a98c:
        *(short *)(iVar15 + 0x7e) = (short)puVar12;
        *(byte *)(iVar15 + 0x7c) = bVar11;
        return uVar3;
      }
    }
    return uVar3;
  case (uint *)0xac46:
    uVar3 = sub_0ac78();
    if (bVar11 != 0) {
      uVar3 = sub_0ac78();
    }
    return uVar3;
  case (uint *)0xb140:
    cVar1 = *(char *)unaff_A6;
    *(char *)unaff_A6 = cVar1;
    if (((cVar1 == '\0') && ((*extraout_A0_04 & 0x40) == 0)) &&
       ((bVar21 = (*extraout_A0_04 & 0x20) == 0, bVar21 && (uVar3 = sub_07ea8(), bVar21)))) {
      *(byte *)(extraout_A0_01 + 1) = *(byte *)(extraout_A0_01 + 1) | 0x20;
      *(ushort *)((int)unaff_A6 + 0x3e) = (ushort)extraout_A0_01;
      *(undefined1 *)unaff_A6 = 0x4a;
      uVar3 = *(byte *)(extraout_A0_01 + 1) & 0xffffff10;
      *(byte *)((int)unaff_A6 + 1) =
           *(byte *)(extraout_A0_01 + 1) & 0x10 | *(byte *)((int)unaff_A6 + 1);
    }
    return uVar3;
  case (uint *)0xcc1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xcc86:
    extraout_A0_04[0x28] = CONCAT11(uVar2,*(byte *)unaff_A2 & bVar7);
    uVar4 = extraout_A0_04[0x29] + 0x100;
    if (0xe011 < uVar4) {
      uVar4 = 0xc012;
    }
    extraout_A0_04[0x29] = uVar4;
    return (uint)uVar4;
  case (uint *)0xcd46:
    uVar4 = extraout_A0_04[0x2a] - 1;
    extraout_A0_04[0x2a] = uVar4;
    if (uVar4 != 0) {
      return uVar3;
    }
    extraout_A0_04[0x2a] = 4;
    psVar17 = (short *)0xff5e02;
    sVar9 = 0xdf;
    do {
      *psVar17 = *psVar17 + -1;
      psVar17 = psVar17 + 2;
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
    return 0xffff;
  case (uint *)0xcd86:
    objeto_acha_livre();
    *extraout_A1_02 = 0x67;
    *(short *)(extraout_A0_02 + 0x50) = (short)extraout_A1_02;
    *(undefined2 *)(extraout_A0_02 + 0x54) = 0x15;
    *(undefined1 *)(extraout_A0_02 + 0x30) = 1;
    _camera_y = 0xffb8;
    _DAT_ffffe10e = 0xffc0;
    sub_0ba38();
    cena_ponteiro_paleta();
    paleta_suja = 1;
    do {
      uVar6 = ((*(ushort *)unaff_A6 & 0x100) >> 3 |
              *(ushort *)unaff_A6 >> 0xc | *(ushort *)unaff_A6 & 0x10) * 2;
      uVar4 = *(ushort *)unaff_A6;
      *(ushort *)((short)uVar6 + -0xc00) = uVar4 & 0xeee;
      unaff_A6 = (uint *)((int)unaff_A6 + 2);
    } while ((uVar4 & 1) == 0);
    return (uint)uVar6;
  case (uint *)0xfae0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfaf6:
    uVar6 = uVar6 - *(ushort *)(puVar18 + 4);
    if ((short)uVar6 < 0) {
      uVar6 = -uVar6;
    }
    if (uVar6 < 0x30) {
      extraout_A0_04[0x18] = 0x1000;
      *(byte *)((int)extraout_A0_04 + 0x31) = *(byte *)((int)extraout_A0_04 + 0x31) | 0x40;
    }
    return (uint)uVar6;
  case (uint *)0xfbd5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbd6:
    goto code_r0x0000fbd6;
  case (uint *)0xfbdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbde:
  case (uint *)0xfbe2:
    bVar21 = false;
    *(byte *)(extraout_A0_04 + 0x28) = *(byte *)(extraout_A0_04 + 0x28) | 0x41;
    goto code_r0x0000fbe8;
  case (uint *)0xfbdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbe0:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x28;
sub_0fbe4:
    bVar21 = uVar4 < 0x50;
code_r0x0000fbe8:
    if (!bVar21) {
      return uVar3;
    }
code_r0x0000fbea:
    extraout_A0_04[0x18] = 0x900;
    return uVar3;
  case (uint *)0xfbe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbe4:
    goto sub_0fbe4;
  case (uint *)0xfbe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbe6:
    *extraout_A0_04 = *extraout_A0_04 | 0x64f2;
    goto code_r0x0000fbea;
  case (uint *)0xfbe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbe9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbea:
    goto code_r0x0000fbea;
  case (uint *)0xfbee:
    pbVar16 = (byte *)((int)extraout_A0_04 + uVar3 * 4 + 0x41);
    *pbVar16 = *pbVar16 | 0x75;
    *unaff_A4 = *unaff_A4 | 0x64e4;
    goto code_r0x0000fbf8;
  case (uint *)0xfbf2:
    bVar23 = uVar4 < 0x54;
  case (uint *)0xfbf6:
    if (!bVar23) {
      return uVar3;
    }
code_r0x0000fbf8:
    extraout_A0_04[0x18] = 0xb00;
    *(byte *)((int)extraout_A0_04 + 0x31) = *(byte *)((int)extraout_A0_04 + 0x31) | 0x80;
    return uVar3;
  case (uint *)0xfbfa:
    pbVar16 = (byte *)((int)extraout_A0_04 + (short)uVar6 + 7);
    *pbVar16 = *pbVar16 | 0xe8;
  case (uint *)0xfc02:
    pbVar16 = (byte *)((int)puVar18 + uVar3 * 4 + 0x41);
    *pbVar16 = *pbVar16 | 0x75;
    *extraout_A0_04 = *extraout_A0_04 | 0x64d0;
code_r0x0000fc0c:
    extraout_A0_04[0x18] = 0xc00;
code_r0x0000fc12:
    return uVar3;
  case (uint *)0xfc05:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc06:
    if (0x4f < uVar4) {
      return uVar3;
    }
    goto code_r0x0000fc0c;
  case (uint *)0xfc0e:
    return uVar3;
  case (uint *)0xfc0f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc12:
    goto code_r0x0000fc12;
  case (uint *)0xfc1e:
    uVar3 = uVar6 | 0x31;
    if ((bVar7 | 0x31) == 0) {
      *(byte *)((int)extraout_A0_04 + 1) = *(byte *)((int)extraout_A0_04 + 1) | 9;
      *(char *)(extraout_A0_04 + 0x28) = '\x02';
      *(char *)((int)extraout_A0_04 + 0x51) = '\x01';
    }
    goto LAB_0000fc36;
  case (uint *)0xfc20:
    pbVar16 = (byte *)((int)puVar18 + (short)uVar6 + 0x28);
    *pbVar16 = *pbVar16 | 0x12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc2e:
    *extraout_A0_04 = *extraout_A0_04 | 0x117c;
  case (uint *)0xfc32:
LAB_0000fc36:
    cVar1 = *(char *)((int)extraout_A0_04 + 0x51) + -1;
    *(char *)((int)extraout_A0_04 + 0x51) = cVar1;
    bVar21 = cVar1 == '\0';
    if ((bVar21) && (uVar3 = sub_00e46(), bVar21)) {
      *extraout_A1_03 = 0x28;
      *(ushort *)(extraout_A1_03 + 0x42) = extraout_A0_05[0x21];
      extraout_A1_03[0x34] = *(char *)(extraout_A0_05 + 0x1a);
      cVar1 = *(char *)(extraout_A0_05 + 0x28) + -1;
      *(char *)(extraout_A0_05 + 0x28) = cVar1;
      bVar22 = cVar1 == '\0';
      puVar12 = extraout_A0_05;
code_r0x0000fc5a:
      if (bVar22) {
objeto_apaga:
        sVar9 = 0x1f;
        do {
          puVar12[0] = 0;
          puVar12[1] = 0;
          sVar9 = sVar9 + -1;
          puVar12 = puVar12 + 2;
        } while (sVar9 != -1);
        return 0;
      }
code_r0x0000fc5e:
      *(char *)((int)puVar12 + 0x51) = '\b';
    }
    return uVar3;
  case (uint *)0xfc2f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc5a:
    goto code_r0x0000fc5a;
  case (uint *)0xfc5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc5e:
    goto code_r0x0000fc5e;
  case (uint *)0xfca4:
    if (*(char *)(extraout_A0_04 + 0x20) != '\0') {
      extraout_A0_04[0x18] = 0x400;
      return uVar3;
    }
    bVar7 = *(byte *)((int)extraout_A0_04 + 0x31);
    *(byte *)((int)extraout_A0_04 + 0x31) = bVar7 | 1;
    bVar21 = false;
    if ((bVar7 & 1) == 0) goto code_r0x0000fcbe;
    goto LAB_0000fcf2;
  case (uint *)0xfcba:
    pbVar16 = (byte *)((int)puVar18 + (uVar3 - 0x18));
    *pbVar16 = *pbVar16 | 0x34;
code_r0x0000fcbe:
    *(byte *)((int)extraout_A0_04 + 1) = *(byte *)((int)extraout_A0_04 + 1) | 4;
    extraout_A0_04[0xc] = 0x80;
    extraout_A0_04[0x12] = 0xfff7;
    extraout_A0_04[0x13] = 0;
    extraout_A0_04[0xe] = 0xffff;
    extraout_A0_04[0xf] = 0;
    extraout_A0_04[0x2a] = 0x18;
    bVar7 = *(byte *)((short)extraout_A0_04[0x21] + 9) & 2;
    goto code_r0x0000fcea;
  case (uint *)0xfcde:
    *unaff_A4 = *unaff_A4 | 0x3268;
    bVar7 = (byte)uVar4 | 9;
code_r0x0000fcea:
    bVar21 = bVar7 == 0;
    if (!bVar21) {
      extraout_A0_04[0x2a] = 0xfff8;
      bVar21 = false;
    }
LAB_0000fcf2:
    uVar3 = contato_testa();
    puVar12 = extraout_A0_06;
    if (bVar21) {
LAB_0000fd16:
      if (jogadores_ativos == '\0') goto LAB_0000fe3e;
      *(byte *)((int)extraout_A0_06 + 0x31) = *(byte *)((int)extraout_A0_06 + 0x31) & 0xfb;
    }
    else {
      if (bVar11 != 2) {
        *(undefined1 *)(extraout_A1_04 + 0x7c) = 1;
        *(undefined1 *)(extraout_A1_04 + 0x7d) = 1;
        goto LAB_0000fd16;
      }
code_r0x0000fcfe:
      bVar11 = *(byte *)((int)puVar12 + 0x31);
      *(byte *)((int)puVar12 + 0x31) = bVar11 | 4;
      if ((bVar11 & 4) == 0) {
sub_0fde4:
        sub_00e46();
        *extraout_A1_05 = 0x28;
        if (_fase == 4) {
          extraout_A1_05[1] = extraout_A1_05[1] | 0x10;
        }
        *(undefined2 *)(extraout_A1_05 + 0x42) = *(undefined2 *)(extraout_A0_08 + 0x42);
        sub_09328();
        *(undefined4 *)(extraout_A1_06 + 4) = *(undefined4 *)(extraout_A0_09 + 4);
        *(undefined2 *)(extraout_A1_06 + 0xe) = *(undefined2 *)(extraout_A0_09 + 0xe);
        *(undefined2 *)(extraout_A1_06 + 8) = *(undefined2 *)(extraout_A0_09 + 8);
        *(undefined2 *)(extraout_A1_06 + 0x30) = 0x300;
        *(undefined4 *)(extraout_A1_06 + 0x24) = 0xfffa0000;
        uVar3 = 4;
        if ((*(byte *)(*(short *)(extraout_A0_09 + 0x42) + 9) & 2) == 0) {
          uVar3 = 0xfffffffc;
        }
        *(short *)(extraout_A1_06 + 0x1c) = (short)uVar3;
        return uVar3;
      }
    }
    pcVar19 = (char *)(int)(short)puVar12[0x21];
    if (*pcVar19 == '\'') {
      puVar12[10] = *(ushort *)(pcVar19 + 0x14);
      puVar12[10] = puVar12[10] + 8;
      puVar12[8] = *(ushort *)(pcVar19 + 0x10);
      *(int *)(puVar12 + 8) = *(int *)(puVar12 + 0x2a) + *(int *)(puVar12 + 8);
      *(int *)(puVar12 + 0x2a) = *(int *)(puVar12 + 0xe) + *(int *)(puVar12 + 0x2a);
      if ((*(byte *)((int)puVar12 + 0x31) & 2) == 0) {
        uVar3 = gravidade_e_chao();
        if (extraout_A0_07[0xc] < 0x80) {
          return uVar3;
        }
        pcVar19 = (char *)(int)(short)extraout_A0_07[0x21];
        if ((*(short *)(pcVar19 + 8) != 0) &&
           (puVar12 = extraout_A0_07, *(short *)(pcVar19 + 8) != 2)) {
LAB_0000fe3e:
          puVar12[0x18] = 0x300;
          return uVar3;
        }
        *(byte *)((int)extraout_A0_07 + 0x31) = *(byte *)((int)extraout_A0_07 + 0x31) | 2;
        extraout_A0_07[0xe] = 4;
        extraout_A0_07[0xf] = 0;
        puVar12 = extraout_A0_07;
      }
      sVar9 = 0x18;
      if ((pcVar19[9] & 2U) != 0) {
        sVar9 = -8;
      }
      uVar4 = sVar9 + *(short *)(pcVar19 + 0x10);
      if ((short)uVar4 <= (short)puVar12[8]) {
        if (pcVar19[0x30] == '\v') {
          bVar11 = pcVar19[0x31];
          pcVar19[0x31] = bVar11 | 4;
          if ((bVar11 & 4) != 0) {
            pcVar19[0x31] = pcVar19[0x31] | 8;
            puVar12[8] = *(ushort *)(pcVar19 + 0x10);
            uVar3 = 0xfffffff1;
            if ((pcVar19[9] & 2U) != 0) {
              uVar3 = 0xf;
            }
            puVar12[8] = (short)uVar3 + puVar12[8];
            puVar12[0x18] = 0x400;
            return uVar3;
          }
          puVar12[0x18] = 0x200;
          return (uint)uVar4;
        }
        puVar12[0x18] = 0x100;
      }
      return (uint)uVar4;
    }
    goto objeto_apaga;
  case (uint *)0xfd00:
    goto code_r0x0000fcfe;
  case (uint *)0xfdde:
    return (uint)CONCAT11(uVar2,bVar7 - 0x30);
  case (uint *)0xfde0:
    pbVar16 = (byte *)((int)extraout_A0_04 + unaff_D4 * 8 + -0x47);
    *pbVar16 = *pbVar16 | 0x75;
    goto sub_0fde4;
  case (uint *)0xfe1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xffde:
    if (bVar22) {
      return 0;
    }
    puVar14 = (undefined1 *)(int)*(short *)((short)extraout_A0_04[0x1f] + 0x52);
    if (((puVar14 == &jogador1) || (puVar14 == &jogador2)) &&
       (uVar3 = CONCAT11(uVar2,puVar14[0x30]) & 0xfffffffe, (char)uVar3 == 'H')) {
      bVar11 = *(byte *)((int)extraout_A0_04 + 0x31);
      *(byte *)((int)extraout_A0_04 + 0x31) = bVar11 | 8;
      if ((bVar11 & 8) == 0) {
        sorteia();
        uVar24 = velocidade_ate_o_ponto();
        *(undefined8 *)(extraout_A0_10 + 0x1c) = uVar24;
        return (uint)((ulonglong)uVar24 >> 0x20);
      }
    }
    else if ((*(byte *)((int)extraout_A0_04 + 0x31) & 8) == 0) {
      *(byte *)((int)extraout_A0_04 + 1) = *(byte *)((int)extraout_A0_04 + 1) | 4;
      extraout_A0_04[0x12] = 0xfffb;
      extraout_A0_04[0x13] = 0;
      *(int *)(extraout_A0_04 + 0xe) = -*(int *)(extraout_A0_04 + 0xe);
      extraout_A0_04[0x18] = 0x300;
      return uVar3;
    }
    *(char *)(extraout_A0_04 + 0x1a) = '0';
    uVar24 = velocidade_ate_o_ponto();
    *(undefined8 *)(extraout_A0_11 + 0x1c) = uVar24;
    return (uint)((ulonglong)uVar24 >> 0x20);
  case (uint *)0x10190:
    do {
      if (((*(char *)puVar18 != '\0') && (bVar21 = (*puVar18 & 0x10000) == 0, bVar21)) &&
         (uVar3 = sub_09350(), puVar12 = extraout_A0_12, puVar18 = extraout_A1_07, bVar21)) {
        *(ushort *)(extraout_A1_07 + 0xc) = 0x300;
        *(ushort *)((int)extraout_A1_07 + 0x3e) = (ushort)unaff_A2;
        _DAT_fffffb42 = (short)extraout_A1_07 + 0x80;
        return uVar3;
      }
      puVar18 = puVar18 + 0x20;
    } while (puVar18 < &DAT_ffffc900);
    goto objeto_apaga;
  case (uint *)0x1021f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x1036a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10406:
    *puVar18 = uVar8;
    puVar18[1] = uVar8;
    puVar18[2] = uVar8;
    puVar18[3] = uVar8;
    puVar18[4] = uVar8;
    return uVar3;
  case (uint *)0x10407:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10486:
    *unaff_A2 = *puVar18;
    unaff_A2[1] = puVar18[1];
    unaff_A2[2] = puVar18[2];
    unaff_A2[3] = puVar18[3];
    unaff_A2[4] = puVar18[4];
    unaff_A2[5] = puVar18[5];
    unaff_A2[6] = puVar18[6];
    return uVar3;
  case (uint *)0x104c6:
    *unaff_A2 = *puVar18;
    *unaff_A2 = puVar18[1];
    *unaff_A2 = puVar18[2];
    *unaff_A2 = puVar18[3];
    *unaff_A2 = puVar18[4];
    *unaff_A2 = puVar18[5];
    *unaff_A2 = puVar18[6];
    *unaff_A2 = puVar18[7];
    return uVar3;
  case (uint *)0x104c7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x104de:
    if (bVar22) {
      uVar8 = 0x2a6d365a;
    }
    uVar8 = uVar8 * 0x29;
    uVar4 = (short)(uVar8 >> 0x10) + (short)uVar8;
    _DAT_ffffff40 = CONCAT22((short)uVar8,uVar4) << 0x10 | uVar8 & 0xffff;
    return (uint)uVar4;
  case (uint *)0x106de:
    *extraout_A0_04 = *extraout_A0_04 | 0x1e3b;
    _DAT_00c00004 = _DAT_ffffff48;
    sub_07fb8();
    sVar9 = 0x1f9;
    do {
      sub_103d0();
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
    _modo_vblank = 0;
    _cena = 0;
    _tempo_divisor = 0x5a;
    fade_entrada = 1;
    _passos_fade = 0x40;
    DAT_fffffa04 = 1;
    sub_195f6();
    som_driver_carrega();
    sub_119ac();
    fase_carrega();
    hud_monta();
    ciclo_paleta_init();
    sombra_paleta_monta();
    fase_arte_extra();
    fase_carrega_posicoes_inimigos();
    sub_112c0();
    sub_10526();
    _DAT_00c00004 = _DAT_ffffff46;
    _modo = _modo + 2;
    sub_107f2();
    objetos_executa_jogo();
    uVar3 = texto_sprites_grandes();
    sprites_restantes = sprites_restantes + -0xb;
    sprite_link = sprite_link + '\v';
    return uVar3;
  case (uint *)0x107de:
    *(byte *)((int)extraout_A0_04 + -1) =
         *(byte *)((int)extraout_A0_04 + -1) | '\x01' << (uVar6 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x107e5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10807:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x1081f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10846:
    fase_init();
    sub_107f2();
    musica_fase_toca();
    uVar3 = kosinski();
    _passos_fade = 0x40;
    _tempo_divisor = 0x5a;
    return uVar3;
  case (uint *)0x10847:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10856:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10a24:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10bdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10d5a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10f46:
    do {
      do {
        uVar3 = sub_104c6();
        unaff_D3w = unaff_D3w - 1;
      } while (unaff_D3w != 0xffff);
      unaff_D7w = unaff_D7w + -1;
      unaff_D3w = unaff_D6w;
    } while (unaff_D7w != -1);
code_r0x00010f5a:
    return uVar3;
  case (uint *)0x10f5a:
    goto code_r0x00010f5a;
  case (uint *)0x11c06:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x11d1e:
    if (99 < uVar6) {
      _DAT_ffffde04 = _DAT_ffffde04 + 1;
      return uVar3;
    }
    while( true ) {
      uVar4 = (ushort)uVar8;
      if (uVar6 < uVar4) break;
      if (uVar6 == uVar4) {
        _DAT_ffffde20 = _DAT_ffffde20 + 0xce;
        uVar4 = uVar4 + 0x19;
        unaff_D2w = unaff_D2w + 1;
        break;
      }
      uVar8 = (uint)(ushort)(uVar4 + 0x19);
      unaff_D2w = unaff_D2w + 1;
    }
    puVar18 = (uint *)((short)(unaff_D2w * 100) + 0xff9000);
    uVar6 = (uVar6 + 0x19) - uVar4;
code_r0x00011d5a:
    _DAT_ffffde20 = _DAT_ffffde20 + 2;
    uVar6 = uVar6 * 2;
    uVar3 = (uint)uVar6;
    _DAT_ffffde28 = *(undefined2 *)((int)puVar18 + (int)(short)uVar6);
    _DAT_ffffde2a = *(short *)((int)puVar18 + (short)uVar6 + 0x32);
    _DAT_ffffde08 = _DAT_ffffde08 + 1;
    _DAT_ffffde02 = 2;
    if (_DAT_ffffde2a == -0x7929) {
      return uVar3;
    }
    sVar9 = 2;
    pcVar19 = &som_fila;
    do {
      if (*pcVar19 == -0x5f) {
        _DAT_ffffde02 = 2;
        return uVar3;
      }
      sVar9 = sVar9 + -1;
      pcVar19 = pcVar19 + 1;
    } while (sVar9 != -1);
    sVar9 = 2;
    pcVar19 = &som_fila;
    do {
      if (*pcVar19 == '\0') {
        *pcVar19 = -0x5f;
        return uVar3;
      }
      pcVar19 = pcVar19 + 1;
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
    _DAT_ffffde02 = 2;
    return uVar3;
  case (uint *)0x11d5a:
    goto code_r0x00011d5a;
  case (uint *)0x12c07:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x12d47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x12d5a:
    uVar3 = sub_12d9e();
    *(undefined1 *)(extraout_A0_13 + 0x5a) = 0x17;
    *(undefined1 *)(extraout_A0_13 + 0x30) = 0xe;
    return uVar3;
  case (uint *)0x12e46:
    *(byte *)(extraout_A0_04 + (short)unaff_D3w + 0x1e) =
         *(byte *)(extraout_A0_04 + (short)unaff_D3w + 0x1e) | 0x75;
    *(undefined4 *)(extraout_A0_04 + -2) = *(undefined4 *)((int)extraout_A0_04 + unaff_D7w + 0x28);
    uVar3 = sub_140ce();
    *(byte *)(extraout_A0_14 + 1) = *(byte *)(extraout_A0_14 + 1) | 4;
    *(char *)(extraout_A0_14 + 0x30) = *(char *)(extraout_A0_14 + 0x30) + '\x01';
    return uVar3;
  case (uint *)0x12f46:
    *extraout_A0_04 = *extraout_A0_04 | 0x6712;
    *(byte *)((int)extraout_A0_04 + 3) = *(byte *)((int)extraout_A0_04 + 3) | 4;
    extraout_A0_04[0x2b] = 0xd;
    *(char *)(extraout_A0_04 + 0x19) = '\x02';
    return uVar3;
  case (uint *)0x13fd8:
    if (!bVar22) {
      *(int *)(extraout_A0_04 + 0xe) = -*(int *)(extraout_A0_04 + 0xe);
      *(int *)(extraout_A0_04 + 0x2f) = -*(int *)(extraout_A0_04 + 0x2f);
    }
    return uVar3;
  case (uint *)0x14606:
    sub_1577c();
    uVar3 = distancia_ao_alvo();
    sVar9 = *(short *)(extraout_A0_20 + 0x50);
    *(byte *)(extraout_A0_20 + 9) = *(byte *)(extraout_A0_20 + 9) & 0xfd;
    pbVar16 = (byte *)(sVar9 + 9);
    *pbVar16 = *pbVar16 & 0xfd;
    if (unaff_D7w < 0) {
      *(byte *)(extraout_A0_20 + 9) = *(byte *)(extraout_A0_20 + 9) | 2;
      pbVar16 = (byte *)(sVar9 + 9);
      *pbVar16 = *pbVar16 | 2;
    }
    return uVar3;
  case (uint *)0x14616:
    uVar3 = sub_154e0();
    if (unaff_D7w == 0) {
      sub_1566e();
      uVar3 = sub_12a78();
      *(byte *)(extraout_A0_15 + 1) = *(byte *)(extraout_A0_15 + 1) & 0xfb;
      pbVar16 = (byte *)(*(short *)(extraout_A0_15 + 0x50) + 1);
      *pbVar16 = *pbVar16 & 0xfb;
      *(undefined2 *)(extraout_A0_15 + 0x54) = 4;
      *(undefined1 *)(extraout_A0_15 + 0x30) = 2;
      return uVar3;
    }
    return uVar3;
  case (uint *)0x14647:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x14a53:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x14a97:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x14a98:
    sub_1572a();
    *(undefined2 *)(extraout_A0_16 + 0x54) = 8;
    *(undefined1 *)(extraout_A0_16 + 0x5b) = 1;
    sVar9 = *(short *)(extraout_A0_16 + 0x50);
    pbVar16 = (byte *)(sVar9 + 1);
    *pbVar16 = *pbVar16 & 0xfa;
    *(undefined2 *)(sVar9 + 0xe) = 0x225c;
    anim_define_mesmo_mapa(extraout_A0_16);
    sub_1566e();
    sub_15704();
    puVar18 = (uint *)(int)(short)extraout_A0_17[0x28];
    puVar12 = extraout_A0_17;
code_r0x00014ade:
    *(byte *)((int)puVar18 + 9) = *(byte *)((int)puVar18 + 9) & 0xfd;
    if ((*(byte *)((int)puVar12 + 9) & 2) != 0) {
      *(byte *)((int)puVar18 + 9) = *(byte *)((int)puVar18 + 9) | 2;
    }
    iVar15 = (int)(short)puVar12[0x28];
    *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(puVar12 + 8);
    *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(puVar12 + 10);
    *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(puVar12 + 0xc);
    *(short *)(iVar15 + 0x10) = sRam0003505c + *(short *)(iVar15 + 0x10);
    *(short *)(iVar15 + 0x18) = sRam0003505e + *(short *)(iVar15 + 0x18);
    return 8;
  case (uint *)0x14ad8:
    puVar12 = extraout_A0_04;
    goto code_r0x00014ade;
  case (uint *)0x14c46:
    objeto_move();
    uVar3 = sub_1569c();
    if (*(short *)(extraout_A0_18 + 0x1c) < 0) {
      if (0x80 < *(short *)(extraout_A0_18 + 0x28)) {
        return uVar3;
      }
    }
    else if (*(short *)(extraout_A0_18 + 0x28) < 0x1c0) {
      return uVar3;
    }
    sub_1577c();
    uVar3 = sub_1566e();
    *(undefined2 *)(extraout_A0_19 + 0x54) = 1;
    *(undefined1 *)(extraout_A0_19 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_19 + 0x30) = 2;
    return uVar3;
  case (uint *)0x14f06:
    bVar11 = *(byte *)((int)extraout_A0_04 + 0x37);
    *(byte *)((int)extraout_A0_04 + 0x37) = bVar11 & 0xfb;
    if (((bVar11 & 4) == 0) &&
       (uVar4 = extraout_A0_04[0x2a] - 1, extraout_A0_04[0x2a] = uVar4, uVar4 != 0)) {
      if (*(char *)((short)extraout_A0_04[0x2e] + 0x7d) == '\x06') {
        *(char *)((int)extraout_A0_04 + 0x5b) = '\0';
        *(char *)(extraout_A0_04 + 0x18) = '\t';
        return uVar3;
      }
      if (*(char *)((short)extraout_A0_04[0x2e] + 0x7d) == '\x02') {
        return uVar3;
      }
    }
    *(char *)((int)extraout_A0_04 + 0x5b) = '\0';
    *(char *)(extraout_A0_04 + 0x18) = '\x03';
    return uVar3;
  case (uint *)0x160ae:
    uVar3 = 0xffff0000;
sub_160c8:
    *(uint *)(extraout_A0_04 + 0x10) = uVar3;
    goto chefe_move;
  case (uint *)0x160c2:
    if (bVar22) {
      uVar3 = 0x8000;
    }
    goto sub_160c8;
  case (uint *)0x160d0:
    sub_16234();
    if ((*(ushort *)(extraout_A1_08 + 0x14) < 0x14) || (*(ushort *)(extraout_A0_22 + 0x50) < 0x19))
    {
      *(undefined1 *)(extraout_A0_22 + 0x67) = 0;
    }
    iVar15 = 0x40000;
    if (*(char *)(extraout_A0_22 + 0x5d) == '\x02') {
      iVar15 = 0x48000;
    }
    if (*(char *)(extraout_A0_22 + 0x60) < '\0') {
      iVar15 = -iVar15;
    }
    *(int *)(extraout_A0_22 + 0x1c) = iVar15;
    sub_179ac();
    puVar12 = extraout_A0_21;
    goto chefe_move;
  case (uint *)0x16126:
    sub_17a94();
    sub_17b2c();
    chefe_recebe_dano();
    chefe_agarrado_comando();
    chefe_contato();
    if (unaff_D7w == 1) {
      *(undefined1 *)(extraout_A1_09 + 0x7d) = 1;
    }
    *(char *)((int)extraout_A0_23 + 0x79) = '\0';
    iVar15 = 0x16152;
    puVar12 = extraout_A0_23;
    goto despacha_subestado_67;
  case (uint *)0x161de:
    puVar18 = (uint *)((int)puVar18 + -2);
    *(ushort *)puVar18 = *(ushort *)puVar18 | 0x670a;
    bVar21 = extraout_A0_04[0x29] < 6;
code_r0x000161e8:
    if (bVar21) {
      *(char *)((int)extraout_A0_04 + 0x67) = '\0';
      *(char *)((int)extraout_A0_04 + 0x6d) = '\0';
      *(byte *)((int)extraout_A0_04 + 1) = *(byte *)((int)extraout_A0_04 + 1) | 4;
      extraout_A0_04[0xe] = 0;
      extraout_A0_04[0xf] = 0;
      extraout_A0_04[0x10] = 0;
      extraout_A0_04[0x11] = 0;
      extraout_A0_04[0x12] = 0;
      extraout_A0_04[0x13] = 0;
      return 0;
    }
    goto code_r0x000161ea;
  case (uint *)0x161e4:
    bVar21 = false;
    goto code_r0x000161e8;
  case (uint *)0x161e6:
    *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x6538;
code_r0x000161ea:
sub_161f4:
    uVar3 = 0x80000;
    uVar8 = 0x18;
code_r0x000161fc:
    if ((puVar18[2] & 0x2000000) != 0) {
      uVar8 = (uint)(ushort)-(short)uVar8;
    }
LAB_00016206:
    if ((short)((*(ushort *)(puVar18 + 4) + (short)uVar8) - extraout_A0_04[8]) < 0) {
code_r0x00016210:
      uVar3 = -uVar3;
    }
LAB_00016212:
    *(uint *)(extraout_A0_04 + 0xe) = uVar3;
    sub_179ac();
    sub_16bc6();
    puVar12 = extraout_A0_24;
chefe_move:
    *(int *)(puVar12 + 8) = *(int *)(puVar12 + 0xe) + *(int *)(puVar12 + 8);
    uVar3 = *(int *)(puVar12 + 10) + *(int *)(puVar12 + 0x10);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(puVar12 + 10) = uVar3;
    uVar3 = *(int *)(puVar12 + 0xc) + *(int *)(puVar12 + 0x12);
    if (*(uint *)(puVar12 + 0x26) < uVar3) {
      uVar3 = *(uint *)(puVar12 + 0x26);
    }
    *(uint *)(puVar12 + 0xc) = uVar3;
    return uVar3;
  case (uint *)0x161ea:
    goto code_r0x000161ea;
  case (uint *)0x161f0:
    *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x652e;
    goto sub_161f4;
  case (uint *)0x161fc:
    goto code_r0x000161fc;
  case (uint *)0x161fe:
    uVar8 = CONCAT31((int3)(uVar8 >> 8),(byte)uVar4) | 8;
    goto code_r0x000161fc;
  case (uint *)0x16206:
    goto LAB_00016206;
  case (uint *)0x1620c:
    *(byte *)extraout_A0_04 = *(byte *)extraout_A0_04 | 2;
    goto code_r0x00016210;
  case (uint *)0x16212:
    goto LAB_00016212;
  case (uint *)0x162de:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x69;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 2;
    break;
  case (uint *)0x162e0:
    bVar21 = (short)(unaff_D3w - *(ushort *)(puVar18 + 5)) < 0;
code_r0x000162e4:
    if (!bVar21) {
      return uVar3;
    }
    break;
  case (uint *)0x162e4:
    goto code_r0x000162e4;
  case (uint *)0x162e8:
    goto LAB_000162e8;
  case (uint *)0x162fc:
    *unaff_A6 = *unaff_A6 | 0x1038b8b0;
    uVar3 = sub_162a4();
    *(undefined2 *)(extraout_A0_25 + 0x72) = 0xb880;
    return uVar3;
  case (uint *)0x169ec:
    if (bVar22) {
      uVar8 = (uint)(ushort)-uVar4;
      unaff_D3w = -unaff_D3w;
      *(byte *)((int)extraout_A0_04 + 9) = *(byte *)((int)extraout_A0_04 + 9) | 2;
    }
    extraout_A0_04[8] = (short)uVar8 + extraout_A0_04[8];
    extraout_A0_04[0xc] = unaff_D2w + extraout_A0_04[0xc];
    extraout_A0_04[0xe] = unaff_D3w;
    cVar1 = *(char *)(extraout_A0_04 + 0x31) + -1;
    *(char *)(extraout_A0_04 + 0x31) = cVar1;
    if (cVar1 == '\0') {
      uVar3 = sub_095e8();
      extraout_A0_26[0x66] = 0;
      extraout_A0_26[0x30] = 5;
      if (0 < *(short *)(extraout_A0_26 + 0x32)) {
        extraout_A0_26[0x62] = 8;
        sVar9 = 0x1c;
        if (extraout_A0_26[0x60] != 0) {
          sVar9 = 0x1e;
        }
        iVar15 = *(int *)((short)((*extraout_A0_26 - 0x55) * 4) + 0x158b4);
        *(short *)(extraout_A0_26 + 8) = sVar9;
        extraout_A0_26[10] = 0;
        iVar15 = *(short *)(iVar15 + sVar9) + iVar15;
        pbVar16 = (byte *)(iVar15 + 1);
        extraout_A0_26[0xc] = *pbVar16;
        extraout_A0_26[0xd] = *pbVar16;
        uVar4 = *(ushort *)(iVar15 + 2);
        uVar3 = uVar4 & 0xffff7fff;
        pbVar16 = pbVar16 + (short)uVar3;
        if ((uVar4 & 0x8000) != 0) {
          pbVar16 = pbVar16 + 2;
        }
        extraout_A0_26[2] = *pbVar16;
        extraout_A0_26[3] = pbVar16[1];
        return uVar3;
      }
      extraout_A0_26[0x62] = 0x6e;
      if ((DAT_fffffa05 & 0x40) == 0) {
        return uVar3;
      }
      if (extraout_A0_26[0x5d] != 0) {
        if (0 < *(short *)(*(short *)(extraout_A0_26 + 0x5e) + 0x32)) {
          return uVar3;
        }
        if (extraout_A0_26[0x58] != 0) {
          return uVar3;
        }
        *(undefined1 *)(*(short *)(extraout_A0_26 + 0x5e) + 0x58) = 1;
      }
      if (jogador1 != '\0') {
        uRamffffb87d = 5;
      }
      if (jogador2 != '\0') {
        uRamffffb8fd = 5;
      }
      _onda_estado = 0xc;
      pbVar16 = &objetos;
      sVar9 = 0x1f;
      do {
        uVar3 = (uint)*pbVar16;
        if (((((*pbVar16 != 0) && ((pbVar16[1] & 1) == 0)) &&
             (bVar21 = *(short *)(pbVar16 + 0xe) == 0, !bVar21)) &&
            ((uVar3 = sub_09350(), pbVar16 = extraout_A1, bVar21 &&
             ((extraout_A1[0x48] & 0x80) == 0)))) && (extraout_A1[0x30] != 6)) {
          if (extraout_D1b == '\0') {
            extraout_A1[0x37] = extraout_A1[0x37] | 2;
            extraout_A1[0x32] = 0xff;
            extraout_A1[0x33] = 0xff;
            extraout_A1[0x30] = 3;
            extraout_A1[0x31] = 0;
          }
          else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
                  ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
            extraout_A1[0x30] = 3;
            extraout_A1[0x31] = 0;
            extraout_A1[0x31] = extraout_A1[0x31] | 1;
            extraout_A1[0x4a] = 0;
            extraout_A1[0x1c] = 0;
            extraout_A1[0x1d] = 4;
            extraout_A1[0x24] = 0xff;
            extraout_A1[0x25] = 0xf9;
            extraout_A1[1] = extraout_A1[1] | 4;
            extraout_A1[10] = 0;
            extraout_A1[8] = 0;
            extraout_A1[9] = 6;
            if (5 < _fase) {
              extraout_A1[8] = 0;
              extraout_A1[9] = 4;
              *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
            }
          }
        }
        pbVar16 = pbVar16 + 0x80;
        sVar9 = sVar9 + -1;
      } while (sVar9 != -1);
      return uVar3;
    }
    goto chefe_move;
  case (uint *)0x16bed:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x16ccf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x16df6:
    if (0x1bf < (short)uVar4) {
      extraout_A0_04[0xe] = 4;
      extraout_A0_04[0xf] = 0;
      if (0x11f < (short)uVar4) {
        *(int *)(extraout_A0_04 + 0xe) = -*(int *)(extraout_A0_04 + 0xe);
      }
      extraout_A0_04[0x10] = 4;
      extraout_A0_04[0x11] = 0;
      if (0x37 < *(ushort *)(puVar18 + 5)) {
        *(int *)(extraout_A0_04 + 0x10) = -*(int *)(extraout_A0_04 + 0x10);
      }
      *(char *)(extraout_A0_04 + 0x2e) = 'H';
      if (*(char *)((int)extraout_A0_04 + 0x5d) == '\x02') {
        *(char *)(extraout_A0_04 + 0x2e) = 'F';
      }
      *(char *)((int)extraout_A0_04 + 0x67) = '\t';
      if ((extraout_A0_04[4] != 0x28) && (extraout_A0_04[4] != 0x2a)) {
        sub_1588a();
        puVar12 = extraout_A0_27;
      }
      goto chefe_move;
    }
    if (*(char *)((int)extraout_A0_04 + 0x77) == '\0') {
      unaff_D2w = extraout_A0_04[0x28];
      if (unaff_D2w < 0x78) {
        *(byte *)(extraout_A0_04 + 0x35) = *(byte *)(extraout_A0_04 + 0x35) | 1;
      }
      if ((((*(char *)((int)extraout_A0_04 + 0x67) != '\b') && (unaff_D2w < 0x78)) &&
          (0x27 < unaff_D2w)) && (extraout_A0_04[0x29] < 0x14)) {
        *(char *)((int)extraout_A0_04 + 0x67) = '\b';
        extraout_A0_04[0xe] = 4;
        extraout_A0_04[0xf] = 0;
        if (*(char *)(extraout_A0_04 + 0x30) != '\0') {
          *(int *)(extraout_A0_04 + 0xe) = -*(int *)(extraout_A0_04 + 0xe);
        }
        if (extraout_A0_04[4] != 0) {
          sub_15888();
          puVar12 = extraout_A0_28;
        }
        goto chefe_move;
      }
      uVar4 = *(ushort *)(puVar18 + 7);
      if (uVar4 == 0) {
        if (*(char *)(extraout_A0_04 + 0x30) == '\0') {
          if ((*(byte *)((int)puVar18 + 0x31) & 2) != 0) goto joined_r0x00016ee4;
        }
        else if ((*(byte *)((int)puVar18 + 0x31) & 2) == 0) goto code_r0x00016ed6;
        if (0x67 < unaff_D2w) goto LAB_00016f3a;
      }
      else {
        if (*(char *)(extraout_A0_04 + 0x30) != '\0') {
          uVar4 = -uVar4;
        }
        if ((short)uVar4 < 0) {
          if (0x77 < unaff_D2w) goto LAB_00016f3a;
        }
        else {
joined_r0x00016ee4:
          if (0x4f < unaff_D2w) goto LAB_00016f3a;
        }
      }
      if (*(char *)((int)extraout_A0_04 + 0x61) == '\0') {
        if (extraout_A0_04[0x29] < 0x10) goto sub_16f0e;
      }
      else if (extraout_A0_04[0x29] < 8) {
sub_16f0e:
        *(char *)((int)extraout_A0_04 + 0x67) = '\0';
        *(char *)(extraout_A0_04 + 0x3c) = '\0';
        *(char *)(extraout_A0_04 + 0x18) = *(char *)(extraout_A0_04 + 0x18) + '\x01';
        som_toca();
        cVar1 = *(char *)(extraout_A0_29 + 10);
        uVar3 = sub_1588a();
        if (cVar1 != '\x02') {
          *(undefined1 *)(extraout_A0_30 + 10) = 1;
        }
        return uVar3;
      }
    }
LAB_00016f3a:
    iVar15 = 0x16f42;
    puVar12 = extraout_A0_04;
despacha_subestado_67:
                    /* WARNING: Could not recover jumptable at 0x00017a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(iVar15 + *(short *)(iVar15 + (short)((*(byte *)((int)puVar12 + 0x67) & 0x7f)
                                                           * 2))))();
    return uVar3;
  case (uint *)0x16ed6:
code_r0x00016ed6:
    goto joined_r0x00016ee4;
  }
LAB_000162e8:
  return uVar3;
}

/* 0x0FB94  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000fbf0) overlaps instruction at (ram,0x0000fbee)
    */
/* WARNING: Removing unreachable block (ram,0x00015650) */
/* WARNING: Removing unreachable block (ram,0x00014634) */
/* WARNING: Removing unreachable block (ram,0x00015658) */
/* WARNING: Removing unreachable block (ram,0x0001565e) */
/* WARNING: Removing unreachable block (ram,0x00015666) */
uint sub_0fb94(void)

{
  char cVar1;
  undefined1 uVar2;
  ushort uVar4;
  uint in_D0;
  uint uVar3;
  ushort uVar5;
  byte bVar7;
  ushort uVar6;
  undefined2 extraout_D1u;
  char extraout_D1b;
  byte bVar10;
  short sVar9;
  uint uVar8;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int unaff_D4;
  ushort unaff_D6w;
  short unaff_D7w;
  byte bVar11;
  ushort *extraout_A0;
  ushort *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int in_A0;
  ushort *extraout_A0_03;
  ushort *extraout_A0_04;
  ushort *extraout_A0_05;
  ushort *extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  ushort *extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  ushort *extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  ushort *extraout_A0_20;
  int extraout_A0_21;
  ushort *extraout_A0_22;
  ushort *extraout_A0_23;
  int extraout_A0_24;
  byte *extraout_A0_25;
  ushort *extraout_A0_26;
  ushort *extraout_A0_27;
  int extraout_A0_28;
  int extraout_A0_29;
  ushort *puVar12;
  byte *extraout_A1;
  char *pcVar13;
  int extraout_A1_00;
  undefined1 *puVar14;
  int extraout_A1_01;
  int iVar15;
  byte *pbVar16;
  short *psVar17;
  undefined1 *extraout_A1_02;
  uint *puVar18;
  undefined1 *extraout_A1_03;
  int extraout_A1_04;
  char *pcVar19;
  undefined1 *extraout_A1_05;
  int extraout_A1_06;
  uint *extraout_A1_07;
  int extraout_A1_08;
  int extraout_A1_09;
  uint *unaff_A2;
  ushort *puVar20;
  ushort *unaff_A4;
  uint *unaff_A6;
  undefined1 in_NF;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  
  if ((*(byte *)(in_A0 + 0x31) & 8) != 0) {
    cVar1 = *(char *)(in_A0 + 0x50) + -1;
    *(char *)(in_A0 + 0x50) = cVar1;
    if (cVar1 != '\0') {
      return in_D0;
    }
    *(undefined2 *)(in_A0 + 0x30) = 0x800;
    return in_D0;
  }
  uVar3 = contato_troca_estado();
  if ((bool)in_NF) {
    return uVar3;
  }
  move_com_colisao();
  extraout_A0_03[10] = *(ushort *)((short)extraout_A0_03[0x21] + 0x14);
  uVar4 = extraout_A0_03[8] - *(short *)((short)extraout_A0_03[0x21] + 0x10);
  if ((short)uVar4 < 0) {
    uVar4 = -uVar4;
  }
  uVar8 = CONCAT22(extraout_D1u,uVar4);
  puVar18 = (uint *)0xfbde;
  uVar5 = (ushort)*(byte *)(extraout_A0_03 + 0x20);
  bVar23 = CARRY2(uVar5,uVar5);
  uVar6 = uVar5 * 2;
  uVar3 = (uint)uVar6;
  bVar21 = false;
  bVar22 = uVar5 == 0;
code_r0x0000fbd6:
  puVar18 = (uint *)((int)*(short *)((int)puVar18 + (int)(short)uVar6) + (int)puVar18);
  bVar7 = (byte)uVar6;
  uVar2 = (undefined1)(uVar6 >> 8);
  bVar11 = (byte)unaff_D7w;
  puVar12 = extraout_A0_03;
  switch(puVar18) {
  case (uint *)0x9302:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x95c0:
    _DAT_ffffc900 = 0x2900;
    return uVar3 | 0x51cfffec;
  case (uint *)0x9cec:
    *(byte *)((int)extraout_A0_03 + (int)(short)uVar6) =
         *(byte *)((int)extraout_A0_03 + (int)(short)uVar6) | 0xe8;
    pbVar16 = (byte *)((int)puVar18 + (short)uVar6 + 2);
    *pbVar16 = *pbVar16 | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x9dc0:
    DAT_fffffa70 = DAT_fffffa70 + '\x01';
    bVar11 = *(char *)extraout_A0_03 - 0x20;
    sVar9 = 2;
    pcVar19 = &DAT_fffffa60;
    if (_fase == 0) {
      sVar9 = 1;
      pcVar19 = &DAT_fffffa61;
    }
    do {
      pcVar13 = pcVar19;
      if (*(char *)((short)(ushort)bVar11 + 0xa4e) == *pcVar13) break;
      sVar9 = sVar9 + -1;
      pcVar19 = pcVar13 + 1;
    } while (sVar9 != -1);
    pcVar13[5] = pcVar13[5] + -1;
    bVar7 = *(char *)((int)extraout_A0_03 + 0x49) + *(char *)((short)(ushort)bVar11 + 0xa5a);
    bVar10 = bVar7 & 0x7f;
    if ((bVar7 & 0x80) == 0) {
      iVar15 = -0x595;
      if ((bVar10 != DAT_fffffa6a) && (iVar15 = -0x594, bVar10 != DAT_fffffa6b)) {
        return (uint)bVar11;
      }
    }
    else {
      do {
      } while (bVar10 != DAT_fffffa6c);
      iVar15 = -0x593;
    }
    *(char *)(iVar15 + 2) = *(char *)(iVar15 + 2) + -1;
    return (uint)bVar11;
  case (uint *)0xa90c:
    puVar12 = extraout_A0_03 + 2;
    *(ushort **)extraout_A0_03 = unaff_A4;
    bVar11 = bVar11 | 0xfe;
    if (_DAT_fffffb22 != 0) {
      sVar9 = 4;
      puVar20 = (ushort *)0xfffffb24;
      uVar4 = _DAT_fffffb22;
      do {
        uVar3 = (uint)*puVar20;
        bVar21 = *puVar20 == 0;
        if (!bVar21) {
          uVar3 = colisao_mutua_testa();
          puVar12 = extraout_A0;
          iVar15 = extraout_A1_00;
          if (!bVar21) goto sub_0a98c;
          bVar7 = (char)uVar4 - 1;
          uVar4 = (ushort)bVar7;
          if (bVar7 == 0) break;
        }
        sVar9 = sVar9 + -1;
        puVar20 = puVar20 + 1;
      } while (sVar9 != -1);
    }
    if (jogadores_ativos == '\x03') {
      puVar14 = &jogador1;
      if (puVar12[0x1f] == 0xb800) {
        puVar14 = &jogador2;
      }
      if (((*(short *)(puVar14 + 100) != 0) &&
          (bVar21 = *(char *)((int)puVar12 + 3) == '\0', !bVar21)) &&
         (uVar3 = colisao_caixas_compara(), !bVar21)) {
        puVar12 = extraout_A0_00;
        iVar15 = extraout_A1_01;
        if (*(char *)(extraout_A1_01 + 0x34) == '\0') {
          bVar11 = 0;
        }
        else {
          bVar11 = 2;
        }
sub_0a98c:
        *(short *)(iVar15 + 0x7e) = (short)puVar12;
        *(byte *)(iVar15 + 0x7c) = bVar11;
        return uVar3;
      }
    }
    return uVar3;
  case (uint *)0xac46:
    uVar3 = sub_0ac78();
    if (bVar11 != 0) {
      uVar3 = sub_0ac78();
    }
    return uVar3;
  case (uint *)0xb140:
    cVar1 = *(char *)unaff_A6;
    *(char *)unaff_A6 = cVar1;
    if (((cVar1 == '\0') && ((*extraout_A0_03 & 0x40) == 0)) &&
       ((bVar21 = (*extraout_A0_03 & 0x20) == 0, bVar21 && (uVar3 = sub_07ea8(), bVar21)))) {
      *(byte *)(extraout_A0_01 + 1) = *(byte *)(extraout_A0_01 + 1) | 0x20;
      *(ushort *)((int)unaff_A6 + 0x3e) = (ushort)extraout_A0_01;
      *(undefined1 *)unaff_A6 = 0x4a;
      uVar3 = *(byte *)(extraout_A0_01 + 1) & 0xffffff10;
      *(byte *)((int)unaff_A6 + 1) =
           *(byte *)(extraout_A0_01 + 1) & 0x10 | *(byte *)((int)unaff_A6 + 1);
    }
    return uVar3;
  case (uint *)0xcc1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xcc86:
    extraout_A0_03[0x28] = CONCAT11(uVar2,*(byte *)unaff_A2 & bVar7);
    uVar4 = extraout_A0_03[0x29] + 0x100;
    if (0xe011 < uVar4) {
      uVar4 = 0xc012;
    }
    extraout_A0_03[0x29] = uVar4;
    return (uint)uVar4;
  case (uint *)0xcd46:
    uVar4 = extraout_A0_03[0x2a] - 1;
    extraout_A0_03[0x2a] = uVar4;
    if (uVar4 != 0) {
      return uVar3;
    }
    extraout_A0_03[0x2a] = 4;
    psVar17 = (short *)0xff5e02;
    sVar9 = 0xdf;
    do {
      *psVar17 = *psVar17 + -1;
      psVar17 = psVar17 + 2;
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
    return 0xffff;
  case (uint *)0xcd86:
    objeto_acha_livre();
    *extraout_A1_02 = 0x67;
    *(short *)(extraout_A0_02 + 0x50) = (short)extraout_A1_02;
    *(undefined2 *)(extraout_A0_02 + 0x54) = 0x15;
    *(undefined1 *)(extraout_A0_02 + 0x30) = 1;
    _camera_y = 0xffb8;
    _DAT_ffffe10e = 0xffc0;
    sub_0ba38();
    cena_ponteiro_paleta();
    paleta_suja = 1;
    do {
      uVar6 = ((*(ushort *)unaff_A6 & 0x100) >> 3 |
              *(ushort *)unaff_A6 >> 0xc | *(ushort *)unaff_A6 & 0x10) * 2;
      uVar4 = *(ushort *)unaff_A6;
      *(ushort *)((short)uVar6 + -0xc00) = uVar4 & 0xeee;
      unaff_A6 = (uint *)((int)unaff_A6 + 2);
    } while ((uVar4 & 1) == 0);
    return (uint)uVar6;
  case (uint *)0xfae0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfaf6:
    uVar6 = uVar6 - *(ushort *)(puVar18 + 4);
    if ((short)uVar6 < 0) {
      uVar6 = -uVar6;
    }
    if (uVar6 < 0x30) {
      extraout_A0_03[0x18] = 0x1000;
      *(byte *)((int)extraout_A0_03 + 0x31) = *(byte *)((int)extraout_A0_03 + 0x31) | 0x40;
    }
    return (uint)uVar6;
  case (uint *)0xfbd5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbd6:
    goto code_r0x0000fbd6;
  case (uint *)0xfbdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbde:
  case (uint *)0xfbe2:
    bVar21 = false;
    *(byte *)(extraout_A0_03 + 0x28) = *(byte *)(extraout_A0_03 + 0x28) | 0x41;
    goto code_r0x0000fbe8;
  case (uint *)0xfbdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbe0:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x28;
sub_0fbe4:
    bVar21 = uVar4 < 0x50;
code_r0x0000fbe8:
    if (!bVar21) {
      return uVar3;
    }
code_r0x0000fbea:
    extraout_A0_03[0x18] = 0x900;
    return uVar3;
  case (uint *)0xfbe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbe4:
    goto sub_0fbe4;
  case (uint *)0xfbe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbe6:
    *extraout_A0_03 = *extraout_A0_03 | 0x64f2;
    goto code_r0x0000fbea;
  case (uint *)0xfbe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbe9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfbea:
    goto code_r0x0000fbea;
  case (uint *)0xfbee:
    pbVar16 = (byte *)((int)extraout_A0_03 + uVar3 * 4 + 0x41);
    *pbVar16 = *pbVar16 | 0x75;
    *unaff_A4 = *unaff_A4 | 0x64e4;
    goto code_r0x0000fbf8;
  case (uint *)0xfbf2:
    bVar23 = uVar4 < 0x54;
  case (uint *)0xfbf6:
    if (!bVar23) {
      return uVar3;
    }
code_r0x0000fbf8:
    extraout_A0_03[0x18] = 0xb00;
    *(byte *)((int)extraout_A0_03 + 0x31) = *(byte *)((int)extraout_A0_03 + 0x31) | 0x80;
    return uVar3;
  case (uint *)0xfbfa:
    pbVar16 = (byte *)((int)extraout_A0_03 + (short)uVar6 + 7);
    *pbVar16 = *pbVar16 | 0xe8;
  case (uint *)0xfc02:
    pbVar16 = (byte *)((int)puVar18 + uVar3 * 4 + 0x41);
    *pbVar16 = *pbVar16 | 0x75;
    *extraout_A0_03 = *extraout_A0_03 | 0x64d0;
code_r0x0000fc0c:
    extraout_A0_03[0x18] = 0xc00;
code_r0x0000fc12:
    return uVar3;
  case (uint *)0xfc05:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc06:
    if (0x4f < uVar4) {
      return uVar3;
    }
    goto code_r0x0000fc0c;
  case (uint *)0xfc0e:
    return uVar3;
  case (uint *)0xfc0f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc12:
    goto code_r0x0000fc12;
  case (uint *)0xfc1e:
    uVar3 = uVar6 | 0x31;
    if ((bVar7 | 0x31) == 0) {
      *(byte *)((int)extraout_A0_03 + 1) = *(byte *)((int)extraout_A0_03 + 1) | 9;
      *(char *)(extraout_A0_03 + 0x28) = '\x02';
      *(char *)((int)extraout_A0_03 + 0x51) = '\x01';
    }
    goto LAB_0000fc36;
  case (uint *)0xfc20:
    pbVar16 = (byte *)((int)puVar18 + (short)uVar6 + 0x28);
    *pbVar16 = *pbVar16 | 0x12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc2e:
    *extraout_A0_03 = *extraout_A0_03 | 0x117c;
  case (uint *)0xfc32:
LAB_0000fc36:
    cVar1 = *(char *)((int)extraout_A0_03 + 0x51) + -1;
    *(char *)((int)extraout_A0_03 + 0x51) = cVar1;
    bVar21 = cVar1 == '\0';
    if ((bVar21) && (uVar3 = sub_00e46(), bVar21)) {
      *extraout_A1_03 = 0x28;
      *(ushort *)(extraout_A1_03 + 0x42) = extraout_A0_04[0x21];
      extraout_A1_03[0x34] = *(char *)(extraout_A0_04 + 0x1a);
      cVar1 = *(char *)(extraout_A0_04 + 0x28) + -1;
      *(char *)(extraout_A0_04 + 0x28) = cVar1;
      bVar22 = cVar1 == '\0';
      puVar12 = extraout_A0_04;
code_r0x0000fc5a:
      if (bVar22) {
objeto_apaga:
        sVar9 = 0x1f;
        do {
          puVar12[0] = 0;
          puVar12[1] = 0;
          sVar9 = sVar9 + -1;
          puVar12 = puVar12 + 2;
        } while (sVar9 != -1);
        return 0;
      }
code_r0x0000fc5e:
      *(char *)((int)puVar12 + 0x51) = '\b';
    }
    return uVar3;
  case (uint *)0xfc2f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc5a:
    goto code_r0x0000fc5a;
  case (uint *)0xfc5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xfc5e:
    goto code_r0x0000fc5e;
  case (uint *)0xfca4:
    if (*(char *)(extraout_A0_03 + 0x20) != '\0') {
      extraout_A0_03[0x18] = 0x400;
      return uVar3;
    }
    bVar7 = *(byte *)((int)extraout_A0_03 + 0x31);
    *(byte *)((int)extraout_A0_03 + 0x31) = bVar7 | 1;
    bVar21 = false;
    if ((bVar7 & 1) == 0) goto code_r0x0000fcbe;
    goto LAB_0000fcf2;
  case (uint *)0xfcba:
    pbVar16 = (byte *)((int)puVar18 + (uVar3 - 0x18));
    *pbVar16 = *pbVar16 | 0x34;
code_r0x0000fcbe:
    *(byte *)((int)extraout_A0_03 + 1) = *(byte *)((int)extraout_A0_03 + 1) | 4;
    extraout_A0_03[0xc] = 0x80;
    extraout_A0_03[0x12] = 0xfff7;
    extraout_A0_03[0x13] = 0;
    extraout_A0_03[0xe] = 0xffff;
    extraout_A0_03[0xf] = 0;
    extraout_A0_03[0x2a] = 0x18;
    bVar7 = *(byte *)((short)extraout_A0_03[0x21] + 9) & 2;
    goto code_r0x0000fcea;
  case (uint *)0xfcde:
    *unaff_A4 = *unaff_A4 | 0x3268;
    bVar7 = (byte)uVar4 | 9;
code_r0x0000fcea:
    bVar21 = bVar7 == 0;
    if (!bVar21) {
      extraout_A0_03[0x2a] = 0xfff8;
      bVar21 = false;
    }
LAB_0000fcf2:
    uVar3 = contato_testa();
    puVar12 = extraout_A0_05;
    if (bVar21) {
LAB_0000fd16:
      if (jogadores_ativos == '\0') goto LAB_0000fe3e;
      *(byte *)((int)extraout_A0_05 + 0x31) = *(byte *)((int)extraout_A0_05 + 0x31) & 0xfb;
    }
    else {
      if (bVar11 != 2) {
        *(undefined1 *)(extraout_A1_04 + 0x7c) = 1;
        *(undefined1 *)(extraout_A1_04 + 0x7d) = 1;
        goto LAB_0000fd16;
      }
code_r0x0000fcfe:
      bVar11 = *(byte *)((int)puVar12 + 0x31);
      *(byte *)((int)puVar12 + 0x31) = bVar11 | 4;
      if ((bVar11 & 4) == 0) {
sub_0fde4:
        sub_00e46();
        *extraout_A1_05 = 0x28;
        if (_fase == 4) {
          extraout_A1_05[1] = extraout_A1_05[1] | 0x10;
        }
        *(undefined2 *)(extraout_A1_05 + 0x42) = *(undefined2 *)(extraout_A0_07 + 0x42);
        sub_09328();
        *(undefined4 *)(extraout_A1_06 + 4) = *(undefined4 *)(extraout_A0_08 + 4);
        *(undefined2 *)(extraout_A1_06 + 0xe) = *(undefined2 *)(extraout_A0_08 + 0xe);
        *(undefined2 *)(extraout_A1_06 + 8) = *(undefined2 *)(extraout_A0_08 + 8);
        *(undefined2 *)(extraout_A1_06 + 0x30) = 0x300;
        *(undefined4 *)(extraout_A1_06 + 0x24) = 0xfffa0000;
        uVar3 = 4;
        if ((*(byte *)(*(short *)(extraout_A0_08 + 0x42) + 9) & 2) == 0) {
          uVar3 = 0xfffffffc;
        }
        *(short *)(extraout_A1_06 + 0x1c) = (short)uVar3;
        return uVar3;
      }
    }
    pcVar19 = (char *)(int)(short)puVar12[0x21];
    if (*pcVar19 == '\'') {
      puVar12[10] = *(ushort *)(pcVar19 + 0x14);
      puVar12[10] = puVar12[10] + 8;
      puVar12[8] = *(ushort *)(pcVar19 + 0x10);
      *(int *)(puVar12 + 8) = *(int *)(puVar12 + 0x2a) + *(int *)(puVar12 + 8);
      *(int *)(puVar12 + 0x2a) = *(int *)(puVar12 + 0xe) + *(int *)(puVar12 + 0x2a);
      if ((*(byte *)((int)puVar12 + 0x31) & 2) == 0) {
        uVar3 = gravidade_e_chao();
        if (extraout_A0_06[0xc] < 0x80) {
          return uVar3;
        }
        pcVar19 = (char *)(int)(short)extraout_A0_06[0x21];
        if ((*(short *)(pcVar19 + 8) != 0) &&
           (puVar12 = extraout_A0_06, *(short *)(pcVar19 + 8) != 2)) {
LAB_0000fe3e:
          puVar12[0x18] = 0x300;
          return uVar3;
        }
        *(byte *)((int)extraout_A0_06 + 0x31) = *(byte *)((int)extraout_A0_06 + 0x31) | 2;
        extraout_A0_06[0xe] = 4;
        extraout_A0_06[0xf] = 0;
        puVar12 = extraout_A0_06;
      }
      sVar9 = 0x18;
      if ((pcVar19[9] & 2U) != 0) {
        sVar9 = -8;
      }
      uVar4 = sVar9 + *(short *)(pcVar19 + 0x10);
      if ((short)uVar4 <= (short)puVar12[8]) {
        if (pcVar19[0x30] == '\v') {
          bVar11 = pcVar19[0x31];
          pcVar19[0x31] = bVar11 | 4;
          if ((bVar11 & 4) != 0) {
            pcVar19[0x31] = pcVar19[0x31] | 8;
            puVar12[8] = *(ushort *)(pcVar19 + 0x10);
            uVar3 = 0xfffffff1;
            if ((pcVar19[9] & 2U) != 0) {
              uVar3 = 0xf;
            }
            puVar12[8] = (short)uVar3 + puVar12[8];
            puVar12[0x18] = 0x400;
            return uVar3;
          }
          puVar12[0x18] = 0x200;
          return (uint)uVar4;
        }
        puVar12[0x18] = 0x100;
      }
      return (uint)uVar4;
    }
    goto objeto_apaga;
  case (uint *)0xfd00:
    goto code_r0x0000fcfe;
  case (uint *)0xfdde:
    return (uint)CONCAT11(uVar2,bVar7 - 0x30);
  case (uint *)0xfde0:
    pbVar16 = (byte *)((int)extraout_A0_03 + unaff_D4 * 8 + -0x47);
    *pbVar16 = *pbVar16 | 0x75;
    goto sub_0fde4;
  case (uint *)0xfe1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0xffde:
    if (bVar22) {
      return 0;
    }
    puVar14 = (undefined1 *)(int)*(short *)((short)extraout_A0_03[0x1f] + 0x52);
    if (((puVar14 == &jogador1) || (puVar14 == &jogador2)) &&
       (uVar3 = CONCAT11(uVar2,puVar14[0x30]) & 0xfffffffe, (char)uVar3 == 'H')) {
      bVar11 = *(byte *)((int)extraout_A0_03 + 0x31);
      *(byte *)((int)extraout_A0_03 + 0x31) = bVar11 | 8;
      if ((bVar11 & 8) == 0) {
        sorteia();
        uVar24 = velocidade_ate_o_ponto();
        *(undefined8 *)(extraout_A0_09 + 0x1c) = uVar24;
        return (uint)((ulonglong)uVar24 >> 0x20);
      }
    }
    else if ((*(byte *)((int)extraout_A0_03 + 0x31) & 8) == 0) {
      *(byte *)((int)extraout_A0_03 + 1) = *(byte *)((int)extraout_A0_03 + 1) | 4;
      extraout_A0_03[0x12] = 0xfffb;
      extraout_A0_03[0x13] = 0;
      *(int *)(extraout_A0_03 + 0xe) = -*(int *)(extraout_A0_03 + 0xe);
      extraout_A0_03[0x18] = 0x300;
      return uVar3;
    }
    *(char *)(extraout_A0_03 + 0x1a) = '0';
    uVar24 = velocidade_ate_o_ponto();
    *(undefined8 *)(extraout_A0_10 + 0x1c) = uVar24;
    return (uint)((ulonglong)uVar24 >> 0x20);
  case (uint *)0x10190:
    do {
      if (((*(char *)puVar18 != '\0') && (bVar21 = (*puVar18 & 0x10000) == 0, bVar21)) &&
         (uVar3 = sub_09350(), puVar12 = extraout_A0_11, puVar18 = extraout_A1_07, bVar21)) {
        *(ushort *)(extraout_A1_07 + 0xc) = 0x300;
        *(ushort *)((int)extraout_A1_07 + 0x3e) = (ushort)unaff_A2;
        _DAT_fffffb42 = (short)extraout_A1_07 + 0x80;
        return uVar3;
      }
      puVar18 = puVar18 + 0x20;
    } while (puVar18 < &DAT_ffffc900);
    goto objeto_apaga;
  case (uint *)0x1021f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x1036a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10406:
    *puVar18 = uVar8;
    puVar18[1] = uVar8;
    puVar18[2] = uVar8;
    puVar18[3] = uVar8;
    puVar18[4] = uVar8;
    return uVar3;
  case (uint *)0x10407:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10486:
    *unaff_A2 = *puVar18;
    unaff_A2[1] = puVar18[1];
    unaff_A2[2] = puVar18[2];
    unaff_A2[3] = puVar18[3];
    unaff_A2[4] = puVar18[4];
    unaff_A2[5] = puVar18[5];
    unaff_A2[6] = puVar18[6];
    return uVar3;
  case (uint *)0x104c6:
    *unaff_A2 = *puVar18;
    *unaff_A2 = puVar18[1];
    *unaff_A2 = puVar18[2];
    *unaff_A2 = puVar18[3];
    *unaff_A2 = puVar18[4];
    *unaff_A2 = puVar18[5];
    *unaff_A2 = puVar18[6];
    *unaff_A2 = puVar18[7];
    return uVar3;
  case (uint *)0x104c7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x104de:
    if (bVar22) {
      uVar8 = 0x2a6d365a;
    }
    uVar8 = uVar8 * 0x29;
    uVar4 = (short)(uVar8 >> 0x10) + (short)uVar8;
    _DAT_ffffff40 = CONCAT22((short)uVar8,uVar4) << 0x10 | uVar8 & 0xffff;
    return (uint)uVar4;
  case (uint *)0x106de:
    *extraout_A0_03 = *extraout_A0_03 | 0x1e3b;
    _DAT_00c00004 = _DAT_ffffff48;
    sub_07fb8();
    sVar9 = 0x1f9;
    do {
      sub_103d0();
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
    _modo_vblank = 0;
    _cena = 0;
    _tempo_divisor = 0x5a;
    fade_entrada = 1;
    _passos_fade = 0x40;
    DAT_fffffa04 = 1;
    sub_195f6();
    som_driver_carrega();
    sub_119ac();
    fase_carrega();
    hud_monta();
    ciclo_paleta_init();
    sombra_paleta_monta();
    fase_arte_extra();
    fase_carrega_posicoes_inimigos();
    sub_112c0();
    sub_10526();
    _DAT_00c00004 = _DAT_ffffff46;
    _modo = _modo + 2;
    sub_107f2();
    objetos_executa_jogo();
    uVar3 = texto_sprites_grandes();
    sprites_restantes = sprites_restantes + -0xb;
    sprite_link = sprite_link + '\v';
    return uVar3;
  case (uint *)0x107de:
    *(byte *)((int)extraout_A0_03 + -1) =
         *(byte *)((int)extraout_A0_03 + -1) | '\x01' << (uVar6 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x107e5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10807:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x1081f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10846:
    fase_init();
    sub_107f2();
    musica_fase_toca();
    uVar3 = kosinski();
    _passos_fade = 0x40;
    _tempo_divisor = 0x5a;
    return uVar3;
  case (uint *)0x10847:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10856:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10a24:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10bdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10d5a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x10f46:
    do {
      do {
        uVar3 = sub_104c6();
        unaff_D3w = unaff_D3w - 1;
      } while (unaff_D3w != 0xffff);
      unaff_D7w = unaff_D7w + -1;
      unaff_D3w = unaff_D6w;
    } while (unaff_D7w != -1);
code_r0x00010f5a:
    return uVar3;
  case (uint *)0x10f5a:
    goto code_r0x00010f5a;
  case (uint *)0x11c06:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x11d1e:
    if (99 < uVar6) {
      _DAT_ffffde04 = _DAT_ffffde04 + 1;
      return uVar3;
    }
    while( true ) {
      uVar4 = (ushort)uVar8;
      if (uVar6 < uVar4) break;
      if (uVar6 == uVar4) {
        _DAT_ffffde20 = _DAT_ffffde20 + 0xce;
        uVar4 = uVar4 + 0x19;
        unaff_D2w = unaff_D2w + 1;
        break;
      }
      uVar8 = (uint)(ushort)(uVar4 + 0x19);
      unaff_D2w = unaff_D2w + 1;
    }
    puVar18 = (uint *)((short)(unaff_D2w * 100) + 0xff9000);
    uVar6 = (uVar6 + 0x19) - uVar4;
code_r0x00011d5a:
    _DAT_ffffde20 = _DAT_ffffde20 + 2;
    uVar6 = uVar6 * 2;
    uVar3 = (uint)uVar6;
    _DAT_ffffde28 = *(undefined2 *)((int)puVar18 + (int)(short)uVar6);
    _DAT_ffffde2a = *(short *)((int)puVar18 + (short)uVar6 + 0x32);
    _DAT_ffffde08 = _DAT_ffffde08 + 1;
    _DAT_ffffde02 = 2;
    if (_DAT_ffffde2a == -0x7929) {
      return uVar3;
    }
    sVar9 = 2;
    pcVar19 = &som_fila;
    do {
      if (*pcVar19 == -0x5f) {
        _DAT_ffffde02 = 2;
        return uVar3;
      }
      sVar9 = sVar9 + -1;
      pcVar19 = pcVar19 + 1;
    } while (sVar9 != -1);
    sVar9 = 2;
    pcVar19 = &som_fila;
    do {
      if (*pcVar19 == '\0') {
        *pcVar19 = -0x5f;
        return uVar3;
      }
      pcVar19 = pcVar19 + 1;
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
    _DAT_ffffde02 = 2;
    return uVar3;
  case (uint *)0x11d5a:
    goto code_r0x00011d5a;
  case (uint *)0x12c07:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x12d47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x12d5a:
    uVar3 = sub_12d9e();
    *(undefined1 *)(extraout_A0_12 + 0x5a) = 0x17;
    *(undefined1 *)(extraout_A0_12 + 0x30) = 0xe;
    return uVar3;
  case (uint *)0x12e46:
    *(byte *)(extraout_A0_03 + (short)unaff_D3w + 0x1e) =
         *(byte *)(extraout_A0_03 + (short)unaff_D3w + 0x1e) | 0x75;
    *(undefined4 *)(extraout_A0_03 + -2) = *(undefined4 *)((int)extraout_A0_03 + unaff_D7w + 0x28);
    uVar3 = sub_140ce();
    *(byte *)(extraout_A0_13 + 1) = *(byte *)(extraout_A0_13 + 1) | 4;
    *(char *)(extraout_A0_13 + 0x30) = *(char *)(extraout_A0_13 + 0x30) + '\x01';
    return uVar3;
  case (uint *)0x12f46:
    *extraout_A0_03 = *extraout_A0_03 | 0x6712;
    *(byte *)((int)extraout_A0_03 + 3) = *(byte *)((int)extraout_A0_03 + 3) | 4;
    extraout_A0_03[0x2b] = 0xd;
    *(char *)(extraout_A0_03 + 0x19) = '\x02';
    return uVar3;
  case (uint *)0x13fd8:
    if (!bVar22) {
      *(int *)(extraout_A0_03 + 0xe) = -*(int *)(extraout_A0_03 + 0xe);
      *(int *)(extraout_A0_03 + 0x2f) = -*(int *)(extraout_A0_03 + 0x2f);
    }
    return uVar3;
  case (uint *)0x14606:
    sub_1577c();
    uVar3 = distancia_ao_alvo();
    sVar9 = *(short *)(extraout_A0_19 + 0x50);
    *(byte *)(extraout_A0_19 + 9) = *(byte *)(extraout_A0_19 + 9) & 0xfd;
    pbVar16 = (byte *)(sVar9 + 9);
    *pbVar16 = *pbVar16 & 0xfd;
    if (unaff_D7w < 0) {
      *(byte *)(extraout_A0_19 + 9) = *(byte *)(extraout_A0_19 + 9) | 2;
      pbVar16 = (byte *)(sVar9 + 9);
      *pbVar16 = *pbVar16 | 2;
    }
    return uVar3;
  case (uint *)0x14616:
    uVar3 = sub_154e0();
    if (unaff_D7w == 0) {
      sub_1566e();
      uVar3 = sub_12a78();
      *(byte *)(extraout_A0_14 + 1) = *(byte *)(extraout_A0_14 + 1) & 0xfb;
      pbVar16 = (byte *)(*(short *)(extraout_A0_14 + 0x50) + 1);
      *pbVar16 = *pbVar16 & 0xfb;
      *(undefined2 *)(extraout_A0_14 + 0x54) = 4;
      *(undefined1 *)(extraout_A0_14 + 0x30) = 2;
      return uVar3;
    }
    return uVar3;
  case (uint *)0x14647:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x14a53:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x14a97:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x14a98:
    sub_1572a();
    *(undefined2 *)(extraout_A0_15 + 0x54) = 8;
    *(undefined1 *)(extraout_A0_15 + 0x5b) = 1;
    sVar9 = *(short *)(extraout_A0_15 + 0x50);
    pbVar16 = (byte *)(sVar9 + 1);
    *pbVar16 = *pbVar16 & 0xfa;
    *(undefined2 *)(sVar9 + 0xe) = 0x225c;
    anim_define_mesmo_mapa(extraout_A0_15);
    sub_1566e();
    sub_15704();
    puVar18 = (uint *)(int)(short)extraout_A0_16[0x28];
    puVar12 = extraout_A0_16;
code_r0x00014ade:
    *(byte *)((int)puVar18 + 9) = *(byte *)((int)puVar18 + 9) & 0xfd;
    if ((*(byte *)((int)puVar12 + 9) & 2) != 0) {
      *(byte *)((int)puVar18 + 9) = *(byte *)((int)puVar18 + 9) | 2;
    }
    iVar15 = (int)(short)puVar12[0x28];
    *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(puVar12 + 8);
    *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(puVar12 + 10);
    *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(puVar12 + 0xc);
    *(short *)(iVar15 + 0x10) = sRam0003505c + *(short *)(iVar15 + 0x10);
    *(short *)(iVar15 + 0x18) = sRam0003505e + *(short *)(iVar15 + 0x18);
    return 8;
  case (uint *)0x14ad8:
    puVar12 = extraout_A0_03;
    goto code_r0x00014ade;
  case (uint *)0x14c46:
    objeto_move();
    uVar3 = sub_1569c();
    if (*(short *)(extraout_A0_17 + 0x1c) < 0) {
      if (0x80 < *(short *)(extraout_A0_17 + 0x28)) {
        return uVar3;
      }
    }
    else if (*(short *)(extraout_A0_17 + 0x28) < 0x1c0) {
      return uVar3;
    }
    sub_1577c();
    uVar3 = sub_1566e();
    *(undefined2 *)(extraout_A0_18 + 0x54) = 1;
    *(undefined1 *)(extraout_A0_18 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_18 + 0x30) = 2;
    return uVar3;
  case (uint *)0x14f06:
    bVar11 = *(byte *)((int)extraout_A0_03 + 0x37);
    *(byte *)((int)extraout_A0_03 + 0x37) = bVar11 & 0xfb;
    if (((bVar11 & 4) == 0) &&
       (uVar4 = extraout_A0_03[0x2a] - 1, extraout_A0_03[0x2a] = uVar4, uVar4 != 0)) {
      if (*(char *)((short)extraout_A0_03[0x2e] + 0x7d) == '\x06') {
        *(char *)((int)extraout_A0_03 + 0x5b) = '\0';
        *(char *)(extraout_A0_03 + 0x18) = '\t';
        return uVar3;
      }
      if (*(char *)((short)extraout_A0_03[0x2e] + 0x7d) == '\x02') {
        return uVar3;
      }
    }
    *(char *)((int)extraout_A0_03 + 0x5b) = '\0';
    *(char *)(extraout_A0_03 + 0x18) = '\x03';
    return uVar3;
  case (uint *)0x160ae:
    uVar3 = 0xffff0000;
sub_160c8:
    *(uint *)(extraout_A0_03 + 0x10) = uVar3;
    goto chefe_move;
  case (uint *)0x160c2:
    if (bVar22) {
      uVar3 = 0x8000;
    }
    goto sub_160c8;
  case (uint *)0x160d0:
    sub_16234();
    if ((*(ushort *)(extraout_A1_08 + 0x14) < 0x14) || (*(ushort *)(extraout_A0_21 + 0x50) < 0x19))
    {
      *(undefined1 *)(extraout_A0_21 + 0x67) = 0;
    }
    iVar15 = 0x40000;
    if (*(char *)(extraout_A0_21 + 0x5d) == '\x02') {
      iVar15 = 0x48000;
    }
    if (*(char *)(extraout_A0_21 + 0x60) < '\0') {
      iVar15 = -iVar15;
    }
    *(int *)(extraout_A0_21 + 0x1c) = iVar15;
    sub_179ac();
    puVar12 = extraout_A0_20;
    goto chefe_move;
  case (uint *)0x16126:
    sub_17a94();
    sub_17b2c();
    chefe_recebe_dano();
    chefe_agarrado_comando();
    chefe_contato();
    if (unaff_D7w == 1) {
      *(undefined1 *)(extraout_A1_09 + 0x7d) = 1;
    }
    *(char *)((int)extraout_A0_22 + 0x79) = '\0';
    iVar15 = 0x16152;
    puVar12 = extraout_A0_22;
    goto despacha_subestado_67;
  case (uint *)0x161de:
    puVar18 = (uint *)((int)puVar18 + -2);
    *(ushort *)puVar18 = *(ushort *)puVar18 | 0x670a;
    bVar21 = extraout_A0_03[0x29] < 6;
code_r0x000161e8:
    if (bVar21) {
      *(char *)((int)extraout_A0_03 + 0x67) = '\0';
      *(char *)((int)extraout_A0_03 + 0x6d) = '\0';
      *(byte *)((int)extraout_A0_03 + 1) = *(byte *)((int)extraout_A0_03 + 1) | 4;
      extraout_A0_03[0xe] = 0;
      extraout_A0_03[0xf] = 0;
      extraout_A0_03[0x10] = 0;
      extraout_A0_03[0x11] = 0;
      extraout_A0_03[0x12] = 0;
      extraout_A0_03[0x13] = 0;
      return 0;
    }
    goto code_r0x000161ea;
  case (uint *)0x161e4:
    bVar21 = false;
    goto code_r0x000161e8;
  case (uint *)0x161e6:
    *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x6538;
code_r0x000161ea:
sub_161f4:
    uVar3 = 0x80000;
    uVar8 = 0x18;
code_r0x000161fc:
    if ((puVar18[2] & 0x2000000) != 0) {
      uVar8 = (uint)(ushort)-(short)uVar8;
    }
LAB_00016206:
    if ((short)((*(ushort *)(puVar18 + 4) + (short)uVar8) - extraout_A0_03[8]) < 0) {
code_r0x00016210:
      uVar3 = -uVar3;
    }
LAB_00016212:
    *(uint *)(extraout_A0_03 + 0xe) = uVar3;
    sub_179ac();
    sub_16bc6();
    puVar12 = extraout_A0_23;
chefe_move:
    *(int *)(puVar12 + 8) = *(int *)(puVar12 + 0xe) + *(int *)(puVar12 + 8);
    uVar3 = *(int *)(puVar12 + 10) + *(int *)(puVar12 + 0x10);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(puVar12 + 10) = uVar3;
    uVar3 = *(int *)(puVar12 + 0xc) + *(int *)(puVar12 + 0x12);
    if (*(uint *)(puVar12 + 0x26) < uVar3) {
      uVar3 = *(uint *)(puVar12 + 0x26);
    }
    *(uint *)(puVar12 + 0xc) = uVar3;
    return uVar3;
  case (uint *)0x161ea:
    goto code_r0x000161ea;
  case (uint *)0x161f0:
    *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x652e;
    goto sub_161f4;
  case (uint *)0x161fc:
    goto code_r0x000161fc;
  case (uint *)0x161fe:
    uVar8 = CONCAT31((int3)(uVar8 >> 8),(byte)uVar4) | 8;
    goto code_r0x000161fc;
  case (uint *)0x16206:
    goto LAB_00016206;
  case (uint *)0x1620c:
    *(byte *)extraout_A0_03 = *(byte *)extraout_A0_03 | 2;
    goto code_r0x00016210;
  case (uint *)0x16212:
    goto LAB_00016212;
  case (uint *)0x162de:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x69;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 2;
    break;
  case (uint *)0x162e0:
    bVar21 = (short)(unaff_D3w - *(ushort *)(puVar18 + 5)) < 0;
code_r0x000162e4:
    if (!bVar21) {
      return uVar3;
    }
    break;
  case (uint *)0x162e4:
    goto code_r0x000162e4;
  case (uint *)0x162e8:
    goto LAB_000162e8;
  case (uint *)0x162fc:
    *unaff_A6 = *unaff_A6 | 0x1038b8b0;
    uVar3 = sub_162a4();
    *(undefined2 *)(extraout_A0_24 + 0x72) = 0xb880;
    return uVar3;
  case (uint *)0x169ec:
    if (bVar22) {
      uVar8 = (uint)(ushort)-uVar4;
      unaff_D3w = -unaff_D3w;
      *(byte *)((int)extraout_A0_03 + 9) = *(byte *)((int)extraout_A0_03 + 9) | 2;
    }
    extraout_A0_03[8] = (short)uVar8 + extraout_A0_03[8];
    extraout_A0_03[0xc] = unaff_D2w + extraout_A0_03[0xc];
    extraout_A0_03[0xe] = unaff_D3w;
    cVar1 = *(char *)(extraout_A0_03 + 0x31) + -1;
    *(char *)(extraout_A0_03 + 0x31) = cVar1;
    if (cVar1 == '\0') {
      uVar3 = sub_095e8();
      extraout_A0_25[0x66] = 0;
      extraout_A0_25[0x30] = 5;
      if (0 < *(short *)(extraout_A0_25 + 0x32)) {
        extraout_A0_25[0x62] = 8;
        sVar9 = 0x1c;
        if (extraout_A0_25[0x60] != 0) {
          sVar9 = 0x1e;
        }
        iVar15 = *(int *)((short)((*extraout_A0_25 - 0x55) * 4) + 0x158b4);
        *(short *)(extraout_A0_25 + 8) = sVar9;
        extraout_A0_25[10] = 0;
        iVar15 = *(short *)(iVar15 + sVar9) + iVar15;
        pbVar16 = (byte *)(iVar15 + 1);
        extraout_A0_25[0xc] = *pbVar16;
        extraout_A0_25[0xd] = *pbVar16;
        uVar4 = *(ushort *)(iVar15 + 2);
        uVar3 = uVar4 & 0xffff7fff;
        pbVar16 = pbVar16 + (short)uVar3;
        if ((uVar4 & 0x8000) != 0) {
          pbVar16 = pbVar16 + 2;
        }
        extraout_A0_25[2] = *pbVar16;
        extraout_A0_25[3] = pbVar16[1];
        return uVar3;
      }
      extraout_A0_25[0x62] = 0x6e;
      if ((DAT_fffffa05 & 0x40) == 0) {
        return uVar3;
      }
      if (extraout_A0_25[0x5d] != 0) {
        if (0 < *(short *)(*(short *)(extraout_A0_25 + 0x5e) + 0x32)) {
          return uVar3;
        }
        if (extraout_A0_25[0x58] != 0) {
          return uVar3;
        }
        *(undefined1 *)(*(short *)(extraout_A0_25 + 0x5e) + 0x58) = 1;
      }
      if (jogador1 != '\0') {
        uRamffffb87d = 5;
      }
      if (jogador2 != '\0') {
        uRamffffb8fd = 5;
      }
      _onda_estado = 0xc;
      pbVar16 = &objetos;
      sVar9 = 0x1f;
      do {
        uVar3 = (uint)*pbVar16;
        if (((((*pbVar16 != 0) && ((pbVar16[1] & 1) == 0)) &&
             (bVar21 = *(short *)(pbVar16 + 0xe) == 0, !bVar21)) &&
            ((uVar3 = sub_09350(), pbVar16 = extraout_A1, bVar21 &&
             ((extraout_A1[0x48] & 0x80) == 0)))) && (extraout_A1[0x30] != 6)) {
          if (extraout_D1b == '\0') {
            extraout_A1[0x37] = extraout_A1[0x37] | 2;
            extraout_A1[0x32] = 0xff;
            extraout_A1[0x33] = 0xff;
            extraout_A1[0x30] = 3;
            extraout_A1[0x31] = 0;
          }
          else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
                  ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
            extraout_A1[0x30] = 3;
            extraout_A1[0x31] = 0;
            extraout_A1[0x31] = extraout_A1[0x31] | 1;
            extraout_A1[0x4a] = 0;
            extraout_A1[0x1c] = 0;
            extraout_A1[0x1d] = 4;
            extraout_A1[0x24] = 0xff;
            extraout_A1[0x25] = 0xf9;
            extraout_A1[1] = extraout_A1[1] | 4;
            extraout_A1[10] = 0;
            extraout_A1[8] = 0;
            extraout_A1[9] = 6;
            if (5 < _fase) {
              extraout_A1[8] = 0;
              extraout_A1[9] = 4;
              *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
            }
          }
        }
        pbVar16 = pbVar16 + 0x80;
        sVar9 = sVar9 + -1;
      } while (sVar9 != -1);
      return uVar3;
    }
    goto chefe_move;
  case (uint *)0x16bed:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x16ccf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (uint *)0x16df6:
    if (0x1bf < (short)uVar4) {
      extraout_A0_03[0xe] = 4;
      extraout_A0_03[0xf] = 0;
      if (0x11f < (short)uVar4) {
        *(int *)(extraout_A0_03 + 0xe) = -*(int *)(extraout_A0_03 + 0xe);
      }
      extraout_A0_03[0x10] = 4;
      extraout_A0_03[0x11] = 0;
      if (0x37 < *(ushort *)(puVar18 + 5)) {
        *(int *)(extraout_A0_03 + 0x10) = -*(int *)(extraout_A0_03 + 0x10);
      }
      *(char *)(extraout_A0_03 + 0x2e) = 'H';
      if (*(char *)((int)extraout_A0_03 + 0x5d) == '\x02') {
        *(char *)(extraout_A0_03 + 0x2e) = 'F';
      }
      *(char *)((int)extraout_A0_03 + 0x67) = '\t';
      if ((extraout_A0_03[4] != 0x28) && (extraout_A0_03[4] != 0x2a)) {
        sub_1588a();
        puVar12 = extraout_A0_26;
      }
      goto chefe_move;
    }
    if (*(char *)((int)extraout_A0_03 + 0x77) == '\0') {
      unaff_D2w = extraout_A0_03[0x28];
      if (unaff_D2w < 0x78) {
        *(byte *)(extraout_A0_03 + 0x35) = *(byte *)(extraout_A0_03 + 0x35) | 1;
      }
      if ((((*(char *)((int)extraout_A0_03 + 0x67) != '\b') && (unaff_D2w < 0x78)) &&
          (0x27 < unaff_D2w)) && (extraout_A0_03[0x29] < 0x14)) {
        *(char *)((int)extraout_A0_03 + 0x67) = '\b';
        extraout_A0_03[0xe] = 4;
        extraout_A0_03[0xf] = 0;
        if (*(char *)(extraout_A0_03 + 0x30) != '\0') {
          *(int *)(extraout_A0_03 + 0xe) = -*(int *)(extraout_A0_03 + 0xe);
        }
        if (extraout_A0_03[4] != 0) {
          sub_15888();
          puVar12 = extraout_A0_27;
        }
        goto chefe_move;
      }
      uVar4 = *(ushort *)(puVar18 + 7);
      if (uVar4 == 0) {
        if (*(char *)(extraout_A0_03 + 0x30) == '\0') {
          if ((*(byte *)((int)puVar18 + 0x31) & 2) != 0) goto joined_r0x00016ee4;
        }
        else if ((*(byte *)((int)puVar18 + 0x31) & 2) == 0) goto code_r0x00016ed6;
        if (0x67 < unaff_D2w) goto LAB_00016f3a;
      }
      else {
        if (*(char *)(extraout_A0_03 + 0x30) != '\0') {
          uVar4 = -uVar4;
        }
        if ((short)uVar4 < 0) {
          if (0x77 < unaff_D2w) goto LAB_00016f3a;
        }
        else {
joined_r0x00016ee4:
          if (0x4f < unaff_D2w) goto LAB_00016f3a;
        }
      }
      if (*(char *)((int)extraout_A0_03 + 0x61) == '\0') {
        if (extraout_A0_03[0x29] < 0x10) goto sub_16f0e;
      }
      else if (extraout_A0_03[0x29] < 8) {
sub_16f0e:
        *(char *)((int)extraout_A0_03 + 0x67) = '\0';
        *(char *)(extraout_A0_03 + 0x3c) = '\0';
        *(char *)(extraout_A0_03 + 0x18) = *(char *)(extraout_A0_03 + 0x18) + '\x01';
        som_toca();
        cVar1 = *(char *)(extraout_A0_28 + 10);
        uVar3 = sub_1588a();
        if (cVar1 != '\x02') {
          *(undefined1 *)(extraout_A0_29 + 10) = 1;
        }
        return uVar3;
      }
    }
LAB_00016f3a:
    iVar15 = 0x16f42;
    puVar12 = extraout_A0_03;
despacha_subestado_67:
                    /* WARNING: Could not recover jumptable at 0x00017a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(iVar15 + *(short *)(iVar15 + (short)((*(byte *)((int)puVar12 + 0x67) & 0x7f)
                                                           * 2))))();
    return uVar3;
  case (uint *)0x16ed6:
code_r0x00016ed6:
    goto joined_r0x00016ee4;
  }
LAB_000162e8:
  return uVar3;
}

/* 0x0FBE4  */
void sub_0fbe4(void)

{
  ushort in_D1w;
  int in_A0;
  
  if (in_D1w < 0x50) {
    *(undefined2 *)(in_A0 + 0x30) = 0x900;
    return;
  }
  return;
}

/* 0x0FBF2  */
void sub_0fbf2(void)

{
  ushort in_D1w;
  int in_A0;
  
  if (in_D1w < 0x54) {
    *(undefined2 *)(in_A0 + 0x30) = 0xb00;
    *(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) | 0x80;
    return;
  }
  return;
}

/* 0x0FC06  */
void sub_0fc06(void)

{
  ushort in_D1w;
  int in_A0;
  
  if (in_D1w < 0x50) {
    *(undefined2 *)(in_A0 + 0x30) = 0xc00;
    return;
  }
  return;
}

/* 0x0FC14 obj_28_machados_e_tochas_de_jack_projetil_malabarismo */
/* falhou: 
Low-level Error: Assignment to constant at r0x00018368 */

/* 0x0FC18  */
void sub_0fc18(void)

{
  int in_A0;
  int in_A1;
  
                    /* WARNING: Could not recover jumptable at 0x000101dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)(in_A1 + (short)((ushort)*(byte *)(in_A0 + 0x30) * 2)) + in_A1))();
  return;
}

/* 0x0FC1C ia28_gerador */
void ia28_gerador(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int in_A0;
  undefined4 *extraout_A0;
  undefined4 *puVar4;
  undefined1 *extraout_A1;
  bool bVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 9;
    *(undefined1 *)(in_A0 + 0x50) = 2;
    *(undefined1 *)(in_A0 + 0x51) = 1;
  }
  cVar2 = *(char *)(in_A0 + 0x51) + -1;
  *(char *)(in_A0 + 0x51) = cVar2;
  bVar5 = cVar2 == '\0';
  if ((bVar5) && (sub_00e46(), bVar5)) {
    *extraout_A1 = 0x28;
    *(undefined2 *)(extraout_A1 + 0x42) = *(undefined2 *)((int)extraout_A0 + 0x42);
    extraout_A1[0x34] = *(undefined1 *)(extraout_A0 + 0xd);
    cVar2 = *(char *)(extraout_A0 + 0x14) + -1;
    *(char *)(extraout_A0 + 0x14) = cVar2;
    if (cVar2 == '\0') {
      sVar3 = 0x1f;
      puVar4 = extraout_A0;
      do {
        *puVar4 = 0;
        sVar3 = sVar3 + -1;
        puVar4 = puVar4 + 1;
      } while (sVar3 != -1);
      return;
    }
    *(undefined1 *)((int)extraout_A0 + 0x51) = 8;
  }
  return;
}

/* 0x0FC66 ia28_nasce_na_mao */
void ia28_nasce_na_mao(void)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  char unaff_D7b;
  int extraout_A0;
  undefined4 *extraout_A0_00;
  undefined4 *extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined4 *puVar4;
  int extraout_A1;
  char *pcVar5;
  undefined1 *extraout_A1_00;
  int extraout_A1_01;
  bool bVar6;
  
  inimigo_le_parametros();
  sub_0b1d6();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 8;
  *(undefined2 *)(extraout_A0 + 0xc) = 0x202;
  *(undefined2 *)(extraout_A0 + 8) = 0x18;
  if ((*(byte *)(*(short *)(extraout_A0 + 0x42) + 0x40) & 0x10) != 0) {
    *(undefined2 *)(extraout_A0 + 8) = 0x1c;
  }
  if (_fase == 4) {
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 0x10;
  }
  if (*(char *)(extraout_A0 + 0x40) != '\0') {
    *(undefined2 *)(extraout_A0 + 0x30) = 0x400;
    return;
  }
  bVar1 = *(byte *)(extraout_A0 + 0x31);
  *(byte *)(extraout_A0 + 0x31) = bVar1 | 1;
  bVar6 = false;
  if ((bVar1 & 1) == 0) {
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
    *(undefined2 *)(extraout_A0 + 0x18) = 0x80;
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfff70000;
    *(undefined4 *)(extraout_A0 + 0x1c) = 0xffff0000;
    *(undefined2 *)(extraout_A0 + 0x54) = 0x18;
    bVar6 = (*(byte *)(*(short *)(extraout_A0 + 0x42) + 9) & 2) == 0;
    if (!bVar6) {
      *(undefined2 *)(extraout_A0 + 0x54) = 0xfff8;
      bVar6 = false;
    }
  }
  contato_testa();
  if (bVar6) {
LAB_0000fd16:
    puVar4 = extraout_A0_00;
    if (jogadores_ativos == '\0') goto LAB_0000fe3e;
    *(byte *)((int)extraout_A0_00 + 0x31) = *(byte *)((int)extraout_A0_00 + 0x31) & 0xfb;
  }
  else {
    if (unaff_D7b != '\x02') {
      *(undefined1 *)(extraout_A1 + 0x7c) = 1;
      *(undefined1 *)(extraout_A1 + 0x7d) = 1;
      goto LAB_0000fd16;
    }
    bVar1 = *(byte *)((int)extraout_A0_00 + 0x31);
    *(byte *)((int)extraout_A0_00 + 0x31) = bVar1 | 4;
    if ((bVar1 & 4) == 0) {
      sub_00e46();
      *extraout_A1_00 = 0x28;
      if (_fase == 4) {
        extraout_A1_00[1] = extraout_A1_00[1] | 0x10;
      }
      *(undefined2 *)(extraout_A1_00 + 0x42) = *(undefined2 *)(extraout_A0_02 + 0x42);
      sub_09328();
      *(undefined4 *)(extraout_A1_01 + 4) = *(undefined4 *)(extraout_A0_03 + 4);
      *(undefined2 *)(extraout_A1_01 + 0xe) = *(undefined2 *)(extraout_A0_03 + 0xe);
      *(undefined2 *)(extraout_A1_01 + 8) = *(undefined2 *)(extraout_A0_03 + 8);
      *(undefined2 *)(extraout_A1_01 + 0x30) = 0x300;
      *(undefined4 *)(extraout_A1_01 + 0x24) = 0xfffa0000;
      uVar2 = 4;
      if ((*(byte *)(*(short *)(extraout_A0_03 + 0x42) + 9) & 2) == 0) {
        uVar2 = 0xfffc;
      }
      *(undefined2 *)(extraout_A1_01 + 0x1c) = uVar2;
      return;
    }
  }
  pcVar5 = (char *)(int)*(short *)((int)extraout_A0_00 + 0x42);
  if (*pcVar5 != '\'') {
    sVar3 = 0x1f;
    puVar4 = extraout_A0_00;
    do {
      *puVar4 = 0;
      sVar3 = sVar3 + -1;
      puVar4 = puVar4 + 1;
    } while (sVar3 != -1);
    return;
  }
  *(undefined2 *)(extraout_A0_00 + 5) = *(undefined2 *)(pcVar5 + 0x14);
  *(short *)(extraout_A0_00 + 5) = *(short *)(extraout_A0_00 + 5) + 8;
  *(undefined2 *)(extraout_A0_00 + 4) = *(undefined2 *)(pcVar5 + 0x10);
  extraout_A0_00[4] = extraout_A0_00[0x15] + extraout_A0_00[4];
  extraout_A0_00[0x15] = extraout_A0_00[7] + extraout_A0_00[0x15];
  puVar4 = extraout_A0_00;
  if ((*(byte *)((int)extraout_A0_00 + 0x31) & 2) == 0) {
    gravidade_e_chao();
    if (*(ushort *)(extraout_A0_01 + 6) < 0x80) {
      return;
    }
    pcVar5 = (char *)(int)*(short *)((int)extraout_A0_01 + 0x42);
    if ((*(short *)(pcVar5 + 8) != 0) && (puVar4 = extraout_A0_01, *(short *)(pcVar5 + 8) != 2)) {
LAB_0000fe3e:
      *(undefined2 *)(puVar4 + 0xc) = 0x300;
      return;
    }
    *(byte *)((int)extraout_A0_01 + 0x31) = *(byte *)((int)extraout_A0_01 + 0x31) | 2;
    extraout_A0_01[7] = 0x40000;
    puVar4 = extraout_A0_01;
  }
  sVar3 = 0x18;
  if ((pcVar5[9] & 2U) != 0) {
    sVar3 = -8;
  }
  if ((short)(sVar3 + *(short *)(pcVar5 + 0x10)) <= *(short *)(puVar4 + 4)) {
    if (pcVar5[0x30] == '\v') {
      bVar1 = pcVar5[0x31];
      pcVar5[0x31] = bVar1 | 4;
      if ((bVar1 & 4) == 0) {
        *(undefined2 *)(puVar4 + 0xc) = 0x200;
        return;
      }
      pcVar5[0x31] = pcVar5[0x31] | 8;
      *(undefined2 *)(puVar4 + 4) = *(undefined2 *)(pcVar5 + 0x10);
      sVar3 = -0xf;
      if ((pcVar5[9] & 2U) != 0) {
        sVar3 = 0xf;
      }
      *(short *)(puVar4 + 4) = sVar3 + *(short *)(puVar4 + 4);
      *(undefined2 *)(puVar4 + 0xc) = 0x400;
      return;
    }
    *(undefined2 *)(puVar4 + 0xc) = 0x100;
  }
  return;
}

/* 0x0FCB6 ia28_no_malabarismo_subindo */
void ia28_no_malabarismo_subindo(void)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  char unaff_D7b;
  int in_A0;
  undefined4 *extraout_A0;
  undefined4 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined4 *puVar4;
  int extraout_A1;
  char *pcVar5;
  undefined1 *extraout_A1_00;
  int extraout_A1_01;
  bool bVar6;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  bVar6 = false;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    *(undefined2 *)(in_A0 + 0x18) = 0x80;
    *(undefined4 *)(in_A0 + 0x24) = 0xfff70000;
    *(undefined4 *)(in_A0 + 0x1c) = 0xffff0000;
    *(undefined2 *)(in_A0 + 0x54) = 0x18;
    bVar6 = (*(byte *)(*(short *)(in_A0 + 0x42) + 9) & 2) == 0;
    if (!bVar6) {
      *(undefined2 *)(in_A0 + 0x54) = 0xfff8;
      bVar6 = false;
    }
  }
  contato_testa();
  if (bVar6) {
LAB_0000fd16:
    puVar4 = extraout_A0;
    if (jogadores_ativos == '\0') goto LAB_0000fe3e;
    *(byte *)((int)extraout_A0 + 0x31) = *(byte *)((int)extraout_A0 + 0x31) & 0xfb;
  }
  else {
    if (unaff_D7b != '\x02') {
      *(undefined1 *)(extraout_A1 + 0x7c) = 1;
      *(undefined1 *)(extraout_A1 + 0x7d) = 1;
      goto LAB_0000fd16;
    }
    bVar1 = *(byte *)((int)extraout_A0 + 0x31);
    *(byte *)((int)extraout_A0 + 0x31) = bVar1 | 4;
    if ((bVar1 & 4) == 0) {
      sub_00e46();
      *extraout_A1_00 = 0x28;
      if (_fase == 4) {
        extraout_A1_00[1] = extraout_A1_00[1] | 0x10;
      }
      *(undefined2 *)(extraout_A1_00 + 0x42) = *(undefined2 *)(extraout_A0_01 + 0x42);
      sub_09328();
      *(undefined4 *)(extraout_A1_01 + 4) = *(undefined4 *)(extraout_A0_02 + 4);
      *(undefined2 *)(extraout_A1_01 + 0xe) = *(undefined2 *)(extraout_A0_02 + 0xe);
      *(undefined2 *)(extraout_A1_01 + 8) = *(undefined2 *)(extraout_A0_02 + 8);
      *(undefined2 *)(extraout_A1_01 + 0x30) = 0x300;
      *(undefined4 *)(extraout_A1_01 + 0x24) = 0xfffa0000;
      uVar2 = 4;
      if ((*(byte *)(*(short *)(extraout_A0_02 + 0x42) + 9) & 2) == 0) {
        uVar2 = 0xfffc;
      }
      *(undefined2 *)(extraout_A1_01 + 0x1c) = uVar2;
      return;
    }
  }
  pcVar5 = (char *)(int)*(short *)((int)extraout_A0 + 0x42);
  if (*pcVar5 != '\'') {
    sVar3 = 0x1f;
    puVar4 = extraout_A0;
    do {
      *puVar4 = 0;
      sVar3 = sVar3 + -1;
      puVar4 = puVar4 + 1;
    } while (sVar3 != -1);
    return;
  }
  *(undefined2 *)(extraout_A0 + 5) = *(undefined2 *)(pcVar5 + 0x14);
  *(short *)(extraout_A0 + 5) = *(short *)(extraout_A0 + 5) + 8;
  *(undefined2 *)(extraout_A0 + 4) = *(undefined2 *)(pcVar5 + 0x10);
  extraout_A0[4] = extraout_A0[0x15] + extraout_A0[4];
  extraout_A0[0x15] = extraout_A0[7] + extraout_A0[0x15];
  puVar4 = extraout_A0;
  if ((*(byte *)((int)extraout_A0 + 0x31) & 2) == 0) {
    gravidade_e_chao();
    if (*(ushort *)(extraout_A0_00 + 6) < 0x80) {
      return;
    }
    pcVar5 = (char *)(int)*(short *)((int)extraout_A0_00 + 0x42);
    if ((*(short *)(pcVar5 + 8) != 0) && (puVar4 = extraout_A0_00, *(short *)(pcVar5 + 8) != 2)) {
LAB_0000fe3e:
      *(undefined2 *)(puVar4 + 0xc) = 0x300;
      return;
    }
    *(byte *)((int)extraout_A0_00 + 0x31) = *(byte *)((int)extraout_A0_00 + 0x31) | 2;
    extraout_A0_00[7] = 0x40000;
    puVar4 = extraout_A0_00;
  }
  sVar3 = 0x18;
  if ((pcVar5[9] & 2U) != 0) {
    sVar3 = -8;
  }
  if ((short)(sVar3 + *(short *)(pcVar5 + 0x10)) <= *(short *)(puVar4 + 4)) {
    if (pcVar5[0x30] == '\v') {
      bVar1 = pcVar5[0x31];
      pcVar5[0x31] = bVar1 | 4;
      if ((bVar1 & 4) == 0) {
        *(undefined2 *)(puVar4 + 0xc) = 0x200;
        return;
      }
      pcVar5[0x31] = pcVar5[0x31] | 8;
      *(undefined2 *)(puVar4 + 4) = *(undefined2 *)(pcVar5 + 0x10);
      sVar3 = -0xf;
      if ((pcVar5[9] & 2U) != 0) {
        sVar3 = 0xf;
      }
      *(short *)(puVar4 + 4) = sVar3 + *(short *)(puVar4 + 4);
      *(undefined2 *)(puVar4 + 0xc) = 0x400;
      return;
    }
    *(undefined2 *)(puVar4 + 0xc) = 0x100;
  }
  return;
}

/* 0x0FDE4  */
void sub_0fde4(void)

{
  undefined2 uVar1;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 *extraout_A1;
  int extraout_A1_00;
  
  sub_00e46();
  *extraout_A1 = 0x28;
  if (_fase == 4) {
    extraout_A1[1] = extraout_A1[1] | 0x10;
  }
  *(undefined2 *)(extraout_A1 + 0x42) = *(undefined2 *)(extraout_A0 + 0x42);
  sub_09328();
  *(undefined4 *)(extraout_A1_00 + 4) = *(undefined4 *)(extraout_A0_00 + 4);
  *(undefined2 *)(extraout_A1_00 + 0xe) = *(undefined2 *)(extraout_A0_00 + 0xe);
  *(undefined2 *)(extraout_A1_00 + 8) = *(undefined2 *)(extraout_A0_00 + 8);
  *(undefined2 *)(extraout_A1_00 + 0x30) = 0x300;
  *(undefined4 *)(extraout_A1_00 + 0x24) = 0xfffa0000;
  uVar1 = 4;
  if ((*(byte *)(*(short *)(extraout_A0_00 + 0x42) + 9) & 2) == 0) {
    uVar1 = 0xfffc;
  }
  *(undefined2 *)(extraout_A1_00 + 0x1c) = uVar1;
  return;
}

/* 0x0FE46 ia28_no_malabarismo_alto */
void ia28_no_malabarismo_alto(void)

{
  byte bVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(undefined4 *)(in_A0 + 0x24) = 0xffea0000;
    *(undefined1 *)(in_A0 + 0x50) = 0;
  }
  if (*(char *)(in_A0 + 0x50) == '\0') {
    gravidade_e_chao();
    if ((*(byte *)(extraout_A0 + 0x31) & 2) != 0) {
      if (*(short *)(extraout_A0 + 0x18) <
          (short)(*(short *)(*(short *)(extraout_A0 + 0x42) + 0x18) + -0x40)) {
        return;
      }
      if ((*(byte *)(*(short *)(extraout_A0 + 0x42) + 9) & 0xfd) != 0x14) {
        *(undefined2 *)(extraout_A0 + 0x30) = 0x300;
        return;
      }
      *(undefined2 *)(extraout_A0 + 0x30) = 0x400;
      return;
    }
    if (-0x14 < *(short *)(extraout_A0 + 0x18)) {
      return;
    }
    *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) | 2;
    sVar2 = -0x10;
    *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
    if ((*(byte *)(*(short *)(extraout_A0 + 0x42) + 9) & 2) != 0) {
      sVar2 = 0x10;
    }
    *(undefined2 *)(extraout_A0 + 0x10) = *(undefined2 *)(*(short *)(extraout_A0 + 0x42) + 0x10);
    *(short *)(extraout_A0 + 0x10) = sVar2 + *(short *)(extraout_A0 + 0x10);
    *(undefined1 *)(extraout_A0 + 0x50) = 0x20;
    in_A0 = extraout_A0;
  }
  *(char *)(in_A0 + 0x50) = *(char *)(in_A0 + 0x50) + -1;
  return;
}

/* 0x0FED6 ia28_caindo */
void ia28_caindo(void)

{
  short sVar1;
  undefined4 *extraout_A0;
  undefined4 *puVar2;
  undefined1 in_ZF;
  
  sub_100a4();
  gravidade_e_chao();
  if (!(bool)in_ZF) {
    sVar1 = 0x1f;
    puVar2 = extraout_A0;
    do {
      *puVar2 = 0;
      sVar1 = sVar1 + -1;
      puVar2 = puVar2 + 1;
    } while (sVar1 != -1);
    return;
  }
  return;
}

/* 0x0FEE4 ia28_arremessado */
void ia28_arremessado(void)

{
  byte bVar1;
  undefined4 uVar2;
  short sVar3;
  char unaff_D7b;
  undefined4 *puVar4;
  undefined4 *in_A0;
  undefined4 *extraout_A0;
  undefined4 *extraout_A0_00;
  undefined4 *extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int iVar5;
  int extraout_A1;
  undefined1 *puVar6;
  bool bVar7;
  undefined8 uVar8;
  
  bVar1 = *(byte *)((int)in_A0 + 0x31);
  *(byte *)((int)in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(undefined1 *)((int)in_A0 + 10) = 0;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    iVar5 = (int)*(short *)((int)in_A0 + 0x42);
    *(byte *)(iVar5 + 0x31) = *(byte *)(iVar5 + 0x31) | 0x10;
    *(undefined2 *)(in_A0 + 5) = *(undefined2 *)(iVar5 + 0x14);
    *(short *)(in_A0 + 5) = *(short *)(in_A0 + 5) + -1;
    *(short *)(in_A0 + 6) = *(short *)(iVar5 + 0x18) + -0x40;
    *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) & 0xfd;
    sVar3 = -0x10;
    if ((*(byte *)(iVar5 + 9) & 2) != 0) {
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
      sVar3 = 0x10;
    }
    *(undefined2 *)(in_A0 + 4) = *(undefined2 *)(iVar5 + 0x10);
    *(short *)(in_A0 + 4) = sVar3 + *(short *)(in_A0 + 4);
  }
  bVar7 = false;
  if ((*(byte *)((int)in_A0 + 0x31) & 2) == 0) {
    iVar5 = (int)*(short *)((int)in_A0 + 0x42);
    if (*(char *)(iVar5 + 10) == '\x01') {
      *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
      *(short *)(in_A0 + 6) = *(short *)(in_A0 + 6) + 0x10;
      uVar2 = 0xa0000;
      sVar3 = 0x30;
      if ((*(byte *)(iVar5 + 9) & 2) != 0) {
        uVar2 = 0xfff60000;
        sVar3 = -0x30;
      }
      in_A0[7] = uVar2;
      sVar3 = sVar3 + *(short *)(in_A0 + 4);
      *(short *)(in_A0 + 4) = sVar3;
      bVar7 = sVar3 == 0;
      goto LAB_0000ff80;
    }
    if ((*(byte *)(iVar5 + 9) & 0xfd) == 0x14) {
      return;
    }
LAB_0000ffe0:
    puVar6 = (undefined1 *)(int)*(short *)(*(short *)((int)in_A0 + 0x3e) + 0x52);
    if (((puVar6 == &jogador1) || (puVar6 == &jogador2)) && ((puVar6[0x30] & 0xfe) == 0x48))
    {
      bVar1 = *(byte *)((int)in_A0 + 0x31);
      *(byte *)((int)in_A0 + 0x31) = bVar1 | 8;
      if ((bVar1 & 8) == 0) {
        sorteia();
        uVar8 = velocidade_ate_o_ponto();
        *(undefined8 *)(extraout_A0_02 + 0x1c) = uVar8;
        return;
      }
      goto LAB_00010066;
    }
LAB_00010044:
    if ((*(byte *)((int)in_A0 + 0x31) & 8) == 0) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
      in_A0[9] = 0xfffb0000;
      in_A0[7] = -in_A0[7];
      *(undefined2 *)(in_A0 + 0xc) = 0x300;
      return;
    }
LAB_00010066:
    *(undefined1 *)(in_A0 + 0xd) = 0x30;
    uVar8 = velocidade_ate_o_ponto();
    *(undefined8 *)(extraout_A0_03 + 0x1c) = uVar8;
    return;
  }
LAB_0000ff80:
  contato_testa();
  if (bVar7) {
    bVar1 = *(byte *)((int)extraout_A0 + 0x31);
    bVar7 = (bVar1 & 0x10) == 0;
    *(byte *)((int)extraout_A0 + 0x31) = bVar1 & 0xef;
LAB_0000ffbe:
    cenario_colisao_le();
    puVar4 = extraout_A0_00;
    if ((bVar7) && (esta_na_tela_larga(), puVar4 = extraout_A0_01, !bVar7)) {
      extraout_A0_01[4] = extraout_A0_01[7] + extraout_A0_01[4];
      extraout_A0_01[5] = extraout_A0_01[8] + extraout_A0_01[5];
      return;
    }
  }
  else {
    if (unaff_D7b != '\x01') {
      bVar1 = *(byte *)((int)extraout_A0 + 0x31);
      bVar7 = (bVar1 & 0x10) == 0;
      *(byte *)((int)extraout_A0 + 0x31) = bVar1 | 0x10;
      if (!bVar7) goto LAB_0000ffbe;
      in_A0 = extraout_A0;
      if (unaff_D7b == '\x02') goto LAB_00010044;
      if (unaff_D7b == '\x05') goto LAB_0000ffe0;
    }
    *(undefined1 *)(extraout_A1 + 0x7c) = 1;
    *(undefined1 *)(extraout_A1 + 0x7d) = 1;
    *(undefined1 *)(extraout_A1 + 0x56) = *(undefined1 *)(extraout_A0 + 0xd);
    puVar4 = extraout_A0;
  }
  sVar3 = 0x1f;
  do {
    *puVar4 = 0;
    sVar3 = sVar3 + -1;
    puVar4 = puVar4 + 1;
  } while (sVar3 != -1);
  return;
}

/* 0x100A4  */
void sub_100a4(void)

{
  int in_A0;
  
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
  return;
}

/* 0x100B6  */
void sub_100b6(void)

{
  byte bVar1;
  short sVar2;
  undefined4 *in_A0;
  undefined4 *extraout_A0;
  undefined4 *extraout_A0_00;
  char *pcVar3;
  char *extraout_A1;
  char *extraout_A1_00;
  char *extraout_A1_01;
  bool bVar4;
  
  bVar1 = *(byte *)((int)in_A0 + 0x31);
  *(byte *)((int)in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
  }
  if (DAT_fffffa1c == '\0') {
    if (_DAT_fffffb40 != 0) {
      pcVar3 = &objetos;
      sVar2 = 0x1f;
      if (DAT_fffffa41 != '\0') {
        do {
          if (((*pcVar3 != '\0') && (bVar4 = (pcVar3[1] & 1U) == 0, bVar4)) &&
             ((sub_09350(), in_A0 = extraout_A0, pcVar3 = extraout_A1_00, bVar4 &&
              ((((byte)*(undefined2 *)(extraout_A1_00 + 8) & 0xfd) != 4 ||
               (extraout_A1_00[10] == '\x03')))))) {
            extraout_A1_00[0x30] = '\x03';
            extraout_A1_00[0x31] = '\0';
            extraout_A1_00[0x3e] = -0x48;
            extraout_A1_00[0x3f] = '\0';
          }
          pcVar3 = pcVar3 + 0x80;
          sVar2 = sVar2 + -1;
        } while (sVar2 != -1);
        goto objeto_apaga;
      }
      do {
        if ((((*pcVar3 != '\0') && (bVar4 = (pcVar3[1] & 1U) == 0, bVar4)) &&
            (sub_09350(), pcVar3 = extraout_A1, bVar4)) &&
           ((((byte)*(undefined2 *)(extraout_A1 + 8) & 0xfd) != 4 &&
            (_DAT_fffffb40 < *(short *)(extraout_A1 + 0x14))))) {
          extraout_A1[0x30] = '\x03';
          extraout_A1[0x31] = '\0';
          extraout_A1[0x3e] = -0x48;
          extraout_A1[0x3f] = '\0';
        }
        pcVar3 = pcVar3 + 0x80;
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
    }
  }
  else {
    bVar1 = *(byte *)((int)in_A0 + 0x31);
    *(byte *)((int)in_A0 + 0x31) = bVar1 | 4;
    if ((bVar1 & 4) == 0) {
      _DAT_fffffb42 = -0x4700;
      DAT_fffffa42 = '0';
    }
    if ((DAT_fffffa41 != '\0') && (DAT_fffffa42 = DAT_fffffa42 + -1, DAT_fffffa42 < '\0')) {
      DAT_fffffa42 = '\x04';
      pcVar3 = (char *)(int)_DAT_fffffb42;
      do {
        if (((*pcVar3 != '\0') && (bVar4 = (pcVar3[1] & 1U) == 0, bVar4)) &&
           (sub_09350(), in_A0 = extraout_A0_00, pcVar3 = extraout_A1_01, bVar4)) {
          extraout_A1_01[0x30] = '\x03';
          extraout_A1_01[0x31] = '\0';
          extraout_A1_01[0x3e] = -0x48;
          extraout_A1_01[0x3f] = -0x80;
          _DAT_fffffb42 = (short)extraout_A1_01 + 0x80;
          return;
        }
        pcVar3 = pcVar3 + 0x80;
      } while (pcVar3 < &DAT_ffffc900);
objeto_apaga:
      sVar2 = 0x1f;
      do {
        *in_A0 = 0;
        sVar2 = sVar2 + -1;
        in_A0 = in_A0 + 1;
      } while (sVar2 != -1);
      return;
    }
  }
  return;
}

/* 0x10190  */
void sub_10190(void)

{
  short sVar1;
  undefined4 *in_A0;
  undefined4 *extraout_A0;
  char *in_A1;
  char *extraout_A1;
  undefined2 unaff_A2w;
  bool bVar2;
  
  while (((*in_A1 == '\0' || (bVar2 = (in_A1[1] & 1U) == 0, !bVar2)) ||
         (sub_09350(), in_A0 = extraout_A0, in_A1 = extraout_A1, !bVar2))) {
    in_A1 = in_A1 + 0x80;
    if ((char *)0xffffc8ff < in_A1) {
      sVar1 = 0x1f;
      do {
        *in_A0 = 0;
        sVar1 = sVar1 + -1;
        in_A0 = in_A0 + 1;
      } while (sVar1 != -1);
      return;
    }
  }
  extraout_A1[0x30] = '\x03';
  extraout_A1[0x31] = '\0';
  *(undefined2 *)(extraout_A1 + 0x3e) = unaff_A2w;
  _DAT_fffffb42 = (short)extraout_A1 + 0x80;
  return;
}
