/* IA: Signal (24)
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x0E4D2 obj_24_signal */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x0E4F6 ia24_aproxima */
undefined4 ia24_aproxima(void)

{
  byte bVar1;
  char cVar2;
  undefined4 in_D0;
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
  bool bVar5;
  undefined1 uVar6;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(in_A0 + 1);
    bVar5 = (bVar1 & 4) == 0;
    *(byte *)(in_A0 + 1) = bVar1 | 4;
    uVar3 = escolhe_alvo_mais_proximo();
    if (bVar5) {
      return uVar3;
    }
    in_D0 = anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_07 + 0xd) = 1;
    *(undefined2 *)(extraout_A0_07 + 100) = 0x200;
    *(undefined1 *)(extraout_A0_07 + 0x50) = 0x60;
    in_A0 = extraout_A0_07;
  }
  cVar2 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar2;
  uVar6 = cVar2 == '\0';
  if ((bool)uVar6) {
    *(undefined2 *)(in_A0 + 0x30) = 0x800;
    return in_D0;
  }
  uVar3 = sub_0e7b0();
  if (!(bool)uVar6) {
    return uVar3;
  }
  vira_para_o_alvo();
  ponto_ao_lado_com_recuo();
  uVar3 = vai_ao_ponto();
  if (!(bool)uVar6) {
    *(undefined2 *)(extraout_A0_08 + 0x30) = 0xa00;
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

/* 0x0E54E ia24_contorna */
/* WARNING: Removing unreachable block (ram,0x0000e5c8) */

void ia24_contorna(void)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  bool bVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  bVar5 = false;
  if ((bVar1 & 1) == 0) {
    sVar2 = ponto_ao_lado_com_recuo();
    uVar3 = 0x28000;
    if (sVar2 <= *(short *)(extraout_A0 + 0x10)) {
      uVar3 = 0xfffd8000;
    }
    *(undefined4 *)(extraout_A0 + 0x1c) = uVar3;
    iVar4 = 0x20000;
    if (*(short *)(extraout_A0 + 0x62) <= *(short *)(extraout_A0 + 0x14)) {
      iVar4 = -0x20000;
    }
    *(int *)(extraout_A0 + 0x20) = iVar4;
    bVar5 = iVar4 == 0;
  }
  sub_0e7b0();
  if (bVar5) {
    if ((*(byte *)(extraout_A0_00 + 0x31) & 2) == 0) {
      sub_09f6a();
      if (*(short *)(extraout_A0_01 + 0x1c) < 0) {
        if (*(short *)(extraout_A0_01 + 0x60) <= *(short *)(extraout_A0_01 + 0x10)) {
          return;
        }
        *(byte *)(extraout_A0_01 + 0x31) = *(byte *)(extraout_A0_01 + 0x31) | 2;
      }
      else {
        if (*(short *)(extraout_A0_01 + 0x10) < *(short *)(extraout_A0_01 + 0x60)) {
          return;
        }
        *(byte *)(extraout_A0_01 + 0x31) = *(byte *)(extraout_A0_01 + 0x31) | 2;
      }
    }
    sub_09fe6();
    if (*(short *)(extraout_A0_02 + 0x20) < 0) {
      if (*(ushort *)(extraout_A0_02 + 0x62) <= *(ushort *)(extraout_A0_02 + 0x14)) {
        return;
      }
    }
    else if (*(ushort *)(extraout_A0_02 + 0x14) < *(ushort *)(extraout_A0_02 + 0x62)) {
      return;
    }
    *(undefined2 *)(extraout_A0_02 + 0x30) = 0x800;
    return;
  }
  return;
}

/* 0x0E5BE  */
/* WARNING: Removing unreachable block (ram,0x0000e5c8) */

void sub_0e5be(void)

{
  int extraout_A0;
  
  sub_09fe6();
  if (*(short *)(extraout_A0 + 0x20) < 0) {
    if (*(ushort *)(extraout_A0 + 0x62) <= *(ushort *)(extraout_A0 + 0x14)) {
      return;
    }
  }
  else if (*(ushort *)(extraout_A0 + 0x14) < *(ushort *)(extraout_A0 + 0x62)) {
    return;
  }
  *(undefined2 *)(extraout_A0 + 0x30) = 0x800;
  return;
}

