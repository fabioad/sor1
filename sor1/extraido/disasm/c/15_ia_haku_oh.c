/* IA: Haku-Oh (25)
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x0E8F0 obj_25_haku_oh */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x0E920 ia25_inicio_25 */
void ia25_inicio_25(void)

{
  int extraout_A0;
  
  comum_inicio();
  if (((*(byte *)(extraout_A0 + 1) & 1) == 0) && ((*(byte *)(extraout_A0 + 0x40) & 0xf) == 3)) {
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 1;
  }
  return;
}

/* 0x0E942 ia25_escolhe_acao */
void ia25_escolhe_acao(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x30) =
       *(undefined2 *)((short)((*(byte *)(in_A0 + 0x40) & 0xf) * 2) + 0xe94a);
  return;
}

/* 0x0E952 ia25_entra_saltando */
void ia25_entra_saltando(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  undefined2 unaff_D6w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  bool bVar4;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 0x48) = *(byte *)(in_A0 + 0x48) | 0x80;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xee;
    *(undefined2 *)(in_A0 + 0x14) = 0;
    *(undefined2 *)(in_A0 + 0x24) = 0xffed;
    anim_define_virado_ao_alvo();
    *(short *)(extraout_A0 + 0x18) = *(short *)(extraout_A0 + 0x18) + 0x34;
    in_A0 = extraout_A0;
    if ((*(byte *)(extraout_A0 + 0x40) & 0x40) != 0) {
      *(undefined2 *)(extraout_A0 + 0x18) = 0xfff0;
      *(undefined2 *)(extraout_A0 + 0x24) = 0;
      uVar3 = sorteia();
      *(ushort *)(extraout_A0_00 + 0x10) = (uVar3 & 0x7f) + 0x350;
      *(undefined2 *)(extraout_A0_00 + 0x14) = 4;
      in_A0 = extraout_A0_00;
    }
  }
  if ((*(byte *)(in_A0 + 0x40) & 0x40) == 0) {
    if ((*(byte *)(in_A0 + 0x31) & 8) == 0) {
      uVar3 = _camera_x + 0x80;
      if ((*(byte *)(in_A0 + 0x40) & 0x20) == 0) {
        uVar3 = _camera_x + 0x100;
      }
      if (uVar3 < *(ushort *)(in_A0 + 0x10)) {
        return;
      }
      *(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) | 8;
      *(undefined1 *)(in_A0 + 10) = 5;
      vira_para_o_alvo();
      in_A0 = extraout_A0_01;
    }
    if (((*(byte *)(in_A0 + 0x31) & 2) != 0) || (*(short *)(in_A0 + 0x24) < 0)) goto LAB_0000ea1a;
    *(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) | 2;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x14;
  }
  if (((*(byte *)(in_A0 + 1) & 4) != 0) &&
     (*(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) | 4, *(char *)(in_A0 + 10) == '\x05')) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  }
LAB_0000ea1a:
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0x12000;
  *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  if (-1 < *(int *)(in_A0 + 0x24)) {
    sVar2 = *(short *)(in_A0 + 0x14) + 2;
    *(short *)(in_A0 + 0x14) = sVar2;
    bVar4 = sVar2 == 0;
    cenario_colisao_le();
    if (!bVar4) {
      *(undefined2 *)(extraout_A0_02 + 0x18) = unaff_D6w;
      *(byte *)(extraout_A0_02 + 0x48) = *(byte *)(extraout_A0_02 + 0x48) & 0x7f;
      som_toca();
      *(undefined1 *)(extraout_A0_03 + 0x40) = 0;
      *(undefined4 *)(extraout_A0_03 + 0x24) = 0;
      *(undefined2 *)(extraout_A0_03 + 0x30) = 0xe00;
    }
  }
  return;
}

/* 0x0EA5C ia25_derrubado_tipo_25 */
/* falhou: 
Low-level Error: Assignment to constant at r0x00008f54 */