/* 0x0E5E4  */
void sub_0e5e4(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x30) = 0x800;
  return;
}

/* 0x0E5EC ia24_mede_e_decide */
uint ia24_mede_e_decide(void)

{
  short sVar1;
  byte bVar2;
  ushort uVar3;
  undefined3 uVar4;
  uint uVar5;
  char cVar6;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar7;
  bool bVar8;
  
  bVar2 = *(byte *)(in_A0 + 0x31);
  bVar8 = (bVar2 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar2 | 1;
  if (bVar8) {
    uVar5 = esta_na_tela();
    iVar7 = extraout_A0;
    if (bVar8) goto LAB_0000e67c;
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    *(undefined1 *)(extraout_A0 + 0x50) = 0x18;
  }
  bVar8 = false;
  uVar5 = sub_0e7b0();
  if ((!bVar8) || (uVar5 = sub_092d0(), bVar8)) {
    return uVar5;
  }
  uVar5 = CONCAT31((int3)(uVar5 >> 8),*(undefined1 *)(*(short *)(extraout_A0_00 + 0x42) + 0x30)) &
          0xfffffffe;
  cVar6 = (char)uVar5;
  iVar7 = extraout_A0_00;
  if (cVar6 != 'J') {
    uVar4 = (undefined3)(uVar5 >> 8);
    uVar5 = CONCAT31(uVar4,cVar6 + 0xacU);
    if (((short)((ushort)(byte)(cVar6 + 0xacU) << 8) < 0) ||
       (uVar5 = CONCAT31(uVar4,cVar6 + 0xa3U), -1 < (short)((ushort)(byte)(cVar6 + 0xa3U) << 8))) {
      cVar6 = *(char *)(extraout_A0_00 + 0x50) + -1;
      *(char *)(extraout_A0_00 + 0x50) = cVar6;
      if (cVar6 != '\0') {
        return uVar5;
      }
      uVar5 = sub_098e8();
      if (uVar5 < 0x800000) {
        if (*(char *)(extraout_A0_01 + 0x40) != '\0') {
          sVar1 = *(short *)(*(short *)(extraout_A0_01 + 0x42) + 0x14);
          uVar3 = sVar1 - 8;
          uVar5 = (uint)uVar3;
          if ((uVar3 < *(ushort *)(extraout_A0_01 + 0x14)) &&
             (uVar3 = sVar1 + 8, uVar5 = (uint)uVar3, *(ushort *)(extraout_A0_01 + 0x14) <= uVar3))
          {
            *(undefined2 *)(extraout_A0_01 + 0x30) = 0xb00;
            return uVar5;
          }
        }
        *(undefined2 *)(extraout_A0_01 + 0x30) = 0x900;
        return uVar5;
      }
      *(undefined2 *)(extraout_A0_01 + 0x30) = 0x100;
      return uVar5;
    }
  }
LAB_0000e67c:
  *(undefined2 *)(iVar7 + 0x30) = 0x700;
  return uVar5;
}

/* 0x0E684 ia24_avanca_para_agarrar */
void ia24_avanca_para_agarrar(void)

{
  char cVar1;
  byte bVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar3;
  bool bVar4;
  undefined1 uVar5;
  
  bVar2 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar2 | 1;
  if ((bVar2 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    *(undefined2 *)(in_A0 + 0xc) = 0x303;
    *(undefined1 *)(in_A0 + 0x50) = 0x30;
    *(undefined2 *)(in_A0 + 100) = 0x380;
  }
  bVar4 = false;
  sub_0e7b0();
  if (!bVar4) {
    return;
  }
  cVar1 = *(char *)(extraout_A0 + 0x50) + -1;
  *(char *)(extraout_A0 + 0x50) = cVar1;
  iVar3 = extraout_A0;
  if ((((-1 < cVar1) &&
       (bVar2 = *(byte *)(*(short *)(extraout_A0 + 0x42) + 0x30) & 0xfe, bVar2 != 0x5c)) &&
      (bVar2 != 0x4a)) && ((bVar2 != 0x78 && (bVar2 != 0x82)))) {
    vira_para_o_alvo();
    uVar5 = 1;
    ponto_ao_lado_do_alvo();
    vai_ao_ponto();
    iVar3 = extraout_A0_00;
    if ((bool)uVar5) {
      move_com_colisao();
      return;
    }
  }
  *(undefined2 *)(iVar3 + 0x30) = 0x100;
  return;
}

/* 0x0E6F2 ia24_arremesso */
void ia24_arremesso(void)

{
  byte bVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  int iVar3;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 0xfb;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) & 0xfd;
    if ((_fase != 6) && ((short)(_camera_x + 0xa0) <= *(short *)(extraout_A0 + 0x10))) {
      *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) | 2;
    }
    iVar3 = (int)*(short *)(extraout_A0 + 0x3e);
    *(undefined1 *)(iVar3 + 0x7d) = 2;
    *(byte *)(iVar3 + 9) = *(byte *)(iVar3 + 9) & 0xfd;
    *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) & 0xfe;
    sVar2 = -0x30;
    if ((*(byte *)(extraout_A0 + 9) & 2) != 0) {
      *(byte *)(iVar3 + 9) = *(byte *)(iVar3 + 9) | 2;
      *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) | 1;
      sVar2 = 0x30;
    }
    *(short *)(iVar3 + 0x10) = *(short *)(extraout_A0 + 0x10) + sVar2;
    *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(extraout_A0 + 0x14);
    *(short *)(iVar3 + 0x14) = *(short *)(iVar3 + 0x14) + -1;
    in_A0 = extraout_A0;
  }
  bVar1 = *(byte *)(in_A0 + 0x37);
  *(byte *)(in_A0 + 0x37) = bVar1 & 0xfb;
  if ((bVar1 & 4) == 0) {
    *(undefined1 *)(in_A0 + 0x44) = 1;
    if (*(char *)(in_A0 + 0xd) == '\x01') {
      bVar1 = *(byte *)(in_A0 + 0x31);
      *(byte *)(in_A0 + 0x31) = bVar1 | 4;
      if ((bVar1 & 4) == 0) {
        *(undefined1 *)(*(short *)(in_A0 + 0x3e) + 0x7d) = 6;
      }
      *(undefined1 *)(*(short *)(in_A0 + 0x3e) + 0x44) = 1;
    }
    if (*(char *)(in_A0 + 10) != '\x03') {
      return;
    }
  }
  *(undefined2 *)(in_A0 + 0x30) = 0x100;
  return;
}