/* 0x0EA8A ia25_pirueta_de_recuperacao */
void ia25_pirueta_de_recuperacao(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  bool bVar3;
  undefined1 uVar4;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    som_toca();
    *(undefined2 *)(extraout_A0 + 0x1c) = 5;
    *(undefined2 *)(extraout_A0 + 0x24) = 0xfff6;
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
    bVar3 = false;
    sub_0969e();
    if (bVar3) {
      *(short *)(extraout_A0_00 + 0x1c) = -*(short *)(extraout_A0_00 + 0x1c);
    }
    *(undefined2 *)(extraout_A0_00 + 0xc) = 0x404;
    in_A0 = extraout_A0_00;
  }
  if ((*(byte *)(in_A0 + 0x31) & 4) == 0) {
    uVar4 = 0;
    if (((*(byte *)(in_A0 + 0x31) & 2) == 0) && (uVar4 = 0, *(char *)(in_A0 + 10) == '\x02')) {
      *(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) | 2;
      uVar4 = 0;
      anim_define_virado_ao_alvo();
    }
    sub_09f56();
    gravidade_e_chao();
    if ((bool)uVar4) {
      return;
    }
    *(byte *)(extraout_A0_01 + 0x31) = *(byte *)(extraout_A0_01 + 0x31) | 4;
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_02 + 10) = 3;
    *(byte *)(extraout_A0_02 + 1) = *(byte *)(extraout_A0_02 + 1) & 0xfb;
    *(undefined1 *)(extraout_A0_02 + 0x50) = 6;
    in_A0 = extraout_A0_02;
  }
  cVar2 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar2;
  if ((cVar2 == '\0') && (*(undefined2 *)(in_A0 + 0x30) = 0xb00, (DAT_fffffb09 & 1) != 0)) {
    *(undefined2 *)(in_A0 + 0x30) = 0xe00;
    *(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) | 2;
  }
  return;
}

/* 0x0EB2A ia25_aproxima */
undefined4 ia25_aproxima(void)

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
  undefined1 uVar4;
  bool bVar5;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(in_A0 + 1);
    bVar5 = (bVar1 & 4) == 0;
    *(byte *)(in_A0 + 1) = bVar1 | 4;
    uVar2 = escolhe_alvo_mais_proximo();
    if (bVar5) {
      return uVar2;
    }
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_07 + 0xd) = 1;
    *(undefined2 *)(extraout_A0_07 + 100) = 0x200;
    in_NF = 0;
  }
  uVar4 = 0;
  uVar2 = contato_troca_estado();
  if ((bool)in_NF) {
    return uVar2;
  }
  vira_para_o_alvo();
  ponto_ao_lado_com_recuo();
  uVar2 = vai_ao_ponto();
  if (!(bool)uVar4) {
    *(undefined2 *)(extraout_A0_08 + 0x30) = 0x800;
    return uVar2;
  }
  cenario_colisao_le();
  if ((bool)uVar4) {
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
       (uVar2 = sub_0ad18(), iVar3 = extraout_A0_05, unaff_D6w < 0xf1)) {
      uVar4 = *(int *)(iVar3 + 0x1c) == 0;
      if ((*(int *)(iVar3 + 0x1c) < 0) &&
         (uVar4 = *(int *)(iVar3 + 0x20) == 0, *(int *)(iVar3 + 0x20) < 0)) {
        uVar2 = sub_0ad30();
        iVar3 = extraout_A0_06;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar4 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar2 = colisao_com_objetos();
      iVar3 = extraout_A0_04;
      if ((bool)uVar4) {
        return uVar2;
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
    uVar2 = sub_0ad30();
    iVar3 = extraout_A0_03;
    if (bVar5) goto LAB_00009f1a;
    uVar4 = false;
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

/* 0x0EB6E ia25_soco_antes_do_salto */
void ia25_soco_antes_do_salto(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 in_NF;
  bool bVar2;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  bVar2 = (bVar1 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if (bVar2) {
    esta_na_tela_ou_recua();
    if (!bVar2) {
      return;
    }
    in_NF = 0;
    anim_define_virado_ao_alvo();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
    *(byte *)(extraout_A0 + 0x48) = *(byte *)(extraout_A0 + 0x48) & 0xfe;
  }
  contato_troca_estado();
  if ((!(bool)in_NF) && (*(char *)(extraout_A0_00 + 10) == '\x03')) {
    *(undefined2 *)(extraout_A0_00 + 0x30) = 0xc00;
    *(byte *)(extraout_A0_00 + 0x31) = *(byte *)(extraout_A0_00 + 0x31) | 4;
  }
  return;
}

/* 0x0EBAC ia25_chute_voador_curto */
void ia25_chute_voador_curto(void)

{
  short sVar1;
  byte bVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar3;
  char *extraout_A0_03;
  undefined1 in_NF;
  bool bVar4;
  undefined1 uVar5;
  
  bVar2 = *(byte *)(in_A0 + 0x31);
  bVar4 = (bVar2 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar2 | 1;
  if (bVar4) {
    esta_na_tela_ou_recua();
    if (!bVar4) {
      return;
    }
    escolhe_alvo_mais_proximo();
    som_toca();
    *(undefined4 *)(extraout_A0 + 0x1c) = 0x70000;
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfffd0000;
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    bVar4 = false;
    anim_define_virado_ao_alvo();
    if (!bVar4) {
      *(int *)(extraout_A0_00 + 0x1c) = -*(int *)(extraout_A0_00 + 0x1c);
    }
    *(undefined1 *)(extraout_A0_00 + 0xd) = 1;
    sVar1 = *(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x10) - *(short *)(extraout_A0_00 + 0x10)
    ;
    if (sVar1 < 0) {
      sVar1 = -sVar1;
    }
    in_NF = (short)(sVar1 + -0x30) < 0;
    if (sVar1 < 0x31) {
      *(byte *)(extraout_A0_00 + 0x31) = *(byte *)(extraout_A0_00 + 0x31) | 2;
      *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) | 4;
      *(undefined1 *)(extraout_A0_00 + 10) = 1;
      in_NF = 0;
    }
  }
  contato_troca_estado();
  if (!(bool)in_NF) {
    uVar5 = (*(byte *)(extraout_A0_01 + 0x31) & 2) == 0;
    iVar3 = extraout_A0_01;
    if ((bool)uVar5) {
      sub_09f56();
      gravidade_e_chao();
      if ((bool)uVar5) {
        return;
      }
      som_toca();
      *(byte *)(extraout_A0_02 + 0x31) = *(byte *)(extraout_A0_02 + 0x31) | 2;
      *(byte *)(extraout_A0_02 + 1) = *(byte *)(extraout_A0_02 + 1) | 4;
      iVar3 = extraout_A0_02;
    }
    if (*(char *)(iVar3 + 10) == '\x03') {
      bVar2 = sorteia();
      if ((bVar2 & 3) == 0) {
        extraout_A0_03[0x30] = '\f';
        extraout_A0_03[0x31] = '\0';
        extraout_A0_03[0x31] = extraout_A0_03[0x31] | 4;
        return;
      }
      if ((*extraout_A0_03 == '%') && ((bVar2 & 3) == 1)) {
        extraout_A0_03[0x30] = '\x0f';
        extraout_A0_03[0x31] = '\0';
        extraout_A0_03[0x31] = extraout_A0_03[0x31] | 2;
        return;
      }
      extraout_A0_03[0x30] = '\x01';
      extraout_A0_03[0x31] = '\0';
    }
  }
  return;
}

/* 0x0EC88 ia25_acompanha_o_alvo */
ushort ia25_acompanha_o_alvo(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  short unaff_D6w;
  char *extraout_A0;
  int extraout_A0_00;
  int iVar4;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int in_A0;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A1;
  undefined1 in_NF;
  undefined1 uVar5;
  bool bVar6;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(undefined1 *)(in_A0 + 0x50) = 8;
    anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0_04 + 0x54) =
         *(undefined2 *)(*(short *)(extraout_A0_04 + 0x42) + 0x1c);
    *(undefined1 *)(extraout_A0_04 + 0x51) = 5;
    *(undefined1 *)(extraout_A0_04 + 0x52) = 0x30;
    in_NF = 0;
  }
  uVar3 = contato_troca_estado();
  if (!(bool)in_NF) {
    vira_para_o_alvo();
    if (*(char *)(extraout_A0_05 + 0x40) != '\0') {
      uVar3 = *(short *)(extraout_A1 + 0x10) - *(short *)(extraout_A0_05 + 0x10);
      if ((short)uVar3 < 0) {
        uVar3 = -uVar3;
      }
      if (uVar3 < 0x40) {
        *(undefined2 *)(extraout_A0_05 + 0x30) = 0xc00;
        return uVar3;
      }
    }
    uVar3 = *(ushort *)(extraout_A1 + 0x1c);
    if ((uVar3 == *(ushort *)(extraout_A0_05 + 0x54)) ||
       (cVar2 = *(char *)(extraout_A0_05 + 0x51) + -1, *(char *)(extraout_A0_05 + 0x51) = cVar2,
       iVar4 = extraout_A0_05, cVar2 != '\0')) {
      *(ushort *)(extraout_A0_05 + 0x54) = uVar3;
      uVar5 = uVar3 == 0;
      ponto_ao_lado_com_recuo();
      uVar3 = vai_ao_ponto();
      if ((bool)uVar5) {
        *(byte *)(extraout_A0_06 + 1) = *(byte *)(extraout_A0_06 + 1) | 4;
        uVar3 = sub_09fe6();
        if (*(char *)(extraout_A0_07 + 0x50) != '\0') {
          *(char *)(extraout_A0_07 + 0x50) = *(char *)(extraout_A0_07 + 0x50) + -1;
          return uVar3;
        }
        bVar1 = *(byte *)(extraout_A0_07 + 1);
        bVar6 = (bVar1 & 4) == 0;
        *(byte *)(extraout_A0_07 + 1) = bVar1 | 4;
        cenario_colisao_le();
        if (bVar6) {
          *(int *)(extraout_A0_01 + 0x24) = *(int *)(extraout_A0_01 + 0x24) + 0x12000;
          if (((*(byte *)(extraout_A0_01 + 0x25) & 0x80) == 0) &&
             (0xfffff < *(uint *)(extraout_A0_01 + 0x24))) {
            *(undefined4 *)(extraout_A0_01 + 0x24) = 0x100000;
          }
          iVar4 = *(int *)(extraout_A0_01 + 0x24) + *(int *)(extraout_A0_01 + 0x18);
          *(int *)(extraout_A0_01 + 0x18) = iVar4;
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
        uVar3 = sub_0ad18();
        iVar4 = extraout_A0_02;
        if ((unaff_D6w != 0) && (uVar5 = unaff_D6w == 0xf0, unaff_D6w < 0xf1)) {
          sub_09f96();
          uVar3 = colisao_com_objetos();
          if ((bool)uVar5) {
            return uVar3;
          }
          iVar4 = extraout_A0_03;
          if (*(char *)(extraout_A0_03 + 0x30) == '\a') {
            *(undefined2 *)(extraout_A0_03 + 0x30) = 0x100;
            return uVar3;
          }
        }
        *(undefined2 *)(iVar4 + 0x30) = 0x700;
        return uVar3;
      }
      cVar2 = *(char *)(extraout_A0_06 + 0x52) + -1;
      *(char *)(extraout_A0_06 + 0x52) = cVar2;
      iVar4 = extraout_A0_06;
      if (cVar2 != '\0') {
        *(byte *)(extraout_A0_06 + 1) = *(byte *)(extraout_A0_06 + 1) & 0xfb;
        *(undefined1 *)(extraout_A0_06 + 0x50) = 8;
        *(undefined1 *)(extraout_A0_06 + 10) = 1;
        *(undefined1 *)(extraout_A0_06 + 0xd) = 1;
        return uVar3;
      }
    }
    *(undefined2 *)(iVar4 + 0x30) = 0x900;
  }
  return uVar3;
}

/* 0x0ED44 ia25_alinha_a_profundidade */
uint ia25_alinha_a_profundidade(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  short unaff_D6w;
  int extraout_A0;
  int extraout_A0_00;
  int in_A0;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A1;
  undefined1 in_NF;
  undefined1 uVar6;
  bool bVar7;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  bVar7 = (bVar1 & 1) == 0;
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if (bVar7) {
    uVar2 = esta_na_tela_ou_recua();
    if (!bVar7) {
      return uVar2;
    }
    *(byte *)(extraout_A0_01 + 1) = *(byte *)(extraout_A0_01 + 1) | 4;
    *(undefined1 *)(extraout_A0_01 + 0xd) = 1;
    iVar3 = 0x40000;
    if (*(ushort *)(*(short *)(extraout_A0_01 + 0x42) + 0x14) < *(ushort *)(extraout_A0_01 + 0x14))
    {
      iVar3 = -0x40000;
    }
    *(int *)(extraout_A0_01 + 0x20) = iVar3;
    in_NF = iVar3 < 0;
  }
  uVar2 = contato_troca_estado();
  if (!(bool)in_NF) {
    vira_para_o_alvo();
    uVar5 = *(ushort *)(*(short *)(extraout_A0_02 + 0x42) + 0x14);
    if (*(short *)(extraout_A0_02 + 0x20) < 0) {
      if (uVar5 < *(ushort *)(extraout_A0_02 + 0x14)) goto LAB_00009ff0;
    }
    else if (*(ushort *)(extraout_A0_02 + 0x14) <= uVar5) {
LAB_00009ff0:
      uVar2 = sub_0ad1e();
      iVar3 = extraout_A0;
      if ((unaff_D6w != 0) && (uVar6 = unaff_D6w == 0x100, unaff_D6w < 0x101)) {
        sub_0a00e();
        uVar2 = colisao_com_objetos();
        if ((bool)uVar6) {
          return uVar2;
        }
        iVar3 = extraout_A0_00;
        if (*(char *)(extraout_A0_00 + 0x30) == '\a') {
          *(undefined2 *)(extraout_A0_00 + 0x30) = 0x100;
          return uVar2;
        }
      }
      *(undefined2 *)(iVar3 + 0x30) = 0x700;
      return uVar2;
    }
    uVar4 = sorteia();
    uVar2 = uVar4 & 0xffffff07;
    if ((uVar4 & 7) == 0) {
      *(undefined2 *)(extraout_A0_03 + 0x30) = 0xf00;
      return uVar2;
    }
    uVar5 = *(short *)(extraout_A1 + 0x10) - *(short *)(extraout_A0_03 + 0x10);
    if ((short)uVar5 < 0) {
      uVar5 = -uVar5;
    }
    if (uVar5 < 0x60) {
      *(undefined2 *)(extraout_A0_03 + 0x30) = 0xe00;
      return uVar2;
    }
    *(undefined2 *)(extraout_A0_03 + 0x30) = 0xb00;
  }
  return uVar2;
}

/* 0x0EDD8 ia25_voadora */
void ia25_voadora(void)

{
  byte bVar1;
  int iVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A1;
  undefined1 in_NF;
  bool bVar3;
  undefined1 uVar4;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  bVar3 = false;
  if ((bVar1 & 1) == 0) {
    som_toca();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfff60000;
    iVar2 = 0xa0000;
    if ((*(byte *)(extraout_A0_00 + 9) & 2) != 0) {
      iVar2 = -0xa0000;
    }
    *(int *)(extraout_A0_00 + 0x1c) = iVar2;
    in_NF = iVar2 < 0;
    bVar3 = iVar2 == 0;
  }
  contato_troca_estado();
  if ((bool)in_NF) {
    if (*(char *)(extraout_A1 + 0x7c) != '\x03') {
      *(undefined1 *)(extraout_A1 + 0x7c) = 2;
      *(undefined2 *)(extraout_A0_01 + 0x30) = 0x300;
      return;
    }
    *(undefined1 *)(extraout_A1 + 0x7c) = 0;
    *(undefined2 *)(extraout_A0_01 + 0x30) = 0xb00;
    *(byte *)(extraout_A0_01 + 0x31) = *(byte *)(extraout_A0_01 + 0x31) | 1;
  }
  else if (!bVar3) {
    *(undefined1 *)(*(short *)(extraout_A0_01 + 0x3e) + 0x7d) = 1;
  }
  uVar4 = (*(byte *)(extraout_A0_01 + 1) & 4) == 0;
  if ((!(bool)uVar4) && (uVar4 = false, *(char *)(extraout_A0_01 + 10) == '\x01')) {
    bVar1 = *(byte *)(extraout_A0_01 + 1);
    uVar4 = (bVar1 & 4) == 0;
    *(byte *)(extraout_A0_01 + 1) = bVar1 & 0xfb;
  }
  sub_09f56();
  gravidade_e_chao();
  if (!(bool)uVar4) {
    som_toca();
    if ((*(byte *)(extraout_A0_02 + 0x31) & 0x80) == 0) {
      *(undefined2 *)(extraout_A0_02 + 0x30) = 0x100;
      return;
    }
    *(undefined2 *)(extraout_A0_02 + 0x30) = 0xe00;
  }
  return;
}

/* 0x0EE22  */
void sub_0ee22(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  undefined1 uVar2;
  
  uVar2 = (*(byte *)(in_A0 + 1) & 4) == 0;
  if ((!(bool)uVar2) && (uVar2 = false, *(char *)(in_A0 + 10) == '\x01')) {
    bVar1 = *(byte *)(in_A0 + 1);
    uVar2 = (bVar1 & 4) == 0;
    *(byte *)(in_A0 + 1) = bVar1 & 0xfb;
  }
  sub_09f56();
  gravidade_e_chao();
  if (!(bool)uVar2) {
    som_toca();
    if ((*(byte *)(extraout_A0 + 0x31) & 0x80) == 0) {
      *(undefined2 *)(extraout_A0 + 0x30) = 0x100;
      return;
    }
    *(undefined2 *)(extraout_A0 + 0x30) = 0xe00;
  }
  return;
}

/* 0x0EE8A ia25_salto_mortal */
void ia25_salto_mortal(void)

{
  byte bVar1;
  int iVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined1 uVar3;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    som_toca();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfff00000;
    iVar2 = 0x50000;
    if ((*(byte *)(extraout_A0_00 + 0x31) & 4) != 0) {
      *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfff20000;
      iVar2 = -0x30000;
    }
    if ((*(byte *)(extraout_A0_00 + 9) & 2) != 0) {
      iVar2 = -iVar2;
    }
    *(int *)(extraout_A0_00 + 0x1c) = iVar2;
    in_A0 = extraout_A0_00;
  }
  uVar3 = (*(byte *)(in_A0 + 1) & 4) == 0;
  if ((!(bool)uVar3) && (uVar3 = false, *(char *)(in_A0 + 10) == '\x05')) {
    bVar1 = *(byte *)(in_A0 + 1);
    uVar3 = (bVar1 & 4) == 0;
    *(byte *)(in_A0 + 1) = bVar1 & 0xfb;
  }
  sub_09f56();
  gravidade_e_chao();
  if (!(bool)uVar3) {
    som_toca();
    *(undefined4 *)(extraout_A0_01 + 0x24) = 0;
    *(undefined2 *)(extraout_A0_01 + 0x30) = 0xe00;
  }
  return;
}

/* 0x0EF0A ia25_corre_para_bater */
void ia25_corre_para_bater(void)

{
  byte bVar1;
  ushort uVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  bool bVar3;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0 + 0xc) = 0x301;
    *(undefined1 *)(extraout_A0 + 10) = 1;
    *(undefined1 *)(extraout_A0 + 0x50) = 0x80;
    in_A0 = extraout_A0;
  }
  bVar1 = *(byte *)(in_A0 + 0x50) - 1;
  *(byte *)(in_A0 + 0x50) = bVar1;
  bVar3 = (short)((ushort)bVar1 << 8) < 0;
  if (bVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x30) = 0x100;
    return;
  }
  contato_troca_estado();
  if (!bVar3) {
    sub_09800();
    move_com_colisao();
    bVar3 = (*(byte *)(extraout_A0_00 + 9) & 2) == 0;
    alcance_do_golpe_testa();
    if (!bVar3) {
      *(undefined2 *)(extraout_A0_01 + 0x30) = 0xa00;
      return;
    }
    uVar2 = *(short *)(extraout_A0_01 + 0x14) - *(short *)(*(short *)(extraout_A0_01 + 0x42) + 0x14)
    ;
    if ((short)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if (uVar2 < 8) {
      uVar2 = *(short *)(extraout_A0_01 + 0x10) -
              *(short *)(*(short *)(extraout_A0_01 + 0x42) + 0x10);
      if ((short)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      if (uVar2 < 0x48) {
        *(undefined2 *)(extraout_A0_01 + 0x30) = 0xd00;
      }
    }
  }
  return;
}

/* 0x0EFB6 ia25_avanca_para_e_recua */
ushort ia25_avanca_para_e_recua(void)

{
  byte bVar1;
  char cVar2;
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
  undefined1 in_NF;
  undefined1 uVar5;
  bool bVar6;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    uVar3 = anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0_07 + 0xc) = 0x401;
    in_NF = 0;
    iVar4 = extraout_A0_07;
    if ((*(byte *)(extraout_A0_07 + 0x31) & 2) != 0) goto LAB_0000f00e;
  }
  uVar3 = contato_troca_estado();
  if ((bool)in_NF) {
    return uVar3;
  }
  if ((*(byte *)(extraout_A0_08 + 0x31) & 2) == 0) {
    sub_097fe();
    move_com_colisao();
    uVar3 = *(short *)(*(short *)(extraout_A0_09 + 0x42) + 0x10) - *(short *)(extraout_A0_09 + 0x10)
    ;
    if ((short)uVar3 < 0) {
      uVar3 = -uVar3;
    }
    if (0x3f < uVar3) {
      return uVar3;
    }
    *(byte *)(extraout_A0_09 + 0x31) = *(byte *)(extraout_A0_09 + 0x31) | 2;
    iVar4 = extraout_A0_09;
LAB_0000f00e:
    *(int *)(iVar4 + 0x1c) = -*(int *)(iVar4 + 0x1c);
    *(undefined1 *)(iVar4 + 0x50) = 0xc;
    *(undefined4 *)(iVar4 + 0x20) = 0xfffe0000;
    return uVar3;
  }
  if (*(char *)(extraout_A0_08 + 0x50) == '\0') {
    *(undefined2 *)(extraout_A0_08 + 0x30) = 0x100;
    return uVar3;
  }
  cVar2 = *(char *)(extraout_A0_08 + 0x50) + -1;
  *(char *)(extraout_A0_08 + 0x50) = cVar2;
  bVar6 = cVar2 == '\0';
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