/* 0x0E7B0  */
ushort sub_0e7b0(void)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 unaff_D5b;
  int in_A0;
  int extraout_A0;
  int extraout_A1;
  bool bVar4;
  bool bVar5;
  
  bVar1 = *(byte *)(*(short *)(in_A0 + 0x42) + 0x30);
  bVar2 = bVar1 & 0xfe;
  bVar4 = (char)(bVar2 + 0xa4) < '\0';
  bVar5 = bVar2 == 0x5c;
  if (bVar5) {
    *(undefined2 *)(in_A0 + 0x30) = 0xd00;
    return bVar1 & 0xfffe;
  }
  uVar3 = contato_troca_estado();
  if (!bVar5) {
    if (bVar4) {
      return uVar3;
    }
    if (*(short *)(extraout_A1 + 0x4c) == 0) {
      uVar3 = *(short *)(extraout_A1 + 0x18) - *(short *)(extraout_A0 + 0x18);
      if ((short)uVar3 < 0) {
        uVar3 = -uVar3;
      }
      if (uVar3 < 8) {
        *(undefined1 *)(extraout_A1 + 0x7d) = 2;
        *(undefined2 *)(extraout_A0 + 0x30) = 0xc00;
        return uVar3;
      }
    }
    *(undefined1 *)(extraout_A1 + 0x7d) = unaff_D5b;
    *(undefined2 *)(extraout_A1 + 0x7e) = *(undefined2 *)(extraout_A1 + 0x4c);
    *(undefined1 *)(extraout_A1 + 0x7c) = 0;
  }
  return 0;
}

/* 0x0E80A ia24_carrinho */
int ia24_carrinho(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int in_D0;
  int iVar4;
  undefined4 uVar5;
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
  int extraout_A1;
  undefined1 in_NF;
  undefined1 uVar6;
  bool bVar7;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  bVar7 = (bVar1 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if (bVar7) {
    iVar4 = esta_na_tela();
    if (bVar7) {
      *(undefined2 *)(extraout_A0_07 + 0x30) = 0x700;
      return iVar4;
    }
    *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) | 4;
    in_D0 = anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_08 + 0x50) = 0x1a;
    in_NF = 0;
    in_A0 = extraout_A0_08;
  }
  bVar7 = (*(byte *)(in_A0 + 0x31) & 4) == 0;
  if (!bVar7) {
LAB_0000e8a2:
    cVar2 = *(char *)(in_A0 + 0x50) + -1;
    *(char *)(in_A0 + 0x50) = cVar2;
    if (cVar2 == '\0') {
      *(undefined2 *)(in_A0 + 0x30) = 0x100;
    }
    return in_D0;
  }
  iVar4 = contato_troca_estado();
  if ((bool)in_NF) {
    return iVar4;
  }
  if (!bVar7) {
    *(undefined1 *)(extraout_A1 + 0x7d) = 1;
  }
  in_A0 = extraout_A0_09;
  if ((*(byte *)(extraout_A0_09 + 1) & 4) != 0) {
    if (*(char *)(extraout_A0_09 + 10) == '\0') {
      return iVar4;
    }
    unaff_D7b = -0x4d;
    som_toca();
    *(byte *)(extraout_A0_10 + 1) = *(byte *)(extraout_A0_10 + 1) & 0xfb;
    uVar5 = 0x70000;
    if ((*(byte *)(extraout_A0_10 + 9) & 2) != 0) {
      uVar5 = 0xfff90000;
    }
    *(undefined4 *)(extraout_A0_10 + 0x1c) = uVar5;
    *(undefined4 *)(extraout_A0_10 + 0x20) = 0;
    in_A0 = extraout_A0_10;
  }
  in_D0 = -0x2800;
  if (*(short *)(in_A0 + 0x1c) < 0) {
    in_D0 = 0x2800;
  }
  *(int *)(in_A0 + 0x1c) = in_D0 + *(int *)(in_A0 + 0x1c);
  cVar2 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar2;
  bVar7 = cVar2 == '\0';
  if (bVar7) {
    *(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) | 4;
    *(undefined1 *)(in_A0 + 0x50) = 8;
    *(undefined1 *)(in_A0 + 10) = 3;
    goto LAB_0000e8a2;
  }
  cenario_colisao_le();
  if (bVar7) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
    }
    iVar4 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
    *(int *)(extraout_A0_02 + 0x18) = iVar4;
    bVar7 = iVar4 == 0;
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
       (iVar3 = sub_0ad18(), iVar4 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar6 = *(int *)(iVar4 + 0x1c) == 0;
      if ((*(int *)(iVar4 + 0x1c) < 0) &&
         (uVar6 = *(int *)(iVar4 + 0x20) == 0, *(int *)(iVar4 + 0x20) < 0)) {
        iVar3 = sub_0ad30();
        iVar4 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar6 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      iVar3 = colisao_com_objetos();
      iVar4 = extraout_A0_04;
      if ((bool)uVar6) {
        return iVar3;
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
    iVar3 = sub_0ad30();
    iVar4 = extraout_A0_03;
    if (bVar7) goto LAB_00009f1a;
    uVar6 = false;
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

/* 0x0E8B8 ia24_espera_o_alvo_levantar */
void ia24_espera_o_alvo_levantar(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  bool bVar2;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    anim_define_virado_ao_alvo();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    in_A0 = extraout_A0;
  }
  bVar1 = *(byte *)(*(short *)(in_A0 + 0x42) + 0x30) & 0xfe;
  bVar2 = (char)(bVar1 + 0xa4) < '\0';
  if (bVar1 == 0x5c) {
    contato_troca_estado();
    if (!bVar2) {
      *(byte *)(extraout_A0_00 + 9) = *(byte *)(extraout_A0_00 + 9) & 0xfd;
      if (*(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x10) <= *(short *)(extraout_A0_00 + 0x10))
      {
        *(byte *)(extraout_A0_00 + 9) = *(byte *)(extraout_A0_00 + 9) | 2;
      }
      return;
    }
  }
  else {
    *(undefined2 *)(in_A0 + 0x30) = 0x100;
  }
  return;
}
